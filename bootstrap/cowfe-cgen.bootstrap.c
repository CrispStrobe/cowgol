#include "cowgol.h"
static i8 workspace[0x01df];
#define ws ((i1*)workspace)

// AlignUp workspace at ws+3808 length ws+16
void f3_AlignUp(void) {

	i8 v1 = (i8)(intptr_t)(ws+3808);
	i8 v2 = *(i8*)(intptr_t)v1;
	i8 v3 = (0U+v2)+(i8)(+7);
	i8 v4 = (0U+v3)&(i8)(-8);
	i8 v5 = (i8)(intptr_t)(ws+3816);
	*(i8*)(intptr_t)v5 = v4;

}

// ExitWithError workspace at ws+3712 length ws+0
void f5_ExitWithError(void) {


	
exit(1); 



}

// MemSet workspace at ws+3808 length ws+24
void f6_MemSet(void) {


	
memset((void*)(intptr_t) 
*(i8*)(intptr_t)(ws+3808) 
,  
*(i1*)(intptr_t)(ws+3816) 
,  
*(i8*)(intptr_t)(ws+3824) 
); 



}

// print_char workspace at ws+3768 length ws+1
void f8_print_char(void) {


	
putchar( 
*(i1*)(intptr_t)(ws+3768) 
); 



}
	void f8_print_char(void);

// print workspace at ws+3752 length ws+9
void f11_print(void) {

c01_0001:;

	i8 v18 = (i8)(intptr_t)(ws+3752);
	i8 v19 = *(i8*)(intptr_t)v18;
	i1 v20 = *(i1*)(intptr_t)v19;
	i8 v21 = (i8)(intptr_t)(ws+3760);
	*(i1*)(intptr_t)v21 = v20;

	i8 v22 = (i8)(intptr_t)(ws+3760);
	i1 v23 = *(i1*)(intptr_t)v22;
	i1 v24 = (i1)+0;
	if (v23==v24) goto c01_0006; else goto c01_0007;

c01_0006:;

	return;

c01_0007:;

c01_0003:;

	i8 v25 = (i8)(intptr_t)(ws+3760);
	i1 v26 = *(i1*)(intptr_t)v25;
	*(i1*)(intptr_t)(ws+3768) = v26;
	i8 v27 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v27)();

	i8 v28 = (i8)(intptr_t)(ws+3752);
	i8 v29 = *(i8*)(intptr_t)v28;
	i8 v30 = (0U+v29)+(i8)(+1);
	i8 v31 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v31 = v30;

	goto c01_0001;

c01_0002:;

}
	void f8_print_char(void);

// print_nl workspace at ws+3712 length ws+0
void f12_print_nl(void) {

	i1 v32 = (i1)+10;
	*(i1*)(intptr_t)(ws+3768) = v32;
	i8 v33 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v33)();

}

// UIToA workspace at ws+3752 length ws+49
void f13_UIToA(void) {

	i8 v34 = (i8)(intptr_t)(ws+3760);
	i8 v35 = *(i8*)(intptr_t)v34;
	i8 v36 = (i8)(intptr_t)(ws+3768);
	*(i8*)(intptr_t)v36 = v35;

c01_0008:;

	i8 v37 = (i8)(intptr_t)(ws+3752);
	i4 v38 = *(i4*)(intptr_t)v37;
	i8 v39 = (i8)(intptr_t)(ws+3756);
	i1 v40 = *(i1*)(intptr_t)v39;
	i4 v41 = v40;
	i4 v42 = (0U+v38)%v41;
	i1 v43 = v42;
	i8 v44 = (i8)(intptr_t)(ws+3776);
	*(i1*)(intptr_t)v44 = v43;

	i8 v45 = (i8)(intptr_t)(ws+3752);
	i4 v46 = *(i4*)(intptr_t)v45;
	i8 v47 = (i8)(intptr_t)(ws+3756);
	i1 v48 = *(i1*)(intptr_t)v47;
	i4 v49 = v48;
	i4 v50 = (0U+v46)/v49;
	i8 v51 = (i8)(intptr_t)(ws+3752);
	*(i4*)(intptr_t)v51 = v50;

	i8 v52 = (i8)(intptr_t)(ws+3776);
	i1 v53 = *(i1*)(intptr_t)v52;
	i1 v54 = (i1)+10;
	if (v53<v54) goto c01_000d; else goto c01_000e;

c01_000d:;

	i8 v55 = (i8)(intptr_t)(ws+3776);
	i1 v56 = *(i1*)(intptr_t)v55;
	i1 v57 = (0U+v56)+(i1)(+48);
	i8 v58 = (i8)(intptr_t)(ws+3768);
	i8 v59 = *(i8*)(intptr_t)v58;
	*(i1*)(intptr_t)v59 = v57;

	goto c01_000a;

c01_000e:;

	i8 v60 = (i8)(intptr_t)(ws+3776);
	i1 v61 = *(i1*)(intptr_t)v60;
	i1 v62 = (0U+v61)+(i1)(+87);
	i8 v63 = (i8)(intptr_t)(ws+3768);
	i8 v64 = *(i8*)(intptr_t)v63;
	*(i1*)(intptr_t)v64 = v62;

c01_000a:;

	i8 v65 = (i8)(intptr_t)(ws+3768);
	i8 v66 = *(i8*)(intptr_t)v65;
	i8 v67 = (0U+v66)+(i8)(+1);
	i8 v68 = (i8)(intptr_t)(ws+3768);
	*(i8*)(intptr_t)v68 = v67;

	i8 v69 = (i8)(intptr_t)(ws+3752);
	i4 v70 = *(i4*)(intptr_t)v69;
	i4 v71 = (i4)+0;
	if (v70==v71) goto c01_0012; else goto c01_0013;

c01_0012:;

	goto c01_0009;

c01_0013:;

c01_000f:;

	goto c01_0008;

c01_0009:;

	i8 v72 = (i8)(intptr_t)(ws+3760);
	i8 v73 = *(i8*)(intptr_t)v72;
	i8 v74 = (i8)(intptr_t)(ws+3784);
	*(i8*)(intptr_t)v74 = v73;

	i8 v75 = (i8)(intptr_t)(ws+3768);
	i8 v76 = *(i8*)(intptr_t)v75;
	i8 v77 = (0U+v76)+(i8)(-1);
	i8 v78 = (i8)(intptr_t)(ws+3792);
	*(i8*)(intptr_t)v78 = v77;

c01_0014:;

	i8 v79 = (i8)(intptr_t)(ws+3784);
	i8 v80 = *(i8*)(intptr_t)v79;
	i8 v81 = (i8)(intptr_t)(ws+3792);
	i8 v82 = *(i8*)(intptr_t)v81;
	if (v80<v82) goto c01_0018; else goto c01_0019;

c01_0018:;

	i8 v83 = (i8)(intptr_t)(ws+3784);
	i8 v84 = *(i8*)(intptr_t)v83;
	i1 v85 = *(i1*)(intptr_t)v84;
	i8 v86 = (i8)(intptr_t)(ws+3800);
	*(i1*)(intptr_t)v86 = v85;

	i8 v87 = (i8)(intptr_t)(ws+3792);
	i8 v88 = *(i8*)(intptr_t)v87;
	i1 v89 = *(i1*)(intptr_t)v88;
	i8 v90 = (i8)(intptr_t)(ws+3784);
	i8 v91 = *(i8*)(intptr_t)v90;
	*(i1*)(intptr_t)v91 = v89;

	i8 v92 = (i8)(intptr_t)(ws+3800);
	i1 v93 = *(i1*)(intptr_t)v92;
	i8 v94 = (i8)(intptr_t)(ws+3792);
	i8 v95 = *(i8*)(intptr_t)v94;
	*(i1*)(intptr_t)v95 = v93;

	i8 v96 = (i8)(intptr_t)(ws+3784);
	i8 v97 = *(i8*)(intptr_t)v96;
	i8 v98 = (0U+v97)+(i8)(+1);
	i8 v99 = (i8)(intptr_t)(ws+3784);
	*(i8*)(intptr_t)v99 = v98;

	i8 v100 = (i8)(intptr_t)(ws+3792);
	i8 v101 = *(i8*)(intptr_t)v100;
	i8 v102 = (0U+v101)+(i8)(-1);
	i8 v103 = (i8)(intptr_t)(ws+3792);
	*(i8*)(intptr_t)v103 = v102;

	goto c01_0014;

c01_0019:;

	i1 v104 = (i1)+0;
	i8 v105 = (i8)(intptr_t)(ws+3768);
	i8 v106 = *(i8*)(intptr_t)v105;
	*(i1*)(intptr_t)v106 = v104;

}
	void f13_UIToA(void);
	void f11_print(void);

// print_i32 workspace at ws+3720 length ws+32
void f15_print_i32(void) {

	i8 v133 = (i8)(intptr_t)(ws+3720);
	i4 v134 = *(i4*)(intptr_t)v133;
	*(i4*)(intptr_t)(ws+3752) = v134;
	i1 v135 = (i1)+10;
	*(i1*)(intptr_t)(ws+3756) = v135;
	i8 v136 = (i8)(intptr_t)(ws+3724);
	*(i8*)(intptr_t)(ws+3760) = v136;
	i8 v137 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v137)();

	i8 v138 = *(i8*)(intptr_t)(ws+3768);
	i8 v139 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v139 = v138;

	i8 v140 = (i8)(intptr_t)(ws+3736);
	i8 v141 = *(i8*)(intptr_t)v140;
	i8 v142 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v142 = v141;

	i8 v143 = (i8)(intptr_t)(ws+3724);
	*(i8*)(intptr_t)(ws+3752) = v143;
	i8 v144 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v144)();

}
	void f15_print_i32(void);

// print_i16 workspace at ws+3712 length ws+2
void f16_print_i16(void) {

	i8 v145 = (i8)(intptr_t)(ws+3712);
	i2 v146 = *(i2*)(intptr_t)v145;
	i4 v147 = v146;
	*(i4*)(intptr_t)(ws+3720) = v147;
	i8 v148 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v148)();

}
	void f15_print_i32(void);

// print_i8 workspace at ws+3512 length ws+1
void f17_print_i8(void) {

	i8 v149 = (i8)(intptr_t)(ws+3512);
	i1 v150 = *(i1*)(intptr_t)v149;
	i4 v151 = v150;
	*(i4*)(intptr_t)(ws+3720) = v151;
	i8 v152 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v152)();

}
	void f8_print_char(void);

// print_hex_i8 workspace at ws+3304 length ws+3
void f18_print_hex_i8(void) {

	i1 v153 = (i1)+2;
	i8 v154 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v154 = v153;

c01_001f:;

	i8 v155 = (i8)(intptr_t)(ws+3304);
	i1 v156 = *(i1*)(intptr_t)v155;
	i1 v157 = (i1)+4;
	i1 v158 = ((i1)v156)>>v157;
	i8 v159 = (i8)(intptr_t)(ws+3306);
	*(i1*)(intptr_t)v159 = v158;

	i8 v160 = (i8)(intptr_t)(ws+3306);
	i1 v161 = *(i1*)(intptr_t)v160;
	i1 v162 = (i1)+10;
	if (v161<v162) goto c01_0024; else goto c01_0025;

c01_0024:;

	i8 v163 = (i8)(intptr_t)(ws+3306);
	i1 v164 = *(i1*)(intptr_t)v163;
	i1 v165 = (0U+v164)+(i1)(+48);
	i8 v166 = (i8)(intptr_t)(ws+3306);
	*(i1*)(intptr_t)v166 = v165;

	goto c01_0021;

c01_0025:;

	i8 v167 = (i8)(intptr_t)(ws+3306);
	i1 v168 = *(i1*)(intptr_t)v167;
	i1 v169 = (0U+v168)+(i1)(+87);
	i8 v170 = (i8)(intptr_t)(ws+3306);
	*(i1*)(intptr_t)v170 = v169;

c01_0021:;

	i8 v171 = (i8)(intptr_t)(ws+3306);
	i1 v172 = *(i1*)(intptr_t)v171;
	*(i1*)(intptr_t)(ws+3768) = v172;
	i8 v173 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v173)();

	i8 v174 = (i8)(intptr_t)(ws+3304);
	i1 v175 = *(i1*)(intptr_t)v174;
	i1 v176 = (i1)+4;
	i1 v177 = ((i1)v175)<<v176;
	i8 v178 = (i8)(intptr_t)(ws+3304);
	*(i1*)(intptr_t)v178 = v177;

	i8 v179 = (i8)(intptr_t)(ws+3305);
	i1 v180 = *(i1*)(intptr_t)v179;
	i1 v181 = (0U+v180)+(i1)(-1);
	i8 v182 = (i8)(intptr_t)(ws+3305);
	*(i1*)(intptr_t)v182 = v181;

	i8 v183 = (i8)(intptr_t)(ws+3305);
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

// ArgvInit workspace at ws+3296 length ws+0
void f23_ArgvInit(void) {


	
*(i8*)(intptr_t)(ws+16) 
 = (i8)(intptr_t)global_argv; 



	i8 v325 = (i8)(intptr_t)(ws+16);
	i8 v326 = *(i8*)(intptr_t)v325;
	i8 v327 = (0U+v326)+(i8)(+8);
	i8 v328 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v328 = v327;

}

// ArgvNext workspace at ws+3296 length ws+8
void f24_ArgvNext(void) {

	i8 v329 = (i8)(intptr_t)(ws+16);
	i8 v330 = *(i8*)(intptr_t)v329;
	i8 v331 = (i8)+0;
	if (v330==v331) goto c01_0052; else goto c01_0053;

c01_0052:;

	i8 v332 = (i8)+0;
	i8 v333 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v333 = v332;

	return;

c01_0053:;

c01_004f:;

	i8 v334 = (i8)(intptr_t)(ws+16);
	i8 v335 = *(i8*)(intptr_t)v334;
	i8 v336 = *(i8*)(intptr_t)v335;
	i8 v337 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v337 = v336;

	i8 v338 = (i8)(intptr_t)(ws+3296);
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

// StrCmp workspace at ws+3576 length ws+17
void f25_StrCmp(void) {

c01_0059:;

	i8 v347 = (i8)(intptr_t)(ws+3576);
	i8 v348 = *(i8*)(intptr_t)v347;
	i1 v349 = *(i1*)(intptr_t)v348;
	i8 v350 = (i8)(intptr_t)(ws+3584);
	i8 v351 = *(i8*)(intptr_t)v350;
	i1 v352 = *(i1*)(intptr_t)v351;
	i1 v353 = (0U+v349)-v352;
	i8 v354 = (i8)(intptr_t)(ws+3592);
	*(i1*)(intptr_t)v354 = v353;

	i8 v355 = (i8)(intptr_t)(ws+3592);
	i1 v356 = *(i1*)(intptr_t)v355;
	i1 v357 = (i1)+0;
	if (v356==v357) goto c01_0062; else goto c01_0060;

c01_0062:;

	i8 v358 = (i8)(intptr_t)(ws+3576);
	i8 v359 = *(i8*)(intptr_t)v358;
	i1 v360 = *(i1*)(intptr_t)v359;
	i1 v361 = (i1)+0;
	if (v360==v361) goto c01_0060; else goto c01_0061;

c01_0060:;

	goto c01_005a;

c01_0061:;

c01_005b:;

	i8 v362 = (i8)(intptr_t)(ws+3576);
	i8 v363 = *(i8*)(intptr_t)v362;
	i8 v364 = (0U+v363)+(i8)(+1);
	i8 v365 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v365 = v364;

	i8 v366 = (i8)(intptr_t)(ws+3584);
	i8 v367 = *(i8*)(intptr_t)v366;
	i8 v368 = (0U+v367)+(i8)(+1);
	i8 v369 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v369 = v368;

	goto c01_0059;

c01_005a:;

}

// ToLower workspace at ws+3336 length ws+2
void f27_ToLower(void) {

	i8 v399 = (i8)(intptr_t)(ws+3336);
	i1 v400 = *(i1*)(intptr_t)v399;
	i1 v401 = (i1)+65;
	if (v400<v401) goto c01_0073; else goto c01_0074;

c01_0074:;

	i1 v402 = (i1)+90;
	i8 v403 = (i8)(intptr_t)(ws+3336);
	i1 v404 = *(i1*)(intptr_t)v403;
	if (v402<v404) goto c01_0073; else goto c01_0072;

c01_0072:;

	i8 v405 = (i8)(intptr_t)(ws+3336);
	i1 v406 = *(i1*)(intptr_t)v405;
	i1 v407 = (0U+v406)|(i1)(+32);
	i8 v408 = (i8)(intptr_t)(ws+3337);
	*(i1*)(intptr_t)v408 = v407;

	goto c01_006d;

c01_0073:;

	i8 v409 = (i8)(intptr_t)(ws+3336);
	i1 v410 = *(i1*)(intptr_t)v409;
	i8 v411 = (i8)(intptr_t)(ws+3337);
	*(i1*)(intptr_t)v411 = v410;

c01_006d:;

}

// StrLen workspace at ws+3608 length ws+25
void f29_StrLen(void) {

	i8 v445 = (i8)(intptr_t)(ws+3608);
	i8 v446 = *(i8*)(intptr_t)v445;
	i8 v447 = (i8)(intptr_t)(ws+3624);
	*(i8*)(intptr_t)v447 = v446;

c01_007f:;

	i8 v448 = (i8)(intptr_t)(ws+3624);
	i8 v449 = *(i8*)(intptr_t)v448;
	i1 v450 = *(i1*)(intptr_t)v449;
	i8 v451 = (i8)(intptr_t)(ws+3632);
	*(i1*)(intptr_t)v451 = v450;

	i8 v452 = (i8)(intptr_t)(ws+3632);
	i1 v453 = *(i1*)(intptr_t)v452;
	i1 v454 = (i1)+0;
	if (v453==v454) goto c01_0084; else goto c01_0085;

c01_0084:;

	goto c01_0080;

c01_0085:;

c01_0081:;

	i8 v455 = (i8)(intptr_t)(ws+3624);
	i8 v456 = *(i8*)(intptr_t)v455;
	i8 v457 = (0U+v456)+(i8)(+1);
	i8 v458 = (i8)(intptr_t)(ws+3624);
	*(i8*)(intptr_t)v458 = v457;

	goto c01_007f;

c01_0080:;

	i8 v459 = (i8)(intptr_t)(ws+3624);
	i8 v460 = *(i8*)(intptr_t)v459;
	i8 v461 = (i8)(intptr_t)(ws+3608);
	i8 v462 = *(i8*)(intptr_t)v461;
	i8 v463 = (0U+v460)-v462;
	i8 v464 = (i8)(intptr_t)(ws+3616);
	*(i8*)(intptr_t)v464 = v463;

}

// MemCopy workspace at ws+3592 length ws+24
void f31_MemCopy(void) {

c01_008d:;

	i8 v484 = (i8)(intptr_t)(ws+3600);
	i8 v485 = *(i8*)(intptr_t)v484;
	i8 v486 = (i8)+0;
	if (v485==v486) goto c01_0092; else goto c01_0091;

c01_0091:;

	i8 v487 = (i8)(intptr_t)(ws+3592);
	i8 v488 = *(i8*)(intptr_t)v487;
	i1 v489 = *(i1*)(intptr_t)v488;
	i8 v490 = (i8)(intptr_t)(ws+3608);
	i8 v491 = *(i8*)(intptr_t)v490;
	*(i1*)(intptr_t)v491 = v489;

	i8 v492 = (i8)(intptr_t)(ws+3608);
	i8 v493 = *(i8*)(intptr_t)v492;
	i8 v494 = (0U+v493)+(i8)(+1);
	i8 v495 = (i8)(intptr_t)(ws+3608);
	*(i8*)(intptr_t)v495 = v494;

	i8 v496 = (i8)(intptr_t)(ws+3592);
	i8 v497 = *(i8*)(intptr_t)v496;
	i8 v498 = (0U+v497)+(i8)(+1);
	i8 v499 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v499 = v498;

	i8 v500 = (i8)(intptr_t)(ws+3600);
	i8 v501 = *(i8*)(intptr_t)v500;
	i8 v502 = (0U+v501)+(i8)(-1);
	i8 v503 = (i8)(intptr_t)(ws+3600);
	*(i8*)(intptr_t)v503 = v502;

	goto c01_008d;

c01_0092:;

}
	void f3_AlignUp(void);
	void f6_MemSet(void);

// RawAlloc workspace at ws+3712 length ws+96
void f34_RawAlloc(void) {

	i8 v622 = (i8)(intptr_t)(ws+3712);
	i8 v623 = *(i8*)(intptr_t)v622;
	i8 v624 = (0U+v623)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3808) = v624;
	i8 v625 = (i8)(intptr_t)(f3_AlignUp);

	((void(*)(void))(intptr_t)v625)();

	i8 v626 = *(i8*)(intptr_t)(ws+3816);
	i8 v627 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v627 = v626;

	i8 v628 = (i8)(intptr_t)(ws+3728);
	i8 v629 = *(i8*)(intptr_t)v628;
	i8 v630 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v630 = v629;

	i8 v631 = (i8)(intptr_t)(ws+3736);
	i8 v632 = *(i8*)(intptr_t)v631;
	i8 v633 = (i8)+16;
	if (v632<v633) goto c01_00ac; else goto c01_00ad;

c01_00ac:;

	i8 v634 = (i8)+16;
	i8 v635 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v635 = v634;

c01_00ad:;

c01_00a9:;

	i8 v636 = (i8)(intptr_t)(ws+3736);
	i8 v637 = *(i8*)(intptr_t)v636;
	i8 v638 = (0U+v637)+(i8)(+7);
	i8 v639 = (0U+v638)&(i8)(-8);
	i8 v640 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v640 = v639;

	i8 v641 = (i8)(intptr_t)(ws+3736);
	i8 v642 = *(i8*)(intptr_t)v641;
	i8 v643 = (i8)(intptr_t)(ws+3712);
	i8 v644 = *(i8*)(intptr_t)v643;
	if (v642<v644) goto c01_00b3; else goto c01_00b5;

c01_00b5:;

	i8 v645 = (i8)(intptr_t)(ws+3736);
	i8 v646 = *(i8*)(intptr_t)v645;
	i8 v647 = (i8)(intptr_t)(ws+3712);
	i8 v648 = *(i8*)(intptr_t)v647;
	i8 v649 = (0U+v646)-v648;
	i8 v650 = (i8)+8;
	if (v649<v650) goto c01_00b3; else goto c01_00b4;

c01_00b3:;

	i8 v651 = (i8)+0;
	i8 v652 = (i8)(intptr_t)(ws+3720);
	*(i8*)(intptr_t)v652 = v651;

	return;

c01_00b4:;

c01_00ae:;

	i8 v653 = (i8)(intptr_t)(ws+24);
	i8 v654 = *(i8*)(intptr_t)v653;
	i8 v655 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v655 = v654;

	i8 v656 = (i8)+0;
	i8 v657 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v657 = v656;

	i8 v658 = (i8)+0;
	i8 v659 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v659 = v658;

	i8 v660 = (i8)+0;
	i8 v661 = (i8)(intptr_t)(ws+3768);
	*(i8*)(intptr_t)v661 = v660;

	i8 v662 = (i8)-1;
	i8 v663 = (i8)(intptr_t)(ws+3776);
	*(i8*)(intptr_t)v663 = v662;

c01_00b6:;

	i8 v664 = (i8)(intptr_t)(ws+3744);
	i8 v665 = *(i8*)(intptr_t)v664;
	i8 v666 = (i8)+0;
	if (v665==v666) goto c01_00bb; else goto c01_00ba;

c01_00ba:;

	i8 v667 = (i8)(intptr_t)(ws+3744);
	i8 v668 = *(i8*)(intptr_t)v667;
	i8 v669 = (0U+v668)+(i8)(+8);
	i8 v670 = *(i8*)(intptr_t)v669;
	i8 v671 = (i8)(intptr_t)(ws+3784);
	*(i8*)(intptr_t)v671 = v670;

	i8 v672 = (i8)(intptr_t)(ws+3784);
	i8 v673 = *(i8*)(intptr_t)v672;
	i8 v674 = (i8)(intptr_t)(ws+3736);
	i8 v675 = *(i8*)(intptr_t)v674;
	if (v673<v675) goto c01_00c2; else goto c01_00c3;

c01_00c3:;

	i8 v676 = (i8)(intptr_t)(ws+3784);
	i8 v677 = *(i8*)(intptr_t)v676;
	i8 v678 = (i8)(intptr_t)(ws+3776);
	i8 v679 = *(i8*)(intptr_t)v678;
	if (v677<v679) goto c01_00c1; else goto c01_00c2;

c01_00c1:;

	i8 v680 = (i8)(intptr_t)(ws+3744);
	i8 v681 = *(i8*)(intptr_t)v680;
	i8 v682 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v682 = v681;

	i8 v683 = (i8)(intptr_t)(ws+3784);
	i8 v684 = *(i8*)(intptr_t)v683;
	i8 v685 = (i8)(intptr_t)(ws+3776);
	*(i8*)(intptr_t)v685 = v684;

	i8 v686 = (i8)(intptr_t)(ws+3752);
	i8 v687 = *(i8*)(intptr_t)v686;
	i8 v688 = (i8)(intptr_t)(ws+3768);
	*(i8*)(intptr_t)v688 = v687;

	i8 v689 = (i8)(intptr_t)(ws+3776);
	i8 v690 = *(i8*)(intptr_t)v689;
	i8 v691 = (i8)(intptr_t)(ws+3736);
	i8 v692 = *(i8*)(intptr_t)v691;
	if (v690==v692) goto c01_00c7; else goto c01_00c8;

c01_00c7:;

	goto c01_00bb;

c01_00c8:;

c01_00c4:;

c01_00c2:;

c01_00bc:;

	i8 v693 = (i8)(intptr_t)(ws+3744);
	i8 v694 = *(i8*)(intptr_t)v693;
	i8 v695 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v695 = v694;

	i8 v696 = (i8)(intptr_t)(ws+3744);
	i8 v697 = *(i8*)(intptr_t)v696;
	i8 v698 = *(i8*)(intptr_t)v697;
	i8 v699 = (i8)(intptr_t)(ws+3744);
	*(i8*)(intptr_t)v699 = v698;

	goto c01_00b6;

c01_00bb:;

	i8 v700 = (i8)(intptr_t)(ws+3760);
	i8 v701 = *(i8*)(intptr_t)v700;
	i8 v702 = (i8)+0;
	if (v701==v702) goto c01_00cc; else goto c01_00cd;

c01_00cc:;

	i8 v703 = (i8)+0;
	i8 v704 = (i8)(intptr_t)(ws+3720);
	*(i8*)(intptr_t)v704 = v703;

	return;

c01_00cd:;

c01_00c9:;

	i8 v705 = (i8)(intptr_t)(ws+3776);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = (i8)(intptr_t)(ws+3736);
	i8 v708 = *(i8*)(intptr_t)v707;
	i8 v709 = (0U+v706)-v708;
	i8 v710 = (i8)(intptr_t)(ws+3792);
	*(i8*)(intptr_t)v710 = v709;

	i8 v711 = (i8)(intptr_t)(ws+3792);
	i8 v712 = *(i8*)(intptr_t)v711;
	i8 v713 = (i8)+16;
	if (v712<v713) goto c01_00d1; else goto c01_00d2;

c01_00d1:;

	i8 v714 = (i8)(intptr_t)(ws+3768);
	i8 v715 = *(i8*)(intptr_t)v714;
	i8 v716 = (i8)+0;
	if (v715==v716) goto c01_00d7; else goto c01_00d6;

c01_00d6:;

	i8 v717 = (i8)(intptr_t)(ws+3760);
	i8 v718 = *(i8*)(intptr_t)v717;
	i8 v719 = *(i8*)(intptr_t)v718;
	i8 v720 = (i8)(intptr_t)(ws+3768);
	i8 v721 = *(i8*)(intptr_t)v720;
	*(i8*)(intptr_t)v721 = v719;

	goto c01_00d3;

c01_00d7:;

	i8 v722 = (i8)(intptr_t)(ws+3760);
	i8 v723 = *(i8*)(intptr_t)v722;
	i8 v724 = *(i8*)(intptr_t)v723;
	i8 v725 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v725 = v724;

c01_00d3:;

	i8 v726 = (i8)(intptr_t)(ws+3776);
	i8 v727 = *(i8*)(intptr_t)v726;
	i8 v728 = (i8)(intptr_t)(ws+3736);
	*(i8*)(intptr_t)v728 = v727;

	goto c01_00ce;

c01_00d2:;

	i8 v729 = (i8)(intptr_t)(ws+3792);
	i8 v730 = *(i8*)(intptr_t)v729;
	i8 v731 = (i8)(intptr_t)(ws+3760);
	i8 v732 = *(i8*)(intptr_t)v731;
	i8 v733 = (0U+v732)+(i8)(+8);
	*(i8*)(intptr_t)v733 = v730;

	i8 v734 = (i8)(intptr_t)(ws+3760);
	i8 v735 = *(i8*)(intptr_t)v734;
	i8 v736 = (i8)(intptr_t)(ws+3760);
	i8 v737 = *(i8*)(intptr_t)v736;
	i8 v738 = (0U+v737)+(i8)(+8);
	i8 v739 = *(i8*)(intptr_t)v738;
	i8 v740 = (0U+v735)+v739;
	i8 v741 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v741 = v740;

c01_00ce:;

	i8 v742 = (i8)(intptr_t)(ws+3760);
	i8 v743 = *(i8*)(intptr_t)v742;
	i8 v744 = (i8)(intptr_t)(ws+3800);
	*(i8*)(intptr_t)v744 = v743;

	i8 v745 = (i8)(intptr_t)(ws+3736);
	i8 v746 = *(i8*)(intptr_t)v745;
	i8 v747 = (i8)(intptr_t)(ws+3800);
	i8 v748 = *(i8*)(intptr_t)v747;
	*(i8*)(intptr_t)v748 = v746;

	i8 v749 = (i8)(intptr_t)(ws+3800);
	i8 v750 = *(i8*)(intptr_t)v749;
	i8 v751 = (0U+v750)+(i8)(+8);
	i8 v752 = (i8)(intptr_t)(ws+3720);
	*(i8*)(intptr_t)v752 = v751;

	i8 v753 = (i8)(intptr_t)(ws+3720);
	i8 v754 = *(i8*)(intptr_t)v753;
	*(i8*)(intptr_t)(ws+3808) = v754;
	i1 v755 = (i1)+0;
	*(i1*)(intptr_t)(ws+3816) = v755;
	i8 v756 = (i8)(intptr_t)(ws+3736);
	i8 v757 = *(i8*)(intptr_t)v756;
	i8 v758 = (0U+v757)+(i8)(-8);
	*(i8*)(intptr_t)(ws+3824) = v758;
	i8 v759 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v759)();

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+3736 length ws+32
void f36_AddFreeBlock(void) {

	i8 v774 = (i8)(intptr_t)(ws+3736);
	i8 v775 = *(i8*)(intptr_t)v774;
	*(i8*)(intptr_t)(ws+3808) = v775;
	i1 v776 = (i1)+170;
	*(i1*)(intptr_t)(ws+3816) = v776;
	i8 v777 = (i8)(intptr_t)(ws+3744);
	i8 v778 = *(i8*)(intptr_t)v777;
	*(i8*)(intptr_t)(ws+3824) = v778;
	i8 v779 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v779)();

	i8 v780 = (i8)(intptr_t)(ws+3736);
	i8 v781 = *(i8*)(intptr_t)v780;
	i8 v782 = (i8)(intptr_t)(ws+3752);
	*(i8*)(intptr_t)v782 = v781;

	i8 v783 = (i8)(intptr_t)(ws+3744);
	i8 v784 = *(i8*)(intptr_t)v783;
	i8 v785 = (i8)(intptr_t)(ws+3752);
	i8 v786 = *(i8*)(intptr_t)v785;
	i8 v787 = (0U+v786)+(i8)(+8);
	*(i8*)(intptr_t)v787 = v784;

	i8 v788 = (i8)(intptr_t)(ws+24);
	i8 v789 = *(i8*)(intptr_t)v788;
	i8 v790 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v790 = v789;

	i8 v791 = (i8)(intptr_t)(ws+3760);
	i8 v792 = *(i8*)(intptr_t)v791;
	i8 v793 = (i8)+0;
	if (v792==v793) goto c01_00e0; else goto c01_00e1;

c01_00e0:;

	i8 v794 = (i8)+0;
	i8 v795 = (i8)(intptr_t)(ws+3752);
	i8 v796 = *(i8*)(intptr_t)v795;
	*(i8*)(intptr_t)v796 = v794;

	i8 v797 = (i8)(intptr_t)(ws+3752);
	i8 v798 = *(i8*)(intptr_t)v797;
	i8 v799 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v799 = v798;

	return;

c01_00e1:;

c01_00dd:;

	i8 v800 = (i8)(intptr_t)(ws+3752);
	i8 v801 = *(i8*)(intptr_t)v800;
	i8 v802 = (i8)(intptr_t)(ws+3760);
	i8 v803 = *(i8*)(intptr_t)v802;
	if (v801<v803) goto c01_00e5; else goto c01_00e6;

c01_00e5:;

	i8 v804 = (i8)(intptr_t)(ws+3752);
	i8 v805 = *(i8*)(intptr_t)v804;
	i8 v806 = (i8)(intptr_t)(ws+3752);
	i8 v807 = *(i8*)(intptr_t)v806;
	i8 v808 = (0U+v807)+(i8)(+8);
	i8 v809 = *(i8*)(intptr_t)v808;
	i8 v810 = (0U+v805)+v809;
	i8 v811 = (i8)(intptr_t)(ws+3760);
	i8 v812 = *(i8*)(intptr_t)v811;
	if (v810==v812) goto c01_00ea; else goto c01_00eb;

c01_00ea:;

	i8 v813 = (i8)(intptr_t)(ws+3744);
	i8 v814 = *(i8*)(intptr_t)v813;
	i8 v815 = (i8)(intptr_t)(ws+3760);
	i8 v816 = *(i8*)(intptr_t)v815;
	i8 v817 = (0U+v816)+(i8)(+8);
	i8 v818 = *(i8*)(intptr_t)v817;
	i8 v819 = (0U+v814)+v818;
	i8 v820 = (i8)(intptr_t)(ws+3752);
	i8 v821 = *(i8*)(intptr_t)v820;
	i8 v822 = (0U+v821)+(i8)(+8);
	*(i8*)(intptr_t)v822 = v819;

	i8 v823 = (i8)(intptr_t)(ws+3760);
	i8 v824 = *(i8*)(intptr_t)v823;
	i8 v825 = *(i8*)(intptr_t)v824;
	i8 v826 = (i8)(intptr_t)(ws+3752);
	i8 v827 = *(i8*)(intptr_t)v826;
	*(i8*)(intptr_t)v827 = v825;

	goto c01_00e7;

c01_00eb:;

	i8 v828 = (i8)(intptr_t)(ws+3760);
	i8 v829 = *(i8*)(intptr_t)v828;
	i8 v830 = (i8)(intptr_t)(ws+3752);
	i8 v831 = *(i8*)(intptr_t)v830;
	*(i8*)(intptr_t)v831 = v829;

c01_00e7:;

	i8 v832 = (i8)(intptr_t)(ws+3752);
	i8 v833 = *(i8*)(intptr_t)v832;
	i8 v834 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v834 = v833;

	goto c01_00e2;

c01_00e6:;

c01_00ec:;

	i8 v835 = (i8)(intptr_t)(ws+3760);
	i8 v836 = *(i8*)(intptr_t)v835;
	i8 v837 = *(i8*)(intptr_t)v836;
	i8 v838 = (i8)+0;
	if (v837==v838) goto c01_00f1; else goto c01_00f2;

c01_00f1:;

	i8 v839 = (i8)(intptr_t)(ws+3752);
	i8 v840 = *(i8*)(intptr_t)v839;
	i8 v841 = (i8)(intptr_t)(ws+3760);
	i8 v842 = *(i8*)(intptr_t)v841;
	*(i8*)(intptr_t)v842 = v840;

	i8 v843 = (i8)+0;
	i8 v844 = (i8)(intptr_t)(ws+3752);
	i8 v845 = *(i8*)(intptr_t)v844;
	*(i8*)(intptr_t)v845 = v843;

	goto c01_00ed;

c01_00f2:;

c01_00ee:;

	i8 v846 = (i8)(intptr_t)(ws+3752);
	i8 v847 = *(i8*)(intptr_t)v846;
	i8 v848 = (i8)(intptr_t)(ws+3760);
	i8 v849 = *(i8*)(intptr_t)v848;
	i8 v850 = *(i8*)(intptr_t)v849;
	if (v847<v850) goto c01_00f6; else goto c01_00f7;

c01_00f6:;

	i8 v851 = (i8)(intptr_t)(ws+3752);
	i8 v852 = *(i8*)(intptr_t)v851;
	i8 v853 = (i8)(intptr_t)(ws+3744);
	i8 v854 = *(i8*)(intptr_t)v853;
	i8 v855 = (0U+v852)+v854;
	i8 v856 = (i8)(intptr_t)(ws+3760);
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = *(i8*)(intptr_t)v857;
	if (v855==v858) goto c01_00fb; else goto c01_00fc;

c01_00fb:;

	i8 v859 = (i8)(intptr_t)(ws+3744);
	i8 v860 = *(i8*)(intptr_t)v859;
	i8 v861 = (i8)(intptr_t)(ws+3760);
	i8 v862 = *(i8*)(intptr_t)v861;
	i8 v863 = *(i8*)(intptr_t)v862;
	i8 v864 = (0U+v863)+(i8)(+8);
	i8 v865 = *(i8*)(intptr_t)v864;
	i8 v866 = (0U+v860)+v865;
	i8 v867 = (i8)(intptr_t)(ws+3752);
	i8 v868 = *(i8*)(intptr_t)v867;
	i8 v869 = (0U+v868)+(i8)(+8);
	*(i8*)(intptr_t)v869 = v866;

	i8 v870 = (i8)(intptr_t)(ws+3760);
	i8 v871 = *(i8*)(intptr_t)v870;
	i8 v872 = *(i8*)(intptr_t)v871;
	i8 v873 = *(i8*)(intptr_t)v872;
	i8 v874 = (i8)(intptr_t)(ws+3752);
	i8 v875 = *(i8*)(intptr_t)v874;
	*(i8*)(intptr_t)v875 = v873;

	goto c01_00f8;

c01_00fc:;

	i8 v876 = (i8)(intptr_t)(ws+3760);
	i8 v877 = *(i8*)(intptr_t)v876;
	i8 v878 = *(i8*)(intptr_t)v877;
	i8 v879 = (i8)(intptr_t)(ws+3752);
	i8 v880 = *(i8*)(intptr_t)v879;
	*(i8*)(intptr_t)v880 = v878;

c01_00f8:;

	i8 v881 = (i8)(intptr_t)(ws+3752);
	i8 v882 = *(i8*)(intptr_t)v881;
	i8 v883 = (i8)(intptr_t)(ws+3760);
	i8 v884 = *(i8*)(intptr_t)v883;
	*(i8*)(intptr_t)v884 = v882;

	goto c01_00ed;

c01_00f7:;

c01_00f3:;

	i8 v885 = (i8)(intptr_t)(ws+3760);
	i8 v886 = *(i8*)(intptr_t)v885;
	i8 v887 = *(i8*)(intptr_t)v886;
	i8 v888 = (i8)(intptr_t)(ws+3760);
	*(i8*)(intptr_t)v888 = v887;

	goto c01_00ec;

c01_00ed:;

	i8 v889 = (i8)(intptr_t)(ws+3760);
	i8 v890 = *(i8*)(intptr_t)v889;
	i8 v891 = (i8)(intptr_t)(ws+3760);
	i8 v892 = *(i8*)(intptr_t)v891;
	i8 v893 = (0U+v892)+(i8)(+8);
	i8 v894 = *(i8*)(intptr_t)v893;
	i8 v895 = (0U+v890)+v894;
	i8 v896 = (i8)(intptr_t)(ws+3752);
	i8 v897 = *(i8*)(intptr_t)v896;
	if (v895==v897) goto c01_0100; else goto c01_0101;

c01_0100:;

	i8 v898 = (i8)(intptr_t)(ws+3760);
	i8 v899 = *(i8*)(intptr_t)v898;
	i8 v900 = (0U+v899)+(i8)(+8);
	i8 v901 = *(i8*)(intptr_t)v900;
	i8 v902 = (i8)(intptr_t)(ws+3752);
	i8 v903 = *(i8*)(intptr_t)v902;
	i8 v904 = (0U+v903)+(i8)(+8);
	i8 v905 = *(i8*)(intptr_t)v904;
	i8 v906 = (0U+v901)+v905;
	i8 v907 = (i8)(intptr_t)(ws+3760);
	i8 v908 = *(i8*)(intptr_t)v907;
	i8 v909 = (0U+v908)+(i8)(+8);
	*(i8*)(intptr_t)v909 = v906;

	i8 v910 = (i8)(intptr_t)(ws+3752);
	i8 v911 = *(i8*)(intptr_t)v910;
	i8 v912 = *(i8*)(intptr_t)v911;
	i8 v913 = (i8)(intptr_t)(ws+3760);
	i8 v914 = *(i8*)(intptr_t)v913;
	*(i8*)(intptr_t)v914 = v912;

c01_0101:;

c01_00fd:;

c01_00e2:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+3720 length ws+16
void f37_Free(void) {

	i8 v915 = (i8)(intptr_t)(ws+3720);
	i8 v916 = *(i8*)(intptr_t)v915;
	i8 v917 = (i8)+0;
	if (v916==v917) goto c01_0106; else goto c01_0105;

c01_0105:;

	i8 v918 = (i8)(intptr_t)(ws+3720);
	i8 v919 = *(i8*)(intptr_t)v918;
	i8 v920 = (0U+v919)+(i8)(-8);
	i8 v921 = (i8)(intptr_t)(ws+3728);
	*(i8*)(intptr_t)v921 = v920;

	i8 v922 = (i8)(intptr_t)(ws+3728);
	i8 v923 = *(i8*)(intptr_t)v922;
	*(i8*)(intptr_t)(ws+3736) = v923;
	i8 v924 = (i8)(intptr_t)(ws+3728);
	i8 v925 = *(i8*)(intptr_t)v924;
	i8 v926 = *(i8*)(intptr_t)v925;
	*(i8*)(intptr_t)(ws+3744) = v926;
	i8 v927 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v927)();

c01_0106:;

c01_0102:;

}

// GetFreeMemory workspace at ws+3288 length ws+16
void f38_GetFreeMemory(void) {

	i8 v928 = (i8)+0;
	i8 v929 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v929 = v928;

	i8 v930 = (i8)(intptr_t)(ws+24);
	i8 v931 = *(i8*)(intptr_t)v930;
	i8 v932 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v932 = v931;

c01_0107:;

	i8 v933 = (i8)(intptr_t)(ws+3296);
	i8 v934 = *(i8*)(intptr_t)v933;
	i8 v935 = (i8)+0;
	if (v934==v935) goto c01_010c; else goto c01_010b;

c01_010b:;

	i8 v936 = (i8)(intptr_t)(ws+3288);
	i8 v937 = *(i8*)(intptr_t)v936;
	i8 v938 = (i8)(intptr_t)(ws+3296);
	i8 v939 = *(i8*)(intptr_t)v938;
	i8 v940 = (0U+v939)+(i8)(+8);
	i8 v941 = *(i8*)(intptr_t)v940;
	i8 v942 = (0U+v937)+v941;
	i8 v943 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v943 = v942;

	i8 v944 = (i8)(intptr_t)(ws+3296);
	i8 v945 = *(i8*)(intptr_t)v944;
	i8 v946 = *(i8*)(intptr_t)v945;
	i8 v947 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v947 = v946;

	goto c01_0107;

c01_010c:;

}

// _fcb_init workspace at ws+3456 length ws+8
void f42__fcb_init(void) {

	i4 v972 = (i4)+0;
	i8 v973 = (i8)(intptr_t)(ws+3456);
	i8 v974 = *(i8*)(intptr_t)v973;
	i8 v975 = (0U+v974)+(i8)(+4);
	*(i4*)(intptr_t)v975 = v972;

	i2 v976 = (i2)+0;
	i8 v977 = (i8)(intptr_t)(ws+3456);
	i8 v978 = *(i8*)(intptr_t)v977;
	i8 v979 = (0U+v978)+(i8)(+8);
	*(i2*)(intptr_t)v979 = v976;

	i2 v980 = (i2)+0;
	i8 v981 = (i8)(intptr_t)(ws+3456);
	i8 v982 = *(i8*)(intptr_t)v981;
	i8 v983 = (0U+v982)+(i8)(+10);
	*(i2*)(intptr_t)v983 = v980;

	i1 v984 = (i1)+0;
	i8 v985 = (i8)(intptr_t)(ws+3456);
	i8 v986 = *(i8*)(intptr_t)v985;
	i8 v987 = (0U+v986)+(i8)(+524);
	*(i1*)(intptr_t)v987 = v984;

	i1 v988 = (i1)+0;
	i8 v989 = (i8)(intptr_t)(ws+3456);
	i8 v990 = *(i8*)(intptr_t)v989;
	i8 v991 = (0U+v990)+(i8)(+525);
	*(i1*)(intptr_t)v991 = v988;

}

// _fcb_advance workspace at ws+3664 length ws+8
void f43__fcb_advance(void) {

	i8 v992 = (i8)(intptr_t)(ws+3664);
	i8 v993 = *(i8*)(intptr_t)v992;
	i8 v994 = (0U+v993)+(i8)(+10);
	i2 v995 = *(i2*)(intptr_t)v994;
	i2 v996 = (0U+v995)+(i2)(+1);
	i8 v997 = (i8)(intptr_t)(ws+3664);
	i8 v998 = *(i8*)(intptr_t)v997;
	i8 v999 = (0U+v998)+(i8)(+10);
	*(i2*)(intptr_t)v999 = v996;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+3376 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v1000 = (i8)(intptr_t)(ws+3376);
	i8 v1001 = *(i8*)(intptr_t)v1000;
	i8 v1002 = (0U+v1001)+(i8)(+4);
	i4 v1003 = *(i4*)(intptr_t)v1002;
	i8 v1004 = (i8)(intptr_t)(ws+3376);
	i8 v1005 = *(i8*)(intptr_t)v1004;
	i8 v1006 = (0U+v1005)+(i8)(+10);
	i2 v1007 = *(i2*)(intptr_t)v1006;
	i4 v1008 = v1007;
	i4 v1009 = (0U+v1003)+v1008;
	i8 v1010 = (i8)(intptr_t)(ws+3388);
	*(i4*)(intptr_t)v1010 = v1009;

	i8 v1011 = (i8)(intptr_t)(ws+3376);
	i8 v1012 = *(i8*)(intptr_t)v1011;
	*(i8*)(intptr_t)(ws+3400) = v1012;
	i8 v1013 = (i8)(intptr_t)(ws+3388);
	i4 v1014 = *(i4*)(intptr_t)v1013;
	*(i4*)(intptr_t)(ws+3408) = v1014;
	i2 v1015 = (i2)+512;
	*(i2*)(intptr_t)(ws+3412) = v1015;
	i8 v1016 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v1016)();

	i2 v1017 = *(i2*)(intptr_t)(ws+3414);
	i8 v1018 = (i8)(intptr_t)(ws+3392);
	*(i2*)(intptr_t)v1018 = v1017;

	i8 v1019 = (i8)(intptr_t)(ws+3392);
	i2 v1020 = *(i2*)(intptr_t)v1019;
	i8 v1021 = (i8)(intptr_t)(ws+3376);
	i8 v1022 = *(i8*)(intptr_t)v1021;
	i8 v1023 = (0U+v1022)+(i8)(+8);
	*(i2*)(intptr_t)v1023 = v1020;

	i1 v1024 = (i1)+0;
	i8 v1025 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v1025 = v1024;

	i8 v1026 = (i8)(intptr_t)(ws+3376);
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
	i8 v1033 = (i8)(intptr_t)(ws+3376);
	i8 v1034 = *(i8*)(intptr_t)v1033;
	i8 v1035 = (0U+v1034)+(i8)(+524);
	*(i1*)(intptr_t)v1035 = v1032;

	i8 v1036 = (i8)(intptr_t)(ws+3388);
	i4 v1037 = *(i4*)(intptr_t)v1036;
	i8 v1038 = (i8)(intptr_t)(ws+3376);
	i8 v1039 = *(i8*)(intptr_t)v1038;
	i8 v1040 = (0U+v1039)+(i8)(+4);
	*(i4*)(intptr_t)v1040 = v1037;

	i2 v1041 = (i2)+0;
	i8 v1042 = (i8)(intptr_t)(ws+3376);
	i8 v1043 = *(i8*)(intptr_t)v1042;
	i8 v1044 = (0U+v1043)+(i8)(+10);
	*(i2*)(intptr_t)v1044 = v1041;

	i8 v1045 = (i8)(intptr_t)(ws+3376);
	i8 v1046 = *(i8*)(intptr_t)v1045;
	i8 v1047 = (0U+v1046)+(i8)(+8);
	i2 v1048 = *(i2*)(intptr_t)v1047;
	i2 v1049 = (i2)+0;
	if (v1048==v1049) goto c01_0116; else goto c01_0115;

c01_0115:;

	i8 v1050 = (i8)(intptr_t)(ws+3376);
	i8 v1051 = *(i8*)(intptr_t)v1050;
	i8 v1052 = (0U+v1051)+(i8)(+12);
	i1 v1053 = *(i1*)(intptr_t)v1052;
	i8 v1054 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v1054 = v1053;

	i8 v1055 = (i8)(intptr_t)(ws+3376);
	i8 v1056 = *(i8*)(intptr_t)v1055;
	*(i8*)(intptr_t)(ws+3664) = v1056;
	i8 v1057 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1057)();

c01_0116:;

c01_0112:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+3664 length ws+8
void f45_FCBFlush(void) {

	i8 v1058 = (i8)(intptr_t)(ws+3664);
	i8 v1059 = *(i8*)(intptr_t)v1058;
	i8 v1060 = (0U+v1059)+(i8)(+524);
	i1 v1061 = *(i1*)(intptr_t)v1060;
	i1 v1062 = (0U+v1061)&(i1)(+4);
	i1 v1063 = (i1)+0;
	if (v1062==v1063) goto c01_011b; else goto c01_011a;

c01_011a:;

	i8 v1064 = (i8)(intptr_t)(ws+3664);
	i8 v1065 = *(i8*)(intptr_t)v1064;
	i8 v1066 = (0U+v1065)+(i8)(+525);
	i1 v1067 = *(i1*)(intptr_t)v1066;
	i1 v1068 = (i1)+0;
	if (v1067==v1068) goto c01_0120; else goto c01_011f;

c01_011f:;

	i8 v1069 = (i8)(intptr_t)(ws+3664);
	i8 v1070 = *(i8*)(intptr_t)v1069;
	i8 v1071 = (0U+v1070)+(i8)(+524);
	i1 v1072 = *(i1*)(intptr_t)v1071;
	i1 v1073 = (0U+v1072)|(i1)(+1);
	i8 v1074 = (i8)(intptr_t)(ws+3664);
	i8 v1075 = *(i8*)(intptr_t)v1074;
	i8 v1076 = (0U+v1075)+(i8)(+524);
	*(i1*)(intptr_t)v1076 = v1073;

	goto c01_011c;

c01_0120:;

	i8 v1077 = (i8)(intptr_t)(ws+3664);
	i8 v1078 = *(i8*)(intptr_t)v1077;
	*(i8*)(intptr_t)(ws+3672) = v1078;
	i8 v1079 = (i8)(intptr_t)(ws+3664);
	i8 v1080 = *(i8*)(intptr_t)v1079;
	i8 v1081 = (0U+v1080)+(i8)(+4);
	i4 v1082 = *(i4*)(intptr_t)v1081;
	*(i4*)(intptr_t)(ws+3680) = v1082;
	i8 v1083 = (i8)(intptr_t)(ws+3664);
	i8 v1084 = *(i8*)(intptr_t)v1083;
	i8 v1085 = (0U+v1084)+(i8)(+10);
	i2 v1086 = *(i2*)(intptr_t)v1085;
	*(i2*)(intptr_t)(ws+3684) = v1086;
	i8 v1087 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1087)();

c01_011c:;

	i8 v1088 = (i8)(intptr_t)(ws+3664);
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

	i8 v1094 = (i8)(intptr_t)(ws+3664);
	i8 v1095 = *(i8*)(intptr_t)v1094;
	i8 v1096 = (0U+v1095)+(i8)(+4);
	i4 v1097 = *(i4*)(intptr_t)v1096;
	i8 v1098 = (i8)(intptr_t)(ws+3664);
	i8 v1099 = *(i8*)(intptr_t)v1098;
	i8 v1100 = (0U+v1099)+(i8)(+10);
	i2 v1101 = *(i2*)(intptr_t)v1100;
	i4 v1102 = v1101;
	i4 v1103 = (0U+v1097)+v1102;
	i8 v1104 = (i8)(intptr_t)(ws+3664);
	i8 v1105 = *(i8*)(intptr_t)v1104;
	i8 v1106 = (0U+v1105)+(i8)(+4);
	*(i4*)(intptr_t)v1106 = v1103;

	i1 v1107 = (i1)+0;
	i8 v1108 = (i8)(intptr_t)(ws+3664);
	i8 v1109 = *(i8*)(intptr_t)v1108;
	i8 v1110 = (0U+v1109)+(i8)(+524);
	*(i1*)(intptr_t)v1110 = v1107;

	i2 v1111 = (i2)+0;
	i8 v1112 = (i8)(intptr_t)(ws+3664);
	i8 v1113 = *(i8*)(intptr_t)v1112;
	i8 v1114 = (0U+v1113)+(i8)(+10);
	*(i2*)(intptr_t)v1114 = v1111;

	i2 v1115 = (i2)+0;
	i8 v1116 = (i8)(intptr_t)(ws+3664);
	i8 v1117 = *(i8*)(intptr_t)v1116;
	i8 v1118 = (0U+v1117)+(i8)(+8);
	*(i2*)(intptr_t)v1118 = v1115;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+3648 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1119 = (i8)(intptr_t)(ws+3648);
	i8 v1120 = *(i8*)(intptr_t)v1119;
	*(i8*)(intptr_t)(ws+3664) = v1120;
	i8 v1121 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1121)();

	i8 v1122 = (i8)(intptr_t)(ws+3648);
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
	i8 v1129 = (i8)(intptr_t)(ws+3648);
	i8 v1130 = *(i8*)(intptr_t)v1129;
	i8 v1131 = (0U+v1130)+(i8)(+524);
	*(i1*)(intptr_t)v1131 = v1128;

	i8 v1132 = (i8)(intptr_t)(ws+3656);
	i1 v1133 = *(i1*)(intptr_t)v1132;
	i8 v1134 = (i8)(intptr_t)(ws+3648);
	i8 v1135 = *(i8*)(intptr_t)v1134;
	i8 v1136 = (0U+v1135)+(i8)(+12);
	*(i1*)(intptr_t)v1136 = v1133;

	i8 v1137 = (i8)(intptr_t)(ws+3648);
	i8 v1138 = *(i8*)(intptr_t)v1137;
	*(i8*)(intptr_t)(ws+3664) = v1138;
	i8 v1139 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1139)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+3360 length ws+10
void f47_FCBGetChar(void) {

	i8 v1140 = (i8)(intptr_t)(ws+3360);
	i8 v1141 = *(i8*)(intptr_t)v1140;
	i8 v1142 = (0U+v1141)+(i8)(+524);
	i1 v1143 = *(i1*)(intptr_t)v1142;
	i1 v1144 = (0U+v1143)&(i1)(+4);
	i1 v1145 = (i1)+0;
	if (v1144==v1145) goto c01_012f; else goto c01_012e;

c01_012e:;

	i8 v1146 = (i8)(intptr_t)(ws+3360);
	i8 v1147 = *(i8*)(intptr_t)v1146;
	*(i8*)(intptr_t)(ws+3664) = v1147;
	i8 v1148 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1148)();

c01_012f:;

c01_012b:;

	i8 v1149 = (i8)(intptr_t)(ws+3360);
	i8 v1150 = *(i8*)(intptr_t)v1149;
	i8 v1151 = (0U+v1150)+(i8)(+10);
	i2 v1152 = *(i2*)(intptr_t)v1151;
	i8 v1153 = (i8)(intptr_t)(ws+3360);
	i8 v1154 = *(i8*)(intptr_t)v1153;
	i8 v1155 = (0U+v1154)+(i8)(+8);
	i2 v1156 = *(i2*)(intptr_t)v1155;
	if (v1152==v1156) goto c01_0133; else goto c01_0134;

c01_0133:;

	i8 v1157 = (i8)(intptr_t)(ws+3360);
	i8 v1158 = *(i8*)(intptr_t)v1157;
	*(i8*)(intptr_t)(ws+3376) = v1158;
	i8 v1159 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1159)();

	i1 v1160 = *(i1*)(intptr_t)(ws+3384);
	i8 v1161 = (i8)(intptr_t)(ws+3369);
	*(i1*)(intptr_t)v1161 = v1160;

	i8 v1162 = (i8)(intptr_t)(ws+3369);
	i1 v1163 = *(i1*)(intptr_t)v1162;
	i8 v1164 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v1164 = v1163;

	goto c01_0130;

c01_0134:;

	i8 v1165 = (i8)(intptr_t)(ws+3360);
	i8 v1166 = *(i8*)(intptr_t)v1165;
	i8 v1167 = (0U+v1166)+(i8)(+12);
	i8 v1168 = (i8)(intptr_t)(ws+3360);
	i8 v1169 = *(i8*)(intptr_t)v1168;
	i8 v1170 = (0U+v1169)+(i8)(+10);
	i2 v1171 = *(i2*)(intptr_t)v1170;
	i8 v1172 = v1171;
	i8 v1173 = (0U+v1167)+v1172;
	i1 v1174 = *(i1*)(intptr_t)v1173;
	i8 v1175 = (i8)(intptr_t)(ws+3368);
	*(i1*)(intptr_t)v1175 = v1174;

	i8 v1176 = (i8)(intptr_t)(ws+3360);
	i8 v1177 = *(i8*)(intptr_t)v1176;
	*(i8*)(intptr_t)(ws+3664) = v1177;
	i8 v1178 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1178)();

c01_0130:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+3632 length ws+9
void f48_FCBPutChar(void) {

	i8 v1179 = (i8)(intptr_t)(ws+3632);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = (0U+v1180)+(i8)(+524);
	i1 v1182 = *(i1*)(intptr_t)v1181;
	i1 v1183 = (0U+v1182)&(i1)(+2);
	i1 v1184 = (i1)+0;
	if (v1183==v1184) goto c01_0139; else goto c01_0138;

c01_0138:;

	i8 v1185 = (i8)(intptr_t)(ws+3632);
	i8 v1186 = *(i8*)(intptr_t)v1185;
	*(i8*)(intptr_t)(ws+3664) = v1186;
	i8 v1187 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1187)();

c01_0139:;

c01_0135:;

	i8 v1188 = (i8)(intptr_t)(ws+3632);
	i8 v1189 = *(i8*)(intptr_t)v1188;
	i8 v1190 = (0U+v1189)+(i8)(+10);
	i2 v1191 = *(i2*)(intptr_t)v1190;
	i2 v1192 = (i2)+512;
	if (v1191==v1192) goto c01_013d; else goto c01_013e;

c01_013d:;

	i8 v1193 = (i8)(intptr_t)(ws+3632);
	i8 v1194 = *(i8*)(intptr_t)v1193;
	*(i8*)(intptr_t)(ws+3648) = v1194;
	i8 v1195 = (i8)(intptr_t)(ws+3640);
	i1 v1196 = *(i1*)(intptr_t)v1195;
	*(i1*)(intptr_t)(ws+3656) = v1196;
	i8 v1197 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1197)();

	goto c01_013a;

c01_013e:;

	i8 v1198 = (i8)(intptr_t)(ws+3640);
	i1 v1199 = *(i1*)(intptr_t)v1198;
	i8 v1200 = (i8)(intptr_t)(ws+3632);
	i8 v1201 = *(i8*)(intptr_t)v1200;
	i8 v1202 = (0U+v1201)+(i8)(+12);
	i8 v1203 = (i8)(intptr_t)(ws+3632);
	i8 v1204 = *(i8*)(intptr_t)v1203;
	i8 v1205 = (0U+v1204)+(i8)(+10);
	i2 v1206 = *(i2*)(intptr_t)v1205;
	i8 v1207 = v1206;
	i8 v1208 = (0U+v1202)+v1207;
	*(i1*)(intptr_t)v1208 = v1199;

	i8 v1209 = (i8)(intptr_t)(ws+3632);
	i8 v1210 = *(i8*)(intptr_t)v1209;
	*(i8*)(intptr_t)(ws+3664) = v1210;
	i8 v1211 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1211)();

c01_013a:;

	i8 v1212 = (i8)(intptr_t)(ws+3632);
	i8 v1213 = *(i8*)(intptr_t)v1212;
	i8 v1214 = (0U+v1213)+(i8)(+524);
	i1 v1215 = *(i1*)(intptr_t)v1214;
	i1 v1216 = (0U+v1215)|(i1)(+4);
	i8 v1217 = (i8)(intptr_t)(ws+3632);
	i8 v1218 = *(i8*)(intptr_t)v1217;
	i8 v1219 = (0U+v1218)+(i8)(+524);
	*(i1*)(intptr_t)v1219 = v1216;

}

// FCBPos workspace at ws+3400 length ws+12
void f49_FCBPos(void) {

	i8 v1220 = (i8)(intptr_t)(ws+3400);
	i8 v1221 = *(i8*)(intptr_t)v1220;
	i8 v1222 = (0U+v1221)+(i8)(+4);
	i4 v1223 = *(i4*)(intptr_t)v1222;
	i8 v1224 = (i8)(intptr_t)(ws+3400);
	i8 v1225 = *(i8*)(intptr_t)v1224;
	i8 v1226 = (0U+v1225)+(i8)(+10);
	i2 v1227 = *(i2*)(intptr_t)v1226;
	i4 v1228 = v1227;
	i4 v1229 = (0U+v1223)+v1228;
	i8 v1230 = (i8)(intptr_t)(ws+3408);
	*(i4*)(intptr_t)v1230 = v1229;

}

// FCBError workspace at ws+3424 length ws+9
void f50_FCBError(void) {

	i1 v1231 = (i1)+0;
	i8 v1232 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v1232 = v1231;

	i8 v1233 = (i8)(intptr_t)(ws+3424);
	i8 v1234 = *(i8*)(intptr_t)v1233;
	i8 v1235 = (0U+v1234)+(i8)(+524);
	i1 v1236 = *(i1*)(intptr_t)v1235;
	i1 v1237 = (0U+v1236)&(i1)(+1);
	i1 v1238 = (i1)+0;
	if (v1237==v1238) goto c01_0143; else goto c01_0142;

c01_0142:;

	i1 v1239 = (i1)+1;
	i8 v1240 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v1240 = v1239;

c01_0143:;

c01_013f:;

}
	void f45_FCBFlush(void);

// FCBSeek workspace at ws+3400 length ws+16
void f51_FCBSeek(void) {

	i8 v1241 = (i8)(intptr_t)(ws+3408);
	i4 v1242 = *(i4*)(intptr_t)v1241;
	i8 v1243 = (i8)(intptr_t)(ws+3400);
	i8 v1244 = *(i8*)(intptr_t)v1243;
	i8 v1245 = (0U+v1244)+(i8)(+4);
	i4 v1246 = *(i4*)(intptr_t)v1245;
	i4 v1247 = (0U+v1242)-v1246;
	i8 v1248 = (i8)(intptr_t)(ws+3412);
	*(i4*)(intptr_t)v1248 = v1247;

	i8 v1249 = (i8)(intptr_t)(ws+3400);
	i8 v1250 = *(i8*)(intptr_t)v1249;
	i8 v1251 = (0U+v1250)+(i8)(+524);
	i1 v1252 = *(i1*)(intptr_t)v1251;
	i1 v1253 = (0U+v1252)&(i1)(+2);
	i1 v1254 = (i1)+0;
	if (v1253==v1254) goto c01_0148; else goto c01_0147;

c01_0147:;

	i8 v1255 = (i8)(intptr_t)(ws+3412);
	i4 v1256 = *(i4*)(intptr_t)v1255;
	i8 v1257 = (i8)(intptr_t)(ws+3400);
	i8 v1258 = *(i8*)(intptr_t)v1257;
	i8 v1259 = (0U+v1258)+(i8)(+8);
	i2 v1260 = *(i2*)(intptr_t)v1259;
	i4 v1261 = v1260;
	if (v1256<v1261) goto c01_014c; else goto c01_014d;

c01_014c:;

	i8 v1262 = (i8)(intptr_t)(ws+3412);
	i4 v1263 = *(i4*)(intptr_t)v1262;
	i2 v1264 = v1263;
	i8 v1265 = (i8)(intptr_t)(ws+3400);
	i8 v1266 = *(i8*)(intptr_t)v1265;
	i8 v1267 = (0U+v1266)+(i8)(+10);
	*(i2*)(intptr_t)v1267 = v1264;

	return;

c01_014d:;

c01_0149:;

	goto c01_0144;

c01_0148:;

	i8 v1268 = (i8)(intptr_t)(ws+3400);
	i8 v1269 = *(i8*)(intptr_t)v1268;
	i8 v1270 = (0U+v1269)+(i8)(+524);
	i1 v1271 = *(i1*)(intptr_t)v1270;
	i1 v1272 = (0U+v1271)&(i1)(+4);
	i1 v1273 = (i1)+0;
	if (v1272==v1273) goto c01_0151; else goto c01_0150;

c01_0150:;

	i8 v1274 = (i8)(intptr_t)(ws+3400);
	i8 v1275 = *(i8*)(intptr_t)v1274;
	i8 v1276 = (0U+v1275)+(i8)(+10);
	i2 v1277 = *(i2*)(intptr_t)v1276;
	i4 v1278 = v1277;
	i8 v1279 = (i8)(intptr_t)(ws+3412);
	i4 v1280 = *(i4*)(intptr_t)v1279;
	if (v1278<v1280) goto c01_0156; else goto c01_0155;

c01_0155:;

	i8 v1281 = (i8)(intptr_t)(ws+3412);
	i4 v1282 = *(i4*)(intptr_t)v1281;
	i2 v1283 = v1282;
	i8 v1284 = (i8)(intptr_t)(ws+3400);
	i8 v1285 = *(i8*)(intptr_t)v1284;
	i8 v1286 = (0U+v1285)+(i8)(+10);
	*(i2*)(intptr_t)v1286 = v1283;

	return;

c01_0156:;

c01_0152:;

c01_0151:;

c01_0144:;

	i8 v1287 = (i8)(intptr_t)(ws+3400);
	i8 v1288 = *(i8*)(intptr_t)v1287;
	*(i8*)(intptr_t)(ws+3664) = v1288;
	i8 v1289 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1289)();

	i8 v1290 = (i8)(intptr_t)(ws+3408);
	i4 v1291 = *(i4*)(intptr_t)v1290;
	i8 v1292 = (i8)(intptr_t)(ws+3400);
	i8 v1293 = *(i8*)(intptr_t)v1292;
	i8 v1294 = (0U+v1293)+(i8)(+4);
	*(i4*)(intptr_t)v1294 = v1291;

}

// FCBRawRead workspace at ws+3400 length ws+36
void f40_FCBRawRead(void) {

	i8 v1295 = (i8)(intptr_t)(ws+3400);
	i8 v1296 = *(i8*)(intptr_t)v1295;
	i4 v1297 = *(i4*)(intptr_t)v1296;
	i8 v1298 = (i8)(intptr_t)(ws+3416);
	*(i4*)(intptr_t)v1298 = v1297;

	i8 v1299 = (i8)(intptr_t)(ws+3400);
	i8 v1300 = *(i8*)(intptr_t)v1299;
	i8 v1301 = (0U+v1300)+(i8)(+12);
	i8 v1302 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v1302 = v1301;


	
*(i4*)(intptr_t)(ws+3432) 
=cowgol_fcb_pread( 
*(i4*)(intptr_t)(ws+3416) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+3424) 
,  
*(i2*)(intptr_t)(ws+3412) 
,  
*(i4*)(intptr_t)(ws+3408) 
); 



	i8 v1303 = (i8)(intptr_t)(ws+3432);
	i4 v1304 = *(i4*)(intptr_t)v1303;
	i4 v1305 = (i4)-1;
	if (v1304==v1305) goto c01_015a; else goto c01_015b;

c01_015a:;

	i2 v1306 = (i2)+0;
	i8 v1307 = (i8)(intptr_t)(ws+3414);
	*(i2*)(intptr_t)v1307 = v1306;

	i8 v1308 = (i8)(intptr_t)(ws+3400);
	i8 v1309 = *(i8*)(intptr_t)v1308;
	i8 v1310 = (0U+v1309)+(i8)(+524);
	i1 v1311 = *(i1*)(intptr_t)v1310;
	i1 v1312 = (0U+v1311)|(i1)(+1);
	i8 v1313 = (i8)(intptr_t)(ws+3400);
	i8 v1314 = *(i8*)(intptr_t)v1313;
	i8 v1315 = (0U+v1314)+(i8)(+524);
	*(i1*)(intptr_t)v1315 = v1312;

	goto c01_0157;

c01_015b:;

	i8 v1316 = (i8)(intptr_t)(ws+3432);
	i4 v1317 = *(i4*)(intptr_t)v1316;
	i2 v1318 = (s2)(s4)v1317;
	i8 v1319 = (i8)(intptr_t)(ws+3414);
	*(i2*)(intptr_t)v1319 = v1318;

c01_0157:;

}

// FCBRawWrite workspace at ws+3672 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1320 = (i8)(intptr_t)(ws+3672);
	i8 v1321 = *(i8*)(intptr_t)v1320;
	i4 v1322 = *(i4*)(intptr_t)v1321;
	i8 v1323 = (i8)(intptr_t)(ws+3688);
	*(i4*)(intptr_t)v1323 = v1322;

	i8 v1324 = (i8)(intptr_t)(ws+3672);
	i8 v1325 = *(i8*)(intptr_t)v1324;
	i8 v1326 = (0U+v1325)+(i8)(+12);
	i8 v1327 = (i8)(intptr_t)(ws+3696);
	*(i8*)(intptr_t)v1327 = v1326;


	
*(i4*)(intptr_t)(ws+3704) 
=cowgol_fcb_pwrite( 
*(i4*)(intptr_t)(ws+3688) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+3696) 
,  
*(i2*)(intptr_t)(ws+3684) 
,  
*(i4*)(intptr_t)(ws+3680) 
); 



	i8 v1328 = (i8)(intptr_t)(ws+3704);
	i4 v1329 = *(i4*)(intptr_t)v1328;
	i8 v1330 = (i8)(intptr_t)(ws+3684);
	i2 v1331 = *(i2*)(intptr_t)v1330;
	i4 v1332 = v1331;
	if (v1329==v1332) goto c01_0160; else goto c01_015f;

c01_015f:;

	i8 v1333 = (i8)(intptr_t)(ws+3672);
	i8 v1334 = *(i8*)(intptr_t)v1333;
	i8 v1335 = (0U+v1334)+(i8)(+524);
	i1 v1336 = *(i1*)(intptr_t)v1335;
	i1 v1337 = (0U+v1336)|(i1)(+1);
	i8 v1338 = (i8)(intptr_t)(ws+3672);
	i8 v1339 = *(i8*)(intptr_t)v1338;
	i8 v1340 = (0U+v1339)+(i8)(+524);
	*(i1*)(intptr_t)v1340 = v1337;

c01_0160:;

c01_015c:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+3424 length ws+28
void f52_fcb_i_open(void) {

	i8 v1341 = (i8)(intptr_t)(ws+3424);
	i8 v1342 = *(i8*)(intptr_t)v1341;
	*(i8*)(intptr_t)(ws+3456) = v1342;
	i8 v1343 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1343)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+3448) 
 = cowgol_fcb_open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+3432) 
, ( 
*(i4*)(intptr_t)(ws+3440) 
 == 0 ? O_RDONLY : ( 
*(i4*)(intptr_t)(ws+3440) 
 == 1 ? O_RDWR : (O_RDWR | O_CREAT | O_TRUNC))),  
(+438)
); 



	i8 v1344 = (i8)(intptr_t)(ws+3448);
	i4 v1345 = *(i4*)(intptr_t)v1344;
	i8 v1346 = (i8)(intptr_t)(ws+3424);
	i8 v1347 = *(i8*)(intptr_t)v1346;
	*(i4*)(intptr_t)v1347 = v1345;

	i8 v1348 = (i8)(intptr_t)(ws+3448);
	i4 v1349 = *(i4*)(intptr_t)v1348;
	i4 v1350 = (i4)+0;
	if ((s4)v1349<(s4)v1350) goto c01_0164; else goto c01_0165;

c01_0164:;


	
*(i1*)(intptr_t)(ws+3444) 
 = errno; 



	goto c01_0161;

c01_0165:;

	i1 v1351 = (i1)+0;
	i8 v1352 = (i8)(intptr_t)(ws+3444);
	*(i1*)(intptr_t)v1352 = v1351;

c01_0161:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+3400 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1353 = (i8)(intptr_t)(ws+3400);
	i8 v1354 = *(i8*)(intptr_t)v1353;
	*(i8*)(intptr_t)(ws+3424) = v1354;
	i8 v1355 = (i8)(intptr_t)(ws+3408);
	i8 v1356 = *(i8*)(intptr_t)v1355;
	*(i8*)(intptr_t)(ws+3432) = v1356;
	i4 v1357 = (i4)+0;
	*(i4*)(intptr_t)(ws+3440) = v1357;
	i8 v1358 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1358)();

	i1 v1359 = *(i1*)(intptr_t)(ws+3444);
	i8 v1360 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v1360 = v1359;

	i8 v1361 = (i8)(intptr_t)(ws+3417);
	i1 v1362 = *(i1*)(intptr_t)v1361;
	i8 v1363 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v1363 = v1362;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+3296 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1375 = (i8)(intptr_t)(ws+3296);
	i8 v1376 = *(i8*)(intptr_t)v1375;
	*(i8*)(intptr_t)(ws+3424) = v1376;
	i8 v1377 = (i8)(intptr_t)(ws+3304);
	i8 v1378 = *(i8*)(intptr_t)v1377;
	*(i8*)(intptr_t)(ws+3432) = v1378;
	i4 v1379 = (i4)+2;
	*(i4*)(intptr_t)(ws+3440) = v1379;
	i8 v1380 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1380)();

	i1 v1381 = *(i1*)(intptr_t)(ws+3444);
	i8 v1382 = (i8)(intptr_t)(ws+3313);
	*(i1*)(intptr_t)v1382 = v1381;

	i8 v1383 = (i8)(intptr_t)(ws+3313);
	i1 v1384 = *(i1*)(intptr_t)v1383;
	i8 v1385 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v1385 = v1384;

}
	void f45_FCBFlush(void);
	void f50_FCBError(void);

// FCBClose workspace at ws+3400 length ws+17
void f56_FCBClose(void) {

	i8 v1386 = (i8)(intptr_t)(ws+3400);
	i8 v1387 = *(i8*)(intptr_t)v1386;
	*(i8*)(intptr_t)(ws+3664) = v1387;
	i8 v1388 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1388)();

	i8 v1389 = (i8)(intptr_t)(ws+3400);
	i8 v1390 = *(i8*)(intptr_t)v1389;
	i4 v1391 = *(i4*)(intptr_t)v1390;
	i8 v1392 = (i8)(intptr_t)(ws+3412);
	*(i4*)(intptr_t)v1392 = v1391;


	
errno = 0; 


	
cowgol_fcb_close( 
*(i4*)(intptr_t)(ws+3412) 
); 


	
*(i1*)(intptr_t)(ws+3408) 
 = errno; 



	i8 v1393 = (i8)(intptr_t)(ws+3408);
	i1 v1394 = *(i1*)(intptr_t)v1393;
	i1 v1395 = (i1)+0;
	if (v1394==v1395) goto c01_0169; else goto c01_016a;

c01_0169:;

	i8 v1396 = (i8)(intptr_t)(ws+3400);
	i8 v1397 = *(i8*)(intptr_t)v1396;
	*(i8*)(intptr_t)(ws+3424) = v1397;
	i8 v1398 = (i8)(intptr_t)(f50_FCBError);

	((void(*)(void))(intptr_t)v1398)();

	i1 v1399 = *(i1*)(intptr_t)(ws+3432);
	i8 v1400 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v1400 = v1399;

	i8 v1401 = (i8)(intptr_t)(ws+3416);
	i1 v1402 = *(i1*)(intptr_t)v1401;
	i8 v1403 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v1403 = v1402;

c01_016a:;

c01_0166:;

}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// StrDupBraced workspace at ws+3544 length ws+48
void f71_StrDupBraced(void) {

	i8 v1482 = (i8)(intptr_t)(ws+3544);
	i8 v1483 = *(i8*)(intptr_t)v1482;
	*(i8*)(intptr_t)(ws+3608) = v1483;
	i8 v1484 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1484)();

	i8 v1485 = *(i8*)(intptr_t)(ws+3616);
	i8 v1486 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v1486 = v1485;

	i8 v1487 = (i8)(intptr_t)(ws+3560);
	i8 v1488 = *(i8*)(intptr_t)v1487;
	i8 v1489 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v1489 = v1488;

	i8 v1490 = (i8)(intptr_t)(ws+3568);
	i8 v1491 = *(i8*)(intptr_t)v1490;
	i8 v1492 = (0U+v1491)+(i8)(+3);
	*(i8*)(intptr_t)(ws+3680) = v1492;
	i8 v1493 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1493)();

	i8 v1494 = *(i8*)(intptr_t)(ws+3688);
	i8 v1495 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v1495 = v1494;

	i8 v1496 = (i8)(intptr_t)(ws+3576);
	i8 v1497 = *(i8*)(intptr_t)v1496;
	i8 v1498 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v1498 = v1497;

	i8 v1499 = (i8)(intptr_t)(ws+3552);
	i8 v1500 = *(i8*)(intptr_t)v1499;
	i8 v1501 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v1501 = v1500;

	i1 v1502 = (i1)+91;
	i8 v1503 = (i8)(intptr_t)(ws+3584);
	i8 v1504 = *(i8*)(intptr_t)v1503;
	*(i1*)(intptr_t)v1504 = v1502;

	i8 v1505 = (i8)(intptr_t)(ws+3584);
	i8 v1506 = *(i8*)(intptr_t)v1505;
	i8 v1507 = (0U+v1506)+(i8)(+1);
	i8 v1508 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v1508 = v1507;

	i8 v1509 = (i8)(intptr_t)(ws+3544);
	i8 v1510 = *(i8*)(intptr_t)v1509;
	*(i8*)(intptr_t)(ws+3592) = v1510;
	i8 v1511 = (i8)(intptr_t)(ws+3568);
	i8 v1512 = *(i8*)(intptr_t)v1511;
	*(i8*)(intptr_t)(ws+3600) = v1512;
	i8 v1513 = (i8)(intptr_t)(ws+3584);
	i8 v1514 = *(i8*)(intptr_t)v1513;
	*(i8*)(intptr_t)(ws+3608) = v1514;
	i8 v1515 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1515)();

	i8 v1516 = (i8)(intptr_t)(ws+3584);
	i8 v1517 = *(i8*)(intptr_t)v1516;
	i8 v1518 = (i8)(intptr_t)(ws+3568);
	i8 v1519 = *(i8*)(intptr_t)v1518;
	i8 v1520 = (0U+v1517)+v1519;
	i8 v1521 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v1521 = v1520;

	i1 v1522 = (i1)+93;
	i8 v1523 = (i8)(intptr_t)(ws+3584);
	i8 v1524 = *(i8*)(intptr_t)v1523;
	*(i1*)(intptr_t)v1524 = v1522;

	i8 v1525 = (i8)(intptr_t)(ws+3584);
	i8 v1526 = *(i8*)(intptr_t)v1525;
	i8 v1527 = (0U+v1526)+(i8)(+1);
	i8 v1528 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v1528 = v1527;

	i1 v1529 = (i1)+0;
	i8 v1530 = (i8)(intptr_t)(ws+3584);
	i8 v1531 = *(i8*)(intptr_t)v1530;
	*(i1*)(intptr_t)v1531 = v1529;

}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// StrDupArrayed workspace at ws+3464 length ws+56
void f72_StrDupArrayed(void) {

	i8 v1532 = (i8)(intptr_t)(ws+3464);
	i8 v1533 = *(i8*)(intptr_t)v1532;
	*(i8*)(intptr_t)(ws+3608) = v1533;
	i8 v1534 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1534)();

	i8 v1535 = *(i8*)(intptr_t)(ws+3616);
	i8 v1536 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v1536 = v1535;

	i8 v1537 = (i8)(intptr_t)(ws+3488);
	i8 v1538 = *(i8*)(intptr_t)v1537;
	i8 v1539 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v1539 = v1538;

	i8 v1540 = (i8)(intptr_t)(ws+3496);
	i8 v1541 = *(i8*)(intptr_t)v1540;
	i8 v1542 = (0U+v1541)+(i8)(+3);
	*(i8*)(intptr_t)(ws+3680) = v1542;
	i8 v1543 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1543)();

	i8 v1544 = *(i8*)(intptr_t)(ws+3688);
	i8 v1545 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1545 = v1544;

	i8 v1546 = (i8)(intptr_t)(ws+3504);
	i8 v1547 = *(i8*)(intptr_t)v1546;
	i8 v1548 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v1548 = v1547;

	i8 v1549 = (i8)(intptr_t)(ws+3480);
	i8 v1550 = *(i8*)(intptr_t)v1549;
	i8 v1551 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v1551 = v1550;

	i8 v1552 = (i8)(intptr_t)(ws+3464);
	i8 v1553 = *(i8*)(intptr_t)v1552;
	*(i8*)(intptr_t)(ws+3592) = v1553;
	i8 v1554 = (i8)(intptr_t)(ws+3496);
	i8 v1555 = *(i8*)(intptr_t)v1554;
	*(i8*)(intptr_t)(ws+3600) = v1555;
	i8 v1556 = (i8)(intptr_t)(ws+3512);
	i8 v1557 = *(i8*)(intptr_t)v1556;
	*(i8*)(intptr_t)(ws+3608) = v1557;
	i8 v1558 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1558)();

	i8 v1559 = (i8)(intptr_t)(ws+3512);
	i8 v1560 = *(i8*)(intptr_t)v1559;
	i8 v1561 = (i8)(intptr_t)(ws+3496);
	i8 v1562 = *(i8*)(intptr_t)v1561;
	i8 v1563 = (0U+v1560)+v1562;
	i8 v1564 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v1564 = v1563;

	i1 v1565 = (i1)+91;
	i8 v1566 = (i8)(intptr_t)(ws+3512);
	i8 v1567 = *(i8*)(intptr_t)v1566;
	*(i1*)(intptr_t)v1567 = v1565;

	i8 v1568 = (i8)(intptr_t)(ws+3512);
	i8 v1569 = *(i8*)(intptr_t)v1568;
	i8 v1570 = (0U+v1569)+(i8)(+1);
	i8 v1571 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v1571 = v1570;

	i1 v1572 = (i1)+93;
	i8 v1573 = (i8)(intptr_t)(ws+3512);
	i8 v1574 = *(i8*)(intptr_t)v1573;
	*(i1*)(intptr_t)v1574 = v1572;

	i8 v1575 = (i8)(intptr_t)(ws+3512);
	i8 v1576 = *(i8*)(intptr_t)v1575;
	i8 v1577 = (0U+v1576)+(i8)(+1);
	i8 v1578 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v1578 = v1577;

	i1 v1579 = (i1)+0;
	i8 v1580 = (i8)(intptr_t)(ws+3512);
	i8 v1581 = *(i8*)(intptr_t)v1580;
	*(i1*)(intptr_t)v1581 = v1579;

}
	void f29_StrLen(void);
	void f70_InternalAlloc(void);
	void f31_MemCopy(void);

// InternalStrDup workspace at ws+3480 length ws+40
void f73_InternalStrDup(void) {

	i8 v1582 = (i8)(intptr_t)(ws+3480);
	i8 v1583 = *(i8*)(intptr_t)v1582;
	*(i8*)(intptr_t)(ws+3608) = v1583;
	i8 v1584 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1584)();

	i8 v1585 = *(i8*)(intptr_t)(ws+3616);
	i8 v1586 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v1586 = v1585;

	i8 v1587 = (i8)(intptr_t)(ws+3496);
	i8 v1588 = *(i8*)(intptr_t)v1587;
	i8 v1589 = (0U+v1588)+(i8)(+1);
	i8 v1590 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v1590 = v1589;

	i8 v1591 = (i8)(intptr_t)(ws+3504);
	i8 v1592 = *(i8*)(intptr_t)v1591;
	*(i8*)(intptr_t)(ws+3680) = v1592;
	i8 v1593 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1593)();

	i8 v1594 = *(i8*)(intptr_t)(ws+3688);
	i8 v1595 = (i8)(intptr_t)(ws+3512);
	*(i8*)(intptr_t)v1595 = v1594;

	i8 v1596 = (i8)(intptr_t)(ws+3512);
	i8 v1597 = *(i8*)(intptr_t)v1596;
	i8 v1598 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v1598 = v1597;

	i8 v1599 = (i8)(intptr_t)(ws+3480);
	i8 v1600 = *(i8*)(intptr_t)v1599;
	*(i8*)(intptr_t)(ws+3592) = v1600;
	i8 v1601 = (i8)(intptr_t)(ws+3504);
	i8 v1602 = *(i8*)(intptr_t)v1601;
	*(i8*)(intptr_t)(ws+3600) = v1602;
	i8 v1603 = (i8)(intptr_t)(ws+3488);
	i8 v1604 = *(i8*)(intptr_t)v1603;
	*(i8*)(intptr_t)(ws+3608) = v1604;
	i8 v1605 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1605)();

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocNewSymbol workspace at ws+3584 length ws+16
void f65_AllocNewSymbol(void) {

	i8 v1608 = (i8)(intptr_t)(ws+248);
	i8 v1609 = *(i8*)(intptr_t)v1608;
	i8 v1610 = (i8)+0;
	if (v1609==v1610) goto c01_0182; else goto c01_0181;

c01_0181:;

	i8 v1611 = (i8)(intptr_t)(ws+248);
	i8 v1612 = *(i8*)(intptr_t)v1611;
	i8 v1613 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v1613 = v1612;

	i8 v1614 = (i8)(intptr_t)(ws+248);
	i8 v1615 = *(i8*)(intptr_t)v1614;
	i8 v1616 = (0U+v1615)+(i8)(+24);
	i8 v1617 = *(i8*)(intptr_t)v1616;
	i8 v1618 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1618 = v1617;

	i8 v1619 = (i8)(intptr_t)(ws+3584);
	i8 v1620 = *(i8*)(intptr_t)v1619;
	*(i8*)(intptr_t)(ws+3808) = v1620;
	i1 v1621 = (i1)+0;
	*(i1*)(intptr_t)(ws+3816) = v1621;
	i8 v1622 = (i8)+33;
	*(i8*)(intptr_t)(ws+3824) = v1622;
	i8 v1623 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1623)();

	goto c01_017e;

c01_0182:;

	i8 v1624 = (i8)+33;
	*(i8*)(intptr_t)(ws+3680) = v1624;
	i8 v1625 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1625)();

	i8 v1626 = *(i8*)(intptr_t)(ws+3688);
	i8 v1627 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v1627 = v1626;

	i8 v1628 = (i8)(intptr_t)(ws+3592);
	i8 v1629 = *(i8*)(intptr_t)v1628;
	i8 v1630 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v1630 = v1629;

c01_017e:;

}

// FreeSymbol workspace at ws+3480 length ws+8
void f66_FreeSymbol(void) {

	i8 v1631 = (i8)(intptr_t)(ws+248);
	i8 v1632 = *(i8*)(intptr_t)v1631;
	i8 v1633 = (i8)(intptr_t)(ws+3480);
	i8 v1634 = *(i8*)(intptr_t)v1633;
	i8 v1635 = (0U+v1634)+(i8)(+24);
	*(i8*)(intptr_t)v1635 = v1632;

	i8 v1636 = (i8)(intptr_t)(ws+3480);
	i8 v1637 = *(i8*)(intptr_t)v1636;
	i8 v1638 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1638 = v1637;

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocNewType workspace at ws+3544 length ws+16
void f67_AllocNewType(void) {

	i8 v1641 = (i8)(intptr_t)(ws+256);
	i8 v1642 = *(i8*)(intptr_t)v1641;
	i8 v1643 = (i8)+0;
	if (v1642==v1643) goto c01_0187; else goto c01_0186;

c01_0186:;

	i8 v1644 = (i8)(intptr_t)(ws+256);
	i8 v1645 = *(i8*)(intptr_t)v1644;
	i8 v1646 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v1646 = v1645;

	i8 v1647 = (i8)(intptr_t)(ws+256);
	i8 v1648 = *(i8*)(intptr_t)v1647;
	i8 v1649 = (0U+v1648)+(i8)(+40);
	i8 v1650 = *(i8*)(intptr_t)v1649;
	i8 v1651 = (i8)(intptr_t)(ws+256);
	*(i8*)(intptr_t)v1651 = v1650;

	i8 v1652 = (i8)(intptr_t)(ws+3544);
	i8 v1653 = *(i8*)(intptr_t)v1652;
	*(i8*)(intptr_t)(ws+3808) = v1653;
	i1 v1654 = (i1)+0;
	*(i1*)(intptr_t)(ws+3816) = v1654;
	i8 v1655 = (i8)+54;
	*(i8*)(intptr_t)(ws+3824) = v1655;
	i8 v1656 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1656)();

	goto c01_0183;

c01_0187:;

	i8 v1657 = (i8)+54;
	*(i8*)(intptr_t)(ws+3680) = v1657;
	i8 v1658 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1658)();

	i8 v1659 = *(i8*)(intptr_t)(ws+3688);
	i8 v1660 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v1660 = v1659;

	i8 v1661 = (i8)(intptr_t)(ws+3552);
	i8 v1662 = *(i8*)(intptr_t)v1661;
	i8 v1663 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v1663 = v1662;

c01_0183:;

}

// FreeType workspace at ws+3480 length ws+8
void f68_FreeType(void) {

	i8 v1664 = (i8)(intptr_t)(ws+256);
	i8 v1665 = *(i8*)(intptr_t)v1664;
	i8 v1666 = (i8)(intptr_t)(ws+3480);
	i8 v1667 = *(i8*)(intptr_t)v1666;
	i8 v1668 = (0U+v1667)+(i8)(+40);
	*(i8*)(intptr_t)v1668 = v1665;

	i8 v1669 = (i8)(intptr_t)(ws+3480);
	i8 v1670 = *(i8*)(intptr_t)v1669;
	i8 v1671 = (i8)(intptr_t)(ws+256);
	*(i8*)(intptr_t)v1671 = v1670;

}
	void f34_RawAlloc(void);
	void f37_Free(void);
	void f37_Free(void);
	void f74_PurgeAllFreeNodes(void);
	void f34_RawAlloc(void);
const i1 c01_s0009[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// InternalAlloc workspace at ws+3680 length ws+32
void f70_InternalAlloc(void) {

	i8 v1672 = (i8)(intptr_t)(ws+3680);
	i8 v1673 = *(i8*)(intptr_t)v1672;
	*(i8*)(intptr_t)(ws+3712) = v1673;
	i8 v1674 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1674)();

	i8 v1675 = *(i8*)(intptr_t)(ws+3720);
	i8 v1676 = (i8)(intptr_t)(ws+3696);
	*(i8*)(intptr_t)v1676 = v1675;

	i8 v1677 = (i8)(intptr_t)(ws+3696);
	i8 v1678 = *(i8*)(intptr_t)v1677;
	i8 v1679 = (i8)(intptr_t)(ws+3688);
	*(i8*)(intptr_t)v1679 = v1678;

	i8 v1680 = (i8)(intptr_t)(ws+3688);
	i8 v1681 = *(i8*)(intptr_t)v1680;
	i8 v1682 = (i8)+0;
	if (v1681==v1682) goto c01_018b; else goto c01_018c;

c01_018b:;

c01_018d:;

	i8 v1683 = (i8)(intptr_t)(ws+248);
	i8 v1684 = *(i8*)(intptr_t)v1683;
	i8 v1685 = (i8)+0;
	if (v1684==v1685) goto c01_0192; else goto c01_0191;

c01_0191:;

	i8 v1686 = (i8)(intptr_t)(ws+248);
	i8 v1687 = *(i8*)(intptr_t)v1686;
	i8 v1688 = (i8)(intptr_t)(ws+3688);
	*(i8*)(intptr_t)v1688 = v1687;

	i8 v1689 = (i8)(intptr_t)(ws+248);
	i8 v1690 = *(i8*)(intptr_t)v1689;
	i8 v1691 = (0U+v1690)+(i8)(+24);
	i8 v1692 = *(i8*)(intptr_t)v1691;
	i8 v1693 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1693 = v1692;

	i8 v1694 = (i8)(intptr_t)(ws+3688);
	i8 v1695 = *(i8*)(intptr_t)v1694;
	*(i8*)(intptr_t)(ws+3720) = v1695;
	i8 v1696 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1696)();

	goto c01_018d;

c01_0192:;

c01_0193:;

	i8 v1697 = (i8)(intptr_t)(ws+256);
	i8 v1698 = *(i8*)(intptr_t)v1697;
	i8 v1699 = (i8)+0;
	if (v1698==v1699) goto c01_0198; else goto c01_0197;

c01_0197:;

	i8 v1700 = (i8)(intptr_t)(ws+256);
	i8 v1701 = *(i8*)(intptr_t)v1700;
	i8 v1702 = (i8)(intptr_t)(ws+3688);
	*(i8*)(intptr_t)v1702 = v1701;

	i8 v1703 = (i8)(intptr_t)(ws+256);
	i8 v1704 = *(i8*)(intptr_t)v1703;
	i8 v1705 = (0U+v1704)+(i8)(+40);
	i8 v1706 = *(i8*)(intptr_t)v1705;
	i8 v1707 = (i8)(intptr_t)(ws+256);
	*(i8*)(intptr_t)v1707 = v1706;

	i8 v1708 = (i8)(intptr_t)(ws+3688);
	i8 v1709 = *(i8*)(intptr_t)v1708;
	*(i8*)(intptr_t)(ws+3720) = v1709;
	i8 v1710 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1710)();

	goto c01_0193;

c01_0198:;

	i8 v1711 = (i8)(intptr_t)(f74_PurgeAllFreeNodes);

	((void(*)(void))(intptr_t)v1711)();

	i8 v1712 = (i8)(intptr_t)(ws+3680);
	i8 v1713 = *(i8*)(intptr_t)v1712;
	*(i8*)(intptr_t)(ws+3712) = v1713;
	i8 v1714 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1714)();

	i8 v1715 = *(i8*)(intptr_t)(ws+3720);
	i8 v1716 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v1716 = v1715;

	i8 v1717 = (i8)(intptr_t)(ws+3704);
	i8 v1718 = *(i8*)(intptr_t)v1717;
	i8 v1719 = (i8)(intptr_t)(ws+3688);
	*(i8*)(intptr_t)v1719 = v1718;

	i8 v1720 = (i8)(intptr_t)(ws+3688);
	i8 v1721 = *(i8*)(intptr_t)v1720;
	i8 v1722 = (i8)+0;
	if (v1721==v1722) goto c01_019c; else goto c01_019d;

c01_019c:;

	i8 v1723 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+3752) = v1723;
	i8 v1724 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1724)();

	i8 v1725 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1725)();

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

// StartError workspace at ws+3712 length ws+0
void f75_StartError(void) {

	i8 v1734 = (i8)(intptr_t)c01_s0031;
	*(i8*)(intptr_t)(ws+3752) = v1734;
	i8 v1735 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1735)();

	i8 v1736 = (i8)(intptr_t)(ws+272);
	i8 v1737 = *(i8*)(intptr_t)v1736;
	i8 v1738 = (i8)+0;
	if (v1737==v1738) goto c01_01a4; else goto c01_01a5;

c01_01a4:;

	i8 v1739 = (i8)(intptr_t)c01_s0032;
	*(i8*)(intptr_t)(ws+3752) = v1739;
	i8 v1740 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1740)();

	goto c01_01a1;

c01_01a5:;

	i8 v1741 = (i8)(intptr_t)(ws+272);
	i8 v1742 = *(i8*)(intptr_t)v1741;
	i8 v1743 = (0U+v1742)+(i8)(+8);
	i8 v1744 = *(i8*)(intptr_t)v1743;
	*(i8*)(intptr_t)(ws+3752) = v1744;
	i8 v1745 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1745)();

	i8 v1746 = (i8)(intptr_t)c01_s0033;
	*(i8*)(intptr_t)(ws+3752) = v1746;
	i8 v1747 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1747)();

	i8 v1748 = (i8)(intptr_t)(ws+272);
	i8 v1749 = *(i8*)(intptr_t)v1748;
	i8 v1750 = (0U+v1749)+(i8)(+16);
	i2 v1751 = *(i2*)(intptr_t)v1750;
	*(i2*)(intptr_t)(ws+3712) = v1751;
	i8 v1752 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v1752)();

c01_01a1:;

	i8 v1753 = (i8)(intptr_t)c01_s0034;
	*(i8*)(intptr_t)(ws+3752) = v1753;
	i8 v1754 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1754)();

}
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// EndError workspace at ws+3712 length ws+0
void f76_EndError(void) {

	i8 v1755 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1755)();

	i8 v1756 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1756)();

}
	void f75_StartError(void);
	void f11_print(void);
	void f76_EndError(void);

// SimpleError workspace at ws+3704 length ws+8
void f77_SimpleError(void) {

	i8 v1757 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v1757)();

	i8 v1758 = (i8)(intptr_t)(ws+3704);
	i8 v1759 = *(i8*)(intptr_t)v1758;
	*(i8*)(intptr_t)(ws+3752) = v1759;
	i8 v1760 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1760)();

	i8 v1761 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v1761)();

}
	void f70_InternalAlloc(void);

// LexerAddIncludePath workspace at ws+3296 length ws+24
void f78_LexerAddIncludePath(void) {

	i8 v1762 = (i8)+16;
	*(i8*)(intptr_t)(ws+3680) = v1762;
	i8 v1763 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1763)();

	i8 v1764 = *(i8*)(intptr_t)(ws+3688);
	i8 v1765 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v1765 = v1764;

	i8 v1766 = (i8)(intptr_t)(ws+3304);
	i8 v1767 = *(i8*)(intptr_t)v1766;
	i8 v1768 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v1768 = v1767;

	i8 v1769 = (i8)(intptr_t)(ws+264);
	i8 v1770 = *(i8*)(intptr_t)v1769;
	i8 v1771 = (i8)(intptr_t)(ws+3312);
	i8 v1772 = *(i8*)(intptr_t)v1771;
	*(i8*)(intptr_t)v1772 = v1770;

	i8 v1773 = (i8)(intptr_t)(ws+3296);
	i8 v1774 = *(i8*)(intptr_t)v1773;
	i8 v1775 = (i8)(intptr_t)(ws+3312);
	i8 v1776 = *(i8*)(intptr_t)v1775;
	i8 v1777 = (0U+v1776)+(i8)(+8);
	*(i8*)(intptr_t)v1777 = v1774;

	i8 v1778 = (i8)(intptr_t)(ws+3312);
	i8 v1779 = *(i8*)(intptr_t)v1778;
	i8 v1780 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1780 = v1779;

}
const i1 c01_s0035[] = { 0x20,0x20,0 };
	void f11_print(void);

// LexerPrintSpaces workspace at ws+3384 length ws+1
void f79_LexerPrintSpaces(void) {

	i8 v1783 = (i8)(intptr_t)(ws+942);
	i1 v1784 = *(i1*)(intptr_t)v1783;
	i8 v1785 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v1785 = v1784;

c01_01a6:;

	i8 v1786 = (i8)(intptr_t)(ws+3384);
	i1 v1787 = *(i1*)(intptr_t)v1786;
	i1 v1788 = (i1)+0;
	if (v1787==v1788) goto c01_01ab; else goto c01_01aa;

c01_01aa:;

	i8 v1789 = (i8)(intptr_t)c01_s0035;
	*(i8*)(intptr_t)(ws+3752) = v1789;
	i8 v1790 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1790)();

	i8 v1791 = (i8)(intptr_t)(ws+3384);
	i1 v1792 = *(i1*)(intptr_t)v1791;
	i1 v1793 = (0U+v1792)+(i1)(-1);
	i8 v1794 = (i8)(intptr_t)(ws+3384);
	*(i1*)(intptr_t)v1794 = v1793;

	goto c01_01a6;

c01_01ab:;

}
	void f53_FCBOpenIn(void);
	void f51_FCBSeek(void);

// lexer_i_open workspace at ws+3384 length ws+10
void f80_lexer_i_open(void) {

	i8 v1795 = (i8)(intptr_t)(ws+416);
	*(i8*)(intptr_t)(ws+3400) = v1795;
	i8 v1796 = (i8)(intptr_t)(ws+3384);
	i8 v1797 = *(i8*)(intptr_t)v1796;
	i8 v1798 = (0U+v1797)+(i8)(+8);
	i8 v1799 = *(i8*)(intptr_t)v1798;
	*(i8*)(intptr_t)(ws+3408) = v1799;
	i8 v1800 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v1800)();

	i1 v1801 = *(i1*)(intptr_t)(ws+3416);
	i8 v1802 = (i8)(intptr_t)(ws+3393);
	*(i1*)(intptr_t)v1802 = v1801;

	i8 v1803 = (i8)(intptr_t)(ws+3393);
	i1 v1804 = *(i1*)(intptr_t)v1803;
	i1 v1805 = (i1)+0;
	if (v1804==v1805) goto c01_01af; else goto c01_01b0;

c01_01af:;

	i8 v1806 = (i8)(intptr_t)(ws+416);
	*(i8*)(intptr_t)(ws+3400) = v1806;
	i8 v1807 = (i8)(intptr_t)(ws+3384);
	i8 v1808 = *(i8*)(intptr_t)v1807;
	i8 v1809 = (0U+v1808)+(i8)(+20);
	i4 v1810 = *(i4*)(intptr_t)v1809;
	*(i4*)(intptr_t)(ws+3408) = v1810;
	i8 v1811 = (i8)(intptr_t)(f51_FCBSeek);

	((void(*)(void))(intptr_t)v1811)();

	i1 v1812 = (i1)+0;
	i8 v1813 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v1813 = v1812;

	goto c01_01ac;

c01_01b0:;

	i1 v1814 = (i1)+1;
	i8 v1815 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v1815 = v1814;

c01_01ac:;

}
	void f49_FCBPos(void);
	void f56_FCBClose(void);

// lexer_i_close workspace at ws+3384 length ws+14
void f81_lexer_i_close(void) {

	i8 v1816 = (i8)(intptr_t)(ws+416);
	*(i8*)(intptr_t)(ws+3400) = v1816;
	i8 v1817 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v1817)();

	i4 v1818 = *(i4*)(intptr_t)(ws+3408);
	i8 v1819 = (i8)(intptr_t)(ws+3392);
	*(i4*)(intptr_t)v1819 = v1818;

	i8 v1820 = (i8)(intptr_t)(ws+3392);
	i4 v1821 = *(i4*)(intptr_t)v1820;
	i8 v1822 = (i8)(intptr_t)(ws+3384);
	i8 v1823 = *(i8*)(intptr_t)v1822;
	i8 v1824 = (0U+v1823)+(i8)(+20);
	*(i4*)(intptr_t)v1824 = v1821;

	i8 v1825 = (i8)(intptr_t)(ws+416);
	*(i8*)(intptr_t)(ws+3400) = v1825;
	i8 v1826 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1826)();

	i1 v1827 = *(i1*)(intptr_t)(ws+3408);
	i8 v1828 = (i8)(intptr_t)(ws+3396);
	*(i1*)(intptr_t)v1828 = v1827;

	i8 v1829 = (i8)(intptr_t)(ws+3396);
	i1 v1830 = *(i1*)(intptr_t)v1829;
	i8 v1831 = (i8)(intptr_t)(ws+3397);
	*(i1*)(intptr_t)v1831 = v1830;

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

// LexerIncludeFile workspace at ws+3304 length ws+73
void f82_LexerIncludeFile(void) {

	i8 v1832 = (i8)+24;
	*(i8*)(intptr_t)(ws+3680) = v1832;
	i8 v1833 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1833)();

	i8 v1834 = *(i8*)(intptr_t)(ws+3688);
	i8 v1835 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v1835 = v1834;

	i8 v1836 = (i8)(intptr_t)(ws+3312);
	i8 v1837 = *(i8*)(intptr_t)v1836;
	i8 v1838 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v1838 = v1837;

	i8 v1839 = (i8)(intptr_t)(ws+272);
	i8 v1840 = *(i8*)(intptr_t)v1839;
	i8 v1841 = (i8)(intptr_t)(ws+3320);
	i8 v1842 = *(i8*)(intptr_t)v1841;
	*(i8*)(intptr_t)v1842 = v1840;

	i2 v1843 = (i2)+1;
	i8 v1844 = (i8)(intptr_t)(ws+3320);
	i8 v1845 = *(i8*)(intptr_t)v1844;
	i8 v1846 = (0U+v1845)+(i8)(+16);
	*(i2*)(intptr_t)v1846 = v1843;

	i8 v1847 = (i8)(intptr_t)(ws+272);
	i8 v1848 = *(i8*)(intptr_t)v1847;
	i8 v1849 = (i8)+0;
	if (v1848==v1849) goto c01_01b5; else goto c01_01b4;

c01_01b4:;

	i8 v1850 = (i8)(intptr_t)(ws+272);
	i8 v1851 = *(i8*)(intptr_t)v1850;
	*(i8*)(intptr_t)(ws+3384) = v1851;
	i8 v1852 = (i8)(intptr_t)(f81_lexer_i_close);

	((void(*)(void))(intptr_t)v1852)();

c01_01b5:;

c01_01b1:;

	i8 v1853 = (i8)(intptr_t)(ws+264);
	i8 v1854 = *(i8*)(intptr_t)v1853;
	i8 v1855 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v1855 = v1854;

	i8 v1856 = (i8)(intptr_t)(ws+3304);
	i8 v1857 = *(i8*)(intptr_t)v1856;
	*(i8*)(intptr_t)(ws+3608) = v1857;
	i8 v1858 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1858)();

	i8 v1859 = *(i8*)(intptr_t)(ws+3616);
	i8 v1860 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v1860 = v1859;

	i8 v1861 = (i8)(intptr_t)(ws+3336);
	i8 v1862 = *(i8*)(intptr_t)v1861;
	i8 v1863 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)v1863 = v1862;

c01_01b6:;

	i8 v1864 = (i8)(intptr_t)(ws+3328);
	i8 v1865 = *(i8*)(intptr_t)v1864;
	i8 v1866 = (i8)+0;
	if (v1865==v1866) goto c01_01bb; else goto c01_01ba;

c01_01ba:;

	i8 v1867 = (i8)(intptr_t)(ws+3328);
	i8 v1868 = *(i8*)(intptr_t)v1867;
	i8 v1869 = (0U+v1868)+(i8)(+8);
	i8 v1870 = *(i8*)(intptr_t)v1869;
	*(i8*)(intptr_t)(ws+3608) = v1870;
	i8 v1871 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1871)();

	i8 v1872 = *(i8*)(intptr_t)(ws+3616);
	i8 v1873 = (i8)(intptr_t)(ws+3352);
	*(i8*)(intptr_t)v1873 = v1872;

	i8 v1874 = (i8)(intptr_t)(ws+3352);
	i8 v1875 = *(i8*)(intptr_t)v1874;
	i8 v1876 = (i8)(intptr_t)(ws+3360);
	*(i8*)(intptr_t)v1876 = v1875;

	i8 v1877 = (i8)(intptr_t)(ws+3344);
	i8 v1878 = *(i8*)(intptr_t)v1877;
	i8 v1879 = (i8)(intptr_t)(ws+3360);
	i8 v1880 = *(i8*)(intptr_t)v1879;
	i8 v1881 = (0U+v1878)+v1880;
	i8 v1882 = (0U+v1881)+(i8)(+1);
	*(i8*)(intptr_t)(ws+3680) = v1882;
	i8 v1883 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v1883)();

	i8 v1884 = *(i8*)(intptr_t)(ws+3688);
	i8 v1885 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v1885 = v1884;

	i8 v1886 = (i8)(intptr_t)(ws+3368);
	i8 v1887 = *(i8*)(intptr_t)v1886;
	i8 v1888 = (i8)(intptr_t)(ws+3320);
	i8 v1889 = *(i8*)(intptr_t)v1888;
	i8 v1890 = (0U+v1889)+(i8)(+8);
	*(i8*)(intptr_t)v1890 = v1887;

	i8 v1891 = (i8)(intptr_t)(ws+3328);
	i8 v1892 = *(i8*)(intptr_t)v1891;
	i8 v1893 = (0U+v1892)+(i8)(+8);
	i8 v1894 = *(i8*)(intptr_t)v1893;
	*(i8*)(intptr_t)(ws+3592) = v1894;
	i8 v1895 = (i8)(intptr_t)(ws+3360);
	i8 v1896 = *(i8*)(intptr_t)v1895;
	*(i8*)(intptr_t)(ws+3600) = v1896;
	i8 v1897 = (i8)(intptr_t)(ws+3320);
	i8 v1898 = *(i8*)(intptr_t)v1897;
	i8 v1899 = (0U+v1898)+(i8)(+8);
	i8 v1900 = *(i8*)(intptr_t)v1899;
	*(i8*)(intptr_t)(ws+3608) = v1900;
	i8 v1901 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1901)();

	i8 v1902 = (i8)(intptr_t)(ws+3304);
	i8 v1903 = *(i8*)(intptr_t)v1902;
	*(i8*)(intptr_t)(ws+3592) = v1903;
	i8 v1904 = (i8)(intptr_t)(ws+3344);
	i8 v1905 = *(i8*)(intptr_t)v1904;
	i8 v1906 = (0U+v1905)+(i8)(+1);
	*(i8*)(intptr_t)(ws+3600) = v1906;
	i8 v1907 = (i8)(intptr_t)(ws+3320);
	i8 v1908 = *(i8*)(intptr_t)v1907;
	i8 v1909 = (0U+v1908)+(i8)(+8);
	i8 v1910 = *(i8*)(intptr_t)v1909;
	i8 v1911 = (i8)(intptr_t)(ws+3360);
	i8 v1912 = *(i8*)(intptr_t)v1911;
	i8 v1913 = (0U+v1910)+v1912;
	*(i8*)(intptr_t)(ws+3608) = v1913;
	i8 v1914 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v1914)();

	i8 v1915 = (i8)(intptr_t)(ws+3320);
	i8 v1916 = *(i8*)(intptr_t)v1915;
	*(i8*)(intptr_t)(ws+3384) = v1916;
	i8 v1917 = (i8)(intptr_t)(f80_lexer_i_open);

	((void(*)(void))(intptr_t)v1917)();

	i1 v1918 = *(i1*)(intptr_t)(ws+3392);
	i8 v1919 = (i8)(intptr_t)(ws+3376);
	*(i1*)(intptr_t)v1919 = v1918;

	i8 v1920 = (i8)(intptr_t)(ws+3376);
	i1 v1921 = *(i1*)(intptr_t)v1920;
	i1 v1922 = (i1)+0;
	if (v1921==v1922) goto c01_01bf; else goto c01_01c0;

c01_01bf:;

	i8 v1923 = (i8)(intptr_t)(ws+942);
	i1 v1924 = *(i1*)(intptr_t)v1923;
	i1 v1925 = (0U+v1924)+(i1)(+1);
	i8 v1926 = (i8)(intptr_t)(ws+942);
	*(i1*)(intptr_t)v1926 = v1925;

	i8 v1927 = (i8)(intptr_t)(f79_LexerPrintSpaces);

	((void(*)(void))(intptr_t)v1927)();

	i8 v1928 = (i8)(intptr_t)c01_s0036;
	*(i8*)(intptr_t)(ws+3752) = v1928;
	i8 v1929 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1929)();

	i8 v1930 = (i8)(intptr_t)(ws+3320);
	i8 v1931 = *(i8*)(intptr_t)v1930;
	i8 v1932 = (0U+v1931)+(i8)(+8);
	i8 v1933 = *(i8*)(intptr_t)v1932;
	*(i8*)(intptr_t)(ws+3752) = v1933;
	i8 v1934 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1934)();

	i8 v1935 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1935)();

	i8 v1936 = (i8)(intptr_t)(ws+3320);
	i8 v1937 = *(i8*)(intptr_t)v1936;
	i8 v1938 = (i8)(intptr_t)(ws+272);
	*(i8*)(intptr_t)v1938 = v1937;

	return;

c01_01c0:;

c01_01bc:;

	i8 v1939 = (i8)(intptr_t)(ws+3320);
	i8 v1940 = *(i8*)(intptr_t)v1939;
	i8 v1941 = (0U+v1940)+(i8)(+8);
	i8 v1942 = *(i8*)(intptr_t)v1941;
	*(i8*)(intptr_t)(ws+3720) = v1942;
	i8 v1943 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1943)();

	i8 v1944 = (i8)(intptr_t)(ws+3328);
	i8 v1945 = *(i8*)(intptr_t)v1944;
	i8 v1946 = *(i8*)(intptr_t)v1945;
	i8 v1947 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v1947 = v1946;

	goto c01_01b6;

c01_01bb:;

	i8 v1948 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v1948)();

	i8 v1949 = (i8)(intptr_t)c01_s0037;
	*(i8*)(intptr_t)(ws+3752) = v1949;
	i8 v1950 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1950)();

	i8 v1951 = (i8)(intptr_t)(ws+3304);
	i8 v1952 = *(i8*)(intptr_t)v1951;
	*(i8*)(intptr_t)(ws+3752) = v1952;
	i8 v1953 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1953)();

	i8 v1954 = (i8)(intptr_t)c01_s0038;
	*(i8*)(intptr_t)(ws+3752) = v1954;
	i8 v1955 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1955)();

	i8 v1956 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v1956)();

}

// lexer_i_ctype workspace at ws+3336 length ws+3
void f84_lexer_i_ctype(void) {

	i8 v1957 = (i8)(intptr_t)(ws+3336);
	i1 v1958 = *(i1*)(intptr_t)v1957;
	i1 v1959 = (i1)+33;
	if (v1958<v1959) goto c01_01c7; else goto c01_01c8;

c01_01c8:;

	i1 v1960 = (i1)+127;
	i8 v1961 = (i8)(intptr_t)(ws+3336);
	i1 v1962 = *(i1*)(intptr_t)v1961;
	if (v1960<v1962) goto c01_01c7; else goto c01_01c6;

c01_01c6:;

	i8 v1963 = (i8)(intptr_t)((i1*)f2___main_s019e);
	i8 v1964 = (i8)(intptr_t)(ws+3336);
	i1 v1965 = *(i1*)(intptr_t)v1964;
	i1 v1966 = (0U+v1965)+(i1)(-33);
	i8 v1967 = v1966;
	i8 v1968 = (0U+v1963)+v1967;
	i1 v1969 = *(i1*)(intptr_t)v1968;
	i8 v1970 = (i8)(intptr_t)(ws+3337);
	*(i1*)(intptr_t)v1970 = v1969;

	i8 v1971 = (i8)(intptr_t)(ws+3337);
	i1 v1972 = *(i1*)(intptr_t)v1971;
	i1 v1973 = (0U+v1972)&(i1)(+128);
	i1 v1974 = (i1)+0;
	if (v1973==v1974) goto c01_01cd; else goto c01_01cc;

c01_01cc:;

	i8 v1975 = (i8)(intptr_t)(ws+3337);
	i1 v1976 = *(i1*)(intptr_t)v1975;
	i1 v1977 = (0U+v1976)&(i1)(+127);
	i8 v1978 = (i8)(intptr_t)(ws+3338);
	*(i1*)(intptr_t)v1978 = v1977;

	i1 v1979 = (i1)+128;
	i8 v1980 = (i8)(intptr_t)(ws+3337);
	*(i1*)(intptr_t)v1980 = v1979;

c01_01cd:;

c01_01c9:;

	goto c01_01c1;

c01_01c7:;

	i1 v1981 = (i1)+0;
	i8 v1982 = (i8)(intptr_t)(ws+3337);
	*(i1*)(intptr_t)v1982 = v1981;

	i1 v1983 = (i1)+0;
	i8 v1984 = (i8)(intptr_t)(ws+3338);
	*(i1*)(intptr_t)v1984 = v1983;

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

// lexer_i_getchar workspace at ws+3336 length ws+18
void f85_lexer_i_getchar(void) {

	i8 v1985 = (i8)(intptr_t)(ws+280);
	i1 v1986 = *(i1*)(intptr_t)v1985;
	i1 v1987 = (i1)+0;
	if (v1986==v1987) goto c01_01d2; else goto c01_01d1;

c01_01d1:;

	i8 v1988 = (i8)(intptr_t)(ws+280);
	i1 v1989 = *(i1*)(intptr_t)v1988;
	i8 v1990 = (i8)(intptr_t)(ws+3336);
	*(i1*)(intptr_t)v1990 = v1989;

	i1 v1991 = (i1)+0;
	i8 v1992 = (i8)(intptr_t)(ws+280);
	*(i1*)(intptr_t)v1992 = v1991;

	return;

c01_01d2:;

c01_01ce:;

c01_01d3:;

	i8 v1993 = (i8)(intptr_t)(ws+272);
	i8 v1994 = *(i8*)(intptr_t)v1993;
	i8 v1995 = (i8)+0;
	if (v1994==v1995) goto c01_01d8; else goto c01_01d9;

c01_01d8:;

	i1 v1996 = (i1)+0;
	i8 v1997 = (i8)(intptr_t)(ws+3336);
	*(i1*)(intptr_t)v1997 = v1996;

	goto c01_01d4;

c01_01d9:;

c01_01d5:;

	i8 v1998 = (i8)(intptr_t)(ws+272);
	i8 v1999 = *(i8*)(intptr_t)v1998;
	i8 v2000 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)v2000 = v1999;

	i8 v2001 = (i8)(intptr_t)(ws+416);
	*(i8*)(intptr_t)(ws+3360) = v2001;
	i8 v2002 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v2002)();

	i1 v2003 = *(i1*)(intptr_t)(ws+3368);
	i8 v2004 = (i8)(intptr_t)(ws+3352);
	*(i1*)(intptr_t)v2004 = v2003;

	i8 v2005 = (i8)(intptr_t)(ws+3352);
	i1 v2006 = *(i1*)(intptr_t)v2005;
	i8 v2007 = (i8)(intptr_t)(ws+3336);
	*(i1*)(intptr_t)v2007 = v2006;

	i8 v2008 = (i8)(intptr_t)(ws+3336);
	i1 v2009 = *(i1*)(intptr_t)v2008;
	i1 v2010 = (i1)+26;
	if (v2009==v2010) goto c01_01dd; else goto c01_01de;

c01_01dd:;

	i1 v2011 = (i1)+0;
	i8 v2012 = (i8)(intptr_t)(ws+3336);
	*(i1*)(intptr_t)v2012 = v2011;

c01_01de:;

c01_01da:;

	i8 v2013 = (i8)(intptr_t)(ws+3336);
	i1 v2014 = *(i1*)(intptr_t)v2013;
	i1 v2015 = (i1)+0;
	if (v2014==v2015) goto c01_01e3; else goto c01_01e2;

c01_01e2:;

	goto c01_01d4;

c01_01e3:;

c01_01df:;

	i8 v2016 = (i8)(intptr_t)(ws+3344);
	i8 v2017 = *(i8*)(intptr_t)v2016;
	i8 v2018 = *(i8*)(intptr_t)v2017;
	i8 v2019 = (i8)(intptr_t)(ws+272);
	*(i8*)(intptr_t)v2019 = v2018;

	i8 v2020 = (i8)(intptr_t)(ws+3344);
	i8 v2021 = *(i8*)(intptr_t)v2020;
	*(i8*)(intptr_t)(ws+3384) = v2021;
	i8 v2022 = (i8)(intptr_t)(f81_lexer_i_close);

	((void(*)(void))(intptr_t)v2022)();

	i8 v2023 = (i8)(intptr_t)(ws+3344);
	i8 v2024 = *(i8*)(intptr_t)v2023;
	*(i8*)(intptr_t)(ws+3720) = v2024;
	i8 v2025 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2025)();

	i8 v2026 = (i8)(intptr_t)(ws+272);
	i8 v2027 = *(i8*)(intptr_t)v2026;
	i8 v2028 = (i8)+0;
	if (v2027==v2028) goto c01_01e8; else goto c01_01e7;

c01_01e7:;

	i8 v2029 = (i8)(intptr_t)(ws+942);
	i1 v2030 = *(i1*)(intptr_t)v2029;
	i1 v2031 = (0U+v2030)+(i1)(-1);
	i8 v2032 = (i8)(intptr_t)(ws+942);
	*(i1*)(intptr_t)v2032 = v2031;

	i8 v2033 = (i8)(intptr_t)(f79_LexerPrintSpaces);

	((void(*)(void))(intptr_t)v2033)();

	i8 v2034 = (i8)(intptr_t)c01_s0039;
	*(i8*)(intptr_t)(ws+3752) = v2034;
	i8 v2035 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2035)();

	i8 v2036 = (i8)(intptr_t)(ws+272);
	i8 v2037 = *(i8*)(intptr_t)v2036;
	i8 v2038 = (0U+v2037)+(i8)(+8);
	i8 v2039 = *(i8*)(intptr_t)v2038;
	*(i8*)(intptr_t)(ws+3752) = v2039;
	i8 v2040 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2040)();

	i8 v2041 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v2041)();

	i8 v2042 = (i8)(intptr_t)(ws+272);
	i8 v2043 = *(i8*)(intptr_t)v2042;
	*(i8*)(intptr_t)(ws+3384) = v2043;
	i8 v2044 = (i8)(intptr_t)(f80_lexer_i_open);

	((void(*)(void))(intptr_t)v2044)();

	i1 v2045 = *(i1*)(intptr_t)(ws+3392);
	i8 v2046 = (i8)(intptr_t)(ws+3353);
	*(i1*)(intptr_t)v2046 = v2045;

	i8 v2047 = (i8)(intptr_t)(ws+3353);
	i1 v2048 = *(i1*)(intptr_t)v2047;
	i1 v2049 = (i1)+0;
	if (v2048==v2049) goto c01_01ed; else goto c01_01ec;

c01_01ec:;

	i8 v2050 = (i8)(intptr_t)c01_s003a;
	*(i8*)(intptr_t)(ws+3704) = v2050;
	i8 v2051 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v2051)();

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

// lexer_i_unparseable workspace at ws+3296 length ws+1
void f86_lexer_i_unparseable(void) {

	i8 v2052 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2052)();

	i8 v2053 = (i8)(intptr_t)c01_s003b;
	*(i8*)(intptr_t)(ws+3752) = v2053;
	i8 v2054 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2054)();

	i8 v2055 = (i8)(intptr_t)(ws+3296);
	i1 v2056 = *(i1*)(intptr_t)v2055;
	*(i1*)(intptr_t)(ws+3304) = v2056;
	i8 v2057 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v2057)();

	i8 v2058 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2058)();

}
	void f85_lexer_i_getchar(void);

// lexer_i_skipwhitespace workspace at ws+3312 length ws+2
void f87_lexer_i_skipwhitespace(void) {

c01_01ee:;

	i8 v2059 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2059)();

	i1 v2060 = *(i1*)(intptr_t)(ws+3336);
	i8 v2061 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2061 = v2060;

	i8 v2062 = (i8)(intptr_t)(ws+3312);
	i1 v2063 = *(i1*)(intptr_t)v2062;
	i8 v2064 = (i8)(intptr_t)(ws+3313);
	*(i1*)(intptr_t)v2064 = v2063;

	i8 v2065 = (i8)(intptr_t)(ws+3313);
	i1 v2066 = *(i1*)(intptr_t)v2065;

	if (v2066 != (i1)(+32)) goto c01_01f1;

	goto c01_01f0;

c01_01f1:;

	if (v2066 != (i1)(+13)) goto c01_01f2;

	goto c01_01f0;

c01_01f2:;

	if (v2066 != (i1)(+10)) goto c01_01f3;

	i8 v2067 = (i8)(intptr_t)(ws+272);
	i8 v2068 = *(i8*)(intptr_t)v2067;
	i8 v2069 = (0U+v2068)+(i8)(+16);
	i2 v2070 = *(i2*)(intptr_t)v2069;
	i2 v2071 = (0U+v2070)+(i2)(+1);
	i8 v2072 = (i8)(intptr_t)(ws+272);
	i8 v2073 = *(i8*)(intptr_t)v2072;
	i8 v2074 = (0U+v2073)+(i8)(+16);
	*(i2*)(intptr_t)v2074 = v2071;

	goto c01_01f0;

c01_01f3:;

	if (v2066 != (i1)(+9)) goto c01_01f4;

	goto c01_01f0;

c01_01f4:;

	goto c01_01ef;

c01_01f0:;


	goto c01_01ee;

c01_01ef:;

	i8 v2075 = (i8)(intptr_t)(ws+3313);
	i1 v2076 = *(i1*)(intptr_t)v2075;
	i8 v2077 = (i8)(intptr_t)(ws+280);
	*(i1*)(intptr_t)v2077 = v2076;

}
	void f85_lexer_i_getchar(void);
	void f84_lexer_i_ctype(void);
	void f75_StartError(void);
const i1 c01_s003c[] = { 0x74,0x6f,0x6b,0x65,0x6e,0x20,0x74,0x6f,0x6f,0x20,0x6c,0x6f,0x6e,0x67,0 };
	void f11_print(void);
	void f76_EndError(void);

// lexer_i_read_identifier workspace at ws+3296 length ws+4
void f88_lexer_i_read_identifier(void) {

c01_01f5:;

	i8 v2078 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2078)();

	i1 v2079 = *(i1*)(intptr_t)(ws+3336);
	i8 v2080 = (i8)(intptr_t)(ws+3296);
	*(i1*)(intptr_t)v2080 = v2079;

	i8 v2081 = (i8)(intptr_t)(ws+3296);
	i1 v2082 = *(i1*)(intptr_t)v2081;
	i8 v2083 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v2083 = v2082;

	i8 v2084 = (i8)(intptr_t)(ws+3297);
	i1 v2085 = *(i1*)(intptr_t)v2084;
	*(i1*)(intptr_t)(ws+3336) = v2085;
	i8 v2086 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2086)();

	i1 v2087 = *(i1*)(intptr_t)(ws+3338);
	i8 v2088 = (i8)(intptr_t)(ws+3299);
	*(i1*)(intptr_t)v2088 = v2087;

	i1 v2089 = *(i1*)(intptr_t)(ws+3337);
	i8 v2090 = (i8)(intptr_t)(ws+3298);
	*(i1*)(intptr_t)v2090 = v2089;

	i8 v2091 = (i8)(intptr_t)(ws+3298);
	i1 v2092 = *(i1*)(intptr_t)v2091;
	i1 v2093 = (0U+v2092)&(i1)(+32);
	i1 v2094 = (i1)+0;
	if (v2093==v2094) goto c01_01fb; else goto c01_01fa;

c01_01fa:;

	i8 v2095 = (i8)(intptr_t)(ws+3297);
	i1 v2096 = *(i1*)(intptr_t)v2095;
	i8 v2097 = (i8)(intptr_t)(ws+281);
	i8 v2098 = (i8)(intptr_t)(ws+409);
	i1 v2099 = *(i1*)(intptr_t)v2098;
	i8 v2100 = v2099;
	i8 v2101 = (0U+v2097)+v2100;
	*(i1*)(intptr_t)v2101 = v2096;

	i8 v2102 = (i8)(intptr_t)(ws+409);
	i1 v2103 = *(i1*)(intptr_t)v2102;
	i1 v2104 = (0U+v2103)+(i1)(+1);
	i8 v2105 = (i8)(intptr_t)(ws+409);
	*(i1*)(intptr_t)v2105 = v2104;

	i8 v2106 = (i8)(intptr_t)(ws+409);
	i1 v2107 = *(i1*)(intptr_t)v2106;
	i1 v2108 = (i1)+128;
	if (v2107==v2108) goto c01_01ff; else goto c01_0200;

c01_01ff:;

	i8 v2109 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2109)();

	i8 v2110 = (i8)(intptr_t)c01_s003c;
	*(i8*)(intptr_t)(ws+3752) = v2110;
	i8 v2111 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2111)();

	i8 v2112 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2112)();

c01_0200:;

c01_01fc:;

	goto c01_01f7;

c01_01fb:;

	i8 v2113 = (i8)(intptr_t)(ws+3297);
	i1 v2114 = *(i1*)(intptr_t)v2113;
	i8 v2115 = (i8)(intptr_t)(ws+280);
	*(i1*)(intptr_t)v2115 = v2114;

	goto c01_01f6;

c01_01f7:;

	goto c01_01f5;

c01_01f6:;

	i1 v2116 = (i1)+0;
	i8 v2117 = (i8)(intptr_t)(ws+281);
	i8 v2118 = (i8)(intptr_t)(ws+409);
	i1 v2119 = *(i1*)(intptr_t)v2118;
	i8 v2120 = v2119;
	i8 v2121 = (0U+v2117)+v2120;
	*(i1*)(intptr_t)v2121 = v2116;

}
	void f25_StrCmp(void);

// lexer_i_match_keyword workspace at ws+3296 length ws+3
void f89_lexer_i_match_keyword(void) {

	i1 v2122 = (i1)+0;
	i8 v2123 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v2123 = v2122;

c01_0201:;

	i8 v2124 = (i8)(intptr_t)(ws+3297);
	i1 v2125 = *(i1*)(intptr_t)v2124;
	i1 v2126 = (i1)+39;
	if (v2125==v2126) goto c01_0206; else goto c01_0205;

c01_0205:;

	i8 v2127 = (i8)(intptr_t)(ws+281);
	*(i8*)(intptr_t)(ws+3576) = v2127;
	i8 v2128 = (i8)(intptr_t)((i1*)f2___main_s019f);
	i8 v2129 = (i8)(intptr_t)(ws+3297);
	i1 v2130 = *(i1*)(intptr_t)v2129;
	i8 v2131 = v2130;
	i1 v2132 = (i1)+3;
	i8 v2133 = ((i8)v2131)<<v2132;
	i8 v2134 = (0U+v2128)+v2133;
	i8 v2135 = *(i8*)(intptr_t)v2134;
	*(i8*)(intptr_t)(ws+3584) = v2135;
	i8 v2136 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v2136)();

	i1 v2137 = *(i1*)(intptr_t)(ws+3592);
	i8 v2138 = (i8)(intptr_t)(ws+3298);
	*(i1*)(intptr_t)v2138 = v2137;

	i8 v2139 = (i8)(intptr_t)(ws+3298);
	i1 v2140 = *(i1*)(intptr_t)v2139;
	i1 v2141 = (i1)+0;
	if (v2140==v2141) goto c01_020a; else goto c01_020b;

c01_020a:;

	i8 v2142 = (i8)(intptr_t)((i1*)f2___main_s01a0);
	i8 v2143 = (i8)(intptr_t)(ws+3297);
	i1 v2144 = *(i1*)(intptr_t)v2143;
	i8 v2145 = v2144;
	i8 v2146 = (0U+v2142)+v2145;
	i1 v2147 = *(i1*)(intptr_t)v2146;
	i8 v2148 = (i8)(intptr_t)(ws+3296);
	*(i1*)(intptr_t)v2148 = v2147;

	return;

c01_020b:;

c01_0207:;

	i8 v2149 = (i8)(intptr_t)(ws+3297);
	i1 v2150 = *(i1*)(intptr_t)v2149;
	i1 v2151 = (0U+v2150)+(i1)(+1);
	i8 v2152 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v2152 = v2151;

	goto c01_0201;

c01_0206:;

	i1 v2153 = (i1)+33;
	i8 v2154 = (i8)(intptr_t)(ws+3296);
	*(i1*)(intptr_t)v2154 = v2153;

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

// lexer_i_read_number workspace at ws+3312 length ws+20
void f90_lexer_i_read_number(void) {

	i4 v2155 = (i4)+0;
	i8 v2156 = (i8)(intptr_t)(ws+412);
	*(i4*)(intptr_t)v2156 = v2155;

	i4 v2157 = (i4)+10;
	i8 v2158 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2158 = v2157;

	i1 v2159 = (i1)+0;
	i8 v2160 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2160 = v2159;

	i4 v2161 = (i4)+429496729;
	i8 v2162 = (i8)(intptr_t)(ws+3320);
	*(i4*)(intptr_t)v2162 = v2161;

	i1 v2163 = (i1)+5;
	i8 v2164 = (i8)(intptr_t)(ws+3324);
	*(i1*)(intptr_t)v2164 = v2163;

	i8 v2165 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2165)();

	i1 v2166 = *(i1*)(intptr_t)(ws+3336);
	i8 v2167 = (i8)(intptr_t)(ws+3327);
	*(i1*)(intptr_t)v2167 = v2166;

	i8 v2168 = (i8)(intptr_t)(ws+3327);
	i1 v2169 = *(i1*)(intptr_t)v2168;
	i8 v2170 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v2170 = v2169;

	i8 v2171 = (i8)(intptr_t)(ws+3328);
	i1 v2172 = *(i1*)(intptr_t)v2171;
	i1 v2173 = (i1)+48;
	if (v2172==v2173) goto c01_020f; else goto c01_0210;

c01_020f:;

	i8 v2174 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2174)();

	i1 v2175 = *(i1*)(intptr_t)(ws+3336);
	i8 v2176 = (i8)(intptr_t)(ws+3329);
	*(i1*)(intptr_t)v2176 = v2175;

	i8 v2177 = (i8)(intptr_t)(ws+3329);
	i1 v2178 = *(i1*)(intptr_t)v2177;
	i8 v2179 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v2179 = v2178;

	i8 v2180 = (i8)(intptr_t)(ws+3328);
	i1 v2181 = *(i1*)(intptr_t)v2180;

	if (v2181 != (i1)(+98)) goto c01_0212;

	i4 v2182 = (i4)+2;
	i8 v2183 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2183 = v2182;

	i4 v2184 = (i4)+2147483647;
	i8 v2185 = (i8)(intptr_t)(ws+3320);
	*(i4*)(intptr_t)v2185 = v2184;

	i1 v2186 = (i1)+1;
	i8 v2187 = (i8)(intptr_t)(ws+3324);
	*(i1*)(intptr_t)v2187 = v2186;

	goto c01_0211;

c01_0212:;

	if (v2181 != (i1)(+111)) goto c01_0213;

	i4 v2188 = (i4)+8;
	i8 v2189 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2189 = v2188;

	i4 v2190 = (i4)+536870911;
	i8 v2191 = (i8)(intptr_t)(ws+3320);
	*(i4*)(intptr_t)v2191 = v2190;

	i1 v2192 = (i1)+7;
	i8 v2193 = (i8)(intptr_t)(ws+3324);
	*(i1*)(intptr_t)v2193 = v2192;

	goto c01_0211;

c01_0213:;

	if (v2181 != (i1)(+100)) goto c01_0214;

	i4 v2194 = (i4)+10;
	i8 v2195 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2195 = v2194;

	goto c01_0211;

c01_0214:;

	if (v2181 != (i1)(+120)) goto c01_0215;

	i4 v2196 = (i4)+16;
	i8 v2197 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v2197 = v2196;

	i4 v2198 = (i4)+268435455;
	i8 v2199 = (i8)(intptr_t)(ws+3320);
	*(i4*)(intptr_t)v2199 = v2198;

	i1 v2200 = (i1)+15;
	i8 v2201 = (i8)(intptr_t)(ws+3324);
	*(i1*)(intptr_t)v2201 = v2200;

	goto c01_0211;

c01_0215:;

	i1 v2202 = (i1)+1;
	i8 v2203 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2203 = v2202;

	i8 v2204 = (i8)(intptr_t)(ws+3328);
	i1 v2205 = *(i1*)(intptr_t)v2204;
	i8 v2206 = (i8)(intptr_t)(ws+280);
	*(i1*)(intptr_t)v2206 = v2205;

	i8 v2207 = (i8)(intptr_t)(ws+3328);
	i1 v2208 = *(i1*)(intptr_t)v2207;
	*(i1*)(intptr_t)(ws+3336) = v2208;
	i8 v2209 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2209)();

	i1 v2210 = *(i1*)(intptr_t)(ws+3338);
	i8 v2211 = (i8)(intptr_t)(ws+3326);
	*(i1*)(intptr_t)v2211 = v2210;

	i1 v2212 = *(i1*)(intptr_t)(ws+3337);
	i8 v2213 = (i8)(intptr_t)(ws+3325);
	*(i1*)(intptr_t)v2213 = v2212;

	i8 v2214 = (i8)(intptr_t)(ws+3325);
	i1 v2215 = *(i1*)(intptr_t)v2214;
	i1 v2216 = (0U+v2215)&(i1)(+32);
	i1 v2217 = (i1)+0;
	if (v2216==v2217) goto c01_0219; else goto c01_021a;

c01_0219:;

	return;

c01_021a:;

c01_0216:;

c01_0211:;


	goto c01_020c;

c01_0210:;

	i8 v2218 = (i8)(intptr_t)(ws+3328);
	i1 v2219 = *(i1*)(intptr_t)v2218;
	i8 v2220 = (i8)(intptr_t)(ws+280);
	*(i1*)(intptr_t)v2220 = v2219;

c01_020c:;

c01_021b:;

	i8 v2221 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2221)();

	i1 v2222 = *(i1*)(intptr_t)(ws+3336);
	i8 v2223 = (i8)(intptr_t)(ws+3330);
	*(i1*)(intptr_t)v2223 = v2222;

	i8 v2224 = (i8)(intptr_t)(ws+3330);
	i1 v2225 = *(i1*)(intptr_t)v2224;
	*(i1*)(intptr_t)(ws+3336) = v2225;
	i8 v2226 = (i8)(intptr_t)(f27_ToLower);

	((void(*)(void))(intptr_t)v2226)();

	i1 v2227 = *(i1*)(intptr_t)(ws+3337);
	i8 v2228 = (i8)(intptr_t)(ws+3331);
	*(i1*)(intptr_t)v2228 = v2227;

	i8 v2229 = (i8)(intptr_t)(ws+3331);
	i1 v2230 = *(i1*)(intptr_t)v2229;
	i8 v2231 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v2231 = v2230;

	i8 v2232 = (i8)(intptr_t)(ws+3328);
	i1 v2233 = *(i1*)(intptr_t)v2232;
	i1 v2234 = (i1)+95;
	if (v2233==v2234) goto c01_0220; else goto c01_0221;

c01_0220:;

	goto c01_021b;

c01_0221:;

c01_021d:;

	i8 v2235 = (i8)(intptr_t)(ws+3328);
	i1 v2236 = *(i1*)(intptr_t)v2235;
	*(i1*)(intptr_t)(ws+3336) = v2236;
	i8 v2237 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2237)();

	i1 v2238 = *(i1*)(intptr_t)(ws+3338);
	i8 v2239 = (i8)(intptr_t)(ws+3326);
	*(i1*)(intptr_t)v2239 = v2238;

	i1 v2240 = *(i1*)(intptr_t)(ws+3337);
	i8 v2241 = (i8)(intptr_t)(ws+3325);
	*(i1*)(intptr_t)v2241 = v2240;

	i8 v2242 = (i8)(intptr_t)(ws+3325);
	i1 v2243 = *(i1*)(intptr_t)v2242;
	i1 v2244 = (0U+v2243)&(i1)(+32);
	i1 v2245 = (i1)+0;
	if (v2244==v2245) goto c01_0225; else goto c01_0226;

c01_0225:;

	i8 v2246 = (i8)(intptr_t)(ws+3328);
	i1 v2247 = *(i1*)(intptr_t)v2246;
	i8 v2248 = (i8)(intptr_t)(ws+280);
	*(i1*)(intptr_t)v2248 = v2247;

	goto c01_021c;

c01_0226:;

c01_0222:;

	i8 v2249 = (i8)(intptr_t)(ws+3328);
	i1 v2250 = *(i1*)(intptr_t)v2249;
	i1 v2251 = (i1)+97;
	if (v2250<v2251) goto c01_022b; else goto c01_022a;

c01_022a:;

	i8 v2252 = (i8)(intptr_t)(ws+3328);
	i1 v2253 = *(i1*)(intptr_t)v2252;
	i1 v2254 = (0U+v2253)+(i1)(-87);
	i8 v2255 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v2255 = v2254;

	goto c01_0227;

c01_022b:;

	i8 v2256 = (i8)(intptr_t)(ws+3328);
	i1 v2257 = *(i1*)(intptr_t)v2256;
	i1 v2258 = (0U+v2257)+(i1)(-48);
	i8 v2259 = (i8)(intptr_t)(ws+3328);
	*(i1*)(intptr_t)v2259 = v2258;

c01_0227:;

	i8 v2260 = (i8)(intptr_t)(ws+3328);
	i1 v2261 = *(i1*)(intptr_t)v2260;
	i8 v2262 = (i8)(intptr_t)(ws+3312);
	i4 v2263 = *(i4*)(intptr_t)v2262;
	i1 v2264 = (s1)(s4)v2263;
	if (v2261<v2264) goto c01_0230; else goto c01_022f;

c01_022f:;

	i8 v2265 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2265)();

	i8 v2266 = (i8)(intptr_t)c01_s003d;
	*(i8*)(intptr_t)(ws+3752) = v2266;
	i8 v2267 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2267)();

	i8 v2268 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2268)();

c01_0230:;

c01_022c:;

	i8 v2269 = (i8)(intptr_t)(ws+3320);
	i4 v2270 = *(i4*)(intptr_t)v2269;
	i8 v2271 = (i8)(intptr_t)(ws+412);
	i4 v2272 = *(i4*)(intptr_t)v2271;
	if (v2270<v2272) goto c01_0238; else goto c01_023a;

c01_023a:;

	i8 v2273 = (i8)(intptr_t)(ws+412);
	i4 v2274 = *(i4*)(intptr_t)v2273;
	i8 v2275 = (i8)(intptr_t)(ws+3320);
	i4 v2276 = *(i4*)(intptr_t)v2275;
	if (v2274==v2276) goto c01_023b; else goto c01_0239;

c01_023b:;

	i8 v2277 = (i8)(intptr_t)(ws+3324);
	i1 v2278 = *(i1*)(intptr_t)v2277;
	i8 v2279 = (i8)(intptr_t)(ws+3328);
	i1 v2280 = *(i1*)(intptr_t)v2279;
	if (v2278<v2280) goto c01_0238; else goto c01_0239;

c01_0238:;

	i8 v2281 = (i8)(intptr_t)c01_s003e;
	*(i8*)(intptr_t)(ws+3704) = v2281;
	i8 v2282 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v2282)();

c01_0239:;

c01_0231:;

	i8 v2283 = (i8)(intptr_t)(ws+412);
	i4 v2284 = *(i4*)(intptr_t)v2283;
	i8 v2285 = (i8)(intptr_t)(ws+3312);
	i4 v2286 = *(i4*)(intptr_t)v2285;
	i4 v2287 = (0U+v2284)*v2286;
	i8 v2288 = (i8)(intptr_t)(ws+3328);
	i1 v2289 = *(i1*)(intptr_t)v2288;
	i4 v2290 = v2289;
	i4 v2291 = (0U+v2287)+v2290;
	i8 v2292 = (i8)(intptr_t)(ws+412);
	*(i4*)(intptr_t)v2292 = v2291;

	i1 v2293 = (i1)+1;
	i8 v2294 = (i8)(intptr_t)(ws+3316);
	*(i1*)(intptr_t)v2294 = v2293;

	goto c01_021b;

c01_021c:;

	i8 v2295 = (i8)(intptr_t)(ws+3316);
	i1 v2296 = *(i1*)(intptr_t)v2295;
	i1 v2297 = (i1)+0;
	if (v2296==v2297) goto c01_023f; else goto c01_0240;

c01_023f:;

	i8 v2298 = (i8)(intptr_t)c01_s003f;
	*(i8*)(intptr_t)(ws+3704) = v2298;
	i8 v2299 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v2299)();

c01_0240:;

c01_023c:;

}
	void f75_StartError(void);
const i1 c01_s0040[] = { 0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// lexer_i_malformed workspace at ws+3328 length ws+8
void f91_lexer_i_malformed(void) {

	i8 v2300 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2300)();

	i8 v2301 = (i8)(intptr_t)c01_s0040;
	*(i8*)(intptr_t)(ws+3752) = v2301;
	i8 v2302 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2302)();

	i8 v2303 = (i8)(intptr_t)(ws+3328);
	i8 v2304 = *(i8*)(intptr_t)v2303;
	*(i8*)(intptr_t)(ws+3752) = v2304;
	i8 v2305 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2305)();

	i8 v2306 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2306)();

}
	void f85_lexer_i_getchar(void);
const i1 c01_s0041[] = { 0x65,0x73,0x63,0x61,0x70,0x65,0 };
	void f91_lexer_i_malformed(void);

// lexer_i_get_escaped workspace at ws+3320 length ws+2
void f92_lexer_i_get_escaped(void) {

	i8 v2307 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2307)();

	i1 v2308 = *(i1*)(intptr_t)(ws+3336);
	i8 v2309 = (i8)(intptr_t)(ws+3321);
	*(i1*)(intptr_t)v2309 = v2308;

	i8 v2310 = (i8)(intptr_t)(ws+3321);
	i1 v2311 = *(i1*)(intptr_t)v2310;
	i8 v2312 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2312 = v2311;

	i8 v2313 = (i8)(intptr_t)(ws+3320);
	i1 v2314 = *(i1*)(intptr_t)v2313;

	if (v2314 != (i1)(+110)) goto c01_0242;

	i1 v2315 = (i1)+10;
	i8 v2316 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2316 = v2315;

	goto c01_0241;

c01_0242:;

	if (v2314 != (i1)(+114)) goto c01_0243;

	i1 v2317 = (i1)+13;
	i8 v2318 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2318 = v2317;

	goto c01_0241;

c01_0243:;

	if (v2314 != (i1)(+116)) goto c01_0244;

	i1 v2319 = (i1)+9;
	i8 v2320 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2320 = v2319;

	goto c01_0241;

c01_0244:;

	if (v2314 != (i1)(+101)) goto c01_0245;

	i1 v2321 = (i1)+27;
	i8 v2322 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2322 = v2321;

	goto c01_0241;

c01_0245:;

	if (v2314 != (i1)(+92)) goto c01_0246;

	i1 v2323 = (i1)+92;
	i8 v2324 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2324 = v2323;

	goto c01_0241;

c01_0246:;

	if (v2314 != (i1)(+39)) goto c01_0247;

	i1 v2325 = (i1)+39;
	i8 v2326 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2326 = v2325;

	goto c01_0241;

c01_0247:;

	if (v2314 != (i1)(+34)) goto c01_0248;

	i1 v2327 = (i1)+34;
	i8 v2328 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2328 = v2327;

	goto c01_0241;

c01_0248:;

	if (v2314 != (i1)(+48)) goto c01_0249;

	i1 v2329 = (i1)+0;
	i8 v2330 = (i8)(intptr_t)(ws+3320);
	*(i1*)(intptr_t)v2330 = v2329;

	goto c01_0241;

c01_0249:;

	i8 v2331 = (i8)(intptr_t)c01_s0041;
	*(i8*)(intptr_t)(ws+3328) = v2331;
	i8 v2332 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2332)();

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

// lexer_i_read_string workspace at ws+3312 length ws+3
void f93_lexer_i_read_string(void) {

	i1 v2333 = (i1)+0;
	i8 v2334 = (i8)(intptr_t)(ws+409);
	*(i1*)(intptr_t)v2334 = v2333;

c01_024a:;

	i8 v2335 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2335)();

	i1 v2336 = *(i1*)(intptr_t)(ws+3336);
	i8 v2337 = (i8)(intptr_t)(ws+3312);
	*(i1*)(intptr_t)v2337 = v2336;

	i8 v2338 = (i8)(intptr_t)(ws+3312);
	i1 v2339 = *(i1*)(intptr_t)v2338;
	i8 v2340 = (i8)(intptr_t)(ws+3313);
	*(i1*)(intptr_t)v2340 = v2339;

	i8 v2341 = (i8)(intptr_t)(ws+3313);
	i1 v2342 = *(i1*)(intptr_t)v2341;
	i1 v2343 = (i1)+32;
	if (v2342<v2343) goto c01_024f; else goto c01_0250;

c01_024f:;

	i8 v2344 = (i8)(intptr_t)c01_s0042;
	*(i8*)(intptr_t)(ws+3328) = v2344;
	i8 v2345 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2345)();

c01_0250:;

c01_024c:;

	i8 v2346 = (i8)(intptr_t)(ws+3313);
	i1 v2347 = *(i1*)(intptr_t)v2346;

	if (v2347 != (i1)(+34)) goto c01_0252;

	goto c01_024b;

c01_0252:;

	if (v2347 != (i1)(+92)) goto c01_0253;

	i8 v2348 = (i8)(intptr_t)(f92_lexer_i_get_escaped);

	((void(*)(void))(intptr_t)v2348)();

	i1 v2349 = *(i1*)(intptr_t)(ws+3320);
	i8 v2350 = (i8)(intptr_t)(ws+3314);
	*(i1*)(intptr_t)v2350 = v2349;

	i8 v2351 = (i8)(intptr_t)(ws+3314);
	i1 v2352 = *(i1*)(intptr_t)v2351;
	i8 v2353 = (i8)(intptr_t)(ws+3313);
	*(i1*)(intptr_t)v2353 = v2352;

c01_0253:;

c01_0251:;


	i8 v2354 = (i8)(intptr_t)(ws+3313);
	i1 v2355 = *(i1*)(intptr_t)v2354;
	i8 v2356 = (i8)(intptr_t)(ws+281);
	i8 v2357 = (i8)(intptr_t)(ws+409);
	i1 v2358 = *(i1*)(intptr_t)v2357;
	i8 v2359 = v2358;
	i8 v2360 = (0U+v2356)+v2359;
	*(i1*)(intptr_t)v2360 = v2355;

	i8 v2361 = (i8)(intptr_t)(ws+409);
	i1 v2362 = *(i1*)(intptr_t)v2361;
	i1 v2363 = (0U+v2362)+(i1)(+1);
	i8 v2364 = (i8)(intptr_t)(ws+409);
	*(i1*)(intptr_t)v2364 = v2363;

	i8 v2365 = (i8)(intptr_t)(ws+409);
	i1 v2366 = *(i1*)(intptr_t)v2365;
	i1 v2367 = (i1)+128;
	if (v2366==v2367) goto c01_0257; else goto c01_0258;

c01_0257:;

	i8 v2368 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v2368)();

	i8 v2369 = (i8)(intptr_t)c01_s0043;
	*(i8*)(intptr_t)(ws+3752) = v2369;
	i8 v2370 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2370)();

	i8 v2371 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v2371)();

c01_0258:;

c01_0254:;

	goto c01_024a;

c01_024b:;

	i1 v2372 = (i1)+0;
	i8 v2373 = (i8)(intptr_t)(ws+281);
	i8 v2374 = (i8)(intptr_t)(ws+409);
	i1 v2375 = *(i1*)(intptr_t)v2374;
	i8 v2376 = v2375;
	i8 v2377 = (0U+v2373)+v2376;
	*(i1*)(intptr_t)v2377 = v2372;

}
const i1 c01_s0044[] = { 0x63,0x68,0x61,0x72,0x61,0x63,0x74,0x65,0x72,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0 };
	void f91_lexer_i_malformed(void);

// malformed workspace at ws+3304 length ws+0
void f95_malformed(void) {

	i8 v2378 = (i8)(intptr_t)c01_s0044;
	*(i8*)(intptr_t)(ws+3328) = v2378;
	i8 v2379 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2379)();

}
	void f85_lexer_i_getchar(void);
	void f95_malformed(void);
	void f92_lexer_i_get_escaped(void);
	void f85_lexer_i_getchar(void);
	void f95_malformed(void);

// lexer_i_read_char workspace at ws+3296 length ws+4
void f94_lexer_i_read_char(void) {


	i8 v2380 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2380)();

	i1 v2381 = *(i1*)(intptr_t)(ws+3336);
	i8 v2382 = (i8)(intptr_t)(ws+3296);
	*(i1*)(intptr_t)v2382 = v2381;

	i8 v2383 = (i8)(intptr_t)(ws+3296);
	i1 v2384 = *(i1*)(intptr_t)v2383;
	i8 v2385 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v2385 = v2384;

	i8 v2386 = (i8)(intptr_t)(ws+3297);
	i1 v2387 = *(i1*)(intptr_t)v2386;
	i1 v2388 = (i1)+32;
	if (v2387<v2388) goto c01_025e; else goto c01_0260;

c01_0260:;

	i8 v2389 = (i8)(intptr_t)(ws+3297);
	i1 v2390 = *(i1*)(intptr_t)v2389;
	i1 v2391 = (i1)+39;
	if (v2390==v2391) goto c01_025e; else goto c01_025f;

c01_025e:;

	i8 v2392 = (i8)(intptr_t)(f95_malformed);

	((void(*)(void))(intptr_t)v2392)();

c01_025f:;

c01_0259:;

	i8 v2393 = (i8)(intptr_t)(ws+3297);
	i1 v2394 = *(i1*)(intptr_t)v2393;
	i1 v2395 = (i1)+92;
	if (v2394==v2395) goto c01_0264; else goto c01_0265;

c01_0264:;

	i8 v2396 = (i8)(intptr_t)(f92_lexer_i_get_escaped);

	((void(*)(void))(intptr_t)v2396)();

	i1 v2397 = *(i1*)(intptr_t)(ws+3320);
	i8 v2398 = (i8)(intptr_t)(ws+3298);
	*(i1*)(intptr_t)v2398 = v2397;

	i8 v2399 = (i8)(intptr_t)(ws+3298);
	i1 v2400 = *(i1*)(intptr_t)v2399;
	i8 v2401 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v2401 = v2400;

c01_0265:;

c01_0261:;

	i8 v2402 = (i8)(intptr_t)(ws+3297);
	i1 v2403 = *(i1*)(intptr_t)v2402;
	i4 v2404 = v2403;
	i8 v2405 = (i8)(intptr_t)(ws+412);
	*(i4*)(intptr_t)v2405 = v2404;

	i8 v2406 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2406)();

	i1 v2407 = *(i1*)(intptr_t)(ws+3336);
	i8 v2408 = (i8)(intptr_t)(ws+3299);
	*(i1*)(intptr_t)v2408 = v2407;

	i8 v2409 = (i8)(intptr_t)(ws+3299);
	i1 v2410 = *(i1*)(intptr_t)v2409;
	i8 v2411 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v2411 = v2410;

	i8 v2412 = (i8)(intptr_t)(ws+3297);
	i1 v2413 = *(i1*)(intptr_t)v2412;
	i1 v2414 = (i1)+39;
	if (v2413==v2414) goto c01_026a; else goto c01_0269;

c01_0269:;

	i8 v2415 = (i8)(intptr_t)(f95_malformed);

	((void(*)(void))(intptr_t)v2415)();

c01_026a:;

c01_0266:;

}
const i1 c01_s0045[] = { 0x69,0x6e,0x63,0x6c,0x75,0x64,0x65,0x20,0x64,0x69,0x72,0x65,0x63,0x74,0x69,0x76,0x65,0 };
	void f91_lexer_i_malformed(void);

// malformed_include workspace at ws+3304 length ws+0
void f97_malformed_include(void) {

	i8 v2416 = (i8)(intptr_t)c01_s0045;
	*(i8*)(intptr_t)(ws+3328) = v2416;
	i8 v2417 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2417)();

}
	void f87_lexer_i_skipwhitespace(void);
	void f85_lexer_i_getchar(void);
	void f97_malformed_include(void);
	void f93_lexer_i_read_string(void);
	void f87_lexer_i_skipwhitespace(void);
	void f85_lexer_i_getchar(void);
	void f97_malformed_include(void);
	void f82_LexerIncludeFile(void);

// lexer_i_include workspace at ws+3296 length ws+3
void f96_lexer_i_include(void) {


	i8 v2418 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2418)();

	i8 v2419 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2419)();

	i1 v2420 = *(i1*)(intptr_t)(ws+3336);
	i8 v2421 = (i8)(intptr_t)(ws+3296);
	*(i1*)(intptr_t)v2421 = v2420;

	i8 v2422 = (i8)(intptr_t)(ws+3296);
	i1 v2423 = *(i1*)(intptr_t)v2422;
	i8 v2424 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v2424 = v2423;

	i8 v2425 = (i8)(intptr_t)(ws+3297);
	i1 v2426 = *(i1*)(intptr_t)v2425;
	i1 v2427 = (i1)+34;
	if (v2426==v2427) goto c01_026f; else goto c01_026e;

c01_026e:;

	i8 v2428 = (i8)(intptr_t)(f97_malformed_include);

	((void(*)(void))(intptr_t)v2428)();

c01_026f:;

c01_026b:;

	i8 v2429 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2429)();

	i8 v2430 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2430)();

	i8 v2431 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2431)();

	i1 v2432 = *(i1*)(intptr_t)(ws+3336);
	i8 v2433 = (i8)(intptr_t)(ws+3298);
	*(i1*)(intptr_t)v2433 = v2432;

	i8 v2434 = (i8)(intptr_t)(ws+3298);
	i1 v2435 = *(i1*)(intptr_t)v2434;
	i8 v2436 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v2436 = v2435;

	i8 v2437 = (i8)(intptr_t)(ws+3297);
	i1 v2438 = *(i1*)(intptr_t)v2437;
	i1 v2439 = (i1)+59;
	if (v2438==v2439) goto c01_0274; else goto c01_0273;

c01_0273:;

	i8 v2440 = (i8)(intptr_t)(f97_malformed_include);

	((void(*)(void))(intptr_t)v2440)();

c01_0274:;

c01_0270:;

	i8 v2441 = (i8)(intptr_t)(ws+281);
	*(i8*)(intptr_t)(ws+3304) = v2441;
	i8 v2442 = (i8)(intptr_t)(f82_LexerIncludeFile);

	((void(*)(void))(intptr_t)v2442)();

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

// lexer_i_line_directive workspace at ws+3296 length ws+16
void f98_lexer_i_line_directive(void) {

	i8 v2443 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2443)();

	i8 v2444 = (i8)(intptr_t)(f90_lexer_i_read_number);

	((void(*)(void))(intptr_t)v2444)();

	i8 v2445 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2445)();

	i8 v2446 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2446)();

	i1 v2447 = *(i1*)(intptr_t)(ws+3336);
	i8 v2448 = (i8)(intptr_t)(ws+3296);
	*(i1*)(intptr_t)v2448 = v2447;

	i8 v2449 = (i8)(intptr_t)(ws+3296);
	i1 v2450 = *(i1*)(intptr_t)v2449;
	i8 v2451 = (i8)(intptr_t)(ws+3297);
	*(i1*)(intptr_t)v2451 = v2450;

	i8 v2452 = (i8)(intptr_t)(ws+3297);
	i1 v2453 = *(i1*)(intptr_t)v2452;
	i1 v2454 = (i1)+34;
	if (v2453==v2454) goto c01_0279; else goto c01_0278;

c01_0278:;

	i8 v2455 = (i8)(intptr_t)c01_s0046;
	*(i8*)(intptr_t)(ws+3328) = v2455;
	i8 v2456 = (i8)(intptr_t)(f91_lexer_i_malformed);

	((void(*)(void))(intptr_t)v2456)();

c01_0279:;

c01_0275:;

	i8 v2457 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2457)();

	i8 v2458 = (i8)(intptr_t)(ws+412);
	i4 v2459 = *(i4*)(intptr_t)v2458;
	i2 v2460 = (s2)(s4)v2459;
	i8 v2461 = (i8)(intptr_t)(ws+272);
	i8 v2462 = *(i8*)(intptr_t)v2461;
	i8 v2463 = (0U+v2462)+(i8)(+16);
	*(i2*)(intptr_t)v2463 = v2460;

	i8 v2464 = (i8)(intptr_t)(ws+272);
	i8 v2465 = *(i8*)(intptr_t)v2464;
	i8 v2466 = (0U+v2465)+(i8)(+8);
	i8 v2467 = *(i8*)(intptr_t)v2466;
	*(i8*)(intptr_t)(ws+3720) = v2467;
	i8 v2468 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2468)();

	i8 v2469 = (i8)(intptr_t)(ws+281);
	*(i8*)(intptr_t)(ws+3480) = v2469;
	i8 v2470 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v2470)();

	i8 v2471 = *(i8*)(intptr_t)(ws+3488);
	i8 v2472 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v2472 = v2471;

	i8 v2473 = (i8)(intptr_t)(ws+3304);
	i8 v2474 = *(i8*)(intptr_t)v2473;
	i8 v2475 = (i8)(intptr_t)(ws+272);
	i8 v2476 = *(i8*)(intptr_t)v2475;
	i8 v2477 = (0U+v2476)+(i8)(+8);
	*(i8*)(intptr_t)v2477 = v2474;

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

// LexerReadToken workspace at ws+3280 length ws+12
void f83_LexerReadToken(void) {














c01_027a:;

	i8 v2478 = (i8)(intptr_t)(f87_lexer_i_skipwhitespace);

	((void(*)(void))(intptr_t)v2478)();

	i8 v2479 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2479)();

	i1 v2480 = *(i1*)(intptr_t)(ws+3336);
	i8 v2481 = (i8)(intptr_t)(ws+3281);
	*(i1*)(intptr_t)v2481 = v2480;

	i8 v2482 = (i8)(intptr_t)(ws+3281);
	i1 v2483 = *(i1*)(intptr_t)v2482;
	i8 v2484 = (i8)(intptr_t)(ws+3282);
	*(i1*)(intptr_t)v2484 = v2483;

	i8 v2485 = (i8)(intptr_t)(ws+3282);
	i1 v2486 = *(i1*)(intptr_t)v2485;
	i1 v2487 = (i1)+35;
	if (v2486==v2487) goto c01_027f; else goto c01_0280;

c01_027f:;

	i1 v2488 = (i1)+0;
	i8 v2489 = (i8)(intptr_t)(ws+409);
	*(i1*)(intptr_t)v2489 = v2488;

	i8 v2490 = (i8)(intptr_t)(f88_lexer_i_read_identifier);

	((void(*)(void))(intptr_t)v2490)();

	i8 v2491 = (i8)(intptr_t)(ws+281);
	*(i8*)(intptr_t)(ws+3576) = v2491;
	i8 v2492 = (i8)(intptr_t)c01_s0047;
	*(i8*)(intptr_t)(ws+3584) = v2492;
	i8 v2493 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v2493)();

	i1 v2494 = *(i1*)(intptr_t)(ws+3592);
	i8 v2495 = (i8)(intptr_t)(ws+3283);
	*(i1*)(intptr_t)v2495 = v2494;

	i8 v2496 = (i8)(intptr_t)(ws+3283);
	i1 v2497 = *(i1*)(intptr_t)v2496;
	i1 v2498 = (i1)+0;
	if (v2497==v2498) goto c01_0284; else goto c01_0285;

c01_0284:;

	i8 v2499 = (i8)(intptr_t)(f98_lexer_i_line_directive);

	((void(*)(void))(intptr_t)v2499)();

c01_0285:;

c01_0281:;

c01_0286:;

	i8 v2500 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2500)();

	i1 v2501 = *(i1*)(intptr_t)(ws+3336);
	i8 v2502 = (i8)(intptr_t)(ws+3284);
	*(i1*)(intptr_t)v2502 = v2501;

	i8 v2503 = (i8)(intptr_t)(ws+3284);
	i1 v2504 = *(i1*)(intptr_t)v2503;
	i8 v2505 = (i8)(intptr_t)(ws+3282);
	*(i1*)(intptr_t)v2505 = v2504;

	i8 v2506 = (i8)(intptr_t)(ws+3282);
	i1 v2507 = *(i1*)(intptr_t)v2506;
	i1 v2508 = (i1)+10;
	if (v2507==v2508) goto c01_028f; else goto c01_0292;

c01_0292:;

	i8 v2509 = (i8)(intptr_t)(ws+3282);
	i1 v2510 = *(i1*)(intptr_t)v2509;
	i1 v2511 = (i1)+13;
	if (v2510==v2511) goto c01_028f; else goto c01_0291;

c01_0291:;

	i8 v2512 = (i8)(intptr_t)(ws+3282);
	i1 v2513 = *(i1*)(intptr_t)v2512;
	i1 v2514 = (i1)+0;
	if (v2513==v2514) goto c01_028f; else goto c01_0290;

c01_028f:;

	i8 v2515 = (i8)(intptr_t)(ws+3282);
	i1 v2516 = *(i1*)(intptr_t)v2515;
	i8 v2517 = (i8)(intptr_t)(ws+280);
	*(i1*)(intptr_t)v2517 = v2516;

	goto c01_0287;

c01_0290:;

c01_0288:;

	goto c01_0286;

c01_0287:;

	goto c01_027a;

c01_0280:;

c01_027c:;

	i8 v2518 = (i8)(intptr_t)(ws+3282);
	i1 v2519 = *(i1*)(intptr_t)v2518;

	if (v2519 != (i1)(+0)) goto c01_0294;

	i1 v2520 = (i1)+0;
	i8 v2521 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2521 = v2520;

	goto c01_0293;

c01_0294:;

	if (v2519 != (i1)(+58)) goto c01_0295;

	i8 v2522 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2522)();

	i1 v2523 = *(i1*)(intptr_t)(ws+3336);
	i8 v2524 = (i8)(intptr_t)(ws+3285);
	*(i1*)(intptr_t)v2524 = v2523;

	i8 v2525 = (i8)(intptr_t)(ws+3285);
	i1 v2526 = *(i1*)(intptr_t)v2525;
	i8 v2527 = (i8)(intptr_t)(ws+3282);
	*(i1*)(intptr_t)v2527 = v2526;

	i8 v2528 = (i8)(intptr_t)(ws+3282);
	i1 v2529 = *(i1*)(intptr_t)v2528;
	i1 v2530 = (i1)+61;
	if (v2529==v2530) goto c01_0299; else goto c01_029a;

c01_0299:;

	i1 v2531 = (i1)+2;
	i8 v2532 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2532 = v2531;

	goto c01_0296;

c01_029a:;

	i8 v2533 = (i8)(intptr_t)(ws+3282);
	i1 v2534 = *(i1*)(intptr_t)v2533;
	i8 v2535 = (i8)(intptr_t)(ws+280);
	*(i1*)(intptr_t)v2535 = v2534;

	i1 v2536 = (i1)+6;
	i8 v2537 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2537 = v2536;

c01_0296:;

	goto c01_0293;

c01_0295:;

	if (v2519 != (i1)(+60)) goto c01_029b;

	i8 v2538 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2538)();

	i1 v2539 = *(i1*)(intptr_t)(ws+3336);
	i8 v2540 = (i8)(intptr_t)(ws+3286);
	*(i1*)(intptr_t)v2540 = v2539;

	i8 v2541 = (i8)(intptr_t)(ws+3286);
	i1 v2542 = *(i1*)(intptr_t)v2541;
	i8 v2543 = (i8)(intptr_t)(ws+3282);
	*(i1*)(intptr_t)v2543 = v2542;

	i8 v2544 = (i8)(intptr_t)(ws+3282);
	i1 v2545 = *(i1*)(intptr_t)v2544;

	if (v2545 != (i1)(+60)) goto c01_029d;

	i1 v2546 = (i1)+57;
	i8 v2547 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2547 = v2546;

	goto c01_029c;

c01_029d:;

	if (v2545 != (i1)(+61)) goto c01_029e;

	i1 v2548 = (i1)+52;
	i8 v2549 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2549 = v2548;

	goto c01_029c;

c01_029e:;

	i8 v2550 = (i8)(intptr_t)(ws+3282);
	i1 v2551 = *(i1*)(intptr_t)v2550;
	i8 v2552 = (i8)(intptr_t)(ws+280);
	*(i1*)(intptr_t)v2552 = v2551;

	i1 v2553 = (i1)+51;
	i8 v2554 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2554 = v2553;

c01_029c:;


	goto c01_0293;

c01_029b:;

	if (v2519 != (i1)(+61)) goto c01_029f;

	i8 v2555 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2555)();

	i1 v2556 = *(i1*)(intptr_t)(ws+3336);
	i8 v2557 = (i8)(intptr_t)(ws+3287);
	*(i1*)(intptr_t)v2557 = v2556;

	i8 v2558 = (i8)(intptr_t)(ws+3287);
	i1 v2559 = *(i1*)(intptr_t)v2558;
	i8 v2560 = (i8)(intptr_t)(ws+3282);
	*(i1*)(intptr_t)v2560 = v2559;

	i8 v2561 = (i8)(intptr_t)(ws+3282);
	i1 v2562 = *(i1*)(intptr_t)v2561;
	i1 v2563 = (i1)+61;
	if (v2562==v2563) goto c01_02a3; else goto c01_02a4;

c01_02a3:;

	i1 v2564 = (i1)+55;
	i8 v2565 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2565 = v2564;

	goto c01_02a0;

c01_02a4:;

	i8 v2566 = (i8)(intptr_t)(ws+3282);
	i1 v2567 = *(i1*)(intptr_t)v2566;
	*(i1*)(intptr_t)(ws+3296) = v2567;
	i8 v2568 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2568)();

c01_02a0:;

	goto c01_0293;

c01_029f:;

	if (v2519 != (i1)(+33)) goto c01_02a5;

	i8 v2569 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2569)();

	i1 v2570 = *(i1*)(intptr_t)(ws+3336);
	i8 v2571 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v2571 = v2570;

	i8 v2572 = (i8)(intptr_t)(ws+3288);
	i1 v2573 = *(i1*)(intptr_t)v2572;
	i8 v2574 = (i8)(intptr_t)(ws+3282);
	*(i1*)(intptr_t)v2574 = v2573;

	i8 v2575 = (i8)(intptr_t)(ws+3282);
	i1 v2576 = *(i1*)(intptr_t)v2575;
	i1 v2577 = (i1)+61;
	if (v2576==v2577) goto c01_02a9; else goto c01_02aa;

c01_02a9:;

	i1 v2578 = (i1)+56;
	i8 v2579 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2579 = v2578;

	goto c01_02a6;

c01_02aa:;

	i8 v2580 = (i8)(intptr_t)(ws+3282);
	i1 v2581 = *(i1*)(intptr_t)v2580;
	*(i1*)(intptr_t)(ws+3296) = v2581;
	i8 v2582 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2582)();

c01_02a6:;

	goto c01_0293;

c01_02a5:;

	if (v2519 != (i1)(+62)) goto c01_02ab;

	i8 v2583 = (i8)(intptr_t)(f85_lexer_i_getchar);

	((void(*)(void))(intptr_t)v2583)();

	i1 v2584 = *(i1*)(intptr_t)(ws+3336);
	i8 v2585 = (i8)(intptr_t)(ws+3289);
	*(i1*)(intptr_t)v2585 = v2584;

	i8 v2586 = (i8)(intptr_t)(ws+3289);
	i1 v2587 = *(i1*)(intptr_t)v2586;
	i8 v2588 = (i8)(intptr_t)(ws+3282);
	*(i1*)(intptr_t)v2588 = v2587;

	i8 v2589 = (i8)(intptr_t)(ws+3282);
	i1 v2590 = *(i1*)(intptr_t)v2589;

	if (v2590 != (i1)(+62)) goto c01_02ad;

	i1 v2591 = (i1)+58;
	i8 v2592 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2592 = v2591;

	goto c01_02ac;

c01_02ad:;

	if (v2590 != (i1)(+61)) goto c01_02ae;

	i1 v2593 = (i1)+54;
	i8 v2594 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2594 = v2593;

	goto c01_02ac;

c01_02ae:;

	i8 v2595 = (i8)(intptr_t)(ws+3282);
	i1 v2596 = *(i1*)(intptr_t)v2595;
	i8 v2597 = (i8)(intptr_t)(ws+280);
	*(i1*)(intptr_t)v2597 = v2596;

	i1 v2598 = (i1)+53;
	i8 v2599 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2599 = v2598;

c01_02ac:;


	goto c01_0293;

c01_02ab:;

	if (v2519 != (i1)(+34)) goto c01_02af;

	i8 v2600 = (i8)(intptr_t)(f93_lexer_i_read_string);

	((void(*)(void))(intptr_t)v2600)();

	i1 v2601 = (i1)+41;
	i8 v2602 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2602 = v2601;

	goto c01_0293;

c01_02af:;

	if (v2519 != (i1)(+39)) goto c01_02b0;

	i8 v2603 = (i8)(intptr_t)(f94_lexer_i_read_char);

	((void(*)(void))(intptr_t)v2603)();

	i1 v2604 = (i1)+34;
	i8 v2605 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2605 = v2604;

	goto c01_0293;

c01_02b0:;

	i8 v2606 = (i8)(intptr_t)(ws+3282);
	i1 v2607 = *(i1*)(intptr_t)v2606;
	*(i1*)(intptr_t)(ws+3336) = v2607;
	i8 v2608 = (i8)(intptr_t)(f84_lexer_i_ctype);

	((void(*)(void))(intptr_t)v2608)();

	i1 v2609 = *(i1*)(intptr_t)(ws+3338);
	i8 v2610 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2610 = v2609;

	i1 v2611 = *(i1*)(intptr_t)(ws+3337);
	i8 v2612 = (i8)(intptr_t)(ws+3290);
	*(i1*)(intptr_t)v2612 = v2611;

	i8 v2613 = (i8)(intptr_t)(ws+3290);
	i1 v2614 = *(i1*)(intptr_t)v2613;
	i1 v2615 = (0U+v2614)&(i1)(+128);
	i1 v2616 = (i1)+0;
	if (v2615==v2616) goto c01_02b5; else goto c01_02b4;

c01_02b4:;

	goto c01_02b1;

c01_02b5:;

	i8 v2617 = (i8)(intptr_t)(ws+3290);
	i1 v2618 = *(i1*)(intptr_t)v2617;
	i1 v2619 = (0U+v2618)&(i1)(+1);
	i1 v2620 = (i1)+0;
	if (v2619==v2620) goto c01_02b9; else goto c01_02b8;

c01_02b8:;

	i8 v2621 = (i8)(intptr_t)(ws+3282);
	i1 v2622 = *(i1*)(intptr_t)v2621;
	i8 v2623 = (i8)(intptr_t)(ws+280);
	*(i1*)(intptr_t)v2623 = v2622;

	i8 v2624 = (i8)(intptr_t)(f90_lexer_i_read_number);

	((void(*)(void))(intptr_t)v2624)();

	i1 v2625 = (i1)+34;
	i8 v2626 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2626 = v2625;

	goto c01_02b1;

c01_02b9:;

	i8 v2627 = (i8)(intptr_t)(ws+3290);
	i1 v2628 = *(i1*)(intptr_t)v2627;
	i1 v2629 = (0U+v2628)&(i1)(+16);
	i1 v2630 = (i1)+0;
	if (v2629==v2630) goto c01_02bd; else goto c01_02bc;

c01_02bc:;

	i1 v2631 = (i1)+1;
	i8 v2632 = (i8)(intptr_t)(ws+409);
	*(i1*)(intptr_t)v2632 = v2631;

	i8 v2633 = (i8)(intptr_t)(ws+3282);
	i1 v2634 = *(i1*)(intptr_t)v2633;
	i8 v2635 = (i8)(intptr_t)(ws+281);
	*(i1*)(intptr_t)v2635 = v2634;

	i8 v2636 = (i8)(intptr_t)(f88_lexer_i_read_identifier);

	((void(*)(void))(intptr_t)v2636)();

	i8 v2637 = (i8)(intptr_t)(f89_lexer_i_match_keyword);

	((void(*)(void))(intptr_t)v2637)();

	i1 v2638 = *(i1*)(intptr_t)(ws+3296);
	i8 v2639 = (i8)(intptr_t)(ws+3291);
	*(i1*)(intptr_t)v2639 = v2638;

	i8 v2640 = (i8)(intptr_t)(ws+3291);
	i1 v2641 = *(i1*)(intptr_t)v2640;
	i8 v2642 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v2642 = v2641;

	goto c01_02b1;

c01_02bd:;

	i8 v2643 = (i8)(intptr_t)(ws+3282);
	i1 v2644 = *(i1*)(intptr_t)v2643;
	*(i1*)(intptr_t)(ws+3296) = v2644;
	i8 v2645 = (i8)(intptr_t)(f86_lexer_i_unparseable);

	((void(*)(void))(intptr_t)v2645)();

c01_02b1:;

c01_0293:;


	i8 v2646 = (i8)(intptr_t)(ws+3280);
	i1 v2647 = *(i1*)(intptr_t)v2646;
	i1 v2648 = (i1)+255;
	if (v2647==v2648) goto c01_02c1; else goto c01_02c2;

c01_02c1:;

	i8 v2649 = (i8)(intptr_t)(f96_lexer_i_include);

	((void(*)(void))(intptr_t)v2649)();

	goto c01_02be;

c01_02c2:;

	goto c01_027b;

c01_02be:;

	goto c01_027a;

c01_027b:;

}

// CountParameters workspace at ws+3408 length ws+9
void f99_CountParameters(void) {

	i1 v2650 = (i1)+0;
	i8 v2651 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v2651 = v2650;

c01_02c3:;

	i8 v2652 = (i8)(intptr_t)(ws+3408);
	i8 v2653 = *(i8*)(intptr_t)v2652;
	i8 v2654 = (i8)+0;
	if (v2653==v2654) goto c01_02c8; else goto c01_02c7;

c01_02c7:;

	i8 v2655 = (i8)(intptr_t)(ws+3416);
	i1 v2656 = *(i1*)(intptr_t)v2655;
	i1 v2657 = (0U+v2656)+(i1)(+1);
	i8 v2658 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v2658 = v2657;

	i8 v2659 = (i8)(intptr_t)(ws+3408);
	i8 v2660 = *(i8*)(intptr_t)v2659;
	i8 v2661 = *(i8*)(intptr_t)v2660;
	i8 v2662 = (0U+v2661)+(i8)(+16);
	i8 v2663 = *(i8*)(intptr_t)v2662;
	i8 v2664 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2664 = v2663;

	goto c01_02c3;

c01_02c8:;

}

// GetInputParameter workspace at ws+3480 length ws+24
void f100_GetInputParameter(void) {

	i8 v2665 = (i8)(intptr_t)(ws+3480);
	i8 v2666 = *(i8*)(intptr_t)v2665;
	i8 v2667 = (0U+v2666)+(i8)(+80);
	i1 v2668 = *(i1*)(intptr_t)v2667;
	i1 v2669 = (i1)+0;
	if (v2668==v2669) goto c01_02cd; else goto c01_02cc;

c01_02cc:;

	i8 v2670 = (i8)(intptr_t)(ws+3480);
	i8 v2671 = *(i8*)(intptr_t)v2670;
	i8 v2672 = (0U+v2671)+(i8)(+16);
	i8 v2673 = *(i8*)(intptr_t)v2672;
	i8 v2674 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v2674 = v2673;

c01_02ce:;

	i8 v2675 = (i8)(intptr_t)(ws+3488);
	i1 v2676 = *(i1*)(intptr_t)v2675;
	i1 v2677 = (i1)+0;
	if (v2676==v2677) goto c01_02d3; else goto c01_02d2;

c01_02d2:;

	i8 v2678 = (i8)(intptr_t)(ws+3496);
	i8 v2679 = *(i8*)(intptr_t)v2678;
	i8 v2680 = (0U+v2679)+(i8)(+24);
	i8 v2681 = *(i8*)(intptr_t)v2680;
	i8 v2682 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v2682 = v2681;

	i8 v2683 = (i8)(intptr_t)(ws+3488);
	i1 v2684 = *(i1*)(intptr_t)v2683;
	i1 v2685 = (0U+v2684)+(i1)(-1);
	i8 v2686 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v2686 = v2685;

	goto c01_02ce;

c01_02d3:;

	goto c01_02c9;

c01_02cd:;

	i8 v2687 = (i8)+0;
	i8 v2688 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v2688 = v2687;

c01_02c9:;

}

// GetOutputParameter workspace at ws+3504 length ws+24
void f101_GetOutputParameter(void) {

	i8 v2689 = (i8)(intptr_t)(ws+3504);
	i8 v2690 = *(i8*)(intptr_t)v2689;
	i8 v2691 = (0U+v2690)+(i8)(+81);
	i1 v2692 = *(i1*)(intptr_t)v2691;
	i1 v2693 = (i1)+0;
	if (v2692==v2693) goto c01_02d8; else goto c01_02d7;

c01_02d7:;

	i8 v2694 = (i8)(intptr_t)(ws+3512);
	i1 v2695 = *(i1*)(intptr_t)v2694;
	i8 v2696 = (i8)(intptr_t)(ws+3504);
	i8 v2697 = *(i8*)(intptr_t)v2696;
	i8 v2698 = (0U+v2697)+(i8)(+80);
	i1 v2699 = *(i1*)(intptr_t)v2698;
	i1 v2700 = (0U+v2695)+v2699;
	i8 v2701 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v2701 = v2700;

	i8 v2702 = (i8)(intptr_t)(ws+3504);
	i8 v2703 = *(i8*)(intptr_t)v2702;
	i8 v2704 = (0U+v2703)+(i8)(+16);
	i8 v2705 = *(i8*)(intptr_t)v2704;
	i8 v2706 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v2706 = v2705;

c01_02d9:;

	i8 v2707 = (i8)(intptr_t)(ws+3512);
	i1 v2708 = *(i1*)(intptr_t)v2707;
	i1 v2709 = (i1)+0;
	if (v2708==v2709) goto c01_02de; else goto c01_02dd;

c01_02dd:;

	i8 v2710 = (i8)(intptr_t)(ws+3520);
	i8 v2711 = *(i8*)(intptr_t)v2710;
	i8 v2712 = (0U+v2711)+(i8)(+24);
	i8 v2713 = *(i8*)(intptr_t)v2712;
	i8 v2714 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v2714 = v2713;

	i8 v2715 = (i8)(intptr_t)(ws+3512);
	i1 v2716 = *(i1*)(intptr_t)v2715;
	i1 v2717 = (0U+v2716)+(i1)(-1);
	i8 v2718 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v2718 = v2717;

	goto c01_02d9;

c01_02de:;

	goto c01_02d4;

c01_02d8:;

	i8 v2719 = (i8)+0;
	i8 v2720 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v2720 = v2719;

c01_02d4:;

}

// WidthToIndex workspace at ws+3632 length ws+2
void f103_WidthToIndex(void) {

	i8 v2728 = (i8)(intptr_t)(ws+3632);
	i1 v2729 = *(i1*)(intptr_t)v2728;

	if (v2729 != (i1)(+4)) goto c01_02e0;

	i1 v2730 = (i1)+3;
	i8 v2731 = (i8)(intptr_t)(ws+3633);
	*(i1*)(intptr_t)v2731 = v2730;

	goto c01_02df;

c01_02e0:;

	if (v2729 != (i1)(+8)) goto c01_02e1;

	i1 v2732 = (i1)+4;
	i8 v2733 = (i8)(intptr_t)(ws+3633);
	*(i1*)(intptr_t)v2733 = v2732;

	goto c01_02df;

c01_02e1:;

	i8 v2734 = (i8)(intptr_t)(ws+3632);
	i1 v2735 = *(i1*)(intptr_t)v2734;
	i8 v2736 = (i8)(intptr_t)(ws+3633);
	*(i1*)(intptr_t)v2736 = v2735;

c01_02df:;


}
	void f104_AllocateNewNode(void);

// MidEnd workspace at ws+3432 length ws+16
void f105_MidEnd(void) {

	i1 v2737 = (i1)+1;
	*(i1*)(intptr_t)(ws+3656) = v2737;
	i8 v2738 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2738)();

	i8 v2739 = *(i8*)(intptr_t)(ws+3664);
	i8 v2740 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2740 = v2739;

	i8 v2741 = (i8)(intptr_t)(ws+3440);
	i8 v2742 = *(i8*)(intptr_t)v2741;
	i8 v2743 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2743 = v2742;

}
	void f104_AllocateNewNode(void);

// MidStartfile workspace at ws+3280 length ws+16
void f106_MidStartfile(void) {

	i1 v2744 = (i1)+2;
	*(i1*)(intptr_t)(ws+3656) = v2744;
	i8 v2745 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2745)();

	i8 v2746 = *(i8*)(intptr_t)(ws+3664);
	i8 v2747 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v2747 = v2746;

	i8 v2748 = (i8)(intptr_t)(ws+3288);
	i8 v2749 = *(i8*)(intptr_t)v2748;
	i8 v2750 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v2750 = v2749;

}
	void f104_AllocateNewNode(void);

// MidEndfile workspace at ws+3280 length ws+16
void f107_MidEndfile(void) {

	i1 v2751 = (i1)+3;
	*(i1*)(intptr_t)(ws+3656) = v2751;
	i8 v2752 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2752)();

	i8 v2753 = *(i8*)(intptr_t)(ws+3664);
	i8 v2754 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v2754 = v2753;

	i8 v2755 = (i8)(intptr_t)(ws+3288);
	i8 v2756 = *(i8*)(intptr_t)v2755;
	i8 v2757 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v2757 = v2756;

}
	void f104_AllocateNewNode(void);

// MidStartsub workspace at ws+3424 length ws+24
void f108_MidStartsub(void) {

	i1 v2758 = (i1)+4;
	*(i1*)(intptr_t)(ws+3656) = v2758;
	i8 v2759 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2759)();

	i8 v2760 = *(i8*)(intptr_t)(ws+3664);
	i8 v2761 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2761 = v2760;

	i8 v2762 = (i8)(intptr_t)(ws+3440);
	i8 v2763 = *(i8*)(intptr_t)v2762;
	i8 v2764 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2764 = v2763;

	i8 v2765 = (i8)(intptr_t)(ws+3424);
	i8 v2766 = *(i8*)(intptr_t)v2765;
	i8 v2767 = (i8)(intptr_t)(ws+3432);
	i8 v2768 = *(i8*)(intptr_t)v2767;
	*(i8*)(intptr_t)v2768 = v2766;

}
	void f104_AllocateNewNode(void);

// MidEndsub workspace at ws+3424 length ws+24
void f109_MidEndsub(void) {

	i1 v2769 = (i1)+5;
	*(i1*)(intptr_t)(ws+3656) = v2769;
	i8 v2770 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2770)();

	i8 v2771 = *(i8*)(intptr_t)(ws+3664);
	i8 v2772 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2772 = v2771;

	i8 v2773 = (i8)(intptr_t)(ws+3440);
	i8 v2774 = *(i8*)(intptr_t)v2773;
	i8 v2775 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2775 = v2774;

	i8 v2776 = (i8)(intptr_t)(ws+3424);
	i8 v2777 = *(i8*)(intptr_t)v2776;
	i8 v2778 = (i8)(intptr_t)(ws+3432);
	i8 v2779 = *(i8*)(intptr_t)v2778;
	*(i8*)(intptr_t)v2779 = v2777;

}
	void f104_AllocateNewNode(void);

// MidStartinit workspace at ws+3424 length ws+24
void f110_MidStartinit(void) {

	i1 v2780 = (i1)+6;
	*(i1*)(intptr_t)(ws+3656) = v2780;
	i8 v2781 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2781)();

	i8 v2782 = *(i8*)(intptr_t)(ws+3664);
	i8 v2783 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2783 = v2782;

	i8 v2784 = (i8)(intptr_t)(ws+3440);
	i8 v2785 = *(i8*)(intptr_t)v2784;
	i8 v2786 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2786 = v2785;

	i8 v2787 = (i8)(intptr_t)(ws+3424);
	i8 v2788 = *(i8*)(intptr_t)v2787;
	i8 v2789 = (i8)(intptr_t)(ws+3432);
	i8 v2790 = *(i8*)(intptr_t)v2789;
	*(i8*)(intptr_t)v2790 = v2788;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidInit workspace at ws+3496 length ws+32
void f111_MidInit(void) {

	i8 v2791 = (i8)(intptr_t)(ws+3496);
	i1 v2792 = *(i1*)(intptr_t)v2791;
	*(i1*)(intptr_t)(ws+3632) = v2792;
	i8 v2793 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v2793)();

	i1 v2794 = *(i1*)(intptr_t)(ws+3633);
	i8 v2795 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v2795 = v2794;

	i8 v2796 = (i8)(intptr_t)(ws+3512);
	i1 v2797 = *(i1*)(intptr_t)v2796;
	i1 v2798 = (0U+v2797)+(i1)(+7);
	*(i1*)(intptr_t)(ws+3656) = v2798;
	i8 v2799 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2799)();

	i8 v2800 = *(i8*)(intptr_t)(ws+3664);
	i8 v2801 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v2801 = v2800;

	i8 v2802 = (i8)(intptr_t)(ws+3520);
	i8 v2803 = *(i8*)(intptr_t)v2802;
	i8 v2804 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v2804 = v2803;

	i8 v2805 = (i8)(intptr_t)(ws+3500);
	i4 v2806 = *(i4*)(intptr_t)v2805;
	i8 v2807 = (i8)(intptr_t)(ws+3504);
	i8 v2808 = *(i8*)(intptr_t)v2807;
	*(i4*)(intptr_t)v2808 = v2806;

}
	void f104_AllocateNewNode(void);

// MidInitstring workspace at ws+3464 length ws+24
void f112_MidInitstring(void) {

	i1 v2809 = (i1)+12;
	*(i1*)(intptr_t)(ws+3656) = v2809;
	i8 v2810 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2810)();

	i8 v2811 = *(i8*)(intptr_t)(ws+3664);
	i8 v2812 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v2812 = v2811;

	i8 v2813 = (i8)(intptr_t)(ws+3480);
	i8 v2814 = *(i8*)(intptr_t)v2813;
	i8 v2815 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v2815 = v2814;

	i8 v2816 = (i8)(intptr_t)(ws+3464);
	i8 v2817 = *(i8*)(intptr_t)v2816;
	i8 v2818 = (i8)(intptr_t)(ws+3472);
	i8 v2819 = *(i8*)(intptr_t)v2818;
	*(i8*)(intptr_t)v2819 = v2817;

}
	void f104_AllocateNewNode(void);

// MidInitaddress workspace at ws+3464 length ws+32
void f113_MidInitaddress(void) {

	i1 v2820 = (i1)+13;
	*(i1*)(intptr_t)(ws+3656) = v2820;
	i8 v2821 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2821)();

	i8 v2822 = *(i8*)(intptr_t)(ws+3664);
	i8 v2823 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v2823 = v2822;

	i8 v2824 = (i8)(intptr_t)(ws+3488);
	i8 v2825 = *(i8*)(intptr_t)v2824;
	i8 v2826 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v2826 = v2825;

	i8 v2827 = (i8)(intptr_t)(ws+3464);
	i8 v2828 = *(i8*)(intptr_t)v2827;
	i8 v2829 = (i8)(intptr_t)(ws+3480);
	i8 v2830 = *(i8*)(intptr_t)v2829;
	*(i8*)(intptr_t)v2830 = v2828;

	i8 v2831 = (i8)(intptr_t)(ws+3472);
	i2 v2832 = *(i2*)(intptr_t)v2831;
	i8 v2833 = (i8)(intptr_t)(ws+3480);
	i8 v2834 = *(i8*)(intptr_t)v2833;
	i8 v2835 = (0U+v2834)+(i8)(+8);
	*(i2*)(intptr_t)v2835 = v2832;

}
	void f104_AllocateNewNode(void);

// MidInitsubref workspace at ws+3464 length ws+24
void f114_MidInitsubref(void) {

	i1 v2836 = (i1)+14;
	*(i1*)(intptr_t)(ws+3656) = v2836;
	i8 v2837 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2837)();

	i8 v2838 = *(i8*)(intptr_t)(ws+3664);
	i8 v2839 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v2839 = v2838;

	i8 v2840 = (i8)(intptr_t)(ws+3480);
	i8 v2841 = *(i8*)(intptr_t)v2840;
	i8 v2842 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v2842 = v2841;

	i8 v2843 = (i8)(intptr_t)(ws+3464);
	i8 v2844 = *(i8*)(intptr_t)v2843;
	i8 v2845 = (i8)(intptr_t)(ws+3472);
	i8 v2846 = *(i8*)(intptr_t)v2845;
	*(i8*)(intptr_t)v2846 = v2844;

}
	void f104_AllocateNewNode(void);

// MidEndinit workspace at ws+3408 length ws+16
void f115_MidEndinit(void) {

	i1 v2847 = (i1)+15;
	*(i1*)(intptr_t)(ws+3656) = v2847;
	i8 v2848 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2848)();

	i8 v2849 = *(i8*)(intptr_t)(ws+3664);
	i8 v2850 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v2850 = v2849;

	i8 v2851 = (i8)(intptr_t)(ws+3416);
	i8 v2852 = *(i8*)(intptr_t)v2851;
	i8 v2853 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2853 = v2852;

}
	void f104_AllocateNewNode(void);

// MidAsmgroupstart workspace at ws+3544 length ws+16
void f116_MidAsmgroupstart(void) {

	i1 v2854 = (i1)+16;
	*(i1*)(intptr_t)(ws+3656) = v2854;
	i8 v2855 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2855)();

	i8 v2856 = *(i8*)(intptr_t)(ws+3664);
	i8 v2857 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v2857 = v2856;

	i8 v2858 = (i8)(intptr_t)(ws+3552);
	i8 v2859 = *(i8*)(intptr_t)v2858;
	i8 v2860 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v2860 = v2859;

}
	void f104_AllocateNewNode(void);

// MidAsmgroupend workspace at ws+3544 length ws+16
void f117_MidAsmgroupend(void) {

	i1 v2861 = (i1)+17;
	*(i1*)(intptr_t)(ws+3656) = v2861;
	i8 v2862 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2862)();

	i8 v2863 = *(i8*)(intptr_t)(ws+3664);
	i8 v2864 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v2864 = v2863;

	i8 v2865 = (i8)(intptr_t)(ws+3552);
	i8 v2866 = *(i8*)(intptr_t)v2865;
	i8 v2867 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v2867 = v2866;

}
	void f104_AllocateNewNode(void);

// MidAsmstart workspace at ws+3408 length ws+16
void f118_MidAsmstart(void) {

	i1 v2868 = (i1)+18;
	*(i1*)(intptr_t)(ws+3656) = v2868;
	i8 v2869 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2869)();

	i8 v2870 = *(i8*)(intptr_t)(ws+3664);
	i8 v2871 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v2871 = v2870;

	i8 v2872 = (i8)(intptr_t)(ws+3416);
	i8 v2873 = *(i8*)(intptr_t)v2872;
	i8 v2874 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2874 = v2873;

}
	void f104_AllocateNewNode(void);

// MidAsmtext workspace at ws+3408 length ws+24
void f119_MidAsmtext(void) {

	i1 v2875 = (i1)+19;
	*(i1*)(intptr_t)(ws+3656) = v2875;
	i8 v2876 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2876)();

	i8 v2877 = *(i8*)(intptr_t)(ws+3664);
	i8 v2878 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2878 = v2877;

	i8 v2879 = (i8)(intptr_t)(ws+3424);
	i8 v2880 = *(i8*)(intptr_t)v2879;
	i8 v2881 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v2881 = v2880;

	i8 v2882 = (i8)(intptr_t)(ws+3408);
	i8 v2883 = *(i8*)(intptr_t)v2882;
	i8 v2884 = (i8)(intptr_t)(ws+3416);
	i8 v2885 = *(i8*)(intptr_t)v2884;
	*(i8*)(intptr_t)v2885 = v2883;

}
	void f104_AllocateNewNode(void);

// MidAsmsymbol workspace at ws+3432 length ws+24
void f120_MidAsmsymbol(void) {

	i1 v2886 = (i1)+20;
	*(i1*)(intptr_t)(ws+3656) = v2886;
	i8 v2887 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2887)();

	i8 v2888 = *(i8*)(intptr_t)(ws+3664);
	i8 v2889 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v2889 = v2888;

	i8 v2890 = (i8)(intptr_t)(ws+3448);
	i8 v2891 = *(i8*)(intptr_t)v2890;
	i8 v2892 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2892 = v2891;

	i8 v2893 = (i8)(intptr_t)(ws+3432);
	i8 v2894 = *(i8*)(intptr_t)v2893;
	i8 v2895 = (i8)(intptr_t)(ws+3440);
	i8 v2896 = *(i8*)(intptr_t)v2895;
	*(i8*)(intptr_t)v2896 = v2894;

}
	void f104_AllocateNewNode(void);

// MidAsmsubref workspace at ws+3432 length ws+24
void f121_MidAsmsubref(void) {

	i1 v2897 = (i1)+21;
	*(i1*)(intptr_t)(ws+3656) = v2897;
	i8 v2898 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2898)();

	i8 v2899 = *(i8*)(intptr_t)(ws+3664);
	i8 v2900 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v2900 = v2899;

	i8 v2901 = (i8)(intptr_t)(ws+3448);
	i8 v2902 = *(i8*)(intptr_t)v2901;
	i8 v2903 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2903 = v2902;

	i8 v2904 = (i8)(intptr_t)(ws+3432);
	i8 v2905 = *(i8*)(intptr_t)v2904;
	i8 v2906 = (i8)(intptr_t)(ws+3440);
	i8 v2907 = *(i8*)(intptr_t)v2906;
	*(i8*)(intptr_t)v2907 = v2905;

}
	void f104_AllocateNewNode(void);

// MidAsmvalue workspace at ws+3432 length ws+24
void f122_MidAsmvalue(void) {

	i1 v2908 = (i1)+22;
	*(i1*)(intptr_t)(ws+3656) = v2908;
	i8 v2909 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2909)();

	i8 v2910 = *(i8*)(intptr_t)(ws+3664);
	i8 v2911 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v2911 = v2910;

	i8 v2912 = (i8)(intptr_t)(ws+3448);
	i8 v2913 = *(i8*)(intptr_t)v2912;
	i8 v2914 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2914 = v2913;

	i8 v2915 = (i8)(intptr_t)(ws+3432);
	i4 v2916 = *(i4*)(intptr_t)v2915;
	i8 v2917 = (i8)(intptr_t)(ws+3440);
	i8 v2918 = *(i8*)(intptr_t)v2917;
	*(i4*)(intptr_t)v2918 = v2916;

}
	void f104_AllocateNewNode(void);

// MidAsmend workspace at ws+3408 length ws+16
void f123_MidAsmend(void) {

	i1 v2919 = (i1)+23;
	*(i1*)(intptr_t)(ws+3656) = v2919;
	i8 v2920 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2920)();

	i8 v2921 = *(i8*)(intptr_t)(ws+3664);
	i8 v2922 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v2922 = v2921;

	i8 v2923 = (i8)(intptr_t)(ws+3416);
	i8 v2924 = *(i8*)(intptr_t)v2923;
	i8 v2925 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2925 = v2924;

}
	void f104_AllocateNewNode(void);

// MidPair workspace at ws+3408 length ws+32
void f125_MidPair(void) {

	i1 v2938 = (i1)+25;
	*(i1*)(intptr_t)(ws+3656) = v2938;
	i8 v2939 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2939)();

	i8 v2940 = *(i8*)(intptr_t)(ws+3664);
	i8 v2941 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v2941 = v2940;

	i8 v2942 = (i8)(intptr_t)(ws+3432);
	i8 v2943 = *(i8*)(intptr_t)v2942;
	i8 v2944 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v2944 = v2943;

	i8 v2945 = (i8)(intptr_t)(ws+3408);
	i8 v2946 = *(i8*)(intptr_t)v2945;
	i8 v2947 = (i8)(intptr_t)(ws+3424);
	i8 v2948 = *(i8*)(intptr_t)v2947;
	i8 v2949 = (0U+v2948)+(i8)(+32);
	*(i8*)(intptr_t)v2949 = v2946;

	i8 v2950 = (i8)(intptr_t)(ws+3416);
	i8 v2951 = *(i8*)(intptr_t)v2950;
	i8 v2952 = (i8)(intptr_t)(ws+3424);
	i8 v2953 = *(i8*)(intptr_t)v2952;
	i8 v2954 = (0U+v2953)+(i8)(+40);
	*(i8*)(intptr_t)v2954 = v2951;

}
	void f104_AllocateNewNode(void);

// MidLabel workspace at ws+3488 length ws+24
void f126_MidLabel(void) {

	i1 v2955 = (i1)+26;
	*(i1*)(intptr_t)(ws+3656) = v2955;
	i8 v2956 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2956)();

	i8 v2957 = *(i8*)(intptr_t)(ws+3664);
	i8 v2958 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v2958 = v2957;

	i8 v2959 = (i8)(intptr_t)(ws+3504);
	i8 v2960 = *(i8*)(intptr_t)v2959;
	i8 v2961 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v2961 = v2960;

	i8 v2962 = (i8)(intptr_t)(ws+3488);
	i2 v2963 = *(i2*)(intptr_t)v2962;
	i8 v2964 = (i8)(intptr_t)(ws+3496);
	i8 v2965 = *(i8*)(intptr_t)v2964;
	*(i2*)(intptr_t)v2965 = v2963;

}
	void f104_AllocateNewNode(void);

// MidLine workspace at ws+3544 length ws+24
void f127_MidLine(void) {

	i1 v2966 = (i1)+27;
	*(i1*)(intptr_t)(ws+3656) = v2966;
	i8 v2967 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2967)();

	i8 v2968 = *(i8*)(intptr_t)(ws+3664);
	i8 v2969 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v2969 = v2968;

	i8 v2970 = (i8)(intptr_t)(ws+3560);
	i8 v2971 = *(i8*)(intptr_t)v2970;
	i8 v2972 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v2972 = v2971;

	i8 v2973 = (i8)(intptr_t)(ws+3544);
	i2 v2974 = *(i2*)(intptr_t)v2973;
	i8 v2975 = (i8)(intptr_t)(ws+3552);
	i8 v2976 = *(i8*)(intptr_t)v2975;
	*(i2*)(intptr_t)v2976 = v2974;

}
	void f104_AllocateNewNode(void);

// MidJump workspace at ws+3432 length ws+24
void f128_MidJump(void) {

	i1 v2977 = (i1)+28;
	*(i1*)(intptr_t)(ws+3656) = v2977;
	i8 v2978 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2978)();

	i8 v2979 = *(i8*)(intptr_t)(ws+3664);
	i8 v2980 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v2980 = v2979;

	i8 v2981 = (i8)(intptr_t)(ws+3448);
	i8 v2982 = *(i8*)(intptr_t)v2981;
	i8 v2983 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v2983 = v2982;

	i8 v2984 = (i8)(intptr_t)(ws+3432);
	i2 v2985 = *(i2*)(intptr_t)v2984;
	i8 v2986 = (i8)(intptr_t)(ws+3440);
	i8 v2987 = *(i8*)(intptr_t)v2986;
	*(i2*)(intptr_t)v2987 = v2985;

}
	void f104_AllocateNewNode(void);

// MidReturn workspace at ws+3408 length ws+16
void f129_MidReturn(void) {

	i1 v2988 = (i1)+29;
	*(i1*)(intptr_t)(ws+3656) = v2988;
	i8 v2989 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2989)();

	i8 v2990 = *(i8*)(intptr_t)(ws+3664);
	i8 v2991 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v2991 = v2990;

	i8 v2992 = (i8)(intptr_t)(ws+3416);
	i8 v2993 = *(i8*)(intptr_t)v2992;
	i8 v2994 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v2994 = v2993;

}
	void f104_AllocateNewNode(void);

// MidCall workspace at ws+3504 length ws+40
void f130_MidCall(void) {

	i1 v2995 = (i1)+30;
	*(i1*)(intptr_t)(ws+3656) = v2995;
	i8 v2996 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v2996)();

	i8 v2997 = *(i8*)(intptr_t)(ws+3664);
	i8 v2998 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v2998 = v2997;

	i8 v2999 = (i8)(intptr_t)(ws+3536);
	i8 v3000 = *(i8*)(intptr_t)v2999;
	i8 v3001 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3001 = v3000;

	i8 v3002 = (i8)(intptr_t)(ws+3504);
	i8 v3003 = *(i8*)(intptr_t)v3002;
	i8 v3004 = (i8)(intptr_t)(ws+3528);
	i8 v3005 = *(i8*)(intptr_t)v3004;
	i8 v3006 = (0U+v3005)+(i8)(+32);
	*(i8*)(intptr_t)v3006 = v3003;

	i8 v3007 = (i8)(intptr_t)(ws+3512);
	i8 v3008 = *(i8*)(intptr_t)v3007;
	i8 v3009 = (i8)(intptr_t)(ws+3528);
	i8 v3010 = *(i8*)(intptr_t)v3009;
	i8 v3011 = (0U+v3010)+(i8)(+40);
	*(i8*)(intptr_t)v3011 = v3008;

	i8 v3012 = (i8)(intptr_t)(ws+3520);
	i8 v3013 = *(i8*)(intptr_t)v3012;
	i8 v3014 = (i8)(intptr_t)(ws+3528);
	i8 v3015 = *(i8*)(intptr_t)v3014;
	*(i8*)(intptr_t)v3015 = v3013;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidArg workspace at ws+3432 length ws+72
void f131_MidArg(void) {

	i8 v3016 = (i8)(intptr_t)(ws+3432);
	i1 v3017 = *(i1*)(intptr_t)v3016;
	*(i1*)(intptr_t)(ws+3632) = v3017;
	i8 v3018 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3018)();

	i1 v3019 = *(i1*)(intptr_t)(ws+3633);
	i8 v3020 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v3020 = v3019;

	i8 v3021 = (i8)(intptr_t)(ws+3488);
	i1 v3022 = *(i1*)(intptr_t)v3021;
	i1 v3023 = (0U+v3022)+(i1)(+31);
	*(i1*)(intptr_t)(ws+3656) = v3023;
	i8 v3024 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3024)();

	i8 v3025 = *(i8*)(intptr_t)(ws+3664);
	i8 v3026 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v3026 = v3025;

	i8 v3027 = (i8)(intptr_t)(ws+3496);
	i8 v3028 = *(i8*)(intptr_t)v3027;
	i8 v3029 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v3029 = v3028;

	i8 v3030 = (i8)(intptr_t)(ws+3440);
	i8 v3031 = *(i8*)(intptr_t)v3030;
	i8 v3032 = (i8)(intptr_t)(ws+3480);
	i8 v3033 = *(i8*)(intptr_t)v3032;
	i8 v3034 = (0U+v3033)+(i8)(+32);
	*(i8*)(intptr_t)v3034 = v3031;

	i8 v3035 = (i8)(intptr_t)(ws+3448);
	i8 v3036 = *(i8*)(intptr_t)v3035;
	i8 v3037 = (i8)(intptr_t)(ws+3480);
	i8 v3038 = *(i8*)(intptr_t)v3037;
	i8 v3039 = (0U+v3038)+(i8)(+40);
	*(i8*)(intptr_t)v3039 = v3036;

	i8 v3040 = (i8)(intptr_t)(ws+3456);
	i8 v3041 = *(i8*)(intptr_t)v3040;
	i8 v3042 = (i8)(intptr_t)(ws+3480);
	i8 v3043 = *(i8*)(intptr_t)v3042;
	*(i8*)(intptr_t)v3043 = v3041;

	i8 v3044 = (i8)(intptr_t)(ws+3464);
	i8 v3045 = *(i8*)(intptr_t)v3044;
	i8 v3046 = (i8)(intptr_t)(ws+3480);
	i8 v3047 = *(i8*)(intptr_t)v3046;
	i8 v3048 = (0U+v3047)+(i8)(+8);
	*(i8*)(intptr_t)v3048 = v3045;

	i8 v3049 = (i8)(intptr_t)(ws+3472);
	i1 v3050 = *(i1*)(intptr_t)v3049;
	i8 v3051 = (i8)(intptr_t)(ws+3480);
	i8 v3052 = *(i8*)(intptr_t)v3051;
	i8 v3053 = (0U+v3052)+(i8)(+16);
	*(i1*)(intptr_t)v3053 = v3050;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidPoparg workspace at ws+3504 length ws+56
void f132_MidPoparg(void) {

	i8 v3054 = (i8)(intptr_t)(ws+3504);
	i1 v3055 = *(i1*)(intptr_t)v3054;
	*(i1*)(intptr_t)(ws+3632) = v3055;
	i8 v3056 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3056)();

	i1 v3057 = *(i1*)(intptr_t)(ws+3633);
	i8 v3058 = (i8)(intptr_t)(ws+3544);
	*(i1*)(intptr_t)v3058 = v3057;

	i8 v3059 = (i8)(intptr_t)(ws+3544);
	i1 v3060 = *(i1*)(intptr_t)v3059;
	i1 v3061 = (0U+v3060)+(i1)(+36);
	*(i1*)(intptr_t)(ws+3656) = v3061;
	i8 v3062 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3062)();

	i8 v3063 = *(i8*)(intptr_t)(ws+3664);
	i8 v3064 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v3064 = v3063;

	i8 v3065 = (i8)(intptr_t)(ws+3552);
	i8 v3066 = *(i8*)(intptr_t)v3065;
	i8 v3067 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v3067 = v3066;

	i8 v3068 = (i8)(intptr_t)(ws+3512);
	i8 v3069 = *(i8*)(intptr_t)v3068;
	i8 v3070 = (i8)(intptr_t)(ws+3536);
	i8 v3071 = *(i8*)(intptr_t)v3070;
	*(i8*)(intptr_t)v3071 = v3069;

	i8 v3072 = (i8)(intptr_t)(ws+3520);
	i8 v3073 = *(i8*)(intptr_t)v3072;
	i8 v3074 = (i8)(intptr_t)(ws+3536);
	i8 v3075 = *(i8*)(intptr_t)v3074;
	i8 v3076 = (0U+v3075)+(i8)(+8);
	*(i8*)(intptr_t)v3076 = v3073;

	i8 v3077 = (i8)(intptr_t)(ws+3528);
	i1 v3078 = *(i1*)(intptr_t)v3077;
	i8 v3079 = (i8)(intptr_t)(ws+3536);
	i8 v3080 = *(i8*)(intptr_t)v3079;
	i8 v3081 = (0U+v3080)+(i8)(+16);
	*(i1*)(intptr_t)v3081 = v3078;

}
	void f104_AllocateNewNode(void);

// MidConstant workspace at ws+3632 length ws+24
void f133_MidConstant(void) {

	i1 v3082 = (i1)+41;
	*(i1*)(intptr_t)(ws+3656) = v3082;
	i8 v3083 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3083)();

	i8 v3084 = *(i8*)(intptr_t)(ws+3664);
	i8 v3085 = (i8)(intptr_t)(ws+3648);
	*(i8*)(intptr_t)v3085 = v3084;

	i8 v3086 = (i8)(intptr_t)(ws+3648);
	i8 v3087 = *(i8*)(intptr_t)v3086;
	i8 v3088 = (i8)(intptr_t)(ws+3640);
	*(i8*)(intptr_t)v3088 = v3087;

	i8 v3089 = (i8)(intptr_t)(ws+3632);
	i4 v3090 = *(i4*)(intptr_t)v3089;
	i8 v3091 = (i8)(intptr_t)(ws+3640);
	i8 v3092 = *(i8*)(intptr_t)v3091;
	*(i4*)(intptr_t)v3092 = v3090;

}
	void f104_AllocateNewNode(void);

// MidString workspace at ws+3416 length ws+24
void f134_MidString(void) {

	i1 v3093 = (i1)+42;
	*(i1*)(intptr_t)(ws+3656) = v3093;
	i8 v3094 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3094)();

	i8 v3095 = *(i8*)(intptr_t)(ws+3664);
	i8 v3096 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3096 = v3095;

	i8 v3097 = (i8)(intptr_t)(ws+3432);
	i8 v3098 = *(i8*)(intptr_t)v3097;
	i8 v3099 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v3099 = v3098;

	i8 v3100 = (i8)(intptr_t)(ws+3416);
	i8 v3101 = *(i8*)(intptr_t)v3100;
	i8 v3102 = (i8)(intptr_t)(ws+3424);
	i8 v3103 = *(i8*)(intptr_t)v3102;
	*(i8*)(intptr_t)v3103 = v3101;

}
	void f104_AllocateNewNode(void);

// MidAddress workspace at ws+3504 length ws+32
void f135_MidAddress(void) {

	i1 v3104 = (i1)+43;
	*(i1*)(intptr_t)(ws+3656) = v3104;
	i8 v3105 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3105)();

	i8 v3106 = *(i8*)(intptr_t)(ws+3664);
	i8 v3107 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3107 = v3106;

	i8 v3108 = (i8)(intptr_t)(ws+3528);
	i8 v3109 = *(i8*)(intptr_t)v3108;
	i8 v3110 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3110 = v3109;

	i8 v3111 = (i8)(intptr_t)(ws+3504);
	i8 v3112 = *(i8*)(intptr_t)v3111;
	i8 v3113 = (i8)(intptr_t)(ws+3520);
	i8 v3114 = *(i8*)(intptr_t)v3113;
	*(i8*)(intptr_t)v3114 = v3112;

	i8 v3115 = (i8)(intptr_t)(ws+3512);
	i2 v3116 = *(i2*)(intptr_t)v3115;
	i8 v3117 = (i8)(intptr_t)(ws+3520);
	i8 v3118 = *(i8*)(intptr_t)v3117;
	i8 v3119 = (0U+v3118)+(i8)(+8);
	*(i2*)(intptr_t)v3119 = v3116;

}
	void f104_AllocateNewNode(void);

// MidSubref workspace at ws+3440 length ws+24
void f136_MidSubref(void) {

	i1 v3120 = (i1)+44;
	*(i1*)(intptr_t)(ws+3656) = v3120;
	i8 v3121 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3121)();

	i8 v3122 = *(i8*)(intptr_t)(ws+3664);
	i8 v3123 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v3123 = v3122;

	i8 v3124 = (i8)(intptr_t)(ws+3456);
	i8 v3125 = *(i8*)(intptr_t)v3124;
	i8 v3126 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v3126 = v3125;

	i8 v3127 = (i8)(intptr_t)(ws+3440);
	i8 v3128 = *(i8*)(intptr_t)v3127;
	i8 v3129 = (i8)(intptr_t)(ws+3448);
	i8 v3130 = *(i8*)(intptr_t)v3129;
	*(i8*)(intptr_t)v3130 = v3128;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidDeref workspace at ws+3560 length ws+40
void f137_MidDeref(void) {

	i8 v3131 = (i8)(intptr_t)(ws+3560);
	i1 v3132 = *(i1*)(intptr_t)v3131;
	*(i1*)(intptr_t)(ws+3632) = v3132;
	i8 v3133 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3133)();

	i1 v3134 = *(i1*)(intptr_t)(ws+3633);
	i8 v3135 = (i8)(intptr_t)(ws+3584);
	*(i1*)(intptr_t)v3135 = v3134;

	i8 v3136 = (i8)(intptr_t)(ws+3584);
	i1 v3137 = *(i1*)(intptr_t)v3136;
	i1 v3138 = (0U+v3137)+(i1)(+45);
	*(i1*)(intptr_t)(ws+3656) = v3138;
	i8 v3139 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3139)();

	i8 v3140 = *(i8*)(intptr_t)(ws+3664);
	i8 v3141 = (i8)(intptr_t)(ws+3592);
	*(i8*)(intptr_t)v3141 = v3140;

	i8 v3142 = (i8)(intptr_t)(ws+3592);
	i8 v3143 = *(i8*)(intptr_t)v3142;
	i8 v3144 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v3144 = v3143;

	i8 v3145 = (i8)(intptr_t)(ws+3568);
	i8 v3146 = *(i8*)(intptr_t)v3145;
	i8 v3147 = (i8)(intptr_t)(ws+3576);
	i8 v3148 = *(i8*)(intptr_t)v3147;
	i8 v3149 = (0U+v3148)+(i8)(+32);
	*(i8*)(intptr_t)v3149 = v3146;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidStore workspace at ws+3504 length ws+48
void f138_MidStore(void) {

	i8 v3150 = (i8)(intptr_t)(ws+3504);
	i1 v3151 = *(i1*)(intptr_t)v3150;
	*(i1*)(intptr_t)(ws+3632) = v3151;
	i8 v3152 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3152)();

	i1 v3153 = *(i1*)(intptr_t)(ws+3633);
	i8 v3154 = (i8)(intptr_t)(ws+3536);
	*(i1*)(intptr_t)v3154 = v3153;

	i8 v3155 = (i8)(intptr_t)(ws+3536);
	i1 v3156 = *(i1*)(intptr_t)v3155;
	i1 v3157 = (0U+v3156)+(i1)(+50);
	*(i1*)(intptr_t)(ws+3656) = v3157;
	i8 v3158 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3158)();

	i8 v3159 = *(i8*)(intptr_t)(ws+3664);
	i8 v3160 = (i8)(intptr_t)(ws+3544);
	*(i8*)(intptr_t)v3160 = v3159;

	i8 v3161 = (i8)(intptr_t)(ws+3544);
	i8 v3162 = *(i8*)(intptr_t)v3161;
	i8 v3163 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v3163 = v3162;

	i8 v3164 = (i8)(intptr_t)(ws+3512);
	i8 v3165 = *(i8*)(intptr_t)v3164;
	i8 v3166 = (i8)(intptr_t)(ws+3528);
	i8 v3167 = *(i8*)(intptr_t)v3166;
	i8 v3168 = (0U+v3167)+(i8)(+32);
	*(i8*)(intptr_t)v3168 = v3165;

	i8 v3169 = (i8)(intptr_t)(ws+3520);
	i8 v3170 = *(i8*)(intptr_t)v3169;
	i8 v3171 = (i8)(intptr_t)(ws+3528);
	i8 v3172 = *(i8*)(intptr_t)v3171;
	i8 v3173 = (0U+v3172)+(i8)(+40);
	*(i8*)(intptr_t)v3173 = v3170;

}
	void f104_AllocateNewNode(void);

// MidBand workspace at ws+3408 length ws+40
void f139_MidBand(void) {

	i1 v3174 = (i1)+55;
	*(i1*)(intptr_t)(ws+3656) = v3174;
	i8 v3175 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3175)();

	i8 v3176 = *(i8*)(intptr_t)(ws+3664);
	i8 v3177 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3177 = v3176;

	i8 v3178 = (i8)(intptr_t)(ws+3440);
	i8 v3179 = *(i8*)(intptr_t)v3178;
	i8 v3180 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3180 = v3179;

	i8 v3181 = (i8)(intptr_t)(ws+3408);
	i8 v3182 = *(i8*)(intptr_t)v3181;
	i8 v3183 = (i8)(intptr_t)(ws+3432);
	i8 v3184 = *(i8*)(intptr_t)v3183;
	i8 v3185 = (0U+v3184)+(i8)(+32);
	*(i8*)(intptr_t)v3185 = v3182;

	i8 v3186 = (i8)(intptr_t)(ws+3416);
	i8 v3187 = *(i8*)(intptr_t)v3186;
	i8 v3188 = (i8)(intptr_t)(ws+3432);
	i8 v3189 = *(i8*)(intptr_t)v3188;
	i8 v3190 = (0U+v3189)+(i8)(+40);
	*(i8*)(intptr_t)v3190 = v3187;

	i8 v3191 = (i8)(intptr_t)(ws+3424);
	i2 v3192 = *(i2*)(intptr_t)v3191;
	i8 v3193 = (i8)(intptr_t)(ws+3432);
	i8 v3194 = *(i8*)(intptr_t)v3193;
	*(i2*)(intptr_t)v3194 = v3192;

	i8 v3195 = (i8)(intptr_t)(ws+3426);
	i2 v3196 = *(i2*)(intptr_t)v3195;
	i8 v3197 = (i8)(intptr_t)(ws+3432);
	i8 v3198 = *(i8*)(intptr_t)v3197;
	i8 v3199 = (0U+v3198)+(i8)(+2);
	*(i2*)(intptr_t)v3199 = v3196;

	i8 v3200 = (i8)(intptr_t)(ws+3428);
	i2 v3201 = *(i2*)(intptr_t)v3200;
	i8 v3202 = (i8)(intptr_t)(ws+3432);
	i8 v3203 = *(i8*)(intptr_t)v3202;
	i8 v3204 = (0U+v3203)+(i8)(+4);
	*(i2*)(intptr_t)v3204 = v3201;

	i8 v3205 = (i8)(intptr_t)(ws+3430);
	i1 v3206 = *(i1*)(intptr_t)v3205;
	i8 v3207 = (i8)(intptr_t)(ws+3432);
	i8 v3208 = *(i8*)(intptr_t)v3207;
	i8 v3209 = (0U+v3208)+(i8)(+6);
	*(i1*)(intptr_t)v3209 = v3206;

}
	void f104_AllocateNewNode(void);

// MidBor workspace at ws+3408 length ws+40
void f140_MidBor(void) {

	i1 v3210 = (i1)+56;
	*(i1*)(intptr_t)(ws+3656) = v3210;
	i8 v3211 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3211)();

	i8 v3212 = *(i8*)(intptr_t)(ws+3664);
	i8 v3213 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3213 = v3212;

	i8 v3214 = (i8)(intptr_t)(ws+3440);
	i8 v3215 = *(i8*)(intptr_t)v3214;
	i8 v3216 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v3216 = v3215;

	i8 v3217 = (i8)(intptr_t)(ws+3408);
	i8 v3218 = *(i8*)(intptr_t)v3217;
	i8 v3219 = (i8)(intptr_t)(ws+3432);
	i8 v3220 = *(i8*)(intptr_t)v3219;
	i8 v3221 = (0U+v3220)+(i8)(+32);
	*(i8*)(intptr_t)v3221 = v3218;

	i8 v3222 = (i8)(intptr_t)(ws+3416);
	i8 v3223 = *(i8*)(intptr_t)v3222;
	i8 v3224 = (i8)(intptr_t)(ws+3432);
	i8 v3225 = *(i8*)(intptr_t)v3224;
	i8 v3226 = (0U+v3225)+(i8)(+40);
	*(i8*)(intptr_t)v3226 = v3223;

	i8 v3227 = (i8)(intptr_t)(ws+3424);
	i2 v3228 = *(i2*)(intptr_t)v3227;
	i8 v3229 = (i8)(intptr_t)(ws+3432);
	i8 v3230 = *(i8*)(intptr_t)v3229;
	*(i2*)(intptr_t)v3230 = v3228;

	i8 v3231 = (i8)(intptr_t)(ws+3426);
	i2 v3232 = *(i2*)(intptr_t)v3231;
	i8 v3233 = (i8)(intptr_t)(ws+3432);
	i8 v3234 = *(i8*)(intptr_t)v3233;
	i8 v3235 = (0U+v3234)+(i8)(+2);
	*(i2*)(intptr_t)v3235 = v3232;

	i8 v3236 = (i8)(intptr_t)(ws+3428);
	i2 v3237 = *(i2*)(intptr_t)v3236;
	i8 v3238 = (i8)(intptr_t)(ws+3432);
	i8 v3239 = *(i8*)(intptr_t)v3238;
	i8 v3240 = (0U+v3239)+(i8)(+4);
	*(i2*)(intptr_t)v3240 = v3237;

	i8 v3241 = (i8)(intptr_t)(ws+3430);
	i1 v3242 = *(i1*)(intptr_t)v3241;
	i8 v3243 = (i8)(intptr_t)(ws+3432);
	i8 v3244 = *(i8*)(intptr_t)v3243;
	i8 v3245 = (0U+v3244)+(i8)(+6);
	*(i1*)(intptr_t)v3245 = v3242;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBeq workspace at ws+3488 length ws+56
void f141_MidBeq(void) {

	i8 v3246 = (i8)(intptr_t)(ws+3488);
	i1 v3247 = *(i1*)(intptr_t)v3246;
	*(i1*)(intptr_t)(ws+3632) = v3247;
	i8 v3248 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3248)();

	i1 v3249 = *(i1*)(intptr_t)(ws+3633);
	i8 v3250 = (i8)(intptr_t)(ws+3528);
	*(i1*)(intptr_t)v3250 = v3249;

	i8 v3251 = (i8)(intptr_t)(ws+3528);
	i1 v3252 = *(i1*)(intptr_t)v3251;
	i1 v3253 = (0U+v3252)+(i1)(+57);
	*(i1*)(intptr_t)(ws+3656) = v3253;
	i8 v3254 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3254)();

	i8 v3255 = *(i8*)(intptr_t)(ws+3664);
	i8 v3256 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v3256 = v3255;

	i8 v3257 = (i8)(intptr_t)(ws+3536);
	i8 v3258 = *(i8*)(intptr_t)v3257;
	i8 v3259 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3259 = v3258;

	i8 v3260 = (i8)(intptr_t)(ws+3496);
	i8 v3261 = *(i8*)(intptr_t)v3260;
	i8 v3262 = (i8)(intptr_t)(ws+3520);
	i8 v3263 = *(i8*)(intptr_t)v3262;
	i8 v3264 = (0U+v3263)+(i8)(+32);
	*(i8*)(intptr_t)v3264 = v3261;

	i8 v3265 = (i8)(intptr_t)(ws+3504);
	i8 v3266 = *(i8*)(intptr_t)v3265;
	i8 v3267 = (i8)(intptr_t)(ws+3520);
	i8 v3268 = *(i8*)(intptr_t)v3267;
	i8 v3269 = (0U+v3268)+(i8)(+40);
	*(i8*)(intptr_t)v3269 = v3266;

	i8 v3270 = (i8)(intptr_t)(ws+3512);
	i2 v3271 = *(i2*)(intptr_t)v3270;
	i8 v3272 = (i8)(intptr_t)(ws+3520);
	i8 v3273 = *(i8*)(intptr_t)v3272;
	*(i2*)(intptr_t)v3273 = v3271;

	i8 v3274 = (i8)(intptr_t)(ws+3514);
	i2 v3275 = *(i2*)(intptr_t)v3274;
	i8 v3276 = (i8)(intptr_t)(ws+3520);
	i8 v3277 = *(i8*)(intptr_t)v3276;
	i8 v3278 = (0U+v3277)+(i8)(+2);
	*(i2*)(intptr_t)v3278 = v3275;

	i8 v3279 = (i8)(intptr_t)(ws+3516);
	i2 v3280 = *(i2*)(intptr_t)v3279;
	i8 v3281 = (i8)(intptr_t)(ws+3520);
	i8 v3282 = *(i8*)(intptr_t)v3281;
	i8 v3283 = (0U+v3282)+(i8)(+4);
	*(i2*)(intptr_t)v3283 = v3280;

	i8 v3284 = (i8)(intptr_t)(ws+3518);
	i1 v3285 = *(i1*)(intptr_t)v3284;
	i8 v3286 = (i8)(intptr_t)(ws+3520);
	i8 v3287 = *(i8*)(intptr_t)v3286;
	i8 v3288 = (0U+v3287)+(i8)(+6);
	*(i1*)(intptr_t)v3288 = v3285;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBlts workspace at ws+3488 length ws+56
void f142_MidBlts(void) {

	i8 v3289 = (i8)(intptr_t)(ws+3488);
	i1 v3290 = *(i1*)(intptr_t)v3289;
	*(i1*)(intptr_t)(ws+3632) = v3290;
	i8 v3291 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3291)();

	i1 v3292 = *(i1*)(intptr_t)(ws+3633);
	i8 v3293 = (i8)(intptr_t)(ws+3528);
	*(i1*)(intptr_t)v3293 = v3292;

	i8 v3294 = (i8)(intptr_t)(ws+3528);
	i1 v3295 = *(i1*)(intptr_t)v3294;
	i1 v3296 = (0U+v3295)+(i1)(+62);
	*(i1*)(intptr_t)(ws+3656) = v3296;
	i8 v3297 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3297)();

	i8 v3298 = *(i8*)(intptr_t)(ws+3664);
	i8 v3299 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v3299 = v3298;

	i8 v3300 = (i8)(intptr_t)(ws+3536);
	i8 v3301 = *(i8*)(intptr_t)v3300;
	i8 v3302 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3302 = v3301;

	i8 v3303 = (i8)(intptr_t)(ws+3496);
	i8 v3304 = *(i8*)(intptr_t)v3303;
	i8 v3305 = (i8)(intptr_t)(ws+3520);
	i8 v3306 = *(i8*)(intptr_t)v3305;
	i8 v3307 = (0U+v3306)+(i8)(+32);
	*(i8*)(intptr_t)v3307 = v3304;

	i8 v3308 = (i8)(intptr_t)(ws+3504);
	i8 v3309 = *(i8*)(intptr_t)v3308;
	i8 v3310 = (i8)(intptr_t)(ws+3520);
	i8 v3311 = *(i8*)(intptr_t)v3310;
	i8 v3312 = (0U+v3311)+(i8)(+40);
	*(i8*)(intptr_t)v3312 = v3309;

	i8 v3313 = (i8)(intptr_t)(ws+3512);
	i2 v3314 = *(i2*)(intptr_t)v3313;
	i8 v3315 = (i8)(intptr_t)(ws+3520);
	i8 v3316 = *(i8*)(intptr_t)v3315;
	*(i2*)(intptr_t)v3316 = v3314;

	i8 v3317 = (i8)(intptr_t)(ws+3514);
	i2 v3318 = *(i2*)(intptr_t)v3317;
	i8 v3319 = (i8)(intptr_t)(ws+3520);
	i8 v3320 = *(i8*)(intptr_t)v3319;
	i8 v3321 = (0U+v3320)+(i8)(+2);
	*(i2*)(intptr_t)v3321 = v3318;

	i8 v3322 = (i8)(intptr_t)(ws+3516);
	i2 v3323 = *(i2*)(intptr_t)v3322;
	i8 v3324 = (i8)(intptr_t)(ws+3520);
	i8 v3325 = *(i8*)(intptr_t)v3324;
	i8 v3326 = (0U+v3325)+(i8)(+4);
	*(i2*)(intptr_t)v3326 = v3323;

	i8 v3327 = (i8)(intptr_t)(ws+3518);
	i1 v3328 = *(i1*)(intptr_t)v3327;
	i8 v3329 = (i8)(intptr_t)(ws+3520);
	i8 v3330 = *(i8*)(intptr_t)v3329;
	i8 v3331 = (0U+v3330)+(i8)(+6);
	*(i1*)(intptr_t)v3331 = v3328;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidBltu workspace at ws+3488 length ws+56
void f143_MidBltu(void) {

	i8 v3332 = (i8)(intptr_t)(ws+3488);
	i1 v3333 = *(i1*)(intptr_t)v3332;
	*(i1*)(intptr_t)(ws+3632) = v3333;
	i8 v3334 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3334)();

	i1 v3335 = *(i1*)(intptr_t)(ws+3633);
	i8 v3336 = (i8)(intptr_t)(ws+3528);
	*(i1*)(intptr_t)v3336 = v3335;

	i8 v3337 = (i8)(intptr_t)(ws+3528);
	i1 v3338 = *(i1*)(intptr_t)v3337;
	i1 v3339 = (0U+v3338)+(i1)(+67);
	*(i1*)(intptr_t)(ws+3656) = v3339;
	i8 v3340 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3340)();

	i8 v3341 = *(i8*)(intptr_t)(ws+3664);
	i8 v3342 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v3342 = v3341;

	i8 v3343 = (i8)(intptr_t)(ws+3536);
	i8 v3344 = *(i8*)(intptr_t)v3343;
	i8 v3345 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v3345 = v3344;

	i8 v3346 = (i8)(intptr_t)(ws+3496);
	i8 v3347 = *(i8*)(intptr_t)v3346;
	i8 v3348 = (i8)(intptr_t)(ws+3520);
	i8 v3349 = *(i8*)(intptr_t)v3348;
	i8 v3350 = (0U+v3349)+(i8)(+32);
	*(i8*)(intptr_t)v3350 = v3347;

	i8 v3351 = (i8)(intptr_t)(ws+3504);
	i8 v3352 = *(i8*)(intptr_t)v3351;
	i8 v3353 = (i8)(intptr_t)(ws+3520);
	i8 v3354 = *(i8*)(intptr_t)v3353;
	i8 v3355 = (0U+v3354)+(i8)(+40);
	*(i8*)(intptr_t)v3355 = v3352;

	i8 v3356 = (i8)(intptr_t)(ws+3512);
	i2 v3357 = *(i2*)(intptr_t)v3356;
	i8 v3358 = (i8)(intptr_t)(ws+3520);
	i8 v3359 = *(i8*)(intptr_t)v3358;
	*(i2*)(intptr_t)v3359 = v3357;

	i8 v3360 = (i8)(intptr_t)(ws+3514);
	i2 v3361 = *(i2*)(intptr_t)v3360;
	i8 v3362 = (i8)(intptr_t)(ws+3520);
	i8 v3363 = *(i8*)(intptr_t)v3362;
	i8 v3364 = (0U+v3363)+(i8)(+2);
	*(i2*)(intptr_t)v3364 = v3361;

	i8 v3365 = (i8)(intptr_t)(ws+3516);
	i2 v3366 = *(i2*)(intptr_t)v3365;
	i8 v3367 = (i8)(intptr_t)(ws+3520);
	i8 v3368 = *(i8*)(intptr_t)v3367;
	i8 v3369 = (0U+v3368)+(i8)(+4);
	*(i2*)(intptr_t)v3369 = v3366;

	i8 v3370 = (i8)(intptr_t)(ws+3518);
	i1 v3371 = *(i1*)(intptr_t)v3370;
	i8 v3372 = (i8)(intptr_t)(ws+3520);
	i8 v3373 = *(i8*)(intptr_t)v3372;
	i8 v3374 = (0U+v3373)+(i8)(+6);
	*(i1*)(intptr_t)v3374 = v3371;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidStartcase workspace at ws+3432 length ws+40
void f144_MidStartcase(void) {

	i8 v3375 = (i8)(intptr_t)(ws+3432);
	i1 v3376 = *(i1*)(intptr_t)v3375;
	*(i1*)(intptr_t)(ws+3632) = v3376;
	i8 v3377 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3377)();

	i1 v3378 = *(i1*)(intptr_t)(ws+3633);
	i8 v3379 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v3379 = v3378;

	i8 v3380 = (i8)(intptr_t)(ws+3456);
	i1 v3381 = *(i1*)(intptr_t)v3380;
	i1 v3382 = (0U+v3381)+(i1)(+72);
	*(i1*)(intptr_t)(ws+3656) = v3382;
	i8 v3383 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3383)();

	i8 v3384 = *(i8*)(intptr_t)(ws+3664);
	i8 v3385 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v3385 = v3384;

	i8 v3386 = (i8)(intptr_t)(ws+3464);
	i8 v3387 = *(i8*)(intptr_t)v3386;
	i8 v3388 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v3388 = v3387;

	i8 v3389 = (i8)(intptr_t)(ws+3440);
	i8 v3390 = *(i8*)(intptr_t)v3389;
	i8 v3391 = (i8)(intptr_t)(ws+3448);
	i8 v3392 = *(i8*)(intptr_t)v3391;
	i8 v3393 = (0U+v3392)+(i8)(+32);
	*(i8*)(intptr_t)v3393 = v3390;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidWhencase workspace at ws+3432 length ws+40
void f145_MidWhencase(void) {

	i8 v3394 = (i8)(intptr_t)(ws+3432);
	i1 v3395 = *(i1*)(intptr_t)v3394;
	*(i1*)(intptr_t)(ws+3632) = v3395;
	i8 v3396 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3396)();

	i1 v3397 = *(i1*)(intptr_t)(ws+3633);
	i8 v3398 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v3398 = v3397;

	i8 v3399 = (i8)(intptr_t)(ws+3456);
	i1 v3400 = *(i1*)(intptr_t)v3399;
	i1 v3401 = (0U+v3400)+(i1)(+77);
	*(i1*)(intptr_t)(ws+3656) = v3401;
	i8 v3402 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3402)();

	i8 v3403 = *(i8*)(intptr_t)(ws+3664);
	i8 v3404 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v3404 = v3403;

	i8 v3405 = (i8)(intptr_t)(ws+3464);
	i8 v3406 = *(i8*)(intptr_t)v3405;
	i8 v3407 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v3407 = v3406;

	i8 v3408 = (i8)(intptr_t)(ws+3436);
	i4 v3409 = *(i4*)(intptr_t)v3408;
	i8 v3410 = (i8)(intptr_t)(ws+3448);
	i8 v3411 = *(i8*)(intptr_t)v3410;
	*(i4*)(intptr_t)v3411 = v3409;

	i8 v3412 = (i8)(intptr_t)(ws+3440);
	i2 v3413 = *(i2*)(intptr_t)v3412;
	i8 v3414 = (i8)(intptr_t)(ws+3448);
	i8 v3415 = *(i8*)(intptr_t)v3414;
	i8 v3416 = (0U+v3415)+(i8)(+4);
	*(i2*)(intptr_t)v3416 = v3413;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidEndcase workspace at ws+3432 length ws+32
void f146_MidEndcase(void) {

	i8 v3417 = (i8)(intptr_t)(ws+3432);
	i1 v3418 = *(i1*)(intptr_t)v3417;
	*(i1*)(intptr_t)(ws+3632) = v3418;
	i8 v3419 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v3419)();

	i1 v3420 = *(i1*)(intptr_t)(ws+3633);
	i8 v3421 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v3421 = v3420;

	i8 v3422 = (i8)(intptr_t)(ws+3448);
	i1 v3423 = *(i1*)(intptr_t)v3422;
	i1 v3424 = (0U+v3423)+(i1)(+82);
	*(i1*)(intptr_t)(ws+3656) = v3424;
	i8 v3425 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v3425)();

	i8 v3426 = *(i8*)(intptr_t)(ws+3664);
	i8 v3427 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v3427 = v3426;

	i8 v3428 = (i8)(intptr_t)(ws+3456);
	i8 v3429 = *(i8*)(intptr_t)v3428;
	i8 v3430 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v3430 = v3429;

}
	void f6_MemSet(void);
	void f70_InternalAlloc(void);

// AllocateNewNode workspace at ws+3656 length ws+24
void f104_AllocateNewNode(void) {

	i8 v3885 = (i8)(intptr_t)(ws+944);
	i8 v3886 = *(i8*)(intptr_t)v3885;
	i8 v3887 = (i8)+0;
	if (v3886==v3887) goto c01_02e7; else goto c01_02e6;

c01_02e6:;

	i8 v3888 = (i8)(intptr_t)(ws+944);
	i8 v3889 = *(i8*)(intptr_t)v3888;
	i8 v3890 = (i8)(intptr_t)(ws+3664);
	*(i8*)(intptr_t)v3890 = v3889;

	i8 v3891 = (i8)(intptr_t)(ws+944);
	i8 v3892 = *(i8*)(intptr_t)v3891;
	i8 v3893 = (0U+v3892)+(i8)(+32);
	i8 v3894 = *(i8*)(intptr_t)v3893;
	i8 v3895 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)v3895 = v3894;

	i8 v3896 = (i8)(intptr_t)(ws+3664);
	i8 v3897 = *(i8*)(intptr_t)v3896;
	*(i8*)(intptr_t)(ws+3808) = v3897;
	i1 v3898 = (i1)+0;
	*(i1*)(intptr_t)(ws+3816) = v3898;
	i8 v3899 = (i8)+49;
	*(i8*)(intptr_t)(ws+3824) = v3899;
	i8 v3900 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v3900)();

	goto c01_02e3;

c01_02e7:;

	i8 v3901 = (i8)+49;
	*(i8*)(intptr_t)(ws+3680) = v3901;
	i8 v3902 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v3902)();

	i8 v3903 = *(i8*)(intptr_t)(ws+3688);
	i8 v3904 = (i8)(intptr_t)(ws+3672);
	*(i8*)(intptr_t)v3904 = v3903;

	i8 v3905 = (i8)(intptr_t)(ws+3672);
	i8 v3906 = *(i8*)(intptr_t)v3905;
	i8 v3907 = (i8)(intptr_t)(ws+3664);
	*(i8*)(intptr_t)v3907 = v3906;

c01_02e3:;

	i8 v3908 = (i8)(intptr_t)(ws+3656);
	i1 v3909 = *(i1*)(intptr_t)v3908;
	i8 v3910 = (i8)(intptr_t)(ws+3664);
	i8 v3911 = *(i8*)(intptr_t)v3910;
	i8 v3912 = (0U+v3911)+(i8)(+48);
	*(i1*)(intptr_t)v3912 = v3909;

}

// FreeNode workspace at ws+3664 length ws+8
void f167_FreeNode(void) {

	i8 v3913 = (i8)(intptr_t)(ws+944);
	i8 v3914 = *(i8*)(intptr_t)v3913;
	i8 v3915 = (i8)(intptr_t)(ws+3664);
	i8 v3916 = *(i8*)(intptr_t)v3915;
	i8 v3917 = (0U+v3916)+(i8)(+32);
	*(i8*)(intptr_t)v3917 = v3914;

	i8 v3918 = (i8)(intptr_t)(ws+3664);
	i8 v3919 = *(i8*)(intptr_t)v3918;
	i8 v3920 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)v3920 = v3919;

}
	void f37_Free(void);

// PurgeAllFreeNodes workspace at ws+3712 length ws+8
void f74_PurgeAllFreeNodes(void) {

c01_02e8:;

	i8 v3921 = (i8)(intptr_t)(ws+944);
	i8 v3922 = *(i8*)(intptr_t)v3921;
	i8 v3923 = (i8)+0;
	if (v3922==v3923) goto c01_02ed; else goto c01_02ec;

c01_02ec:;

	i8 v3924 = (i8)(intptr_t)(ws+944);
	i8 v3925 = *(i8*)(intptr_t)v3924;
	i8 v3926 = (i8)(intptr_t)(ws+3712);
	*(i8*)(intptr_t)v3926 = v3925;

	i8 v3927 = (i8)(intptr_t)(ws+944);
	i8 v3928 = *(i8*)(intptr_t)v3927;
	i8 v3929 = (0U+v3928)+(i8)(+32);
	i8 v3930 = *(i8*)(intptr_t)v3929;
	i8 v3931 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)v3931 = v3930;

	i8 v3932 = (i8)(intptr_t)(ws+3712);
	i8 v3933 = *(i8*)(intptr_t)v3932;
	*(i8*)(intptr_t)(ws+3720) = v3933;
	i8 v3934 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v3934)();

	goto c01_02e8;

c01_02ed:;

}

// NodeWidth workspace at ws+3704 length ws+9
void f168_NodeWidth(void) {

	i1 v3935 = (i1)+0;
	i8 v3936 = (i8)(intptr_t)(ws+3712);
	*(i1*)(intptr_t)v3936 = v3935;

	i8 v3937 = (i8)(intptr_t)(ws+3704);
	i8 v3938 = *(i8*)(intptr_t)v3937;
	i8 v3939 = (0U+v3938)+(i8)(+24);
	i8 v3940 = *(i8*)(intptr_t)v3939;
	i8 v3941 = (i8)+0;
	if (v3940==v3941) goto c01_02f2; else goto c01_02f1;

c01_02f1:;

	i8 v3942 = (i8)(intptr_t)(ws+3704);
	i8 v3943 = *(i8*)(intptr_t)v3942;
	i8 v3944 = (0U+v3943)+(i8)(+24);
	i8 v3945 = *(i8*)(intptr_t)v3944;
	i8 v3946 = (0U+v3945)+(i8)(+48);
	i2 v3947 = *(i2*)(intptr_t)v3946;
	i1 v3948 = v3947;
	i8 v3949 = (i8)(intptr_t)(ws+3712);
	*(i1*)(intptr_t)v3949 = v3948;

c01_02f2:;

c01_02ee:;

}

// NarrowConstant workspace at ws+3704 length ws+20
void f169_NarrowConstant(void) {

	i8 v3950 = (i8)(intptr_t)(ws+3704);
	i4 v3951 = *(i4*)(intptr_t)v3950;
	i8 v3952 = (i8)(intptr_t)(ws+3720);
	*(i4*)(intptr_t)v3952 = v3951;

	i8 v3953 = (i8)(intptr_t)(ws+3712);
	i8 v3954 = *(i8*)(intptr_t)v3953;
	i8 v3955 = (i8)+0;
	if (v3954==v3955) goto c01_02f8; else goto c01_02fa;

c01_02fa:;

	i8 v3956 = (i8)(intptr_t)(ws+3712);
	i8 v3957 = *(i8*)(intptr_t)v3956;
	i8 v3958 = (0U+v3957)+(i8)(+52);
	i1 v3959 = *(i1*)(intptr_t)v3958;
	i1 v3960 = (i1)+2;
	if (v3959==v3960) goto c01_02f9; else goto c01_02f8;

c01_02f8:;

	return;

c01_02f9:;

c01_02f3:;

	i8 v3961 = (i8)(intptr_t)(ws+3712);
	i8 v3962 = *(i8*)(intptr_t)v3961;
	i8 v3963 = (0U+v3962)+(i8)(+48);
	i2 v3964 = *(i2*)(intptr_t)v3963;

	if (v3964 != (i2)(+1)) goto c01_02fc;

	i8 v3965 = (i8)(intptr_t)(ws+3712);
	i8 v3966 = *(i8*)(intptr_t)v3965;
	i1 v3967 = *(i1*)(intptr_t)v3966;
	i1 v3968 = (i1)+0;
	if (v3967==v3968) goto c01_0301; else goto c01_0300;

c01_0300:;

	i8 v3969 = (i8)(intptr_t)(ws+3704);
	i4 v3970 = *(i4*)(intptr_t)v3969;
	i1 v3971 = (s1)(s4)v3970;
	i4 v3972 = (s4)(s1)v3971;
	i8 v3973 = (i8)(intptr_t)(ws+3720);
	*(i4*)(intptr_t)v3973 = v3972;

	goto c01_02fd;

c01_0301:;

	i8 v3974 = (i8)(intptr_t)(ws+3704);
	i4 v3975 = *(i4*)(intptr_t)v3974;
	i1 v3976 = (s1)(s4)v3975;
	i4 v3977 = v3976;
	i8 v3978 = (i8)(intptr_t)(ws+3720);
	*(i4*)(intptr_t)v3978 = v3977;

c01_02fd:;

	goto c01_02fb;

c01_02fc:;

	if (v3964 != (i2)(+2)) goto c01_0302;

	i8 v3979 = (i8)(intptr_t)(ws+3712);
	i8 v3980 = *(i8*)(intptr_t)v3979;
	i1 v3981 = *(i1*)(intptr_t)v3980;
	i1 v3982 = (i1)+0;
	if (v3981==v3982) goto c01_0307; else goto c01_0306;

c01_0306:;

	i8 v3983 = (i8)(intptr_t)(ws+3704);
	i4 v3984 = *(i4*)(intptr_t)v3983;
	i2 v3985 = (s2)(s4)v3984;
	i4 v3986 = (s4)(s2)v3985;
	i8 v3987 = (i8)(intptr_t)(ws+3720);
	*(i4*)(intptr_t)v3987 = v3986;

	goto c01_0303;

c01_0307:;

	i8 v3988 = (i8)(intptr_t)(ws+3704);
	i4 v3989 = *(i4*)(intptr_t)v3988;
	i2 v3990 = (s2)(s4)v3989;
	i4 v3991 = v3990;
	i8 v3992 = (i8)(intptr_t)(ws+3720);
	*(i4*)(intptr_t)v3992 = v3991;

c01_0303:;

c01_0302:;

c01_02fb:;


}
const i1 c01_s00fe[] = { 0x62,0x61,0x64,0x20,0x66,0x6f,0x6c,0x64,0 };
	void f77_SimpleError(void);

// midcodec_i_bad_fold workspace at ws+3704 length ws+0
void f170_midcodec_i_bad_fold(void) {

	i8 v3993 = (i8)(intptr_t)c01_s00fe;
	*(i8*)(intptr_t)(ws+3704) = v3993;
	i8 v3994 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v3994)();

}
	void f169_NarrowConstant(void);
	void f170_midcodec_i_bad_fold(void);
	void f169_NarrowConstant(void);

// FoldConstant1 workspace at ws+3488 length ws+32
void f171_FoldConstant1(void) {

	i8 v3995 = (i8)(intptr_t)(ws+3496);
	i8 v3996 = *(i8*)(intptr_t)v3995;
	i4 v3997 = *(i4*)(intptr_t)v3996;
	*(i4*)(intptr_t)(ws+3704) = v3997;
	i8 v3998 = (i8)(intptr_t)(ws+3496);
	i8 v3999 = *(i8*)(intptr_t)v3998;
	i8 v4000 = (0U+v3999)+(i8)(+24);
	i8 v4001 = *(i8*)(intptr_t)v4000;
	*(i8*)(intptr_t)(ws+3712) = v4001;
	i8 v4002 = (i8)(intptr_t)(f169_NarrowConstant);

	((void(*)(void))(intptr_t)v4002)();

	i4 v4003 = *(i4*)(intptr_t)(ws+3720);
	i8 v4004 = (i8)(intptr_t)(ws+3508);
	*(i4*)(intptr_t)v4004 = v4003;

	i8 v4005 = (i8)(intptr_t)(ws+3508);
	i4 v4006 = *(i4*)(intptr_t)v4005;
	i8 v4007 = (i8)(intptr_t)(ws+3512);
	*(i4*)(intptr_t)v4007 = v4006;

	i8 v4008 = (i8)(intptr_t)(ws+3488);
	i1 v4009 = *(i1*)(intptr_t)v4008;

	if (v4009 != (i1)(+107)) goto c01_0309;

	i8 v4010 = (i8)(intptr_t)(ws+3512);
	i4 v4011 = *(i4*)(intptr_t)v4010;
	i4 v4012 = ~v4011;
	i8 v4013 = (i8)(intptr_t)(ws+3504);
	*(i4*)(intptr_t)v4013 = v4012;

	goto c01_0308;

c01_0309:;

	if (v4009 != (i1)(+112)) goto c01_030a;

	i8 v4014 = (i8)(intptr_t)(ws+3512);
	i4 v4015 = *(i4*)(intptr_t)v4014;
	i4 v4016 = -v4015;
	i8 v4017 = (i8)(intptr_t)(ws+3504);
	*(i4*)(intptr_t)v4017 = v4016;

	goto c01_0308;

c01_030a:;

	i8 v4018 = (i8)(intptr_t)(f170_midcodec_i_bad_fold);

	((void(*)(void))(intptr_t)v4018)();

c01_0308:;


	i8 v4019 = (i8)(intptr_t)(ws+3504);
	i4 v4020 = *(i4*)(intptr_t)v4019;
	*(i4*)(intptr_t)(ws+3704) = v4020;
	i8 v4021 = (i8)(intptr_t)(ws+3496);
	i8 v4022 = *(i8*)(intptr_t)v4021;
	i8 v4023 = (0U+v4022)+(i8)(+24);
	i8 v4024 = *(i8*)(intptr_t)v4023;
	*(i8*)(intptr_t)(ws+3712) = v4024;
	i8 v4025 = (i8)(intptr_t)(f169_NarrowConstant);

	((void(*)(void))(intptr_t)v4025)();

	i4 v4026 = *(i4*)(intptr_t)(ws+3720);
	i8 v4027 = (i8)(intptr_t)(ws+3516);
	*(i4*)(intptr_t)v4027 = v4026;

	i8 v4028 = (i8)(intptr_t)(ws+3516);
	i4 v4029 = *(i4*)(intptr_t)v4028;
	i8 v4030 = (i8)(intptr_t)(ws+3504);
	*(i4*)(intptr_t)v4030 = v4029;

}

// CanFoldConstant2 workspace at ws+3632 length ws+41
void f172_CanFoldConstant2(void) {

	i1 v4031 = (i1)+1;
	i8 v4032 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4032 = v4031;

	i8 v4033 = (i8)(intptr_t)(ws+3633);
	i1 v4034 = *(i1*)(intptr_t)v4033;
	i1 v4035 = (i1)+8;
	if (v4034==v4035) goto c01_030f; else goto c01_030e;

c01_030e:;

	return;

c01_030f:;

c01_030b:;

	i8 v4036 = (i8)(intptr_t)(ws+3640);
	i8 v4037 = *(i8*)(intptr_t)v4036;
	i4 v4038 = *(i4*)(intptr_t)v4037;
	i8 v4039 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4039 = v4038;

	i8 v4040 = (i8)(intptr_t)(ws+3648);
	i8 v4041 = *(i8*)(intptr_t)v4040;
	i4 v4042 = *(i4*)(intptr_t)v4041;
	i8 v4043 = (i8)(intptr_t)(ws+3664);
	*(i4*)(intptr_t)v4043 = v4042;

	i8 v4044 = (i8)(intptr_t)(ws+3664);
	i4 v4045 = *(i4*)(intptr_t)v4044;
	i1 v4046 = (s1)(s4)v4045;
	i8 v4047 = (i8)(intptr_t)(ws+3672);
	*(i1*)(intptr_t)v4047 = v4046;

	i8 v4048 = (i8)(intptr_t)(ws+3632);
	i1 v4049 = *(i1*)(intptr_t)v4048;

	if (v4049 != (i1)(+157)) goto c01_0311;

	i8 v4050 = (i8)(intptr_t)(ws+3660);
	i4 v4051 = *(i4*)(intptr_t)v4050;
	i8 v4052 = (i8)(intptr_t)(ws+3664);
	i4 v4053 = *(i4*)(intptr_t)v4052;
	i4 v4054 = (0U+v4051)+v4053;
	i8 v4055 = (i8)(intptr_t)(ws+3668);
	*(i4*)(intptr_t)v4055 = v4054;

	i8 v4056 = (i8)(intptr_t)(ws+3660);
	i4 v4057 = *(i4*)(intptr_t)v4056;
	i8 v4058 = (i8)(intptr_t)(ws+3668);
	i4 v4059 = *(i4*)(intptr_t)v4058;
	i4 v4060 = (0U+v4057)^v4059;
	i8 v4061 = (i8)(intptr_t)(ws+3664);
	i4 v4062 = *(i4*)(intptr_t)v4061;
	i8 v4063 = (i8)(intptr_t)(ws+3668);
	i4 v4064 = *(i4*)(intptr_t)v4063;
	i4 v4065 = (0U+v4062)^v4064;
	i4 v4066 = (0U+v4060)&v4065;
	i4 v4067 = (i4)+0;
	if ((s4)v4066<(s4)v4067) goto c01_0315; else goto c01_0316;

c01_0315:;

	i1 v4068 = (i1)+0;
	i8 v4069 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4069 = v4068;

c01_0316:;

c01_0312:;

	goto c01_0310;

c01_0311:;

	if (v4049 != (i1)(+132)) goto c01_0317;

	i8 v4070 = (i8)(intptr_t)(ws+3660);
	i4 v4071 = *(i4*)(intptr_t)v4070;
	i8 v4072 = (i8)(intptr_t)(ws+3664);
	i4 v4073 = *(i4*)(intptr_t)v4072;
	i4 v4074 = (0U+v4071)-v4073;
	i8 v4075 = (i8)(intptr_t)(ws+3668);
	*(i4*)(intptr_t)v4075 = v4074;

	i8 v4076 = (i8)(intptr_t)(ws+3660);
	i4 v4077 = *(i4*)(intptr_t)v4076;
	i8 v4078 = (i8)(intptr_t)(ws+3664);
	i4 v4079 = *(i4*)(intptr_t)v4078;
	i4 v4080 = (0U+v4077)^v4079;
	i8 v4081 = (i8)(intptr_t)(ws+3660);
	i4 v4082 = *(i4*)(intptr_t)v4081;
	i8 v4083 = (i8)(intptr_t)(ws+3668);
	i4 v4084 = *(i4*)(intptr_t)v4083;
	i4 v4085 = (0U+v4082)^v4084;
	i4 v4086 = (0U+v4080)&v4085;
	i4 v4087 = (i4)+0;
	if ((s4)v4086<(s4)v4087) goto c01_031b; else goto c01_031c;

c01_031b:;

	i1 v4088 = (i1)+0;
	i8 v4089 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4089 = v4088;

c01_031c:;

c01_0318:;

	goto c01_0310;

c01_0317:;

	if (v4049 != (i1)(+162)) goto c01_031d;

	i8 v4090 = (i8)(intptr_t)(ws+3664);
	i4 v4091 = *(i4*)(intptr_t)v4090;
	i4 v4092 = (i4)+0;
	if (v4091==v4092) goto c01_0322; else goto c01_0321;

c01_0321:;

	i8 v4093 = (i8)(intptr_t)(ws+3660);
	i4 v4094 = *(i4*)(intptr_t)v4093;
	i4 v4095 = (i4)-2147483648;
	if (v4094==v4095) goto c01_032a; else goto c01_0329;

c01_032a:;

	i8 v4096 = (i8)(intptr_t)(ws+3664);
	i4 v4097 = *(i4*)(intptr_t)v4096;
	i4 v4098 = (i4)-1;
	if (v4097==v4098) goto c01_0328; else goto c01_0329;

c01_0328:;

	i1 v4099 = (i1)+0;
	i8 v4100 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4100 = v4099;

	goto c01_0323;

c01_0329:;

	i8 v4101 = (i8)(intptr_t)(ws+3660);
	i4 v4102 = *(i4*)(intptr_t)v4101;
	i8 v4103 = (i8)(intptr_t)(ws+3664);
	i4 v4104 = *(i4*)(intptr_t)v4103;
	i4 v4105 = (0U+v4102)*v4104;
	i8 v4106 = (i8)(intptr_t)(ws+3668);
	*(i4*)(intptr_t)v4106 = v4105;

	i8 v4107 = (i8)(intptr_t)(ws+3668);
	i4 v4108 = *(i4*)(intptr_t)v4107;
	i8 v4109 = (i8)(intptr_t)(ws+3664);
	i4 v4110 = *(i4*)(intptr_t)v4109;
	i4 v4111 = ((s4)v4110 == -1) ? (0U-v4108) : (s4)v4108/(s4)v4110;
	i8 v4112 = (i8)(intptr_t)(ws+3660);
	i4 v4113 = *(i4*)(intptr_t)v4112;
	if (v4111==v4113) goto c01_032f; else goto c01_032e;

c01_032e:;

	i1 v4114 = (i1)+0;
	i8 v4115 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4115 = v4114;

c01_032f:;

c01_032b:;

c01_0323:;

c01_0322:;

c01_031e:;

	goto c01_0310;

c01_031d:;

	if (v4049 != (i1)(+142)) goto c01_0330;

	i8 v4116 = (i8)(intptr_t)(ws+3660);
	i4 v4117 = *(i4*)(intptr_t)v4116;
	i4 v4118 = (i4)-2147483648;
	if (v4117==v4118) goto c01_0338; else goto c01_0337;

c01_0338:;

	i8 v4119 = (i8)(intptr_t)(ws+3664);
	i4 v4120 = *(i4*)(intptr_t)v4119;
	i4 v4121 = (i4)-1;
	if (v4120==v4121) goto c01_0336; else goto c01_0337;

c01_0336:;

	i1 v4122 = (i1)+0;
	i8 v4123 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4123 = v4122;

c01_0337:;

c01_0331:;

	goto c01_0310;

c01_0330:;

	if (v4049 != (i1)(+137)) goto c01_0339;

	i8 v4124 = (i8)(intptr_t)(ws+3660);
	i4 v4125 = *(i4*)(intptr_t)v4124;
	i4 v4126 = (i4)+0;
	if ((s4)v4125<(s4)v4126) goto c01_0341; else goto c01_0340;

c01_0341:;

	i4 v4127 = (i4)+1;
	i8 v4128 = (i8)(intptr_t)(ws+3664);
	i4 v4129 = *(i4*)(intptr_t)v4128;
	if ((s4)v4127<(s4)v4129) goto c01_033f; else goto c01_0340;

c01_033f:;

	i1 v4130 = (i1)+0;
	i8 v4131 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4131 = v4130;

c01_0340:;

c01_033a:;

	goto c01_0310;

c01_0339:;

	if (v4049 != (i1)(+152)) goto c01_0342;

	i1 v4132 = (i1)+1;
	i8 v4133 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4133 = v4132;

	goto c01_0310;

c01_0342:;

	if (v4049 != (i1)(+147)) goto c01_0343;

	i1 v4134 = (i1)+1;
	i8 v4135 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4135 = v4134;

	goto c01_0310;

c01_0343:;

	if (v4049 != (i1)(+167)) goto c01_0344;

	i1 v4136 = (i1)+1;
	i8 v4137 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4137 = v4136;

	goto c01_0310;

c01_0344:;

	if (v4049 != (i1)(+172)) goto c01_0345;

	i1 v4138 = (i1)+1;
	i8 v4139 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4139 = v4138;

	goto c01_0310;

c01_0345:;

	if (v4049 != (i1)(+177)) goto c01_0346;

	i1 v4140 = (i1)+1;
	i8 v4141 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4141 = v4140;

	goto c01_0310;

c01_0346:;

	if (v4049 != (i1)(+117)) goto c01_0347;

	i8 v4142 = (i8)(intptr_t)(ws+3672);
	i1 v4143 = *(i1*)(intptr_t)v4142;
	i1 v4144 = (i1)+64;
	if (v4143<v4144) goto c01_034c; else goto c01_034b;

c01_034b:;

	i1 v4145 = (i1)+0;
	i8 v4146 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4146 = v4145;

	goto c01_0348;

c01_034c:;

	i8 v4147 = (i8)(intptr_t)(ws+3672);
	i1 v4148 = *(i1*)(intptr_t)v4147;
	i1 v4149 = (i1)+32;
	if (v4148<v4149) goto c01_0350; else goto c01_034f;

c01_034f:;

	i8 v4150 = (i8)(intptr_t)(ws+3660);
	i4 v4151 = *(i4*)(intptr_t)v4150;
	i8 v4152 = (i8)(intptr_t)(ws+3672);
	i1 v4153 = *(i1*)(intptr_t)v4152;
	i1 v4154 = (0U+v4153)+(i1)(-32);
	i4 v4155 = ((i4)v4151)<<v4154;
	i4 v4156 = (i4)+0;
	if (v4155==v4156) goto c01_0355; else goto c01_0354;

c01_0354:;

	i1 v4157 = (i1)+0;
	i8 v4158 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4158 = v4157;

c01_0355:;

c01_0351:;

	goto c01_0348;

c01_0350:;

	i8 v4159 = (i8)(intptr_t)(ws+3660);
	i4 v4160 = *(i4*)(intptr_t)v4159;
	i8 v4161 = (i8)(intptr_t)(ws+3672);
	i1 v4162 = *(i1*)(intptr_t)v4161;
	i4 v4163 = ((i4)v4160)<<v4162;
	i8 v4164 = (i8)(intptr_t)(ws+3668);
	*(i4*)(intptr_t)v4164 = v4163;

	i8 v4165 = (i8)(intptr_t)(ws+3668);
	i4 v4166 = *(i4*)(intptr_t)v4165;
	i8 v4167 = (i8)(intptr_t)(ws+3672);
	i1 v4168 = *(i1*)(intptr_t)v4167;
	i4 v4169 = ((s4)v4166)>>v4168;
	i8 v4170 = (i8)(intptr_t)(ws+3660);
	i4 v4171 = *(i4*)(intptr_t)v4170;
	if (v4169==v4171) goto c01_035a; else goto c01_0359;

c01_0359:;

	i1 v4172 = (i1)+0;
	i8 v4173 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4173 = v4172;

c01_035a:;

c01_0356:;

c01_0348:;

	goto c01_0310;

c01_0347:;

	if (v4049 != (i1)(+127)) goto c01_035b;

	i8 v4174 = (i8)(intptr_t)(ws+3672);
	i1 v4175 = *(i1*)(intptr_t)v4174;
	i1 v4176 = (i1)+64;
	if (v4175<v4176) goto c01_0360; else goto c01_035f;

c01_035f:;

	i1 v4177 = (i1)+0;
	i8 v4178 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4178 = v4177;

c01_0360:;

c01_035c:;

	goto c01_0310;

c01_035b:;

	if (v4049 != (i1)(+122)) goto c01_0361;

	i8 v4179 = (i8)(intptr_t)(ws+3672);
	i1 v4180 = *(i1*)(intptr_t)v4179;
	i1 v4181 = (i1)+64;
	if (v4180<v4181) goto c01_036d; else goto c01_036b;

c01_036d:;

	i8 v4182 = (i8)(intptr_t)(ws+3660);
	i4 v4183 = *(i4*)(intptr_t)v4182;
	i4 v4184 = (i4)+0;
	if ((s4)v4183<(s4)v4184) goto c01_036f; else goto c01_036c;

c01_036f:;

	i8 v4185 = (i8)(intptr_t)(ws+3672);
	i1 v4186 = *(i1*)(intptr_t)v4185;
	i1 v4187 = (i1)+0;
	if (v4186==v4187) goto c01_036c; else goto c01_036e;

c01_036e:;

	i1 v4188 = (i1)+32;
	i8 v4189 = (i8)(intptr_t)(ws+3672);
	i1 v4190 = *(i1*)(intptr_t)v4189;
	if (v4188<v4190) goto c01_036c; else goto c01_036b;

c01_036b:;

	i1 v4191 = (i1)+0;
	i8 v4192 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4192 = v4191;

c01_036c:;

c01_0362:;

	goto c01_0310;

c01_0361:;

	i1 v4193 = (i1)+0;
	i8 v4194 = (i8)(intptr_t)(ws+3656);
	*(i1*)(intptr_t)v4194 = v4193;

c01_0310:;


}
	void f169_NarrowConstant(void);
	void f169_NarrowConstant(void);
	void f168_NodeWidth(void);
const i1 c01_s00ff[] = { 0x64,0x69,0x76,0x69,0x73,0x69,0x6f,0x6e,0x20,0x62,0x79,0x20,0x7a,0x65,0x72,0x6f,0x20,0x69,0x6e,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x65,0x78,0x70,0x72,0x65,0x73,0x73,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);
	void f170_midcodec_i_bad_fold(void);
	void f169_NarrowConstant(void);

// FoldConstant2 workspace at ws+3632 length ws+72
void f173_FoldConstant2(void) {

	i8 v4195 = (i8)(intptr_t)(ws+3640);
	i8 v4196 = *(i8*)(intptr_t)v4195;
	i4 v4197 = *(i4*)(intptr_t)v4196;
	*(i4*)(intptr_t)(ws+3704) = v4197;
	i8 v4198 = (i8)(intptr_t)(ws+3640);
	i8 v4199 = *(i8*)(intptr_t)v4198;
	i8 v4200 = (0U+v4199)+(i8)(+24);
	i8 v4201 = *(i8*)(intptr_t)v4200;
	*(i8*)(intptr_t)(ws+3712) = v4201;
	i8 v4202 = (i8)(intptr_t)(f169_NarrowConstant);

	((void(*)(void))(intptr_t)v4202)();

	i4 v4203 = *(i4*)(intptr_t)(ws+3720);
	i8 v4204 = (i8)(intptr_t)(ws+3660);
	*(i4*)(intptr_t)v4204 = v4203;

	i8 v4205 = (i8)(intptr_t)(ws+3660);
	i4 v4206 = *(i4*)(intptr_t)v4205;
	i8 v4207 = (i8)(intptr_t)(ws+3664);
	*(i4*)(intptr_t)v4207 = v4206;

	i8 v4208 = (i8)(intptr_t)(ws+3648);
	i8 v4209 = *(i8*)(intptr_t)v4208;
	i4 v4210 = *(i4*)(intptr_t)v4209;
	*(i4*)(intptr_t)(ws+3704) = v4210;
	i8 v4211 = (i8)(intptr_t)(ws+3648);
	i8 v4212 = *(i8*)(intptr_t)v4211;
	i8 v4213 = (0U+v4212)+(i8)(+24);
	i8 v4214 = *(i8*)(intptr_t)v4213;
	*(i8*)(intptr_t)(ws+3712) = v4214;
	i8 v4215 = (i8)(intptr_t)(f169_NarrowConstant);

	((void(*)(void))(intptr_t)v4215)();

	i4 v4216 = *(i4*)(intptr_t)(ws+3720);
	i8 v4217 = (i8)(intptr_t)(ws+3668);
	*(i4*)(intptr_t)v4217 = v4216;

	i8 v4218 = (i8)(intptr_t)(ws+3668);
	i4 v4219 = *(i4*)(intptr_t)v4218;
	i8 v4220 = (i8)(intptr_t)(ws+3672);
	*(i4*)(intptr_t)v4220 = v4219;

	i8 v4221 = (i8)(intptr_t)(ws+3640);
	i8 v4222 = *(i8*)(intptr_t)v4221;
	*(i8*)(intptr_t)(ws+3704) = v4222;
	i8 v4223 = (i8)(intptr_t)(f168_NodeWidth);

	((void(*)(void))(intptr_t)v4223)();

	i1 v4224 = *(i1*)(intptr_t)(ws+3712);
	i8 v4225 = (i8)(intptr_t)(ws+3676);
	*(i1*)(intptr_t)v4225 = v4224;

	i8 v4226 = (i8)(intptr_t)(ws+3676);
	i1 v4227 = *(i1*)(intptr_t)v4226;
	i8 v4228 = (i8)(intptr_t)(ws+3677);
	*(i1*)(intptr_t)v4228 = v4227;

	i8 v4229 = (i8)(intptr_t)(ws+3672);
	i4 v4230 = *(i4*)(intptr_t)v4229;
	i1 v4231 = (s1)(s4)v4230;
	i8 v4232 = (i8)(intptr_t)(ws+3678);
	*(i1*)(intptr_t)v4232 = v4231;

	i8 v4233 = (i8)(intptr_t)(ws+3672);
	i4 v4234 = *(i4*)(intptr_t)v4233;
	i4 v4235 = (i4)+0;
	if (v4234==v4235) goto c01_037d; else goto c01_037c;

c01_037d:;

	i8 v4236 = (i8)(intptr_t)(ws+3632);
	i1 v4237 = *(i1*)(intptr_t)v4236;
	i1 v4238 = (i1)+137;
	if (v4237==v4238) goto c01_037b; else goto c01_0380;

c01_0380:;

	i8 v4239 = (i8)(intptr_t)(ws+3632);
	i1 v4240 = *(i1*)(intptr_t)v4239;
	i1 v4241 = (i1)+142;
	if (v4240==v4241) goto c01_037b; else goto c01_037f;

c01_037f:;

	i8 v4242 = (i8)(intptr_t)(ws+3632);
	i1 v4243 = *(i1*)(intptr_t)v4242;
	i1 v4244 = (i1)+147;
	if (v4243==v4244) goto c01_037b; else goto c01_037e;

c01_037e:;

	i8 v4245 = (i8)(intptr_t)(ws+3632);
	i1 v4246 = *(i1*)(intptr_t)v4245;
	i1 v4247 = (i1)+152;
	if (v4246==v4247) goto c01_037b; else goto c01_037c;

c01_037b:;

	i8 v4248 = (i8)(intptr_t)c01_s00ff;
	*(i8*)(intptr_t)(ws+3704) = v4248;
	i8 v4249 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v4249)();

c01_037c:;

c01_0370:;

	i8 v4250 = (i8)(intptr_t)(ws+3632);
	i1 v4251 = *(i1*)(intptr_t)v4250;

	if (v4251 != (i1)(+157)) goto c01_0382;

	i8 v4252 = (i8)(intptr_t)(ws+3664);
	i4 v4253 = *(i4*)(intptr_t)v4252;
	i8 v4254 = (i8)(intptr_t)(ws+3672);
	i4 v4255 = *(i4*)(intptr_t)v4254;
	i4 v4256 = (0U+v4253)+v4255;
	i8 v4257 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4257 = v4256;

	goto c01_0381;

c01_0382:;

	if (v4251 != (i1)(+132)) goto c01_0383;

	i8 v4258 = (i8)(intptr_t)(ws+3664);
	i4 v4259 = *(i4*)(intptr_t)v4258;
	i8 v4260 = (i8)(intptr_t)(ws+3672);
	i4 v4261 = *(i4*)(intptr_t)v4260;
	i4 v4262 = (0U+v4259)-v4261;
	i8 v4263 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4263 = v4262;

	goto c01_0381;

c01_0383:;

	if (v4251 != (i1)(+162)) goto c01_0384;

	i8 v4264 = (i8)(intptr_t)(ws+3664);
	i4 v4265 = *(i4*)(intptr_t)v4264;
	i8 v4266 = (i8)(intptr_t)(ws+3672);
	i4 v4267 = *(i4*)(intptr_t)v4266;
	i4 v4268 = (0U+v4265)*v4267;
	i8 v4269 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4269 = v4268;

	goto c01_0381;

c01_0384:;

	if (v4251 != (i1)(+137)) goto c01_0385;

	i8 v4270 = (i8)(intptr_t)(ws+3664);
	i4 v4271 = *(i4*)(intptr_t)v4270;
	i8 v4272 = (i8)(intptr_t)(ws+3672);
	i4 v4273 = *(i4*)(intptr_t)v4272;
	i4 v4274 = (0U+v4271)/v4273;
	i8 v4275 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4275 = v4274;

	goto c01_0381;

c01_0385:;

	if (v4251 != (i1)(+142)) goto c01_0386;

	i8 v4276 = (i8)(intptr_t)(ws+3672);
	i4 v4277 = *(i4*)(intptr_t)v4276;
	i4 v4278 = (i4)-1;
	if (v4277==v4278) goto c01_038a; else goto c01_038b;

c01_038a:;

	i8 v4279 = (i8)(intptr_t)(ws+3664);
	i4 v4280 = *(i4*)(intptr_t)v4279;
	i4 v4281 = -v4280;
	i8 v4282 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4282 = v4281;

	goto c01_0387;

c01_038b:;

	i8 v4283 = (i8)(intptr_t)(ws+3664);
	i4 v4284 = *(i4*)(intptr_t)v4283;
	i8 v4285 = (i8)(intptr_t)(ws+3672);
	i4 v4286 = *(i4*)(intptr_t)v4285;
	i4 v4287 = ((s4)v4286 == -1) ? (0U-v4284) : (s4)v4284/(s4)v4286;
	i8 v4288 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4288 = v4287;

c01_0387:;

	goto c01_0381;

c01_0386:;

	if (v4251 != (i1)(+147)) goto c01_038c;

	i8 v4289 = (i8)(intptr_t)(ws+3677);
	i1 v4290 = *(i1*)(intptr_t)v4289;
	i1 v4291 = (i1)+8;
	if (v4290==v4291) goto c01_0397; else goto c01_0395;

c01_0397:;

	i8 v4292 = (i8)(intptr_t)(ws+3664);
	i4 v4293 = *(i4*)(intptr_t)v4292;
	i4 v4294 = (i4)+0;
	if ((s4)v4293<(s4)v4294) goto c01_0396; else goto c01_0395;

c01_0396:;

	i4 v4295 = (i4)+0;
	i8 v4296 = (i8)(intptr_t)(ws+3672);
	i4 v4297 = *(i4*)(intptr_t)v4296;
	if ((s4)v4295<(s4)v4297) goto c01_0394; else goto c01_0395;

c01_0394:;

	i8 v4298 = (i8)(intptr_t)(ws+3672);
	i4 v4299 = *(i4*)(intptr_t)v4298;
	i8 v4300 = (i8)(intptr_t)(ws+3680);
	*(i4*)(intptr_t)v4300 = v4299;

	i4 v4301 = (i4)-1;
	i8 v4302 = (i8)(intptr_t)(ws+3680);
	i4 v4303 = *(i4*)(intptr_t)v4302;
	i4 v4304 = (0U+v4301)%v4303;
	i8 v4305 = (i8)(intptr_t)(ws+3684);
	*(i4*)(intptr_t)v4305 = v4304;

	i8 v4306 = (i8)(intptr_t)(ws+3664);
	i4 v4307 = *(i4*)(intptr_t)v4306;
	i8 v4308 = (i8)(intptr_t)(ws+3688);
	*(i4*)(intptr_t)v4308 = v4307;

	i1 v4309 = (i1)+32;
	i8 v4310 = (i8)(intptr_t)(ws+3692);
	*(i1*)(intptr_t)v4310 = v4309;

c01_0398:;

	i8 v4311 = (i8)(intptr_t)(ws+3692);
	i1 v4312 = *(i1*)(intptr_t)v4311;
	i1 v4313 = (i1)+0;
	if (v4312==v4313) goto c01_039d; else goto c01_039c;

c01_039c:;

	i8 v4314 = (i8)(intptr_t)(ws+3684);
	i4 v4315 = *(i4*)(intptr_t)v4314;
	i1 v4316 = (i1)+1;
	i4 v4317 = ((i4)v4315)<<v4316;
	i8 v4318 = (i8)(intptr_t)(ws+3688);
	i4 v4319 = *(i4*)(intptr_t)v4318;
	i1 v4320 = (i1)+31;
	i4 v4321 = ((i4)v4319)>>v4320;
	i4 v4322 = (0U+v4317)|v4321;
	i8 v4323 = (i8)(intptr_t)(ws+3684);
	*(i4*)(intptr_t)v4323 = v4322;

	i8 v4324 = (i8)(intptr_t)(ws+3684);
	i4 v4325 = *(i4*)(intptr_t)v4324;
	i8 v4326 = (i8)(intptr_t)(ws+3680);
	i4 v4327 = *(i4*)(intptr_t)v4326;
	if (v4325<v4327) goto c01_03a2; else goto c01_03a1;

c01_03a1:;

	i8 v4328 = (i8)(intptr_t)(ws+3684);
	i4 v4329 = *(i4*)(intptr_t)v4328;
	i8 v4330 = (i8)(intptr_t)(ws+3680);
	i4 v4331 = *(i4*)(intptr_t)v4330;
	i4 v4332 = (0U+v4329)-v4331;
	i8 v4333 = (i8)(intptr_t)(ws+3684);
	*(i4*)(intptr_t)v4333 = v4332;

c01_03a2:;

c01_039e:;

	i8 v4334 = (i8)(intptr_t)(ws+3688);
	i4 v4335 = *(i4*)(intptr_t)v4334;
	i1 v4336 = (i1)+1;
	i4 v4337 = ((i4)v4335)<<v4336;
	i8 v4338 = (i8)(intptr_t)(ws+3688);
	*(i4*)(intptr_t)v4338 = v4337;

	i8 v4339 = (i8)(intptr_t)(ws+3692);
	i1 v4340 = *(i1*)(intptr_t)v4339;
	i1 v4341 = (0U+v4340)+(i1)(-1);
	i8 v4342 = (i8)(intptr_t)(ws+3692);
	*(i1*)(intptr_t)v4342 = v4341;

	goto c01_0398;

c01_039d:;

	i8 v4343 = (i8)(intptr_t)(ws+3684);
	i4 v4344 = *(i4*)(intptr_t)v4343;
	i8 v4345 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4345 = v4344;

	goto c01_038d;

c01_0395:;

	i8 v4346 = (i8)(intptr_t)(ws+3664);
	i4 v4347 = *(i4*)(intptr_t)v4346;
	i8 v4348 = (i8)(intptr_t)(ws+3672);
	i4 v4349 = *(i4*)(intptr_t)v4348;
	i4 v4350 = (0U+v4347)%v4349;
	i8 v4351 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4351 = v4350;

c01_038d:;

	goto c01_0381;

c01_038c:;

	if (v4251 != (i1)(+152)) goto c01_03a3;

	i8 v4352 = (i8)(intptr_t)(ws+3672);
	i4 v4353 = *(i4*)(intptr_t)v4352;
	i4 v4354 = (i4)-1;
	if (v4353==v4354) goto c01_03a7; else goto c01_03a8;

c01_03a7:;

	i4 v4355 = (i4)+0;
	i8 v4356 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4356 = v4355;

	goto c01_03a4;

c01_03a8:;

	i8 v4357 = (i8)(intptr_t)(ws+3664);
	i4 v4358 = *(i4*)(intptr_t)v4357;
	i8 v4359 = (i8)(intptr_t)(ws+3672);
	i4 v4360 = *(i4*)(intptr_t)v4359;
	i4 v4361 = ((s4)v4360 == -1) ? 0 : (s4)v4358%(s4)v4360;
	i8 v4362 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4362 = v4361;

c01_03a4:;

	goto c01_0381;

c01_03a3:;

	if (v4251 != (i1)(+167)) goto c01_03a9;

	i8 v4363 = (i8)(intptr_t)(ws+3664);
	i4 v4364 = *(i4*)(intptr_t)v4363;
	i8 v4365 = (i8)(intptr_t)(ws+3672);
	i4 v4366 = *(i4*)(intptr_t)v4365;
	i4 v4367 = (0U+v4364)&v4366;
	i8 v4368 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4368 = v4367;

	goto c01_0381;

c01_03a9:;

	if (v4251 != (i1)(+172)) goto c01_03aa;

	i8 v4369 = (i8)(intptr_t)(ws+3664);
	i4 v4370 = *(i4*)(intptr_t)v4369;
	i8 v4371 = (i8)(intptr_t)(ws+3672);
	i4 v4372 = *(i4*)(intptr_t)v4371;
	i4 v4373 = (0U+v4370)|v4372;
	i8 v4374 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4374 = v4373;

	goto c01_0381;

c01_03aa:;

	if (v4251 != (i1)(+177)) goto c01_03ab;

	i8 v4375 = (i8)(intptr_t)(ws+3664);
	i4 v4376 = *(i4*)(intptr_t)v4375;
	i8 v4377 = (i8)(intptr_t)(ws+3672);
	i4 v4378 = *(i4*)(intptr_t)v4377;
	i4 v4379 = (0U+v4376)^v4378;
	i8 v4380 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4380 = v4379;

	goto c01_0381;

c01_03ab:;

	if (v4251 != (i1)(+117)) goto c01_03ac;

	i8 v4381 = (i8)(intptr_t)(ws+3677);
	i1 v4382 = *(i1*)(intptr_t)v4381;
	i1 v4383 = (i1)+8;
	if (v4382==v4383) goto c01_03b4; else goto c01_03b3;

c01_03b4:;

	i8 v4384 = (i8)(intptr_t)(ws+3678);
	i1 v4385 = *(i1*)(intptr_t)v4384;
	i1 v4386 = (i1)+32;
	if (v4385<v4386) goto c01_03b3; else goto c01_03b2;

c01_03b2:;

	i4 v4387 = (i4)+0;
	i8 v4388 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4388 = v4387;

	goto c01_03ad;

c01_03b3:;

	i8 v4389 = (i8)(intptr_t)(ws+3664);
	i4 v4390 = *(i4*)(intptr_t)v4389;
	i8 v4391 = (i8)(intptr_t)(ws+3678);
	i1 v4392 = *(i1*)(intptr_t)v4391;
	i4 v4393 = ((i4)v4390)<<v4392;
	i8 v4394 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4394 = v4393;

c01_03ad:;

	goto c01_0381;

c01_03ac:;

	if (v4251 != (i1)(+122)) goto c01_03b5;

	i8 v4395 = (i8)(intptr_t)(ws+3677);
	i1 v4396 = *(i1*)(intptr_t)v4395;
	i1 v4397 = (i1)+8;
	if (v4396==v4397) goto c01_03bd; else goto c01_03bc;

c01_03bd:;

	i8 v4398 = (i8)(intptr_t)(ws+3678);
	i1 v4399 = *(i1*)(intptr_t)v4398;
	i1 v4400 = (i1)+32;
	if (v4399<v4400) goto c01_03bc; else goto c01_03bb;

c01_03bb:;

	i4 v4401 = (i4)+0;
	i8 v4402 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4402 = v4401;

	i8 v4403 = (i8)(intptr_t)(ws+3664);
	i4 v4404 = *(i4*)(intptr_t)v4403;
	i4 v4405 = (i4)+0;
	if ((s4)v4404<(s4)v4405) goto c01_03c1; else goto c01_03c2;

c01_03c1:;

	i4 v4406 = (i4)-1;
	i8 v4407 = (i8)(intptr_t)(ws+3696);
	*(i4*)(intptr_t)v4407 = v4406;

	i8 v4408 = (i8)(intptr_t)(ws+3696);
	i4 v4409 = *(i4*)(intptr_t)v4408;
	i8 v4410 = (i8)(intptr_t)(ws+3678);
	i1 v4411 = *(i1*)(intptr_t)v4410;
	i1 v4412 = (0U+v4411)+(i1)(-32);
	i4 v4413 = ((i4)v4409)>>v4412;
	i8 v4414 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4414 = v4413;

c01_03c2:;

c01_03be:;

	goto c01_03b6;

c01_03bc:;

	i8 v4415 = (i8)(intptr_t)(ws+3664);
	i4 v4416 = *(i4*)(intptr_t)v4415;
	i8 v4417 = (i8)(intptr_t)(ws+3678);
	i1 v4418 = *(i1*)(intptr_t)v4417;
	i4 v4419 = ((i4)v4416)>>v4418;
	i8 v4420 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4420 = v4419;

c01_03b6:;

	goto c01_0381;

c01_03b5:;

	if (v4251 != (i1)(+127)) goto c01_03c3;

	i8 v4421 = (i8)(intptr_t)(ws+3677);
	i1 v4422 = *(i1*)(intptr_t)v4421;
	i1 v4423 = (i1)+8;
	if (v4422==v4423) goto c01_03cb; else goto c01_03ca;

c01_03cb:;

	i8 v4424 = (i8)(intptr_t)(ws+3678);
	i1 v4425 = *(i1*)(intptr_t)v4424;
	i1 v4426 = (i1)+32;
	if (v4425<v4426) goto c01_03ca; else goto c01_03c9;

c01_03c9:;

	i4 v4427 = (i4)+0;
	i8 v4428 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4428 = v4427;

	i8 v4429 = (i8)(intptr_t)(ws+3664);
	i4 v4430 = *(i4*)(intptr_t)v4429;
	i4 v4431 = (i4)+0;
	if ((s4)v4430<(s4)v4431) goto c01_03cf; else goto c01_03d0;

c01_03cf:;

	i4 v4432 = (i4)-1;
	i8 v4433 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4433 = v4432;

c01_03d0:;

c01_03cc:;

	goto c01_03c4;

c01_03ca:;

	i8 v4434 = (i8)(intptr_t)(ws+3664);
	i4 v4435 = *(i4*)(intptr_t)v4434;
	i8 v4436 = (i8)(intptr_t)(ws+3678);
	i1 v4437 = *(i1*)(intptr_t)v4436;
	i4 v4438 = ((s4)v4435)>>v4437;
	i8 v4439 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4439 = v4438;

c01_03c4:;

	goto c01_0381;

c01_03c3:;

	i8 v4440 = (i8)(intptr_t)(f170_midcodec_i_bad_fold);

	((void(*)(void))(intptr_t)v4440)();

c01_0381:;


	i8 v4441 = (i8)(intptr_t)(ws+3656);
	i4 v4442 = *(i4*)(intptr_t)v4441;
	*(i4*)(intptr_t)(ws+3704) = v4442;
	i8 v4443 = (i8)(intptr_t)(ws+3640);
	i8 v4444 = *(i8*)(intptr_t)v4443;
	i8 v4445 = (0U+v4444)+(i8)(+24);
	i8 v4446 = *(i8*)(intptr_t)v4445;
	*(i8*)(intptr_t)(ws+3712) = v4446;
	i8 v4447 = (i8)(intptr_t)(f169_NarrowConstant);

	((void(*)(void))(intptr_t)v4447)();

	i4 v4448 = *(i4*)(intptr_t)(ws+3720);
	i8 v4449 = (i8)(intptr_t)(ws+3700);
	*(i4*)(intptr_t)v4449 = v4448;

	i8 v4450 = (i8)(intptr_t)(ws+3700);
	i4 v4451 = *(i4*)(intptr_t)v4450;
	i8 v4452 = (i8)(intptr_t)(ws+3656);
	*(i4*)(intptr_t)v4452 = v4451;

}
	void f171_FoldConstant1(void);
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidC1Op workspace at ws+3448 length ws+40
void f174_MidC1Op(void) {

	i8 v4453 = (i8)(intptr_t)(ws+3456);
	i8 v4454 = *(i8*)(intptr_t)v4453;
	i8 v4455 = (0U+v4454)+(i8)(+48);
	i1 v4456 = *(i1*)(intptr_t)v4455;
	i1 v4457 = (i1)+41;
	if (v4456==v4457) goto c01_03dc; else goto c01_03db;

c01_03dc:;

	i8 v4458 = (i8)(intptr_t)(ws+3449);
	i1 v4459 = *(i1*)(intptr_t)v4458;
	i1 v4460 = (i1)+8;
	if (v4459==v4460) goto c01_03de; else goto c01_03da;

c01_03de:;

	i8 v4461 = (i8)(intptr_t)(ws+3448);
	i1 v4462 = *(i1*)(intptr_t)v4461;
	i1 v4463 = (i1)+112;
	if (v4462==v4463) goto c01_03dd; else goto c01_03da;

c01_03dd:;

	i8 v4464 = (i8)(intptr_t)(ws+3456);
	i8 v4465 = *(i8*)(intptr_t)v4464;
	i4 v4466 = *(i4*)(intptr_t)v4465;
	i4 v4467 = (i4)-2147483648;
	if (v4466==v4467) goto c01_03db; else goto c01_03da;

c01_03da:;

	i8 v4468 = (i8)(intptr_t)(ws+3448);
	i1 v4469 = *(i1*)(intptr_t)v4468;
	*(i1*)(intptr_t)(ws+3488) = v4469;
	i8 v4470 = (i8)(intptr_t)(ws+3456);
	i8 v4471 = *(i8*)(intptr_t)v4470;
	*(i8*)(intptr_t)(ws+3496) = v4471;
	i8 v4472 = (i8)(intptr_t)(f171_FoldConstant1);

	((void(*)(void))(intptr_t)v4472)();

	i4 v4473 = *(i4*)(intptr_t)(ws+3504);
	i8 v4474 = (i8)(intptr_t)(ws+3472);
	*(i4*)(intptr_t)v4474 = v4473;

	i8 v4475 = (i8)(intptr_t)(ws+3472);
	i4 v4476 = *(i4*)(intptr_t)v4475;
	i8 v4477 = (i8)(intptr_t)(ws+3456);
	i8 v4478 = *(i8*)(intptr_t)v4477;
	*(i4*)(intptr_t)v4478 = v4476;

	i8 v4479 = (i8)(intptr_t)(ws+3456);
	i8 v4480 = *(i8*)(intptr_t)v4479;
	i8 v4481 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v4481 = v4480;

	goto c01_03d1;

c01_03db:;

	i8 v4482 = (i8)(intptr_t)(ws+3449);
	i1 v4483 = *(i1*)(intptr_t)v4482;
	*(i1*)(intptr_t)(ws+3632) = v4483;
	i8 v4484 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4484)();

	i1 v4485 = *(i1*)(intptr_t)(ws+3633);
	i8 v4486 = (i8)(intptr_t)(ws+3476);
	*(i1*)(intptr_t)v4486 = v4485;

	i8 v4487 = (i8)(intptr_t)(ws+3448);
	i1 v4488 = *(i1*)(intptr_t)v4487;
	i8 v4489 = (i8)(intptr_t)(ws+3476);
	i1 v4490 = *(i1*)(intptr_t)v4489;
	i1 v4491 = (0U+v4488)+v4490;
	*(i1*)(intptr_t)(ws+3656) = v4491;
	i8 v4492 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4492)();

	i8 v4493 = *(i8*)(intptr_t)(ws+3664);
	i8 v4494 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v4494 = v4493;

	i8 v4495 = (i8)(intptr_t)(ws+3480);
	i8 v4496 = *(i8*)(intptr_t)v4495;
	i8 v4497 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v4497 = v4496;

	i8 v4498 = (i8)(intptr_t)(ws+3456);
	i8 v4499 = *(i8*)(intptr_t)v4498;
	i8 v4500 = (i8)(intptr_t)(ws+3464);
	i8 v4501 = *(i8*)(intptr_t)v4500;
	i8 v4502 = (0U+v4501)+(i8)(+32);
	*(i8*)(intptr_t)v4502 = v4499;

c01_03d1:;

}

// GetPowerOfTwo workspace at ws+3632 length ws+5
void f175_GetPowerOfTwo(void) {

	i1 v4503 = (i1)+0;
	i8 v4504 = (i8)(intptr_t)(ws+3636);
	*(i1*)(intptr_t)v4504 = v4503;

	i4 v4505 = (i4)+0;
	i8 v4506 = (i8)(intptr_t)(ws+3632);
	i4 v4507 = *(i4*)(intptr_t)v4506;
	if ((s4)v4505<(s4)v4507) goto c01_03e6; else goto c01_03e5;

c01_03e6:;

	i8 v4508 = (i8)(intptr_t)(ws+3632);
	i4 v4509 = *(i4*)(intptr_t)v4508;
	i8 v4510 = (i8)(intptr_t)(ws+3632);
	i4 v4511 = *(i4*)(intptr_t)v4510;
	i4 v4512 = (0U+v4511)+(i4)(-1);
	i4 v4513 = (0U+v4509)&v4512;
	i4 v4514 = (i4)+0;
	if (v4513==v4514) goto c01_03e4; else goto c01_03e5;

c01_03e4:;

c01_03e7:;

	i8 v4515 = (i8)(intptr_t)(ws+3632);
	i4 v4516 = *(i4*)(intptr_t)v4515;
	i4 v4517 = (i4)+0;
	if (v4516==v4517) goto c01_03ec; else goto c01_03eb;

c01_03eb:;

	i8 v4518 = (i8)(intptr_t)(ws+3636);
	i1 v4519 = *(i1*)(intptr_t)v4518;
	i1 v4520 = (0U+v4519)+(i1)(+1);
	i8 v4521 = (i8)(intptr_t)(ws+3636);
	*(i1*)(intptr_t)v4521 = v4520;

	i8 v4522 = (i8)(intptr_t)(ws+3632);
	i4 v4523 = *(i4*)(intptr_t)v4522;
	i1 v4524 = (i1)+1;
	i4 v4525 = ((s4)v4523)>>v4524;
	i8 v4526 = (i8)(intptr_t)(ws+3632);
	*(i4*)(intptr_t)v4526 = v4525;

	goto c01_03e7;

c01_03ec:;

c01_03e5:;

c01_03df:;

}
	void f169_NarrowConstant(void);
	void f169_NarrowConstant(void);
	void f172_CanFoldConstant2(void);
	void f173_FoldConstant2(void);
	void f133_MidConstant(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f175_GetPowerOfTwo(void);
	void f64_Discard(void);
	void f133_MidConstant(void);
	void f175_GetPowerOfTwo(void);
	void f64_Discard(void);
	void f133_MidConstant(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f64_Discard(void);
	void f172_CanFoldConstant2(void);
	void f173_FoldConstant2(void);
	void f64_Discard(void);
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidC2Op workspace at ws+3512 length ws+120
void f176_MidC2Op(void) {

	i8 v4527 = (i8)(intptr_t)(ws+3520);
	i8 v4528 = *(i8*)(intptr_t)v4527;
	i8 v4529 = (0U+v4528)+(i8)(+48);
	i1 v4530 = *(i1*)(intptr_t)v4529;
	i1 v4531 = (i1)+41;
	if (v4530==v4531) goto c01_03f0; else goto c01_03f1;

c01_03f0:;

	i8 v4532 = (i8)(intptr_t)(ws+3520);
	i8 v4533 = *(i8*)(intptr_t)v4532;
	i4 v4534 = *(i4*)(intptr_t)v4533;
	*(i4*)(intptr_t)(ws+3704) = v4534;
	i8 v4535 = (i8)(intptr_t)(ws+3520);
	i8 v4536 = *(i8*)(intptr_t)v4535;
	i8 v4537 = (0U+v4536)+(i8)(+24);
	i8 v4538 = *(i8*)(intptr_t)v4537;
	*(i8*)(intptr_t)(ws+3712) = v4538;
	i8 v4539 = (i8)(intptr_t)(f169_NarrowConstant);

	((void(*)(void))(intptr_t)v4539)();

	i4 v4540 = *(i4*)(intptr_t)(ws+3720);
	i8 v4541 = (i8)(intptr_t)(ws+3544);
	*(i4*)(intptr_t)v4541 = v4540;

	i8 v4542 = (i8)(intptr_t)(ws+3544);
	i4 v4543 = *(i4*)(intptr_t)v4542;
	i8 v4544 = (i8)(intptr_t)(ws+3520);
	i8 v4545 = *(i8*)(intptr_t)v4544;
	*(i4*)(intptr_t)v4545 = v4543;

c01_03f1:;

c01_03ed:;

	i8 v4546 = (i8)(intptr_t)(ws+3528);
	i8 v4547 = *(i8*)(intptr_t)v4546;
	i8 v4548 = (0U+v4547)+(i8)(+48);
	i1 v4549 = *(i1*)(intptr_t)v4548;
	i1 v4550 = (i1)+41;
	if (v4549==v4550) goto c01_03f5; else goto c01_03f6;

c01_03f5:;

	i8 v4551 = (i8)(intptr_t)(ws+3528);
	i8 v4552 = *(i8*)(intptr_t)v4551;
	i4 v4553 = *(i4*)(intptr_t)v4552;
	*(i4*)(intptr_t)(ws+3704) = v4553;
	i8 v4554 = (i8)(intptr_t)(ws+3528);
	i8 v4555 = *(i8*)(intptr_t)v4554;
	i8 v4556 = (0U+v4555)+(i8)(+24);
	i8 v4557 = *(i8*)(intptr_t)v4556;
	*(i8*)(intptr_t)(ws+3712) = v4557;
	i8 v4558 = (i8)(intptr_t)(f169_NarrowConstant);

	((void(*)(void))(intptr_t)v4558)();

	i4 v4559 = *(i4*)(intptr_t)(ws+3720);
	i8 v4560 = (i8)(intptr_t)(ws+3548);
	*(i4*)(intptr_t)v4560 = v4559;

	i8 v4561 = (i8)(intptr_t)(ws+3548);
	i4 v4562 = *(i4*)(intptr_t)v4561;
	i8 v4563 = (i8)(intptr_t)(ws+3528);
	i8 v4564 = *(i8*)(intptr_t)v4563;
	*(i4*)(intptr_t)v4564 = v4562;

c01_03f6:;

c01_03f2:;

	i8 v4565 = (i8)(intptr_t)(ws+3512);
	i1 v4566 = *(i1*)(intptr_t)v4565;
	i1 v4567 = (i1)+132;
	if (v4566==v4567) goto c01_0403; else goto c01_0401;

c01_0403:;

	i8 v4568 = (i8)(intptr_t)(ws+3528);
	i8 v4569 = *(i8*)(intptr_t)v4568;
	i8 v4570 = (0U+v4569)+(i8)(+48);
	i1 v4571 = *(i1*)(intptr_t)v4570;
	i1 v4572 = (i1)+41;
	if (v4571==v4572) goto c01_0402; else goto c01_0401;

c01_0402:;

	i8 v4573 = (i8)(intptr_t)(ws+3513);
	i1 v4574 = *(i1*)(intptr_t)v4573;
	i1 v4575 = (i1)+8;
	if (v4574==v4575) goto c01_0404; else goto c01_0400;

c01_0404:;

	i8 v4576 = (i8)(intptr_t)(ws+3528);
	i8 v4577 = *(i8*)(intptr_t)v4576;
	i4 v4578 = *(i4*)(intptr_t)v4577;
	i4 v4579 = (i4)-2147483648;
	if (v4578==v4579) goto c01_0401; else goto c01_0400;

c01_0400:;

	i8 v4580 = (i8)(intptr_t)(ws+3528);
	i8 v4581 = *(i8*)(intptr_t)v4580;
	i4 v4582 = *(i4*)(intptr_t)v4581;
	i4 v4583 = -v4582;
	i8 v4584 = (i8)(intptr_t)(ws+3528);
	i8 v4585 = *(i8*)(intptr_t)v4584;
	*(i4*)(intptr_t)v4585 = v4583;

	i1 v4586 = (i1)+157;
	i8 v4587 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v4587 = v4586;

c01_0401:;

c01_03f7:;

	i8 v4588 = (i8)(intptr_t)(ws+3512);
	i1 v4589 = *(i1*)(intptr_t)v4588;
	i1 v4590 = (i1)+157;
	if (v4589<v4590) goto c01_0409; else goto c01_0408;

c01_0408:;

	i8 v4591 = (i8)(intptr_t)(ws+3520);
	i8 v4592 = *(i8*)(intptr_t)v4591;
	i8 v4593 = (0U+v4592)+(i8)(+48);
	i1 v4594 = *(i1*)(intptr_t)v4593;
	i1 v4595 = (i1)+41;
	if (v4594==v4595) goto c01_040d; else goto c01_040e;

c01_040d:;

	i8 v4596 = (i8)(intptr_t)(ws+3520);
	i8 v4597 = *(i8*)(intptr_t)v4596;
	i8 v4598 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v4598 = v4597;

	i8 v4599 = (i8)(intptr_t)(ws+3528);
	i8 v4600 = *(i8*)(intptr_t)v4599;
	i8 v4601 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4601 = v4600;

	i8 v4602 = (i8)(intptr_t)(ws+3552);
	i8 v4603 = *(i8*)(intptr_t)v4602;
	i8 v4604 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4604 = v4603;

c01_040e:;

c01_040a:;

	i8 v4605 = (i8)(intptr_t)(ws+3528);
	i8 v4606 = *(i8*)(intptr_t)v4605;
	i8 v4607 = (0U+v4606)+(i8)(+48);
	i1 v4608 = *(i1*)(intptr_t)v4607;
	i1 v4609 = (i1)+41;
	if (v4608==v4609) goto c01_041c; else goto c01_0419;

c01_041c:;

	i8 v4610 = (i8)(intptr_t)(ws+3520);
	i8 v4611 = *(i8*)(intptr_t)v4610;
	i8 v4612 = (0U+v4611)+(i8)(+48);
	i1 v4613 = *(i1*)(intptr_t)v4612;
	i8 v4614 = (i8)(intptr_t)(ws+3512);
	i1 v4615 = *(i1*)(intptr_t)v4614;
	if (v4613<v4615) goto c01_0419; else goto c01_041b;

c01_041b:;

	i8 v4616 = (i8)(intptr_t)(ws+3512);
	i1 v4617 = *(i1*)(intptr_t)v4616;
	i1 v4618 = (0U+v4617)+(i1)(+4);
	i8 v4619 = (i8)(intptr_t)(ws+3520);
	i8 v4620 = *(i8*)(intptr_t)v4619;
	i8 v4621 = (0U+v4620)+(i8)(+48);
	i1 v4622 = *(i1*)(intptr_t)v4621;
	if (v4618<v4622) goto c01_0419; else goto c01_041a;

c01_041a:;

	i8 v4623 = (i8)(intptr_t)(ws+3520);
	i8 v4624 = *(i8*)(intptr_t)v4623;
	i8 v4625 = (0U+v4624)+(i8)(+40);
	i8 v4626 = *(i8*)(intptr_t)v4625;
	i8 v4627 = (0U+v4626)+(i8)(+48);
	i1 v4628 = *(i1*)(intptr_t)v4627;
	i1 v4629 = (i1)+41;
	if (v4628==v4629) goto c01_0418; else goto c01_0419;

c01_0418:;

	i8 v4630 = (i8)(intptr_t)(ws+3512);
	i1 v4631 = *(i1*)(intptr_t)v4630;
	*(i1*)(intptr_t)(ws+3632) = v4631;
	i8 v4632 = (i8)(intptr_t)(ws+3513);
	i1 v4633 = *(i1*)(intptr_t)v4632;
	*(i1*)(intptr_t)(ws+3633) = v4633;
	i8 v4634 = (i8)(intptr_t)(ws+3520);
	i8 v4635 = *(i8*)(intptr_t)v4634;
	i8 v4636 = (0U+v4635)+(i8)(+40);
	i8 v4637 = *(i8*)(intptr_t)v4636;
	*(i8*)(intptr_t)(ws+3640) = v4637;
	i8 v4638 = (i8)(intptr_t)(ws+3528);
	i8 v4639 = *(i8*)(intptr_t)v4638;
	*(i8*)(intptr_t)(ws+3648) = v4639;
	i8 v4640 = (i8)(intptr_t)(f172_CanFoldConstant2);

	((void(*)(void))(intptr_t)v4640)();

	i1 v4641 = *(i1*)(intptr_t)(ws+3656);
	i8 v4642 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v4642 = v4641;

	i8 v4643 = (i8)(intptr_t)(ws+3560);
	i1 v4644 = *(i1*)(intptr_t)v4643;
	i1 v4645 = (i1)+0;
	if (v4644==v4645) goto c01_0421; else goto c01_0420;

c01_0420:;

	i8 v4646 = (i8)(intptr_t)(ws+3512);
	i1 v4647 = *(i1*)(intptr_t)v4646;
	*(i1*)(intptr_t)(ws+3632) = v4647;
	i8 v4648 = (i8)(intptr_t)(ws+3520);
	i8 v4649 = *(i8*)(intptr_t)v4648;
	i8 v4650 = (0U+v4649)+(i8)(+40);
	i8 v4651 = *(i8*)(intptr_t)v4650;
	*(i8*)(intptr_t)(ws+3640) = v4651;
	i8 v4652 = (i8)(intptr_t)(ws+3528);
	i8 v4653 = *(i8*)(intptr_t)v4652;
	*(i8*)(intptr_t)(ws+3648) = v4653;
	i8 v4654 = (i8)(intptr_t)(f173_FoldConstant2);

	((void(*)(void))(intptr_t)v4654)();

	i4 v4655 = *(i4*)(intptr_t)(ws+3656);
	i8 v4656 = (i8)(intptr_t)(ws+3564);
	*(i4*)(intptr_t)v4656 = v4655;

	i8 v4657 = (i8)(intptr_t)(ws+3564);
	i4 v4658 = *(i4*)(intptr_t)v4657;
	*(i4*)(intptr_t)(ws+3632) = v4658;
	i8 v4659 = (i8)(intptr_t)(f133_MidConstant);

	((void(*)(void))(intptr_t)v4659)();

	i8 v4660 = *(i8*)(intptr_t)(ws+3640);
	i8 v4661 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v4661 = v4660;

	i8 v4662 = (i8)(intptr_t)(ws+3568);
	i8 v4663 = *(i8*)(intptr_t)v4662;
	i8 v4664 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v4664 = v4663;

	i8 v4665 = (i8)(intptr_t)(ws+3528);
	i8 v4666 = *(i8*)(intptr_t)v4665;
	*(i8*)(intptr_t)(ws+3632) = v4666;
	i8 v4667 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4667)();

	i8 v4668 = (i8)(intptr_t)(ws+3552);
	i8 v4669 = *(i8*)(intptr_t)v4668;
	i8 v4670 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4670 = v4669;

	i8 v4671 = (i8)(intptr_t)(ws+3520);
	i8 v4672 = *(i8*)(intptr_t)v4671;
	i8 v4673 = (0U+v4672)+(i8)(+32);
	i8 v4674 = *(i8*)(intptr_t)v4673;
	i8 v4675 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v4675 = v4674;

	i8 v4676 = (i8)+0;
	i8 v4677 = (i8)(intptr_t)(ws+3520);
	i8 v4678 = *(i8*)(intptr_t)v4677;
	i8 v4679 = (0U+v4678)+(i8)(+32);
	*(i8*)(intptr_t)v4679 = v4676;

	i8 v4680 = (i8)(intptr_t)(ws+3520);
	i8 v4681 = *(i8*)(intptr_t)v4680;
	*(i8*)(intptr_t)(ws+3632) = v4681;
	i8 v4682 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4682)();

	i8 v4683 = (i8)(intptr_t)(ws+3552);
	i8 v4684 = *(i8*)(intptr_t)v4683;
	i8 v4685 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v4685 = v4684;

c01_0421:;

c01_041d:;

c01_0419:;

c01_040f:;

c01_0409:;

c01_0405:;

	i8 v4686 = (i8)(intptr_t)(ws+3520);
	i8 v4687 = *(i8*)(intptr_t)v4686;
	i8 v4688 = (0U+v4687)+(i8)(+48);
	i1 v4689 = *(i1*)(intptr_t)v4688;
	i1 v4690 = (i1)+41;
	if (v4689==v4690) goto c01_0428; else goto c01_0429;

c01_0429:;

	i8 v4691 = (i8)(intptr_t)(ws+3528);
	i8 v4692 = *(i8*)(intptr_t)v4691;
	i8 v4693 = (0U+v4692)+(i8)(+48);
	i1 v4694 = *(i1*)(intptr_t)v4693;
	i1 v4695 = (i1)+41;
	if (v4694==v4695) goto c01_0427; else goto c01_0428;

c01_0427:;

	i8 v4696 = (i8)(intptr_t)(ws+3512);
	i1 v4697 = *(i1*)(intptr_t)v4696;
	i1 v4698 = (i1)+162;
	if (v4697==v4698) goto c01_042f; else goto c01_0431;

c01_0431:;

	i8 v4699 = (i8)(intptr_t)(ws+3512);
	i1 v4700 = *(i1*)(intptr_t)v4699;
	i1 v4701 = (i1)+137;
	if (v4700==v4701) goto c01_042f; else goto c01_0430;

c01_042f:;

	i8 v4702 = (i8)(intptr_t)(ws+3528);
	i8 v4703 = *(i8*)(intptr_t)v4702;
	i4 v4704 = *(i4*)(intptr_t)v4703;
	i8 v4705 = (i8)(intptr_t)(ws+3576);
	*(i4*)(intptr_t)v4705 = v4704;

	i8 v4706 = (i8)(intptr_t)(ws+3576);
	i4 v4707 = *(i4*)(intptr_t)v4706;
	*(i4*)(intptr_t)(ws+3632) = v4707;
	i8 v4708 = (i8)(intptr_t)(f175_GetPowerOfTwo);

	((void(*)(void))(intptr_t)v4708)();

	i1 v4709 = *(i1*)(intptr_t)(ws+3636);
	i8 v4710 = (i8)(intptr_t)(ws+3580);
	*(i1*)(intptr_t)v4710 = v4709;

	i8 v4711 = (i8)(intptr_t)(ws+3580);
	i1 v4712 = *(i1*)(intptr_t)v4711;
	i8 v4713 = (i8)(intptr_t)(ws+3581);
	*(i1*)(intptr_t)v4713 = v4712;

	i8 v4714 = (i8)(intptr_t)(ws+3581);
	i1 v4715 = *(i1*)(intptr_t)v4714;
	i1 v4716 = (i1)+0;
	if (v4715==v4716) goto c01_0436; else goto c01_0435;

c01_0435:;

	i8 v4717 = (i8)(intptr_t)(ws+3528);
	i8 v4718 = *(i8*)(intptr_t)v4717;
	*(i8*)(intptr_t)(ws+3632) = v4718;
	i8 v4719 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4719)();

	i8 v4720 = (i8)(intptr_t)(ws+3581);
	i1 v4721 = *(i1*)(intptr_t)v4720;
	i1 v4722 = (0U+v4721)+(i1)(-1);
	i4 v4723 = v4722;
	*(i4*)(intptr_t)(ws+3632) = v4723;
	i8 v4724 = (i8)(intptr_t)(f133_MidConstant);

	((void(*)(void))(intptr_t)v4724)();

	i8 v4725 = *(i8*)(intptr_t)(ws+3640);
	i8 v4726 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)v4726 = v4725;

	i8 v4727 = (i8)(intptr_t)(ws+3584);
	i8 v4728 = *(i8*)(intptr_t)v4727;
	i8 v4729 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4729 = v4728;

	i8 v4730 = (i8)(intptr_t)(ws+3512);
	i1 v4731 = *(i1*)(intptr_t)v4730;

	if (v4731 != (i1)(+162)) goto c01_0438;

	i1 v4732 = (i1)+117;
	i8 v4733 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v4733 = v4732;

	goto c01_0437;

c01_0438:;

	if (v4731 != (i1)(+137)) goto c01_0439;

	i1 v4734 = (i1)+122;
	i8 v4735 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v4735 = v4734;

c01_0439:;

c01_0437:;


c01_0436:;

c01_0432:;

c01_0430:;

c01_042a:;

	i8 v4736 = (i8)(intptr_t)(ws+3512);
	i1 v4737 = *(i1*)(intptr_t)v4736;
	i1 v4738 = (i1)+147;
	if (v4737==v4738) goto c01_043d; else goto c01_043e;

c01_043d:;

	i8 v4739 = (i8)(intptr_t)(ws+3528);
	i8 v4740 = *(i8*)(intptr_t)v4739;
	i4 v4741 = *(i4*)(intptr_t)v4740;
	i8 v4742 = (i8)(intptr_t)(ws+3576);
	*(i4*)(intptr_t)v4742 = v4741;

	i8 v4743 = (i8)(intptr_t)(ws+3576);
	i4 v4744 = *(i4*)(intptr_t)v4743;
	*(i4*)(intptr_t)(ws+3632) = v4744;
	i8 v4745 = (i8)(intptr_t)(f175_GetPowerOfTwo);

	((void(*)(void))(intptr_t)v4745)();

	i1 v4746 = *(i1*)(intptr_t)(ws+3636);
	i8 v4747 = (i8)(intptr_t)(ws+3592);
	*(i1*)(intptr_t)v4747 = v4746;

	i8 v4748 = (i8)(intptr_t)(ws+3592);
	i1 v4749 = *(i1*)(intptr_t)v4748;
	i8 v4750 = (i8)(intptr_t)(ws+3581);
	*(i1*)(intptr_t)v4750 = v4749;

	i8 v4751 = (i8)(intptr_t)(ws+3581);
	i1 v4752 = *(i1*)(intptr_t)v4751;
	i1 v4753 = (i1)+0;
	if (v4752==v4753) goto c01_0443; else goto c01_0442;

c01_0442:;

	i8 v4754 = (i8)(intptr_t)(ws+3528);
	i8 v4755 = *(i8*)(intptr_t)v4754;
	*(i8*)(intptr_t)(ws+3632) = v4755;
	i8 v4756 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4756)();

	i8 v4757 = (i8)(intptr_t)(ws+3576);
	i4 v4758 = *(i4*)(intptr_t)v4757;
	i4 v4759 = (0U+v4758)+(i4)(-1);
	*(i4*)(intptr_t)(ws+3632) = v4759;
	i8 v4760 = (i8)(intptr_t)(f133_MidConstant);

	((void(*)(void))(intptr_t)v4760)();

	i8 v4761 = *(i8*)(intptr_t)(ws+3640);
	i8 v4762 = (i8)(intptr_t)(ws+3600);
	*(i8*)(intptr_t)v4762 = v4761;

	i8 v4763 = (i8)(intptr_t)(ws+3600);
	i8 v4764 = *(i8*)(intptr_t)v4763;
	i8 v4765 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v4765 = v4764;

	i1 v4766 = (i1)+167;
	i8 v4767 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v4767 = v4766;

c01_0443:;

c01_043f:;

c01_043e:;

c01_043a:;

	i8 v4768 = (i8)(intptr_t)(ws+3512);
	i1 v4769 = *(i1*)(intptr_t)v4768;
	i1 v4770 = (i1)+117;
	if (v4769==v4770) goto c01_044b; else goto c01_044e;

c01_044e:;

	i8 v4771 = (i8)(intptr_t)(ws+3512);
	i1 v4772 = *(i1*)(intptr_t)v4771;
	i1 v4773 = (i1)+122;
	if (v4772==v4773) goto c01_044b; else goto c01_044d;

c01_044d:;

	i8 v4774 = (i8)(intptr_t)(ws+3512);
	i1 v4775 = *(i1*)(intptr_t)v4774;
	i1 v4776 = (i1)+127;
	if (v4775==v4776) goto c01_044b; else goto c01_044c;

c01_044b:;

	i8 v4777 = (i8)(intptr_t)(ws+3528);
	i8 v4778 = *(i8*)(intptr_t)v4777;
	i4 v4779 = *(i4*)(intptr_t)v4778;
	i4 v4780 = (i4)+0;
	if (v4779==v4780) goto c01_0452; else goto c01_0453;

c01_0452:;

	i8 v4781 = (i8)(intptr_t)(ws+3528);
	i8 v4782 = *(i8*)(intptr_t)v4781;
	*(i8*)(intptr_t)(ws+3632) = v4782;
	i8 v4783 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4783)();

	i8 v4784 = (i8)(intptr_t)(ws+3520);
	i8 v4785 = *(i8*)(intptr_t)v4784;
	i8 v4786 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v4786 = v4785;

	return;

c01_0453:;

c01_044f:;

c01_044c:;

c01_0444:;

	i8 v4787 = (i8)(intptr_t)(ws+3512);
	i1 v4788 = *(i1*)(intptr_t)v4787;
	i1 v4789 = (i1)+157;
	if (v4788==v4789) goto c01_0459; else goto c01_045b;

c01_045b:;

	i8 v4790 = (i8)(intptr_t)(ws+3512);
	i1 v4791 = *(i1*)(intptr_t)v4790;
	i1 v4792 = (i1)+132;
	if (v4791==v4792) goto c01_0459; else goto c01_045a;

c01_0459:;

	i8 v4793 = (i8)(intptr_t)(ws+3528);
	i8 v4794 = *(i8*)(intptr_t)v4793;
	i4 v4795 = *(i4*)(intptr_t)v4794;
	i4 v4796 = (i4)+0;
	if (v4795==v4796) goto c01_045f; else goto c01_0460;

c01_045f:;

	i8 v4797 = (i8)(intptr_t)(ws+3528);
	i8 v4798 = *(i8*)(intptr_t)v4797;
	*(i8*)(intptr_t)(ws+3632) = v4798;
	i8 v4799 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4799)();

	i8 v4800 = (i8)(intptr_t)(ws+3520);
	i8 v4801 = *(i8*)(intptr_t)v4800;
	i8 v4802 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v4802 = v4801;

	return;

c01_0460:;

c01_045c:;

	i8 v4803 = (i8)(intptr_t)(ws+3520);
	i8 v4804 = *(i8*)(intptr_t)v4803;
	i8 v4805 = (0U+v4804)+(i8)(+48);
	i1 v4806 = *(i1*)(intptr_t)v4805;
	i1 v4807 = (i1)+43;
	if (v4806==v4807) goto c01_0464; else goto c01_0465;

c01_0464:;

	i8 v4808 = (i8)(intptr_t)(ws+3528);
	i8 v4809 = *(i8*)(intptr_t)v4808;
	i4 v4810 = *(i4*)(intptr_t)v4809;
	i2 v4811 = (s2)(s4)v4810;
	i8 v4812 = (i8)(intptr_t)(ws+3608);
	*(i2*)(intptr_t)v4812 = v4811;

	i8 v4813 = (i8)(intptr_t)(ws+3512);
	i1 v4814 = *(i1*)(intptr_t)v4813;

	if (v4814 != (i1)(+157)) goto c01_0467;

	i8 v4815 = (i8)(intptr_t)(ws+3520);
	i8 v4816 = *(i8*)(intptr_t)v4815;
	i8 v4817 = (0U+v4816)+(i8)(+8);
	i2 v4818 = *(i2*)(intptr_t)v4817;
	i8 v4819 = (i8)(intptr_t)(ws+3608);
	i2 v4820 = *(i2*)(intptr_t)v4819;
	i2 v4821 = (0U+v4818)+v4820;
	i8 v4822 = (i8)(intptr_t)(ws+3520);
	i8 v4823 = *(i8*)(intptr_t)v4822;
	i8 v4824 = (0U+v4823)+(i8)(+8);
	*(i2*)(intptr_t)v4824 = v4821;

	i8 v4825 = (i8)(intptr_t)(ws+3528);
	i8 v4826 = *(i8*)(intptr_t)v4825;
	*(i8*)(intptr_t)(ws+3632) = v4826;
	i8 v4827 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4827)();

	i8 v4828 = (i8)(intptr_t)(ws+3520);
	i8 v4829 = *(i8*)(intptr_t)v4828;
	i8 v4830 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v4830 = v4829;

	return;

c01_0467:;

	if (v4814 != (i1)(+132)) goto c01_0468;

	i8 v4831 = (i8)(intptr_t)(ws+3520);
	i8 v4832 = *(i8*)(intptr_t)v4831;
	i8 v4833 = (0U+v4832)+(i8)(+8);
	i2 v4834 = *(i2*)(intptr_t)v4833;
	i8 v4835 = (i8)(intptr_t)(ws+3608);
	i2 v4836 = *(i2*)(intptr_t)v4835;
	i2 v4837 = (0U+v4834)-v4836;
	i8 v4838 = (i8)(intptr_t)(ws+3520);
	i8 v4839 = *(i8*)(intptr_t)v4838;
	i8 v4840 = (0U+v4839)+(i8)(+8);
	*(i2*)(intptr_t)v4840 = v4837;

	i8 v4841 = (i8)(intptr_t)(ws+3528);
	i8 v4842 = *(i8*)(intptr_t)v4841;
	*(i8*)(intptr_t)(ws+3632) = v4842;
	i8 v4843 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4843)();

	i8 v4844 = (i8)(intptr_t)(ws+3520);
	i8 v4845 = *(i8*)(intptr_t)v4844;
	i8 v4846 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v4846 = v4845;

	return;

c01_0468:;

c01_0466:;


c01_0465:;

c01_0461:;

c01_045a:;

c01_0454:;

c01_0428:;

c01_0422:;

	i8 v4847 = (i8)(intptr_t)(ws+3520);
	i8 v4848 = *(i8*)(intptr_t)v4847;
	i8 v4849 = (0U+v4848)+(i8)(+48);
	i1 v4850 = *(i1*)(intptr_t)v4849;
	i1 v4851 = (i1)+41;
	if (v4850==v4851) goto c01_0470; else goto c01_046f;

c01_0470:;

	i8 v4852 = (i8)(intptr_t)(ws+3528);
	i8 v4853 = *(i8*)(intptr_t)v4852;
	i8 v4854 = (0U+v4853)+(i8)(+48);
	i1 v4855 = *(i1*)(intptr_t)v4854;
	i1 v4856 = (i1)+41;
	if (v4855==v4856) goto c01_046e; else goto c01_046f;

c01_046e:;

	i8 v4857 = (i8)(intptr_t)(ws+3512);
	i1 v4858 = *(i1*)(intptr_t)v4857;
	*(i1*)(intptr_t)(ws+3632) = v4858;
	i8 v4859 = (i8)(intptr_t)(ws+3513);
	i1 v4860 = *(i1*)(intptr_t)v4859;
	*(i1*)(intptr_t)(ws+3633) = v4860;
	i8 v4861 = (i8)(intptr_t)(ws+3520);
	i8 v4862 = *(i8*)(intptr_t)v4861;
	*(i8*)(intptr_t)(ws+3640) = v4862;
	i8 v4863 = (i8)(intptr_t)(ws+3528);
	i8 v4864 = *(i8*)(intptr_t)v4863;
	*(i8*)(intptr_t)(ws+3648) = v4864;
	i8 v4865 = (i8)(intptr_t)(f172_CanFoldConstant2);

	((void(*)(void))(intptr_t)v4865)();

	i1 v4866 = *(i1*)(intptr_t)(ws+3656);
	i8 v4867 = (i8)(intptr_t)(ws+3610);
	*(i1*)(intptr_t)v4867 = v4866;

	i8 v4868 = (i8)(intptr_t)(ws+3610);
	i1 v4869 = *(i1*)(intptr_t)v4868;
	i1 v4870 = (i1)+0;
	if (v4869==v4870) goto c01_0475; else goto c01_0474;

c01_0474:;

	i8 v4871 = (i8)(intptr_t)(ws+3512);
	i1 v4872 = *(i1*)(intptr_t)v4871;
	*(i1*)(intptr_t)(ws+3632) = v4872;
	i8 v4873 = (i8)(intptr_t)(ws+3520);
	i8 v4874 = *(i8*)(intptr_t)v4873;
	*(i8*)(intptr_t)(ws+3640) = v4874;
	i8 v4875 = (i8)(intptr_t)(ws+3528);
	i8 v4876 = *(i8*)(intptr_t)v4875;
	*(i8*)(intptr_t)(ws+3648) = v4876;
	i8 v4877 = (i8)(intptr_t)(f173_FoldConstant2);

	((void(*)(void))(intptr_t)v4877)();

	i4 v4878 = *(i4*)(intptr_t)(ws+3656);
	i8 v4879 = (i8)(intptr_t)(ws+3612);
	*(i4*)(intptr_t)v4879 = v4878;

	i8 v4880 = (i8)(intptr_t)(ws+3612);
	i4 v4881 = *(i4*)(intptr_t)v4880;
	i8 v4882 = (i8)(intptr_t)(ws+3520);
	i8 v4883 = *(i8*)(intptr_t)v4882;
	*(i4*)(intptr_t)v4883 = v4881;

	i8 v4884 = (i8)(intptr_t)(ws+3528);
	i8 v4885 = *(i8*)(intptr_t)v4884;
	*(i8*)(intptr_t)(ws+3632) = v4885;
	i8 v4886 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v4886)();

	i8 v4887 = (i8)(intptr_t)(ws+3520);
	i8 v4888 = *(i8*)(intptr_t)v4887;
	i8 v4889 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v4889 = v4888;

	return;

c01_0475:;

c01_0471:;

c01_046f:;

c01_0469:;

	i8 v4890 = (i8)(intptr_t)(ws+3513);
	i1 v4891 = *(i1*)(intptr_t)v4890;
	*(i1*)(intptr_t)(ws+3632) = v4891;
	i8 v4892 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4892)();

	i1 v4893 = *(i1*)(intptr_t)(ws+3633);
	i8 v4894 = (i8)(intptr_t)(ws+3616);
	*(i1*)(intptr_t)v4894 = v4893;

	i8 v4895 = (i8)(intptr_t)(ws+3512);
	i1 v4896 = *(i1*)(intptr_t)v4895;
	i8 v4897 = (i8)(intptr_t)(ws+3616);
	i1 v4898 = *(i1*)(intptr_t)v4897;
	i1 v4899 = (0U+v4896)+v4898;
	*(i1*)(intptr_t)(ws+3656) = v4899;
	i8 v4900 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4900)();

	i8 v4901 = *(i8*)(intptr_t)(ws+3664);
	i8 v4902 = (i8)(intptr_t)(ws+3624);
	*(i8*)(intptr_t)v4902 = v4901;

	i8 v4903 = (i8)(intptr_t)(ws+3624);
	i8 v4904 = *(i8*)(intptr_t)v4903;
	i8 v4905 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v4905 = v4904;

	i8 v4906 = (i8)(intptr_t)(ws+3520);
	i8 v4907 = *(i8*)(intptr_t)v4906;
	i8 v4908 = (i8)(intptr_t)(ws+3536);
	i8 v4909 = *(i8*)(intptr_t)v4908;
	i8 v4910 = (0U+v4909)+(i8)(+32);
	*(i8*)(intptr_t)v4910 = v4907;

	i8 v4911 = (i8)(intptr_t)(ws+3528);
	i8 v4912 = *(i8*)(intptr_t)v4911;
	i8 v4913 = (i8)(intptr_t)(ws+3536);
	i8 v4914 = *(i8*)(intptr_t)v4913;
	i8 v4915 = (0U+v4914)+(i8)(+40);
	*(i8*)(intptr_t)v4915 = v4912;

}
	void f103_WidthToIndex(void);
	void f104_AllocateNewNode(void);

// MidCCast workspace at ws+3512 length ws+48
void f177_MidCCast(void) {

	i8 v4916 = (i8)(intptr_t)(ws+3520);
	i8 v4917 = *(i8*)(intptr_t)v4916;
	i8 v4918 = (0U+v4917)+(i8)(+48);
	i1 v4919 = *(i1*)(intptr_t)v4918;
	i1 v4920 = (i1)+41;
	if (v4919==v4920) goto c01_0479; else goto c01_047a;

c01_0479:;

	i8 v4921 = (i8)(intptr_t)(ws+3512);
	i1 v4922 = *(i1*)(intptr_t)v4921;
	i1 v4923 = (i1)+8;
	if (v4922==v4923) goto c01_0485; else goto c01_0482;

c01_0485:;

	i8 v4924 = (i8)(intptr_t)(ws+3528);
	i1 v4925 = *(i1*)(intptr_t)v4924;
	i1 v4926 = (i1)+0;
	if (v4925==v4926) goto c01_0484; else goto c01_0482;

c01_0484:;

	i8 v4927 = (i8)(intptr_t)(ws+3520);
	i8 v4928 = *(i8*)(intptr_t)v4927;
	i8 v4929 = (0U+v4928)+(i8)(+24);
	i8 v4930 = *(i8*)(intptr_t)v4929;
	i8 v4931 = (i8)+0;
	if (v4930==v4931) goto c01_0482; else goto c01_0483;

c01_0482:;

	i8 v4932 = (i8)(intptr_t)(ws+3520);
	i8 v4933 = *(i8*)(intptr_t)v4932;
	i8 v4934 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v4934 = v4933;

	return;

c01_0483:;

c01_047b:;

	i8 v4935 = (i8)(intptr_t)(ws+3520);
	i8 v4936 = *(i8*)(intptr_t)v4935;
	i8 v4937 = (0U+v4936)+(i8)(+24);
	i8 v4938 = *(i8*)(intptr_t)v4937;
	i8 v4939 = (0U+v4938)+(i8)(+48);
	i2 v4940 = *(i2*)(intptr_t)v4939;
	i2 v4941 = (i2)+4;
	if (v4940==v4941) goto c01_048d; else goto c01_048b;

c01_048d:;

	i8 v4942 = (i8)(intptr_t)(ws+3520);
	i8 v4943 = *(i8*)(intptr_t)v4942;
	i4 v4944 = *(i4*)(intptr_t)v4943;
	i4 v4945 = (i4)+0;
	if ((s4)v4944<(s4)v4945) goto c01_048c; else goto c01_048b;

c01_048b:;

	i8 v4946 = (i8)(intptr_t)(ws+3520);
	i8 v4947 = *(i8*)(intptr_t)v4946;
	i8 v4948 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v4948 = v4947;

	return;

c01_048c:;

c01_0486:;

c01_047a:;

c01_0476:;

	i8 v4949 = (i8)(intptr_t)(ws+3520);
	i8 v4950 = *(i8*)(intptr_t)v4949;
	i8 v4951 = (0U+v4950)+(i8)(+24);
	i8 v4952 = *(i8*)(intptr_t)v4951;
	i8 v4953 = (0U+v4952)+(i8)(+48);
	i2 v4954 = *(i2*)(intptr_t)v4953;
	i1 v4955 = v4954;
	i8 v4956 = (i8)(intptr_t)(ws+3544);
	*(i1*)(intptr_t)v4956 = v4955;

	i8 v4957 = (i8)(intptr_t)(ws+3544);
	i1 v4958 = *(i1*)(intptr_t)v4957;
	i8 v4959 = (i8)(intptr_t)(ws+3512);
	i1 v4960 = *(i1*)(intptr_t)v4959;
	if (v4958==v4960) goto c01_0491; else goto c01_0492;

c01_0491:;

	i8 v4961 = (i8)(intptr_t)(ws+3520);
	i8 v4962 = *(i8*)(intptr_t)v4961;
	i8 v4963 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v4963 = v4962;

	goto c01_048e;

c01_0492:;

	i8 v4964 = (i8)(intptr_t)(ws+3544);
	i1 v4965 = *(i1*)(intptr_t)v4964;

	if (v4965 != (i1)(+1)) goto c01_0494;

	i1 v4966 = (i1)+87;
	i8 v4967 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v4967 = v4966;

	goto c01_0493;

c01_0494:;

	if (v4965 != (i1)(+2)) goto c01_0495;

	i1 v4968 = (i1)+92;
	i8 v4969 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v4969 = v4968;

	goto c01_0493;

c01_0495:;

	if (v4965 != (i1)(+4)) goto c01_0496;

	i1 v4970 = (i1)+97;
	i8 v4971 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v4971 = v4970;

	goto c01_0493;

c01_0496:;

	if (v4965 != (i1)(+8)) goto c01_0497;

	i1 v4972 = (i1)+102;
	i8 v4973 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v4973 = v4972;

c01_0497:;

c01_0493:;


	i8 v4974 = (i8)(intptr_t)(ws+3512);
	i1 v4975 = *(i1*)(intptr_t)v4974;
	*(i1*)(intptr_t)(ws+3632) = v4975;
	i8 v4976 = (i8)(intptr_t)(f103_WidthToIndex);

	((void(*)(void))(intptr_t)v4976)();

	i1 v4977 = *(i1*)(intptr_t)(ws+3633);
	i8 v4978 = (i8)(intptr_t)(ws+3546);
	*(i1*)(intptr_t)v4978 = v4977;

	i8 v4979 = (i8)(intptr_t)(ws+3545);
	i1 v4980 = *(i1*)(intptr_t)v4979;
	i8 v4981 = (i8)(intptr_t)(ws+3546);
	i1 v4982 = *(i1*)(intptr_t)v4981;
	i1 v4983 = (0U+v4980)+v4982;
	*(i1*)(intptr_t)(ws+3656) = v4983;
	i8 v4984 = (i8)(intptr_t)(f104_AllocateNewNode);

	((void(*)(void))(intptr_t)v4984)();

	i8 v4985 = *(i8*)(intptr_t)(ws+3664);
	i8 v4986 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v4986 = v4985;

	i8 v4987 = (i8)(intptr_t)(ws+3552);
	i8 v4988 = *(i8*)(intptr_t)v4987;
	i8 v4989 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v4989 = v4988;

	i8 v4990 = (i8)(intptr_t)(ws+3520);
	i8 v4991 = *(i8*)(intptr_t)v4990;
	i8 v4992 = (i8)(intptr_t)(ws+3536);
	i8 v4993 = *(i8*)(intptr_t)v4992;
	i8 v4994 = (0U+v4993)+(i8)(+32);
	*(i8*)(intptr_t)v4994 = v4991;

	i8 v4995 = (i8)(intptr_t)(ws+3528);
	i1 v4996 = *(i1*)(intptr_t)v4995;
	i8 v4997 = (i8)(intptr_t)(ws+3536);
	i8 v4998 = *(i8*)(intptr_t)v4997;
	*(i1*)(intptr_t)v4998 = v4996;

c01_048e:;

}
	void f48_FCBPutChar(void);

// E_b8 workspace at ws+3624 length ws+1
void f178_E_b8(void) {

	i8 v4999 = (i8)(intptr_t)(ws+952);
	*(i8*)(intptr_t)(ws+3632) = v4999;
	i8 v5000 = (i8)(intptr_t)(ws+3624);
	i1 v5001 = *(i1*)(intptr_t)v5000;
	*(i1*)(intptr_t)(ws+3640) = v5001;
	i8 v5002 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v5002)();

}
	void f178_E_b8(void);
	void f178_E_b8(void);

// E_b16 workspace at ws+3600 length ws+2
void f179_E_b16(void) {

	i8 v5003 = (i8)(intptr_t)(ws+3600);
	i2 v5004 = *(i2*)(intptr_t)v5003;
	i1 v5005 = v5004;
	*(i1*)(intptr_t)(ws+3624) = v5005;
	i8 v5006 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5006)();

	i8 v5007 = (i8)(intptr_t)(ws+3600);
	i2 v5008 = *(i2*)(intptr_t)v5007;
	i1 v5009 = (i1)+8;
	i2 v5010 = ((i2)v5008)>>v5009;
	i1 v5011 = v5010;
	*(i1*)(intptr_t)(ws+3624) = v5011;
	i8 v5012 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5012)();

}
	void f179_E_b16(void);
	void f179_E_b16(void);

// E_b32 workspace at ws+3592 length ws+4
void f180_E_b32(void) {

	i8 v5013 = (i8)(intptr_t)(ws+3592);
	i4 v5014 = *(i4*)(intptr_t)v5013;
	i2 v5015 = v5014;
	*(i2*)(intptr_t)(ws+3600) = v5015;
	i8 v5016 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v5016)();

	i8 v5017 = (i8)(intptr_t)(ws+3592);
	i4 v5018 = *(i4*)(intptr_t)v5017;
	i1 v5019 = (i1)+16;
	i4 v5020 = ((i4)v5018)>>v5019;
	i2 v5021 = v5020;
	*(i2*)(intptr_t)(ws+3600) = v5021;
	i8 v5022 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v5022)();

}
	void f179_E_b16(void);

// E_bsize workspace at ws+3592 length ws+2
void f181_E_bsize(void) {

	i8 v5023 = (i8)(intptr_t)(ws+3592);
	i2 v5024 = *(i2*)(intptr_t)v5023;
	*(i2*)(intptr_t)(ws+3600) = v5024;
	i8 v5025 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v5025)();

}
	void f178_E_b8(void);

// E workspace at ws+3608 length ws+9
void f188_E(void) {

c01_0498:;

	i8 v5038 = (i8)(intptr_t)(ws+3608);
	i8 v5039 = *(i8*)(intptr_t)v5038;
	i1 v5040 = *(i1*)(intptr_t)v5039;
	i8 v5041 = (i8)(intptr_t)(ws+3616);
	*(i1*)(intptr_t)v5041 = v5040;

	i8 v5042 = (i8)(intptr_t)(ws+3608);
	i8 v5043 = *(i8*)(intptr_t)v5042;
	i8 v5044 = (0U+v5043)+(i8)(+1);
	i8 v5045 = (i8)(intptr_t)(ws+3608);
	*(i8*)(intptr_t)v5045 = v5044;

	i8 v5046 = (i8)(intptr_t)(ws+3616);
	i1 v5047 = *(i1*)(intptr_t)v5046;
	i1 v5048 = (i1)+0;
	if (v5047==v5048) goto c01_049d; else goto c01_049e;

c01_049d:;

	goto c01_0499;

c01_049e:;

c01_049a:;

	i8 v5049 = (i8)(intptr_t)(ws+3616);
	i1 v5050 = *(i1*)(intptr_t)v5049;
	*(i1*)(intptr_t)(ws+3624) = v5050;
	i8 v5051 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5051)();

	goto c01_0498;

c01_0499:;

}
	void f29_StrLen(void);
	void f178_E_b8(void);
	void f188_E(void);

// E_countedstring workspace at ws+3592 length ws+16
void f189_E_countedstring(void) {

	i8 v5052 = (i8)(intptr_t)(ws+3592);
	i8 v5053 = *(i8*)(intptr_t)v5052;
	*(i8*)(intptr_t)(ws+3608) = v5053;
	i8 v5054 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v5054)();

	i8 v5055 = *(i8*)(intptr_t)(ws+3616);
	i8 v5056 = (i8)(intptr_t)(ws+3600);
	*(i8*)(intptr_t)v5056 = v5055;

	i8 v5057 = (i8)(intptr_t)(ws+3600);
	i8 v5058 = *(i8*)(intptr_t)v5057;
	i1 v5059 = v5058;
	*(i1*)(intptr_t)(ws+3624) = v5059;
	i8 v5060 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5060)();

	i8 v5061 = (i8)(intptr_t)(ws+3592);
	i8 v5062 = *(i8*)(intptr_t)v5061;
	*(i8*)(intptr_t)(ws+3608) = v5062;
	i8 v5063 = (i8)(intptr_t)(f188_E);

	((void(*)(void))(intptr_t)v5063)();

}
	void f55_FCBOpenOut(void);
const i1 c01_s0100[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f77_SimpleError(void);

// EmitterOpenfile workspace at ws+3280 length ws+9
void f200_EmitterOpenfile(void) {

	i8 v5185 = (i8)(intptr_t)(ws+952);
	*(i8*)(intptr_t)(ws+3296) = v5185;
	i8 v5186 = (i8)(intptr_t)(ws+3280);
	i8 v5187 = *(i8*)(intptr_t)v5186;
	*(i8*)(intptr_t)(ws+3304) = v5187;
	i8 v5188 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v5188)();

	i1 v5189 = *(i1*)(intptr_t)(ws+3312);
	i8 v5190 = (i8)(intptr_t)(ws+3288);
	*(i1*)(intptr_t)v5190 = v5189;

	i8 v5191 = (i8)(intptr_t)(ws+3288);
	i1 v5192 = *(i1*)(intptr_t)v5191;
	i1 v5193 = (i1)+0;
	if (v5192==v5193) goto c01_04bf; else goto c01_04be;

c01_04be:;

	i8 v5194 = (i8)(intptr_t)c01_s0100;
	*(i8*)(intptr_t)(ws+3704) = v5194;
	i8 v5195 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5195)();

c01_04bf:;

c01_04bb:;

}
	void f178_E_b8(void);
	void f56_FCBClose(void);
const i1 c01_s0101[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f77_SimpleError(void);

// EmitterClosefile workspace at ws+3280 length ws+1
void f201_EmitterClosefile(void) {

	i1 v5196 = (i1)+69;
	*(i1*)(intptr_t)(ws+3624) = v5196;
	i8 v5197 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5197)();

	i8 v5198 = (i8)(intptr_t)(ws+952);
	*(i8*)(intptr_t)(ws+3400) = v5198;
	i8 v5199 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v5199)();

	i1 v5200 = *(i1*)(intptr_t)(ws+3408);
	i8 v5201 = (i8)(intptr_t)(ws+3280);
	*(i1*)(intptr_t)v5201 = v5200;

	i8 v5202 = (i8)(intptr_t)(ws+3280);
	i1 v5203 = *(i1*)(intptr_t)v5202;
	i1 v5204 = (i1)+0;
	if (v5203==v5204) goto c01_04c4; else goto c01_04c3;

c01_04c3:;

	i8 v5205 = (i8)(intptr_t)c01_s0101;
	*(i8*)(intptr_t)(ws+3704) = v5205;
	i8 v5206 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v5206)();

c01_04c4:;

c01_04c0:;

}
	void f178_E_b8(void);
	void f179_E_b16(void);
	void f189_E_countedstring(void);

// EmitterDeclareSubroutine workspace at ws+3432 length ws+8
void f202_EmitterDeclareSubroutine(void) {

	i1 v5207 = (i1)+78;
	*(i1*)(intptr_t)(ws+3624) = v5207;
	i8 v5208 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5208)();

	i8 v5209 = (i8)(intptr_t)(ws+3432);
	i8 v5210 = *(i8*)(intptr_t)v5209;
	i8 v5211 = (0U+v5210)+(i8)(+56);
	i2 v5212 = *(i2*)(intptr_t)v5211;
	*(i2*)(intptr_t)(ws+3600) = v5212;
	i8 v5213 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v5213)();

	i8 v5214 = (i8)(intptr_t)(ws+3432);
	i8 v5215 = *(i8*)(intptr_t)v5214;
	i8 v5216 = *(i8*)(intptr_t)v5215;
	i8 v5217 = (0U+v5216)+(i8)(+8);
	i8 v5218 = *(i8*)(intptr_t)v5217;
	*(i8*)(intptr_t)(ws+3592) = v5218;
	i8 v5219 = (i8)(intptr_t)(f189_E_countedstring);

	((void(*)(void))(intptr_t)v5219)();

}
	void f178_E_b8(void);
	void f179_E_b16(void);
	void f189_E_countedstring(void);

// EmitterDeclareExternalSubroutine workspace at ws+3400 length ws+16
void f203_EmitterDeclareExternalSubroutine(void) {

	i1 v5220 = (i1)+88;
	*(i1*)(intptr_t)(ws+3624) = v5220;
	i8 v5221 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5221)();

	i8 v5222 = (i8)(intptr_t)(ws+3400);
	i2 v5223 = *(i2*)(intptr_t)v5222;
	*(i2*)(intptr_t)(ws+3600) = v5223;
	i8 v5224 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v5224)();

	i8 v5225 = (i8)(intptr_t)(ws+3408);
	i8 v5226 = *(i8*)(intptr_t)v5225;
	*(i8*)(intptr_t)(ws+3592) = v5226;
	i8 v5227 = (i8)(intptr_t)(f189_E_countedstring);

	((void(*)(void))(intptr_t)v5227)();

}
	void f178_E_b8(void);
	void f179_E_b16(void);
	void f179_E_b16(void);

// EmitterReferenceSubroutineById workspace at ws+3528 length ws+4
void f204_EmitterReferenceSubroutineById(void) {

	i1 v5228 = (i1)+82;
	*(i1*)(intptr_t)(ws+3624) = v5228;
	i8 v5229 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5229)();

	i8 v5230 = (i8)(intptr_t)(ws+3528);
	i2 v5231 = *(i2*)(intptr_t)v5230;
	*(i2*)(intptr_t)(ws+3600) = v5231;
	i8 v5232 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v5232)();

	i8 v5233 = (i8)(intptr_t)(ws+3530);
	i2 v5234 = *(i2*)(intptr_t)v5233;
	*(i2*)(intptr_t)(ws+3600) = v5234;
	i8 v5235 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v5235)();

}
	void f204_EmitterReferenceSubroutineById(void);

// EmitterReferenceSubroutine workspace at ws+3512 length ws+16
void f205_EmitterReferenceSubroutine(void) {

	i8 v5236 = (i8)(intptr_t)(ws+3512);
	i8 v5237 = *(i8*)(intptr_t)v5236;
	i8 v5238 = (0U+v5237)+(i8)(+56);
	i2 v5239 = *(i2*)(intptr_t)v5238;
	*(i2*)(intptr_t)(ws+3528) = v5239;
	i8 v5240 = (i8)(intptr_t)(ws+3520);
	i8 v5241 = *(i8*)(intptr_t)v5240;
	i8 v5242 = (0U+v5241)+(i8)(+56);
	i2 v5243 = *(i2*)(intptr_t)v5242;
	*(i2*)(intptr_t)(ws+3530) = v5243;
	i8 v5244 = (i8)(intptr_t)(f204_EmitterReferenceSubroutineById);

	((void(*)(void))(intptr_t)v5244)();

}
	void f178_E_b8(void);
	void f179_E_b16(void);
	void f178_E_b8(void);
	void f181_E_bsize(void);

// EmitterDeclareWorkspace workspace at ws+3440 length ws+12
void f206_EmitterDeclareWorkspace(void) {

	i1 v5245 = (i1)+87;
	*(i1*)(intptr_t)(ws+3624) = v5245;
	i8 v5246 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5246)();

	i8 v5247 = (i8)(intptr_t)(ws+3440);
	i8 v5248 = *(i8*)(intptr_t)v5247;
	i8 v5249 = (0U+v5248)+(i8)(+56);
	i2 v5250 = *(i2*)(intptr_t)v5249;
	*(i2*)(intptr_t)(ws+3600) = v5250;
	i8 v5251 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v5251)();

	i8 v5252 = (i8)(intptr_t)(ws+3448);
	i1 v5253 = *(i1*)(intptr_t)v5252;
	*(i1*)(intptr_t)(ws+3624) = v5253;
	i8 v5254 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5254)();

	i8 v5255 = (i8)(intptr_t)(ws+3450);
	i2 v5256 = *(i2*)(intptr_t)v5255;
	*(i2*)(intptr_t)(ws+3592) = v5256;
	i8 v5257 = (i8)(intptr_t)(f181_E_bsize);

	((void(*)(void))(intptr_t)v5257)();

}
	void f179_E_b16(void);
	void f178_E_b8(void);
	void f181_E_bsize(void);
	void f189_E_countedstring(void);
	void f178_E_b8(void);

// EmitParameterList workspace at ws+3440 length ws+8
void f207_EmitParameterList(void) {

c01_04c5:;

	i8 v5258 = (i8)(intptr_t)(ws+3440);
	i8 v5259 = *(i8*)(intptr_t)v5258;
	i8 v5260 = (i8)+0;
	if (v5259==v5260) goto c01_04ca; else goto c01_04c9;

c01_04c9:;

	i8 v5261 = (i8)(intptr_t)(ws+3440);
	i8 v5262 = *(i8*)(intptr_t)v5261;
	i8 v5263 = *(i8*)(intptr_t)v5262;
	i8 v5264 = (0U+v5263)+(i8)(+8);
	i8 v5265 = *(i8*)(intptr_t)v5264;
	i8 v5266 = (0U+v5265)+(i8)(+56);
	i2 v5267 = *(i2*)(intptr_t)v5266;
	*(i2*)(intptr_t)(ws+3600) = v5267;
	i8 v5268 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v5268)();

	i8 v5269 = (i8)(intptr_t)(ws+3440);
	i8 v5270 = *(i8*)(intptr_t)v5269;
	i8 v5271 = *(i8*)(intptr_t)v5270;
	i8 v5272 = (0U+v5271)+(i8)(+26);
	i1 v5273 = *(i1*)(intptr_t)v5272;
	*(i1*)(intptr_t)(ws+3624) = v5273;
	i8 v5274 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5274)();

	i8 v5275 = (i8)(intptr_t)(ws+3440);
	i8 v5276 = *(i8*)(intptr_t)v5275;
	i8 v5277 = *(i8*)(intptr_t)v5276;
	i8 v5278 = (0U+v5277)+(i8)(+24);
	i2 v5279 = *(i2*)(intptr_t)v5278;
	*(i2*)(intptr_t)(ws+3592) = v5279;
	i8 v5280 = (i8)(intptr_t)(f181_E_bsize);

	((void(*)(void))(intptr_t)v5280)();

	i8 v5281 = (i8)(intptr_t)(ws+3440);
	i8 v5282 = *(i8*)(intptr_t)v5281;
	i8 v5283 = (0U+v5282)+(i8)(+8);
	i8 v5284 = *(i8*)(intptr_t)v5283;
	*(i8*)(intptr_t)(ws+3592) = v5284;
	i8 v5285 = (i8)(intptr_t)(f189_E_countedstring);

	((void(*)(void))(intptr_t)v5285)();

	i8 v5286 = (i8)(intptr_t)(ws+3440);
	i8 v5287 = *(i8*)(intptr_t)v5286;
	i8 v5288 = *(i8*)(intptr_t)v5287;
	i8 v5289 = *(i8*)(intptr_t)v5288;
	i8 v5290 = (0U+v5289)+(i8)(+48);
	i2 v5291 = *(i2*)(intptr_t)v5290;
	i1 v5292 = v5291;
	*(i1*)(intptr_t)(ws+3624) = v5292;
	i8 v5293 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5293)();

	i8 v5294 = (i8)(intptr_t)(ws+3440);
	i8 v5295 = *(i8*)(intptr_t)v5294;
	i8 v5296 = *(i8*)(intptr_t)v5295;
	i8 v5297 = (0U+v5296)+(i8)(+16);
	i8 v5298 = *(i8*)(intptr_t)v5297;
	i8 v5299 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v5299 = v5298;

	goto c01_04c5;

c01_04ca:;

}
	void f178_E_b8(void);
	void f179_E_b16(void);
	void f178_E_b8(void);
	void f100_GetInputParameter(void);
	void f207_EmitParameterList(void);

// EmitterEmitInputParameters workspace at ws+3424 length ws+16
void f208_EmitterEmitInputParameters(void) {

	i1 v5300 = (i1)+73;
	*(i1*)(intptr_t)(ws+3624) = v5300;
	i8 v5301 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5301)();

	i8 v5302 = (i8)(intptr_t)(ws+3424);
	i8 v5303 = *(i8*)(intptr_t)v5302;
	i8 v5304 = (0U+v5303)+(i8)(+56);
	i2 v5305 = *(i2*)(intptr_t)v5304;
	*(i2*)(intptr_t)(ws+3600) = v5305;
	i8 v5306 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v5306)();

	i8 v5307 = (i8)(intptr_t)(ws+3424);
	i8 v5308 = *(i8*)(intptr_t)v5307;
	i8 v5309 = (0U+v5308)+(i8)(+80);
	i1 v5310 = *(i1*)(intptr_t)v5309;
	*(i1*)(intptr_t)(ws+3624) = v5310;
	i8 v5311 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5311)();

	i8 v5312 = (i8)(intptr_t)(ws+3424);
	i8 v5313 = *(i8*)(intptr_t)v5312;
	*(i8*)(intptr_t)(ws+3480) = v5313;
	i1 v5314 = (i1)+0;
	*(i1*)(intptr_t)(ws+3488) = v5314;
	i8 v5315 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v5315)();

	i8 v5316 = *(i8*)(intptr_t)(ws+3496);
	i8 v5317 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v5317 = v5316;

	i8 v5318 = (i8)(intptr_t)(ws+3432);
	i8 v5319 = *(i8*)(intptr_t)v5318;
	*(i8*)(intptr_t)(ws+3440) = v5319;
	i8 v5320 = (i8)(intptr_t)(f207_EmitParameterList);

	((void(*)(void))(intptr_t)v5320)();

}
	void f178_E_b8(void);
	void f179_E_b16(void);
	void f178_E_b8(void);
	void f101_GetOutputParameter(void);
	void f207_EmitParameterList(void);

// EmitterEmitOutputParameters workspace at ws+3424 length ws+16
void f209_EmitterEmitOutputParameters(void) {

	i1 v5321 = (i1)+79;
	*(i1*)(intptr_t)(ws+3624) = v5321;
	i8 v5322 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5322)();

	i8 v5323 = (i8)(intptr_t)(ws+3424);
	i8 v5324 = *(i8*)(intptr_t)v5323;
	i8 v5325 = (0U+v5324)+(i8)(+56);
	i2 v5326 = *(i2*)(intptr_t)v5325;
	*(i2*)(intptr_t)(ws+3600) = v5326;
	i8 v5327 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v5327)();

	i8 v5328 = (i8)(intptr_t)(ws+3424);
	i8 v5329 = *(i8*)(intptr_t)v5328;
	i8 v5330 = (0U+v5329)+(i8)(+81);
	i1 v5331 = *(i1*)(intptr_t)v5330;
	*(i1*)(intptr_t)(ws+3624) = v5331;
	i8 v5332 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5332)();

	i8 v5333 = (i8)(intptr_t)(ws+3424);
	i8 v5334 = *(i8*)(intptr_t)v5333;
	*(i8*)(intptr_t)(ws+3504) = v5334;
	i1 v5335 = (i1)+0;
	*(i1*)(intptr_t)(ws+3512) = v5335;
	i8 v5336 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v5336)();

	i8 v5337 = *(i8*)(intptr_t)(ws+3520);
	i8 v5338 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v5338 = v5337;

	i8 v5339 = (i8)(intptr_t)(ws+3432);
	i8 v5340 = *(i8*)(intptr_t)v5339;
	*(i8*)(intptr_t)(ws+3440) = v5340;
	i8 v5341 = (i8)(intptr_t)(f207_EmitParameterList);

	((void(*)(void))(intptr_t)v5341)();

}
	void f178_E_b8(void);
	void f179_E_b16(void);
	void f178_E_b8(void);

// EmitterEmitSubroutineFlags workspace at ws+3424 length ws+8
void f210_EmitterEmitSubroutineFlags(void) {

	i1 v5342 = (i1)+70;
	*(i1*)(intptr_t)(ws+3624) = v5342;
	i8 v5343 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5343)();

	i8 v5344 = (i8)(intptr_t)(ws+3424);
	i8 v5345 = *(i8*)(intptr_t)v5344;
	i8 v5346 = (0U+v5345)+(i8)(+56);
	i2 v5347 = *(i2*)(intptr_t)v5346;
	*(i2*)(intptr_t)(ws+3600) = v5347;
	i8 v5348 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v5348)();

	i8 v5349 = (i8)(intptr_t)(ws+3424);
	i8 v5350 = *(i8*)(intptr_t)v5349;
	i8 v5351 = (0U+v5350)+(i8)(+82);
	i1 v5352 = *(i1*)(intptr_t)v5351;
	*(i1*)(intptr_t)(ws+3624) = v5352;
	i8 v5353 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v5353)();

}
	void f25_StrCmp(void);

// LookupSymbolInNamespace workspace at ws+3544 length ws+25
void f220_LookupSymbolInNamespace(void) {

	i8 v5673 = (i8)(intptr_t)(ws+3544);
	i8 v5674 = *(i8*)(intptr_t)v5673;
	i8 v5675 = *(i8*)(intptr_t)v5674;
	i8 v5676 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v5676 = v5675;

c01_0553:;

	i8 v5677 = (i8)(intptr_t)(ws+3560);
	i8 v5678 = *(i8*)(intptr_t)v5677;
	i8 v5679 = (i8)+0;
	if (v5678==v5679) goto c01_0558; else goto c01_0557;

c01_0557:;

	i8 v5680 = (i8)(intptr_t)(ws+3560);
	i8 v5681 = *(i8*)(intptr_t)v5680;
	i8 v5682 = (0U+v5681)+(i8)(+8);
	i8 v5683 = *(i8*)(intptr_t)v5682;
	*(i8*)(intptr_t)(ws+3576) = v5683;
	i8 v5684 = (i8)(intptr_t)(ws+3552);
	i8 v5685 = *(i8*)(intptr_t)v5684;
	*(i8*)(intptr_t)(ws+3584) = v5685;
	i8 v5686 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v5686)();

	i1 v5687 = *(i1*)(intptr_t)(ws+3592);
	i8 v5688 = (i8)(intptr_t)(ws+3568);
	*(i1*)(intptr_t)v5688 = v5687;

	i8 v5689 = (i8)(intptr_t)(ws+3568);
	i1 v5690 = *(i1*)(intptr_t)v5689;
	i1 v5691 = (i1)+0;
	if (v5690==v5691) goto c01_055c; else goto c01_055d;

c01_055c:;

c01_055e:;

	i8 v5692 = (i8)(intptr_t)(ws+3560);
	i8 v5693 = *(i8*)(intptr_t)v5692;
	i8 v5694 = (0U+v5693)+(i8)(+32);
	i1 v5695 = *(i1*)(intptr_t)v5694;
	i1 v5696 = (i1)+39;
	if (v5695==v5696) goto c01_0562; else goto c01_0563;

c01_0562:;

	i8 v5697 = (i8)(intptr_t)(ws+3560);
	i8 v5698 = *(i8*)(intptr_t)v5697;
	i8 v5699 = *(i8*)(intptr_t)v5698;
	i8 v5700 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v5700 = v5699;

	goto c01_055e;

c01_0563:;

	return;

c01_055d:;

c01_0559:;

	i8 v5701 = (i8)(intptr_t)(ws+3560);
	i8 v5702 = *(i8*)(intptr_t)v5701;
	i8 v5703 = (0U+v5702)+(i8)(+24);
	i8 v5704 = *(i8*)(intptr_t)v5703;
	i8 v5705 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v5705 = v5704;

	goto c01_0553;

c01_0558:;

	i8 v5706 = (i8)+0;
	i8 v5707 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v5707 = v5706;

}
	void f220_LookupSymbolInNamespace(void);

// LookupSymbol workspace at ws+3504 length ws+32
void f221_LookupSymbol(void) {

	i8 v5708 = (i8)(intptr_t)(ws+3504);
	i8 v5709 = *(i8*)(intptr_t)v5708;
	i8 v5710 = (i8)+0;
	if (v5709==v5710) goto c01_0567; else goto c01_0568;

c01_0567:;

	i8 v5711 = (i8)(intptr_t)(ws+56);
	i8 v5712 = *(i8*)(intptr_t)v5711;
	i8 v5713 = (0U+v5712)+(i8)(+16);
	i8 v5714 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v5714 = v5713;

c01_0568:;

c01_0564:;

c01_0569:;

	i8 v5715 = (i8)(intptr_t)(ws+3504);
	i8 v5716 = *(i8*)(intptr_t)v5715;
	i8 v5717 = (i8)+0;
	if (v5716==v5717) goto c01_056e; else goto c01_056d;

c01_056d:;

	i8 v5718 = (i8)(intptr_t)(ws+3504);
	i8 v5719 = *(i8*)(intptr_t)v5718;
	*(i8*)(intptr_t)(ws+3544) = v5719;
	i8 v5720 = (i8)(intptr_t)(ws+3512);
	i8 v5721 = *(i8*)(intptr_t)v5720;
	*(i8*)(intptr_t)(ws+3552) = v5721;
	i8 v5722 = (i8)(intptr_t)(f220_LookupSymbolInNamespace);

	((void(*)(void))(intptr_t)v5722)();

	i8 v5723 = *(i8*)(intptr_t)(ws+3560);
	i8 v5724 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v5724 = v5723;

	i8 v5725 = (i8)(intptr_t)(ws+3528);
	i8 v5726 = *(i8*)(intptr_t)v5725;
	i8 v5727 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5727 = v5726;

	i8 v5728 = (i8)(intptr_t)(ws+3520);
	i8 v5729 = *(i8*)(intptr_t)v5728;
	i8 v5730 = (i8)+0;
	if (v5729==v5730) goto c01_0573; else goto c01_0572;

c01_0572:;

	return;

c01_0573:;

c01_056f:;

	i8 v5731 = (i8)(intptr_t)(ws+3504);
	i8 v5732 = *(i8*)(intptr_t)v5731;
	i8 v5733 = (0U+v5732)+(i8)(+16);
	i8 v5734 = *(i8*)(intptr_t)v5733;
	i8 v5735 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v5735 = v5734;

	goto c01_0569;

c01_056e:;

	i8 v5736 = (i8)+0;
	i8 v5737 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5737 = v5736;

}

// AddToNamespace workspace at ws+3584 length ws+16
void f222_AddToNamespace(void) {

	i8 v5738 = (i8)(intptr_t)(ws+3584);
	i8 v5739 = *(i8*)(intptr_t)v5738;
	i8 v5740 = (0U+v5739)+(i8)(+8);
	i8 v5741 = *(i8*)(intptr_t)v5740;
	i8 v5742 = (i8)+0;
	if (v5741==v5742) goto c01_0577; else goto c01_0578;

c01_0577:;

	i8 v5743 = (i8)(intptr_t)(ws+3592);
	i8 v5744 = *(i8*)(intptr_t)v5743;
	i8 v5745 = (i8)(intptr_t)(ws+3584);
	i8 v5746 = *(i8*)(intptr_t)v5745;
	*(i8*)(intptr_t)v5746 = v5744;

	i8 v5747 = (i8)(intptr_t)(ws+3592);
	i8 v5748 = *(i8*)(intptr_t)v5747;
	i8 v5749 = (i8)(intptr_t)(ws+3584);
	i8 v5750 = *(i8*)(intptr_t)v5749;
	i8 v5751 = (0U+v5750)+(i8)(+8);
	*(i8*)(intptr_t)v5751 = v5748;

	goto c01_0574;

c01_0578:;

	i8 v5752 = (i8)(intptr_t)(ws+3592);
	i8 v5753 = *(i8*)(intptr_t)v5752;
	i8 v5754 = (i8)(intptr_t)(ws+3584);
	i8 v5755 = *(i8*)(intptr_t)v5754;
	i8 v5756 = (0U+v5755)+(i8)(+8);
	i8 v5757 = *(i8*)(intptr_t)v5756;
	i8 v5758 = (0U+v5757)+(i8)(+24);
	*(i8*)(intptr_t)v5758 = v5753;

	i8 v5759 = (i8)(intptr_t)(ws+3592);
	i8 v5760 = *(i8*)(intptr_t)v5759;
	i8 v5761 = (i8)(intptr_t)(ws+3584);
	i8 v5762 = *(i8*)(intptr_t)v5761;
	i8 v5763 = (0U+v5762)+(i8)(+8);
	*(i8*)(intptr_t)v5763 = v5760;

c01_0574:;

	i8 v5764 = (i8)(intptr_t)(ws+3584);
	i8 v5765 = *(i8*)(intptr_t)v5764;
	i8 v5766 = (i8)(intptr_t)(ws+3592);
	i8 v5767 = *(i8*)(intptr_t)v5766;
	i8 v5768 = (0U+v5767)+(i8)(+16);
	*(i8*)(intptr_t)v5768 = v5765;

}
	void f65_AllocNewSymbol(void);
	void f220_LookupSymbolInNamespace(void);
	void f75_StartError(void);
const i1 c01_s0102[] = { 0x73,0x79,0x6d,0x62,0x6f,0x6c,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0103[] = { 0x27,0x20,0x69,0x73,0x20,0x61,0x6c,0x72,0x65,0x61,0x64,0x79,0x20,0x64,0x65,0x66,0x69,0x6e,0x65,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f222_AddToNamespace(void);

// AddSymbol workspace at ws+3504 length ws+40
void f223_AddSymbol(void) {

	i8 v5769 = (i8)(intptr_t)(ws+3504);
	i8 v5770 = *(i8*)(intptr_t)v5769;
	i8 v5771 = (i8)+0;
	if (v5770==v5771) goto c01_057c; else goto c01_057d;

c01_057c:;

	i8 v5772 = (i8)(intptr_t)(ws+56);
	i8 v5773 = *(i8*)(intptr_t)v5772;
	i8 v5774 = (0U+v5773)+(i8)(+16);
	i8 v5775 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v5775 = v5774;

c01_057d:;

c01_0579:;

	i8 v5776 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v5776)();

	i8 v5777 = *(i8*)(intptr_t)(ws+3584);
	i8 v5778 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v5778 = v5777;

	i8 v5779 = (i8)(intptr_t)(ws+3528);
	i8 v5780 = *(i8*)(intptr_t)v5779;
	i8 v5781 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v5781 = v5780;

	i8 v5782 = (i8)(intptr_t)(ws+3512);
	i8 v5783 = *(i8*)(intptr_t)v5782;
	i8 v5784 = (i8)+0;
	if (v5783==v5784) goto c01_0582; else goto c01_0581;

c01_0581:;

	i8 v5785 = (i8)(intptr_t)(ws+3504);
	i8 v5786 = *(i8*)(intptr_t)v5785;
	*(i8*)(intptr_t)(ws+3544) = v5786;
	i8 v5787 = (i8)(intptr_t)(ws+3512);
	i8 v5788 = *(i8*)(intptr_t)v5787;
	*(i8*)(intptr_t)(ws+3552) = v5788;
	i8 v5789 = (i8)(intptr_t)(f220_LookupSymbolInNamespace);

	((void(*)(void))(intptr_t)v5789)();

	i8 v5790 = *(i8*)(intptr_t)(ws+3560);
	i8 v5791 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v5791 = v5790;

	i8 v5792 = (i8)(intptr_t)(ws+3536);
	i8 v5793 = *(i8*)(intptr_t)v5792;
	i8 v5794 = (i8)+0;
	if (v5793==v5794) goto c01_0587; else goto c01_0586;

c01_0586:;

	i8 v5795 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v5795)();

	i8 v5796 = (i8)(intptr_t)c01_s0102;
	*(i8*)(intptr_t)(ws+3752) = v5796;
	i8 v5797 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5797)();

	i8 v5798 = (i8)(intptr_t)(ws+3512);
	i8 v5799 = *(i8*)(intptr_t)v5798;
	*(i8*)(intptr_t)(ws+3752) = v5799;
	i8 v5800 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5800)();

	i8 v5801 = (i8)(intptr_t)c01_s0103;
	*(i8*)(intptr_t)(ws+3752) = v5801;
	i8 v5802 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5802)();

	i8 v5803 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v5803)();

c01_0587:;

c01_0583:;

	i8 v5804 = (i8)(intptr_t)(ws+3512);
	i8 v5805 = *(i8*)(intptr_t)v5804;
	i8 v5806 = (i8)(intptr_t)(ws+3520);
	i8 v5807 = *(i8*)(intptr_t)v5806;
	i8 v5808 = (0U+v5807)+(i8)(+8);
	*(i8*)(intptr_t)v5808 = v5805;

	i8 v5809 = (i8)(intptr_t)(ws+3504);
	i8 v5810 = *(i8*)(intptr_t)v5809;
	*(i8*)(intptr_t)(ws+3584) = v5810;
	i8 v5811 = (i8)(intptr_t)(ws+3520);
	i8 v5812 = *(i8*)(intptr_t)v5811;
	*(i8*)(intptr_t)(ws+3592) = v5812;
	i8 v5813 = (i8)(intptr_t)(f222_AddToNamespace);

	((void(*)(void))(intptr_t)v5813)();

c01_0582:;

c01_057e:;

}
	void f223_AddSymbol(void);

// AddAlias workspace at ws+3416 length ws+40
void f224_AddAlias(void) {

	i8 v5814 = (i8)(intptr_t)(ws+3416);
	i8 v5815 = *(i8*)(intptr_t)v5814;
	*(i8*)(intptr_t)(ws+3504) = v5815;
	i8 v5816 = (i8)(intptr_t)(ws+3424);
	i8 v5817 = *(i8*)(intptr_t)v5816;
	*(i8*)(intptr_t)(ws+3512) = v5817;
	i8 v5818 = (i8)(intptr_t)(f223_AddSymbol);

	((void(*)(void))(intptr_t)v5818)();

	i8 v5819 = *(i8*)(intptr_t)(ws+3520);
	i8 v5820 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v5820 = v5819;

	i8 v5821 = (i8)(intptr_t)(ws+3448);
	i8 v5822 = *(i8*)(intptr_t)v5821;
	i8 v5823 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v5823 = v5822;

	i1 v5824 = (i1)+39;
	i8 v5825 = (i8)(intptr_t)(ws+3440);
	i8 v5826 = *(i8*)(intptr_t)v5825;
	i8 v5827 = (0U+v5826)+(i8)(+32);
	*(i1*)(intptr_t)v5827 = v5824;

	i8 v5828 = (i8)(intptr_t)(ws+3432);
	i8 v5829 = *(i8*)(intptr_t)v5828;
	i8 v5830 = (i8)(intptr_t)(ws+3440);
	i8 v5831 = *(i8*)(intptr_t)v5830;
	*(i8*)(intptr_t)v5831 = v5829;

}
	void f224_AddAlias(void);

// AddAliasString workspace at ws+3352 length ws+32
void f225_AddAliasString(void) {

	i8 v5832 = (i8)+0;
	*(i8*)(intptr_t)(ws+3416) = v5832;
	i8 v5833 = (i8)(intptr_t)(ws+3352);
	i8 v5834 = *(i8*)(intptr_t)v5833;
	*(i8*)(intptr_t)(ws+3424) = v5834;
	i8 v5835 = (i8)(intptr_t)(ws+3360);
	i8 v5836 = *(i8*)(intptr_t)v5835;
	*(i8*)(intptr_t)(ws+3432) = v5836;
	i8 v5837 = (i8)(intptr_t)(f224_AddAlias);

	((void(*)(void))(intptr_t)v5837)();

	i8 v5838 = *(i8*)(intptr_t)(ws+3440);
	i8 v5839 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v5839 = v5838;

	i8 v5840 = (i8)(intptr_t)(ws+3368);
	i8 v5841 = *(i8*)(intptr_t)v5840;
	i8 v5842 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v5842 = v5841;

}
	void f75_StartError(void);
const i1 c01_s0104[] = { 0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0105[] = { 0x27,0x20,0x69,0x73,0x20,0x61,0x20,0x70,0x61,0x72,0x74,0x69,0x61,0x6c,0x20,0x74,0x79,0x70,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// CheckNotPartialType workspace at ws+3552 length ws+8
void f226_CheckNotPartialType(void) {

	i8 v5843 = (i8)(intptr_t)(ws+3552);
	i8 v5844 = *(i8*)(intptr_t)v5843;
	i8 v5845 = (0U+v5844)+(i8)(+52);
	i1 v5846 = *(i1*)(intptr_t)v5845;
	i1 v5847 = (i1)+1;
	if (v5846==v5847) goto c01_058b; else goto c01_058c;

c01_058b:;

	i8 v5848 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v5848)();

	i8 v5849 = (i8)(intptr_t)c01_s0104;
	*(i8*)(intptr_t)(ws+3752) = v5849;
	i8 v5850 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5850)();

	i8 v5851 = (i8)(intptr_t)(ws+3552);
	i8 v5852 = *(i8*)(intptr_t)v5851;
	i8 v5853 = (0U+v5852)+(i8)(+32);
	i8 v5854 = *(i8*)(intptr_t)v5853;
	i8 v5855 = (0U+v5854)+(i8)(+8);
	i8 v5856 = *(i8*)(intptr_t)v5855;
	*(i8*)(intptr_t)(ws+3752) = v5856;
	i8 v5857 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5857)();

	i8 v5858 = (i8)(intptr_t)c01_s0105;
	*(i8*)(intptr_t)(ws+3752) = v5858;
	i8 v5859 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5859)();

	i8 v5860 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v5860)();

c01_058c:;

c01_0588:;

}
	void f65_AllocNewSymbol(void);
	void f222_AddToNamespace(void);

// AddTypeToNamespace workspace at ws+3544 length ws+40
void f227_AddTypeToNamespace(void) {

	i8 v5861 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v5861)();

	i8 v5862 = *(i8*)(intptr_t)(ws+3584);
	i8 v5863 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v5863 = v5862;

	i8 v5864 = (i8)(intptr_t)(ws+3568);
	i8 v5865 = *(i8*)(intptr_t)v5864;
	i8 v5866 = (i8)(intptr_t)(ws+3576);
	*(i8*)(intptr_t)v5866 = v5865;

	i1 v5867 = (i1)+30;
	i8 v5868 = (i8)(intptr_t)(ws+3576);
	i8 v5869 = *(i8*)(intptr_t)v5868;
	i8 v5870 = (0U+v5869)+(i8)(+32);
	*(i1*)(intptr_t)v5870 = v5867;

	i8 v5871 = (i8)(intptr_t)(ws+3552);
	i8 v5872 = *(i8*)(intptr_t)v5871;
	i8 v5873 = (i8)(intptr_t)(ws+3576);
	i8 v5874 = *(i8*)(intptr_t)v5873;
	*(i8*)(intptr_t)v5874 = v5872;

	i8 v5875 = (i8)(intptr_t)(ws+3560);
	i8 v5876 = *(i8*)(intptr_t)v5875;
	i8 v5877 = (i8)(intptr_t)(ws+3576);
	i8 v5878 = *(i8*)(intptr_t)v5877;
	i8 v5879 = (0U+v5878)+(i8)(+8);
	*(i8*)(intptr_t)v5879 = v5876;

	i8 v5880 = (i8)(intptr_t)(ws+3576);
	i8 v5881 = *(i8*)(intptr_t)v5880;
	i8 v5882 = (i8)(intptr_t)(ws+3552);
	i8 v5883 = *(i8*)(intptr_t)v5882;
	i8 v5884 = (0U+v5883)+(i8)(+32);
	*(i8*)(intptr_t)v5884 = v5881;

	i8 v5885 = (i8)(intptr_t)(ws+3544);
	i8 v5886 = *(i8*)(intptr_t)v5885;
	*(i8*)(intptr_t)(ws+3584) = v5886;
	i8 v5887 = (i8)(intptr_t)(ws+3576);
	i8 v5888 = *(i8*)(intptr_t)v5887;
	*(i8*)(intptr_t)(ws+3592) = v5888;
	i8 v5889 = (i8)(intptr_t)(f222_AddToNamespace);

	((void(*)(void))(intptr_t)v5889)();

}
	void f67_AllocNewType(void);
	void f227_AddTypeToNamespace(void);

// MakeNumberType workspace at ws+3352 length ws+32
void f228_MakeNumberType(void) {

	i8 v5890 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v5890)();

	i8 v5891 = *(i8*)(intptr_t)(ws+3544);
	i8 v5892 = (i8)(intptr_t)(ws+3376);
	*(i8*)(intptr_t)v5892 = v5891;

	i8 v5893 = (i8)(intptr_t)(ws+3376);
	i8 v5894 = *(i8*)(intptr_t)v5893;
	i8 v5895 = (i8)(intptr_t)(ws+3368);
	*(i8*)(intptr_t)v5895 = v5894;

	i1 v5896 = (i1)+2;
	i8 v5897 = (i8)(intptr_t)(ws+3368);
	i8 v5898 = *(i8*)(intptr_t)v5897;
	i8 v5899 = (0U+v5898)+(i8)(+52);
	*(i1*)(intptr_t)v5899 = v5896;

	i8 v5900 = (i8)(intptr_t)(ws+3352);
	i1 v5901 = *(i1*)(intptr_t)v5900;
	i2 v5902 = v5901;
	i8 v5903 = (i8)(intptr_t)(ws+3368);
	i8 v5904 = *(i8*)(intptr_t)v5903;
	i8 v5905 = (0U+v5904)+(i8)(+48);
	*(i2*)(intptr_t)v5905 = v5902;

	i8 v5906 = (i8)(intptr_t)(ws+3352);
	i1 v5907 = *(i1*)(intptr_t)v5906;
	i2 v5908 = v5907;
	i8 v5909 = (i8)(intptr_t)(ws+3368);
	i8 v5910 = *(i8*)(intptr_t)v5909;
	i8 v5911 = (0U+v5910)+(i8)(+50);
	*(i2*)(intptr_t)v5911 = v5908;

	i8 v5912 = (i8)(intptr_t)(ws+3353);
	i1 v5913 = *(i1*)(intptr_t)v5912;
	i8 v5914 = (i8)(intptr_t)(ws+3368);
	i8 v5915 = *(i8*)(intptr_t)v5914;
	i8 v5916 = (0U+v5915)+(i8)(+53);
	*(i1*)(intptr_t)v5916 = v5913;

	i8 v5917 = (i8)(intptr_t)(ws+3354);
	i1 v5918 = *(i1*)(intptr_t)v5917;
	i8 v5919 = (i8)(intptr_t)(ws+3368);
	i8 v5920 = *(i8*)(intptr_t)v5919;
	*(i1*)(intptr_t)v5920 = v5918;

	i8 v5921 = (i8)(intptr_t)(ws+56);
	i8 v5922 = *(i8*)(intptr_t)v5921;
	i8 v5923 = (0U+v5922)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3544) = v5923;
	i8 v5924 = (i8)(intptr_t)(ws+3368);
	i8 v5925 = *(i8*)(intptr_t)v5924;
	*(i8*)(intptr_t)(ws+3552) = v5925;
	i8 v5926 = (i8)(intptr_t)(ws+3360);
	i8 v5927 = *(i8*)(intptr_t)v5926;
	*(i8*)(intptr_t)(ws+3560) = v5927;
	i8 v5928 = (i8)(intptr_t)(f227_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v5928)();

}

// IsTypeOfKind workspace at ws+3592 length ws+10
void f229_IsTypeOfKind(void) {

	i1 v5929 = (i1)+0;
	i8 v5930 = (i8)(intptr_t)(ws+3601);
	*(i1*)(intptr_t)v5930 = v5929;

	i8 v5931 = (i8)(intptr_t)(ws+3592);
	i8 v5932 = *(i8*)(intptr_t)v5931;
	i8 v5933 = (i8)+0;
	if (v5932==v5933) goto c01_0593; else goto c01_0594;

c01_0594:;

	i8 v5934 = (i8)(intptr_t)(ws+3592);
	i8 v5935 = *(i8*)(intptr_t)v5934;
	i8 v5936 = (0U+v5935)+(i8)(+52);
	i1 v5937 = *(i1*)(intptr_t)v5936;
	i8 v5938 = (i8)(intptr_t)(ws+3600);
	i1 v5939 = *(i1*)(intptr_t)v5938;
	if (v5937==v5939) goto c01_0592; else goto c01_0593;

c01_0592:;

	i1 v5940 = (i1)+1;
	i8 v5941 = (i8)(intptr_t)(ws+3601);
	*(i1*)(intptr_t)v5941 = v5940;

c01_0593:;

c01_058d:;

}
	void f229_IsTypeOfKind(void);

// IsArray workspace at ws+3512 length ws+10
void f230_IsArray(void) {

	i8 v5942 = (i8)(intptr_t)(ws+3512);
	i8 v5943 = *(i8*)(intptr_t)v5942;
	*(i8*)(intptr_t)(ws+3592) = v5943;
	i1 v5944 = (i1)+4;
	*(i1*)(intptr_t)(ws+3600) = v5944;
	i8 v5945 = (i8)(intptr_t)(f229_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5945)();

	i1 v5946 = *(i1*)(intptr_t)(ws+3601);
	i8 v5947 = (i8)(intptr_t)(ws+3521);
	*(i1*)(intptr_t)v5947 = v5946;

	i8 v5948 = (i8)(intptr_t)(ws+3521);
	i1 v5949 = *(i1*)(intptr_t)v5948;
	i8 v5950 = (i8)(intptr_t)(ws+3520);
	*(i1*)(intptr_t)v5950 = v5949;

}
	void f229_IsTypeOfKind(void);

// IsPtr workspace at ws+3576 length ws+10
void f69_IsPtr(void) {

	i8 v5951 = (i8)(intptr_t)(ws+3576);
	i8 v5952 = *(i8*)(intptr_t)v5951;
	*(i8*)(intptr_t)(ws+3592) = v5952;
	i1 v5953 = (i1)+3;
	*(i1*)(intptr_t)(ws+3600) = v5953;
	i8 v5954 = (i8)(intptr_t)(f229_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5954)();

	i1 v5955 = *(i1*)(intptr_t)(ws+3601);
	i8 v5956 = (i8)(intptr_t)(ws+3585);
	*(i1*)(intptr_t)v5956 = v5955;

	i8 v5957 = (i8)(intptr_t)(ws+3585);
	i1 v5958 = *(i1*)(intptr_t)v5957;
	i8 v5959 = (i8)(intptr_t)(ws+3584);
	*(i1*)(intptr_t)v5959 = v5958;

}
	void f229_IsTypeOfKind(void);

// IsSubroutine workspace at ws+3576 length ws+10
void f231_IsSubroutine(void) {

	i8 v5960 = (i8)(intptr_t)(ws+3576);
	i8 v5961 = *(i8*)(intptr_t)v5960;
	*(i8*)(intptr_t)(ws+3592) = v5961;
	i1 v5962 = (i1)+6;
	*(i1*)(intptr_t)(ws+3600) = v5962;
	i8 v5963 = (i8)(intptr_t)(f229_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5963)();

	i1 v5964 = *(i1*)(intptr_t)(ws+3601);
	i8 v5965 = (i8)(intptr_t)(ws+3585);
	*(i1*)(intptr_t)v5965 = v5964;

	i8 v5966 = (i8)(intptr_t)(ws+3585);
	i1 v5967 = *(i1*)(intptr_t)v5966;
	i8 v5968 = (i8)(intptr_t)(ws+3584);
	*(i1*)(intptr_t)v5968 = v5967;

}
	void f229_IsTypeOfKind(void);

// IsNum workspace at ws+3576 length ws+10
void f232_IsNum(void) {

	i8 v5969 = (i8)(intptr_t)(ws+3576);
	i8 v5970 = *(i8*)(intptr_t)v5969;
	i8 v5971 = (i8)+0;
	if (v5970==v5971) goto c01_0598; else goto c01_0599;

c01_0598:;

	i1 v5972 = (i1)+1;
	i8 v5973 = (i8)(intptr_t)(ws+3584);
	*(i1*)(intptr_t)v5973 = v5972;

	goto c01_0595;

c01_0599:;

	i8 v5974 = (i8)(intptr_t)(ws+3576);
	i8 v5975 = *(i8*)(intptr_t)v5974;
	*(i8*)(intptr_t)(ws+3592) = v5975;
	i1 v5976 = (i1)+2;
	*(i1*)(intptr_t)(ws+3600) = v5976;
	i8 v5977 = (i8)(intptr_t)(f229_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5977)();

	i1 v5978 = *(i1*)(intptr_t)(ws+3601);
	i8 v5979 = (i8)(intptr_t)(ws+3585);
	*(i1*)(intptr_t)v5979 = v5978;

	i8 v5980 = (i8)(intptr_t)(ws+3585);
	i1 v5981 = *(i1*)(intptr_t)v5980;
	i8 v5982 = (i8)(intptr_t)(ws+3584);
	*(i1*)(intptr_t)v5982 = v5981;

c01_0595:;

}
	void f229_IsTypeOfKind(void);

// IsSNum workspace at ws+3488 length ws+10
void f233_IsSNum(void) {

	i8 v5983 = (i8)(intptr_t)(ws+3488);
	i8 v5984 = *(i8*)(intptr_t)v5983;
	i8 v5985 = (i8)+0;
	if (v5984==v5985) goto c01_059d; else goto c01_059e;

c01_059d:;

	i1 v5986 = (i1)+1;
	i8 v5987 = (i8)(intptr_t)(ws+3496);
	*(i1*)(intptr_t)v5987 = v5986;

	goto c01_059a;

c01_059e:;

	i8 v5988 = (i8)(intptr_t)(ws+3488);
	i8 v5989 = *(i8*)(intptr_t)v5988;
	*(i8*)(intptr_t)(ws+3592) = v5989;
	i1 v5990 = (i1)+2;
	*(i1*)(intptr_t)(ws+3600) = v5990;
	i8 v5991 = (i8)(intptr_t)(f229_IsTypeOfKind);

	((void(*)(void))(intptr_t)v5991)();

	i1 v5992 = *(i1*)(intptr_t)(ws+3601);
	i8 v5993 = (i8)(intptr_t)(ws+3497);
	*(i1*)(intptr_t)v5993 = v5992;

	i8 v5994 = (i8)(intptr_t)(ws+3497);
	i1 v5995 = *(i1*)(intptr_t)v5994;
	i1 v5996 = (i1)+0;
	if (v5995==v5996) goto c01_05a4; else goto c01_05a5;

c01_05a5:;

	i8 v5997 = (i8)(intptr_t)(ws+3488);
	i8 v5998 = *(i8*)(intptr_t)v5997;
	i1 v5999 = *(i1*)(intptr_t)v5998;
	i1 v6000 = (i1)+0;
	if (v5999==v6000) goto c01_05a4; else goto c01_05a3;

c01_05a3:;

	i1 v6001 = (i1)+1;
	i8 v6002 = (i8)(intptr_t)(ws+3496);
	*(i1*)(intptr_t)v6002 = v6001;

	goto c01_059a;

c01_05a4:;

	i1 v6003 = (i1)+0;
	i8 v6004 = (i8)(intptr_t)(ws+3496);
	*(i1*)(intptr_t)v6004 = v6003;

c01_059a:;

}
	void f69_IsPtr(void);
	void f232_IsNum(void);
	void f231_IsSubroutine(void);

// IsScalar workspace at ws+3560 length ws+12
void f234_IsScalar(void) {

	i8 v6005 = (i8)(intptr_t)(ws+3560);
	i8 v6006 = *(i8*)(intptr_t)v6005;
	*(i8*)(intptr_t)(ws+3576) = v6006;
	i8 v6007 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v6007)();

	i1 v6008 = *(i1*)(intptr_t)(ws+3584);
	i8 v6009 = (i8)(intptr_t)(ws+3569);
	*(i1*)(intptr_t)v6009 = v6008;

	i8 v6010 = (i8)(intptr_t)(ws+3560);
	i8 v6011 = *(i8*)(intptr_t)v6010;
	*(i8*)(intptr_t)(ws+3576) = v6011;
	i8 v6012 = (i8)(intptr_t)(f232_IsNum);

	((void(*)(void))(intptr_t)v6012)();

	i1 v6013 = *(i1*)(intptr_t)(ws+3584);
	i8 v6014 = (i8)(intptr_t)(ws+3570);
	*(i1*)(intptr_t)v6014 = v6013;

	i8 v6015 = (i8)(intptr_t)(ws+3560);
	i8 v6016 = *(i8*)(intptr_t)v6015;
	*(i8*)(intptr_t)(ws+3576) = v6016;
	i8 v6017 = (i8)(intptr_t)(f231_IsSubroutine);

	((void(*)(void))(intptr_t)v6017)();

	i1 v6018 = *(i1*)(intptr_t)(ws+3584);
	i8 v6019 = (i8)(intptr_t)(ws+3571);
	*(i1*)(intptr_t)v6019 = v6018;

	i8 v6020 = (i8)(intptr_t)(ws+3569);
	i1 v6021 = *(i1*)(intptr_t)v6020;
	i1 v6022 = (i1)+0;
	if (v6021==v6022) goto c01_05b0; else goto c01_05ad;

c01_05b0:;

	i8 v6023 = (i8)(intptr_t)(ws+3570);
	i1 v6024 = *(i1*)(intptr_t)v6023;
	i1 v6025 = (i1)+0;
	if (v6024==v6025) goto c01_05af; else goto c01_05ad;

c01_05af:;

	i8 v6026 = (i8)(intptr_t)(ws+3571);
	i1 v6027 = *(i1*)(intptr_t)v6026;
	i1 v6028 = (i1)+0;
	if (v6027==v6028) goto c01_05ae; else goto c01_05ad;

c01_05ad:;

	i1 v6029 = (i1)+1;
	i8 v6030 = (i8)(intptr_t)(ws+3568);
	*(i1*)(intptr_t)v6030 = v6029;

	goto c01_05a6;

c01_05ae:;

	i1 v6031 = (i1)+0;
	i8 v6032 = (i8)(intptr_t)(ws+3568);
	*(i1*)(intptr_t)v6032 = v6031;

c01_05a6:;

}
	void f229_IsTypeOfKind(void);

// IsRecord workspace at ws+3504 length ws+10
void f235_IsRecord(void) {

	i8 v6033 = (i8)(intptr_t)(ws+3504);
	i8 v6034 = *(i8*)(intptr_t)v6033;
	*(i8*)(intptr_t)(ws+3592) = v6034;
	i1 v6035 = (i1)+5;
	*(i1*)(intptr_t)(ws+3600) = v6035;
	i8 v6036 = (i8)(intptr_t)(f229_IsTypeOfKind);

	((void(*)(void))(intptr_t)v6036)();

	i1 v6037 = *(i1*)(intptr_t)(ws+3601);
	i8 v6038 = (i8)(intptr_t)(ws+3513);
	*(i1*)(intptr_t)v6038 = v6037;

	i8 v6039 = (i8)(intptr_t)(ws+3513);
	i1 v6040 = *(i1*)(intptr_t)v6039;
	i8 v6041 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v6041 = v6040;

}
	void f234_IsScalar(void);
	void f137_MidDeref(void);

// MakeLValue workspace at ws+3512 length ws+48
void f236_MakeLValue(void) {

	i1 v6042 = (i1)+0;
	i8 v6043 = (i8)(intptr_t)(ws+3528);
	*(i1*)(intptr_t)v6043 = v6042;

	i8 v6044 = (i8)(intptr_t)(ws+3512);
	i8 v6045 = *(i8*)(intptr_t)v6044;
	i8 v6046 = (0U+v6045)+(i8)(+24);
	i8 v6047 = *(i8*)(intptr_t)v6046;
	i8 v6048 = *(i8*)(intptr_t)v6047;
	i8 v6049 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v6049 = v6048;

	i8 v6050 = (i8)(intptr_t)(ws+3536);
	i8 v6051 = *(i8*)(intptr_t)v6050;
	*(i8*)(intptr_t)(ws+3560) = v6051;
	i8 v6052 = (i8)(intptr_t)(f234_IsScalar);

	((void(*)(void))(intptr_t)v6052)();

	i1 v6053 = *(i1*)(intptr_t)(ws+3568);
	i8 v6054 = (i8)(intptr_t)(ws+3544);
	*(i1*)(intptr_t)v6054 = v6053;

	i8 v6055 = (i8)(intptr_t)(ws+3544);
	i1 v6056 = *(i1*)(intptr_t)v6055;
	i1 v6057 = (i1)+0;
	if (v6056==v6057) goto c01_05b5; else goto c01_05b4;

c01_05b4:;

	i8 v6058 = (i8)(intptr_t)(ws+3536);
	i8 v6059 = *(i8*)(intptr_t)v6058;
	i8 v6060 = (0U+v6059)+(i8)(+48);
	i2 v6061 = *(i2*)(intptr_t)v6060;
	i1 v6062 = v6061;
	i8 v6063 = (i8)(intptr_t)(ws+3528);
	*(i1*)(intptr_t)v6063 = v6062;

c01_05b5:;

c01_05b1:;

	i8 v6064 = (i8)(intptr_t)(ws+3528);
	i1 v6065 = *(i1*)(intptr_t)v6064;
	*(i1*)(intptr_t)(ws+3560) = v6065;
	i8 v6066 = (i8)(intptr_t)(ws+3512);
	i8 v6067 = *(i8*)(intptr_t)v6066;
	*(i8*)(intptr_t)(ws+3568) = v6067;
	i8 v6068 = (i8)(intptr_t)(f137_MidDeref);

	((void(*)(void))(intptr_t)v6068)();

	i8 v6069 = *(i8*)(intptr_t)(ws+3576);
	i8 v6070 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v6070 = v6069;

	i8 v6071 = (i8)(intptr_t)(ws+3552);
	i8 v6072 = *(i8*)(intptr_t)v6071;
	i8 v6073 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6073 = v6072;

	i8 v6074 = (i8)(intptr_t)(ws+3536);
	i8 v6075 = *(i8*)(intptr_t)v6074;
	i8 v6076 = (i8)(intptr_t)(ws+3520);
	i8 v6077 = *(i8*)(intptr_t)v6076;
	i8 v6078 = (0U+v6077)+(i8)(+24);
	*(i8*)(intptr_t)v6078 = v6075;

}
const i1 c01_s0106[] = { 0x6c,0x76,0x61,0x6c,0x75,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f64_Discard(void);

// UndoLValue workspace at ws+3448 length ws+17
void f237_UndoLValue(void) {

	i8 v6079 = (i8)(intptr_t)(ws+3448);
	i8 v6080 = *(i8*)(intptr_t)v6079;
	i8 v6081 = (0U+v6080)+(i8)(+48);
	i1 v6082 = *(i1*)(intptr_t)v6081;
	i8 v6083 = (i8)(intptr_t)(ws+3464);
	*(i1*)(intptr_t)v6083 = v6082;

	i8 v6084 = (i8)(intptr_t)(ws+3464);
	i1 v6085 = *(i1*)(intptr_t)v6084;
	i1 v6086 = (i1)+45;
	if (v6085<v6086) goto c01_05bb; else goto c01_05bd;

c01_05bd:;

	i1 v6087 = (i1)+49;
	i8 v6088 = (i8)(intptr_t)(ws+3464);
	i1 v6089 = *(i1*)(intptr_t)v6088;
	if (v6087<v6089) goto c01_05bb; else goto c01_05bc;

c01_05bb:;

	i8 v6090 = (i8)(intptr_t)c01_s0106;
	*(i8*)(intptr_t)(ws+3704) = v6090;
	i8 v6091 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6091)();

c01_05bc:;

c01_05b6:;

	i8 v6092 = (i8)(intptr_t)(ws+3448);
	i8 v6093 = *(i8*)(intptr_t)v6092;
	i8 v6094 = (0U+v6093)+(i8)(+32);
	i8 v6095 = *(i8*)(intptr_t)v6094;
	i8 v6096 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v6096 = v6095;

	i8 v6097 = (i8)+0;
	i8 v6098 = (i8)(intptr_t)(ws+3448);
	i8 v6099 = *(i8*)(intptr_t)v6098;
	i8 v6100 = (0U+v6099)+(i8)(+32);
	*(i8*)(intptr_t)v6100 = v6097;

	i8 v6101 = (i8)(intptr_t)(ws+3448);
	i8 v6102 = *(i8*)(intptr_t)v6101;
	*(i8*)(intptr_t)(ws+3632) = v6102;
	i8 v6103 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6103)();

}

// IsLValue workspace at ws+3504 length ws+10
void f238_IsLValue(void) {

	i1 v6104 = (i1)+0;
	i8 v6105 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v6105 = v6104;

	i8 v6106 = (i8)(intptr_t)(ws+3504);
	i8 v6107 = *(i8*)(intptr_t)v6106;
	i8 v6108 = (0U+v6107)+(i8)(+48);
	i1 v6109 = *(i1*)(intptr_t)v6108;
	i8 v6110 = (i8)(intptr_t)(ws+3513);
	*(i1*)(intptr_t)v6110 = v6109;

	i8 v6111 = (i8)(intptr_t)(ws+3513);
	i1 v6112 = *(i1*)(intptr_t)v6111;
	i1 v6113 = (i1)+45;
	if (v6112<v6113) goto c01_05c4; else goto c01_05c5;

c01_05c5:;

	i1 v6114 = (i1)+49;
	i8 v6115 = (i8)(intptr_t)(ws+3513);
	i1 v6116 = *(i1*)(intptr_t)v6115;
	if (v6114<v6116) goto c01_05c4; else goto c01_05c3;

c01_05c3:;

	i1 v6117 = (i1)+1;
	i8 v6118 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v6118 = v6117;

c01_05c4:;

c01_05be:;

}
	void f69_IsPtr(void);
const i1 c01_s0107[] = { 0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x6f,0x72,0x20,0x6c,0x76,0x61,0x6c,0x75,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// MaybeUndoLValue workspace at ws+3512 length ws+18
void f239_MaybeUndoLValue(void) {

	i8 v6119 = (i8)(intptr_t)(ws+3512);
	i8 v6120 = *(i8*)(intptr_t)v6119;
	i8 v6121 = (0U+v6120)+(i8)(+48);
	i1 v6122 = *(i1*)(intptr_t)v6121;
	i8 v6123 = (i8)(intptr_t)(ws+3528);
	*(i1*)(intptr_t)v6123 = v6122;

	i8 v6124 = (i8)(intptr_t)(ws+3528);
	i1 v6125 = *(i1*)(intptr_t)v6124;
	i1 v6126 = (i1)+45;
	if (v6125<v6126) goto c01_05cc; else goto c01_05cd;

c01_05cd:;

	i1 v6127 = (i1)+49;
	i8 v6128 = (i8)(intptr_t)(ws+3528);
	i1 v6129 = *(i1*)(intptr_t)v6128;
	if (v6127<v6129) goto c01_05cc; else goto c01_05cb;

c01_05cb:;

	i8 v6130 = (i8)(intptr_t)(ws+3512);
	i8 v6131 = *(i8*)(intptr_t)v6130;
	i8 v6132 = (0U+v6131)+(i8)(+32);
	i8 v6133 = *(i8*)(intptr_t)v6132;
	i8 v6134 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6134 = v6133;

	i8 v6135 = (i8)+0;
	i8 v6136 = (i8)(intptr_t)(ws+3512);
	i8 v6137 = *(i8*)(intptr_t)v6136;
	i8 v6138 = (0U+v6137)+(i8)(+32);
	*(i8*)(intptr_t)v6138 = v6135;

	goto c01_05c6;

c01_05cc:;

	i8 v6139 = (i8)(intptr_t)(ws+3512);
	i8 v6140 = *(i8*)(intptr_t)v6139;
	i8 v6141 = (0U+v6140)+(i8)(+24);
	i8 v6142 = *(i8*)(intptr_t)v6141;
	*(i8*)(intptr_t)(ws+3576) = v6142;
	i8 v6143 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v6143)();

	i1 v6144 = *(i1*)(intptr_t)(ws+3584);
	i8 v6145 = (i8)(intptr_t)(ws+3529);
	*(i1*)(intptr_t)v6145 = v6144;

	i8 v6146 = (i8)(intptr_t)(ws+3529);
	i1 v6147 = *(i1*)(intptr_t)v6146;
	i1 v6148 = (i1)+0;
	if (v6147==v6148) goto c01_05d1; else goto c01_05d0;

c01_05d0:;

	i8 v6149 = (i8)(intptr_t)(ws+3512);
	i8 v6150 = *(i8*)(intptr_t)v6149;
	i8 v6151 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6151 = v6150;

	goto c01_05c6;

c01_05d1:;

	i8 v6152 = (i8)(intptr_t)c01_s0107;
	*(i8*)(intptr_t)(ws+3704) = v6152;
	i8 v6153 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v6153)();

c01_05c6:;

}

// AllocLabel workspace at ws+3488 length ws+2
void f240_AllocLabel(void) {

	i8 v6154 = (i8)(intptr_t)(ws+64);
	i2 v6155 = *(i2*)(intptr_t)v6154;
	i8 v6156 = (i8)(intptr_t)(ws+3488);
	*(i2*)(intptr_t)v6156 = v6155;

	i8 v6157 = (i8)(intptr_t)(ws+64);
	i2 v6158 = *(i2*)(intptr_t)v6157;
	i2 v6159 = (0U+v6158)+(i2)(+1);
	i8 v6160 = (i8)(intptr_t)(ws+64);
	*(i2*)(intptr_t)v6160 = v6159;

}

// AllocSubrId workspace at ws+3432 length ws+2
void f241_AllocSubrId(void) {

	i8 v6161 = (i8)(intptr_t)(ws+66);
	i2 v6162 = *(i2*)(intptr_t)v6161;
	i8 v6163 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v6163 = v6162;

	i8 v6164 = (i8)(intptr_t)(ws+66);
	i2 v6165 = *(i2*)(intptr_t)v6164;
	i2 v6166 = (0U+v6165)+(i2)(+1);
	i8 v6167 = (i8)(intptr_t)(ws+66);
	*(i2*)(intptr_t)v6167 = v6166;

}

// MidWriter workspace at ws+3584 length ws+8
void f242_MidWriter(void) {

}

// ArchAlignUp workspace at ws+3576 length ws+8
void f243_ArchAlignUp(void) {

	i8 v6168 = (i8)(intptr_t)(ws+3578);
	i1 v6169 = *(i1*)(intptr_t)v6168;
	i1 v6170 = (0U+v6169)+(i1)(-1);
	i2 v6171 = v6170;
	i8 v6172 = (i8)(intptr_t)(ws+3582);
	*(i2*)(intptr_t)v6172 = v6171;

	i8 v6173 = (i8)(intptr_t)(ws+3576);
	i2 v6174 = *(i2*)(intptr_t)v6173;
	i8 v6175 = (i8)(intptr_t)(ws+3582);
	i2 v6176 = *(i2*)(intptr_t)v6175;
	i2 v6177 = (0U+v6174)+v6176;
	i8 v6178 = (i8)(intptr_t)(ws+3582);
	i2 v6179 = *(i2*)(intptr_t)v6178;
	i2 v6180 = ~v6179;
	i2 v6181 = (0U+v6177)&v6180;
	i8 v6182 = (i8)(intptr_t)(ws+3580);
	*(i2*)(intptr_t)v6182 = v6181;

}
const i1 c01_s0108[] = { 0x75,0x69,0x6e,0x74,0x36,0x34,0 };
	void f228_MakeNumberType(void);
const i1 c01_s0109[] = { 0x69,0x6e,0x74,0x36,0x34,0 };
	void f228_MakeNumberType(void);
const i1 c01_s010a[] = { 0x75,0x69,0x6e,0x74,0x33,0x32,0 };
	void f228_MakeNumberType(void);
const i1 c01_s010b[] = { 0x69,0x6e,0x74,0x33,0x32,0 };
	void f228_MakeNumberType(void);
const i1 c01_s010c[] = { 0x75,0x69,0x6e,0x74,0x31,0x36,0 };
	void f228_MakeNumberType(void);
const i1 c01_s010d[] = { 0x69,0x6e,0x74,0x31,0x36,0 };
	void f228_MakeNumberType(void);
const i1 c01_s010e[] = { 0x75,0x69,0x6e,0x74,0x38,0 };
	void f228_MakeNumberType(void);
const i1 c01_s010f[] = { 0x69,0x6e,0x74,0x38,0 };
	void f228_MakeNumberType(void);
const i1 c01_s0110[] = { 0x75,0x69,0x6e,0x74,0x36,0x34,0 };
	void f221_LookupSymbol(void);
const i1 c01_s0111[] = { 0x69,0x6e,0x74,0x70,0x74,0x72,0 };
	void f225_AddAliasString(void);

// ArchInitTypes workspace at ws+3280 length ws+72
void f244_ArchInitTypes(void) {

	i1 v6183 = (i1)+8;
	*(i1*)(intptr_t)(ws+3352) = v6183;
	i1 v6184 = (i1)+8;
	*(i1*)(intptr_t)(ws+3353) = v6184;
	i1 v6185 = (i1)+0;
	*(i1*)(intptr_t)(ws+3354) = v6185;
	i8 v6186 = (i8)(intptr_t)c01_s0108;
	*(i8*)(intptr_t)(ws+3360) = v6186;
	i8 v6187 = (i8)(intptr_t)(f228_MakeNumberType);

	((void(*)(void))(intptr_t)v6187)();

	i8 v6188 = *(i8*)(intptr_t)(ws+3368);
	i8 v6189 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v6189 = v6188;

	i8 v6190 = (i8)(intptr_t)(ws+3280);
	i8 v6191 = *(i8*)(intptr_t)v6190;
	i8 v6192 = (i8)(intptr_t)(ws+1480);
	*(i8*)(intptr_t)v6192 = v6191;

	i1 v6193 = (i1)+8;
	*(i1*)(intptr_t)(ws+3352) = v6193;
	i1 v6194 = (i1)+8;
	*(i1*)(intptr_t)(ws+3353) = v6194;
	i1 v6195 = (i1)+1;
	*(i1*)(intptr_t)(ws+3354) = v6195;
	i8 v6196 = (i8)(intptr_t)c01_s0109;
	*(i8*)(intptr_t)(ws+3360) = v6196;
	i8 v6197 = (i8)(intptr_t)(f228_MakeNumberType);

	((void(*)(void))(intptr_t)v6197)();

	i8 v6198 = *(i8*)(intptr_t)(ws+3368);
	i8 v6199 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v6199 = v6198;

	i8 v6200 = (i8)(intptr_t)(ws+3288);
	i8 v6201 = *(i8*)(intptr_t)v6200;
	i8 v6202 = (i8)(intptr_t)(ws+1488);
	*(i8*)(intptr_t)v6202 = v6201;

	i1 v6203 = (i1)+4;
	*(i1*)(intptr_t)(ws+3352) = v6203;
	i1 v6204 = (i1)+4;
	*(i1*)(intptr_t)(ws+3353) = v6204;
	i1 v6205 = (i1)+0;
	*(i1*)(intptr_t)(ws+3354) = v6205;
	i8 v6206 = (i8)(intptr_t)c01_s010a;
	*(i8*)(intptr_t)(ws+3360) = v6206;
	i8 v6207 = (i8)(intptr_t)(f228_MakeNumberType);

	((void(*)(void))(intptr_t)v6207)();

	i8 v6208 = *(i8*)(intptr_t)(ws+3368);
	i8 v6209 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v6209 = v6208;

	i8 v6210 = (i8)(intptr_t)(ws+3296);
	i8 v6211 = *(i8*)(intptr_t)v6210;
	i8 v6212 = (i8)(intptr_t)(ws+1496);
	*(i8*)(intptr_t)v6212 = v6211;

	i1 v6213 = (i1)+4;
	*(i1*)(intptr_t)(ws+3352) = v6213;
	i1 v6214 = (i1)+4;
	*(i1*)(intptr_t)(ws+3353) = v6214;
	i1 v6215 = (i1)+1;
	*(i1*)(intptr_t)(ws+3354) = v6215;
	i8 v6216 = (i8)(intptr_t)c01_s010b;
	*(i8*)(intptr_t)(ws+3360) = v6216;
	i8 v6217 = (i8)(intptr_t)(f228_MakeNumberType);

	((void(*)(void))(intptr_t)v6217)();

	i8 v6218 = *(i8*)(intptr_t)(ws+3368);
	i8 v6219 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v6219 = v6218;

	i8 v6220 = (i8)(intptr_t)(ws+3304);
	i8 v6221 = *(i8*)(intptr_t)v6220;
	i8 v6222 = (i8)(intptr_t)(ws+1504);
	*(i8*)(intptr_t)v6222 = v6221;

	i1 v6223 = (i1)+2;
	*(i1*)(intptr_t)(ws+3352) = v6223;
	i1 v6224 = (i1)+2;
	*(i1*)(intptr_t)(ws+3353) = v6224;
	i1 v6225 = (i1)+0;
	*(i1*)(intptr_t)(ws+3354) = v6225;
	i8 v6226 = (i8)(intptr_t)c01_s010c;
	*(i8*)(intptr_t)(ws+3360) = v6226;
	i8 v6227 = (i8)(intptr_t)(f228_MakeNumberType);

	((void(*)(void))(intptr_t)v6227)();

	i8 v6228 = *(i8*)(intptr_t)(ws+3368);
	i8 v6229 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v6229 = v6228;

	i8 v6230 = (i8)(intptr_t)(ws+3312);
	i8 v6231 = *(i8*)(intptr_t)v6230;
	i8 v6232 = (i8)(intptr_t)(ws+1512);
	*(i8*)(intptr_t)v6232 = v6231;

	i1 v6233 = (i1)+2;
	*(i1*)(intptr_t)(ws+3352) = v6233;
	i1 v6234 = (i1)+2;
	*(i1*)(intptr_t)(ws+3353) = v6234;
	i1 v6235 = (i1)+1;
	*(i1*)(intptr_t)(ws+3354) = v6235;
	i8 v6236 = (i8)(intptr_t)c01_s010d;
	*(i8*)(intptr_t)(ws+3360) = v6236;
	i8 v6237 = (i8)(intptr_t)(f228_MakeNumberType);

	((void(*)(void))(intptr_t)v6237)();

	i8 v6238 = *(i8*)(intptr_t)(ws+3368);
	i8 v6239 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)v6239 = v6238;

	i8 v6240 = (i8)(intptr_t)(ws+3320);
	i8 v6241 = *(i8*)(intptr_t)v6240;
	i8 v6242 = (i8)(intptr_t)(ws+1520);
	*(i8*)(intptr_t)v6242 = v6241;

	i1 v6243 = (i1)+1;
	*(i1*)(intptr_t)(ws+3352) = v6243;
	i1 v6244 = (i1)+1;
	*(i1*)(intptr_t)(ws+3353) = v6244;
	i1 v6245 = (i1)+0;
	*(i1*)(intptr_t)(ws+3354) = v6245;
	i8 v6246 = (i8)(intptr_t)c01_s010e;
	*(i8*)(intptr_t)(ws+3360) = v6246;
	i8 v6247 = (i8)(intptr_t)(f228_MakeNumberType);

	((void(*)(void))(intptr_t)v6247)();

	i8 v6248 = *(i8*)(intptr_t)(ws+3368);
	i8 v6249 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)v6249 = v6248;

	i8 v6250 = (i8)(intptr_t)(ws+3328);
	i8 v6251 = *(i8*)(intptr_t)v6250;
	i8 v6252 = (i8)(intptr_t)(ws+1528);
	*(i8*)(intptr_t)v6252 = v6251;

	i1 v6253 = (i1)+1;
	*(i1*)(intptr_t)(ws+3352) = v6253;
	i1 v6254 = (i1)+1;
	*(i1*)(intptr_t)(ws+3353) = v6254;
	i1 v6255 = (i1)+1;
	*(i1*)(intptr_t)(ws+3354) = v6255;
	i8 v6256 = (i8)(intptr_t)c01_s010f;
	*(i8*)(intptr_t)(ws+3360) = v6256;
	i8 v6257 = (i8)(intptr_t)(f228_MakeNumberType);

	((void(*)(void))(intptr_t)v6257)();

	i8 v6258 = *(i8*)(intptr_t)(ws+3368);
	i8 v6259 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)v6259 = v6258;

	i8 v6260 = (i8)(intptr_t)(ws+3336);
	i8 v6261 = *(i8*)(intptr_t)v6260;
	i8 v6262 = (i8)(intptr_t)(ws+1536);
	*(i8*)(intptr_t)v6262 = v6261;

	i8 v6263 = (i8)(intptr_t)(ws+1480);
	i8 v6264 = *(i8*)(intptr_t)v6263;
	i8 v6265 = (i8)(intptr_t)(ws+1544);
	*(i8*)(intptr_t)v6265 = v6264;

	i8 v6266 = (i8)+0;
	*(i8*)(intptr_t)(ws+3504) = v6266;
	i8 v6267 = (i8)(intptr_t)c01_s0110;
	*(i8*)(intptr_t)(ws+3512) = v6267;
	i8 v6268 = (i8)(intptr_t)(f221_LookupSymbol);

	((void(*)(void))(intptr_t)v6268)();

	i8 v6269 = *(i8*)(intptr_t)(ws+3520);
	i8 v6270 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)v6270 = v6269;

	i8 v6271 = (i8)(intptr_t)c01_s0111;
	*(i8*)(intptr_t)(ws+3352) = v6271;
	i8 v6272 = (i8)(intptr_t)(ws+3344);
	i8 v6273 = *(i8*)(intptr_t)v6272;
	*(i8*)(intptr_t)(ws+3360) = v6273;
	i8 v6274 = (i8)(intptr_t)(f225_AddAliasString);

	((void(*)(void))(intptr_t)v6274)();

}

// ArchGuessIntType workspace at ws+3464 length ws+16
void f245_ArchGuessIntType(void) {

	i8 v6275 = (i8)(intptr_t)(ws+3464);
	i4 v6276 = *(i4*)(intptr_t)v6275;
	i4 v6277 = (i4)+0;
	if ((s4)v6276<(s4)v6277) goto c01_05d8; else goto c01_05d9;

c01_05d9:;

	i4 v6278 = (i4)+255;
	i8 v6279 = (i8)(intptr_t)(ws+3468);
	i4 v6280 = *(i4*)(intptr_t)v6279;
	if ((s4)v6278<(s4)v6280) goto c01_05d8; else goto c01_05d7;

c01_05d7:;

	i8 v6281 = (i8)(intptr_t)(ws+1528);
	i8 v6282 = *(i8*)(intptr_t)v6281;
	i8 v6283 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v6283 = v6282;

	goto c01_05d2;

c01_05d8:;

	i8 v6284 = (i8)(intptr_t)(ws+3464);
	i4 v6285 = *(i4*)(intptr_t)v6284;
	i4 v6286 = (i4)-128;
	if ((s4)v6285<(s4)v6286) goto c01_05df; else goto c01_05e0;

c01_05e0:;

	i4 v6287 = (i4)+127;
	i8 v6288 = (i8)(intptr_t)(ws+3468);
	i4 v6289 = *(i4*)(intptr_t)v6288;
	if ((s4)v6287<(s4)v6289) goto c01_05df; else goto c01_05de;

c01_05de:;

	i8 v6290 = (i8)(intptr_t)(ws+1536);
	i8 v6291 = *(i8*)(intptr_t)v6290;
	i8 v6292 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v6292 = v6291;

	goto c01_05d2;

c01_05df:;

	i8 v6293 = (i8)(intptr_t)(ws+3464);
	i4 v6294 = *(i4*)(intptr_t)v6293;
	i4 v6295 = (i4)+0;
	if ((s4)v6294<(s4)v6295) goto c01_05e6; else goto c01_05e7;

c01_05e7:;

	i4 v6296 = (i4)+65535;
	i8 v6297 = (i8)(intptr_t)(ws+3468);
	i4 v6298 = *(i4*)(intptr_t)v6297;
	if ((s4)v6296<(s4)v6298) goto c01_05e6; else goto c01_05e5;

c01_05e5:;

	i8 v6299 = (i8)(intptr_t)(ws+1512);
	i8 v6300 = *(i8*)(intptr_t)v6299;
	i8 v6301 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v6301 = v6300;

	goto c01_05d2;

c01_05e6:;

	i8 v6302 = (i8)(intptr_t)(ws+3464);
	i4 v6303 = *(i4*)(intptr_t)v6302;
	i4 v6304 = (i4)-32768;
	if ((s4)v6303<(s4)v6304) goto c01_05ed; else goto c01_05ee;

c01_05ee:;

	i4 v6305 = (i4)+32767;
	i8 v6306 = (i8)(intptr_t)(ws+3468);
	i4 v6307 = *(i4*)(intptr_t)v6306;
	if ((s4)v6305<(s4)v6307) goto c01_05ed; else goto c01_05ec;

c01_05ec:;

	i8 v6308 = (i8)(intptr_t)(ws+1520);
	i8 v6309 = *(i8*)(intptr_t)v6308;
	i8 v6310 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v6310 = v6309;

	goto c01_05d2;

c01_05ed:;

	i8 v6311 = (i8)(intptr_t)(ws+3464);
	i4 v6312 = *(i4*)(intptr_t)v6311;
	i4 v6313 = (i4)+0;
	if ((s4)v6312<(s4)v6313) goto c01_05f2; else goto c01_05f1;

c01_05f1:;

	i8 v6314 = (i8)(intptr_t)(ws+1496);
	i8 v6315 = *(i8*)(intptr_t)v6314;
	i8 v6316 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v6316 = v6315;

	goto c01_05d2;

c01_05f2:;

	i8 v6317 = (i8)(intptr_t)(ws+1504);
	i8 v6318 = *(i8*)(intptr_t)v6317;
	i8 v6319 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v6319 = v6318;

c01_05d2:;

}
	void f243_ArchAlignUp(void);

// ArchInitVariable workspace at ws+3552 length ws+20
void f246_ArchInitVariable(void) {

	i8 v6320 = (i8)(intptr_t)(ws+3552);
	i8 v6321 = *(i8*)(intptr_t)v6320;
	i8 v6322 = *(i8*)(intptr_t)v6321;
	i8 v6323 = (0U+v6322)+(i8)(+8);
	i8 v6324 = *(i8*)(intptr_t)v6323;
	i8 v6325 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v6325 = v6324;

	i8 v6326 = (i8)(intptr_t)(ws+3560);
	i8 v6327 = *(i8*)(intptr_t)v6326;
	i8 v6328 = (0U+v6327)+(i8)(+58);
	i2 v6329 = *(i2*)(intptr_t)v6328;
	i8 v6330 = (i8)(intptr_t)(ws+3568);
	*(i2*)(intptr_t)v6330 = v6329;

	i8 v6331 = (i8)(intptr_t)(ws+3568);
	i2 v6332 = *(i2*)(intptr_t)v6331;
	*(i2*)(intptr_t)(ws+3576) = v6332;
	i8 v6333 = (i8)(intptr_t)(ws+3552);
	i8 v6334 = *(i8*)(intptr_t)v6333;
	i8 v6335 = *(i8*)(intptr_t)v6334;
	i8 v6336 = *(i8*)(intptr_t)v6335;
	i8 v6337 = (0U+v6336)+(i8)(+53);
	i1 v6338 = *(i1*)(intptr_t)v6337;
	*(i1*)(intptr_t)(ws+3578) = v6338;
	i8 v6339 = (i8)(intptr_t)(f243_ArchAlignUp);

	((void(*)(void))(intptr_t)v6339)();

	i2 v6340 = *(i2*)(intptr_t)(ws+3580);
	i8 v6341 = (i8)(intptr_t)(ws+3570);
	*(i2*)(intptr_t)v6341 = v6340;

	i8 v6342 = (i8)(intptr_t)(ws+3570);
	i2 v6343 = *(i2*)(intptr_t)v6342;
	i8 v6344 = (i8)(intptr_t)(ws+3568);
	*(i2*)(intptr_t)v6344 = v6343;

	i8 v6345 = (i8)(intptr_t)(ws+3568);
	i2 v6346 = *(i2*)(intptr_t)v6345;
	i8 v6347 = (i8)(intptr_t)(ws+3552);
	i8 v6348 = *(i8*)(intptr_t)v6347;
	i8 v6349 = *(i8*)(intptr_t)v6348;
	i8 v6350 = (0U+v6349)+(i8)(+24);
	*(i2*)(intptr_t)v6350 = v6346;

	i8 v6351 = (i8)(intptr_t)(ws+3568);
	i2 v6352 = *(i2*)(intptr_t)v6351;
	i8 v6353 = (i8)(intptr_t)(ws+3552);
	i8 v6354 = *(i8*)(intptr_t)v6353;
	i8 v6355 = *(i8*)(intptr_t)v6354;
	i8 v6356 = *(i8*)(intptr_t)v6355;
	i8 v6357 = (0U+v6356)+(i8)(+48);
	i2 v6358 = *(i2*)(intptr_t)v6357;
	i2 v6359 = (0U+v6352)+v6358;
	i8 v6360 = (i8)(intptr_t)(ws+3560);
	i8 v6361 = *(i8*)(intptr_t)v6360;
	i8 v6362 = (0U+v6361)+(i8)(+58);
	*(i2*)(intptr_t)v6362 = v6359;

}
	void f243_ArchAlignUp(void);

// ArchInitMember workspace at ws+3408 length ws+20
void f247_ArchInitMember(void) {

	i8 v6363 = (i8)(intptr_t)(ws+3424);
	i2 v6364 = *(i2*)(intptr_t)v6363;
	*(i2*)(intptr_t)(ws+3576) = v6364;
	i8 v6365 = (i8)(intptr_t)(ws+3416);
	i8 v6366 = *(i8*)(intptr_t)v6365;
	i8 v6367 = *(i8*)(intptr_t)v6366;
	i8 v6368 = *(i8*)(intptr_t)v6367;
	i8 v6369 = (0U+v6368)+(i8)(+53);
	i1 v6370 = *(i1*)(intptr_t)v6369;
	*(i1*)(intptr_t)(ws+3578) = v6370;
	i8 v6371 = (i8)(intptr_t)(f243_ArchAlignUp);

	((void(*)(void))(intptr_t)v6371)();

	i2 v6372 = *(i2*)(intptr_t)(ws+3580);
	i8 v6373 = (i8)(intptr_t)(ws+3426);
	*(i2*)(intptr_t)v6373 = v6372;

	i8 v6374 = (i8)(intptr_t)(ws+3426);
	i2 v6375 = *(i2*)(intptr_t)v6374;
	i8 v6376 = (i8)(intptr_t)(ws+3424);
	*(i2*)(intptr_t)v6376 = v6375;

	i8 v6377 = (i8)(intptr_t)(ws+3424);
	i2 v6378 = *(i2*)(intptr_t)v6377;
	i8 v6379 = (i8)(intptr_t)(ws+3416);
	i8 v6380 = *(i8*)(intptr_t)v6379;
	i8 v6381 = *(i8*)(intptr_t)v6380;
	i8 v6382 = (0U+v6381)+(i8)(+24);
	*(i2*)(intptr_t)v6382 = v6378;

	i8 v6383 = (i8)(intptr_t)(ws+3424);
	i2 v6384 = *(i2*)(intptr_t)v6383;
	i8 v6385 = (i8)(intptr_t)(ws+3416);
	i8 v6386 = *(i8*)(intptr_t)v6385;
	i8 v6387 = *(i8*)(intptr_t)v6386;
	i8 v6388 = *(i8*)(intptr_t)v6387;
	i8 v6389 = (0U+v6388)+(i8)(+48);
	i2 v6390 = *(i2*)(intptr_t)v6389;
	i2 v6391 = (0U+v6384)+v6390;
	i8 v6392 = (i8)(intptr_t)(ws+3424);
	*(i2*)(intptr_t)v6392 = v6391;

	i8 v6393 = (i8)(intptr_t)(ws+3408);
	i8 v6394 = *(i8*)(intptr_t)v6393;
	i8 v6395 = (0U+v6394)+(i8)(+48);
	i2 v6396 = *(i2*)(intptr_t)v6395;
	i8 v6397 = (i8)(intptr_t)(ws+3424);
	i2 v6398 = *(i2*)(intptr_t)v6397;
	if (v6396<v6398) goto c01_05f6; else goto c01_05f7;

c01_05f6:;

	i8 v6399 = (i8)(intptr_t)(ws+3424);
	i2 v6400 = *(i2*)(intptr_t)v6399;
	i8 v6401 = (i8)(intptr_t)(ws+3408);
	i8 v6402 = *(i8*)(intptr_t)v6401;
	i8 v6403 = (0U+v6402)+(i8)(+48);
	*(i2*)(intptr_t)v6403 = v6400;

c01_05f7:;

c01_05f3:;

}

// WriteMid1 workspace at ws+3592 length ws+0
void f248_WriteMid1(void) {

}
	void f179_E_b16(void);

// WriteMid2 workspace at ws+3592 length ws+0
void f249_WriteMid2(void) {

	i8 v6404 = (i8)(intptr_t)(ws+3584);
	i8 v6405 = *(i8*)(intptr_t)v6404;
	i2 v6406 = *(i2*)(intptr_t)v6405;
	*(i2*)(intptr_t)(ws+3600) = v6406;
	i8 v6407 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v6407)();

}
	void f179_E_b16(void);

// WriteMid3 workspace at ws+3592 length ws+0
void f250_WriteMid3(void) {

	i8 v6408 = (i8)(intptr_t)(ws+3584);
	i8 v6409 = *(i8*)(intptr_t)v6408;
	i2 v6410 = *(i2*)(intptr_t)v6409;
	*(i2*)(intptr_t)(ws+3600) = v6410;
	i8 v6411 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v6411)();

}
	void f178_E_b8(void);

// WriteMid4 workspace at ws+3592 length ws+0
void f251_WriteMid4(void) {

	i8 v6412 = (i8)(intptr_t)(ws+3584);
	i8 v6413 = *(i8*)(intptr_t)v6412;
	i1 v6414 = *(i1*)(intptr_t)v6413;
	*(i1*)(intptr_t)(ws+3624) = v6414;
	i8 v6415 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v6415)();

}
	void f179_E_b16(void);

// WriteMid5 workspace at ws+3592 length ws+0
void f252_WriteMid5(void) {

	i8 v6416 = (i8)(intptr_t)(ws+3584);
	i8 v6417 = *(i8*)(intptr_t)v6416;
	i8 v6418 = *(i8*)(intptr_t)v6417;
	i8 v6419 = (0U+v6418)+(i8)(+56);
	i2 v6420 = *(i2*)(intptr_t)v6419;
	*(i2*)(intptr_t)(ws+3600) = v6420;
	i8 v6421 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v6421)();

}
	void f179_E_b16(void);
	void f179_E_b16(void);
	void f178_E_b8(void);
	void f181_E_bsize(void);
	void f178_E_b8(void);
	void f178_E_b8(void);

// WriteMid6 workspace at ws+3592 length ws+0
void f253_WriteMid6(void) {

	i8 v6422 = (i8)(intptr_t)(ws+3584);
	i8 v6423 = *(i8*)(intptr_t)v6422;
	i8 v6424 = *(i8*)(intptr_t)v6423;
	i8 v6425 = (0U+v6424)+(i8)(+56);
	i2 v6426 = *(i2*)(intptr_t)v6425;
	*(i2*)(intptr_t)(ws+3600) = v6426;
	i8 v6427 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v6427)();

	i8 v6428 = (i8)(intptr_t)(ws+3584);
	i8 v6429 = *(i8*)(intptr_t)v6428;
	i8 v6430 = (0U+v6429)+(i8)(+8);
	i8 v6431 = *(i8*)(intptr_t)v6430;
	i8 v6432 = *(i8*)(intptr_t)v6431;
	i8 v6433 = (0U+v6432)+(i8)(+8);
	i8 v6434 = *(i8*)(intptr_t)v6433;
	i8 v6435 = (0U+v6434)+(i8)(+56);
	i2 v6436 = *(i2*)(intptr_t)v6435;
	*(i2*)(intptr_t)(ws+3600) = v6436;
	i8 v6437 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v6437)();

	i8 v6438 = (i8)(intptr_t)(ws+3584);
	i8 v6439 = *(i8*)(intptr_t)v6438;
	i8 v6440 = (0U+v6439)+(i8)(+8);
	i8 v6441 = *(i8*)(intptr_t)v6440;
	i8 v6442 = *(i8*)(intptr_t)v6441;
	i8 v6443 = (0U+v6442)+(i8)(+26);
	i1 v6444 = *(i1*)(intptr_t)v6443;
	*(i1*)(intptr_t)(ws+3624) = v6444;
	i8 v6445 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v6445)();

	i8 v6446 = (i8)(intptr_t)(ws+3584);
	i8 v6447 = *(i8*)(intptr_t)v6446;
	i8 v6448 = (0U+v6447)+(i8)(+8);
	i8 v6449 = *(i8*)(intptr_t)v6448;
	i8 v6450 = *(i8*)(intptr_t)v6449;
	i8 v6451 = (0U+v6450)+(i8)(+24);
	i2 v6452 = *(i2*)(intptr_t)v6451;
	*(i2*)(intptr_t)(ws+3592) = v6452;
	i8 v6453 = (i8)(intptr_t)(f181_E_bsize);

	((void(*)(void))(intptr_t)v6453)();

	i8 v6454 = (i8)(intptr_t)(ws+3584);
	i8 v6455 = *(i8*)(intptr_t)v6454;
	i8 v6456 = (0U+v6455)+(i8)(+8);
	i8 v6457 = *(i8*)(intptr_t)v6456;
	i8 v6458 = *(i8*)(intptr_t)v6457;
	i8 v6459 = *(i8*)(intptr_t)v6458;
	i8 v6460 = (0U+v6459)+(i8)(+48);
	i2 v6461 = *(i2*)(intptr_t)v6460;
	i1 v6462 = v6461;
	*(i1*)(intptr_t)(ws+3624) = v6462;
	i8 v6463 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v6463)();

	i8 v6464 = (i8)(intptr_t)(ws+3584);
	i8 v6465 = *(i8*)(intptr_t)v6464;
	i8 v6466 = (0U+v6465)+(i8)(+16);
	i1 v6467 = *(i1*)(intptr_t)v6466;
	*(i1*)(intptr_t)(ws+3624) = v6467;
	i8 v6468 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v6468)();

}
	void f179_E_b16(void);
	void f178_E_b8(void);
	void f181_E_bsize(void);
	void f178_E_b8(void);

// WriteMid7 workspace at ws+3592 length ws+0
void f254_WriteMid7(void) {

	i8 v6469 = (i8)(intptr_t)(ws+3584);
	i8 v6470 = *(i8*)(intptr_t)v6469;
	i8 v6471 = *(i8*)(intptr_t)v6470;
	i8 v6472 = *(i8*)(intptr_t)v6471;
	i8 v6473 = (0U+v6472)+(i8)(+8);
	i8 v6474 = *(i8*)(intptr_t)v6473;
	i8 v6475 = (0U+v6474)+(i8)(+56);
	i2 v6476 = *(i2*)(intptr_t)v6475;
	*(i2*)(intptr_t)(ws+3600) = v6476;
	i8 v6477 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v6477)();

	i8 v6478 = (i8)(intptr_t)(ws+3584);
	i8 v6479 = *(i8*)(intptr_t)v6478;
	i8 v6480 = *(i8*)(intptr_t)v6479;
	i8 v6481 = *(i8*)(intptr_t)v6480;
	i8 v6482 = (0U+v6481)+(i8)(+26);
	i1 v6483 = *(i1*)(intptr_t)v6482;
	*(i1*)(intptr_t)(ws+3624) = v6483;
	i8 v6484 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v6484)();

	i8 v6485 = (i8)(intptr_t)(ws+3584);
	i8 v6486 = *(i8*)(intptr_t)v6485;
	i8 v6487 = *(i8*)(intptr_t)v6486;
	i8 v6488 = *(i8*)(intptr_t)v6487;
	i8 v6489 = (0U+v6488)+(i8)(+24);
	i2 v6490 = *(i2*)(intptr_t)v6489;
	*(i2*)(intptr_t)(ws+3592) = v6490;
	i8 v6491 = (i8)(intptr_t)(f181_E_bsize);

	((void(*)(void))(intptr_t)v6491)();

	i8 v6492 = (i8)(intptr_t)(ws+3584);
	i8 v6493 = *(i8*)(intptr_t)v6492;
	i8 v6494 = *(i8*)(intptr_t)v6493;
	i8 v6495 = *(i8*)(intptr_t)v6494;
	i8 v6496 = *(i8*)(intptr_t)v6495;
	i8 v6497 = (0U+v6496)+(i8)(+48);
	i2 v6498 = *(i2*)(intptr_t)v6497;
	i1 v6499 = v6498;
	*(i1*)(intptr_t)(ws+3624) = v6499;
	i8 v6500 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v6500)();

}
	void f179_E_b16(void);
	void f178_E_b8(void);
	void f181_E_bsize(void);
	void f178_E_b8(void);
	void f181_E_bsize(void);

// WriteMid8 workspace at ws+3592 length ws+0
void f255_WriteMid8(void) {

	i8 v6501 = (i8)(intptr_t)(ws+3584);
	i8 v6502 = *(i8*)(intptr_t)v6501;
	i8 v6503 = *(i8*)(intptr_t)v6502;
	i8 v6504 = *(i8*)(intptr_t)v6503;
	i8 v6505 = (0U+v6504)+(i8)(+8);
	i8 v6506 = *(i8*)(intptr_t)v6505;
	i8 v6507 = (0U+v6506)+(i8)(+56);
	i2 v6508 = *(i2*)(intptr_t)v6507;
	*(i2*)(intptr_t)(ws+3600) = v6508;
	i8 v6509 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v6509)();

	i8 v6510 = (i8)(intptr_t)(ws+3584);
	i8 v6511 = *(i8*)(intptr_t)v6510;
	i8 v6512 = *(i8*)(intptr_t)v6511;
	i8 v6513 = *(i8*)(intptr_t)v6512;
	i8 v6514 = (0U+v6513)+(i8)(+26);
	i1 v6515 = *(i1*)(intptr_t)v6514;
	*(i1*)(intptr_t)(ws+3624) = v6515;
	i8 v6516 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v6516)();

	i8 v6517 = (i8)(intptr_t)(ws+3584);
	i8 v6518 = *(i8*)(intptr_t)v6517;
	i8 v6519 = *(i8*)(intptr_t)v6518;
	i8 v6520 = *(i8*)(intptr_t)v6519;
	i8 v6521 = (0U+v6520)+(i8)(+24);
	i2 v6522 = *(i2*)(intptr_t)v6521;
	*(i2*)(intptr_t)(ws+3592) = v6522;
	i8 v6523 = (i8)(intptr_t)(f181_E_bsize);

	((void(*)(void))(intptr_t)v6523)();

	i8 v6524 = (i8)(intptr_t)(ws+3584);
	i8 v6525 = *(i8*)(intptr_t)v6524;
	i8 v6526 = *(i8*)(intptr_t)v6525;
	i8 v6527 = *(i8*)(intptr_t)v6526;
	i8 v6528 = *(i8*)(intptr_t)v6527;
	i8 v6529 = (0U+v6528)+(i8)(+48);
	i2 v6530 = *(i2*)(intptr_t)v6529;
	i1 v6531 = v6530;
	*(i1*)(intptr_t)(ws+3624) = v6531;
	i8 v6532 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v6532)();

	i8 v6533 = (i8)(intptr_t)(ws+3584);
	i8 v6534 = *(i8*)(intptr_t)v6533;
	i8 v6535 = (0U+v6534)+(i8)(+8);
	i2 v6536 = *(i2*)(intptr_t)v6535;
	*(i2*)(intptr_t)(ws+3592) = v6536;
	i8 v6537 = (i8)(intptr_t)(f181_E_bsize);

	((void(*)(void))(intptr_t)v6537)();

}
	void f189_E_countedstring(void);

// WriteMid9 workspace at ws+3592 length ws+0
void f256_WriteMid9(void) {

	i8 v6538 = (i8)(intptr_t)(ws+3584);
	i8 v6539 = *(i8*)(intptr_t)v6538;
	i8 v6540 = *(i8*)(intptr_t)v6539;
	*(i8*)(intptr_t)(ws+3592) = v6540;
	i8 v6541 = (i8)(intptr_t)(f189_E_countedstring);

	((void(*)(void))(intptr_t)v6541)();

}
	void f179_E_b16(void);
	void f179_E_b16(void);
	void f179_E_b16(void);
	void f178_E_b8(void);

// WriteMid10 workspace at ws+3592 length ws+0
void f257_WriteMid10(void) {

	i8 v6542 = (i8)(intptr_t)(ws+3584);
	i8 v6543 = *(i8*)(intptr_t)v6542;
	i2 v6544 = *(i2*)(intptr_t)v6543;
	*(i2*)(intptr_t)(ws+3600) = v6544;
	i8 v6545 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v6545)();

	i8 v6546 = (i8)(intptr_t)(ws+3584);
	i8 v6547 = *(i8*)(intptr_t)v6546;
	i8 v6548 = (0U+v6547)+(i8)(+2);
	i2 v6549 = *(i2*)(intptr_t)v6548;
	*(i2*)(intptr_t)(ws+3600) = v6549;
	i8 v6550 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v6550)();

	i8 v6551 = (i8)(intptr_t)(ws+3584);
	i8 v6552 = *(i8*)(intptr_t)v6551;
	i8 v6553 = (0U+v6552)+(i8)(+4);
	i2 v6554 = *(i2*)(intptr_t)v6553;
	*(i2*)(intptr_t)(ws+3600) = v6554;
	i8 v6555 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v6555)();

	i8 v6556 = (i8)(intptr_t)(ws+3584);
	i8 v6557 = *(i8*)(intptr_t)v6556;
	i8 v6558 = (0U+v6557)+(i8)(+6);
	i1 v6559 = *(i1*)(intptr_t)v6558;
	*(i1*)(intptr_t)(ws+3624) = v6559;
	i8 v6560 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v6560)();

}
	void f180_E_b32(void);

// WriteMid11 workspace at ws+3592 length ws+0
void f258_WriteMid11(void) {

	i8 v6561 = (i8)(intptr_t)(ws+3584);
	i8 v6562 = *(i8*)(intptr_t)v6561;
	i4 v6563 = *(i4*)(intptr_t)v6562;
	*(i4*)(intptr_t)(ws+3592) = v6563;
	i8 v6564 = (i8)(intptr_t)(f180_E_b32);

	((void(*)(void))(intptr_t)v6564)();

}
	void f180_E_b32(void);
	void f179_E_b16(void);

// WriteMid12 workspace at ws+3592 length ws+0
void f259_WriteMid12(void) {

	i8 v6565 = (i8)(intptr_t)(ws+3584);
	i8 v6566 = *(i8*)(intptr_t)v6565;
	i4 v6567 = *(i4*)(intptr_t)v6566;
	*(i4*)(intptr_t)(ws+3592) = v6567;
	i8 v6568 = (i8)(intptr_t)(f180_E_b32);

	((void(*)(void))(intptr_t)v6568)();

	i8 v6569 = (i8)(intptr_t)(ws+3584);
	i8 v6570 = *(i8*)(intptr_t)v6569;
	i8 v6571 = (0U+v6570)+(i8)(+4);
	i2 v6572 = *(i2*)(intptr_t)v6571;
	*(i2*)(intptr_t)(ws+3600) = v6572;
	i8 v6573 = (i8)(intptr_t)(f179_E_b16);

	((void(*)(void))(intptr_t)v6573)();

}
	void f248_WriteMid1(void);
	void f249_WriteMid2(void);
	void f250_WriteMid3(void);
	void f251_WriteMid4(void);
	void f252_WriteMid5(void);
	void f253_WriteMid6(void);
	void f254_WriteMid7(void);
	void f255_WriteMid8(void);
	void f256_WriteMid9(void);
	void f257_WriteMid10(void);
	void f258_WriteMid11(void);
	void f259_WriteMid12(void);
static data f2___main_s05f8[] = {

	{ .ptr = (void*)f248_WriteMid1 },

	{ .ptr = (void*)f249_WriteMid2 },

	{ .ptr = (void*)f250_WriteMid3 },

	{ .ptr = (void*)f251_WriteMid4 },

	{ .ptr = (void*)f252_WriteMid5 },

	{ .ptr = (void*)f253_WriteMid6 },

	{ .ptr = (void*)f254_WriteMid7 },

	{ .ptr = (void*)f255_WriteMid8 },

	{ .ptr = (void*)f256_WriteMid9 },

	{ .ptr = (void*)f257_WriteMid10 },

	{ .ptr = (void*)f258_WriteMid11 },

	{ .ptr = (void*)f259_WriteMid12 },

};
static data f2___main_s05f9[] = {








	{ .i1 = { 0x00,0x00,0x00,0x04,0x04,0x06,0x0a,0x0a}},








	{ .i1 = { 0x0a,0x0a,0x0a,0x08,0x07,0x04,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x08,0x06,0x04,0x0a,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x02,0x01,0x00,0x04,0x05,0x05}},








	{ .i1 = { 0x05,0x05,0x05,0x05,0x05,0x05,0x05,0x05}},








	{ .i1 = { 0x0a,0x08,0x07,0x04,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x09,0x09}},








	{ .i1 = { 0x09,0x09,0x09,0x09,0x09,0x09,0x09,0x09}},








	{ .i1 = { 0x09,0x09,0x09,0x09,0x09,0x09,0x09,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x0b,0x0b,0x0b,0x0b}},








	{ .i1 = { 0x0b,0x00,0x00,0x00,0x00,0x00,0x03,0x03}},








	{ .i1 = { 0x03,0x03,0x03,0x03,0x03,0x03,0x03,0x03}},








	{ .i1 = { 0x03,0x03,0x03,0x03,0x03,0x03,0x03,0x03}},








	{ .i1 = { 0x03,0x03,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00}},






	{ .i1 = { 0x00,0x00,0x00,0x00,0x00}},
};
	void f178_E_b8(void);
	void f61_PushNode(void);
	void f63_NextNode(void);
	void f178_E_b8(void);
	void f64_Discard(void);

// ReallyGenerate workspace at ws+3544 length ws+33
void f261_ReallyGenerate(void) {

	i1 v6621 = (i1)+77;
	*(i1*)(intptr_t)(ws+3624) = v6621;
	i8 v6622 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v6622)();

	i8 v6623 = (i8)(intptr_t)(ws+240);
	i8 v6624 = *(i8*)(intptr_t)v6623;
	i8 v6625 = (i8)(intptr_t)(ws+3552);
	*(i8*)(intptr_t)v6625 = v6624;

	i8 v6626 = (i8)(intptr_t)(ws+3544);
	i8 v6627 = *(i8*)(intptr_t)v6626;
	*(i8*)(intptr_t)(ws+3680) = v6627;
	i8 v6628 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6628)();

c01_0605:;

	i8 v6629 = (i8)(intptr_t)(ws+240);
	i8 v6630 = *(i8*)(intptr_t)v6629;
	i8 v6631 = (i8)(intptr_t)(ws+3552);
	i8 v6632 = *(i8*)(intptr_t)v6631;
	if (v6630==v6632) goto c01_060a; else goto c01_0609;

c01_0609:;

	i8 v6633 = (i8)(intptr_t)(f63_NextNode);

	((void(*)(void))(intptr_t)v6633)();

	i8 v6634 = *(i8*)(intptr_t)(ws+3664);
	i8 v6635 = (i8)(intptr_t)(ws+3560);
	*(i8*)(intptr_t)v6635 = v6634;

	i8 v6636 = (i8)(intptr_t)(ws+3560);
	i8 v6637 = *(i8*)(intptr_t)v6636;
	i8 v6638 = (i8)(intptr_t)(ws+3568);
	*(i8*)(intptr_t)v6638 = v6637;

	i8 v6639 = (i8)(intptr_t)(ws+3568);
	i8 v6640 = *(i8*)(intptr_t)v6639;
	i8 v6641 = (0U+v6640)+(i8)(+48);
	i1 v6642 = *(i1*)(intptr_t)v6641;
	*(i1*)(intptr_t)(ws+3624) = v6642;
	i8 v6643 = (i8)(intptr_t)(f178_E_b8);

	((void(*)(void))(intptr_t)v6643)();

	i8 v6644 = (i8)(intptr_t)((i1*)f2___main_s05f9);
	i8 v6645 = (i8)(intptr_t)(ws+3568);
	i8 v6646 = *(i8*)(intptr_t)v6645;
	i8 v6647 = (0U+v6646)+(i8)(+48);
	i1 v6648 = *(i1*)(intptr_t)v6647;
	i1 v6649 = (0U+v6648)+(i1)(-1);
	i8 v6650 = v6649;
	i8 v6651 = (0U+v6644)+v6650;
	i1 v6652 = *(i1*)(intptr_t)v6651;
	i8 v6653 = (i8)(intptr_t)(ws+3576);
	*(i1*)(intptr_t)v6653 = v6652;

	i8 v6654 = (i8)(intptr_t)(ws+3568);
	i8 v6655 = *(i8*)(intptr_t)v6654;
	*(i8*)(intptr_t)(ws+3584) = v6655;
	i8 v6656 = (i8)(intptr_t)((i1*)f2___main_s05f8);
	i8 v6657 = (i8)(intptr_t)(ws+3576);
	i1 v6658 = *(i1*)(intptr_t)v6657;
	i8 v6659 = v6658;
	i1 v6660 = (i1)+3;
	i8 v6661 = ((i8)v6659)<<v6660;
	i8 v6662 = (0U+v6656)+v6661;
	i8 v6663 = *(i8*)(intptr_t)v6662;

	((void(*)(void))(intptr_t)v6663)();

	goto c01_0605;

c01_060a:;

	i8 v6664 = (i8)(intptr_t)(ws+3544);
	i8 v6665 = *(i8*)(intptr_t)v6664;
	*(i8*)(intptr_t)(ws+3632) = v6665;
	i8 v6666 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6666)();

}

// StartsLineCode workspace at ws+3544 length ws+2
void f262_StartsLineCode(void) {

	i1 v6669 = (i1)+1;
	i8 v6670 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6670 = v6669;

	i8 v6671 = (i8)(intptr_t)(ws+3544);
	i1 v6672 = *(i1*)(intptr_t)v6671;

	if (v6672 != (i1)(+26)) goto c01_060c;

	i1 v6673 = (i1)+0;
	i8 v6674 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6674 = v6673;

	goto c01_060b;

c01_060c:;

	if (v6672 != (i1)(+27)) goto c01_060d;

	i1 v6675 = (i1)+0;
	i8 v6676 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6676 = v6675;

	goto c01_060b;

c01_060d:;

	if (v6672 != (i1)(+4)) goto c01_060e;

	i1 v6677 = (i1)+0;
	i8 v6678 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6678 = v6677;

	goto c01_060b;

c01_060e:;

	if (v6672 != (i1)(+5)) goto c01_060f;

	i1 v6679 = (i1)+0;
	i8 v6680 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6680 = v6679;

	goto c01_060b;

c01_060f:;

	if (v6672 != (i1)(+2)) goto c01_0610;

	i1 v6681 = (i1)+0;
	i8 v6682 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6682 = v6681;

	goto c01_060b;

c01_0610:;

	if (v6672 != (i1)(+3)) goto c01_0611;

	i1 v6683 = (i1)+0;
	i8 v6684 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6684 = v6683;

	goto c01_060b;

c01_0611:;

	if (v6672 != (i1)(+6)) goto c01_0612;

	i1 v6685 = (i1)+0;
	i8 v6686 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6686 = v6685;

	goto c01_060b;

c01_0612:;

	if (v6672 != (i1)(+7)) goto c01_0613;

	i1 v6687 = (i1)+0;
	i8 v6688 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6688 = v6687;

	goto c01_060b;

c01_0613:;

	if (v6672 != (i1)(+8)) goto c01_0614;

	i1 v6689 = (i1)+0;
	i8 v6690 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6690 = v6689;

	goto c01_060b;

c01_0614:;

	if (v6672 != (i1)(+9)) goto c01_0615;

	i1 v6691 = (i1)+0;
	i8 v6692 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6692 = v6691;

	goto c01_060b;

c01_0615:;

	if (v6672 != (i1)(+10)) goto c01_0616;

	i1 v6693 = (i1)+0;
	i8 v6694 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6694 = v6693;

	goto c01_060b;

c01_0616:;

	if (v6672 != (i1)(+11)) goto c01_0617;

	i1 v6695 = (i1)+0;
	i8 v6696 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6696 = v6695;

	goto c01_060b;

c01_0617:;

	if (v6672 != (i1)(+12)) goto c01_0618;

	i1 v6697 = (i1)+0;
	i8 v6698 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6698 = v6697;

	goto c01_060b;

c01_0618:;

	if (v6672 != (i1)(+13)) goto c01_0619;

	i1 v6699 = (i1)+0;
	i8 v6700 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6700 = v6699;

	goto c01_060b;

c01_0619:;

	if (v6672 != (i1)(+14)) goto c01_061a;

	i1 v6701 = (i1)+0;
	i8 v6702 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6702 = v6701;

	goto c01_060b;

c01_061a:;

	if (v6672 != (i1)(+15)) goto c01_061b;

	i1 v6703 = (i1)+0;
	i8 v6704 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6704 = v6703;

	goto c01_060b;

c01_061b:;

	if (v6672 != (i1)(+1)) goto c01_061c;

	i1 v6705 = (i1)+0;
	i8 v6706 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v6706 = v6705;

c01_061c:;

c01_060b:;


}
	void f64_Discard(void);
	void f262_StartsLineCode(void);
	void f127_MidLine(void);
	void f261_ReallyGenerate(void);
	void f116_MidAsmgroupstart(void);
	void f261_ReallyGenerate(void);
	void f117_MidAsmgroupend(void);
	void f261_ReallyGenerate(void);
	void f261_ReallyGenerate(void);

// Generate workspace at ws+3504 length ws+40
void f263_Generate(void) {

	i8 v6707 = (i8)(intptr_t)(ws+3504);
	i8 v6708 = *(i8*)(intptr_t)v6707;
	i8 v6709 = (0U+v6708)+(i8)(+48);
	i1 v6710 = *(i1*)(intptr_t)v6709;
	i8 v6711 = (i8)(intptr_t)(ws+3512);
	*(i1*)(intptr_t)v6711 = v6710;

	i8 v6712 = (i8)(intptr_t)(ws+1552);
	i1 v6713 = *(i1*)(intptr_t)v6712;
	i1 v6714 = (i1)+28;
	if (v6713==v6714) goto c01_0622; else goto c01_0624;

c01_0624:;

	i8 v6715 = (i8)(intptr_t)(ws+1552);
	i1 v6716 = *(i1*)(intptr_t)v6715;
	i1 v6717 = (i1)+29;
	if (v6716==v6717) goto c01_0622; else goto c01_0623;

c01_0622:;

	i8 v6718 = (i8)(intptr_t)(ws+3512);
	i1 v6719 = *(i1*)(intptr_t)v6718;
	i1 v6720 = (i1)+26;
	if (v6719==v6720) goto c01_062b; else goto c01_062c;

c01_062c:;

	i8 v6721 = (i8)(intptr_t)(ws+3512);
	i1 v6722 = *(i1*)(intptr_t)v6721;
	i1 v6723 = (i1)+5;
	if (v6722==v6723) goto c01_062b; else goto c01_062a;

c01_062a:;

	i8 v6724 = (i8)(intptr_t)(ws+3504);
	i8 v6725 = *(i8*)(intptr_t)v6724;
	*(i8*)(intptr_t)(ws+3632) = v6725;
	i8 v6726 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6726)();

	return;

c01_062b:;

c01_0625:;

c01_0623:;

c01_061d:;

	i8 v6727 = (i8)(intptr_t)(ws+3512);
	i1 v6728 = *(i1*)(intptr_t)v6727;
	i1 v6729 = (i1)+4;
	if (v6728==v6729) goto c01_0630; else goto c01_0631;

c01_0630:;

	i2 v6730 = (i2)+0;
	i8 v6731 = (i8)(intptr_t)(ws+52);
	*(i2*)(intptr_t)v6731 = v6730;

c01_0631:;

c01_062d:;

	i8 v6732 = (i8)(intptr_t)(ws+3512);
	i1 v6733 = *(i1*)(intptr_t)v6732;
	*(i1*)(intptr_t)(ws+3544) = v6733;
	i8 v6734 = (i8)(intptr_t)(f262_StartsLineCode);

	((void(*)(void))(intptr_t)v6734)();

	i1 v6735 = *(i1*)(intptr_t)(ws+3545);
	i8 v6736 = (i8)(intptr_t)(ws+3513);
	*(i1*)(intptr_t)v6736 = v6735;

	i8 v6737 = (i8)(intptr_t)(ws+50);
	i2 v6738 = *(i2*)(intptr_t)v6737;
	i2 v6739 = (i2)+0;
	if (v6738==v6739) goto c01_0638; else goto c01_0639;

c01_0639:;

	i8 v6740 = (i8)(intptr_t)(ws+3513);
	i1 v6741 = *(i1*)(intptr_t)v6740;
	i1 v6742 = (i1)+0;
	if (v6741==v6742) goto c01_0638; else goto c01_0637;

c01_0637:;

	i8 v6743 = (i8)(intptr_t)(ws+50);
	i2 v6744 = *(i2*)(intptr_t)v6743;
	i8 v6745 = (i8)(intptr_t)(ws+52);
	i2 v6746 = *(i2*)(intptr_t)v6745;
	if (v6744==v6746) goto c01_063e; else goto c01_063d;

c01_063d:;

	i8 v6747 = (i8)(intptr_t)(ws+50);
	i2 v6748 = *(i2*)(intptr_t)v6747;
	i8 v6749 = (i8)(intptr_t)(ws+52);
	*(i2*)(intptr_t)v6749 = v6748;

	i8 v6750 = (i8)(intptr_t)(ws+50);
	i2 v6751 = *(i2*)(intptr_t)v6750;
	*(i2*)(intptr_t)(ws+3544) = v6751;
	i8 v6752 = (i8)(intptr_t)(f127_MidLine);

	((void(*)(void))(intptr_t)v6752)();

	i8 v6753 = *(i8*)(intptr_t)(ws+3552);
	i8 v6754 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v6754 = v6753;

	i8 v6755 = (i8)(intptr_t)(ws+3520);
	i8 v6756 = *(i8*)(intptr_t)v6755;
	*(i8*)(intptr_t)(ws+3544) = v6756;
	i8 v6757 = (i8)(intptr_t)(f261_ReallyGenerate);

	((void(*)(void))(intptr_t)v6757)();

c01_063e:;

c01_063a:;

	i2 v6758 = (i2)+0;
	i8 v6759 = (i8)(intptr_t)(ws+50);
	*(i2*)(intptr_t)v6759 = v6758;

c01_0638:;

c01_0632:;

	i8 v6760 = (i8)(intptr_t)(ws+3512);
	i1 v6761 = *(i1*)(intptr_t)v6760;
	i1 v6762 = (i1)+18;
	if (v6761==v6762) goto c01_0646; else goto c01_0645;

c01_0646:;

	i8 v6763 = (i8)(intptr_t)(ws+1552);
	i1 v6764 = *(i1*)(intptr_t)v6763;
	i1 v6765 = (i1)+23;
	if (v6764==v6765) goto c01_0645; else goto c01_0644;

c01_0644:;

	i8 v6766 = (i8)(intptr_t)(f116_MidAsmgroupstart);

	((void(*)(void))(intptr_t)v6766)();

	i8 v6767 = *(i8*)(intptr_t)(ws+3544);
	i8 v6768 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v6768 = v6767;

	i8 v6769 = (i8)(intptr_t)(ws+3528);
	i8 v6770 = *(i8*)(intptr_t)v6769;
	*(i8*)(intptr_t)(ws+3544) = v6770;
	i8 v6771 = (i8)(intptr_t)(f261_ReallyGenerate);

	((void(*)(void))(intptr_t)v6771)();

c01_0645:;

c01_063f:;

	i8 v6772 = (i8)(intptr_t)(ws+1552);
	i1 v6773 = *(i1*)(intptr_t)v6772;
	i1 v6774 = (i1)+23;
	if (v6773==v6774) goto c01_064e; else goto c01_064d;

c01_064e:;

	i8 v6775 = (i8)(intptr_t)(ws+3512);
	i1 v6776 = *(i1*)(intptr_t)v6775;
	i1 v6777 = (i1)+18;
	if (v6776==v6777) goto c01_064d; else goto c01_064c;

c01_064c:;

	i8 v6778 = (i8)(intptr_t)(f117_MidAsmgroupend);

	((void(*)(void))(intptr_t)v6778)();

	i8 v6779 = *(i8*)(intptr_t)(ws+3544);
	i8 v6780 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v6780 = v6779;

	i8 v6781 = (i8)(intptr_t)(ws+3536);
	i8 v6782 = *(i8*)(intptr_t)v6781;
	*(i8*)(intptr_t)(ws+3544) = v6782;
	i8 v6783 = (i8)(intptr_t)(f261_ReallyGenerate);

	((void(*)(void))(intptr_t)v6783)();

c01_064d:;

c01_0647:;

	i8 v6784 = (i8)(intptr_t)(ws+3512);
	i1 v6785 = *(i1*)(intptr_t)v6784;
	i8 v6786 = (i8)(intptr_t)(ws+1552);
	*(i1*)(intptr_t)v6786 = v6785;

	i8 v6787 = (i8)(intptr_t)(ws+3504);
	i8 v6788 = *(i8*)(intptr_t)v6787;
	*(i8*)(intptr_t)(ws+3544) = v6788;
	i8 v6789 = (i8)(intptr_t)(f261_ReallyGenerate);

	((void(*)(void))(intptr_t)v6789)();

}
	void f61_PushNode(void);
	void f62_PopNode(void);
	void f61_PushNode(void);
	void f61_PushNode(void);
	void f64_Discard(void);

// push_and_free workspace at ws+3488 length ws+0
void f265_push_and_free(void) {

	i8 v6849 = (i8)(intptr_t)(ws+3440);
	i2 v6850 = *(i2*)(intptr_t)v6849;
	i8 v6851 = (i8)(intptr_t)(ws+3456);
	i8 v6852 = *(i8*)(intptr_t)v6851;
	*(i2*)(intptr_t)v6852 = v6850;

	i8 v6853 = (i8)(intptr_t)(ws+3442);
	i2 v6854 = *(i2*)(intptr_t)v6853;
	i8 v6855 = (i8)(intptr_t)(ws+3456);
	i8 v6856 = *(i8*)(intptr_t)v6855;
	i8 v6857 = (0U+v6856)+(i8)(+2);
	*(i2*)(intptr_t)v6857 = v6854;

	i8 v6858 = (i8)(intptr_t)(ws+3444);
	i2 v6859 = *(i2*)(intptr_t)v6858;
	i8 v6860 = (i8)(intptr_t)(ws+3456);
	i8 v6861 = *(i8*)(intptr_t)v6860;
	i8 v6862 = (0U+v6861)+(i8)(+4);
	*(i2*)(intptr_t)v6862 = v6859;

	i8 v6863 = (i8)+0;
	i8 v6864 = (i8)(intptr_t)(ws+3432);
	i8 v6865 = *(i8*)(intptr_t)v6864;
	i8 v6866 = (0U+v6865)+(i8)(+32);
	*(i8*)(intptr_t)v6866 = v6863;

	i8 v6867 = (i8)+0;
	i8 v6868 = (i8)(intptr_t)(ws+3432);
	i8 v6869 = *(i8*)(intptr_t)v6868;
	i8 v6870 = (0U+v6869)+(i8)(+40);
	*(i8*)(intptr_t)v6870 = v6867;

	i8 v6871 = (i8)(intptr_t)(ws+3456);
	i8 v6872 = *(i8*)(intptr_t)v6871;
	*(i8*)(intptr_t)(ws+3680) = v6872;
	i8 v6873 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6873)();

	i8 v6874 = (i8)(intptr_t)(ws+3448);
	i8 v6875 = *(i8*)(intptr_t)v6874;
	*(i8*)(intptr_t)(ws+3680) = v6875;
	i8 v6876 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6876)();

	i8 v6877 = (i8)(intptr_t)(ws+3432);
	i8 v6878 = *(i8*)(intptr_t)v6877;
	*(i8*)(intptr_t)(ws+3632) = v6878;
	i8 v6879 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v6879)();

}
	void f240_AllocLabel(void);
	void f265_push_and_free(void);
	void f240_AllocLabel(void);
	void f265_push_and_free(void);
	void f263_Generate(void);
	void f126_MidLabel(void);
	void f263_Generate(void);

// GenerateConditional workspace at ws+3408 length ws+80
void f264_GenerateConditional(void) {

	i8 v6790 = (i8)(intptr_t)(ws+240);
	i8 v6791 = *(i8*)(intptr_t)v6790;
	i8 v6792 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v6792 = v6791;

	i8 v6793 = (i8)(intptr_t)(ws+3408);
	i8 v6794 = *(i8*)(intptr_t)v6793;
	*(i8*)(intptr_t)(ws+3680) = v6794;
	i8 v6795 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v6795)();

c01_064f:;

	i8 v6796 = (i8)(intptr_t)(ws+240);
	i8 v6797 = *(i8*)(intptr_t)v6796;
	i8 v6798 = (i8)(intptr_t)(ws+3416);
	i8 v6799 = *(i8*)(intptr_t)v6798;
	if (v6797==v6799) goto c01_0654; else goto c01_0653;

c01_0653:;

	i8 v6800 = (i8)(intptr_t)(f62_PopNode);

	((void(*)(void))(intptr_t)v6800)();

	i8 v6801 = *(i8*)(intptr_t)(ws+3680);
	i8 v6802 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v6802 = v6801;

	i8 v6803 = (i8)(intptr_t)(ws+3424);
	i8 v6804 = *(i8*)(intptr_t)v6803;
	i8 v6805 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v6805 = v6804;

	i8 v6806 = (i8)(intptr_t)(ws+3432);
	i8 v6807 = *(i8*)(intptr_t)v6806;
	i2 v6808 = *(i2*)(intptr_t)v6807;
	i8 v6809 = (i8)(intptr_t)(ws+3440);
	*(i2*)(intptr_t)v6809 = v6808;

	i8 v6810 = (i8)(intptr_t)(ws+3432);
	i8 v6811 = *(i8*)(intptr_t)v6810;
	i8 v6812 = (0U+v6811)+(i8)(+2);
	i2 v6813 = *(i2*)(intptr_t)v6812;
	i8 v6814 = (i8)(intptr_t)(ws+3442);
	*(i2*)(intptr_t)v6814 = v6813;

	i8 v6815 = (i8)(intptr_t)(ws+3432);
	i8 v6816 = *(i8*)(intptr_t)v6815;
	i8 v6817 = (0U+v6816)+(i8)(+4);
	i2 v6818 = *(i2*)(intptr_t)v6817;
	i8 v6819 = (i8)(intptr_t)(ws+3444);
	*(i2*)(intptr_t)v6819 = v6818;

	i8 v6820 = (i8)(intptr_t)(ws+3432);
	i8 v6821 = *(i8*)(intptr_t)v6820;
	i8 v6822 = (0U+v6821)+(i8)(+32);
	i8 v6823 = *(i8*)(intptr_t)v6822;
	i8 v6824 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v6824 = v6823;

	i8 v6825 = (i8)(intptr_t)(ws+3432);
	i8 v6826 = *(i8*)(intptr_t)v6825;
	i8 v6827 = (0U+v6826)+(i8)(+40);
	i8 v6828 = *(i8*)(intptr_t)v6827;
	i8 v6829 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v6829 = v6828;

	i8 v6830 = (i8)(intptr_t)(ws+3432);
	i8 v6831 = *(i8*)(intptr_t)v6830;
	i8 v6832 = (0U+v6831)+(i8)(+48);
	i1 v6833 = *(i1*)(intptr_t)v6832;
	i8 v6834 = (i8)(intptr_t)(ws+3464);
	*(i1*)(intptr_t)v6834 = v6833;

	i8 v6835 = (i8)(intptr_t)(ws+3432);
	i8 v6836 = *(i8*)(intptr_t)v6835;
	i8 v6837 = (0U+v6836)+(i8)(+6);
	i1 v6838 = *(i1*)(intptr_t)v6837;
	i1 v6839 = (i1)+0;
	if (v6838==v6839) goto c01_0659; else goto c01_0658;

c01_0658:;

	i8 v6840 = (i8)(intptr_t)(ws+3440);
	i2 v6841 = *(i2*)(intptr_t)v6840;
	i8 v6842 = (i8)(intptr_t)(ws+3466);
	*(i2*)(intptr_t)v6842 = v6841;

	i8 v6843 = (i8)(intptr_t)(ws+3442);
	i2 v6844 = *(i2*)(intptr_t)v6843;
	i8 v6845 = (i8)(intptr_t)(ws+3440);
	*(i2*)(intptr_t)v6845 = v6844;

	i8 v6846 = (i8)(intptr_t)(ws+3466);
	i2 v6847 = *(i2*)(intptr_t)v6846;
	i8 v6848 = (i8)(intptr_t)(ws+3442);
	*(i2*)(intptr_t)v6848 = v6847;

c01_0659:;

c01_0655:;


	i8 v6880 = (i8)(intptr_t)(ws+3464);
	i1 v6881 = *(i1*)(intptr_t)v6880;

	if (v6881 != (i1)(+56)) goto c01_065b;

	i8 v6882 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v6882)();

	i2 v6883 = *(i2*)(intptr_t)(ws+3488);
	i8 v6884 = (i8)(intptr_t)(ws+3470);
	*(i2*)(intptr_t)v6884 = v6883;

	i8 v6885 = (i8)(intptr_t)(ws+3470);
	i2 v6886 = *(i2*)(intptr_t)v6885;
	i8 v6887 = (i8)(intptr_t)(ws+3468);
	*(i2*)(intptr_t)v6887 = v6886;

	i8 v6888 = (i8)(intptr_t)(ws+3440);
	i2 v6889 = *(i2*)(intptr_t)v6888;
	i8 v6890 = (i8)(intptr_t)(ws+3448);
	i8 v6891 = *(i8*)(intptr_t)v6890;
	*(i2*)(intptr_t)v6891 = v6889;

	i8 v6892 = (i8)(intptr_t)(ws+3468);
	i2 v6893 = *(i2*)(intptr_t)v6892;
	i8 v6894 = (i8)(intptr_t)(ws+3448);
	i8 v6895 = *(i8*)(intptr_t)v6894;
	i8 v6896 = (0U+v6895)+(i8)(+2);
	*(i2*)(intptr_t)v6896 = v6893;

	i8 v6897 = (i8)(intptr_t)(ws+3468);
	i2 v6898 = *(i2*)(intptr_t)v6897;
	i8 v6899 = (i8)(intptr_t)(ws+3448);
	i8 v6900 = *(i8*)(intptr_t)v6899;
	i8 v6901 = (0U+v6900)+(i8)(+4);
	*(i2*)(intptr_t)v6901 = v6898;

	i8 v6902 = (i8)(intptr_t)(f265_push_and_free);

	((void(*)(void))(intptr_t)v6902)();

	goto c01_065a;

c01_065b:;

	if (v6881 != (i1)(+55)) goto c01_065c;

	i8 v6903 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v6903)();

	i2 v6904 = *(i2*)(intptr_t)(ws+3488);
	i8 v6905 = (i8)(intptr_t)(ws+3472);
	*(i2*)(intptr_t)v6905 = v6904;

	i8 v6906 = (i8)(intptr_t)(ws+3472);
	i2 v6907 = *(i2*)(intptr_t)v6906;
	i8 v6908 = (i8)(intptr_t)(ws+3468);
	*(i2*)(intptr_t)v6908 = v6907;

	i8 v6909 = (i8)(intptr_t)(ws+3468);
	i2 v6910 = *(i2*)(intptr_t)v6909;
	i8 v6911 = (i8)(intptr_t)(ws+3448);
	i8 v6912 = *(i8*)(intptr_t)v6911;
	*(i2*)(intptr_t)v6912 = v6910;

	i8 v6913 = (i8)(intptr_t)(ws+3442);
	i2 v6914 = *(i2*)(intptr_t)v6913;
	i8 v6915 = (i8)(intptr_t)(ws+3448);
	i8 v6916 = *(i8*)(intptr_t)v6915;
	i8 v6917 = (0U+v6916)+(i8)(+2);
	*(i2*)(intptr_t)v6917 = v6914;

	i8 v6918 = (i8)(intptr_t)(ws+3468);
	i2 v6919 = *(i2*)(intptr_t)v6918;
	i8 v6920 = (i8)(intptr_t)(ws+3448);
	i8 v6921 = *(i8*)(intptr_t)v6920;
	i8 v6922 = (0U+v6921)+(i8)(+4);
	*(i2*)(intptr_t)v6922 = v6919;

	i8 v6923 = (i8)(intptr_t)(f265_push_and_free);

	((void(*)(void))(intptr_t)v6923)();

	goto c01_065a;

c01_065c:;

	i8 v6924 = (i8)(intptr_t)(ws+3440);
	i2 v6925 = *(i2*)(intptr_t)v6924;
	i8 v6926 = (i8)(intptr_t)(ws+3432);
	i8 v6927 = *(i8*)(intptr_t)v6926;
	*(i2*)(intptr_t)v6927 = v6925;

	i8 v6928 = (i8)(intptr_t)(ws+3442);
	i2 v6929 = *(i2*)(intptr_t)v6928;
	i8 v6930 = (i8)(intptr_t)(ws+3432);
	i8 v6931 = *(i8*)(intptr_t)v6930;
	i8 v6932 = (0U+v6931)+(i8)(+2);
	*(i2*)(intptr_t)v6932 = v6929;

	i8 v6933 = (i8)(intptr_t)(ws+3432);
	i8 v6934 = *(i8*)(intptr_t)v6933;
	*(i8*)(intptr_t)(ws+3504) = v6934;
	i8 v6935 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v6935)();

	i8 v6936 = (i8)(intptr_t)(ws+3444);
	i2 v6937 = *(i2*)(intptr_t)v6936;
	*(i2*)(intptr_t)(ws+3488) = v6937;
	i8 v6938 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v6938)();

	i8 v6939 = *(i8*)(intptr_t)(ws+3496);
	i8 v6940 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v6940 = v6939;

	i8 v6941 = (i8)(intptr_t)(ws+3480);
	i8 v6942 = *(i8*)(intptr_t)v6941;
	*(i8*)(intptr_t)(ws+3504) = v6942;
	i8 v6943 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v6943)();

c01_065a:;


	goto c01_064f;

c01_0654:;

}
	void f226_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f246_ArchInitVariable(void);
const i1 c01_s0112[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x77,0x6f,0x72,0x6b,0x73,0x70,0x61,0x63,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);

// InitVariable workspace at ws+3504 length ws+42
void f266_InitVariable(void) {

	i8 v6944 = (i8)(intptr_t)(ws+3520);
	i8 v6945 = *(i8*)(intptr_t)v6944;
	*(i8*)(intptr_t)(ws+3552) = v6945;
	i8 v6946 = (i8)(intptr_t)(f226_CheckNotPartialType);

	((void(*)(void))(intptr_t)v6946)();

	i1 v6947 = (i1)+28;
	i8 v6948 = (i8)(intptr_t)(ws+3512);
	i8 v6949 = *(i8*)(intptr_t)v6948;
	i8 v6950 = (0U+v6949)+(i8)(+32);
	*(i1*)(intptr_t)v6950 = v6947;

	i8 v6951 = (i8)+27;
	*(i8*)(intptr_t)(ws+3680) = v6951;
	i8 v6952 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v6952)();

	i8 v6953 = *(i8*)(intptr_t)(ws+3688);
	i8 v6954 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v6954 = v6953;

	i8 v6955 = (i8)(intptr_t)(ws+3528);
	i8 v6956 = *(i8*)(intptr_t)v6955;
	i8 v6957 = (i8)(intptr_t)(ws+3512);
	i8 v6958 = *(i8*)(intptr_t)v6957;
	*(i8*)(intptr_t)v6958 = v6956;

	i8 v6959 = (i8)(intptr_t)(ws+3520);
	i8 v6960 = *(i8*)(intptr_t)v6959;
	i8 v6961 = (i8)(intptr_t)(ws+3512);
	i8 v6962 = *(i8*)(intptr_t)v6961;
	i8 v6963 = *(i8*)(intptr_t)v6962;
	*(i8*)(intptr_t)v6963 = v6960;

	i8 v6964 = (i8)(intptr_t)(ws+3504);
	i8 v6965 = *(i8*)(intptr_t)v6964;
	i8 v6966 = (i8)(intptr_t)(ws+3512);
	i8 v6967 = *(i8*)(intptr_t)v6966;
	i8 v6968 = *(i8*)(intptr_t)v6967;
	i8 v6969 = (0U+v6968)+(i8)(+8);
	*(i8*)(intptr_t)v6969 = v6965;

	i1 v6970 = (i1)+0;
	i8 v6971 = (i8)(intptr_t)(ws+3544);
	*(i1*)(intptr_t)v6971 = v6970;

c01_065d:;

	i8 v6972 = (i8)(intptr_t)(ws+3544);
	i1 v6973 = *(i1*)(intptr_t)v6972;
	i1 v6974 = (i1)+4;
	if (v6973<v6974) goto c01_0661; else goto c01_0662;

c01_0661:;

	i8 v6975 = (i8)(intptr_t)(ws+3504);
	i8 v6976 = *(i8*)(intptr_t)v6975;
	i8 v6977 = (0U+v6976)+(i8)(+58);
	i8 v6978 = (i8)(intptr_t)(ws+3544);
	i1 v6979 = *(i1*)(intptr_t)v6978;
	i8 v6980 = v6979;
	i1 v6981 = (i1)+1;
	i8 v6982 = ((i8)v6980)<<v6981;
	i8 v6983 = (0U+v6977)+v6982;
	i2 v6984 = *(i2*)(intptr_t)v6983;
	i8 v6985 = (i8)(intptr_t)(ws+3536);
	i8 v6986 = (i8)(intptr_t)(ws+3544);
	i1 v6987 = *(i1*)(intptr_t)v6986;
	i8 v6988 = v6987;
	i1 v6989 = (i1)+1;
	i8 v6990 = ((i8)v6988)<<v6989;
	i8 v6991 = (0U+v6985)+v6990;
	*(i2*)(intptr_t)v6991 = v6984;

	i8 v6992 = (i8)(intptr_t)(ws+3544);
	i1 v6993 = *(i1*)(intptr_t)v6992;
	i1 v6994 = (0U+v6993)+(i1)(+1);
	i8 v6995 = (i8)(intptr_t)(ws+3544);
	*(i1*)(intptr_t)v6995 = v6994;

	goto c01_065d;

c01_0662:;

	i8 v6996 = (i8)(intptr_t)(ws+3512);
	i8 v6997 = *(i8*)(intptr_t)v6996;
	*(i8*)(intptr_t)(ws+3552) = v6997;
	i8 v6998 = (i8)(intptr_t)(f246_ArchInitVariable);

	((void(*)(void))(intptr_t)v6998)();

	i8 v6999 = (i8)(intptr_t)(ws+3512);
	i8 v7000 = *(i8*)(intptr_t)v6999;
	i8 v7001 = *(i8*)(intptr_t)v7000;
	i8 v7002 = (0U+v7001)+(i8)(+26);
	i1 v7003 = *(i1*)(intptr_t)v7002;
	i8 v7004 = (i8)(intptr_t)(ws+3545);
	*(i1*)(intptr_t)v7004 = v7003;

	i8 v7005 = (i8)(intptr_t)(ws+3512);
	i8 v7006 = *(i8*)(intptr_t)v7005;
	i8 v7007 = *(i8*)(intptr_t)v7006;
	i8 v7008 = (0U+v7007)+(i8)(+24);
	i2 v7009 = *(i2*)(intptr_t)v7008;
	i8 v7010 = (i8)(intptr_t)(ws+3536);
	i8 v7011 = (i8)(intptr_t)(ws+3545);
	i1 v7012 = *(i1*)(intptr_t)v7011;
	i8 v7013 = v7012;
	i1 v7014 = (i1)+1;
	i8 v7015 = ((i8)v7013)<<v7014;
	i8 v7016 = (0U+v7010)+v7015;
	i2 v7017 = *(i2*)(intptr_t)v7016;
	if (v7009<v7017) goto c01_0668; else goto c01_066a;

c01_066a:;

	i4 v7018 = (i4)+65535;
	i8 v7019 = (i8)(intptr_t)(ws+3512);
	i8 v7020 = *(i8*)(intptr_t)v7019;
	i8 v7021 = *(i8*)(intptr_t)v7020;
	i8 v7022 = (0U+v7021)+(i8)(+24);
	i2 v7023 = *(i2*)(intptr_t)v7022;
	i4 v7024 = v7023;
	i8 v7025 = (i8)(intptr_t)(ws+3520);
	i8 v7026 = *(i8*)(intptr_t)v7025;
	i8 v7027 = (0U+v7026)+(i8)(+48);
	i2 v7028 = *(i2*)(intptr_t)v7027;
	i4 v7029 = v7028;
	i4 v7030 = (0U+v7024)+v7029;
	if (v7018<v7030) goto c01_0668; else goto c01_0669;

c01_0668:;

	i8 v7031 = (i8)(intptr_t)c01_s0112;
	*(i8*)(intptr_t)(ws+3704) = v7031;
	i8 v7032 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7032)();

c01_0669:;

c01_0663:;

}
	void f67_AllocNewType(void);
	void f71_StrDupBraced(void);
	void f227_AddTypeToNamespace(void);

// MakePointerType workspace at ws+3512 length ws+32
void f267_MakePointerType(void) {

	i8 v7033 = (i8)(intptr_t)(ws+3512);
	i8 v7034 = *(i8*)(intptr_t)v7033;
	i8 v7035 = (0U+v7034)+(i8)(+40);
	i8 v7036 = *(i8*)(intptr_t)v7035;
	i8 v7037 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v7037 = v7036;

	i8 v7038 = (i8)(intptr_t)(ws+3520);
	i8 v7039 = *(i8*)(intptr_t)v7038;
	i8 v7040 = (i8)+0;
	if (v7039==v7040) goto c01_066e; else goto c01_066f;

c01_066e:;

	i8 v7041 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v7041)();

	i8 v7042 = *(i8*)(intptr_t)(ws+3544);
	i8 v7043 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v7043 = v7042;

	i8 v7044 = (i8)(intptr_t)(ws+3528);
	i8 v7045 = *(i8*)(intptr_t)v7044;
	i8 v7046 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v7046 = v7045;

	i1 v7047 = (i1)+3;
	i8 v7048 = (i8)(intptr_t)(ws+3520);
	i8 v7049 = *(i8*)(intptr_t)v7048;
	i8 v7050 = (0U+v7049)+(i8)(+52);
	*(i1*)(intptr_t)v7050 = v7047;

	i8 v7051 = (i8)(intptr_t)(ws+1544);
	i8 v7052 = *(i8*)(intptr_t)v7051;
	i8 v7053 = (0U+v7052)+(i8)(+48);
	i2 v7054 = *(i2*)(intptr_t)v7053;
	i8 v7055 = (i8)(intptr_t)(ws+3520);
	i8 v7056 = *(i8*)(intptr_t)v7055;
	i8 v7057 = (0U+v7056)+(i8)(+48);
	*(i2*)(intptr_t)v7057 = v7054;

	i8 v7058 = (i8)(intptr_t)(ws+1544);
	i8 v7059 = *(i8*)(intptr_t)v7058;
	i8 v7060 = (0U+v7059)+(i8)(+53);
	i1 v7061 = *(i1*)(intptr_t)v7060;
	i8 v7062 = (i8)(intptr_t)(ws+3520);
	i8 v7063 = *(i8*)(intptr_t)v7062;
	i8 v7064 = (0U+v7063)+(i8)(+53);
	*(i1*)(intptr_t)v7064 = v7061;

	i8 v7065 = (i8)(intptr_t)(ws+1544);
	i8 v7066 = *(i8*)(intptr_t)v7065;
	i8 v7067 = (0U+v7066)+(i8)(+50);
	i2 v7068 = *(i2*)(intptr_t)v7067;
	i8 v7069 = (i8)(intptr_t)(ws+3520);
	i8 v7070 = *(i8*)(intptr_t)v7069;
	i8 v7071 = (0U+v7070)+(i8)(+50);
	*(i2*)(intptr_t)v7071 = v7068;

	i8 v7072 = (i8)(intptr_t)(ws+3512);
	i8 v7073 = *(i8*)(intptr_t)v7072;
	i8 v7074 = (i8)(intptr_t)(ws+3520);
	i8 v7075 = *(i8*)(intptr_t)v7074;
	*(i8*)(intptr_t)v7075 = v7073;

	i8 v7076 = (i8)(intptr_t)(ws+3520);
	i8 v7077 = *(i8*)(intptr_t)v7076;
	i8 v7078 = (i8)(intptr_t)(ws+3512);
	i8 v7079 = *(i8*)(intptr_t)v7078;
	i8 v7080 = (0U+v7079)+(i8)(+40);
	*(i8*)(intptr_t)v7080 = v7077;

	i8 v7081 = (i8)(intptr_t)(ws+3512);
	i8 v7082 = *(i8*)(intptr_t)v7081;
	i8 v7083 = (0U+v7082)+(i8)(+32);
	i8 v7084 = *(i8*)(intptr_t)v7083;
	i8 v7085 = (0U+v7084)+(i8)(+8);
	i8 v7086 = *(i8*)(intptr_t)v7085;
	*(i8*)(intptr_t)(ws+3544) = v7086;
	i8 v7087 = (i8)(intptr_t)(f71_StrDupBraced);

	((void(*)(void))(intptr_t)v7087)();

	i8 v7088 = *(i8*)(intptr_t)(ws+3552);
	i8 v7089 = (i8)(intptr_t)(ws+3536);
	*(i8*)(intptr_t)v7089 = v7088;

	i8 v7090 = (i8)(intptr_t)(ws+3512);
	i8 v7091 = *(i8*)(intptr_t)v7090;
	i8 v7092 = (0U+v7091)+(i8)(+32);
	i8 v7093 = *(i8*)(intptr_t)v7092;
	i8 v7094 = (0U+v7093)+(i8)(+16);
	i8 v7095 = *(i8*)(intptr_t)v7094;
	*(i8*)(intptr_t)(ws+3544) = v7095;
	i8 v7096 = (i8)(intptr_t)(ws+3520);
	i8 v7097 = *(i8*)(intptr_t)v7096;
	*(i8*)(intptr_t)(ws+3552) = v7097;
	i8 v7098 = (i8)(intptr_t)(ws+3536);
	i8 v7099 = *(i8*)(intptr_t)v7098;
	*(i8*)(intptr_t)(ws+3560) = v7099;
	i8 v7100 = (i8)(intptr_t)(f227_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v7100)();

c01_066f:;

c01_066b:;

}
	void f226_CheckNotPartialType(void);
	void f67_AllocNewType(void);
const i1 c01_s0113[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f245_ArchGuessIntType(void);
	void f72_StrDupArrayed(void);
	void f227_AddTypeToNamespace(void);

// MakeArrayType workspace at ws+3408 length ws+56
void f268_MakeArrayType(void) {

	i8 v7101 = (i8)(intptr_t)(ws+3408);
	i8 v7102 = *(i8*)(intptr_t)v7101;
	*(i8*)(intptr_t)(ws+3552) = v7102;
	i8 v7103 = (i8)(intptr_t)(f226_CheckNotPartialType);

	((void(*)(void))(intptr_t)v7103)();

	i8 v7104 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v7104)();

	i8 v7105 = *(i8*)(intptr_t)(ws+3544);
	i8 v7106 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7106 = v7105;

	i8 v7107 = (i8)(intptr_t)(ws+3432);
	i8 v7108 = *(i8*)(intptr_t)v7107;
	i8 v7109 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7109 = v7108;

	i1 v7110 = (i1)+4;
	i8 v7111 = (i8)(intptr_t)(ws+3424);
	i8 v7112 = *(i8*)(intptr_t)v7111;
	i8 v7113 = (0U+v7112)+(i8)(+52);
	*(i1*)(intptr_t)v7113 = v7110;

	i2 v7114 = (i2)+0;
	i8 v7115 = (i8)(intptr_t)(ws+3440);
	*(i2*)(intptr_t)v7115 = v7114;

	i2 v7116 = (i2)+0;
	i8 v7117 = (i8)(intptr_t)(ws+3416);
	i2 v7118 = *(i2*)(intptr_t)v7117;
	if (v7116<v7118) goto c01_0673; else goto c01_0674;

c01_0673:;

	i4 v7119 = (i4)+65535;
	i8 v7120 = (i8)(intptr_t)(ws+3408);
	i8 v7121 = *(i8*)(intptr_t)v7120;
	i8 v7122 = (0U+v7121)+(i8)(+50);
	i2 v7123 = *(i2*)(intptr_t)v7122;
	i4 v7124 = v7123;
	i8 v7125 = (i8)(intptr_t)(ws+3416);
	i2 v7126 = *(i2*)(intptr_t)v7125;
	i4 v7127 = v7126;
	i4 v7128 = (0U+v7124)*v7127;
	if (v7119<v7128) goto c01_0678; else goto c01_0679;

c01_0678:;

	i8 v7129 = (i8)(intptr_t)c01_s0113;
	*(i8*)(intptr_t)(ws+3704) = v7129;
	i8 v7130 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7130)();

c01_0679:;

c01_0675:;

	i8 v7131 = (i8)(intptr_t)(ws+3408);
	i8 v7132 = *(i8*)(intptr_t)v7131;
	i8 v7133 = (0U+v7132)+(i8)(+50);
	i2 v7134 = *(i2*)(intptr_t)v7133;
	i8 v7135 = (i8)(intptr_t)(ws+3416);
	i2 v7136 = *(i2*)(intptr_t)v7135;
	i2 v7137 = (0U+v7136)+(i2)(-1);
	i2 v7138 = (0U+v7134)*v7137;
	i8 v7139 = (i8)(intptr_t)(ws+3408);
	i8 v7140 = *(i8*)(intptr_t)v7139;
	i8 v7141 = (0U+v7140)+(i8)(+48);
	i2 v7142 = *(i2*)(intptr_t)v7141;
	i2 v7143 = (0U+v7138)+v7142;
	i8 v7144 = (i8)(intptr_t)(ws+3440);
	*(i2*)(intptr_t)v7144 = v7143;

c01_0674:;

c01_0670:;

	i8 v7145 = (i8)(intptr_t)(ws+3440);
	i2 v7146 = *(i2*)(intptr_t)v7145;
	i8 v7147 = (i8)(intptr_t)(ws+3424);
	i8 v7148 = *(i8*)(intptr_t)v7147;
	i8 v7149 = (0U+v7148)+(i8)(+48);
	*(i2*)(intptr_t)v7149 = v7146;

	i8 v7150 = (i8)(intptr_t)(ws+3408);
	i8 v7151 = *(i8*)(intptr_t)v7150;
	i8 v7152 = (0U+v7151)+(i8)(+53);
	i1 v7153 = *(i1*)(intptr_t)v7152;
	i8 v7154 = (i8)(intptr_t)(ws+3424);
	i8 v7155 = *(i8*)(intptr_t)v7154;
	i8 v7156 = (0U+v7155)+(i8)(+53);
	*(i1*)(intptr_t)v7156 = v7153;

	i8 v7157 = (i8)(intptr_t)(ws+3408);
	i8 v7158 = *(i8*)(intptr_t)v7157;
	i8 v7159 = (0U+v7158)+(i8)(+50);
	i2 v7160 = *(i2*)(intptr_t)v7159;
	i8 v7161 = (i8)(intptr_t)(ws+3416);
	i2 v7162 = *(i2*)(intptr_t)v7161;
	i2 v7163 = (0U+v7160)*v7162;
	i8 v7164 = (i8)(intptr_t)(ws+3424);
	i8 v7165 = *(i8*)(intptr_t)v7164;
	i8 v7166 = (0U+v7165)+(i8)(+50);
	*(i2*)(intptr_t)v7166 = v7163;

	i8 v7167 = (i8)(intptr_t)(ws+3408);
	i8 v7168 = *(i8*)(intptr_t)v7167;
	i8 v7169 = (i8)(intptr_t)(ws+3424);
	i8 v7170 = *(i8*)(intptr_t)v7169;
	*(i8*)(intptr_t)v7170 = v7168;

	i8 v7171 = (i8)(intptr_t)(ws+3416);
	i2 v7172 = *(i2*)(intptr_t)v7171;
	i8 v7173 = (i8)(intptr_t)(ws+3424);
	i8 v7174 = *(i8*)(intptr_t)v7173;
	i8 v7175 = (0U+v7174)+(i8)(+8);
	*(i2*)(intptr_t)v7175 = v7172;

	i4 v7176 = (i4)+0;
	*(i4*)(intptr_t)(ws+3464) = v7176;
	i8 v7177 = (i8)(intptr_t)(ws+3416);
	i2 v7178 = *(i2*)(intptr_t)v7177;
	i2 v7179 = (0U+v7178)+(i2)(-1);
	i4 v7180 = v7179;
	*(i4*)(intptr_t)(ws+3468) = v7180;
	i8 v7181 = (i8)(intptr_t)(f245_ArchGuessIntType);

	((void(*)(void))(intptr_t)v7181)();

	i8 v7182 = *(i8*)(intptr_t)(ws+3472);
	i8 v7183 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7183 = v7182;

	i8 v7184 = (i8)(intptr_t)(ws+3448);
	i8 v7185 = *(i8*)(intptr_t)v7184;
	i8 v7186 = (i8)(intptr_t)(ws+3424);
	i8 v7187 = *(i8*)(intptr_t)v7186;
	i8 v7188 = (0U+v7187)+(i8)(+16);
	*(i8*)(intptr_t)v7188 = v7185;

	i8 v7189 = (i8)(intptr_t)(ws+3408);
	i8 v7190 = *(i8*)(intptr_t)v7189;
	i8 v7191 = (0U+v7190)+(i8)(+32);
	i8 v7192 = *(i8*)(intptr_t)v7191;
	i8 v7193 = (0U+v7192)+(i8)(+8);
	i8 v7194 = *(i8*)(intptr_t)v7193;
	*(i8*)(intptr_t)(ws+3464) = v7194;
	i8 v7195 = (i8)(intptr_t)(ws+3416);
	i2 v7196 = *(i2*)(intptr_t)v7195;
	*(i2*)(intptr_t)(ws+3472) = v7196;
	i8 v7197 = (i8)(intptr_t)(f72_StrDupArrayed);

	((void(*)(void))(intptr_t)v7197)();

	i8 v7198 = *(i8*)(intptr_t)(ws+3480);
	i8 v7199 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7199 = v7198;

	i8 v7200 = (i8)(intptr_t)(ws+3408);
	i8 v7201 = *(i8*)(intptr_t)v7200;
	i8 v7202 = (0U+v7201)+(i8)(+32);
	i8 v7203 = *(i8*)(intptr_t)v7202;
	i8 v7204 = (0U+v7203)+(i8)(+16);
	i8 v7205 = *(i8*)(intptr_t)v7204;
	*(i8*)(intptr_t)(ws+3544) = v7205;
	i8 v7206 = (i8)(intptr_t)(ws+3424);
	i8 v7207 = *(i8*)(intptr_t)v7206;
	*(i8*)(intptr_t)(ws+3552) = v7207;
	i8 v7208 = (i8)(intptr_t)(ws+3456);
	i8 v7209 = *(i8*)(intptr_t)v7208;
	*(i8*)(intptr_t)(ws+3560) = v7209;
	i8 v7210 = (i8)(intptr_t)(f227_AddTypeToNamespace);

	((void(*)(void))(intptr_t)v7210)();

}

// QueueNamespace workspace at ws+3480 length ws+16
void f270_QueueNamespace(void) {

c01_067a:;

	i8 v7213 = (i8)(intptr_t)(ws+3480);
	i8 v7214 = *(i8*)(intptr_t)v7213;
	i8 v7215 = *(i8*)(intptr_t)v7214;
	i8 v7216 = (i8)+0;
	if (v7215==v7216) goto c01_067f; else goto c01_067e;

c01_067e:;

	i8 v7217 = (i8)(intptr_t)(ws+3480);
	i8 v7218 = *(i8*)(intptr_t)v7217;
	i8 v7219 = *(i8*)(intptr_t)v7218;
	i8 v7220 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v7220 = v7219;

	i8 v7221 = (i8)(intptr_t)(ws+3488);
	i8 v7222 = *(i8*)(intptr_t)v7221;
	i8 v7223 = (0U+v7222)+(i8)(+24);
	i8 v7224 = *(i8*)(intptr_t)v7223;
	i8 v7225 = (i8)(intptr_t)(ws+3480);
	i8 v7226 = *(i8*)(intptr_t)v7225;
	*(i8*)(intptr_t)v7226 = v7224;

	i8 v7227 = (i8)(intptr_t)(ws+3432);
	i8 v7228 = *(i8*)(intptr_t)v7227;
	i8 v7229 = (i8)(intptr_t)(ws+3488);
	i8 v7230 = *(i8*)(intptr_t)v7229;
	i8 v7231 = (0U+v7230)+(i8)(+24);
	*(i8*)(intptr_t)v7231 = v7228;

	i8 v7232 = (i8)(intptr_t)(ws+3488);
	i8 v7233 = *(i8*)(intptr_t)v7232;
	i8 v7234 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7234 = v7233;

	goto c01_067a;

c01_067f:;

}
	void f101_GetOutputParameter(void);
	void f100_GetInputParameter(void);
	void f270_QueueNamespace(void);
	void f270_QueueNamespace(void);
	void f37_Free(void);
	void f68_FreeType(void);
	void f37_Free(void);
	void f37_Free(void);
	void f66_FreeSymbol(void);

// DestructSubroutineContents workspace at ws+3424 length ws+56
void f269_DestructSubroutineContents(void) {

	i8 v7211 = (i8)+0;
	i8 v7212 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7212 = v7211;


	i8 v7235 = (i8)(intptr_t)(ws+3424);
	i8 v7236 = *(i8*)(intptr_t)v7235;
	i8 v7237 = (0U+v7236)+(i8)(+81);
	i1 v7238 = *(i1*)(intptr_t)v7237;
	i1 v7239 = (i1)+0;
	if (v7238==v7239) goto c01_0684; else goto c01_0683;

c01_0683:;

	i8 v7240 = (i8)(intptr_t)(ws+3424);
	i8 v7241 = *(i8*)(intptr_t)v7240;
	*(i8*)(intptr_t)(ws+3504) = v7241;
	i8 v7242 = (i8)(intptr_t)(ws+3424);
	i8 v7243 = *(i8*)(intptr_t)v7242;
	i8 v7244 = (0U+v7243)+(i8)(+81);
	i1 v7245 = *(i1*)(intptr_t)v7244;
	i1 v7246 = (0U+v7245)+(i1)(-1);
	*(i1*)(intptr_t)(ws+3512) = v7246;
	i8 v7247 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v7247)();

	i8 v7248 = *(i8*)(intptr_t)(ws+3520);
	i8 v7249 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7249 = v7248;

	i8 v7250 = (i8)(intptr_t)(ws+3448);
	i8 v7251 = *(i8*)(intptr_t)v7250;
	i8 v7252 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7252 = v7251;

	goto c01_0680;

c01_0684:;

	i8 v7253 = (i8)(intptr_t)(ws+3424);
	i8 v7254 = *(i8*)(intptr_t)v7253;
	i8 v7255 = (0U+v7254)+(i8)(+80);
	i1 v7256 = *(i1*)(intptr_t)v7255;
	i1 v7257 = (i1)+0;
	if (v7256==v7257) goto c01_0688; else goto c01_0687;

c01_0687:;

	i8 v7258 = (i8)(intptr_t)(ws+3424);
	i8 v7259 = *(i8*)(intptr_t)v7258;
	*(i8*)(intptr_t)(ws+3480) = v7259;
	i8 v7260 = (i8)(intptr_t)(ws+3424);
	i8 v7261 = *(i8*)(intptr_t)v7260;
	i8 v7262 = (0U+v7261)+(i8)(+80);
	i1 v7263 = *(i1*)(intptr_t)v7262;
	i1 v7264 = (0U+v7263)+(i1)(-1);
	*(i1*)(intptr_t)(ws+3488) = v7264;
	i8 v7265 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v7265)();

	i8 v7266 = *(i8*)(intptr_t)(ws+3496);
	i8 v7267 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7267 = v7266;

	i8 v7268 = (i8)(intptr_t)(ws+3456);
	i8 v7269 = *(i8*)(intptr_t)v7268;
	i8 v7270 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7270 = v7269;

	goto c01_0680;

c01_0688:;

	i8 v7271 = (i8)+0;
	i8 v7272 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7272 = v7271;

c01_0680:;

	i8 v7273 = (i8)(intptr_t)(ws+3424);
	i8 v7274 = *(i8*)(intptr_t)v7273;
	i8 v7275 = (0U+v7274)+(i8)(+16);
	i8 v7276 = *(i8*)(intptr_t)v7275;
	i8 v7277 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7277 = v7276;

	i8 v7278 = (i8)(intptr_t)(ws+3440);
	i8 v7279 = *(i8*)(intptr_t)v7278;
	i8 v7280 = (i8)+0;
	if (v7279==v7280) goto c01_068d; else goto c01_068c;

c01_068c:;

	i8 v7281 = (i8)(intptr_t)(ws+3440);
	i8 v7282 = *(i8*)(intptr_t)v7281;
	i8 v7283 = (0U+v7282)+(i8)(+24);
	i8 v7284 = *(i8*)(intptr_t)v7283;
	i8 v7285 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7285 = v7284;

c01_068d:;

c01_0689:;

c01_068e:;

	i8 v7286 = (i8)(intptr_t)(ws+3432);
	i8 v7287 = *(i8*)(intptr_t)v7286;
	i8 v7288 = (i8)+0;
	if (v7287==v7288) goto c01_0693; else goto c01_0692;

c01_0692:;

	i8 v7289 = (i8)(intptr_t)(ws+3432);
	i8 v7290 = *(i8*)(intptr_t)v7289;
	i8 v7291 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7291 = v7290;

	i8 v7292 = (i8)(intptr_t)(ws+3432);
	i8 v7293 = *(i8*)(intptr_t)v7292;
	i8 v7294 = (0U+v7293)+(i8)(+24);
	i8 v7295 = *(i8*)(intptr_t)v7294;
	i8 v7296 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7296 = v7295;

	i8 v7297 = (i8)(intptr_t)(ws+3464);
	i8 v7298 = *(i8*)(intptr_t)v7297;
	i8 v7299 = (0U+v7298)+(i8)(+32);
	i1 v7300 = *(i1*)(intptr_t)v7299;

	if (v7300 != (i1)(+30)) goto c01_0695;

	i8 v7301 = (i8)(intptr_t)(ws+3464);
	i8 v7302 = *(i8*)(intptr_t)v7301;
	i8 v7303 = *(i8*)(intptr_t)v7302;
	i8 v7304 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v7304 = v7303;

	i8 v7305 = (i8)(intptr_t)(ws+3472);
	i8 v7306 = *(i8*)(intptr_t)v7305;
	i8 v7307 = (0U+v7306)+(i8)(+52);
	i1 v7308 = *(i1*)(intptr_t)v7307;

	if (v7308 != (i1)(+5)) goto c01_0697;

	i8 v7309 = (i8)(intptr_t)(ws+3472);
	i8 v7310 = *(i8*)(intptr_t)v7309;
	*(i8*)(intptr_t)(ws+3480) = v7310;
	i8 v7311 = (i8)(intptr_t)(f270_QueueNamespace);

	((void(*)(void))(intptr_t)v7311)();

	goto c01_0696;

c01_0697:;

	if (v7308 != (i1)(+6)) goto c01_0698;

	i8 v7312 = (i8)(intptr_t)(ws+3472);
	i8 v7313 = *(i8*)(intptr_t)v7312;
	i8 v7314 = *(i8*)(intptr_t)v7313;
	i8 v7315 = (0U+v7314)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3480) = v7315;
	i8 v7316 = (i8)(intptr_t)(f270_QueueNamespace);

	((void(*)(void))(intptr_t)v7316)();

	i8 v7317 = (i8)(intptr_t)(ws+3472);
	i8 v7318 = *(i8*)(intptr_t)v7317;
	i8 v7319 = *(i8*)(intptr_t)v7318;
	*(i8*)(intptr_t)(ws+3720) = v7319;
	i8 v7320 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7320)();

c01_0698:;

c01_0696:;


	i8 v7321 = (i8)(intptr_t)(ws+3472);
	i8 v7322 = *(i8*)(intptr_t)v7321;
	*(i8*)(intptr_t)(ws+3480) = v7322;
	i8 v7323 = (i8)(intptr_t)(f68_FreeType);

	((void(*)(void))(intptr_t)v7323)();

	goto c01_0694;

c01_0695:;

	if (v7300 != (i1)(+28)) goto c01_0699;

	i8 v7324 = (i8)(intptr_t)(ws+3464);
	i8 v7325 = *(i8*)(intptr_t)v7324;
	i8 v7326 = *(i8*)(intptr_t)v7325;
	*(i8*)(intptr_t)(ws+3720) = v7326;
	i8 v7327 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7327)();

c01_0699:;

c01_0694:;


	i8 v7328 = (i8)(intptr_t)(ws+3464);
	i8 v7329 = *(i8*)(intptr_t)v7328;
	i8 v7330 = (0U+v7329)+(i8)(+8);
	i8 v7331 = *(i8*)(intptr_t)v7330;
	*(i8*)(intptr_t)(ws+3720) = v7331;
	i8 v7332 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7332)();

	i8 v7333 = (i8)(intptr_t)(ws+3464);
	i8 v7334 = *(i8*)(intptr_t)v7333;
	*(i8*)(intptr_t)(ws+3480) = v7334;
	i8 v7335 = (i8)(intptr_t)(f66_FreeSymbol);

	((void(*)(void))(intptr_t)v7335)();

	goto c01_068e;

c01_0693:;

	i8 v7336 = (i8)(intptr_t)(ws+3440);
	i8 v7337 = *(i8*)(intptr_t)v7336;
	i8 v7338 = (i8)+0;
	if (v7337==v7338) goto c01_069e; else goto c01_069d;

c01_069d:;

	i8 v7339 = (i8)+0;
	i8 v7340 = (i8)(intptr_t)(ws+3440);
	i8 v7341 = *(i8*)(intptr_t)v7340;
	i8 v7342 = (0U+v7341)+(i8)(+24);
	*(i8*)(intptr_t)v7342 = v7339;

	goto c01_069a;

c01_069e:;

	i8 v7343 = (i8)+0;
	i8 v7344 = (i8)(intptr_t)(ws+3424);
	i8 v7345 = *(i8*)(intptr_t)v7344;
	i8 v7346 = (0U+v7345)+(i8)(+16);
	*(i8*)(intptr_t)v7346 = v7343;

c01_069a:;

	i8 v7347 = (i8)(intptr_t)(ws+3440);
	i8 v7348 = *(i8*)(intptr_t)v7347;
	i8 v7349 = (i8)(intptr_t)(ws+3424);
	i8 v7350 = *(i8*)(intptr_t)v7349;
	i8 v7351 = (0U+v7350)+(i8)(+24);
	*(i8*)(intptr_t)v7351 = v7348;

}
	void f73_InternalStrDup(void);
	void f223_AddSymbol(void);
	void f70_InternalAlloc(void);

// CopyParameterList workspace at ws+3424 length ws+56
void f271_CopyParameterList(void) {

	i8 v7352 = (i8)+0;
	i8 v7353 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7353 = v7352;

c01_069f:;

	i8 v7354 = (i8)(intptr_t)(ws+3424);
	i8 v7355 = *(i8*)(intptr_t)v7354;
	i8 v7356 = (i8)+0;
	if (v7355==v7356) goto c01_06a4; else goto c01_06a3;

c01_06a3:;

	i8 v7357 = (i8)(intptr_t)(ws+3424);
	i8 v7358 = *(i8*)(intptr_t)v7357;
	i8 v7359 = (0U+v7358)+(i8)(+8);
	i8 v7360 = *(i8*)(intptr_t)v7359;
	*(i8*)(intptr_t)(ws+3480) = v7360;
	i8 v7361 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v7361)();

	i8 v7362 = *(i8*)(intptr_t)(ws+3488);
	i8 v7363 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v7363 = v7362;

	i8 v7364 = (i8)(intptr_t)(ws+3432);
	i8 v7365 = *(i8*)(intptr_t)v7364;
	i8 v7366 = (0U+v7365)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3504) = v7366;
	i8 v7367 = (i8)(intptr_t)(ws+3448);
	i8 v7368 = *(i8*)(intptr_t)v7367;
	*(i8*)(intptr_t)(ws+3512) = v7368;
	i8 v7369 = (i8)(intptr_t)(f223_AddSymbol);

	((void(*)(void))(intptr_t)v7369)();

	i8 v7370 = *(i8*)(intptr_t)(ws+3520);
	i8 v7371 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7371 = v7370;

	i8 v7372 = (i8)(intptr_t)(ws+3456);
	i8 v7373 = *(i8*)(intptr_t)v7372;
	i8 v7374 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v7374 = v7373;

	i1 v7375 = (i1)+28;
	i8 v7376 = (i8)(intptr_t)(ws+3464);
	i8 v7377 = *(i8*)(intptr_t)v7376;
	i8 v7378 = (0U+v7377)+(i8)(+32);
	*(i1*)(intptr_t)v7378 = v7375;

	i8 v7379 = (i8)+27;
	*(i8*)(intptr_t)(ws+3680) = v7379;
	i8 v7380 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v7380)();

	i8 v7381 = *(i8*)(intptr_t)(ws+3688);
	i8 v7382 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v7382 = v7381;

	i8 v7383 = (i8)(intptr_t)(ws+3472);
	i8 v7384 = *(i8*)(intptr_t)v7383;
	i8 v7385 = (i8)(intptr_t)(ws+3464);
	i8 v7386 = *(i8*)(intptr_t)v7385;
	*(i8*)(intptr_t)v7386 = v7384;

	i8 v7387 = (i8)(intptr_t)(ws+3424);
	i8 v7388 = *(i8*)(intptr_t)v7387;
	i8 v7389 = *(i8*)(intptr_t)v7388;
	i8 v7390 = *(i8*)(intptr_t)v7389;
	i8 v7391 = (i8)(intptr_t)(ws+3464);
	i8 v7392 = *(i8*)(intptr_t)v7391;
	i8 v7393 = *(i8*)(intptr_t)v7392;
	*(i8*)(intptr_t)v7393 = v7390;

	i8 v7394 = (i8)(intptr_t)(ws+3424);
	i8 v7395 = *(i8*)(intptr_t)v7394;
	i8 v7396 = *(i8*)(intptr_t)v7395;
	i8 v7397 = (0U+v7396)+(i8)(+8);
	i8 v7398 = *(i8*)(intptr_t)v7397;
	i8 v7399 = (i8)(intptr_t)(ws+3464);
	i8 v7400 = *(i8*)(intptr_t)v7399;
	i8 v7401 = *(i8*)(intptr_t)v7400;
	i8 v7402 = (0U+v7401)+(i8)(+8);
	*(i8*)(intptr_t)v7402 = v7398;

	i8 v7403 = (i8)(intptr_t)(ws+3424);
	i8 v7404 = *(i8*)(intptr_t)v7403;
	i8 v7405 = *(i8*)(intptr_t)v7404;
	i8 v7406 = (0U+v7405)+(i8)(+26);
	i1 v7407 = *(i1*)(intptr_t)v7406;
	i8 v7408 = (i8)(intptr_t)(ws+3464);
	i8 v7409 = *(i8*)(intptr_t)v7408;
	i8 v7410 = *(i8*)(intptr_t)v7409;
	i8 v7411 = (0U+v7410)+(i8)(+26);
	*(i1*)(intptr_t)v7411 = v7407;

	i8 v7412 = (i8)(intptr_t)(ws+3424);
	i8 v7413 = *(i8*)(intptr_t)v7412;
	i8 v7414 = *(i8*)(intptr_t)v7413;
	i8 v7415 = (0U+v7414)+(i8)(+24);
	i2 v7416 = *(i2*)(intptr_t)v7415;
	i8 v7417 = (i8)(intptr_t)(ws+3464);
	i8 v7418 = *(i8*)(intptr_t)v7417;
	i8 v7419 = *(i8*)(intptr_t)v7418;
	i8 v7420 = (0U+v7419)+(i8)(+24);
	*(i2*)(intptr_t)v7420 = v7416;

	i8 v7421 = (i8)(intptr_t)(ws+3440);
	i8 v7422 = *(i8*)(intptr_t)v7421;
	i8 v7423 = (i8)+0;
	if (v7422==v7423) goto c01_06a9; else goto c01_06a8;

c01_06a8:;

	i8 v7424 = (i8)(intptr_t)(ws+3464);
	i8 v7425 = *(i8*)(intptr_t)v7424;
	i8 v7426 = (i8)(intptr_t)(ws+3440);
	i8 v7427 = *(i8*)(intptr_t)v7426;
	i8 v7428 = *(i8*)(intptr_t)v7427;
	i8 v7429 = (0U+v7428)+(i8)(+16);
	*(i8*)(intptr_t)v7429 = v7425;

c01_06a9:;

c01_06a5:;

	i8 v7430 = (i8)(intptr_t)(ws+3464);
	i8 v7431 = *(i8*)(intptr_t)v7430;
	i8 v7432 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7432 = v7431;

	i8 v7433 = (i8)(intptr_t)(ws+3424);
	i8 v7434 = *(i8*)(intptr_t)v7433;
	i8 v7435 = *(i8*)(intptr_t)v7434;
	i8 v7436 = (0U+v7435)+(i8)(+16);
	i8 v7437 = *(i8*)(intptr_t)v7436;
	i8 v7438 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7438 = v7437;

	goto c01_069f;

c01_06a4:;

}
	void f67_AllocNewType(void);
	void f65_AllocNewSymbol(void);
const i1 c01_s0114[] = { 0x5f,0x5f,0x6d,0x61,0x69,0x6e,0 };
	void f70_InternalAlloc(void);
	void f222_AddToNamespace(void);

// CreateMainSubroutine workspace at ws+3280 length ws+40
void f272_CreateMainSubroutine(void) {

	i8 v7439 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v7439)();

	i8 v7440 = *(i8*)(intptr_t)(ws+3544);
	i8 v7441 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v7441 = v7440;

	i8 v7442 = (i8)(intptr_t)(ws+3280);
	i8 v7443 = *(i8*)(intptr_t)v7442;
	i8 v7444 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v7444 = v7443;

	i1 v7445 = (i1)+6;
	i8 v7446 = (i8)(intptr_t)(ws+3288);
	i8 v7447 = *(i8*)(intptr_t)v7446;
	i8 v7448 = (0U+v7447)+(i8)(+52);
	*(i1*)(intptr_t)v7448 = v7445;

	i8 v7449 = (i8)(intptr_t)(f65_AllocNewSymbol);

	((void(*)(void))(intptr_t)v7449)();

	i8 v7450 = *(i8*)(intptr_t)(ws+3584);
	i8 v7451 = (i8)(intptr_t)(ws+3296);
	*(i8*)(intptr_t)v7451 = v7450;

	i8 v7452 = (i8)(intptr_t)(ws+3296);
	i8 v7453 = *(i8*)(intptr_t)v7452;
	i8 v7454 = (i8)(intptr_t)(ws+3304);
	*(i8*)(intptr_t)v7454 = v7453;

	i1 v7455 = (i1)+30;
	i8 v7456 = (i8)(intptr_t)(ws+3304);
	i8 v7457 = *(i8*)(intptr_t)v7456;
	i8 v7458 = (0U+v7457)+(i8)(+32);
	*(i1*)(intptr_t)v7458 = v7455;

	i8 v7459 = (i8)(intptr_t)c01_s0114;
	i8 v7460 = (i8)(intptr_t)(ws+3304);
	i8 v7461 = *(i8*)(intptr_t)v7460;
	i8 v7462 = (0U+v7461)+(i8)(+8);
	*(i8*)(intptr_t)v7462 = v7459;

	i8 v7463 = (i8)(intptr_t)(ws+3288);
	i8 v7464 = *(i8*)(intptr_t)v7463;
	i8 v7465 = (i8)(intptr_t)(ws+3304);
	i8 v7466 = *(i8*)(intptr_t)v7465;
	*(i8*)(intptr_t)v7466 = v7464;

	i8 v7467 = (i8)(intptr_t)(ws+3304);
	i8 v7468 = *(i8*)(intptr_t)v7467;
	i8 v7469 = (i8)(intptr_t)(ws+3288);
	i8 v7470 = *(i8*)(intptr_t)v7469;
	i8 v7471 = (0U+v7470)+(i8)(+32);
	*(i8*)(intptr_t)v7471 = v7468;

	i8 v7472 = (i8)+83;
	*(i8*)(intptr_t)(ws+3680) = v7472;
	i8 v7473 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v7473)();

	i8 v7474 = *(i8*)(intptr_t)(ws+3688);
	i8 v7475 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v7475 = v7474;

	i8 v7476 = (i8)(intptr_t)(ws+3312);
	i8 v7477 = *(i8*)(intptr_t)v7476;
	i8 v7478 = (i8)(intptr_t)(ws+56);
	*(i8*)(intptr_t)v7478 = v7477;

	i8 v7479 = (i8)(intptr_t)(ws+3304);
	i8 v7480 = *(i8*)(intptr_t)v7479;
	i8 v7481 = (i8)(intptr_t)(ws+56);
	i8 v7482 = *(i8*)(intptr_t)v7481;
	*(i8*)(intptr_t)v7482 = v7480;

	i8 v7483 = (i8)(intptr_t)(ws+3288);
	i8 v7484 = *(i8*)(intptr_t)v7483;
	i8 v7485 = (i8)(intptr_t)(ws+56);
	i8 v7486 = *(i8*)(intptr_t)v7485;
	i8 v7487 = (0U+v7486)+(i8)(+40);
	*(i8*)(intptr_t)v7487 = v7484;

	i8 v7488 = (i8)(intptr_t)(ws+56);
	i8 v7489 = *(i8*)(intptr_t)v7488;
	i8 v7490 = (i8)(intptr_t)(ws+56);
	i8 v7491 = *(i8*)(intptr_t)v7490;
	i8 v7492 = (0U+v7491)+(i8)(+48);
	*(i8*)(intptr_t)v7492 = v7489;

	i8 v7493 = (i8)(intptr_t)(ws+56);
	i8 v7494 = *(i8*)(intptr_t)v7493;
	i8 v7495 = (i8)(intptr_t)(ws+3288);
	i8 v7496 = *(i8*)(intptr_t)v7495;
	*(i8*)(intptr_t)v7496 = v7494;

	i8 v7497 = (i8)(intptr_t)(ws+56);
	i8 v7498 = *(i8*)(intptr_t)v7497;
	i8 v7499 = (0U+v7498)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3584) = v7499;
	i8 v7500 = (i8)(intptr_t)(ws+3304);
	i8 v7501 = *(i8*)(intptr_t)v7500;
	*(i8*)(intptr_t)(ws+3592) = v7501;
	i8 v7502 = (i8)(intptr_t)(f222_AddToNamespace);

	((void(*)(void))(intptr_t)v7502)();

}
	void f206_EmitterDeclareWorkspace(void);

// ReportWorkspaces workspace at ws+3424 length ws+12
void f273_ReportWorkspaces(void) {

	i1 v7503 = (i1)+0;
	i8 v7504 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v7504 = v7503;

c01_06aa:;

	i8 v7505 = (i8)(intptr_t)(ws+3432);
	i1 v7506 = *(i1*)(intptr_t)v7505;
	i1 v7507 = (i1)+4;
	if (v7506==v7507) goto c01_06af; else goto c01_06ae;

c01_06ae:;

	i8 v7508 = (i8)(intptr_t)(ws+3424);
	i8 v7509 = *(i8*)(intptr_t)v7508;
	i8 v7510 = (0U+v7509)+(i8)(+58);
	i8 v7511 = (i8)(intptr_t)(ws+3432);
	i1 v7512 = *(i1*)(intptr_t)v7511;
	i8 v7513 = v7512;
	i1 v7514 = (i1)+1;
	i8 v7515 = ((i8)v7513)<<v7514;
	i8 v7516 = (0U+v7510)+v7515;
	i2 v7517 = *(i2*)(intptr_t)v7516;
	i8 v7518 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v7518 = v7517;

	i8 v7519 = (i8)(intptr_t)(ws+3434);
	i2 v7520 = *(i2*)(intptr_t)v7519;
	i2 v7521 = (i2)+0;
	if (v7520==v7521) goto c01_06b4; else goto c01_06b3;

c01_06b3:;

	i8 v7522 = (i8)(intptr_t)(ws+3424);
	i8 v7523 = *(i8*)(intptr_t)v7522;
	*(i8*)(intptr_t)(ws+3440) = v7523;
	i8 v7524 = (i8)(intptr_t)(ws+3432);
	i1 v7525 = *(i1*)(intptr_t)v7524;
	*(i1*)(intptr_t)(ws+3448) = v7525;
	i8 v7526 = (i8)(intptr_t)(ws+3434);
	i2 v7527 = *(i2*)(intptr_t)v7526;
	*(i2*)(intptr_t)(ws+3450) = v7527;
	i8 v7528 = (i8)(intptr_t)(f206_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v7528)();

c01_06b4:;

c01_06b0:;

	i8 v7529 = (i8)(intptr_t)(ws+3432);
	i1 v7530 = *(i1*)(intptr_t)v7529;
	i1 v7531 = (0U+v7530)+(i1)(+1);
	i8 v7532 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v7532 = v7531;

	goto c01_06aa;

c01_06af:;

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0115[] = { 0x20,0x61,0x6e,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0116[] = { 0x20,0x61,0x72,0x65,0x20,0x6e,0x6f,0x74,0x20,0x63,0x6f,0x6d,0x70,0x61,0x74,0x69,0x62,0x6c,0x65,0x20,0x69,0x6e,0x20,0x74,0x68,0x69,0x73,0x20,0x63,0x6f,0x6e,0x74,0x65,0x78,0x74,0 };
	void f11_print(void);
	void f76_EndError(void);

// expr_i_cant_do_that workspace at ws+3536 length ws+16
void f274_expr_i_cant_do_that(void) {

	i8 v7533 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7533)();

	i8 v7534 = (i8)(intptr_t)(ws+3536);
	i8 v7535 = *(i8*)(intptr_t)v7534;
	i8 v7536 = (0U+v7535)+(i8)(+24);
	i8 v7537 = *(i8*)(intptr_t)v7536;
	i8 v7538 = (0U+v7537)+(i8)(+32);
	i8 v7539 = *(i8*)(intptr_t)v7538;
	i8 v7540 = (0U+v7539)+(i8)(+8);
	i8 v7541 = *(i8*)(intptr_t)v7540;
	*(i8*)(intptr_t)(ws+3752) = v7541;
	i8 v7542 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7542)();

	i8 v7543 = (i8)(intptr_t)c01_s0115;
	*(i8*)(intptr_t)(ws+3752) = v7543;
	i8 v7544 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7544)();

	i8 v7545 = (i8)(intptr_t)(ws+3544);
	i8 v7546 = *(i8*)(intptr_t)v7545;
	i8 v7547 = (0U+v7546)+(i8)(+24);
	i8 v7548 = *(i8*)(intptr_t)v7547;
	i8 v7549 = (0U+v7548)+(i8)(+32);
	i8 v7550 = *(i8*)(intptr_t)v7549;
	i8 v7551 = (0U+v7550)+(i8)(+8);
	i8 v7552 = *(i8*)(intptr_t)v7551;
	*(i8*)(intptr_t)(ws+3752) = v7552;
	i8 v7553 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7553)();

	i8 v7554 = (i8)(intptr_t)c01_s0116;
	*(i8*)(intptr_t)(ws+3752) = v7554;
	i8 v7555 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7555)();

	i8 v7556 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7556)();

}
	void f75_StartError(void);
const i1 c01_s0117[] = { 0x74,0x79,0x70,0x65,0x20,0x6d,0x69,0x73,0x6d,0x61,0x74,0x63,0x68,0x3a,0x20,0x65,0x78,0x70,0x72,0x65,0x73,0x73,0x69,0x6f,0x6e,0x20,0x77,0x61,0x73,0x20,0x61,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0118[] = { 0x2c,0x20,0x75,0x73,0x65,0x64,0x20,0x77,0x68,0x65,0x6e,0x20,0x61,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0119[] = { 0x20,0x77,0x61,0x73,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f234_IsScalar(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s011a[] = { 0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x62,0x65,0x20,0x75,0x73,0x65,0x64,0x20,0x68,0x65,0x72,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// CheckExpressionType workspace at ws+3512 length ws+17
void f275_CheckExpressionType(void) {

	i8 v7557 = (i8)(intptr_t)(ws+3512);
	i8 v7558 = *(i8*)(intptr_t)v7557;
	i8 v7559 = (0U+v7558)+(i8)(+24);
	i8 v7560 = *(i8*)(intptr_t)v7559;
	i8 v7561 = (i8)+0;
	if (v7560==v7561) goto c01_06b8; else goto c01_06b9;

c01_06b8:;

	i8 v7562 = (i8)(intptr_t)(ws+3520);
	i8 v7563 = *(i8*)(intptr_t)v7562;
	i8 v7564 = (i8)(intptr_t)(ws+3512);
	i8 v7565 = *(i8*)(intptr_t)v7564;
	i8 v7566 = (0U+v7565)+(i8)(+24);
	*(i8*)(intptr_t)v7566 = v7563;

c01_06b9:;

c01_06b5:;

	i8 v7567 = (i8)(intptr_t)(ws+3512);
	i8 v7568 = *(i8*)(intptr_t)v7567;
	i8 v7569 = (0U+v7568)+(i8)(+24);
	i8 v7570 = *(i8*)(intptr_t)v7569;
	i8 v7571 = (i8)(intptr_t)(ws+3520);
	i8 v7572 = *(i8*)(intptr_t)v7571;
	if (v7570==v7572) goto c01_06be; else goto c01_06bd;

c01_06bd:;

	i8 v7573 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7573)();

	i8 v7574 = (i8)(intptr_t)c01_s0117;
	*(i8*)(intptr_t)(ws+3752) = v7574;
	i8 v7575 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7575)();

	i8 v7576 = (i8)(intptr_t)(ws+3512);
	i8 v7577 = *(i8*)(intptr_t)v7576;
	i8 v7578 = (0U+v7577)+(i8)(+24);
	i8 v7579 = *(i8*)(intptr_t)v7578;
	i8 v7580 = (0U+v7579)+(i8)(+32);
	i8 v7581 = *(i8*)(intptr_t)v7580;
	i8 v7582 = (0U+v7581)+(i8)(+8);
	i8 v7583 = *(i8*)(intptr_t)v7582;
	*(i8*)(intptr_t)(ws+3752) = v7583;
	i8 v7584 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7584)();

	i8 v7585 = (i8)(intptr_t)c01_s0118;
	*(i8*)(intptr_t)(ws+3752) = v7585;
	i8 v7586 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7586)();

	i8 v7587 = (i8)(intptr_t)(ws+3520);
	i8 v7588 = *(i8*)(intptr_t)v7587;
	i8 v7589 = (0U+v7588)+(i8)(+32);
	i8 v7590 = *(i8*)(intptr_t)v7589;
	i8 v7591 = (0U+v7590)+(i8)(+8);
	i8 v7592 = *(i8*)(intptr_t)v7591;
	*(i8*)(intptr_t)(ws+3752) = v7592;
	i8 v7593 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7593)();

	i8 v7594 = (i8)(intptr_t)c01_s0119;
	*(i8*)(intptr_t)(ws+3752) = v7594;
	i8 v7595 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7595)();

	i8 v7596 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7596)();

c01_06be:;

c01_06ba:;

	i8 v7597 = (i8)(intptr_t)(ws+3520);
	i8 v7598 = *(i8*)(intptr_t)v7597;
	*(i8*)(intptr_t)(ws+3560) = v7598;
	i8 v7599 = (i8)(intptr_t)(f234_IsScalar);

	((void(*)(void))(intptr_t)v7599)();

	i1 v7600 = *(i1*)(intptr_t)(ws+3568);
	i8 v7601 = (i8)(intptr_t)(ws+3528);
	*(i1*)(intptr_t)v7601 = v7600;

	i8 v7602 = (i8)(intptr_t)(ws+3528);
	i1 v7603 = *(i1*)(intptr_t)v7602;
	i1 v7604 = (i1)+0;
	if (v7603==v7604) goto c01_06c2; else goto c01_06c3;

c01_06c2:;

	i8 v7605 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v7605)();

	i8 v7606 = (i8)(intptr_t)(ws+3520);
	i8 v7607 = *(i8*)(intptr_t)v7606;
	i8 v7608 = (0U+v7607)+(i8)(+32);
	i8 v7609 = *(i8*)(intptr_t)v7608;
	i8 v7610 = (0U+v7609)+(i8)(+8);
	i8 v7611 = *(i8*)(intptr_t)v7610;
	*(i8*)(intptr_t)(ws+3752) = v7611;
	i8 v7612 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7612)();

	i8 v7613 = (i8)(intptr_t)c01_s011a;
	*(i8*)(intptr_t)(ws+3752) = v7613;
	i8 v7614 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7614)();

	i8 v7615 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v7615)();

c01_06c3:;

c01_06bf:;

}
	void f232_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s011b[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x75,0x73,0x65,0x20,0x61,0x6e,0x20,0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x69,0x6e,0x20,0x74,0x68,0x69,0x73,0x20,0x63,0x6f,0x6e,0x74,0x65,0x78,0x74,0 };
	void f77_SimpleError(void);
	void f232_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s011c[] = { 0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0x20,0x6d,0x61,0x79,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x70,0x70,0x65,0x61,0x72,0x20,0x6f,0x6e,0x20,0x74,0x68,0x65,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x61,0x6e,0x20,0x61,0x64,0x64,0x69,0x74,0x69,0x6f,0x6e,0x20,0x6f,0x72,0x20,0x73,0x75,0x62,0x74,0x72,0x61,0x63,0x74,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);

// ResolveUntypedConstantsForAddOrSub workspace at ws+3488 length ws+20
void f276_ResolveUntypedConstantsForAddOrSub(void) {

	i8 v7616 = (i8)(intptr_t)(ws+3488);
	i8 v7617 = *(i8*)(intptr_t)v7616;
	i8 v7618 = (0U+v7617)+(i8)(+24);
	i8 v7619 = *(i8*)(intptr_t)v7618;
	i8 v7620 = (i8)+0;
	if (v7619==v7620) goto c01_06ca; else goto c01_06cb;

c01_06cb:;

	i8 v7621 = (i8)(intptr_t)(ws+3496);
	i8 v7622 = *(i8*)(intptr_t)v7621;
	i8 v7623 = (0U+v7622)+(i8)(+24);
	i8 v7624 = *(i8*)(intptr_t)v7623;
	i8 v7625 = (i8)+0;
	if (v7624==v7625) goto c01_06c9; else goto c01_06ca;

c01_06c9:;

	i8 v7626 = (i8)(intptr_t)(ws+3488);
	i8 v7627 = *(i8*)(intptr_t)v7626;
	i8 v7628 = (0U+v7627)+(i8)(+24);
	i8 v7629 = *(i8*)(intptr_t)v7628;
	*(i8*)(intptr_t)(ws+3576) = v7629;
	i8 v7630 = (i8)(intptr_t)(f232_IsNum);

	((void(*)(void))(intptr_t)v7630)();

	i1 v7631 = *(i1*)(intptr_t)(ws+3584);
	i8 v7632 = (i8)(intptr_t)(ws+3504);
	*(i1*)(intptr_t)v7632 = v7631;

	i8 v7633 = (i8)(intptr_t)(ws+3504);
	i1 v7634 = *(i1*)(intptr_t)v7633;
	i1 v7635 = (i1)+0;
	if (v7634==v7635) goto c01_06d0; else goto c01_06cf;

c01_06cf:;

	i8 v7636 = (i8)(intptr_t)(ws+3488);
	i8 v7637 = *(i8*)(intptr_t)v7636;
	i8 v7638 = (0U+v7637)+(i8)(+24);
	i8 v7639 = *(i8*)(intptr_t)v7638;
	i8 v7640 = (i8)(intptr_t)(ws+3496);
	i8 v7641 = *(i8*)(intptr_t)v7640;
	i8 v7642 = (0U+v7641)+(i8)(+24);
	*(i8*)(intptr_t)v7642 = v7639;

	goto c01_06cc;

c01_06d0:;

	i8 v7643 = (i8)(intptr_t)(ws+3488);
	i8 v7644 = *(i8*)(intptr_t)v7643;
	i8 v7645 = (0U+v7644)+(i8)(+24);
	i8 v7646 = *(i8*)(intptr_t)v7645;
	*(i8*)(intptr_t)(ws+3576) = v7646;
	i8 v7647 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7647)();

	i1 v7648 = *(i1*)(intptr_t)(ws+3584);
	i8 v7649 = (i8)(intptr_t)(ws+3505);
	*(i1*)(intptr_t)v7649 = v7648;

	i8 v7650 = (i8)(intptr_t)(ws+3505);
	i1 v7651 = *(i1*)(intptr_t)v7650;
	i1 v7652 = (i1)+0;
	if (v7651==v7652) goto c01_06d4; else goto c01_06d3;

c01_06d3:;

	i8 v7653 = (i8)(intptr_t)(ws+1544);
	i8 v7654 = *(i8*)(intptr_t)v7653;
	i8 v7655 = (i8)(intptr_t)(ws+3496);
	i8 v7656 = *(i8*)(intptr_t)v7655;
	i8 v7657 = (0U+v7656)+(i8)(+24);
	*(i8*)(intptr_t)v7657 = v7654;

	goto c01_06cc;

c01_06d4:;

	i8 v7658 = (i8)(intptr_t)c01_s011b;
	*(i8*)(intptr_t)(ws+3704) = v7658;
	i8 v7659 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7659)();

c01_06cc:;

c01_06ca:;

c01_06c4:;

	i8 v7660 = (i8)(intptr_t)(ws+3488);
	i8 v7661 = *(i8*)(intptr_t)v7660;
	i8 v7662 = (0U+v7661)+(i8)(+24);
	i8 v7663 = *(i8*)(intptr_t)v7662;
	i8 v7664 = (i8)+0;
	if (v7663==v7664) goto c01_06dc; else goto c01_06db;

c01_06dc:;

	i8 v7665 = (i8)(intptr_t)(ws+3496);
	i8 v7666 = *(i8*)(intptr_t)v7665;
	i8 v7667 = (0U+v7666)+(i8)(+24);
	i8 v7668 = *(i8*)(intptr_t)v7667;
	i8 v7669 = (i8)+0;
	if (v7668==v7669) goto c01_06db; else goto c01_06da;

c01_06da:;

	i8 v7670 = (i8)(intptr_t)(ws+3496);
	i8 v7671 = *(i8*)(intptr_t)v7670;
	i8 v7672 = (0U+v7671)+(i8)(+24);
	i8 v7673 = *(i8*)(intptr_t)v7672;
	*(i8*)(intptr_t)(ws+3576) = v7673;
	i8 v7674 = (i8)(intptr_t)(f232_IsNum);

	((void(*)(void))(intptr_t)v7674)();

	i1 v7675 = *(i1*)(intptr_t)(ws+3584);
	i8 v7676 = (i8)(intptr_t)(ws+3506);
	*(i1*)(intptr_t)v7676 = v7675;

	i8 v7677 = (i8)(intptr_t)(ws+3506);
	i1 v7678 = *(i1*)(intptr_t)v7677;
	i1 v7679 = (i1)+0;
	if (v7678==v7679) goto c01_06e1; else goto c01_06e0;

c01_06e0:;

	i8 v7680 = (i8)(intptr_t)(ws+3496);
	i8 v7681 = *(i8*)(intptr_t)v7680;
	i8 v7682 = (0U+v7681)+(i8)(+24);
	i8 v7683 = *(i8*)(intptr_t)v7682;
	i8 v7684 = (i8)(intptr_t)(ws+3488);
	i8 v7685 = *(i8*)(intptr_t)v7684;
	i8 v7686 = (0U+v7685)+(i8)(+24);
	*(i8*)(intptr_t)v7686 = v7683;

	goto c01_06dd;

c01_06e1:;

	i8 v7687 = (i8)(intptr_t)(ws+3496);
	i8 v7688 = *(i8*)(intptr_t)v7687;
	i8 v7689 = (0U+v7688)+(i8)(+24);
	i8 v7690 = *(i8*)(intptr_t)v7689;
	*(i8*)(intptr_t)(ws+3576) = v7690;
	i8 v7691 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7691)();

	i1 v7692 = *(i1*)(intptr_t)(ws+3584);
	i8 v7693 = (i8)(intptr_t)(ws+3507);
	*(i1*)(intptr_t)v7693 = v7692;

	i8 v7694 = (i8)(intptr_t)(ws+3507);
	i1 v7695 = *(i1*)(intptr_t)v7694;
	i1 v7696 = (i1)+0;
	if (v7695==v7696) goto c01_06e5; else goto c01_06e4;

c01_06e4:;

	i8 v7697 = (i8)(intptr_t)c01_s011c;
	*(i8*)(intptr_t)(ws+3704) = v7697;
	i8 v7698 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7698)();

c01_06e5:;

c01_06dd:;

c01_06db:;

c01_06d5:;

}
	void f232_IsNum(void);
const i1 c01_s011d[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// CheckNumber workspace at ws+3552 length ws+9
void f277_CheckNumber(void) {

	i8 v7699 = (i8)(intptr_t)(ws+3552);
	i8 v7700 = *(i8*)(intptr_t)v7699;
	i8 v7701 = (0U+v7700)+(i8)(+24);
	i8 v7702 = *(i8*)(intptr_t)v7701;
	*(i8*)(intptr_t)(ws+3576) = v7702;
	i8 v7703 = (i8)(intptr_t)(f232_IsNum);

	((void(*)(void))(intptr_t)v7703)();

	i1 v7704 = *(i1*)(intptr_t)(ws+3584);
	i8 v7705 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v7705 = v7704;

	i8 v7706 = (i8)(intptr_t)(ws+3560);
	i1 v7707 = *(i1*)(intptr_t)v7706;
	i1 v7708 = (i1)+0;
	if (v7707==v7708) goto c01_06e9; else goto c01_06ea;

c01_06e9:;

	i8 v7709 = (i8)(intptr_t)c01_s011d;
	*(i8*)(intptr_t)(ws+3704) = v7709;
	i8 v7710 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7710)();

c01_06ea:;

c01_06e6:;

}
	void f232_IsNum(void);
	void f69_IsPtr(void);
const i1 c01_s011e[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x6f,0x72,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0 };
	void f77_SimpleError(void);

// CheckNumberOrPointer workspace at ws+3552 length ws+10
void f278_CheckNumberOrPointer(void) {

	i8 v7711 = (i8)(intptr_t)(ws+3552);
	i8 v7712 = *(i8*)(intptr_t)v7711;
	i8 v7713 = (0U+v7712)+(i8)(+24);
	i8 v7714 = *(i8*)(intptr_t)v7713;
	*(i8*)(intptr_t)(ws+3576) = v7714;
	i8 v7715 = (i8)(intptr_t)(f232_IsNum);

	((void(*)(void))(intptr_t)v7715)();

	i1 v7716 = *(i1*)(intptr_t)(ws+3584);
	i8 v7717 = (i8)(intptr_t)(ws+3560);
	*(i1*)(intptr_t)v7717 = v7716;

	i8 v7718 = (i8)(intptr_t)(ws+3552);
	i8 v7719 = *(i8*)(intptr_t)v7718;
	i8 v7720 = (0U+v7719)+(i8)(+24);
	i8 v7721 = *(i8*)(intptr_t)v7720;
	*(i8*)(intptr_t)(ws+3576) = v7721;
	i8 v7722 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7722)();

	i1 v7723 = *(i1*)(intptr_t)(ws+3584);
	i8 v7724 = (i8)(intptr_t)(ws+3561);
	*(i1*)(intptr_t)v7724 = v7723;

	i8 v7725 = (i8)(intptr_t)(ws+3560);
	i1 v7726 = *(i1*)(intptr_t)v7725;
	i1 v7727 = (i1)+0;
	if (v7726==v7727) goto c01_06f2; else goto c01_06f1;

c01_06f2:;

	i8 v7728 = (i8)(intptr_t)(ws+3561);
	i1 v7729 = *(i1*)(intptr_t)v7728;
	i1 v7730 = (i1)+0;
	if (v7729==v7730) goto c01_06f0; else goto c01_06f1;

c01_06f0:;

	i8 v7731 = (i8)(intptr_t)c01_s011e;
	*(i8*)(intptr_t)(ws+3704) = v7731;
	i8 v7732 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v7732)();

c01_06f1:;

c01_06eb:;

}
	void f278_CheckNumberOrPointer(void);
	void f277_CheckNumber(void);

// CheckNilCompatible workspace at ws+3536 length ws+16
void f279_CheckNilCompatible(void) {

	i8 v7733 = (i8)(intptr_t)(ws+3544);
	i8 v7734 = *(i8*)(intptr_t)v7733;
	i4 v7735 = *(i4*)(intptr_t)v7734;
	i4 v7736 = (i4)+0;
	if (v7735==v7736) goto c01_06f6; else goto c01_06f7;

c01_06f6:;

	i8 v7737 = (i8)(intptr_t)(ws+3536);
	i8 v7738 = *(i8*)(intptr_t)v7737;
	*(i8*)(intptr_t)(ws+3552) = v7738;
	i8 v7739 = (i8)(intptr_t)(f278_CheckNumberOrPointer);

	((void(*)(void))(intptr_t)v7739)();

	goto c01_06f3;

c01_06f7:;

	i8 v7740 = (i8)(intptr_t)(ws+3536);
	i8 v7741 = *(i8*)(intptr_t)v7740;
	*(i8*)(intptr_t)(ws+3552) = v7741;
	i8 v7742 = (i8)(intptr_t)(f277_CheckNumber);

	((void(*)(void))(intptr_t)v7742)();

c01_06f3:;

}
	void f279_CheckNilCompatible(void);
	void f279_CheckNilCompatible(void);
	void f274_expr_i_cant_do_that(void);

// ResolveUntypedConstantsSimply workspace at ws+3504 length ws+32
void f280_ResolveUntypedConstantsSimply(void) {

	i8 v7743 = (i8)(intptr_t)(ws+3504);
	i8 v7744 = *(i8*)(intptr_t)v7743;
	i8 v7745 = (0U+v7744)+(i8)(+24);
	i8 v7746 = *(i8*)(intptr_t)v7745;
	i8 v7747 = (i8)(intptr_t)(ws+3520);
	*(i8*)(intptr_t)v7747 = v7746;

	i8 v7748 = (i8)(intptr_t)(ws+3512);
	i8 v7749 = *(i8*)(intptr_t)v7748;
	i8 v7750 = (0U+v7749)+(i8)(+24);
	i8 v7751 = *(i8*)(intptr_t)v7750;
	i8 v7752 = (i8)(intptr_t)(ws+3528);
	*(i8*)(intptr_t)v7752 = v7751;

	i8 v7753 = (i8)(intptr_t)(ws+3520);
	i8 v7754 = *(i8*)(intptr_t)v7753;
	i8 v7755 = (i8)+0;
	if (v7754==v7755) goto c01_06fe; else goto c01_06ff;

c01_06ff:;

	i8 v7756 = (i8)(intptr_t)(ws+3528);
	i8 v7757 = *(i8*)(intptr_t)v7756;
	i8 v7758 = (i8)+0;
	if (v7757==v7758) goto c01_06fd; else goto c01_06fe;

c01_06fd:;

	i8 v7759 = (i8)(intptr_t)(ws+3504);
	i8 v7760 = *(i8*)(intptr_t)v7759;
	*(i8*)(intptr_t)(ws+3536) = v7760;
	i8 v7761 = (i8)(intptr_t)(ws+3512);
	i8 v7762 = *(i8*)(intptr_t)v7761;
	*(i8*)(intptr_t)(ws+3544) = v7762;
	i8 v7763 = (i8)(intptr_t)(f279_CheckNilCompatible);

	((void(*)(void))(intptr_t)v7763)();

	i8 v7764 = (i8)(intptr_t)(ws+3520);
	i8 v7765 = *(i8*)(intptr_t)v7764;
	i8 v7766 = (i8)(intptr_t)(ws+3512);
	i8 v7767 = *(i8*)(intptr_t)v7766;
	i8 v7768 = (0U+v7767)+(i8)(+24);
	*(i8*)(intptr_t)v7768 = v7765;

	goto c01_06f8;

c01_06fe:;

	i8 v7769 = (i8)(intptr_t)(ws+3520);
	i8 v7770 = *(i8*)(intptr_t)v7769;
	i8 v7771 = (i8)+0;
	if (v7770==v7771) goto c01_0706; else goto c01_0705;

c01_0706:;

	i8 v7772 = (i8)(intptr_t)(ws+3528);
	i8 v7773 = *(i8*)(intptr_t)v7772;
	i8 v7774 = (i8)+0;
	if (v7773==v7774) goto c01_0705; else goto c01_0704;

c01_0704:;

	i8 v7775 = (i8)(intptr_t)(ws+3512);
	i8 v7776 = *(i8*)(intptr_t)v7775;
	*(i8*)(intptr_t)(ws+3536) = v7776;
	i8 v7777 = (i8)(intptr_t)(ws+3504);
	i8 v7778 = *(i8*)(intptr_t)v7777;
	*(i8*)(intptr_t)(ws+3544) = v7778;
	i8 v7779 = (i8)(intptr_t)(f279_CheckNilCompatible);

	((void(*)(void))(intptr_t)v7779)();

	i8 v7780 = (i8)(intptr_t)(ws+3528);
	i8 v7781 = *(i8*)(intptr_t)v7780;
	i8 v7782 = (i8)(intptr_t)(ws+3504);
	i8 v7783 = *(i8*)(intptr_t)v7782;
	i8 v7784 = (0U+v7783)+(i8)(+24);
	*(i8*)(intptr_t)v7784 = v7781;

	goto c01_06f8;

c01_0705:;

	i8 v7785 = (i8)(intptr_t)(ws+3520);
	i8 v7786 = *(i8*)(intptr_t)v7785;
	i8 v7787 = (i8)(intptr_t)(ws+3528);
	i8 v7788 = *(i8*)(intptr_t)v7787;
	if (v7786==v7788) goto c01_070a; else goto c01_0709;

c01_0709:;

	i8 v7789 = (i8)(intptr_t)(ws+3504);
	i8 v7790 = *(i8*)(intptr_t)v7789;
	*(i8*)(intptr_t)(ws+3536) = v7790;
	i8 v7791 = (i8)(intptr_t)(ws+3512);
	i8 v7792 = *(i8*)(intptr_t)v7791;
	*(i8*)(intptr_t)(ws+3544) = v7792;
	i8 v7793 = (i8)(intptr_t)(f274_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7793)();

c01_070a:;

c01_06f8:;

}
	void f280_ResolveUntypedConstantsSimply(void);
	void f277_CheckNumber(void);
	void f277_CheckNumber(void);

// ResolveUntypedConstantsNeedingNumbers workspace at ws+3472 length ws+16
void f281_ResolveUntypedConstantsNeedingNumbers(void) {

	i8 v7794 = (i8)(intptr_t)(ws+3472);
	i8 v7795 = *(i8*)(intptr_t)v7794;
	*(i8*)(intptr_t)(ws+3504) = v7795;
	i8 v7796 = (i8)(intptr_t)(ws+3480);
	i8 v7797 = *(i8*)(intptr_t)v7796;
	*(i8*)(intptr_t)(ws+3512) = v7797;
	i8 v7798 = (i8)(intptr_t)(f280_ResolveUntypedConstantsSimply);

	((void(*)(void))(intptr_t)v7798)();

	i8 v7799 = (i8)(intptr_t)(ws+3472);
	i8 v7800 = *(i8*)(intptr_t)v7799;
	*(i8*)(intptr_t)(ws+3552) = v7800;
	i8 v7801 = (i8)(intptr_t)(f277_CheckNumber);

	((void(*)(void))(intptr_t)v7801)();

	i8 v7802 = (i8)(intptr_t)(ws+3480);
	i8 v7803 = *(i8*)(intptr_t)v7802;
	*(i8*)(intptr_t)(ws+3552) = v7803;
	i8 v7804 = (i8)(intptr_t)(f277_CheckNumber);

	((void(*)(void))(intptr_t)v7804)();

}
	void f280_ResolveUntypedConstantsSimply(void);
	void f274_expr_i_cant_do_that(void);

// CondSimple workspace at ws+3488 length ws+16
void f282_CondSimple(void) {

	i8 v7805 = (i8)(intptr_t)(ws+3488);
	i8 v7806 = *(i8*)(intptr_t)v7805;
	*(i8*)(intptr_t)(ws+3504) = v7806;
	i8 v7807 = (i8)(intptr_t)(ws+3496);
	i8 v7808 = *(i8*)(intptr_t)v7807;
	*(i8*)(intptr_t)(ws+3512) = v7808;
	i8 v7809 = (i8)(intptr_t)(f280_ResolveUntypedConstantsSimply);

	((void(*)(void))(intptr_t)v7809)();

	i8 v7810 = (i8)(intptr_t)(ws+3488);
	i8 v7811 = *(i8*)(intptr_t)v7810;
	i8 v7812 = (0U+v7811)+(i8)(+24);
	i8 v7813 = *(i8*)(intptr_t)v7812;
	i8 v7814 = (i8)(intptr_t)(ws+3496);
	i8 v7815 = *(i8*)(intptr_t)v7814;
	i8 v7816 = (0U+v7815)+(i8)(+24);
	i8 v7817 = *(i8*)(intptr_t)v7816;
	if (v7813==v7817) goto c01_070f; else goto c01_070e;

c01_070e:;

	i8 v7818 = (i8)(intptr_t)(ws+3488);
	i8 v7819 = *(i8*)(intptr_t)v7818;
	*(i8*)(intptr_t)(ws+3536) = v7819;
	i8 v7820 = (i8)(intptr_t)(ws+3496);
	i8 v7821 = *(i8*)(intptr_t)v7820;
	*(i8*)(intptr_t)(ws+3544) = v7821;
	i8 v7822 = (i8)(intptr_t)(f274_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7822)();

c01_070f:;

c01_070b:;

}
	void f168_NodeWidth(void);
	void f174_MidC1Op(void);

// Expr1Simple workspace at ws+3408 length ws+40
void f283_Expr1Simple(void) {

	i8 v7823 = (i8)(intptr_t)(ws+3416);
	i8 v7824 = *(i8*)(intptr_t)v7823;
	*(i8*)(intptr_t)(ws+3704) = v7824;
	i8 v7825 = (i8)(intptr_t)(f168_NodeWidth);

	((void(*)(void))(intptr_t)v7825)();

	i1 v7826 = *(i1*)(intptr_t)(ws+3712);
	i8 v7827 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v7827 = v7826;

	i8 v7828 = (i8)(intptr_t)(ws+3408);
	i1 v7829 = *(i1*)(intptr_t)v7828;
	*(i1*)(intptr_t)(ws+3448) = v7829;
	i8 v7830 = (i8)(intptr_t)(ws+3432);
	i1 v7831 = *(i1*)(intptr_t)v7830;
	*(i1*)(intptr_t)(ws+3449) = v7831;
	i8 v7832 = (i8)(intptr_t)(ws+3416);
	i8 v7833 = *(i8*)(intptr_t)v7832;
	*(i8*)(intptr_t)(ws+3456) = v7833;
	i8 v7834 = (i8)(intptr_t)(f174_MidC1Op);

	((void(*)(void))(intptr_t)v7834)();

	i8 v7835 = *(i8*)(intptr_t)(ws+3464);
	i8 v7836 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7836 = v7835;

	i8 v7837 = (i8)(intptr_t)(ws+3440);
	i8 v7838 = *(i8*)(intptr_t)v7837;
	i8 v7839 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7839 = v7838;

	i8 v7840 = (i8)(intptr_t)(ws+3416);
	i8 v7841 = *(i8*)(intptr_t)v7840;
	i8 v7842 = (0U+v7841)+(i8)(+24);
	i8 v7843 = *(i8*)(intptr_t)v7842;
	i8 v7844 = (i8)(intptr_t)(ws+3424);
	i8 v7845 = *(i8*)(intptr_t)v7844;
	i8 v7846 = (0U+v7845)+(i8)(+24);
	*(i8*)(intptr_t)v7846 = v7843;

}
	void f276_ResolveUntypedConstantsForAddOrSub(void);
	void f274_expr_i_cant_do_that(void);

// cant_add_that workspace at ws+3480 length ws+0
void f285_cant_add_that(void) {

	i8 v7852 = (i8)(intptr_t)(ws+3408);
	i8 v7853 = *(i8*)(intptr_t)v7852;
	*(i8*)(intptr_t)(ws+3536) = v7853;
	i8 v7854 = (i8)(intptr_t)(ws+3416);
	i8 v7855 = *(i8*)(intptr_t)v7854;
	*(i8*)(intptr_t)(ws+3544) = v7855;
	i8 v7856 = (i8)(intptr_t)(f274_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7856)();

}
	void f69_IsPtr(void);
	void f69_IsPtr(void);
	void f232_IsNum(void);
	void f285_cant_add_that(void);
	void f233_IsSNum(void);
	void f177_MidCCast(void);
	void f69_IsPtr(void);
	void f285_cant_add_that(void);
	void f69_IsPtr(void);
	void f285_cant_add_that(void);
	void f168_NodeWidth(void);
	void f176_MidC2Op(void);

// ExprAdd workspace at ws+3408 length ws+72
void f284_ExprAdd(void) {

	i8 v7847 = (i8)(intptr_t)(ws+3408);
	i8 v7848 = *(i8*)(intptr_t)v7847;
	*(i8*)(intptr_t)(ws+3488) = v7848;
	i8 v7849 = (i8)(intptr_t)(ws+3416);
	i8 v7850 = *(i8*)(intptr_t)v7849;
	*(i8*)(intptr_t)(ws+3496) = v7850;
	i8 v7851 = (i8)(intptr_t)(f276_ResolveUntypedConstantsForAddOrSub);

	((void(*)(void))(intptr_t)v7851)();


	i8 v7857 = (i8)(intptr_t)(ws+3408);
	i8 v7858 = *(i8*)(intptr_t)v7857;
	i8 v7859 = (0U+v7858)+(i8)(+24);
	i8 v7860 = *(i8*)(intptr_t)v7859;
	i8 v7861 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7861 = v7860;

	i8 v7862 = (i8)(intptr_t)(ws+3416);
	i8 v7863 = *(i8*)(intptr_t)v7862;
	i8 v7864 = (0U+v7863)+(i8)(+24);
	i8 v7865 = *(i8*)(intptr_t)v7864;
	i8 v7866 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7866 = v7865;

	i8 v7867 = (i8)(intptr_t)(ws+3432);
	i8 v7868 = *(i8*)(intptr_t)v7867;
	*(i8*)(intptr_t)(ws+3576) = v7868;
	i8 v7869 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7869)();

	i1 v7870 = *(i1*)(intptr_t)(ws+3584);
	i8 v7871 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v7871 = v7870;

	i8 v7872 = (i8)(intptr_t)(ws+3448);
	i1 v7873 = *(i1*)(intptr_t)v7872;
	i1 v7874 = (i1)+0;
	if (v7873==v7874) goto c01_0714; else goto c01_0713;

c01_0713:;

	i8 v7875 = (i8)(intptr_t)(ws+3440);
	i8 v7876 = *(i8*)(intptr_t)v7875;
	*(i8*)(intptr_t)(ws+3576) = v7876;
	i8 v7877 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7877)();

	i1 v7878 = *(i1*)(intptr_t)(ws+3584);
	i8 v7879 = (i8)(intptr_t)(ws+3449);
	*(i1*)(intptr_t)v7879 = v7878;

	i8 v7880 = (i8)(intptr_t)(ws+3440);
	i8 v7881 = *(i8*)(intptr_t)v7880;
	*(i8*)(intptr_t)(ws+3576) = v7881;
	i8 v7882 = (i8)(intptr_t)(f232_IsNum);

	((void(*)(void))(intptr_t)v7882)();

	i1 v7883 = *(i1*)(intptr_t)(ws+3584);
	i8 v7884 = (i8)(intptr_t)(ws+3450);
	*(i1*)(intptr_t)v7884 = v7883;

	i8 v7885 = (i8)(intptr_t)(ws+3449);
	i1 v7886 = *(i1*)(intptr_t)v7885;
	i1 v7887 = (i1)+0;
	if (v7886==v7887) goto c01_071c; else goto c01_071a;

c01_071c:;

	i8 v7888 = (i8)(intptr_t)(ws+3450);
	i1 v7889 = *(i1*)(intptr_t)v7888;
	i1 v7890 = (i1)+0;
	if (v7889==v7890) goto c01_071a; else goto c01_071b;

c01_071a:;

	i8 v7891 = (i8)(intptr_t)(f285_cant_add_that);

	((void(*)(void))(intptr_t)v7891)();

	goto c01_0715;

c01_071b:;

	i8 v7892 = (i8)(intptr_t)(ws+3440);
	i8 v7893 = *(i8*)(intptr_t)v7892;
	i8 v7894 = (i8)(intptr_t)(ws+1544);
	i8 v7895 = *(i8*)(intptr_t)v7894;
	if (v7893==v7895) goto c01_0720; else goto c01_071f;

c01_071f:;

	i8 v7896 = (i8)(intptr_t)(ws+3440);
	i8 v7897 = *(i8*)(intptr_t)v7896;
	*(i8*)(intptr_t)(ws+3488) = v7897;
	i8 v7898 = (i8)(intptr_t)(f233_IsSNum);

	((void(*)(void))(intptr_t)v7898)();

	i1 v7899 = *(i1*)(intptr_t)(ws+3496);
	i8 v7900 = (i8)(intptr_t)(ws+3451);
	*(i1*)(intptr_t)v7900 = v7899;

	i8 v7901 = (i8)(intptr_t)(ws+1544);
	i8 v7902 = *(i8*)(intptr_t)v7901;
	i8 v7903 = (0U+v7902)+(i8)(+48);
	i2 v7904 = *(i2*)(intptr_t)v7903;
	i1 v7905 = v7904;
	*(i1*)(intptr_t)(ws+3512) = v7905;
	i8 v7906 = (i8)(intptr_t)(ws+3416);
	i8 v7907 = *(i8*)(intptr_t)v7906;
	*(i8*)(intptr_t)(ws+3520) = v7907;
	i8 v7908 = (i8)(intptr_t)(ws+3451);
	i1 v7909 = *(i1*)(intptr_t)v7908;
	*(i1*)(intptr_t)(ws+3528) = v7909;
	i8 v7910 = (i8)(intptr_t)(f177_MidCCast);

	((void(*)(void))(intptr_t)v7910)();

	i8 v7911 = *(i8*)(intptr_t)(ws+3536);
	i8 v7912 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v7912 = v7911;

	i8 v7913 = (i8)(intptr_t)(ws+3456);
	i8 v7914 = *(i8*)(intptr_t)v7913;
	i8 v7915 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v7915 = v7914;

	i8 v7916 = (i8)(intptr_t)(ws+1544);
	i8 v7917 = *(i8*)(intptr_t)v7916;
	i8 v7918 = (i8)(intptr_t)(ws+3416);
	i8 v7919 = *(i8*)(intptr_t)v7918;
	i8 v7920 = (0U+v7919)+(i8)(+24);
	*(i8*)(intptr_t)v7920 = v7917;

c01_0720:;

c01_0715:;

	goto c01_0710;

c01_0714:;

	i8 v7921 = (i8)(intptr_t)(ws+3440);
	i8 v7922 = *(i8*)(intptr_t)v7921;
	*(i8*)(intptr_t)(ws+3576) = v7922;
	i8 v7923 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7923)();

	i1 v7924 = *(i1*)(intptr_t)(ws+3584);
	i8 v7925 = (i8)(intptr_t)(ws+3464);
	*(i1*)(intptr_t)v7925 = v7924;

	i8 v7926 = (i8)(intptr_t)(ws+3464);
	i1 v7927 = *(i1*)(intptr_t)v7926;
	i1 v7928 = (i1)+0;
	if (v7927==v7928) goto c01_0724; else goto c01_0723;

c01_0723:;

	i8 v7929 = (i8)(intptr_t)(f285_cant_add_that);

	((void(*)(void))(intptr_t)v7929)();

	goto c01_0710;

c01_0724:;

	i8 v7930 = (i8)(intptr_t)(ws+3432);
	i8 v7931 = *(i8*)(intptr_t)v7930;
	*(i8*)(intptr_t)(ws+3576) = v7931;
	i8 v7932 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7932)();

	i1 v7933 = *(i1*)(intptr_t)(ws+3584);
	i8 v7934 = (i8)(intptr_t)(ws+3465);
	*(i1*)(intptr_t)v7934 = v7933;

	i8 v7935 = (i8)(intptr_t)(ws+3465);
	i1 v7936 = *(i1*)(intptr_t)v7935;
	i1 v7937 = (i1)+0;
	if (v7936==v7937) goto c01_072b; else goto c01_072a;

c01_072b:;

	i8 v7938 = (i8)(intptr_t)(ws+3432);
	i8 v7939 = *(i8*)(intptr_t)v7938;
	i8 v7940 = (i8)(intptr_t)(ws+3440);
	i8 v7941 = *(i8*)(intptr_t)v7940;
	if (v7939==v7941) goto c01_072a; else goto c01_0729;

c01_0729:;

	i8 v7942 = (i8)(intptr_t)(f285_cant_add_that);

	((void(*)(void))(intptr_t)v7942)();

c01_072a:;

c01_0710:;

	i8 v7943 = (i8)(intptr_t)(ws+3408);
	i8 v7944 = *(i8*)(intptr_t)v7943;
	*(i8*)(intptr_t)(ws+3704) = v7944;
	i8 v7945 = (i8)(intptr_t)(f168_NodeWidth);

	((void(*)(void))(intptr_t)v7945)();

	i1 v7946 = *(i1*)(intptr_t)(ws+3712);
	i8 v7947 = (i8)(intptr_t)(ws+3466);
	*(i1*)(intptr_t)v7947 = v7946;

	i1 v7948 = (i1)+157;
	*(i1*)(intptr_t)(ws+3512) = v7948;
	i8 v7949 = (i8)(intptr_t)(ws+3466);
	i1 v7950 = *(i1*)(intptr_t)v7949;
	*(i1*)(intptr_t)(ws+3513) = v7950;
	i8 v7951 = (i8)(intptr_t)(ws+3408);
	i8 v7952 = *(i8*)(intptr_t)v7951;
	*(i8*)(intptr_t)(ws+3520) = v7952;
	i8 v7953 = (i8)(intptr_t)(ws+3416);
	i8 v7954 = *(i8*)(intptr_t)v7953;
	*(i8*)(intptr_t)(ws+3528) = v7954;
	i8 v7955 = (i8)(intptr_t)(f176_MidC2Op);

	((void(*)(void))(intptr_t)v7955)();

	i8 v7956 = *(i8*)(intptr_t)(ws+3536);
	i8 v7957 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v7957 = v7956;

	i8 v7958 = (i8)(intptr_t)(ws+3472);
	i8 v7959 = *(i8*)(intptr_t)v7958;
	i8 v7960 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v7960 = v7959;

	i8 v7961 = (i8)(intptr_t)(ws+3432);
	i8 v7962 = *(i8*)(intptr_t)v7961;
	i8 v7963 = (i8)(intptr_t)(ws+3424);
	i8 v7964 = *(i8*)(intptr_t)v7963;
	i8 v7965 = (0U+v7964)+(i8)(+24);
	*(i8*)(intptr_t)v7965 = v7962;

}
	void f276_ResolveUntypedConstantsForAddOrSub(void);
	void f274_expr_i_cant_do_that(void);

// cant_sub_that workspace at ws+3488 length ws+0
void f287_cant_sub_that(void) {

	i8 v7971 = (i8)(intptr_t)(ws+3408);
	i8 v7972 = *(i8*)(intptr_t)v7971;
	*(i8*)(intptr_t)(ws+3536) = v7972;
	i8 v7973 = (i8)(intptr_t)(ws+3416);
	i8 v7974 = *(i8*)(intptr_t)v7973;
	*(i8*)(intptr_t)(ws+3544) = v7974;
	i8 v7975 = (i8)(intptr_t)(f274_expr_i_cant_do_that);

	((void(*)(void))(intptr_t)v7975)();

}
	void f69_IsPtr(void);
	void f69_IsPtr(void);
	void f232_IsNum(void);
	void f287_cant_sub_that(void);
	void f233_IsSNum(void);
	void f177_MidCCast(void);
	void f232_IsNum(void);
	void f69_IsPtr(void);
	void f287_cant_sub_that(void);
	void f232_IsNum(void);
	void f232_IsNum(void);
	void f287_cant_sub_that(void);
	void f168_NodeWidth(void);
	void f176_MidC2Op(void);
	void f69_IsPtr(void);

// ExprSub workspace at ws+3408 length ws+73
void f286_ExprSub(void) {

	i8 v7966 = (i8)(intptr_t)(ws+3408);
	i8 v7967 = *(i8*)(intptr_t)v7966;
	*(i8*)(intptr_t)(ws+3488) = v7967;
	i8 v7968 = (i8)(intptr_t)(ws+3416);
	i8 v7969 = *(i8*)(intptr_t)v7968;
	*(i8*)(intptr_t)(ws+3496) = v7969;
	i8 v7970 = (i8)(intptr_t)(f276_ResolveUntypedConstantsForAddOrSub);

	((void(*)(void))(intptr_t)v7970)();


	i8 v7976 = (i8)(intptr_t)(ws+3408);
	i8 v7977 = *(i8*)(intptr_t)v7976;
	i8 v7978 = (0U+v7977)+(i8)(+24);
	i8 v7979 = *(i8*)(intptr_t)v7978;
	i8 v7980 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v7980 = v7979;

	i8 v7981 = (i8)(intptr_t)(ws+3416);
	i8 v7982 = *(i8*)(intptr_t)v7981;
	i8 v7983 = (0U+v7982)+(i8)(+24);
	i8 v7984 = *(i8*)(intptr_t)v7983;
	i8 v7985 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v7985 = v7984;

	i8 v7986 = (i8)(intptr_t)(ws+3432);
	i8 v7987 = *(i8*)(intptr_t)v7986;
	*(i8*)(intptr_t)(ws+3576) = v7987;
	i8 v7988 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7988)();

	i1 v7989 = *(i1*)(intptr_t)(ws+3584);
	i8 v7990 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v7990 = v7989;

	i8 v7991 = (i8)(intptr_t)(ws+3440);
	i8 v7992 = *(i8*)(intptr_t)v7991;
	*(i8*)(intptr_t)(ws+3576) = v7992;
	i8 v7993 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v7993)();

	i1 v7994 = *(i1*)(intptr_t)(ws+3584);
	i8 v7995 = (i8)(intptr_t)(ws+3449);
	*(i1*)(intptr_t)v7995 = v7994;

	i8 v7996 = (i8)(intptr_t)(ws+3448);
	i1 v7997 = *(i1*)(intptr_t)v7996;
	i1 v7998 = (i1)+0;
	if (v7997==v7998) goto c01_0732; else goto c01_0733;

c01_0733:;

	i8 v7999 = (i8)(intptr_t)(ws+3449);
	i1 v8000 = *(i1*)(intptr_t)v7999;
	i1 v8001 = (i1)+0;
	if (v8000==v8001) goto c01_0731; else goto c01_0732;

c01_0731:;

	i8 v8002 = (i8)(intptr_t)(ws+3440);
	i8 v8003 = *(i8*)(intptr_t)v8002;
	*(i8*)(intptr_t)(ws+3576) = v8003;
	i8 v8004 = (i8)(intptr_t)(f232_IsNum);

	((void(*)(void))(intptr_t)v8004)();

	i1 v8005 = *(i1*)(intptr_t)(ws+3584);
	i8 v8006 = (i8)(intptr_t)(ws+3450);
	*(i1*)(intptr_t)v8006 = v8005;

	i8 v8007 = (i8)(intptr_t)(ws+3450);
	i1 v8008 = *(i1*)(intptr_t)v8007;
	i1 v8009 = (i1)+0;
	if (v8008==v8009) goto c01_0737; else goto c01_0738;

c01_0737:;

	i8 v8010 = (i8)(intptr_t)(f287_cant_sub_that);

	((void(*)(void))(intptr_t)v8010)();

	goto c01_0734;

c01_0738:;

	i8 v8011 = (i8)(intptr_t)(ws+3440);
	i8 v8012 = *(i8*)(intptr_t)v8011;
	i8 v8013 = (i8)(intptr_t)(ws+1544);
	i8 v8014 = *(i8*)(intptr_t)v8013;
	if (v8012==v8014) goto c01_073c; else goto c01_073b;

c01_073b:;

	i8 v8015 = (i8)(intptr_t)(ws+3440);
	i8 v8016 = *(i8*)(intptr_t)v8015;
	*(i8*)(intptr_t)(ws+3488) = v8016;
	i8 v8017 = (i8)(intptr_t)(f233_IsSNum);

	((void(*)(void))(intptr_t)v8017)();

	i1 v8018 = *(i1*)(intptr_t)(ws+3496);
	i8 v8019 = (i8)(intptr_t)(ws+3451);
	*(i1*)(intptr_t)v8019 = v8018;

	i8 v8020 = (i8)(intptr_t)(ws+1544);
	i8 v8021 = *(i8*)(intptr_t)v8020;
	i8 v8022 = (0U+v8021)+(i8)(+48);
	i2 v8023 = *(i2*)(intptr_t)v8022;
	i1 v8024 = v8023;
	*(i1*)(intptr_t)(ws+3512) = v8024;
	i8 v8025 = (i8)(intptr_t)(ws+3416);
	i8 v8026 = *(i8*)(intptr_t)v8025;
	*(i8*)(intptr_t)(ws+3520) = v8026;
	i8 v8027 = (i8)(intptr_t)(ws+3451);
	i1 v8028 = *(i1*)(intptr_t)v8027;
	*(i1*)(intptr_t)(ws+3528) = v8028;
	i8 v8029 = (i8)(intptr_t)(f177_MidCCast);

	((void(*)(void))(intptr_t)v8029)();

	i8 v8030 = *(i8*)(intptr_t)(ws+3536);
	i8 v8031 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8031 = v8030;

	i8 v8032 = (i8)(intptr_t)(ws+3456);
	i8 v8033 = *(i8*)(intptr_t)v8032;
	i8 v8034 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8034 = v8033;

	i8 v8035 = (i8)(intptr_t)(ws+1544);
	i8 v8036 = *(i8*)(intptr_t)v8035;
	i8 v8037 = (i8)(intptr_t)(ws+3416);
	i8 v8038 = *(i8*)(intptr_t)v8037;
	i8 v8039 = (0U+v8038)+(i8)(+24);
	*(i8*)(intptr_t)v8039 = v8036;

	i8 v8040 = (i8)(intptr_t)(ws+1544);
	i8 v8041 = *(i8*)(intptr_t)v8040;
	i8 v8042 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v8042 = v8041;

c01_073c:;

c01_0734:;

	goto c01_072c;

c01_0732:;

	i8 v8043 = (i8)(intptr_t)(ws+3432);
	i8 v8044 = *(i8*)(intptr_t)v8043;
	*(i8*)(intptr_t)(ws+3576) = v8044;
	i8 v8045 = (i8)(intptr_t)(f232_IsNum);

	((void(*)(void))(intptr_t)v8045)();

	i1 v8046 = *(i1*)(intptr_t)(ws+3584);
	i8 v8047 = (i8)(intptr_t)(ws+3464);
	*(i1*)(intptr_t)v8047 = v8046;

	i8 v8048 = (i8)(intptr_t)(ws+3440);
	i8 v8049 = *(i8*)(intptr_t)v8048;
	*(i8*)(intptr_t)(ws+3576) = v8049;
	i8 v8050 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v8050)();

	i1 v8051 = *(i1*)(intptr_t)(ws+3584);
	i8 v8052 = (i8)(intptr_t)(ws+3465);
	*(i1*)(intptr_t)v8052 = v8051;

	i8 v8053 = (i8)(intptr_t)(ws+3464);
	i1 v8054 = *(i1*)(intptr_t)v8053;
	i1 v8055 = (i1)+0;
	if (v8054==v8055) goto c01_0742; else goto c01_0743;

c01_0743:;

	i8 v8056 = (i8)(intptr_t)(ws+3465);
	i1 v8057 = *(i1*)(intptr_t)v8056;
	i1 v8058 = (i1)+0;
	if (v8057==v8058) goto c01_0742; else goto c01_0741;

c01_0741:;

	i8 v8059 = (i8)(intptr_t)(f287_cant_sub_that);

	((void(*)(void))(intptr_t)v8059)();

	goto c01_072c;

c01_0742:;

	i8 v8060 = (i8)(intptr_t)(ws+3432);
	i8 v8061 = *(i8*)(intptr_t)v8060;
	*(i8*)(intptr_t)(ws+3576) = v8061;
	i8 v8062 = (i8)(intptr_t)(f232_IsNum);

	((void(*)(void))(intptr_t)v8062)();

	i1 v8063 = *(i1*)(intptr_t)(ws+3584);
	i8 v8064 = (i8)(intptr_t)(ws+3466);
	*(i1*)(intptr_t)v8064 = v8063;

	i8 v8065 = (i8)(intptr_t)(ws+3440);
	i8 v8066 = *(i8*)(intptr_t)v8065;
	*(i8*)(intptr_t)(ws+3576) = v8066;
	i8 v8067 = (i8)(intptr_t)(f232_IsNum);

	((void(*)(void))(intptr_t)v8067)();

	i1 v8068 = *(i1*)(intptr_t)(ws+3584);
	i8 v8069 = (i8)(intptr_t)(ws+3467);
	*(i1*)(intptr_t)v8069 = v8068;

	i8 v8070 = (i8)(intptr_t)(ws+3466);
	i1 v8071 = *(i1*)(intptr_t)v8070;
	i1 v8072 = (i1)+0;
	if (v8071==v8072) goto c01_074b; else goto c01_074d;

c01_074d:;

	i8 v8073 = (i8)(intptr_t)(ws+3467);
	i1 v8074 = *(i1*)(intptr_t)v8073;
	i1 v8075 = (i1)+0;
	if (v8074==v8075) goto c01_074b; else goto c01_074c;

c01_074c:;

	i8 v8076 = (i8)(intptr_t)(ws+3432);
	i8 v8077 = *(i8*)(intptr_t)v8076;
	i8 v8078 = (i8)(intptr_t)(ws+3440);
	i8 v8079 = *(i8*)(intptr_t)v8078;
	if (v8077==v8079) goto c01_074b; else goto c01_074a;

c01_074a:;

	i8 v8080 = (i8)(intptr_t)(f287_cant_sub_that);

	((void(*)(void))(intptr_t)v8080)();

c01_074b:;

c01_072c:;

	i8 v8081 = (i8)(intptr_t)(ws+3408);
	i8 v8082 = *(i8*)(intptr_t)v8081;
	*(i8*)(intptr_t)(ws+3704) = v8082;
	i8 v8083 = (i8)(intptr_t)(f168_NodeWidth);

	((void(*)(void))(intptr_t)v8083)();

	i1 v8084 = *(i1*)(intptr_t)(ws+3712);
	i8 v8085 = (i8)(intptr_t)(ws+3468);
	*(i1*)(intptr_t)v8085 = v8084;

	i1 v8086 = (i1)+132;
	*(i1*)(intptr_t)(ws+3512) = v8086;
	i8 v8087 = (i8)(intptr_t)(ws+3468);
	i1 v8088 = *(i1*)(intptr_t)v8087;
	*(i1*)(intptr_t)(ws+3513) = v8088;
	i8 v8089 = (i8)(intptr_t)(ws+3408);
	i8 v8090 = *(i8*)(intptr_t)v8089;
	*(i8*)(intptr_t)(ws+3520) = v8090;
	i8 v8091 = (i8)(intptr_t)(ws+3416);
	i8 v8092 = *(i8*)(intptr_t)v8091;
	*(i8*)(intptr_t)(ws+3528) = v8092;
	i8 v8093 = (i8)(intptr_t)(f176_MidC2Op);

	((void(*)(void))(intptr_t)v8093)();

	i8 v8094 = *(i8*)(intptr_t)(ws+3536);
	i8 v8095 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8095 = v8094;

	i8 v8096 = (i8)(intptr_t)(ws+3472);
	i8 v8097 = *(i8*)(intptr_t)v8096;
	i8 v8098 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8098 = v8097;

	i8 v8099 = (i8)(intptr_t)(ws+3432);
	i8 v8100 = *(i8*)(intptr_t)v8099;
	*(i8*)(intptr_t)(ws+3576) = v8100;
	i8 v8101 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v8101)();

	i1 v8102 = *(i1*)(intptr_t)(ws+3584);
	i8 v8103 = (i8)(intptr_t)(ws+3480);
	*(i1*)(intptr_t)v8103 = v8102;

	i8 v8104 = (i8)(intptr_t)(ws+3480);
	i1 v8105 = *(i1*)(intptr_t)v8104;
	i1 v8106 = (i1)+0;
	if (v8105==v8106) goto c01_0754; else goto c01_0755;

c01_0755:;

	i8 v8107 = (i8)(intptr_t)(ws+3432);
	i8 v8108 = *(i8*)(intptr_t)v8107;
	i8 v8109 = (i8)(intptr_t)(ws+3440);
	i8 v8110 = *(i8*)(intptr_t)v8109;
	if (v8108==v8110) goto c01_0753; else goto c01_0754;

c01_0753:;

	i8 v8111 = (i8)(intptr_t)(ws+1544);
	i8 v8112 = *(i8*)(intptr_t)v8111;
	i8 v8113 = (i8)(intptr_t)(ws+3424);
	i8 v8114 = *(i8*)(intptr_t)v8113;
	i8 v8115 = (0U+v8114)+(i8)(+24);
	*(i8*)(intptr_t)v8115 = v8112;

	goto c01_074e;

c01_0754:;

	i8 v8116 = (i8)(intptr_t)(ws+3432);
	i8 v8117 = *(i8*)(intptr_t)v8116;
	i8 v8118 = (i8)(intptr_t)(ws+3424);
	i8 v8119 = *(i8*)(intptr_t)v8118;
	i8 v8120 = (0U+v8119)+(i8)(+24);
	*(i8*)(intptr_t)v8120 = v8117;

c01_074e:;

}
	void f281_ResolveUntypedConstantsNeedingNumbers(void);
	void f233_IsSNum(void);
	void f168_NodeWidth(void);
	void f176_MidC2Op(void);

// Expr2Simple workspace at ws+3408 length ws+64
void f288_Expr2Simple(void) {

	i8 v8121 = (i8)(intptr_t)(ws+3416);
	i8 v8122 = *(i8*)(intptr_t)v8121;
	*(i8*)(intptr_t)(ws+3472) = v8122;
	i8 v8123 = (i8)(intptr_t)(ws+3424);
	i8 v8124 = *(i8*)(intptr_t)v8123;
	*(i8*)(intptr_t)(ws+3480) = v8124;
	i8 v8125 = (i8)(intptr_t)(f281_ResolveUntypedConstantsNeedingNumbers);

	((void(*)(void))(intptr_t)v8125)();

	i8 v8126 = (i8)(intptr_t)(ws+3409);
	i1 v8127 = *(i1*)(intptr_t)v8126;
	i8 v8128 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v8128 = v8127;

	i8 v8129 = (i8)(intptr_t)(ws+3416);
	i8 v8130 = *(i8*)(intptr_t)v8129;
	i8 v8131 = (0U+v8130)+(i8)(+24);
	i8 v8132 = *(i8*)(intptr_t)v8131;
	*(i8*)(intptr_t)(ws+3488) = v8132;
	i8 v8133 = (i8)(intptr_t)(f233_IsSNum);

	((void(*)(void))(intptr_t)v8133)();

	i1 v8134 = *(i1*)(intptr_t)(ws+3496);
	i8 v8135 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v8135 = v8134;

	i8 v8136 = (i8)(intptr_t)(ws+3441);
	i1 v8137 = *(i1*)(intptr_t)v8136;
	i1 v8138 = (i1)+0;
	if (v8137==v8138) goto c01_075a; else goto c01_0759;

c01_0759:;

	i8 v8139 = (i8)(intptr_t)(ws+3408);
	i1 v8140 = *(i1*)(intptr_t)v8139;
	i8 v8141 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v8141 = v8140;

c01_075a:;

c01_0756:;

	i8 v8142 = (i8)(intptr_t)(ws+3416);
	i8 v8143 = *(i8*)(intptr_t)v8142;
	i8 v8144 = (0U+v8143)+(i8)(+24);
	i8 v8145 = *(i8*)(intptr_t)v8144;
	i8 v8146 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v8146 = v8145;

	i8 v8147 = (i8)(intptr_t)(ws+3416);
	i8 v8148 = *(i8*)(intptr_t)v8147;
	*(i8*)(intptr_t)(ws+3704) = v8148;
	i8 v8149 = (i8)(intptr_t)(f168_NodeWidth);

	((void(*)(void))(intptr_t)v8149)();

	i1 v8150 = *(i1*)(intptr_t)(ws+3712);
	i8 v8151 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v8151 = v8150;

	i8 v8152 = (i8)(intptr_t)(ws+3440);
	i1 v8153 = *(i1*)(intptr_t)v8152;
	*(i1*)(intptr_t)(ws+3512) = v8153;
	i8 v8154 = (i8)(intptr_t)(ws+3456);
	i1 v8155 = *(i1*)(intptr_t)v8154;
	*(i1*)(intptr_t)(ws+3513) = v8155;
	i8 v8156 = (i8)(intptr_t)(ws+3416);
	i8 v8157 = *(i8*)(intptr_t)v8156;
	*(i8*)(intptr_t)(ws+3520) = v8157;
	i8 v8158 = (i8)(intptr_t)(ws+3424);
	i8 v8159 = *(i8*)(intptr_t)v8158;
	*(i8*)(intptr_t)(ws+3528) = v8159;
	i8 v8160 = (i8)(intptr_t)(f176_MidC2Op);

	((void(*)(void))(intptr_t)v8160)();

	i8 v8161 = *(i8*)(intptr_t)(ws+3536);
	i8 v8162 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v8162 = v8161;

	i8 v8163 = (i8)(intptr_t)(ws+3464);
	i8 v8164 = *(i8*)(intptr_t)v8163;
	i8 v8165 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v8165 = v8164;

	i8 v8166 = (i8)(intptr_t)(ws+3448);
	i8 v8167 = *(i8*)(intptr_t)v8166;
	i8 v8168 = (i8)(intptr_t)(ws+3432);
	i8 v8169 = *(i8*)(intptr_t)v8168;
	i8 v8170 = (0U+v8169)+(i8)(+24);
	*(i8*)(intptr_t)v8170 = v8167;

}
const i1 c01_s011f[] = { 0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x73,0x68,0x69,0x66,0x74,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x73,0x20,0x61,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x52,0x48,0x53,0 };
	void f77_SimpleError(void);

// expr_i_checkrhsconst workspace at ws+3472 length ws+8
void f289_expr_i_checkrhsconst(void) {

	i8 v8171 = (i8)(intptr_t)(ws+3472);
	i8 v8172 = *(i8*)(intptr_t)v8171;
	i8 v8173 = (0U+v8172)+(i8)(+48);
	i1 v8174 = *(i1*)(intptr_t)v8173;
	i1 v8175 = (i1)+41;
	if (v8174==v8175) goto c01_075f; else goto c01_075e;

c01_075e:;

	i8 v8176 = (i8)(intptr_t)c01_s011f;
	*(i8*)(intptr_t)(ws+3704) = v8176;
	i8 v8177 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8177)();

c01_075f:;

c01_075b:;

}
	void f232_IsNum(void);
const i1 c01_s0120[] = { 0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x64,0x20,0x6f,0x6e,0x20,0x4c,0x48,0x53,0x20,0x6f,0x66,0x20,0x73,0x68,0x69,0x66,0x74,0 };
	void f77_SimpleError(void);
	void f275_CheckExpressionType(void);

// expr_i_checkshift workspace at ws+3472 length ws+17
void f290_expr_i_checkshift(void) {

	i8 v8178 = (i8)(intptr_t)(ws+3472);
	i8 v8179 = *(i8*)(intptr_t)v8178;
	i8 v8180 = (0U+v8179)+(i8)(+24);
	i8 v8181 = *(i8*)(intptr_t)v8180;
	*(i8*)(intptr_t)(ws+3576) = v8181;
	i8 v8182 = (i8)(intptr_t)(f232_IsNum);

	((void(*)(void))(intptr_t)v8182)();

	i1 v8183 = *(i1*)(intptr_t)(ws+3584);
	i8 v8184 = (i8)(intptr_t)(ws+3488);
	*(i1*)(intptr_t)v8184 = v8183;

	i8 v8185 = (i8)(intptr_t)(ws+3488);
	i1 v8186 = *(i1*)(intptr_t)v8185;
	i1 v8187 = (i1)+0;
	if (v8186==v8187) goto c01_0763; else goto c01_0764;

c01_0763:;

	i8 v8188 = (i8)(intptr_t)c01_s0120;
	*(i8*)(intptr_t)(ws+3704) = v8188;
	i8 v8189 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8189)();

c01_0764:;

c01_0760:;

	i8 v8190 = (i8)(intptr_t)(ws+3480);
	i8 v8191 = *(i8*)(intptr_t)v8190;
	*(i8*)(intptr_t)(ws+3512) = v8191;
	i8 v8192 = (i8)(intptr_t)(ws+1528);
	i8 v8193 = *(i8*)(intptr_t)v8192;
	*(i8*)(intptr_t)(ws+3520) = v8193;
	i8 v8194 = (i8)(intptr_t)(f275_CheckExpressionType);

	((void(*)(void))(intptr_t)v8194)();

}
	void f290_expr_i_checkshift(void);
	void f289_expr_i_checkrhsconst(void);
	void f233_IsSNum(void);
	void f168_NodeWidth(void);
	void f172_CanFoldConstant2(void);
	void f173_FoldConstant2(void);
	void f64_Discard(void);
	void f168_NodeWidth(void);
	void f176_MidC2Op(void);

// ExprShift workspace at ws+3408 length ws+64
void f291_ExprShift(void) {

	i8 v8195 = (i8)(intptr_t)(ws+3416);
	i8 v8196 = *(i8*)(intptr_t)v8195;
	*(i8*)(intptr_t)(ws+3472) = v8196;
	i8 v8197 = (i8)(intptr_t)(ws+3424);
	i8 v8198 = *(i8*)(intptr_t)v8197;
	*(i8*)(intptr_t)(ws+3480) = v8198;
	i8 v8199 = (i8)(intptr_t)(f290_expr_i_checkshift);

	((void(*)(void))(intptr_t)v8199)();

	i8 v8200 = (i8)(intptr_t)(ws+3416);
	i8 v8201 = *(i8*)(intptr_t)v8200;
	i8 v8202 = (0U+v8201)+(i8)(+24);
	i8 v8203 = *(i8*)(intptr_t)v8202;
	i8 v8204 = (i8)+0;
	if (v8203==v8204) goto c01_0768; else goto c01_0769;

c01_0768:;

	i8 v8205 = (i8)(intptr_t)(ws+3424);
	i8 v8206 = *(i8*)(intptr_t)v8205;
	*(i8*)(intptr_t)(ws+3472) = v8206;
	i8 v8207 = (i8)(intptr_t)(f289_expr_i_checkrhsconst);

	((void(*)(void))(intptr_t)v8207)();

c01_0769:;

c01_0765:;

	i8 v8208 = (i8)(intptr_t)(ws+3409);
	i1 v8209 = *(i1*)(intptr_t)v8208;
	i8 v8210 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v8210 = v8209;

	i8 v8211 = (i8)(intptr_t)(ws+3416);
	i8 v8212 = *(i8*)(intptr_t)v8211;
	i8 v8213 = (0U+v8212)+(i8)(+24);
	i8 v8214 = *(i8*)(intptr_t)v8213;
	*(i8*)(intptr_t)(ws+3488) = v8214;
	i8 v8215 = (i8)(intptr_t)(f233_IsSNum);

	((void(*)(void))(intptr_t)v8215)();

	i1 v8216 = *(i1*)(intptr_t)(ws+3496);
	i8 v8217 = (i8)(intptr_t)(ws+3441);
	*(i1*)(intptr_t)v8217 = v8216;

	i8 v8218 = (i8)(intptr_t)(ws+3441);
	i1 v8219 = *(i1*)(intptr_t)v8218;
	i1 v8220 = (i1)+0;
	if (v8219==v8220) goto c01_076e; else goto c01_076d;

c01_076d:;

	i8 v8221 = (i8)(intptr_t)(ws+3408);
	i1 v8222 = *(i1*)(intptr_t)v8221;
	i8 v8223 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v8223 = v8222;

c01_076e:;

c01_076a:;

	i8 v8224 = (i8)(intptr_t)(ws+3416);
	i8 v8225 = *(i8*)(intptr_t)v8224;
	i8 v8226 = (0U+v8225)+(i8)(+48);
	i1 v8227 = *(i1*)(intptr_t)v8226;
	i1 v8228 = (i1)+41;
	if (v8227==v8228) goto c01_0776; else goto c01_0775;

c01_0776:;

	i8 v8229 = (i8)(intptr_t)(ws+3424);
	i8 v8230 = *(i8*)(intptr_t)v8229;
	i8 v8231 = (0U+v8230)+(i8)(+48);
	i1 v8232 = *(i1*)(intptr_t)v8231;
	i1 v8233 = (i1)+41;
	if (v8232==v8233) goto c01_0774; else goto c01_0775;

c01_0774:;

	i8 v8234 = (i8)(intptr_t)(ws+3416);
	i8 v8235 = *(i8*)(intptr_t)v8234;
	*(i8*)(intptr_t)(ws+3704) = v8235;
	i8 v8236 = (i8)(intptr_t)(f168_NodeWidth);

	((void(*)(void))(intptr_t)v8236)();

	i1 v8237 = *(i1*)(intptr_t)(ws+3712);
	i8 v8238 = (i8)(intptr_t)(ws+3442);
	*(i1*)(intptr_t)v8238 = v8237;

	i8 v8239 = (i8)(intptr_t)(ws+3440);
	i1 v8240 = *(i1*)(intptr_t)v8239;
	*(i1*)(intptr_t)(ws+3632) = v8240;
	i8 v8241 = (i8)(intptr_t)(ws+3442);
	i1 v8242 = *(i1*)(intptr_t)v8241;
	*(i1*)(intptr_t)(ws+3633) = v8242;
	i8 v8243 = (i8)(intptr_t)(ws+3416);
	i8 v8244 = *(i8*)(intptr_t)v8243;
	*(i8*)(intptr_t)(ws+3640) = v8244;
	i8 v8245 = (i8)(intptr_t)(ws+3424);
	i8 v8246 = *(i8*)(intptr_t)v8245;
	*(i8*)(intptr_t)(ws+3648) = v8246;
	i8 v8247 = (i8)(intptr_t)(f172_CanFoldConstant2);

	((void(*)(void))(intptr_t)v8247)();

	i1 v8248 = *(i1*)(intptr_t)(ws+3656);
	i8 v8249 = (i8)(intptr_t)(ws+3443);
	*(i1*)(intptr_t)v8249 = v8248;

	i8 v8250 = (i8)(intptr_t)(ws+3443);
	i1 v8251 = *(i1*)(intptr_t)v8250;
	i1 v8252 = (i1)+0;
	if (v8251==v8252) goto c01_077b; else goto c01_077a;

c01_077a:;

	i8 v8253 = (i8)(intptr_t)(ws+3440);
	i1 v8254 = *(i1*)(intptr_t)v8253;
	*(i1*)(intptr_t)(ws+3632) = v8254;
	i8 v8255 = (i8)(intptr_t)(ws+3416);
	i8 v8256 = *(i8*)(intptr_t)v8255;
	*(i8*)(intptr_t)(ws+3640) = v8256;
	i8 v8257 = (i8)(intptr_t)(ws+3424);
	i8 v8258 = *(i8*)(intptr_t)v8257;
	*(i8*)(intptr_t)(ws+3648) = v8258;
	i8 v8259 = (i8)(intptr_t)(f173_FoldConstant2);

	((void(*)(void))(intptr_t)v8259)();

	i4 v8260 = *(i4*)(intptr_t)(ws+3656);
	i8 v8261 = (i8)(intptr_t)(ws+3444);
	*(i4*)(intptr_t)v8261 = v8260;

	i8 v8262 = (i8)(intptr_t)(ws+3444);
	i4 v8263 = *(i4*)(intptr_t)v8262;
	i8 v8264 = (i8)(intptr_t)(ws+3416);
	i8 v8265 = *(i8*)(intptr_t)v8264;
	*(i4*)(intptr_t)v8265 = v8263;

	i8 v8266 = (i8)(intptr_t)(ws+3416);
	i8 v8267 = *(i8*)(intptr_t)v8266;
	i8 v8268 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v8268 = v8267;

	i8 v8269 = (i8)(intptr_t)(ws+3424);
	i8 v8270 = *(i8*)(intptr_t)v8269;
	*(i8*)(intptr_t)(ws+3632) = v8270;
	i8 v8271 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v8271)();

	return;

c01_077b:;

c01_0777:;

c01_0775:;

c01_076f:;

	i8 v8272 = (i8)(intptr_t)(ws+3416);
	i8 v8273 = *(i8*)(intptr_t)v8272;
	i8 v8274 = (0U+v8273)+(i8)(+24);
	i8 v8275 = *(i8*)(intptr_t)v8274;
	i8 v8276 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v8276 = v8275;

	i8 v8277 = (i8)(intptr_t)(ws+3416);
	i8 v8278 = *(i8*)(intptr_t)v8277;
	*(i8*)(intptr_t)(ws+3704) = v8278;
	i8 v8279 = (i8)(intptr_t)(f168_NodeWidth);

	((void(*)(void))(intptr_t)v8279)();

	i1 v8280 = *(i1*)(intptr_t)(ws+3712);
	i8 v8281 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v8281 = v8280;

	i8 v8282 = (i8)(intptr_t)(ws+3440);
	i1 v8283 = *(i1*)(intptr_t)v8282;
	*(i1*)(intptr_t)(ws+3512) = v8283;
	i8 v8284 = (i8)(intptr_t)(ws+3456);
	i1 v8285 = *(i1*)(intptr_t)v8284;
	*(i1*)(intptr_t)(ws+3513) = v8285;
	i8 v8286 = (i8)(intptr_t)(ws+3416);
	i8 v8287 = *(i8*)(intptr_t)v8286;
	*(i8*)(intptr_t)(ws+3520) = v8287;
	i8 v8288 = (i8)(intptr_t)(ws+3424);
	i8 v8289 = *(i8*)(intptr_t)v8288;
	*(i8*)(intptr_t)(ws+3528) = v8289;
	i8 v8290 = (i8)(intptr_t)(f176_MidC2Op);

	((void(*)(void))(intptr_t)v8290)();

	i8 v8291 = *(i8*)(intptr_t)(ws+3536);
	i8 v8292 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v8292 = v8291;

	i8 v8293 = (i8)(intptr_t)(ws+3464);
	i8 v8294 = *(i8*)(intptr_t)v8293;
	i8 v8295 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v8295 = v8294;

	i8 v8296 = (i8)(intptr_t)(ws+3448);
	i8 v8297 = *(i8*)(intptr_t)v8296;
	i8 v8298 = (i8)(intptr_t)(ws+3432);
	i8 v8299 = *(i8*)(intptr_t)v8298;
	i8 v8300 = (0U+v8299)+(i8)(+24);
	*(i8*)(intptr_t)v8300 = v8297;

}
const i1 c01_s0121[] = { 0x6e,0x6f,0x64,0x65,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f77_SimpleError(void);

// PushNode workspace at ws+3680 length ws+8
void f61_PushNode(void) {

	i8 v8301 = (i8)(intptr_t)(ws+3680);
	i8 v8302 = *(i8*)(intptr_t)v8301;
	i8 v8303 = (i8)+0;
	if (v8302==v8303) goto c01_0780; else goto c01_077f;

c01_077f:;

	i8 v8304 = (i8)(intptr_t)(ws+240);
	i8 v8305 = *(i8*)(intptr_t)v8304;
	i8 v8306 = (i8)(intptr_t)(ws+240);
	if (v8305==v8306) goto c01_0784; else goto c01_0785;

c01_0784:;

	i8 v8307 = (i8)(intptr_t)c01_s0121;
	*(i8*)(intptr_t)(ws+3704) = v8307;
	i8 v8308 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8308)();

c01_0785:;

c01_0781:;

	i8 v8309 = (i8)(intptr_t)(ws+3680);
	i8 v8310 = *(i8*)(intptr_t)v8309;
	i8 v8311 = (i8)(intptr_t)(ws+240);
	i8 v8312 = *(i8*)(intptr_t)v8311;
	*(i8*)(intptr_t)v8312 = v8310;

	i8 v8313 = (i8)(intptr_t)(ws+240);
	i8 v8314 = *(i8*)(intptr_t)v8313;
	i8 v8315 = (0U+v8314)+(i8)(+8);
	i8 v8316 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v8316 = v8315;

c01_0780:;

c01_077c:;

}

// PopNode workspace at ws+3680 length ws+8
void f62_PopNode(void) {

	i8 v8317 = (i8)(intptr_t)(ws+240);
	i8 v8318 = *(i8*)(intptr_t)v8317;
	i8 v8319 = (0U+v8318)+(i8)(-8);
	i8 v8320 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v8320 = v8319;

	i8 v8321 = (i8)(intptr_t)(ws+240);
	i8 v8322 = *(i8*)(intptr_t)v8321;
	i8 v8323 = *(i8*)(intptr_t)v8322;
	i8 v8324 = (i8)(intptr_t)(ws+3680);
	*(i8*)(intptr_t)v8324 = v8323;

}
	void f62_PopNode(void);
	void f61_PushNode(void);
	void f61_PushNode(void);

// NextNode workspace at ws+3664 length ws+16
void f63_NextNode(void) {

	i8 v8325 = (i8)(intptr_t)(f62_PopNode);

	((void(*)(void))(intptr_t)v8325)();

	i8 v8326 = *(i8*)(intptr_t)(ws+3680);
	i8 v8327 = (i8)(intptr_t)(ws+3672);
	*(i8*)(intptr_t)v8327 = v8326;

	i8 v8328 = (i8)(intptr_t)(ws+3672);
	i8 v8329 = *(i8*)(intptr_t)v8328;
	i8 v8330 = (i8)(intptr_t)(ws+3664);
	*(i8*)(intptr_t)v8330 = v8329;

	i8 v8331 = (i8)(intptr_t)(ws+3664);
	i8 v8332 = *(i8*)(intptr_t)v8331;
	i8 v8333 = (i8)+0;
	if (v8332==v8333) goto c01_078a; else goto c01_0789;

c01_0789:;

	i8 v8334 = (i8)(intptr_t)(ws+3664);
	i8 v8335 = *(i8*)(intptr_t)v8334;
	i8 v8336 = (0U+v8335)+(i8)(+32);
	i8 v8337 = *(i8*)(intptr_t)v8336;
	*(i8*)(intptr_t)(ws+3680) = v8337;
	i8 v8338 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8338)();

	i8 v8339 = (i8)(intptr_t)(ws+3664);
	i8 v8340 = *(i8*)(intptr_t)v8339;
	i8 v8341 = (0U+v8340)+(i8)(+40);
	i8 v8342 = *(i8*)(intptr_t)v8341;
	*(i8*)(intptr_t)(ws+3680) = v8342;
	i8 v8343 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8343)();

c01_078a:;

c01_0786:;

}
	void f61_PushNode(void);
	void f63_NextNode(void);
	void f167_FreeNode(void);

// Discard workspace at ws+3632 length ws+32
void f64_Discard(void) {

	i8 v8344 = (i8)(intptr_t)(ws+240);
	i8 v8345 = *(i8*)(intptr_t)v8344;
	i8 v8346 = (i8)(intptr_t)(ws+3640);
	*(i8*)(intptr_t)v8346 = v8345;

	i8 v8347 = (i8)(intptr_t)(ws+3632);
	i8 v8348 = *(i8*)(intptr_t)v8347;
	*(i8*)(intptr_t)(ws+3680) = v8348;
	i8 v8349 = (i8)(intptr_t)(f61_PushNode);

	((void(*)(void))(intptr_t)v8349)();

c01_078b:;

	i8 v8350 = (i8)(intptr_t)(ws+240);
	i8 v8351 = *(i8*)(intptr_t)v8350;
	i8 v8352 = (i8)(intptr_t)(ws+3640);
	i8 v8353 = *(i8*)(intptr_t)v8352;
	if (v8351==v8353) goto c01_0790; else goto c01_078f;

c01_078f:;

	i8 v8354 = (i8)(intptr_t)(f63_NextNode);

	((void(*)(void))(intptr_t)v8354)();

	i8 v8355 = *(i8*)(intptr_t)(ws+3664);
	i8 v8356 = (i8)(intptr_t)(ws+3648);
	*(i8*)(intptr_t)v8356 = v8355;

	i8 v8357 = (i8)(intptr_t)(ws+3648);
	i8 v8358 = *(i8*)(intptr_t)v8357;
	i8 v8359 = (i8)(intptr_t)(ws+3656);
	*(i8*)(intptr_t)v8359 = v8358;

	i8 v8360 = (i8)(intptr_t)(ws+3656);
	i8 v8361 = *(i8*)(intptr_t)v8360;
	*(i8*)(intptr_t)(ws+3664) = v8361;
	i8 v8362 = (i8)(intptr_t)(f167_FreeNode);

	((void(*)(void))(intptr_t)v8362)();

	goto c01_078b;

c01_0790:;

}
	void f70_InternalAlloc(void);
	void f240_AllocLabel(void);
	void f240_AllocLabel(void);

// BeginNormalLoop workspace at ws+3416 length ws+20
void f292_BeginNormalLoop(void) {

	i8 v8363 = (i8)+8;
	*(i8*)(intptr_t)(ws+3680) = v8363;
	i8 v8364 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v8364)();

	i8 v8365 = *(i8*)(intptr_t)(ws+3688);
	i8 v8366 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v8366 = v8365;

	i8 v8367 = (i8)(intptr_t)(ws+3424);
	i8 v8368 = *(i8*)(intptr_t)v8367;
	i8 v8369 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8369 = v8368;

	i8 v8370 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v8370)();

	i2 v8371 = *(i2*)(intptr_t)(ws+3488);
	i8 v8372 = (i8)(intptr_t)(ws+3432);
	*(i2*)(intptr_t)v8372 = v8371;

	i8 v8373 = (i8)(intptr_t)(ws+3432);
	i2 v8374 = *(i2*)(intptr_t)v8373;
	i8 v8375 = (i8)(intptr_t)(ws+3416);
	i8 v8376 = *(i8*)(intptr_t)v8375;
	*(i2*)(intptr_t)v8376 = v8374;

	i8 v8377 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v8377)();

	i2 v8378 = *(i2*)(intptr_t)(ws+3488);
	i8 v8379 = (i8)(intptr_t)(ws+3434);
	*(i2*)(intptr_t)v8379 = v8378;

	i8 v8380 = (i8)(intptr_t)(ws+3434);
	i2 v8381 = *(i2*)(intptr_t)v8380;
	i8 v8382 = (i8)(intptr_t)(ws+3416);
	i8 v8383 = *(i8*)(intptr_t)v8382;
	i8 v8384 = (0U+v8383)+(i8)(+2);
	*(i2*)(intptr_t)v8384 = v8381;

	i8 v8385 = (i8)(intptr_t)(ws+68);
	i2 v8386 = *(i2*)(intptr_t)v8385;
	i8 v8387 = (i8)(intptr_t)(ws+3416);
	i8 v8388 = *(i8*)(intptr_t)v8387;
	i8 v8389 = (0U+v8388)+(i8)(+4);
	*(i2*)(intptr_t)v8389 = v8386;

	i8 v8390 = (i8)(intptr_t)(ws+70);
	i2 v8391 = *(i2*)(intptr_t)v8390;
	i8 v8392 = (i8)(intptr_t)(ws+3416);
	i8 v8393 = *(i8*)(intptr_t)v8392;
	i8 v8394 = (0U+v8393)+(i8)(+6);
	*(i2*)(intptr_t)v8394 = v8391;

	i8 v8395 = (i8)(intptr_t)(ws+3416);
	i8 v8396 = *(i8*)(intptr_t)v8395;
	i8 v8397 = (0U+v8396)+(i8)(+2);
	i2 v8398 = *(i2*)(intptr_t)v8397;
	i8 v8399 = (i8)(intptr_t)(ws+68);
	*(i2*)(intptr_t)v8399 = v8398;

	i8 v8400 = (i8)(intptr_t)(ws+3416);
	i8 v8401 = *(i8*)(intptr_t)v8400;
	i2 v8402 = *(i2*)(intptr_t)v8401;
	i8 v8403 = (i8)(intptr_t)(ws+70);
	*(i2*)(intptr_t)v8403 = v8402;

}
	void f128_MidJump(void);
	void f263_Generate(void);
	void f126_MidLabel(void);
	void f263_Generate(void);
	void f37_Free(void);

// TerminateNormalLoop workspace at ws+3400 length ws+24
void f293_TerminateNormalLoop(void) {

	i8 v8404 = (i8)(intptr_t)(ws+70);
	i2 v8405 = *(i2*)(intptr_t)v8404;
	*(i2*)(intptr_t)(ws+3432) = v8405;
	i8 v8406 = (i8)(intptr_t)(f128_MidJump);

	((void(*)(void))(intptr_t)v8406)();

	i8 v8407 = *(i8*)(intptr_t)(ws+3440);
	i8 v8408 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v8408 = v8407;

	i8 v8409 = (i8)(intptr_t)(ws+3408);
	i8 v8410 = *(i8*)(intptr_t)v8409;
	*(i8*)(intptr_t)(ws+3504) = v8410;
	i8 v8411 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v8411)();

	i8 v8412 = (i8)(intptr_t)(ws+68);
	i2 v8413 = *(i2*)(intptr_t)v8412;
	*(i2*)(intptr_t)(ws+3488) = v8413;
	i8 v8414 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v8414)();

	i8 v8415 = *(i8*)(intptr_t)(ws+3496);
	i8 v8416 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8416 = v8415;

	i8 v8417 = (i8)(intptr_t)(ws+3416);
	i8 v8418 = *(i8*)(intptr_t)v8417;
	*(i8*)(intptr_t)(ws+3504) = v8418;
	i8 v8419 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v8419)();

	i8 v8420 = (i8)(intptr_t)(ws+3400);
	i8 v8421 = *(i8*)(intptr_t)v8420;
	i8 v8422 = (0U+v8421)+(i8)(+4);
	i2 v8423 = *(i2*)(intptr_t)v8422;
	i8 v8424 = (i8)(intptr_t)(ws+68);
	*(i2*)(intptr_t)v8424 = v8423;

	i8 v8425 = (i8)(intptr_t)(ws+3400);
	i8 v8426 = *(i8*)(intptr_t)v8425;
	i8 v8427 = (0U+v8426)+(i8)(+6);
	i2 v8428 = *(i2*)(intptr_t)v8427;
	i8 v8429 = (i8)(intptr_t)(ws+70);
	*(i2*)(intptr_t)v8429 = v8428;

	i8 v8430 = (i8)(intptr_t)(ws+3400);
	i8 v8431 = *(i8*)(intptr_t)v8430;
	*(i8*)(intptr_t)(ws+3720) = v8431;
	i8 v8432 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8432)();

}

// Negate workspace at ws+3400 length ws+8
void f294_Negate(void) {

	i8 v8433 = (i8)(intptr_t)(ws+3400);
	i8 v8434 = *(i8*)(intptr_t)v8433;
	i8 v8435 = (0U+v8434)+(i8)(+6);
	i1 v8436 = *(i1*)(intptr_t)v8435;
	i1 v8437 = (0U+v8436)^(i1)(+1);
	i8 v8438 = (i8)(intptr_t)(ws+3400);
	i8 v8439 = *(i8*)(intptr_t)v8438;
	i8 v8440 = (0U+v8439)+(i8)(+6);
	*(i1*)(intptr_t)v8440 = v8437;

}
	void f282_CondSimple(void);
	void f240_AllocLabel(void);
	void f240_AllocLabel(void);
	void f168_NodeWidth(void);
	void f141_MidBeq(void);

// ConditionalEq workspace at ws+3408 length ws+56
void f295_ConditionalEq(void) {

	i8 v8441 = (i8)(intptr_t)(ws+3408);
	i8 v8442 = *(i8*)(intptr_t)v8441;
	*(i8*)(intptr_t)(ws+3488) = v8442;
	i8 v8443 = (i8)(intptr_t)(ws+3416);
	i8 v8444 = *(i8*)(intptr_t)v8443;
	*(i8*)(intptr_t)(ws+3496) = v8444;
	i8 v8445 = (i8)(intptr_t)(f282_CondSimple);

	((void(*)(void))(intptr_t)v8445)();

	i8 v8446 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v8446)();

	i2 v8447 = *(i2*)(intptr_t)(ws+3488);
	i8 v8448 = (i8)(intptr_t)(ws+3440);
	*(i2*)(intptr_t)v8448 = v8447;

	i8 v8449 = (i8)(intptr_t)(ws+3440);
	i2 v8450 = *(i2*)(intptr_t)v8449;
	i8 v8451 = (i8)(intptr_t)(ws+3442);
	*(i2*)(intptr_t)v8451 = v8450;

	i8 v8452 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v8452)();

	i2 v8453 = *(i2*)(intptr_t)(ws+3488);
	i8 v8454 = (i8)(intptr_t)(ws+3444);
	*(i2*)(intptr_t)v8454 = v8453;

	i8 v8455 = (i8)(intptr_t)(ws+3444);
	i2 v8456 = *(i2*)(intptr_t)v8455;
	i8 v8457 = (i8)(intptr_t)(ws+3446);
	*(i2*)(intptr_t)v8457 = v8456;

	i8 v8458 = (i8)(intptr_t)(ws+3408);
	i8 v8459 = *(i8*)(intptr_t)v8458;
	*(i8*)(intptr_t)(ws+3704) = v8459;
	i8 v8460 = (i8)(intptr_t)(f168_NodeWidth);

	((void(*)(void))(intptr_t)v8460)();

	i1 v8461 = *(i1*)(intptr_t)(ws+3712);
	i8 v8462 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v8462 = v8461;

	i8 v8463 = (i8)(intptr_t)(ws+3448);
	i1 v8464 = *(i1*)(intptr_t)v8463;
	i8 v8465 = (i8)(intptr_t)(ws+3449);
	*(i1*)(intptr_t)v8465 = v8464;

	i8 v8466 = (i8)(intptr_t)(ws+3449);
	i1 v8467 = *(i1*)(intptr_t)v8466;
	*(i1*)(intptr_t)(ws+3488) = v8467;
	i8 v8468 = (i8)(intptr_t)(ws+3408);
	i8 v8469 = *(i8*)(intptr_t)v8468;
	*(i8*)(intptr_t)(ws+3496) = v8469;
	i8 v8470 = (i8)(intptr_t)(ws+3416);
	i8 v8471 = *(i8*)(intptr_t)v8470;
	*(i8*)(intptr_t)(ws+3504) = v8471;
	i8 v8472 = (i8)(intptr_t)(ws+3442);
	i2 v8473 = *(i2*)(intptr_t)v8472;
	*(i2*)(intptr_t)(ws+3512) = v8473;
	i8 v8474 = (i8)(intptr_t)(ws+3446);
	i2 v8475 = *(i2*)(intptr_t)v8474;
	*(i2*)(intptr_t)(ws+3514) = v8475;
	i2 v8476 = (i2)+0;
	*(i2*)(intptr_t)(ws+3516) = v8476;
	i8 v8477 = (i8)(intptr_t)(ws+3424);
	i1 v8478 = *(i1*)(intptr_t)v8477;
	*(i1*)(intptr_t)(ws+3518) = v8478;
	i8 v8479 = (i8)(intptr_t)(f141_MidBeq);

	((void(*)(void))(intptr_t)v8479)();

	i8 v8480 = *(i8*)(intptr_t)(ws+3520);
	i8 v8481 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8481 = v8480;

	i8 v8482 = (i8)(intptr_t)(ws+3456);
	i8 v8483 = *(i8*)(intptr_t)v8482;
	i8 v8484 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v8484 = v8483;

}
	void f282_CondSimple(void);
	void f240_AllocLabel(void);
	void f240_AllocLabel(void);
	void f168_NodeWidth(void);
	void f141_MidBeq(void);
	void f233_IsSNum(void);
	void f142_MidBlts(void);
	void f143_MidBltu(void);

// ConditionalLt workspace at ws+3408 length ws+80
void f296_ConditionalLt(void) {

	i8 v8485 = (i8)(intptr_t)(ws+3408);
	i8 v8486 = *(i8*)(intptr_t)v8485;
	*(i8*)(intptr_t)(ws+3488) = v8486;
	i8 v8487 = (i8)(intptr_t)(ws+3416);
	i8 v8488 = *(i8*)(intptr_t)v8487;
	*(i8*)(intptr_t)(ws+3496) = v8488;
	i8 v8489 = (i8)(intptr_t)(f282_CondSimple);

	((void(*)(void))(intptr_t)v8489)();

	i8 v8490 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v8490)();

	i2 v8491 = *(i2*)(intptr_t)(ws+3488);
	i8 v8492 = (i8)(intptr_t)(ws+3440);
	*(i2*)(intptr_t)v8492 = v8491;

	i8 v8493 = (i8)(intptr_t)(ws+3440);
	i2 v8494 = *(i2*)(intptr_t)v8493;
	i8 v8495 = (i8)(intptr_t)(ws+3442);
	*(i2*)(intptr_t)v8495 = v8494;

	i8 v8496 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v8496)();

	i2 v8497 = *(i2*)(intptr_t)(ws+3488);
	i8 v8498 = (i8)(intptr_t)(ws+3444);
	*(i2*)(intptr_t)v8498 = v8497;

	i8 v8499 = (i8)(intptr_t)(ws+3444);
	i2 v8500 = *(i2*)(intptr_t)v8499;
	i8 v8501 = (i8)(intptr_t)(ws+3446);
	*(i2*)(intptr_t)v8501 = v8500;

	i8 v8502 = (i8)(intptr_t)(ws+3408);
	i8 v8503 = *(i8*)(intptr_t)v8502;
	*(i8*)(intptr_t)(ws+3704) = v8503;
	i8 v8504 = (i8)(intptr_t)(f168_NodeWidth);

	((void(*)(void))(intptr_t)v8504)();

	i1 v8505 = *(i1*)(intptr_t)(ws+3712);
	i8 v8506 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v8506 = v8505;

	i8 v8507 = (i8)(intptr_t)(ws+3448);
	i1 v8508 = *(i1*)(intptr_t)v8507;
	i8 v8509 = (i8)(intptr_t)(ws+3449);
	*(i1*)(intptr_t)v8509 = v8508;

	i8 v8510 = (i8)(intptr_t)(ws+3408);
	i8 v8511 = *(i8*)(intptr_t)v8510;
	i8 v8512 = (0U+v8511)+(i8)(+24);
	i8 v8513 = *(i8*)(intptr_t)v8512;
	i8 v8514 = (i8)+0;
	if (v8513==v8514) goto c01_0794; else goto c01_0795;

c01_0794:;

	i8 v8515 = (i8)(intptr_t)(ws+3408);
	i8 v8516 = *(i8*)(intptr_t)v8515;
	i4 v8517 = *(i4*)(intptr_t)v8516;
	i8 v8518 = (i8)(intptr_t)(ws+3416);
	i8 v8519 = *(i8*)(intptr_t)v8518;
	i4 v8520 = *(i4*)(intptr_t)v8519;
	if ((s4)v8517<(s4)v8520) goto c01_0799; else goto c01_079a;

c01_0799:;

	i4 v8521 = (i4)+1;
	i8 v8522 = (i8)(intptr_t)(ws+3408);
	i8 v8523 = *(i8*)(intptr_t)v8522;
	*(i4*)(intptr_t)v8523 = v8521;

	goto c01_0796;

c01_079a:;

	i4 v8524 = (i4)+0;
	i8 v8525 = (i8)(intptr_t)(ws+3408);
	i8 v8526 = *(i8*)(intptr_t)v8525;
	*(i4*)(intptr_t)v8526 = v8524;

c01_0796:;

	i4 v8527 = (i4)+1;
	i8 v8528 = (i8)(intptr_t)(ws+3416);
	i8 v8529 = *(i8*)(intptr_t)v8528;
	*(i4*)(intptr_t)v8529 = v8527;

	i1 v8530 = (i1)+0;
	*(i1*)(intptr_t)(ws+3488) = v8530;
	i8 v8531 = (i8)(intptr_t)(ws+3408);
	i8 v8532 = *(i8*)(intptr_t)v8531;
	*(i8*)(intptr_t)(ws+3496) = v8532;
	i8 v8533 = (i8)(intptr_t)(ws+3416);
	i8 v8534 = *(i8*)(intptr_t)v8533;
	*(i8*)(intptr_t)(ws+3504) = v8534;
	i8 v8535 = (i8)(intptr_t)(ws+3442);
	i2 v8536 = *(i2*)(intptr_t)v8535;
	*(i2*)(intptr_t)(ws+3512) = v8536;
	i8 v8537 = (i8)(intptr_t)(ws+3446);
	i2 v8538 = *(i2*)(intptr_t)v8537;
	*(i2*)(intptr_t)(ws+3514) = v8538;
	i2 v8539 = (i2)+0;
	*(i2*)(intptr_t)(ws+3516) = v8539;
	i8 v8540 = (i8)(intptr_t)(ws+3424);
	i1 v8541 = *(i1*)(intptr_t)v8540;
	*(i1*)(intptr_t)(ws+3518) = v8541;
	i8 v8542 = (i8)(intptr_t)(f141_MidBeq);

	((void(*)(void))(intptr_t)v8542)();

	i8 v8543 = *(i8*)(intptr_t)(ws+3520);
	i8 v8544 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v8544 = v8543;

	i8 v8545 = (i8)(intptr_t)(ws+3456);
	i8 v8546 = *(i8*)(intptr_t)v8545;
	i8 v8547 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v8547 = v8546;

	goto c01_0791;

c01_0795:;

	i8 v8548 = (i8)(intptr_t)(ws+3408);
	i8 v8549 = *(i8*)(intptr_t)v8548;
	i8 v8550 = (0U+v8549)+(i8)(+24);
	i8 v8551 = *(i8*)(intptr_t)v8550;
	*(i8*)(intptr_t)(ws+3488) = v8551;
	i8 v8552 = (i8)(intptr_t)(f233_IsSNum);

	((void(*)(void))(intptr_t)v8552)();

	i1 v8553 = *(i1*)(intptr_t)(ws+3496);
	i8 v8554 = (i8)(intptr_t)(ws+3464);
	*(i1*)(intptr_t)v8554 = v8553;

	i8 v8555 = (i8)(intptr_t)(ws+3464);
	i1 v8556 = *(i1*)(intptr_t)v8555;
	i1 v8557 = (i1)+0;
	if (v8556==v8557) goto c01_079e; else goto c01_079d;

c01_079d:;

	i8 v8558 = (i8)(intptr_t)(ws+3449);
	i1 v8559 = *(i1*)(intptr_t)v8558;
	*(i1*)(intptr_t)(ws+3488) = v8559;
	i8 v8560 = (i8)(intptr_t)(ws+3408);
	i8 v8561 = *(i8*)(intptr_t)v8560;
	*(i8*)(intptr_t)(ws+3496) = v8561;
	i8 v8562 = (i8)(intptr_t)(ws+3416);
	i8 v8563 = *(i8*)(intptr_t)v8562;
	*(i8*)(intptr_t)(ws+3504) = v8563;
	i8 v8564 = (i8)(intptr_t)(ws+3442);
	i2 v8565 = *(i2*)(intptr_t)v8564;
	*(i2*)(intptr_t)(ws+3512) = v8565;
	i8 v8566 = (i8)(intptr_t)(ws+3446);
	i2 v8567 = *(i2*)(intptr_t)v8566;
	*(i2*)(intptr_t)(ws+3514) = v8567;
	i2 v8568 = (i2)+0;
	*(i2*)(intptr_t)(ws+3516) = v8568;
	i8 v8569 = (i8)(intptr_t)(ws+3424);
	i1 v8570 = *(i1*)(intptr_t)v8569;
	*(i1*)(intptr_t)(ws+3518) = v8570;
	i8 v8571 = (i8)(intptr_t)(f142_MidBlts);

	((void(*)(void))(intptr_t)v8571)();

	i8 v8572 = *(i8*)(intptr_t)(ws+3520);
	i8 v8573 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8573 = v8572;

	i8 v8574 = (i8)(intptr_t)(ws+3472);
	i8 v8575 = *(i8*)(intptr_t)v8574;
	i8 v8576 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v8576 = v8575;

	goto c01_0791;

c01_079e:;

	i8 v8577 = (i8)(intptr_t)(ws+3449);
	i1 v8578 = *(i1*)(intptr_t)v8577;
	*(i1*)(intptr_t)(ws+3488) = v8578;
	i8 v8579 = (i8)(intptr_t)(ws+3408);
	i8 v8580 = *(i8*)(intptr_t)v8579;
	*(i8*)(intptr_t)(ws+3496) = v8580;
	i8 v8581 = (i8)(intptr_t)(ws+3416);
	i8 v8582 = *(i8*)(intptr_t)v8581;
	*(i8*)(intptr_t)(ws+3504) = v8582;
	i8 v8583 = (i8)(intptr_t)(ws+3442);
	i2 v8584 = *(i2*)(intptr_t)v8583;
	*(i2*)(intptr_t)(ws+3512) = v8584;
	i8 v8585 = (i8)(intptr_t)(ws+3446);
	i2 v8586 = *(i2*)(intptr_t)v8585;
	*(i2*)(intptr_t)(ws+3514) = v8586;
	i2 v8587 = (i2)+0;
	*(i2*)(intptr_t)(ws+3516) = v8587;
	i8 v8588 = (i8)(intptr_t)(ws+3424);
	i1 v8589 = *(i1*)(intptr_t)v8588;
	*(i1*)(intptr_t)(ws+3518) = v8589;
	i8 v8590 = (i8)(intptr_t)(f143_MidBltu);

	((void(*)(void))(intptr_t)v8590)();

	i8 v8591 = *(i8*)(intptr_t)(ws+3520);
	i8 v8592 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8592 = v8591;

	i8 v8593 = (i8)(intptr_t)(ws+3480);
	i8 v8594 = *(i8*)(intptr_t)v8593;
	i8 v8595 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v8595 = v8594;

c01_0791:;

}
const i1 c01_s0122[] = { 0x40,0x6e,0x65,0x78,0x74,0x20,0x61,0x6e,0x64,0x20,0x40,0x70,0x72,0x65,0x76,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x20,0x6f,0x6e,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);

// parser_i_bad_next_prev workspace at ws+3424 length ws+0
void f297_parser_i_bad_next_prev(void) {

	i8 v8596 = (i8)(intptr_t)c01_s0122;
	*(i8*)(intptr_t)(ws+3704) = v8596;
	i8 v8597 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8597)();

}
const i1 c01_s0123[] = { 0x6f,0x6e,0x6c,0x79,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x20,0x76,0x61,0x6c,0x75,0x65,0x73,0x20,0x61,0x72,0x65,0x20,0x61,0x6c,0x6c,0x6f,0x77,0x65,0x64,0x20,0x68,0x65,0x72,0x65,0 };
	void f77_SimpleError(void);

// parser_i_constant_error workspace at ws+3464 length ws+0
void f298_parser_i_constant_error(void) {

	i8 v8598 = (i8)(intptr_t)c01_s0123;
	*(i8*)(intptr_t)(ws+3704) = v8598;
	i8 v8599 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8599)();

}
	void f75_StartError(void);
const i1 c01_s0124[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0125[] = { 0x20,0x74,0x61,0x6b,0x65,0x73,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
const i1 c01_s0126[] = { 0x20,0x62,0x75,0x74,0x20,0x77,0x61,0x73,0x20,0x67,0x69,0x76,0x65,0x6e,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
	void f76_EndError(void);

// i_check_sub_call_args workspace at ws+3504 length ws+8
void f299_i_check_sub_call_args(void) {

	i8 v8600 = (i8)(intptr_t)(ws+96);
	i8 v8601 = *(i8*)(intptr_t)v8600;
	i8 v8602 = (0U+v8601)+(i8)(+8);
	i8 v8603 = *(i8*)(intptr_t)v8602;
	i8 v8604 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v8604 = v8603;

	i8 v8605 = (i8)(intptr_t)(ws+96);
	i8 v8606 = *(i8*)(intptr_t)v8605;
	i8 v8607 = (0U+v8606)+(i8)(+40);
	i1 v8608 = *(i1*)(intptr_t)v8607;
	i8 v8609 = (i8)(intptr_t)(ws+3504);
	i8 v8610 = *(i8*)(intptr_t)v8609;
	i8 v8611 = (0U+v8610)+(i8)(+80);
	i1 v8612 = *(i1*)(intptr_t)v8611;
	if (v8608==v8612) goto c01_07a3; else goto c01_07a2;

c01_07a2:;

	i8 v8613 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8613)();

	i8 v8614 = (i8)(intptr_t)c01_s0124;
	*(i8*)(intptr_t)(ws+3752) = v8614;
	i8 v8615 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8615)();

	i8 v8616 = (i8)(intptr_t)(ws+3504);
	i8 v8617 = *(i8*)(intptr_t)v8616;
	i8 v8618 = *(i8*)(intptr_t)v8617;
	i8 v8619 = (0U+v8618)+(i8)(+8);
	i8 v8620 = *(i8*)(intptr_t)v8619;
	*(i8*)(intptr_t)(ws+3752) = v8620;
	i8 v8621 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8621)();

	i8 v8622 = (i8)(intptr_t)c01_s0125;
	*(i8*)(intptr_t)(ws+3752) = v8622;
	i8 v8623 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8623)();

	i8 v8624 = (i8)(intptr_t)(ws+3504);
	i8 v8625 = *(i8*)(intptr_t)v8624;
	i8 v8626 = (0U+v8625)+(i8)(+80);
	i1 v8627 = *(i1*)(intptr_t)v8626;
	*(i1*)(intptr_t)(ws+3512) = v8627;
	i8 v8628 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v8628)();

	i8 v8629 = (i8)(intptr_t)c01_s0126;
	*(i8*)(intptr_t)(ws+3752) = v8629;
	i8 v8630 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8630)();

	i8 v8631 = (i8)(intptr_t)(ws+96);
	i8 v8632 = *(i8*)(intptr_t)v8631;
	i8 v8633 = (0U+v8632)+(i8)(+40);
	i1 v8634 = *(i1*)(intptr_t)v8633;
	*(i1*)(intptr_t)(ws+3512) = v8634;
	i8 v8635 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v8635)();

	i8 v8636 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8636)();

c01_07a3:;

c01_079f:;

}
	void f205_EmitterReferenceSubroutine(void);
	void f37_Free(void);

// i_end_call workspace at ws+3504 length ws+8
void f300_i_end_call(void) {

	i8 v8637 = (i8)(intptr_t)(ws+56);
	i8 v8638 = *(i8*)(intptr_t)v8637;
	*(i8*)(intptr_t)(ws+3512) = v8638;
	i8 v8639 = (i8)(intptr_t)(ws+96);
	i8 v8640 = *(i8*)(intptr_t)v8639;
	i8 v8641 = (0U+v8640)+(i8)(+8);
	i8 v8642 = *(i8*)(intptr_t)v8641;
	*(i8*)(intptr_t)(ws+3520) = v8642;
	i8 v8643 = (i8)(intptr_t)(f205_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v8643)();

	i8 v8644 = (i8)(intptr_t)(ws+96);
	i8 v8645 = *(i8*)(intptr_t)v8644;
	i8 v8646 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v8646 = v8645;

	i8 v8647 = (i8)(intptr_t)(ws+3504);
	i8 v8648 = *(i8*)(intptr_t)v8647;
	i8 v8649 = (0U+v8648)+(i8)(+16);
	i8 v8650 = *(i8*)(intptr_t)v8649;
	i8 v8651 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v8651 = v8650;

	i8 v8652 = (i8)(intptr_t)(ws+3504);
	i8 v8653 = *(i8*)(intptr_t)v8652;
	*(i8*)(intptr_t)(ws+3720) = v8653;
	i8 v8654 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8654)();

}
	void f75_StartError(void);
const i1 c01_s0127[] = { 0x61,0x74,0x74,0x65,0x6d,0x70,0x74,0x20,0x74,0x6f,0x20,0x72,0x65,0x64,0x65,0x66,0x69,0x6e,0x65,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// SymbolRedeclarationError workspace at ws+3408 length ws+0
void f301_SymbolRedeclarationError(void) {

	i8 v8655 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8655)();

	i8 v8656 = (i8)(intptr_t)c01_s0127;
	*(i8*)(intptr_t)(ws+3752) = v8656;
	i8 v8657 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8657)();

	i8 v8658 = (i8)(intptr_t)(ws+88);
	i8 v8659 = *(i8*)(intptr_t)v8658;
	i8 v8660 = (0U+v8659)+(i8)(+32);
	i8 v8661 = *(i8*)(intptr_t)v8660;
	i8 v8662 = (0U+v8661)+(i8)(+8);
	i8 v8663 = *(i8*)(intptr_t)v8662;
	*(i8*)(intptr_t)(ws+3752) = v8663;
	i8 v8664 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8664)();

	i8 v8665 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8665)();

}
	void f75_StartError(void);
const i1 c01_s0128[] = { 0x77,0x72,0x6f,0x6e,0x67,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x20,0x6f,0x66,0x20,0x65,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x73,0x20,0x69,0x6e,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x66,0x6f,0x72,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// WrongNumberOfElementsError workspace at ws+3480 length ws+0
void f302_WrongNumberOfElementsError(void) {

	i8 v8666 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8666)();

	i8 v8667 = (i8)(intptr_t)c01_s0128;
	*(i8*)(intptr_t)(ws+3752) = v8667;
	i8 v8668 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8668)();

	i8 v8669 = (i8)(intptr_t)(ws+88);
	i8 v8670 = *(i8*)(intptr_t)v8669;
	i8 v8671 = (0U+v8670)+(i8)(+32);
	i8 v8672 = *(i8*)(intptr_t)v8671;
	i8 v8673 = (0U+v8672)+(i8)(+8);
	i8 v8674 = *(i8*)(intptr_t)v8673;
	*(i8*)(intptr_t)(ws+3752) = v8674;
	i8 v8675 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8675)();

	i8 v8676 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8676)();

}
	void f230_IsArray(void);
	void f243_ArchAlignUp(void);
	void f245_ArchGuessIntType(void);
	void f302_WrongNumberOfElementsError(void);
	void f302_WrongNumberOfElementsError(void);

// CheckEndOfInitialiser workspace at ws+3408 length ws+16
void f303_CheckEndOfInitialiser(void) {

	i8 v8677 = (i8)(intptr_t)(ws+88);
	i8 v8678 = *(i8*)(intptr_t)v8677;
	*(i8*)(intptr_t)(ws+3512) = v8678;
	i8 v8679 = (i8)(intptr_t)(f230_IsArray);

	((void(*)(void))(intptr_t)v8679)();

	i1 v8680 = *(i1*)(intptr_t)(ws+3520);
	i8 v8681 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v8681 = v8680;

	i8 v8682 = (i8)(intptr_t)(ws+3408);
	i1 v8683 = *(i1*)(intptr_t)v8682;
	i1 v8684 = (i1)+0;
	if (v8683==v8684) goto c01_07a8; else goto c01_07a7;

c01_07a7:;

	i8 v8685 = (i8)(intptr_t)(ws+88);
	i8 v8686 = *(i8*)(intptr_t)v8685;
	i8 v8687 = *(i8*)(intptr_t)v8686;
	i8 v8688 = (0U+v8687)+(i8)(+50);
	i2 v8689 = *(i2*)(intptr_t)v8688;
	i8 v8690 = (i8)(intptr_t)(ws+3410);
	*(i2*)(intptr_t)v8690 = v8689;

	i8 v8691 = (i8)(intptr_t)(ws+1576);
	i2 v8692 = *(i2*)(intptr_t)v8691;
	*(i2*)(intptr_t)(ws+3576) = v8692;
	i8 v8693 = (i8)(intptr_t)(ws+88);
	i8 v8694 = *(i8*)(intptr_t)v8693;
	i8 v8695 = *(i8*)(intptr_t)v8694;
	i8 v8696 = (0U+v8695)+(i8)(+53);
	i1 v8697 = *(i1*)(intptr_t)v8696;
	*(i1*)(intptr_t)(ws+3578) = v8697;
	i8 v8698 = (i8)(intptr_t)(f243_ArchAlignUp);

	((void(*)(void))(intptr_t)v8698)();

	i2 v8699 = *(i2*)(intptr_t)(ws+3580);
	i8 v8700 = (i8)(intptr_t)(ws+3412);
	*(i2*)(intptr_t)v8700 = v8699;

	i8 v8701 = (i8)(intptr_t)(ws+3412);
	i2 v8702 = *(i2*)(intptr_t)v8701;
	i8 v8703 = (i8)(intptr_t)(ws+1576);
	*(i2*)(intptr_t)v8703 = v8702;

	i8 v8704 = (i8)(intptr_t)(ws+88);
	i8 v8705 = *(i8*)(intptr_t)v8704;
	i8 v8706 = (0U+v8705)+(i8)(+48);
	i2 v8707 = *(i2*)(intptr_t)v8706;
	i2 v8708 = (i2)+0;
	if (v8707==v8708) goto c01_07ac; else goto c01_07ad;

c01_07ac:;

	i8 v8709 = (i8)(intptr_t)(ws+1576);
	i2 v8710 = *(i2*)(intptr_t)v8709;
	i8 v8711 = (i8)(intptr_t)(ws+88);
	i8 v8712 = *(i8*)(intptr_t)v8711;
	i8 v8713 = (0U+v8712)+(i8)(+48);
	*(i2*)(intptr_t)v8713 = v8710;

	i8 v8714 = (i8)(intptr_t)(ws+1576);
	i2 v8715 = *(i2*)(intptr_t)v8714;
	i8 v8716 = (i8)(intptr_t)(ws+3410);
	i2 v8717 = *(i2*)(intptr_t)v8716;
	i2 v8718 = (0U+v8715)/v8717;
	i8 v8719 = (i8)(intptr_t)(ws+3414);
	*(i2*)(intptr_t)v8719 = v8718;

	i8 v8720 = (i8)(intptr_t)(ws+3414);
	i2 v8721 = *(i2*)(intptr_t)v8720;
	i8 v8722 = (i8)(intptr_t)(ws+88);
	i8 v8723 = *(i8*)(intptr_t)v8722;
	i8 v8724 = (0U+v8723)+(i8)(+8);
	*(i2*)(intptr_t)v8724 = v8721;

	i4 v8725 = (i4)+0;
	*(i4*)(intptr_t)(ws+3464) = v8725;
	i8 v8726 = (i8)(intptr_t)(ws+3414);
	i2 v8727 = *(i2*)(intptr_t)v8726;
	i2 v8728 = (0U+v8727)+(i2)(-1);
	i4 v8729 = v8728;
	*(i4*)(intptr_t)(ws+3468) = v8729;
	i8 v8730 = (i8)(intptr_t)(f245_ArchGuessIntType);

	((void(*)(void))(intptr_t)v8730)();

	i8 v8731 = *(i8*)(intptr_t)(ws+3472);
	i8 v8732 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v8732 = v8731;

	i8 v8733 = (i8)(intptr_t)(ws+3416);
	i8 v8734 = *(i8*)(intptr_t)v8733;
	i8 v8735 = (i8)(intptr_t)(ws+88);
	i8 v8736 = *(i8*)(intptr_t)v8735;
	i8 v8737 = (0U+v8736)+(i8)(+16);
	*(i8*)(intptr_t)v8737 = v8734;

c01_07ad:;

c01_07a9:;

	i8 v8738 = (i8)(intptr_t)(ws+1576);
	i2 v8739 = *(i2*)(intptr_t)v8738;
	i8 v8740 = (i8)(intptr_t)(ws+88);
	i8 v8741 = *(i8*)(intptr_t)v8740;
	i8 v8742 = (0U+v8741)+(i8)(+48);
	i2 v8743 = *(i2*)(intptr_t)v8742;
	if (v8739==v8743) goto c01_07b2; else goto c01_07b1;

c01_07b1:;

	i8 v8744 = (i8)(intptr_t)(f302_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8744)();

c01_07b2:;

c01_07ae:;

	goto c01_07a4;

c01_07a8:;

	i8 v8745 = (i8)(intptr_t)(ws+1568);
	i8 v8746 = *(i8*)(intptr_t)v8745;
	i8 v8747 = (i8)+0;
	if (v8746==v8747) goto c01_07b7; else goto c01_07b6;

c01_07b6:;

	i8 v8748 = (i8)(intptr_t)(f302_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8748)();

c01_07b7:;

c01_07b3:;

c01_07a4:;

}
	void f230_IsArray(void);

// GetInitedMember workspace at ws+3480 length ws+17
void f304_GetInitedMember(void) {

	i8 v8749 = (i8)+0;
	i8 v8750 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8750 = v8749;

	i8 v8751 = (i8)(intptr_t)(ws+88);
	i8 v8752 = *(i8*)(intptr_t)v8751;
	*(i8*)(intptr_t)(ws+3512) = v8752;
	i8 v8753 = (i8)(intptr_t)(f230_IsArray);

	((void(*)(void))(intptr_t)v8753)();

	i1 v8754 = *(i1*)(intptr_t)(ws+3520);
	i8 v8755 = (i8)(intptr_t)(ws+3496);
	*(i1*)(intptr_t)v8755 = v8754;

	i8 v8756 = (i8)(intptr_t)(ws+3496);
	i1 v8757 = *(i1*)(intptr_t)v8756;
	i1 v8758 = (i1)+0;
	if (v8757==v8758) goto c01_07bc; else goto c01_07bb;

c01_07bb:;

	i8 v8759 = (i8)(intptr_t)(ws+88);
	i8 v8760 = *(i8*)(intptr_t)v8759;
	i8 v8761 = *(i8*)(intptr_t)v8760;
	i8 v8762 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v8762 = v8761;

	goto c01_07b8;

c01_07bc:;

	i8 v8763 = (i8)(intptr_t)(ws+1568);
	i8 v8764 = *(i8*)(intptr_t)v8763;
	i8 v8765 = (i8)+0;
	if (v8764==v8765) goto c01_07c0; else goto c01_07c1;

c01_07c0:;

	i8 v8766 = (i8)+0;
	i8 v8767 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v8767 = v8766;

	return;

c01_07c1:;

c01_07bd:;

	i8 v8768 = (i8)(intptr_t)(ws+1568);
	i8 v8769 = *(i8*)(intptr_t)v8768;
	i8 v8770 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v8770 = v8769;

	i8 v8771 = (i8)(intptr_t)(ws+1568);
	i8 v8772 = *(i8*)(intptr_t)v8771;
	i8 v8773 = *(i8*)(intptr_t)v8772;
	i8 v8774 = *(i8*)(intptr_t)v8773;
	i8 v8775 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v8775 = v8774;

	i8 v8776 = (i8)(intptr_t)(ws+1568);
	i8 v8777 = *(i8*)(intptr_t)v8776;
	i8 v8778 = (0U+v8777)+(i8)(+24);
	i8 v8779 = *(i8*)(intptr_t)v8778;
	i8 v8780 = (i8)(intptr_t)(ws+1568);
	*(i8*)(intptr_t)v8780 = v8779;

c01_07b8:;

}
	void f243_ArchAlignUp(void);
const i1 c01_s0129[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x61,0x6c,0x69,0x67,0x6e,0x6d,0x65,0x6e,0x74,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
const i1 c01_s012a[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f111_MidInit(void);
	void f263_Generate(void);

// AlignTo workspace at ws+3480 length ws+16
void f305_AlignTo(void) {

	i8 v8781 = (i8)(intptr_t)(ws+1578);
	i2 v8782 = *(i2*)(intptr_t)v8781;
	*(i2*)(intptr_t)(ws+3576) = v8782;
	i8 v8783 = (i8)(intptr_t)(ws+3480);
	i1 v8784 = *(i1*)(intptr_t)v8783;
	*(i1*)(intptr_t)(ws+3578) = v8784;
	i8 v8785 = (i8)(intptr_t)(f243_ArchAlignUp);

	((void(*)(void))(intptr_t)v8785)();

	i2 v8786 = *(i2*)(intptr_t)(ws+3580);
	i8 v8787 = (i8)(intptr_t)(ws+3482);
	*(i2*)(intptr_t)v8787 = v8786;

	i8 v8788 = (i8)(intptr_t)(ws+3482);
	i2 v8789 = *(i2*)(intptr_t)v8788;
	i8 v8790 = (i8)(intptr_t)(ws+3484);
	*(i2*)(intptr_t)v8790 = v8789;

	i8 v8791 = (i8)(intptr_t)(ws+3484);
	i2 v8792 = *(i2*)(intptr_t)v8791;
	i8 v8793 = (i8)(intptr_t)(ws+1578);
	i2 v8794 = *(i2*)(intptr_t)v8793;
	if (v8792<v8794) goto c01_07c5; else goto c01_07c6;

c01_07c5:;

	i8 v8795 = (i8)(intptr_t)c01_s0129;
	*(i8*)(intptr_t)(ws+3704) = v8795;
	i8 v8796 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8796)();

c01_07c6:;

c01_07c2:;

c01_07c7:;

	i8 v8797 = (i8)(intptr_t)(ws+1578);
	i2 v8798 = *(i2*)(intptr_t)v8797;
	i8 v8799 = (i8)(intptr_t)(ws+3484);
	i2 v8800 = *(i2*)(intptr_t)v8799;
	if (v8798==v8800) goto c01_07cc; else goto c01_07cb;

c01_07cb:;

	i8 v8801 = (i8)(intptr_t)(ws+1576);
	i2 v8802 = *(i2*)(intptr_t)v8801;
	i2 v8803 = (i2)+65535;
	if (v8802==v8803) goto c01_07d0; else goto c01_07d1;

c01_07d0:;

	i8 v8804 = (i8)(intptr_t)c01_s012a;
	*(i8*)(intptr_t)(ws+3704) = v8804;
	i8 v8805 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8805)();

c01_07d1:;

c01_07cd:;

	i1 v8806 = (i1)+1;
	*(i1*)(intptr_t)(ws+3496) = v8806;
	i4 v8807 = (i4)+0;
	*(i4*)(intptr_t)(ws+3500) = v8807;
	i8 v8808 = (i8)(intptr_t)(f111_MidInit);

	((void(*)(void))(intptr_t)v8808)();

	i8 v8809 = *(i8*)(intptr_t)(ws+3504);
	i8 v8810 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v8810 = v8809;

	i8 v8811 = (i8)(intptr_t)(ws+3488);
	i8 v8812 = *(i8*)(intptr_t)v8811;
	*(i8*)(intptr_t)(ws+3504) = v8812;
	i8 v8813 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v8813)();

	i8 v8814 = (i8)(intptr_t)(ws+1576);
	i2 v8815 = *(i2*)(intptr_t)v8814;
	i2 v8816 = (0U+v8815)+(i2)(+1);
	i8 v8817 = (i8)(intptr_t)(ws+1576);
	*(i2*)(intptr_t)v8817 = v8816;

	i8 v8818 = (i8)(intptr_t)(ws+1578);
	i2 v8819 = *(i2*)(intptr_t)v8818;
	i2 v8820 = (0U+v8819)+(i2)(+1);
	i8 v8821 = (i8)(intptr_t)(ws+1578);
	*(i2*)(intptr_t)v8821 = v8820;

	goto c01_07c7;

c01_07cc:;

}
const i1 c01_s012b[] = { 0x6f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6f,0x72,0x64,0x65,0x72,0x20,0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x61,0x74,0x69,0x6f,0x6e,0 };
	void f77_SimpleError(void);

// CheckForOverlaps workspace at ws+3480 length ws+8
void f306_CheckForOverlaps(void) {

	i8 v8822 = (i8)(intptr_t)(ws+3480);
	i8 v8823 = *(i8*)(intptr_t)v8822;
	i8 v8824 = (i8)+0;
	if (v8823==v8824) goto c01_07d5; else goto c01_07d6;

c01_07d5:;

	return;

c01_07d6:;

c01_07d2:;

	i8 v8825 = (i8)(intptr_t)(ws+3480);
	i8 v8826 = *(i8*)(intptr_t)v8825;
	i8 v8827 = *(i8*)(intptr_t)v8826;
	i8 v8828 = (0U+v8827)+(i8)(+24);
	i2 v8829 = *(i2*)(intptr_t)v8828;
	i8 v8830 = (i8)(intptr_t)(ws+1576);
	i2 v8831 = *(i2*)(intptr_t)v8830;
	if (v8829<v8831) goto c01_07da; else goto c01_07db;

c01_07da:;

	i8 v8832 = (i8)(intptr_t)c01_s012b;
	*(i8*)(intptr_t)(ws+3704) = v8832;
	i8 v8833 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v8833)();

c01_07db:;

c01_07d7:;

}
	void f304_GetInitedMember(void);
	void f302_WrongNumberOfElementsError(void);
	void f305_AlignTo(void);
	void f306_CheckForOverlaps(void);

// GetInitedMemberChecked workspace at ws+3464 length ws+16
void f307_GetInitedMemberChecked(void) {

	i8 v8834 = (i8)(intptr_t)(f304_GetInitedMember);

	((void(*)(void))(intptr_t)v8834)();

	i8 v8835 = *(i8*)(intptr_t)(ws+3488);
	i8 v8836 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v8836 = v8835;

	i8 v8837 = *(i8*)(intptr_t)(ws+3480);
	i8 v8838 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v8838 = v8837;

	i8 v8839 = (i8)(intptr_t)(ws+3472);
	i8 v8840 = *(i8*)(intptr_t)v8839;
	i8 v8841 = (i8)+0;
	if (v8840==v8841) goto c01_07df; else goto c01_07e0;

c01_07df:;

	i8 v8842 = (i8)(intptr_t)(f302_WrongNumberOfElementsError);

	((void(*)(void))(intptr_t)v8842)();

c01_07e0:;

c01_07dc:;

	i8 v8843 = (i8)(intptr_t)(ws+3472);
	i8 v8844 = *(i8*)(intptr_t)v8843;
	i8 v8845 = (0U+v8844)+(i8)(+53);
	i1 v8846 = *(i1*)(intptr_t)v8845;
	*(i1*)(intptr_t)(ws+3480) = v8846;
	i8 v8847 = (i8)(intptr_t)(f305_AlignTo);

	((void(*)(void))(intptr_t)v8847)();

	i8 v8848 = (i8)(intptr_t)(ws+3464);
	i8 v8849 = *(i8*)(intptr_t)v8848;
	*(i8*)(intptr_t)(ws+3480) = v8849;
	i8 v8850 = (i8)(intptr_t)(f306_CheckForOverlaps);

	((void(*)(void))(intptr_t)v8850)();

}
static data f2___main_s07e1[] = {




	{ .i1 = { 0x18,0x02,0xad,0x01,0x02,0x02,0xd1,0x00}},




	{ .i1 = { 0x5b,0x00,0xc8,0x01,0x63,0x00,0x5d,0x00}},




	{ .i1 = { 0x52,0x02,0x39,0x00,0x55,0x00,0xa9,0x00}},




	{ .i1 = { 0x6f,0x00,0x40,0x01,0x2e,0x00,0xbc,0x00}},




	{ .i1 = { 0x08,0x00,0x1f,0x00,0x01,0x00,0x46,0x00}},




	{ .i1 = { 0x4b,0x00,0xdd,0x00,0xb4,0x01,0xb7,0x00}},




	{ .i1 = { 0xb6,0x00,0x52,0x00,0x91,0x01,0x2c,0x00}},




	{ .i1 = { 0x62,0x00,0x42,0x01,0x0a,0x02,0x73,0x00}},




	{ .i1 = { 0x7d,0x00,0x80,0x01,0x5a,0x01,0x9a,0x00}},




	{ .i1 = { 0x4a,0x00,0xcc,0x00,0x7d,0x00,0xc3,0x00}},




	{ .i1 = { 0x49,0x00,0x75,0x01,0xb0,0x00,0xb3,0x00}},




	{ .i1 = { 0x4d,0x00,0x5c,0x01,0xdc,0x00,0xdc,0x00}},




	{ .i1 = { 0x02,0x02,0x02,0x02,0x61,0x00,0x61,0x00}},




	{ .i1 = { 0xb1,0x00,0xdc,0x00,0x32,0x00,0x02,0x02}},




	{ .i1 = { 0x7d,0x00,0x61,0x00,0x41,0x02,0x25,0x02}},




	{ .i1 = { 0x23,0x00,0x21,0x00,0x20,0x00,0x9b,0x01}},




	{ .i1 = { 0xd0,0x00,0x16,0x00,0x5b,0x01,0xcb,0x00}},




	{ .i1 = { 0xd9,0x00,0x0f,0x00,0xda,0x00,0xdc,0x00}},




	{ .i1 = { 0x40,0x00,0x02,0x02,0x3b,0x01,0x61,0x00}},




	{ .i1 = { 0x2f,0x00,0x54,0x02,0x02,0x00,0x24,0x00}},




	{ .i1 = { 0x2a,0x00,0x31,0x00,0x94,0x00,0x94,0x00}},




	{ .i1 = { 0x02,0x00,0x2b,0x00,0x2d,0x00,0x3b,0x00}},




	{ .i1 = { 0xda,0x00,0x57,0x02,0xa5,0x00,0x86,0x00}},




	{ .i1 = { 0xb5,0x00,0x01,0x00,0x2f,0x00,0x4a,0x01}},




	{ .i1 = { 0xda,0x01,0x24,0x00,0x2a,0x00,0x31,0x00}},




	{ .i1 = { 0x95,0x00,0x95,0x00,0x02,0x00,0x2b,0x00}},




	{ .i1 = { 0x2d,0x00,0xc9,0x00,0xdc,0x00,0x46,0x00}},




	{ .i1 = { 0x02,0x02,0x96,0x00,0x61,0x00,0x27,0x00}},




	{ .i1 = { 0x29,0x00,0x1a,0x00,0x17,0x00,0x18,0x00}},




	{ .i1 = { 0x19,0x00,0x1c,0x00,0x1b,0x00,0x26,0x00}},




	{ .i1 = { 0x25,0x00,0x44,0x00,0x28,0x00,0x4b,0x01}},




	{ .i1 = { 0x09,0x00,0xa6,0x01,0x85,0x00,0xb2,0x00}},




	{ .i1 = { 0x0a,0x02,0x27,0x00,0x29,0x00,0x1a,0x00}},




	{ .i1 = { 0x17,0x00,0x18,0x00,0x19,0x00,0x1c,0x00}},




	{ .i1 = { 0x1b,0x00,0x26,0x00,0x25,0x00,0x44,0x00}},




	{ .i1 = { 0x28,0x00,0xdc,0x00,0x50,0x01,0x02,0x02}},




	{ .i1 = { 0x2e,0x00,0x61,0x00,0x30,0x00,0x1f,0x00}},




	{ .i1 = { 0x9d,0x00,0x1b,0x02,0x73,0x00,0x43,0x00}},




	{ .i1 = { 0x80,0x01,0xaf,0x01,0x9a,0x00,0x81,0x01}},




	{ .i1 = { 0xcf,0x00,0x2c,0x00,0xbd,0x00,0x86,0x00}},




	{ .i1 = { 0xae,0x01,0xab,0x01,0x7f,0x01,0x80,0x01}},




	{ .i1 = { 0x5a,0x01,0xdc,0x00,0x4a,0x00,0x02,0x02}},




	{ .i1 = { 0x80,0x01,0x61,0x00,0x49,0x00,0x75,0x01}},




	{ .i1 = { 0xb5,0x00,0xd5,0x00,0xdc,0x00,0x5c,0x01}},




	{ .i1 = { 0x02,0x02,0xb4,0x00,0x61,0x00,0xda,0x00}},




	{ .i1 = { 0x74,0x00,0x2e,0x00,0x0a,0x00,0x0c,0x00}},




	{ .i1 = { 0x1f,0x00,0x0d,0x00,0x0b,0x00,0x68,0x00}},




	{ .i1 = { 0x24,0x00,0x41,0x02,0x23,0x00,0x21,0x00}},




	{ .i1 = { 0x20,0x00,0xda,0x00,0x2c,0x00,0xdc,0x00}},




	{ .i1 = { 0x0a,0x02,0x02,0x02,0xd9,0x00,0x61,0x00}},




	{ .i1 = { 0x80,0x01,0x5a,0x01,0x24,0x00,0x4a,0x00}},




	{ .i1 = { 0xc7,0x00,0x1f,0x02,0x01,0x00,0x49,0x00}},




	{ .i1 = { 0x75,0x01,0x49,0x02,0x6a,0x00,0x4a,0x02}},




	{ .i1 = { 0x5c,0x01,0x89,0x01,0x01,0x00,0x30,0x00}},




	{ .i1 = { 0x1f,0x00,0x47,0x02,0x6d,0x00,0x05,0x00}},




	{ .i1 = { 0xa6,0x00,0xa5,0x00,0x7e,0x00,0x2e,0x00}},




	{ .i1 = { 0xaa,0x01,0x30,0x00,0x1f,0x00,0x23,0x00}},




	{ .i1 = { 0x21,0x00,0x20,0x00,0x44,0x00,0x28,0x00}},




	{ .i1 = { 0x80,0x01,0x5a,0x01,0x32,0x02,0xd9,0x00}},




	{ .i1 = { 0x2c,0x00,0xdc,0x00,0x04,0x00,0x02,0x02}},




	{ .i1 = { 0x75,0x01,0x61,0x00,0x80,0x01,0x5a,0x01}},




	{ .i1 = { 0x5c,0x01,0x4a,0x00,0x0f,0x00,0xc6,0x00}},




	{ .i1 = { 0xbe,0x00,0x49,0x00,0x75,0x01,0xa3,0x01}},




	{ .i1 = { 0x69,0x00,0x56,0x00,0x5c,0x01,0xc8,0x00}},




	{ .i1 = { 0x01,0x00,0x73,0x00,0xb8,0x00,0x2b,0x02}},




	{ .i1 = { 0x2e,0x00,0xe2,0x01,0x30,0x00,0x1f,0x00}},




	{ .i1 = { 0x3d,0x00,0xae,0x00,0x39,0x00,0x55,0x00}},




	{ .i1 = { 0x4a,0x02,0x23,0x00,0x21,0x00,0x20,0x00}},




	{ .i1 = { 0xdc,0x00,0x2c,0x00,0x02,0x02,0xb9,0x00}},




	{ .i1 = { 0x61,0x00,0xd9,0x00,0x65,0x00,0x80,0x01}},




	{ .i1 = { 0x5a,0x01,0xbc,0x00,0x4a,0x00,0x67,0x00}},




	{ .i1 = { 0xb8,0x00,0x2b,0x02,0x49,0x00,0x75,0x01}},




	{ .i1 = { 0x7c,0x01,0xb8,0x00,0x2b,0x02,0x5c,0x01}},




	{ .i1 = { 0x99,0x00,0x9c,0x00,0x0a,0x02,0xab,0x00}},




	{ .i1 = { 0x9b,0x00,0x2e,0x00,0x43,0x01,0x30,0x00}},




	{ .i1 = { 0x1f,0x00,0x2f,0x02,0xb6,0x00,0x85,0x00}},




	{ .i1 = { 0xac,0x00,0xaf,0x00,0x23,0x00,0x21,0x00}},




	{ .i1 = { 0x20,0x00,0x42,0x00,0x2c,0x00,0x0a,0x02}},




	{ .i1 = { 0x0a,0x02,0x80,0x01,0xd9,0x00,0x0a,0x02}},




	{ .i1 = { 0x80,0x01,0x5a,0x01,0xdc,0x00,0x4a,0x00}},




	{ .i1 = { 0x02,0x02,0x26,0x02,0x61,0x00,0x49,0x00}},




	{ .i1 = { 0x75,0x01,0x81,0x01,0x1c,0x02,0x64,0x00}},




	{ .i1 = { 0x5c,0x01,0x83,0x01,0xd8,0x00,0x73,0x00}},




	{ .i1 = { 0x0d,0x00,0x0b,0x00,0x44,0x02,0xe4,0x01}},




	{ .i1 = { 0x96,0x01,0x77,0x00,0x71,0x00,0x70,0x00}},




	{ .i1 = { 0x0e,0x00,0xdb,0x00,0x0f,0x00,0x23,0x00}},




	{ .i1 = { 0x21,0x00,0x20,0x00,0xdc,0x00,0x6b,0x00}},




	{ .i1 = { 0x02,0x02,0x66,0x00,0x61,0x00,0xd9,0x00}},




	{ .i1 = { 0xdc,0x00,0x01,0x00,0x02,0x02,0x48,0x00}},




	{ .i1 = { 0x5c,0x00,0x96,0x01,0xc0,0x00,0x2e,0x00}},




	{ .i1 = { 0x0a,0x02,0x30,0x00,0x1f,0x00,0x93,0x00}},




	{ .i1 = { 0xce,0x00,0x6d,0x00,0x05,0x00,0x2a,0x02}},




	{ .i1 = { 0x59,0x00,0x58,0x00,0x0e,0x02,0x13,0x02}},




	{ .i1 = { 0x2c,0x00,0x07,0x00,0xa7,0x00,0xbf,0x00}},




	{ .i1 = { 0x01,0x02,0x13,0x02,0x80,0x01,0x5a,0x01}},




	{ .i1 = { 0xa8,0x00,0x4a,0x00,0x0a,0x02,0x5b,0x01}},




	{ .i1 = { 0x37,0x00,0x49,0x00,0x75,0x01,0xda,0x00}},




	{ .i1 = { 0x04,0x00,0xbc,0x00,0x5c,0x01,0x00,0x02}},




	{ .i1 = { 0x13,0x02,0x2f,0x00,0x0f,0x00,0x86,0x00}},




	{ .i1 = { 0x24,0x00,0x2a,0x00,0x31,0x00,0x7e,0x01}},




	{ .i1 = { 0xbb,0x01,0x88,0x01,0x2b,0x00,0x2d,0x00}},




	{ .i1 = { 0x7a,0x01,0x23,0x00,0x21,0x00,0x20,0x00}},




	{ .i1 = { 0xc1,0x00,0xd7,0x00,0xdc,0x00,0xda,0x00}},




	{ .i1 = { 0x02,0x02,0xd9,0x00,0x61,0x00,0xda,0x00}},




	{ .i1 = { 0x0f,0x00,0x2f,0x00,0x0d,0x00,0x0b,0x00}},




	{ .i1 = { 0x24,0x00,0x2a,0x00,0x31,0x00,0xc5,0x00}},




	{ .i1 = { 0x24,0x00,0x2a,0x00,0x2b,0x00,0x2d,0x00}},




	{ .i1 = { 0x27,0x00,0x29,0x00,0x2b,0x00,0x2d,0x00}},




	{ .i1 = { 0x15,0x02,0x46,0x02,0xd3,0x00,0xda,0x00}},




	{ .i1 = { 0x26,0x00,0x25,0x00,0x44,0x00,0x28,0x00}},




	{ .i1 = { 0xd4,0x00,0x2f,0x00,0xa4,0x00,0x14,0x00}},




	{ .i1 = { 0x24,0x00,0x2a,0x00,0x31,0x00,0x42,0x02}},




	{ .i1 = { 0x97,0x00,0x3e,0x01,0x2b,0x00,0x2d,0x00}},




	{ .i1 = { 0x27,0x00,0x29,0x00,0x1e,0x00,0x4c,0x00}},




	{ .i1 = { 0x86,0x00,0x4e,0x00,0x45,0x00,0x98,0x00}},




	{ .i1 = { 0x26,0x00,0x25,0x00,0x44,0x00,0x28,0x00}},




	{ .i1 = { 0x72,0x00,0x51,0x00,0x44,0x00,0x28,0x00}},




	{ .i1 = { 0x91,0x00,0x4d,0x01,0xaa,0x00,0xdc,0x00}},




	{ .i1 = { 0x54,0x00,0x02,0x02,0x73,0x00,0x61,0x00}},




	{ .i1 = { 0x27,0x00,0x29,0x00,0xd2,0x00,0xdc,0x00}},




	{ .i1 = { 0x53,0x00,0x02,0x02,0x86,0x00,0x61,0x00}},




	{ .i1 = { 0x26,0x00,0x25,0x00,0x44,0x00,0x28,0x00}},




	{ .i1 = { 0x1d,0x00,0xdc,0x00,0x33,0x00,0x02,0x02}},




	{ .i1 = { 0x25,0x02,0x61,0x00,0xda,0x00,0x47,0x00}},




	{ .i1 = { 0xc4,0x00,0xdc,0x00,0x73,0x00,0x02,0x02}},




	{ .i1 = { 0x2f,0x00,0x61,0x00,0x92,0x00,0x24,0x00}},




	{ .i1 = { 0x2a,0x00,0x31,0x00,0x25,0x02,0x5e,0x00}},




	{ .i1 = { 0x34,0x00,0x2b,0x00,0x2d,0x00,0x5f,0x00}},




	{ .i1 = { 0xda,0x00,0xdc,0x00,0x06,0x00,0x02,0x02}},




	{ .i1 = { 0x60,0x00,0x61,0x00,0x2f,0x00,0x36,0x00}},




	{ .i1 = { 0x3c,0x00,0x24,0x00,0x2a,0x00,0x31,0x00}},




	{ .i1 = { 0xac,0x01,0xa7,0x01,0x3d,0x01,0x2b,0x00}},




	{ .i1 = { 0x2d,0x00,0x0f,0x00,0x03,0x00,0xa5,0x01}},




	{ .i1 = { 0x10,0x00,0x86,0x00,0x38,0x00,0x27,0x00}},




	{ .i1 = { 0x29,0x00,0x3e,0x00,0xa0,0x01,0xad,0x00}},




	{ .i1 = { 0x75,0x00,0x7f,0x00,0x3a,0x00,0x26,0x00}},




	{ .i1 = { 0x25,0x00,0x44,0x00,0x28,0x00,0xd6,0x00}},




	{ .i1 = { 0xdc,0x00,0x57,0x00,0x02,0x02,0x4f,0x00}},




	{ .i1 = { 0x61,0x00,0x27,0x00,0x29,0x00,0xdc,0x00}},




	{ .i1 = { 0xdc,0x00,0x02,0x02,0x02,0x02,0x61,0x00}},




	{ .i1 = { 0x61,0x00,0x26,0x00,0x25,0x00,0x44,0x00}},




	{ .i1 = { 0x28,0x00,0xbd,0x01,0xbc,0x01,0x72,0x01}},




	{ .i1 = { 0x9c,0x01,0x3f,0x00,0xda,0x00,0x50,0x00}},




	{ .i1 = { 0x5a,0x00,0x93,0x01,0x80,0x00,0xbb,0x00}},




	{ .i1 = { 0x2f,0x00,0xba,0x00,0x97,0x01,0x24,0x00}},




	{ .i1 = { 0x2a,0x00,0x31,0x00,0x35,0x00,0xba,0x01}},




	{ .i1 = { 0xc2,0x00,0x2b,0x00,0x2d,0x00,0x73,0x01}},




	{ .i1 = { 0x11,0x00,0xdc,0x00,0xda,0x00,0x02,0x02}},




	{ .i1 = { 0x86,0x01,0x61,0x00,0x85,0x01,0x77,0x01}},




	{ .i1 = { 0x2f,0x00,0x8d,0x01,0x81,0x00,0x24,0x00}},




	{ .i1 = { 0x2a,0x00,0x31,0x00,0x12,0x00,0x41,0x00}},




	{ .i1 = { 0x4f,0x01,0x2b,0x00,0x2d,0x00,0x4e,0x01}},




	{ .i1 = { 0x46,0x01,0x4c,0x01,0x82,0x00,0x27,0x00}},




	{ .i1 = { 0x29,0x00,0xdc,0x00,0xca,0x00,0x02,0x02}},




	{ .i1 = { 0x6c,0x00,0x61,0x00,0x83,0x00,0x26,0x00}},




	{ .i1 = { 0x25,0x00,0x44,0x00,0x28,0x00,0xcd,0x00}},




	{ .i1 = { 0x45,0x01,0xdc,0x00,0x6e,0x00,0x02,0x02}},




	{ .i1 = { 0x44,0x01,0x61,0x00,0x84,0x00,0x27,0x00}},




	{ .i1 = { 0x29,0x00,0xdc,0x00,0x41,0x01,0x02,0x02}},




	{ .i1 = { 0x76,0x00,0x61,0x00,0x3f,0x01,0x26,0x00}},




	{ .i1 = { 0x25,0x00,0x44,0x00,0x28,0x00,0x0b,0x00}},




	{ .i1 = { 0x7b,0x01,0xdc,0x00,0x78,0x01,0x02,0x02}},




	{ .i1 = { 0xda,0x00,0x61,0x00,0x13,0x00,0xdc,0x00}},




	{ .i1 = { 0x15,0x00,0x02,0x02,0x2f,0x00,0x61,0x00}},




	{ .i1 = { 0x74,0x01,0x24,0x00,0x2a,0x00,0x31,0x00}},




	{ .i1 = { 0x18,0x02,0xc9,0x01,0x3c,0x01,0x2b,0x00}},




	{ .i1 = { 0x2d,0x00,0x22,0x00,0xda,0x00,0x3a,0x01}},




	{ .i1 = { 0x78,0x00,0xc9,0x01,0xc9,0x01,0xc9,0x01}},




	{ .i1 = { 0x2f,0x00,0xc9,0x01,0xc9,0x01,0x24,0x00}},




	{ .i1 = { 0x2a,0x00,0x31,0x00,0xc9,0x01,0xc9,0x01}},




	{ .i1 = { 0xc9,0x01,0x2b,0x00,0x2d,0x00,0xdc,0x00}},




	{ .i1 = { 0xc9,0x01,0x02,0x02,0xc9,0x01,0x61,0x00}},




	{ .i1 = { 0xc9,0x01,0x27,0x00,0x29,0x00,0xc9,0x01}},




	{ .i1 = { 0xc9,0x01,0xc9,0x01,0x79,0x00,0x9e,0x00}},




	{ .i1 = { 0xc9,0x01,0x26,0x00,0x25,0x00,0x44,0x00}},




	{ .i1 = { 0x28,0x00,0xc9,0x01,0xc9,0x01,0xc9,0x01}},




	{ .i1 = { 0x9f,0x00,0xc9,0x01,0xc9,0x01,0x27,0x00}},




	{ .i1 = { 0x29,0x00,0xdc,0x00,0xdc,0x00,0x02,0x02}},




	{ .i1 = { 0x02,0x02,0x61,0x00,0x61,0x00,0x26,0x00}},




	{ .i1 = { 0x25,0x00,0x44,0x00,0x28,0x00,0xdc,0x00}},




	{ .i1 = { 0xc9,0x01,0x02,0x02,0xc9,0x01,0x61,0x00}},




	{ .i1 = { 0xda,0x00,0xc9,0x01,0xa0,0x00,0xc9,0x01}},




	{ .i1 = { 0xc9,0x01,0xc9,0x01,0x2f,0x00,0xc9,0x01}},




	{ .i1 = { 0xc9,0x01,0x24,0x00,0x2a,0x00,0x31,0x00}},




	{ .i1 = { 0xc9,0x01,0xc9,0x01,0xc9,0x01,0x2b,0x00}},




	{ .i1 = { 0x2d,0x00,0xdc,0x00,0xda,0x00,0x02,0x02}},




	{ .i1 = { 0xc9,0x01,0x61,0x00,0xc9,0x01,0xc9,0x01}},




	{ .i1 = { 0x2f,0x00,0xc9,0x01,0xc9,0x01,0x24,0x00}},




	{ .i1 = { 0x2a,0x00,0x31,0x00,0xc9,0x01,0xc9,0x01}},




	{ .i1 = { 0xc9,0x01,0x2b,0x00,0x2d,0x00,0xc9,0x01}},




	{ .i1 = { 0xc9,0x01,0xc9,0x01,0xa1,0x00,0xc9,0x01}},




	{ .i1 = { 0xc9,0x01,0xc9,0x01,0x29,0x00,0x7a,0x00}},




	{ .i1 = { 0xc9,0x01,0xc9,0x01,0xc9,0x01,0xc9,0x01}},




	{ .i1 = { 0xc9,0x01,0x26,0x00,0x25,0x00,0x44,0x00}},




	{ .i1 = { 0x28,0x00,0xdc,0x00,0xc9,0x01,0x02,0x02}},




	{ .i1 = { 0xc9,0x01,0x61,0x00,0xdc,0x00,0xc9,0x01}},




	{ .i1 = { 0x02,0x02,0xc9,0x01,0x61,0x00,0xc9,0x01}},




	{ .i1 = { 0x89,0x00,0xc9,0x01,0xc9,0x01,0x26,0x00}},




	{ .i1 = { 0x25,0x00,0x44,0x00,0x28,0x00,0xc9,0x01}},




	{ .i1 = { 0xc9,0x01,0xc9,0x01,0xc9,0x01,0xc9,0x01}},




	{ .i1 = { 0xda,0x00,0xc9,0x01,0xc9,0x01,0xdc,0x00}},




	{ .i1 = { 0xc9,0x01,0x02,0x02,0x2f,0x00,0x61,0x00}},




	{ .i1 = { 0xc9,0x01,0x24,0x00,0x2a,0x00,0x31,0x00}},




	{ .i1 = { 0x8a,0x00,0xc9,0x01,0xc9,0x01,0x2b,0x00}},




	{ .i1 = { 0x2d,0x00,0x87,0x00,0xa2,0x00,0xc9,0x01}},




	{ .i1 = { 0xc9,0x01,0xc9,0x01,0xc9,0x01,0xc9,0x01}},




	{ .i1 = { 0xc9,0x01,0x88,0x00,0xc9,0x01,0xdc,0x00}},




	{ .i1 = { 0x8f,0x00,0x02,0x02,0xc9,0x01,0x61,0x00}},




	{ .i1 = { 0xdc,0x00,0xdc,0x00,0x02,0x02,0x02,0x02}},




	{ .i1 = { 0x61,0x00,0x61,0x00,0xc9,0x01,0x90,0x00}},




	{ .i1 = { 0xdc,0x00,0xc9,0x01,0x02,0x02,0xdc,0x00}},




	{ .i1 = { 0x61,0x00,0x02,0x02,0xc9,0x01,0x61,0x00}},




	{ .i1 = { 0xc9,0x01,0xc9,0x01,0xa3,0x00,0x44,0x00}},




	{ .i1 = { 0x28,0x00,0x8e,0x00,0xdc,0x00,0xc9,0x01}},




	{ .i1 = { 0x02,0x02,0xc9,0x01,0x61,0x00,0x8d,0x00}},




	{ .i1 = { 0xc9,0x01,0xc9,0x01,0xc9,0x01,0xc9,0x01}},




	{ .i1 = { 0xc9,0x01,0xdc,0x00,0xc9,0x01,0x02,0x02}},




	{ .i1 = { 0xdc,0x00,0x61,0x00,0x02,0x02,0x8c,0x00}},




	{ .i1 = { 0x61,0x00,0xc9,0x01,0xdc,0x00,0xc9,0x01}},




	{ .i1 = { 0x02,0x02,0x7b,0x00,0x61,0x00,0xc9,0x01}},




	{ .i1 = { 0x8b,0x00,0xc9,0x01,0xc9,0x01,0x7c,0x00}},




	{ .i1 = { 0xc9,0x01,0xc9,0x01,0xdc,0x00,0xc9,0x01}},




	{ .i1 = { 0x02,0x02,0xc9,0x01,0x61,0x00,0xc9,0x01}},




	{ .i1 = { 0xdc,0x00,0xc9,0x01,0x02,0x02,0xdc,0x00}},




	{ .i1 = { 0x61,0x00,0x02,0x02,0xdc,0x00,0x61,0x00}},




	{ .i1 = { 0x02,0x02,0xc9,0x01,0x61,0x00}},
};
static data f2___main_s07e2[] = {








	{ .i1 = { 0x5b,0x01,0x5d,0x03,0x5f,0x46,0x47,0x07}},








	{ .i1 = { 0x73,0x74,0x75,0x4b,0x0c,0x0d,0x0e,0x0b}},








	{ .i1 = { 0x10,0x11,0x48,0x10,0x14,0x15,0x16,0x6f}},








	{ .i1 = { 0x70,0x19,0x16,0x1b,0x1c,0x1d,0x5e,0x4c}},








	{ .i1 = { 0x4c,0x21,0x22,0x50,0x24,0x52,0x4c,0x27}},








	{ .i1 = { 0x28,0x29,0x2a,0x2b,0x2c,0x2d,0x5b,0x5b}},








	{ .i1 = { 0x5d,0x5d,0x5f,0x5f,0x6a,0x5b,0x02,0x5d}},








	{ .i1 = { 0x4c,0x5f,0x5d,0x4a,0x3c,0x3d,0x3e,0x04}},








	{ .i1 = { 0x40,0x41,0x04,0x0a,0x44,0x11,0x08,0x5b}},








	{ .i1 = { 0x45,0x5d,0x16,0x5f,0x0e,0x79,0x7a,0x11}},








	{ .i1 = { 0x12,0x13,0x78,0x79,0x7a,0x17,0x18,0x66}},








	{ .i1 = { 0x08,0x7c,0x7d,0x4c,0x21,0x48,0x0e,0x09}},








	{ .i1 = { 0x0a,0x11,0x12,0x13,0x78,0x79,0x7a,0x17}},








	{ .i1 = { 0x18,0x5a,0x5b,0x10,0x5d,0x4b,0x5f,0x31}},








	{ .i1 = { 0x32,0x33,0x34,0x35,0x36,0x37,0x38,0x39}},








	{ .i1 = { 0x3a,0x3b,0x3c,0x25,0x43,0x21,0x4c,0x6a}},








	{ .i1 = { 0x5e,0x31,0x32,0x33,0x34,0x35,0x36,0x37}},








	{ .i1 = { 0x38,0x39,0x3a,0x3b,0x3c,0x5b,0x04,0x5d}},








	{ .i1 = { 0x0e,0x5f,0x10,0x11,0x62,0x63,0x4c,0x10}},








	{ .i1 = { 0x21,0x22,0x50,0x21,0x52,0x1b,0x0a,0x4c}},








	{ .i1 = { 0x29,0x1f,0x21,0x21,0x22,0x5b,0x24,0x5d}},








	{ .i1 = { 0x21,0x5f,0x28,0x29,0x21,0x5a,0x5b,0x2d}},








	{ .i1 = { 0x5d,0x4b,0x5f,0x08,0x4c,0x0e,0x0f,0x10}},








	{ .i1 = { 0x11,0x2f,0x30,0x69,0x11,0x5d,0x3c,0x3d}},








	{ .i1 = { 0x3e,0x08,0x1b,0x5b,0x5e,0x5d,0x44,0x5f}},








	{ .i1 = { 0x21,0x22,0x11,0x24,0x64,0x65,0x48,0x28}},








	{ .i1 = { 0x29,0x58,0x59,0x0a,0x2d,0x04,0x48,0x10}},








	{ .i1 = { 0x11,0x53,0x54,0x55,0x7c,0x7d,0x4c,0x0e}},








	{ .i1 = { 0x20,0x10,0x11,0x3c,0x3d,0x3e,0x3b,0x3c}},








	{ .i1 = { 0x21,0x22,0x5e,0x44,0x1b,0x5b,0x2e,0x5d}},








	{ .i1 = { 0x29,0x5f,0x21,0x22,0x2d,0x24,0x11,0x65}},








	{ .i1 = { 0x6a,0x28,0x29,0x16,0x67,0x71,0x2d,0x09}},








	{ .i1 = { 0x48,0x4c,0x6d,0x6e,0x0e,0x50,0x10,0x11}},








	{ .i1 = { 0x06,0x73,0x74,0x75,0x43,0x3c,0x3d,0x3e}},








	{ .i1 = { 0x5b,0x1b,0x5d,0x4b,0x5f,0x44,0x67,0x21}},








	{ .i1 = { 0x22,0x0b,0x24,0x67,0x6d,0x6e,0x28,0x29}},








	{ .i1 = { 0x05,0x6d,0x6e,0x2d,0x4b,0x4b,0x5e,0x23}},








	{ .i1 = { 0x4b,0x0e,0x0d,0x10,0x11,0x6f,0x70,0x4c}},








	{ .i1 = { 0x76,0x72,0x3c,0x3d,0x3e,0x11,0x1b,0x5e}},








	{ .i1 = { 0x5e,0x21,0x44,0x5e,0x21,0x22,0x5b,0x24}},








	{ .i1 = { 0x5d,0x5d,0x5f,0x28,0x29,0x21,0x63,0x69}},








	{ .i1 = { 0x2d,0x04,0x26,0x4c,0x2f,0x30,0x49,0x50}},








	{ .i1 = { 0x42,0x4c,0x4d,0x4e,0x4f,0x4b,0x11,0x3c}},








	{ .i1 = { 0x3d,0x3e,0x5b,0x56,0x5d,0x69,0x5f,0x44}},








	{ .i1 = { 0x5b,0x48,0x5d,0x3f,0x5f,0x42,0x61,0x0e}},








	{ .i1 = { 0x5e,0x10,0x11,0x4b,0x53,0x54,0x55,0x6e}},








	{ .i1 = { 0x6b,0x6c,0x5c,0x5d,0x1b,0x10,0x20,0x60}},








	{ .i1 = { 0x5c,0x5d,0x21,0x22,0x77,0x24,0x5e,0x04}},








	{ .i1 = { 0x7b,0x28,0x29,0x08,0x2e,0x0b,0x2d,0x5c}},








	{ .i1 = { 0x5d,0x0e,0x11,0x4c,0x11,0x12,0x13,0x16}},








	{ .i1 = { 0x16,0x04,0x17,0x18,0x05,0x3c,0x3d,0x3e}},








	{ .i1 = { 0x60,0x5a,0x5b,0x08,0x5d,0x44,0x5f,0x08}},








	{ .i1 = { 0x11,0x0e,0x2f,0x30,0x11,0x12,0x13,0x4a}},








	{ .i1 = { 0x11,0x12,0x17,0x18,0x31,0x32,0x17,0x18}},








	{ .i1 = { 0x60,0x0a,0x0a,0x08,0x39,0x3a,0x3b,0x3c}},








	{ .i1 = { 0x0a,0x0e,0x4a,0x2e,0x11,0x12,0x13,0x00}},








	{ .i1 = { 0x68,0x16,0x17,0x18,0x31,0x32,0x02,0x47}},








	{ .i1 = { 0x4c,0x47,0x06,0x68,0x39,0x3a,0x3b,0x3c}},








	{ .i1 = { 0x4c,0x47,0x3b,0x3c,0x50,0x42,0x5a,0x5b}},








	{ .i1 = { 0x47,0x5d,0x4c,0x5f,0x31,0x32,0x50,0x5b}},








	{ .i1 = { 0x68,0x5d,0x4c,0x5f,0x39,0x3a,0x3b,0x3c}},








	{ .i1 = { 0x02,0x5b,0x47,0x5d,0x4a,0x5f,0x08,0x57}},








	{ .i1 = { 0x5a,0x5b,0x4c,0x5d,0x0e,0x5f,0x50,0x11}},








	{ .i1 = { 0x12,0x13,0x4a,0x47,0x47,0x17,0x18,0x47}},








	{ .i1 = { 0x08,0x5b,0x51,0x5d,0x47,0x5f,0x0e,0x2e}},








	{ .i1 = { 0x66,0x11,0x12,0x13,0x16,0x16,0x16,0x17}},








	{ .i1 = { 0x18,0x11,0x1f,0x04,0x10,0x4c,0x66,0x31}},








	{ .i1 = { 0x32,0x06,0x14,0x0a,0x4c,0x4c,0x42,0x39}},








	{ .i1 = { 0x3a,0x3b,0x3c,0x5a,0x5b,0x19,0x5d,0x19}},








	{ .i1 = { 0x5f,0x31,0x32,0x5b,0x5b,0x5d,0x5d,0x5f}},








	{ .i1 = { 0x5f,0x39,0x3a,0x3b,0x3c,0x16,0x16,0x05}},








	{ .i1 = { 0x04,0x06,0x08,0x2e,0x06,0x04,0x4c,0x10}},








	{ .i1 = { 0x0e,0x29,0x19,0x11,0x12,0x13,0x02,0x16}},








	{ .i1 = { 0x21,0x17,0x18,0x05,0x02,0x5b,0x08,0x5d}},








	{ .i1 = { 0x16,0x5f,0x16,0x16,0x0e,0x04,0x4c,0x11}},








	{ .i1 = { 0x12,0x13,0x2e,0x42,0x06,0x17,0x18,0x06}},








	{ .i1 = { 0x0c,0x16,0x4c,0x31,0x32,0x5b,0x41,0x5d}},








	{ .i1 = { 0x1a,0x5f,0x4c,0x39,0x3a,0x3b,0x3c,0x0a}},








	{ .i1 = { 0x16,0x5b,0x1a,0x5d,0x16,0x5f,0x4c,0x31}},








	{ .i1 = { 0x32,0x5b,0x0d,0x5d,0x4c,0x5f,0x0d,0x39}},








	{ .i1 = { 0x3a,0x3b,0x3c,0x30,0x05,0x5b,0x04,0x5d}},








	{ .i1 = { 0x08,0x5f,0x2e,0x5b,0x10,0x5d,0x0e,0x5f}},








	{ .i1 = { 0x21,0x11,0x12,0x13,0x10,0x7e,0x16,0x17}},








	{ .i1 = { 0x18,0x3c,0x08,0x16,0x4c,0x7e,0x7e,0x7e}},








	{ .i1 = { 0x0e,0x7e,0x7e,0x11,0x12,0x13,0x7e,0x7e}},








	{ .i1 = { 0x7e,0x17,0x18,0x5b,0x7e,0x5d,0x7e,0x5f}},








	{ .i1 = { 0x7e,0x31,0x32,0x7e,0x7e,0x7e,0x4c,0x4c}},








	{ .i1 = { 0x7e,0x39,0x3a,0x3b,0x3c,0x7e,0x7e,0x7e}},








	{ .i1 = { 0x4c,0x7e,0x7e,0x31,0x32,0x5b,0x5b,0x5d}},








	{ .i1 = { 0x5d,0x5f,0x5f,0x39,0x3a,0x3b,0x3c,0x5b}},








	{ .i1 = { 0x7e,0x5d,0x7e,0x5f,0x08,0x7e,0x4c,0x7e}},








	{ .i1 = { 0x7e,0x7e,0x0e,0x7e,0x7e,0x11,0x12,0x13}},








	{ .i1 = { 0x7e,0x7e,0x7e,0x17,0x18,0x5b,0x08,0x5d}},








	{ .i1 = { 0x7e,0x5f,0x7e,0x7e,0x0e,0x7e,0x7e,0x11}},








	{ .i1 = { 0x12,0x13,0x7e,0x7e,0x7e,0x17,0x18,0x7e}},








	{ .i1 = { 0x7e,0x7e,0x4c,0x7e,0x7e,0x7e,0x32,0x4c}},








	{ .i1 = { 0x7e,0x7e,0x7e,0x7e,0x7e,0x39,0x3a,0x3b}},








	{ .i1 = { 0x3c,0x5b,0x7e,0x5d,0x7e,0x5f,0x5b,0x7e}},








	{ .i1 = { 0x5d,0x7e,0x5f,0x7e,0x4c,0x7e,0x7e,0x39}},








	{ .i1 = { 0x3a,0x3b,0x3c,0x7e,0x7e,0x7e,0x7e,0x7e}},








	{ .i1 = { 0x08,0x7e,0x7e,0x5b,0x7e,0x5d,0x0e,0x5f}},








	{ .i1 = { 0x7e,0x11,0x12,0x13,0x4c,0x7e,0x7e,0x17}},








	{ .i1 = { 0x18,0x4c,0x4c,0x7e,0x7e,0x7e,0x7e,0x7e}},








	{ .i1 = { 0x7e,0x4c,0x7e,0x5b,0x4c,0x5d,0x7e,0x5f}},








	{ .i1 = { 0x5b,0x5b,0x5d,0x5d,0x5f,0x5f,0x7e,0x4c}},








	{ .i1 = { 0x5b,0x7e,0x5d,0x5b,0x5f,0x5d,0x7e,0x5f}},








	{ .i1 = { 0x7e,0x7e,0x4c,0x3b,0x3c,0x4c,0x5b,0x7e}},








	{ .i1 = { 0x5d,0x7e,0x5f,0x4c,0x7e,0x7e,0x7e,0x7e}},








	{ .i1 = { 0x7e,0x5b,0x7e,0x5d,0x5b,0x5f,0x5d,0x4c}},








	{ .i1 = { 0x5f,0x7e,0x5b,0x7e,0x5d,0x4c,0x5f,0x7e}},








	{ .i1 = { 0x4c,0x7e,0x7e,0x4c,0x7e,0x7e,0x5b,0x7e}},








	{ .i1 = { 0x5d,0x7e,0x5f,0x7e,0x5b,0x7e,0x5d,0x5b}},








	{ .i1 = { 0x5f,0x5d,0x5b,0x5f,0x5d,0x7e,0x5f,0x46}},








	{ .i1 = { 0x46,0x46,0x46,0x46,0x46,0x46,0x46,0x46}},








	{ .i1 = { 0x46,0x46,0x46,0x46,0x46,0x46,0x46,0x46}},








	{ .i1 = { 0x46,0x46,0x46,0x46,0x46,0x46,0x46,0x46}},








	{ .i1 = { 0x46,0x46,0x46,0x46,0x46,0x46,0x46,0x46}},








	{ .i1 = { 0x46,0x46,0x46,0x46,0x46,0x46,0x46,0x46}},








	{ .i1 = { 0x46,0x46,0x46,0x46,0x46,0x46,0x46,0x46}},








	{ .i1 = { 0x46,0x46,0x46,0x46,0x46,0x46,0x46,0x46}},








	{ .i1 = { 0x46,0x46,0x46,0x46,0x46,0x46,0x46,0x46}},






	{ .i1 = { 0x46,0x46,0x46,0x46,0x46}},
};
static data f2___main_s07e3[] = {




	{ .i1 = { 0x87,0x03,0x00,0x00,0x82,0x00,0x82,0x00}},




	{ .i1 = { 0x82,0x00,0xa7,0x00,0xa7,0x00,0xd1,0x00}},




	{ .i1 = { 0x59,0x01,0xf6,0x00,0xa7,0x00,0xa7,0x00}},




	{ .i1 = { 0xa7,0x00,0xa7,0x00,0xa7,0x00,0x1b,0x01}},




	{ .i1 = { 0x59,0x01,0x59,0x01,0x59,0x01,0x59,0x01}},




	{ .i1 = { 0x59,0x01,0x59,0x01,0x59,0x01,0x59,0x01}},




	{ .i1 = { 0x59,0x01,0x59,0x01,0x59,0x01,0x59,0x01}},




	{ .i1 = { 0x59,0x01,0x59,0x01,0x59,0x01,0x59,0x01}},




	{ .i1 = { 0x59,0x01,0x59,0x01,0x59,0x01,0x59,0x01}},




	{ .i1 = { 0x59,0x01,0x59,0x01,0x59,0x01,0x59,0x01}},




	{ .i1 = { 0x59,0x01,0x59,0x01,0x59,0x01,0x59,0x01}},




	{ .i1 = { 0x59,0x01,0x59,0x01,0x59,0x01,0x59,0x01}},




	{ .i1 = { 0x59,0x01,0x59,0x01,0x59,0x01,0x56,0x00}},




	{ .i1 = { 0x56,0x00,0xc7,0x00,0x77,0x00,0x77,0x00}},




	{ .i1 = { 0x03,0x00,0x5c,0x00,0x5c,0x00,0x5b,0x00}},




	{ .i1 = { 0x5b,0x00,0x24,0x01,0x24,0x01,0x24,0x01}},




	{ .i1 = { 0x24,0x01,0x24,0x01,0x24,0x01,0x24,0x01}},




	{ .i1 = { 0x24,0x01,0x24,0x01,0x3b,0x00,0x39,0x00}},




	{ .i1 = { 0x87,0x00,0x87,0x00,0x87,0x00,0x7a,0x00}},




	{ .i1 = { 0x94,0x00,0x81,0x00,0x94,0x00,0x81,0x00}},




	{ .i1 = { 0x8b,0x00,0x94,0x00,0x81,0x00,0x0e,0x01}},




	{ .i1 = { 0xc9,0x00,0x04,0x01,0x02,0x01,0x18,0x01}},




	{ .i1 = { 0x23,0x01,0x23,0x01,0x5b,0x00,0x65,0x01}},




	{ .i1 = { 0x65,0x01,0x81,0x00,0xa7,0x01,0xa8,0x01}},




	{ .i1 = { 0xae,0x01,0x65,0x01,0x81,0x00,0xbf,0x01}},




	{ .i1 = { 0x87,0x03,0x87,0x03,0x87,0x03,0x87,0x03}},




	{ .i1 = { 0x87,0x03,0x87,0x03,0x87,0x03,0x87,0x03}},




	{ .i1 = { 0x87,0x03,0x87,0x03,0x87,0x03,0x87,0x03}},




	{ .i1 = { 0x87,0x03,0x87,0x03,0x3e,0x00,0x50,0x00}},




	{ .i1 = { 0x7b,0x01,0x93,0x01,0xab,0x01,0xe6,0x01}},




	{ .i1 = { 0xf8,0x01,0x32,0x02,0x46,0x02,0x7b,0x01}},




	{ .i1 = { 0x80,0x02,0x92,0x02,0x92,0x02,0x92,0x02}},




	{ .i1 = { 0x92,0x02,0x92,0x02,0x92,0x02,0x92,0x02}},




	{ .i1 = { 0x92,0x02,0x92,0x02,0x92,0x02,0xcc,0x02}},




	{ .i1 = { 0xde,0x02,0x18,0x03,0x18,0x03,0x97,0x01}},




	{ .i1 = { 0x97,0x01,0x97,0x01,0xab,0x00,0xab,0x00}},




	{ .i1 = { 0xab,0x00,0x8a,0x00,0x1d,0x01,0x34,0x00}},




	{ .i1 = { 0xc0,0x00,0x56,0x01,0xe5,0x00,0x04,0x00}},




	{ .i1 = { 0x7a,0x01,0x79,0x01,0x73,0x01,0x45,0x01}},




	{ .i1 = { 0x8f,0x01,0x8d,0x01,0xb9,0x00,0xb9,0x00}},




	{ .i1 = { 0xb9,0x00,0xb9,0x00,0xb9,0x00,0xb9,0x00}},




	{ .i1 = { 0xc4,0x01,0xd9,0x01,0xf6,0x01,0xf7,0x01}},




	{ .i1 = { 0xf3,0x01,0x00,0x02,0x0f,0x02,0x04,0x02}},




	{ .i1 = { 0x13,0x02,0x06,0x02,0x11,0x02,0xdc,0x01}},




	{ .i1 = { 0x0c,0x02,0x1f,0x02,0x20,0x02,0x0e,0x02}},




	{ .i1 = { 0x00,0x02,0x33,0x02,0x0d,0x02,0x34,0x02}},




	{ .i1 = { 0x36,0x02,0x00,0x02,0x39,0x02,0x18,0x02}},




	{ .i1 = { 0x2f,0x02,0x29,0x02,0x31,0x02,0x3a,0x02}},




	{ .i1 = { 0x44,0x02,0x3c,0x02,0x19,0x02,0x27,0x02}},




	{ .i1 = { 0x3d,0x02,0x4a,0x02,0x51,0x02,0x2c,0x02}},




	{ .i1 = { 0x56,0x02,0x59,0x02,0x4b,0x02,0x25,0x02}},




	{ .i1 = { 0x4e,0x02,0x54,0x02,0x65,0x02,0x58,0x02}},




	{ .i1 = { 0x5a,0x02,0x5e,0x02,0x53,0x02,0x6d,0x02}},




	{ .i1 = { 0x71,0x02,0x7f,0x02,0x82,0x02,0x5c,0x02}},




	{ .i1 = { 0x7c,0x02,0x5d,0x02,0x6f,0x02,0x00,0x02}},



	{ .i1 = { 0x84,0x02,0x85,0x02}},
};
static data f2___main_s07e4[] = {




	{ .i1 = { 0xbf,0xff,0x05,0x01,0xda,0xff,0xec,0xff}},




	{ .i1 = { 0xd4,0xff,0xd3,0xff,0x4a,0x00,0x32,0x00}},




	{ .i1 = { 0x68,0x00,0x0f,0x00,0xb5,0x00,0xff,0x00}},




	{ .i1 = { 0x84,0x01,0x8e,0x01,0xa6,0x01,0x53,0x00}},




	{ .i1 = { 0x7c,0x01,0x96,0x01,0x92,0x00,0xc9,0x01}},




	{ .i1 = { 0xe3,0x00,0x3f,0x01,0xd0,0x01,0xd1,0x01}},




	{ .i1 = { 0xf2,0x01,0x0a,0x02,0x16,0x02,0x1e,0x02}},




	{ .i1 = { 0x2a,0x02,0x30,0x02,0x50,0x02,0x6a,0x02}},




	{ .i1 = { 0x6b,0x02,0x74,0x02,0x8a,0x02,0xae,0x02}},




	{ .i1 = { 0xb3,0x02,0xc8,0x02,0xe0,0x02,0xe5,0x02}},




	{ .i1 = { 0xe6,0x02,0xed,0x02,0xf0,0x02,0xfb,0x02}},




	{ .i1 = { 0x06,0x03,0x09,0x03,0x0f,0x03,0x1b,0x03}},




	{ .i1 = { 0x21,0x03,0x24,0x03,0x27,0x03,0x86,0x00}},




	{ .i1 = { 0x19,0x01,0xa5,0xff,0xdd,0xff,0x60,0x00}},




	{ .i1 = { 0x95,0x00,0x95,0xff,0x96,0x00,0xaf,0x00}},




	{ .i1 = { 0xb4,0x00,0xc0,0xff,0x22,0x00,0x66,0x00}},




	{ .i1 = { 0xc8,0x00,0xd9,0x00,0xda,0x00,0xdd,0x00}},




	{ .i1 = { 0x0a,0x01,0x20,0x01,0xa8,0xff,0x79,0x00}},




	{ .i1 = { 0x16,0x01,0x1c,0x01,0x2b,0x01,0x8c,0x00}},




	{ .i1 = { 0xca,0xff,0xf1,0xff,0x15,0x00,0xa2,0x01}},




	{ .i1 = { 0xbe,0x00,0x8e,0x00,0xb0,0x01,0x52,0x00}},




	{ .i1 = { 0xb8,0x00,0xba,0x00,0xbf,0x00,0xe4,0x00}},




	{ .i1 = { 0xde,0x00,0xf4,0x00,0x01,0x01,0x17,0x01}},




	{ .i1 = { 0x38,0x01,0x5d,0x01,0xb8,0x00,0xb8,0x00}},




	{ .i1 = { 0xb8,0x00,0x50,0x01,0x70,0x01,0xb8,0x00}},




	{ .i1 = { 0x80,0x01,0x58,0x01,0x82,0x01,0x63,0x01}},




	{ .i1 = { 0x8a,0x01,0x78,0x01,0x91,0x01,0x98,0x01}},




	{ .i1 = { 0xa3,0x01,0xb4,0x01,0xb5,0x01,0xb1,0x01}},



	{ .i1 = { 0xb8,0x01,0xbd,0x01}},
};
static data f2___main_s07e5[] = {




	{ .i1 = { 0x43,0x02,0xc7,0x01,0x55,0x02,0x55,0x02}},




	{ .i1 = { 0x55,0x02,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0x39,0x02,0xca,0x01}},




	{ .i1 = { 0xca,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x51,0x02,0x51,0x02,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xca,0x01,0xc7,0x01,0xca,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xca,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xca,0x01,0x35,0x02,0x50,0x02,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xca,0x01,0xca,0x01}},




	{ .i1 = { 0xca,0x01,0xc7,0x01,0xc7,0x01,0xca,0x01}},




	{ .i1 = { 0x43,0x02,0x4f,0x02,0x43,0x02,0x4f,0x02}},




	{ .i1 = { 0x43,0x02,0x4f,0x02,0x43,0x02,0x48,0x02}},




	{ .i1 = { 0x43,0x02,0x43,0x02,0x43,0x02,0xd8,0x01}},




	{ .i1 = { 0x43,0x02,0x43,0x02,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0x21,0x02,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x3a,0x02,0x21,0x02,0xea,0x01}},




	{ .i1 = { 0xe9,0x01,0xe8,0x01,0xe7,0x01,0xe6,0x01}},




	{ .i1 = { 0xe5,0x01,0x1d,0x02,0x07,0x02,0xf8,0x01}},




	{ .i1 = { 0xf6,0x01,0xfa,0x01,0xf9,0x01,0xf1,0x01}},




	{ .i1 = { 0xf2,0x01,0xef,0x01,0xf3,0x01,0xf5,0x01}},




	{ .i1 = { 0xf4,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xd9,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xff,0x01,0xfe,0x01}},




	{ .i1 = { 0xfd,0x01,0xfc,0x01,0xf7,0x01,0xf0,0x01}},




	{ .i1 = { 0xc7,0x01,0x56,0x02,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x33,0x02,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0x30,0x02,0xc7,0x01,0x2e,0x02,0xc7,0x01}},




	{ .i1 = { 0x29,0x02,0x23,0x02,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0x15,0x02,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0x20,0x02,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xe3,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xc7,0x01}},




	{ .i1 = { 0xc7,0x01,0xc7,0x01,0xc7,0x01,0xfb,0x01}},



	{ .i1 = { 0xee,0x01,0xc7,0x01}},
};
const i1 c01_s012c[] = { 0x24,0 };
const i1 c01_s012d[] = { 0x41,0x53,0x4d,0 };
const i1 c01_s012e[] = { 0x41,0x53,0x53,0x49,0x47,0x4e,0 };
const i1 c01_s012f[] = { 0x42,0x52,0x45,0x41,0x4b,0 };
const i1 c01_s0130[] = { 0x43,0x4c,0x4f,0x53,0x45,0x50,0x41,0x52,0x45,0x4e,0 };
const i1 c01_s0131[] = { 0x43,0x4c,0x4f,0x53,0x45,0x53,0x51,0 };
const i1 c01_s0132[] = { 0x43,0x4f,0x4c,0x4f,0x4e,0 };
const i1 c01_s0133[] = { 0x43,0x4f,0x4e,0x53,0x54,0 };
const i1 c01_s0134[] = { 0x44,0x4f,0x54,0 };
const i1 c01_s0135[] = { 0x45,0x4c,0x53,0x45,0 };
const i1 c01_s0136[] = { 0x45,0x4e,0x44,0 };
const i1 c01_s0137[] = { 0x45,0x58,0x54,0x45,0x52,0x4e,0 };
const i1 c01_s0138[] = { 0x49,0x46,0 };
const i1 c01_s0139[] = { 0x4c,0x4f,0x4f,0x50,0 };
const i1 c01_s013a[] = { 0x4d,0x49,0x4e,0x55,0x53,0 };
const i1 c01_s013b[] = { 0x4e,0x4f,0x54,0 };
const i1 c01_s013c[] = { 0x4f,0x50,0x45,0x4e,0x50,0x41,0x52,0x45,0x4e,0 };
const i1 c01_s013d[] = { 0x4f,0x50,0x45,0x4e,0x53,0x51,0 };
const i1 c01_s013e[] = { 0x50,0x45,0x52,0x43,0x45,0x4e,0x54,0 };
const i1 c01_s013f[] = { 0x50,0x4c,0x55,0x53,0 };
const i1 c01_s0140[] = { 0x52,0x45,0x43,0x4f,0x52,0x44,0 };
const i1 c01_s0141[] = { 0x52,0x45,0x54,0x55,0x52,0x4e,0 };
const i1 c01_s0142[] = { 0x53,0x45,0x4d,0x49,0x43,0x4f,0x4c,0x4f,0x4e,0 };
const i1 c01_s0143[] = { 0x53,0x4c,0x41,0x53,0x48,0 };
const i1 c01_s0144[] = { 0x53,0x54,0x41,0x52,0 };
const i1 c01_s0145[] = { 0x53,0x55,0x42,0 };
const i1 c01_s0146[] = { 0x54,0x48,0x45,0x4e,0 };
const i1 c01_s0147[] = { 0x54,0x49,0x4c,0x44,0x45,0 };
const i1 c01_s0148[] = { 0x56,0x41,0x52,0 };
const i1 c01_s0149[] = { 0x57,0x48,0x49,0x4c,0x45,0 };
const i1 c01_s014a[] = { 0x54,0x59,0x50,0x45,0 };
const i1 c01_s014b[] = { 0x4f,0x50,0x45,0x4e,0x42,0x52,0 };
const i1 c01_s014c[] = { 0x43,0x4c,0x4f,0x53,0x45,0x42,0x52,0 };
const i1 c01_s014d[] = { 0x49,0x44,0 };
const i1 c01_s014e[] = { 0x4e,0x55,0x4d,0x42,0x45,0x52,0 };
const i1 c01_s014f[] = { 0x41,0x54,0 };
const i1 c01_s0150[] = { 0x42,0x59,0x54,0x45,0x53,0x4f,0x46,0 };
const i1 c01_s0151[] = { 0x45,0x4c,0x53,0x45,0x49,0x46,0 };
const i1 c01_s0152[] = { 0x49,0x4e,0x54,0 };
const i1 c01_s0153[] = { 0x54,0x59,0x50,0x45,0x44,0x45,0x46,0 };
const i1 c01_s0154[] = { 0x53,0x49,0x5a,0x45,0x4f,0x46,0 };
const i1 c01_s0155[] = { 0x53,0x54,0x52,0x49,0x4e,0x47,0 };
const i1 c01_s0156[] = { 0x49,0x4d,0x50,0x4c,0 };
const i1 c01_s0157[] = { 0x44,0x45,0x43,0x4c,0 };
const i1 c01_s0158[] = { 0x49,0x4e,0x54,0x45,0x52,0x46,0x41,0x43,0x45,0 };
const i1 c01_s0159[] = { 0x4e,0x49,0x4c,0 };
const i1 c01_s015a[] = { 0x43,0x4f,0x4d,0x4d,0x41,0 };
const i1 c01_s015b[] = { 0x41,0x4e,0x44,0 };
const i1 c01_s015c[] = { 0x4f,0x52,0 };
const i1 c01_s015d[] = { 0x50,0x49,0x50,0x45,0 };
const i1 c01_s015e[] = { 0x43,0x41,0x52,0x45,0x54,0 };
const i1 c01_s015f[] = { 0x4c,0x54,0x4f,0x50,0 };
const i1 c01_s0160[] = { 0x4c,0x45,0x4f,0x50,0 };
const i1 c01_s0161[] = { 0x47,0x54,0x4f,0x50,0 };
const i1 c01_s0162[] = { 0x47,0x45,0x4f,0x50,0 };
const i1 c01_s0163[] = { 0x45,0x51,0x4f,0x50,0 };
const i1 c01_s0164[] = { 0x4e,0x45,0x4f,0x50,0 };
const i1 c01_s0165[] = { 0x4c,0x53,0x48,0x49,0x46,0x54,0 };
const i1 c01_s0166[] = { 0x52,0x53,0x48,0x49,0x46,0x54,0 };
const i1 c01_s0167[] = { 0x41,0x53,0 };
const i1 c01_s0168[] = { 0x41,0x4d,0x50,0x45,0x52,0x53,0x41,0x4e,0x44,0 };
const i1 c01_s0169[] = { 0x4e,0x45,0x58,0x54,0 };
const i1 c01_s016a[] = { 0x50,0x52,0x45,0x56,0 };
const i1 c01_s016b[] = { 0x49,0x4e,0x44,0x45,0x58,0x4f,0x46,0 };
const i1 c01_s016c[] = { 0x43,0x4f,0x4e,0x54,0x49,0x4e,0x55,0x45,0 };
const i1 c01_s016d[] = { 0x43,0x41,0x53,0x45,0 };
const i1 c01_s016e[] = { 0x49,0x53,0 };
const i1 c01_s016f[] = { 0x57,0x48,0x45,0x4e,0 };
const i1 c01_s0170[] = { 0x41,0x4c,0x49,0x41,0x53,0 };
const i1 c01_s0171[] = { 0x49,0x4d,0x50,0x4c,0x45,0x4d,0x45,0x4e,0x54,0x53,0 };
static data f2___main_s07e6[] = {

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

	{ .ptr = (void*)c01_s0171 },

};
const i1 c01_s0172[] = { 0x66,0x72,0x65,0x65,0x20,0x75,0x6e,0x75,0x73,0x65,0x64,0x20,0x73,0x74,0x72,0x69,0x6e,0x67,0x0a,0 };
	void f11_print(void);
	void f37_Free(void);

// token_destructor workspace at ws+3528 length ws+0
void f309_token_destructor(void) {

	i8 v8851 = (i8)(intptr_t)(ws+3512);
	i1 v8852 = *(i1*)(intptr_t)v8851;
	i1 v8853 = (i1)+41;
	if (v8852==v8853) goto c01_07ec; else goto c01_07ee;

c01_07ee:;

	i8 v8854 = (i8)(intptr_t)(ws+3512);
	i1 v8855 = *(i1*)(intptr_t)v8854;
	i1 v8856 = (i1)+33;
	if (v8855==v8856) goto c01_07ec; else goto c01_07ed;

c01_07ec:;

	i8 v8857 = (i8)(intptr_t)c01_s0172;
	*(i8*)(intptr_t)(ws+3752) = v8857;
	i8 v8858 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8858)();

	i8 v8859 = (i8)(intptr_t)(ws+3520);
	i8 v8860 = *(i8*)(intptr_t)v8859;
	i8 v8861 = *(i8*)(intptr_t)v8860;
	*(i8*)(intptr_t)(ws+3720) = v8861;
	i8 v8862 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8862)();

c01_07ed:;

c01_07e7:;

}
	void f309_token_destructor(void);

// yy_destructor workspace at ws+3512 length ws+16
void f308_yy_destructor(void) {


	i8 v8863 = (i8)(intptr_t)(ws+3512);
	i1 v8864 = *(i1*)(intptr_t)v8863;
	i1 v8865 = (i1)+0;
	if (v8864==v8865) goto c01_07f5; else goto c01_07f6;

c01_07f6:;

	i8 v8866 = (i8)(intptr_t)(ws+3512);
	i1 v8867 = *(i1*)(intptr_t)v8866;
	i1 v8868 = (i1)+70;
	if (v8867<v8868) goto c01_07f4; else goto c01_07f5;

c01_07f4:;

	i8 v8869 = (i8)(intptr_t)(f309_token_destructor);

	((void(*)(void))(intptr_t)v8869)();

c01_07f5:;

c01_07ef:;

}
	void f308_yy_destructor(void);

// yy_pop_parser_stack workspace at ws+3400 length ws+0
void f310_yy_pop_parser_stack(void) {

	i8 v8870 = (i8)(intptr_t)(ws+1584);
	i8 v8871 = *(i8*)(intptr_t)v8870;
	i8 v8872 = (0U+v8871)+(i8)(-16);
	i8 v8873 = (i8)(intptr_t)(ws+1584);
	*(i8*)(intptr_t)v8873 = v8872;

	i8 v8874 = (i8)(intptr_t)(ws+1584);
	i8 v8875 = *(i8*)(intptr_t)v8874;
	i8 v8876 = (0U+v8875)+(i8)(+2);
	i1 v8877 = *(i1*)(intptr_t)v8876;
	*(i1*)(intptr_t)(ws+3512) = v8877;
	i8 v8878 = (i8)(intptr_t)(ws+1584);
	i8 v8879 = *(i8*)(intptr_t)v8878;
	i8 v8880 = (0U+v8879)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3520) = v8880;
	i8 v8881 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v8881)();

}
	void f310_yy_pop_parser_stack(void);

// yy_pop_all_parser_stack workspace at ws+3400 length ws+0
void f311_yy_pop_all_parser_stack(void) {

c01_07f7:;

	i8 v8882 = (i8)(intptr_t)(ws+1584);
	i8 v8883 = *(i8*)(intptr_t)v8882;
	i8 v8884 = (i8)(intptr_t)(ws+1592);
	if (v8883==v8884) goto c01_07fc; else goto c01_07fb;

c01_07fb:;

	i8 v8885 = (i8)(intptr_t)(f310_yy_pop_parser_stack);

	((void(*)(void))(intptr_t)v8885)();

	goto c01_07f7;

c01_07fc:;

}
	void f311_yy_pop_all_parser_stack(void);
	void f75_StartError(void);
const i1 c01_s0173[] = { 0x70,0x61,0x72,0x73,0x65,0x72,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f11_print(void);
	void f76_EndError(void);

// yy_stack_overflow workspace at ws+3400 length ws+0
void f312_yy_stack_overflow(void) {

	i8 v8886 = (i8)(intptr_t)(f311_yy_pop_all_parser_stack);

	((void(*)(void))(intptr_t)v8886)();

	i8 v8887 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v8887)();

	i8 v8888 = (i8)(intptr_t)c01_s0173;
	*(i8*)(intptr_t)(ws+3752) = v8888;
	i8 v8889 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8889)();

	i8 v8890 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v8890)();

}
static data f2___main_s07fd[] = {








	{ .i1 = { 0x48,0x49,0x49,0x49,0x49,0x49,0x49,0x4d}},








	{ .i1 = { 0x49,0x4f,0x4e,0x49,0x49,0x49,0x51,0x52}},








	{ .i1 = { 0x53,0x54,0x55,0x49,0x56,0x59,0x59,0x50}},








	{ .i1 = { 0x50,0x50,0x50,0x50,0x50,0x50,0x50,0x50}},








	{ .i1 = { 0x50,0x5b,0x5b,0x5b,0x4c,0x4c,0x4c,0x4c}},








	{ .i1 = { 0x4c,0x4c,0x4c,0x4c,0x4c,0x4c,0x4c,0x4c}},








	{ .i1 = { 0x4c,0x4c,0x4c,0x4c,0x4c,0x4c,0x4c,0x4c}},








	{ .i1 = { 0x5b,0x5b,0x4c,0x4c,0x5b,0x5a,0x49,0x4b}},








	{ .i1 = { 0x4b,0x4b,0x4b,0x4b,0x4b,0x49,0x4a,0x5d}},








	{ .i1 = { 0x5e,0x5c,0x5c,0x4c,0x49,0x49,0x5f,0x60}},








	{ .i1 = { 0x60,0x62,0x62,0x63,0x61,0x64,0x64,0x65}},








	{ .i1 = { 0x49,0x6c,0x68,0x66,0x6b,0x69,0x6a,0x67}},








	{ .i1 = { 0x67,0x6d,0x6e,0x6e,0x6f,0x6f,0x70,0x49}},








	{ .i1 = { 0x71,0x72,0x74,0x76,0x76,0x75,0x49,0x77}},








	{ .i1 = { 0x79,0x79,0x7a,0x49,0x7b,0x7d,0x7d,0x7d}},








	{ .i1 = { 0x46,0x47,0x47,0x49,0x53,0x53,0x57,0x57}},








	{ .i1 = { 0x58,0x49,0x49,0x49,0x49,0x68,0x72,0x73}},







	{ .i1 = { 0x73,0x78,0x78,0x79,0x7c,0x7c}},
};
static data f2___main_s07fe[] = {








	{ .i1 = { 0x00,0x02,0x05,0x07,0x05,0x04,0x04,0x01}},








	{ .i1 = { 0x04,0x01,0x03,0x02,0x02,0x08,0x00,0x01}},








	{ .i1 = { 0x00,0x01,0x01,0x05,0x03,0x03,0x03,0x03}},








	{ .i1 = { 0x02,0x03,0x03,0x03,0x03,0x03,0x03,0x03}},








	{ .i1 = { 0x03,0x01,0x03,0x01,0x01,0x02,0x02,0x03}},








	{ .i1 = { 0x03,0x03,0x03,0x03,0x03,0x03,0x03,0x03}},








	{ .i1 = { 0x03,0x03,0x02,0x03,0x02,0x02,0x02,0x02}},








	{ .i1 = { 0x01,0x03,0x04,0x03,0x01,0x01,0x05,0x06}},








	{ .i1 = { 0x01,0x03,0x04,0x03,0x02,0x05,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x03,0x02,0x03,0x05,0x01,0x03}},








	{ .i1 = { 0x02,0x01,0x03,0x01,0x05,0x01,0x03,0x01}},








	{ .i1 = { 0x05,0x04,0x05,0x01,0x03,0x01,0x02,0x01}},








	{ .i1 = { 0x03,0x01,0x02,0x03,0x01,0x03,0x03,0x07}},








	{ .i1 = { 0x01,0x02,0x05,0x00,0x04,0x01,0x05,0x05}},








	{ .i1 = { 0x01,0x03,0x01,0x03,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x00,0x03,0x01,0x02,0x05,0x00,0x02}},








	{ .i1 = { 0x02,0x08,0x06,0x05,0x05,0x00,0x00,0x00}},







	{ .i1 = { 0x02,0x01,0x03,0x00,0x01,0x03}},
};
	void f31_MemCopy(void);

// CopyMinor workspace at ws+3400 length ws+16
void f314_CopyMinor(void) {

	i8 v8913 = (i8)(intptr_t)(ws+3400);
	i8 v8914 = *(i8*)(intptr_t)v8913;
	*(i8*)(intptr_t)(ws+3592) = v8914;
	i8 v8915 = (i8)+8;
	*(i8*)(intptr_t)(ws+3600) = v8915;
	i8 v8916 = (i8)(intptr_t)(ws+3408);
	i8 v8917 = *(i8*)(intptr_t)v8916;
	*(i8*)(intptr_t)(ws+3608) = v8917;
	i8 v8918 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v8918)();

}
	void f312_yy_stack_overflow(void);
	void f314_CopyMinor(void);

// Reducer workspace at ws+3400 length ws+0
void f316_Reducer(void) {

}

// reduce_0 workspace at ws+3400 length ws+0
void f317_reduce_0(void) {

	i8 v8957 = (i8)(intptr_t)(ws+48);
	i1 v8958 = *(i1*)(intptr_t)v8957;
	i1 v8959 = (i1)+0;
	if (v8958==v8959) goto c01_0812; else goto c01_0814;

c01_0814:;

	i8 v8960 = (i8)(intptr_t)(ws+272);
	i8 v8961 = *(i8*)(intptr_t)v8960;
	i8 v8962 = (i8)+0;
	if (v8961==v8962) goto c01_0812; else goto c01_0813;

c01_0813:;

	i8 v8963 = (i8)(intptr_t)(ws+272);
	i8 v8964 = *(i8*)(intptr_t)v8963;
	i8 v8965 = *(i8*)(intptr_t)v8964;
	i8 v8966 = (i8)+0;
	if (v8965==v8966) goto c01_0811; else goto c01_0812;

c01_0811:;

	i8 v8967 = (i8)(intptr_t)(ws+272);
	i8 v8968 = *(i8*)(intptr_t)v8967;
	i8 v8969 = (0U+v8968)+(i8)(+16);
	i2 v8970 = *(i2*)(intptr_t)v8969;
	i8 v8971 = (i8)(intptr_t)(ws+50);
	*(i2*)(intptr_t)v8971 = v8970;

c01_0812:;

c01_080a:;

}
	void f129_MidReturn(void);
	void f263_Generate(void);
	void f308_yy_destructor(void);

// reduce_1 workspace at ws+3400 length ws+8
void f318_reduce_1(void) {

	i8 v8972 = (i8)(intptr_t)(f129_MidReturn);

	((void(*)(void))(intptr_t)v8972)();

	i8 v8973 = *(i8*)(intptr_t)(ws+3408);
	i8 v8974 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v8974 = v8973;

	i8 v8975 = (i8)(intptr_t)(ws+3400);
	i8 v8976 = *(i8*)(intptr_t)v8975;
	*(i8*)(intptr_t)(ws+3504) = v8976;
	i8 v8977 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v8977)();

	i1 v8978 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v8978;
	i8 v8979 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v8979;
	i8 v8980 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v8980)();

}
	void f266_InitVariable(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_2 workspace at ws+3400 length ws+0
void f319_reduce_2(void) {

	i8 v8981 = (i8)(intptr_t)(ws+56);
	i8 v8982 = *(i8*)(intptr_t)v8981;
	*(i8*)(intptr_t)(ws+3504) = v8982;
	i8 v8983 = (i8)(intptr_t)(ws+3344);
	i8 v8984 = *(i8*)(intptr_t)v8983;
	*(i8*)(intptr_t)(ws+3512) = v8984;
	i8 v8985 = (i8)(intptr_t)(ws+3328);
	i8 v8986 = *(i8*)(intptr_t)v8985;
	*(i8*)(intptr_t)(ws+3520) = v8986;
	i8 v8987 = (i8)(intptr_t)(f266_InitVariable);

	((void(*)(void))(intptr_t)v8987)();

	i1 v8988 = (i1)+6;
	*(i1*)(intptr_t)(ws+3512) = v8988;
	i8 v8989 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v8989;
	i8 v8990 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v8990)();

	i1 v8991 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v8991;
	i8 v8992 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v8992;
	i8 v8993 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v8993)();

}
	void f266_InitVariable(void);
	void f275_CheckExpressionType(void);
	void f135_MidAddress(void);
	void f137_MidDeref(void);
	void f138_MidStore(void);
	void f263_Generate(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_3 workspace at ws+3400 length ws+32
void f320_reduce_3(void) {

	i8 v8994 = (i8)(intptr_t)(ws+56);
	i8 v8995 = *(i8*)(intptr_t)v8994;
	*(i8*)(intptr_t)(ws+3504) = v8995;
	i8 v8996 = (i8)(intptr_t)(ws+3360);
	i8 v8997 = *(i8*)(intptr_t)v8996;
	*(i8*)(intptr_t)(ws+3512) = v8997;
	i8 v8998 = (i8)(intptr_t)(ws+3344);
	i8 v8999 = *(i8*)(intptr_t)v8998;
	*(i8*)(intptr_t)(ws+3520) = v8999;
	i8 v9000 = (i8)(intptr_t)(f266_InitVariable);

	((void(*)(void))(intptr_t)v9000)();

	i8 v9001 = (i8)(intptr_t)(ws+3328);
	i8 v9002 = *(i8*)(intptr_t)v9001;
	*(i8*)(intptr_t)(ws+3512) = v9002;
	i8 v9003 = (i8)(intptr_t)(ws+3360);
	i8 v9004 = *(i8*)(intptr_t)v9003;
	i8 v9005 = *(i8*)(intptr_t)v9004;
	i8 v9006 = *(i8*)(intptr_t)v9005;
	*(i8*)(intptr_t)(ws+3520) = v9006;
	i8 v9007 = (i8)(intptr_t)(f275_CheckExpressionType);

	((void(*)(void))(intptr_t)v9007)();

	i8 v9008 = (i8)(intptr_t)(ws+3328);
	i8 v9009 = *(i8*)(intptr_t)v9008;
	i8 v9010 = (0U+v9009)+(i8)(+24);
	i8 v9011 = *(i8*)(intptr_t)v9010;
	i8 v9012 = (0U+v9011)+(i8)(+48);
	i2 v9013 = *(i2*)(intptr_t)v9012;
	i1 v9014 = v9013;
	i8 v9015 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v9015 = v9014;

	i8 v9016 = (i8)(intptr_t)(ws+3360);
	i8 v9017 = *(i8*)(intptr_t)v9016;
	*(i8*)(intptr_t)(ws+3504) = v9017;
	i2 v9018 = (i2)+0;
	*(i2*)(intptr_t)(ws+3512) = v9018;
	i8 v9019 = (i8)(intptr_t)(f135_MidAddress);

	((void(*)(void))(intptr_t)v9019)();

	i8 v9020 = *(i8*)(intptr_t)(ws+3520);
	i8 v9021 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9021 = v9020;

	i8 v9022 = (i8)(intptr_t)(ws+3400);
	i1 v9023 = *(i1*)(intptr_t)v9022;
	*(i1*)(intptr_t)(ws+3560) = v9023;
	i8 v9024 = (i8)(intptr_t)(ws+3408);
	i8 v9025 = *(i8*)(intptr_t)v9024;
	*(i8*)(intptr_t)(ws+3568) = v9025;
	i8 v9026 = (i8)(intptr_t)(f137_MidDeref);

	((void(*)(void))(intptr_t)v9026)();

	i8 v9027 = *(i8*)(intptr_t)(ws+3576);
	i8 v9028 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9028 = v9027;

	i8 v9029 = (i8)(intptr_t)(ws+3400);
	i1 v9030 = *(i1*)(intptr_t)v9029;
	*(i1*)(intptr_t)(ws+3504) = v9030;
	i8 v9031 = (i8)(intptr_t)(ws+3328);
	i8 v9032 = *(i8*)(intptr_t)v9031;
	*(i8*)(intptr_t)(ws+3512) = v9032;
	i8 v9033 = (i8)(intptr_t)(ws+3416);
	i8 v9034 = *(i8*)(intptr_t)v9033;
	*(i8*)(intptr_t)(ws+3520) = v9034;
	i8 v9035 = (i8)(intptr_t)(f138_MidStore);

	((void(*)(void))(intptr_t)v9035)();

	i8 v9036 = *(i8*)(intptr_t)(ws+3528);
	i8 v9037 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v9037 = v9036;

	i8 v9038 = (i8)(intptr_t)(ws+3424);
	i8 v9039 = *(i8*)(intptr_t)v9038;
	*(i8*)(intptr_t)(ws+3504) = v9039;
	i8 v9040 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9040)();

	i1 v9041 = (i1)+6;
	*(i1*)(intptr_t)(ws+3512) = v9041;
	i8 v9042 = (i8)(intptr_t)(ws+3352);
	*(i8*)(intptr_t)(ws+3520) = v9042;
	i8 v9043 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9043)();

	i1 v9044 = (i1)+2;
	*(i1*)(intptr_t)(ws+3512) = v9044;
	i8 v9045 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v9045;
	i8 v9046 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9046)();

	i1 v9047 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v9047;
	i8 v9048 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9048;
	i8 v9049 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9049)();

}
const i1 c01_s0176[] = { 0x74,0x79,0x70,0x65,0x73,0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x62,0x65,0x20,0x69,0x6e,0x66,0x65,0x72,0x72,0x65,0x64,0x20,0x66,0x6f,0x72,0x20,0x75,0x6e,0x74,0x79,0x70,0x65,0x64,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f234_IsScalar(void);
const i1 c01_s0177[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x73,0x73,0x69,0x67,0x6e,0x20,0x73,0x63,0x61,0x6c,0x61,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f266_InitVariable(void);
	void f275_CheckExpressionType(void);
	void f135_MidAddress(void);
	void f137_MidDeref(void);
	void f138_MidStore(void);
	void f263_Generate(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_4 workspace at ws+3400 length ws+40
void f321_reduce_4(void) {

	i8 v9050 = (i8)(intptr_t)(ws+3328);
	i8 v9051 = *(i8*)(intptr_t)v9050;
	i8 v9052 = (0U+v9051)+(i8)(+24);
	i8 v9053 = *(i8*)(intptr_t)v9052;
	i8 v9054 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9054 = v9053;

	i8 v9055 = (i8)(intptr_t)(ws+3400);
	i8 v9056 = *(i8*)(intptr_t)v9055;
	i8 v9057 = (i8)+0;
	if (v9056==v9057) goto c01_0818; else goto c01_0819;

c01_0818:;

	i8 v9058 = (i8)(intptr_t)c01_s0176;
	*(i8*)(intptr_t)(ws+3704) = v9058;
	i8 v9059 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9059)();

c01_0819:;

c01_0815:;

	i8 v9060 = (i8)(intptr_t)(ws+3400);
	i8 v9061 = *(i8*)(intptr_t)v9060;
	*(i8*)(intptr_t)(ws+3560) = v9061;
	i8 v9062 = (i8)(intptr_t)(f234_IsScalar);

	((void(*)(void))(intptr_t)v9062)();

	i1 v9063 = *(i1*)(intptr_t)(ws+3568);
	i8 v9064 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v9064 = v9063;

	i8 v9065 = (i8)(intptr_t)(ws+3408);
	i1 v9066 = *(i1*)(intptr_t)v9065;
	i1 v9067 = (i1)+0;
	if (v9066==v9067) goto c01_081d; else goto c01_081e;

c01_081d:;

	i8 v9068 = (i8)(intptr_t)c01_s0177;
	*(i8*)(intptr_t)(ws+3704) = v9068;
	i8 v9069 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9069)();

c01_081e:;

c01_081a:;

	i8 v9070 = (i8)(intptr_t)(ws+56);
	i8 v9071 = *(i8*)(intptr_t)v9070;
	*(i8*)(intptr_t)(ws+3504) = v9071;
	i8 v9072 = (i8)(intptr_t)(ws+3344);
	i8 v9073 = *(i8*)(intptr_t)v9072;
	*(i8*)(intptr_t)(ws+3512) = v9073;
	i8 v9074 = (i8)(intptr_t)(ws+3400);
	i8 v9075 = *(i8*)(intptr_t)v9074;
	*(i8*)(intptr_t)(ws+3520) = v9075;
	i8 v9076 = (i8)(intptr_t)(f266_InitVariable);

	((void(*)(void))(intptr_t)v9076)();

	i8 v9077 = (i8)(intptr_t)(ws+3328);
	i8 v9078 = *(i8*)(intptr_t)v9077;
	*(i8*)(intptr_t)(ws+3512) = v9078;
	i8 v9079 = (i8)(intptr_t)(ws+3344);
	i8 v9080 = *(i8*)(intptr_t)v9079;
	i8 v9081 = *(i8*)(intptr_t)v9080;
	i8 v9082 = *(i8*)(intptr_t)v9081;
	*(i8*)(intptr_t)(ws+3520) = v9082;
	i8 v9083 = (i8)(intptr_t)(f275_CheckExpressionType);

	((void(*)(void))(intptr_t)v9083)();

	i8 v9084 = (i8)(intptr_t)(ws+3328);
	i8 v9085 = *(i8*)(intptr_t)v9084;
	i8 v9086 = (0U+v9085)+(i8)(+24);
	i8 v9087 = *(i8*)(intptr_t)v9086;
	i8 v9088 = (0U+v9087)+(i8)(+48);
	i2 v9089 = *(i2*)(intptr_t)v9088;
	i1 v9090 = v9089;
	i8 v9091 = (i8)(intptr_t)(ws+3409);
	*(i1*)(intptr_t)v9091 = v9090;

	i8 v9092 = (i8)(intptr_t)(ws+3344);
	i8 v9093 = *(i8*)(intptr_t)v9092;
	*(i8*)(intptr_t)(ws+3504) = v9093;
	i2 v9094 = (i2)+0;
	*(i2*)(intptr_t)(ws+3512) = v9094;
	i8 v9095 = (i8)(intptr_t)(f135_MidAddress);

	((void(*)(void))(intptr_t)v9095)();

	i8 v9096 = *(i8*)(intptr_t)(ws+3520);
	i8 v9097 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9097 = v9096;

	i8 v9098 = (i8)(intptr_t)(ws+3409);
	i1 v9099 = *(i1*)(intptr_t)v9098;
	*(i1*)(intptr_t)(ws+3560) = v9099;
	i8 v9100 = (i8)(intptr_t)(ws+3416);
	i8 v9101 = *(i8*)(intptr_t)v9100;
	*(i8*)(intptr_t)(ws+3568) = v9101;
	i8 v9102 = (i8)(intptr_t)(f137_MidDeref);

	((void(*)(void))(intptr_t)v9102)();

	i8 v9103 = *(i8*)(intptr_t)(ws+3576);
	i8 v9104 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v9104 = v9103;

	i8 v9105 = (i8)(intptr_t)(ws+3409);
	i1 v9106 = *(i1*)(intptr_t)v9105;
	*(i1*)(intptr_t)(ws+3504) = v9106;
	i8 v9107 = (i8)(intptr_t)(ws+3328);
	i8 v9108 = *(i8*)(intptr_t)v9107;
	*(i8*)(intptr_t)(ws+3512) = v9108;
	i8 v9109 = (i8)(intptr_t)(ws+3424);
	i8 v9110 = *(i8*)(intptr_t)v9109;
	*(i8*)(intptr_t)(ws+3520) = v9110;
	i8 v9111 = (i8)(intptr_t)(f138_MidStore);

	((void(*)(void))(intptr_t)v9111)();

	i8 v9112 = *(i8*)(intptr_t)(ws+3528);
	i8 v9113 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v9113 = v9112;

	i8 v9114 = (i8)(intptr_t)(ws+3432);
	i8 v9115 = *(i8*)(intptr_t)v9114;
	*(i8*)(intptr_t)(ws+3504) = v9115;
	i8 v9116 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9116)();

	i1 v9117 = (i1)+2;
	*(i1*)(intptr_t)(ws+3512) = v9117;
	i8 v9118 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v9118;
	i8 v9119 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9119)();

	i1 v9120 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v9120;
	i8 v9121 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9121;
	i8 v9122 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9122)();

}
	void f237_UndoLValue(void);
	void f275_CheckExpressionType(void);
	void f137_MidDeref(void);
	void f138_MidStore(void);
	void f263_Generate(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_5 workspace at ws+3400 length ws+48
void f322_reduce_5(void) {

	i8 v9123 = (i8)(intptr_t)(ws+3344);
	i8 v9124 = *(i8*)(intptr_t)v9123;
	i8 v9125 = (0U+v9124)+(i8)(+24);
	i8 v9126 = *(i8*)(intptr_t)v9125;
	i8 v9127 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9127 = v9126;

	i8 v9128 = (i8)(intptr_t)(ws+3344);
	i8 v9129 = *(i8*)(intptr_t)v9128;
	*(i8*)(intptr_t)(ws+3448) = v9129;
	i8 v9130 = (i8)(intptr_t)(f237_UndoLValue);

	((void(*)(void))(intptr_t)v9130)();

	i8 v9131 = *(i8*)(intptr_t)(ws+3456);
	i8 v9132 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9132 = v9131;

	i8 v9133 = (i8)(intptr_t)(ws+3408);
	i8 v9134 = *(i8*)(intptr_t)v9133;
	i8 v9135 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9135 = v9134;

	i8 v9136 = (i8)(intptr_t)(ws+3328);
	i8 v9137 = *(i8*)(intptr_t)v9136;
	*(i8*)(intptr_t)(ws+3512) = v9137;
	i8 v9138 = (i8)(intptr_t)(ws+3400);
	i8 v9139 = *(i8*)(intptr_t)v9138;
	*(i8*)(intptr_t)(ws+3520) = v9139;
	i8 v9140 = (i8)(intptr_t)(f275_CheckExpressionType);

	((void(*)(void))(intptr_t)v9140)();

	i8 v9141 = (i8)(intptr_t)(ws+3400);
	i8 v9142 = *(i8*)(intptr_t)v9141;
	i8 v9143 = (0U+v9142)+(i8)(+48);
	i2 v9144 = *(i2*)(intptr_t)v9143;
	i1 v9145 = v9144;
	i8 v9146 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v9146 = v9145;

	i8 v9147 = (i8)(intptr_t)(ws+3424);
	i1 v9148 = *(i1*)(intptr_t)v9147;
	*(i1*)(intptr_t)(ws+3560) = v9148;
	i8 v9149 = (i8)(intptr_t)(ws+3416);
	i8 v9150 = *(i8*)(intptr_t)v9149;
	*(i8*)(intptr_t)(ws+3568) = v9150;
	i8 v9151 = (i8)(intptr_t)(f137_MidDeref);

	((void(*)(void))(intptr_t)v9151)();

	i8 v9152 = *(i8*)(intptr_t)(ws+3576);
	i8 v9153 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v9153 = v9152;

	i8 v9154 = (i8)(intptr_t)(ws+3424);
	i1 v9155 = *(i1*)(intptr_t)v9154;
	*(i1*)(intptr_t)(ws+3504) = v9155;
	i8 v9156 = (i8)(intptr_t)(ws+3328);
	i8 v9157 = *(i8*)(intptr_t)v9156;
	*(i8*)(intptr_t)(ws+3512) = v9157;
	i8 v9158 = (i8)(intptr_t)(ws+3432);
	i8 v9159 = *(i8*)(intptr_t)v9158;
	*(i8*)(intptr_t)(ws+3520) = v9159;
	i8 v9160 = (i8)(intptr_t)(f138_MidStore);

	((void(*)(void))(intptr_t)v9160)();

	i8 v9161 = *(i8*)(intptr_t)(ws+3528);
	i8 v9162 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v9162 = v9161;

	i8 v9163 = (i8)(intptr_t)(ws+3440);
	i8 v9164 = *(i8*)(intptr_t)v9163;
	*(i8*)(intptr_t)(ws+3504) = v9164;
	i8 v9165 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9165)();

	i1 v9166 = (i1)+2;
	*(i1*)(intptr_t)(ws+3512) = v9166;
	i8 v9167 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v9167;
	i8 v9168 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9168)();

	i1 v9169 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v9169;
	i8 v9170 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9170;
	i8 v9171 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9171)();

}
	void f293_TerminateNormalLoop(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_6 workspace at ws+3400 length ws+0
void f323_reduce_6(void) {

	i8 v9172 = (i8)(intptr_t)(ws+3344);
	i8 v9173 = *(i8*)(intptr_t)v9172;
	*(i8*)(intptr_t)(ws+3400) = v9173;
	i8 v9174 = (i8)(intptr_t)(f293_TerminateNormalLoop);

	((void(*)(void))(intptr_t)v9174)();

	i1 v9175 = (i1)+10;
	*(i1*)(intptr_t)(ws+3512) = v9175;
	i8 v9176 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9176;
	i8 v9177 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9177)();

	i1 v9178 = (i1)+13;
	*(i1*)(intptr_t)(ws+3512) = v9178;
	i8 v9179 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9179;
	i8 v9180 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9180)();

}
	void f292_BeginNormalLoop(void);
	void f126_MidLabel(void);
	void f263_Generate(void);

// reduce_7 workspace at ws+3400 length ws+16
void f324_reduce_7(void) {

	i8 v9181 = (i8)(intptr_t)(f292_BeginNormalLoop);

	((void(*)(void))(intptr_t)v9181)();

	i8 v9182 = *(i8*)(intptr_t)(ws+3416);
	i8 v9183 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9183 = v9182;

	i8 v9184 = (i8)(intptr_t)(ws+3400);
	i8 v9185 = *(i8*)(intptr_t)v9184;
	i8 v9186 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9186 = v9185;

	i8 v9187 = (i8)(intptr_t)(ws+70);
	i2 v9188 = *(i2*)(intptr_t)v9187;
	*(i2*)(intptr_t)(ws+3488) = v9188;
	i8 v9189 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9189)();

	i8 v9190 = *(i8*)(intptr_t)(ws+3496);
	i8 v9191 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9191 = v9190;

	i8 v9192 = (i8)(intptr_t)(ws+3408);
	i8 v9193 = *(i8*)(intptr_t)v9192;
	*(i8*)(intptr_t)(ws+3504) = v9193;
	i8 v9194 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9194)();

}
	void f293_TerminateNormalLoop(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_8 workspace at ws+3400 length ws+0
void f325_reduce_8(void) {

	i8 v9195 = (i8)(intptr_t)(ws+3344);
	i8 v9196 = *(i8*)(intptr_t)v9195;
	*(i8*)(intptr_t)(ws+3400) = v9196;
	i8 v9197 = (i8)(intptr_t)(f293_TerminateNormalLoop);

	((void(*)(void))(intptr_t)v9197)();

	i1 v9198 = (i1)+10;
	*(i1*)(intptr_t)(ws+3512) = v9198;
	i8 v9199 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9199;
	i8 v9200 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9200)();

	i1 v9201 = (i1)+13;
	*(i1*)(intptr_t)(ws+3512) = v9201;
	i8 v9202 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9202;
	i8 v9203 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9203)();

}
	void f292_BeginNormalLoop(void);
	void f126_MidLabel(void);
	void f263_Generate(void);

// reduce_9 workspace at ws+3400 length ws+16
void f326_reduce_9(void) {

	i8 v9204 = (i8)(intptr_t)(f292_BeginNormalLoop);

	((void(*)(void))(intptr_t)v9204)();

	i8 v9205 = *(i8*)(intptr_t)(ws+3416);
	i8 v9206 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9206 = v9205;

	i8 v9207 = (i8)(intptr_t)(ws+3400);
	i8 v9208 = *(i8*)(intptr_t)v9207;
	i8 v9209 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9209 = v9208;

	i8 v9210 = (i8)(intptr_t)(ws+70);
	i2 v9211 = *(i2*)(intptr_t)v9210;
	*(i2*)(intptr_t)(ws+3488) = v9211;
	i8 v9212 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9212)();

	i8 v9213 = *(i8*)(intptr_t)(ws+3496);
	i8 v9214 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9214 = v9213;

	i8 v9215 = (i8)(intptr_t)(ws+3408);
	i8 v9216 = *(i8*)(intptr_t)v9215;
	*(i8*)(intptr_t)(ws+3504) = v9216;
	i8 v9217 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9217)();

}
	void f240_AllocLabel(void);
	void f240_AllocLabel(void);
	void f264_GenerateConditional(void);
	void f308_yy_destructor(void);

// reduce_10 workspace at ws+3400 length ws+6
void f327_reduce_10(void) {

	i8 v9218 = (i8)(intptr_t)(ws+3336);
	i8 v9219 = *(i8*)(intptr_t)v9218;
	i8 v9220 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9220 = v9219;

	i8 v9221 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v9221)();

	i2 v9222 = *(i2*)(intptr_t)(ws+3488);
	i8 v9223 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v9223 = v9222;

	i8 v9224 = (i8)(intptr_t)(ws+3400);
	i2 v9225 = *(i2*)(intptr_t)v9224;
	i8 v9226 = (i8)(intptr_t)(ws+3402);
	*(i2*)(intptr_t)v9226 = v9225;

	i8 v9227 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v9227)();

	i2 v9228 = *(i2*)(intptr_t)(ws+3488);
	i8 v9229 = (i8)(intptr_t)(ws+3404);
	*(i2*)(intptr_t)v9229 = v9228;

	i8 v9230 = (i8)(intptr_t)(ws+3404);
	i2 v9231 = *(i2*)(intptr_t)v9230;
	i8 v9232 = (i8)(intptr_t)(ws+68);
	*(i2*)(intptr_t)v9232 = v9231;

	i8 v9233 = (i8)(intptr_t)(ws+3402);
	i2 v9234 = *(i2*)(intptr_t)v9233;
	i8 v9235 = (i8)(intptr_t)(ws+3328);
	i8 v9236 = *(i8*)(intptr_t)v9235;
	*(i2*)(intptr_t)v9236 = v9234;

	i8 v9237 = (i8)(intptr_t)(ws+68);
	i2 v9238 = *(i2*)(intptr_t)v9237;
	i8 v9239 = (i8)(intptr_t)(ws+3328);
	i8 v9240 = *(i8*)(intptr_t)v9239;
	i8 v9241 = (0U+v9240)+(i8)(+2);
	*(i2*)(intptr_t)v9241 = v9238;

	i8 v9242 = (i8)(intptr_t)(ws+3402);
	i2 v9243 = *(i2*)(intptr_t)v9242;
	i8 v9244 = (i8)(intptr_t)(ws+3328);
	i8 v9245 = *(i8*)(intptr_t)v9244;
	i8 v9246 = (0U+v9245)+(i8)(+4);
	*(i2*)(intptr_t)v9246 = v9243;

	i8 v9247 = (i8)(intptr_t)(ws+3328);
	i8 v9248 = *(i8*)(intptr_t)v9247;
	*(i8*)(intptr_t)(ws+3408) = v9248;
	i8 v9249 = (i8)(intptr_t)(f264_GenerateConditional);

	((void(*)(void))(intptr_t)v9249)();

	i8 v9250 = (i8)(intptr_t)(ws+68);
	i2 v9251 = *(i2*)(intptr_t)v9250;
	i8 v9252 = (i8)(intptr_t)(ws+3312);
	i8 v9253 = *(i8*)(intptr_t)v9252;
	i8 v9254 = (0U+v9253)+(i8)(+2);
	*(i2*)(intptr_t)v9254 = v9251;

	i1 v9255 = (i1)+13;
	*(i1*)(intptr_t)(ws+3512) = v9255;
	i8 v9256 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9256;
	i8 v9257 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9257)();

}
const i1 c01_s0178[] = { 0x6e,0x6f,0x74,0x68,0x69,0x6e,0x67,0x20,0x74,0x6f,0x20,0x62,0x72,0x65,0x61,0x6b,0x20,0x74,0x6f,0 };
	void f77_SimpleError(void);
	void f128_MidJump(void);
	void f263_Generate(void);
	void f308_yy_destructor(void);

// reduce_11 workspace at ws+3400 length ws+8
void f328_reduce_11(void) {

	i8 v9258 = (i8)(intptr_t)(ws+68);
	i2 v9259 = *(i2*)(intptr_t)v9258;
	i2 v9260 = (i2)+0;
	if (v9259==v9260) goto c01_0822; else goto c01_0823;

c01_0822:;

	i8 v9261 = (i8)(intptr_t)c01_s0178;
	*(i8*)(intptr_t)(ws+3704) = v9261;
	i8 v9262 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9262)();

c01_0823:;

c01_081f:;

	i8 v9263 = (i8)(intptr_t)(ws+68);
	i2 v9264 = *(i2*)(intptr_t)v9263;
	*(i2*)(intptr_t)(ws+3432) = v9264;
	i8 v9265 = (i8)(intptr_t)(f128_MidJump);

	((void(*)(void))(intptr_t)v9265)();

	i8 v9266 = *(i8*)(intptr_t)(ws+3440);
	i8 v9267 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9267 = v9266;

	i8 v9268 = (i8)(intptr_t)(ws+3400);
	i8 v9269 = *(i8*)(intptr_t)v9268;
	*(i8*)(intptr_t)(ws+3504) = v9269;
	i8 v9270 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9270)();

	i1 v9271 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v9271;
	i8 v9272 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9272;
	i8 v9273 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9273)();

}
const i1 c01_s0179[] = { 0x6e,0x6f,0x74,0x68,0x69,0x6e,0x67,0x20,0x74,0x6f,0x20,0x63,0x6f,0x6e,0x74,0x69,0x6e,0x75,0x65,0x20,0x74,0x6f,0 };
	void f77_SimpleError(void);
	void f128_MidJump(void);
	void f263_Generate(void);
	void f308_yy_destructor(void);

// reduce_12 workspace at ws+3400 length ws+8
void f329_reduce_12(void) {

	i8 v9274 = (i8)(intptr_t)(ws+70);
	i2 v9275 = *(i2*)(intptr_t)v9274;
	i2 v9276 = (i2)+0;
	if (v9275==v9276) goto c01_0827; else goto c01_0828;

c01_0827:;

	i8 v9277 = (i8)(intptr_t)c01_s0179;
	*(i8*)(intptr_t)(ws+3704) = v9277;
	i8 v9278 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9278)();

c01_0828:;

c01_0824:;

	i8 v9279 = (i8)(intptr_t)(ws+70);
	i2 v9280 = *(i2*)(intptr_t)v9279;
	*(i2*)(intptr_t)(ws+3432) = v9280;
	i8 v9281 = (i8)(intptr_t)(f128_MidJump);

	((void(*)(void))(intptr_t)v9281)();

	i8 v9282 = *(i8*)(intptr_t)(ws+3440);
	i8 v9283 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9283 = v9282;

	i8 v9284 = (i8)(intptr_t)(ws+3400);
	i8 v9285 = *(i8*)(intptr_t)v9284;
	*(i8*)(intptr_t)(ws+3504) = v9285;
	i8 v9286 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9286)();

	i1 v9287 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v9287;
	i8 v9288 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9288;
	i8 v9289 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9289)();

}
	void f126_MidLabel(void);
	void f263_Generate(void);
	void f37_Free(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_13 workspace at ws+3400 length ws+16
void f330_reduce_13(void) {

	i8 v9290 = (i8)(intptr_t)(ws+72);
	i8 v9291 = *(i8*)(intptr_t)v9290;
	i2 v9292 = *(i2*)(intptr_t)v9291;
	*(i2*)(intptr_t)(ws+3488) = v9292;
	i8 v9293 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9293)();

	i8 v9294 = *(i8*)(intptr_t)(ws+3496);
	i8 v9295 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9295 = v9294;

	i8 v9296 = (i8)(intptr_t)(ws+3400);
	i8 v9297 = *(i8*)(intptr_t)v9296;
	*(i8*)(intptr_t)(ws+3504) = v9297;
	i8 v9298 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9298)();

	i8 v9299 = (i8)(intptr_t)(ws+72);
	i8 v9300 = *(i8*)(intptr_t)v9299;
	i8 v9301 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9301 = v9300;

	i8 v9302 = (i8)(intptr_t)(ws+72);
	i8 v9303 = *(i8*)(intptr_t)v9302;
	i8 v9304 = (0U+v9303)+(i8)(+8);
	i8 v9305 = *(i8*)(intptr_t)v9304;
	i8 v9306 = (i8)(intptr_t)(ws+72);
	*(i8*)(intptr_t)v9306 = v9305;

	i8 v9307 = (i8)(intptr_t)(ws+3408);
	i8 v9308 = *(i8*)(intptr_t)v9307;
	*(i8*)(intptr_t)(ws+3720) = v9308;
	i8 v9309 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v9309)();

	i1 v9310 = (i1)+26;
	*(i1*)(intptr_t)(ws+3512) = v9310;
	i8 v9311 = (i8)(intptr_t)(ws+3352);
	*(i8*)(intptr_t)(ws+3520) = v9311;
	i8 v9312 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9312)();

	i1 v9313 = (i1)+10;
	*(i1*)(intptr_t)(ws+3512) = v9313;
	i8 v9314 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9314;
	i8 v9315 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9315)();

	i1 v9316 = (i1)+12;
	*(i1*)(intptr_t)(ws+3512) = v9316;
	i8 v9317 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9317;
	i8 v9318 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9318)();

}
	void f70_InternalAlloc(void);
	void f240_AllocLabel(void);

// reduce_14 workspace at ws+3400 length ws+18
void f331_reduce_14(void) {

	i8 v9319 = (i8)+16;
	*(i8*)(intptr_t)(ws+3680) = v9319;
	i8 v9320 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v9320)();

	i8 v9321 = *(i8*)(intptr_t)(ws+3688);
	i8 v9322 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9322 = v9321;

	i8 v9323 = (i8)(intptr_t)(ws+3400);
	i8 v9324 = *(i8*)(intptr_t)v9323;
	i8 v9325 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9325 = v9324;

	i8 v9326 = (i8)(intptr_t)(ws+72);
	i8 v9327 = *(i8*)(intptr_t)v9326;
	i8 v9328 = (i8)(intptr_t)(ws+3408);
	i8 v9329 = *(i8*)(intptr_t)v9328;
	i8 v9330 = (0U+v9329)+(i8)(+8);
	*(i8*)(intptr_t)v9330 = v9327;

	i8 v9331 = (i8)(intptr_t)(ws+3408);
	i8 v9332 = *(i8*)(intptr_t)v9331;
	i8 v9333 = (i8)(intptr_t)(ws+72);
	*(i8*)(intptr_t)v9333 = v9332;

	i8 v9334 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v9334)();

	i2 v9335 = *(i2*)(intptr_t)(ws+3488);
	i8 v9336 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v9336 = v9335;

	i8 v9337 = (i8)(intptr_t)(ws+3416);
	i2 v9338 = *(i2*)(intptr_t)v9337;
	i8 v9339 = (i8)(intptr_t)(ws+72);
	i8 v9340 = *(i8*)(intptr_t)v9339;
	*(i2*)(intptr_t)v9340 = v9338;

}
	void f240_AllocLabel(void);
	void f240_AllocLabel(void);
	void f264_GenerateConditional(void);

// reduce_15 workspace at ws+3400 length ws+8
void f332_reduce_15(void) {

	i8 v9341 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v9341)();

	i2 v9342 = *(i2*)(intptr_t)(ws+3488);
	i8 v9343 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v9343 = v9342;

	i8 v9344 = (i8)(intptr_t)(ws+3400);
	i2 v9345 = *(i2*)(intptr_t)v9344;
	i8 v9346 = (i8)(intptr_t)(ws+3402);
	*(i2*)(intptr_t)v9346 = v9345;

	i8 v9347 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v9347)();

	i2 v9348 = *(i2*)(intptr_t)(ws+3488);
	i8 v9349 = (i8)(intptr_t)(ws+3404);
	*(i2*)(intptr_t)v9349 = v9348;

	i8 v9350 = (i8)(intptr_t)(ws+3404);
	i2 v9351 = *(i2*)(intptr_t)v9350;
	i8 v9352 = (i8)(intptr_t)(ws+3406);
	*(i2*)(intptr_t)v9352 = v9351;

	i8 v9353 = (i8)(intptr_t)(ws+3402);
	i2 v9354 = *(i2*)(intptr_t)v9353;
	i8 v9355 = (i8)(intptr_t)(ws+72);
	i8 v9356 = *(i8*)(intptr_t)v9355;
	i8 v9357 = (0U+v9356)+(i8)(+2);
	*(i2*)(intptr_t)v9357 = v9354;

	i8 v9358 = (i8)(intptr_t)(ws+3406);
	i2 v9359 = *(i2*)(intptr_t)v9358;
	i8 v9360 = (i8)(intptr_t)(ws+72);
	i8 v9361 = *(i8*)(intptr_t)v9360;
	i8 v9362 = (0U+v9361)+(i8)(+4);
	*(i2*)(intptr_t)v9362 = v9359;

	i8 v9363 = (i8)(intptr_t)(ws+3402);
	i2 v9364 = *(i2*)(intptr_t)v9363;
	i8 v9365 = (i8)(intptr_t)(ws+3320);
	i8 v9366 = *(i8*)(intptr_t)v9365;
	*(i2*)(intptr_t)v9366 = v9364;

	i8 v9367 = (i8)(intptr_t)(ws+3406);
	i2 v9368 = *(i2*)(intptr_t)v9367;
	i8 v9369 = (i8)(intptr_t)(ws+3320);
	i8 v9370 = *(i8*)(intptr_t)v9369;
	i8 v9371 = (0U+v9370)+(i8)(+2);
	*(i2*)(intptr_t)v9371 = v9368;

	i8 v9372 = (i8)(intptr_t)(ws+3402);
	i2 v9373 = *(i2*)(intptr_t)v9372;
	i8 v9374 = (i8)(intptr_t)(ws+3320);
	i8 v9375 = *(i8*)(intptr_t)v9374;
	i8 v9376 = (0U+v9375)+(i8)(+4);
	*(i2*)(intptr_t)v9376 = v9373;

	i8 v9377 = (i8)(intptr_t)(ws+3320);
	i8 v9378 = *(i8*)(intptr_t)v9377;
	*(i8*)(intptr_t)(ws+3408) = v9378;
	i8 v9379 = (i8)(intptr_t)(f264_GenerateConditional);

	((void(*)(void))(intptr_t)v9379)();

}
	void f126_MidLabel(void);
	void f263_Generate(void);

// reduce_16 workspace at ws+3400 length ws+8
void f333_reduce_16(void) {

	i8 v9380 = (i8)(intptr_t)(ws+72);
	i8 v9381 = *(i8*)(intptr_t)v9380;
	i8 v9382 = (0U+v9381)+(i8)(+4);
	i2 v9383 = *(i2*)(intptr_t)v9382;
	*(i2*)(intptr_t)(ws+3488) = v9383;
	i8 v9384 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9384)();

	i8 v9385 = *(i8*)(intptr_t)(ws+3496);
	i8 v9386 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9386 = v9385;

	i8 v9387 = (i8)(intptr_t)(ws+3400);
	i8 v9388 = *(i8*)(intptr_t)v9387;
	*(i8*)(intptr_t)(ws+3504) = v9388;
	i8 v9389 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9389)();

}
	void f128_MidJump(void);
	void f263_Generate(void);
	void f126_MidLabel(void);
	void f263_Generate(void);

// reduce_17 workspace at ws+3400 length ws+16
void f334_reduce_17(void) {

	i8 v9390 = (i8)(intptr_t)(ws+72);
	i8 v9391 = *(i8*)(intptr_t)v9390;
	i2 v9392 = *(i2*)(intptr_t)v9391;
	*(i2*)(intptr_t)(ws+3432) = v9392;
	i8 v9393 = (i8)(intptr_t)(f128_MidJump);

	((void(*)(void))(intptr_t)v9393)();

	i8 v9394 = *(i8*)(intptr_t)(ws+3440);
	i8 v9395 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9395 = v9394;

	i8 v9396 = (i8)(intptr_t)(ws+3400);
	i8 v9397 = *(i8*)(intptr_t)v9396;
	*(i8*)(intptr_t)(ws+3504) = v9397;
	i8 v9398 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9398)();

	i8 v9399 = (i8)(intptr_t)(ws+72);
	i8 v9400 = *(i8*)(intptr_t)v9399;
	i8 v9401 = (0U+v9400)+(i8)(+4);
	i2 v9402 = *(i2*)(intptr_t)v9401;
	*(i2*)(intptr_t)(ws+3488) = v9402;
	i8 v9403 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9403)();

	i8 v9404 = *(i8*)(intptr_t)(ws+3496);
	i8 v9405 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9405 = v9404;

	i8 v9406 = (i8)(intptr_t)(ws+3408);
	i8 v9407 = *(i8*)(intptr_t)v9406;
	*(i8*)(intptr_t)(ws+3504) = v9407;
	i8 v9408 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9408)();

}
	void f128_MidJump(void);
	void f263_Generate(void);
	void f126_MidLabel(void);
	void f263_Generate(void);

// reduce_18 workspace at ws+3400 length ws+16
void f335_reduce_18(void) {

	i8 v9409 = (i8)(intptr_t)(ws+72);
	i8 v9410 = *(i8*)(intptr_t)v9409;
	i2 v9411 = *(i2*)(intptr_t)v9410;
	*(i2*)(intptr_t)(ws+3432) = v9411;
	i8 v9412 = (i8)(intptr_t)(f128_MidJump);

	((void(*)(void))(intptr_t)v9412)();

	i8 v9413 = *(i8*)(intptr_t)(ws+3440);
	i8 v9414 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9414 = v9413;

	i8 v9415 = (i8)(intptr_t)(ws+3400);
	i8 v9416 = *(i8*)(intptr_t)v9415;
	*(i8*)(intptr_t)(ws+3504) = v9416;
	i8 v9417 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9417)();

	i8 v9418 = (i8)(intptr_t)(ws+72);
	i8 v9419 = *(i8*)(intptr_t)v9418;
	i8 v9420 = (0U+v9419)+(i8)(+4);
	i2 v9421 = *(i2*)(intptr_t)v9420;
	*(i2*)(intptr_t)(ws+3488) = v9421;
	i8 v9422 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9422)();

	i8 v9423 = *(i8*)(intptr_t)(ws+3496);
	i8 v9424 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9424 = v9423;

	i8 v9425 = (i8)(intptr_t)(ws+3408);
	i8 v9426 = *(i8*)(intptr_t)v9425;
	*(i8*)(intptr_t)(ws+3504) = v9426;
	i8 v9427 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9427)();

}
	void f126_MidLabel(void);
	void f263_Generate(void);
	void f126_MidLabel(void);
	void f263_Generate(void);
	void f146_MidEndcase(void);
	void f263_Generate(void);
	void f37_Free(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_19 workspace at ws+3400 length ws+32
void f336_reduce_19(void) {

	i8 v9428 = (i8)(intptr_t)(ws+80);
	i8 v9429 = *(i8*)(intptr_t)v9428;
	i8 v9430 = (0U+v9429)+(i8)(+17);
	i1 v9431 = *(i1*)(intptr_t)v9430;
	i1 v9432 = (i1)+0;
	if (v9431==v9432) goto c01_0830; else goto c01_082f;

c01_0830:;

	i8 v9433 = (i8)(intptr_t)(ws+80);
	i8 v9434 = *(i8*)(intptr_t)v9433;
	i2 v9435 = *(i2*)(intptr_t)v9434;
	i2 v9436 = (i2)+0;
	if (v9435==v9436) goto c01_082f; else goto c01_082e;

c01_082e:;

	i8 v9437 = (i8)(intptr_t)(ws+80);
	i8 v9438 = *(i8*)(intptr_t)v9437;
	i2 v9439 = *(i2*)(intptr_t)v9438;
	*(i2*)(intptr_t)(ws+3488) = v9439;
	i8 v9440 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9440)();

	i8 v9441 = *(i8*)(intptr_t)(ws+3496);
	i8 v9442 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9442 = v9441;

	i8 v9443 = (i8)(intptr_t)(ws+3400);
	i8 v9444 = *(i8*)(intptr_t)v9443;
	*(i8*)(intptr_t)(ws+3504) = v9444;
	i8 v9445 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9445)();

c01_082f:;

c01_0829:;

	i8 v9446 = (i8)(intptr_t)(ws+80);
	i8 v9447 = *(i8*)(intptr_t)v9446;
	i8 v9448 = (0U+v9447)+(i8)(+2);
	i2 v9449 = *(i2*)(intptr_t)v9448;
	*(i2*)(intptr_t)(ws+3488) = v9449;
	i8 v9450 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9450)();

	i8 v9451 = *(i8*)(intptr_t)(ws+3496);
	i8 v9452 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9452 = v9451;

	i8 v9453 = (i8)(intptr_t)(ws+3408);
	i8 v9454 = *(i8*)(intptr_t)v9453;
	*(i8*)(intptr_t)(ws+3504) = v9454;
	i8 v9455 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9455)();

	i8 v9456 = (i8)(intptr_t)(ws+80);
	i8 v9457 = *(i8*)(intptr_t)v9456;
	i8 v9458 = (0U+v9457)+(i8)(+16);
	i1 v9459 = *(i1*)(intptr_t)v9458;
	*(i1*)(intptr_t)(ws+3432) = v9459;
	i8 v9460 = (i8)(intptr_t)(f146_MidEndcase);

	((void(*)(void))(intptr_t)v9460)();

	i8 v9461 = *(i8*)(intptr_t)(ws+3440);
	i8 v9462 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v9462 = v9461;

	i8 v9463 = (i8)(intptr_t)(ws+3416);
	i8 v9464 = *(i8*)(intptr_t)v9463;
	*(i8*)(intptr_t)(ws+3504) = v9464;
	i8 v9465 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9465)();

	i8 v9466 = (i8)(intptr_t)(ws+80);
	i8 v9467 = *(i8*)(intptr_t)v9466;
	i8 v9468 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v9468 = v9467;

	i8 v9469 = (i8)(intptr_t)(ws+3424);
	i8 v9470 = *(i8*)(intptr_t)v9469;
	i8 v9471 = (0U+v9470)+(i8)(+8);
	i8 v9472 = *(i8*)(intptr_t)v9471;
	i8 v9473 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v9473 = v9472;

	i8 v9474 = (i8)(intptr_t)(ws+3424);
	i8 v9475 = *(i8*)(intptr_t)v9474;
	*(i8*)(intptr_t)(ws+3720) = v9475;
	i8 v9476 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v9476)();

	i1 v9477 = (i1)+10;
	*(i1*)(intptr_t)(ws+3512) = v9477;
	i8 v9478 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v9478;
	i8 v9479 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9479)();

	i1 v9480 = (i1)+65;
	*(i1*)(intptr_t)(ws+3512) = v9480;
	i8 v9481 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9481;
	i8 v9482 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9482)();

	i1 v9483 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v9483;
	i8 v9484 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9484;
	i8 v9485 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9485)();

}
	void f70_InternalAlloc(void);
	void f240_AllocLabel(void);
	void f232_IsNum(void);
const i1 c01_s017a[] = { 0x63,0x61,0x73,0x65,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x73,0x20,0x6f,0x6e,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f168_NodeWidth(void);
	void f144_MidStartcase(void);
	void f263_Generate(void);
	void f308_yy_destructor(void);

// reduce_20 workspace at ws+3400 length ws+32
void f337_reduce_20(void) {

	i8 v9486 = (i8)+18;
	*(i8*)(intptr_t)(ws+3680) = v9486;
	i8 v9487 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v9487)();

	i8 v9488 = *(i8*)(intptr_t)(ws+3688);
	i8 v9489 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9489 = v9488;

	i8 v9490 = (i8)(intptr_t)(ws+3400);
	i8 v9491 = *(i8*)(intptr_t)v9490;
	i8 v9492 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9492 = v9491;

	i8 v9493 = (i8)(intptr_t)(ws+80);
	i8 v9494 = *(i8*)(intptr_t)v9493;
	i8 v9495 = (i8)(intptr_t)(ws+3408);
	i8 v9496 = *(i8*)(intptr_t)v9495;
	i8 v9497 = (0U+v9496)+(i8)(+8);
	*(i8*)(intptr_t)v9497 = v9494;

	i8 v9498 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v9498)();

	i2 v9499 = *(i2*)(intptr_t)(ws+3488);
	i8 v9500 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v9500 = v9499;

	i8 v9501 = (i8)(intptr_t)(ws+3416);
	i2 v9502 = *(i2*)(intptr_t)v9501;
	i8 v9503 = (i8)(intptr_t)(ws+3408);
	i8 v9504 = *(i8*)(intptr_t)v9503;
	i8 v9505 = (0U+v9504)+(i8)(+2);
	*(i2*)(intptr_t)v9505 = v9502;

	i8 v9506 = (i8)(intptr_t)(ws+3408);
	i8 v9507 = *(i8*)(intptr_t)v9506;
	i8 v9508 = (i8)(intptr_t)(ws+80);
	*(i8*)(intptr_t)v9508 = v9507;

	i8 v9509 = (i8)(intptr_t)(ws+3328);
	i8 v9510 = *(i8*)(intptr_t)v9509;
	i8 v9511 = (0U+v9510)+(i8)(+24);
	i8 v9512 = *(i8*)(intptr_t)v9511;
	*(i8*)(intptr_t)(ws+3576) = v9512;
	i8 v9513 = (i8)(intptr_t)(f232_IsNum);

	((void(*)(void))(intptr_t)v9513)();

	i1 v9514 = *(i1*)(intptr_t)(ws+3584);
	i8 v9515 = (i8)(intptr_t)(ws+3418);
	*(i1*)(intptr_t)v9515 = v9514;

	i8 v9516 = (i8)(intptr_t)(ws+3418);
	i1 v9517 = *(i1*)(intptr_t)v9516;
	i1 v9518 = (i1)+0;
	if (v9517==v9518) goto c01_0834; else goto c01_0835;

c01_0834:;

	i8 v9519 = (i8)(intptr_t)c01_s017a;
	*(i8*)(intptr_t)(ws+3704) = v9519;
	i8 v9520 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9520)();

c01_0835:;

c01_0831:;

	i8 v9521 = (i8)(intptr_t)(ws+3328);
	i8 v9522 = *(i8*)(intptr_t)v9521;
	*(i8*)(intptr_t)(ws+3704) = v9522;
	i8 v9523 = (i8)(intptr_t)(f168_NodeWidth);

	((void(*)(void))(intptr_t)v9523)();

	i1 v9524 = *(i1*)(intptr_t)(ws+3712);
	i8 v9525 = (i8)(intptr_t)(ws+3419);
	*(i1*)(intptr_t)v9525 = v9524;

	i8 v9526 = (i8)(intptr_t)(ws+3419);
	i1 v9527 = *(i1*)(intptr_t)v9526;
	i8 v9528 = (i8)(intptr_t)(ws+3408);
	i8 v9529 = *(i8*)(intptr_t)v9528;
	i8 v9530 = (0U+v9529)+(i8)(+16);
	*(i1*)(intptr_t)v9530 = v9527;

	i8 v9531 = (i8)(intptr_t)(ws+3408);
	i8 v9532 = *(i8*)(intptr_t)v9531;
	i8 v9533 = (0U+v9532)+(i8)(+16);
	i1 v9534 = *(i1*)(intptr_t)v9533;
	*(i1*)(intptr_t)(ws+3432) = v9534;
	i8 v9535 = (i8)(intptr_t)(ws+3328);
	i8 v9536 = *(i8*)(intptr_t)v9535;
	*(i8*)(intptr_t)(ws+3440) = v9536;
	i8 v9537 = (i8)(intptr_t)(f144_MidStartcase);

	((void(*)(void))(intptr_t)v9537)();

	i8 v9538 = *(i8*)(intptr_t)(ws+3448);
	i8 v9539 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v9539 = v9538;

	i8 v9540 = (i8)(intptr_t)(ws+3424);
	i8 v9541 = *(i8*)(intptr_t)v9540;
	*(i8*)(intptr_t)(ws+3504) = v9541;
	i8 v9542 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9542)();

	i1 v9543 = (i1)+66;
	*(i1*)(intptr_t)(ws+3512) = v9543;
	i8 v9544 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9544;
	i8 v9545 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9545)();

}
const i1 c01_s017b[] = { 0x77,0x68,0x65,0x6e,0x20,0x65,0x6c,0x73,0x65,0x20,0x6d,0x75,0x73,0x74,0x20,0x67,0x6f,0x20,0x6c,0x61,0x73,0x74,0 };
	void f77_SimpleError(void);
	void f128_MidJump(void);
	void f263_Generate(void);
	void f126_MidLabel(void);
	void f263_Generate(void);
	void f240_AllocLabel(void);
	void f145_MidWhencase(void);
	void f263_Generate(void);
	void f308_yy_destructor(void);

// reduce_21 workspace at ws+3400 length ws+32
void f338_reduce_21(void) {

	i8 v9546 = (i8)(intptr_t)(ws+80);
	i8 v9547 = *(i8*)(intptr_t)v9546;
	i8 v9548 = (0U+v9547)+(i8)(+17);
	i1 v9549 = *(i1*)(intptr_t)v9548;
	i1 v9550 = (i1)+0;
	if (v9549==v9550) goto c01_083a; else goto c01_0839;

c01_0839:;

	i8 v9551 = (i8)(intptr_t)c01_s017b;
	*(i8*)(intptr_t)(ws+3704) = v9551;
	i8 v9552 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9552)();

c01_083a:;

c01_0836:;

	i8 v9553 = (i8)(intptr_t)(ws+80);
	i8 v9554 = *(i8*)(intptr_t)v9553;
	i2 v9555 = *(i2*)(intptr_t)v9554;
	i2 v9556 = (i2)+0;
	if (v9555==v9556) goto c01_083f; else goto c01_083e;

c01_083e:;

	i8 v9557 = (i8)(intptr_t)(ws+80);
	i8 v9558 = *(i8*)(intptr_t)v9557;
	i8 v9559 = (0U+v9558)+(i8)(+2);
	i2 v9560 = *(i2*)(intptr_t)v9559;
	*(i2*)(intptr_t)(ws+3432) = v9560;
	i8 v9561 = (i8)(intptr_t)(f128_MidJump);

	((void(*)(void))(intptr_t)v9561)();

	i8 v9562 = *(i8*)(intptr_t)(ws+3440);
	i8 v9563 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9563 = v9562;

	i8 v9564 = (i8)(intptr_t)(ws+3400);
	i8 v9565 = *(i8*)(intptr_t)v9564;
	*(i8*)(intptr_t)(ws+3504) = v9565;
	i8 v9566 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9566)();

	i8 v9567 = (i8)(intptr_t)(ws+80);
	i8 v9568 = *(i8*)(intptr_t)v9567;
	i2 v9569 = *(i2*)(intptr_t)v9568;
	*(i2*)(intptr_t)(ws+3488) = v9569;
	i8 v9570 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9570)();

	i8 v9571 = *(i8*)(intptr_t)(ws+3496);
	i8 v9572 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9572 = v9571;

	i8 v9573 = (i8)(intptr_t)(ws+3408);
	i8 v9574 = *(i8*)(intptr_t)v9573;
	*(i8*)(intptr_t)(ws+3504) = v9574;
	i8 v9575 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9575)();

c01_083f:;

c01_083b:;

	i8 v9576 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v9576)();

	i2 v9577 = *(i2*)(intptr_t)(ws+3488);
	i8 v9578 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v9578 = v9577;

	i8 v9579 = (i8)(intptr_t)(ws+3416);
	i2 v9580 = *(i2*)(intptr_t)v9579;
	i8 v9581 = (i8)(intptr_t)(ws+80);
	i8 v9582 = *(i8*)(intptr_t)v9581;
	*(i2*)(intptr_t)v9582 = v9580;

	i8 v9583 = (i8)(intptr_t)(ws+80);
	i8 v9584 = *(i8*)(intptr_t)v9583;
	i8 v9585 = (0U+v9584)+(i8)(+16);
	i1 v9586 = *(i1*)(intptr_t)v9585;
	*(i1*)(intptr_t)(ws+3432) = v9586;
	i8 v9587 = (i8)(intptr_t)(ws+3328);
	i4 v9588 = *(i4*)(intptr_t)v9587;
	*(i4*)(intptr_t)(ws+3436) = v9588;
	i8 v9589 = (i8)(intptr_t)(ws+80);
	i8 v9590 = *(i8*)(intptr_t)v9589;
	i2 v9591 = *(i2*)(intptr_t)v9590;
	*(i2*)(intptr_t)(ws+3440) = v9591;
	i8 v9592 = (i8)(intptr_t)(f145_MidWhencase);

	((void(*)(void))(intptr_t)v9592)();

	i8 v9593 = *(i8*)(intptr_t)(ws+3448);
	i8 v9594 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v9594 = v9593;

	i8 v9595 = (i8)(intptr_t)(ws+3424);
	i8 v9596 = *(i8*)(intptr_t)v9595;
	*(i8*)(intptr_t)(ws+3504) = v9596;
	i8 v9597 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9597)();

	i1 v9598 = (i1)+6;
	*(i1*)(intptr_t)(ws+3512) = v9598;
	i8 v9599 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9599;
	i8 v9600 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9600)();

}
const i1 c01_s017c[] = { 0x6f,0x6e,0x6c,0x79,0x20,0x6f,0x6e,0x65,0x20,0x77,0x68,0x65,0x6e,0x20,0x65,0x6c,0x73,0x65,0x20,0x61,0x6c,0x6c,0x6f,0x77,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f128_MidJump(void);
	void f263_Generate(void);
	void f126_MidLabel(void);
	void f263_Generate(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_22 workspace at ws+3400 length ws+16
void f339_reduce_22(void) {

	i8 v9601 = (i8)(intptr_t)(ws+80);
	i8 v9602 = *(i8*)(intptr_t)v9601;
	i8 v9603 = (0U+v9602)+(i8)(+17);
	i1 v9604 = *(i1*)(intptr_t)v9603;
	i1 v9605 = (i1)+0;
	if (v9604==v9605) goto c01_0844; else goto c01_0843;

c01_0843:;

	i8 v9606 = (i8)(intptr_t)c01_s017c;
	*(i8*)(intptr_t)(ws+3704) = v9606;
	i8 v9607 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v9607)();

c01_0844:;

c01_0840:;

	i8 v9608 = (i8)(intptr_t)(ws+80);
	i8 v9609 = *(i8*)(intptr_t)v9608;
	i2 v9610 = *(i2*)(intptr_t)v9609;
	i2 v9611 = (i2)+0;
	if (v9610==v9611) goto c01_0849; else goto c01_0848;

c01_0848:;

	i8 v9612 = (i8)(intptr_t)(ws+80);
	i8 v9613 = *(i8*)(intptr_t)v9612;
	i8 v9614 = (0U+v9613)+(i8)(+2);
	i2 v9615 = *(i2*)(intptr_t)v9614;
	*(i2*)(intptr_t)(ws+3432) = v9615;
	i8 v9616 = (i8)(intptr_t)(f128_MidJump);

	((void(*)(void))(intptr_t)v9616)();

	i8 v9617 = *(i8*)(intptr_t)(ws+3440);
	i8 v9618 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9618 = v9617;

	i8 v9619 = (i8)(intptr_t)(ws+3400);
	i8 v9620 = *(i8*)(intptr_t)v9619;
	*(i8*)(intptr_t)(ws+3504) = v9620;
	i8 v9621 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9621)();

	i8 v9622 = (i8)(intptr_t)(ws+80);
	i8 v9623 = *(i8*)(intptr_t)v9622;
	i2 v9624 = *(i2*)(intptr_t)v9623;
	*(i2*)(intptr_t)(ws+3488) = v9624;
	i8 v9625 = (i8)(intptr_t)(f126_MidLabel);

	((void(*)(void))(intptr_t)v9625)();

	i8 v9626 = *(i8*)(intptr_t)(ws+3496);
	i8 v9627 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v9627 = v9626;

	i8 v9628 = (i8)(intptr_t)(ws+3408);
	i8 v9629 = *(i8*)(intptr_t)v9628;
	*(i8*)(intptr_t)(ws+3504) = v9629;
	i8 v9630 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v9630)();

c01_0849:;

c01_0845:;

	i2 v9631 = (i2)+0;
	i8 v9632 = (i8)(intptr_t)(ws+80);
	i8 v9633 = *(i8*)(intptr_t)v9632;
	*(i2*)(intptr_t)v9633 = v9631;

	i1 v9634 = (i1)+1;
	i8 v9635 = (i8)(intptr_t)(ws+80);
	i8 v9636 = *(i8*)(intptr_t)v9635;
	i8 v9637 = (0U+v9636)+(i8)(+17);
	*(i1*)(intptr_t)v9637 = v9634;

	i1 v9638 = (i1)+9;
	*(i1*)(intptr_t)(ws+3512) = v9638;
	i8 v9639 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9639;
	i8 v9640 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9640)();

	i1 v9641 = (i1)+6;
	*(i1*)(intptr_t)(ws+3512) = v9641;
	i8 v9642 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9642;
	i8 v9643 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9643)();

}
	void f308_yy_destructor(void);

// reduce_23 workspace at ws+3400 length ws+0
void f340_reduce_23(void) {

	i8 v9644 = (i8)(intptr_t)(ws+3328);
	i8 v9645 = *(i8*)(intptr_t)v9644;
	i8 v9646 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9646 = v9645;

	i1 v9647 = (i1)+4;
	*(i1*)(intptr_t)(ws+3512) = v9647;
	i8 v9648 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9648;
	i8 v9649 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9649)();

}
	void f294_Negate(void);

// reduce_24 workspace at ws+3400 length ws+0
void f341_reduce_24(void) {

	i8 v9650 = (i8)(intptr_t)(ws+3320);
	i8 v9651 = *(i8*)(intptr_t)v9650;
	i8 v9652 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9652 = v9651;

	i8 v9653 = (i8)(intptr_t)(ws+3320);
	i8 v9654 = *(i8*)(intptr_t)v9653;
	*(i8*)(intptr_t)(ws+3400) = v9654;
	i8 v9655 = (i8)(intptr_t)(f294_Negate);

	((void(*)(void))(intptr_t)v9655)();

}
	void f139_MidBand(void);
	void f308_yy_destructor(void);

// reduce_25 workspace at ws+3400 length ws+8
void f342_reduce_25(void) {

	i8 v9656 = (i8)(intptr_t)(ws+3336);
	i8 v9657 = *(i8*)(intptr_t)v9656;
	*(i8*)(intptr_t)(ws+3408) = v9657;
	i8 v9658 = (i8)(intptr_t)(ws+3320);
	i8 v9659 = *(i8*)(intptr_t)v9658;
	*(i8*)(intptr_t)(ws+3416) = v9659;
	i2 v9660 = (i2)+0;
	*(i2*)(intptr_t)(ws+3424) = v9660;
	i2 v9661 = (i2)+0;
	*(i2*)(intptr_t)(ws+3426) = v9661;
	i2 v9662 = (i2)+0;
	*(i2*)(intptr_t)(ws+3428) = v9662;
	i1 v9663 = (i1)+0;
	*(i1*)(intptr_t)(ws+3430) = v9663;
	i8 v9664 = (i8)(intptr_t)(f139_MidBand);

	((void(*)(void))(intptr_t)v9664)();

	i8 v9665 = *(i8*)(intptr_t)(ws+3432);
	i8 v9666 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9666 = v9665;

	i8 v9667 = (i8)(intptr_t)(ws+3400);
	i8 v9668 = *(i8*)(intptr_t)v9667;
	i8 v9669 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9669 = v9668;

	i1 v9670 = (i1)+47;
	*(i1*)(intptr_t)(ws+3512) = v9670;
	i8 v9671 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9671;
	i8 v9672 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9672)();

}
	void f140_MidBor(void);
	void f308_yy_destructor(void);

// reduce_26 workspace at ws+3400 length ws+8
void f343_reduce_26(void) {

	i8 v9673 = (i8)(intptr_t)(ws+3336);
	i8 v9674 = *(i8*)(intptr_t)v9673;
	*(i8*)(intptr_t)(ws+3408) = v9674;
	i8 v9675 = (i8)(intptr_t)(ws+3320);
	i8 v9676 = *(i8*)(intptr_t)v9675;
	*(i8*)(intptr_t)(ws+3416) = v9676;
	i2 v9677 = (i2)+0;
	*(i2*)(intptr_t)(ws+3424) = v9677;
	i2 v9678 = (i2)+0;
	*(i2*)(intptr_t)(ws+3426) = v9678;
	i2 v9679 = (i2)+0;
	*(i2*)(intptr_t)(ws+3428) = v9679;
	i1 v9680 = (i1)+0;
	*(i1*)(intptr_t)(ws+3430) = v9680;
	i8 v9681 = (i8)(intptr_t)(f140_MidBor);

	((void(*)(void))(intptr_t)v9681)();

	i8 v9682 = *(i8*)(intptr_t)(ws+3432);
	i8 v9683 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9683 = v9682;

	i8 v9684 = (i8)(intptr_t)(ws+3400);
	i8 v9685 = *(i8*)(intptr_t)v9684;
	i8 v9686 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9686 = v9685;

	i1 v9687 = (i1)+48;
	*(i1*)(intptr_t)(ws+3512) = v9687;
	i8 v9688 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9688;
	i8 v9689 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9689)();

}
	void f295_ConditionalEq(void);
	void f308_yy_destructor(void);

// reduce_27 workspace at ws+3400 length ws+8
void f344_reduce_27(void) {

	i8 v9690 = (i8)(intptr_t)(ws+3336);
	i8 v9691 = *(i8*)(intptr_t)v9690;
	*(i8*)(intptr_t)(ws+3408) = v9691;
	i8 v9692 = (i8)(intptr_t)(ws+3320);
	i8 v9693 = *(i8*)(intptr_t)v9692;
	*(i8*)(intptr_t)(ws+3416) = v9693;
	i1 v9694 = (i1)+0;
	*(i1*)(intptr_t)(ws+3424) = v9694;
	i8 v9695 = (i8)(intptr_t)(f295_ConditionalEq);

	((void(*)(void))(intptr_t)v9695)();

	i8 v9696 = *(i8*)(intptr_t)(ws+3432);
	i8 v9697 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9697 = v9696;

	i8 v9698 = (i8)(intptr_t)(ws+3400);
	i8 v9699 = *(i8*)(intptr_t)v9698;
	i8 v9700 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9700 = v9699;

	i1 v9701 = (i1)+55;
	*(i1*)(intptr_t)(ws+3512) = v9701;
	i8 v9702 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9702;
	i8 v9703 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9703)();

}
	void f295_ConditionalEq(void);
	void f308_yy_destructor(void);

// reduce_28 workspace at ws+3400 length ws+8
void f345_reduce_28(void) {

	i8 v9704 = (i8)(intptr_t)(ws+3336);
	i8 v9705 = *(i8*)(intptr_t)v9704;
	*(i8*)(intptr_t)(ws+3408) = v9705;
	i8 v9706 = (i8)(intptr_t)(ws+3320);
	i8 v9707 = *(i8*)(intptr_t)v9706;
	*(i8*)(intptr_t)(ws+3416) = v9707;
	i1 v9708 = (i1)+1;
	*(i1*)(intptr_t)(ws+3424) = v9708;
	i8 v9709 = (i8)(intptr_t)(f295_ConditionalEq);

	((void(*)(void))(intptr_t)v9709)();

	i8 v9710 = *(i8*)(intptr_t)(ws+3432);
	i8 v9711 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9711 = v9710;

	i8 v9712 = (i8)(intptr_t)(ws+3400);
	i8 v9713 = *(i8*)(intptr_t)v9712;
	i8 v9714 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9714 = v9713;

	i1 v9715 = (i1)+56;
	*(i1*)(intptr_t)(ws+3512) = v9715;
	i8 v9716 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9716;
	i8 v9717 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9717)();

}
	void f296_ConditionalLt(void);
	void f308_yy_destructor(void);

// reduce_29 workspace at ws+3400 length ws+8
void f346_reduce_29(void) {

	i8 v9718 = (i8)(intptr_t)(ws+3336);
	i8 v9719 = *(i8*)(intptr_t)v9718;
	*(i8*)(intptr_t)(ws+3408) = v9719;
	i8 v9720 = (i8)(intptr_t)(ws+3320);
	i8 v9721 = *(i8*)(intptr_t)v9720;
	*(i8*)(intptr_t)(ws+3416) = v9721;
	i1 v9722 = (i1)+0;
	*(i1*)(intptr_t)(ws+3424) = v9722;
	i8 v9723 = (i8)(intptr_t)(f296_ConditionalLt);

	((void(*)(void))(intptr_t)v9723)();

	i8 v9724 = *(i8*)(intptr_t)(ws+3432);
	i8 v9725 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9725 = v9724;

	i8 v9726 = (i8)(intptr_t)(ws+3400);
	i8 v9727 = *(i8*)(intptr_t)v9726;
	i8 v9728 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9728 = v9727;

	i1 v9729 = (i1)+51;
	*(i1*)(intptr_t)(ws+3512) = v9729;
	i8 v9730 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9730;
	i8 v9731 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9731)();

}
	void f296_ConditionalLt(void);
	void f308_yy_destructor(void);

// reduce_30 workspace at ws+3400 length ws+8
void f347_reduce_30(void) {

	i8 v9732 = (i8)(intptr_t)(ws+3336);
	i8 v9733 = *(i8*)(intptr_t)v9732;
	*(i8*)(intptr_t)(ws+3408) = v9733;
	i8 v9734 = (i8)(intptr_t)(ws+3320);
	i8 v9735 = *(i8*)(intptr_t)v9734;
	*(i8*)(intptr_t)(ws+3416) = v9735;
	i1 v9736 = (i1)+1;
	*(i1*)(intptr_t)(ws+3424) = v9736;
	i8 v9737 = (i8)(intptr_t)(f296_ConditionalLt);

	((void(*)(void))(intptr_t)v9737)();

	i8 v9738 = *(i8*)(intptr_t)(ws+3432);
	i8 v9739 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9739 = v9738;

	i8 v9740 = (i8)(intptr_t)(ws+3400);
	i8 v9741 = *(i8*)(intptr_t)v9740;
	i8 v9742 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9742 = v9741;

	i1 v9743 = (i1)+54;
	*(i1*)(intptr_t)(ws+3512) = v9743;
	i8 v9744 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9744;
	i8 v9745 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9745)();

}
	void f296_ConditionalLt(void);
	void f308_yy_destructor(void);

// reduce_31 workspace at ws+3400 length ws+8
void f348_reduce_31(void) {

	i8 v9746 = (i8)(intptr_t)(ws+3320);
	i8 v9747 = *(i8*)(intptr_t)v9746;
	*(i8*)(intptr_t)(ws+3408) = v9747;
	i8 v9748 = (i8)(intptr_t)(ws+3336);
	i8 v9749 = *(i8*)(intptr_t)v9748;
	*(i8*)(intptr_t)(ws+3416) = v9749;
	i1 v9750 = (i1)+0;
	*(i1*)(intptr_t)(ws+3424) = v9750;
	i8 v9751 = (i8)(intptr_t)(f296_ConditionalLt);

	((void(*)(void))(intptr_t)v9751)();

	i8 v9752 = *(i8*)(intptr_t)(ws+3432);
	i8 v9753 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9753 = v9752;

	i8 v9754 = (i8)(intptr_t)(ws+3400);
	i8 v9755 = *(i8*)(intptr_t)v9754;
	i8 v9756 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9756 = v9755;

	i1 v9757 = (i1)+53;
	*(i1*)(intptr_t)(ws+3512) = v9757;
	i8 v9758 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9758;
	i8 v9759 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9759)();

}
	void f296_ConditionalLt(void);
	void f308_yy_destructor(void);

// reduce_32 workspace at ws+3400 length ws+8
void f349_reduce_32(void) {

	i8 v9760 = (i8)(intptr_t)(ws+3320);
	i8 v9761 = *(i8*)(intptr_t)v9760;
	*(i8*)(intptr_t)(ws+3408) = v9761;
	i8 v9762 = (i8)(intptr_t)(ws+3336);
	i8 v9763 = *(i8*)(intptr_t)v9762;
	*(i8*)(intptr_t)(ws+3416) = v9763;
	i1 v9764 = (i1)+1;
	*(i1*)(intptr_t)(ws+3424) = v9764;
	i8 v9765 = (i8)(intptr_t)(f296_ConditionalLt);

	((void(*)(void))(intptr_t)v9765)();

	i8 v9766 = *(i8*)(intptr_t)(ws+3432);
	i8 v9767 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9767 = v9766;

	i8 v9768 = (i8)(intptr_t)(ws+3400);
	i8 v9769 = *(i8*)(intptr_t)v9768;
	i8 v9770 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9770 = v9769;

	i1 v9771 = (i1)+52;
	*(i1*)(intptr_t)(ws+3512) = v9771;
	i8 v9772 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9772;
	i8 v9773 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9773)();

}
	void f133_MidConstant(void);

// reduce_33 workspace at ws+3400 length ws+8
void f350_reduce_33(void) {

	i8 v9774 = (i8)(intptr_t)(ws+3320);
	i4 v9775 = *(i4*)(intptr_t)v9774;
	*(i4*)(intptr_t)(ws+3632) = v9775;
	i8 v9776 = (i8)(intptr_t)(f133_MidConstant);

	((void(*)(void))(intptr_t)v9776)();

	i8 v9777 = *(i8*)(intptr_t)(ws+3640);
	i8 v9778 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9778 = v9777;

	i8 v9779 = (i8)(intptr_t)(ws+3400);
	i8 v9780 = *(i8*)(intptr_t)v9779;
	i8 v9781 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9781 = v9780;

}
	void f308_yy_destructor(void);

// reduce_34 workspace at ws+3400 length ws+0
void f351_reduce_34(void) {

	i8 v9782 = (i8)(intptr_t)(ws+3328);
	i8 v9783 = *(i8*)(intptr_t)v9782;
	i8 v9784 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9784 = v9783;

	i1 v9785 = (i1)+4;
	*(i1*)(intptr_t)(ws+3512) = v9785;
	i8 v9786 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v9786;
	i8 v9787 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9787)();

}
	void f133_MidConstant(void);

// reduce_35 workspace at ws+3400 length ws+8
void f352_reduce_35(void) {

	i4 v9788 = (i4)+0;
	*(i4*)(intptr_t)(ws+3632) = v9788;
	i8 v9789 = (i8)(intptr_t)(f133_MidConstant);

	((void(*)(void))(intptr_t)v9789)();

	i8 v9790 = *(i8*)(intptr_t)(ws+3640);
	i8 v9791 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9791 = v9790;

	i8 v9792 = (i8)(intptr_t)(ws+3400);
	i8 v9793 = *(i8*)(intptr_t)v9792;
	i8 v9794 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9794 = v9793;

}

// reduce_36 workspace at ws+3400 length ws+0
void f353_reduce_36(void) {

	i8 v9795 = (i8)(intptr_t)(ws+3320);
	i8 v9796 = *(i8*)(intptr_t)v9795;
	i8 v9797 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9797 = v9796;

}
	void f283_Expr1Simple(void);

// reduce_37 workspace at ws+3400 length ws+8
void f354_reduce_37(void) {

	i1 v9798 = (i1)+112;
	*(i1*)(intptr_t)(ws+3408) = v9798;
	i8 v9799 = (i8)(intptr_t)(ws+3320);
	i8 v9800 = *(i8*)(intptr_t)v9799;
	*(i8*)(intptr_t)(ws+3416) = v9800;
	i8 v9801 = (i8)(intptr_t)(f283_Expr1Simple);

	((void(*)(void))(intptr_t)v9801)();

	i8 v9802 = *(i8*)(intptr_t)(ws+3424);
	i8 v9803 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9803 = v9802;

	i8 v9804 = (i8)(intptr_t)(ws+3400);
	i8 v9805 = *(i8*)(intptr_t)v9804;
	i8 v9806 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9806 = v9805;

}
	void f283_Expr1Simple(void);

// reduce_38 workspace at ws+3400 length ws+8
void f355_reduce_38(void) {

	i1 v9807 = (i1)+107;
	*(i1*)(intptr_t)(ws+3408) = v9807;
	i8 v9808 = (i8)(intptr_t)(ws+3320);
	i8 v9809 = *(i8*)(intptr_t)v9808;
	*(i8*)(intptr_t)(ws+3416) = v9809;
	i8 v9810 = (i8)(intptr_t)(f283_Expr1Simple);

	((void(*)(void))(intptr_t)v9810)();

	i8 v9811 = *(i8*)(intptr_t)(ws+3424);
	i8 v9812 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9812 = v9811;

	i8 v9813 = (i8)(intptr_t)(ws+3400);
	i8 v9814 = *(i8*)(intptr_t)v9813;
	i8 v9815 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9815 = v9814;

}
	void f284_ExprAdd(void);
	void f308_yy_destructor(void);

// reduce_39 workspace at ws+3400 length ws+8
void f356_reduce_39(void) {

	i8 v9816 = (i8)(intptr_t)(ws+3336);
	i8 v9817 = *(i8*)(intptr_t)v9816;
	*(i8*)(intptr_t)(ws+3408) = v9817;
	i8 v9818 = (i8)(intptr_t)(ws+3320);
	i8 v9819 = *(i8*)(intptr_t)v9818;
	*(i8*)(intptr_t)(ws+3416) = v9819;
	i8 v9820 = (i8)(intptr_t)(f284_ExprAdd);

	((void(*)(void))(intptr_t)v9820)();

	i8 v9821 = *(i8*)(intptr_t)(ws+3424);
	i8 v9822 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9822 = v9821;

	i8 v9823 = (i8)(intptr_t)(ws+3400);
	i8 v9824 = *(i8*)(intptr_t)v9823;
	i8 v9825 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9825 = v9824;

	i1 v9826 = (i1)+19;
	*(i1*)(intptr_t)(ws+3512) = v9826;
	i8 v9827 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9827;
	i8 v9828 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9828)();

}
	void f286_ExprSub(void);
	void f308_yy_destructor(void);

// reduce_40 workspace at ws+3400 length ws+8
void f357_reduce_40(void) {

	i8 v9829 = (i8)(intptr_t)(ws+3336);
	i8 v9830 = *(i8*)(intptr_t)v9829;
	*(i8*)(intptr_t)(ws+3408) = v9830;
	i8 v9831 = (i8)(intptr_t)(ws+3320);
	i8 v9832 = *(i8*)(intptr_t)v9831;
	*(i8*)(intptr_t)(ws+3416) = v9832;
	i8 v9833 = (i8)(intptr_t)(f286_ExprSub);

	((void(*)(void))(intptr_t)v9833)();

	i8 v9834 = *(i8*)(intptr_t)(ws+3424);
	i8 v9835 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9835 = v9834;

	i8 v9836 = (i8)(intptr_t)(ws+3400);
	i8 v9837 = *(i8*)(intptr_t)v9836;
	i8 v9838 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9838 = v9837;

	i1 v9839 = (i1)+14;
	*(i1*)(intptr_t)(ws+3512) = v9839;
	i8 v9840 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9840;
	i8 v9841 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9841)();

}
	void f288_Expr2Simple(void);
	void f308_yy_destructor(void);

// reduce_41 workspace at ws+3400 length ws+8
void f358_reduce_41(void) {

	i1 v9842 = (i1)+162;
	*(i1*)(intptr_t)(ws+3408) = v9842;
	i1 v9843 = (i1)+162;
	*(i1*)(intptr_t)(ws+3409) = v9843;
	i8 v9844 = (i8)(intptr_t)(ws+3336);
	i8 v9845 = *(i8*)(intptr_t)v9844;
	*(i8*)(intptr_t)(ws+3416) = v9845;
	i8 v9846 = (i8)(intptr_t)(ws+3320);
	i8 v9847 = *(i8*)(intptr_t)v9846;
	*(i8*)(intptr_t)(ws+3424) = v9847;
	i8 v9848 = (i8)(intptr_t)(f288_Expr2Simple);

	((void(*)(void))(intptr_t)v9848)();

	i8 v9849 = *(i8*)(intptr_t)(ws+3432);
	i8 v9850 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9850 = v9849;

	i8 v9851 = (i8)(intptr_t)(ws+3400);
	i8 v9852 = *(i8*)(intptr_t)v9851;
	i8 v9853 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9853 = v9852;

	i1 v9854 = (i1)+24;
	*(i1*)(intptr_t)(ws+3512) = v9854;
	i8 v9855 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9855;
	i8 v9856 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9856)();

}
	void f288_Expr2Simple(void);
	void f308_yy_destructor(void);

// reduce_42 workspace at ws+3400 length ws+8
void f359_reduce_42(void) {

	i1 v9857 = (i1)+142;
	*(i1*)(intptr_t)(ws+3408) = v9857;
	i1 v9858 = (i1)+137;
	*(i1*)(intptr_t)(ws+3409) = v9858;
	i8 v9859 = (i8)(intptr_t)(ws+3336);
	i8 v9860 = *(i8*)(intptr_t)v9859;
	*(i8*)(intptr_t)(ws+3416) = v9860;
	i8 v9861 = (i8)(intptr_t)(ws+3320);
	i8 v9862 = *(i8*)(intptr_t)v9861;
	*(i8*)(intptr_t)(ws+3424) = v9862;
	i8 v9863 = (i8)(intptr_t)(f288_Expr2Simple);

	((void(*)(void))(intptr_t)v9863)();

	i8 v9864 = *(i8*)(intptr_t)(ws+3432);
	i8 v9865 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9865 = v9864;

	i8 v9866 = (i8)(intptr_t)(ws+3400);
	i8 v9867 = *(i8*)(intptr_t)v9866;
	i8 v9868 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9868 = v9867;

	i1 v9869 = (i1)+23;
	*(i1*)(intptr_t)(ws+3512) = v9869;
	i8 v9870 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9870;
	i8 v9871 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9871)();

}
	void f288_Expr2Simple(void);
	void f308_yy_destructor(void);

// reduce_43 workspace at ws+3400 length ws+8
void f360_reduce_43(void) {

	i1 v9872 = (i1)+152;
	*(i1*)(intptr_t)(ws+3408) = v9872;
	i1 v9873 = (i1)+147;
	*(i1*)(intptr_t)(ws+3409) = v9873;
	i8 v9874 = (i8)(intptr_t)(ws+3336);
	i8 v9875 = *(i8*)(intptr_t)v9874;
	*(i8*)(intptr_t)(ws+3416) = v9875;
	i8 v9876 = (i8)(intptr_t)(ws+3320);
	i8 v9877 = *(i8*)(intptr_t)v9876;
	*(i8*)(intptr_t)(ws+3424) = v9877;
	i8 v9878 = (i8)(intptr_t)(f288_Expr2Simple);

	((void(*)(void))(intptr_t)v9878)();

	i8 v9879 = *(i8*)(intptr_t)(ws+3432);
	i8 v9880 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9880 = v9879;

	i8 v9881 = (i8)(intptr_t)(ws+3400);
	i8 v9882 = *(i8*)(intptr_t)v9881;
	i8 v9883 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9883 = v9882;

	i1 v9884 = (i1)+18;
	*(i1*)(intptr_t)(ws+3512) = v9884;
	i8 v9885 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9885;
	i8 v9886 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9886)();

}
	void f288_Expr2Simple(void);
	void f308_yy_destructor(void);

// reduce_44 workspace at ws+3400 length ws+8
void f361_reduce_44(void) {

	i1 v9887 = (i1)+177;
	*(i1*)(intptr_t)(ws+3408) = v9887;
	i1 v9888 = (i1)+177;
	*(i1*)(intptr_t)(ws+3409) = v9888;
	i8 v9889 = (i8)(intptr_t)(ws+3336);
	i8 v9890 = *(i8*)(intptr_t)v9889;
	*(i8*)(intptr_t)(ws+3416) = v9890;
	i8 v9891 = (i8)(intptr_t)(ws+3320);
	i8 v9892 = *(i8*)(intptr_t)v9891;
	*(i8*)(intptr_t)(ws+3424) = v9892;
	i8 v9893 = (i8)(intptr_t)(f288_Expr2Simple);

	((void(*)(void))(intptr_t)v9893)();

	i8 v9894 = *(i8*)(intptr_t)(ws+3432);
	i8 v9895 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9895 = v9894;

	i8 v9896 = (i8)(intptr_t)(ws+3400);
	i8 v9897 = *(i8*)(intptr_t)v9896;
	i8 v9898 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9898 = v9897;

	i1 v9899 = (i1)+50;
	*(i1*)(intptr_t)(ws+3512) = v9899;
	i8 v9900 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9900;
	i8 v9901 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9901)();

}
	void f288_Expr2Simple(void);
	void f308_yy_destructor(void);

// reduce_45 workspace at ws+3400 length ws+8
void f362_reduce_45(void) {

	i1 v9902 = (i1)+167;
	*(i1*)(intptr_t)(ws+3408) = v9902;
	i1 v9903 = (i1)+167;
	*(i1*)(intptr_t)(ws+3409) = v9903;
	i8 v9904 = (i8)(intptr_t)(ws+3336);
	i8 v9905 = *(i8*)(intptr_t)v9904;
	*(i8*)(intptr_t)(ws+3416) = v9905;
	i8 v9906 = (i8)(intptr_t)(ws+3320);
	i8 v9907 = *(i8*)(intptr_t)v9906;
	*(i8*)(intptr_t)(ws+3424) = v9907;
	i8 v9908 = (i8)(intptr_t)(f288_Expr2Simple);

	((void(*)(void))(intptr_t)v9908)();

	i8 v9909 = *(i8*)(intptr_t)(ws+3432);
	i8 v9910 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9910 = v9909;

	i8 v9911 = (i8)(intptr_t)(ws+3400);
	i8 v9912 = *(i8*)(intptr_t)v9911;
	i8 v9913 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9913 = v9912;

	i1 v9914 = (i1)+60;
	*(i1*)(intptr_t)(ws+3512) = v9914;
	i8 v9915 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9915;
	i8 v9916 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9916)();

}
	void f288_Expr2Simple(void);
	void f308_yy_destructor(void);

// reduce_46 workspace at ws+3400 length ws+8
void f363_reduce_46(void) {

	i1 v9917 = (i1)+172;
	*(i1*)(intptr_t)(ws+3408) = v9917;
	i1 v9918 = (i1)+172;
	*(i1*)(intptr_t)(ws+3409) = v9918;
	i8 v9919 = (i8)(intptr_t)(ws+3336);
	i8 v9920 = *(i8*)(intptr_t)v9919;
	*(i8*)(intptr_t)(ws+3416) = v9920;
	i8 v9921 = (i8)(intptr_t)(ws+3320);
	i8 v9922 = *(i8*)(intptr_t)v9921;
	*(i8*)(intptr_t)(ws+3424) = v9922;
	i8 v9923 = (i8)(intptr_t)(f288_Expr2Simple);

	((void(*)(void))(intptr_t)v9923)();

	i8 v9924 = *(i8*)(intptr_t)(ws+3432);
	i8 v9925 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9925 = v9924;

	i8 v9926 = (i8)(intptr_t)(ws+3400);
	i8 v9927 = *(i8*)(intptr_t)v9926;
	i8 v9928 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9928 = v9927;

	i1 v9929 = (i1)+49;
	*(i1*)(intptr_t)(ws+3512) = v9929;
	i8 v9930 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9930;
	i8 v9931 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9931)();

}
	void f291_ExprShift(void);
	void f308_yy_destructor(void);

// reduce_47 workspace at ws+3400 length ws+8
void f364_reduce_47(void) {

	i1 v9932 = (i1)+117;
	*(i1*)(intptr_t)(ws+3408) = v9932;
	i1 v9933 = (i1)+117;
	*(i1*)(intptr_t)(ws+3409) = v9933;
	i8 v9934 = (i8)(intptr_t)(ws+3336);
	i8 v9935 = *(i8*)(intptr_t)v9934;
	*(i8*)(intptr_t)(ws+3416) = v9935;
	i8 v9936 = (i8)(intptr_t)(ws+3320);
	i8 v9937 = *(i8*)(intptr_t)v9936;
	*(i8*)(intptr_t)(ws+3424) = v9937;
	i8 v9938 = (i8)(intptr_t)(f291_ExprShift);

	((void(*)(void))(intptr_t)v9938)();

	i8 v9939 = *(i8*)(intptr_t)(ws+3432);
	i8 v9940 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9940 = v9939;

	i8 v9941 = (i8)(intptr_t)(ws+3400);
	i8 v9942 = *(i8*)(intptr_t)v9941;
	i8 v9943 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9943 = v9942;

	i1 v9944 = (i1)+57;
	*(i1*)(intptr_t)(ws+3512) = v9944;
	i8 v9945 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9945;
	i8 v9946 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9946)();

}
	void f291_ExprShift(void);
	void f308_yy_destructor(void);

// reduce_48 workspace at ws+3400 length ws+8
void f365_reduce_48(void) {

	i1 v9947 = (i1)+127;
	*(i1*)(intptr_t)(ws+3408) = v9947;
	i1 v9948 = (i1)+122;
	*(i1*)(intptr_t)(ws+3409) = v9948;
	i8 v9949 = (i8)(intptr_t)(ws+3336);
	i8 v9950 = *(i8*)(intptr_t)v9949;
	*(i8*)(intptr_t)(ws+3416) = v9950;
	i8 v9951 = (i8)(intptr_t)(ws+3320);
	i8 v9952 = *(i8*)(intptr_t)v9951;
	*(i8*)(intptr_t)(ws+3424) = v9952;
	i8 v9953 = (i8)(intptr_t)(f291_ExprShift);

	((void(*)(void))(intptr_t)v9953)();

	i8 v9954 = *(i8*)(intptr_t)(ws+3432);
	i8 v9955 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v9955 = v9954;

	i8 v9956 = (i8)(intptr_t)(ws+3400);
	i8 v9957 = *(i8*)(intptr_t)v9956;
	i8 v9958 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v9958 = v9957;

	i1 v9959 = (i1)+58;
	*(i1*)(intptr_t)(ws+3512) = v9959;
	i8 v9960 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v9960;
	i8 v9961 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v9961)();

}
	void f226_CheckNotPartialType(void);
	void f69_IsPtr(void);
	void f69_IsPtr(void);
const i1 c01_s017d[] = { 0x63,0x61,0x73,0x74,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x61,0x6e,0x64,0x20,0x6e,0x6f,0x6e,0x2d,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x6f,0x66,0x20,0x64,0x69,0x66,0x66,0x65,0x72,0x65,0x6e,0x74,0x20,0x73,0x69,0x7a,0x65,0 };
	void f77_SimpleError(void);
	void f233_IsSNum(void);
	void f177_MidCCast(void);
	void f169_NarrowConstant(void);
	void f308_yy_destructor(void);

// reduce_49 workspace at ws+3400 length ws+20
void f366_reduce_49(void) {

	i8 v9962 = (i8)(intptr_t)(ws+3320);
	i8 v9963 = *(i8*)(intptr_t)v9962;
	*(i8*)(intptr_t)(ws+3552) = v9963;
	i8 v9964 = (i8)(intptr_t)(f226_CheckNotPartialType);

	((void(*)(void))(intptr_t)v9964)();

	i8 v9965 = (i8)(intptr_t)(ws+3336);
	i8 v9966 = *(i8*)(intptr_t)v9965;
	i8 v9967 = (0U+v9966)+(i8)(+24);
	i8 v9968 = *(i8*)(intptr_t)v9967;
	i8 v9969 = (i8)+0;
	if (v9968==v9969) goto c01_0850; else goto c01_0851;

c01_0851:;

	i8 v9970 = (i8)(intptr_t)(ws+3336);
	i8 v9971 = *(i8*)(intptr_t)v9970;
	i8 v9972 = (0U+v9971)+(i8)(+24);
	i8 v9973 = *(i8*)(intptr_t)v9972;
	i8 v9974 = (0U+v9973)+(i8)(+48);
	i2 v9975 = *(i2*)(intptr_t)v9974;
	i8 v9976 = (i8)(intptr_t)(ws+3320);
	i8 v9977 = *(i8*)(intptr_t)v9976;
	i8 v9978 = (0U+v9977)+(i8)(+48);
	i2 v9979 = *(i2*)(intptr_t)v9978;
	if (v9975==v9979) goto c01_0850; else goto c01_084f;

c01_084f:;

	i8 v9980 = (i8)(intptr_t)(ws+3336);
	i8 v9981 = *(i8*)(intptr_t)v9980;
	i8 v9982 = (0U+v9981)+(i8)(+24);
	i8 v9983 = *(i8*)(intptr_t)v9982;
	*(i8*)(intptr_t)(ws+3576) = v9983;
	i8 v9984 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9984)();

	i1 v9985 = *(i1*)(intptr_t)(ws+3584);
	i8 v9986 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v9986 = v9985;

	i8 v9987 = (i8)(intptr_t)(ws+3320);
	i8 v9988 = *(i8*)(intptr_t)v9987;
	*(i8*)(intptr_t)(ws+3576) = v9988;
	i8 v9989 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v9989)();

	i1 v9990 = *(i1*)(intptr_t)(ws+3584);
	i8 v9991 = (i8)(intptr_t)(ws+3401);
	*(i1*)(intptr_t)v9991 = v9990;

	i8 v9992 = (i8)(intptr_t)(ws+3336);
	i8 v9993 = *(i8*)(intptr_t)v9992;
	i8 v9994 = (0U+v9993)+(i8)(+48);
	i1 v9995 = *(i1*)(intptr_t)v9994;
	i1 v9996 = (i1)+41;
	if (v9995==v9996) goto c01_085a; else goto c01_085b;

c01_085b:;

	i8 v9997 = (i8)(intptr_t)(ws+3400);
	i1 v9998 = *(i1*)(intptr_t)v9997;
	i1 v9999 = (i1)+0;
	if (v9998==v9999) goto c01_085c; else goto c01_0859;

c01_085c:;

	i8 v10000 = (i8)(intptr_t)(ws+3401);
	i1 v10001 = *(i1*)(intptr_t)v10000;
	i1 v10002 = (i1)+0;
	if (v10001==v10002) goto c01_085a; else goto c01_0859;

c01_0859:;

	i8 v10003 = (i8)(intptr_t)c01_s017d;
	*(i8*)(intptr_t)(ws+3704) = v10003;
	i8 v10004 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10004)();

c01_085a:;

c01_0852:;

	i8 v10005 = (i8)(intptr_t)(ws+3336);
	i8 v10006 = *(i8*)(intptr_t)v10005;
	i8 v10007 = (0U+v10006)+(i8)(+24);
	i8 v10008 = *(i8*)(intptr_t)v10007;
	*(i8*)(intptr_t)(ws+3488) = v10008;
	i8 v10009 = (i8)(intptr_t)(f233_IsSNum);

	((void(*)(void))(intptr_t)v10009)();

	i1 v10010 = *(i1*)(intptr_t)(ws+3496);
	i8 v10011 = (i8)(intptr_t)(ws+3402);
	*(i1*)(intptr_t)v10011 = v10010;

	i8 v10012 = (i8)(intptr_t)(ws+3320);
	i8 v10013 = *(i8*)(intptr_t)v10012;
	i8 v10014 = (0U+v10013)+(i8)(+48);
	i2 v10015 = *(i2*)(intptr_t)v10014;
	i1 v10016 = v10015;
	*(i1*)(intptr_t)(ws+3512) = v10016;
	i8 v10017 = (i8)(intptr_t)(ws+3336);
	i8 v10018 = *(i8*)(intptr_t)v10017;
	*(i8*)(intptr_t)(ws+3520) = v10018;
	i8 v10019 = (i8)(intptr_t)(ws+3402);
	i1 v10020 = *(i1*)(intptr_t)v10019;
	*(i1*)(intptr_t)(ws+3528) = v10020;
	i8 v10021 = (i8)(intptr_t)(f177_MidCCast);

	((void(*)(void))(intptr_t)v10021)();

	i8 v10022 = *(i8*)(intptr_t)(ws+3536);
	i8 v10023 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10023 = v10022;

	i8 v10024 = (i8)(intptr_t)(ws+3408);
	i8 v10025 = *(i8*)(intptr_t)v10024;
	i8 v10026 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10026 = v10025;

	goto c01_084a;

c01_0850:;

	i8 v10027 = (i8)(intptr_t)(ws+3336);
	i8 v10028 = *(i8*)(intptr_t)v10027;
	i8 v10029 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10029 = v10028;

c01_084a:;

	i8 v10030 = (i8)(intptr_t)(ws+3320);
	i8 v10031 = *(i8*)(intptr_t)v10030;
	i8 v10032 = (i8)(intptr_t)(ws+3312);
	i8 v10033 = *(i8*)(intptr_t)v10032;
	i8 v10034 = (0U+v10033)+(i8)(+24);
	*(i8*)(intptr_t)v10034 = v10031;

	i8 v10035 = (i8)(intptr_t)(ws+3312);
	i8 v10036 = *(i8*)(intptr_t)v10035;
	i8 v10037 = (0U+v10036)+(i8)(+48);
	i1 v10038 = *(i1*)(intptr_t)v10037;
	i1 v10039 = (i1)+41;
	if (v10038==v10039) goto c01_0860; else goto c01_0861;

c01_0860:;

	i8 v10040 = (i8)(intptr_t)(ws+3312);
	i8 v10041 = *(i8*)(intptr_t)v10040;
	i4 v10042 = *(i4*)(intptr_t)v10041;
	*(i4*)(intptr_t)(ws+3704) = v10042;
	i8 v10043 = (i8)(intptr_t)(ws+3320);
	i8 v10044 = *(i8*)(intptr_t)v10043;
	*(i8*)(intptr_t)(ws+3712) = v10044;
	i8 v10045 = (i8)(intptr_t)(f169_NarrowConstant);

	((void(*)(void))(intptr_t)v10045)();

	i4 v10046 = *(i4*)(intptr_t)(ws+3720);
	i8 v10047 = (i8)(intptr_t)(ws+3416);
	*(i4*)(intptr_t)v10047 = v10046;

	i8 v10048 = (i8)(intptr_t)(ws+3416);
	i4 v10049 = *(i4*)(intptr_t)v10048;
	i8 v10050 = (i8)(intptr_t)(ws+3312);
	i8 v10051 = *(i8*)(intptr_t)v10050;
	*(i4*)(intptr_t)v10051 = v10049;

c01_0861:;

c01_085d:;

	i1 v10052 = (i1)+59;
	*(i1*)(intptr_t)(ws+3512) = v10052;
	i8 v10053 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v10053;
	i8 v10054 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10054)();

}
	void f237_UndoLValue(void);
	void f234_IsScalar(void);
const i1 c01_s017e[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x74,0x61,0x6b,0x65,0x20,0x74,0x68,0x65,0x20,0x61,0x64,0x64,0x72,0x65,0x73,0x73,0x20,0x6f,0x66,0x20,0x73,0x63,0x61,0x6c,0x61,0x72,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x73,0 };
	void f77_SimpleError(void);

// reduce_50 workspace at ws+3400 length ws+17
void f367_reduce_50(void) {

	i8 v10055 = (i8)(intptr_t)(ws+3320);
	i8 v10056 = *(i8*)(intptr_t)v10055;
	*(i8*)(intptr_t)(ws+3448) = v10056;
	i8 v10057 = (i8)(intptr_t)(f237_UndoLValue);

	((void(*)(void))(intptr_t)v10057)();

	i8 v10058 = *(i8*)(intptr_t)(ws+3456);
	i8 v10059 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10059 = v10058;

	i8 v10060 = (i8)(intptr_t)(ws+3400);
	i8 v10061 = *(i8*)(intptr_t)v10060;
	i8 v10062 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10062 = v10061;

	i8 v10063 = (i8)(intptr_t)(ws+3312);
	i8 v10064 = *(i8*)(intptr_t)v10063;
	i8 v10065 = (0U+v10064)+(i8)(+48);
	i1 v10066 = *(i1*)(intptr_t)v10065;
	i1 v10067 = (i1)+43;
	if (v10066==v10067) goto c01_0865; else goto c01_0866;

c01_0865:;

	i8 v10068 = (i8)(intptr_t)(ws+3312);
	i8 v10069 = *(i8*)(intptr_t)v10068;
	i8 v10070 = *(i8*)(intptr_t)v10069;
	i8 v10071 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10071 = v10070;

	i8 v10072 = (i8)(intptr_t)(ws+3408);
	i8 v10073 = *(i8*)(intptr_t)v10072;
	i8 v10074 = *(i8*)(intptr_t)v10073;
	i8 v10075 = *(i8*)(intptr_t)v10074;
	*(i8*)(intptr_t)(ws+3560) = v10075;
	i8 v10076 = (i8)(intptr_t)(f234_IsScalar);

	((void(*)(void))(intptr_t)v10076)();

	i1 v10077 = *(i1*)(intptr_t)(ws+3568);
	i8 v10078 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v10078 = v10077;

	i8 v10079 = (i8)(intptr_t)(ws+3416);
	i1 v10080 = *(i1*)(intptr_t)v10079;
	i1 v10081 = (i1)+0;
	if (v10080==v10081) goto c01_086b; else goto c01_086a;

c01_086a:;

	i8 v10082 = (i8)(intptr_t)c01_s017e;
	*(i8*)(intptr_t)(ws+3704) = v10082;
	i8 v10083 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10083)();

c01_086b:;

c01_0867:;

c01_0866:;

c01_0862:;

}
	void f237_UndoLValue(void);
	void f308_yy_destructor(void);

// reduce_51 workspace at ws+3400 length ws+8
void f368_reduce_51(void) {

	i8 v10084 = (i8)(intptr_t)(ws+3320);
	i8 v10085 = *(i8*)(intptr_t)v10084;
	*(i8*)(intptr_t)(ws+3448) = v10085;
	i8 v10086 = (i8)(intptr_t)(f237_UndoLValue);

	((void(*)(void))(intptr_t)v10086)();

	i8 v10087 = *(i8*)(intptr_t)(ws+3456);
	i8 v10088 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10088 = v10087;

	i8 v10089 = (i8)(intptr_t)(ws+3400);
	i8 v10090 = *(i8*)(intptr_t)v10089;
	i8 v10091 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10091 = v10090;

	i1 v10092 = (i1)+60;
	*(i1*)(intptr_t)(ws+3512) = v10092;
	i8 v10093 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v10093;
	i8 v10094 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10094)();

}
	void f69_IsPtr(void);
	void f297_parser_i_bad_next_prev(void);
	void f133_MidConstant(void);
	void f176_MidC2Op(void);

// reduce_52 workspace at ws+3400 length ws+24
void f369_reduce_52(void) {

	i8 v10095 = (i8)(intptr_t)(ws+3320);
	i8 v10096 = *(i8*)(intptr_t)v10095;
	i8 v10097 = (0U+v10096)+(i8)(+24);
	i8 v10098 = *(i8*)(intptr_t)v10097;
	*(i8*)(intptr_t)(ws+3576) = v10098;
	i8 v10099 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10099)();

	i1 v10100 = *(i1*)(intptr_t)(ws+3584);
	i8 v10101 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v10101 = v10100;

	i8 v10102 = (i8)(intptr_t)(ws+3400);
	i1 v10103 = *(i1*)(intptr_t)v10102;
	i1 v10104 = (i1)+0;
	if (v10103==v10104) goto c01_086f; else goto c01_0870;

c01_086f:;

	i8 v10105 = (i8)(intptr_t)(f297_parser_i_bad_next_prev);

	((void(*)(void))(intptr_t)v10105)();

c01_0870:;

c01_086c:;

	i8 v10106 = (i8)(intptr_t)(ws+3320);
	i8 v10107 = *(i8*)(intptr_t)v10106;
	i8 v10108 = (0U+v10107)+(i8)(+24);
	i8 v10109 = *(i8*)(intptr_t)v10108;
	i8 v10110 = *(i8*)(intptr_t)v10109;
	i8 v10111 = (0U+v10110)+(i8)(+50);
	i2 v10112 = *(i2*)(intptr_t)v10111;
	i4 v10113 = v10112;
	*(i4*)(intptr_t)(ws+3632) = v10113;
	i8 v10114 = (i8)(intptr_t)(f133_MidConstant);

	((void(*)(void))(intptr_t)v10114)();

	i8 v10115 = *(i8*)(intptr_t)(ws+3640);
	i8 v10116 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10116 = v10115;

	i1 v10117 = (i1)+157;
	*(i1*)(intptr_t)(ws+3512) = v10117;
	i8 v10118 = (i8)(intptr_t)(ws+1544);
	i8 v10119 = *(i8*)(intptr_t)v10118;
	i8 v10120 = (0U+v10119)+(i8)(+48);
	i2 v10121 = *(i2*)(intptr_t)v10120;
	i1 v10122 = v10121;
	*(i1*)(intptr_t)(ws+3513) = v10122;
	i8 v10123 = (i8)(intptr_t)(ws+3320);
	i8 v10124 = *(i8*)(intptr_t)v10123;
	*(i8*)(intptr_t)(ws+3520) = v10124;
	i8 v10125 = (i8)(intptr_t)(ws+3408);
	i8 v10126 = *(i8*)(intptr_t)v10125;
	*(i8*)(intptr_t)(ws+3528) = v10126;
	i8 v10127 = (i8)(intptr_t)(f176_MidC2Op);

	((void(*)(void))(intptr_t)v10127)();

	i8 v10128 = *(i8*)(intptr_t)(ws+3536);
	i8 v10129 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10129 = v10128;

	i8 v10130 = (i8)(intptr_t)(ws+3416);
	i8 v10131 = *(i8*)(intptr_t)v10130;
	i8 v10132 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10132 = v10131;

	i8 v10133 = (i8)(intptr_t)(ws+3320);
	i8 v10134 = *(i8*)(intptr_t)v10133;
	i8 v10135 = (0U+v10134)+(i8)(+24);
	i8 v10136 = *(i8*)(intptr_t)v10135;
	i8 v10137 = (i8)(intptr_t)(ws+3312);
	i8 v10138 = *(i8*)(intptr_t)v10137;
	i8 v10139 = (0U+v10138)+(i8)(+24);
	*(i8*)(intptr_t)v10139 = v10136;

}
	void f69_IsPtr(void);
	void f297_parser_i_bad_next_prev(void);
	void f133_MidConstant(void);
	void f176_MidC2Op(void);

// reduce_53 workspace at ws+3400 length ws+24
void f370_reduce_53(void) {

	i8 v10140 = (i8)(intptr_t)(ws+3320);
	i8 v10141 = *(i8*)(intptr_t)v10140;
	i8 v10142 = (0U+v10141)+(i8)(+24);
	i8 v10143 = *(i8*)(intptr_t)v10142;
	*(i8*)(intptr_t)(ws+3576) = v10143;
	i8 v10144 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10144)();

	i1 v10145 = *(i1*)(intptr_t)(ws+3584);
	i8 v10146 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v10146 = v10145;

	i8 v10147 = (i8)(intptr_t)(ws+3400);
	i1 v10148 = *(i1*)(intptr_t)v10147;
	i1 v10149 = (i1)+0;
	if (v10148==v10149) goto c01_0874; else goto c01_0875;

c01_0874:;

	i8 v10150 = (i8)(intptr_t)(f297_parser_i_bad_next_prev);

	((void(*)(void))(intptr_t)v10150)();

c01_0875:;

c01_0871:;

	i8 v10151 = (i8)(intptr_t)(ws+3320);
	i8 v10152 = *(i8*)(intptr_t)v10151;
	i8 v10153 = (0U+v10152)+(i8)(+24);
	i8 v10154 = *(i8*)(intptr_t)v10153;
	i8 v10155 = *(i8*)(intptr_t)v10154;
	i8 v10156 = (0U+v10155)+(i8)(+50);
	i2 v10157 = *(i2*)(intptr_t)v10156;
	i4 v10158 = v10157;
	*(i4*)(intptr_t)(ws+3632) = v10158;
	i8 v10159 = (i8)(intptr_t)(f133_MidConstant);

	((void(*)(void))(intptr_t)v10159)();

	i8 v10160 = *(i8*)(intptr_t)(ws+3640);
	i8 v10161 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10161 = v10160;

	i1 v10162 = (i1)+132;
	*(i1*)(intptr_t)(ws+3512) = v10162;
	i8 v10163 = (i8)(intptr_t)(ws+1544);
	i8 v10164 = *(i8*)(intptr_t)v10163;
	i8 v10165 = (0U+v10164)+(i8)(+48);
	i2 v10166 = *(i2*)(intptr_t)v10165;
	i1 v10167 = v10166;
	*(i1*)(intptr_t)(ws+3513) = v10167;
	i8 v10168 = (i8)(intptr_t)(ws+3320);
	i8 v10169 = *(i8*)(intptr_t)v10168;
	*(i8*)(intptr_t)(ws+3520) = v10169;
	i8 v10170 = (i8)(intptr_t)(ws+3408);
	i8 v10171 = *(i8*)(intptr_t)v10170;
	*(i8*)(intptr_t)(ws+3528) = v10171;
	i8 v10172 = (i8)(intptr_t)(f176_MidC2Op);

	((void(*)(void))(intptr_t)v10172)();

	i8 v10173 = *(i8*)(intptr_t)(ws+3536);
	i8 v10174 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10174 = v10173;

	i8 v10175 = (i8)(intptr_t)(ws+3416);
	i8 v10176 = *(i8*)(intptr_t)v10175;
	i8 v10177 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10177 = v10176;

	i8 v10178 = (i8)(intptr_t)(ws+3320);
	i8 v10179 = *(i8*)(intptr_t)v10178;
	i8 v10180 = (0U+v10179)+(i8)(+24);
	i8 v10181 = *(i8*)(intptr_t)v10180;
	i8 v10182 = (i8)(intptr_t)(ws+3312);
	i8 v10183 = *(i8*)(intptr_t)v10182;
	i8 v10184 = (0U+v10183)+(i8)(+24);
	*(i8*)(intptr_t)v10184 = v10181;

}
	void f133_MidConstant(void);

// reduce_54 workspace at ws+3400 length ws+8
void f371_reduce_54(void) {

	i8 v10185 = (i8)(intptr_t)(ws+3320);
	i8 v10186 = *(i8*)(intptr_t)v10185;
	i8 v10187 = (0U+v10186)+(i8)(+48);
	i2 v10188 = *(i2*)(intptr_t)v10187;
	i4 v10189 = v10188;
	*(i4*)(intptr_t)(ws+3632) = v10189;
	i8 v10190 = (i8)(intptr_t)(f133_MidConstant);

	((void(*)(void))(intptr_t)v10190)();

	i8 v10191 = *(i8*)(intptr_t)(ws+3640);
	i8 v10192 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10192 = v10191;

	i8 v10193 = (i8)(intptr_t)(ws+3400);
	i8 v10194 = *(i8*)(intptr_t)v10193;
	i8 v10195 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10195 = v10194;

}
	void f230_IsArray(void);
const i1 c01_s017f[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);
	void f133_MidConstant(void);

// reduce_55 workspace at ws+3400 length ws+16
void f372_reduce_55(void) {

	i8 v10196 = (i8)(intptr_t)(ws+3320);
	i8 v10197 = *(i8*)(intptr_t)v10196;
	*(i8*)(intptr_t)(ws+3512) = v10197;
	i8 v10198 = (i8)(intptr_t)(f230_IsArray);

	((void(*)(void))(intptr_t)v10198)();

	i1 v10199 = *(i1*)(intptr_t)(ws+3520);
	i8 v10200 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v10200 = v10199;

	i8 v10201 = (i8)(intptr_t)(ws+3400);
	i1 v10202 = *(i1*)(intptr_t)v10201;
	i1 v10203 = (i1)+0;
	if (v10202==v10203) goto c01_0879; else goto c01_087a;

c01_0879:;

	i8 v10204 = (i8)(intptr_t)c01_s017f;
	*(i8*)(intptr_t)(ws+3704) = v10204;
	i8 v10205 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10205)();

c01_087a:;

c01_0876:;

	i8 v10206 = (i8)(intptr_t)(ws+3320);
	i8 v10207 = *(i8*)(intptr_t)v10206;
	i8 v10208 = (0U+v10207)+(i8)(+8);
	i2 v10209 = *(i2*)(intptr_t)v10208;
	i4 v10210 = v10209;
	*(i4*)(intptr_t)(ws+3632) = v10210;
	i8 v10211 = (i8)(intptr_t)(f133_MidConstant);

	((void(*)(void))(intptr_t)v10211)();

	i8 v10212 = *(i8*)(intptr_t)(ws+3640);
	i8 v10213 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10213 = v10212;

	i8 v10214 = (i8)(intptr_t)(ws+3408);
	i8 v10215 = *(i8*)(intptr_t)v10214;
	i8 v10216 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10216 = v10215;

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0180[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x76,0x61,0x6c,0x75,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// not_a_value workspace at ws+3440 length ws+0
void f374_not_a_value(void) {

	i8 v10217 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10217)();

	i8 v10218 = (i8)(intptr_t)(ws+3320);
	i8 v10219 = *(i8*)(intptr_t)v10218;
	i8 v10220 = (0U+v10219)+(i8)(+8);
	i8 v10221 = *(i8*)(intptr_t)v10220;
	*(i8*)(intptr_t)(ws+3752) = v10221;
	i8 v10222 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10222)();

	i8 v10223 = (i8)(intptr_t)c01_s0180;
	*(i8*)(intptr_t)(ws+3752) = v10223;
	i8 v10224 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10224)();

	i8 v10225 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10225)();

}
	void f133_MidConstant(void);
	void f135_MidAddress(void);
	void f267_MakePointerType(void);
	void f236_MakeLValue(void);
	void f136_MidSubref(void);
	void f374_not_a_value(void);
	void f374_not_a_value(void);

// reduce_56 workspace at ws+3400 length ws+40
void f373_reduce_56(void) {


	i8 v10226 = (i8)(intptr_t)(ws+3320);
	i8 v10227 = *(i8*)(intptr_t)v10226;
	i8 v10228 = (0U+v10227)+(i8)(+32);
	i1 v10229 = *(i1*)(intptr_t)v10228;

	if (v10229 != (i1)(+7)) goto c01_087c;

	i8 v10230 = (i8)(intptr_t)(ws+3320);
	i8 v10231 = *(i8*)(intptr_t)v10230;
	i4 v10232 = *(i4*)(intptr_t)v10231;
	*(i4*)(intptr_t)(ws+3632) = v10232;
	i8 v10233 = (i8)(intptr_t)(f133_MidConstant);

	((void(*)(void))(intptr_t)v10233)();

	i8 v10234 = *(i8*)(intptr_t)(ws+3640);
	i8 v10235 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10235 = v10234;

	i8 v10236 = (i8)(intptr_t)(ws+3400);
	i8 v10237 = *(i8*)(intptr_t)v10236;
	i8 v10238 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10238 = v10237;

	goto c01_087b;

c01_087c:;

	if (v10229 != (i1)(+28)) goto c01_087d;

	i8 v10239 = (i8)(intptr_t)(ws+3320);
	i8 v10240 = *(i8*)(intptr_t)v10239;
	*(i8*)(intptr_t)(ws+3504) = v10240;
	i2 v10241 = (i2)+0;
	*(i2*)(intptr_t)(ws+3512) = v10241;
	i8 v10242 = (i8)(intptr_t)(f135_MidAddress);

	((void(*)(void))(intptr_t)v10242)();

	i8 v10243 = *(i8*)(intptr_t)(ws+3520);
	i8 v10244 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10244 = v10243;

	i8 v10245 = (i8)(intptr_t)(ws+3408);
	i8 v10246 = *(i8*)(intptr_t)v10245;
	i8 v10247 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10247 = v10246;

	i8 v10248 = (i8)(intptr_t)(ws+3320);
	i8 v10249 = *(i8*)(intptr_t)v10248;
	i8 v10250 = *(i8*)(intptr_t)v10249;
	i8 v10251 = *(i8*)(intptr_t)v10250;
	*(i8*)(intptr_t)(ws+3512) = v10251;
	i8 v10252 = (i8)(intptr_t)(f267_MakePointerType);

	((void(*)(void))(intptr_t)v10252)();

	i8 v10253 = *(i8*)(intptr_t)(ws+3520);
	i8 v10254 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10254 = v10253;

	i8 v10255 = (i8)(intptr_t)(ws+3416);
	i8 v10256 = *(i8*)(intptr_t)v10255;
	i8 v10257 = (i8)(intptr_t)(ws+3312);
	i8 v10258 = *(i8*)(intptr_t)v10257;
	i8 v10259 = (0U+v10258)+(i8)(+24);
	*(i8*)(intptr_t)v10259 = v10256;

	i8 v10260 = (i8)(intptr_t)(ws+3312);
	i8 v10261 = *(i8*)(intptr_t)v10260;
	*(i8*)(intptr_t)(ws+3512) = v10261;
	i8 v10262 = (i8)(intptr_t)(f236_MakeLValue);

	((void(*)(void))(intptr_t)v10262)();

	i8 v10263 = *(i8*)(intptr_t)(ws+3520);
	i8 v10264 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10264 = v10263;

	i8 v10265 = (i8)(intptr_t)(ws+3424);
	i8 v10266 = *(i8*)(intptr_t)v10265;
	i8 v10267 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10267 = v10266;

	goto c01_087b;

c01_087d:;

	if (v10229 != (i1)(+30)) goto c01_087e;

	i8 v10268 = (i8)(intptr_t)(ws+3320);
	i8 v10269 = *(i8*)(intptr_t)v10268;
	i8 v10270 = *(i8*)(intptr_t)v10269;
	i8 v10271 = (0U+v10270)+(i8)(+52);
	i1 v10272 = *(i1*)(intptr_t)v10271;
	i1 v10273 = (i1)+6;
	if (v10272==v10273) goto c01_0882; else goto c01_0883;

c01_0882:;

	i8 v10274 = (i8)(intptr_t)(ws+3320);
	i8 v10275 = *(i8*)(intptr_t)v10274;
	i8 v10276 = *(i8*)(intptr_t)v10275;
	i8 v10277 = *(i8*)(intptr_t)v10276;
	*(i8*)(intptr_t)(ws+3440) = v10277;
	i8 v10278 = (i8)(intptr_t)(f136_MidSubref);

	((void(*)(void))(intptr_t)v10278)();

	i8 v10279 = *(i8*)(intptr_t)(ws+3448);
	i8 v10280 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10280 = v10279;

	i8 v10281 = (i8)(intptr_t)(ws+3432);
	i8 v10282 = *(i8*)(intptr_t)v10281;
	i8 v10283 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10283 = v10282;

	i8 v10284 = (i8)(intptr_t)(ws+3320);
	i8 v10285 = *(i8*)(intptr_t)v10284;
	i8 v10286 = *(i8*)(intptr_t)v10285;
	i8 v10287 = *(i8*)(intptr_t)v10286;
	i8 v10288 = (0U+v10287)+(i8)(+48);
	i8 v10289 = *(i8*)(intptr_t)v10288;
	i8 v10290 = (0U+v10289)+(i8)(+40);
	i8 v10291 = *(i8*)(intptr_t)v10290;
	i8 v10292 = (i8)(intptr_t)(ws+3312);
	i8 v10293 = *(i8*)(intptr_t)v10292;
	i8 v10294 = (0U+v10293)+(i8)(+24);
	*(i8*)(intptr_t)v10294 = v10291;

	goto c01_087f;

c01_0883:;

	i8 v10295 = (i8)(intptr_t)(f374_not_a_value);

	((void(*)(void))(intptr_t)v10295)();

c01_087f:;

	goto c01_087b;

c01_087e:;

	i8 v10296 = (i8)(intptr_t)(f374_not_a_value);

	((void(*)(void))(intptr_t)v10296)();

c01_087b:;


}
	void f69_IsPtr(void);
const i1 c01_s0181[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x64,0x65,0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x20,0x6e,0x6f,0x6e,0x2d,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f236_MakeLValue(void);
	void f308_yy_destructor(void);

// reduce_57 workspace at ws+3400 length ws+16
void f375_reduce_57(void) {

	i8 v10297 = (i8)(intptr_t)(ws+3328);
	i8 v10298 = *(i8*)(intptr_t)v10297;
	i8 v10299 = (0U+v10298)+(i8)(+24);
	i8 v10300 = *(i8*)(intptr_t)v10299;
	*(i8*)(intptr_t)(ws+3576) = v10300;
	i8 v10301 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10301)();

	i1 v10302 = *(i1*)(intptr_t)(ws+3584);
	i8 v10303 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v10303 = v10302;

	i8 v10304 = (i8)(intptr_t)(ws+3400);
	i1 v10305 = *(i1*)(intptr_t)v10304;
	i1 v10306 = (i1)+0;
	if (v10305==v10306) goto c01_0887; else goto c01_0888;

c01_0887:;

	i8 v10307 = (i8)(intptr_t)c01_s0181;
	*(i8*)(intptr_t)(ws+3704) = v10307;
	i8 v10308 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10308)();

c01_0888:;

c01_0884:;

	i8 v10309 = (i8)(intptr_t)(ws+3328);
	i8 v10310 = *(i8*)(intptr_t)v10309;
	*(i8*)(intptr_t)(ws+3512) = v10310;
	i8 v10311 = (i8)(intptr_t)(f236_MakeLValue);

	((void(*)(void))(intptr_t)v10311)();

	i8 v10312 = *(i8*)(intptr_t)(ws+3520);
	i8 v10313 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10313 = v10312;

	i8 v10314 = (i8)(intptr_t)(ws+3408);
	i8 v10315 = *(i8*)(intptr_t)v10314;
	i8 v10316 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10316 = v10315;

	i1 v10317 = (i1)+5;
	*(i1*)(intptr_t)(ws+3512) = v10317;
	i8 v10318 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v10318;
	i8 v10319 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10319)();

}
	void f239_MaybeUndoLValue(void);
	void f230_IsArray(void);
	void f75_StartError(void);
const i1 c01_s0182[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x69,0x6e,0x64,0x65,0x78,0x20,0x61,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0x2c,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);
	void f275_CheckExpressionType(void);
	void f232_IsNum(void);
const i1 c01_s0183[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x69,0x6e,0x64,0x69,0x63,0x65,0x73,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0x73,0 };
	void f77_SimpleError(void);
	void f177_MidCCast(void);
	void f133_MidConstant(void);
	void f176_MidC2Op(void);
	void f176_MidC2Op(void);
	void f267_MakePointerType(void);
	void f236_MakeLValue(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_58 workspace at ws+3400 length ws+112
void f376_reduce_58(void) {

	i8 v10320 = (i8)(intptr_t)(ws+3344);
	i8 v10321 = *(i8*)(intptr_t)v10320;
	i8 v10322 = (0U+v10321)+(i8)(+24);
	i8 v10323 = *(i8*)(intptr_t)v10322;
	i8 v10324 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10324 = v10323;

	i8 v10325 = (i8)(intptr_t)(ws+3344);
	i8 v10326 = *(i8*)(intptr_t)v10325;
	*(i8*)(intptr_t)(ws+3512) = v10326;
	i8 v10327 = (i8)(intptr_t)(f239_MaybeUndoLValue);

	((void(*)(void))(intptr_t)v10327)();

	i8 v10328 = *(i8*)(intptr_t)(ws+3520);
	i8 v10329 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10329 = v10328;

	i8 v10330 = (i8)(intptr_t)(ws+3408);
	i8 v10331 = *(i8*)(intptr_t)v10330;
	i8 v10332 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10332 = v10331;

	i8 v10333 = (i8)(intptr_t)(ws+3400);
	i8 v10334 = *(i8*)(intptr_t)v10333;
	*(i8*)(intptr_t)(ws+3512) = v10334;
	i8 v10335 = (i8)(intptr_t)(f230_IsArray);

	((void(*)(void))(intptr_t)v10335)();

	i1 v10336 = *(i1*)(intptr_t)(ws+3520);
	i8 v10337 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v10337 = v10336;

	i8 v10338 = (i8)(intptr_t)(ws+3424);
	i1 v10339 = *(i1*)(intptr_t)v10338;
	i1 v10340 = (i1)+0;
	if (v10339==v10340) goto c01_088c; else goto c01_088d;

c01_088c:;

	i8 v10341 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10341)();

	i8 v10342 = (i8)(intptr_t)c01_s0182;
	*(i8*)(intptr_t)(ws+3752) = v10342;
	i8 v10343 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10343)();

	i8 v10344 = (i8)(intptr_t)(ws+3400);
	i8 v10345 = *(i8*)(intptr_t)v10344;
	i8 v10346 = (0U+v10345)+(i8)(+32);
	i8 v10347 = *(i8*)(intptr_t)v10346;
	i8 v10348 = (0U+v10347)+(i8)(+8);
	i8 v10349 = *(i8*)(intptr_t)v10348;
	*(i8*)(intptr_t)(ws+3752) = v10349;
	i8 v10350 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10350)();

	i8 v10351 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10351)();

c01_088d:;

c01_0889:;

	i8 v10352 = (i8)(intptr_t)(ws+3328);
	i8 v10353 = *(i8*)(intptr_t)v10352;
	*(i8*)(intptr_t)(ws+3512) = v10353;
	i8 v10354 = (i8)(intptr_t)(ws+3400);
	i8 v10355 = *(i8*)(intptr_t)v10354;
	i8 v10356 = (0U+v10355)+(i8)(+16);
	i8 v10357 = *(i8*)(intptr_t)v10356;
	*(i8*)(intptr_t)(ws+3520) = v10357;
	i8 v10358 = (i8)(intptr_t)(f275_CheckExpressionType);

	((void(*)(void))(intptr_t)v10358)();

	i8 v10359 = (i8)(intptr_t)(ws+3328);
	i8 v10360 = *(i8*)(intptr_t)v10359;
	i8 v10361 = (0U+v10360)+(i8)(+24);
	i8 v10362 = *(i8*)(intptr_t)v10361;
	*(i8*)(intptr_t)(ws+3576) = v10362;
	i8 v10363 = (i8)(intptr_t)(f232_IsNum);

	((void(*)(void))(intptr_t)v10363)();

	i1 v10364 = *(i1*)(intptr_t)(ws+3584);
	i8 v10365 = (i8)(intptr_t)(ws+3425);
	*(i1*)(intptr_t)v10365 = v10364;

	i8 v10366 = (i8)(intptr_t)(ws+3425);
	i1 v10367 = *(i1*)(intptr_t)v10366;
	i1 v10368 = (i1)+0;
	if (v10367==v10368) goto c01_0891; else goto c01_0892;

c01_0891:;

	i8 v10369 = (i8)(intptr_t)c01_s0183;
	*(i8*)(intptr_t)(ws+3704) = v10369;
	i8 v10370 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10370)();

c01_0892:;

c01_088e:;

	i8 v10371 = (i8)(intptr_t)(ws+3400);
	i8 v10372 = *(i8*)(intptr_t)v10371;
	i8 v10373 = *(i8*)(intptr_t)v10372;
	i8 v10374 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10374 = v10373;

	i8 v10375 = (i8)(intptr_t)(ws+1544);
	i8 v10376 = *(i8*)(intptr_t)v10375;
	i8 v10377 = (0U+v10376)+(i8)(+48);
	i2 v10378 = *(i2*)(intptr_t)v10377;
	i1 v10379 = v10378;
	i8 v10380 = (i8)(intptr_t)(ws+3440);
	*(i1*)(intptr_t)v10380 = v10379;

	i8 v10381 = (i8)(intptr_t)(ws+3440);
	i1 v10382 = *(i1*)(intptr_t)v10381;
	*(i1*)(intptr_t)(ws+3512) = v10382;
	i8 v10383 = (i8)(intptr_t)(ws+3328);
	i8 v10384 = *(i8*)(intptr_t)v10383;
	*(i8*)(intptr_t)(ws+3520) = v10384;
	i1 v10385 = (i1)+0;
	*(i1*)(intptr_t)(ws+3528) = v10385;
	i8 v10386 = (i8)(intptr_t)(f177_MidCCast);

	((void(*)(void))(intptr_t)v10386)();

	i8 v10387 = *(i8*)(intptr_t)(ws+3536);
	i8 v10388 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10388 = v10387;

	i8 v10389 = (i8)(intptr_t)(ws+3432);
	i8 v10390 = *(i8*)(intptr_t)v10389;
	i8 v10391 = (0U+v10390)+(i8)(+50);
	i2 v10392 = *(i2*)(intptr_t)v10391;
	i4 v10393 = v10392;
	*(i4*)(intptr_t)(ws+3632) = v10393;
	i8 v10394 = (i8)(intptr_t)(f133_MidConstant);

	((void(*)(void))(intptr_t)v10394)();

	i8 v10395 = *(i8*)(intptr_t)(ws+3640);
	i8 v10396 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10396 = v10395;

	i1 v10397 = (i1)+162;
	*(i1*)(intptr_t)(ws+3512) = v10397;
	i8 v10398 = (i8)(intptr_t)(ws+3440);
	i1 v10399 = *(i1*)(intptr_t)v10398;
	*(i1*)(intptr_t)(ws+3513) = v10399;
	i8 v10400 = (i8)(intptr_t)(ws+3448);
	i8 v10401 = *(i8*)(intptr_t)v10400;
	*(i8*)(intptr_t)(ws+3520) = v10401;
	i8 v10402 = (i8)(intptr_t)(ws+3456);
	i8 v10403 = *(i8*)(intptr_t)v10402;
	*(i8*)(intptr_t)(ws+3528) = v10403;
	i8 v10404 = (i8)(intptr_t)(f176_MidC2Op);

	((void(*)(void))(intptr_t)v10404)();

	i8 v10405 = *(i8*)(intptr_t)(ws+3536);
	i8 v10406 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10406 = v10405;

	i8 v10407 = (i8)(intptr_t)(ws+3464);
	i8 v10408 = *(i8*)(intptr_t)v10407;
	i8 v10409 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10409 = v10408;

	i8 v10410 = (i8)(intptr_t)(ws+1544);
	i8 v10411 = *(i8*)(intptr_t)v10410;
	i8 v10412 = (i8)(intptr_t)(ws+3472);
	i8 v10413 = *(i8*)(intptr_t)v10412;
	i8 v10414 = (0U+v10413)+(i8)(+24);
	*(i8*)(intptr_t)v10414 = v10411;

	i1 v10415 = (i1)+157;
	*(i1*)(intptr_t)(ws+3512) = v10415;
	i8 v10416 = (i8)(intptr_t)(ws+3440);
	i1 v10417 = *(i1*)(intptr_t)v10416;
	*(i1*)(intptr_t)(ws+3513) = v10417;
	i8 v10418 = (i8)(intptr_t)(ws+3416);
	i8 v10419 = *(i8*)(intptr_t)v10418;
	*(i8*)(intptr_t)(ws+3520) = v10419;
	i8 v10420 = (i8)(intptr_t)(ws+3472);
	i8 v10421 = *(i8*)(intptr_t)v10420;
	*(i8*)(intptr_t)(ws+3528) = v10421;
	i8 v10422 = (i8)(intptr_t)(f176_MidC2Op);

	((void(*)(void))(intptr_t)v10422)();

	i8 v10423 = *(i8*)(intptr_t)(ws+3536);
	i8 v10424 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10424 = v10423;

	i8 v10425 = (i8)(intptr_t)(ws+3480);
	i8 v10426 = *(i8*)(intptr_t)v10425;
	i8 v10427 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10427 = v10426;

	i8 v10428 = (i8)(intptr_t)(ws+3432);
	i8 v10429 = *(i8*)(intptr_t)v10428;
	*(i8*)(intptr_t)(ws+3512) = v10429;
	i8 v10430 = (i8)(intptr_t)(f267_MakePointerType);

	((void(*)(void))(intptr_t)v10430)();

	i8 v10431 = *(i8*)(intptr_t)(ws+3520);
	i8 v10432 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v10432 = v10431;

	i8 v10433 = (i8)(intptr_t)(ws+3496);
	i8 v10434 = *(i8*)(intptr_t)v10433;
	i8 v10435 = (i8)(intptr_t)(ws+3488);
	i8 v10436 = *(i8*)(intptr_t)v10435;
	i8 v10437 = (0U+v10436)+(i8)(+24);
	*(i8*)(intptr_t)v10437 = v10434;

	i8 v10438 = (i8)(intptr_t)(ws+3488);
	i8 v10439 = *(i8*)(intptr_t)v10438;
	*(i8*)(intptr_t)(ws+3512) = v10439;
	i8 v10440 = (i8)(intptr_t)(f236_MakeLValue);

	((void(*)(void))(intptr_t)v10440)();

	i8 v10441 = *(i8*)(intptr_t)(ws+3520);
	i8 v10442 = (i8)(intptr_t)(ws+3504);
	*(i8*)(intptr_t)v10442 = v10441;

	i8 v10443 = (i8)(intptr_t)(ws+3504);
	i8 v10444 = *(i8*)(intptr_t)v10443;
	i8 v10445 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10445 = v10444;

	i1 v10446 = (i1)+17;
	*(i1*)(intptr_t)(ws+3512) = v10446;
	i8 v10447 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v10447;
	i8 v10448 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10448)();

	i1 v10449 = (i1)+5;
	*(i1*)(intptr_t)(ws+3512) = v10449;
	i8 v10450 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v10450;
	i8 v10451 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10451)();

}
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0184[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x6f,0x72,0x20,0x70,0x6f,0x69,0x6e,0x74,0x65,0x72,0x20,0x74,0x6f,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);

// BadType workspace at ws+3504 length ws+0
void f378_BadType(void) {

	i8 v10460 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10460)();

	i8 v10461 = (i8)(intptr_t)(ws+3400);
	i8 v10462 = *(i8*)(intptr_t)v10461;
	i8 v10463 = (0U+v10462)+(i8)(+32);
	i8 v10464 = *(i8*)(intptr_t)v10463;
	i8 v10465 = (0U+v10464)+(i8)(+8);
	i8 v10466 = *(i8*)(intptr_t)v10465;
	*(i8*)(intptr_t)(ws+3752) = v10466;
	i8 v10467 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10467)();

	i8 v10468 = (i8)(intptr_t)c01_s0184;
	*(i8*)(intptr_t)(ws+3752) = v10468;
	i8 v10469 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10469)();

	i8 v10470 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10470)();

}
	void f238_IsLValue(void);
	void f239_MaybeUndoLValue(void);
	void f69_IsPtr(void);
	void f226_CheckNotPartialType(void);
	void f137_MidDeref(void);
	void f69_IsPtr(void);
	void f378_BadType(void);
	void f226_CheckNotPartialType(void);
	void f235_IsRecord(void);
	void f378_BadType(void);
	void f221_LookupSymbol(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s0185[] = { 0x20,0x64,0x6f,0x65,0x73,0x20,0x6e,0x6f,0x74,0x20,0x63,0x6f,0x6e,0x74,0x61,0x69,0x6e,0x20,0x61,0x20,0x6d,0x65,0x6d,0x62,0x65,0x72,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0186[] = { 0x27,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f37_Free(void);
	void f133_MidConstant(void);
	void f176_MidC2Op(void);
	void f267_MakePointerType(void);
	void f236_MakeLValue(void);
	void f308_yy_destructor(void);

// reduce_59 workspace at ws+3400 length ws+104
void f377_reduce_59(void) {

	i8 v10452 = (i8)(intptr_t)(ws+3336);
	i8 v10453 = *(i8*)(intptr_t)v10452;
	i8 v10454 = (0U+v10453)+(i8)(+24);
	i8 v10455 = *(i8*)(intptr_t)v10454;
	i8 v10456 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10456 = v10455;

	i8 v10457 = (i8)(intptr_t)(ws+3336);
	i8 v10458 = *(i8*)(intptr_t)v10457;
	i8 v10459 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10459 = v10458;


	i8 v10471 = (i8)(intptr_t)(ws+3408);
	i8 v10472 = *(i8*)(intptr_t)v10471;
	*(i8*)(intptr_t)(ws+3504) = v10472;
	i8 v10473 = (i8)(intptr_t)(f238_IsLValue);

	((void(*)(void))(intptr_t)v10473)();

	i1 v10474 = *(i1*)(intptr_t)(ws+3512);
	i8 v10475 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v10475 = v10474;

	i8 v10476 = (i8)(intptr_t)(ws+3416);
	i1 v10477 = *(i1*)(intptr_t)v10476;
	i1 v10478 = (i1)+0;
	if (v10477==v10478) goto c01_0897; else goto c01_0896;

c01_0896:;

	i8 v10479 = (i8)(intptr_t)(ws+3336);
	i8 v10480 = *(i8*)(intptr_t)v10479;
	*(i8*)(intptr_t)(ws+3512) = v10480;
	i8 v10481 = (i8)(intptr_t)(f239_MaybeUndoLValue);

	((void(*)(void))(intptr_t)v10481)();

	i8 v10482 = *(i8*)(intptr_t)(ws+3520);
	i8 v10483 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10483 = v10482;

	i8 v10484 = (i8)(intptr_t)(ws+3424);
	i8 v10485 = *(i8*)(intptr_t)v10484;
	i8 v10486 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10486 = v10485;

c01_0898:;

	i8 v10487 = (i8)(intptr_t)(ws+3400);
	i8 v10488 = *(i8*)(intptr_t)v10487;
	*(i8*)(intptr_t)(ws+3576) = v10488;
	i8 v10489 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10489)();

	i1 v10490 = *(i1*)(intptr_t)(ws+3584);
	i8 v10491 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v10491 = v10490;

	i8 v10492 = (i8)(intptr_t)(ws+3432);
	i1 v10493 = *(i1*)(intptr_t)v10492;
	i1 v10494 = (i1)+0;
	if (v10493==v10494) goto c01_089d; else goto c01_089c;

c01_089c:;

	i8 v10495 = (i8)(intptr_t)(ws+3400);
	i8 v10496 = *(i8*)(intptr_t)v10495;
	i8 v10497 = *(i8*)(intptr_t)v10496;
	i8 v10498 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10498 = v10497;

	i8 v10499 = (i8)(intptr_t)(ws+3400);
	i8 v10500 = *(i8*)(intptr_t)v10499;
	*(i8*)(intptr_t)(ws+3552) = v10500;
	i8 v10501 = (i8)(intptr_t)(f226_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10501)();

	i8 v10502 = (i8)(intptr_t)(ws+1544);
	i8 v10503 = *(i8*)(intptr_t)v10502;
	i8 v10504 = (0U+v10503)+(i8)(+48);
	i2 v10505 = *(i2*)(intptr_t)v10504;
	i1 v10506 = v10505;
	*(i1*)(intptr_t)(ws+3560) = v10506;
	i8 v10507 = (i8)(intptr_t)(ws+3408);
	i8 v10508 = *(i8*)(intptr_t)v10507;
	*(i8*)(intptr_t)(ws+3568) = v10508;
	i8 v10509 = (i8)(intptr_t)(f137_MidDeref);

	((void(*)(void))(intptr_t)v10509)();

	i8 v10510 = *(i8*)(intptr_t)(ws+3576);
	i8 v10511 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10511 = v10510;

	i8 v10512 = (i8)(intptr_t)(ws+3440);
	i8 v10513 = *(i8*)(intptr_t)v10512;
	i8 v10514 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10514 = v10513;

	goto c01_0898;

c01_089d:;

	goto c01_0893;

c01_0897:;

	i8 v10515 = (i8)(intptr_t)(ws+3400);
	i8 v10516 = *(i8*)(intptr_t)v10515;
	*(i8*)(intptr_t)(ws+3576) = v10516;
	i8 v10517 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v10517)();

	i1 v10518 = *(i1*)(intptr_t)(ws+3584);
	i8 v10519 = (i8)(intptr_t)(ws+3448);
	*(i1*)(intptr_t)v10519 = v10518;

	i8 v10520 = (i8)(intptr_t)(ws+3448);
	i1 v10521 = *(i1*)(intptr_t)v10520;
	i1 v10522 = (i1)+0;
	if (v10521==v10522) goto c01_08a1; else goto c01_08a0;

c01_08a0:;

	i8 v10523 = (i8)(intptr_t)(ws+3400);
	i8 v10524 = *(i8*)(intptr_t)v10523;
	i8 v10525 = *(i8*)(intptr_t)v10524;
	i8 v10526 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10526 = v10525;

	goto c01_0893;

c01_08a1:;

	i8 v10527 = (i8)(intptr_t)(f378_BadType);

	((void(*)(void))(intptr_t)v10527)();

c01_0893:;

	i8 v10528 = (i8)(intptr_t)(ws+3400);
	i8 v10529 = *(i8*)(intptr_t)v10528;
	*(i8*)(intptr_t)(ws+3552) = v10529;
	i8 v10530 = (i8)(intptr_t)(f226_CheckNotPartialType);

	((void(*)(void))(intptr_t)v10530)();

	i8 v10531 = (i8)(intptr_t)(ws+3400);
	i8 v10532 = *(i8*)(intptr_t)v10531;
	*(i8*)(intptr_t)(ws+3504) = v10532;
	i8 v10533 = (i8)(intptr_t)(f235_IsRecord);

	((void(*)(void))(intptr_t)v10533)();

	i1 v10534 = *(i1*)(intptr_t)(ws+3512);
	i8 v10535 = (i8)(intptr_t)(ws+3449);
	*(i1*)(intptr_t)v10535 = v10534;

	i8 v10536 = (i8)(intptr_t)(ws+3449);
	i1 v10537 = *(i1*)(intptr_t)v10536;
	i1 v10538 = (i1)+0;
	if (v10537==v10538) goto c01_08a5; else goto c01_08a6;

c01_08a5:;

	i8 v10539 = (i8)(intptr_t)(f378_BadType);

	((void(*)(void))(intptr_t)v10539)();

c01_08a6:;

c01_08a2:;

	i8 v10540 = (i8)(intptr_t)(ws+3400);
	i8 v10541 = *(i8*)(intptr_t)v10540;
	*(i8*)(intptr_t)(ws+3504) = v10541;
	i8 v10542 = (i8)(intptr_t)(ws+3320);
	i8 v10543 = *(i8*)(intptr_t)v10542;
	*(i8*)(intptr_t)(ws+3512) = v10543;
	i8 v10544 = (i8)(intptr_t)(f221_LookupSymbol);

	((void(*)(void))(intptr_t)v10544)();

	i8 v10545 = *(i8*)(intptr_t)(ws+3520);
	i8 v10546 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v10546 = v10545;

	i8 v10547 = (i8)(intptr_t)(ws+3456);
	i8 v10548 = *(i8*)(intptr_t)v10547;
	i8 v10549 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v10549 = v10548;

	i8 v10550 = (i8)(intptr_t)(ws+3464);
	i8 v10551 = *(i8*)(intptr_t)v10550;
	i8 v10552 = (i8)+0;
	if (v10551==v10552) goto c01_08aa; else goto c01_08ab;

c01_08aa:;

	i8 v10553 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10553)();

	i8 v10554 = (i8)(intptr_t)(ws+3400);
	i8 v10555 = *(i8*)(intptr_t)v10554;
	i8 v10556 = (0U+v10555)+(i8)(+32);
	i8 v10557 = *(i8*)(intptr_t)v10556;
	i8 v10558 = (0U+v10557)+(i8)(+8);
	i8 v10559 = *(i8*)(intptr_t)v10558;
	*(i8*)(intptr_t)(ws+3752) = v10559;
	i8 v10560 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10560)();

	i8 v10561 = (i8)(intptr_t)c01_s0185;
	*(i8*)(intptr_t)(ws+3752) = v10561;
	i8 v10562 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10562)();

	i8 v10563 = (i8)(intptr_t)(ws+3320);
	i8 v10564 = *(i8*)(intptr_t)v10563;
	*(i8*)(intptr_t)(ws+3752) = v10564;
	i8 v10565 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10565)();

	i8 v10566 = (i8)(intptr_t)c01_s0186;
	*(i8*)(intptr_t)(ws+3752) = v10566;
	i8 v10567 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10567)();

	i8 v10568 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10568)();

c01_08ab:;

c01_08a7:;

	i8 v10569 = (i8)(intptr_t)(ws+3320);
	i8 v10570 = *(i8*)(intptr_t)v10569;
	*(i8*)(intptr_t)(ws+3720) = v10570;
	i8 v10571 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10571)();

	i8 v10572 = (i8)(intptr_t)(ws+3464);
	i8 v10573 = *(i8*)(intptr_t)v10572;
	i8 v10574 = *(i8*)(intptr_t)v10573;
	i8 v10575 = (0U+v10574)+(i8)(+24);
	i2 v10576 = *(i2*)(intptr_t)v10575;
	i4 v10577 = v10576;
	*(i4*)(intptr_t)(ws+3632) = v10577;
	i8 v10578 = (i8)(intptr_t)(f133_MidConstant);

	((void(*)(void))(intptr_t)v10578)();

	i8 v10579 = *(i8*)(intptr_t)(ws+3640);
	i8 v10580 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v10580 = v10579;

	i1 v10581 = (i1)+157;
	*(i1*)(intptr_t)(ws+3512) = v10581;
	i8 v10582 = (i8)(intptr_t)(ws+1544);
	i8 v10583 = *(i8*)(intptr_t)v10582;
	i8 v10584 = (0U+v10583)+(i8)(+48);
	i2 v10585 = *(i2*)(intptr_t)v10584;
	i1 v10586 = v10585;
	*(i1*)(intptr_t)(ws+3513) = v10586;
	i8 v10587 = (i8)(intptr_t)(ws+3408);
	i8 v10588 = *(i8*)(intptr_t)v10587;
	*(i8*)(intptr_t)(ws+3520) = v10588;
	i8 v10589 = (i8)(intptr_t)(ws+3472);
	i8 v10590 = *(i8*)(intptr_t)v10589;
	*(i8*)(intptr_t)(ws+3528) = v10590;
	i8 v10591 = (i8)(intptr_t)(f176_MidC2Op);

	((void(*)(void))(intptr_t)v10591)();

	i8 v10592 = *(i8*)(intptr_t)(ws+3536);
	i8 v10593 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v10593 = v10592;

	i8 v10594 = (i8)(intptr_t)(ws+3480);
	i8 v10595 = *(i8*)(intptr_t)v10594;
	i8 v10596 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10596 = v10595;

	i8 v10597 = (i8)(intptr_t)(ws+3464);
	i8 v10598 = *(i8*)(intptr_t)v10597;
	i8 v10599 = *(i8*)(intptr_t)v10598;
	i8 v10600 = *(i8*)(intptr_t)v10599;
	*(i8*)(intptr_t)(ws+3512) = v10600;
	i8 v10601 = (i8)(intptr_t)(f267_MakePointerType);

	((void(*)(void))(intptr_t)v10601)();

	i8 v10602 = *(i8*)(intptr_t)(ws+3520);
	i8 v10603 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v10603 = v10602;

	i8 v10604 = (i8)(intptr_t)(ws+3488);
	i8 v10605 = *(i8*)(intptr_t)v10604;
	i8 v10606 = (i8)(intptr_t)(ws+3312);
	i8 v10607 = *(i8*)(intptr_t)v10606;
	i8 v10608 = (0U+v10607)+(i8)(+24);
	*(i8*)(intptr_t)v10608 = v10605;

	i8 v10609 = (i8)(intptr_t)(ws+3312);
	i8 v10610 = *(i8*)(intptr_t)v10609;
	*(i8*)(intptr_t)(ws+3512) = v10610;
	i8 v10611 = (i8)(intptr_t)(f236_MakeLValue);

	((void(*)(void))(intptr_t)v10611)();

	i8 v10612 = *(i8*)(intptr_t)(ws+3520);
	i8 v10613 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v10613 = v10612;

	i8 v10614 = (i8)(intptr_t)(ws+3496);
	i8 v10615 = *(i8*)(intptr_t)v10614;
	i8 v10616 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10616 = v10615;

	i1 v10617 = (i1)+8;
	*(i1*)(intptr_t)(ws+3512) = v10617;
	i8 v10618 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v10618;
	i8 v10619 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10619)();

}
	void f134_MidString(void);
	void f267_MakePointerType(void);

// reduce_60 workspace at ws+3400 length ws+16
void f379_reduce_60(void) {

	i8 v10620 = (i8)(intptr_t)(ws+3320);
	i8 v10621 = *(i8*)(intptr_t)v10620;
	*(i8*)(intptr_t)(ws+3416) = v10621;
	i8 v10622 = (i8)(intptr_t)(f134_MidString);

	((void(*)(void))(intptr_t)v10622)();

	i8 v10623 = *(i8*)(intptr_t)(ws+3424);
	i8 v10624 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10624 = v10623;

	i8 v10625 = (i8)(intptr_t)(ws+3400);
	i8 v10626 = *(i8*)(intptr_t)v10625;
	i8 v10627 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10627 = v10626;

	i8 v10628 = (i8)(intptr_t)(ws+1528);
	i8 v10629 = *(i8*)(intptr_t)v10628;
	*(i8*)(intptr_t)(ws+3512) = v10629;
	i8 v10630 = (i8)(intptr_t)(f267_MakePointerType);

	((void(*)(void))(intptr_t)v10630)();

	i8 v10631 = *(i8*)(intptr_t)(ws+3520);
	i8 v10632 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10632 = v10631;

	i8 v10633 = (i8)(intptr_t)(ws+3408);
	i8 v10634 = *(i8*)(intptr_t)v10633;
	i8 v10635 = (i8)(intptr_t)(ws+3312);
	i8 v10636 = *(i8*)(intptr_t)v10635;
	i8 v10637 = (0U+v10636)+(i8)(+24);
	*(i8*)(intptr_t)v10637 = v10634;

}
	void f298_parser_i_constant_error(void);
	void f64_Discard(void);

// reduce_61 workspace at ws+3400 length ws+0
void f380_reduce_61(void) {

	i8 v10638 = (i8)(intptr_t)(ws+3320);
	i8 v10639 = *(i8*)(intptr_t)v10638;
	i8 v10640 = (0U+v10639)+(i8)(+48);
	i1 v10641 = *(i1*)(intptr_t)v10640;
	i1 v10642 = (i1)+41;
	if (v10641==v10642) goto c01_08b0; else goto c01_08af;

c01_08af:;

	i8 v10643 = (i8)(intptr_t)(f298_parser_i_constant_error);

	((void(*)(void))(intptr_t)v10643)();

c01_08b0:;

c01_08ac:;

	i8 v10644 = (i8)(intptr_t)(ws+3320);
	i8 v10645 = *(i8*)(intptr_t)v10644;
	i4 v10646 = *(i4*)(intptr_t)v10645;
	i8 v10647 = (i8)(intptr_t)(ws+3312);
	*(i4*)(intptr_t)v10647 = v10646;

	i8 v10648 = (i8)(intptr_t)(ws+3320);
	i8 v10649 = *(i8*)(intptr_t)v10648;
	*(i8*)(intptr_t)(ws+3632) = v10649;
	i8 v10650 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v10650)();

}
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_62 workspace at ws+3400 length ws+0
void f381_reduce_62(void) {

	i1 v10651 = (i1)+7;
	i8 v10652 = (i8)(intptr_t)(ws+3344);
	i8 v10653 = *(i8*)(intptr_t)v10652;
	i8 v10654 = (0U+v10653)+(i8)(+32);
	*(i1*)(intptr_t)v10654 = v10651;

	i8 v10655 = (i8)(intptr_t)(ws+3328);
	i4 v10656 = *(i4*)(intptr_t)v10655;
	i8 v10657 = (i8)(intptr_t)(ws+3344);
	i8 v10658 = *(i8*)(intptr_t)v10657;
	*(i4*)(intptr_t)v10658 = v10656;

	i1 v10659 = (i1)+2;
	*(i1*)(intptr_t)(ws+3512) = v10659;
	i8 v10660 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v10660;
	i8 v10661 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10661)();

	i1 v10662 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v10662;
	i8 v10663 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v10663;
	i8 v10664 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10664)();

}
const i1 c01_s0187[] = { 0x69,0x6e,0x76,0x61,0x6c,0x69,0x64,0x20,0x69,0x6e,0x74,0x65,0x67,0x65,0x72,0x20,0x74,0x79,0x70,0x65,0x20,0x72,0x61,0x6e,0x67,0x65,0 };
	void f77_SimpleError(void);
	void f245_ArchGuessIntType(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_63 workspace at ws+3400 length ws+8
void f382_reduce_63(void) {

	i8 v10665 = (i8)(intptr_t)(ws+3344);
	i4 v10666 = *(i4*)(intptr_t)v10665;
	i8 v10667 = (i8)(intptr_t)(ws+3328);
	i4 v10668 = *(i4*)(intptr_t)v10667;
	if ((s4)v10666<(s4)v10668) goto c01_08b5; else goto c01_08b4;

c01_08b4:;

	i8 v10669 = (i8)(intptr_t)c01_s0187;
	*(i8*)(intptr_t)(ws+3704) = v10669;
	i8 v10670 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10670)();

c01_08b5:;

c01_08b1:;

	i8 v10671 = (i8)(intptr_t)(ws+3344);
	i4 v10672 = *(i4*)(intptr_t)v10671;
	*(i4*)(intptr_t)(ws+3464) = v10672;
	i8 v10673 = (i8)(intptr_t)(ws+3328);
	i4 v10674 = *(i4*)(intptr_t)v10673;
	*(i4*)(intptr_t)(ws+3468) = v10674;
	i8 v10675 = (i8)(intptr_t)(f245_ArchGuessIntType);

	((void(*)(void))(intptr_t)v10675)();

	i8 v10676 = *(i8*)(intptr_t)(ws+3472);
	i8 v10677 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10677 = v10676;

	i8 v10678 = (i8)(intptr_t)(ws+3400);
	i8 v10679 = *(i8*)(intptr_t)v10678;
	i8 v10680 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10680 = v10679;

	i1 v10681 = (i1)+16;
	*(i1*)(intptr_t)(ws+3512) = v10681;
	i8 v10682 = (i8)(intptr_t)(ws+3352);
	*(i8*)(intptr_t)(ws+3520) = v10682;
	i8 v10683 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10683)();

	i1 v10684 = (i1)+46;
	*(i1*)(intptr_t)(ws+3512) = v10684;
	i8 v10685 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v10685;
	i8 v10686 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10686)();

	i1 v10687 = (i1)+4;
	*(i1*)(intptr_t)(ws+3512) = v10687;
	i8 v10688 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v10688;
	i8 v10689 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10689)();

}
	void f67_AllocNewType(void);
	void f75_StartError(void);
const i1 c01_s0188[] = { 0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0189[] = { 0x20,0x74,0x6f,0x20,0x62,0x65,0x20,0x61,0x20,0x74,0x79,0x70,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_64 workspace at ws+3400 length ws+24
void f383_reduce_64(void) {

	i8 v10690 = (i8)(intptr_t)(ws+3320);
	i8 v10691 = *(i8*)(intptr_t)v10690;
	i8 v10692 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10692 = v10691;

	i8 v10693 = (i8)(intptr_t)(ws+3400);
	i8 v10694 = *(i8*)(intptr_t)v10693;
	i8 v10695 = (0U+v10694)+(i8)(+32);
	i1 v10696 = *(i1*)(intptr_t)v10695;
	i1 v10697 = (i1)+0;
	if (v10696==v10697) goto c01_08b9; else goto c01_08ba;

c01_08b9:;

	i8 v10698 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v10698)();

	i8 v10699 = *(i8*)(intptr_t)(ws+3544);
	i8 v10700 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10700 = v10699;

	i8 v10701 = (i8)(intptr_t)(ws+3408);
	i8 v10702 = *(i8*)(intptr_t)v10701;
	i8 v10703 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10703 = v10702;

	i1 v10704 = (i1)+1;
	i8 v10705 = (i8)(intptr_t)(ws+3416);
	i8 v10706 = *(i8*)(intptr_t)v10705;
	i8 v10707 = (0U+v10706)+(i8)(+52);
	*(i1*)(intptr_t)v10707 = v10704;

	i1 v10708 = (i1)+30;
	i8 v10709 = (i8)(intptr_t)(ws+3400);
	i8 v10710 = *(i8*)(intptr_t)v10709;
	i8 v10711 = (0U+v10710)+(i8)(+32);
	*(i1*)(intptr_t)v10711 = v10708;

	i8 v10712 = (i8)(intptr_t)(ws+3416);
	i8 v10713 = *(i8*)(intptr_t)v10712;
	i8 v10714 = (i8)(intptr_t)(ws+3400);
	i8 v10715 = *(i8*)(intptr_t)v10714;
	*(i8*)(intptr_t)v10715 = v10713;

	i8 v10716 = (i8)(intptr_t)(ws+3400);
	i8 v10717 = *(i8*)(intptr_t)v10716;
	i8 v10718 = (i8)(intptr_t)(ws+3416);
	i8 v10719 = *(i8*)(intptr_t)v10718;
	i8 v10720 = (0U+v10719)+(i8)(+32);
	*(i8*)(intptr_t)v10720 = v10717;

c01_08ba:;

c01_08b6:;

	i8 v10721 = (i8)(intptr_t)(ws+3400);
	i8 v10722 = *(i8*)(intptr_t)v10721;
	i8 v10723 = (0U+v10722)+(i8)(+32);
	i1 v10724 = *(i1*)(intptr_t)v10723;
	i1 v10725 = (i1)+30;
	if (v10724==v10725) goto c01_08bf; else goto c01_08be;

c01_08be:;

	i8 v10726 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10726)();

	i8 v10727 = (i8)(intptr_t)c01_s0188;
	*(i8*)(intptr_t)(ws+3752) = v10727;
	i8 v10728 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10728)();

	i8 v10729 = (i8)(intptr_t)(ws+3400);
	i8 v10730 = *(i8*)(intptr_t)v10729;
	i8 v10731 = (0U+v10730)+(i8)(+8);
	i8 v10732 = *(i8*)(intptr_t)v10731;
	*(i8*)(intptr_t)(ws+3752) = v10732;
	i8 v10733 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10733)();

	i8 v10734 = (i8)(intptr_t)c01_s0189;
	*(i8*)(intptr_t)(ws+3752) = v10734;
	i8 v10735 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10735)();

	i8 v10736 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10736)();

c01_08bf:;

c01_08bb:;

	i8 v10737 = (i8)(intptr_t)(ws+3400);
	i8 v10738 = *(i8*)(intptr_t)v10737;
	i8 v10739 = *(i8*)(intptr_t)v10738;
	i8 v10740 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10740 = v10739;

}
	void f267_MakePointerType(void);
	void f308_yy_destructor(void);

// reduce_65 workspace at ws+3400 length ws+8
void f384_reduce_65(void) {

	i8 v10741 = (i8)(intptr_t)(ws+3328);
	i8 v10742 = *(i8*)(intptr_t)v10741;
	*(i8*)(intptr_t)(ws+3512) = v10742;
	i8 v10743 = (i8)(intptr_t)(f267_MakePointerType);

	((void(*)(void))(intptr_t)v10743)();

	i8 v10744 = *(i8*)(intptr_t)(ws+3520);
	i8 v10745 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10745 = v10744;

	i8 v10746 = (i8)(intptr_t)(ws+3400);
	i8 v10747 = *(i8*)(intptr_t)v10746;
	i8 v10748 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10748 = v10747;

	i1 v10749 = (i1)+5;
	*(i1*)(intptr_t)(ws+3512) = v10749;
	i8 v10750 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v10750;
	i8 v10751 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10751)();

}
const i1 c01_s018a[] = { 0x61,0x72,0x72,0x61,0x79,0x20,0x6c,0x65,0x6e,0x67,0x74,0x68,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x30,0x20,0x61,0x6e,0x64,0x20,0x36,0x35,0x35,0x33,0x35,0 };
	void f77_SimpleError(void);
	void f268_MakeArrayType(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_66 workspace at ws+3400 length ws+8
void f385_reduce_66(void) {

	i8 v10752 = (i8)(intptr_t)(ws+3328);
	i4 v10753 = *(i4*)(intptr_t)v10752;
	i4 v10754 = (i4)+0;
	if ((s4)v10753<(s4)v10754) goto c01_08c5; else goto c01_08c7;

c01_08c7:;

	i4 v10755 = (i4)+65535;
	i8 v10756 = (i8)(intptr_t)(ws+3328);
	i4 v10757 = *(i4*)(intptr_t)v10756;
	if ((s4)v10755<(s4)v10757) goto c01_08c5; else goto c01_08c6;

c01_08c5:;

	i8 v10758 = (i8)(intptr_t)c01_s018a;
	*(i8*)(intptr_t)(ws+3704) = v10758;
	i8 v10759 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10759)();

c01_08c6:;

c01_08c0:;

	i8 v10760 = (i8)(intptr_t)(ws+3344);
	i8 v10761 = *(i8*)(intptr_t)v10760;
	*(i8*)(intptr_t)(ws+3408) = v10761;
	i8 v10762 = (i8)(intptr_t)(ws+3328);
	i4 v10763 = *(i4*)(intptr_t)v10762;
	i2 v10764 = (s2)(s4)v10763;
	*(i2*)(intptr_t)(ws+3416) = v10764;
	i8 v10765 = (i8)(intptr_t)(f268_MakeArrayType);

	((void(*)(void))(intptr_t)v10765)();

	i8 v10766 = *(i8*)(intptr_t)(ws+3424);
	i8 v10767 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10767 = v10766;

	i8 v10768 = (i8)(intptr_t)(ws+3400);
	i8 v10769 = *(i8*)(intptr_t)v10768;
	i8 v10770 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10770 = v10769;

	i1 v10771 = (i1)+17;
	*(i1*)(intptr_t)(ws+3512) = v10771;
	i8 v10772 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v10772;
	i8 v10773 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10773)();

	i1 v10774 = (i1)+5;
	*(i1*)(intptr_t)(ws+3512) = v10774;
	i8 v10775 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v10775;
	i8 v10776 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10776)();

}
	void f268_MakeArrayType(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_67 workspace at ws+3400 length ws+8
void f386_reduce_67(void) {

	i8 v10777 = (i8)(intptr_t)(ws+3336);
	i8 v10778 = *(i8*)(intptr_t)v10777;
	*(i8*)(intptr_t)(ws+3408) = v10778;
	i2 v10779 = (i2)+0;
	*(i2*)(intptr_t)(ws+3416) = v10779;
	i8 v10780 = (i8)(intptr_t)(f268_MakeArrayType);

	((void(*)(void))(intptr_t)v10780)();

	i8 v10781 = *(i8*)(intptr_t)(ws+3424);
	i8 v10782 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10782 = v10781;

	i8 v10783 = (i8)(intptr_t)(ws+3400);
	i8 v10784 = *(i8*)(intptr_t)v10783;
	i8 v10785 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10785 = v10784;

	i1 v10786 = (i1)+17;
	*(i1*)(intptr_t)(ws+3512) = v10786;
	i8 v10787 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v10787;
	i8 v10788 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10788)();

	i1 v10789 = (i1)+5;
	*(i1*)(intptr_t)(ws+3512) = v10789;
	i8 v10790 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v10790;
	i8 v10791 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10791)();

}
	void f230_IsArray(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s018b[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_68 workspace at ws+3400 length ws+1
void f387_reduce_68(void) {

	i8 v10792 = (i8)(intptr_t)(ws+3320);
	i8 v10793 = *(i8*)(intptr_t)v10792;
	*(i8*)(intptr_t)(ws+3512) = v10793;
	i8 v10794 = (i8)(intptr_t)(f230_IsArray);

	((void(*)(void))(intptr_t)v10794)();

	i1 v10795 = *(i1*)(intptr_t)(ws+3520);
	i8 v10796 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v10796 = v10795;

	i8 v10797 = (i8)(intptr_t)(ws+3400);
	i1 v10798 = *(i1*)(intptr_t)v10797;
	i1 v10799 = (i1)+0;
	if (v10798==v10799) goto c01_08cb; else goto c01_08cc;

c01_08cb:;

	i8 v10800 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10800)();

	i8 v10801 = (i8)(intptr_t)(ws+3320);
	i8 v10802 = *(i8*)(intptr_t)v10801;
	i8 v10803 = (0U+v10802)+(i8)(+32);
	i8 v10804 = *(i8*)(intptr_t)v10803;
	i8 v10805 = (0U+v10804)+(i8)(+8);
	i8 v10806 = *(i8*)(intptr_t)v10805;
	*(i8*)(intptr_t)(ws+3752) = v10806;
	i8 v10807 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10807)();

	i8 v10808 = (i8)(intptr_t)c01_s018b;
	*(i8*)(intptr_t)(ws+3752) = v10808;
	i8 v10809 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10809)();

	i8 v10810 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10810)();

c01_08cc:;

c01_08c8:;

	i8 v10811 = (i8)(intptr_t)(ws+3320);
	i8 v10812 = *(i8*)(intptr_t)v10811;
	i8 v10813 = (0U+v10812)+(i8)(+16);
	i8 v10814 = *(i8*)(intptr_t)v10813;
	i8 v10815 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10815 = v10814;

}
	void f224_AddAlias(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_69 workspace at ws+3400 length ws+16
void f388_reduce_69(void) {

	i8 v10816 = (i8)+0;
	*(i8*)(intptr_t)(ws+3416) = v10816;
	i8 v10817 = (i8)(intptr_t)(ws+3344);
	i8 v10818 = *(i8*)(intptr_t)v10817;
	*(i8*)(intptr_t)(ws+3424) = v10818;
	i8 v10819 = (i8)(intptr_t)(ws+3328);
	i8 v10820 = *(i8*)(intptr_t)v10819;
	i8 v10821 = (0U+v10820)+(i8)(+32);
	i8 v10822 = *(i8*)(intptr_t)v10821;
	*(i8*)(intptr_t)(ws+3432) = v10822;
	i8 v10823 = (i8)(intptr_t)(f224_AddAlias);

	((void(*)(void))(intptr_t)v10823)();

	i8 v10824 = *(i8*)(intptr_t)(ws+3440);
	i8 v10825 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10825 = v10824;

	i8 v10826 = (i8)(intptr_t)(ws+3400);
	i8 v10827 = *(i8*)(intptr_t)v10826;
	i8 v10828 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10828 = v10827;

	i1 v10829 = (i1)+66;
	*(i1*)(intptr_t)(ws+3512) = v10829;
	i8 v10830 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v10830;
	i8 v10831 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10831)();

	i1 v10832 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v10832;
	i8 v10833 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v10833;
	i8 v10834 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10834)();

}
	void f223_AddSymbol(void);

// reduce_70 workspace at ws+3400 length ws+8
void f389_reduce_70(void) {

	i8 v10835 = (i8)+0;
	*(i8*)(intptr_t)(ws+3504) = v10835;
	i8 v10836 = (i8)(intptr_t)(ws+3320);
	i8 v10837 = *(i8*)(intptr_t)v10836;
	*(i8*)(intptr_t)(ws+3512) = v10837;
	i8 v10838 = (i8)(intptr_t)(f223_AddSymbol);

	((void(*)(void))(intptr_t)v10838)();

	i8 v10839 = *(i8*)(intptr_t)(ws+3520);
	i8 v10840 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10840 = v10839;

	i8 v10841 = (i8)(intptr_t)(ws+3400);
	i8 v10842 = *(i8*)(intptr_t)v10841;
	i8 v10843 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10843 = v10842;

}
	void f221_LookupSymbol(void);
	void f75_StartError(void);
const i1 c01_s018c[] = { 0x73,0x79,0x6d,0x62,0x6f,0x6c,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s018d[] = { 0x27,0x20,0x6e,0x6f,0x74,0x20,0x66,0x6f,0x75,0x6e,0x64,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f37_Free(void);

// reduce_71 workspace at ws+3400 length ws+24
void f390_reduce_71(void) {

	i8 v10844 = (i8)(intptr_t)(ws+3320);
	i8 v10845 = *(i8*)(intptr_t)v10844;
	i8 v10846 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10846 = v10845;

	i8 v10847 = (i8)+0;
	*(i8*)(intptr_t)(ws+3504) = v10847;
	i8 v10848 = (i8)(intptr_t)(ws+3400);
	i8 v10849 = *(i8*)(intptr_t)v10848;
	*(i8*)(intptr_t)(ws+3512) = v10849;
	i8 v10850 = (i8)(intptr_t)(f221_LookupSymbol);

	((void(*)(void))(intptr_t)v10850)();

	i8 v10851 = *(i8*)(intptr_t)(ws+3520);
	i8 v10852 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10852 = v10851;

	i8 v10853 = (i8)(intptr_t)(ws+3408);
	i8 v10854 = *(i8*)(intptr_t)v10853;
	i8 v10855 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10855 = v10854;

	i8 v10856 = (i8)(intptr_t)(ws+3416);
	i8 v10857 = *(i8*)(intptr_t)v10856;
	i8 v10858 = (i8)+0;
	if (v10857==v10858) goto c01_08d0; else goto c01_08d1;

c01_08d0:;

	i8 v10859 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v10859)();

	i8 v10860 = (i8)(intptr_t)c01_s018c;
	*(i8*)(intptr_t)(ws+3752) = v10860;
	i8 v10861 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10861)();

	i8 v10862 = (i8)(intptr_t)(ws+3400);
	i8 v10863 = *(i8*)(intptr_t)v10862;
	*(i8*)(intptr_t)(ws+3752) = v10863;
	i8 v10864 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10864)();

	i8 v10865 = (i8)(intptr_t)c01_s018d;
	*(i8*)(intptr_t)(ws+3752) = v10865;
	i8 v10866 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v10866)();

	i8 v10867 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v10867)();

c01_08d1:;

c01_08cd:;

	i8 v10868 = (i8)(intptr_t)(ws+3400);
	i8 v10869 = *(i8*)(intptr_t)v10868;
	*(i8*)(intptr_t)(ws+3720) = v10869;
	i8 v10870 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10870)();

	i8 v10871 = (i8)(intptr_t)(ws+3416);
	i8 v10872 = *(i8*)(intptr_t)v10871;
	i8 v10873 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10873 = v10872;

}
	void f221_LookupSymbol(void);
	void f223_AddSymbol(void);
	void f37_Free(void);

// reduce_72 workspace at ws+3400 length ws+32
void f391_reduce_72(void) {

	i8 v10874 = (i8)(intptr_t)(ws+3320);
	i8 v10875 = *(i8*)(intptr_t)v10874;
	i8 v10876 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10876 = v10875;

	i8 v10877 = (i8)+0;
	*(i8*)(intptr_t)(ws+3504) = v10877;
	i8 v10878 = (i8)(intptr_t)(ws+3400);
	i8 v10879 = *(i8*)(intptr_t)v10878;
	*(i8*)(intptr_t)(ws+3512) = v10879;
	i8 v10880 = (i8)(intptr_t)(f221_LookupSymbol);

	((void(*)(void))(intptr_t)v10880)();

	i8 v10881 = *(i8*)(intptr_t)(ws+3520);
	i8 v10882 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10882 = v10881;

	i8 v10883 = (i8)(intptr_t)(ws+3408);
	i8 v10884 = *(i8*)(intptr_t)v10883;
	i8 v10885 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10885 = v10884;

	i8 v10886 = (i8)(intptr_t)(ws+3416);
	i8 v10887 = *(i8*)(intptr_t)v10886;
	i8 v10888 = (i8)+0;
	if (v10887==v10888) goto c01_08d5; else goto c01_08d6;

c01_08d5:;

	i8 v10889 = (i8)+0;
	*(i8*)(intptr_t)(ws+3504) = v10889;
	i8 v10890 = (i8)(intptr_t)(ws+3400);
	i8 v10891 = *(i8*)(intptr_t)v10890;
	*(i8*)(intptr_t)(ws+3512) = v10891;
	i8 v10892 = (i8)(intptr_t)(f223_AddSymbol);

	((void(*)(void))(intptr_t)v10892)();

	i8 v10893 = *(i8*)(intptr_t)(ws+3520);
	i8 v10894 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v10894 = v10893;

	i8 v10895 = (i8)(intptr_t)(ws+3424);
	i8 v10896 = *(i8*)(intptr_t)v10895;
	i8 v10897 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10897 = v10896;

	goto c01_08d2;

c01_08d6:;

	i8 v10898 = (i8)(intptr_t)(ws+3400);
	i8 v10899 = *(i8*)(intptr_t)v10898;
	*(i8*)(intptr_t)(ws+3720) = v10899;
	i8 v10900 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v10900)();

c01_08d2:;

	i8 v10901 = (i8)(intptr_t)(ws+3416);
	i8 v10902 = *(i8*)(intptr_t)v10901;
	i8 v10903 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10903 = v10902;

}
const i1 c01_s018e[] = { 0x73,0x69,0x6d,0x70,0x6c,0x65,0x20,0x74,0x79,0x70,0x65,0x20,0x6f,0x72,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x20,0x6e,0x61,0x6d,0x65,0x20,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);

// reduce_73 workspace at ws+3400 length ws+0
void f392_reduce_73(void) {

	i8 v10904 = (i8)(intptr_t)(ws+3320);
	i8 v10905 = *(i8*)(intptr_t)v10904;
	i8 v10906 = (0U+v10905)+(i8)(+32);
	i1 v10907 = *(i1*)(intptr_t)v10906;

	if (v10907 != (i1)(+28)) goto c01_08d8;

	i8 v10908 = (i8)(intptr_t)(ws+3320);
	i8 v10909 = *(i8*)(intptr_t)v10908;
	i8 v10910 = *(i8*)(intptr_t)v10909;
	i8 v10911 = *(i8*)(intptr_t)v10910;
	i8 v10912 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10912 = v10911;

	goto c01_08d7;

c01_08d8:;

	if (v10907 != (i1)(+30)) goto c01_08d9;

	i8 v10913 = (i8)(intptr_t)(ws+3320);
	i8 v10914 = *(i8*)(intptr_t)v10913;
	i8 v10915 = *(i8*)(intptr_t)v10914;
	i8 v10916 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10916 = v10915;

	goto c01_08d7;

c01_08d9:;

	i8 v10917 = (i8)(intptr_t)c01_s018e;
	*(i8*)(intptr_t)(ws+3704) = v10917;
	i8 v10918 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10918)();

c01_08d7:;


}
	void f308_yy_destructor(void);

// reduce_74 workspace at ws+3400 length ws+0
void f393_reduce_74(void) {

	i8 v10919 = (i8)(intptr_t)(ws+3328);
	i8 v10920 = *(i8*)(intptr_t)v10919;
	i8 v10921 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v10921 = v10920;

	i1 v10922 = (i1)+4;
	*(i1*)(intptr_t)(ws+3512) = v10922;
	i8 v10923 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v10923;
	i8 v10924 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v10924)();

}
	void f299_i_check_sub_call_args(void);
const i1 c01_s018f[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x73,0x20,0x63,0x61,0x6c,0x6c,0x65,0x64,0x20,0x61,0x73,0x20,0x66,0x75,0x6e,0x63,0x74,0x69,0x6f,0x6e,0x73,0x20,0x6d,0x75,0x73,0x74,0x20,0x68,0x61,0x76,0x65,0x20,0x65,0x78,0x61,0x63,0x74,0x6c,0x79,0x20,0x6f,0x6e,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x70,0x61,0x72,0x61,0x6d,0x65,0x74,0x65,0x72,0 };
	void f77_SimpleError(void);
	void f101_GetOutputParameter(void);
	void f223_AddSymbol(void);
	void f266_InitVariable(void);
	void f130_MidCall(void);
	void f263_Generate(void);
	void f132_MidPoparg(void);
	void f135_MidAddress(void);
	void f137_MidDeref(void);
	void f138_MidStore(void);
	void f263_Generate(void);
	void f300_i_end_call(void);
	void f135_MidAddress(void);
	void f137_MidDeref(void);

// reduce_75 workspace at ws+3400 length ws+104
void f394_reduce_75(void) {

	i8 v10925 = (i8)(intptr_t)(ws+96);
	i8 v10926 = *(i8*)(intptr_t)v10925;
	i8 v10927 = (0U+v10926)+(i8)(+8);
	i8 v10928 = *(i8*)(intptr_t)v10927;
	i8 v10929 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v10929 = v10928;

	i1 v10930 = (i1)+1;
	i8 v10931 = (i8)(intptr_t)(ws+96);
	i8 v10932 = *(i8*)(intptr_t)v10931;
	i8 v10933 = (0U+v10932)+(i8)(+41);
	*(i1*)(intptr_t)v10933 = v10930;

	i8 v10934 = (i8)(intptr_t)(f299_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v10934)();

	i8 v10935 = (i8)(intptr_t)(ws+3400);
	i8 v10936 = *(i8*)(intptr_t)v10935;
	i8 v10937 = (0U+v10936)+(i8)(+81);
	i1 v10938 = *(i1*)(intptr_t)v10937;
	i1 v10939 = (i1)+1;
	if (v10938==v10939) goto c01_08de; else goto c01_08dd;

c01_08dd:;

	i8 v10940 = (i8)(intptr_t)c01_s018f;
	*(i8*)(intptr_t)(ws+3704) = v10940;
	i8 v10941 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v10941)();

c01_08de:;

c01_08da:;

	i8 v10942 = (i8)(intptr_t)(ws+3400);
	i8 v10943 = *(i8*)(intptr_t)v10942;
	*(i8*)(intptr_t)(ws+3504) = v10943;
	i1 v10944 = (i1)+0;
	*(i1*)(intptr_t)(ws+3512) = v10944;
	i8 v10945 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v10945)();

	i8 v10946 = *(i8*)(intptr_t)(ws+3520);
	i8 v10947 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v10947 = v10946;

	i8 v10948 = (i8)(intptr_t)(ws+3408);
	i8 v10949 = *(i8*)(intptr_t)v10948;
	i8 v10950 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v10950 = v10949;

	i8 v10951 = (i8)(intptr_t)(ws+3416);
	i8 v10952 = *(i8*)(intptr_t)v10951;
	i8 v10953 = *(i8*)(intptr_t)v10952;
	i8 v10954 = *(i8*)(intptr_t)v10953;
	i8 v10955 = (0U+v10954)+(i8)(+48);
	i2 v10956 = *(i2*)(intptr_t)v10955;
	i1 v10957 = v10956;
	i8 v10958 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v10958 = v10957;

	i8 v10959 = (i8)(intptr_t)(ws+56);
	i8 v10960 = *(i8*)(intptr_t)v10959;
	i8 v10961 = (0U+v10960)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3504) = v10961;
	i8 v10962 = (i8)+0;
	*(i8*)(intptr_t)(ws+3512) = v10962;
	i8 v10963 = (i8)(intptr_t)(f223_AddSymbol);

	((void(*)(void))(intptr_t)v10963)();

	i8 v10964 = *(i8*)(intptr_t)(ws+3520);
	i8 v10965 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v10965 = v10964;

	i8 v10966 = (i8)(intptr_t)(ws+3432);
	i8 v10967 = *(i8*)(intptr_t)v10966;
	i8 v10968 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v10968 = v10967;

	i8 v10969 = (i8)(intptr_t)(ws+56);
	i8 v10970 = *(i8*)(intptr_t)v10969;
	*(i8*)(intptr_t)(ws+3504) = v10970;
	i8 v10971 = (i8)(intptr_t)(ws+3440);
	i8 v10972 = *(i8*)(intptr_t)v10971;
	*(i8*)(intptr_t)(ws+3512) = v10972;
	i8 v10973 = (i8)(intptr_t)(ws+3416);
	i8 v10974 = *(i8*)(intptr_t)v10973;
	i8 v10975 = *(i8*)(intptr_t)v10974;
	i8 v10976 = *(i8*)(intptr_t)v10975;
	*(i8*)(intptr_t)(ws+3520) = v10976;
	i8 v10977 = (i8)(intptr_t)(f266_InitVariable);

	((void(*)(void))(intptr_t)v10977)();

	i8 v10978 = (i8)(intptr_t)(ws+3320);
	i8 v10979 = *(i8*)(intptr_t)v10978;
	*(i8*)(intptr_t)(ws+3504) = v10979;
	i8 v10980 = (i8)(intptr_t)(ws+96);
	i8 v10981 = *(i8*)(intptr_t)v10980;
	i8 v10982 = *(i8*)(intptr_t)v10981;
	*(i8*)(intptr_t)(ws+3512) = v10982;
	i8 v10983 = (i8)(intptr_t)(ws+3400);
	i8 v10984 = *(i8*)(intptr_t)v10983;
	*(i8*)(intptr_t)(ws+3520) = v10984;
	i8 v10985 = (i8)(intptr_t)(f130_MidCall);

	((void(*)(void))(intptr_t)v10985)();

	i8 v10986 = *(i8*)(intptr_t)(ws+3528);
	i8 v10987 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v10987 = v10986;

	i8 v10988 = (i8)(intptr_t)(ws+3448);
	i8 v10989 = *(i8*)(intptr_t)v10988;
	*(i8*)(intptr_t)(ws+3504) = v10989;
	i8 v10990 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v10990)();

	i8 v10991 = (i8)(intptr_t)(ws+3424);
	i1 v10992 = *(i1*)(intptr_t)v10991;
	*(i1*)(intptr_t)(ws+3504) = v10992;
	i8 v10993 = (i8)(intptr_t)(ws+3400);
	i8 v10994 = *(i8*)(intptr_t)v10993;
	*(i8*)(intptr_t)(ws+3512) = v10994;
	i8 v10995 = (i8)(intptr_t)(ws+3416);
	i8 v10996 = *(i8*)(intptr_t)v10995;
	*(i8*)(intptr_t)(ws+3520) = v10996;
	i1 v10997 = (i1)+0;
	*(i1*)(intptr_t)(ws+3528) = v10997;
	i8 v10998 = (i8)(intptr_t)(f132_MidPoparg);

	((void(*)(void))(intptr_t)v10998)();

	i8 v10999 = *(i8*)(intptr_t)(ws+3536);
	i8 v11000 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v11000 = v10999;

	i8 v11001 = (i8)(intptr_t)(ws+3440);
	i8 v11002 = *(i8*)(intptr_t)v11001;
	*(i8*)(intptr_t)(ws+3504) = v11002;
	i2 v11003 = (i2)+0;
	*(i2*)(intptr_t)(ws+3512) = v11003;
	i8 v11004 = (i8)(intptr_t)(f135_MidAddress);

	((void(*)(void))(intptr_t)v11004)();

	i8 v11005 = *(i8*)(intptr_t)(ws+3520);
	i8 v11006 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v11006 = v11005;

	i8 v11007 = (i8)(intptr_t)(ws+3424);
	i1 v11008 = *(i1*)(intptr_t)v11007;
	*(i1*)(intptr_t)(ws+3560) = v11008;
	i8 v11009 = (i8)(intptr_t)(ws+3464);
	i8 v11010 = *(i8*)(intptr_t)v11009;
	*(i8*)(intptr_t)(ws+3568) = v11010;
	i8 v11011 = (i8)(intptr_t)(f137_MidDeref);

	((void(*)(void))(intptr_t)v11011)();

	i8 v11012 = *(i8*)(intptr_t)(ws+3576);
	i8 v11013 = (i8)(intptr_t)(ws+3472);
	*(i8*)(intptr_t)v11013 = v11012;

	i8 v11014 = (i8)(intptr_t)(ws+3424);
	i1 v11015 = *(i1*)(intptr_t)v11014;
	*(i1*)(intptr_t)(ws+3504) = v11015;
	i8 v11016 = (i8)(intptr_t)(ws+3456);
	i8 v11017 = *(i8*)(intptr_t)v11016;
	*(i8*)(intptr_t)(ws+3512) = v11017;
	i8 v11018 = (i8)(intptr_t)(ws+3472);
	i8 v11019 = *(i8*)(intptr_t)v11018;
	*(i8*)(intptr_t)(ws+3520) = v11019;
	i8 v11020 = (i8)(intptr_t)(f138_MidStore);

	((void(*)(void))(intptr_t)v11020)();

	i8 v11021 = *(i8*)(intptr_t)(ws+3528);
	i8 v11022 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v11022 = v11021;

	i8 v11023 = (i8)(intptr_t)(ws+3480);
	i8 v11024 = *(i8*)(intptr_t)v11023;
	*(i8*)(intptr_t)(ws+3504) = v11024;
	i8 v11025 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v11025)();

	i8 v11026 = (i8)(intptr_t)(f300_i_end_call);

	((void(*)(void))(intptr_t)v11026)();

	i8 v11027 = (i8)(intptr_t)(ws+3440);
	i8 v11028 = *(i8*)(intptr_t)v11027;
	*(i8*)(intptr_t)(ws+3504) = v11028;
	i2 v11029 = (i2)+0;
	*(i2*)(intptr_t)(ws+3512) = v11029;
	i8 v11030 = (i8)(intptr_t)(f135_MidAddress);

	((void(*)(void))(intptr_t)v11030)();

	i8 v11031 = *(i8*)(intptr_t)(ws+3520);
	i8 v11032 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v11032 = v11031;

	i8 v11033 = (i8)(intptr_t)(ws+3424);
	i1 v11034 = *(i1*)(intptr_t)v11033;
	*(i1*)(intptr_t)(ws+3560) = v11034;
	i8 v11035 = (i8)(intptr_t)(ws+3488);
	i8 v11036 = *(i8*)(intptr_t)v11035;
	*(i8*)(intptr_t)(ws+3568) = v11036;
	i8 v11037 = (i8)(intptr_t)(f137_MidDeref);

	((void(*)(void))(intptr_t)v11037)();

	i8 v11038 = *(i8*)(intptr_t)(ws+3576);
	i8 v11039 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v11039 = v11038;

	i8 v11040 = (i8)(intptr_t)(ws+3496);
	i8 v11041 = *(i8*)(intptr_t)v11040;
	i8 v11042 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11042 = v11041;

	i8 v11043 = (i8)(intptr_t)(ws+3416);
	i8 v11044 = *(i8*)(intptr_t)v11043;
	i8 v11045 = *(i8*)(intptr_t)v11044;
	i8 v11046 = *(i8*)(intptr_t)v11045;
	i8 v11047 = (i8)(intptr_t)(ws+3312);
	i8 v11048 = *(i8*)(intptr_t)v11047;
	i8 v11049 = (0U+v11048)+(i8)(+24);
	*(i8*)(intptr_t)v11049 = v11046;

}
	void f299_i_check_sub_call_args(void);
const i1 c01_s0190[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x72,0x65,0x71,0x75,0x69,0x72,0x65,0x73,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f130_MidCall(void);
	void f263_Generate(void);
	void f300_i_end_call(void);
	void f308_yy_destructor(void);

// reduce_76 workspace at ws+3400 length ws+16
void f395_reduce_76(void) {

	i8 v11050 = (i8)(intptr_t)(ws+96);
	i8 v11051 = *(i8*)(intptr_t)v11050;
	i8 v11052 = (0U+v11051)+(i8)(+8);
	i8 v11053 = *(i8*)(intptr_t)v11052;
	i8 v11054 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11054 = v11053;

	i8 v11055 = (i8)(intptr_t)(f299_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v11055)();

	i8 v11056 = (i8)(intptr_t)(ws+3400);
	i8 v11057 = *(i8*)(intptr_t)v11056;
	i8 v11058 = (0U+v11057)+(i8)(+81);
	i1 v11059 = *(i1*)(intptr_t)v11058;
	i1 v11060 = (i1)+0;
	if (v11059==v11060) goto c01_08e3; else goto c01_08e2;

c01_08e2:;

	i8 v11061 = (i8)(intptr_t)c01_s0190;
	*(i8*)(intptr_t)(ws+3704) = v11061;
	i8 v11062 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11062)();

c01_08e3:;

c01_08df:;

	i8 v11063 = (i8)(intptr_t)(ws+3328);
	i8 v11064 = *(i8*)(intptr_t)v11063;
	*(i8*)(intptr_t)(ws+3504) = v11064;
	i8 v11065 = (i8)(intptr_t)(ws+96);
	i8 v11066 = *(i8*)(intptr_t)v11065;
	i8 v11067 = *(i8*)(intptr_t)v11066;
	*(i8*)(intptr_t)(ws+3512) = v11067;
	i8 v11068 = (i8)(intptr_t)(ws+3400);
	i8 v11069 = *(i8*)(intptr_t)v11068;
	*(i8*)(intptr_t)(ws+3520) = v11069;
	i8 v11070 = (i8)(intptr_t)(f130_MidCall);

	((void(*)(void))(intptr_t)v11070)();

	i8 v11071 = *(i8*)(intptr_t)(ws+3528);
	i8 v11072 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11072 = v11071;

	i8 v11073 = (i8)(intptr_t)(ws+3408);
	i8 v11074 = *(i8*)(intptr_t)v11073;
	*(i8*)(intptr_t)(ws+3504) = v11074;
	i8 v11075 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v11075)();

	i8 v11076 = (i8)(intptr_t)(f300_i_end_call);

	((void(*)(void))(intptr_t)v11076)();

	i1 v11077 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v11077;
	i8 v11078 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v11078;
	i8 v11079 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11079)();

}
	void f299_i_check_sub_call_args(void);
	void f130_MidCall(void);
	void f263_Generate(void);
const i1 c01_s0191[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f101_GetOutputParameter(void);
	void f69_IsPtr(void);
const i1 c01_s0192[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x61,0x73,0x73,0x69,0x67,0x6e,0x20,0x74,0x6f,0x20,0x6c,0x76,0x61,0x6c,0x75,0x65,0x73,0 };
	void f77_SimpleError(void);
	void f267_MakePointerType(void);
	void f275_CheckExpressionType(void);
	void f226_CheckNotPartialType(void);
	void f226_CheckNotPartialType(void);
	void f132_MidPoparg(void);
	void f137_MidDeref(void);
	void f138_MidStore(void);
	void f263_Generate(void);
	void f64_Discard(void);
const i1 c01_s0193[] = { 0x74,0x6f,0x6f,0x20,0x66,0x65,0x77,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x61,0x72,0x67,0x75,0x6d,0x65,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);
	void f300_i_end_call(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_77 workspace at ws+3400 length ws+104
void f396_reduce_77(void) {

	i8 v11080 = (i8)(intptr_t)(ws+96);
	i8 v11081 = *(i8*)(intptr_t)v11080;
	i8 v11082 = (0U+v11081)+(i8)(+8);
	i8 v11083 = *(i8*)(intptr_t)v11082;
	i8 v11084 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11084 = v11083;

	i8 v11085 = (i8)(intptr_t)(f299_i_check_sub_call_args);

	((void(*)(void))(intptr_t)v11085)();

	i8 v11086 = (i8)(intptr_t)(ws+3328);
	i8 v11087 = *(i8*)(intptr_t)v11086;
	*(i8*)(intptr_t)(ws+3504) = v11087;
	i8 v11088 = (i8)(intptr_t)(ws+96);
	i8 v11089 = *(i8*)(intptr_t)v11088;
	i8 v11090 = *(i8*)(intptr_t)v11089;
	*(i8*)(intptr_t)(ws+3512) = v11090;
	i8 v11091 = (i8)(intptr_t)(ws+3400);
	i8 v11092 = *(i8*)(intptr_t)v11091;
	*(i8*)(intptr_t)(ws+3520) = v11092;
	i8 v11093 = (i8)(intptr_t)(f130_MidCall);

	((void(*)(void))(intptr_t)v11093)();

	i8 v11094 = *(i8*)(intptr_t)(ws+3528);
	i8 v11095 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11095 = v11094;

	i8 v11096 = (i8)(intptr_t)(ws+3408);
	i8 v11097 = *(i8*)(intptr_t)v11096;
	*(i8*)(intptr_t)(ws+3504) = v11097;
	i8 v11098 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v11098)();

	i8 v11099 = (i8)(intptr_t)(ws+3400);
	i8 v11100 = *(i8*)(intptr_t)v11099;
	i8 v11101 = (0U+v11100)+(i8)(+81);
	i1 v11102 = *(i1*)(intptr_t)v11101;
	i8 v11103 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v11103 = v11102;

	i1 v11104 = (i1)+0;
	i8 v11105 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v11105 = v11104;

	i8 v11106 = (i8)(intptr_t)(ws+3352);
	i8 v11107 = *(i8*)(intptr_t)v11106;
	i8 v11108 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v11108 = v11107;

c01_08e4:;

	i8 v11109 = (i8)(intptr_t)(ws+3424);
	i8 v11110 = *(i8*)(intptr_t)v11109;
	i8 v11111 = (i8)+0;
	if (v11110==v11111) goto c01_08e9; else goto c01_08e8;

c01_08e8:;

	i8 v11112 = (i8)(intptr_t)(ws+3416);
	i1 v11113 = *(i1*)(intptr_t)v11112;
	i1 v11114 = (i1)+0;
	if (v11113==v11114) goto c01_08ed; else goto c01_08ee;

c01_08ed:;

	i8 v11115 = (i8)(intptr_t)c01_s0191;
	*(i8*)(intptr_t)(ws+3704) = v11115;
	i8 v11116 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11116)();

c01_08ee:;

c01_08ea:;

	i8 v11117 = (i8)(intptr_t)(ws+3416);
	i1 v11118 = *(i1*)(intptr_t)v11117;
	i1 v11119 = (0U+v11118)+(i1)(-1);
	i8 v11120 = (i8)(intptr_t)(ws+3416);
	*(i1*)(intptr_t)v11120 = v11119;

	i8 v11121 = (i8)(intptr_t)(ws+3400);
	i8 v11122 = *(i8*)(intptr_t)v11121;
	*(i8*)(intptr_t)(ws+3504) = v11122;
	i8 v11123 = (i8)(intptr_t)(ws+3416);
	i1 v11124 = *(i1*)(intptr_t)v11123;
	*(i1*)(intptr_t)(ws+3512) = v11124;
	i8 v11125 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11125)();

	i8 v11126 = *(i8*)(intptr_t)(ws+3520);
	i8 v11127 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11127 = v11126;

	i8 v11128 = (i8)(intptr_t)(ws+3432);
	i8 v11129 = *(i8*)(intptr_t)v11128;
	i8 v11130 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v11130 = v11129;

	i8 v11131 = (i8)(intptr_t)(ws+3424);
	i8 v11132 = *(i8*)(intptr_t)v11131;
	i8 v11133 = (0U+v11132)+(i8)(+32);
	i8 v11134 = *(i8*)(intptr_t)v11133;
	i8 v11135 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v11135 = v11134;

	i8 v11136 = (i8)+0;
	i8 v11137 = (i8)(intptr_t)(ws+3424);
	i8 v11138 = *(i8*)(intptr_t)v11137;
	i8 v11139 = (0U+v11138)+(i8)(+32);
	*(i8*)(intptr_t)v11139 = v11136;

	i8 v11140 = (i8)(intptr_t)(ws+3424);
	i8 v11141 = *(i8*)(intptr_t)v11140;
	i8 v11142 = (0U+v11141)+(i8)(+40);
	i8 v11143 = *(i8*)(intptr_t)v11142;
	i8 v11144 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v11144 = v11143;

	i8 v11145 = (i8)(intptr_t)(ws+3448);
	i8 v11146 = *(i8*)(intptr_t)v11145;
	i8 v11147 = (0U+v11146)+(i8)(+24);
	i8 v11148 = *(i8*)(intptr_t)v11147;
	*(i8*)(intptr_t)(ws+3576) = v11148;
	i8 v11149 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v11149)();

	i1 v11150 = *(i1*)(intptr_t)(ws+3584);
	i8 v11151 = (i8)(intptr_t)(ws+3456);
	*(i1*)(intptr_t)v11151 = v11150;

	i8 v11152 = (i8)(intptr_t)(ws+3456);
	i1 v11153 = *(i1*)(intptr_t)v11152;
	i1 v11154 = (i1)+0;
	if (v11153==v11154) goto c01_08f2; else goto c01_08f3;

c01_08f2:;

	i8 v11155 = (i8)(intptr_t)c01_s0192;
	*(i8*)(intptr_t)(ws+3704) = v11155;
	i8 v11156 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11156)();

c01_08f3:;

c01_08ef:;

	i8 v11157 = (i8)(intptr_t)(ws+3440);
	i8 v11158 = *(i8*)(intptr_t)v11157;
	i8 v11159 = *(i8*)(intptr_t)v11158;
	i8 v11160 = *(i8*)(intptr_t)v11159;
	*(i8*)(intptr_t)(ws+3512) = v11160;
	i8 v11161 = (i8)(intptr_t)(f267_MakePointerType);

	((void(*)(void))(intptr_t)v11161)();

	i8 v11162 = *(i8*)(intptr_t)(ws+3520);
	i8 v11163 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)v11163 = v11162;

	i8 v11164 = (i8)(intptr_t)(ws+3448);
	i8 v11165 = *(i8*)(intptr_t)v11164;
	*(i8*)(intptr_t)(ws+3512) = v11165;
	i8 v11166 = (i8)(intptr_t)(ws+3464);
	i8 v11167 = *(i8*)(intptr_t)v11166;
	*(i8*)(intptr_t)(ws+3520) = v11167;
	i8 v11168 = (i8)(intptr_t)(f275_CheckExpressionType);

	((void(*)(void))(intptr_t)v11168)();

	i8 v11169 = (i8)(intptr_t)(ws+3440);
	i8 v11170 = *(i8*)(intptr_t)v11169;
	i8 v11171 = *(i8*)(intptr_t)v11170;
	i8 v11172 = *(i8*)(intptr_t)v11171;
	*(i8*)(intptr_t)(ws+3552) = v11172;
	i8 v11173 = (i8)(intptr_t)(f226_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11173)();

	i8 v11174 = (i8)(intptr_t)(ws+3448);
	i8 v11175 = *(i8*)(intptr_t)v11174;
	i8 v11176 = (0U+v11175)+(i8)(+24);
	i8 v11177 = *(i8*)(intptr_t)v11176;
	*(i8*)(intptr_t)(ws+3552) = v11177;
	i8 v11178 = (i8)(intptr_t)(f226_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11178)();

	i8 v11179 = (i8)(intptr_t)(ws+3440);
	i8 v11180 = *(i8*)(intptr_t)v11179;
	i8 v11181 = *(i8*)(intptr_t)v11180;
	i8 v11182 = *(i8*)(intptr_t)v11181;
	i8 v11183 = (0U+v11182)+(i8)(+48);
	i2 v11184 = *(i2*)(intptr_t)v11183;
	i1 v11185 = v11184;
	i8 v11186 = (i8)(intptr_t)(ws+3472);
	*(i1*)(intptr_t)v11186 = v11185;

	i8 v11187 = (i8)(intptr_t)(ws+3472);
	i1 v11188 = *(i1*)(intptr_t)v11187;
	*(i1*)(intptr_t)(ws+3504) = v11188;
	i8 v11189 = (i8)(intptr_t)(ws+3400);
	i8 v11190 = *(i8*)(intptr_t)v11189;
	*(i8*)(intptr_t)(ws+3512) = v11190;
	i8 v11191 = (i8)(intptr_t)(ws+3440);
	i8 v11192 = *(i8*)(intptr_t)v11191;
	*(i8*)(intptr_t)(ws+3520) = v11192;
	i8 v11193 = (i8)(intptr_t)(ws+3417);
	i1 v11194 = *(i1*)(intptr_t)v11193;
	*(i1*)(intptr_t)(ws+3528) = v11194;
	i8 v11195 = (i8)(intptr_t)(f132_MidPoparg);

	((void(*)(void))(intptr_t)v11195)();

	i8 v11196 = *(i8*)(intptr_t)(ws+3536);
	i8 v11197 = (i8)(intptr_t)(ws+3480);
	*(i8*)(intptr_t)v11197 = v11196;

	i8 v11198 = (i8)(intptr_t)(ws+3472);
	i1 v11199 = *(i1*)(intptr_t)v11198;
	*(i1*)(intptr_t)(ws+3560) = v11199;
	i8 v11200 = (i8)(intptr_t)(ws+3448);
	i8 v11201 = *(i8*)(intptr_t)v11200;
	*(i8*)(intptr_t)(ws+3568) = v11201;
	i8 v11202 = (i8)(intptr_t)(f137_MidDeref);

	((void(*)(void))(intptr_t)v11202)();

	i8 v11203 = *(i8*)(intptr_t)(ws+3576);
	i8 v11204 = (i8)(intptr_t)(ws+3488);
	*(i8*)(intptr_t)v11204 = v11203;

	i8 v11205 = (i8)(intptr_t)(ws+3472);
	i1 v11206 = *(i1*)(intptr_t)v11205;
	*(i1*)(intptr_t)(ws+3504) = v11206;
	i8 v11207 = (i8)(intptr_t)(ws+3480);
	i8 v11208 = *(i8*)(intptr_t)v11207;
	*(i8*)(intptr_t)(ws+3512) = v11208;
	i8 v11209 = (i8)(intptr_t)(ws+3488);
	i8 v11210 = *(i8*)(intptr_t)v11209;
	*(i8*)(intptr_t)(ws+3520) = v11210;
	i8 v11211 = (i8)(intptr_t)(f138_MidStore);

	((void(*)(void))(intptr_t)v11211)();

	i8 v11212 = *(i8*)(intptr_t)(ws+3528);
	i8 v11213 = (i8)(intptr_t)(ws+3496);
	*(i8*)(intptr_t)v11213 = v11212;

	i8 v11214 = (i8)(intptr_t)(ws+3496);
	i8 v11215 = *(i8*)(intptr_t)v11214;
	*(i8*)(intptr_t)(ws+3504) = v11215;
	i8 v11216 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v11216)();

	i8 v11217 = (i8)(intptr_t)(ws+3417);
	i1 v11218 = *(i1*)(intptr_t)v11217;
	i1 v11219 = (0U+v11218)+(i1)(+1);
	i8 v11220 = (i8)(intptr_t)(ws+3417);
	*(i1*)(intptr_t)v11220 = v11219;

	i8 v11221 = (i8)(intptr_t)(ws+3440);
	i8 v11222 = *(i8*)(intptr_t)v11221;
	i8 v11223 = *(i8*)(intptr_t)v11222;
	i8 v11224 = (0U+v11223)+(i8)(+16);
	i8 v11225 = *(i8*)(intptr_t)v11224;
	i8 v11226 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v11226 = v11225;

	goto c01_08e4;

c01_08e9:;

	i8 v11227 = (i8)(intptr_t)(ws+3352);
	i8 v11228 = *(i8*)(intptr_t)v11227;
	*(i8*)(intptr_t)(ws+3632) = v11228;
	i8 v11229 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v11229)();

	i8 v11230 = (i8)(intptr_t)(ws+3417);
	i1 v11231 = *(i1*)(intptr_t)v11230;
	i8 v11232 = (i8)(intptr_t)(ws+3400);
	i8 v11233 = *(i8*)(intptr_t)v11232;
	i8 v11234 = (0U+v11233)+(i8)(+81);
	i1 v11235 = *(i1*)(intptr_t)v11234;
	if (v11231==v11235) goto c01_08f8; else goto c01_08f7;

c01_08f7:;

	i8 v11236 = (i8)(intptr_t)c01_s0193;
	*(i8*)(intptr_t)(ws+3704) = v11236;
	i8 v11237 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11237)();

c01_08f8:;

c01_08f4:;

	i8 v11238 = (i8)(intptr_t)(f300_i_end_call);

	((void(*)(void))(intptr_t)v11238)();

	i1 v11239 = (i1)+2;
	*(i1*)(intptr_t)(ws+3512) = v11239;
	i8 v11240 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3520) = v11240;
	i8 v11241 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11241)();

	i1 v11242 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v11242;
	i8 v11243 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v11243;
	i8 v11244 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11244)();

}
	void f231_IsSubroutine(void);
	void f75_StartError(void);
const i1 c01_s0194[] = { 0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0195[] = { 0x20,0x74,0x6f,0x20,0x62,0x65,0x20,0x61,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);
	void f70_InternalAlloc(void);
	void f100_GetInputParameter(void);
	void f101_GetOutputParameter(void);

// reduce_78 workspace at ws+3400 length ws+48
void f397_reduce_78(void) {

	i8 v11245 = (i8)(intptr_t)(ws+3320);
	i8 v11246 = *(i8*)(intptr_t)v11245;
	i8 v11247 = (0U+v11246)+(i8)(+24);
	i8 v11248 = *(i8*)(intptr_t)v11247;
	*(i8*)(intptr_t)(ws+3576) = v11248;
	i8 v11249 = (i8)(intptr_t)(f231_IsSubroutine);

	((void(*)(void))(intptr_t)v11249)();

	i1 v11250 = *(i1*)(intptr_t)(ws+3584);
	i8 v11251 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v11251 = v11250;

	i8 v11252 = (i8)(intptr_t)(ws+3400);
	i1 v11253 = *(i1*)(intptr_t)v11252;
	i1 v11254 = (i1)+0;
	if (v11253==v11254) goto c01_08fc; else goto c01_08fd;

c01_08fc:;

	i8 v11255 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11255)();

	i8 v11256 = (i8)(intptr_t)c01_s0194;
	*(i8*)(intptr_t)(ws+3752) = v11256;
	i8 v11257 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11257)();

	i8 v11258 = (i8)(intptr_t)(ws+3320);
	i8 v11259 = *(i8*)(intptr_t)v11258;
	i8 v11260 = (0U+v11259)+(i8)(+24);
	i8 v11261 = *(i8*)(intptr_t)v11260;
	i8 v11262 = (0U+v11261)+(i8)(+32);
	i8 v11263 = *(i8*)(intptr_t)v11262;
	i8 v11264 = (0U+v11263)+(i8)(+8);
	i8 v11265 = *(i8*)(intptr_t)v11264;
	*(i8*)(intptr_t)(ws+3752) = v11265;
	i8 v11266 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11266)();

	i8 v11267 = (i8)(intptr_t)c01_s0195;
	*(i8*)(intptr_t)(ws+3752) = v11267;
	i8 v11268 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11268)();

	i8 v11269 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11269)();

c01_08fd:;

c01_08f9:;

	i8 v11270 = (i8)+42;
	*(i8*)(intptr_t)(ws+3680) = v11270;
	i8 v11271 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11271)();

	i8 v11272 = *(i8*)(intptr_t)(ws+3688);
	i8 v11273 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11273 = v11272;

	i8 v11274 = (i8)(intptr_t)(ws+3408);
	i8 v11275 = *(i8*)(intptr_t)v11274;
	i8 v11276 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11276 = v11275;

	i8 v11277 = (i8)(intptr_t)(ws+96);
	i8 v11278 = *(i8*)(intptr_t)v11277;
	i8 v11279 = (i8)(intptr_t)(ws+3416);
	i8 v11280 = *(i8*)(intptr_t)v11279;
	i8 v11281 = (0U+v11280)+(i8)(+16);
	*(i8*)(intptr_t)v11281 = v11278;

	i8 v11282 = (i8)(intptr_t)(ws+3320);
	i8 v11283 = *(i8*)(intptr_t)v11282;
	i8 v11284 = (0U+v11283)+(i8)(+24);
	i8 v11285 = *(i8*)(intptr_t)v11284;
	i8 v11286 = *(i8*)(intptr_t)v11285;
	i8 v11287 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v11287 = v11286;

	i8 v11288 = (i8)(intptr_t)(ws+3320);
	i8 v11289 = *(i8*)(intptr_t)v11288;
	i8 v11290 = (i8)(intptr_t)(ws+3416);
	i8 v11291 = *(i8*)(intptr_t)v11290;
	*(i8*)(intptr_t)v11291 = v11289;

	i8 v11292 = (i8)(intptr_t)(ws+3424);
	i8 v11293 = *(i8*)(intptr_t)v11292;
	i8 v11294 = (i8)(intptr_t)(ws+3416);
	i8 v11295 = *(i8*)(intptr_t)v11294;
	i8 v11296 = (0U+v11295)+(i8)(+8);
	*(i8*)(intptr_t)v11296 = v11293;

	i8 v11297 = (i8)(intptr_t)(ws+3424);
	i8 v11298 = *(i8*)(intptr_t)v11297;
	*(i8*)(intptr_t)(ws+3480) = v11298;
	i1 v11299 = (i1)+0;
	*(i1*)(intptr_t)(ws+3488) = v11299;
	i8 v11300 = (i8)(intptr_t)(f100_GetInputParameter);

	((void(*)(void))(intptr_t)v11300)();

	i8 v11301 = *(i8*)(intptr_t)(ws+3496);
	i8 v11302 = (i8)(intptr_t)(ws+3432);
	*(i8*)(intptr_t)v11302 = v11301;

	i8 v11303 = (i8)(intptr_t)(ws+3432);
	i8 v11304 = *(i8*)(intptr_t)v11303;
	i8 v11305 = (i8)(intptr_t)(ws+3416);
	i8 v11306 = *(i8*)(intptr_t)v11305;
	i8 v11307 = (0U+v11306)+(i8)(+24);
	*(i8*)(intptr_t)v11307 = v11304;

	i8 v11308 = (i8)(intptr_t)(ws+3424);
	i8 v11309 = *(i8*)(intptr_t)v11308;
	*(i8*)(intptr_t)(ws+3504) = v11309;
	i1 v11310 = (i1)+0;
	*(i1*)(intptr_t)(ws+3512) = v11310;
	i8 v11311 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11311)();

	i8 v11312 = *(i8*)(intptr_t)(ws+3520);
	i8 v11313 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v11313 = v11312;

	i8 v11314 = (i8)(intptr_t)(ws+3440);
	i8 v11315 = *(i8*)(intptr_t)v11314;
	i8 v11316 = (i8)(intptr_t)(ws+3416);
	i8 v11317 = *(i8*)(intptr_t)v11316;
	i8 v11318 = (0U+v11317)+(i8)(+32);
	*(i8*)(intptr_t)v11318 = v11315;

	i8 v11319 = (i8)(intptr_t)(ws+3416);
	i8 v11320 = *(i8*)(intptr_t)v11319;
	i8 v11321 = (i8)(intptr_t)(ws+96);
	*(i8*)(intptr_t)v11321 = v11320;

}
	void f308_yy_destructor(void);

// reduce_79 workspace at ws+3400 length ws+0
void f398_reduce_79(void) {

	i8 v11322 = (i8)(intptr_t)(ws+3328);
	i8 v11323 = *(i8*)(intptr_t)v11322;
	i8 v11324 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11324 = v11323;

	i1 v11325 = (i1)+4;
	*(i1*)(intptr_t)(ws+3512) = v11325;
	i8 v11326 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v11326;
	i8 v11327 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11327)();

}
	void f105_MidEnd(void);
	void f308_yy_destructor(void);

// reduce_80 workspace at ws+3400 length ws+8
void f399_reduce_80(void) {

	i8 v11328 = (i8)(intptr_t)(f105_MidEnd);

	((void(*)(void))(intptr_t)v11328)();

	i8 v11329 = *(i8*)(intptr_t)(ws+3432);
	i8 v11330 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11330 = v11329;

	i8 v11331 = (i8)(intptr_t)(ws+3400);
	i8 v11332 = *(i8*)(intptr_t)v11331;
	i8 v11333 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11333 = v11332;

	i1 v11334 = (i1)+4;
	*(i1*)(intptr_t)(ws+3512) = v11334;
	i8 v11335 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v11335;
	i8 v11336 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11336)();

}

// reduce_81 workspace at ws+3400 length ws+0
void f400_reduce_81(void) {

	i8 v11337 = (i8)(intptr_t)(ws+3320);
	i8 v11338 = *(i8*)(intptr_t)v11337;
	i8 v11339 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11339 = v11338;

}
	void f64_Discard(void);
	void f308_yy_destructor(void);

// reduce_82 workspace at ws+3400 length ws+0
void f401_reduce_82(void) {

	i8 v11340 = (i8)(intptr_t)(ws+3320);
	i8 v11341 = *(i8*)(intptr_t)v11340;
	i8 v11342 = (0U+v11341)+(i8)(+32);
	i8 v11343 = *(i8*)(intptr_t)v11342;
	*(i8*)(intptr_t)(ws+3632) = v11343;
	i8 v11344 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v11344)();

	i8 v11345 = (i8)(intptr_t)(ws+3336);
	i8 v11346 = *(i8*)(intptr_t)v11345;
	i8 v11347 = (i8)(intptr_t)(ws+3320);
	i8 v11348 = *(i8*)(intptr_t)v11347;
	i8 v11349 = (0U+v11348)+(i8)(+32);
	*(i8*)(intptr_t)v11349 = v11346;

	i8 v11350 = (i8)(intptr_t)(ws+3320);
	i8 v11351 = *(i8*)(intptr_t)v11350;
	i8 v11352 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11352 = v11351;

	i1 v11353 = (i1)+46;
	*(i1*)(intptr_t)(ws+3512) = v11353;
	i8 v11354 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v11354;
	i8 v11355 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11355)();

}
	void f75_StartError(void);
const i1 c01_s0196[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x70,0x61,0x72,0x61,0x6d,0x65,0x74,0x65,0x72,0x73,0x20,0x69,0x6e,0x20,0x63,0x61,0x6c,0x6c,0x20,0x74,0x6f,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);
	void f275_CheckExpressionType(void);
	void f226_CheckNotPartialType(void);
	void f226_CheckNotPartialType(void);
	void f168_NodeWidth(void);
	void f105_MidEnd(void);
	void f131_MidArg(void);

// reduce_83 workspace at ws+3400 length ws+32
void f402_reduce_83(void) {

	i8 v11356 = (i8)(intptr_t)(ws+96);
	i8 v11357 = *(i8*)(intptr_t)v11356;
	i8 v11358 = (0U+v11357)+(i8)(+24);
	i8 v11359 = *(i8*)(intptr_t)v11358;
	i8 v11360 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11360 = v11359;

	i8 v11361 = (i8)(intptr_t)(ws+3400);
	i8 v11362 = *(i8*)(intptr_t)v11361;
	i8 v11363 = (i8)+0;
	if (v11362==v11363) goto c01_0901; else goto c01_0902;

c01_0901:;

	i8 v11364 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v11364)();

	i8 v11365 = (i8)(intptr_t)c01_s0196;
	*(i8*)(intptr_t)(ws+3752) = v11365;
	i8 v11366 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11366)();

	i8 v11367 = (i8)(intptr_t)(ws+96);
	i8 v11368 = *(i8*)(intptr_t)v11367;
	i8 v11369 = (0U+v11368)+(i8)(+8);
	i8 v11370 = *(i8*)(intptr_t)v11369;
	i8 v11371 = *(i8*)(intptr_t)v11370;
	i8 v11372 = (0U+v11371)+(i8)(+8);
	i8 v11373 = *(i8*)(intptr_t)v11372;
	*(i8*)(intptr_t)(ws+3752) = v11373;
	i8 v11374 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v11374)();

	i8 v11375 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v11375)();

c01_0902:;

c01_08fe:;

	i8 v11376 = (i8)(intptr_t)(ws+96);
	i8 v11377 = *(i8*)(intptr_t)v11376;
	i8 v11378 = (0U+v11377)+(i8)(+24);
	i8 v11379 = *(i8*)(intptr_t)v11378;
	i8 v11380 = *(i8*)(intptr_t)v11379;
	i8 v11381 = (0U+v11380)+(i8)(+16);
	i8 v11382 = *(i8*)(intptr_t)v11381;
	i8 v11383 = (i8)(intptr_t)(ws+96);
	i8 v11384 = *(i8*)(intptr_t)v11383;
	i8 v11385 = (0U+v11384)+(i8)(+24);
	*(i8*)(intptr_t)v11385 = v11382;

	i8 v11386 = (i8)(intptr_t)(ws+3320);
	i8 v11387 = *(i8*)(intptr_t)v11386;
	*(i8*)(intptr_t)(ws+3512) = v11387;
	i8 v11388 = (i8)(intptr_t)(ws+3400);
	i8 v11389 = *(i8*)(intptr_t)v11388;
	i8 v11390 = *(i8*)(intptr_t)v11389;
	i8 v11391 = *(i8*)(intptr_t)v11390;
	*(i8*)(intptr_t)(ws+3520) = v11391;
	i8 v11392 = (i8)(intptr_t)(f275_CheckExpressionType);

	((void(*)(void))(intptr_t)v11392)();

	i8 v11393 = (i8)(intptr_t)(ws+3400);
	i8 v11394 = *(i8*)(intptr_t)v11393;
	i8 v11395 = *(i8*)(intptr_t)v11394;
	i8 v11396 = *(i8*)(intptr_t)v11395;
	*(i8*)(intptr_t)(ws+3552) = v11396;
	i8 v11397 = (i8)(intptr_t)(f226_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11397)();

	i8 v11398 = (i8)(intptr_t)(ws+3320);
	i8 v11399 = *(i8*)(intptr_t)v11398;
	i8 v11400 = (0U+v11399)+(i8)(+24);
	i8 v11401 = *(i8*)(intptr_t)v11400;
	*(i8*)(intptr_t)(ws+3552) = v11401;
	i8 v11402 = (i8)(intptr_t)(f226_CheckNotPartialType);

	((void(*)(void))(intptr_t)v11402)();

	i8 v11403 = (i8)(intptr_t)(ws+96);
	i8 v11404 = *(i8*)(intptr_t)v11403;
	i8 v11405 = (0U+v11404)+(i8)(+40);
	i1 v11406 = *(i1*)(intptr_t)v11405;
	i1 v11407 = (0U+v11406)+(i1)(+1);
	i8 v11408 = (i8)(intptr_t)(ws+96);
	i8 v11409 = *(i8*)(intptr_t)v11408;
	i8 v11410 = (0U+v11409)+(i8)(+40);
	*(i1*)(intptr_t)v11410 = v11407;

	i8 v11411 = (i8)(intptr_t)(ws+3320);
	i8 v11412 = *(i8*)(intptr_t)v11411;
	*(i8*)(intptr_t)(ws+3704) = v11412;
	i8 v11413 = (i8)(intptr_t)(f168_NodeWidth);

	((void(*)(void))(intptr_t)v11413)();

	i1 v11414 = *(i1*)(intptr_t)(ws+3712);
	i8 v11415 = (i8)(intptr_t)(ws+3408);
	*(i1*)(intptr_t)v11415 = v11414;

	i8 v11416 = (i8)(intptr_t)(f105_MidEnd);

	((void(*)(void))(intptr_t)v11416)();

	i8 v11417 = *(i8*)(intptr_t)(ws+3432);
	i8 v11418 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11418 = v11417;

	i8 v11419 = (i8)(intptr_t)(ws+3408);
	i1 v11420 = *(i1*)(intptr_t)v11419;
	*(i1*)(intptr_t)(ws+3432) = v11420;
	i8 v11421 = (i8)(intptr_t)(ws+3416);
	i8 v11422 = *(i8*)(intptr_t)v11421;
	*(i8*)(intptr_t)(ws+3440) = v11422;
	i8 v11423 = (i8)(intptr_t)(ws+3320);
	i8 v11424 = *(i8*)(intptr_t)v11423;
	*(i8*)(intptr_t)(ws+3448) = v11424;
	i8 v11425 = (i8)(intptr_t)(ws+96);
	i8 v11426 = *(i8*)(intptr_t)v11425;
	i8 v11427 = (0U+v11426)+(i8)(+8);
	i8 v11428 = *(i8*)(intptr_t)v11427;
	*(i8*)(intptr_t)(ws+3456) = v11428;
	i8 v11429 = (i8)(intptr_t)(ws+3400);
	i8 v11430 = *(i8*)(intptr_t)v11429;
	*(i8*)(intptr_t)(ws+3464) = v11430;
	i8 v11431 = (i8)(intptr_t)(ws+96);
	i8 v11432 = *(i8*)(intptr_t)v11431;
	i8 v11433 = (0U+v11432)+(i8)(+8);
	i8 v11434 = *(i8*)(intptr_t)v11433;
	i8 v11435 = (0U+v11434)+(i8)(+80);
	i1 v11436 = *(i1*)(intptr_t)v11435;
	i8 v11437 = (i8)(intptr_t)(ws+96);
	i8 v11438 = *(i8*)(intptr_t)v11437;
	i8 v11439 = (0U+v11438)+(i8)(+40);
	i1 v11440 = *(i1*)(intptr_t)v11439;
	i1 v11441 = (0U+v11436)-v11440;
	*(i1*)(intptr_t)(ws+3472) = v11441;
	i8 v11442 = (i8)(intptr_t)(f131_MidArg);

	((void(*)(void))(intptr_t)v11442)();

	i8 v11443 = *(i8*)(intptr_t)(ws+3480);
	i8 v11444 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v11444 = v11443;

	i8 v11445 = (i8)(intptr_t)(ws+3424);
	i8 v11446 = *(i8*)(intptr_t)v11445;
	i8 v11447 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11447 = v11446;

}
	void f125_MidPair(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_84 workspace at ws+3400 length ws+8
void f403_reduce_84(void) {

	i8 v11448 = (i8)(intptr_t)(ws+3328);
	i8 v11449 = *(i8*)(intptr_t)v11448;
	*(i8*)(intptr_t)(ws+3408) = v11449;
	i8 v11450 = (i8)(intptr_t)(ws+3344);
	i8 v11451 = *(i8*)(intptr_t)v11450;
	*(i8*)(intptr_t)(ws+3416) = v11451;
	i8 v11452 = (i8)(intptr_t)(f125_MidPair);

	((void(*)(void))(intptr_t)v11452)();

	i8 v11453 = *(i8*)(intptr_t)(ws+3424);
	i8 v11454 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11454 = v11453;

	i8 v11455 = (i8)(intptr_t)(ws+3400);
	i8 v11456 = *(i8*)(intptr_t)v11455;
	i8 v11457 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11457 = v11456;

	i1 v11458 = (i1)+46;
	*(i1*)(intptr_t)(ws+3512) = v11458;
	i8 v11459 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v11459;
	i8 v11460 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11460)();

	i1 v11461 = (i1)+4;
	*(i1*)(intptr_t)(ws+3512) = v11461;
	i8 v11462 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v11462;
	i8 v11463 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11463)();

}
	void f125_MidPair(void);

// reduce_85 workspace at ws+3400 length ws+8
void f404_reduce_85(void) {

	i8 v11464 = (i8)(intptr_t)(ws+3320);
	i8 v11465 = *(i8*)(intptr_t)v11464;
	*(i8*)(intptr_t)(ws+3408) = v11465;
	i8 v11466 = (i8)+0;
	*(i8*)(intptr_t)(ws+3416) = v11466;
	i8 v11467 = (i8)(intptr_t)(f125_MidPair);

	((void(*)(void))(intptr_t)v11467)();

	i8 v11468 = *(i8*)(intptr_t)(ws+3424);
	i8 v11469 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11469 = v11468;

	i8 v11470 = (i8)(intptr_t)(ws+3400);
	i8 v11471 = *(i8*)(intptr_t)v11470;
	i8 v11472 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11472 = v11471;

}
	void f125_MidPair(void);
	void f308_yy_destructor(void);

// reduce_86 workspace at ws+3400 length ws+8
void f405_reduce_86(void) {

	i8 v11473 = (i8)(intptr_t)(ws+3320);
	i8 v11474 = *(i8*)(intptr_t)v11473;
	*(i8*)(intptr_t)(ws+3408) = v11474;
	i8 v11475 = (i8)(intptr_t)(ws+3336);
	i8 v11476 = *(i8*)(intptr_t)v11475;
	*(i8*)(intptr_t)(ws+3416) = v11476;
	i8 v11477 = (i8)(intptr_t)(f125_MidPair);

	((void(*)(void))(intptr_t)v11477)();

	i8 v11478 = *(i8*)(intptr_t)(ws+3424);
	i8 v11479 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11479 = v11478;

	i8 v11480 = (i8)(intptr_t)(ws+3400);
	i8 v11481 = *(i8*)(intptr_t)v11480;
	i8 v11482 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11482 = v11481;

	i1 v11483 = (i1)+46;
	*(i1*)(intptr_t)(ws+3512) = v11483;
	i8 v11484 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v11484;
	i8 v11485 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11485)();

}
	void f237_UndoLValue(void);

// reduce_87 workspace at ws+3400 length ws+8
void f406_reduce_87(void) {

	i8 v11486 = (i8)(intptr_t)(ws+3320);
	i8 v11487 = *(i8*)(intptr_t)v11486;
	*(i8*)(intptr_t)(ws+3448) = v11487;
	i8 v11488 = (i8)(intptr_t)(f237_UndoLValue);

	((void(*)(void))(intptr_t)v11488)();

	i8 v11489 = *(i8*)(intptr_t)(ws+3456);
	i8 v11490 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11490 = v11489;

	i8 v11491 = (i8)(intptr_t)(ws+3400);
	i8 v11492 = *(i8*)(intptr_t)v11491;
	i8 v11493 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11493 = v11492;

}
	void f210_EmitterEmitSubroutineFlags(void);
	void f108_MidStartsub(void);
	void f263_Generate(void);
	void f109_MidEndsub(void);
	void f263_Generate(void);
	void f273_ReportWorkspaces(void);
	void f308_yy_destructor(void);

// reduce_88 workspace at ws+3400 length ws+16
void f407_reduce_88(void) {

	i8 v11494 = (i8)(intptr_t)(ws+1560);
	i8 v11495 = *(i8*)(intptr_t)v11494;
	i8 v11496 = (0U+v11495)+(i8)(+82);
	i1 v11497 = *(i1*)(intptr_t)v11496;
	i1 v11498 = (0U+v11497)|(i1)(+2);
	i8 v11499 = (i8)(intptr_t)(ws+1560);
	i8 v11500 = *(i8*)(intptr_t)v11499;
	i8 v11501 = (0U+v11500)+(i8)(+82);
	*(i1*)(intptr_t)v11501 = v11498;

	i8 v11502 = (i8)(intptr_t)(ws+1560);
	i8 v11503 = *(i8*)(intptr_t)v11502;
	*(i8*)(intptr_t)(ws+3424) = v11503;
	i8 v11504 = (i8)(intptr_t)(f210_EmitterEmitSubroutineFlags);

	((void(*)(void))(intptr_t)v11504)();

	i8 v11505 = (i8)(intptr_t)(ws+1560);
	i8 v11506 = *(i8*)(intptr_t)v11505;
	i8 v11507 = (i8)(intptr_t)(ws+56);
	*(i8*)(intptr_t)v11507 = v11506;

	i8 v11508 = (i8)(intptr_t)(ws+56);
	i8 v11509 = *(i8*)(intptr_t)v11508;
	*(i8*)(intptr_t)(ws+3424) = v11509;
	i8 v11510 = (i8)(intptr_t)(f108_MidStartsub);

	((void(*)(void))(intptr_t)v11510)();

	i8 v11511 = *(i8*)(intptr_t)(ws+3432);
	i8 v11512 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11512 = v11511;

	i8 v11513 = (i8)(intptr_t)(ws+3400);
	i8 v11514 = *(i8*)(intptr_t)v11513;
	*(i8*)(intptr_t)(ws+3504) = v11514;
	i8 v11515 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v11515)();

	i8 v11516 = (i8)(intptr_t)(ws+56);
	i8 v11517 = *(i8*)(intptr_t)v11516;
	*(i8*)(intptr_t)(ws+3424) = v11517;
	i8 v11518 = (i8)(intptr_t)(f109_MidEndsub);

	((void(*)(void))(intptr_t)v11518)();

	i8 v11519 = *(i8*)(intptr_t)(ws+3432);
	i8 v11520 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11520 = v11519;

	i8 v11521 = (i8)(intptr_t)(ws+3408);
	i8 v11522 = *(i8*)(intptr_t)v11521;
	*(i8*)(intptr_t)(ws+3504) = v11522;
	i8 v11523 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v11523)();

	i8 v11524 = (i8)(intptr_t)(ws+56);
	i8 v11525 = *(i8*)(intptr_t)v11524;
	*(i8*)(intptr_t)(ws+3424) = v11525;
	i8 v11526 = (i8)(intptr_t)(f273_ReportWorkspaces);

	((void(*)(void))(intptr_t)v11526)();

	i8 v11527 = (i8)(intptr_t)(ws+56);
	i8 v11528 = *(i8*)(intptr_t)v11527;
	i8 v11529 = (0U+v11528)+(i8)(+8);
	i8 v11530 = *(i8*)(intptr_t)v11529;
	i8 v11531 = (i8)(intptr_t)(ws+56);
	*(i8*)(intptr_t)v11531 = v11530;

	i1 v11532 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v11532;
	i8 v11533 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v11533;
	i8 v11534 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11534)();

}
const i1 c01_s0197[] = { 0x74,0x79,0x70,0x65,0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x6e,0x20,0x69,0x6e,0x74,0x65,0x72,0x66,0x61,0x63,0x65,0 };
	void f77_SimpleError(void);

// not_an_interface workspace at ws+3424 length ws+0
void f409_not_an_interface(void) {

	i8 v11535 = (i8)(intptr_t)c01_s0197;
	*(i8*)(intptr_t)(ws+3704) = v11535;
	i8 v11536 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11536)();

}
	void f231_IsSubroutine(void);
	void f409_not_an_interface(void);
	void f409_not_an_interface(void);
	void f205_EmitterReferenceSubroutine(void);
	void f205_EmitterReferenceSubroutine(void);
	void f271_CopyParameterList(void);
	void f101_GetOutputParameter(void);
	void f271_CopyParameterList(void);
	void f208_EmitterEmitInputParameters(void);
	void f209_EmitterEmitOutputParameters(void);
	void f210_EmitterEmitSubroutineFlags(void);
	void f308_yy_destructor(void);

// reduce_89 workspace at ws+3400 length ws+24
void f408_reduce_89(void) {


	i8 v11537 = (i8)(intptr_t)(ws+3320);
	i8 v11538 = *(i8*)(intptr_t)v11537;
	*(i8*)(intptr_t)(ws+3576) = v11538;
	i8 v11539 = (i8)(intptr_t)(f231_IsSubroutine);

	((void(*)(void))(intptr_t)v11539)();

	i1 v11540 = *(i1*)(intptr_t)(ws+3584);
	i8 v11541 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v11541 = v11540;

	i8 v11542 = (i8)(intptr_t)(ws+3400);
	i1 v11543 = *(i1*)(intptr_t)v11542;
	i1 v11544 = (i1)+0;
	if (v11543==v11544) goto c01_0906; else goto c01_0907;

c01_0906:;

	i8 v11545 = (i8)(intptr_t)(f409_not_an_interface);

	((void(*)(void))(intptr_t)v11545)();

c01_0907:;

c01_0903:;

	i8 v11546 = (i8)(intptr_t)(ws+3320);
	i8 v11547 = *(i8*)(intptr_t)v11546;
	i8 v11548 = *(i8*)(intptr_t)v11547;
	i8 v11549 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11549 = v11548;

	i8 v11550 = (i8)(intptr_t)(ws+3408);
	i8 v11551 = *(i8*)(intptr_t)v11550;
	i8 v11552 = (0U+v11551)+(i8)(+82);
	i1 v11553 = *(i1*)(intptr_t)v11552;
	i1 v11554 = (0U+v11553)&(i1)(+2);
	i1 v11555 = (i1)+0;
	if (v11554==v11555) goto c01_090b; else goto c01_090c;

c01_090b:;

	i8 v11556 = (i8)(intptr_t)(f409_not_an_interface);

	((void(*)(void))(intptr_t)v11556)();

c01_090c:;

c01_0908:;

	i8 v11557 = (i8)(intptr_t)(ws+1560);
	i8 v11558 = *(i8*)(intptr_t)v11557;
	i8 v11559 = (0U+v11558)+(i8)(+82);
	i1 v11560 = *(i1*)(intptr_t)v11559;
	i1 v11561 = (0U+v11560)|(i1)(+4);
	i8 v11562 = (i8)(intptr_t)(ws+1560);
	i8 v11563 = *(i8*)(intptr_t)v11562;
	i8 v11564 = (0U+v11563)+(i8)(+82);
	*(i1*)(intptr_t)v11564 = v11561;

	i8 v11565 = (i8)(intptr_t)(ws+3408);
	i8 v11566 = *(i8*)(intptr_t)v11565;
	i8 v11567 = (i8)(intptr_t)(ws+1560);
	i8 v11568 = *(i8*)(intptr_t)v11567;
	i8 v11569 = (0U+v11568)+(i8)(+48);
	*(i8*)(intptr_t)v11569 = v11566;

	i8 v11570 = (i8)(intptr_t)(ws+3320);
	i8 v11571 = *(i8*)(intptr_t)v11570;
	i8 v11572 = (i8)(intptr_t)(ws+1560);
	i8 v11573 = *(i8*)(intptr_t)v11572;
	i8 v11574 = (0U+v11573)+(i8)(+40);
	*(i8*)(intptr_t)v11574 = v11571;

	i8 v11575 = (i8)(intptr_t)(ws+56);
	i8 v11576 = *(i8*)(intptr_t)v11575;
	*(i8*)(intptr_t)(ws+3512) = v11576;
	i8 v11577 = (i8)(intptr_t)(ws+3408);
	i8 v11578 = *(i8*)(intptr_t)v11577;
	*(i8*)(intptr_t)(ws+3520) = v11578;
	i8 v11579 = (i8)(intptr_t)(f205_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v11579)();

	i8 v11580 = (i8)(intptr_t)(ws+3408);
	i8 v11581 = *(i8*)(intptr_t)v11580;
	*(i8*)(intptr_t)(ws+3512) = v11581;
	i8 v11582 = (i8)(intptr_t)(ws+1560);
	i8 v11583 = *(i8*)(intptr_t)v11582;
	*(i8*)(intptr_t)(ws+3520) = v11583;
	i8 v11584 = (i8)(intptr_t)(f205_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v11584)();

	i8 v11585 = (i8)(intptr_t)(ws+3408);
	i8 v11586 = *(i8*)(intptr_t)v11585;
	i8 v11587 = (0U+v11586)+(i8)(+80);
	i1 v11588 = *(i1*)(intptr_t)v11587;
	i8 v11589 = (i8)(intptr_t)(ws+1560);
	i8 v11590 = *(i8*)(intptr_t)v11589;
	i8 v11591 = (0U+v11590)+(i8)(+80);
	*(i1*)(intptr_t)v11591 = v11588;

	i8 v11592 = (i8)(intptr_t)(ws+1560);
	i8 v11593 = *(i8*)(intptr_t)v11592;
	i8 v11594 = (0U+v11593)+(i8)(+80);
	i1 v11595 = *(i1*)(intptr_t)v11594;
	i1 v11596 = (i1)+0;
	if (v11595==v11596) goto c01_0911; else goto c01_0910;

c01_0910:;

	i8 v11597 = (i8)(intptr_t)(ws+3408);
	i8 v11598 = *(i8*)(intptr_t)v11597;
	i8 v11599 = (0U+v11598)+(i8)(+16);
	i8 v11600 = *(i8*)(intptr_t)v11599;
	*(i8*)(intptr_t)(ws+3424) = v11600;
	i8 v11601 = (i8)(intptr_t)(ws+1560);
	i8 v11602 = *(i8*)(intptr_t)v11601;
	*(i8*)(intptr_t)(ws+3432) = v11602;
	i8 v11603 = (i8)(intptr_t)(f271_CopyParameterList);

	((void(*)(void))(intptr_t)v11603)();

c01_0911:;

c01_090d:;

	i8 v11604 = (i8)(intptr_t)(ws+3408);
	i8 v11605 = *(i8*)(intptr_t)v11604;
	i8 v11606 = (0U+v11605)+(i8)(+81);
	i1 v11607 = *(i1*)(intptr_t)v11606;
	i8 v11608 = (i8)(intptr_t)(ws+1560);
	i8 v11609 = *(i8*)(intptr_t)v11608;
	i8 v11610 = (0U+v11609)+(i8)(+81);
	*(i1*)(intptr_t)v11610 = v11607;

	i8 v11611 = (i8)(intptr_t)(ws+1560);
	i8 v11612 = *(i8*)(intptr_t)v11611;
	i8 v11613 = (0U+v11612)+(i8)(+81);
	i1 v11614 = *(i1*)(intptr_t)v11613;
	i1 v11615 = (i1)+0;
	if (v11614==v11615) goto c01_0916; else goto c01_0915;

c01_0915:;

	i8 v11616 = (i8)(intptr_t)(ws+3408);
	i8 v11617 = *(i8*)(intptr_t)v11616;
	*(i8*)(intptr_t)(ws+3504) = v11617;
	i1 v11618 = (i1)+0;
	*(i1*)(intptr_t)(ws+3512) = v11618;
	i8 v11619 = (i8)(intptr_t)(f101_GetOutputParameter);

	((void(*)(void))(intptr_t)v11619)();

	i8 v11620 = *(i8*)(intptr_t)(ws+3520);
	i8 v11621 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11621 = v11620;

	i8 v11622 = (i8)(intptr_t)(ws+3416);
	i8 v11623 = *(i8*)(intptr_t)v11622;
	*(i8*)(intptr_t)(ws+3424) = v11623;
	i8 v11624 = (i8)(intptr_t)(ws+1560);
	i8 v11625 = *(i8*)(intptr_t)v11624;
	*(i8*)(intptr_t)(ws+3432) = v11625;
	i8 v11626 = (i8)(intptr_t)(f271_CopyParameterList);

	((void(*)(void))(intptr_t)v11626)();

c01_0916:;

c01_0912:;

	i8 v11627 = (i8)(intptr_t)(ws+1560);
	i8 v11628 = *(i8*)(intptr_t)v11627;
	*(i8*)(intptr_t)(ws+3424) = v11628;
	i8 v11629 = (i8)(intptr_t)(f208_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11629)();

	i8 v11630 = (i8)(intptr_t)(ws+1560);
	i8 v11631 = *(i8*)(intptr_t)v11630;
	*(i8*)(intptr_t)(ws+3424) = v11631;
	i8 v11632 = (i8)(intptr_t)(f209_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11632)();

	i8 v11633 = (i8)(intptr_t)(ws+1560);
	i8 v11634 = *(i8*)(intptr_t)v11633;
	*(i8*)(intptr_t)(ws+3424) = v11634;
	i8 v11635 = (i8)(intptr_t)(f210_EmitterEmitSubroutineFlags);

	((void(*)(void))(intptr_t)v11635)();

	i1 v11636 = (i1)+69;
	*(i1*)(intptr_t)(ws+3512) = v11636;
	i8 v11637 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v11637;
	i8 v11638 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11638)();

}
	void f203_EmitterDeclareExternalSubroutine(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_90 workspace at ws+3400 length ws+0
void f410_reduce_90(void) {

	i8 v11639 = (i8)(intptr_t)(ws+1560);
	i8 v11640 = *(i8*)(intptr_t)v11639;
	i8 v11641 = (0U+v11640)+(i8)(+56);
	i2 v11642 = *(i2*)(intptr_t)v11641;
	*(i2*)(intptr_t)(ws+3400) = v11642;
	i8 v11643 = (i8)(intptr_t)(ws+3328);
	i8 v11644 = *(i8*)(intptr_t)v11643;
	*(i8*)(intptr_t)(ws+3408) = v11644;
	i8 v11645 = (i8)(intptr_t)(f203_EmitterDeclareExternalSubroutine);

	((void(*)(void))(intptr_t)v11645)();

	i1 v11646 = (i1)+11;
	*(i1*)(intptr_t)(ws+3512) = v11646;
	i8 v11647 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3520) = v11647;
	i8 v11648 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11648)();

	i1 v11649 = (i1)+16;
	*(i1*)(intptr_t)(ws+3512) = v11649;
	i8 v11650 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v11650;
	i8 v11651 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11651)();

	i1 v11652 = (i1)+4;
	*(i1*)(intptr_t)(ws+3512) = v11652;
	i8 v11653 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v11653;
	i8 v11654 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11654)();

}
	void f70_InternalAlloc(void);
	void f241_AllocSubrId(void);
	void f67_AllocNewType(void);
	void f202_EmitterDeclareSubroutine(void);

// reduce_91 workspace at ws+3400 length ws+32
void f411_reduce_91(void) {

	i8 v11655 = (i8)+83;
	*(i8*)(intptr_t)(ws+3680) = v11655;
	i8 v11656 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11656)();

	i8 v11657 = *(i8*)(intptr_t)(ws+3688);
	i8 v11658 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11658 = v11657;

	i8 v11659 = (i8)(intptr_t)(ws+3400);
	i8 v11660 = *(i8*)(intptr_t)v11659;
	i8 v11661 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v11661 = v11660;

	i8 v11662 = (i8)(intptr_t)(ws+56);
	i8 v11663 = *(i8*)(intptr_t)v11662;
	i8 v11664 = (0U+v11663)+(i8)(+16);
	i8 v11665 = (i8)(intptr_t)(ws+1560);
	i8 v11666 = *(i8*)(intptr_t)v11665;
	i8 v11667 = (0U+v11666)+(i8)(+32);
	*(i8*)(intptr_t)v11667 = v11664;

	i8 v11668 = (i8)(intptr_t)(ws+56);
	i8 v11669 = *(i8*)(intptr_t)v11668;
	i8 v11670 = (i8)(intptr_t)(ws+1560);
	i8 v11671 = *(i8*)(intptr_t)v11670;
	i8 v11672 = (0U+v11671)+(i8)(+8);
	*(i8*)(intptr_t)v11672 = v11669;

	i8 v11673 = (i8)(intptr_t)(f241_AllocSubrId);

	((void(*)(void))(intptr_t)v11673)();

	i2 v11674 = *(i2*)(intptr_t)(ws+3432);
	i8 v11675 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v11675 = v11674;

	i8 v11676 = (i8)(intptr_t)(ws+3408);
	i2 v11677 = *(i2*)(intptr_t)v11676;
	i8 v11678 = (i8)(intptr_t)(ws+1560);
	i8 v11679 = *(i8*)(intptr_t)v11678;
	i8 v11680 = (0U+v11679)+(i8)(+56);
	*(i2*)(intptr_t)v11680 = v11677;

	i8 v11681 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v11681)();

	i8 v11682 = *(i8*)(intptr_t)(ws+3544);
	i8 v11683 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11683 = v11682;

	i8 v11684 = (i8)(intptr_t)(ws+3416);
	i8 v11685 = *(i8*)(intptr_t)v11684;
	i8 v11686 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v11686 = v11685;

	i1 v11687 = (i1)+6;
	i8 v11688 = (i8)(intptr_t)(ws+3424);
	i8 v11689 = *(i8*)(intptr_t)v11688;
	i8 v11690 = (0U+v11689)+(i8)(+52);
	*(i1*)(intptr_t)v11690 = v11687;

	i8 v11691 = (i8)(intptr_t)(ws+1544);
	i8 v11692 = *(i8*)(intptr_t)v11691;
	i8 v11693 = (0U+v11692)+(i8)(+48);
	i2 v11694 = *(i2*)(intptr_t)v11693;
	i8 v11695 = (i8)(intptr_t)(ws+3424);
	i8 v11696 = *(i8*)(intptr_t)v11695;
	i8 v11697 = (0U+v11696)+(i8)(+48);
	*(i2*)(intptr_t)v11697 = v11694;

	i8 v11698 = (i8)(intptr_t)(ws+1544);
	i8 v11699 = *(i8*)(intptr_t)v11698;
	i8 v11700 = (0U+v11699)+(i8)(+53);
	i1 v11701 = *(i1*)(intptr_t)v11700;
	i8 v11702 = (i8)(intptr_t)(ws+3424);
	i8 v11703 = *(i8*)(intptr_t)v11702;
	i8 v11704 = (0U+v11703)+(i8)(+53);
	*(i1*)(intptr_t)v11704 = v11701;

	i8 v11705 = (i8)(intptr_t)(ws+1544);
	i8 v11706 = *(i8*)(intptr_t)v11705;
	i8 v11707 = (0U+v11706)+(i8)(+50);
	i2 v11708 = *(i2*)(intptr_t)v11707;
	i8 v11709 = (i8)(intptr_t)(ws+3424);
	i8 v11710 = *(i8*)(intptr_t)v11709;
	i8 v11711 = (0U+v11710)+(i8)(+50);
	*(i2*)(intptr_t)v11711 = v11708;

	i8 v11712 = (i8)(intptr_t)(ws+1560);
	i8 v11713 = *(i8*)(intptr_t)v11712;
	i8 v11714 = (i8)(intptr_t)(ws+3424);
	i8 v11715 = *(i8*)(intptr_t)v11714;
	*(i8*)(intptr_t)v11715 = v11713;

	i8 v11716 = (i8)(intptr_t)(ws+3424);
	i8 v11717 = *(i8*)(intptr_t)v11716;
	i8 v11718 = (i8)(intptr_t)(ws+1560);
	i8 v11719 = *(i8*)(intptr_t)v11718;
	i8 v11720 = (0U+v11719)+(i8)(+40);
	*(i8*)(intptr_t)v11720 = v11717;

	i8 v11721 = (i8)(intptr_t)(ws+1560);
	i8 v11722 = *(i8*)(intptr_t)v11721;
	i8 v11723 = (i8)(intptr_t)(ws+1560);
	i8 v11724 = *(i8*)(intptr_t)v11723;
	i8 v11725 = (0U+v11724)+(i8)(+48);
	*(i8*)(intptr_t)v11725 = v11722;

	i1 v11726 = (i1)+30;
	i8 v11727 = (i8)(intptr_t)(ws+3320);
	i8 v11728 = *(i8*)(intptr_t)v11727;
	i8 v11729 = (0U+v11728)+(i8)(+32);
	*(i1*)(intptr_t)v11729 = v11726;

	i8 v11730 = (i8)(intptr_t)(ws+3424);
	i8 v11731 = *(i8*)(intptr_t)v11730;
	i8 v11732 = (i8)(intptr_t)(ws+3320);
	i8 v11733 = *(i8*)(intptr_t)v11732;
	*(i8*)(intptr_t)v11733 = v11731;

	i8 v11734 = (i8)(intptr_t)(ws+3320);
	i8 v11735 = *(i8*)(intptr_t)v11734;
	i8 v11736 = (i8)(intptr_t)(ws+3424);
	i8 v11737 = *(i8*)(intptr_t)v11736;
	i8 v11738 = (0U+v11737)+(i8)(+32);
	*(i8*)(intptr_t)v11738 = v11735;

	i8 v11739 = (i8)(intptr_t)(ws+3320);
	i8 v11740 = *(i8*)(intptr_t)v11739;
	i8 v11741 = (i8)(intptr_t)(ws+1560);
	i8 v11742 = *(i8*)(intptr_t)v11741;
	*(i8*)(intptr_t)v11742 = v11740;

	i8 v11743 = (i8)(intptr_t)(ws+1560);
	i8 v11744 = *(i8*)(intptr_t)v11743;
	*(i8*)(intptr_t)(ws+3432) = v11744;
	i8 v11745 = (i8)(intptr_t)(f202_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v11745)();

	i8 v11746 = (i8)(intptr_t)(ws+3320);
	i8 v11747 = *(i8*)(intptr_t)v11746;
	i8 v11748 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11748 = v11747;

}
	void f231_IsSubroutine(void);
const i1 c01_s0198[] = { 0x6e,0x6f,0x74,0x20,0x61,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0 };
	void f77_SimpleError(void);
const i1 c01_s0199[] = { 0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x61,0x6c,0x72,0x65,0x61,0x64,0x79,0x20,0x69,0x6d,0x70,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x65,0x64,0 };
	void f77_SimpleError(void);
const i1 c01_s019a[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x69,0x6d,0x70,0x6c,0x65,0x6d,0x65,0x6e,0x74,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x68,0x65,0x72,0x65,0 };
	void f77_SimpleError(void);
	void f308_yy_destructor(void);

// reduce_92 workspace at ws+3400 length ws+1
void f412_reduce_92(void) {

	i8 v11749 = (i8)(intptr_t)(ws+3320);
	i8 v11750 = *(i8*)(intptr_t)v11749;
	i8 v11751 = *(i8*)(intptr_t)v11750;
	*(i8*)(intptr_t)(ws+3576) = v11751;
	i8 v11752 = (i8)(intptr_t)(f231_IsSubroutine);

	((void(*)(void))(intptr_t)v11752)();

	i1 v11753 = *(i1*)(intptr_t)(ws+3584);
	i8 v11754 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v11754 = v11753;

	i8 v11755 = (i8)(intptr_t)(ws+3320);
	i8 v11756 = *(i8*)(intptr_t)v11755;
	i8 v11757 = (0U+v11756)+(i8)(+32);
	i1 v11758 = *(i1*)(intptr_t)v11757;
	i1 v11759 = (i1)+30;
	if (v11758==v11759) goto c01_091e; else goto c01_091c;

c01_091e:;

	i8 v11760 = (i8)(intptr_t)(ws+3400);
	i1 v11761 = *(i1*)(intptr_t)v11760;
	i1 v11762 = (i1)+0;
	if (v11761==v11762) goto c01_091c; else goto c01_091d;

c01_091c:;

	i8 v11763 = (i8)(intptr_t)c01_s0198;
	*(i8*)(intptr_t)(ws+3704) = v11763;
	i8 v11764 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11764)();

c01_091d:;

c01_0917:;

	i8 v11765 = (i8)(intptr_t)(ws+3320);
	i8 v11766 = *(i8*)(intptr_t)v11765;
	i8 v11767 = *(i8*)(intptr_t)v11766;
	i8 v11768 = *(i8*)(intptr_t)v11767;
	i8 v11769 = (i8)(intptr_t)(ws+1560);
	*(i8*)(intptr_t)v11769 = v11768;

	i8 v11770 = (i8)(intptr_t)(ws+1560);
	i8 v11771 = *(i8*)(intptr_t)v11770;
	i8 v11772 = (0U+v11771)+(i8)(+82);
	i1 v11773 = *(i1*)(intptr_t)v11772;
	i1 v11774 = (0U+v11773)&(i1)(+1);
	i1 v11775 = (i1)+0;
	if (v11774==v11775) goto c01_0923; else goto c01_0922;

c01_0922:;

	i8 v11776 = (i8)(intptr_t)c01_s0199;
	*(i8*)(intptr_t)(ws+3704) = v11776;
	i8 v11777 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11777)();

c01_0923:;

c01_091f:;

	i8 v11778 = (i8)(intptr_t)(ws+1560);
	i8 v11779 = *(i8*)(intptr_t)v11778;
	i8 v11780 = (0U+v11779)+(i8)(+8);
	i8 v11781 = *(i8*)(intptr_t)v11780;
	i8 v11782 = (i8)(intptr_t)(ws+56);
	i8 v11783 = *(i8*)(intptr_t)v11782;
	if (v11781==v11783) goto c01_0928; else goto c01_0927;

c01_0927:;

	i8 v11784 = (i8)(intptr_t)c01_s019a;
	*(i8*)(intptr_t)(ws+3704) = v11784;
	i8 v11785 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11785)();

c01_0928:;

c01_0924:;

	i1 v11786 = (i1)+25;
	*(i1*)(intptr_t)(ws+3512) = v11786;
	i8 v11787 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v11787;
	i8 v11788 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11788)();

}
	void f70_InternalAlloc(void);
	void f108_MidStartsub(void);
	void f263_Generate(void);

// reduce_93 workspace at ws+3400 length ws+24
void f413_reduce_93(void) {

	i8 v11789 = (i8)+16;
	*(i8*)(intptr_t)(ws+3680) = v11789;
	i8 v11790 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v11790)();

	i8 v11791 = *(i8*)(intptr_t)(ws+3688);
	i8 v11792 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11792 = v11791;

	i8 v11793 = (i8)(intptr_t)(ws+3400);
	i8 v11794 = *(i8*)(intptr_t)v11793;
	i8 v11795 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11795 = v11794;

	i8 v11796 = (i8)(intptr_t)(ws+104);
	i8 v11797 = *(i8*)(intptr_t)v11796;
	i8 v11798 = (i8)(intptr_t)(ws+3408);
	i8 v11799 = *(i8*)(intptr_t)v11798;
	i8 v11800 = (0U+v11799)+(i8)(+8);
	*(i8*)(intptr_t)v11800 = v11797;

	i8 v11801 = (i8)(intptr_t)(ws+68);
	i2 v11802 = *(i2*)(intptr_t)v11801;
	i8 v11803 = (i8)(intptr_t)(ws+3408);
	i8 v11804 = *(i8*)(intptr_t)v11803;
	*(i2*)(intptr_t)v11804 = v11802;

	i2 v11805 = (i2)+0;
	i8 v11806 = (i8)(intptr_t)(ws+68);
	*(i2*)(intptr_t)v11806 = v11805;

	i8 v11807 = (i8)(intptr_t)(ws+70);
	i2 v11808 = *(i2*)(intptr_t)v11807;
	i8 v11809 = (i8)(intptr_t)(ws+3408);
	i8 v11810 = *(i8*)(intptr_t)v11809;
	i8 v11811 = (0U+v11810)+(i8)(+2);
	*(i2*)(intptr_t)v11811 = v11808;

	i2 v11812 = (i2)+0;
	i8 v11813 = (i8)(intptr_t)(ws+70);
	*(i2*)(intptr_t)v11813 = v11812;

	i8 v11814 = (i8)(intptr_t)(ws+3408);
	i8 v11815 = *(i8*)(intptr_t)v11814;
	i8 v11816 = (i8)(intptr_t)(ws+104);
	*(i8*)(intptr_t)v11816 = v11815;

	i8 v11817 = (i8)(intptr_t)(ws+1560);
	i8 v11818 = *(i8*)(intptr_t)v11817;
	i8 v11819 = (i8)(intptr_t)(ws+56);
	*(i8*)(intptr_t)v11819 = v11818;

	i8 v11820 = (i8)(intptr_t)(ws+56);
	i8 v11821 = *(i8*)(intptr_t)v11820;
	*(i8*)(intptr_t)(ws+3424) = v11821;
	i8 v11822 = (i8)(intptr_t)(f108_MidStartsub);

	((void(*)(void))(intptr_t)v11822)();

	i8 v11823 = *(i8*)(intptr_t)(ws+3432);
	i8 v11824 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11824 = v11823;

	i8 v11825 = (i8)(intptr_t)(ws+3416);
	i8 v11826 = *(i8*)(intptr_t)v11825;
	*(i8*)(intptr_t)(ws+3504) = v11826;
	i8 v11827 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v11827)();

	i8 v11828 = (i8)(intptr_t)(ws+56);
	i8 v11829 = *(i8*)(intptr_t)v11828;
	i8 v11830 = (0U+v11829)+(i8)(+82);
	i1 v11831 = *(i1*)(intptr_t)v11830;
	i1 v11832 = (0U+v11831)|(i1)(+1);
	i8 v11833 = (i8)(intptr_t)(ws+56);
	i8 v11834 = *(i8*)(intptr_t)v11833;
	i8 v11835 = (0U+v11834)+(i8)(+82);
	*(i1*)(intptr_t)v11835 = v11832;

}
	void f109_MidEndsub(void);
	void f263_Generate(void);
	void f273_ReportWorkspaces(void);
	void f37_Free(void);
	void f269_DestructSubroutineContents(void);
	void f308_yy_destructor(void);

// reduce_94 workspace at ws+3400 length ws+24
void f414_reduce_94(void) {

	i8 v11836 = (i8)(intptr_t)(ws+56);
	i8 v11837 = *(i8*)(intptr_t)v11836;
	*(i8*)(intptr_t)(ws+3424) = v11837;
	i8 v11838 = (i8)(intptr_t)(f109_MidEndsub);

	((void(*)(void))(intptr_t)v11838)();

	i8 v11839 = *(i8*)(intptr_t)(ws+3432);
	i8 v11840 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11840 = v11839;

	i8 v11841 = (i8)(intptr_t)(ws+3400);
	i8 v11842 = *(i8*)(intptr_t)v11841;
	*(i8*)(intptr_t)(ws+3504) = v11842;
	i8 v11843 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v11843)();

	i8 v11844 = (i8)(intptr_t)(ws+56);
	i8 v11845 = *(i8*)(intptr_t)v11844;
	*(i8*)(intptr_t)(ws+3424) = v11845;
	i8 v11846 = (i8)(intptr_t)(f273_ReportWorkspaces);

	((void(*)(void))(intptr_t)v11846)();

	i8 v11847 = (i8)(intptr_t)(ws+104);
	i8 v11848 = *(i8*)(intptr_t)v11847;
	i2 v11849 = *(i2*)(intptr_t)v11848;
	i8 v11850 = (i8)(intptr_t)(ws+68);
	*(i2*)(intptr_t)v11850 = v11849;

	i8 v11851 = (i8)(intptr_t)(ws+104);
	i8 v11852 = *(i8*)(intptr_t)v11851;
	i8 v11853 = (0U+v11852)+(i8)(+2);
	i2 v11854 = *(i2*)(intptr_t)v11853;
	i8 v11855 = (i8)(intptr_t)(ws+70);
	*(i2*)(intptr_t)v11855 = v11854;

	i8 v11856 = (i8)(intptr_t)(ws+104);
	i8 v11857 = *(i8*)(intptr_t)v11856;
	i8 v11858 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v11858 = v11857;

	i8 v11859 = (i8)(intptr_t)(ws+3408);
	i8 v11860 = *(i8*)(intptr_t)v11859;
	i8 v11861 = (0U+v11860)+(i8)(+8);
	i8 v11862 = *(i8*)(intptr_t)v11861;
	i8 v11863 = (i8)(intptr_t)(ws+104);
	*(i8*)(intptr_t)v11863 = v11862;

	i8 v11864 = (i8)(intptr_t)(ws+3408);
	i8 v11865 = *(i8*)(intptr_t)v11864;
	*(i8*)(intptr_t)(ws+3720) = v11865;
	i8 v11866 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v11866)();

	i8 v11867 = (i8)(intptr_t)(ws+56);
	i8 v11868 = *(i8*)(intptr_t)v11867;
	i8 v11869 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v11869 = v11868;

	i8 v11870 = (i8)(intptr_t)(ws+3416);
	i8 v11871 = *(i8*)(intptr_t)v11870;
	i8 v11872 = (0U+v11871)+(i8)(+8);
	i8 v11873 = *(i8*)(intptr_t)v11872;
	i8 v11874 = (i8)(intptr_t)(ws+56);
	*(i8*)(intptr_t)v11874 = v11873;

	i8 v11875 = (i8)(intptr_t)(ws+3416);
	i8 v11876 = *(i8*)(intptr_t)v11875;
	*(i8*)(intptr_t)(ws+3424) = v11876;
	i8 v11877 = (i8)(intptr_t)(f269_DestructSubroutineContents);

	((void(*)(void))(intptr_t)v11877)();

	i1 v11878 = (i1)+25;
	*(i1*)(intptr_t)(ws+3512) = v11878;
	i8 v11879 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v11879;
	i8 v11880 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11880)();

}
	void f208_EmitterEmitInputParameters(void);
	void f209_EmitterEmitOutputParameters(void);

// reduce_95 workspace at ws+3400 length ws+0
void f415_reduce_95(void) {

	i1 v11881 = (i1)+0;
	i8 v11882 = (i8)(intptr_t)(ws+1560);
	i8 v11883 = *(i8*)(intptr_t)v11882;
	i8 v11884 = (0U+v11883)+(i8)(+81);
	*(i1*)(intptr_t)v11884 = v11881;

	i8 v11885 = (i8)(intptr_t)(ws+1560);
	i8 v11886 = *(i8*)(intptr_t)v11885;
	*(i8*)(intptr_t)(ws+3424) = v11886;
	i8 v11887 = (i8)(intptr_t)(f208_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11887)();

	i8 v11888 = (i8)(intptr_t)(ws+1560);
	i8 v11889 = *(i8*)(intptr_t)v11888;
	*(i8*)(intptr_t)(ws+3424) = v11889;
	i8 v11890 = (i8)(intptr_t)(f209_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11890)();

}
	void f99_CountParameters(void);
	void f208_EmitterEmitInputParameters(void);
	void f209_EmitterEmitOutputParameters(void);
	void f308_yy_destructor(void);

// reduce_96 workspace at ws+3400 length ws+1
void f416_reduce_96(void) {

	i8 v11891 = (i8)(intptr_t)(ws+3320);
	i8 v11892 = *(i8*)(intptr_t)v11891;
	*(i8*)(intptr_t)(ws+3408) = v11892;
	i8 v11893 = (i8)(intptr_t)(f99_CountParameters);

	((void(*)(void))(intptr_t)v11893)();

	i1 v11894 = *(i1*)(intptr_t)(ws+3416);
	i8 v11895 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v11895 = v11894;

	i8 v11896 = (i8)(intptr_t)(ws+3400);
	i1 v11897 = *(i1*)(intptr_t)v11896;
	i8 v11898 = (i8)(intptr_t)(ws+1560);
	i8 v11899 = *(i8*)(intptr_t)v11898;
	i8 v11900 = (0U+v11899)+(i8)(+81);
	*(i1*)(intptr_t)v11900 = v11897;

	i8 v11901 = (i8)(intptr_t)(ws+1560);
	i8 v11902 = *(i8*)(intptr_t)v11901;
	*(i8*)(intptr_t)(ws+3424) = v11902;
	i8 v11903 = (i8)(intptr_t)(f208_EmitterEmitInputParameters);

	((void(*)(void))(intptr_t)v11903)();

	i8 v11904 = (i8)(intptr_t)(ws+1560);
	i8 v11905 = *(i8*)(intptr_t)v11904;
	*(i8*)(intptr_t)(ws+3424) = v11905;
	i8 v11906 = (i8)(intptr_t)(f209_EmitterEmitOutputParameters);

	((void(*)(void))(intptr_t)v11906)();

	i1 v11907 = (i1)+6;
	*(i1*)(intptr_t)(ws+3512) = v11907;
	i8 v11908 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v11908;
	i8 v11909 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11909)();

}
	void f99_CountParameters(void);

// reduce_97 workspace at ws+3400 length ws+1
void f417_reduce_97(void) {

	i8 v11910 = (i8)(intptr_t)(ws+3320);
	i8 v11911 = *(i8*)(intptr_t)v11910;
	*(i8*)(intptr_t)(ws+3408) = v11911;
	i8 v11912 = (i8)(intptr_t)(f99_CountParameters);

	((void(*)(void))(intptr_t)v11912)();

	i1 v11913 = *(i1*)(intptr_t)(ws+3416);
	i8 v11914 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v11914 = v11913;

	i8 v11915 = (i8)(intptr_t)(ws+3400);
	i1 v11916 = *(i1*)(intptr_t)v11915;
	i8 v11917 = (i8)(intptr_t)(ws+1560);
	i8 v11918 = *(i8*)(intptr_t)v11917;
	i8 v11919 = (0U+v11918)+(i8)(+80);
	*(i1*)(intptr_t)v11919 = v11916;

}
	void f308_yy_destructor(void);

// reduce_98 workspace at ws+3400 length ws+0
void f418_reduce_98(void) {

	i8 v11920 = (i8)+0;
	i8 v11921 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11921 = v11920;

	i1 v11922 = (i1)+4;
	*(i1*)(intptr_t)(ws+3512) = v11922;
	i8 v11923 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v11923;
	i8 v11924 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11924)();

}
	void f308_yy_destructor(void);

// reduce_99 workspace at ws+3400 length ws+0
void f419_reduce_99(void) {

	i8 v11925 = (i8)(intptr_t)(ws+3328);
	i8 v11926 = *(i8*)(intptr_t)v11925;
	i8 v11927 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11927 = v11926;

	i1 v11928 = (i1)+4;
	*(i1*)(intptr_t)(ws+3512) = v11928;
	i8 v11929 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v11929;
	i8 v11930 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11930)();

}

// reduce_100 workspace at ws+3400 length ws+0
void f420_reduce_100(void) {

	i8 v11931 = (i8)(intptr_t)(ws+3320);
	i8 v11932 = *(i8*)(intptr_t)v11931;
	i8 v11933 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11933 = v11932;

}
	void f308_yy_destructor(void);

// reduce_101 workspace at ws+3400 length ws+0
void f421_reduce_101(void) {

	i8 v11934 = (i8)(intptr_t)(ws+3320);
	i8 v11935 = *(i8*)(intptr_t)v11934;
	i8 v11936 = (i8)(intptr_t)(ws+3336);
	i8 v11937 = *(i8*)(intptr_t)v11936;
	i8 v11938 = *(i8*)(intptr_t)v11937;
	i8 v11939 = (0U+v11938)+(i8)(+16);
	*(i8*)(intptr_t)v11939 = v11935;

	i8 v11940 = (i8)(intptr_t)(ws+3336);
	i8 v11941 = *(i8*)(intptr_t)v11940;
	i8 v11942 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11942 = v11941;

	i1 v11943 = (i1)+46;
	*(i1*)(intptr_t)(ws+3512) = v11943;
	i8 v11944 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v11944;
	i8 v11945 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11945)();

}
	void f223_AddSymbol(void);
	void f266_InitVariable(void);
	void f308_yy_destructor(void);

// reduce_102 workspace at ws+3400 length ws+8
void f422_reduce_102(void) {

	i8 v11946 = (i8)(intptr_t)(ws+1560);
	i8 v11947 = *(i8*)(intptr_t)v11946;
	i8 v11948 = (0U+v11947)+(i8)(+16);
	*(i8*)(intptr_t)(ws+3504) = v11948;
	i8 v11949 = (i8)(intptr_t)(ws+3336);
	i8 v11950 = *(i8*)(intptr_t)v11949;
	*(i8*)(intptr_t)(ws+3512) = v11950;
	i8 v11951 = (i8)(intptr_t)(f223_AddSymbol);

	((void(*)(void))(intptr_t)v11951)();

	i8 v11952 = *(i8*)(intptr_t)(ws+3520);
	i8 v11953 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v11953 = v11952;

	i8 v11954 = (i8)(intptr_t)(ws+3400);
	i8 v11955 = *(i8*)(intptr_t)v11954;
	i8 v11956 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v11956 = v11955;

	i8 v11957 = (i8)(intptr_t)(ws+1560);
	i8 v11958 = *(i8*)(intptr_t)v11957;
	*(i8*)(intptr_t)(ws+3504) = v11958;
	i8 v11959 = (i8)(intptr_t)(ws+3312);
	i8 v11960 = *(i8*)(intptr_t)v11959;
	*(i8*)(intptr_t)(ws+3512) = v11960;
	i8 v11961 = (i8)(intptr_t)(ws+3320);
	i8 v11962 = *(i8*)(intptr_t)v11961;
	*(i8*)(intptr_t)(ws+3520) = v11962;
	i8 v11963 = (i8)(intptr_t)(f266_InitVariable);

	((void(*)(void))(intptr_t)v11963)();

	i1 v11964 = (i1)+6;
	*(i1*)(intptr_t)(ws+3512) = v11964;
	i8 v11965 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v11965;
	i8 v11966 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11966)();

}
	void f243_ArchAlignUp(void);
const i1 c01_s019b[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x73,0x74,0x72,0x69,0x64,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_103 workspace at ws+3400 length ws+2
void f423_reduce_103(void) {

	i8 v11967 = (i8)(intptr_t)(ws+88);
	i8 v11968 = *(i8*)(intptr_t)v11967;
	i8 v11969 = (0U+v11968)+(i8)(+48);
	i2 v11970 = *(i2*)(intptr_t)v11969;
	*(i2*)(intptr_t)(ws+3576) = v11970;
	i8 v11971 = (i8)(intptr_t)(ws+88);
	i8 v11972 = *(i8*)(intptr_t)v11971;
	i8 v11973 = (0U+v11972)+(i8)(+53);
	i1 v11974 = *(i1*)(intptr_t)v11973;
	*(i1*)(intptr_t)(ws+3578) = v11974;
	i8 v11975 = (i8)(intptr_t)(f243_ArchAlignUp);

	((void(*)(void))(intptr_t)v11975)();

	i2 v11976 = *(i2*)(intptr_t)(ws+3580);
	i8 v11977 = (i8)(intptr_t)(ws+3400);
	*(i2*)(intptr_t)v11977 = v11976;

	i8 v11978 = (i8)(intptr_t)(ws+3400);
	i2 v11979 = *(i2*)(intptr_t)v11978;
	i8 v11980 = (i8)(intptr_t)(ws+88);
	i8 v11981 = *(i8*)(intptr_t)v11980;
	i8 v11982 = (0U+v11981)+(i8)(+50);
	*(i2*)(intptr_t)v11982 = v11979;

	i8 v11983 = (i8)(intptr_t)(ws+88);
	i8 v11984 = *(i8*)(intptr_t)v11983;
	i8 v11985 = (0U+v11984)+(i8)(+50);
	i2 v11986 = *(i2*)(intptr_t)v11985;
	i8 v11987 = (i8)(intptr_t)(ws+88);
	i8 v11988 = *(i8*)(intptr_t)v11987;
	i8 v11989 = (0U+v11988)+(i8)(+48);
	i2 v11990 = *(i2*)(intptr_t)v11989;
	if (v11986<v11990) goto c01_092c; else goto c01_092d;

c01_092c:;

	i8 v11991 = (i8)(intptr_t)c01_s019b;
	*(i8*)(intptr_t)(ws+3704) = v11991;
	i8 v11992 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v11992)();

c01_092d:;

c01_0929:;

	i1 v11993 = (i1)+66;
	*(i1*)(intptr_t)(ws+3512) = v11993;
	i8 v11994 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3520) = v11994;
	i8 v11995 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11995)();

	i1 v11996 = (i1)+10;
	*(i1*)(intptr_t)(ws+3512) = v11996;
	i8 v11997 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v11997;
	i8 v11998 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v11998)();

	i1 v11999 = (i1)+20;
	*(i1*)(intptr_t)(ws+3512) = v11999;
	i8 v12000 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v12000;
	i8 v12001 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12001)();

}
	void f301_SymbolRedeclarationError(void);
	void f67_AllocNewType(void);
	void f301_SymbolRedeclarationError(void);

// reduce_104 workspace at ws+3400 length ws+8
void f424_reduce_104(void) {

	i8 v12002 = (i8)(intptr_t)(ws+3320);
	i8 v12003 = *(i8*)(intptr_t)v12002;
	i8 v12004 = (0U+v12003)+(i8)(+32);
	i1 v12005 = *(i1*)(intptr_t)v12004;

	if (v12005 != (i1)(+30)) goto c01_092f;

	i8 v12006 = (i8)(intptr_t)(ws+3320);
	i8 v12007 = *(i8*)(intptr_t)v12006;
	i8 v12008 = *(i8*)(intptr_t)v12007;
	i8 v12009 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v12009 = v12008;

	i8 v12010 = (i8)(intptr_t)(ws+88);
	i8 v12011 = *(i8*)(intptr_t)v12010;
	i8 v12012 = (0U+v12011)+(i8)(+52);
	i1 v12013 = *(i1*)(intptr_t)v12012;
	i1 v12014 = (i1)+1;
	if (v12013==v12014) goto c01_0934; else goto c01_0933;

c01_0933:;

	i8 v12015 = (i8)(intptr_t)(f301_SymbolRedeclarationError);

	((void(*)(void))(intptr_t)v12015)();

c01_0934:;

c01_0930:;

	goto c01_092e;

c01_092f:;

	if (v12005 != (i1)(+0)) goto c01_0935;

	i8 v12016 = (i8)(intptr_t)(f67_AllocNewType);

	((void(*)(void))(intptr_t)v12016)();

	i8 v12017 = *(i8*)(intptr_t)(ws+3544);
	i8 v12018 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12018 = v12017;

	i8 v12019 = (i8)(intptr_t)(ws+3400);
	i8 v12020 = *(i8*)(intptr_t)v12019;
	i8 v12021 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v12021 = v12020;

	i1 v12022 = (i1)+30;
	i8 v12023 = (i8)(intptr_t)(ws+3320);
	i8 v12024 = *(i8*)(intptr_t)v12023;
	i8 v12025 = (0U+v12024)+(i8)(+32);
	*(i1*)(intptr_t)v12025 = v12022;

	i8 v12026 = (i8)(intptr_t)(ws+88);
	i8 v12027 = *(i8*)(intptr_t)v12026;
	i8 v12028 = (i8)(intptr_t)(ws+3320);
	i8 v12029 = *(i8*)(intptr_t)v12028;
	*(i8*)(intptr_t)v12029 = v12027;

	i8 v12030 = (i8)(intptr_t)(ws+3320);
	i8 v12031 = *(i8*)(intptr_t)v12030;
	i8 v12032 = (i8)(intptr_t)(ws+88);
	i8 v12033 = *(i8*)(intptr_t)v12032;
	i8 v12034 = (0U+v12033)+(i8)(+32);
	*(i8*)(intptr_t)v12034 = v12031;

	goto c01_092e;

c01_0935:;

	i8 v12035 = (i8)(intptr_t)(f301_SymbolRedeclarationError);

	((void(*)(void))(intptr_t)v12035)();

c01_092e:;


	i1 v12036 = (i1)+5;
	i8 v12037 = (i8)(intptr_t)(ws+88);
	i8 v12038 = *(i8*)(intptr_t)v12037;
	i8 v12039 = (0U+v12038)+(i8)(+52);
	*(i1*)(intptr_t)v12039 = v12036;

}
	void f226_CheckNotPartialType(void);
	void f235_IsRecord(void);
	void f75_StartError(void);
	void f11_print(void);
const i1 c01_s019c[] = { 0x20,0x69,0x73,0x20,0x6e,0x6f,0x74,0x20,0x61,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x74,0x79,0x70,0x65,0 };
	void f11_print(void);
	void f76_EndError(void);

// reduce_105 workspace at ws+3400 length ws+1
void f425_reduce_105(void) {

	i8 v12040 = (i8)(intptr_t)(ws+3320);
	i8 v12041 = *(i8*)(intptr_t)v12040;
	*(i8*)(intptr_t)(ws+3552) = v12041;
	i8 v12042 = (i8)(intptr_t)(f226_CheckNotPartialType);

	((void(*)(void))(intptr_t)v12042)();

	i8 v12043 = (i8)(intptr_t)(ws+3320);
	i8 v12044 = *(i8*)(intptr_t)v12043;
	*(i8*)(intptr_t)(ws+3504) = v12044;
	i8 v12045 = (i8)(intptr_t)(f235_IsRecord);

	((void(*)(void))(intptr_t)v12045)();

	i1 v12046 = *(i1*)(intptr_t)(ws+3512);
	i8 v12047 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v12047 = v12046;

	i8 v12048 = (i8)(intptr_t)(ws+3400);
	i1 v12049 = *(i1*)(intptr_t)v12048;
	i1 v12050 = (i1)+0;
	if (v12049==v12050) goto c01_0939; else goto c01_093a;

c01_0939:;

	i8 v12051 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v12051)();

	i8 v12052 = (i8)(intptr_t)(ws+3320);
	i8 v12053 = *(i8*)(intptr_t)v12052;
	i8 v12054 = (0U+v12053)+(i8)(+32);
	i8 v12055 = *(i8*)(intptr_t)v12054;
	i8 v12056 = (0U+v12055)+(i8)(+8);
	i8 v12057 = *(i8*)(intptr_t)v12056;
	*(i8*)(intptr_t)(ws+3752) = v12057;
	i8 v12058 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12058)();

	i8 v12059 = (i8)(intptr_t)c01_s019c;
	*(i8*)(intptr_t)(ws+3752) = v12059;
	i8 v12060 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12060)();

	i8 v12061 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v12061)();

c01_093a:;

c01_0936:;

	i8 v12062 = (i8)(intptr_t)(ws+3320);
	i8 v12063 = *(i8*)(intptr_t)v12062;
	i8 v12064 = (0U+v12063)+(i8)(+53);
	i1 v12065 = *(i1*)(intptr_t)v12064;
	i8 v12066 = (i8)(intptr_t)(ws+88);
	i8 v12067 = *(i8*)(intptr_t)v12066;
	i8 v12068 = (0U+v12067)+(i8)(+53);
	*(i1*)(intptr_t)v12068 = v12065;

	i8 v12069 = (i8)(intptr_t)(ws+3320);
	i8 v12070 = *(i8*)(intptr_t)v12069;
	i8 v12071 = (0U+v12070)+(i8)(+48);
	i2 v12072 = *(i2*)(intptr_t)v12071;
	i8 v12073 = (i8)(intptr_t)(ws+88);
	i8 v12074 = *(i8*)(intptr_t)v12073;
	i8 v12075 = (0U+v12074)+(i8)(+48);
	*(i2*)(intptr_t)v12075 = v12072;

	i8 v12076 = (i8)(intptr_t)(ws+3320);
	i8 v12077 = *(i8*)(intptr_t)v12076;
	i8 v12078 = (i8)(intptr_t)(ws+88);
	i8 v12079 = *(i8*)(intptr_t)v12078;
	i8 v12080 = (0U+v12079)+(i8)(+16);
	*(i8*)(intptr_t)v12080 = v12077;

}
	void f226_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f247_ArchInitMember(void);
const i1 c01_s019d[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_106 workspace at ws+3400 length ws+8
void f426_reduce_106(void) {

	i8 v12081 = (i8)(intptr_t)(ws+3328);
	i8 v12082 = *(i8*)(intptr_t)v12081;
	*(i8*)(intptr_t)(ws+3552) = v12082;
	i8 v12083 = (i8)(intptr_t)(f226_CheckNotPartialType);

	((void(*)(void))(intptr_t)v12083)();

	i8 v12084 = (i8)(intptr_t)(ws+88);
	i8 v12085 = *(i8*)(intptr_t)v12084;
	i8 v12086 = (0U+v12085)+(i8)(+53);
	i1 v12087 = *(i1*)(intptr_t)v12086;
	i8 v12088 = (i8)(intptr_t)(ws+3328);
	i8 v12089 = *(i8*)(intptr_t)v12088;
	i8 v12090 = (0U+v12089)+(i8)(+53);
	i1 v12091 = *(i1*)(intptr_t)v12090;
	if (v12087<v12091) goto c01_093e; else goto c01_093f;

c01_093e:;

	i8 v12092 = (i8)(intptr_t)(ws+3328);
	i8 v12093 = *(i8*)(intptr_t)v12092;
	i8 v12094 = (0U+v12093)+(i8)(+53);
	i1 v12095 = *(i1*)(intptr_t)v12094;
	i8 v12096 = (i8)(intptr_t)(ws+88);
	i8 v12097 = *(i8*)(intptr_t)v12096;
	i8 v12098 = (0U+v12097)+(i8)(+53);
	*(i1*)(intptr_t)v12098 = v12095;

c01_093f:;

c01_093b:;

	i1 v12099 = (i1)+28;
	i8 v12100 = (i8)(intptr_t)(ws+3352);
	i8 v12101 = *(i8*)(intptr_t)v12100;
	i8 v12102 = (0U+v12101)+(i8)(+32);
	*(i1*)(intptr_t)v12102 = v12099;

	i8 v12103 = (i8)+27;
	*(i8*)(intptr_t)(ws+3680) = v12103;
	i8 v12104 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v12104)();

	i8 v12105 = *(i8*)(intptr_t)(ws+3688);
	i8 v12106 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12106 = v12105;

	i8 v12107 = (i8)(intptr_t)(ws+3400);
	i8 v12108 = *(i8*)(intptr_t)v12107;
	i8 v12109 = (i8)(intptr_t)(ws+3352);
	i8 v12110 = *(i8*)(intptr_t)v12109;
	*(i8*)(intptr_t)v12110 = v12108;

	i8 v12111 = (i8)(intptr_t)(ws+3328);
	i8 v12112 = *(i8*)(intptr_t)v12111;
	i8 v12113 = (i8)(intptr_t)(ws+3352);
	i8 v12114 = *(i8*)(intptr_t)v12113;
	i8 v12115 = *(i8*)(intptr_t)v12114;
	*(i8*)(intptr_t)v12115 = v12112;

	i8 v12116 = (i8)(intptr_t)(ws+88);
	i8 v12117 = *(i8*)(intptr_t)v12116;
	*(i8*)(intptr_t)(ws+3408) = v12117;
	i8 v12118 = (i8)(intptr_t)(ws+3352);
	i8 v12119 = *(i8*)(intptr_t)v12118;
	*(i8*)(intptr_t)(ws+3416) = v12119;
	i8 v12120 = (i8)(intptr_t)(ws+3344);
	i2 v12121 = *(i2*)(intptr_t)v12120;
	*(i2*)(intptr_t)(ws+3424) = v12121;
	i8 v12122 = (i8)(intptr_t)(f247_ArchInitMember);

	((void(*)(void))(intptr_t)v12122)();

	i8 v12123 = (i8)(intptr_t)(ws+3352);
	i8 v12124 = *(i8*)(intptr_t)v12123;
	i8 v12125 = *(i8*)(intptr_t)v12124;
	i8 v12126 = (0U+v12125)+(i8)(+24);
	i2 v12127 = *(i2*)(intptr_t)v12126;
	i8 v12128 = (i8)(intptr_t)(ws+3344);
	i2 v12129 = *(i2*)(intptr_t)v12128;
	if (v12127<v12129) goto c01_0945; else goto c01_0947;

c01_0947:;

	i4 v12130 = (i4)+65535;
	i8 v12131 = (i8)(intptr_t)(ws+3352);
	i8 v12132 = *(i8*)(intptr_t)v12131;
	i8 v12133 = *(i8*)(intptr_t)v12132;
	i8 v12134 = (0U+v12133)+(i8)(+24);
	i2 v12135 = *(i2*)(intptr_t)v12134;
	i4 v12136 = v12135;
	i8 v12137 = (i8)(intptr_t)(ws+3328);
	i8 v12138 = *(i8*)(intptr_t)v12137;
	i8 v12139 = (0U+v12138)+(i8)(+48);
	i2 v12140 = *(i2*)(intptr_t)v12139;
	i4 v12141 = v12140;
	i4 v12142 = (0U+v12136)+v12141;
	if (v12130<v12142) goto c01_0945; else goto c01_0946;

c01_0945:;

	i8 v12143 = (i8)(intptr_t)c01_s019d;
	*(i8*)(intptr_t)(ws+3704) = v12143;
	i8 v12144 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12144)();

c01_0946:;

c01_0940:;

	i1 v12145 = (i1)+6;
	*(i1*)(intptr_t)(ws+3512) = v12145;
	i8 v12146 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v12146;
	i8 v12147 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12147)();

	i1 v12148 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v12148;
	i8 v12149 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v12149;
	i8 v12150 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12150)();

}

// reduce_107 workspace at ws+3400 length ws+0
void f427_reduce_107(void) {

	i8 v12151 = (i8)(intptr_t)(ws+88);
	i8 v12152 = *(i8*)(intptr_t)v12151;
	i8 v12153 = (0U+v12152)+(i8)(+48);
	i2 v12154 = *(i2*)(intptr_t)v12153;
	i8 v12155 = (i8)(intptr_t)(ws+3312);
	*(i2*)(intptr_t)v12155 = v12154;

}
const i1 c01_s019e[] = { 0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x6f,0x66,0x66,0x73,0x65,0x74,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x62,0x65,0x74,0x77,0x65,0x65,0x6e,0x20,0x30,0x20,0x61,0x6e,0x64,0x20,0x36,0x35,0x35,0x33,0x35,0 };
	void f77_SimpleError(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_108 workspace at ws+3400 length ws+0
void f428_reduce_108(void) {

	i8 v12156 = (i8)(intptr_t)(ws+3328);
	i4 v12157 = *(i4*)(intptr_t)v12156;
	i4 v12158 = (i4)+0;
	if ((s4)v12157<(s4)v12158) goto c01_094d; else goto c01_094f;

c01_094f:;

	i4 v12159 = (i4)+65535;
	i8 v12160 = (i8)(intptr_t)(ws+3328);
	i4 v12161 = *(i4*)(intptr_t)v12160;
	if ((s4)v12159<(s4)v12161) goto c01_094d; else goto c01_094e;

c01_094d:;

	i8 v12162 = (i8)(intptr_t)c01_s019e;
	*(i8*)(intptr_t)(ws+3704) = v12162;
	i8 v12163 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12163)();

c01_094e:;

c01_0948:;

	i8 v12164 = (i8)(intptr_t)(ws+3328);
	i4 v12165 = *(i4*)(intptr_t)v12164;
	i2 v12166 = (s2)(s4)v12165;
	i8 v12167 = (i8)(intptr_t)(ws+3312);
	*(i2*)(intptr_t)v12167 = v12166;

	i1 v12168 = (i1)+16;
	*(i1*)(intptr_t)(ws+3512) = v12168;
	i8 v12169 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v12169;
	i8 v12170 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12170)();

	i1 v12171 = (i1)+4;
	*(i1*)(intptr_t)(ws+3512) = v12171;
	i8 v12172 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v12172;
	i8 v12173 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12173)();

}
	void f223_AddSymbol(void);

// reduce_109 workspace at ws+3400 length ws+8
void f429_reduce_109(void) {

	i8 v12174 = (i8)(intptr_t)(ws+88);
	i8 v12175 = *(i8*)(intptr_t)v12174;
	*(i8*)(intptr_t)(ws+3504) = v12175;
	i8 v12176 = (i8)(intptr_t)(ws+3320);
	i8 v12177 = *(i8*)(intptr_t)v12176;
	*(i8*)(intptr_t)(ws+3512) = v12177;
	i8 v12178 = (i8)(intptr_t)(f223_AddSymbol);

	((void(*)(void))(intptr_t)v12178)();

	i8 v12179 = *(i8*)(intptr_t)(ws+3520);
	i8 v12180 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12180 = v12179;

	i8 v12181 = (i8)(intptr_t)(ws+3400);
	i8 v12182 = *(i8*)(intptr_t)v12181;
	i8 v12183 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v12183 = v12182;

	i8 v12184 = (i8)(intptr_t)(ws+88);
	i8 v12185 = *(i8*)(intptr_t)v12184;
	i8 v12186 = (0U+v12185)+(i8)(+24);
	i1 v12187 = *(i1*)(intptr_t)v12186;
	i1 v12188 = (0U+v12187)+(i1)(+1);
	i8 v12189 = (i8)(intptr_t)(ws+88);
	i8 v12190 = *(i8*)(intptr_t)v12189;
	i8 v12191 = (0U+v12190)+(i8)(+24);
	*(i1*)(intptr_t)v12191 = v12188;

}
	void f303_CheckEndOfInitialiser(void);
	void f115_MidEndinit(void);
	void f263_Generate(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_110 workspace at ws+3400 length ws+8
void f430_reduce_110(void) {

	i8 v12192 = (i8)(intptr_t)(f303_CheckEndOfInitialiser);

	((void(*)(void))(intptr_t)v12192)();

	i8 v12193 = (i8)(intptr_t)(f115_MidEndinit);

	((void(*)(void))(intptr_t)v12193)();

	i8 v12194 = *(i8*)(intptr_t)(ws+3408);
	i8 v12195 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12195 = v12194;

	i8 v12196 = (i8)(intptr_t)(ws+3400);
	i8 v12197 = *(i8*)(intptr_t)v12196;
	*(i8*)(intptr_t)(ws+3504) = v12197;
	i8 v12198 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v12198)();

	i1 v12199 = (i1)+31;
	*(i1*)(intptr_t)(ws+3512) = v12199;
	i8 v12200 = (i8)(intptr_t)(ws+3344);
	*(i8*)(intptr_t)(ws+3520) = v12200;
	i8 v12201 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12201)();

	i1 v12202 = (i1)+32;
	*(i1*)(intptr_t)(ws+3512) = v12202;
	i8 v12203 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v12203;
	i8 v12204 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12204)();

	i1 v12205 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v12205;
	i8 v12206 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v12206;
	i8 v12207 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12207)();

}
	void f226_CheckNotPartialType(void);
	void f70_InternalAlloc(void);
	void f240_AllocLabel(void);
	void f230_IsArray(void);
	void f235_IsRecord(void);
const i1 c01_s019f[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x73,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x77,0x6f,0x72,0x6b,0x20,0x6f,0x6e,0x20,0x61,0x72,0x72,0x61,0x79,0x73,0x20,0x6f,0x72,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x73,0 };
	void f77_SimpleError(void);
	void f235_IsRecord(void);
const i1 c01_s01a0[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x27,0x74,0x20,0x73,0x74,0x61,0x74,0x69,0x63,0x61,0x6c,0x6c,0x79,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x20,0x61,0x6e,0x20,0x69,0x6e,0x68,0x65,0x72,0x69,0x74,0x65,0x64,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0 };
	void f77_SimpleError(void);
	void f235_IsRecord(void);
	void f110_MidStartinit(void);
	void f263_Generate(void);
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_111 workspace at ws+3400 length ws+24
void f431_reduce_111(void) {

	i8 v12208 = (i8)(intptr_t)(ws+3328);
	i8 v12209 = *(i8*)(intptr_t)v12208;
	*(i8*)(intptr_t)(ws+3552) = v12209;
	i8 v12210 = (i8)(intptr_t)(f226_CheckNotPartialType);

	((void(*)(void))(intptr_t)v12210)();

	i1 v12211 = (i1)+28;
	i8 v12212 = (i8)(intptr_t)(ws+3344);
	i8 v12213 = *(i8*)(intptr_t)v12212;
	i8 v12214 = (0U+v12213)+(i8)(+32);
	*(i1*)(intptr_t)v12214 = v12211;

	i8 v12215 = (i8)+27;
	*(i8*)(intptr_t)(ws+3680) = v12215;
	i8 v12216 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v12216)();

	i8 v12217 = *(i8*)(intptr_t)(ws+3688);
	i8 v12218 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12218 = v12217;

	i8 v12219 = (i8)(intptr_t)(ws+3400);
	i8 v12220 = *(i8*)(intptr_t)v12219;
	i8 v12221 = (i8)(intptr_t)(ws+3344);
	i8 v12222 = *(i8*)(intptr_t)v12221;
	*(i8*)(intptr_t)v12222 = v12220;

	i8 v12223 = (i8)(intptr_t)(ws+3328);
	i8 v12224 = *(i8*)(intptr_t)v12223;
	i8 v12225 = (i8)(intptr_t)(ws+3344);
	i8 v12226 = *(i8*)(intptr_t)v12225;
	i8 v12227 = *(i8*)(intptr_t)v12226;
	*(i8*)(intptr_t)v12227 = v12224;

	i8 v12228 = (i8)(intptr_t)(ws+56);
	i8 v12229 = *(i8*)(intptr_t)v12228;
	i8 v12230 = (i8)(intptr_t)(ws+3344);
	i8 v12231 = *(i8*)(intptr_t)v12230;
	i8 v12232 = *(i8*)(intptr_t)v12231;
	i8 v12233 = (0U+v12232)+(i8)(+8);
	*(i8*)(intptr_t)v12233 = v12229;

	i1 v12234 = (i1)+255;
	i8 v12235 = (i8)(intptr_t)(ws+3344);
	i8 v12236 = *(i8*)(intptr_t)v12235;
	i8 v12237 = *(i8*)(intptr_t)v12236;
	i8 v12238 = (0U+v12237)+(i8)(+26);
	*(i1*)(intptr_t)v12238 = v12234;

	i8 v12239 = (i8)(intptr_t)(f240_AllocLabel);

	((void(*)(void))(intptr_t)v12239)();

	i2 v12240 = *(i2*)(intptr_t)(ws+3488);
	i8 v12241 = (i8)(intptr_t)(ws+3408);
	*(i2*)(intptr_t)v12241 = v12240;

	i8 v12242 = (i8)(intptr_t)(ws+3408);
	i2 v12243 = *(i2*)(intptr_t)v12242;
	i8 v12244 = (i8)(intptr_t)(ws+3344);
	i8 v12245 = *(i8*)(intptr_t)v12244;
	i8 v12246 = *(i8*)(intptr_t)v12245;
	i8 v12247 = (0U+v12246)+(i8)(+24);
	*(i2*)(intptr_t)v12247 = v12243;

	i8 v12248 = (i8)(intptr_t)(ws+3328);
	i8 v12249 = *(i8*)(intptr_t)v12248;
	*(i8*)(intptr_t)(ws+3512) = v12249;
	i8 v12250 = (i8)(intptr_t)(f230_IsArray);

	((void(*)(void))(intptr_t)v12250)();

	i1 v12251 = *(i1*)(intptr_t)(ws+3520);
	i8 v12252 = (i8)(intptr_t)(ws+3410);
	*(i1*)(intptr_t)v12252 = v12251;

	i8 v12253 = (i8)(intptr_t)(ws+3328);
	i8 v12254 = *(i8*)(intptr_t)v12253;
	*(i8*)(intptr_t)(ws+3504) = v12254;
	i8 v12255 = (i8)(intptr_t)(f235_IsRecord);

	((void(*)(void))(intptr_t)v12255)();

	i1 v12256 = *(i1*)(intptr_t)(ws+3512);
	i8 v12257 = (i8)(intptr_t)(ws+3411);
	*(i1*)(intptr_t)v12257 = v12256;

	i8 v12258 = (i8)(intptr_t)(ws+3410);
	i1 v12259 = *(i1*)(intptr_t)v12258;
	i1 v12260 = (i1)+0;
	if (v12259==v12260) goto c01_0957; else goto c01_0956;

c01_0957:;

	i8 v12261 = (i8)(intptr_t)(ws+3411);
	i1 v12262 = *(i1*)(intptr_t)v12261;
	i1 v12263 = (i1)+0;
	if (v12262==v12263) goto c01_0955; else goto c01_0956;

c01_0955:;

	i8 v12264 = (i8)(intptr_t)c01_s019f;
	*(i8*)(intptr_t)(ws+3704) = v12264;
	i8 v12265 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12265)();

c01_0956:;

c01_0950:;

	i8 v12266 = (i8)(intptr_t)(ws+3328);
	i8 v12267 = *(i8*)(intptr_t)v12266;
	*(i8*)(intptr_t)(ws+3504) = v12267;
	i8 v12268 = (i8)(intptr_t)(f235_IsRecord);

	((void(*)(void))(intptr_t)v12268)();

	i1 v12269 = *(i1*)(intptr_t)(ws+3512);
	i8 v12270 = (i8)(intptr_t)(ws+3412);
	*(i1*)(intptr_t)v12270 = v12269;

	i8 v12271 = (i8)(intptr_t)(ws+3412);
	i1 v12272 = *(i1*)(intptr_t)v12271;
	i1 v12273 = (i1)+0;
	if (v12272==v12273) goto c01_095e; else goto c01_095f;

c01_095f:;

	i8 v12274 = (i8)(intptr_t)(ws+3328);
	i8 v12275 = *(i8*)(intptr_t)v12274;
	i8 v12276 = (0U+v12275)+(i8)(+16);
	i8 v12277 = *(i8*)(intptr_t)v12276;
	i8 v12278 = (i8)+0;
	if (v12277==v12278) goto c01_095e; else goto c01_095d;

c01_095d:;

	i8 v12279 = (i8)(intptr_t)c01_s01a0;
	*(i8*)(intptr_t)(ws+3704) = v12279;
	i8 v12280 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12280)();

c01_095e:;

c01_0958:;

	i8 v12281 = (i8)(intptr_t)(ws+3328);
	i8 v12282 = *(i8*)(intptr_t)v12281;
	*(i8*)(intptr_t)(ws+3504) = v12282;
	i8 v12283 = (i8)(intptr_t)(f235_IsRecord);

	((void(*)(void))(intptr_t)v12283)();

	i1 v12284 = *(i1*)(intptr_t)(ws+3512);
	i8 v12285 = (i8)(intptr_t)(ws+3413);
	*(i1*)(intptr_t)v12285 = v12284;

	i8 v12286 = (i8)(intptr_t)(ws+3413);
	i1 v12287 = *(i1*)(intptr_t)v12286;
	i1 v12288 = (i1)+0;
	if (v12287==v12288) goto c01_0964; else goto c01_0963;

c01_0963:;

	i8 v12289 = (i8)(intptr_t)(ws+3328);
	i8 v12290 = *(i8*)(intptr_t)v12289;
	i8 v12291 = *(i8*)(intptr_t)v12290;
	i8 v12292 = (i8)(intptr_t)(ws+1568);
	*(i8*)(intptr_t)v12292 = v12291;

c01_0964:;

c01_0960:;

	i8 v12293 = (i8)(intptr_t)(ws+3328);
	i8 v12294 = *(i8*)(intptr_t)v12293;
	i8 v12295 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v12295 = v12294;

	i2 v12296 = (i2)+0;
	i8 v12297 = (i8)(intptr_t)(ws+1576);
	*(i2*)(intptr_t)v12297 = v12296;

	i2 v12298 = (i2)+0;
	i8 v12299 = (i8)(intptr_t)(ws+1578);
	*(i2*)(intptr_t)v12299 = v12298;

	i8 v12300 = (i8)(intptr_t)(ws+3344);
	i8 v12301 = *(i8*)(intptr_t)v12300;
	*(i8*)(intptr_t)(ws+3424) = v12301;
	i8 v12302 = (i8)(intptr_t)(f110_MidStartinit);

	((void(*)(void))(intptr_t)v12302)();

	i8 v12303 = *(i8*)(intptr_t)(ws+3432);
	i8 v12304 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v12304 = v12303;

	i8 v12305 = (i8)(intptr_t)(ws+3416);
	i8 v12306 = *(i8*)(intptr_t)v12305;
	*(i8*)(intptr_t)(ws+3504) = v12306;
	i8 v12307 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v12307)();

	i1 v12308 = (i1)+6;
	*(i1*)(intptr_t)(ws+3512) = v12308;
	i8 v12309 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v12309;
	i8 v12310 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12310)();

	i1 v12311 = (i1)+2;
	*(i1*)(intptr_t)(ws+3512) = v12311;
	i8 v12312 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v12312;
	i8 v12313 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12313)();

}
	void f307_GetInitedMemberChecked(void);
	void f305_AlignTo(void);
	void f232_IsNum(void);
const i1 c01_s01a1[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x61,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0 };
	void f77_SimpleError(void);
	void f111_MidInit(void);
	void f263_Generate(void);
	void f69_IsPtr(void);
const i1 c01_s01a2[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6d,0x75,0x73,0x74,0x20,0x62,0x65,0x20,0x61,0x20,0x73,0x74,0x72,0x69,0x6e,0x67,0 };
	void f77_SimpleError(void);
	void f112_MidInitstring(void);
	void f263_Generate(void);
const i1 c01_s01a3[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6f,0x66,0x20,0x77,0x72,0x6f,0x6e,0x67,0x20,0x74,0x79,0x70,0x65,0 };
	void f77_SimpleError(void);
	void f113_MidInitaddress(void);
	void f263_Generate(void);
const i1 c01_s01a4[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x6f,0x66,0x20,0x77,0x72,0x6f,0x6e,0x67,0x20,0x74,0x79,0x70,0x65,0 };
	void f77_SimpleError(void);
	void f114_MidInitsubref(void);
	void f263_Generate(void);
	void f298_parser_i_constant_error(void);
	void f64_Discard(void);
const i1 c01_s01a5[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);

// reduce_112 workspace at ws+3400 length ws+64
void f432_reduce_112(void) {

	i8 v12314 = (i8)(intptr_t)(f307_GetInitedMemberChecked);

	((void(*)(void))(intptr_t)v12314)();

	i8 v12315 = *(i8*)(intptr_t)(ws+3472);
	i8 v12316 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12316 = v12315;

	i8 v12317 = *(i8*)(intptr_t)(ws+3464);
	i8 v12318 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12318 = v12317;

	i8 v12319 = (i8)(intptr_t)(ws+3408);
	i8 v12320 = *(i8*)(intptr_t)v12319;
	i8 v12321 = (0U+v12320)+(i8)(+53);
	i1 v12322 = *(i1*)(intptr_t)v12321;
	*(i1*)(intptr_t)(ws+3480) = v12322;
	i8 v12323 = (i8)(intptr_t)(f305_AlignTo);

	((void(*)(void))(intptr_t)v12323)();

	i8 v12324 = (i8)(intptr_t)(ws+3408);
	i8 v12325 = *(i8*)(intptr_t)v12324;
	i8 v12326 = (0U+v12325)+(i8)(+48);
	i2 v12327 = *(i2*)(intptr_t)v12326;
	i8 v12328 = (i8)(intptr_t)(ws+3416);
	*(i2*)(intptr_t)v12328 = v12327;

	i8 v12329 = (i8)(intptr_t)(ws+3320);
	i8 v12330 = *(i8*)(intptr_t)v12329;
	i8 v12331 = (0U+v12330)+(i8)(+48);
	i1 v12332 = *(i1*)(intptr_t)v12331;

	if (v12332 != (i1)(+41)) goto c01_0966;

	i8 v12333 = (i8)(intptr_t)(ws+3408);
	i8 v12334 = *(i8*)(intptr_t)v12333;
	*(i8*)(intptr_t)(ws+3576) = v12334;
	i8 v12335 = (i8)(intptr_t)(f232_IsNum);

	((void(*)(void))(intptr_t)v12335)();

	i1 v12336 = *(i1*)(intptr_t)(ws+3584);
	i8 v12337 = (i8)(intptr_t)(ws+3418);
	*(i1*)(intptr_t)v12337 = v12336;

	i8 v12338 = (i8)(intptr_t)(ws+3418);
	i1 v12339 = *(i1*)(intptr_t)v12338;
	i1 v12340 = (i1)+0;
	if (v12339==v12340) goto c01_096a; else goto c01_096b;

c01_096a:;

	i8 v12341 = (i8)(intptr_t)c01_s01a1;
	*(i8*)(intptr_t)(ws+3704) = v12341;
	i8 v12342 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12342)();

c01_096b:;

c01_0967:;

	i8 v12343 = (i8)(intptr_t)(ws+3416);
	i2 v12344 = *(i2*)(intptr_t)v12343;
	i1 v12345 = v12344;
	*(i1*)(intptr_t)(ws+3496) = v12345;
	i8 v12346 = (i8)(intptr_t)(ws+3320);
	i8 v12347 = *(i8*)(intptr_t)v12346;
	i4 v12348 = *(i4*)(intptr_t)v12347;
	*(i4*)(intptr_t)(ws+3500) = v12348;
	i8 v12349 = (i8)(intptr_t)(f111_MidInit);

	((void(*)(void))(intptr_t)v12349)();

	i8 v12350 = *(i8*)(intptr_t)(ws+3504);
	i8 v12351 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v12351 = v12350;

	i8 v12352 = (i8)(intptr_t)(ws+3424);
	i8 v12353 = *(i8*)(intptr_t)v12352;
	*(i8*)(intptr_t)(ws+3504) = v12353;
	i8 v12354 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v12354)();

	goto c01_0965;

c01_0966:;

	if (v12332 != (i1)(+42)) goto c01_096c;

	i8 v12355 = (i8)(intptr_t)(ws+3408);
	i8 v12356 = *(i8*)(intptr_t)v12355;
	*(i8*)(intptr_t)(ws+3576) = v12356;
	i8 v12357 = (i8)(intptr_t)(f69_IsPtr);

	((void(*)(void))(intptr_t)v12357)();

	i1 v12358 = *(i1*)(intptr_t)(ws+3584);
	i8 v12359 = (i8)(intptr_t)(ws+3432);
	*(i1*)(intptr_t)v12359 = v12358;

	i8 v12360 = (i8)(intptr_t)(ws+3432);
	i1 v12361 = *(i1*)(intptr_t)v12360;
	i1 v12362 = (i1)+0;
	if (v12361==v12362) goto c01_0972; else goto c01_0974;

c01_0974:;

	i8 v12363 = (i8)(intptr_t)(ws+3408);
	i8 v12364 = *(i8*)(intptr_t)v12363;
	i8 v12365 = *(i8*)(intptr_t)v12364;
	i8 v12366 = (i8)(intptr_t)(ws+1528);
	i8 v12367 = *(i8*)(intptr_t)v12366;
	if (v12365==v12367) goto c01_0973; else goto c01_0972;

c01_0972:;

	i8 v12368 = (i8)(intptr_t)c01_s01a2;
	*(i8*)(intptr_t)(ws+3704) = v12368;
	i8 v12369 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12369)();

c01_0973:;

c01_096d:;

	i8 v12370 = (i8)(intptr_t)(ws+3320);
	i8 v12371 = *(i8*)(intptr_t)v12370;
	i8 v12372 = *(i8*)(intptr_t)v12371;
	*(i8*)(intptr_t)(ws+3464) = v12372;
	i8 v12373 = (i8)(intptr_t)(f112_MidInitstring);

	((void(*)(void))(intptr_t)v12373)();

	i8 v12374 = *(i8*)(intptr_t)(ws+3472);
	i8 v12375 = (i8)(intptr_t)(ws+3440);
	*(i8*)(intptr_t)v12375 = v12374;

	i8 v12376 = (i8)(intptr_t)(ws+3440);
	i8 v12377 = *(i8*)(intptr_t)v12376;
	*(i8*)(intptr_t)(ws+3504) = v12377;
	i8 v12378 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v12378)();

	goto c01_0965;

c01_096c:;

	if (v12332 != (i1)(+43)) goto c01_0975;

	i8 v12379 = (i8)(intptr_t)(ws+3408);
	i8 v12380 = *(i8*)(intptr_t)v12379;
	i8 v12381 = (i8)(intptr_t)(ws+3320);
	i8 v12382 = *(i8*)(intptr_t)v12381;
	i8 v12383 = (0U+v12382)+(i8)(+24);
	i8 v12384 = *(i8*)(intptr_t)v12383;
	if (v12380==v12384) goto c01_097a; else goto c01_0979;

c01_0979:;

	i8 v12385 = (i8)(intptr_t)c01_s01a3;
	*(i8*)(intptr_t)(ws+3704) = v12385;
	i8 v12386 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12386)();

c01_097a:;

c01_0976:;

	i8 v12387 = (i8)(intptr_t)(ws+3320);
	i8 v12388 = *(i8*)(intptr_t)v12387;
	i8 v12389 = *(i8*)(intptr_t)v12388;
	*(i8*)(intptr_t)(ws+3464) = v12389;
	i8 v12390 = (i8)(intptr_t)(ws+3320);
	i8 v12391 = *(i8*)(intptr_t)v12390;
	i8 v12392 = (0U+v12391)+(i8)(+8);
	i2 v12393 = *(i2*)(intptr_t)v12392;
	*(i2*)(intptr_t)(ws+3472) = v12393;
	i8 v12394 = (i8)(intptr_t)(f113_MidInitaddress);

	((void(*)(void))(intptr_t)v12394)();

	i8 v12395 = *(i8*)(intptr_t)(ws+3480);
	i8 v12396 = (i8)(intptr_t)(ws+3448);
	*(i8*)(intptr_t)v12396 = v12395;

	i8 v12397 = (i8)(intptr_t)(ws+3448);
	i8 v12398 = *(i8*)(intptr_t)v12397;
	*(i8*)(intptr_t)(ws+3504) = v12398;
	i8 v12399 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v12399)();

	goto c01_0965;

c01_0975:;

	if (v12332 != (i1)(+44)) goto c01_097b;

	i8 v12400 = (i8)(intptr_t)(ws+3408);
	i8 v12401 = *(i8*)(intptr_t)v12400;
	i8 v12402 = (i8)(intptr_t)(ws+3320);
	i8 v12403 = *(i8*)(intptr_t)v12402;
	i8 v12404 = (0U+v12403)+(i8)(+24);
	i8 v12405 = *(i8*)(intptr_t)v12404;
	if (v12401==v12405) goto c01_0980; else goto c01_097f;

c01_097f:;

	i8 v12406 = (i8)(intptr_t)c01_s01a4;
	*(i8*)(intptr_t)(ws+3704) = v12406;
	i8 v12407 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12407)();

c01_0980:;

c01_097c:;

	i8 v12408 = (i8)(intptr_t)(ws+3320);
	i8 v12409 = *(i8*)(intptr_t)v12408;
	i8 v12410 = *(i8*)(intptr_t)v12409;
	*(i8*)(intptr_t)(ws+3464) = v12410;
	i8 v12411 = (i8)(intptr_t)(f114_MidInitsubref);

	((void(*)(void))(intptr_t)v12411)();

	i8 v12412 = *(i8*)(intptr_t)(ws+3472);
	i8 v12413 = (i8)(intptr_t)(ws+3456);
	*(i8*)(intptr_t)v12413 = v12412;

	i8 v12414 = (i8)(intptr_t)(ws+3456);
	i8 v12415 = *(i8*)(intptr_t)v12414;
	*(i8*)(intptr_t)(ws+3504) = v12415;
	i8 v12416 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v12416)();

	goto c01_0965;

c01_097b:;

	i8 v12417 = (i8)(intptr_t)(f298_parser_i_constant_error);

	((void(*)(void))(intptr_t)v12417)();

c01_0965:;


	i8 v12418 = (i8)(intptr_t)(ws+3320);
	i8 v12419 = *(i8*)(intptr_t)v12418;
	*(i8*)(intptr_t)(ws+3632) = v12419;
	i8 v12420 = (i8)(intptr_t)(f64_Discard);

	((void(*)(void))(intptr_t)v12420)();

	i4 v12421 = (i4)+65535;
	i8 v12422 = (i8)(intptr_t)(ws+1576);
	i2 v12423 = *(i2*)(intptr_t)v12422;
	i4 v12424 = v12423;
	i8 v12425 = (i8)(intptr_t)(ws+3416);
	i2 v12426 = *(i2*)(intptr_t)v12425;
	i4 v12427 = v12426;
	i4 v12428 = (0U+v12424)+v12427;
	if (v12421<v12428) goto c01_0986; else goto c01_0988;

c01_0988:;

	i4 v12429 = (i4)+65535;
	i8 v12430 = (i8)(intptr_t)(ws+1578);
	i2 v12431 = *(i2*)(intptr_t)v12430;
	i4 v12432 = v12431;
	i8 v12433 = (i8)(intptr_t)(ws+3416);
	i2 v12434 = *(i2*)(intptr_t)v12433;
	i4 v12435 = v12434;
	i4 v12436 = (0U+v12432)+v12435;
	if (v12429<v12436) goto c01_0986; else goto c01_0987;

c01_0986:;

	i8 v12437 = (i8)(intptr_t)c01_s01a5;
	*(i8*)(intptr_t)(ws+3704) = v12437;
	i8 v12438 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12438)();

c01_0987:;

c01_0981:;

	i8 v12439 = (i8)(intptr_t)(ws+1576);
	i2 v12440 = *(i2*)(intptr_t)v12439;
	i8 v12441 = (i8)(intptr_t)(ws+3416);
	i2 v12442 = *(i2*)(intptr_t)v12441;
	i2 v12443 = (0U+v12440)+v12442;
	i8 v12444 = (i8)(intptr_t)(ws+1576);
	*(i2*)(intptr_t)v12444 = v12443;

	i8 v12445 = (i8)(intptr_t)(ws+1578);
	i2 v12446 = *(i2*)(intptr_t)v12445;
	i8 v12447 = (i8)(intptr_t)(ws+3416);
	i2 v12448 = *(i2*)(intptr_t)v12447;
	i2 v12449 = (0U+v12446)+v12448;
	i8 v12450 = (i8)(intptr_t)(ws+1578);
	*(i2*)(intptr_t)v12450 = v12449;

}
	void f303_CheckEndOfInitialiser(void);
const i1 c01_s01a6[] = { 0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x73,0x74,0x6f,0x72,0x61,0x67,0x65,0x20,0x65,0x78,0x63,0x65,0x65,0x64,0x73,0x20,0x74,0x68,0x65,0x20,0x36,0x35,0x35,0x33,0x35,0x2d,0x62,0x79,0x74,0x65,0x20,0x63,0x6f,0x6d,0x70,0x69,0x6c,0x65,0x72,0x20,0x6c,0x69,0x6d,0x69,0x74,0 };
	void f77_SimpleError(void);
	void f37_Free(void);
	void f308_yy_destructor(void);

// reduce_113 workspace at ws+3400 length ws+0
void f433_reduce_113(void) {

	i8 v12451 = (i8)(intptr_t)(f303_CheckEndOfInitialiser);

	((void(*)(void))(intptr_t)v12451)();

	i4 v12452 = (i4)+65535;
	i8 v12453 = (i8)(intptr_t)(ws+1576);
	i2 v12454 = *(i2*)(intptr_t)v12453;
	i4 v12455 = v12454;
	i8 v12456 = (i8)(intptr_t)(ws+3336);
	i8 v12457 = *(i8*)(intptr_t)v12456;
	i8 v12458 = (0U+v12457)+(i8)(+16);
	i2 v12459 = *(i2*)(intptr_t)v12458;
	i4 v12460 = v12459;
	i4 v12461 = (0U+v12455)+v12460;
	if (v12452<v12461) goto c01_098c; else goto c01_098d;

c01_098c:;

	i8 v12462 = (i8)(intptr_t)c01_s01a6;
	*(i8*)(intptr_t)(ws+3704) = v12462;
	i8 v12463 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12463)();

c01_098d:;

c01_0989:;

	i8 v12464 = (i8)(intptr_t)(ws+1576);
	i2 v12465 = *(i2*)(intptr_t)v12464;
	i8 v12466 = (i8)(intptr_t)(ws+3336);
	i8 v12467 = *(i8*)(intptr_t)v12466;
	i8 v12468 = (0U+v12467)+(i8)(+16);
	i2 v12469 = *(i2*)(intptr_t)v12468;
	i2 v12470 = (0U+v12465)+v12469;
	i8 v12471 = (i8)(intptr_t)(ws+1576);
	*(i2*)(intptr_t)v12471 = v12470;

	i8 v12472 = (i8)(intptr_t)(ws+3336);
	i8 v12473 = *(i8*)(intptr_t)v12472;
	i8 v12474 = *(i8*)(intptr_t)v12473;
	i8 v12475 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v12475 = v12474;

	i8 v12476 = (i8)(intptr_t)(ws+3336);
	i8 v12477 = *(i8*)(intptr_t)v12476;
	i8 v12478 = (0U+v12477)+(i8)(+8);
	i8 v12479 = *(i8*)(intptr_t)v12478;
	i8 v12480 = (i8)(intptr_t)(ws+1568);
	*(i8*)(intptr_t)v12480 = v12479;

	i8 v12481 = (i8)(intptr_t)(ws+3336);
	i8 v12482 = *(i8*)(intptr_t)v12481;
	*(i8*)(intptr_t)(ws+3720) = v12482;
	i8 v12483 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v12483)();

	i1 v12484 = (i1)+32;
	*(i1*)(intptr_t)(ws+3512) = v12484;
	i8 v12485 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v12485;
	i8 v12486 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12486)();

}
	void f307_GetInitedMemberChecked(void);
	void f305_AlignTo(void);
	void f70_InternalAlloc(void);
	void f235_IsRecord(void);
	void f230_IsArray(void);
const i1 c01_s01a7[] = { 0x62,0x72,0x61,0x63,0x65,0x64,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x64,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x20,0x61,0x72,0x72,0x61,0x79,0x73,0x20,0x6f,0x72,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x73,0 };
	void f77_SimpleError(void);

// reduce_114 workspace at ws+3400 length ws+26
void f434_reduce_114(void) {

	i8 v12487 = (i8)(intptr_t)(f307_GetInitedMemberChecked);

	((void(*)(void))(intptr_t)v12487)();

	i8 v12488 = *(i8*)(intptr_t)(ws+3472);
	i8 v12489 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12489 = v12488;

	i8 v12490 = *(i8*)(intptr_t)(ws+3464);
	i8 v12491 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12491 = v12490;

	i8 v12492 = (i8)(intptr_t)(ws+3408);
	i8 v12493 = *(i8*)(intptr_t)v12492;
	i8 v12494 = (0U+v12493)+(i8)(+53);
	i1 v12495 = *(i1*)(intptr_t)v12494;
	*(i1*)(intptr_t)(ws+3480) = v12495;
	i8 v12496 = (i8)(intptr_t)(f305_AlignTo);

	((void(*)(void))(intptr_t)v12496)();

	i8 v12497 = (i8)+18;
	*(i8*)(intptr_t)(ws+3680) = v12497;
	i8 v12498 = (i8)(intptr_t)(f70_InternalAlloc);

	((void(*)(void))(intptr_t)v12498)();

	i8 v12499 = *(i8*)(intptr_t)(ws+3688);
	i8 v12500 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v12500 = v12499;

	i8 v12501 = (i8)(intptr_t)(ws+3416);
	i8 v12502 = *(i8*)(intptr_t)v12501;
	i8 v12503 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)v12503 = v12502;

	i8 v12504 = (i8)(intptr_t)(ws+88);
	i8 v12505 = *(i8*)(intptr_t)v12504;
	i8 v12506 = (i8)(intptr_t)(ws+3312);
	i8 v12507 = *(i8*)(intptr_t)v12506;
	*(i8*)(intptr_t)v12507 = v12505;

	i8 v12508 = (i8)(intptr_t)(ws+1568);
	i8 v12509 = *(i8*)(intptr_t)v12508;
	i8 v12510 = (i8)(intptr_t)(ws+3312);
	i8 v12511 = *(i8*)(intptr_t)v12510;
	i8 v12512 = (0U+v12511)+(i8)(+8);
	*(i8*)(intptr_t)v12512 = v12509;

	i8 v12513 = (i8)(intptr_t)(ws+1576);
	i2 v12514 = *(i2*)(intptr_t)v12513;
	i8 v12515 = (i8)(intptr_t)(ws+3312);
	i8 v12516 = *(i8*)(intptr_t)v12515;
	i8 v12517 = (0U+v12516)+(i8)(+16);
	*(i2*)(intptr_t)v12517 = v12514;

	i8 v12518 = (i8)(intptr_t)(ws+3408);
	i8 v12519 = *(i8*)(intptr_t)v12518;
	i8 v12520 = (i8)(intptr_t)(ws+88);
	*(i8*)(intptr_t)v12520 = v12519;

	i2 v12521 = (i2)+0;
	i8 v12522 = (i8)(intptr_t)(ws+1576);
	*(i2*)(intptr_t)v12522 = v12521;

	i8 v12523 = (i8)(intptr_t)(ws+3408);
	i8 v12524 = *(i8*)(intptr_t)v12523;
	*(i8*)(intptr_t)(ws+3504) = v12524;
	i8 v12525 = (i8)(intptr_t)(f235_IsRecord);

	((void(*)(void))(intptr_t)v12525)();

	i1 v12526 = *(i1*)(intptr_t)(ws+3512);
	i8 v12527 = (i8)(intptr_t)(ws+3424);
	*(i1*)(intptr_t)v12527 = v12526;

	i8 v12528 = (i8)(intptr_t)(ws+3424);
	i1 v12529 = *(i1*)(intptr_t)v12528;
	i1 v12530 = (i1)+0;
	if (v12529==v12530) goto c01_0992; else goto c01_0991;

c01_0991:;

	i8 v12531 = (i8)(intptr_t)(ws+3408);
	i8 v12532 = *(i8*)(intptr_t)v12531;
	i8 v12533 = *(i8*)(intptr_t)v12532;
	i8 v12534 = (i8)(intptr_t)(ws+1568);
	*(i8*)(intptr_t)v12534 = v12533;

	goto c01_098e;

c01_0992:;

	i8 v12535 = (i8)(intptr_t)(ws+3408);
	i8 v12536 = *(i8*)(intptr_t)v12535;
	*(i8*)(intptr_t)(ws+3512) = v12536;
	i8 v12537 = (i8)(intptr_t)(f230_IsArray);

	((void(*)(void))(intptr_t)v12537)();

	i1 v12538 = *(i1*)(intptr_t)(ws+3520);
	i8 v12539 = (i8)(intptr_t)(ws+3425);
	*(i1*)(intptr_t)v12539 = v12538;

	i8 v12540 = (i8)(intptr_t)(ws+3425);
	i1 v12541 = *(i1*)(intptr_t)v12540;
	i1 v12542 = (i1)+0;
	if (v12541==v12542) goto c01_0996; else goto c01_0995;

c01_0995:;

	i8 v12543 = (i8)+0;
	i8 v12544 = (i8)(intptr_t)(ws+1568);
	*(i8*)(intptr_t)v12544 = v12543;

	goto c01_098e;

c01_0996:;

	i8 v12545 = (i8)(intptr_t)c01_s01a7;
	*(i8*)(intptr_t)(ws+3704) = v12545;
	i8 v12546 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12546)();

c01_098e:;

}
	void f123_MidAsmend(void);
	void f263_Generate(void);
	void f308_yy_destructor(void);

// reduce_115 workspace at ws+3400 length ws+8
void f435_reduce_115(void) {

	i8 v12547 = (i8)(intptr_t)(f123_MidAsmend);

	((void(*)(void))(intptr_t)v12547)();

	i8 v12548 = *(i8*)(intptr_t)(ws+3408);
	i8 v12549 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12549 = v12548;

	i8 v12550 = (i8)(intptr_t)(ws+3400);
	i8 v12551 = *(i8*)(intptr_t)v12550;
	*(i8*)(intptr_t)(ws+3504) = v12551;
	i8 v12552 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v12552)();

	i1 v12553 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v12553;
	i8 v12554 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v12554;
	i8 v12555 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12555)();

}
	void f118_MidAsmstart(void);
	void f263_Generate(void);

// reduce_116 workspace at ws+3400 length ws+8
void f436_reduce_116(void) {

	i8 v12556 = (i8)(intptr_t)(f118_MidAsmstart);

	((void(*)(void))(intptr_t)v12556)();

	i8 v12557 = *(i8*)(intptr_t)(ws+3408);
	i8 v12558 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12558 = v12557;

	i8 v12559 = (i8)(intptr_t)(ws+3400);
	i8 v12560 = *(i8*)(intptr_t)v12559;
	*(i8*)(intptr_t)(ws+3504) = v12560;
	i8 v12561 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v12561)();

}
	void f119_MidAsmtext(void);
	void f263_Generate(void);
	void f37_Free(void);

// reduce_117 workspace at ws+3400 length ws+8
void f437_reduce_117(void) {

	i8 v12562 = (i8)(intptr_t)(ws+3320);
	i8 v12563 = *(i8*)(intptr_t)v12562;
	*(i8*)(intptr_t)(ws+3408) = v12563;
	i8 v12564 = (i8)(intptr_t)(f119_MidAsmtext);

	((void(*)(void))(intptr_t)v12564)();

	i8 v12565 = *(i8*)(intptr_t)(ws+3416);
	i8 v12566 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12566 = v12565;

	i8 v12567 = (i8)(intptr_t)(ws+3400);
	i8 v12568 = *(i8*)(intptr_t)v12567;
	*(i8*)(intptr_t)(ws+3504) = v12568;
	i8 v12569 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v12569)();

	i8 v12570 = (i8)(intptr_t)(ws+3320);
	i8 v12571 = *(i8*)(intptr_t)v12570;
	*(i8*)(intptr_t)(ws+3720) = v12571;
	i8 v12572 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v12572)();

}
	void f122_MidAsmvalue(void);
	void f263_Generate(void);

// reduce_118 workspace at ws+3400 length ws+8
void f438_reduce_118(void) {

	i8 v12573 = (i8)(intptr_t)(ws+3320);
	i4 v12574 = *(i4*)(intptr_t)v12573;
	*(i4*)(intptr_t)(ws+3432) = v12574;
	i8 v12575 = (i8)(intptr_t)(f122_MidAsmvalue);

	((void(*)(void))(intptr_t)v12575)();

	i8 v12576 = *(i8*)(intptr_t)(ws+3440);
	i8 v12577 = (i8)(intptr_t)(ws+3400);
	*(i8*)(intptr_t)v12577 = v12576;

	i8 v12578 = (i8)(intptr_t)(ws+3400);
	i8 v12579 = *(i8*)(intptr_t)v12578;
	*(i8*)(intptr_t)(ws+3504) = v12579;
	i8 v12580 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v12580)();

}
const i1 c01_s01a8[] = { 0x79,0x6f,0x75,0x20,0x63,0x61,0x6e,0x20,0x6f,0x6e,0x6c,0x79,0x20,0x65,0x6d,0x69,0x74,0x20,0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x73,0x20,0x74,0x6f,0x20,0x76,0x61,0x72,0x69,0x61,0x62,0x6c,0x65,0x73,0x2c,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x73,0x2c,0x20,0x6f,0x72,0x20,0x63,0x6f,0x6e,0x73,0x74,0x61,0x6e,0x74,0x73,0 };
	void f77_SimpleError(void);

// bad_reference workspace at ws+3432 length ws+0
void f440_bad_reference(void) {

	i8 v12581 = (i8)(intptr_t)c01_s01a8;
	*(i8*)(intptr_t)(ws+3704) = v12581;
	i8 v12582 = (i8)(intptr_t)(f77_SimpleError);

	((void(*)(void))(intptr_t)v12582)();

}
	void f231_IsSubroutine(void);
	void f205_EmitterReferenceSubroutine(void);
	void f121_MidAsmsubref(void);
	void f263_Generate(void);
	void f440_bad_reference(void);
	void f120_MidAsmsymbol(void);
	void f263_Generate(void);
	void f122_MidAsmvalue(void);
	void f263_Generate(void);
	void f440_bad_reference(void);

// reduce_119 workspace at ws+3400 length ws+32
void f439_reduce_119(void) {


	i8 v12583 = (i8)(intptr_t)(ws+3320);
	i8 v12584 = *(i8*)(intptr_t)v12583;
	i8 v12585 = (0U+v12584)+(i8)(+32);
	i1 v12586 = *(i1*)(intptr_t)v12585;

	if (v12586 != (i1)(+30)) goto c01_0998;

	i8 v12587 = (i8)(intptr_t)(ws+3320);
	i8 v12588 = *(i8*)(intptr_t)v12587;
	i8 v12589 = *(i8*)(intptr_t)v12588;
	*(i8*)(intptr_t)(ws+3576) = v12589;
	i8 v12590 = (i8)(intptr_t)(f231_IsSubroutine);

	((void(*)(void))(intptr_t)v12590)();

	i1 v12591 = *(i1*)(intptr_t)(ws+3584);
	i8 v12592 = (i8)(intptr_t)(ws+3400);
	*(i1*)(intptr_t)v12592 = v12591;

	i8 v12593 = (i8)(intptr_t)(ws+3400);
	i1 v12594 = *(i1*)(intptr_t)v12593;
	i1 v12595 = (i1)+0;
	if (v12594==v12595) goto c01_099d; else goto c01_099c;

c01_099c:;

	i8 v12596 = (i8)(intptr_t)(ws+56);
	i8 v12597 = *(i8*)(intptr_t)v12596;
	*(i8*)(intptr_t)(ws+3512) = v12597;
	i8 v12598 = (i8)(intptr_t)(ws+3320);
	i8 v12599 = *(i8*)(intptr_t)v12598;
	i8 v12600 = *(i8*)(intptr_t)v12599;
	i8 v12601 = *(i8*)(intptr_t)v12600;
	*(i8*)(intptr_t)(ws+3520) = v12601;
	i8 v12602 = (i8)(intptr_t)(f205_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v12602)();

	i8 v12603 = (i8)(intptr_t)(ws+3320);
	i8 v12604 = *(i8*)(intptr_t)v12603;
	i8 v12605 = *(i8*)(intptr_t)v12604;
	i8 v12606 = *(i8*)(intptr_t)v12605;
	*(i8*)(intptr_t)(ws+3432) = v12606;
	i8 v12607 = (i8)(intptr_t)(f121_MidAsmsubref);

	((void(*)(void))(intptr_t)v12607)();

	i8 v12608 = *(i8*)(intptr_t)(ws+3440);
	i8 v12609 = (i8)(intptr_t)(ws+3408);
	*(i8*)(intptr_t)v12609 = v12608;

	i8 v12610 = (i8)(intptr_t)(ws+3408);
	i8 v12611 = *(i8*)(intptr_t)v12610;
	*(i8*)(intptr_t)(ws+3504) = v12611;
	i8 v12612 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v12612)();

	goto c01_0999;

c01_099d:;

	i8 v12613 = (i8)(intptr_t)(f440_bad_reference);

	((void(*)(void))(intptr_t)v12613)();

c01_0999:;

	goto c01_0997;

c01_0998:;

	if (v12586 != (i1)(+28)) goto c01_099e;

	i8 v12614 = (i8)(intptr_t)(ws+3320);
	i8 v12615 = *(i8*)(intptr_t)v12614;
	*(i8*)(intptr_t)(ws+3432) = v12615;
	i8 v12616 = (i8)(intptr_t)(f120_MidAsmsymbol);

	((void(*)(void))(intptr_t)v12616)();

	i8 v12617 = *(i8*)(intptr_t)(ws+3440);
	i8 v12618 = (i8)(intptr_t)(ws+3416);
	*(i8*)(intptr_t)v12618 = v12617;

	i8 v12619 = (i8)(intptr_t)(ws+3416);
	i8 v12620 = *(i8*)(intptr_t)v12619;
	*(i8*)(intptr_t)(ws+3504) = v12620;
	i8 v12621 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v12621)();

	goto c01_0997;

c01_099e:;

	if (v12586 != (i1)(+7)) goto c01_099f;

	i8 v12622 = (i8)(intptr_t)(ws+3320);
	i8 v12623 = *(i8*)(intptr_t)v12622;
	i4 v12624 = *(i4*)(intptr_t)v12623;
	*(i4*)(intptr_t)(ws+3432) = v12624;
	i8 v12625 = (i8)(intptr_t)(f122_MidAsmvalue);

	((void(*)(void))(intptr_t)v12625)();

	i8 v12626 = *(i8*)(intptr_t)(ws+3440);
	i8 v12627 = (i8)(intptr_t)(ws+3424);
	*(i8*)(intptr_t)v12627 = v12626;

	i8 v12628 = (i8)(intptr_t)(ws+3424);
	i8 v12629 = *(i8*)(intptr_t)v12628;
	*(i8*)(intptr_t)(ws+3504) = v12629;
	i8 v12630 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v12630)();

	goto c01_0997;

c01_099f:;

	i8 v12631 = (i8)(intptr_t)(f440_bad_reference);

	((void(*)(void))(intptr_t)v12631)();

c01_0997:;


}
	void f308_yy_destructor(void);

// reduce_125 workspace at ws+3400 length ws+0
void f441_reduce_125(void) {

	i1 v12632 = (i1)+26;
	*(i1*)(intptr_t)(ws+3512) = v12632;
	i8 v12633 = (i8)(intptr_t)(ws+3336);
	*(i8*)(intptr_t)(ws+3520) = v12633;
	i8 v12634 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12634)();

}
	void f308_yy_destructor(void);

// reduce_129 workspace at ws+3400 length ws+0
void f442_reduce_129(void) {

	i1 v12635 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v12635;
	i8 v12636 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v12636;
	i8 v12637 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12637)();

}
	void f308_yy_destructor(void);
	void f308_yy_destructor(void);

// reduce_130 workspace at ws+3400 length ws+0
void f443_reduce_130(void) {

	i1 v12638 = (i1)+25;
	*(i1*)(intptr_t)(ws+3512) = v12638;
	i8 v12639 = (i8)(intptr_t)(ws+3352);
	*(i8*)(intptr_t)(ws+3520) = v12639;
	i8 v12640 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12640)();

	i1 v12641 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v12641;
	i8 v12642 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v12642;
	i8 v12643 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12643)();

}
	void f308_yy_destructor(void);

// reduce_131 workspace at ws+3400 length ws+0
void f444_reduce_131(void) {

	i1 v12644 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v12644;
	i8 v12645 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v12645;
	i8 v12646 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12646)();

}
	void f308_yy_destructor(void);

// reduce_132 workspace at ws+3400 length ws+0
void f445_reduce_132(void) {

	i1 v12647 = (i1)+22;
	*(i1*)(intptr_t)(ws+3512) = v12647;
	i8 v12648 = (i8)(intptr_t)(ws+3320);
	*(i8*)(intptr_t)(ws+3520) = v12648;
	i8 v12649 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12649)();

}
	void f308_yy_destructor(void);

// reduce_138 workspace at ws+3400 length ws+0
void f446_reduce_138(void) {

	i1 v12650 = (i1)+46;
	*(i1*)(intptr_t)(ws+3512) = v12650;
	i8 v12651 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v12651;
	i8 v12652 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12652)();

}
	void f308_yy_destructor(void);

// reduce_141 workspace at ws+3400 length ws+0
void f447_reduce_141(void) {

	i1 v12653 = (i1)+46;
	*(i1*)(intptr_t)(ws+3512) = v12653;
	i8 v12654 = (i8)(intptr_t)(ws+3328);
	*(i8*)(intptr_t)(ws+3520) = v12654;
	i8 v12655 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12655)();

}

// reduce_default workspace at ws+3400 length ws+0
void f448_reduce_default(void) {

}
	void f317_reduce_0(void);
	void f318_reduce_1(void);
	void f319_reduce_2(void);
	void f320_reduce_3(void);
	void f321_reduce_4(void);
	void f322_reduce_5(void);
	void f323_reduce_6(void);
	void f324_reduce_7(void);
	void f325_reduce_8(void);
	void f326_reduce_9(void);
	void f327_reduce_10(void);
	void f328_reduce_11(void);
	void f329_reduce_12(void);
	void f330_reduce_13(void);
	void f331_reduce_14(void);
	void f332_reduce_15(void);
	void f333_reduce_16(void);
	void f334_reduce_17(void);
	void f335_reduce_18(void);
	void f336_reduce_19(void);
	void f337_reduce_20(void);
	void f338_reduce_21(void);
	void f339_reduce_22(void);
	void f340_reduce_23(void);
	void f341_reduce_24(void);
	void f342_reduce_25(void);
	void f343_reduce_26(void);
	void f344_reduce_27(void);
	void f345_reduce_28(void);
	void f346_reduce_29(void);
	void f347_reduce_30(void);
	void f348_reduce_31(void);
	void f349_reduce_32(void);
	void f350_reduce_33(void);
	void f351_reduce_34(void);
	void f352_reduce_35(void);
	void f353_reduce_36(void);
	void f354_reduce_37(void);
	void f355_reduce_38(void);
	void f356_reduce_39(void);
	void f357_reduce_40(void);
	void f358_reduce_41(void);
	void f359_reduce_42(void);
	void f360_reduce_43(void);
	void f361_reduce_44(void);
	void f362_reduce_45(void);
	void f363_reduce_46(void);
	void f364_reduce_47(void);
	void f365_reduce_48(void);
	void f366_reduce_49(void);
	void f367_reduce_50(void);
	void f368_reduce_51(void);
	void f369_reduce_52(void);
	void f370_reduce_53(void);
	void f371_reduce_54(void);
	void f372_reduce_55(void);
	void f373_reduce_56(void);
	void f375_reduce_57(void);
	void f376_reduce_58(void);
	void f377_reduce_59(void);
	void f379_reduce_60(void);
	void f380_reduce_61(void);
	void f381_reduce_62(void);
	void f382_reduce_63(void);
	void f383_reduce_64(void);
	void f384_reduce_65(void);
	void f385_reduce_66(void);
	void f386_reduce_67(void);
	void f387_reduce_68(void);
	void f388_reduce_69(void);
	void f389_reduce_70(void);
	void f390_reduce_71(void);
	void f391_reduce_72(void);
	void f392_reduce_73(void);
	void f393_reduce_74(void);
	void f394_reduce_75(void);
	void f395_reduce_76(void);
	void f396_reduce_77(void);
	void f397_reduce_78(void);
	void f398_reduce_79(void);
	void f399_reduce_80(void);
	void f400_reduce_81(void);
	void f401_reduce_82(void);
	void f402_reduce_83(void);
	void f403_reduce_84(void);
	void f404_reduce_85(void);
	void f405_reduce_86(void);
	void f406_reduce_87(void);
	void f407_reduce_88(void);
	void f408_reduce_89(void);
	void f410_reduce_90(void);
	void f411_reduce_91(void);
	void f412_reduce_92(void);
	void f413_reduce_93(void);
	void f414_reduce_94(void);
	void f415_reduce_95(void);
	void f416_reduce_96(void);
	void f417_reduce_97(void);
	void f418_reduce_98(void);
	void f419_reduce_99(void);
	void f420_reduce_100(void);
	void f421_reduce_101(void);
	void f422_reduce_102(void);
	void f423_reduce_103(void);
	void f424_reduce_104(void);
	void f425_reduce_105(void);
	void f426_reduce_106(void);
	void f427_reduce_107(void);
	void f428_reduce_108(void);
	void f429_reduce_109(void);
	void f430_reduce_110(void);
	void f431_reduce_111(void);
	void f432_reduce_112(void);
	void f433_reduce_113(void);
	void f434_reduce_114(void);
	void f435_reduce_115(void);
	void f436_reduce_116(void);
	void f437_reduce_117(void);
	void f438_reduce_118(void);
	void f439_reduce_119(void);
	void f448_reduce_default(void);
	void f448_reduce_default(void);
	void f448_reduce_default(void);
	void f448_reduce_default(void);
	void f448_reduce_default(void);
	void f441_reduce_125(void);
	void f448_reduce_default(void);
	void f448_reduce_default(void);
	void f448_reduce_default(void);
	void f442_reduce_129(void);
	void f443_reduce_130(void);
	void f444_reduce_131(void);
	void f445_reduce_132(void);
	void f448_reduce_default(void);
	void f448_reduce_default(void);
	void f448_reduce_default(void);
	void f448_reduce_default(void);
	void f448_reduce_default(void);
	void f446_reduce_138(void);
	void f448_reduce_default(void);
	void f448_reduce_default(void);
	void f447_reduce_141(void);
static data f315_yy_reduce_s09a0[] = {

	{ .ptr = (void*)f317_reduce_0 },

	{ .ptr = (void*)f318_reduce_1 },

	{ .ptr = (void*)f319_reduce_2 },

	{ .ptr = (void*)f320_reduce_3 },

	{ .ptr = (void*)f321_reduce_4 },

	{ .ptr = (void*)f322_reduce_5 },

	{ .ptr = (void*)f323_reduce_6 },

	{ .ptr = (void*)f324_reduce_7 },

	{ .ptr = (void*)f325_reduce_8 },

	{ .ptr = (void*)f326_reduce_9 },

	{ .ptr = (void*)f327_reduce_10 },

	{ .ptr = (void*)f328_reduce_11 },

	{ .ptr = (void*)f329_reduce_12 },

	{ .ptr = (void*)f330_reduce_13 },

	{ .ptr = (void*)f331_reduce_14 },

	{ .ptr = (void*)f332_reduce_15 },

	{ .ptr = (void*)f333_reduce_16 },

	{ .ptr = (void*)f334_reduce_17 },

	{ .ptr = (void*)f335_reduce_18 },

	{ .ptr = (void*)f336_reduce_19 },

	{ .ptr = (void*)f337_reduce_20 },

	{ .ptr = (void*)f338_reduce_21 },

	{ .ptr = (void*)f339_reduce_22 },

	{ .ptr = (void*)f340_reduce_23 },

	{ .ptr = (void*)f341_reduce_24 },

	{ .ptr = (void*)f342_reduce_25 },

	{ .ptr = (void*)f343_reduce_26 },

	{ .ptr = (void*)f344_reduce_27 },

	{ .ptr = (void*)f345_reduce_28 },

	{ .ptr = (void*)f346_reduce_29 },

	{ .ptr = (void*)f347_reduce_30 },

	{ .ptr = (void*)f348_reduce_31 },

	{ .ptr = (void*)f349_reduce_32 },

	{ .ptr = (void*)f350_reduce_33 },

	{ .ptr = (void*)f351_reduce_34 },

	{ .ptr = (void*)f352_reduce_35 },

	{ .ptr = (void*)f353_reduce_36 },

	{ .ptr = (void*)f354_reduce_37 },

	{ .ptr = (void*)f355_reduce_38 },

	{ .ptr = (void*)f356_reduce_39 },

	{ .ptr = (void*)f357_reduce_40 },

	{ .ptr = (void*)f358_reduce_41 },

	{ .ptr = (void*)f359_reduce_42 },

	{ .ptr = (void*)f360_reduce_43 },

	{ .ptr = (void*)f361_reduce_44 },

	{ .ptr = (void*)f362_reduce_45 },

	{ .ptr = (void*)f363_reduce_46 },

	{ .ptr = (void*)f364_reduce_47 },

	{ .ptr = (void*)f365_reduce_48 },

	{ .ptr = (void*)f366_reduce_49 },

	{ .ptr = (void*)f367_reduce_50 },

	{ .ptr = (void*)f368_reduce_51 },

	{ .ptr = (void*)f369_reduce_52 },

	{ .ptr = (void*)f370_reduce_53 },

	{ .ptr = (void*)f371_reduce_54 },

	{ .ptr = (void*)f372_reduce_55 },

	{ .ptr = (void*)f373_reduce_56 },

	{ .ptr = (void*)f375_reduce_57 },

	{ .ptr = (void*)f376_reduce_58 },

	{ .ptr = (void*)f377_reduce_59 },

	{ .ptr = (void*)f379_reduce_60 },

	{ .ptr = (void*)f380_reduce_61 },

	{ .ptr = (void*)f381_reduce_62 },

	{ .ptr = (void*)f382_reduce_63 },

	{ .ptr = (void*)f383_reduce_64 },

	{ .ptr = (void*)f384_reduce_65 },

	{ .ptr = (void*)f385_reduce_66 },

	{ .ptr = (void*)f386_reduce_67 },

	{ .ptr = (void*)f387_reduce_68 },

	{ .ptr = (void*)f388_reduce_69 },

	{ .ptr = (void*)f389_reduce_70 },

	{ .ptr = (void*)f390_reduce_71 },

	{ .ptr = (void*)f391_reduce_72 },

	{ .ptr = (void*)f392_reduce_73 },

	{ .ptr = (void*)f393_reduce_74 },

	{ .ptr = (void*)f394_reduce_75 },

	{ .ptr = (void*)f395_reduce_76 },

	{ .ptr = (void*)f396_reduce_77 },

	{ .ptr = (void*)f397_reduce_78 },

	{ .ptr = (void*)f398_reduce_79 },

	{ .ptr = (void*)f399_reduce_80 },

	{ .ptr = (void*)f400_reduce_81 },

	{ .ptr = (void*)f401_reduce_82 },

	{ .ptr = (void*)f402_reduce_83 },

	{ .ptr = (void*)f403_reduce_84 },

	{ .ptr = (void*)f404_reduce_85 },

	{ .ptr = (void*)f405_reduce_86 },

	{ .ptr = (void*)f406_reduce_87 },

	{ .ptr = (void*)f407_reduce_88 },

	{ .ptr = (void*)f408_reduce_89 },

	{ .ptr = (void*)f410_reduce_90 },

	{ .ptr = (void*)f411_reduce_91 },

	{ .ptr = (void*)f412_reduce_92 },

	{ .ptr = (void*)f413_reduce_93 },

	{ .ptr = (void*)f414_reduce_94 },

	{ .ptr = (void*)f415_reduce_95 },

	{ .ptr = (void*)f416_reduce_96 },

	{ .ptr = (void*)f417_reduce_97 },

	{ .ptr = (void*)f418_reduce_98 },

	{ .ptr = (void*)f419_reduce_99 },

	{ .ptr = (void*)f420_reduce_100 },

	{ .ptr = (void*)f421_reduce_101 },

	{ .ptr = (void*)f422_reduce_102 },

	{ .ptr = (void*)f423_reduce_103 },

	{ .ptr = (void*)f424_reduce_104 },

	{ .ptr = (void*)f425_reduce_105 },

	{ .ptr = (void*)f426_reduce_106 },

	{ .ptr = (void*)f427_reduce_107 },

	{ .ptr = (void*)f428_reduce_108 },

	{ .ptr = (void*)f429_reduce_109 },

	{ .ptr = (void*)f430_reduce_110 },

	{ .ptr = (void*)f431_reduce_111 },

	{ .ptr = (void*)f432_reduce_112 },

	{ .ptr = (void*)f433_reduce_113 },

	{ .ptr = (void*)f434_reduce_114 },

	{ .ptr = (void*)f435_reduce_115 },

	{ .ptr = (void*)f436_reduce_116 },

	{ .ptr = (void*)f437_reduce_117 },

	{ .ptr = (void*)f438_reduce_118 },

	{ .ptr = (void*)f439_reduce_119 },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f441_reduce_125 },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f442_reduce_129 },

	{ .ptr = (void*)f443_reduce_130 },

	{ .ptr = (void*)f444_reduce_131 },

	{ .ptr = (void*)f445_reduce_132 },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f446_reduce_138 },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f448_reduce_default },

	{ .ptr = (void*)f447_reduce_141 },

};
	void f314_CopyMinor(void);

// yy_reduce workspace at ws+3304 length ws+94
void f315_yy_reduce(void) {

	i8 v8919 = (i8)(intptr_t)((i1*)f2___main_s07fe);
	i8 v8920 = (i8)(intptr_t)(ws+3304);
	i2 v8921 = *(i2*)(intptr_t)v8920;
	i1 v8922 = v8921;
	i8 v8923 = v8922;
	i8 v8924 = (0U+v8919)+v8923;
	i1 v8925 = *(i1*)(intptr_t)v8924;
	i8 v8926 = (i8)(intptr_t)(ws+3310);
	*(i1*)(intptr_t)v8926 = v8925;

	i8 v8927 = (i8)(intptr_t)(ws+1584);
	i8 v8928 = *(i8*)(intptr_t)v8927;
	i8 v8929 = (i8)(intptr_t)(ws+3192);
	if (v8928==v8929) goto c01_0802; else goto c01_0803;

c01_0802:;

	i8 v8930 = (i8)(intptr_t)(f312_yy_stack_overflow);

	((void(*)(void))(intptr_t)v8930)();

c01_0803:;

c01_07ff:;

	i8 v8931 = (i8)(intptr_t)(ws+3320);
	i8 v8932 = (i8)(intptr_t)(ws+3384);
	*(i8*)(intptr_t)v8932 = v8931;

	i8 v8933 = (i8)(intptr_t)(ws+3310);
	i1 v8934 = *(i1*)(intptr_t)v8933;
	i8 v8935 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v8935 = v8934;

c01_0804:;

	i8 v8936 = (i8)(intptr_t)(ws+3392);
	i1 v8937 = *(i1*)(intptr_t)v8936;
	i1 v8938 = (i1)+0;
	if (v8937==v8938) goto c01_0809; else goto c01_0808;

c01_0808:;

	i8 v8939 = (i8)(intptr_t)(ws+1584);
	i8 v8940 = *(i8*)(intptr_t)v8939;
	i8 v8941 = (0U+v8940)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3400) = v8941;
	i8 v8942 = (i8)(intptr_t)(ws+3384);
	i8 v8943 = *(i8*)(intptr_t)v8942;
	*(i8*)(intptr_t)(ws+3408) = v8943;
	i8 v8944 = (i8)(intptr_t)(f314_CopyMinor);

	((void(*)(void))(intptr_t)v8944)();

	i8 v8945 = (i8)(intptr_t)(ws+1584);
	i8 v8946 = *(i8*)(intptr_t)v8945;
	i8 v8947 = (0U+v8946)+(i8)(-16);
	i8 v8948 = (i8)(intptr_t)(ws+1584);
	*(i8*)(intptr_t)v8948 = v8947;

	i8 v8949 = (i8)(intptr_t)(ws+3384);
	i8 v8950 = *(i8*)(intptr_t)v8949;
	i8 v8951 = (0U+v8950)+(i8)(+8);
	i8 v8952 = (i8)(intptr_t)(ws+3384);
	*(i8*)(intptr_t)v8952 = v8951;

	i8 v8953 = (i8)(intptr_t)(ws+3392);
	i1 v8954 = *(i1*)(intptr_t)v8953;
	i1 v8955 = (0U+v8954)+(i1)(-1);
	i8 v8956 = (i8)(intptr_t)(ws+3392);
	*(i1*)(intptr_t)v8956 = v8955;

	goto c01_0804;

c01_0809:;



































































































































	i8 v12656 = (i8)(intptr_t)((i1*)f315_yy_reduce_s09a0);
	i8 v12657 = (i8)(intptr_t)(ws+3304);
	i2 v12658 = *(i2*)(intptr_t)v12657;
	i1 v12659 = v12658;
	i8 v12660 = v12659;
	i1 v12661 = (i1)+3;
	i8 v12662 = ((i8)v12660)<<v12661;
	i8 v12663 = (0U+v12656)+v12662;
	i8 v12664 = *(i8*)(intptr_t)v12663;

	((void(*)(void))(intptr_t)v12664)();

	i8 v12665 = (i8)(intptr_t)(ws+3312);
	*(i8*)(intptr_t)(ws+3400) = v12665;
	i8 v12666 = (i8)(intptr_t)(ws+1584);
	i8 v12667 = *(i8*)(intptr_t)v12666;
	i8 v12668 = (0U+v12667)+(i8)(+24);
	*(i8*)(intptr_t)(ws+3408) = v12668;
	i8 v12669 = (i8)(intptr_t)(f314_CopyMinor);

	((void(*)(void))(intptr_t)v12669)();

	i8 v12670 = (i8)(intptr_t)((i1*)f2___main_s07fd);
	i8 v12671 = (i8)(intptr_t)(ws+3304);
	i2 v12672 = *(i2*)(intptr_t)v12671;
	i1 v12673 = v12672;
	i8 v12674 = v12673;
	i8 v12675 = (0U+v12670)+v12674;
	i1 v12676 = *(i1*)(intptr_t)v12675;
	i8 v12677 = (i8)(intptr_t)(ws+3393);
	*(i1*)(intptr_t)v12677 = v12676;

	i8 v12678 = (i8)(intptr_t)(ws+1584);
	i8 v12679 = *(i8*)(intptr_t)v12678;
	i2 v12680 = *(i2*)(intptr_t)v12679;
	i8 v12681 = (i8)(intptr_t)(ws+3394);
	*(i2*)(intptr_t)v12681 = v12680;

	i8 v12682 = (i8)(intptr_t)((i1*)f2___main_s07e5);
	i8 v12683 = (i8)(intptr_t)(ws+3394);
	i2 v12684 = *(i2*)(intptr_t)v12683;
	i1 v12685 = v12684;
	i8 v12686 = v12685;
	i1 v12687 = (i1)+1;
	i8 v12688 = ((i8)v12686)<<v12687;
	i8 v12689 = (0U+v12682)+v12688;
	i2 v12690 = *(i2*)(intptr_t)v12689;
	i8 v12691 = (i8)(intptr_t)(ws+3308);
	*(i2*)(intptr_t)v12691 = v12690;

	i2 v12692 = (i2)+113;
	i8 v12693 = (i8)(intptr_t)(ws+3394);
	i2 v12694 = *(i2*)(intptr_t)v12693;
	if (v12692<v12694) goto c01_09a5; else goto c01_09a4;

c01_09a4:;

	i8 v12695 = (i8)(intptr_t)((i1*)f2___main_s07e4);
	i8 v12696 = (i8)(intptr_t)(ws+3394);
	i2 v12697 = *(i2*)(intptr_t)v12696;
	i1 v12698 = v12697;
	i8 v12699 = v12698;
	i1 v12700 = (i1)+1;
	i8 v12701 = ((i8)v12699)<<v12700;
	i8 v12702 = (0U+v12695)+v12701;
	i2 v12703 = *(i2*)(intptr_t)v12702;
	i8 v12704 = (i8)(intptr_t)(ws+3393);
	i1 v12705 = *(i1*)(intptr_t)v12704;
	i2 v12706 = v12705;
	i2 v12707 = (0U+v12703)+v12706;
	i8 v12708 = (i8)(intptr_t)(ws+3396);
	*(i2*)(intptr_t)v12708 = v12707;

	i8 v12709 = (i8)(intptr_t)(ws+3396);
	i2 v12710 = *(i2*)(intptr_t)v12709;
	i2 v12711 = (i2)+0;
	if (v12710<v12711) goto c01_09ae; else goto c01_09b0;

c01_09b0:;

	i8 v12712 = (i8)(intptr_t)(ws+3396);
	i2 v12713 = *(i2*)(intptr_t)v12712;
	i2 v12714 = (i2)+903;
	if (v12713<v12714) goto c01_09af; else goto c01_09ae;

c01_09af:;

	i8 v12715 = (i8)(intptr_t)((i1*)f2___main_s07e2);
	i8 v12716 = (i8)(intptr_t)(ws+3396);
	i2 v12717 = *(i2*)(intptr_t)v12716;
	i8 v12718 = v12717;
	i8 v12719 = (0U+v12715)+v12718;
	i1 v12720 = *(i1*)(intptr_t)v12719;
	i8 v12721 = (i8)(intptr_t)(ws+3393);
	i1 v12722 = *(i1*)(intptr_t)v12721;
	if (v12720==v12722) goto c01_09ad; else goto c01_09ae;

c01_09ad:;

	i8 v12723 = (i8)(intptr_t)((i1*)f2___main_s07e1);
	i8 v12724 = (i8)(intptr_t)(ws+3396);
	i2 v12725 = *(i2*)(intptr_t)v12724;
	i8 v12726 = v12725;
	i1 v12727 = (i1)+1;
	i8 v12728 = ((i8)v12726)<<v12727;
	i8 v12729 = (0U+v12723)+v12728;
	i2 v12730 = *(i2*)(intptr_t)v12729;
	i8 v12731 = (i8)(intptr_t)(ws+3308);
	*(i2*)(intptr_t)v12731 = v12730;

c01_09ae:;

c01_09a6:;

c01_09a5:;

c01_09a1:;

	i8 v12732 = (i8)(intptr_t)(ws+1584);
	i8 v12733 = *(i8*)(intptr_t)v12732;
	i8 v12734 = (0U+v12733)+(i8)(+16);
	i8 v12735 = (i8)(intptr_t)(ws+1584);
	*(i8*)(intptr_t)v12735 = v12734;

	i8 v12736 = (i8)(intptr_t)(ws+3308);
	i2 v12737 = *(i2*)(intptr_t)v12736;
	i8 v12738 = (i8)(intptr_t)(ws+1584);
	i8 v12739 = *(i8*)(intptr_t)v12738;
	*(i2*)(intptr_t)v12739 = v12737;

	i8 v12740 = (i8)(intptr_t)(ws+3393);
	i1 v12741 = *(i1*)(intptr_t)v12740;
	i8 v12742 = (i8)(intptr_t)(ws+1584);
	i8 v12743 = *(i8*)(intptr_t)v12742;
	i8 v12744 = (0U+v12743)+(i8)(+2);
	*(i1*)(intptr_t)v12744 = v12741;

}
	void f311_yy_pop_all_parser_stack(void);

// yy_parse_failed workspace at ws+3304 length ws+0
void f449_yy_parse_failed(void) {

	i8 v12745 = (i8)(intptr_t)(f311_yy_pop_all_parser_stack);

	((void(*)(void))(intptr_t)v12745)();

}
	void f75_StartError(void);
const i1 c01_s01a9[] = { 0x75,0x6e,0x65,0x78,0x70,0x65,0x63,0x74,0x65,0x64,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f76_EndError(void);

// yy_syntax_error workspace at ws+3304 length ws+16
void f450_yy_syntax_error(void) {

	i8 v12746 = (i8)(intptr_t)(f75_StartError);

	((void(*)(void))(intptr_t)v12746)();

	i8 v12747 = (i8)(intptr_t)c01_s01a9;
	*(i8*)(intptr_t)(ws+3752) = v12747;
	i8 v12748 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12748)();

	i8 v12749 = (i8)(intptr_t)((i1*)f2___main_s07e6);
	i8 v12750 = (i8)(intptr_t)(ws+3304);
	i1 v12751 = *(i1*)(intptr_t)v12750;
	i8 v12752 = v12751;
	i1 v12753 = (i1)+3;
	i8 v12754 = ((i8)v12752)<<v12753;
	i8 v12755 = (0U+v12749)+v12754;
	i8 v12756 = *(i8*)(intptr_t)v12755;
	*(i8*)(intptr_t)(ws+3752) = v12756;
	i8 v12757 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12757)();

	i8 v12758 = (i8)(intptr_t)(f76_EndError);

	((void(*)(void))(intptr_t)v12758)();

}

// yy_accept workspace at ws+3304 length ws+0
void f451_yy_accept(void) {

}

// ParserInit workspace at ws+3280 length ws+0
void f452_ParserInit(void) {

	i1 v12759 = (i1)-1;
	i8 v12760 = (i8)(intptr_t)(ws+3208);
	*(i1*)(intptr_t)v12760 = v12759;

	i8 v12761 = (i8)(intptr_t)(ws+1592);
	i8 v12762 = (i8)(intptr_t)(ws+1584);
	*(i8*)(intptr_t)v12762 = v12761;

	i2 v12763 = (i2)+0;
	i8 v12764 = (i8)(intptr_t)(ws+1592);
	*(i2*)(intptr_t)v12764 = v12763;

	i1 v12765 = (i1)+0;
	i8 v12766 = (i8)(intptr_t)(ws+1594);
	*(i1*)(intptr_t)v12766 = v12765;

}
	void f310_yy_pop_parser_stack(void);

// ParserDeinit workspace at ws+3280 length ws+0
void f453_ParserDeinit(void) {

c01_09b1:;

	i8 v12767 = (i8)(intptr_t)(ws+1584);
	i8 v12768 = *(i8*)(intptr_t)v12767;
	i8 v12769 = (i8)(intptr_t)(ws+1592);
	if (v12768==v12769) goto c01_09b6; else goto c01_09b5;

c01_09b5:;

	i8 v12770 = (i8)(intptr_t)(f310_yy_pop_parser_stack);

	((void(*)(void))(intptr_t)v12770)();

	goto c01_09b1;

c01_09b6:;

}
	void f315_yy_reduce(void);
	void f312_yy_stack_overflow(void);
	void f314_CopyMinor(void);
	void f451_yy_accept(void);
	void f450_yy_syntax_error(void);
	void f308_yy_destructor(void);
	void f449_yy_parse_failed(void);

// ParserFeedToken workspace at ws+3280 length ws+22
void f454_ParserFeedToken(void) {

	i8 v12771 = (i8)(intptr_t)(ws+1584);
	i8 v12772 = *(i8*)(intptr_t)v12771;
	i2 v12773 = *(i2*)(intptr_t)v12772;
	i8 v12774 = (i8)(intptr_t)(ws+3296);
	*(i2*)(intptr_t)v12774 = v12773;

c01_09b7:;

	i2 v12775 = (i2)+221;
	i8 v12776 = (i8)(intptr_t)(ws+3296);
	i2 v12777 = *(i2*)(intptr_t)v12776;
	if (v12775<v12777) goto c01_09bd; else goto c01_09bc;

c01_09bc:;

	i8 v12778 = (i8)(intptr_t)((i1*)f2___main_s07e3);
	i8 v12779 = (i8)(intptr_t)(ws+3296);
	i2 v12780 = *(i2*)(intptr_t)v12779;
	i1 v12781 = v12780;
	i8 v12782 = v12781;
	i1 v12783 = (i1)+1;
	i8 v12784 = ((i8)v12782)<<v12783;
	i8 v12785 = (0U+v12778)+v12784;
	i2 v12786 = *(i2*)(intptr_t)v12785;
	i8 v12787 = (i8)(intptr_t)(ws+3280);
	i1 v12788 = *(i1*)(intptr_t)v12787;
	i2 v12789 = v12788;
	i2 v12790 = (0U+v12786)+v12789;
	i8 v12791 = (i8)(intptr_t)(ws+3298);
	*(i2*)(intptr_t)v12791 = v12790;

	i8 v12792 = (i8)(intptr_t)((i1*)f2___main_s07e2);
	i8 v12793 = (i8)(intptr_t)(ws+3298);
	i2 v12794 = *(i2*)(intptr_t)v12793;
	i8 v12795 = v12794;
	i8 v12796 = (0U+v12792)+v12795;
	i1 v12797 = *(i1*)(intptr_t)v12796;
	i8 v12798 = (i8)(intptr_t)(ws+3280);
	i1 v12799 = *(i1*)(intptr_t)v12798;
	if (v12797==v12799) goto c01_09c2; else goto c01_09c1;

c01_09c1:;

	i8 v12800 = (i8)(intptr_t)((i1*)f2___main_s07e5);
	i8 v12801 = (i8)(intptr_t)(ws+3296);
	i2 v12802 = *(i2*)(intptr_t)v12801;
	i1 v12803 = v12802;
	i8 v12804 = v12803;
	i1 v12805 = (i1)+1;
	i8 v12806 = ((i8)v12804)<<v12805;
	i8 v12807 = (0U+v12800)+v12806;
	i2 v12808 = *(i2*)(intptr_t)v12807;
	i8 v12809 = (i8)(intptr_t)(ws+3296);
	*(i2*)(intptr_t)v12809 = v12808;

	goto c01_09be;

c01_09c2:;

	i8 v12810 = (i8)(intptr_t)((i1*)f2___main_s07e1);
	i8 v12811 = (i8)(intptr_t)(ws+3298);
	i2 v12812 = *(i2*)(intptr_t)v12811;
	i8 v12813 = v12812;
	i1 v12814 = (i1)+1;
	i8 v12815 = ((i8)v12813)<<v12814;
	i8 v12816 = (0U+v12810)+v12815;
	i2 v12817 = *(i2*)(intptr_t)v12816;
	i8 v12818 = (i8)(intptr_t)(ws+3296);
	*(i2*)(intptr_t)v12818 = v12817;

c01_09be:;

c01_09bd:;

c01_09b9:;

	i8 v12819 = (i8)(intptr_t)(ws+3296);
	i2 v12820 = *(i2*)(intptr_t)v12819;
	i2 v12821 = (i2)+458;
	if (v12820<v12821) goto c01_09c7; else goto c01_09c6;

c01_09c6:;

	i8 v12822 = (i8)(intptr_t)(ws+3296);
	i2 v12823 = *(i2*)(intptr_t)v12822;
	i2 v12824 = (0U+v12823)+(i2)(-458);
	*(i2*)(intptr_t)(ws+3304) = v12824;
	i8 v12825 = (i8)(intptr_t)(ws+3280);
	i1 v12826 = *(i1*)(intptr_t)v12825;
	*(i1*)(intptr_t)(ws+3306) = v12826;
	i8 v12827 = (i8)(intptr_t)(f315_yy_reduce);

	((void(*)(void))(intptr_t)v12827)();

	i2 v12828 = *(i2*)(intptr_t)(ws+3308);
	i8 v12829 = (i8)(intptr_t)(ws+3300);
	*(i2*)(intptr_t)v12829 = v12828;

	i8 v12830 = (i8)(intptr_t)(ws+3300);
	i2 v12831 = *(i2*)(intptr_t)v12830;
	i8 v12832 = (i8)(intptr_t)(ws+3296);
	*(i2*)(intptr_t)v12832 = v12831;

	goto c01_09c3;

c01_09c7:;

	i2 v12833 = (i2)+454;
	i8 v12834 = (i8)(intptr_t)(ws+3296);
	i2 v12835 = *(i2*)(intptr_t)v12834;
	if (v12833<v12835) goto c01_09cb; else goto c01_09ca;

c01_09ca:;

	i8 v12836 = (i8)(intptr_t)(ws+1584);
	i8 v12837 = *(i8*)(intptr_t)v12836;
	i8 v12838 = (i8)(intptr_t)(ws+3192);
	if (v12837==v12838) goto c01_09cf; else goto c01_09d0;

c01_09cf:;

	i8 v12839 = (i8)(intptr_t)(f312_yy_stack_overflow);

	((void(*)(void))(intptr_t)v12839)();

	return;

c01_09d0:;

c01_09cc:;

	i8 v12840 = (i8)(intptr_t)(ws+1584);
	i8 v12841 = *(i8*)(intptr_t)v12840;
	i8 v12842 = (0U+v12841)+(i8)(+16);
	i8 v12843 = (i8)(intptr_t)(ws+1584);
	*(i8*)(intptr_t)v12843 = v12842;

	i2 v12844 = (i2)+221;
	i8 v12845 = (i8)(intptr_t)(ws+3296);
	i2 v12846 = *(i2*)(intptr_t)v12845;
	if (v12844<v12846) goto c01_09d4; else goto c01_09d5;

c01_09d4:;

	i8 v12847 = (i8)(intptr_t)(ws+3296);
	i2 v12848 = *(i2*)(intptr_t)v12847;
	i2 v12849 = (0U+v12848)+(i2)(+145);
	i8 v12850 = (i8)(intptr_t)(ws+3296);
	*(i2*)(intptr_t)v12850 = v12849;

c01_09d5:;

c01_09d1:;

	i8 v12851 = (i8)(intptr_t)(ws+3296);
	i2 v12852 = *(i2*)(intptr_t)v12851;
	i8 v12853 = (i8)(intptr_t)(ws+1584);
	i8 v12854 = *(i8*)(intptr_t)v12853;
	*(i2*)(intptr_t)v12854 = v12852;

	i8 v12855 = (i8)(intptr_t)(ws+3280);
	i1 v12856 = *(i1*)(intptr_t)v12855;
	i8 v12857 = (i8)(intptr_t)(ws+1584);
	i8 v12858 = *(i8*)(intptr_t)v12857;
	i8 v12859 = (0U+v12858)+(i8)(+2);
	*(i1*)(intptr_t)v12859 = v12856;

	i8 v12860 = (i8)(intptr_t)(ws+3288);
	i8 v12861 = *(i8*)(intptr_t)v12860;
	*(i8*)(intptr_t)(ws+3400) = v12861;
	i8 v12862 = (i8)(intptr_t)(ws+1584);
	i8 v12863 = *(i8*)(intptr_t)v12862;
	i8 v12864 = (0U+v12863)+(i8)(+8);
	*(i8*)(intptr_t)(ws+3408) = v12864;
	i8 v12865 = (i8)(intptr_t)(f314_CopyMinor);

	((void(*)(void))(intptr_t)v12865)();

	i8 v12866 = (i8)(intptr_t)(ws+3208);
	i1 v12867 = *(i1*)(intptr_t)v12866;
	i1 v12868 = (i1)+0;
	if ((s1)v12867<(s1)v12868) goto c01_09da; else goto c01_09d9;

c01_09d9:;

	i8 v12869 = (i8)(intptr_t)(ws+3208);
	i1 v12870 = *(i1*)(intptr_t)v12869;
	i1 v12871 = (0U+v12870)+(i1)(-1);
	i8 v12872 = (i8)(intptr_t)(ws+3208);
	*(i1*)(intptr_t)v12872 = v12871;

c01_09da:;

c01_09d6:;

	goto c01_09b8;

c01_09cb:;

	i8 v12873 = (i8)(intptr_t)(ws+3296);
	i2 v12874 = *(i2*)(intptr_t)v12873;
	i2 v12875 = (i2)+456;
	if (v12874==v12875) goto c01_09dd; else goto c01_09de;

c01_09dd:;

	i8 v12876 = (i8)(intptr_t)(ws+1584);
	i8 v12877 = *(i8*)(intptr_t)v12876;
	i8 v12878 = (0U+v12877)+(i8)(-16);
	i8 v12879 = (i8)(intptr_t)(ws+1584);
	*(i8*)(intptr_t)v12879 = v12878;

	i8 v12880 = (i8)(intptr_t)(f451_yy_accept);

	((void(*)(void))(intptr_t)v12880)();

	goto c01_09b8;

c01_09de:;

	i1 v12881 = (i1)+0;
	i8 v12882 = (i8)(intptr_t)(ws+3208);
	i1 v12883 = *(i1*)(intptr_t)v12882;
	if ((s1)v12881<(s1)v12883) goto c01_09e3; else goto c01_09e2;

c01_09e2:;

	i8 v12884 = (i8)(intptr_t)(ws+3280);
	i1 v12885 = *(i1*)(intptr_t)v12884;
	*(i1*)(intptr_t)(ws+3304) = v12885;
	i8 v12886 = (i8)(intptr_t)(ws+3288);
	i8 v12887 = *(i8*)(intptr_t)v12886;
	*(i8*)(intptr_t)(ws+3312) = v12887;
	i8 v12888 = (i8)(intptr_t)(f450_yy_syntax_error);

	((void(*)(void))(intptr_t)v12888)();

c01_09e3:;

c01_09df:;

	i1 v12889 = (i1)+3;
	i8 v12890 = (i8)(intptr_t)(ws+3208);
	*(i1*)(intptr_t)v12890 = v12889;

	i8 v12891 = (i8)(intptr_t)(ws+3280);
	i1 v12892 = *(i1*)(intptr_t)v12891;
	*(i1*)(intptr_t)(ws+3512) = v12892;
	i8 v12893 = (i8)(intptr_t)(ws+3288);
	i8 v12894 = *(i8*)(intptr_t)v12893;
	*(i8*)(intptr_t)(ws+3520) = v12894;
	i8 v12895 = (i8)(intptr_t)(f308_yy_destructor);

	((void(*)(void))(intptr_t)v12895)();

	i8 v12896 = (i8)(intptr_t)(ws+3280);
	i1 v12897 = *(i1*)(intptr_t)v12896;
	i1 v12898 = (i1)+0;
	if (v12897==v12898) goto c01_09e7; else goto c01_09e8;

c01_09e7:;

	i8 v12899 = (i8)(intptr_t)(f449_yy_parse_failed);

	((void(*)(void))(intptr_t)v12899)();

	i1 v12900 = (i1)-1;
	i8 v12901 = (i8)(intptr_t)(ws+3208);
	*(i1*)(intptr_t)v12901 = v12900;

c01_09e8:;

c01_09e4:;

	goto c01_09b8;

c01_09c3:;

	i8 v12902 = (i8)(intptr_t)(ws+1584);
	i8 v12903 = *(i8*)(intptr_t)v12902;
	i8 v12904 = (i8)(intptr_t)(ws+1592);
	if (v12903==v12904) goto c01_09ec; else goto c01_09ed;

c01_09ec:;

	goto c01_09b8;

c01_09ed:;

c01_09e9:;

	goto c01_09b7;

c01_09b8:;

}
	void f38_GetFreeMemory(void);
	void f16_print_i16(void);
const i1 c01_s01aa[] = { 0x6b,0x42,0x20,0x66,0x72,0x65,0x65,0x0a,0 };
	void f11_print(void);

// PrintFreeMemory workspace at ws+3280 length ws+8
void f455_PrintFreeMemory(void) {

	i8 v12905 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v12905)();

	i8 v12906 = *(i8*)(intptr_t)(ws+3288);
	i8 v12907 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12907 = v12906;

	i8 v12908 = (i8)(intptr_t)(ws+3280);
	i8 v12909 = *(i8*)(intptr_t)v12908;
	i1 v12910 = (i1)+10;
	i8 v12911 = ((i8)v12909)>>v12910;
	i2 v12912 = v12911;
	*(i2*)(intptr_t)(ws+3712) = v12912;
	i8 v12913 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v12913)();

	i8 v12914 = (i8)(intptr_t)c01_s01aa;
	*(i8*)(intptr_t)(ws+3752) = v12914;
	i8 v12915 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12915)();

}
const i1 c01_s01ab[] = { 0x73,0x79,0x6e,0x74,0x61,0x78,0x20,0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x63,0x6f,0x77,0x66,0x65,0x20,0x5b,0x2d,0x67,0x5d,0x20,0x5b,0x2d,0x49,0x70,0x61,0x74,0x68,0x5d,0x20,0x3c,0x69,0x6e,0x66,0x69,0x6c,0x65,0x3e,0x20,0x3c,0x6f,0x75,0x74,0x66,0x69,0x6c,0x65,0x3e,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// SyntaxError workspace at ws+3296 length ws+0
void f456_SyntaxError(void) {

	i8 v12916 = (i8)(intptr_t)c01_s01ab;
	*(i8*)(intptr_t)(ws+3752) = v12916;
	i8 v12917 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12917)();

	i8 v12918 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v12918)();

}
	void f23_ArgvInit(void);
	void f24_ArgvNext(void);
	void f78_LexerAddIncludePath(void);
	void f456_SyntaxError(void);
	void f456_SyntaxError(void);
	void f456_SyntaxError(void);

// ParseArguments workspace at ws+3280 length ws+16
void f457_ParseArguments(void) {

	i8 v12919 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v12919)();

c01_09ee:;

	i8 v12920 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v12920)();

	i8 v12921 = *(i8*)(intptr_t)(ws+3296);
	i8 v12922 = (i8)(intptr_t)(ws+3280);
	*(i8*)(intptr_t)v12922 = v12921;

	i8 v12923 = (i8)(intptr_t)(ws+3280);
	i8 v12924 = *(i8*)(intptr_t)v12923;
	i8 v12925 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v12925 = v12924;

	i8 v12926 = (i8)(intptr_t)(ws+3288);
	i8 v12927 = *(i8*)(intptr_t)v12926;
	i8 v12928 = (i8)+0;
	if (v12927==v12928) goto c01_09f3; else goto c01_09f4;

c01_09f3:;

	goto c01_09ef;

c01_09f4:;

c01_09f0:;

	i8 v12929 = (i8)(intptr_t)(ws+3288);
	i8 v12930 = *(i8*)(intptr_t)v12929;
	i1 v12931 = *(i1*)(intptr_t)v12930;
	i1 v12932 = (i1)+45;
	if (v12931==v12932) goto c01_09f8; else goto c01_09f9;

c01_09f8:;

	i8 v12933 = (i8)(intptr_t)(ws+3288);
	i8 v12934 = *(i8*)(intptr_t)v12933;
	i8 v12935 = (0U+v12934)+(i8)(+1);
	i8 v12936 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v12936 = v12935;

	i8 v12937 = (i8)(intptr_t)(ws+3288);
	i8 v12938 = *(i8*)(intptr_t)v12937;
	i1 v12939 = *(i1*)(intptr_t)v12938;
	i1 v12940 = (i1)+73;
	if (v12939==v12940) goto c01_09fd; else goto c01_09fe;

c01_09fd:;

	i8 v12941 = (i8)(intptr_t)(ws+3288);
	i8 v12942 = *(i8*)(intptr_t)v12941;
	i8 v12943 = (0U+v12942)+(i8)(+1);
	i8 v12944 = (i8)(intptr_t)(ws+3288);
	*(i8*)(intptr_t)v12944 = v12943;

	i8 v12945 = (i8)(intptr_t)(ws+3288);
	i8 v12946 = *(i8*)(intptr_t)v12945;
	*(i8*)(intptr_t)(ws+3296) = v12946;
	i8 v12947 = (i8)(intptr_t)(f78_LexerAddIncludePath);

	((void(*)(void))(intptr_t)v12947)();

	goto c01_09fa;

c01_09fe:;

	i8 v12948 = (i8)(intptr_t)(ws+3288);
	i8 v12949 = *(i8*)(intptr_t)v12948;
	i1 v12950 = *(i1*)(intptr_t)v12949;
	i1 v12951 = (i1)+103;
	if (v12950==v12951) goto c01_0a05; else goto c01_0a04;

c01_0a05:;

	i8 v12952 = (i8)(intptr_t)(ws+3288);
	i8 v12953 = *(i8*)(intptr_t)v12952;
	i8 v12954 = (0U+v12953)+(i8)(+1);
	i1 v12955 = *(i1*)(intptr_t)v12954;
	i1 v12956 = (i1)+0;
	if (v12955==v12956) goto c01_0a03; else goto c01_0a04;

c01_0a03:;

	i1 v12957 = (i1)+1;
	i8 v12958 = (i8)(intptr_t)(ws+48);
	*(i1*)(intptr_t)v12958 = v12957;

	goto c01_09fa;

c01_0a04:;

	i8 v12959 = (i8)(intptr_t)(f456_SyntaxError);

	((void(*)(void))(intptr_t)v12959)();

c01_09fa:;

	goto c01_09f5;

c01_09f9:;

	i8 v12960 = (i8)(intptr_t)(ws+32);
	i8 v12961 = *(i8*)(intptr_t)v12960;
	i8 v12962 = (i8)+0;
	if (v12961==v12962) goto c01_0a09; else goto c01_0a0a;

c01_0a09:;

	i8 v12963 = (i8)(intptr_t)(ws+3288);
	i8 v12964 = *(i8*)(intptr_t)v12963;
	i8 v12965 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v12965 = v12964;

	goto c01_0a06;

c01_0a0a:;

	i8 v12966 = (i8)(intptr_t)(ws+40);
	i8 v12967 = *(i8*)(intptr_t)v12966;
	i8 v12968 = (i8)+0;
	if (v12967==v12968) goto c01_0a0d; else goto c01_0a0e;

c01_0a0d:;

	i8 v12969 = (i8)(intptr_t)(ws+3288);
	i8 v12970 = *(i8*)(intptr_t)v12969;
	i8 v12971 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v12971 = v12970;

	goto c01_0a06;

c01_0a0e:;

	i8 v12972 = (i8)(intptr_t)(f456_SyntaxError);

	((void(*)(void))(intptr_t)v12972)();

c01_0a06:;

c01_09f5:;

	goto c01_09ee;

c01_09ef:;

	i8 v12973 = (i8)(intptr_t)(ws+32);
	i8 v12974 = *(i8*)(intptr_t)v12973;
	i8 v12975 = (i8)+0;
	if (v12974==v12975) goto c01_0a14; else goto c01_0a16;

c01_0a16:;

	i8 v12976 = (i8)(intptr_t)(ws+40);
	i8 v12977 = *(i8*)(intptr_t)v12976;
	i8 v12978 = (i8)+0;
	if (v12977==v12978) goto c01_0a14; else goto c01_0a15;

c01_0a14:;

	i8 v12979 = (i8)(intptr_t)(f456_SyntaxError);

	((void(*)(void))(intptr_t)v12979)();

c01_0a15:;

c01_0a0f:;

}
const i1 c01_s01ac[] = { 0x43,0x4f,0x57,0x46,0x45,0x3a,0x20,0 };
	void f11_print(void);
	void f455_PrintFreeMemory(void);
	void f457_ParseArguments(void);
const i1 c01_s01ad[] = { 0 };
	void f78_LexerAddIncludePath(void);
	void f82_LexerIncludeFile(void);
	void f272_CreateMainSubroutine(void);
	void f244_ArchInitTypes(void);
	void f200_EmitterOpenfile(void);
	void f202_EmitterDeclareSubroutine(void);
	void f106_MidStartfile(void);
	void f263_Generate(void);
	void f108_MidStartsub(void);
	void f263_Generate(void);
	void f452_ParserInit(void);
	void f83_LexerReadToken(void);
	void f73_InternalStrDup(void);
	void f73_InternalStrDup(void);
	void f454_ParserFeedToken(void);
	void f453_ParserDeinit(void);
	void f109_MidEndsub(void);
	void f263_Generate(void);
	void f273_ReportWorkspaces(void);
	void f107_MidEndfile(void);
	void f263_Generate(void);
	void f201_EmitterClosefile(void);
const i1 c01_s01ae[] = { 0x64,0x6f,0x6e,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f455_PrintFreeMemory(void);

// __main workspace at ws+0 length ws+3280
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

	i1 v1468 = (i1)+0;
	i8 v1469 = (i8)(intptr_t)(ws+48);
	*(i1*)(intptr_t)v1469 = v1468;

	i2 v1470 = (i2)+0;
	i8 v1471 = (i8)(intptr_t)(ws+50);
	*(i2*)(intptr_t)v1471 = v1470;

	i2 v1472 = (i2)+0;
	i8 v1473 = (i8)(intptr_t)(ws+52);
	*(i2*)(intptr_t)v1473 = v1472;

	i2 v1474 = (i2)+1;
	i8 v1475 = (i8)(intptr_t)(ws+64);
	*(i2*)(intptr_t)v1475 = v1474;

	i2 v1476 = (i2)+1;
	i8 v1477 = (i8)(intptr_t)(ws+66);
	*(i2*)(intptr_t)v1477 = v1476;

	i8 v1478 = (i8)+0;
	i8 v1479 = (i8)(intptr_t)(ws+104);
	*(i8*)(intptr_t)v1479 = v1478;

	i8 v1480 = (i8)(intptr_t)(ws+112);
	i8 v1481 = (i8)(intptr_t)(ws+240);
	*(i8*)(intptr_t)v1481 = v1480;




	i8 v1606 = (i8)+0;
	i8 v1607 = (i8)(intptr_t)(ws+248);
	*(i8*)(intptr_t)v1607 = v1606;



	i8 v1639 = (i8)+0;
	i8 v1640 = (i8)(intptr_t)(ws+256);
	*(i8*)(intptr_t)v1640 = v1639;




	i8 v1726 = (i8)+0;
	i8 v1727 = (i8)(intptr_t)(ws+264);
	*(i8*)(intptr_t)v1727 = v1726;

	i8 v1728 = (i8)+0;
	i8 v1729 = (i8)(intptr_t)(ws+272);
	*(i8*)(intptr_t)v1729 = v1728;

	i1 v1730 = (i1)+0;
	i8 v1731 = (i8)(intptr_t)(ws+280);
	*(i1*)(intptr_t)v1731 = v1730;

	i1 v1732 = (i1)+0;
	i8 v1733 = (i8)(intptr_t)(ws+409);
	*(i1*)(intptr_t)v1733 = v1732;








	i1 v1781 = (i1)+0;
	i8 v1782 = (i8)(intptr_t)(ws+942);
	*(i1*)(intptr_t)v1782 = v1781;









































































	i8 v3883 = (i8)+0;
	i8 v3884 = (i8)(intptr_t)(ws+944);
	*(i8*)(intptr_t)v3884 = v3883;





































































































	i1 v6667 = (i1)+0;
	i8 v6668 = (i8)(intptr_t)(ws+1552);
	*(i1*)(intptr_t)v6668 = v6667;







































































	i8 v12980 = (i8)(intptr_t)c01_s01ac;
	*(i8*)(intptr_t)(ws+3752) = v12980;
	i8 v12981 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v12981)();

	i8 v12982 = (i8)(intptr_t)(f455_PrintFreeMemory);

	((void(*)(void))(intptr_t)v12982)();

	i8 v12983 = (i8)(intptr_t)(f457_ParseArguments);

	((void(*)(void))(intptr_t)v12983)();

	i8 v12984 = (i8)(intptr_t)c01_s01ad;
	*(i8*)(intptr_t)(ws+3296) = v12984;
	i8 v12985 = (i8)(intptr_t)(f78_LexerAddIncludePath);

	((void(*)(void))(intptr_t)v12985)();

	i8 v12986 = (i8)(intptr_t)(ws+32);
	i8 v12987 = *(i8*)(intptr_t)v12986;
	*(i8*)(intptr_t)(ws+3304) = v12987;
	i8 v12988 = (i8)(intptr_t)(f82_LexerIncludeFile);

	((void(*)(void))(intptr_t)v12988)();

	i8 v12989 = (i8)(intptr_t)(f272_CreateMainSubroutine);

	((void(*)(void))(intptr_t)v12989)();

	i8 v12990 = (i8)(intptr_t)(f244_ArchInitTypes);

	((void(*)(void))(intptr_t)v12990)();

	i8 v12991 = (i8)(intptr_t)(ws+40);
	i8 v12992 = *(i8*)(intptr_t)v12991;
	*(i8*)(intptr_t)(ws+3280) = v12992;
	i8 v12993 = (i8)(intptr_t)(f200_EmitterOpenfile);

	((void(*)(void))(intptr_t)v12993)();

	i8 v12994 = (i8)(intptr_t)(ws+56);
	i8 v12995 = *(i8*)(intptr_t)v12994;
	*(i8*)(intptr_t)(ws+3432) = v12995;
	i8 v12996 = (i8)(intptr_t)(f202_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v12996)();

	i8 v12997 = (i8)(intptr_t)(f106_MidStartfile);

	((void(*)(void))(intptr_t)v12997)();

	i8 v12998 = *(i8*)(intptr_t)(ws+3280);
	i8 v12999 = (i8)(intptr_t)(ws+3216);
	*(i8*)(intptr_t)v12999 = v12998;

	i8 v13000 = (i8)(intptr_t)(ws+3216);
	i8 v13001 = *(i8*)(intptr_t)v13000;
	*(i8*)(intptr_t)(ws+3504) = v13001;
	i8 v13002 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v13002)();

	i8 v13003 = (i8)(intptr_t)(ws+56);
	i8 v13004 = *(i8*)(intptr_t)v13003;
	*(i8*)(intptr_t)(ws+3424) = v13004;
	i8 v13005 = (i8)(intptr_t)(f108_MidStartsub);

	((void(*)(void))(intptr_t)v13005)();

	i8 v13006 = *(i8*)(intptr_t)(ws+3432);
	i8 v13007 = (i8)(intptr_t)(ws+3224);
	*(i8*)(intptr_t)v13007 = v13006;

	i8 v13008 = (i8)(intptr_t)(ws+3224);
	i8 v13009 = *(i8*)(intptr_t)v13008;
	*(i8*)(intptr_t)(ws+3504) = v13009;
	i8 v13010 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v13010)();

	i8 v13011 = (i8)(intptr_t)(f452_ParserInit);

	((void(*)(void))(intptr_t)v13011)();

c01_0a17:;

	i8 v13012 = (i8)(intptr_t)(f83_LexerReadToken);

	((void(*)(void))(intptr_t)v13012)();

	i1 v13013 = *(i1*)(intptr_t)(ws+3280);
	i8 v13014 = (i8)(intptr_t)(ws+3232);
	*(i1*)(intptr_t)v13014 = v13013;

	i8 v13015 = (i8)(intptr_t)(ws+3232);
	i1 v13016 = *(i1*)(intptr_t)v13015;
	i8 v13017 = (i8)(intptr_t)(ws+3233);
	*(i1*)(intptr_t)v13017 = v13016;

	i8 v13018 = (i8)(intptr_t)(ws+3233);
	i1 v13019 = *(i1*)(intptr_t)v13018;

	if (v13019 != (i1)(+34)) goto c01_0a1a;

	i8 v13020 = (i8)(intptr_t)(ws+412);
	i4 v13021 = *(i4*)(intptr_t)v13020;
	i8 v13022 = (i8)(intptr_t)(ws+3240);
	*(i4*)(intptr_t)v13022 = v13021;

	goto c01_0a19;

c01_0a1a:;

	if (v13019 != (i1)(+33)) goto c01_0a1b;

	i8 v13023 = (i8)(intptr_t)(ws+281);
	*(i8*)(intptr_t)(ws+3480) = v13023;
	i8 v13024 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v13024)();

	i8 v13025 = *(i8*)(intptr_t)(ws+3488);
	i8 v13026 = (i8)(intptr_t)(ws+3248);
	*(i8*)(intptr_t)v13026 = v13025;

	i8 v13027 = (i8)(intptr_t)(ws+3248);
	i8 v13028 = *(i8*)(intptr_t)v13027;
	i8 v13029 = (i8)(intptr_t)(ws+3240);
	*(i8*)(intptr_t)v13029 = v13028;

	goto c01_0a19;

c01_0a1b:;

	if (v13019 != (i1)(+41)) goto c01_0a1c;

	i8 v13030 = (i8)(intptr_t)(ws+281);
	*(i8*)(intptr_t)(ws+3480) = v13030;
	i8 v13031 = (i8)(intptr_t)(f73_InternalStrDup);

	((void(*)(void))(intptr_t)v13031)();

	i8 v13032 = *(i8*)(intptr_t)(ws+3488);
	i8 v13033 = (i8)(intptr_t)(ws+3256);
	*(i8*)(intptr_t)v13033 = v13032;

	i8 v13034 = (i8)(intptr_t)(ws+3256);
	i8 v13035 = *(i8*)(intptr_t)v13034;
	i8 v13036 = (i8)(intptr_t)(ws+3240);
	*(i8*)(intptr_t)v13036 = v13035;

	goto c01_0a19;

c01_0a1c:;

	i4 v13037 = (i4)+0;
	i8 v13038 = (i8)(intptr_t)(ws+3240);
	*(i4*)(intptr_t)v13038 = v13037;

c01_0a19:;


	i8 v13039 = (i8)(intptr_t)(ws+3233);
	i1 v13040 = *(i1*)(intptr_t)v13039;
	*(i1*)(intptr_t)(ws+3280) = v13040;
	i8 v13041 = (i8)(intptr_t)(ws+3240);
	*(i8*)(intptr_t)(ws+3288) = v13041;
	i8 v13042 = (i8)(intptr_t)(f454_ParserFeedToken);

	((void(*)(void))(intptr_t)v13042)();

	i8 v13043 = (i8)(intptr_t)(ws+3233);
	i1 v13044 = *(i1*)(intptr_t)v13043;
	i1 v13045 = (i1)+0;
	if (v13044==v13045) goto c01_0a20; else goto c01_0a21;

c01_0a20:;

	goto c01_0a18;

c01_0a21:;

c01_0a1d:;

	goto c01_0a17;

c01_0a18:;

	i8 v13046 = (i8)(intptr_t)(f453_ParserDeinit);

	((void(*)(void))(intptr_t)v13046)();

	i8 v13047 = (i8)(intptr_t)(ws+56);
	i8 v13048 = *(i8*)(intptr_t)v13047;
	*(i8*)(intptr_t)(ws+3424) = v13048;
	i8 v13049 = (i8)(intptr_t)(f109_MidEndsub);

	((void(*)(void))(intptr_t)v13049)();

	i8 v13050 = *(i8*)(intptr_t)(ws+3432);
	i8 v13051 = (i8)(intptr_t)(ws+3264);
	*(i8*)(intptr_t)v13051 = v13050;

	i8 v13052 = (i8)(intptr_t)(ws+3264);
	i8 v13053 = *(i8*)(intptr_t)v13052;
	*(i8*)(intptr_t)(ws+3504) = v13053;
	i8 v13054 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v13054)();

	i8 v13055 = (i8)(intptr_t)(ws+56);
	i8 v13056 = *(i8*)(intptr_t)v13055;
	*(i8*)(intptr_t)(ws+3424) = v13056;
	i8 v13057 = (i8)(intptr_t)(f273_ReportWorkspaces);

	((void(*)(void))(intptr_t)v13057)();

	i8 v13058 = (i8)(intptr_t)(f107_MidEndfile);

	((void(*)(void))(intptr_t)v13058)();

	i8 v13059 = *(i8*)(intptr_t)(ws+3280);
	i8 v13060 = (i8)(intptr_t)(ws+3272);
	*(i8*)(intptr_t)v13060 = v13059;

	i8 v13061 = (i8)(intptr_t)(ws+3272);
	i8 v13062 = *(i8*)(intptr_t)v13061;
	*(i8*)(intptr_t)(ws+3504) = v13062;
	i8 v13063 = (i8)(intptr_t)(f263_Generate);

	((void(*)(void))(intptr_t)v13063)();

	i8 v13064 = (i8)(intptr_t)(f201_EmitterClosefile);

	((void(*)(void))(intptr_t)v13064)();

	i8 v13065 = (i8)(intptr_t)c01_s01ae;
	*(i8*)(intptr_t)(ws+3752) = v13065;
	i8 v13066 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v13066)();

	i8 v13067 = (i8)(intptr_t)(f455_PrintFreeMemory);

	((void(*)(void))(intptr_t)v13067)();

}
void cmain(void) {
	f2___main();
}
