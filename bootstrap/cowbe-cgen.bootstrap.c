#include "cowgol.h"
static i8 workspace[0x022e];
#define ws ((i1*)workspace)

// AlignUp workspace at ws+4376 length ws+16
void f3_AlignUp(void) {

	i8 v1 = (i8)(intptr_t)(ws+4376);
	i8 v2 = *(i8*)(intptr_t)v1;
	i8 v3 = (0U+v2)+(i8)(+7);
	i8 v4 = (0U+v3)&(i8)(-8);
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

	i8 v18 = (i8)(intptr_t)(ws+4296);
	i8 v19 = *(i8*)(intptr_t)v18;
	i1 v20 = *(i1*)(intptr_t)v19;
	i8 v21 = (i8)(intptr_t)(ws+4304);
	*(i1*)(intptr_t)v21 = v20;

	i8 v22 = (i8)(intptr_t)(ws+4304);
	i1 v23 = *(i1*)(intptr_t)v22;
	i1 v24 = (i1)+0;
	if (v23==v24) goto c01_0006; else goto c01_0007;

c01_0006:;

	return;

c01_0007:;

c01_0003:;

	i8 v25 = (i8)(intptr_t)(ws+4304);
	i1 v26 = *(i1*)(intptr_t)v25;
	*(i1*)(intptr_t)(ws+4312) = v26;
	i8 v27 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v27)();

	i8 v28 = (i8)(intptr_t)(ws+4296);
	i8 v29 = *(i8*)(intptr_t)v28;
	i8 v30 = (0U+v29)+(i8)(+1);
	i8 v31 = (i8)(intptr_t)(ws+4296);
	*(i8*)(intptr_t)v31 = v30;

	goto c01_0001;

c01_0002:;

}
	void f8_print_char(void);

// print_nl workspace at ws+4296 length ws+0
void f12_print_nl(void) {

	i1 v32 = (i1)+10;
	*(i1*)(intptr_t)(ws+4312) = v32;
	i8 v33 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v33)();

}

// UIToA workspace at ws+4336 length ws+49
void f13_UIToA(void) {

	i8 v34 = (i8)(intptr_t)(ws+4344);
	i8 v35 = *(i8*)(intptr_t)v34;
	i8 v36 = (i8)(intptr_t)(ws+4352);
	*(i8*)(intptr_t)v36 = v35;

c01_0008:;

	i8 v37 = (i8)(intptr_t)(ws+4336);
	i4 v38 = *(i4*)(intptr_t)v37;
	i8 v39 = (i8)(intptr_t)(ws+4340);
	i1 v40 = *(i1*)(intptr_t)v39;
	i4 v41 = v40;
	i4 v42 = (0U+v38)%v41;
	i1 v43 = v42;
	i8 v44 = (i8)(intptr_t)(ws+4360);
	*(i1*)(intptr_t)v44 = v43;

	i8 v45 = (i8)(intptr_t)(ws+4336);
	i4 v46 = *(i4*)(intptr_t)v45;
	i8 v47 = (i8)(intptr_t)(ws+4340);
	i1 v48 = *(i1*)(intptr_t)v47;
	i4 v49 = v48;
	i4 v50 = (0U+v46)/v49;
	i8 v51 = (i8)(intptr_t)(ws+4336);
	*(i4*)(intptr_t)v51 = v50;

	i8 v52 = (i8)(intptr_t)(ws+4360);
	i1 v53 = *(i1*)(intptr_t)v52;
	i1 v54 = (i1)+10;
	if (v53<v54) goto c01_000d; else goto c01_000e;

c01_000d:;

	i8 v55 = (i8)(intptr_t)(ws+4360);
	i1 v56 = *(i1*)(intptr_t)v55;
	i1 v57 = (0U+v56)+(i1)(+48);
	i8 v58 = (i8)(intptr_t)(ws+4352);
	i8 v59 = *(i8*)(intptr_t)v58;
	*(i1*)(intptr_t)v59 = v57;

	goto c01_000a;

c01_000e:;

	i8 v60 = (i8)(intptr_t)(ws+4360);
	i1 v61 = *(i1*)(intptr_t)v60;
	i1 v62 = (0U+v61)+(i1)(+87);
	i8 v63 = (i8)(intptr_t)(ws+4352);
	i8 v64 = *(i8*)(intptr_t)v63;
	*(i1*)(intptr_t)v64 = v62;

c01_000a:;

	i8 v65 = (i8)(intptr_t)(ws+4352);
	i8 v66 = *(i8*)(intptr_t)v65;
	i8 v67 = (0U+v66)+(i8)(+1);
	i8 v68 = (i8)(intptr_t)(ws+4352);
	*(i8*)(intptr_t)v68 = v67;

	i8 v69 = (i8)(intptr_t)(ws+4336);
	i4 v70 = *(i4*)(intptr_t)v69;
	i4 v71 = (i4)+0;
	if (v70==v71) goto c01_0012; else goto c01_0013;

c01_0012:;

	goto c01_0009;

c01_0013:;

c01_000f:;

	goto c01_0008;

c01_0009:;

	i8 v72 = (i8)(intptr_t)(ws+4344);
	i8 v73 = *(i8*)(intptr_t)v72;
	i8 v74 = (i8)(intptr_t)(ws+4368);
	*(i8*)(intptr_t)v74 = v73;

	i8 v75 = (i8)(intptr_t)(ws+4352);
	i8 v76 = *(i8*)(intptr_t)v75;
	i8 v77 = (0U+v76)+(i8)(-1);
	i8 v78 = (i8)(intptr_t)(ws+4376);
	*(i8*)(intptr_t)v78 = v77;

c01_0014:;

	i8 v79 = (i8)(intptr_t)(ws+4368);
	i8 v80 = *(i8*)(intptr_t)v79;
	i8 v81 = (i8)(intptr_t)(ws+4376);
	i8 v82 = *(i8*)(intptr_t)v81;
	if (v80<v82) goto c01_0018; else goto c01_0019;

c01_0018:;

	i8 v83 = (i8)(intptr_t)(ws+4368);
	i8 v84 = *(i8*)(intptr_t)v83;
	i1 v85 = *(i1*)(intptr_t)v84;
	i8 v86 = (i8)(intptr_t)(ws+4384);
	*(i1*)(intptr_t)v86 = v85;

	i8 v87 = (i8)(intptr_t)(ws+4376);
	i8 v88 = *(i8*)(intptr_t)v87;
	i1 v89 = *(i1*)(intptr_t)v88;
	i8 v90 = (i8)(intptr_t)(ws+4368);
	i8 v91 = *(i8*)(intptr_t)v90;
	*(i1*)(intptr_t)v91 = v89;

	i8 v92 = (i8)(intptr_t)(ws+4384);
	i1 v93 = *(i1*)(intptr_t)v92;
	i8 v94 = (i8)(intptr_t)(ws+4376);
	i8 v95 = *(i8*)(intptr_t)v94;
	*(i1*)(intptr_t)v95 = v93;

	i8 v96 = (i8)(intptr_t)(ws+4368);
	i8 v97 = *(i8*)(intptr_t)v96;
	i8 v98 = (0U+v97)+(i8)(+1);
	i8 v99 = (i8)(intptr_t)(ws+4368);
	*(i8*)(intptr_t)v99 = v98;

	i8 v100 = (i8)(intptr_t)(ws+4376);
	i8 v101 = *(i8*)(intptr_t)v100;
	i8 v102 = (0U+v101)+(i8)(-1);
	i8 v103 = (i8)(intptr_t)(ws+4376);
	*(i8*)(intptr_t)v103 = v102;

	goto c01_0014;

c01_0019:;

	i1 v104 = (i1)+0;
	i8 v105 = (i8)(intptr_t)(ws+4352);
	i8 v106 = *(i8*)(intptr_t)v105;
	*(i1*)(intptr_t)v106 = v104;

}
	void f13_UIToA(void);
	void f11_print(void);

// print_i32 workspace at ws+4248 length ws+32
void f15_print_i32(void) {

	i8 v133 = (i8)(intptr_t)(ws+4248);
	i4 v134 = *(i4*)(intptr_t)v133;
	*(i4*)(intptr_t)(ws+4336) = v134;
	i1 v135 = (i1)+10;
	*(i1*)(intptr_t)(ws+4340) = v135;
	i8 v136 = (i8)(intptr_t)(ws+4252);
	*(i8*)(intptr_t)(ws+4344) = v136;
	i8 v137 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v137)();

	i8 v138 = *(i8*)(intptr_t)(ws+4352);
	i8 v139 = (i8)(intptr_t)(ws+4264);
	*(i8*)(intptr_t)v139 = v138;

	i8 v140 = (i8)(intptr_t)(ws+4264);
	i8 v141 = *(i8*)(intptr_t)v140;
	i8 v142 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v142 = v141;

	i8 v143 = (i8)(intptr_t)(ws+4252);
	*(i8*)(intptr_t)(ws+4296) = v143;
	i8 v144 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v144)();

}
	void f15_print_i32(void);

// print_i16 workspace at ws+4000 length ws+2
void f16_print_i16(void) {

	i8 v145 = (i8)(intptr_t)(ws+4000);
	i2 v146 = *(i2*)(intptr_t)v145;
	i4 v147 = v146;
	*(i4*)(intptr_t)(ws+4248) = v147;
	i8 v148 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v148)();

}
	void f15_print_i32(void);

// print_i8 workspace at ws+4240 length ws+1
void f17_print_i8(void) {

	i8 v149 = (i8)(intptr_t)(ws+4240);
	i1 v150 = *(i1*)(intptr_t)v149;
	i4 v151 = v150;
	*(i4*)(intptr_t)(ws+4248) = v151;
	i8 v152 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v152)();

}
	void f8_print_char(void);

// print_hex_i8 workspace at ws+4304 length ws+3
void f18_print_hex_i8(void) {

	i1 v153 = (i1)+2;
	i8 v154 = (i8)(intptr_t)(ws+4305);
	*(i1*)(intptr_t)v154 = v153;

c01_001f:;

	i8 v155 = (i8)(intptr_t)(ws+4304);
	i1 v156 = *(i1*)(intptr_t)v155;
	i1 v157 = (i1)+4;
	i1 v158 = ((i1)v156)>>v157;
	i8 v159 = (i8)(intptr_t)(ws+4306);
	*(i1*)(intptr_t)v159 = v158;

	i8 v160 = (i8)(intptr_t)(ws+4306);
	i1 v161 = *(i1*)(intptr_t)v160;
	i1 v162 = (i1)+10;
	if (v161<v162) goto c01_0024; else goto c01_0025;

c01_0024:;

	i8 v163 = (i8)(intptr_t)(ws+4306);
	i1 v164 = *(i1*)(intptr_t)v163;
	i1 v165 = (0U+v164)+(i1)(+48);
	i8 v166 = (i8)(intptr_t)(ws+4306);
	*(i1*)(intptr_t)v166 = v165;

	goto c01_0021;

c01_0025:;

	i8 v167 = (i8)(intptr_t)(ws+4306);
	i1 v168 = *(i1*)(intptr_t)v167;
	i1 v169 = (0U+v168)+(i1)(+87);
	i8 v170 = (i8)(intptr_t)(ws+4306);
	*(i1*)(intptr_t)v170 = v169;

c01_0021:;

	i8 v171 = (i8)(intptr_t)(ws+4306);
	i1 v172 = *(i1*)(intptr_t)v171;
	*(i1*)(intptr_t)(ws+4312) = v172;
	i8 v173 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v173)();

	i8 v174 = (i8)(intptr_t)(ws+4304);
	i1 v175 = *(i1*)(intptr_t)v174;
	i1 v176 = (i1)+4;
	i1 v177 = ((i1)v175)<<v176;
	i8 v178 = (i8)(intptr_t)(ws+4304);
	*(i1*)(intptr_t)v178 = v177;

	i8 v179 = (i8)(intptr_t)(ws+4305);
	i1 v180 = *(i1*)(intptr_t)v179;
	i1 v181 = (0U+v180)+(i1)(-1);
	i8 v182 = (i8)(intptr_t)(ws+4305);
	*(i1*)(intptr_t)v182 = v181;

	i8 v183 = (i8)(intptr_t)(ws+4305);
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
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);

// print_hex_i16 workspace at ws+4296 length ws+2
void f19_print_hex_i16(void) {

	i8 v186 = (i8)(intptr_t)(ws+4296);
	i2 v187 = *(i2*)(intptr_t)v186;
	i1 v188 = (i1)+8;
	i2 v189 = ((i2)v187)>>v188;
	i1 v190 = v189;
	*(i1*)(intptr_t)(ws+4304) = v190;
	i8 v191 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v191)();

	i8 v192 = (i8)(intptr_t)(ws+4296);
	i2 v193 = *(i2*)(intptr_t)v192;
	i1 v194 = v193;
	*(i1*)(intptr_t)(ws+4304) = v194;
	i8 v195 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v195)();

}
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);

// print_hex_i32 workspace at ws+4296 length ws+4
void f20_print_hex_i32(void) {

	i8 v196 = (i8)(intptr_t)(ws+4296);
	i4 v197 = *(i4*)(intptr_t)v196;
	i1 v198 = (i1)+24;
	i4 v199 = ((i4)v197)>>v198;
	i1 v200 = v199;
	*(i1*)(intptr_t)(ws+4304) = v200;
	i8 v201 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v201)();

	i8 v202 = (i8)(intptr_t)(ws+4296);
	i4 v203 = *(i4*)(intptr_t)v202;
	i1 v204 = (i1)+16;
	i4 v205 = ((i4)v203)>>v204;
	i1 v206 = v205;
	*(i1*)(intptr_t)(ws+4304) = v206;
	i8 v207 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v207)();

	i8 v208 = (i8)(intptr_t)(ws+4296);
	i4 v209 = *(i4*)(intptr_t)v208;
	i1 v210 = (i1)+8;
	i4 v211 = ((i4)v209)>>v210;
	i1 v212 = v211;
	*(i1*)(intptr_t)(ws+4304) = v212;
	i8 v213 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v213)();

	i8 v214 = (i8)(intptr_t)(ws+4296);
	i4 v215 = *(i4*)(intptr_t)v214;
	i1 v216 = v215;
	*(i1*)(intptr_t)(ws+4304) = v216;
	i8 v217 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v217)();

}
	void f6_MemSet(void);

// MemZero workspace at ws+4184 length ws+16
void f22_MemZero(void) {

	i8 v319 = (i8)(intptr_t)(ws+4184);
	i8 v320 = *(i8*)(intptr_t)v319;
	*(i8*)(intptr_t)(ws+4376) = v320;
	i1 v321 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v321;
	i8 v322 = (i8)(intptr_t)(ws+4192);
	i8 v323 = *(i8*)(intptr_t)v322;
	*(i8*)(intptr_t)(ws+4392) = v323;
	i8 v324 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v324)();

}

// ArgvInit workspace at ws+4016 length ws+0
void f23_ArgvInit(void) {


	
*(i8*)(intptr_t)(ws+16) 
 = (i8)(intptr_t)global_argv; 



	i8 v325 = (i8)(intptr_t)(ws+16);
	i8 v326 = *(i8*)(intptr_t)v325;
	i8 v327 = (0U+v326)+(i8)(+8);
	i8 v328 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v328 = v327;

}

// ArgvNext workspace at ws+4016 length ws+8
void f24_ArgvNext(void) {

	i8 v329 = (i8)(intptr_t)(ws+16);
	i8 v330 = *(i8*)(intptr_t)v329;
	i8 v331 = (i8)+0;
	if (v330==v331) goto c01_0052; else goto c01_0053;

c01_0052:;

	i8 v332 = (i8)+0;
	i8 v333 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v333 = v332;

	return;

c01_0053:;

c01_004f:;

	i8 v334 = (i8)(intptr_t)(ws+16);
	i8 v335 = *(i8*)(intptr_t)v334;
	i8 v336 = *(i8*)(intptr_t)v335;
	i8 v337 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v337 = v336;

	i8 v338 = (i8)(intptr_t)(ws+4016);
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

// StrLen workspace at ws+4072 length ws+25
void f29_StrLen(void) {

	i8 v445 = (i8)(intptr_t)(ws+4072);
	i8 v446 = *(i8*)(intptr_t)v445;
	i8 v447 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v447 = v446;

c01_007f:;

	i8 v448 = (i8)(intptr_t)(ws+4088);
	i8 v449 = *(i8*)(intptr_t)v448;
	i1 v450 = *(i1*)(intptr_t)v449;
	i8 v451 = (i8)(intptr_t)(ws+4096);
	*(i1*)(intptr_t)v451 = v450;

	i8 v452 = (i8)(intptr_t)(ws+4096);
	i1 v453 = *(i1*)(intptr_t)v452;
	i1 v454 = (i1)+0;
	if (v453==v454) goto c01_0084; else goto c01_0085;

c01_0084:;

	goto c01_0080;

c01_0085:;

c01_0081:;

	i8 v455 = (i8)(intptr_t)(ws+4088);
	i8 v456 = *(i8*)(intptr_t)v455;
	i8 v457 = (0U+v456)+(i8)(+1);
	i8 v458 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v458 = v457;

	goto c01_007f;

c01_0080:;

	i8 v459 = (i8)(intptr_t)(ws+4088);
	i8 v460 = *(i8*)(intptr_t)v459;
	i8 v461 = (i8)(intptr_t)(ws+4072);
	i8 v462 = *(i8*)(intptr_t)v461;
	i8 v463 = (0U+v460)-v462;
	i8 v464 = (i8)(intptr_t)(ws+4080);
	*(i8*)(intptr_t)v464 = v463;

}

// MemCopy workspace at ws+4272 length ws+24
void f31_MemCopy(void) {

c01_008d:;

	i8 v484 = (i8)(intptr_t)(ws+4280);
	i8 v485 = *(i8*)(intptr_t)v484;
	i8 v486 = (i8)+0;
	if (v485==v486) goto c01_0092; else goto c01_0091;

c01_0091:;

	i8 v487 = (i8)(intptr_t)(ws+4272);
	i8 v488 = *(i8*)(intptr_t)v487;
	i1 v489 = *(i1*)(intptr_t)v488;
	i8 v490 = (i8)(intptr_t)(ws+4288);
	i8 v491 = *(i8*)(intptr_t)v490;
	*(i1*)(intptr_t)v491 = v489;

	i8 v492 = (i8)(intptr_t)(ws+4288);
	i8 v493 = *(i8*)(intptr_t)v492;
	i8 v494 = (0U+v493)+(i8)(+1);
	i8 v495 = (i8)(intptr_t)(ws+4288);
	*(i8*)(intptr_t)v495 = v494;

	i8 v496 = (i8)(intptr_t)(ws+4272);
	i8 v497 = *(i8*)(intptr_t)v496;
	i8 v498 = (0U+v497)+(i8)(+1);
	i8 v499 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v499 = v498;

	i8 v500 = (i8)(intptr_t)(ws+4280);
	i8 v501 = *(i8*)(intptr_t)v500;
	i8 v502 = (0U+v501)+(i8)(-1);
	i8 v503 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v503 = v502;

	goto c01_008d;

c01_0092:;

}
	void f3_AlignUp(void);
	void f6_MemSet(void);

// RawAlloc workspace at ws+4280 length ws+96
void f34_RawAlloc(void) {

	i8 v622 = (i8)(intptr_t)(ws+4280);
	i8 v623 = *(i8*)(intptr_t)v622;
	i8 v624 = (0U+v623)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4376) = v624;
	i8 v625 = (i8)(intptr_t)(f3_AlignUp);

	((void(*)(void))(intptr_t)v625)();

	i8 v626 = *(i8*)(intptr_t)(ws+4384);
	i8 v627 = (i8)(intptr_t)(ws+4296);
	*(i8*)(intptr_t)v627 = v626;

	i8 v628 = (i8)(intptr_t)(ws+4296);
	i8 v629 = *(i8*)(intptr_t)v628;
	i8 v630 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v630 = v629;

	i8 v631 = (i8)(intptr_t)(ws+4304);
	i8 v632 = *(i8*)(intptr_t)v631;
	i8 v633 = (i8)+16;
	if (v632<v633) goto c01_00ac; else goto c01_00ad;

c01_00ac:;

	i8 v634 = (i8)+16;
	i8 v635 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v635 = v634;

c01_00ad:;

c01_00a9:;

	i8 v636 = (i8)(intptr_t)(ws+4304);
	i8 v637 = *(i8*)(intptr_t)v636;
	i8 v638 = (0U+v637)+(i8)(+7);
	i8 v639 = (0U+v638)&(i8)(-8);
	i8 v640 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v640 = v639;

	i8 v641 = (i8)(intptr_t)(ws+24);
	i8 v642 = *(i8*)(intptr_t)v641;
	i8 v643 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v643 = v642;

	i8 v644 = (i8)+0;
	i8 v645 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v645 = v644;

	i8 v646 = (i8)+0;
	i8 v647 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v647 = v646;

	i8 v648 = (i8)+0;
	i8 v649 = (i8)(intptr_t)(ws+4336);
	*(i8*)(intptr_t)v649 = v648;

	i8 v650 = (i8)-1;
	i8 v651 = (i8)(intptr_t)(ws+4344);
	*(i8*)(intptr_t)v651 = v650;

c01_00ae:;

	i8 v652 = (i8)(intptr_t)(ws+4312);
	i8 v653 = *(i8*)(intptr_t)v652;
	i8 v654 = (i8)+0;
	if (v653==v654) goto c01_00b3; else goto c01_00b2;

c01_00b2:;

	i8 v655 = (i8)(intptr_t)(ws+4312);
	i8 v656 = *(i8*)(intptr_t)v655;
	i8 v657 = (0U+v656)+(i8)(+8);
	i8 v658 = *(i8*)(intptr_t)v657;
	i8 v659 = (i8)(intptr_t)(ws+4352);
	*(i8*)(intptr_t)v659 = v658;

	i8 v660 = (i8)(intptr_t)(ws+4352);
	i8 v661 = *(i8*)(intptr_t)v660;
	i8 v662 = (i8)(intptr_t)(ws+4304);
	i8 v663 = *(i8*)(intptr_t)v662;
	if (v661<v663) goto c01_00ba; else goto c01_00bb;

c01_00bb:;

	i8 v664 = (i8)(intptr_t)(ws+4352);
	i8 v665 = *(i8*)(intptr_t)v664;
	i8 v666 = (i8)(intptr_t)(ws+4344);
	i8 v667 = *(i8*)(intptr_t)v666;
	if (v665<v667) goto c01_00b9; else goto c01_00ba;

c01_00b9:;

	i8 v668 = (i8)(intptr_t)(ws+4312);
	i8 v669 = *(i8*)(intptr_t)v668;
	i8 v670 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v670 = v669;

	i8 v671 = (i8)(intptr_t)(ws+4352);
	i8 v672 = *(i8*)(intptr_t)v671;
	i8 v673 = (i8)(intptr_t)(ws+4344);
	*(i8*)(intptr_t)v673 = v672;

	i8 v674 = (i8)(intptr_t)(ws+4320);
	i8 v675 = *(i8*)(intptr_t)v674;
	i8 v676 = (i8)(intptr_t)(ws+4336);
	*(i8*)(intptr_t)v676 = v675;

	i8 v677 = (i8)(intptr_t)(ws+4344);
	i8 v678 = *(i8*)(intptr_t)v677;
	i8 v679 = (i8)(intptr_t)(ws+4304);
	i8 v680 = *(i8*)(intptr_t)v679;
	if (v678==v680) goto c01_00bf; else goto c01_00c0;

c01_00bf:;

	goto c01_00b3;

c01_00c0:;

c01_00bc:;

c01_00ba:;

c01_00b4:;

	i8 v681 = (i8)(intptr_t)(ws+4312);
	i8 v682 = *(i8*)(intptr_t)v681;
	i8 v683 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v683 = v682;

	i8 v684 = (i8)(intptr_t)(ws+4312);
	i8 v685 = *(i8*)(intptr_t)v684;
	i8 v686 = *(i8*)(intptr_t)v685;
	i8 v687 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v687 = v686;

	goto c01_00ae;

c01_00b3:;

	i8 v688 = (i8)(intptr_t)(ws+4328);
	i8 v689 = *(i8*)(intptr_t)v688;
	i8 v690 = (i8)+0;
	if (v689==v690) goto c01_00c4; else goto c01_00c5;

c01_00c4:;

	i8 v691 = (i8)+0;
	i8 v692 = (i8)(intptr_t)(ws+4288);
	*(i8*)(intptr_t)v692 = v691;

	return;

c01_00c5:;

c01_00c1:;

	i8 v693 = (i8)(intptr_t)(ws+4344);
	i8 v694 = *(i8*)(intptr_t)v693;
	i8 v695 = (i8)(intptr_t)(ws+4304);
	i8 v696 = *(i8*)(intptr_t)v695;
	i8 v697 = (0U+v694)-v696;
	i8 v698 = (i8)(intptr_t)(ws+4360);
	*(i8*)(intptr_t)v698 = v697;

	i8 v699 = (i8)(intptr_t)(ws+4360);
	i8 v700 = *(i8*)(intptr_t)v699;
	i8 v701 = (i8)+16;
	if (v700<v701) goto c01_00c9; else goto c01_00ca;

c01_00c9:;

	i8 v702 = (i8)(intptr_t)(ws+4336);
	i8 v703 = *(i8*)(intptr_t)v702;
	i8 v704 = (i8)+0;
	if (v703==v704) goto c01_00cf; else goto c01_00ce;

c01_00ce:;

	i8 v705 = (i8)(intptr_t)(ws+4328);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = *(i8*)(intptr_t)v706;
	i8 v708 = (i8)(intptr_t)(ws+4336);
	i8 v709 = *(i8*)(intptr_t)v708;
	*(i8*)(intptr_t)v709 = v707;

	goto c01_00cb;

c01_00cf:;

	i8 v710 = (i8)(intptr_t)(ws+4328);
	i8 v711 = *(i8*)(intptr_t)v710;
	i8 v712 = *(i8*)(intptr_t)v711;
	i8 v713 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v713 = v712;

c01_00cb:;

	i8 v714 = (i8)(intptr_t)(ws+4344);
	i8 v715 = *(i8*)(intptr_t)v714;
	i8 v716 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v716 = v715;

	goto c01_00c6;

c01_00ca:;

	i8 v717 = (i8)(intptr_t)(ws+4360);
	i8 v718 = *(i8*)(intptr_t)v717;
	i8 v719 = (i8)(intptr_t)(ws+4328);
	i8 v720 = *(i8*)(intptr_t)v719;
	i8 v721 = (0U+v720)+(i8)(+8);
	*(i8*)(intptr_t)v721 = v718;

	i8 v722 = (i8)(intptr_t)(ws+4328);
	i8 v723 = *(i8*)(intptr_t)v722;
	i8 v724 = (i8)(intptr_t)(ws+4328);
	i8 v725 = *(i8*)(intptr_t)v724;
	i8 v726 = (0U+v725)+(i8)(+8);
	i8 v727 = *(i8*)(intptr_t)v726;
	i8 v728 = (0U+v723)+v727;
	i8 v729 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v729 = v728;

c01_00c6:;

	i8 v730 = (i8)(intptr_t)(ws+4328);
	i8 v731 = *(i8*)(intptr_t)v730;
	i8 v732 = (i8)(intptr_t)(ws+4368);
	*(i8*)(intptr_t)v732 = v731;

	i8 v733 = (i8)(intptr_t)(ws+4304);
	i8 v734 = *(i8*)(intptr_t)v733;
	i8 v735 = (i8)(intptr_t)(ws+4368);
	i8 v736 = *(i8*)(intptr_t)v735;
	*(i8*)(intptr_t)v736 = v734;

	i8 v737 = (i8)(intptr_t)(ws+4368);
	i8 v738 = *(i8*)(intptr_t)v737;
	i8 v739 = (0U+v738)+(i8)(+8);
	i8 v740 = (i8)(intptr_t)(ws+4288);
	*(i8*)(intptr_t)v740 = v739;

	i8 v741 = (i8)(intptr_t)(ws+4288);
	i8 v742 = *(i8*)(intptr_t)v741;
	*(i8*)(intptr_t)(ws+4376) = v742;
	i1 v743 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v743;
	i8 v744 = (i8)(intptr_t)(ws+4304);
	i8 v745 = *(i8*)(intptr_t)v744;
	i8 v746 = (0U+v745)+(i8)(-8);
	*(i8*)(intptr_t)(ws+4392) = v746;
	i8 v747 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v747)();

}
	void f34_RawAlloc(void);
const i1 c01_s0008[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// Alloc workspace at ws+4160 length ws+24
void f35_Alloc(void) {

	i8 v748 = (i8)(intptr_t)(ws+4160);
	i8 v749 = *(i8*)(intptr_t)v748;
	*(i8*)(intptr_t)(ws+4280) = v749;
	i8 v750 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v750)();

	i8 v751 = *(i8*)(intptr_t)(ws+4288);
	i8 v752 = (i8)(intptr_t)(ws+4176);
	*(i8*)(intptr_t)v752 = v751;

	i8 v753 = (i8)(intptr_t)(ws+4176);
	i8 v754 = *(i8*)(intptr_t)v753;
	i8 v755 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v755 = v754;

	i8 v756 = (i8)(intptr_t)(ws+4168);
	i8 v757 = *(i8*)(intptr_t)v756;
	i8 v758 = (i8)+0;
	if (v757==v758) goto c01_00d3; else goto c01_00d4;

c01_00d3:;

	i8 v759 = (i8)(intptr_t)c01_s0008;
	*(i8*)(intptr_t)(ws+4296) = v759;
	i8 v760 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v760)();

	i8 v761 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v761)();

c01_00d4:;

c01_00d0:;

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+4304 length ws+32
void f36_AddFreeBlock(void) {

	i8 v762 = (i8)(intptr_t)(ws+4304);
	i8 v763 = *(i8*)(intptr_t)v762;
	*(i8*)(intptr_t)(ws+4376) = v763;
	i1 v764 = (i1)+170;
	*(i1*)(intptr_t)(ws+4384) = v764;
	i8 v765 = (i8)(intptr_t)(ws+4312);
	i8 v766 = *(i8*)(intptr_t)v765;
	*(i8*)(intptr_t)(ws+4392) = v766;
	i8 v767 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v767)();

	i8 v768 = (i8)(intptr_t)(ws+4304);
	i8 v769 = *(i8*)(intptr_t)v768;
	i8 v770 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v770 = v769;

	i8 v771 = (i8)(intptr_t)(ws+4312);
	i8 v772 = *(i8*)(intptr_t)v771;
	i8 v773 = (i8)(intptr_t)(ws+4320);
	i8 v774 = *(i8*)(intptr_t)v773;
	i8 v775 = (0U+v774)+(i8)(+8);
	*(i8*)(intptr_t)v775 = v772;

	i8 v776 = (i8)(intptr_t)(ws+24);
	i8 v777 = *(i8*)(intptr_t)v776;
	i8 v778 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v778 = v777;

	i8 v779 = (i8)(intptr_t)(ws+4320);
	i8 v780 = *(i8*)(intptr_t)v779;
	i8 v781 = (i8)(intptr_t)(ws+4328);
	i8 v782 = *(i8*)(intptr_t)v781;
	if (v780<v782) goto c01_00d8; else goto c01_00d9;

c01_00d8:;

	i8 v783 = (i8)(intptr_t)(ws+4320);
	i8 v784 = *(i8*)(intptr_t)v783;
	i8 v785 = (i8)(intptr_t)(ws+4320);
	i8 v786 = *(i8*)(intptr_t)v785;
	i8 v787 = (0U+v786)+(i8)(+8);
	i8 v788 = *(i8*)(intptr_t)v787;
	i8 v789 = (0U+v784)+v788;
	i8 v790 = (i8)(intptr_t)(ws+4328);
	i8 v791 = *(i8*)(intptr_t)v790;
	if (v789==v791) goto c01_00dd; else goto c01_00de;

c01_00dd:;

	i8 v792 = (i8)(intptr_t)(ws+4312);
	i8 v793 = *(i8*)(intptr_t)v792;
	i8 v794 = (i8)(intptr_t)(ws+4328);
	i8 v795 = *(i8*)(intptr_t)v794;
	i8 v796 = (0U+v795)+(i8)(+8);
	i8 v797 = *(i8*)(intptr_t)v796;
	i8 v798 = (0U+v793)+v797;
	i8 v799 = (i8)(intptr_t)(ws+4320);
	i8 v800 = *(i8*)(intptr_t)v799;
	i8 v801 = (0U+v800)+(i8)(+8);
	*(i8*)(intptr_t)v801 = v798;

	i8 v802 = (i8)(intptr_t)(ws+4328);
	i8 v803 = *(i8*)(intptr_t)v802;
	i8 v804 = *(i8*)(intptr_t)v803;
	i8 v805 = (i8)(intptr_t)(ws+4320);
	i8 v806 = *(i8*)(intptr_t)v805;
	*(i8*)(intptr_t)v806 = v804;

	goto c01_00da;

c01_00de:;

	i8 v807 = (i8)(intptr_t)(ws+4328);
	i8 v808 = *(i8*)(intptr_t)v807;
	i8 v809 = (i8)(intptr_t)(ws+4320);
	i8 v810 = *(i8*)(intptr_t)v809;
	*(i8*)(intptr_t)v810 = v808;

c01_00da:;

	i8 v811 = (i8)(intptr_t)(ws+4320);
	i8 v812 = *(i8*)(intptr_t)v811;
	i8 v813 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v813 = v812;

	goto c01_00d5;

c01_00d9:;

c01_00df:;

	i8 v814 = (i8)(intptr_t)(ws+4328);
	i8 v815 = *(i8*)(intptr_t)v814;
	i8 v816 = *(i8*)(intptr_t)v815;
	i8 v817 = (i8)+0;
	if (v816==v817) goto c01_00e4; else goto c01_00e5;

c01_00e4:;

	i8 v818 = (i8)(intptr_t)(ws+4320);
	i8 v819 = *(i8*)(intptr_t)v818;
	i8 v820 = (i8)(intptr_t)(ws+4328);
	i8 v821 = *(i8*)(intptr_t)v820;
	*(i8*)(intptr_t)v821 = v819;

	i8 v822 = (i8)+0;
	i8 v823 = (i8)(intptr_t)(ws+4320);
	i8 v824 = *(i8*)(intptr_t)v823;
	*(i8*)(intptr_t)v824 = v822;

	goto c01_00e0;

c01_00e5:;

c01_00e1:;

	i8 v825 = (i8)(intptr_t)(ws+4320);
	i8 v826 = *(i8*)(intptr_t)v825;
	i8 v827 = (i8)(intptr_t)(ws+4328);
	i8 v828 = *(i8*)(intptr_t)v827;
	i8 v829 = *(i8*)(intptr_t)v828;
	if (v826<v829) goto c01_00e9; else goto c01_00ea;

c01_00e9:;

	i8 v830 = (i8)(intptr_t)(ws+4320);
	i8 v831 = *(i8*)(intptr_t)v830;
	i8 v832 = (i8)(intptr_t)(ws+4312);
	i8 v833 = *(i8*)(intptr_t)v832;
	i8 v834 = (0U+v831)+v833;
	i8 v835 = (i8)(intptr_t)(ws+4328);
	i8 v836 = *(i8*)(intptr_t)v835;
	i8 v837 = *(i8*)(intptr_t)v836;
	if (v834==v837) goto c01_00ee; else goto c01_00ef;

c01_00ee:;

	i8 v838 = (i8)(intptr_t)(ws+4312);
	i8 v839 = *(i8*)(intptr_t)v838;
	i8 v840 = (i8)(intptr_t)(ws+4328);
	i8 v841 = *(i8*)(intptr_t)v840;
	i8 v842 = *(i8*)(intptr_t)v841;
	i8 v843 = (0U+v842)+(i8)(+8);
	i8 v844 = *(i8*)(intptr_t)v843;
	i8 v845 = (0U+v839)+v844;
	i8 v846 = (i8)(intptr_t)(ws+4320);
	i8 v847 = *(i8*)(intptr_t)v846;
	i8 v848 = (0U+v847)+(i8)(+8);
	*(i8*)(intptr_t)v848 = v845;

	i8 v849 = (i8)(intptr_t)(ws+4328);
	i8 v850 = *(i8*)(intptr_t)v849;
	i8 v851 = *(i8*)(intptr_t)v850;
	i8 v852 = *(i8*)(intptr_t)v851;
	i8 v853 = (i8)(intptr_t)(ws+4320);
	i8 v854 = *(i8*)(intptr_t)v853;
	*(i8*)(intptr_t)v854 = v852;

	goto c01_00eb;

c01_00ef:;

	i8 v855 = (i8)(intptr_t)(ws+4328);
	i8 v856 = *(i8*)(intptr_t)v855;
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = (i8)(intptr_t)(ws+4320);
	i8 v859 = *(i8*)(intptr_t)v858;
	*(i8*)(intptr_t)v859 = v857;

c01_00eb:;

	i8 v860 = (i8)(intptr_t)(ws+4320);
	i8 v861 = *(i8*)(intptr_t)v860;
	i8 v862 = (i8)(intptr_t)(ws+4328);
	i8 v863 = *(i8*)(intptr_t)v862;
	*(i8*)(intptr_t)v863 = v861;

	goto c01_00e0;

c01_00ea:;

c01_00e6:;

	i8 v864 = (i8)(intptr_t)(ws+4328);
	i8 v865 = *(i8*)(intptr_t)v864;
	i8 v866 = *(i8*)(intptr_t)v865;
	i8 v867 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v867 = v866;

	goto c01_00df;

c01_00e0:;

	i8 v868 = (i8)(intptr_t)(ws+4328);
	i8 v869 = *(i8*)(intptr_t)v868;
	i8 v870 = (i8)(intptr_t)(ws+4328);
	i8 v871 = *(i8*)(intptr_t)v870;
	i8 v872 = (0U+v871)+(i8)(+8);
	i8 v873 = *(i8*)(intptr_t)v872;
	i8 v874 = (0U+v869)+v873;
	i8 v875 = (i8)(intptr_t)(ws+4320);
	i8 v876 = *(i8*)(intptr_t)v875;
	if (v874==v876) goto c01_00f3; else goto c01_00f4;

c01_00f3:;

	i8 v877 = (i8)(intptr_t)(ws+4328);
	i8 v878 = *(i8*)(intptr_t)v877;
	i8 v879 = (0U+v878)+(i8)(+8);
	i8 v880 = *(i8*)(intptr_t)v879;
	i8 v881 = (i8)(intptr_t)(ws+4320);
	i8 v882 = *(i8*)(intptr_t)v881;
	i8 v883 = (0U+v882)+(i8)(+8);
	i8 v884 = *(i8*)(intptr_t)v883;
	i8 v885 = (0U+v880)+v884;
	i8 v886 = (i8)(intptr_t)(ws+4328);
	i8 v887 = *(i8*)(intptr_t)v886;
	i8 v888 = (0U+v887)+(i8)(+8);
	*(i8*)(intptr_t)v888 = v885;

	i8 v889 = (i8)(intptr_t)(ws+4320);
	i8 v890 = *(i8*)(intptr_t)v889;
	i8 v891 = *(i8*)(intptr_t)v890;
	i8 v892 = (i8)(intptr_t)(ws+4328);
	i8 v893 = *(i8*)(intptr_t)v892;
	*(i8*)(intptr_t)v893 = v891;

c01_00f4:;

c01_00f0:;

c01_00d5:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+4288 length ws+16
void f37_Free(void) {

	i8 v894 = (i8)(intptr_t)(ws+4288);
	i8 v895 = *(i8*)(intptr_t)v894;
	i8 v896 = (i8)+0;
	if (v895==v896) goto c01_00f9; else goto c01_00f8;

c01_00f8:;

	i8 v897 = (i8)(intptr_t)(ws+4288);
	i8 v898 = *(i8*)(intptr_t)v897;
	i8 v899 = (0U+v898)+(i8)(-8);
	i8 v900 = (i8)(intptr_t)(ws+4296);
	*(i8*)(intptr_t)v900 = v899;

	i8 v901 = (i8)(intptr_t)(ws+4296);
	i8 v902 = *(i8*)(intptr_t)v901;
	*(i8*)(intptr_t)(ws+4304) = v902;
	i8 v903 = (i8)(intptr_t)(ws+4296);
	i8 v904 = *(i8*)(intptr_t)v903;
	i8 v905 = *(i8*)(intptr_t)v904;
	*(i8*)(intptr_t)(ws+4312) = v905;
	i8 v906 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v906)();

c01_00f9:;

c01_00f5:;

}

// GetFreeMemory workspace at ws+4000 length ws+16
void f38_GetFreeMemory(void) {

	i8 v907 = (i8)+0;
	i8 v908 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v908 = v907;

	i8 v909 = (i8)(intptr_t)(ws+24);
	i8 v910 = *(i8*)(intptr_t)v909;
	i8 v911 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v911 = v910;

c01_00fa:;

	i8 v912 = (i8)(intptr_t)(ws+4008);
	i8 v913 = *(i8*)(intptr_t)v912;
	i8 v914 = (i8)+0;
	if (v913==v914) goto c01_00ff; else goto c01_00fe;

c01_00fe:;

	i8 v915 = (i8)(intptr_t)(ws+4000);
	i8 v916 = *(i8*)(intptr_t)v915;
	i8 v917 = (i8)(intptr_t)(ws+4008);
	i8 v918 = *(i8*)(intptr_t)v917;
	i8 v919 = (0U+v918)+(i8)(+8);
	i8 v920 = *(i8*)(intptr_t)v919;
	i8 v921 = (0U+v916)+v920;
	i8 v922 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v922 = v921;

	i8 v923 = (i8)(intptr_t)(ws+4008);
	i8 v924 = *(i8*)(intptr_t)v923;
	i8 v925 = *(i8*)(intptr_t)v924;
	i8 v926 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v926 = v925;

	goto c01_00fa;

c01_00ff:;

}

// _fcb_init workspace at ws+4064 length ws+8
void f42__fcb_init(void) {

	i4 v951 = (i4)+0;
	i8 v952 = (i8)(intptr_t)(ws+4064);
	i8 v953 = *(i8*)(intptr_t)v952;
	i8 v954 = (0U+v953)+(i8)(+4);
	*(i4*)(intptr_t)v954 = v951;

	i2 v955 = (i2)+0;
	i8 v956 = (i8)(intptr_t)(ws+4064);
	i8 v957 = *(i8*)(intptr_t)v956;
	i8 v958 = (0U+v957)+(i8)(+8);
	*(i2*)(intptr_t)v958 = v955;

	i2 v959 = (i2)+0;
	i8 v960 = (i8)(intptr_t)(ws+4064);
	i8 v961 = *(i8*)(intptr_t)v960;
	i8 v962 = (0U+v961)+(i8)(+10);
	*(i2*)(intptr_t)v962 = v959;

	i1 v963 = (i1)+0;
	i8 v964 = (i8)(intptr_t)(ws+4064);
	i8 v965 = *(i8*)(intptr_t)v964;
	i8 v966 = (0U+v965)+(i8)(+524);
	*(i1*)(intptr_t)v966 = v963;

	i1 v967 = (i1)+0;
	i8 v968 = (i8)(intptr_t)(ws+4064);
	i8 v969 = *(i8*)(intptr_t)v968;
	i8 v970 = (0U+v969)+(i8)(+525);
	*(i1*)(intptr_t)v970 = v967;

}

// _fcb_advance workspace at ws+4416 length ws+8
void f43__fcb_advance(void) {

	i8 v971 = (i8)(intptr_t)(ws+4416);
	i8 v972 = *(i8*)(intptr_t)v971;
	i8 v973 = (0U+v972)+(i8)(+10);
	i2 v974 = *(i2*)(intptr_t)v973;
	i2 v975 = (0U+v974)+(i2)(+1);
	i8 v976 = (i8)(intptr_t)(ws+4416);
	i8 v977 = *(i8*)(intptr_t)v976;
	i8 v978 = (0U+v977)+(i8)(+10);
	*(i2*)(intptr_t)v978 = v975;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+4184 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v979 = (i8)(intptr_t)(ws+4184);
	i8 v980 = *(i8*)(intptr_t)v979;
	i8 v981 = (0U+v980)+(i8)(+4);
	i4 v982 = *(i4*)(intptr_t)v981;
	i8 v983 = (i8)(intptr_t)(ws+4184);
	i8 v984 = *(i8*)(intptr_t)v983;
	i8 v985 = (0U+v984)+(i8)(+10);
	i2 v986 = *(i2*)(intptr_t)v985;
	i4 v987 = v986;
	i4 v988 = (0U+v982)+v987;
	i8 v989 = (i8)(intptr_t)(ws+4196);
	*(i4*)(intptr_t)v989 = v988;

	i8 v990 = (i8)(intptr_t)(ws+4184);
	i8 v991 = *(i8*)(intptr_t)v990;
	*(i8*)(intptr_t)(ws+4208) = v991;
	i8 v992 = (i8)(intptr_t)(ws+4196);
	i4 v993 = *(i4*)(intptr_t)v992;
	*(i4*)(intptr_t)(ws+4216) = v993;
	i2 v994 = (i2)+512;
	*(i2*)(intptr_t)(ws+4220) = v994;
	i8 v995 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v995)();

	i2 v996 = *(i2*)(intptr_t)(ws+4222);
	i8 v997 = (i8)(intptr_t)(ws+4200);
	*(i2*)(intptr_t)v997 = v996;

	i8 v998 = (i8)(intptr_t)(ws+4200);
	i2 v999 = *(i2*)(intptr_t)v998;
	i8 v1000 = (i8)(intptr_t)(ws+4184);
	i8 v1001 = *(i8*)(intptr_t)v1000;
	i8 v1002 = (0U+v1001)+(i8)(+8);
	*(i2*)(intptr_t)v1002 = v999;

	i1 v1003 = (i1)+0;
	i8 v1004 = (i8)(intptr_t)(ws+4192);
	*(i1*)(intptr_t)v1004 = v1003;

	i8 v1005 = (i8)(intptr_t)(ws+4184);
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
	i8 v1012 = (i8)(intptr_t)(ws+4184);
	i8 v1013 = *(i8*)(intptr_t)v1012;
	i8 v1014 = (0U+v1013)+(i8)(+524);
	*(i1*)(intptr_t)v1014 = v1011;

	i8 v1015 = (i8)(intptr_t)(ws+4196);
	i4 v1016 = *(i4*)(intptr_t)v1015;
	i8 v1017 = (i8)(intptr_t)(ws+4184);
	i8 v1018 = *(i8*)(intptr_t)v1017;
	i8 v1019 = (0U+v1018)+(i8)(+4);
	*(i4*)(intptr_t)v1019 = v1016;

	i2 v1020 = (i2)+0;
	i8 v1021 = (i8)(intptr_t)(ws+4184);
	i8 v1022 = *(i8*)(intptr_t)v1021;
	i8 v1023 = (0U+v1022)+(i8)(+10);
	*(i2*)(intptr_t)v1023 = v1020;

	i8 v1024 = (i8)(intptr_t)(ws+4184);
	i8 v1025 = *(i8*)(intptr_t)v1024;
	i8 v1026 = (0U+v1025)+(i8)(+8);
	i2 v1027 = *(i2*)(intptr_t)v1026;
	i2 v1028 = (i2)+0;
	if (v1027==v1028) goto c01_0109; else goto c01_0108;

c01_0108:;

	i8 v1029 = (i8)(intptr_t)(ws+4184);
	i8 v1030 = *(i8*)(intptr_t)v1029;
	i8 v1031 = (0U+v1030)+(i8)(+12);
	i1 v1032 = *(i1*)(intptr_t)v1031;
	i8 v1033 = (i8)(intptr_t)(ws+4192);
	*(i1*)(intptr_t)v1033 = v1032;

	i8 v1034 = (i8)(intptr_t)(ws+4184);
	i8 v1035 = *(i8*)(intptr_t)v1034;
	*(i8*)(intptr_t)(ws+4416) = v1035;
	i8 v1036 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1036)();

c01_0109:;

c01_0105:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+4416 length ws+8
void f45_FCBFlush(void) {

	i8 v1037 = (i8)(intptr_t)(ws+4416);
	i8 v1038 = *(i8*)(intptr_t)v1037;
	i8 v1039 = (0U+v1038)+(i8)(+524);
	i1 v1040 = *(i1*)(intptr_t)v1039;
	i1 v1041 = (0U+v1040)&(i1)(+4);
	i1 v1042 = (i1)+0;
	if (v1041==v1042) goto c01_010e; else goto c01_010d;

c01_010d:;

	i8 v1043 = (i8)(intptr_t)(ws+4416);
	i8 v1044 = *(i8*)(intptr_t)v1043;
	i8 v1045 = (0U+v1044)+(i8)(+525);
	i1 v1046 = *(i1*)(intptr_t)v1045;
	i1 v1047 = (i1)+0;
	if (v1046==v1047) goto c01_0113; else goto c01_0112;

c01_0112:;

	i8 v1048 = (i8)(intptr_t)(ws+4416);
	i8 v1049 = *(i8*)(intptr_t)v1048;
	i8 v1050 = (0U+v1049)+(i8)(+524);
	i1 v1051 = *(i1*)(intptr_t)v1050;
	i1 v1052 = (0U+v1051)|(i1)(+1);
	i8 v1053 = (i8)(intptr_t)(ws+4416);
	i8 v1054 = *(i8*)(intptr_t)v1053;
	i8 v1055 = (0U+v1054)+(i8)(+524);
	*(i1*)(intptr_t)v1055 = v1052;

	goto c01_010f;

c01_0113:;

	i8 v1056 = (i8)(intptr_t)(ws+4416);
	i8 v1057 = *(i8*)(intptr_t)v1056;
	*(i8*)(intptr_t)(ws+4424) = v1057;
	i8 v1058 = (i8)(intptr_t)(ws+4416);
	i8 v1059 = *(i8*)(intptr_t)v1058;
	i8 v1060 = (0U+v1059)+(i8)(+4);
	i4 v1061 = *(i4*)(intptr_t)v1060;
	*(i4*)(intptr_t)(ws+4432) = v1061;
	i8 v1062 = (i8)(intptr_t)(ws+4416);
	i8 v1063 = *(i8*)(intptr_t)v1062;
	i8 v1064 = (0U+v1063)+(i8)(+10);
	i2 v1065 = *(i2*)(intptr_t)v1064;
	*(i2*)(intptr_t)(ws+4436) = v1065;
	i8 v1066 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1066)();

c01_010f:;

	i8 v1067 = (i8)(intptr_t)(ws+4416);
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

	i8 v1073 = (i8)(intptr_t)(ws+4416);
	i8 v1074 = *(i8*)(intptr_t)v1073;
	i8 v1075 = (0U+v1074)+(i8)(+4);
	i4 v1076 = *(i4*)(intptr_t)v1075;
	i8 v1077 = (i8)(intptr_t)(ws+4416);
	i8 v1078 = *(i8*)(intptr_t)v1077;
	i8 v1079 = (0U+v1078)+(i8)(+10);
	i2 v1080 = *(i2*)(intptr_t)v1079;
	i4 v1081 = v1080;
	i4 v1082 = (0U+v1076)+v1081;
	i8 v1083 = (i8)(intptr_t)(ws+4416);
	i8 v1084 = *(i8*)(intptr_t)v1083;
	i8 v1085 = (0U+v1084)+(i8)(+4);
	*(i4*)(intptr_t)v1085 = v1082;

	i1 v1086 = (i1)+0;
	i8 v1087 = (i8)(intptr_t)(ws+4416);
	i8 v1088 = *(i8*)(intptr_t)v1087;
	i8 v1089 = (0U+v1088)+(i8)(+524);
	*(i1*)(intptr_t)v1089 = v1086;

	i2 v1090 = (i2)+0;
	i8 v1091 = (i8)(intptr_t)(ws+4416);
	i8 v1092 = *(i8*)(intptr_t)v1091;
	i8 v1093 = (0U+v1092)+(i8)(+10);
	*(i2*)(intptr_t)v1093 = v1090;

	i2 v1094 = (i2)+0;
	i8 v1095 = (i8)(intptr_t)(ws+4416);
	i8 v1096 = *(i8*)(intptr_t)v1095;
	i8 v1097 = (0U+v1096)+(i8)(+8);
	*(i2*)(intptr_t)v1097 = v1094;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+4400 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1098 = (i8)(intptr_t)(ws+4400);
	i8 v1099 = *(i8*)(intptr_t)v1098;
	*(i8*)(intptr_t)(ws+4416) = v1099;
	i8 v1100 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1100)();

	i8 v1101 = (i8)(intptr_t)(ws+4400);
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
	i8 v1108 = (i8)(intptr_t)(ws+4400);
	i8 v1109 = *(i8*)(intptr_t)v1108;
	i8 v1110 = (0U+v1109)+(i8)(+524);
	*(i1*)(intptr_t)v1110 = v1107;

	i8 v1111 = (i8)(intptr_t)(ws+4408);
	i1 v1112 = *(i1*)(intptr_t)v1111;
	i8 v1113 = (i8)(intptr_t)(ws+4400);
	i8 v1114 = *(i8*)(intptr_t)v1113;
	i8 v1115 = (0U+v1114)+(i8)(+12);
	*(i1*)(intptr_t)v1115 = v1112;

	i8 v1116 = (i8)(intptr_t)(ws+4400);
	i8 v1117 = *(i8*)(intptr_t)v1116;
	*(i8*)(intptr_t)(ws+4416) = v1117;
	i8 v1118 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1118)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+4168 length ws+10
void f47_FCBGetChar(void) {

	i8 v1119 = (i8)(intptr_t)(ws+4168);
	i8 v1120 = *(i8*)(intptr_t)v1119;
	i8 v1121 = (0U+v1120)+(i8)(+524);
	i1 v1122 = *(i1*)(intptr_t)v1121;
	i1 v1123 = (0U+v1122)&(i1)(+4);
	i1 v1124 = (i1)+0;
	if (v1123==v1124) goto c01_0122; else goto c01_0121;

c01_0121:;

	i8 v1125 = (i8)(intptr_t)(ws+4168);
	i8 v1126 = *(i8*)(intptr_t)v1125;
	*(i8*)(intptr_t)(ws+4416) = v1126;
	i8 v1127 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1127)();

c01_0122:;

c01_011e:;

	i8 v1128 = (i8)(intptr_t)(ws+4168);
	i8 v1129 = *(i8*)(intptr_t)v1128;
	i8 v1130 = (0U+v1129)+(i8)(+10);
	i2 v1131 = *(i2*)(intptr_t)v1130;
	i8 v1132 = (i8)(intptr_t)(ws+4168);
	i8 v1133 = *(i8*)(intptr_t)v1132;
	i8 v1134 = (0U+v1133)+(i8)(+8);
	i2 v1135 = *(i2*)(intptr_t)v1134;
	if (v1131==v1135) goto c01_0126; else goto c01_0127;

c01_0126:;

	i8 v1136 = (i8)(intptr_t)(ws+4168);
	i8 v1137 = *(i8*)(intptr_t)v1136;
	*(i8*)(intptr_t)(ws+4184) = v1137;
	i8 v1138 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1138)();

	i1 v1139 = *(i1*)(intptr_t)(ws+4192);
	i8 v1140 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v1140 = v1139;

	i8 v1141 = (i8)(intptr_t)(ws+4177);
	i1 v1142 = *(i1*)(intptr_t)v1141;
	i8 v1143 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v1143 = v1142;

	goto c01_0123;

c01_0127:;

	i8 v1144 = (i8)(intptr_t)(ws+4168);
	i8 v1145 = *(i8*)(intptr_t)v1144;
	i8 v1146 = (0U+v1145)+(i8)(+12);
	i8 v1147 = (i8)(intptr_t)(ws+4168);
	i8 v1148 = *(i8*)(intptr_t)v1147;
	i8 v1149 = (0U+v1148)+(i8)(+10);
	i2 v1150 = *(i2*)(intptr_t)v1149;
	i8 v1151 = v1150;
	i8 v1152 = (0U+v1146)+v1151;
	i1 v1153 = *(i1*)(intptr_t)v1152;
	i8 v1154 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v1154 = v1153;

	i8 v1155 = (i8)(intptr_t)(ws+4168);
	i8 v1156 = *(i8*)(intptr_t)v1155;
	*(i8*)(intptr_t)(ws+4416) = v1156;
	i8 v1157 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1157)();

c01_0123:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+4384 length ws+9
void f48_FCBPutChar(void) {

	i8 v1158 = (i8)(intptr_t)(ws+4384);
	i8 v1159 = *(i8*)(intptr_t)v1158;
	i8 v1160 = (0U+v1159)+(i8)(+524);
	i1 v1161 = *(i1*)(intptr_t)v1160;
	i1 v1162 = (0U+v1161)&(i1)(+2);
	i1 v1163 = (i1)+0;
	if (v1162==v1163) goto c01_012c; else goto c01_012b;

c01_012b:;

	i8 v1164 = (i8)(intptr_t)(ws+4384);
	i8 v1165 = *(i8*)(intptr_t)v1164;
	*(i8*)(intptr_t)(ws+4416) = v1165;
	i8 v1166 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1166)();

c01_012c:;

c01_0128:;

	i8 v1167 = (i8)(intptr_t)(ws+4384);
	i8 v1168 = *(i8*)(intptr_t)v1167;
	i8 v1169 = (0U+v1168)+(i8)(+10);
	i2 v1170 = *(i2*)(intptr_t)v1169;
	i2 v1171 = (i2)+512;
	if (v1170==v1171) goto c01_0130; else goto c01_0131;

c01_0130:;

	i8 v1172 = (i8)(intptr_t)(ws+4384);
	i8 v1173 = *(i8*)(intptr_t)v1172;
	*(i8*)(intptr_t)(ws+4400) = v1173;
	i8 v1174 = (i8)(intptr_t)(ws+4392);
	i1 v1175 = *(i1*)(intptr_t)v1174;
	*(i1*)(intptr_t)(ws+4408) = v1175;
	i8 v1176 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1176)();

	goto c01_012d;

c01_0131:;

	i8 v1177 = (i8)(intptr_t)(ws+4392);
	i1 v1178 = *(i1*)(intptr_t)v1177;
	i8 v1179 = (i8)(intptr_t)(ws+4384);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = (0U+v1180)+(i8)(+12);
	i8 v1182 = (i8)(intptr_t)(ws+4384);
	i8 v1183 = *(i8*)(intptr_t)v1182;
	i8 v1184 = (0U+v1183)+(i8)(+10);
	i2 v1185 = *(i2*)(intptr_t)v1184;
	i8 v1186 = v1185;
	i8 v1187 = (0U+v1181)+v1186;
	*(i1*)(intptr_t)v1187 = v1178;

	i8 v1188 = (i8)(intptr_t)(ws+4384);
	i8 v1189 = *(i8*)(intptr_t)v1188;
	*(i8*)(intptr_t)(ws+4416) = v1189;
	i8 v1190 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1190)();

c01_012d:;

	i8 v1191 = (i8)(intptr_t)(ws+4384);
	i8 v1192 = *(i8*)(intptr_t)v1191;
	i8 v1193 = (0U+v1192)+(i8)(+524);
	i1 v1194 = *(i1*)(intptr_t)v1193;
	i1 v1195 = (0U+v1194)|(i1)(+4);
	i8 v1196 = (i8)(intptr_t)(ws+4384);
	i8 v1197 = *(i8*)(intptr_t)v1196;
	i8 v1198 = (0U+v1197)+(i8)(+524);
	*(i1*)(intptr_t)v1198 = v1195;

}

// FCBPos workspace at ws+4296 length ws+12
void f49_FCBPos(void) {

	i8 v1199 = (i8)(intptr_t)(ws+4296);
	i8 v1200 = *(i8*)(intptr_t)v1199;
	i8 v1201 = (0U+v1200)+(i8)(+4);
	i4 v1202 = *(i4*)(intptr_t)v1201;
	i8 v1203 = (i8)(intptr_t)(ws+4296);
	i8 v1204 = *(i8*)(intptr_t)v1203;
	i8 v1205 = (0U+v1204)+(i8)(+10);
	i2 v1206 = *(i2*)(intptr_t)v1205;
	i4 v1207 = v1206;
	i4 v1208 = (0U+v1202)+v1207;
	i8 v1209 = (i8)(intptr_t)(ws+4304);
	*(i4*)(intptr_t)v1209 = v1208;

}

// FCBError workspace at ws+4024 length ws+9
void f50_FCBError(void) {

	i1 v1210 = (i1)+0;
	i8 v1211 = (i8)(intptr_t)(ws+4032);
	*(i1*)(intptr_t)v1211 = v1210;

	i8 v1212 = (i8)(intptr_t)(ws+4024);
	i8 v1213 = *(i8*)(intptr_t)v1212;
	i8 v1214 = (0U+v1213)+(i8)(+524);
	i1 v1215 = *(i1*)(intptr_t)v1214;
	i1 v1216 = (0U+v1215)&(i1)(+1);
	i1 v1217 = (i1)+0;
	if (v1216==v1217) goto c01_0136; else goto c01_0135;

c01_0135:;

	i1 v1218 = (i1)+1;
	i8 v1219 = (i8)(intptr_t)(ws+4032);
	*(i1*)(intptr_t)v1219 = v1218;

c01_0136:;

c01_0132:;

}

// FCBRawRead workspace at ws+4208 length ws+36
void f40_FCBRawRead(void) {

	i8 v1274 = (i8)(intptr_t)(ws+4208);
	i8 v1275 = *(i8*)(intptr_t)v1274;
	i4 v1276 = *(i4*)(intptr_t)v1275;
	i8 v1277 = (i8)(intptr_t)(ws+4224);
	*(i4*)(intptr_t)v1277 = v1276;

	i8 v1278 = (i8)(intptr_t)(ws+4208);
	i8 v1279 = *(i8*)(intptr_t)v1278;
	i8 v1280 = (0U+v1279)+(i8)(+12);
	i8 v1281 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1281 = v1280;


	
*(i4*)(intptr_t)(ws+4240) 
=cowgol_fcb_pread( 
*(i4*)(intptr_t)(ws+4224) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+4232) 
,  
*(i2*)(intptr_t)(ws+4220) 
,  
*(i4*)(intptr_t)(ws+4216) 
); 



	i8 v1282 = (i8)(intptr_t)(ws+4240);
	i4 v1283 = *(i4*)(intptr_t)v1282;
	i4 v1284 = (i4)-1;
	if (v1283==v1284) goto c01_014d; else goto c01_014e;

c01_014d:;

	i2 v1285 = (i2)+0;
	i8 v1286 = (i8)(intptr_t)(ws+4222);
	*(i2*)(intptr_t)v1286 = v1285;

	i8 v1287 = (i8)(intptr_t)(ws+4208);
	i8 v1288 = *(i8*)(intptr_t)v1287;
	i8 v1289 = (0U+v1288)+(i8)(+524);
	i1 v1290 = *(i1*)(intptr_t)v1289;
	i1 v1291 = (0U+v1290)|(i1)(+1);
	i8 v1292 = (i8)(intptr_t)(ws+4208);
	i8 v1293 = *(i8*)(intptr_t)v1292;
	i8 v1294 = (0U+v1293)+(i8)(+524);
	*(i1*)(intptr_t)v1294 = v1291;

	goto c01_014a;

c01_014e:;

	i8 v1295 = (i8)(intptr_t)(ws+4240);
	i4 v1296 = *(i4*)(intptr_t)v1295;
	i2 v1297 = (s2)(s4)v1296;
	i8 v1298 = (i8)(intptr_t)(ws+4222);
	*(i2*)(intptr_t)v1298 = v1297;

c01_014a:;

}

// FCBRawWrite workspace at ws+4424 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1299 = (i8)(intptr_t)(ws+4424);
	i8 v1300 = *(i8*)(intptr_t)v1299;
	i4 v1301 = *(i4*)(intptr_t)v1300;
	i8 v1302 = (i8)(intptr_t)(ws+4440);
	*(i4*)(intptr_t)v1302 = v1301;

	i8 v1303 = (i8)(intptr_t)(ws+4424);
	i8 v1304 = *(i8*)(intptr_t)v1303;
	i8 v1305 = (0U+v1304)+(i8)(+12);
	i8 v1306 = (i8)(intptr_t)(ws+4448);
	*(i8*)(intptr_t)v1306 = v1305;


	
*(i4*)(intptr_t)(ws+4456) 
=cowgol_fcb_pwrite( 
*(i4*)(intptr_t)(ws+4440) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+4448) 
,  
*(i2*)(intptr_t)(ws+4436) 
,  
*(i4*)(intptr_t)(ws+4432) 
); 



	i8 v1307 = (i8)(intptr_t)(ws+4456);
	i4 v1308 = *(i4*)(intptr_t)v1307;
	i8 v1309 = (i8)(intptr_t)(ws+4436);
	i2 v1310 = *(i2*)(intptr_t)v1309;
	i4 v1311 = v1310;
	if (v1308==v1311) goto c01_0153; else goto c01_0152;

c01_0152:;

	i8 v1312 = (i8)(intptr_t)(ws+4424);
	i8 v1313 = *(i8*)(intptr_t)v1312;
	i8 v1314 = (0U+v1313)+(i8)(+524);
	i1 v1315 = *(i1*)(intptr_t)v1314;
	i1 v1316 = (0U+v1315)|(i1)(+1);
	i8 v1317 = (i8)(intptr_t)(ws+4424);
	i8 v1318 = *(i8*)(intptr_t)v1317;
	i8 v1319 = (0U+v1318)+(i8)(+524);
	*(i1*)(intptr_t)v1319 = v1316;

c01_0153:;

c01_014f:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+4032 length ws+28
void f52_fcb_i_open(void) {

	i8 v1320 = (i8)(intptr_t)(ws+4032);
	i8 v1321 = *(i8*)(intptr_t)v1320;
	*(i8*)(intptr_t)(ws+4064) = v1321;
	i8 v1322 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1322)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+4056) 
 = cowgol_fcb_open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+4040) 
, ( 
*(i4*)(intptr_t)(ws+4048) 
 == 0 ? O_RDONLY : ( 
*(i4*)(intptr_t)(ws+4048) 
 == 1 ? O_RDWR : (O_RDWR | O_CREAT | O_TRUNC))),  
(+438)
); 



	i8 v1323 = (i8)(intptr_t)(ws+4056);
	i4 v1324 = *(i4*)(intptr_t)v1323;
	i8 v1325 = (i8)(intptr_t)(ws+4032);
	i8 v1326 = *(i8*)(intptr_t)v1325;
	*(i4*)(intptr_t)v1326 = v1324;

	i8 v1327 = (i8)(intptr_t)(ws+4056);
	i4 v1328 = *(i4*)(intptr_t)v1327;
	i4 v1329 = (i4)+0;
	if ((s4)v1328<(s4)v1329) goto c01_0157; else goto c01_0158;

c01_0157:;


	
*(i1*)(intptr_t)(ws+4052) 
 = errno; 



	goto c01_0154;

c01_0158:;

	i1 v1330 = (i1)+0;
	i8 v1331 = (i8)(intptr_t)(ws+4052);
	*(i1*)(intptr_t)v1331 = v1330;

c01_0154:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+4008 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1332 = (i8)(intptr_t)(ws+4008);
	i8 v1333 = *(i8*)(intptr_t)v1332;
	*(i8*)(intptr_t)(ws+4032) = v1333;
	i8 v1334 = (i8)(intptr_t)(ws+4016);
	i8 v1335 = *(i8*)(intptr_t)v1334;
	*(i8*)(intptr_t)(ws+4040) = v1335;
	i4 v1336 = (i4)+0;
	*(i4*)(intptr_t)(ws+4048) = v1336;
	i8 v1337 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1337)();

	i1 v1338 = *(i1*)(intptr_t)(ws+4052);
	i8 v1339 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v1339 = v1338;

	i8 v1340 = (i8)(intptr_t)(ws+4025);
	i1 v1341 = *(i1*)(intptr_t)v1340;
	i8 v1342 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v1342 = v1341;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+4008 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1354 = (i8)(intptr_t)(ws+4008);
	i8 v1355 = *(i8*)(intptr_t)v1354;
	*(i8*)(intptr_t)(ws+4032) = v1355;
	i8 v1356 = (i8)(intptr_t)(ws+4016);
	i8 v1357 = *(i8*)(intptr_t)v1356;
	*(i8*)(intptr_t)(ws+4040) = v1357;
	i4 v1358 = (i4)+2;
	*(i4*)(intptr_t)(ws+4048) = v1358;
	i8 v1359 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1359)();

	i1 v1360 = *(i1*)(intptr_t)(ws+4052);
	i8 v1361 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v1361 = v1360;

	i8 v1362 = (i8)(intptr_t)(ws+4025);
	i1 v1363 = *(i1*)(intptr_t)v1362;
	i8 v1364 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v1364 = v1363;

}
	void f45_FCBFlush(void);
	void f50_FCBError(void);

// FCBClose workspace at ws+4000 length ws+17
void f56_FCBClose(void) {

	i8 v1365 = (i8)(intptr_t)(ws+4000);
	i8 v1366 = *(i8*)(intptr_t)v1365;
	*(i8*)(intptr_t)(ws+4416) = v1366;
	i8 v1367 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1367)();

	i8 v1368 = (i8)(intptr_t)(ws+4000);
	i8 v1369 = *(i8*)(intptr_t)v1368;
	i4 v1370 = *(i4*)(intptr_t)v1369;
	i8 v1371 = (i8)(intptr_t)(ws+4012);
	*(i4*)(intptr_t)v1371 = v1370;


	
errno = 0; 


	
cowgol_fcb_close( 
*(i4*)(intptr_t)(ws+4012) 
); 


	
*(i1*)(intptr_t)(ws+4008) 
 = errno; 



	i8 v1372 = (i8)(intptr_t)(ws+4008);
	i1 v1373 = *(i1*)(intptr_t)v1372;
	i1 v1374 = (i1)+0;
	if (v1373==v1374) goto c01_015c; else goto c01_015d;

c01_015c:;

	i8 v1375 = (i8)(intptr_t)(ws+4000);
	i8 v1376 = *(i8*)(intptr_t)v1375;
	*(i8*)(intptr_t)(ws+4024) = v1376;
	i8 v1377 = (i8)(intptr_t)(f50_FCBError);

	((void(*)(void))(intptr_t)v1377)();

	i1 v1378 = *(i1*)(intptr_t)(ws+4032);
	i8 v1379 = (i8)(intptr_t)(ws+4016);
	*(i1*)(intptr_t)v1379 = v1378;

	i8 v1380 = (i8)(intptr_t)(ws+4016);
	i1 v1381 = *(i1*)(intptr_t)v1380;
	i8 v1382 = (i8)(intptr_t)(ws+4008);
	*(i1*)(intptr_t)v1382 = v1381;

c01_015d:;

c01_0159:;

}
	void f48_FCBPutChar(void);

// FCBPutBlock workspace at ws+4360 length ws+24
void f60_FCBPutBlock(void) {

c01_016b:;

	i8 v1426 = (i8)(intptr_t)(ws+4376);
	i8 v1427 = *(i8*)(intptr_t)v1426;
	i8 v1428 = (i8)+0;
	if (v1427==v1428) goto c01_0170; else goto c01_016f;

c01_016f:;

	i8 v1429 = (i8)(intptr_t)(ws+4360);
	i8 v1430 = *(i8*)(intptr_t)v1429;
	*(i8*)(intptr_t)(ws+4384) = v1430;
	i8 v1431 = (i8)(intptr_t)(ws+4368);
	i8 v1432 = *(i8*)(intptr_t)v1431;
	i1 v1433 = *(i1*)(intptr_t)v1432;
	*(i1*)(intptr_t)(ws+4392) = v1433;
	i8 v1434 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1434)();

	i8 v1435 = (i8)(intptr_t)(ws+4368);
	i8 v1436 = *(i8*)(intptr_t)v1435;
	i8 v1437 = (0U+v1436)+(i8)(+1);
	i8 v1438 = (i8)(intptr_t)(ws+4368);
	*(i8*)(intptr_t)v1438 = v1437;

	i8 v1439 = (i8)(intptr_t)(ws+4376);
	i8 v1440 = *(i8*)(intptr_t)v1439;
	i8 v1441 = (0U+v1440)+(i8)(-1);
	i8 v1442 = (i8)(intptr_t)(ws+4376);
	*(i8*)(intptr_t)v1442 = v1441;

	goto c01_016b;

c01_0170:;

}

// MidReader workspace at ws+4088 length ws+8
void f61_MidReader(void) {

}
const i1 c01_s0009[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0 };
	void f11_print(void);

// StartError workspace at ws+4296 length ws+0
void f67_StartError(void) {

	i8 v1453 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+4296) = v1453;
	i8 v1454 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1454)();

}
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// EndError workspace at ws+4296 length ws+0
void f68_EndError(void) {

	i8 v1455 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1455)();

	i8 v1456 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1456)();

}
	void f67_StartError(void);
	void f11_print(void);
	void f68_EndError(void);

// SimpleError workspace at ws+4288 length ws+8
void f69_SimpleError(void) {

	i8 v1457 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v1457)();

	i8 v1458 = (i8)(intptr_t)(ws+4288);
	i8 v1459 = *(i8*)(intptr_t)v1458;
	*(i8*)(intptr_t)(ws+4296) = v1459;
	i8 v1460 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1460)();

	i8 v1461 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v1461)();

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

	i8 v1462 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v1462)();

	i8 v1463 = (i8)(intptr_t)c01_s000a;
	*(i8*)(intptr_t)(ws+4296) = v1463;
	i8 v1464 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1464)();

	i8 v1465 = (i8)(intptr_t)(ws+4008);
	i8 v1466 = *(i8*)(intptr_t)v1465;
	*(i8*)(intptr_t)(ws+4296) = v1466;
	i8 v1467 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1467)();

	i8 v1468 = (i8)(intptr_t)c01_s000b;
	*(i8*)(intptr_t)(ws+4296) = v1468;
	i8 v1469 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1469)();

	i8 v1470 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v1470)();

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

	i8 v1471 = (i8)(intptr_t)(ws+4248);
	i8 v1472 = *(i8*)(intptr_t)v1471;
	*(i8*)(intptr_t)(ws+4280) = v1472;
	i8 v1473 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1473)();

	i8 v1474 = *(i8*)(intptr_t)(ws+4288);
	i8 v1475 = (i8)(intptr_t)(ws+4264);
	*(i8*)(intptr_t)v1475 = v1474;

	i8 v1476 = (i8)(intptr_t)(ws+4264);
	i8 v1477 = *(i8*)(intptr_t)v1476;
	i8 v1478 = (i8)(intptr_t)(ws+4256);
	*(i8*)(intptr_t)v1478 = v1477;

	i8 v1479 = (i8)(intptr_t)(ws+4256);
	i8 v1480 = *(i8*)(intptr_t)v1479;
	i8 v1481 = (i8)+0;
	if (v1480==v1481) goto c01_0174; else goto c01_0175;

c01_0174:;

	i8 v1482 = (i8)(intptr_t)(f72_PurgeAllFreeNodes);

	((void(*)(void))(intptr_t)v1482)();

	i8 v1483 = (i8)(intptr_t)(f73_PurgeAllFreeInstructions);

	((void(*)(void))(intptr_t)v1483)();

	i8 v1484 = (i8)(intptr_t)(ws+4248);
	i8 v1485 = *(i8*)(intptr_t)v1484;
	*(i8*)(intptr_t)(ws+4280) = v1485;
	i8 v1486 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1486)();

	i8 v1487 = *(i8*)(intptr_t)(ws+4288);
	i8 v1488 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v1488 = v1487;

	i8 v1489 = (i8)(intptr_t)(ws+4272);
	i8 v1490 = *(i8*)(intptr_t)v1489;
	i8 v1491 = (i8)(intptr_t)(ws+4256);
	*(i8*)(intptr_t)v1491 = v1490;

	i8 v1492 = (i8)(intptr_t)(ws+4256);
	i8 v1493 = *(i8*)(intptr_t)v1492;
	i8 v1494 = (i8)+0;
	if (v1493==v1494) goto c01_0179; else goto c01_017a;

c01_0179:;

	i8 v1495 = (i8)(intptr_t)c01_s000c;
	*(i8*)(intptr_t)(ws+4296) = v1495;
	i8 v1496 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1496)();

	i8 v1497 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1497)();

c01_017a:;

c01_0176:;

c01_0175:;

c01_0171:;

}
const i1 c01_s000d[] = { 0x70,0x61,0x72,0x61,0x6d,0 };
const i1 c01_s000e[] = { 0x76,0x38,0 };
const i1 c01_s000f[] = { 0x76,0x34,0 };
const i1 c01_s0010[] = { 0x76,0x32,0 };
const i1 c01_s0011[] = { 0x76,0x31,0 };
static data f2___main_s017b[] = {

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
static data f79_MidcodeName_s0189[] = {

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


	i8 v1552 = (i8)(intptr_t)((i1*)f79_MidcodeName_s0189);
	i8 v1553 = (i8)(intptr_t)(ws+4224);
	i1 v1554 = *(i1*)(intptr_t)v1553;
	i1 v1555 = (0U+v1554)+(i1)(-1);
	i8 v1556 = v1555;
	i1 v1557 = (i1)+3;
	i8 v1558 = ((i8)v1556)<<v1557;
	i8 v1559 = (0U+v1552)+v1558;
	i8 v1560 = *(i8*)(intptr_t)v1559;
	i8 v1561 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1561 = v1560;

}
	void f6_MemSet(void);
	void f71_InternalAlloc(void);

// AllocateNewNode workspace at ws+4224 length ws+24
void f78_AllocateNewNode(void) {

	i8 v1564 = (i8)(intptr_t)(ws+200);
	i8 v1565 = *(i8*)(intptr_t)v1564;
	i8 v1566 = (i8)+0;
	if (v1565==v1566) goto c01_018e; else goto c01_018d;

c01_018d:;

	i8 v1567 = (i8)(intptr_t)(ws+200);
	i8 v1568 = *(i8*)(intptr_t)v1567;
	i8 v1569 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1569 = v1568;

	i8 v1570 = (i8)(intptr_t)(ws+200);
	i8 v1571 = *(i8*)(intptr_t)v1570;
	i8 v1572 = (0U+v1571)+(i8)(+24);
	i8 v1573 = *(i8*)(intptr_t)v1572;
	i8 v1574 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1574 = v1573;

	i8 v1575 = (i8)(intptr_t)(ws+4232);
	i8 v1576 = *(i8*)(intptr_t)v1575;
	*(i8*)(intptr_t)(ws+4376) = v1576;
	i1 v1577 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v1577;
	i8 v1578 = (i8)+257;
	*(i8*)(intptr_t)(ws+4392) = v1578;
	i8 v1579 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1579)();

	goto c01_018a;

c01_018e:;

	i8 v1580 = (i8)+257;
	*(i8*)(intptr_t)(ws+4248) = v1580;
	i8 v1581 = (i8)(intptr_t)(f71_InternalAlloc);

	((void(*)(void))(intptr_t)v1581)();

	i8 v1582 = *(i8*)(intptr_t)(ws+4256);
	i8 v1583 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v1583 = v1582;

	i8 v1584 = (i8)(intptr_t)(ws+4240);
	i8 v1585 = *(i8*)(intptr_t)v1584;
	i8 v1586 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1586 = v1585;

c01_018a:;

	i8 v1587 = (i8)(intptr_t)(ws+4224);
	i1 v1588 = *(i1*)(intptr_t)v1587;
	i8 v1589 = (i8)(intptr_t)(ws+4232);
	i8 v1590 = *(i8*)(intptr_t)v1589;
	i8 v1591 = (0U+v1590)+(i8)(+256);
	*(i1*)(intptr_t)v1591 = v1588;

}

// FreeNode workspace at ws+4152 length ws+8
void f80_FreeNode(void) {

	i8 v1592 = (i8)(intptr_t)(ws+200);
	i8 v1593 = *(i8*)(intptr_t)v1592;
	i8 v1594 = (i8)(intptr_t)(ws+4152);
	i8 v1595 = *(i8*)(intptr_t)v1594;
	i8 v1596 = (0U+v1595)+(i8)(+24);
	*(i8*)(intptr_t)v1596 = v1593;

	i8 v1597 = (i8)(intptr_t)(ws+4152);
	i8 v1598 = *(i8*)(intptr_t)v1597;
	i8 v1599 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1599 = v1598;

}
	void f37_Free(void);

// PurgeAllFreeNodes workspace at ws+4280 length ws+8
void f72_PurgeAllFreeNodes(void) {

c01_018f:;

	i8 v1600 = (i8)(intptr_t)(ws+200);
	i8 v1601 = *(i8*)(intptr_t)v1600;
	i8 v1602 = (i8)+0;
	if (v1601==v1602) goto c01_0194; else goto c01_0193;

c01_0193:;

	i8 v1603 = (i8)(intptr_t)(ws+200);
	i8 v1604 = *(i8*)(intptr_t)v1603;
	i8 v1605 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v1605 = v1604;

	i8 v1606 = (i8)(intptr_t)(ws+200);
	i8 v1607 = *(i8*)(intptr_t)v1606;
	i8 v1608 = (0U+v1607)+(i8)(+24);
	i8 v1609 = *(i8*)(intptr_t)v1608;
	i8 v1610 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1610 = v1609;

	i8 v1611 = (i8)(intptr_t)(ws+4280);
	i8 v1612 = *(i8*)(intptr_t)v1611;
	*(i8*)(intptr_t)(ws+4288) = v1612;
	i8 v1613 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1613)();

	goto c01_018f;

c01_0194:;

}
	void f48_FCBPutChar(void);

// WriteB8 workspace at ws+4368 length ws+1
void f81_WriteB8(void) {

	i8 v1620 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4384) = v1620;
	i8 v1621 = (i8)(intptr_t)(ws+4368);
	i1 v1622 = *(i1*)(intptr_t)v1621;
	*(i1*)(intptr_t)(ws+4392) = v1622;
	i8 v1623 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1623)();

}
	void f81_WriteB8(void);
	void f81_WriteB8(void);

// WriteB16 workspace at ws+4360 length ws+2
void f82_WriteB16(void) {

	i8 v1624 = (i8)(intptr_t)(ws+4360);
	i2 v1625 = *(i2*)(intptr_t)v1624;
	i1 v1626 = v1625;
	*(i1*)(intptr_t)(ws+4368) = v1626;
	i8 v1627 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1627)();

	i8 v1628 = (i8)(intptr_t)(ws+4360);
	i2 v1629 = *(i2*)(intptr_t)v1628;
	i1 v1630 = (i1)+8;
	i2 v1631 = ((i2)v1629)>>v1630;
	i1 v1632 = v1631;
	*(i1*)(intptr_t)(ws+4368) = v1632;
	i8 v1633 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1633)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f60_FCBPutBlock(void);

// FlushCurrentStream workspace at ws+4352 length ws+1
void f83_FlushCurrentStream(void) {

	i1 v1634 = (i1)+70;
	*(i1*)(intptr_t)(ws+4368) = v1634;
	i8 v1635 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1635)();

	i8 v1636 = (i8)(intptr_t)(ws+2782);
	i2 v1637 = *(i2*)(intptr_t)v1636;
	i2 v1638 = (0U+v1637)+(i2)(+3);
	*(i2*)(intptr_t)(ws+4360) = v1638;
	i8 v1639 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1639)();

	i8 v1640 = (i8)(intptr_t)(ws+2808);
	i1 v1641 = *(i1*)(intptr_t)v1640;
	i8 v1642 = (i8)(intptr_t)(ws+4352);
	i1 v1643 = *(i1*)(intptr_t)v1642;
	i1 v1644 = (0U+v1641)|v1643;
	*(i1*)(intptr_t)(ws+4368) = v1644;
	i8 v1645 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1645)();

	i8 v1646 = (i8)(intptr_t)(ws+2800);
	i8 v1647 = *(i8*)(intptr_t)v1646;
	i2 v1648 = *(i2*)(intptr_t)v1647;
	*(i2*)(intptr_t)(ws+4360) = v1648;
	i8 v1649 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1649)();

	i8 v1650 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v1650;
	i8 v1651 = (i8)(intptr_t)(ws+734);
	*(i8*)(intptr_t)(ws+4368) = v1651;
	i8 v1652 = (i8)(intptr_t)(ws+2782);
	i2 v1653 = *(i2*)(intptr_t)v1652;
	i8 v1654 = v1653;
	*(i8*)(intptr_t)(ws+4376) = v1654;
	i8 v1655 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v1655)();

	i2 v1656 = (i2)+0;
	i8 v1657 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1657 = v1656;

}
	void f83_FlushCurrentStream(void);

// E_b8 workspace at ws+4344 length ws+1
void f84_E_b8(void) {

	i8 v1658 = (i8)(intptr_t)(ws+2800);
	i8 v1659 = *(i8*)(intptr_t)v1658;
	i8 v1660 = (i8)+0;
	if (v1659==v1660) goto c01_0199; else goto c01_0198;

c01_0198:;

	i8 v1661 = (i8)(intptr_t)(ws+4344);
	i1 v1662 = *(i1*)(intptr_t)v1661;
	i8 v1663 = (i8)(intptr_t)(ws+734);
	i8 v1664 = (i8)(intptr_t)(ws+2782);
	i2 v1665 = *(i2*)(intptr_t)v1664;
	i8 v1666 = v1665;
	i8 v1667 = (0U+v1663)+v1666;
	*(i1*)(intptr_t)v1667 = v1662;

	i8 v1668 = (i8)(intptr_t)(ws+2782);
	i2 v1669 = *(i2*)(intptr_t)v1668;
	i2 v1670 = (0U+v1669)+(i2)(+1);
	i8 v1671 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1671 = v1670;

	i8 v1672 = (i8)(intptr_t)(ws+2782);
	i2 v1673 = *(i2*)(intptr_t)v1672;
	i2 v1674 = (i2)+2048;
	if (v1673==v1674) goto c01_019d; else goto c01_019e;

c01_019d:;

	i1 v1675 = (i1)+0;
	*(i1*)(intptr_t)(ws+4352) = v1675;
	i8 v1676 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1676)();

c01_019e:;

c01_019a:;

c01_0199:;

c01_0195:;

}
	void f84_E_b8(void);
	void f84_E_b8(void);

// E_b16 workspace at ws+4280 length ws+2
void f85_E_b16(void) {

	i8 v1677 = (i8)(intptr_t)(ws+4280);
	i2 v1678 = *(i2*)(intptr_t)v1677;
	i1 v1679 = v1678;
	*(i1*)(intptr_t)(ws+4344) = v1679;
	i8 v1680 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1680)();

	i8 v1681 = (i8)(intptr_t)(ws+4280);
	i2 v1682 = *(i2*)(intptr_t)v1681;
	i1 v1683 = (i1)+8;
	i2 v1684 = ((i2)v1682)>>v1683;
	i1 v1685 = v1684;
	*(i1*)(intptr_t)(ws+4344) = v1685;
	i8 v1686 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1686)();

}
	void f84_E_b8(void);

// E_space workspace at ws+4232 length ws+0
void f87_E_space(void) {

	i1 v1697 = (i1)+32;
	*(i1*)(intptr_t)(ws+4344) = v1697;
	i8 v1698 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1698)();

}
	void f84_E_b8(void);

// E_comma workspace at ws+4264 length ws+0
void f88_E_comma(void) {

	i1 v1699 = (i1)+44;
	*(i1*)(intptr_t)(ws+4344) = v1699;
	i8 v1700 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1700)();

}
	void f84_E_b8(void);

// E_tab workspace at ws+4232 length ws+0
void f89_E_tab(void) {

	i1 v1701 = (i1)+9;
	*(i1*)(intptr_t)(ws+4344) = v1701;
	i8 v1702 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1702)();

}
	void f84_E_b8(void);

// E_nl workspace at ws+4232 length ws+0
void f90_E_nl(void) {

	i1 v1703 = (i1)+10;
	*(i1*)(intptr_t)(ws+4344) = v1703;
	i8 v1704 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1704)();

}
	void f84_E_b8(void);

// E workspace at ws+4328 length ws+9
void f93_E(void) {

c01_019f:;

	i8 v1709 = (i8)(intptr_t)(ws+4328);
	i8 v1710 = *(i8*)(intptr_t)v1709;
	i1 v1711 = *(i1*)(intptr_t)v1710;
	i8 v1712 = (i8)(intptr_t)(ws+4336);
	*(i1*)(intptr_t)v1712 = v1711;

	i8 v1713 = (i8)(intptr_t)(ws+4328);
	i8 v1714 = *(i8*)(intptr_t)v1713;
	i8 v1715 = (0U+v1714)+(i8)(+1);
	i8 v1716 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v1716 = v1715;

	i8 v1717 = (i8)(intptr_t)(ws+4336);
	i1 v1718 = *(i1*)(intptr_t)v1717;
	i1 v1719 = (i1)+0;
	if (v1718==v1719) goto c01_01a4; else goto c01_01a5;

c01_01a4:;

	goto c01_01a0;

c01_01a5:;

c01_01a1:;

	i8 v1720 = (i8)(intptr_t)(ws+4336);
	i1 v1721 = *(i1*)(intptr_t)v1720;
	*(i1*)(intptr_t)(ws+4344) = v1721;
	i8 v1722 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1722)();

	goto c01_019f;

c01_01a0:;

}
	void f13_UIToA(void);
	void f84_E_b8(void);

// E_u32 workspace at ws+4288 length ws+41
void f94_E_u32(void) {

	i8 v1723 = (i8)(intptr_t)(ws+4292);
	i8 v1724 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1724 = v1723;

	i8 v1725 = (i8)(intptr_t)(ws+4288);
	i4 v1726 = *(i4*)(intptr_t)v1725;
	*(i4*)(intptr_t)(ws+4336) = v1726;
	i1 v1727 = (i1)+10;
	*(i1*)(intptr_t)(ws+4340) = v1727;
	i8 v1728 = (i8)(intptr_t)(ws+4304);
	i8 v1729 = *(i8*)(intptr_t)v1728;
	*(i8*)(intptr_t)(ws+4344) = v1729;
	i8 v1730 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1730)();

	i8 v1731 = *(i8*)(intptr_t)(ws+4352);
	i8 v1732 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v1732 = v1731;

	i8 v1733 = (i8)(intptr_t)(ws+4312);
	i8 v1734 = *(i8*)(intptr_t)v1733;
	i8 v1735 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v1735 = v1734;

c01_01a6:;

	i8 v1736 = (i8)(intptr_t)(ws+4304);
	i8 v1737 = *(i8*)(intptr_t)v1736;
	i1 v1738 = *(i1*)(intptr_t)v1737;
	i8 v1739 = (i8)(intptr_t)(ws+4328);
	*(i1*)(intptr_t)v1739 = v1738;

	i8 v1740 = (i8)(intptr_t)(ws+4328);
	i1 v1741 = *(i1*)(intptr_t)v1740;
	i1 v1742 = (i1)+0;
	if (v1741==v1742) goto c01_01ab; else goto c01_01ac;

c01_01ab:;

	goto c01_01a7;

c01_01ac:;

c01_01a8:;

	i8 v1743 = (i8)(intptr_t)(ws+4328);
	i1 v1744 = *(i1*)(intptr_t)v1743;
	*(i1*)(intptr_t)(ws+4344) = v1744;
	i8 v1745 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1745)();

	i8 v1746 = (i8)(intptr_t)(ws+4304);
	i8 v1747 = *(i8*)(intptr_t)v1746;
	i8 v1748 = (0U+v1747)+(i8)(+1);
	i8 v1749 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1749 = v1748;

	goto c01_01a6;

c01_01a7:;

}
	void f94_E_u32(void);

// E_u16 workspace at ws+4280 length ws+2
void f95_E_u16(void) {

	i8 v1750 = (i8)(intptr_t)(ws+4280);
	i2 v1751 = *(i2*)(intptr_t)v1750;
	i4 v1752 = v1751;
	*(i4*)(intptr_t)(ws+4288) = v1752;
	i8 v1753 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1753)();

}
	void f94_E_u32(void);

// E_u8 workspace at ws+4272 length ws+1
void f96_E_u8(void) {

	i8 v1754 = (i8)(intptr_t)(ws+4272);
	i1 v1755 = *(i1*)(intptr_t)v1754;
	i4 v1756 = v1755;
	*(i4*)(intptr_t)(ws+4288) = v1756;
	i8 v1757 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1757)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f95_E_u16(void);

// E_i16 workspace at ws+4272 length ws+2
void f98_E_i16(void) {

	i8 v1772 = (i8)(intptr_t)(ws+4272);
	i2 v1773 = *(i2*)(intptr_t)v1772;
	i2 v1774 = (i2)+0;
	if ((s2)v1773<(s2)v1774) goto c01_01b5; else goto c01_01b6;

c01_01b5:;

	i1 v1775 = (i1)+45;
	*(i1*)(intptr_t)(ws+4344) = v1775;
	i8 v1776 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1776)();

	i8 v1777 = (i8)(intptr_t)(ws+4272);
	i2 v1778 = *(i2*)(intptr_t)v1777;
	i2 v1779 = -v1778;
	i8 v1780 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v1780 = v1779;

	goto c01_01b2;

c01_01b6:;

	i1 v1781 = (i1)+43;
	*(i1*)(intptr_t)(ws+4344) = v1781;
	i8 v1782 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1782)();

c01_01b2:;

	i8 v1783 = (i8)(intptr_t)(ws+4272);
	i2 v1784 = *(i2*)(intptr_t)v1783;
	*(i2*)(intptr_t)(ws+4280) = v1784;
	i8 v1785 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v1785)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f94_E_u32(void);

// E_i32 workspace at ws+4264 length ws+4
void f99_E_i32(void) {

	i8 v1786 = (i8)(intptr_t)(ws+4264);
	i4 v1787 = *(i4*)(intptr_t)v1786;
	i4 v1788 = (i4)+0;
	if ((s4)v1787<(s4)v1788) goto c01_01ba; else goto c01_01bb;

c01_01ba:;

	i1 v1789 = (i1)+45;
	*(i1*)(intptr_t)(ws+4344) = v1789;
	i8 v1790 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1790)();

	i8 v1791 = (i8)(intptr_t)(ws+4264);
	i4 v1792 = *(i4*)(intptr_t)v1791;
	i4 v1793 = -v1792;
	i8 v1794 = (i8)(intptr_t)(ws+4264);
	*(i4*)(intptr_t)v1794 = v1793;

	goto c01_01b7;

c01_01bb:;

	i1 v1795 = (i1)+43;
	*(i1*)(intptr_t)(ws+4344) = v1795;
	i8 v1796 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1796)();

c01_01b7:;

	i8 v1797 = (i8)(intptr_t)(ws+4264);
	i4 v1798 = *(i4*)(intptr_t)v1797;
	*(i4*)(intptr_t)(ws+4288) = v1798;
	i8 v1799 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1799)();

}
	void f13_UIToA(void);
	void f84_E_b8(void);
	void f93_E(void);

// E_h workspace at ws+4288 length ws+33
void f100_E_h(void) {

	i8 v1800 = (i8)(intptr_t)(ws+4288);
	i4 v1801 = *(i4*)(intptr_t)v1800;
	*(i4*)(intptr_t)(ws+4336) = v1801;
	i1 v1802 = (i1)+16;
	*(i1*)(intptr_t)(ws+4340) = v1802;
	i8 v1803 = (i8)(intptr_t)(ws+4293);
	*(i8*)(intptr_t)(ws+4344) = v1803;
	i8 v1804 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1804)();

	i8 v1805 = *(i8*)(intptr_t)(ws+4352);
	i8 v1806 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1806 = v1805;

	i8 v1807 = (i8)(intptr_t)(ws+4304);
	i8 v1808 = *(i8*)(intptr_t)v1807;
	i8 v1809 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v1809 = v1808;

	i8 v1810 = (i8)(intptr_t)(ws+4292);
	i1 v1811 = *(i1*)(intptr_t)v1810;
	i8 v1812 = (i8)(intptr_t)(ws+4312);
	i8 v1813 = *(i8*)(intptr_t)v1812;
	i8 v1814 = (i8)(intptr_t)(ws+4293);
	i8 v1815 = (0U+v1813)-v1814;
	i1 v1816 = v1815;
	i1 v1817 = (0U+v1811)-v1816;
	i8 v1818 = (i8)(intptr_t)(ws+4320);
	*(i1*)(intptr_t)v1818 = v1817;

c01_01bc:;

	i8 v1819 = (i8)(intptr_t)(ws+4320);
	i1 v1820 = *(i1*)(intptr_t)v1819;
	i1 v1821 = (i1)+0;
	if (v1820==v1821) goto c01_01c1; else goto c01_01c0;

c01_01c0:;

	i1 v1822 = (i1)+48;
	*(i1*)(intptr_t)(ws+4344) = v1822;
	i8 v1823 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1823)();

	i8 v1824 = (i8)(intptr_t)(ws+4320);
	i1 v1825 = *(i1*)(intptr_t)v1824;
	i1 v1826 = (0U+v1825)+(i1)(-1);
	i8 v1827 = (i8)(intptr_t)(ws+4320);
	*(i1*)(intptr_t)v1827 = v1826;

	goto c01_01bc;

c01_01c1:;

	i8 v1828 = (i8)(intptr_t)(ws+4293);
	*(i8*)(intptr_t)(ws+4328) = v1828;
	i8 v1829 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v1829)();

}
	void f100_E_h(void);

// E_h8 workspace at ws+4264 length ws+1
void f101_E_h8(void) {

	i8 v1830 = (i8)(intptr_t)(ws+4264);
	i1 v1831 = *(i1*)(intptr_t)v1830;
	i4 v1832 = v1831;
	*(i4*)(intptr_t)(ws+4288) = v1832;
	i1 v1833 = (i1)+2;
	*(i1*)(intptr_t)(ws+4292) = v1833;
	i8 v1834 = (i8)(intptr_t)(f100_E_h);

	((void(*)(void))(intptr_t)v1834)();

}
	void f100_E_h(void);

// E_h16 workspace at ws+4280 length ws+2
void f102_E_h16(void) {

	i8 v1835 = (i8)(intptr_t)(ws+4280);
	i2 v1836 = *(i2*)(intptr_t)v1835;
	i4 v1837 = v1836;
	*(i4*)(intptr_t)(ws+4288) = v1837;
	i1 v1838 = (i1)+4;
	*(i1*)(intptr_t)(ws+4292) = v1838;
	i8 v1839 = (i8)(intptr_t)(f100_E_h);

	((void(*)(void))(intptr_t)v1839)();

}
	void f84_E_b8(void);
	void f102_E_h16(void);

// E_labelref workspace at ws+4264 length ws+2
void f104_E_labelref(void) {

	i1 v1844 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v1844;
	i8 v1845 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1845)();

	i8 v1846 = (i8)(intptr_t)(ws+4264);
	i2 v1847 = *(i2*)(intptr_t)v1846;
	*(i2*)(intptr_t)(ws+4280) = v1847;
	i8 v1848 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v1848)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f85_E_b16(void);

// E_subref workspace at ws+4248 length ws+8
void f105_E_subref(void) {

	i8 v1849 = (i8)(intptr_t)(ws+4248);
	i8 v1850 = *(i8*)(intptr_t)v1849;
	i8 v1851 = (i8)(intptr_t)(ws+48);
	i8 v1852 = *(i8*)(intptr_t)v1851;
	if (v1850==v1852) goto c01_01c5; else goto c01_01c6;

c01_01c5:;

	i1 v1853 = (i1)+4;
	*(i1*)(intptr_t)(ws+4344) = v1853;
	i8 v1854 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1854)();

	goto c01_01c2;

c01_01c6:;

	i1 v1855 = (i1)+1;
	*(i1*)(intptr_t)(ws+4344) = v1855;
	i8 v1856 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1856)();

	i8 v1857 = (i8)(intptr_t)(ws+4248);
	i8 v1858 = *(i8*)(intptr_t)v1857;
	i8 v1859 = (0U+v1858)+(i8)(+8);
	i2 v1860 = *(i2*)(intptr_t)v1859;
	*(i2*)(intptr_t)(ws+4280) = v1860;
	i8 v1861 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1861)();

c01_01c2:;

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

	i8 v1862 = (i8)(intptr_t)(ws+4274);
	i1 v1863 = *(i1*)(intptr_t)v1862;
	i1 v1864 = (i1)+255;
	if (v1863==v1864) goto c01_01ca; else goto c01_01cb;

c01_01ca:;

	i1 v1865 = (i1)+1;
	*(i1*)(intptr_t)(ws+4344) = v1865;
	i8 v1866 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1866)();

	i8 v1867 = (i8)(intptr_t)(ws+4272);
	i2 v1868 = *(i2*)(intptr_t)v1867;
	*(i2*)(intptr_t)(ws+4280) = v1868;
	i8 v1869 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1869)();

	i8 v1870 = (i8)(intptr_t)c01_s00c7;
	*(i8*)(intptr_t)(ws+4328) = v1870;
	i8 v1871 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v1871)();

	i8 v1872 = (i8)(intptr_t)(ws+4276);
	i2 v1873 = *(i2*)(intptr_t)v1872;
	*(i2*)(intptr_t)(ws+4280) = v1873;
	i8 v1874 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v1874)();

	goto c01_01c7;

c01_01cb:;

	i1 v1875 = (i1)+2;
	*(i1*)(intptr_t)(ws+4344) = v1875;
	i8 v1876 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1876)();

	i8 v1877 = (i8)(intptr_t)(ws+4272);
	i2 v1878 = *(i2*)(intptr_t)v1877;
	*(i2*)(intptr_t)(ws+4280) = v1878;
	i8 v1879 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1879)();

	i8 v1880 = (i8)(intptr_t)(ws+4274);
	i1 v1881 = *(i1*)(intptr_t)v1880;
	*(i1*)(intptr_t)(ws+4344) = v1881;
	i8 v1882 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1882)();

	i8 v1883 = (i8)(intptr_t)(ws+4276);
	i2 v1884 = *(i2*)(intptr_t)v1883;
	*(i2*)(intptr_t)(ws+4280) = v1884;
	i8 v1885 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1885)();

c01_01c7:;

}
	void f83_FlushCurrentStream(void);

// EmitterOpenStream workspace at ws+4256 length ws+8
void f107_EmitterOpenStream(void) {

	i8 v1886 = (i8)(intptr_t)(ws+2800);
	i8 v1887 = *(i8*)(intptr_t)v1886;
	i8 v1888 = (i8)+0;
	if (v1887==v1888) goto c01_01cf; else goto c01_01d0;

c01_01cf:;

	i8 v1889 = (i8)(intptr_t)(ws+2784);
	i8 v1890 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1890 = v1889;

	i1 v1891 = (i1)+0;
	i8 v1892 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1892 = v1891;

	goto c01_01cc;

c01_01d0:;

	i1 v1893 = (i1)+0;
	*(i1*)(intptr_t)(ws+4352) = v1893;
	i8 v1894 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1894)();

	i8 v1895 = (i8)(intptr_t)(ws+2800);
	i8 v1896 = *(i8*)(intptr_t)v1895;
	i8 v1897 = (0U+v1896)+(i8)(+2);
	i8 v1898 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1898 = v1897;

	i8 v1899 = (i8)(intptr_t)(ws+2808);
	i1 v1900 = *(i1*)(intptr_t)v1899;
	i1 v1901 = (0U+v1900)+(i1)(+1);
	i8 v1902 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1902 = v1901;

c01_01cc:;

	i8 v1903 = (i8)(intptr_t)(ws+4256);
	i8 v1904 = *(i8*)(intptr_t)v1903;
	i8 v1905 = (0U+v1904)+(i8)(+8);
	i2 v1906 = *(i2*)(intptr_t)v1905;
	i8 v1907 = (i8)(intptr_t)(ws+2800);
	i8 v1908 = *(i8*)(intptr_t)v1907;
	*(i2*)(intptr_t)v1908 = v1906;

}
	void f83_FlushCurrentStream(void);

// EmitterCloseStream workspace at ws+4256 length ws+0
void f108_EmitterCloseStream(void) {

	i1 v1909 = (i1)+128;
	*(i1*)(intptr_t)(ws+4352) = v1909;
	i8 v1910 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1910)();

	i8 v1911 = (i8)(intptr_t)(ws+2800);
	i8 v1912 = *(i8*)(intptr_t)v1911;
	i8 v1913 = (i8)(intptr_t)(ws+2784);
	if (v1912==v1913) goto c01_01d4; else goto c01_01d5;

c01_01d4:;

	i8 v1914 = (i8)+0;
	i8 v1915 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1915 = v1914;

	goto c01_01d1;

c01_01d5:;

	i8 v1916 = (i8)(intptr_t)(ws+2800);
	i8 v1917 = *(i8*)(intptr_t)v1916;
	i8 v1918 = (0U+v1917)+(i8)(-2);
	i8 v1919 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1919 = v1918;

	i8 v1920 = (i8)(intptr_t)(ws+2808);
	i1 v1921 = *(i1*)(intptr_t)v1920;
	i1 v1922 = (0U+v1921)+(i1)(-1);
	i8 v1923 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1923 = v1922;

c01_01d1:;

}
	void f55_FCBOpenOut(void);
const i1 c01_s00c8[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f69_SimpleError(void);

// EmitterOpenfile workspace at ws+3992 length ws+9
void f109_EmitterOpenfile(void) {

	i8 v1924 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4008) = v1924;
	i8 v1925 = (i8)(intptr_t)(ws+3992);
	i8 v1926 = *(i8*)(intptr_t)v1925;
	*(i8*)(intptr_t)(ws+4016) = v1926;
	i8 v1927 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v1927)();

	i1 v1928 = *(i1*)(intptr_t)(ws+4024);
	i8 v1929 = (i8)(intptr_t)(ws+4000);
	*(i1*)(intptr_t)v1929 = v1928;

	i8 v1930 = (i8)(intptr_t)(ws+4000);
	i1 v1931 = *(i1*)(intptr_t)v1930;
	i1 v1932 = (i1)+0;
	if (v1931==v1932) goto c01_01da; else goto c01_01d9;

c01_01d9:;

	i8 v1933 = (i8)(intptr_t)c01_s00c8;
	*(i8*)(intptr_t)(ws+4288) = v1933;
	i8 v1934 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v1934)();

c01_01da:;

c01_01d6:;

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f56_FCBClose(void);
const i1 c01_s00c9[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f69_SimpleError(void);

// EmitterClosefile workspace at ws+3992 length ws+1
void f110_EmitterClosefile(void) {

	i1 v1935 = (i1)+69;
	*(i1*)(intptr_t)(ws+4368) = v1935;
	i8 v1936 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1936)();

	i2 v1937 = (i2)+0;
	*(i2*)(intptr_t)(ws+4360) = v1937;
	i8 v1938 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1938)();

	i8 v1939 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4000) = v1939;
	i8 v1940 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1940)();

	i1 v1941 = *(i1*)(intptr_t)(ws+4008);
	i8 v1942 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v1942 = v1941;

	i8 v1943 = (i8)(intptr_t)(ws+3992);
	i1 v1944 = *(i1*)(intptr_t)v1943;
	i1 v1945 = (i1)+0;
	if (v1944==v1945) goto c01_01df; else goto c01_01de;

c01_01de:;

	i8 v1946 = (i8)(intptr_t)c01_s00c9;
	*(i8*)(intptr_t)(ws+4288) = v1946;
	i8 v1947 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v1947)();

c01_01df:;

c01_01db:;

}
	void f29_StrLen(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f60_FCBPutBlock(void);

// EmitterDeclareSubroutine workspace at ws+4032 length ws+18
void f111_EmitterDeclareSubroutine(void) {

	i8 v1948 = (i8)(intptr_t)(ws+4032);
	i8 v1949 = *(i8*)(intptr_t)v1948;
	i8 v1950 = *(i8*)(intptr_t)v1949;
	*(i8*)(intptr_t)(ws+4072) = v1950;
	i8 v1951 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1951)();

	i8 v1952 = *(i8*)(intptr_t)(ws+4080);
	i8 v1953 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v1953 = v1952;

	i8 v1954 = (i8)(intptr_t)(ws+4040);
	i8 v1955 = *(i8*)(intptr_t)v1954;
	i2 v1956 = v1955;
	i8 v1957 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v1957 = v1956;

	i1 v1958 = (i1)+78;
	*(i1*)(intptr_t)(ws+4368) = v1958;
	i8 v1959 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1959)();

	i8 v1960 = (i8)(intptr_t)(ws+4048);
	i2 v1961 = *(i2*)(intptr_t)v1960;
	i2 v1962 = (0U+v1961)+(i2)(+2);
	*(i2*)(intptr_t)(ws+4360) = v1962;
	i8 v1963 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1963)();

	i8 v1964 = (i8)(intptr_t)(ws+4032);
	i8 v1965 = *(i8*)(intptr_t)v1964;
	i8 v1966 = (0U+v1965)+(i8)(+8);
	i2 v1967 = *(i2*)(intptr_t)v1966;
	*(i2*)(intptr_t)(ws+4360) = v1967;
	i8 v1968 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1968)();

	i8 v1969 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v1969;
	i8 v1970 = (i8)(intptr_t)(ws+4032);
	i8 v1971 = *(i8*)(intptr_t)v1970;
	i8 v1972 = *(i8*)(intptr_t)v1971;
	*(i8*)(intptr_t)(ws+4368) = v1972;
	i8 v1973 = (i8)(intptr_t)(ws+4048);
	i2 v1974 = *(i2*)(intptr_t)v1973;
	i8 v1975 = v1974;
	*(i8*)(intptr_t)(ws+4376) = v1975;
	i8 v1976 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v1976)();

}
	void f29_StrLen(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f60_FCBPutBlock(void);

// EmitterDeclareExternalSubroutine workspace at ws+4040 length ws+26
void f112_EmitterDeclareExternalSubroutine(void) {

	i8 v1977 = (i8)(intptr_t)(ws+4048);
	i8 v1978 = *(i8*)(intptr_t)v1977;
	*(i8*)(intptr_t)(ws+4072) = v1978;
	i8 v1979 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1979)();

	i8 v1980 = *(i8*)(intptr_t)(ws+4080);
	i8 v1981 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v1981 = v1980;

	i8 v1982 = (i8)(intptr_t)(ws+4056);
	i8 v1983 = *(i8*)(intptr_t)v1982;
	i2 v1984 = v1983;
	i8 v1985 = (i8)(intptr_t)(ws+4064);
	*(i2*)(intptr_t)v1985 = v1984;

	i1 v1986 = (i1)+88;
	*(i1*)(intptr_t)(ws+4368) = v1986;
	i8 v1987 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1987)();

	i8 v1988 = (i8)(intptr_t)(ws+4064);
	i2 v1989 = *(i2*)(intptr_t)v1988;
	i2 v1990 = (0U+v1989)+(i2)(+2);
	*(i2*)(intptr_t)(ws+4360) = v1990;
	i8 v1991 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1991)();

	i8 v1992 = (i8)(intptr_t)(ws+4040);
	i2 v1993 = *(i2*)(intptr_t)v1992;
	*(i2*)(intptr_t)(ws+4360) = v1993;
	i8 v1994 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1994)();

	i8 v1995 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v1995;
	i8 v1996 = (i8)(intptr_t)(ws+4048);
	i8 v1997 = *(i8*)(intptr_t)v1996;
	*(i8*)(intptr_t)(ws+4368) = v1997;
	i8 v1998 = (i8)(intptr_t)(ws+4064);
	i2 v1999 = *(i2*)(intptr_t)v1998;
	i8 v2000 = v1999;
	*(i8*)(intptr_t)(ws+4376) = v2000;
	i8 v2001 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v2001)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);

// EmitterReferenceSubroutineById workspace at ws+4048 length ws+4
void f113_EmitterReferenceSubroutineById(void) {

	i1 v2002 = (i1)+82;
	*(i1*)(intptr_t)(ws+4368) = v2002;
	i8 v2003 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v2003)();

	i2 v2004 = (i2)+4;
	*(i2*)(intptr_t)(ws+4360) = v2004;
	i8 v2005 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2005)();

	i8 v2006 = (i8)(intptr_t)(ws+4048);
	i2 v2007 = *(i2*)(intptr_t)v2006;
	*(i2*)(intptr_t)(ws+4360) = v2007;
	i8 v2008 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2008)();

	i8 v2009 = (i8)(intptr_t)(ws+4050);
	i2 v2010 = *(i2*)(intptr_t)v2009;
	*(i2*)(intptr_t)(ws+4360) = v2010;
	i8 v2011 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2011)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);

// EmitterDeclareWorkspace workspace at ws+4032 length ws+6
void f115_EmitterDeclareWorkspace(void) {

	i1 v2021 = (i1)+87;
	*(i1*)(intptr_t)(ws+4368) = v2021;
	i8 v2022 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v2022)();

	i2 v2023 = (i2)+5;
	*(i2*)(intptr_t)(ws+4360) = v2023;
	i8 v2024 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2024)();

	i8 v2025 = (i8)(intptr_t)(ws+4032);
	i2 v2026 = *(i2*)(intptr_t)v2025;
	*(i2*)(intptr_t)(ws+4360) = v2026;
	i8 v2027 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2027)();

	i8 v2028 = (i8)(intptr_t)(ws+4034);
	i1 v2029 = *(i1*)(intptr_t)v2028;
	*(i1*)(intptr_t)(ws+4368) = v2029;
	i8 v2030 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v2030)();

	i8 v2031 = (i8)(intptr_t)(ws+4036);
	i2 v2032 = *(i2*)(intptr_t)v2031;
	*(i2*)(intptr_t)(ws+4360) = v2032;
	i8 v2033 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2033)();

}
	void f47_FCBGetChar(void);

// I_b8 workspace at ws+4160 length ws+2
void f116_I_b8(void) {

	i8 v2034 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4168) = v2034;
	i8 v2035 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v2035)();

	i1 v2036 = *(i1*)(intptr_t)(ws+4176);
	i8 v2037 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v2037 = v2036;

	i8 v2038 = (i8)(intptr_t)(ws+4161);
	i1 v2039 = *(i1*)(intptr_t)v2038;
	i8 v2040 = (i8)(intptr_t)(ws+4160);
	*(i1*)(intptr_t)v2040 = v2039;

}
	void f116_I_b8(void);
	void f116_I_b8(void);

// I_b16 workspace at ws+4144 length ws+4
void f117_I_b16(void) {

	i8 v2041 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2041)();

	i1 v2042 = *(i1*)(intptr_t)(ws+4160);
	i8 v2043 = (i8)(intptr_t)(ws+4146);
	*(i1*)(intptr_t)v2043 = v2042;

	i8 v2044 = (i8)(intptr_t)(ws+4146);
	i1 v2045 = *(i1*)(intptr_t)v2044;
	i2 v2046 = v2045;
	i8 v2047 = (i8)(intptr_t)(ws+4144);
	*(i2*)(intptr_t)v2047 = v2046;

	i8 v2048 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2048)();

	i1 v2049 = *(i1*)(intptr_t)(ws+4160);
	i8 v2050 = (i8)(intptr_t)(ws+4147);
	*(i1*)(intptr_t)v2050 = v2049;

	i8 v2051 = (i8)(intptr_t)(ws+4144);
	i2 v2052 = *(i2*)(intptr_t)v2051;
	i8 v2053 = (i8)(intptr_t)(ws+4147);
	i1 v2054 = *(i1*)(intptr_t)v2053;
	i2 v2055 = v2054;
	i1 v2056 = (i1)+8;
	i2 v2057 = ((i2)v2055)<<v2056;
	i2 v2058 = (0U+v2052)|v2057;
	i8 v2059 = (i8)(intptr_t)(ws+4144);
	*(i2*)(intptr_t)v2059 = v2058;

}
	void f117_I_b16(void);
	void f117_I_b16(void);

// I_b32 workspace at ws+4104 length ws+8
void f118_I_b32(void) {

	i8 v2060 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2060)();

	i2 v2061 = *(i2*)(intptr_t)(ws+4144);
	i8 v2062 = (i8)(intptr_t)(ws+4108);
	*(i2*)(intptr_t)v2062 = v2061;

	i8 v2063 = (i8)(intptr_t)(ws+4108);
	i2 v2064 = *(i2*)(intptr_t)v2063;
	i4 v2065 = v2064;
	i8 v2066 = (i8)(intptr_t)(ws+4104);
	*(i4*)(intptr_t)v2066 = v2065;

	i8 v2067 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2067)();

	i2 v2068 = *(i2*)(intptr_t)(ws+4144);
	i8 v2069 = (i8)(intptr_t)(ws+4110);
	*(i2*)(intptr_t)v2069 = v2068;

	i8 v2070 = (i8)(intptr_t)(ws+4104);
	i4 v2071 = *(i4*)(intptr_t)v2070;
	i8 v2072 = (i8)(intptr_t)(ws+4110);
	i2 v2073 = *(i2*)(intptr_t)v2072;
	i4 v2074 = v2073;
	i1 v2075 = (i1)+16;
	i4 v2076 = ((i4)v2074)<<v2075;
	i4 v2077 = (0U+v2071)|v2076;
	i8 v2078 = (i8)(intptr_t)(ws+4104);
	*(i4*)(intptr_t)v2078 = v2077;

}
	void f117_I_b16(void);

// I_bsize workspace at ws+4136 length ws+4
void f119_I_bsize(void) {

	i8 v2079 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2079)();

	i2 v2080 = *(i2*)(intptr_t)(ws+4144);
	i8 v2081 = (i8)(intptr_t)(ws+4138);
	*(i2*)(intptr_t)v2081 = v2080;

	i8 v2082 = (i8)(intptr_t)(ws+4138);
	i2 v2083 = *(i2*)(intptr_t)v2082;
	i8 v2084 = (i8)(intptr_t)(ws+4136);
	*(i2*)(intptr_t)v2084 = v2083;

}
	void f116_I_b8(void);
	void f35_Alloc(void);
	void f116_I_b8(void);

// I_countedstring workspace at ws+4120 length ws+33
void f120_I_countedstring(void) {

	i8 v2085 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2085)();

	i1 v2086 = *(i1*)(intptr_t)(ws+4160);
	i8 v2087 = (i8)(intptr_t)(ws+4128);
	*(i1*)(intptr_t)v2087 = v2086;

	i8 v2088 = (i8)(intptr_t)(ws+4128);
	i1 v2089 = *(i1*)(intptr_t)v2088;
	i8 v2090 = (i8)(intptr_t)(ws+4129);
	*(i1*)(intptr_t)v2090 = v2089;

	i8 v2091 = (i8)(intptr_t)(ws+4129);
	i1 v2092 = *(i1*)(intptr_t)v2091;
	i1 v2093 = (0U+v2092)+(i1)(+1);
	i8 v2094 = v2093;
	*(i8*)(intptr_t)(ws+4160) = v2094;
	i8 v2095 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v2095)();

	i8 v2096 = *(i8*)(intptr_t)(ws+4168);
	i8 v2097 = (i8)(intptr_t)(ws+4136);
	*(i8*)(intptr_t)v2097 = v2096;

	i8 v2098 = (i8)(intptr_t)(ws+4136);
	i8 v2099 = *(i8*)(intptr_t)v2098;
	i8 v2100 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2100 = v2099;

	i8 v2101 = (i8)(intptr_t)(ws+4120);
	i8 v2102 = *(i8*)(intptr_t)v2101;
	i8 v2103 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v2103 = v2102;

c01_01e0:;

	i8 v2104 = (i8)(intptr_t)(ws+4129);
	i1 v2105 = *(i1*)(intptr_t)v2104;
	i1 v2106 = (i1)+0;
	if (v2105==v2106) goto c01_01e5; else goto c01_01e4;

c01_01e4:;

	i8 v2107 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2107)();

	i1 v2108 = *(i1*)(intptr_t)(ws+4160);
	i8 v2109 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v2109 = v2108;

	i8 v2110 = (i8)(intptr_t)(ws+4152);
	i1 v2111 = *(i1*)(intptr_t)v2110;
	i8 v2112 = (i8)(intptr_t)(ws+4144);
	i8 v2113 = *(i8*)(intptr_t)v2112;
	*(i1*)(intptr_t)v2113 = v2111;

	i8 v2114 = (i8)(intptr_t)(ws+4144);
	i8 v2115 = *(i8*)(intptr_t)v2114;
	i8 v2116 = (0U+v2115)+(i8)(+1);
	i8 v2117 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v2117 = v2116;

	i8 v2118 = (i8)(intptr_t)(ws+4129);
	i1 v2119 = *(i1*)(intptr_t)v2118;
	i1 v2120 = (0U+v2119)+(i1)(-1);
	i8 v2121 = (i8)(intptr_t)(ws+4129);
	*(i1*)(intptr_t)v2121 = v2120;

	goto c01_01e0;

c01_01e5:;

	i1 v2122 = (i1)+0;
	i8 v2123 = (i8)(intptr_t)(ws+4144);
	i8 v2124 = *(i8*)(intptr_t)v2123;
	*(i1*)(intptr_t)v2124 = v2122;

}
	void f53_FCBOpenIn(void);
	void f70_CannotOpen(void);

// InputterOpenfile workspace at ws+3992 length ws+9
void f121_InputterOpenfile(void) {

	i8 v2125 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4008) = v2125;
	i8 v2126 = (i8)(intptr_t)(ws+3992);
	i8 v2127 = *(i8*)(intptr_t)v2126;
	*(i8*)(intptr_t)(ws+4016) = v2127;
	i8 v2128 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v2128)();

	i1 v2129 = *(i1*)(intptr_t)(ws+4024);
	i8 v2130 = (i8)(intptr_t)(ws+4000);
	*(i1*)(intptr_t)v2130 = v2129;

	i8 v2131 = (i8)(intptr_t)(ws+4000);
	i1 v2132 = *(i1*)(intptr_t)v2131;
	i1 v2133 = (i1)+0;
	if (v2132==v2133) goto c01_01ea; else goto c01_01e9;

c01_01e9:;

	i8 v2134 = (i8)(intptr_t)(ws+3992);
	i8 v2135 = *(i8*)(intptr_t)v2134;
	*(i8*)(intptr_t)(ws+4008) = v2135;
	i8 v2136 = (i8)(intptr_t)(f70_CannotOpen);

	((void(*)(void))(intptr_t)v2136)();

c01_01ea:;

c01_01e6:;

}
	void f56_FCBClose(void);

// InputterClosefile workspace at ws+3992 length ws+2
void f122_InputterClosefile(void) {

	i8 v2137 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4000) = v2137;
	i8 v2138 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v2138)();

	i1 v2139 = *(i1*)(intptr_t)(ws+4008);
	i8 v2140 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v2140 = v2139;

	i8 v2141 = (i8)(intptr_t)(ws+3992);
	i1 v2142 = *(i1*)(intptr_t)v2141;
	i8 v2143 = (i8)(intptr_t)(ws+3993);
	*(i1*)(intptr_t)v2143 = v2142;

}

// ReadMid0 workspace at ws+4096 length ws+0
void f123_ReadMid0(void) {

}
	void f117_I_b16(void);

// ReadMid1 workspace at ws+4096 length ws+2
void f124_ReadMid1(void) {

	i8 v2144 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2144)();

	i2 v2145 = *(i2*)(intptr_t)(ws+4144);
	i8 v2146 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2146 = v2145;

	i8 v2147 = (i8)(intptr_t)(ws+4096);
	i2 v2148 = *(i2*)(intptr_t)v2147;
	i8 v2149 = (i8)(intptr_t)(ws+4088);
	i8 v2150 = *(i8*)(intptr_t)v2149;
	*(i2*)(intptr_t)v2150 = v2148;

}
	void f116_I_b8(void);

// ReadMid2 workspace at ws+4096 length ws+1
void f125_ReadMid2(void) {

	i8 v2151 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2151)();

	i1 v2152 = *(i1*)(intptr_t)(ws+4160);
	i8 v2153 = (i8)(intptr_t)(ws+4096);
	*(i1*)(intptr_t)v2153 = v2152;

	i8 v2154 = (i8)(intptr_t)(ws+4096);
	i1 v2155 = *(i1*)(intptr_t)v2154;
	i8 v2156 = (i8)(intptr_t)(ws+4088);
	i8 v2157 = *(i8*)(intptr_t)v2156;
	*(i1*)(intptr_t)v2157 = v2155;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);

// ReadMid3 workspace at ws+4096 length ws+16
void f126_ReadMid3(void) {

	i8 v2158 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2158)();

	i2 v2159 = *(i2*)(intptr_t)(ws+4144);
	i8 v2160 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2160 = v2159;

	i8 v2161 = (i8)(intptr_t)(ws+4096);
	i2 v2162 = *(i2*)(intptr_t)v2161;
	*(i2*)(intptr_t)(ws+4264) = v2162;
	i8 v2163 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2163)();

	i8 v2164 = *(i8*)(intptr_t)(ws+4272);
	i8 v2165 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2165 = v2164;

	i8 v2166 = (i8)(intptr_t)(ws+4104);
	i8 v2167 = *(i8*)(intptr_t)v2166;
	i8 v2168 = (i8)(intptr_t)(ws+4088);
	i8 v2169 = *(i8*)(intptr_t)v2168;
	*(i8*)(intptr_t)v2169 = v2167;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f116_I_b8(void);
	void f116_I_b8(void);

// ReadMid4 workspace at ws+4096 length ws+38
void f127_ReadMid4(void) {

	i8 v2170 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2170)();

	i2 v2171 = *(i2*)(intptr_t)(ws+4144);
	i8 v2172 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2172 = v2171;

	i8 v2173 = (i8)(intptr_t)(ws+4096);
	i2 v2174 = *(i2*)(intptr_t)v2173;
	*(i2*)(intptr_t)(ws+4264) = v2174;
	i8 v2175 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2175)();

	i8 v2176 = *(i8*)(intptr_t)(ws+4272);
	i8 v2177 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2177 = v2176;

	i8 v2178 = (i8)(intptr_t)(ws+4104);
	i8 v2179 = *(i8*)(intptr_t)v2178;
	i8 v2180 = (i8)(intptr_t)(ws+4088);
	i8 v2181 = *(i8*)(intptr_t)v2180;
	*(i8*)(intptr_t)v2181 = v2179;

	i8 v2182 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2182)();

	i2 v2183 = *(i2*)(intptr_t)(ws+4144);
	i8 v2184 = (i8)(intptr_t)(ws+4112);
	*(i2*)(intptr_t)v2184 = v2183;

	i8 v2185 = (i8)(intptr_t)(ws+4112);
	i2 v2186 = *(i2*)(intptr_t)v2185;
	*(i2*)(intptr_t)(ws+4264) = v2186;
	i8 v2187 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2187)();

	i8 v2188 = *(i8*)(intptr_t)(ws+4272);
	i8 v2189 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2189 = v2188;

	i8 v2190 = (i8)(intptr_t)(ws+4120);
	i8 v2191 = *(i8*)(intptr_t)v2190;
	i8 v2192 = (i8)(intptr_t)(ws+4088);
	i8 v2193 = *(i8*)(intptr_t)v2192;
	i8 v2194 = (0U+v2193)+(i8)(+8);
	*(i8*)(intptr_t)v2194 = v2191;

	i8 v2195 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2195)();

	i1 v2196 = *(i1*)(intptr_t)(ws+4160);
	i8 v2197 = (i8)(intptr_t)(ws+4128);
	*(i1*)(intptr_t)v2197 = v2196;

	i8 v2198 = (i8)(intptr_t)(ws+4128);
	i1 v2199 = *(i1*)(intptr_t)v2198;
	i8 v2200 = (i8)(intptr_t)(ws+4088);
	i8 v2201 = *(i8*)(intptr_t)v2200;
	i8 v2202 = (0U+v2201)+(i8)(+18);
	*(i1*)(intptr_t)v2202 = v2199;

	i8 v2203 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2203)();

	i2 v2204 = *(i2*)(intptr_t)(ws+4136);
	i8 v2205 = (i8)(intptr_t)(ws+4130);
	*(i2*)(intptr_t)v2205 = v2204;

	i8 v2206 = (i8)(intptr_t)(ws+4130);
	i2 v2207 = *(i2*)(intptr_t)v2206;
	i8 v2208 = (i8)(intptr_t)(ws+4088);
	i8 v2209 = *(i8*)(intptr_t)v2208;
	i8 v2210 = (0U+v2209)+(i8)(+20);
	*(i2*)(intptr_t)v2210 = v2207;

	i8 v2211 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2211)();

	i1 v2212 = *(i1*)(intptr_t)(ws+4160);
	i8 v2213 = (i8)(intptr_t)(ws+4132);
	*(i1*)(intptr_t)v2213 = v2212;

	i8 v2214 = (i8)(intptr_t)(ws+4132);
	i1 v2215 = *(i1*)(intptr_t)v2214;
	i8 v2216 = (i8)(intptr_t)(ws+4088);
	i8 v2217 = *(i8*)(intptr_t)v2216;
	i8 v2218 = (0U+v2217)+(i8)(+22);
	*(i1*)(intptr_t)v2218 = v2215;

	i8 v2219 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2219)();

	i1 v2220 = *(i1*)(intptr_t)(ws+4160);
	i8 v2221 = (i8)(intptr_t)(ws+4133);
	*(i1*)(intptr_t)v2221 = v2220;

	i8 v2222 = (i8)(intptr_t)(ws+4133);
	i1 v2223 = *(i1*)(intptr_t)v2222;
	i8 v2224 = (i8)(intptr_t)(ws+4088);
	i8 v2225 = *(i8*)(intptr_t)v2224;
	i8 v2226 = (0U+v2225)+(i8)(+23);
	*(i1*)(intptr_t)v2226 = v2223;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f116_I_b8(void);

// ReadMid5 workspace at ws+4096 length ws+21
void f128_ReadMid5(void) {

	i8 v2227 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2227)();

	i2 v2228 = *(i2*)(intptr_t)(ws+4144);
	i8 v2229 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2229 = v2228;

	i8 v2230 = (i8)(intptr_t)(ws+4096);
	i2 v2231 = *(i2*)(intptr_t)v2230;
	*(i2*)(intptr_t)(ws+4264) = v2231;
	i8 v2232 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2232)();

	i8 v2233 = *(i8*)(intptr_t)(ws+4272);
	i8 v2234 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2234 = v2233;

	i8 v2235 = (i8)(intptr_t)(ws+4104);
	i8 v2236 = *(i8*)(intptr_t)v2235;
	i8 v2237 = (i8)(intptr_t)(ws+4088);
	i8 v2238 = *(i8*)(intptr_t)v2237;
	*(i8*)(intptr_t)v2238 = v2236;

	i8 v2239 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2239)();

	i1 v2240 = *(i1*)(intptr_t)(ws+4160);
	i8 v2241 = (i8)(intptr_t)(ws+4112);
	*(i1*)(intptr_t)v2241 = v2240;

	i8 v2242 = (i8)(intptr_t)(ws+4112);
	i1 v2243 = *(i1*)(intptr_t)v2242;
	i8 v2244 = (i8)(intptr_t)(ws+4088);
	i8 v2245 = *(i8*)(intptr_t)v2244;
	i8 v2246 = (0U+v2245)+(i8)(+10);
	*(i1*)(intptr_t)v2246 = v2243;

	i8 v2247 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2247)();

	i2 v2248 = *(i2*)(intptr_t)(ws+4136);
	i8 v2249 = (i8)(intptr_t)(ws+4114);
	*(i2*)(intptr_t)v2249 = v2248;

	i8 v2250 = (i8)(intptr_t)(ws+4114);
	i2 v2251 = *(i2*)(intptr_t)v2250;
	i8 v2252 = (i8)(intptr_t)(ws+4088);
	i8 v2253 = *(i8*)(intptr_t)v2252;
	i8 v2254 = (0U+v2253)+(i8)(+12);
	*(i2*)(intptr_t)v2254 = v2251;

	i8 v2255 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2255)();

	i1 v2256 = *(i1*)(intptr_t)(ws+4160);
	i8 v2257 = (i8)(intptr_t)(ws+4116);
	*(i1*)(intptr_t)v2257 = v2256;

	i8 v2258 = (i8)(intptr_t)(ws+4116);
	i1 v2259 = *(i1*)(intptr_t)v2258;
	i8 v2260 = (i8)(intptr_t)(ws+4088);
	i8 v2261 = *(i8*)(intptr_t)v2260;
	i8 v2262 = (0U+v2261)+(i8)(+14);
	*(i1*)(intptr_t)v2262 = v2259;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);

// ReadMid6 workspace at ws+4096 length ws+24
void f129_ReadMid6(void) {

	i8 v2263 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2263)();

	i2 v2264 = *(i2*)(intptr_t)(ws+4144);
	i8 v2265 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2265 = v2264;

	i8 v2266 = (i8)(intptr_t)(ws+4096);
	i2 v2267 = *(i2*)(intptr_t)v2266;
	*(i2*)(intptr_t)(ws+4264) = v2267;
	i8 v2268 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2268)();

	i8 v2269 = *(i8*)(intptr_t)(ws+4272);
	i8 v2270 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2270 = v2269;

	i8 v2271 = (i8)(intptr_t)(ws+4104);
	i8 v2272 = *(i8*)(intptr_t)v2271;
	i8 v2273 = (i8)(intptr_t)(ws+4088);
	i8 v2274 = *(i8*)(intptr_t)v2273;
	*(i8*)(intptr_t)v2274 = v2272;

	i8 v2275 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2275)();

	i1 v2276 = *(i1*)(intptr_t)(ws+4160);
	i8 v2277 = (i8)(intptr_t)(ws+4112);
	*(i1*)(intptr_t)v2277 = v2276;

	i8 v2278 = (i8)(intptr_t)(ws+4112);
	i1 v2279 = *(i1*)(intptr_t)v2278;
	i8 v2280 = (i8)(intptr_t)(ws+4088);
	i8 v2281 = *(i8*)(intptr_t)v2280;
	i8 v2282 = (0U+v2281)+(i8)(+10);
	*(i1*)(intptr_t)v2282 = v2279;

	i8 v2283 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2283)();

	i2 v2284 = *(i2*)(intptr_t)(ws+4136);
	i8 v2285 = (i8)(intptr_t)(ws+4114);
	*(i2*)(intptr_t)v2285 = v2284;

	i8 v2286 = (i8)(intptr_t)(ws+4114);
	i2 v2287 = *(i2*)(intptr_t)v2286;
	i8 v2288 = (i8)(intptr_t)(ws+4088);
	i8 v2289 = *(i8*)(intptr_t)v2288;
	i8 v2290 = (0U+v2289)+(i8)(+12);
	*(i2*)(intptr_t)v2290 = v2287;

	i8 v2291 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2291)();

	i1 v2292 = *(i1*)(intptr_t)(ws+4160);
	i8 v2293 = (i8)(intptr_t)(ws+4116);
	*(i1*)(intptr_t)v2293 = v2292;

	i8 v2294 = (i8)(intptr_t)(ws+4116);
	i1 v2295 = *(i1*)(intptr_t)v2294;
	i8 v2296 = (i8)(intptr_t)(ws+4088);
	i8 v2297 = *(i8*)(intptr_t)v2296;
	i8 v2298 = (0U+v2297)+(i8)(+14);
	*(i1*)(intptr_t)v2298 = v2295;

	i8 v2299 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2299)();

	i2 v2300 = *(i2*)(intptr_t)(ws+4136);
	i8 v2301 = (i8)(intptr_t)(ws+4118);
	*(i2*)(intptr_t)v2301 = v2300;

	i8 v2302 = (i8)(intptr_t)(ws+4118);
	i2 v2303 = *(i2*)(intptr_t)v2302;
	i8 v2304 = (i8)(intptr_t)(ws+4088);
	i8 v2305 = *(i8*)(intptr_t)v2304;
	i8 v2306 = (0U+v2305)+(i8)(+16);
	*(i2*)(intptr_t)v2306 = v2303;

}
	void f120_I_countedstring(void);

// ReadMid7 workspace at ws+4096 length ws+8
void f130_ReadMid7(void) {

	i8 v2307 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v2307)();

	i8 v2308 = *(i8*)(intptr_t)(ws+4120);
	i8 v2309 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v2309 = v2308;

	i8 v2310 = (i8)(intptr_t)(ws+4096);
	i8 v2311 = *(i8*)(intptr_t)v2310;
	i8 v2312 = (i8)(intptr_t)(ws+4088);
	i8 v2313 = *(i8*)(intptr_t)v2312;
	*(i8*)(intptr_t)v2313 = v2311;

}
	void f117_I_b16(void);
	void f117_I_b16(void);
	void f117_I_b16(void);
	void f116_I_b8(void);

// ReadMid8 workspace at ws+4096 length ws+7
void f131_ReadMid8(void) {

	i8 v2314 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2314)();

	i2 v2315 = *(i2*)(intptr_t)(ws+4144);
	i8 v2316 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2316 = v2315;

	i8 v2317 = (i8)(intptr_t)(ws+4096);
	i2 v2318 = *(i2*)(intptr_t)v2317;
	i8 v2319 = (i8)(intptr_t)(ws+4088);
	i8 v2320 = *(i8*)(intptr_t)v2319;
	*(i2*)(intptr_t)v2320 = v2318;

	i8 v2321 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2321)();

	i2 v2322 = *(i2*)(intptr_t)(ws+4144);
	i8 v2323 = (i8)(intptr_t)(ws+4098);
	*(i2*)(intptr_t)v2323 = v2322;

	i8 v2324 = (i8)(intptr_t)(ws+4098);
	i2 v2325 = *(i2*)(intptr_t)v2324;
	i8 v2326 = (i8)(intptr_t)(ws+4088);
	i8 v2327 = *(i8*)(intptr_t)v2326;
	i8 v2328 = (0U+v2327)+(i8)(+2);
	*(i2*)(intptr_t)v2328 = v2325;

	i8 v2329 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2329)();

	i2 v2330 = *(i2*)(intptr_t)(ws+4144);
	i8 v2331 = (i8)(intptr_t)(ws+4100);
	*(i2*)(intptr_t)v2331 = v2330;

	i8 v2332 = (i8)(intptr_t)(ws+4100);
	i2 v2333 = *(i2*)(intptr_t)v2332;
	i8 v2334 = (i8)(intptr_t)(ws+4088);
	i8 v2335 = *(i8*)(intptr_t)v2334;
	i8 v2336 = (0U+v2335)+(i8)(+4);
	*(i2*)(intptr_t)v2336 = v2333;

	i8 v2337 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2337)();

	i1 v2338 = *(i1*)(intptr_t)(ws+4160);
	i8 v2339 = (i8)(intptr_t)(ws+4102);
	*(i1*)(intptr_t)v2339 = v2338;

	i8 v2340 = (i8)(intptr_t)(ws+4102);
	i1 v2341 = *(i1*)(intptr_t)v2340;
	i8 v2342 = (i8)(intptr_t)(ws+4088);
	i8 v2343 = *(i8*)(intptr_t)v2342;
	i8 v2344 = (0U+v2343)+(i8)(+6);
	*(i1*)(intptr_t)v2344 = v2341;

}
	void f118_I_b32(void);

// ReadMid9 workspace at ws+4096 length ws+4
void f132_ReadMid9(void) {

	i8 v2345 = (i8)(intptr_t)(f118_I_b32);

	((void(*)(void))(intptr_t)v2345)();

	i4 v2346 = *(i4*)(intptr_t)(ws+4104);
	i8 v2347 = (i8)(intptr_t)(ws+4096);
	*(i4*)(intptr_t)v2347 = v2346;

	i8 v2348 = (i8)(intptr_t)(ws+4096);
	i4 v2349 = *(i4*)(intptr_t)v2348;
	i8 v2350 = (i8)(intptr_t)(ws+4088);
	i8 v2351 = *(i8*)(intptr_t)v2350;
	*(i4*)(intptr_t)v2351 = v2349;

}
	void f118_I_b32(void);
	void f117_I_b16(void);

// ReadMid10 workspace at ws+4096 length ws+6
void f133_ReadMid10(void) {

	i8 v2352 = (i8)(intptr_t)(f118_I_b32);

	((void(*)(void))(intptr_t)v2352)();

	i4 v2353 = *(i4*)(intptr_t)(ws+4104);
	i8 v2354 = (i8)(intptr_t)(ws+4096);
	*(i4*)(intptr_t)v2354 = v2353;

	i8 v2355 = (i8)(intptr_t)(ws+4096);
	i4 v2356 = *(i4*)(intptr_t)v2355;
	i8 v2357 = (i8)(intptr_t)(ws+4088);
	i8 v2358 = *(i8*)(intptr_t)v2357;
	*(i4*)(intptr_t)v2358 = v2356;

	i8 v2359 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2359)();

	i2 v2360 = *(i2*)(intptr_t)(ws+4144);
	i8 v2361 = (i8)(intptr_t)(ws+4100);
	*(i2*)(intptr_t)v2361 = v2360;

	i8 v2362 = (i8)(intptr_t)(ws+4100);
	i2 v2363 = *(i2*)(intptr_t)v2362;
	i8 v2364 = (i8)(intptr_t)(ws+4088);
	i8 v2365 = *(i8*)(intptr_t)v2364;
	i8 v2366 = (0U+v2365)+(i8)(+4);
	*(i2*)(intptr_t)v2366 = v2363;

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
static data f2___main_s01eb[] = {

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
static data f2___main_s01ec[] = {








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
static data f2___main_s01ed[] = {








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

	i8 v2918 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)(ws+4184) = v2918;
	i8 v2919 = (i8)+116;
	*(i8*)(intptr_t)(ws+4192) = v2919;
	i8 v2920 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v2920)();

}
	void f149_PreferredValuesReset(void);

// AllocSubrId workspace at ws+4104 length ws+2
void f151_AllocSubrId(void) {

	i8 v2931 = (i8)(intptr_t)(ws+58);
	i2 v2932 = *(i2*)(intptr_t)v2931;
	i8 v2933 = (i8)(intptr_t)(ws+4104);
	*(i2*)(intptr_t)v2933 = v2932;

	i8 v2934 = (i8)(intptr_t)(ws+58);
	i2 v2935 = *(i2*)(intptr_t)v2934;
	i2 v2936 = (0U+v2935)+(i2)(+1);
	i8 v2937 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v2937 = v2936;

}
	void f6_MemSet(void);
	void f71_InternalAlloc(void);

// AllocNewInstruction workspace at ws+4120 length ws+16
void f152_AllocNewInstruction(void) {

	i8 v2940 = (i8)(intptr_t)(ws+3704);
	i8 v2941 = *(i8*)(intptr_t)v2940;
	i8 v2942 = (i8)+0;
	if (v2941==v2942) goto c01_02c6; else goto c01_02c5;

c01_02c5:;

	i8 v2943 = (i8)(intptr_t)(ws+3704);
	i8 v2944 = *(i8*)(intptr_t)v2943;
	i8 v2945 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2945 = v2944;

	i8 v2946 = (i8)(intptr_t)(ws+3704);
	i8 v2947 = *(i8*)(intptr_t)v2946;
	i8 v2948 = *(i8*)(intptr_t)v2947;
	i8 v2949 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2949 = v2948;

	i8 v2950 = (i8)(intptr_t)(ws+4120);
	i8 v2951 = *(i8*)(intptr_t)v2950;
	*(i8*)(intptr_t)(ws+4376) = v2951;
	i1 v2952 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v2952;
	i8 v2953 = (i8)+87;
	*(i8*)(intptr_t)(ws+4392) = v2953;
	i8 v2954 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v2954)();

	goto c01_02c2;

c01_02c6:;

	i8 v2955 = (i8)+87;
	*(i8*)(intptr_t)(ws+4248) = v2955;
	i8 v2956 = (i8)(intptr_t)(f71_InternalAlloc);

	((void(*)(void))(intptr_t)v2956)();

	i8 v2957 = *(i8*)(intptr_t)(ws+4256);
	i8 v2958 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v2958 = v2957;

	i8 v2959 = (i8)(intptr_t)(ws+4128);
	i8 v2960 = *(i8*)(intptr_t)v2959;
	i8 v2961 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2961 = v2960;

c01_02c2:;

}

// FreeInstruction workspace at ws+4128 length ws+8
void f153_FreeInstruction(void) {

	i8 v2962 = (i8)(intptr_t)(ws+3704);
	i8 v2963 = *(i8*)(intptr_t)v2962;
	i8 v2964 = (i8)(intptr_t)(ws+4128);
	i8 v2965 = *(i8*)(intptr_t)v2964;
	*(i8*)(intptr_t)v2965 = v2963;

	i8 v2966 = (i8)(intptr_t)(ws+4128);
	i8 v2967 = *(i8*)(intptr_t)v2966;
	i8 v2968 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2968 = v2967;

}
	void f37_Free(void);

// PurgeAllFreeInstructions workspace at ws+4280 length ws+8
void f73_PurgeAllFreeInstructions(void) {

c01_02c7:;

	i8 v2969 = (i8)(intptr_t)(ws+3704);
	i8 v2970 = *(i8*)(intptr_t)v2969;
	i8 v2971 = (i8)+0;
	if (v2970==v2971) goto c01_02cc; else goto c01_02cb;

c01_02cb:;

	i8 v2972 = (i8)(intptr_t)(ws+3704);
	i8 v2973 = *(i8*)(intptr_t)v2972;
	i8 v2974 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v2974 = v2973;

	i8 v2975 = (i8)(intptr_t)(ws+3704);
	i8 v2976 = *(i8*)(intptr_t)v2975;
	i8 v2977 = *(i8*)(intptr_t)v2976;
	i8 v2978 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2978 = v2977;

	i8 v2979 = (i8)(intptr_t)(ws+4280);
	i8 v2980 = *(i8*)(intptr_t)v2979;
	*(i8*)(intptr_t)(ws+4288) = v2980;
	i8 v2981 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2981)();

	goto c01_02c7;

c01_02cc:;

}

// FindConflictingRegisters workspace at ws+4160 length ws+16
void f154_FindConflictingRegisters(void) {

	i8 v2982 = (i8)(intptr_t)(ws+4160);
	i1 v2983 = *(i1*)(intptr_t)v2982;
	i8 v2984 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v2984 = v2983;

	i8 v2985 = (i8)(intptr_t)((i1*)f2___main_s017b);
	i8 v2986 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v2986 = v2985;

c01_02cd:;

	i8 v2987 = (i8)(intptr_t)(ws+4168);
	i8 v2988 = *(i8*)(intptr_t)v2987;
	i8 v2989 = (i8)(intptr_t)((i1*)f2___main_s017b+80);
	if (v2988==v2989) goto c01_02d2; else goto c01_02d1;

c01_02d1:;

	i8 v2990 = (i8)(intptr_t)(ws+4168);
	i8 v2991 = *(i8*)(intptr_t)v2990;
	i8 v2992 = (0U+v2991)+(i8)(+8);
	i1 v2993 = *(i1*)(intptr_t)v2992;
	i8 v2994 = (i8)(intptr_t)(ws+4160);
	i1 v2995 = *(i1*)(intptr_t)v2994;
	i1 v2996 = (0U+v2993)&v2995;
	i1 v2997 = (i1)+0;
	if (v2996==v2997) goto c01_02d7; else goto c01_02d6;

c01_02d6:;

	i8 v2998 = (i8)(intptr_t)(ws+4161);
	i1 v2999 = *(i1*)(intptr_t)v2998;
	i8 v3000 = (i8)(intptr_t)(ws+4168);
	i8 v3001 = *(i8*)(intptr_t)v3000;
	i8 v3002 = (0U+v3001)+(i8)(+9);
	i1 v3003 = *(i1*)(intptr_t)v3002;
	i1 v3004 = (0U+v2999)|v3003;
	i8 v3005 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v3005 = v3004;

c01_02d7:;

c01_02d3:;

	i8 v3006 = (i8)(intptr_t)(ws+4168);
	i8 v3007 = *(i8*)(intptr_t)v3006;
	i8 v3008 = (0U+v3007)+(i8)(+16);
	i8 v3009 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v3009 = v3008;

	goto c01_02cd;

c01_02d2:;

}

// FindCompatibleRegisters workspace at ws+4160 length ws+16
void f155_FindCompatibleRegisters(void) {

	i1 v3010 = (i1)-1;
	i8 v3011 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v3011 = v3010;

	i8 v3012 = (i8)(intptr_t)((i1*)f2___main_s017b);
	i8 v3013 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v3013 = v3012;

c01_02d8:;

	i8 v3014 = (i8)(intptr_t)(ws+4168);
	i8 v3015 = *(i8*)(intptr_t)v3014;
	i8 v3016 = (i8)(intptr_t)((i1*)f2___main_s017b+80);
	if (v3015==v3016) goto c01_02dd; else goto c01_02dc;

c01_02dc:;

	i8 v3017 = (i8)(intptr_t)(ws+4168);
	i8 v3018 = *(i8*)(intptr_t)v3017;
	i8 v3019 = (0U+v3018)+(i8)(+8);
	i1 v3020 = *(i1*)(intptr_t)v3019;
	i8 v3021 = (i8)(intptr_t)(ws+4160);
	i1 v3022 = *(i1*)(intptr_t)v3021;
	i1 v3023 = (0U+v3020)&v3022;
	i1 v3024 = (i1)+0;
	if (v3023==v3024) goto c01_02e2; else goto c01_02e1;

c01_02e1:;

	i8 v3025 = (i8)(intptr_t)(ws+4161);
	i1 v3026 = *(i1*)(intptr_t)v3025;
	i8 v3027 = (i8)(intptr_t)(ws+4168);
	i8 v3028 = *(i8*)(intptr_t)v3027;
	i8 v3029 = (0U+v3028)+(i8)(+10);
	i1 v3030 = *(i1*)(intptr_t)v3029;
	i1 v3031 = (0U+v3026)&v3030;
	i8 v3032 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v3032 = v3031;

c01_02e2:;

c01_02de:;

	i8 v3033 = (i8)(intptr_t)(ws+4168);
	i8 v3034 = *(i8*)(intptr_t)v3033;
	i8 v3035 = (0U+v3034)+(i8)(+16);
	i8 v3036 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v3036 = v3035;

	goto c01_02d8;

c01_02dd:;

}

// FindFirst workspace at ws+4224 length ws+2
void f156_FindFirst(void) {

	i1 v3037 = (i1)+1;
	i8 v3038 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3038 = v3037;

c01_02e3:;

	i8 v3039 = (i8)(intptr_t)(ws+4225);
	i1 v3040 = *(i1*)(intptr_t)v3039;
	i1 v3041 = (i1)+0;
	if (v3040==v3041) goto c01_02e8; else goto c01_02e7;

c01_02e7:;

	i8 v3042 = (i8)(intptr_t)(ws+4224);
	i1 v3043 = *(i1*)(intptr_t)v3042;
	i8 v3044 = (i8)(intptr_t)(ws+4225);
	i1 v3045 = *(i1*)(intptr_t)v3044;
	i1 v3046 = (0U+v3043)&v3045;
	i1 v3047 = (i1)+0;
	if (v3046==v3047) goto c01_02ed; else goto c01_02ec;

c01_02ec:;

	return;

c01_02ed:;

c01_02e9:;

	i8 v3048 = (i8)(intptr_t)(ws+4225);
	i1 v3049 = *(i1*)(intptr_t)v3048;
	i1 v3050 = (i1)+1;
	i1 v3051 = ((i1)v3049)<<v3050;
	i8 v3052 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3052 = v3051;

	goto c01_02e3;

c01_02e8:;

	i1 v3053 = (i1)+0;
	i8 v3054 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3054 = v3053;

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

	i8 v3122 = (i8)(intptr_t)(ws+48);
	i8 v3123 = *(i8*)(intptr_t)v3122;
	*(i8*)(intptr_t)(ws+4256) = v3123;
	i8 v3124 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v3124)();

	i8 v3125 = (i8)(intptr_t)c01_s00ca;
	*(i8*)(intptr_t)(ws+4328) = v3125;
	i8 v3126 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3126)();

	i8 v3127 = (i8)(intptr_t)(ws+4240);
	i8 v3128 = *(i8*)(intptr_t)v3127;
	*(i8*)(intptr_t)(ws+4248) = v3128;
	i8 v3129 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v3129)();

	i8 v3130 = (i8)(intptr_t)c01_s00cb;
	*(i8*)(intptr_t)(ws+4328) = v3130;
	i8 v3131 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3131)();

	i8 v3132 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v3132)();

	i8 v3133 = (i8)(intptr_t)(ws+4240);
	i8 v3134 = *(i8*)(intptr_t)v3133;
	*(i8*)(intptr_t)(ws+4248) = v3134;
	i8 v3135 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v3135)();

}
const i1 c01_s00cc[] = { 0x28,0x69,0x31,0x2a,0x29,0 };
	void f93_E(void);
	void f106_E_wsref(void);
	void f98_E_i16(void);
	void f106_E_wsref(void);

// E_symref workspace at ws+4256 length ws+10
void f162_E_symref(void) {

	i8 v3136 = (i8)(intptr_t)(ws+4256);
	i8 v3137 = *(i8*)(intptr_t)v3136;
	i8 v3138 = (0U+v3137)+(i8)(+10);
	i1 v3139 = *(i1*)(intptr_t)v3138;
	i1 v3140 = (i1)+255;
	if (v3139==v3140) goto c01_0302; else goto c01_0303;

c01_0302:;

	i8 v3141 = (i8)(intptr_t)c01_s00cc;
	*(i8*)(intptr_t)(ws+4328) = v3141;
	i8 v3142 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3142)();

	i8 v3143 = (i8)(intptr_t)(ws+4256);
	i8 v3144 = *(i8*)(intptr_t)v3143;
	i8 v3145 = *(i8*)(intptr_t)v3144;
	i8 v3146 = (0U+v3145)+(i8)(+8);
	i2 v3147 = *(i2*)(intptr_t)v3146;
	*(i2*)(intptr_t)(ws+4272) = v3147;
	i8 v3148 = (i8)(intptr_t)(ws+4256);
	i8 v3149 = *(i8*)(intptr_t)v3148;
	i8 v3150 = (0U+v3149)+(i8)(+10);
	i1 v3151 = *(i1*)(intptr_t)v3150;
	*(i1*)(intptr_t)(ws+4274) = v3151;
	i8 v3152 = (i8)(intptr_t)(ws+4256);
	i8 v3153 = *(i8*)(intptr_t)v3152;
	i8 v3154 = (0U+v3153)+(i8)(+12);
	i2 v3155 = *(i2*)(intptr_t)v3154;
	*(i2*)(intptr_t)(ws+4276) = v3155;
	i8 v3156 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v3156)();

	i8 v3157 = (i8)(intptr_t)(ws+4264);
	i2 v3158 = *(i2*)(intptr_t)v3157;
	i2 v3159 = (i2)+0;
	if (v3158==v3159) goto c01_0308; else goto c01_0307;

c01_0307:;

	i8 v3160 = (i8)(intptr_t)(ws+4264);
	i2 v3161 = *(i2*)(intptr_t)v3160;
	*(i2*)(intptr_t)(ws+4272) = v3161;
	i8 v3162 = (i8)(intptr_t)(f98_E_i16);

	((void(*)(void))(intptr_t)v3162)();

c01_0308:;

c01_0304:;

	goto c01_02ff;

c01_0303:;

	i8 v3163 = (i8)(intptr_t)(ws+4256);
	i8 v3164 = *(i8*)(intptr_t)v3163;
	i8 v3165 = *(i8*)(intptr_t)v3164;
	i8 v3166 = (0U+v3165)+(i8)(+8);
	i2 v3167 = *(i2*)(intptr_t)v3166;
	*(i2*)(intptr_t)(ws+4272) = v3167;
	i8 v3168 = (i8)(intptr_t)(ws+4256);
	i8 v3169 = *(i8*)(intptr_t)v3168;
	i8 v3170 = (0U+v3169)+(i8)(+10);
	i1 v3171 = *(i1*)(intptr_t)v3170;
	*(i1*)(intptr_t)(ws+4274) = v3171;
	i8 v3172 = (i8)(intptr_t)(ws+4256);
	i8 v3173 = *(i8*)(intptr_t)v3172;
	i8 v3174 = (0U+v3173)+(i8)(+12);
	i2 v3175 = *(i2*)(intptr_t)v3174;
	i8 v3176 = (i8)(intptr_t)(ws+4264);
	i2 v3177 = *(i2*)(intptr_t)v3176;
	i2 v3178 = (0U+v3175)+v3177;
	*(i2*)(intptr_t)(ws+4276) = v3178;
	i8 v3179 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v3179)();

c01_02ff:;

}

// ArchEndInstruction workspace at ws+4128 length ws+0
void f163_ArchEndInstruction(void) {

}
	void f90_E_nl(void);

// ArchEndGroup workspace at ws+4120 length ws+0
void f164_ArchEndGroup(void) {

	i8 v3180 = (i8)(intptr_t)(f90_E_nl);

	((void(*)(void))(intptr_t)v3180)();

}
const i1 c01_s00cd[] = { 0x76,0x61,0x72,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// PushVid workspace at ws+4280 length ws+2
void f165_PushVid(void) {

	i8 v3181 = (i8)(intptr_t)(ws+3840);
	i1 v3182 = *(i1*)(intptr_t)v3181;
	i1 v3183 = (i1)+64;
	if (v3182==v3183) goto c01_030c; else goto c01_030d;

c01_030c:;

	i8 v3184 = (i8)(intptr_t)c01_s00cd;
	*(i8*)(intptr_t)(ws+4288) = v3184;
	i8 v3185 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v3185)();

c01_030d:;

c01_0309:;

	i8 v3186 = (i8)(intptr_t)(ws+4280);
	i2 v3187 = *(i2*)(intptr_t)v3186;
	i8 v3188 = (i8)(intptr_t)(ws+3712);
	i8 v3189 = (i8)(intptr_t)(ws+3840);
	i1 v3190 = *(i1*)(intptr_t)v3189;
	i8 v3191 = v3190;
	i1 v3192 = (i1)+1;
	i8 v3193 = ((i8)v3191)<<v3192;
	i8 v3194 = (0U+v3188)+v3193;
	*(i2*)(intptr_t)v3194 = v3187;

	i8 v3195 = (i8)(intptr_t)(ws+3840);
	i1 v3196 = *(i1*)(intptr_t)v3195;
	i1 v3197 = (0U+v3196)+(i1)(+1);
	i8 v3198 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v3198 = v3197;

}
	void f165_PushVid(void);

// Push workspace at ws+4272 length ws+2
void f166_Push(void) {

	i8 v3199 = (i8)(intptr_t)(ws+3842);
	i2 v3200 = *(i2*)(intptr_t)v3199;
	i8 v3201 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v3201 = v3200;

	i8 v3202 = (i8)(intptr_t)(ws+3842);
	i2 v3203 = *(i2*)(intptr_t)v3202;
	i2 v3204 = (0U+v3203)+(i2)(+1);
	i8 v3205 = (i8)(intptr_t)(ws+3842);
	*(i2*)(intptr_t)v3205 = v3204;

	i8 v3206 = (i8)(intptr_t)(ws+4272);
	i2 v3207 = *(i2*)(intptr_t)v3206;
	*(i2*)(intptr_t)(ws+4280) = v3207;
	i8 v3208 = (i8)(intptr_t)(f165_PushVid);

	((void(*)(void))(intptr_t)v3208)();

}
const i1 c01_s00ce[] = { 0x76,0x61,0x72,0x73,0x74,0x61,0x63,0x6b,0x20,0x75,0x6e,0x64,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// CheckVarstackUnderflow workspace at ws+4280 length ws+0
void f167_CheckVarstackUnderflow(void) {

	i8 v3209 = (i8)(intptr_t)(ws+3840);
	i1 v3210 = *(i1*)(intptr_t)v3209;
	i1 v3211 = (i1)+0;
	if (v3210==v3211) goto c01_0311; else goto c01_0312;

c01_0311:;

	i8 v3212 = (i8)(intptr_t)c01_s00ce;
	*(i8*)(intptr_t)(ws+4288) = v3212;
	i8 v3213 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v3213)();

c01_0312:;

c01_030e:;

}
	void f167_CheckVarstackUnderflow(void);

// Pop workspace at ws+4272 length ws+2
void f168_Pop(void) {

	i8 v3214 = (i8)(intptr_t)(f167_CheckVarstackUnderflow);

	((void(*)(void))(intptr_t)v3214)();

	i8 v3215 = (i8)(intptr_t)(ws+3840);
	i1 v3216 = *(i1*)(intptr_t)v3215;
	i1 v3217 = (0U+v3216)+(i1)(-1);
	i8 v3218 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v3218 = v3217;

	i8 v3219 = (i8)(intptr_t)(ws+3712);
	i8 v3220 = (i8)(intptr_t)(ws+3840);
	i1 v3221 = *(i1*)(intptr_t)v3220;
	i8 v3222 = v3221;
	i1 v3223 = (i1)+1;
	i8 v3224 = ((i8)v3222)<<v3223;
	i8 v3225 = (0U+v3219)+v3224;
	i2 v3226 = *(i2*)(intptr_t)v3225;
	i8 v3227 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v3227 = v3226;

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

	i8 v3242 = (i8)(intptr_t)(ws+4232);
	i2 v3243 = *(i2*)(intptr_t)v3242;
	*(i2*)(intptr_t)(ws+4264) = v3243;
	i8 v3244 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v3244)();

	i8 v3245 = *(i8*)(intptr_t)(ws+4272);
	i8 v3246 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v3246 = v3245;

	i8 v3247 = (i8)(intptr_t)(ws+4240);
	i8 v3248 = *(i8*)(intptr_t)v3247;
	i8 v3249 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v3249 = v3248;

	i8 v3250 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3250)();

	i2 v3251 = *(i2*)(intptr_t)(ws+4272);
	i8 v3252 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3252 = v3251;

	i8 v3253 = (i8)(intptr_t)(ws+4256);
	i2 v3254 = *(i2*)(intptr_t)v3253;
	i8 v3255 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3255 = v3254;

	i8 v3256 = (i8)(intptr_t)c01_s00d0;
	*(i8*)(intptr_t)(ws+4328) = v3256;
	i8 v3257 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3257)();

	i8 v3258 = (i8)(intptr_t)(ws+4258);
	i2 v3259 = *(i2*)(intptr_t)v3258;
	*(i2*)(intptr_t)(ws+4280) = v3259;
	i8 v3260 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3260)();

	i8 v3261 = (i8)(intptr_t)c01_s00d1;
	*(i8*)(intptr_t)(ws+4328) = v3261;
	i8 v3262 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3262)();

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

	i8 v3263 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3263)();

	i2 v3264 = *(i2*)(intptr_t)(ws+4272);
	i8 v3265 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3265 = v3264;

	i8 v3266 = (i8)(intptr_t)(ws+4248);
	i2 v3267 = *(i2*)(intptr_t)v3266;
	i8 v3268 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3268 = v3267;

	i8 v3269 = (i8)(intptr_t)c01_s00d2;
	*(i8*)(intptr_t)(ws+4328) = v3269;
	i8 v3270 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3270)();

	i8 v3271 = (i8)(intptr_t)(ws+4232);
	i1 v3272 = *(i1*)(intptr_t)v3271;
	*(i1*)(intptr_t)(ws+4272) = v3272;
	i8 v3273 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3273)();

	i8 v3274 = (i8)(intptr_t)c01_s00d3;
	*(i8*)(intptr_t)(ws+4328) = v3274;
	i8 v3275 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3275)();

	i8 v3276 = (i8)(intptr_t)(ws+4240);
	i8 v3277 = *(i8*)(intptr_t)v3276;
	*(i8*)(intptr_t)(ws+4256) = v3277;
	i2 v3278 = (i2)+0;
	*(i2*)(intptr_t)(ws+4264) = v3278;
	i8 v3279 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v3279)();

	i8 v3280 = (i8)(intptr_t)c01_s00d4;
	*(i8*)(intptr_t)(ws+4328) = v3280;
	i8 v3281 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3281)();

	i8 v3282 = (i8)(intptr_t)(ws+4250);
	i2 v3283 = *(i2*)(intptr_t)v3282;
	*(i2*)(intptr_t)(ws+4280) = v3283;
	i8 v3284 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3284)();

	i8 v3285 = (i8)(intptr_t)c01_s00d5;
	*(i8*)(intptr_t)(ws+4328) = v3285;
	i8 v3286 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3286)();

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

	i8 v3287 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3287)();

	i2 v3288 = *(i2*)(intptr_t)(ws+4272);
	i8 v3289 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3289 = v3288;

	i8 v3290 = (i8)(intptr_t)(ws+4248);
	i2 v3291 = *(i2*)(intptr_t)v3290;
	i8 v3292 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3292 = v3291;

	i8 v3293 = (i8)(intptr_t)c01_s00d6;
	*(i8*)(intptr_t)(ws+4328) = v3293;
	i8 v3294 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3294)();

	i8 v3295 = (i8)(intptr_t)(ws+4232);
	i1 v3296 = *(i1*)(intptr_t)v3295;
	*(i1*)(intptr_t)(ws+4272) = v3296;
	i8 v3297 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3297)();

	i8 v3298 = (i8)(intptr_t)c01_s00d7;
	*(i8*)(intptr_t)(ws+4328) = v3298;
	i8 v3299 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3299)();

	i8 v3300 = (i8)(intptr_t)(ws+4250);
	i2 v3301 = *(i2*)(intptr_t)v3300;
	*(i2*)(intptr_t)(ws+4280) = v3301;
	i8 v3302 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3302)();

	i8 v3303 = (i8)(intptr_t)c01_s00d8;
	*(i8*)(intptr_t)(ws+4328) = v3303;
	i8 v3304 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3304)();

	i8 v3305 = (i8)(intptr_t)(ws+4232);
	i1 v3306 = *(i1*)(intptr_t)v3305;
	*(i1*)(intptr_t)(ws+4272) = v3306;
	i8 v3307 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3307)();

	i8 v3308 = (i8)(intptr_t)c01_s00d9;
	*(i8*)(intptr_t)(ws+4328) = v3308;
	i8 v3309 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3309)();

	i8 v3310 = (i8)(intptr_t)(ws+4240);
	i8 v3311 = *(i8*)(intptr_t)v3310;
	*(i8*)(intptr_t)(ws+4256) = v3311;
	i2 v3312 = (i2)+0;
	*(i2*)(intptr_t)(ws+4264) = v3312;
	i8 v3313 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v3313)();

	i8 v3314 = (i8)(intptr_t)c01_s00da;
	*(i8*)(intptr_t)(ws+4328) = v3314;
	i8 v3315 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3315)();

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

	i8 v3316 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3316)();

	i2 v3317 = *(i2*)(intptr_t)(ws+4272);
	i8 v3318 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3318 = v3317;

	i8 v3319 = (i8)(intptr_t)(ws+4240);
	i2 v3320 = *(i2*)(intptr_t)v3319;
	i8 v3321 = (i8)(intptr_t)(ws+4242);
	*(i2*)(intptr_t)v3321 = v3320;

	i8 v3322 = (i8)(intptr_t)c01_s00db;
	*(i8*)(intptr_t)(ws+4328) = v3322;
	i8 v3323 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3323)();

	i8 v3324 = (i8)(intptr_t)(ws+4232);
	i1 v3325 = *(i1*)(intptr_t)v3324;
	*(i1*)(intptr_t)(ws+4272) = v3325;
	i8 v3326 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3326)();

	i8 v3327 = (i8)(intptr_t)c01_s00dc;
	*(i8*)(intptr_t)(ws+4328) = v3327;
	i8 v3328 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3328)();

	i8 v3329 = (i8)(intptr_t)(ws+4242);
	i2 v3330 = *(i2*)(intptr_t)v3329;
	*(i2*)(intptr_t)(ws+4280) = v3330;
	i8 v3331 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3331)();

	i8 v3332 = (i8)(intptr_t)c01_s00dd;
	*(i8*)(intptr_t)(ws+4328) = v3332;
	i8 v3333 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3333)();

	i8 v3334 = (i8)(intptr_t)(ws+4232);
	i1 v3335 = *(i1*)(intptr_t)v3334;
	*(i1*)(intptr_t)(ws+4272) = v3335;
	i8 v3336 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3336)();

	i8 v3337 = (i8)(intptr_t)c01_s00de;
	*(i8*)(intptr_t)(ws+4328) = v3337;
	i8 v3338 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3338)();

	i8 v3339 = (i8)(intptr_t)(ws+4236);
	i4 v3340 = *(i4*)(intptr_t)v3339;
	*(i4*)(intptr_t)(ws+4264) = v3340;
	i8 v3341 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3341)();

	i8 v3342 = (i8)(intptr_t)c01_s00df;
	*(i8*)(intptr_t)(ws+4328) = v3342;
	i8 v3343 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3343)();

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

	i8 v3344 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3344)();

	i2 v3345 = *(i2*)(intptr_t)(ws+4272);
	i8 v3346 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v3346 = v3345;

	i8 v3347 = (i8)(intptr_t)(ws+4234);
	i2 v3348 = *(i2*)(intptr_t)v3347;
	i8 v3349 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3349 = v3348;

	i8 v3350 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3350)();

	i2 v3351 = *(i2*)(intptr_t)(ws+4272);
	i8 v3352 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3352 = v3351;

	i8 v3353 = (i8)(intptr_t)(ws+4238);
	i2 v3354 = *(i2*)(intptr_t)v3353;
	i8 v3355 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3355 = v3354;

	i8 v3356 = (i8)(intptr_t)c01_s00e0;
	*(i8*)(intptr_t)(ws+4328) = v3356;
	i8 v3357 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3357)();

	i8 v3358 = (i8)(intptr_t)(ws+4232);
	i1 v3359 = *(i1*)(intptr_t)v3358;
	*(i1*)(intptr_t)(ws+4272) = v3359;
	i8 v3360 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3360)();

	i8 v3361 = (i8)(intptr_t)c01_s00e1;
	*(i8*)(intptr_t)(ws+4328) = v3361;
	i8 v3362 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3362)();

	i8 v3363 = (i8)(intptr_t)(ws+4236);
	i2 v3364 = *(i2*)(intptr_t)v3363;
	*(i2*)(intptr_t)(ws+4280) = v3364;
	i8 v3365 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3365)();

	i8 v3366 = (i8)(intptr_t)c01_s00e2;
	*(i8*)(intptr_t)(ws+4328) = v3366;
	i8 v3367 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3367)();

	i8 v3368 = (i8)(intptr_t)(ws+4240);
	i2 v3369 = *(i2*)(intptr_t)v3368;
	*(i2*)(intptr_t)(ws+4280) = v3369;
	i8 v3370 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3370)();

	i8 v3371 = (i8)(intptr_t)c01_s00e3;
	*(i8*)(intptr_t)(ws+4328) = v3371;
	i8 v3372 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3372)();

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

	i8 v3373 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3373)();

	i2 v3374 = *(i2*)(intptr_t)(ws+4272);
	i8 v3375 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v3375 = v3374;

	i8 v3376 = (i8)(intptr_t)(ws+4234);
	i2 v3377 = *(i2*)(intptr_t)v3376;
	i8 v3378 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3378 = v3377;

	i8 v3379 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3379)();

	i2 v3380 = *(i2*)(intptr_t)(ws+4272);
	i8 v3381 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3381 = v3380;

	i8 v3382 = (i8)(intptr_t)(ws+4238);
	i2 v3383 = *(i2*)(intptr_t)v3382;
	i8 v3384 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3384 = v3383;

	i8 v3385 = (i8)(intptr_t)c01_s00e4;
	*(i8*)(intptr_t)(ws+4328) = v3385;
	i8 v3386 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3386)();

	i8 v3387 = (i8)(intptr_t)(ws+4232);
	i1 v3388 = *(i1*)(intptr_t)v3387;
	*(i1*)(intptr_t)(ws+4272) = v3388;
	i8 v3389 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3389)();

	i8 v3390 = (i8)(intptr_t)c01_s00e5;
	*(i8*)(intptr_t)(ws+4328) = v3390;
	i8 v3391 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3391)();

	i8 v3392 = (i8)(intptr_t)(ws+4240);
	i2 v3393 = *(i2*)(intptr_t)v3392;
	*(i2*)(intptr_t)(ws+4280) = v3393;
	i8 v3394 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3394)();

	i8 v3395 = (i8)(intptr_t)c01_s00e6;
	*(i8*)(intptr_t)(ws+4328) = v3395;
	i8 v3396 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3396)();

	i8 v3397 = (i8)(intptr_t)(ws+4232);
	i1 v3398 = *(i1*)(intptr_t)v3397;
	*(i1*)(intptr_t)(ws+4272) = v3398;
	i8 v3399 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3399)();

	i8 v3400 = (i8)(intptr_t)c01_s00e7;
	*(i8*)(intptr_t)(ws+4328) = v3400;
	i8 v3401 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3401)();

	i8 v3402 = (i8)(intptr_t)(ws+4236);
	i2 v3403 = *(i2*)(intptr_t)v3402;
	*(i2*)(intptr_t)(ws+4280) = v3403;
	i8 v3404 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3404)();

	i8 v3405 = (i8)(intptr_t)c01_s00e8;
	*(i8*)(intptr_t)(ws+4328) = v3405;
	i8 v3406 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3406)();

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
const i1 c01_s00eb[] = { 0x20,0x3d,0x20,0x28,0x30,0x55,0x2b,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00ec[] = { 0x29,0 };
	void f93_E(void);
	void f93_E(void);
const i1 c01_s00ed[] = { 0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00ee[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Op2VV workspace at ws+4232 length ws+28
void f179_Op2VV(void) {

	i8 v3407 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3407)();

	i2 v3408 = *(i2*)(intptr_t)(ws+4272);
	i8 v3409 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3409 = v3408;

	i8 v3410 = (i8)(intptr_t)(ws+4248);
	i2 v3411 = *(i2*)(intptr_t)v3410;
	i8 v3412 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3412 = v3411;

	i8 v3413 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3413)();

	i2 v3414 = *(i2*)(intptr_t)(ws+4272);
	i8 v3415 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3415 = v3414;

	i8 v3416 = (i8)(intptr_t)(ws+4252);
	i2 v3417 = *(i2*)(intptr_t)v3416;
	i8 v3418 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3418 = v3417;

	i8 v3419 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3419)();

	i2 v3420 = *(i2*)(intptr_t)(ws+4272);
	i8 v3421 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3421 = v3420;

	i8 v3422 = (i8)(intptr_t)(ws+4256);
	i2 v3423 = *(i2*)(intptr_t)v3422;
	i8 v3424 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3424 = v3423;

	i8 v3425 = (i8)(intptr_t)c01_s00e9;
	*(i8*)(intptr_t)(ws+4328) = v3425;
	i8 v3426 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3426)();

	i8 v3427 = (i8)(intptr_t)(ws+4232);
	i1 v3428 = *(i1*)(intptr_t)v3427;
	*(i1*)(intptr_t)(ws+4272) = v3428;
	i8 v3429 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3429)();

	i8 v3430 = (i8)(intptr_t)c01_s00ea;
	*(i8*)(intptr_t)(ws+4328) = v3430;
	i8 v3431 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3431)();

	i8 v3432 = (i8)(intptr_t)(ws+4258);
	i2 v3433 = *(i2*)(intptr_t)v3432;
	*(i2*)(intptr_t)(ws+4280) = v3433;
	i8 v3434 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3434)();

	i8 v3435 = (i8)(intptr_t)c01_s00eb;
	*(i8*)(intptr_t)(ws+4328) = v3435;
	i8 v3436 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3436)();

	i8 v3437 = (i8)(intptr_t)(ws+4254);
	i2 v3438 = *(i2*)(intptr_t)v3437;
	*(i2*)(intptr_t)(ws+4280) = v3438;
	i8 v3439 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3439)();

	i8 v3440 = (i8)(intptr_t)c01_s00ec;
	*(i8*)(intptr_t)(ws+4328) = v3440;
	i8 v3441 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3441)();

	i8 v3442 = (i8)(intptr_t)(ws+4240);
	i8 v3443 = *(i8*)(intptr_t)v3442;
	*(i8*)(intptr_t)(ws+4328) = v3443;
	i8 v3444 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3444)();

	i8 v3445 = (i8)(intptr_t)c01_s00ed;
	*(i8*)(intptr_t)(ws+4328) = v3445;
	i8 v3446 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3446)();

	i8 v3447 = (i8)(intptr_t)(ws+4250);
	i2 v3448 = *(i2*)(intptr_t)v3447;
	*(i2*)(intptr_t)(ws+4280) = v3448;
	i8 v3449 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3449)();

	i8 v3450 = (i8)(intptr_t)c01_s00ee;
	*(i8*)(intptr_t)(ws+4328) = v3450;
	i8 v3451 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3451)();

}
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s00ef[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00f0[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00f1[] = { 0x20,0x3d,0x20,0x28,0x30,0x55,0x2b,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00f2[] = { 0x29,0 };
	void f93_E(void);
	void f93_E(void);
const i1 c01_s00f3[] = { 0x28,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00f4[] = { 0x29,0x28,0 };
	void f93_E(void);
	void f99_E_i32(void);
const i1 c01_s00f5[] = { 0x29,0x3b,0x0a,0 };
	void f93_E(void);

// Op2VC workspace at ws+4232 length ws+28
void f180_Op2VC(void) {

	i8 v3452 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3452)();

	i2 v3453 = *(i2*)(intptr_t)(ws+4272);
	i8 v3454 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3454 = v3453;

	i8 v3455 = (i8)(intptr_t)(ws+4252);
	i2 v3456 = *(i2*)(intptr_t)v3455;
	i8 v3457 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3457 = v3456;

	i8 v3458 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3458)();

	i2 v3459 = *(i2*)(intptr_t)(ws+4272);
	i8 v3460 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3460 = v3459;

	i8 v3461 = (i8)(intptr_t)(ws+4256);
	i2 v3462 = *(i2*)(intptr_t)v3461;
	i8 v3463 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3463 = v3462;

	i8 v3464 = (i8)(intptr_t)c01_s00ef;
	*(i8*)(intptr_t)(ws+4328) = v3464;
	i8 v3465 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3465)();

	i8 v3466 = (i8)(intptr_t)(ws+4232);
	i1 v3467 = *(i1*)(intptr_t)v3466;
	*(i1*)(intptr_t)(ws+4272) = v3467;
	i8 v3468 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3468)();

	i8 v3469 = (i8)(intptr_t)c01_s00f0;
	*(i8*)(intptr_t)(ws+4328) = v3469;
	i8 v3470 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3470)();

	i8 v3471 = (i8)(intptr_t)(ws+4258);
	i2 v3472 = *(i2*)(intptr_t)v3471;
	*(i2*)(intptr_t)(ws+4280) = v3472;
	i8 v3473 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3473)();

	i8 v3474 = (i8)(intptr_t)c01_s00f1;
	*(i8*)(intptr_t)(ws+4328) = v3474;
	i8 v3475 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3475)();

	i8 v3476 = (i8)(intptr_t)(ws+4254);
	i2 v3477 = *(i2*)(intptr_t)v3476;
	*(i2*)(intptr_t)(ws+4280) = v3477;
	i8 v3478 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3478)();

	i8 v3479 = (i8)(intptr_t)c01_s00f2;
	*(i8*)(intptr_t)(ws+4328) = v3479;
	i8 v3480 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3480)();

	i8 v3481 = (i8)(intptr_t)(ws+4240);
	i8 v3482 = *(i8*)(intptr_t)v3481;
	*(i8*)(intptr_t)(ws+4328) = v3482;
	i8 v3483 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3483)();

	i8 v3484 = (i8)(intptr_t)c01_s00f3;
	*(i8*)(intptr_t)(ws+4328) = v3484;
	i8 v3485 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3485)();

	i8 v3486 = (i8)(intptr_t)(ws+4232);
	i1 v3487 = *(i1*)(intptr_t)v3486;
	*(i1*)(intptr_t)(ws+4272) = v3487;
	i8 v3488 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3488)();

	i8 v3489 = (i8)(intptr_t)c01_s00f4;
	*(i8*)(intptr_t)(ws+4328) = v3489;
	i8 v3490 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3490)();

	i8 v3491 = (i8)(intptr_t)(ws+4248);
	i4 v3492 = *(i4*)(intptr_t)v3491;
	*(i4*)(intptr_t)(ws+4264) = v3492;
	i8 v3493 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3493)();

	i8 v3494 = (i8)(intptr_t)c01_s00f5;
	*(i8*)(intptr_t)(ws+4328) = v3494;
	i8 v3495 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3495)();

}
	void f168_Pop(void);
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s00f6[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00f7[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00f8[] = { 0x20,0x3d,0x20,0x28,0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00f9[] = { 0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00fa[] = { 0x20,0x3d,0x3d,0x20,0x2d,0x31,0x29,0x20,0x3f,0x20,0 };
	void f93_E(void);
const i1 c01_s00fb[] = { 0x28,0x30,0x55,0x2d,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s00fc[] = { 0x29,0 };
	void f93_E(void);
const i1 c01_s00fd[] = { 0x30,0 };
	void f93_E(void);
const i1 c01_s00fe[] = { 0x20,0x3a,0x20,0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s00ff[] = { 0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
	void f93_E(void);
const i1 c01_s0100[] = { 0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0101[] = { 0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0102[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Op2VVSigned workspace at ws+4232 length ws+28
void f181_Op2VVSigned(void) {

	i8 v3496 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3496)();

	i2 v3497 = *(i2*)(intptr_t)(ws+4272);
	i8 v3498 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3498 = v3497;

	i8 v3499 = (i8)(intptr_t)(ws+4248);
	i2 v3500 = *(i2*)(intptr_t)v3499;
	i8 v3501 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3501 = v3500;

	i8 v3502 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3502)();

	i2 v3503 = *(i2*)(intptr_t)(ws+4272);
	i8 v3504 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3504 = v3503;

	i8 v3505 = (i8)(intptr_t)(ws+4252);
	i2 v3506 = *(i2*)(intptr_t)v3505;
	i8 v3507 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3507 = v3506;

	i8 v3508 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3508)();

	i2 v3509 = *(i2*)(intptr_t)(ws+4272);
	i8 v3510 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3510 = v3509;

	i8 v3511 = (i8)(intptr_t)(ws+4256);
	i2 v3512 = *(i2*)(intptr_t)v3511;
	i8 v3513 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3513 = v3512;

	i8 v3514 = (i8)(intptr_t)c01_s00f6;
	*(i8*)(intptr_t)(ws+4328) = v3514;
	i8 v3515 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3515)();

	i8 v3516 = (i8)(intptr_t)(ws+4232);
	i1 v3517 = *(i1*)(intptr_t)v3516;
	*(i1*)(intptr_t)(ws+4272) = v3517;
	i8 v3518 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3518)();

	i8 v3519 = (i8)(intptr_t)c01_s00f7;
	*(i8*)(intptr_t)(ws+4328) = v3519;
	i8 v3520 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3520)();

	i8 v3521 = (i8)(intptr_t)(ws+4258);
	i2 v3522 = *(i2*)(intptr_t)v3521;
	*(i2*)(intptr_t)(ws+4280) = v3522;
	i8 v3523 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3523)();

	i8 v3524 = (i8)(intptr_t)c01_s00f8;
	*(i8*)(intptr_t)(ws+4328) = v3524;
	i8 v3525 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3525)();

	i8 v3526 = (i8)(intptr_t)(ws+4232);
	i1 v3527 = *(i1*)(intptr_t)v3526;
	*(i1*)(intptr_t)(ws+4272) = v3527;
	i8 v3528 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3528)();

	i8 v3529 = (i8)(intptr_t)c01_s00f9;
	*(i8*)(intptr_t)(ws+4328) = v3529;
	i8 v3530 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3530)();

	i8 v3531 = (i8)(intptr_t)(ws+4250);
	i2 v3532 = *(i2*)(intptr_t)v3531;
	*(i2*)(intptr_t)(ws+4280) = v3532;
	i8 v3533 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3533)();

	i8 v3534 = (i8)(intptr_t)c01_s00fa;
	*(i8*)(intptr_t)(ws+4328) = v3534;
	i8 v3535 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3535)();

	i8 v3536 = (i8)(intptr_t)(ws+4240);
	i8 v3537 = *(i8*)(intptr_t)v3536;
	i1 v3538 = *(i1*)(intptr_t)v3537;
	i1 v3539 = (i1)+47;
	if (v3538==v3539) goto c01_0316; else goto c01_0317;

c01_0316:;

	i8 v3540 = (i8)(intptr_t)c01_s00fb;
	*(i8*)(intptr_t)(ws+4328) = v3540;
	i8 v3541 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3541)();

	i8 v3542 = (i8)(intptr_t)(ws+4254);
	i2 v3543 = *(i2*)(intptr_t)v3542;
	*(i2*)(intptr_t)(ws+4280) = v3543;
	i8 v3544 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3544)();

	i8 v3545 = (i8)(intptr_t)c01_s00fc;
	*(i8*)(intptr_t)(ws+4328) = v3545;
	i8 v3546 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3546)();

	goto c01_0313;

c01_0317:;

	i8 v3547 = (i8)(intptr_t)c01_s00fd;
	*(i8*)(intptr_t)(ws+4328) = v3547;
	i8 v3548 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3548)();

c01_0313:;

	i8 v3549 = (i8)(intptr_t)c01_s00fe;
	*(i8*)(intptr_t)(ws+4328) = v3549;
	i8 v3550 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3550)();

	i8 v3551 = (i8)(intptr_t)(ws+4232);
	i1 v3552 = *(i1*)(intptr_t)v3551;
	*(i1*)(intptr_t)(ws+4272) = v3552;
	i8 v3553 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3553)();

	i8 v3554 = (i8)(intptr_t)c01_s00ff;
	*(i8*)(intptr_t)(ws+4328) = v3554;
	i8 v3555 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3555)();

	i8 v3556 = (i8)(intptr_t)(ws+4254);
	i2 v3557 = *(i2*)(intptr_t)v3556;
	*(i2*)(intptr_t)(ws+4280) = v3557;
	i8 v3558 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3558)();

	i8 v3559 = (i8)(intptr_t)(ws+4240);
	i8 v3560 = *(i8*)(intptr_t)v3559;
	*(i8*)(intptr_t)(ws+4328) = v3560;
	i8 v3561 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3561)();

	i8 v3562 = (i8)(intptr_t)c01_s0100;
	*(i8*)(intptr_t)(ws+4328) = v3562;
	i8 v3563 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3563)();

	i8 v3564 = (i8)(intptr_t)(ws+4232);
	i1 v3565 = *(i1*)(intptr_t)v3564;
	*(i1*)(intptr_t)(ws+4272) = v3565;
	i8 v3566 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3566)();

	i8 v3567 = (i8)(intptr_t)c01_s0101;
	*(i8*)(intptr_t)(ws+4328) = v3567;
	i8 v3568 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3568)();

	i8 v3569 = (i8)(intptr_t)(ws+4250);
	i2 v3570 = *(i2*)(intptr_t)v3569;
	*(i2*)(intptr_t)(ws+4280) = v3570;
	i8 v3571 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3571)();

	i8 v3572 = (i8)(intptr_t)c01_s0102;
	*(i8*)(intptr_t)(ws+4328) = v3572;
	i8 v3573 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3573)();

}
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s0103[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0104[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0105[] = { 0x20,0x3d,0x20,0 };
	void f93_E(void);
const i1 c01_s0106[] = { 0x28,0x30,0x55,0x2d,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0107[] = { 0x29,0 };
	void f93_E(void);
const i1 c01_s0108[] = { 0x30,0 };
	void f93_E(void);
const i1 c01_s0109[] = { 0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s010a[] = { 0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
	void f93_E(void);
const i1 c01_s010b[] = { 0x28,0 };
	void f93_E(void);
	void f99_E_i32(void);
const i1 c01_s010c[] = { 0x29,0 };
	void f93_E(void);
const i1 c01_s010d[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Op2VCSigned workspace at ws+4232 length ws+28
void f182_Op2VCSigned(void) {

	i8 v3574 = (i8)(intptr_t)(ws+4232);
	i1 v3575 = *(i1*)(intptr_t)v3574;

	if (v3575 != (i1)(+1)) goto c01_0319;

	i8 v3576 = (i8)(intptr_t)(ws+4248);
	i4 v3577 = *(i4*)(intptr_t)v3576;
	i1 v3578 = (s1)(s4)v3577;
	i4 v3579 = (s4)(s1)v3578;
	i8 v3580 = (i8)(intptr_t)(ws+4248);
	*(i4*)(intptr_t)v3580 = v3579;

	goto c01_0318;

c01_0319:;

	if (v3575 != (i1)(+2)) goto c01_031a;

	i8 v3581 = (i8)(intptr_t)(ws+4248);
	i4 v3582 = *(i4*)(intptr_t)v3581;
	i2 v3583 = (s2)(s4)v3582;
	i4 v3584 = (s4)(s2)v3583;
	i8 v3585 = (i8)(intptr_t)(ws+4248);
	*(i4*)(intptr_t)v3585 = v3584;

c01_031a:;

c01_0318:;


	i8 v3586 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3586)();

	i2 v3587 = *(i2*)(intptr_t)(ws+4272);
	i8 v3588 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3588 = v3587;

	i8 v3589 = (i8)(intptr_t)(ws+4252);
	i2 v3590 = *(i2*)(intptr_t)v3589;
	i8 v3591 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3591 = v3590;

	i8 v3592 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3592)();

	i2 v3593 = *(i2*)(intptr_t)(ws+4272);
	i8 v3594 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3594 = v3593;

	i8 v3595 = (i8)(intptr_t)(ws+4256);
	i2 v3596 = *(i2*)(intptr_t)v3595;
	i8 v3597 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3597 = v3596;

	i8 v3598 = (i8)(intptr_t)c01_s0103;
	*(i8*)(intptr_t)(ws+4328) = v3598;
	i8 v3599 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3599)();

	i8 v3600 = (i8)(intptr_t)(ws+4232);
	i1 v3601 = *(i1*)(intptr_t)v3600;
	*(i1*)(intptr_t)(ws+4272) = v3601;
	i8 v3602 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3602)();

	i8 v3603 = (i8)(intptr_t)c01_s0104;
	*(i8*)(intptr_t)(ws+4328) = v3603;
	i8 v3604 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3604)();

	i8 v3605 = (i8)(intptr_t)(ws+4258);
	i2 v3606 = *(i2*)(intptr_t)v3605;
	*(i2*)(intptr_t)(ws+4280) = v3606;
	i8 v3607 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3607)();

	i8 v3608 = (i8)(intptr_t)c01_s0105;
	*(i8*)(intptr_t)(ws+4328) = v3608;
	i8 v3609 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3609)();

	i8 v3610 = (i8)(intptr_t)(ws+4248);
	i4 v3611 = *(i4*)(intptr_t)v3610;
	i4 v3612 = (i4)-1;
	if (v3611==v3612) goto c01_031e; else goto c01_031f;

c01_031e:;

	i8 v3613 = (i8)(intptr_t)(ws+4240);
	i8 v3614 = *(i8*)(intptr_t)v3613;
	i1 v3615 = *(i1*)(intptr_t)v3614;
	i1 v3616 = (i1)+47;
	if (v3615==v3616) goto c01_0323; else goto c01_0324;

c01_0323:;

	i8 v3617 = (i8)(intptr_t)c01_s0106;
	*(i8*)(intptr_t)(ws+4328) = v3617;
	i8 v3618 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3618)();

	i8 v3619 = (i8)(intptr_t)(ws+4254);
	i2 v3620 = *(i2*)(intptr_t)v3619;
	*(i2*)(intptr_t)(ws+4280) = v3620;
	i8 v3621 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3621)();

	i8 v3622 = (i8)(intptr_t)c01_s0107;
	*(i8*)(intptr_t)(ws+4328) = v3622;
	i8 v3623 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3623)();

	goto c01_0320;

c01_0324:;

	i8 v3624 = (i8)(intptr_t)c01_s0108;
	*(i8*)(intptr_t)(ws+4328) = v3624;
	i8 v3625 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3625)();

c01_0320:;

	goto c01_031b;

c01_031f:;

	i8 v3626 = (i8)(intptr_t)c01_s0109;
	*(i8*)(intptr_t)(ws+4328) = v3626;
	i8 v3627 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3627)();

	i8 v3628 = (i8)(intptr_t)(ws+4232);
	i1 v3629 = *(i1*)(intptr_t)v3628;
	*(i1*)(intptr_t)(ws+4272) = v3629;
	i8 v3630 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3630)();

	i8 v3631 = (i8)(intptr_t)c01_s010a;
	*(i8*)(intptr_t)(ws+4328) = v3631;
	i8 v3632 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3632)();

	i8 v3633 = (i8)(intptr_t)(ws+4254);
	i2 v3634 = *(i2*)(intptr_t)v3633;
	*(i2*)(intptr_t)(ws+4280) = v3634;
	i8 v3635 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3635)();

	i8 v3636 = (i8)(intptr_t)(ws+4240);
	i8 v3637 = *(i8*)(intptr_t)v3636;
	*(i8*)(intptr_t)(ws+4328) = v3637;
	i8 v3638 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3638)();

	i8 v3639 = (i8)(intptr_t)c01_s010b;
	*(i8*)(intptr_t)(ws+4328) = v3639;
	i8 v3640 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3640)();

	i8 v3641 = (i8)(intptr_t)(ws+4248);
	i4 v3642 = *(i4*)(intptr_t)v3641;
	*(i4*)(intptr_t)(ws+4264) = v3642;
	i8 v3643 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3643)();

	i8 v3644 = (i8)(intptr_t)c01_s010c;
	*(i8*)(intptr_t)(ws+4328) = v3644;
	i8 v3645 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3645)();

c01_031b:;

	i8 v3646 = (i8)(intptr_t)c01_s010d;
	*(i8*)(intptr_t)(ws+4328) = v3646;
	i8 v3647 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3647)();

}
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s010e[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s010f[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0110[] = { 0x20,0x3d,0x20,0 };
	void f93_E(void);
	void f93_E(void);
const i1 c01_s0111[] = { 0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0112[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Op1V workspace at ws+4232 length ws+24
void f183_Op1V(void) {

	i8 v3648 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3648)();

	i2 v3649 = *(i2*)(intptr_t)(ws+4272);
	i8 v3650 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3650 = v3649;

	i8 v3651 = (i8)(intptr_t)(ws+4248);
	i2 v3652 = *(i2*)(intptr_t)v3651;
	i8 v3653 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3653 = v3652;

	i8 v3654 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3654)();

	i2 v3655 = *(i2*)(intptr_t)(ws+4272);
	i8 v3656 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3656 = v3655;

	i8 v3657 = (i8)(intptr_t)(ws+4252);
	i2 v3658 = *(i2*)(intptr_t)v3657;
	i8 v3659 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3659 = v3658;

	i8 v3660 = (i8)(intptr_t)c01_s010e;
	*(i8*)(intptr_t)(ws+4328) = v3660;
	i8 v3661 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3661)();

	i8 v3662 = (i8)(intptr_t)(ws+4232);
	i1 v3663 = *(i1*)(intptr_t)v3662;
	*(i1*)(intptr_t)(ws+4272) = v3663;
	i8 v3664 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3664)();

	i8 v3665 = (i8)(intptr_t)c01_s010f;
	*(i8*)(intptr_t)(ws+4328) = v3665;
	i8 v3666 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3666)();

	i8 v3667 = (i8)(intptr_t)(ws+4254);
	i2 v3668 = *(i2*)(intptr_t)v3667;
	*(i2*)(intptr_t)(ws+4280) = v3668;
	i8 v3669 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3669)();

	i8 v3670 = (i8)(intptr_t)c01_s0110;
	*(i8*)(intptr_t)(ws+4328) = v3670;
	i8 v3671 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3671)();

	i8 v3672 = (i8)(intptr_t)(ws+4240);
	i8 v3673 = *(i8*)(intptr_t)v3672;
	*(i8*)(intptr_t)(ws+4328) = v3673;
	i8 v3674 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3674)();

	i8 v3675 = (i8)(intptr_t)c01_s0111;
	*(i8*)(intptr_t)(ws+4328) = v3675;
	i8 v3676 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3676)();

	i8 v3677 = (i8)(intptr_t)(ws+4250);
	i2 v3678 = *(i2*)(intptr_t)v3677;
	*(i2*)(intptr_t)(ws+4280) = v3678;
	i8 v3679 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3679)();

	i8 v3680 = (i8)(intptr_t)c01_s0112;
	*(i8*)(intptr_t)(ws+4328) = v3680;
	i8 v3681 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3681)();

}
	void f168_Pop(void);
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s0113[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0114[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0115[] = { 0x20,0x3d,0x20,0x28,0x28,0 };
	void f93_E(void);
	void f93_E(void);
const i1 c01_s0116[] = { 0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0117[] = { 0x29,0 };
	void f93_E(void);
	void f93_E(void);
const i1 c01_s0118[] = { 0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0119[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Shift workspace at ws+4232 length ws+36
void f184_Shift(void) {

	i8 v3682 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3682)();

	i2 v3683 = *(i2*)(intptr_t)(ws+4272);
	i8 v3684 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3684 = v3683;

	i8 v3685 = (i8)(intptr_t)(ws+4256);
	i2 v3686 = *(i2*)(intptr_t)v3685;
	i8 v3687 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3687 = v3686;

	i8 v3688 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3688)();

	i2 v3689 = *(i2*)(intptr_t)(ws+4272);
	i8 v3690 = (i8)(intptr_t)(ws+4260);
	*(i2*)(intptr_t)v3690 = v3689;

	i8 v3691 = (i8)(intptr_t)(ws+4260);
	i2 v3692 = *(i2*)(intptr_t)v3691;
	i8 v3693 = (i8)(intptr_t)(ws+4262);
	*(i2*)(intptr_t)v3693 = v3692;

	i8 v3694 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3694)();

	i2 v3695 = *(i2*)(intptr_t)(ws+4272);
	i8 v3696 = (i8)(intptr_t)(ws+4264);
	*(i2*)(intptr_t)v3696 = v3695;

	i8 v3697 = (i8)(intptr_t)(ws+4264);
	i2 v3698 = *(i2*)(intptr_t)v3697;
	i8 v3699 = (i8)(intptr_t)(ws+4266);
	*(i2*)(intptr_t)v3699 = v3698;

	i8 v3700 = (i8)(intptr_t)c01_s0113;
	*(i8*)(intptr_t)(ws+4328) = v3700;
	i8 v3701 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3701)();

	i8 v3702 = (i8)(intptr_t)(ws+4232);
	i1 v3703 = *(i1*)(intptr_t)v3702;
	*(i1*)(intptr_t)(ws+4272) = v3703;
	i8 v3704 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3704)();

	i8 v3705 = (i8)(intptr_t)c01_s0114;
	*(i8*)(intptr_t)(ws+4328) = v3705;
	i8 v3706 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3706)();

	i8 v3707 = (i8)(intptr_t)(ws+4266);
	i2 v3708 = *(i2*)(intptr_t)v3707;
	*(i2*)(intptr_t)(ws+4280) = v3708;
	i8 v3709 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3709)();

	i8 v3710 = (i8)(intptr_t)c01_s0115;
	*(i8*)(intptr_t)(ws+4328) = v3710;
	i8 v3711 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3711)();

	i8 v3712 = (i8)(intptr_t)(ws+4240);
	i8 v3713 = *(i8*)(intptr_t)v3712;
	*(i8*)(intptr_t)(ws+4328) = v3713;
	i8 v3714 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3714)();

	i8 v3715 = (i8)(intptr_t)c01_s0116;
	*(i8*)(intptr_t)(ws+4328) = v3715;
	i8 v3716 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3716)();

	i8 v3717 = (i8)(intptr_t)(ws+4262);
	i2 v3718 = *(i2*)(intptr_t)v3717;
	*(i2*)(intptr_t)(ws+4280) = v3718;
	i8 v3719 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3719)();

	i8 v3720 = (i8)(intptr_t)c01_s0117;
	*(i8*)(intptr_t)(ws+4328) = v3720;
	i8 v3721 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3721)();

	i8 v3722 = (i8)(intptr_t)(ws+4248);
	i8 v3723 = *(i8*)(intptr_t)v3722;
	*(i8*)(intptr_t)(ws+4328) = v3723;
	i8 v3724 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3724)();

	i8 v3725 = (i8)(intptr_t)c01_s0118;
	*(i8*)(intptr_t)(ws+4328) = v3725;
	i8 v3726 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3726)();

	i8 v3727 = (i8)(intptr_t)(ws+4258);
	i2 v3728 = *(i2*)(intptr_t)v3727;
	*(i2*)(intptr_t)(ws+4280) = v3728;
	i8 v3729 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3729)();

	i8 v3730 = (i8)(intptr_t)c01_s0119;
	*(i8*)(intptr_t)(ws+4328) = v3730;
	i8 v3731 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3731)();

}
	void f168_Pop(void);
	void f168_Pop(void);
const i1 c01_s011a[] = { 0x09,0x69,0x66,0x20,0x28,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
	void f93_E(void);
const i1 c01_s011b[] = { 0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s011c[] = { 0x29,0x20,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s011d[] = { 0x3b,0x20,0x65,0x6c,0x73,0x65,0x20,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s011e[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Branch workspace at ws+4232 length ws+24
void f185_Branch(void) {

	i8 v3732 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3732)();

	i2 v3733 = *(i2*)(intptr_t)(ws+4272);
	i8 v3734 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3734 = v3733;

	i8 v3735 = (i8)(intptr_t)(ws+4248);
	i2 v3736 = *(i2*)(intptr_t)v3735;
	i8 v3737 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3737 = v3736;

	i8 v3738 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3738)();

	i2 v3739 = *(i2*)(intptr_t)(ws+4272);
	i8 v3740 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3740 = v3739;

	i8 v3741 = (i8)(intptr_t)(ws+4252);
	i2 v3742 = *(i2*)(intptr_t)v3741;
	i8 v3743 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3743 = v3742;

	i8 v3744 = (i8)(intptr_t)c01_s011a;
	*(i8*)(intptr_t)(ws+4328) = v3744;
	i8 v3745 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3745)();

	i8 v3746 = (i8)(intptr_t)(ws+4254);
	i2 v3747 = *(i2*)(intptr_t)v3746;
	*(i2*)(intptr_t)(ws+4280) = v3747;
	i8 v3748 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3748)();

	i8 v3749 = (i8)(intptr_t)(ws+4240);
	i8 v3750 = *(i8*)(intptr_t)v3749;
	*(i8*)(intptr_t)(ws+4328) = v3750;
	i8 v3751 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3751)();

	i8 v3752 = (i8)(intptr_t)c01_s011b;
	*(i8*)(intptr_t)(ws+4328) = v3752;
	i8 v3753 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3753)();

	i8 v3754 = (i8)(intptr_t)(ws+4250);
	i2 v3755 = *(i2*)(intptr_t)v3754;
	*(i2*)(intptr_t)(ws+4280) = v3755;
	i8 v3756 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3756)();

	i8 v3757 = (i8)(intptr_t)c01_s011c;
	*(i8*)(intptr_t)(ws+4328) = v3757;
	i8 v3758 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3758)();

	i8 v3759 = (i8)(intptr_t)(ws+4232);
	i8 v3760 = *(i8*)(intptr_t)v3759;
	i2 v3761 = *(i2*)(intptr_t)v3760;
	*(i2*)(intptr_t)(ws+4264) = v3761;
	i8 v3762 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3762)();

	i8 v3763 = (i8)(intptr_t)c01_s011d;
	*(i8*)(intptr_t)(ws+4328) = v3763;
	i8 v3764 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3764)();

	i8 v3765 = (i8)(intptr_t)(ws+4232);
	i8 v3766 = *(i8*)(intptr_t)v3765;
	i8 v3767 = (0U+v3766)+(i8)(+2);
	i2 v3768 = *(i2*)(intptr_t)v3767;
	*(i2*)(intptr_t)(ws+4264) = v3768;
	i8 v3769 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3769)();

	i8 v3770 = (i8)(intptr_t)c01_s011e;
	*(i8*)(intptr_t)(ws+4328) = v3770;
	i8 v3771 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3771)();

}
	void f168_Pop(void);
	void f168_Pop(void);
const i1 c01_s011f[] = { 0x09,0x69,0x66,0x20,0x28,0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0120[] = { 0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
	void f93_E(void);
const i1 c01_s0121[] = { 0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0122[] = { 0x29,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0123[] = { 0x29,0x20,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s0124[] = { 0x3b,0x20,0x65,0x6c,0x73,0x65,0x20,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s0125[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// BranchSigned workspace at ws+4232 length ws+32
void f186_BranchSigned(void) {

	i8 v3772 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3772)();

	i2 v3773 = *(i2*)(intptr_t)(ws+4272);
	i8 v3774 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3774 = v3773;

	i8 v3775 = (i8)(intptr_t)(ws+4256);
	i2 v3776 = *(i2*)(intptr_t)v3775;
	i8 v3777 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3777 = v3776;

	i8 v3778 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3778)();

	i2 v3779 = *(i2*)(intptr_t)(ws+4272);
	i8 v3780 = (i8)(intptr_t)(ws+4260);
	*(i2*)(intptr_t)v3780 = v3779;

	i8 v3781 = (i8)(intptr_t)(ws+4260);
	i2 v3782 = *(i2*)(intptr_t)v3781;
	i8 v3783 = (i8)(intptr_t)(ws+4262);
	*(i2*)(intptr_t)v3783 = v3782;

	i8 v3784 = (i8)(intptr_t)c01_s011f;
	*(i8*)(intptr_t)(ws+4328) = v3784;
	i8 v3785 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3785)();

	i8 v3786 = (i8)(intptr_t)(ws+4240);
	i1 v3787 = *(i1*)(intptr_t)v3786;
	*(i1*)(intptr_t)(ws+4272) = v3787;
	i8 v3788 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3788)();

	i8 v3789 = (i8)(intptr_t)c01_s0120;
	*(i8*)(intptr_t)(ws+4328) = v3789;
	i8 v3790 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3790)();

	i8 v3791 = (i8)(intptr_t)(ws+4262);
	i2 v3792 = *(i2*)(intptr_t)v3791;
	*(i2*)(intptr_t)(ws+4280) = v3792;
	i8 v3793 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3793)();

	i8 v3794 = (i8)(intptr_t)(ws+4248);
	i8 v3795 = *(i8*)(intptr_t)v3794;
	*(i8*)(intptr_t)(ws+4328) = v3795;
	i8 v3796 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3796)();

	i8 v3797 = (i8)(intptr_t)c01_s0121;
	*(i8*)(intptr_t)(ws+4328) = v3797;
	i8 v3798 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3798)();

	i8 v3799 = (i8)(intptr_t)(ws+4240);
	i1 v3800 = *(i1*)(intptr_t)v3799;
	*(i1*)(intptr_t)(ws+4272) = v3800;
	i8 v3801 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3801)();

	i8 v3802 = (i8)(intptr_t)c01_s0122;
	*(i8*)(intptr_t)(ws+4328) = v3802;
	i8 v3803 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3803)();

	i8 v3804 = (i8)(intptr_t)(ws+4258);
	i2 v3805 = *(i2*)(intptr_t)v3804;
	*(i2*)(intptr_t)(ws+4280) = v3805;
	i8 v3806 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3806)();

	i8 v3807 = (i8)(intptr_t)c01_s0123;
	*(i8*)(intptr_t)(ws+4328) = v3807;
	i8 v3808 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3808)();

	i8 v3809 = (i8)(intptr_t)(ws+4232);
	i8 v3810 = *(i8*)(intptr_t)v3809;
	i2 v3811 = *(i2*)(intptr_t)v3810;
	*(i2*)(intptr_t)(ws+4264) = v3811;
	i8 v3812 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3812)();

	i8 v3813 = (i8)(intptr_t)c01_s0124;
	*(i8*)(intptr_t)(ws+4328) = v3813;
	i8 v3814 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3814)();

	i8 v3815 = (i8)(intptr_t)(ws+4232);
	i8 v3816 = *(i8*)(intptr_t)v3815;
	i8 v3817 = (0U+v3816)+(i8)(+2);
	i2 v3818 = *(i2*)(intptr_t)v3817;
	*(i2*)(intptr_t)(ws+4264) = v3818;
	i8 v3819 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3819)();

	i8 v3820 = (i8)(intptr_t)c01_s0125;
	*(i8*)(intptr_t)(ws+4328) = v3820;
	i8 v3821 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3821)();

}
const i1 c01_s0126[] = { 0x09,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
	void f104_E_labelref(void);
const i1 c01_s0127[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// BranchConstant workspace at ws+4232 length ws+16
void f187_BranchConstant(void) {

	i8 v3822 = (i8)(intptr_t)c01_s0126;
	*(i8*)(intptr_t)(ws+4328) = v3822;
	i8 v3823 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3823)();

	i8 v3824 = (i8)(intptr_t)(ws+4240);
	i4 v3825 = *(i4*)(intptr_t)v3824;
	i8 v3826 = (i8)(intptr_t)(ws+4244);
	i4 v3827 = *(i4*)(intptr_t)v3826;
	if (v3825==v3827) goto c01_0328; else goto c01_0329;

c01_0328:;

	i8 v3828 = (i8)(intptr_t)(ws+4232);
	i8 v3829 = *(i8*)(intptr_t)v3828;
	i2 v3830 = *(i2*)(intptr_t)v3829;
	*(i2*)(intptr_t)(ws+4264) = v3830;
	i8 v3831 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3831)();

	goto c01_0325;

c01_0329:;

	i8 v3832 = (i8)(intptr_t)(ws+4232);
	i8 v3833 = *(i8*)(intptr_t)v3832;
	i8 v3834 = (0U+v3833)+(i8)(+2);
	i2 v3835 = *(i2*)(intptr_t)v3834;
	*(i2*)(intptr_t)(ws+4264) = v3835;
	i8 v3836 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3836)();

c01_0325:;

	i8 v3837 = (i8)(intptr_t)c01_s0127;
	*(i8*)(intptr_t)(ws+4328) = v3837;
	i8 v3838 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3838)();

}
const i1 c01_s0128[] = { 0x09,0x69,0x66,0x20,0x28,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0129[] = { 0x20,0x21,0x3d,0x20,0x28,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s012a[] = { 0x29,0x28,0 };
	void f93_E(void);
	void f99_E_i32(void);
const i1 c01_s012b[] = { 0x29,0x29,0x20,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s012c[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Whencase workspace at ws+4232 length ws+12
void f188_Whencase(void) {

	i8 v3839 = (i8)(intptr_t)(ws+3712);
	i8 v3840 = (i8)(intptr_t)(ws+3840);
	i1 v3841 = *(i1*)(intptr_t)v3840;
	i1 v3842 = (0U+v3841)+(i1)(-1);
	i8 v3843 = v3842;
	i1 v3844 = (i1)+1;
	i8 v3845 = ((i8)v3843)<<v3844;
	i8 v3846 = (0U+v3839)+v3845;
	i2 v3847 = *(i2*)(intptr_t)v3846;
	i8 v3848 = (i8)(intptr_t)(ws+4242);
	*(i2*)(intptr_t)v3848 = v3847;

	i8 v3849 = (i8)(intptr_t)c01_s0128;
	*(i8*)(intptr_t)(ws+4328) = v3849;
	i8 v3850 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3850)();

	i8 v3851 = (i8)(intptr_t)(ws+4242);
	i2 v3852 = *(i2*)(intptr_t)v3851;
	*(i2*)(intptr_t)(ws+4280) = v3852;
	i8 v3853 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3853)();

	i8 v3854 = (i8)(intptr_t)c01_s0129;
	*(i8*)(intptr_t)(ws+4328) = v3854;
	i8 v3855 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3855)();

	i8 v3856 = (i8)(intptr_t)(ws+4232);
	i1 v3857 = *(i1*)(intptr_t)v3856;
	*(i1*)(intptr_t)(ws+4272) = v3857;
	i8 v3858 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3858)();

	i8 v3859 = (i8)(intptr_t)c01_s012a;
	*(i8*)(intptr_t)(ws+4328) = v3859;
	i8 v3860 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3860)();

	i8 v3861 = (i8)(intptr_t)(ws+4236);
	i4 v3862 = *(i4*)(intptr_t)v3861;
	*(i4*)(intptr_t)(ws+4264) = v3862;
	i8 v3863 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3863)();

	i8 v3864 = (i8)(intptr_t)c01_s012b;
	*(i8*)(intptr_t)(ws+4328) = v3864;
	i8 v3865 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3865)();

	i8 v3866 = (i8)(intptr_t)(ws+4240);
	i2 v3867 = *(i2*)(intptr_t)v3866;
	*(i2*)(intptr_t)(ws+4264) = v3867;
	i8 v3868 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3868)();

	i8 v3869 = (i8)(intptr_t)c01_s012c;
	*(i8*)(intptr_t)(ws+4328) = v3869;
	i8 v3870 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3870)();

}
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s012d[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s012e[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s012f[] = { 0x20,0x3d,0x20,0 };
	void f93_E(void);
const i1 c01_s0130[] = { 0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0131[] = { 0x29,0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0132[] = { 0x29,0 };
	void f93_E(void);
const i1 c01_s0133[] = { 0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0134[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Cast workspace at ws+4232 length ws+12
void f189_Cast(void) {

	i8 v3871 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3871)();

	i2 v3872 = *(i2*)(intptr_t)(ws+4272);
	i8 v3873 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3873 = v3872;

	i8 v3874 = (i8)(intptr_t)(ws+4236);
	i2 v3875 = *(i2*)(intptr_t)v3874;
	i8 v3876 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3876 = v3875;

	i8 v3877 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3877)();

	i2 v3878 = *(i2*)(intptr_t)(ws+4272);
	i8 v3879 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3879 = v3878;

	i8 v3880 = (i8)(intptr_t)(ws+4240);
	i2 v3881 = *(i2*)(intptr_t)v3880;
	i8 v3882 = (i8)(intptr_t)(ws+4242);
	*(i2*)(intptr_t)v3882 = v3881;

	i8 v3883 = (i8)(intptr_t)c01_s012d;
	*(i8*)(intptr_t)(ws+4328) = v3883;
	i8 v3884 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3884)();

	i8 v3885 = (i8)(intptr_t)(ws+4233);
	i1 v3886 = *(i1*)(intptr_t)v3885;
	*(i1*)(intptr_t)(ws+4272) = v3886;
	i8 v3887 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3887)();

	i8 v3888 = (i8)(intptr_t)c01_s012e;
	*(i8*)(intptr_t)(ws+4328) = v3888;
	i8 v3889 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3889)();

	i8 v3890 = (i8)(intptr_t)(ws+4242);
	i2 v3891 = *(i2*)(intptr_t)v3890;
	*(i2*)(intptr_t)(ws+4280) = v3891;
	i8 v3892 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3892)();

	i8 v3893 = (i8)(intptr_t)c01_s012f;
	*(i8*)(intptr_t)(ws+4328) = v3893;
	i8 v3894 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3894)();

	i8 v3895 = (i8)(intptr_t)(ws+4234);
	i1 v3896 = *(i1*)(intptr_t)v3895;
	i1 v3897 = (i1)+0;
	if (v3896==v3897) goto c01_032e; else goto c01_032d;

c01_032d:;

	i8 v3898 = (i8)(intptr_t)c01_s0130;
	*(i8*)(intptr_t)(ws+4328) = v3898;
	i8 v3899 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3899)();

	i8 v3900 = (i8)(intptr_t)(ws+4233);
	i1 v3901 = *(i1*)(intptr_t)v3900;
	*(i1*)(intptr_t)(ws+4272) = v3901;
	i8 v3902 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3902)();

	i8 v3903 = (i8)(intptr_t)c01_s0131;
	*(i8*)(intptr_t)(ws+4328) = v3903;
	i8 v3904 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3904)();

	i8 v3905 = (i8)(intptr_t)(ws+4232);
	i1 v3906 = *(i1*)(intptr_t)v3905;
	*(i1*)(intptr_t)(ws+4272) = v3906;
	i8 v3907 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3907)();

	i8 v3908 = (i8)(intptr_t)c01_s0132;
	*(i8*)(intptr_t)(ws+4328) = v3908;
	i8 v3909 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3909)();

c01_032e:;

c01_032a:;

	i8 v3910 = (i8)(intptr_t)c01_s0133;
	*(i8*)(intptr_t)(ws+4328) = v3910;
	i8 v3911 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3911)();

	i8 v3912 = (i8)(intptr_t)(ws+4238);
	i2 v3913 = *(i2*)(intptr_t)v3912;
	*(i2*)(intptr_t)(ws+4280) = v3913;
	i8 v3914 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3914)();

	i8 v3915 = (i8)(intptr_t)c01_s0134;
	*(i8*)(intptr_t)(ws+4328) = v3915;
	i8 v3916 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3916)();

}
	void f107_EmitterOpenStream(void);
const i1 c01_s0135[] = { 0x63,0x6f,0x6e,0x73,0x74,0x20,0x69,0x31,0x20,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f102_E_h16(void);
const i1 c01_s0136[] = { 0x5b,0x5d,0x20,0x3d,0x20,0x7b,0x20,0 };
	void f93_E(void);
	void f88_E_comma(void);
const i1 c01_s0137[] = { 0x30,0x78,0 };
	void f93_E(void);
	void f101_E_h8(void);
	void f88_E_comma(void);
const i1 c01_s0138[] = { 0x30,0x20,0x7d,0x3b,0x0a,0 };
	void f93_E(void);
	void f108_EmitterCloseStream(void);

// E_string workspace at ws+4240 length ws+12
void f190_E_string(void) {

	i8 v3919 = (i8)(intptr_t)(ws+3844);
	i2 v3920 = *(i2*)(intptr_t)v3919;
	i8 v3921 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3921 = v3920;

	i8 v3922 = (i8)(intptr_t)(ws+3844);
	i2 v3923 = *(i2*)(intptr_t)v3922;
	i2 v3924 = (0U+v3923)+(i2)(+1);
	i8 v3925 = (i8)(intptr_t)(ws+3844);
	*(i2*)(intptr_t)v3925 = v3924;

	i8 v3926 = (i8)(intptr_t)(ws+48);
	i8 v3927 = *(i8*)(intptr_t)v3926;
	*(i8*)(intptr_t)(ws+4256) = v3927;
	i8 v3928 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v3928)();

	i8 v3929 = (i8)(intptr_t)c01_s0135;
	*(i8*)(intptr_t)(ws+4328) = v3929;
	i8 v3930 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3930)();

	i1 v3931 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v3931;
	i8 v3932 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v3932)();

	i1 v3933 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v3933;
	i8 v3934 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v3934)();

	i8 v3935 = (i8)(intptr_t)(ws+4248);
	i2 v3936 = *(i2*)(intptr_t)v3935;
	*(i2*)(intptr_t)(ws+4280) = v3936;
	i8 v3937 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v3937)();

	i8 v3938 = (i8)(intptr_t)c01_s0136;
	*(i8*)(intptr_t)(ws+4328) = v3938;
	i8 v3939 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3939)();

	i1 v3940 = (i1)+1;
	i8 v3941 = (i8)(intptr_t)(ws+4250);
	*(i1*)(intptr_t)v3941 = v3940;

c01_032f:;

	i8 v3942 = (i8)(intptr_t)(ws+4240);
	i8 v3943 = *(i8*)(intptr_t)v3942;
	i1 v3944 = *(i1*)(intptr_t)v3943;
	i8 v3945 = (i8)(intptr_t)(ws+4251);
	*(i1*)(intptr_t)v3945 = v3944;

	i8 v3946 = (i8)(intptr_t)(ws+4240);
	i8 v3947 = *(i8*)(intptr_t)v3946;
	i8 v3948 = (0U+v3947)+(i8)(+1);
	i8 v3949 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v3949 = v3948;

	i8 v3950 = (i8)(intptr_t)(ws+4251);
	i1 v3951 = *(i1*)(intptr_t)v3950;
	i1 v3952 = (i1)+0;
	if (v3951==v3952) goto c01_0334; else goto c01_0335;

c01_0334:;

	goto c01_0330;

c01_0335:;

c01_0331:;

	i8 v3953 = (i8)(intptr_t)(ws+4250);
	i1 v3954 = *(i1*)(intptr_t)v3953;
	i1 v3955 = (i1)+0;
	if (v3954==v3955) goto c01_0339; else goto c01_033a;

c01_0339:;

	i8 v3956 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v3956)();

c01_033a:;

c01_0336:;

	i1 v3957 = (i1)+0;
	i8 v3958 = (i8)(intptr_t)(ws+4250);
	*(i1*)(intptr_t)v3958 = v3957;

	i8 v3959 = (i8)(intptr_t)c01_s0137;
	*(i8*)(intptr_t)(ws+4328) = v3959;
	i8 v3960 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3960)();

	i8 v3961 = (i8)(intptr_t)(ws+4251);
	i1 v3962 = *(i1*)(intptr_t)v3961;
	*(i1*)(intptr_t)(ws+4264) = v3962;
	i8 v3963 = (i8)(intptr_t)(f101_E_h8);

	((void(*)(void))(intptr_t)v3963)();

	goto c01_032f;

c01_0330:;

	i8 v3964 = (i8)(intptr_t)(ws+4250);
	i1 v3965 = *(i1*)(intptr_t)v3964;
	i1 v3966 = (i1)+0;
	if (v3965==v3966) goto c01_033e; else goto c01_033f;

c01_033e:;

	i8 v3967 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v3967)();

c01_033f:;

c01_033b:;

	i8 v3968 = (i8)(intptr_t)c01_s0138;
	*(i8*)(intptr_t)(ws+4328) = v3968;
	i8 v3969 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3969)();

	i8 v3970 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v3970)();

}
const i1 c01_s0139[] = { 0x09,0x7b,0x20,0x2e,0x69,0x31,0x20,0x3d,0x20,0x7b,0x20,0 };
	void f93_E(void);
	void f88_E_comma(void);
const i1 c01_s013a[] = { 0x30,0x78,0 };
	void f93_E(void);
	void f101_E_h8(void);
const i1 c01_s013b[] = { 0x7d,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// FlushInitialiserBuffer workspace at ws+4256 length ws+1
void f191_FlushInitialiserBuffer(void) {

	i8 v3975 = (i8)(intptr_t)(ws+3854);
	i1 v3976 = *(i1*)(intptr_t)v3975;
	i1 v3977 = (i1)+0;
	if (v3976==v3977) goto c01_0344; else goto c01_0343;

c01_0343:;

	i8 v3978 = (i8)(intptr_t)c01_s0139;
	*(i8*)(intptr_t)(ws+4328) = v3978;
	i8 v3979 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3979)();

	i1 v3980 = (i1)+0;
	i8 v3981 = (i8)(intptr_t)(ws+4256);
	*(i1*)(intptr_t)v3981 = v3980;

c01_0345:;

	i8 v3982 = (i8)(intptr_t)(ws+4256);
	i1 v3983 = *(i1*)(intptr_t)v3982;
	i8 v3984 = (i8)(intptr_t)(ws+3854);
	i1 v3985 = *(i1*)(intptr_t)v3984;
	if (v3983==v3985) goto c01_034a; else goto c01_0349;

c01_0349:;

	i8 v3986 = (i8)(intptr_t)(ws+4256);
	i1 v3987 = *(i1*)(intptr_t)v3986;
	i1 v3988 = (i1)+0;
	if (v3987==v3988) goto c01_034f; else goto c01_034e;

c01_034e:;

	i8 v3989 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v3989)();

c01_034f:;

c01_034b:;

	i8 v3990 = (i8)(intptr_t)c01_s013a;
	*(i8*)(intptr_t)(ws+4328) = v3990;
	i8 v3991 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3991)();

	i8 v3992 = (i8)(intptr_t)(ws+3846);
	i8 v3993 = (i8)(intptr_t)(ws+4256);
	i1 v3994 = *(i1*)(intptr_t)v3993;
	i8 v3995 = v3994;
	i8 v3996 = (0U+v3992)+v3995;
	i1 v3997 = *(i1*)(intptr_t)v3996;
	*(i1*)(intptr_t)(ws+4264) = v3997;
	i8 v3998 = (i8)(intptr_t)(f101_E_h8);

	((void(*)(void))(intptr_t)v3998)();

	i8 v3999 = (i8)(intptr_t)(ws+4256);
	i1 v4000 = *(i1*)(intptr_t)v3999;
	i1 v4001 = (0U+v4000)+(i1)(+1);
	i8 v4002 = (i8)(intptr_t)(ws+4256);
	*(i1*)(intptr_t)v4002 = v4001;

	goto c01_0345;

c01_034a:;

	i8 v4003 = (i8)(intptr_t)c01_s013b;
	*(i8*)(intptr_t)(ws+4328) = v4003;
	i8 v4004 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4004)();

	i1 v4005 = (i1)+0;
	i8 v4006 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v4006 = v4005;

c01_0344:;

c01_0340:;

}
	void f191_FlushInitialiserBuffer(void);

// E_bytes workspace at ws+4240 length ws+9
void f192_E_bytes(void) {

	i1 v4007 = (i1)+1;
	i8 v4008 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v4008 = v4007;

c01_0350:;

	i8 v4009 = (i8)(intptr_t)(ws+4248);
	i1 v4010 = *(i1*)(intptr_t)v4009;
	i1 v4011 = (i1)+0;
	if (v4010==v4011) goto c01_0355; else goto c01_0354;

c01_0354:;

	i8 v4012 = (i8)(intptr_t)(ws+4240);
	i8 v4013 = *(i8*)(intptr_t)v4012;
	i1 v4014 = *(i1*)(intptr_t)v4013;
	i8 v4015 = (i8)(intptr_t)(ws+3846);
	i8 v4016 = (i8)(intptr_t)(ws+3854);
	i1 v4017 = *(i1*)(intptr_t)v4016;
	i8 v4018 = v4017;
	i8 v4019 = (0U+v4015)+v4018;
	*(i1*)(intptr_t)v4019 = v4014;

	i8 v4020 = (i8)(intptr_t)(ws+4240);
	i8 v4021 = *(i8*)(intptr_t)v4020;
	i8 v4022 = (0U+v4021)+(i8)(+1);
	i8 v4023 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v4023 = v4022;

	i8 v4024 = (i8)(intptr_t)(ws+3854);
	i1 v4025 = *(i1*)(intptr_t)v4024;
	i1 v4026 = (0U+v4025)+(i1)(+1);
	i8 v4027 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v4027 = v4026;

	i8 v4028 = (i8)(intptr_t)(ws+3854);
	i1 v4029 = *(i1*)(intptr_t)v4028;
	i1 v4030 = (i1)+8;
	if (v4029==v4030) goto c01_0359; else goto c01_035a;

c01_0359:;

	i8 v4031 = (i8)(intptr_t)(f191_FlushInitialiserBuffer);

	((void(*)(void))(intptr_t)v4031)();

c01_035a:;

c01_0356:;

	i8 v4032 = (i8)(intptr_t)(ws+4248);
	i1 v4033 = *(i1*)(intptr_t)v4032;
	i1 v4034 = (0U+v4033)+(i1)(-1);
	i8 v4035 = (i8)(intptr_t)(ws+4248);
	*(i1*)(intptr_t)v4035 = v4034;

	goto c01_0350;

c01_0355:;

}
	void f67_StartError(void);
const i1 c01_s013c[] = { 0x62,0x61,0x64,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x61,0x6c,0x69,0x67,0x6e,0x6d,0x65,0x6e,0x74,0x3a,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
	void f68_EndError(void);

// CheckBufferAlignment workspace at ws+4240 length ws+0
void f193_CheckBufferAlignment(void) {

	i8 v4036 = (i8)(intptr_t)(ws+3854);
	i1 v4037 = *(i1*)(intptr_t)v4036;
	i1 v4038 = (i1)+0;
	if (v4037==v4038) goto c01_035f; else goto c01_035e;

c01_035e:;

	i8 v4039 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v4039)();

	i8 v4040 = (i8)(intptr_t)c01_s013c;
	*(i8*)(intptr_t)(ws+4296) = v4040;
	i8 v4041 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v4041)();

	i8 v4042 = (i8)(intptr_t)(ws+3854);
	i1 v4043 = *(i1*)(intptr_t)v4042;
	*(i1*)(intptr_t)(ws+4240) = v4043;
	i8 v4044 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v4044)();

	i8 v4045 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v4045)();

c01_035f:;

c01_035b:;

}
	void f31_MemCopy(void);

// MatchPredicate workspace at ws+4216 length ws+56
void f194_MatchPredicate(void) {

	i8 v4046 = (i8)(intptr_t)(ws+4224);
	i8 v4047 = *(i8*)(intptr_t)v4046;
	*(i8*)(intptr_t)(ws+4272) = v4047;
	i8 v4048 = (i8)+32;
	*(i8*)(intptr_t)(ws+4280) = v4048;
	i8 v4049 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)(ws+4288) = v4049;
	i8 v4050 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v4050)();

	i1 v4051 = (i1)+0;
	i8 v4052 = (i8)(intptr_t)(ws+4232);
	*(i1*)(intptr_t)v4052 = v4051;

	i8 v4053 = (i8)(intptr_t)(ws+4216);
	i1 v4054 = *(i1*)(intptr_t)v4053;

c01_0360:;


}

// Emitter workspace at ws+4232 length ws+0
void f196_Emitter(void) {

}
	void f187_BranchConstant(void);

// emit_0 workspace at ws+4232 length ws+0
void f197_emit_0(void) {

	i8 v4100 = (i8)(intptr_t)(ws+4136);
	i8 v4101 = *(i8*)(intptr_t)v4100;
	i8 v4102 = (0U+v4101)+(i8)(+16);
	i8 v4103 = *(i8*)(intptr_t)v4102;
	*(i8*)(intptr_t)(ws+4232) = v4103;
	i8 v4104 = (i8)(intptr_t)(ws+4160);
	i8 v4105 = *(i8*)(intptr_t)v4104;
	i4 v4106 = *(i4*)(intptr_t)v4105;
	*(i4*)(intptr_t)(ws+4240) = v4106;
	i8 v4107 = (i8)(intptr_t)(ws+4176);
	i8 v4108 = *(i8*)(intptr_t)v4107;
	i4 v4109 = *(i4*)(intptr_t)v4108;
	*(i4*)(intptr_t)(ws+4244) = v4109;
	i8 v4110 = (i8)(intptr_t)(f187_BranchConstant);

	((void(*)(void))(intptr_t)v4110)();

}
	void f177_StoreVV(void);

// emit_1 workspace at ws+4232 length ws+0
void f198_emit_1(void) {

	i1 v4111 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4111;
	i8 v4112 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4112)();

}
	void f177_StoreVV(void);

// emit_2 workspace at ws+4232 length ws+0
void f199_emit_2(void) {

	i1 v4113 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4113;
	i8 v4114 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4114)();

}
	void f177_StoreVV(void);

// emit_3 workspace at ws+4232 length ws+0
void f200_emit_3(void) {

	i1 v4115 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4115;
	i8 v4116 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4116)();

}
	void f177_StoreVV(void);

// emit_4 workspace at ws+4232 length ws+0
void f201_emit_4(void) {

	i1 v4117 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4117;
	i8 v4118 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4118)();

}
const i1 c01_s013d[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_5 workspace at ws+4232 length ws+0
void f202_emit_5(void) {

	i1 v4119 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4119;
	i8 v4120 = (i8)(intptr_t)c01_s013d;
	*(i8*)(intptr_t)(ws+4240) = v4120;
	i8 v4121 = (i8)(intptr_t)(ws+4176);
	i8 v4122 = *(i8*)(intptr_t)v4121;
	i4 v4123 = *(i4*)(intptr_t)v4122;
	*(i4*)(intptr_t)(ws+4248) = v4123;
	i8 v4124 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4124)();

}
const i1 c01_s013e[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_6 workspace at ws+4232 length ws+0
void f203_emit_6(void) {

	i1 v4125 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4125;
	i8 v4126 = (i8)(intptr_t)c01_s013e;
	*(i8*)(intptr_t)(ws+4240) = v4126;
	i8 v4127 = (i8)(intptr_t)(ws+4176);
	i8 v4128 = *(i8*)(intptr_t)v4127;
	i4 v4129 = *(i4*)(intptr_t)v4128;
	*(i4*)(intptr_t)(ws+4248) = v4129;
	i8 v4130 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4130)();

}
const i1 c01_s013f[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_7 workspace at ws+4232 length ws+0
void f204_emit_7(void) {

	i1 v4131 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4131;
	i8 v4132 = (i8)(intptr_t)c01_s013f;
	*(i8*)(intptr_t)(ws+4240) = v4132;
	i8 v4133 = (i8)(intptr_t)(ws+4176);
	i8 v4134 = *(i8*)(intptr_t)v4133;
	i4 v4135 = *(i4*)(intptr_t)v4134;
	*(i4*)(intptr_t)(ws+4248) = v4135;
	i8 v4136 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4136)();

}
const i1 c01_s0140[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_8 workspace at ws+4232 length ws+0
void f205_emit_8(void) {

	i1 v4137 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4137;
	i8 v4138 = (i8)(intptr_t)c01_s0140;
	*(i8*)(intptr_t)(ws+4240) = v4138;
	i8 v4139 = (i8)(intptr_t)(ws+4176);
	i8 v4140 = *(i8*)(intptr_t)v4139;
	i4 v4141 = *(i4*)(intptr_t)v4140;
	*(i4*)(intptr_t)(ws+4248) = v4141;
	i8 v4142 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4142)();

}
const i1 c01_s0141[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_9 workspace at ws+4232 length ws+0
void f206_emit_9(void) {

	i1 v4143 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4143;
	i8 v4144 = (i8)(intptr_t)c01_s0141;
	*(i8*)(intptr_t)(ws+4240) = v4144;
	i8 v4145 = (i8)(intptr_t)(ws+4176);
	i8 v4146 = *(i8*)(intptr_t)v4145;
	i4 v4147 = *(i4*)(intptr_t)v4146;
	*(i4*)(intptr_t)(ws+4248) = v4147;
	i8 v4148 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4148)();

}
const i1 c01_s0142[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_10 workspace at ws+4232 length ws+0
void f207_emit_10(void) {

	i1 v4149 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4149;
	i8 v4150 = (i8)(intptr_t)c01_s0142;
	*(i8*)(intptr_t)(ws+4240) = v4150;
	i8 v4151 = (i8)(intptr_t)(ws+4176);
	i8 v4152 = *(i8*)(intptr_t)v4151;
	i4 v4153 = *(i4*)(intptr_t)v4152;
	*(i4*)(intptr_t)(ws+4248) = v4153;
	i8 v4154 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4154)();

}
const i1 c01_s0143[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_11 workspace at ws+4232 length ws+0
void f208_emit_11(void) {

	i1 v4155 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4155;
	i8 v4156 = (i8)(intptr_t)c01_s0143;
	*(i8*)(intptr_t)(ws+4240) = v4156;
	i8 v4157 = (i8)(intptr_t)(ws+4176);
	i8 v4158 = *(i8*)(intptr_t)v4157;
	i4 v4159 = *(i4*)(intptr_t)v4158;
	*(i4*)(intptr_t)(ws+4248) = v4159;
	i8 v4160 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4160)();

}
const i1 c01_s0144[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_12 workspace at ws+4232 length ws+0
void f209_emit_12(void) {

	i1 v4161 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4161;
	i8 v4162 = (i8)(intptr_t)c01_s0144;
	*(i8*)(intptr_t)(ws+4240) = v4162;
	i8 v4163 = (i8)(intptr_t)(ws+4176);
	i8 v4164 = *(i8*)(intptr_t)v4163;
	i4 v4165 = *(i4*)(intptr_t)v4164;
	*(i4*)(intptr_t)(ws+4248) = v4165;
	i8 v4166 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4166)();

}
const i1 c01_s0145[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_13 workspace at ws+4232 length ws+0
void f210_emit_13(void) {

	i1 v4167 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4167;
	i8 v4168 = (i8)(intptr_t)c01_s0145;
	*(i8*)(intptr_t)(ws+4240) = v4168;
	i8 v4169 = (i8)(intptr_t)(ws+4176);
	i8 v4170 = *(i8*)(intptr_t)v4169;
	i4 v4171 = *(i4*)(intptr_t)v4170;
	*(i4*)(intptr_t)(ws+4248) = v4171;
	i8 v4172 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4172)();

}
const i1 c01_s0146[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_14 workspace at ws+4232 length ws+0
void f211_emit_14(void) {

	i1 v4173 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4173;
	i8 v4174 = (i8)(intptr_t)c01_s0146;
	*(i8*)(intptr_t)(ws+4240) = v4174;
	i8 v4175 = (i8)(intptr_t)(ws+4176);
	i8 v4176 = *(i8*)(intptr_t)v4175;
	i4 v4177 = *(i4*)(intptr_t)v4176;
	*(i4*)(intptr_t)(ws+4248) = v4177;
	i8 v4178 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4178)();

}
const i1 c01_s0147[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_15 workspace at ws+4232 length ws+0
void f212_emit_15(void) {

	i1 v4179 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4179;
	i8 v4180 = (i8)(intptr_t)c01_s0147;
	*(i8*)(intptr_t)(ws+4240) = v4180;
	i8 v4181 = (i8)(intptr_t)(ws+4176);
	i8 v4182 = *(i8*)(intptr_t)v4181;
	i4 v4183 = *(i4*)(intptr_t)v4182;
	*(i4*)(intptr_t)(ws+4248) = v4183;
	i8 v4184 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4184)();

}
const i1 c01_s0148[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_16 workspace at ws+4232 length ws+0
void f213_emit_16(void) {

	i1 v4185 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4185;
	i8 v4186 = (i8)(intptr_t)c01_s0148;
	*(i8*)(intptr_t)(ws+4240) = v4186;
	i8 v4187 = (i8)(intptr_t)(ws+4176);
	i8 v4188 = *(i8*)(intptr_t)v4187;
	i4 v4189 = *(i4*)(intptr_t)v4188;
	*(i4*)(intptr_t)(ws+4248) = v4189;
	i8 v4190 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4190)();

}
const i1 c01_s0149[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_17 workspace at ws+4232 length ws+0
void f214_emit_17(void) {

	i1 v4191 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4191;
	i8 v4192 = (i8)(intptr_t)c01_s0149;
	*(i8*)(intptr_t)(ws+4240) = v4192;
	i8 v4193 = (i8)(intptr_t)(ws+4176);
	i8 v4194 = *(i8*)(intptr_t)v4193;
	i4 v4195 = *(i4*)(intptr_t)v4194;
	*(i4*)(intptr_t)(ws+4248) = v4195;
	i8 v4196 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4196)();

}
const i1 c01_s014a[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_18 workspace at ws+4232 length ws+0
void f215_emit_18(void) {

	i1 v4197 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4197;
	i8 v4198 = (i8)(intptr_t)c01_s014a;
	*(i8*)(intptr_t)(ws+4240) = v4198;
	i8 v4199 = (i8)(intptr_t)(ws+4176);
	i8 v4200 = *(i8*)(intptr_t)v4199;
	i4 v4201 = *(i4*)(intptr_t)v4200;
	*(i4*)(intptr_t)(ws+4248) = v4201;
	i8 v4202 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4202)();

}
const i1 c01_s014b[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_19 workspace at ws+4232 length ws+0
void f216_emit_19(void) {

	i1 v4203 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4203;
	i8 v4204 = (i8)(intptr_t)c01_s014b;
	*(i8*)(intptr_t)(ws+4240) = v4204;
	i8 v4205 = (i8)(intptr_t)(ws+4176);
	i8 v4206 = *(i8*)(intptr_t)v4205;
	i4 v4207 = *(i4*)(intptr_t)v4206;
	*(i4*)(intptr_t)(ws+4248) = v4207;
	i8 v4208 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4208)();

}
const i1 c01_s014c[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_20 workspace at ws+4232 length ws+0
void f217_emit_20(void) {

	i1 v4209 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4209;
	i8 v4210 = (i8)(intptr_t)c01_s014c;
	*(i8*)(intptr_t)(ws+4240) = v4210;
	i8 v4211 = (i8)(intptr_t)(ws+4176);
	i8 v4212 = *(i8*)(intptr_t)v4211;
	i4 v4213 = *(i4*)(intptr_t)v4212;
	*(i4*)(intptr_t)(ws+4248) = v4213;
	i8 v4214 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4214)();

}
const i1 c01_s014d[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_21 workspace at ws+4232 length ws+0
void f218_emit_21(void) {

	i1 v4215 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4215;
	i8 v4216 = (i8)(intptr_t)c01_s014d;
	*(i8*)(intptr_t)(ws+4240) = v4216;
	i8 v4217 = (i8)(intptr_t)(ws+4176);
	i8 v4218 = *(i8*)(intptr_t)v4217;
	i4 v4219 = *(i4*)(intptr_t)v4218;
	*(i4*)(intptr_t)(ws+4248) = v4219;
	i8 v4220 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4220)();

}
const i1 c01_s014e[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_22 workspace at ws+4232 length ws+0
void f219_emit_22(void) {

	i1 v4221 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4221;
	i8 v4222 = (i8)(intptr_t)c01_s014e;
	*(i8*)(intptr_t)(ws+4240) = v4222;
	i8 v4223 = (i8)(intptr_t)(ws+4176);
	i8 v4224 = *(i8*)(intptr_t)v4223;
	i4 v4225 = *(i4*)(intptr_t)v4224;
	*(i4*)(intptr_t)(ws+4248) = v4225;
	i8 v4226 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4226)();

}
const i1 c01_s014f[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_23 workspace at ws+4232 length ws+0
void f220_emit_23(void) {

	i1 v4227 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4227;
	i8 v4228 = (i8)(intptr_t)c01_s014f;
	*(i8*)(intptr_t)(ws+4240) = v4228;
	i8 v4229 = (i8)(intptr_t)(ws+4176);
	i8 v4230 = *(i8*)(intptr_t)v4229;
	i4 v4231 = *(i4*)(intptr_t)v4230;
	*(i4*)(intptr_t)(ws+4248) = v4231;
	i8 v4232 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4232)();

}
const i1 c01_s0150[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_24 workspace at ws+4232 length ws+0
void f221_emit_24(void) {

	i1 v4233 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4233;
	i8 v4234 = (i8)(intptr_t)c01_s0150;
	*(i8*)(intptr_t)(ws+4240) = v4234;
	i8 v4235 = (i8)(intptr_t)(ws+4176);
	i8 v4236 = *(i8*)(intptr_t)v4235;
	i4 v4237 = *(i4*)(intptr_t)v4236;
	*(i4*)(intptr_t)(ws+4248) = v4237;
	i8 v4238 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4238)();

}
const i1 c01_s0151[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_25 workspace at ws+4232 length ws+0
void f222_emit_25(void) {

	i1 v4239 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4239;
	i8 v4240 = (i8)(intptr_t)c01_s0151;
	*(i8*)(intptr_t)(ws+4240) = v4240;
	i8 v4241 = (i8)(intptr_t)(ws+4176);
	i8 v4242 = *(i8*)(intptr_t)v4241;
	i4 v4243 = *(i4*)(intptr_t)v4242;
	*(i4*)(intptr_t)(ws+4248) = v4243;
	i8 v4244 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4244)();

}
const i1 c01_s0152[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_26 workspace at ws+4232 length ws+0
void f223_emit_26(void) {

	i1 v4245 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4245;
	i8 v4246 = (i8)(intptr_t)c01_s0152;
	*(i8*)(intptr_t)(ws+4240) = v4246;
	i8 v4247 = (i8)(intptr_t)(ws+4176);
	i8 v4248 = *(i8*)(intptr_t)v4247;
	i4 v4249 = *(i4*)(intptr_t)v4248;
	*(i4*)(intptr_t)(ws+4248) = v4249;
	i8 v4250 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4250)();

}
const i1 c01_s0153[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_27 workspace at ws+4232 length ws+0
void f224_emit_27(void) {

	i1 v4251 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4251;
	i8 v4252 = (i8)(intptr_t)c01_s0153;
	*(i8*)(intptr_t)(ws+4240) = v4252;
	i8 v4253 = (i8)(intptr_t)(ws+4176);
	i8 v4254 = *(i8*)(intptr_t)v4253;
	i4 v4255 = *(i4*)(intptr_t)v4254;
	*(i4*)(intptr_t)(ws+4248) = v4255;
	i8 v4256 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4256)();

}
const i1 c01_s0154[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_28 workspace at ws+4232 length ws+0
void f225_emit_28(void) {

	i1 v4257 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4257;
	i8 v4258 = (i8)(intptr_t)c01_s0154;
	*(i8*)(intptr_t)(ws+4240) = v4258;
	i8 v4259 = (i8)(intptr_t)(ws+4176);
	i8 v4260 = *(i8*)(intptr_t)v4259;
	i4 v4261 = *(i4*)(intptr_t)v4260;
	*(i4*)(intptr_t)(ws+4248) = v4261;
	i8 v4262 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4262)();

}
const i1 c01_s0155[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_29 workspace at ws+4232 length ws+0
void f226_emit_29(void) {

	i1 v4263 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4263;
	i8 v4264 = (i8)(intptr_t)c01_s0155;
	*(i8*)(intptr_t)(ws+4240) = v4264;
	i8 v4265 = (i8)(intptr_t)(ws+4176);
	i8 v4266 = *(i8*)(intptr_t)v4265;
	i4 v4267 = *(i4*)(intptr_t)v4266;
	*(i4*)(intptr_t)(ws+4248) = v4267;
	i8 v4268 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4268)();

}
const i1 c01_s0156[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_30 workspace at ws+4232 length ws+0
void f227_emit_30(void) {

	i1 v4269 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4269;
	i8 v4270 = (i8)(intptr_t)c01_s0156;
	*(i8*)(intptr_t)(ws+4240) = v4270;
	i8 v4271 = (i8)(intptr_t)(ws+4176);
	i8 v4272 = *(i8*)(intptr_t)v4271;
	i4 v4273 = *(i4*)(intptr_t)v4272;
	*(i4*)(intptr_t)(ws+4248) = v4273;
	i8 v4274 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4274)();

}
const i1 c01_s0157[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_31 workspace at ws+4232 length ws+0
void f228_emit_31(void) {

	i1 v4275 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4275;
	i8 v4276 = (i8)(intptr_t)c01_s0157;
	*(i8*)(intptr_t)(ws+4240) = v4276;
	i8 v4277 = (i8)(intptr_t)(ws+4176);
	i8 v4278 = *(i8*)(intptr_t)v4277;
	i4 v4279 = *(i4*)(intptr_t)v4278;
	*(i4*)(intptr_t)(ws+4248) = v4279;
	i8 v4280 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4280)();

}
const i1 c01_s0158[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_32 workspace at ws+4232 length ws+0
void f229_emit_32(void) {

	i1 v4281 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4281;
	i8 v4282 = (i8)(intptr_t)c01_s0158;
	*(i8*)(intptr_t)(ws+4240) = v4282;
	i8 v4283 = (i8)(intptr_t)(ws+4176);
	i8 v4284 = *(i8*)(intptr_t)v4283;
	i4 v4285 = *(i4*)(intptr_t)v4284;
	*(i4*)(intptr_t)(ws+4248) = v4285;
	i8 v4286 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4286)();

}
const i1 c01_s0159[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_33 workspace at ws+4232 length ws+0
void f230_emit_33(void) {

	i1 v4287 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4287;
	i8 v4288 = (i8)(intptr_t)c01_s0159;
	*(i8*)(intptr_t)(ws+4240) = v4288;
	i8 v4289 = (i8)(intptr_t)(ws+4176);
	i8 v4290 = *(i8*)(intptr_t)v4289;
	i4 v4291 = *(i4*)(intptr_t)v4290;
	*(i4*)(intptr_t)(ws+4248) = v4291;
	i8 v4292 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4292)();

}
const i1 c01_s015a[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_34 workspace at ws+4232 length ws+0
void f231_emit_34(void) {

	i1 v4293 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4293;
	i8 v4294 = (i8)(intptr_t)c01_s015a;
	*(i8*)(intptr_t)(ws+4240) = v4294;
	i8 v4295 = (i8)(intptr_t)(ws+4176);
	i8 v4296 = *(i8*)(intptr_t)v4295;
	i4 v4297 = *(i4*)(intptr_t)v4296;
	*(i4*)(intptr_t)(ws+4248) = v4297;
	i8 v4298 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4298)();

}
const i1 c01_s015b[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_35 workspace at ws+4232 length ws+0
void f232_emit_35(void) {

	i1 v4299 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4299;
	i8 v4300 = (i8)(intptr_t)c01_s015b;
	*(i8*)(intptr_t)(ws+4240) = v4300;
	i8 v4301 = (i8)(intptr_t)(ws+4176);
	i8 v4302 = *(i8*)(intptr_t)v4301;
	i4 v4303 = *(i4*)(intptr_t)v4302;
	*(i4*)(intptr_t)(ws+4248) = v4303;
	i8 v4304 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4304)();

}
const i1 c01_s015c[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_36 workspace at ws+4232 length ws+0
void f233_emit_36(void) {

	i1 v4305 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4305;
	i8 v4306 = (i8)(intptr_t)c01_s015c;
	*(i8*)(intptr_t)(ws+4240) = v4306;
	i8 v4307 = (i8)(intptr_t)(ws+4176);
	i8 v4308 = *(i8*)(intptr_t)v4307;
	i4 v4309 = *(i4*)(intptr_t)v4308;
	*(i4*)(intptr_t)(ws+4248) = v4309;
	i8 v4310 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4310)();

}
const i1 c01_s015d[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_37 workspace at ws+4232 length ws+0
void f234_emit_37(void) {

	i1 v4311 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4311;
	i8 v4312 = (i8)(intptr_t)c01_s015d;
	*(i8*)(intptr_t)(ws+4240) = v4312;
	i8 v4313 = (i8)(intptr_t)(ws+4176);
	i8 v4314 = *(i8*)(intptr_t)v4313;
	i4 v4315 = *(i4*)(intptr_t)v4314;
	*(i4*)(intptr_t)(ws+4248) = v4315;
	i8 v4316 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4316)();

}
const i1 c01_s015e[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_38 workspace at ws+4232 length ws+0
void f235_emit_38(void) {

	i1 v4317 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4317;
	i8 v4318 = (i8)(intptr_t)c01_s015e;
	*(i8*)(intptr_t)(ws+4240) = v4318;
	i8 v4319 = (i8)(intptr_t)(ws+4176);
	i8 v4320 = *(i8*)(intptr_t)v4319;
	i4 v4321 = *(i4*)(intptr_t)v4320;
	*(i4*)(intptr_t)(ws+4248) = v4321;
	i8 v4322 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4322)();

}
const i1 c01_s015f[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_39 workspace at ws+4232 length ws+0
void f236_emit_39(void) {

	i1 v4323 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4323;
	i8 v4324 = (i8)(intptr_t)c01_s015f;
	*(i8*)(intptr_t)(ws+4240) = v4324;
	i8 v4325 = (i8)(intptr_t)(ws+4176);
	i8 v4326 = *(i8*)(intptr_t)v4325;
	i4 v4327 = *(i4*)(intptr_t)v4326;
	*(i4*)(intptr_t)(ws+4248) = v4327;
	i8 v4328 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4328)();

}
const i1 c01_s0160[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_40 workspace at ws+4232 length ws+0
void f237_emit_40(void) {

	i1 v4329 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4329;
	i8 v4330 = (i8)(intptr_t)c01_s0160;
	*(i8*)(intptr_t)(ws+4240) = v4330;
	i8 v4331 = (i8)(intptr_t)(ws+4176);
	i8 v4332 = *(i8*)(intptr_t)v4331;
	i4 v4333 = *(i4*)(intptr_t)v4332;
	*(i4*)(intptr_t)(ws+4248) = v4333;
	i8 v4334 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4334)();

}
const i1 c01_s0161[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_41 workspace at ws+4232 length ws+0
void f238_emit_41(void) {

	i1 v4335 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4335;
	i8 v4336 = (i8)(intptr_t)c01_s0161;
	*(i8*)(intptr_t)(ws+4240) = v4336;
	i8 v4337 = (i8)(intptr_t)(ws+4176);
	i8 v4338 = *(i8*)(intptr_t)v4337;
	i4 v4339 = *(i4*)(intptr_t)v4338;
	*(i4*)(intptr_t)(ws+4248) = v4339;
	i8 v4340 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4340)();

}
const i1 c01_s0162[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_42 workspace at ws+4232 length ws+0
void f239_emit_42(void) {

	i1 v4341 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4341;
	i8 v4342 = (i8)(intptr_t)c01_s0162;
	*(i8*)(intptr_t)(ws+4240) = v4342;
	i8 v4343 = (i8)(intptr_t)(ws+4176);
	i8 v4344 = *(i8*)(intptr_t)v4343;
	i4 v4345 = *(i4*)(intptr_t)v4344;
	*(i4*)(intptr_t)(ws+4248) = v4345;
	i8 v4346 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4346)();

}
const i1 c01_s0163[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_43 workspace at ws+4232 length ws+0
void f240_emit_43(void) {

	i1 v4347 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4347;
	i8 v4348 = (i8)(intptr_t)c01_s0163;
	*(i8*)(intptr_t)(ws+4240) = v4348;
	i8 v4349 = (i8)(intptr_t)(ws+4176);
	i8 v4350 = *(i8*)(intptr_t)v4349;
	i4 v4351 = *(i4*)(intptr_t)v4350;
	*(i4*)(intptr_t)(ws+4248) = v4351;
	i8 v4352 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4352)();

}
const i1 c01_s0164[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_44 workspace at ws+4232 length ws+0
void f241_emit_44(void) {

	i1 v4353 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4353;
	i8 v4354 = (i8)(intptr_t)c01_s0164;
	*(i8*)(intptr_t)(ws+4240) = v4354;
	i8 v4355 = (i8)(intptr_t)(ws+4176);
	i8 v4356 = *(i8*)(intptr_t)v4355;
	i4 v4357 = *(i4*)(intptr_t)v4356;
	*(i4*)(intptr_t)(ws+4248) = v4357;
	i8 v4358 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4358)();

}
	void f104_E_labelref(void);
const i1 c01_s0165[] = { 0x3a,0x3b,0x0a,0 };
	void f93_E(void);

// emit_47 workspace at ws+4232 length ws+0
void f242_emit_47(void) {

	i8 v4359 = (i8)(intptr_t)(ws+4144);
	i8 v4360 = *(i8*)(intptr_t)v4359;
	i2 v4361 = *(i2*)(intptr_t)v4360;
	*(i2*)(intptr_t)(ws+4264) = v4361;
	i8 v4362 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v4362)();

	i8 v4363 = (i8)(intptr_t)c01_s0165;
	*(i8*)(intptr_t)(ws+4328) = v4363;
	i8 v4364 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4364)();

}
const i1 c01_s0166[] = { 0x09,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s0167[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// emit_48 workspace at ws+4232 length ws+0
void f243_emit_48(void) {

	i8 v4365 = (i8)(intptr_t)c01_s0166;
	*(i8*)(intptr_t)(ws+4328) = v4365;
	i8 v4366 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4366)();

	i8 v4367 = (i8)(intptr_t)(ws+4144);
	i8 v4368 = *(i8*)(intptr_t)v4367;
	i2 v4369 = *(i2*)(intptr_t)v4368;
	*(i2*)(intptr_t)(ws+4264) = v4369;
	i8 v4370 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v4370)();

	i8 v4371 = (i8)(intptr_t)c01_s0167;
	*(i8*)(intptr_t)(ws+4328) = v4371;
	i8 v4372 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4372)();

}
const i1 c01_s0168[] = { 0x09,0x72,0x65,0x74,0x75,0x72,0x6e,0x3b,0x0a,0 };
	void f93_E(void);

// emit_49 workspace at ws+4232 length ws+0
void f244_emit_49(void) {

	i8 v4373 = (i8)(intptr_t)c01_s0168;
	*(i8*)(intptr_t)(ws+4328) = v4373;
	i8 v4374 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4374)();

}
	void f107_EmitterOpenStream(void);
const i1 c01_s0169[] = { 0x0a,0x2f,0x2f,0x20,0 };
	void f93_E(void);
	void f93_E(void);
const i1 c01_s016a[] = { 0x20,0x77,0x6f,0x72,0x6b,0x73,0x70,0x61,0x63,0x65,0x20,0x61,0x74,0x20,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f85_E_b16(void);
	void f84_E_b8(void);
	void f85_E_b16(void);
const i1 c01_s016b[] = { 0x20,0x6c,0x65,0x6e,0x67,0x74,0x68,0x20,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f85_E_b16(void);
	void f84_E_b8(void);
const i1 c01_s016c[] = { 0x0a,0x76,0x6f,0x69,0x64,0x20,0 };
	void f93_E(void);
	void f105_E_subref(void);
const i1 c01_s016d[] = { 0x28,0x76,0x6f,0x69,0x64,0x29,0x20,0x7b,0x0a,0 };
	void f93_E(void);

// emit_50 workspace at ws+4232 length ws+0
void f245_emit_50(void) {

	i8 v4375 = (i8)(intptr_t)(ws+48);
	i8 v4376 = *(i8*)(intptr_t)v4375;
	*(i8*)(intptr_t)(ws+4256) = v4376;
	i8 v4377 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v4377)();

	i8 v4378 = (i8)(intptr_t)c01_s0169;
	*(i8*)(intptr_t)(ws+4328) = v4378;
	i8 v4379 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4379)();

	i8 v4380 = (i8)(intptr_t)(ws+48);
	i8 v4381 = *(i8*)(intptr_t)v4380;
	i8 v4382 = *(i8*)(intptr_t)v4381;
	*(i8*)(intptr_t)(ws+4328) = v4382;
	i8 v4383 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4383)();

	i8 v4384 = (i8)(intptr_t)c01_s016a;
	*(i8*)(intptr_t)(ws+4328) = v4384;
	i8 v4385 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4385)();

	i1 v4386 = (i1)+2;
	*(i1*)(intptr_t)(ws+4344) = v4386;
	i8 v4387 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4387)();

	i8 v4388 = (i8)(intptr_t)(ws+48);
	i8 v4389 = *(i8*)(intptr_t)v4388;
	i8 v4390 = (0U+v4389)+(i8)(+8);
	i2 v4391 = *(i2*)(intptr_t)v4390;
	*(i2*)(intptr_t)(ws+4280) = v4391;
	i8 v4392 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4392)();

	i1 v4393 = (i1)+0;
	*(i1*)(intptr_t)(ws+4344) = v4393;
	i8 v4394 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4394)();

	i2 v4395 = (i2)+0;
	*(i2*)(intptr_t)(ws+4280) = v4395;
	i8 v4396 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4396)();

	i8 v4397 = (i8)(intptr_t)c01_s016b;
	*(i8*)(intptr_t)(ws+4328) = v4397;
	i8 v4398 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4398)();

	i1 v4399 = (i1)+5;
	*(i1*)(intptr_t)(ws+4344) = v4399;
	i8 v4400 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4400)();

	i8 v4401 = (i8)(intptr_t)(ws+48);
	i8 v4402 = *(i8*)(intptr_t)v4401;
	i8 v4403 = (0U+v4402)+(i8)(+8);
	i2 v4404 = *(i2*)(intptr_t)v4403;
	*(i2*)(intptr_t)(ws+4280) = v4404;
	i8 v4405 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4405)();

	i1 v4406 = (i1)+0;
	*(i1*)(intptr_t)(ws+4344) = v4406;
	i8 v4407 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4407)();

	i8 v4408 = (i8)(intptr_t)c01_s016c;
	*(i8*)(intptr_t)(ws+4328) = v4408;
	i8 v4409 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4409)();

	i8 v4410 = (i8)(intptr_t)(ws+48);
	i8 v4411 = *(i8*)(intptr_t)v4410;
	*(i8*)(intptr_t)(ws+4248) = v4411;
	i8 v4412 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v4412)();

	i8 v4413 = (i8)(intptr_t)c01_s016d;
	*(i8*)(intptr_t)(ws+4328) = v4413;
	i8 v4414 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4414)();

}
const i1 c01_s016e[] = { 0x7d,0x0a,0 };
	void f93_E(void);
	void f108_EmitterCloseStream(void);

// emit_51 workspace at ws+4232 length ws+0
void f246_emit_51(void) {

	i8 v4415 = (i8)(intptr_t)c01_s016e;
	*(i8*)(intptr_t)(ws+4328) = v4415;
	i8 v4416 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4416)();

	i8 v4417 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v4417)();

}
	void f173_Call(void);

// emit_52 workspace at ws+4232 length ws+0
void f247_emit_52(void) {

	i8 v4418 = (i8)(intptr_t)(ws+4144);
	i8 v4419 = *(i8*)(intptr_t)v4418;
	i8 v4420 = *(i8*)(intptr_t)v4419;
	i8 v4421 = (0U+v4420)+(i8)(+8);
	i2 v4422 = *(i2*)(intptr_t)v4421;
	*(i2*)(intptr_t)(ws+4232) = v4422;
	i8 v4423 = (i8)(intptr_t)(f173_Call);

	((void(*)(void))(intptr_t)v4423)();

}
	void f174_PokeArg(void);

// emit_54 workspace at ws+4232 length ws+0
void f248_emit_54(void) {

	i1 v4424 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4424;
	i8 v4425 = (i8)(intptr_t)(ws+4144);
	i8 v4426 = *(i8*)(intptr_t)v4425;
	i8 v4427 = (0U+v4426)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4427;
	i8 v4428 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4428)();

}
	void f174_PokeArg(void);

// emit_55 workspace at ws+4232 length ws+0
void f249_emit_55(void) {

	i1 v4429 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4429;
	i8 v4430 = (i8)(intptr_t)(ws+4144);
	i8 v4431 = *(i8*)(intptr_t)v4430;
	i8 v4432 = (0U+v4431)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4432;
	i8 v4433 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4433)();

}
	void f174_PokeArg(void);

// emit_56 workspace at ws+4232 length ws+0
void f250_emit_56(void) {

	i1 v4434 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4434;
	i8 v4435 = (i8)(intptr_t)(ws+4144);
	i8 v4436 = *(i8*)(intptr_t)v4435;
	i8 v4437 = (0U+v4436)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4437;
	i8 v4438 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4438)();

}
	void f174_PokeArg(void);

// emit_57 workspace at ws+4232 length ws+0
void f251_emit_57(void) {

	i1 v4439 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4439;
	i8 v4440 = (i8)(intptr_t)(ws+4144);
	i8 v4441 = *(i8*)(intptr_t)v4440;
	i8 v4442 = (0U+v4441)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4442;
	i8 v4443 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4443)();

}
	void f175_PeekArg(void);

// emit_58 workspace at ws+4232 length ws+0
void f252_emit_58(void) {

	i1 v4444 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4444;
	i8 v4445 = (i8)(intptr_t)(ws+4144);
	i8 v4446 = *(i8*)(intptr_t)v4445;
	i8 v4447 = (0U+v4446)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4447;
	i8 v4448 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4448)();

}
	void f175_PeekArg(void);

// emit_59 workspace at ws+4232 length ws+0
void f253_emit_59(void) {

	i1 v4449 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4449;
	i8 v4450 = (i8)(intptr_t)(ws+4144);
	i8 v4451 = *(i8*)(intptr_t)v4450;
	i8 v4452 = (0U+v4451)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4452;
	i8 v4453 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4453)();

}
	void f175_PeekArg(void);

// emit_60 workspace at ws+4232 length ws+0
void f254_emit_60(void) {

	i1 v4454 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4454;
	i8 v4455 = (i8)(intptr_t)(ws+4144);
	i8 v4456 = *(i8*)(intptr_t)v4455;
	i8 v4457 = (0U+v4456)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4457;
	i8 v4458 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4458)();

}
	void f175_PeekArg(void);

// emit_61 workspace at ws+4232 length ws+0
void f255_emit_61(void) {

	i1 v4459 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4459;
	i8 v4460 = (i8)(intptr_t)(ws+4144);
	i8 v4461 = *(i8*)(intptr_t)v4460;
	i8 v4462 = (0U+v4461)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4462;
	i8 v4463 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4463)();

}
	void f176_LoadConstant(void);

// emit_62 workspace at ws+4232 length ws+0
void f256_emit_62(void) {

	i1 v4464 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4464;
	i8 v4465 = (i8)(intptr_t)(ws+4144);
	i8 v4466 = *(i8*)(intptr_t)v4465;
	i4 v4467 = *(i4*)(intptr_t)v4466;
	*(i4*)(intptr_t)(ws+4236) = v4467;
	i8 v4468 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4468)();

}
	void f176_LoadConstant(void);

// emit_63 workspace at ws+4232 length ws+0
void f257_emit_63(void) {

	i1 v4469 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4469;
	i8 v4470 = (i8)(intptr_t)(ws+4144);
	i8 v4471 = *(i8*)(intptr_t)v4470;
	i4 v4472 = *(i4*)(intptr_t)v4471;
	*(i4*)(intptr_t)(ws+4236) = v4472;
	i8 v4473 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4473)();

}
	void f176_LoadConstant(void);

// emit_64 workspace at ws+4232 length ws+0
void f258_emit_64(void) {

	i1 v4474 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4474;
	i8 v4475 = (i8)(intptr_t)(ws+4144);
	i8 v4476 = *(i8*)(intptr_t)v4475;
	i4 v4477 = *(i4*)(intptr_t)v4476;
	*(i4*)(intptr_t)(ws+4236) = v4477;
	i8 v4478 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4478)();

}
	void f176_LoadConstant(void);

// emit_65 workspace at ws+4232 length ws+0
void f259_emit_65(void) {

	i1 v4479 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4479;
	i8 v4480 = (i8)(intptr_t)(ws+4144);
	i8 v4481 = *(i8*)(intptr_t)v4480;
	i4 v4482 = *(i4*)(intptr_t)v4481;
	*(i4*)(intptr_t)(ws+4236) = v4482;
	i8 v4483 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4483)();

}
	void f166_Push(void);
const i1 c01_s016f[] = { 0x09,0x69,0x38,0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0170[] = { 0x20,0x3d,0x20,0x28,0x69,0x38,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f162_E_symref(void);
const i1 c01_s0171[] = { 0x29,0x3b,0x0a,0 };
	void f93_E(void);

// emit_66 workspace at ws+4232 length ws+4
void f260_emit_66(void) {

	i8 v4484 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v4484)();

	i2 v4485 = *(i2*)(intptr_t)(ws+4272);
	i8 v4486 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4486 = v4485;

	i8 v4487 = (i8)(intptr_t)(ws+4232);
	i2 v4488 = *(i2*)(intptr_t)v4487;
	i8 v4489 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v4489 = v4488;

	i8 v4490 = (i8)(intptr_t)c01_s016f;
	*(i8*)(intptr_t)(ws+4328) = v4490;
	i8 v4491 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4491)();

	i8 v4492 = (i8)(intptr_t)(ws+4234);
	i2 v4493 = *(i2*)(intptr_t)v4492;
	*(i2*)(intptr_t)(ws+4280) = v4493;
	i8 v4494 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4494)();

	i8 v4495 = (i8)(intptr_t)c01_s0170;
	*(i8*)(intptr_t)(ws+4328) = v4495;
	i8 v4496 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4496)();

	i8 v4497 = (i8)(intptr_t)(ws+4144);
	i8 v4498 = *(i8*)(intptr_t)v4497;
	*(i8*)(intptr_t)(ws+4256) = v4498;
	i8 v4499 = (i8)(intptr_t)(ws+4144);
	i8 v4500 = *(i8*)(intptr_t)v4499;
	i8 v4501 = (0U+v4500)+(i8)(+16);
	i2 v4502 = *(i2*)(intptr_t)v4501;
	*(i2*)(intptr_t)(ws+4264) = v4502;
	i8 v4503 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v4503)();

	i8 v4504 = (i8)(intptr_t)c01_s0171;
	*(i8*)(intptr_t)(ws+4328) = v4504;
	i8 v4505 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4505)();

}
	void f166_Push(void);
const i1 c01_s0172[] = { 0x09,0x69,0x38,0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0173[] = { 0x20,0x3d,0x20,0x28,0x69,0x38,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f161_E_subref_sig(void);
const i1 c01_s0174[] = { 0x29,0x3b,0x0a,0 };
	void f93_E(void);

// emit_67 workspace at ws+4232 length ws+4
void f261_emit_67(void) {

	i8 v4506 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v4506)();

	i2 v4507 = *(i2*)(intptr_t)(ws+4272);
	i8 v4508 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4508 = v4507;

	i8 v4509 = (i8)(intptr_t)(ws+4232);
	i2 v4510 = *(i2*)(intptr_t)v4509;
	i8 v4511 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v4511 = v4510;

	i8 v4512 = (i8)(intptr_t)c01_s0172;
	*(i8*)(intptr_t)(ws+4328) = v4512;
	i8 v4513 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4513)();

	i8 v4514 = (i8)(intptr_t)(ws+4234);
	i2 v4515 = *(i2*)(intptr_t)v4514;
	*(i2*)(intptr_t)(ws+4280) = v4515;
	i8 v4516 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4516)();

	i8 v4517 = (i8)(intptr_t)c01_s0173;
	*(i8*)(intptr_t)(ws+4328) = v4517;
	i8 v4518 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4518)();

	i8 v4519 = (i8)(intptr_t)(ws+4144);
	i8 v4520 = *(i8*)(intptr_t)v4519;
	i8 v4521 = *(i8*)(intptr_t)v4520;
	*(i8*)(intptr_t)(ws+4240) = v4521;
	i8 v4522 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v4522)();

	i8 v4523 = (i8)(intptr_t)c01_s0174;
	*(i8*)(intptr_t)(ws+4328) = v4523;
	i8 v4524 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4524)();

}
	void f178_LoadVV(void);

// emit_68 workspace at ws+4232 length ws+0
void f262_emit_68(void) {

	i1 v4525 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4525;
	i8 v4526 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4526)();

}
	void f178_LoadVV(void);

// emit_69 workspace at ws+4232 length ws+0
void f263_emit_69(void) {

	i1 v4527 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4527;
	i8 v4528 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4528)();

}
	void f178_LoadVV(void);

// emit_70 workspace at ws+4232 length ws+0
void f264_emit_70(void) {

	i1 v4529 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4529;
	i8 v4530 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4530)();

}
	void f178_LoadVV(void);

// emit_71 workspace at ws+4232 length ws+0
void f265_emit_71(void) {

	i1 v4531 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4531;
	i8 v4532 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4532)();

}
const i1 c01_s0175[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_72 workspace at ws+4232 length ws+0
void f266_emit_72(void) {

	i1 v4533 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4533;
	i8 v4534 = (i8)(intptr_t)c01_s0175;
	*(i8*)(intptr_t)(ws+4240) = v4534;
	i8 v4535 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4535)();

}
const i1 c01_s0176[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_73 workspace at ws+4232 length ws+0
void f267_emit_73(void) {

	i1 v4536 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4536;
	i8 v4537 = (i8)(intptr_t)c01_s0176;
	*(i8*)(intptr_t)(ws+4240) = v4537;
	i8 v4538 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4538)();

}
const i1 c01_s0177[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_74 workspace at ws+4232 length ws+0
void f268_emit_74(void) {

	i1 v4539 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4539;
	i8 v4540 = (i8)(intptr_t)c01_s0177;
	*(i8*)(intptr_t)(ws+4240) = v4540;
	i8 v4541 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4541)();

}
const i1 c01_s0178[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_75 workspace at ws+4232 length ws+0
void f269_emit_75(void) {

	i1 v4542 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4542;
	i8 v4543 = (i8)(intptr_t)c01_s0178;
	*(i8*)(intptr_t)(ws+4240) = v4543;
	i8 v4544 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4544)();

}
const i1 c01_s0179[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_76 workspace at ws+4232 length ws+0
void f270_emit_76(void) {

	i1 v4545 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4545;
	i8 v4546 = (i8)(intptr_t)c01_s0179;
	*(i8*)(intptr_t)(ws+4240) = v4546;
	i8 v4547 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4547)();

}
const i1 c01_s017a[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_77 workspace at ws+4232 length ws+0
void f271_emit_77(void) {

	i1 v4548 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4548;
	i8 v4549 = (i8)(intptr_t)c01_s017a;
	*(i8*)(intptr_t)(ws+4240) = v4549;
	i8 v4550 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4550)();

}
const i1 c01_s017b[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_78 workspace at ws+4232 length ws+0
void f272_emit_78(void) {

	i1 v4551 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4551;
	i8 v4552 = (i8)(intptr_t)c01_s017b;
	*(i8*)(intptr_t)(ws+4240) = v4552;
	i8 v4553 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4553)();

}
const i1 c01_s017c[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_79 workspace at ws+4232 length ws+0
void f273_emit_79(void) {

	i1 v4554 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4554;
	i8 v4555 = (i8)(intptr_t)c01_s017c;
	*(i8*)(intptr_t)(ws+4240) = v4555;
	i8 v4556 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4556)();

}
const i1 c01_s017d[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_80 workspace at ws+4232 length ws+0
void f274_emit_80(void) {

	i1 v4557 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4557;
	i8 v4558 = (i8)(intptr_t)c01_s017d;
	*(i8*)(intptr_t)(ws+4240) = v4558;
	i8 v4559 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4559)();

}
const i1 c01_s017e[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_81 workspace at ws+4232 length ws+0
void f275_emit_81(void) {

	i1 v4560 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4560;
	i8 v4561 = (i8)(intptr_t)c01_s017e;
	*(i8*)(intptr_t)(ws+4240) = v4561;
	i8 v4562 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4562)();

}
const i1 c01_s017f[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_82 workspace at ws+4232 length ws+0
void f276_emit_82(void) {

	i1 v4563 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4563;
	i8 v4564 = (i8)(intptr_t)c01_s017f;
	*(i8*)(intptr_t)(ws+4240) = v4564;
	i8 v4565 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4565)();

}
const i1 c01_s0180[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_83 workspace at ws+4232 length ws+0
void f277_emit_83(void) {

	i1 v4566 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4566;
	i8 v4567 = (i8)(intptr_t)c01_s0180;
	*(i8*)(intptr_t)(ws+4240) = v4567;
	i8 v4568 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4568)();

}
const i1 c01_s0181[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_84 workspace at ws+4232 length ws+0
void f278_emit_84(void) {

	i1 v4569 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4569;
	i8 v4570 = (i8)(intptr_t)c01_s0181;
	*(i8*)(intptr_t)(ws+4240) = v4570;
	i8 v4571 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4571)();

}
const i1 c01_s0182[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_85 workspace at ws+4232 length ws+0
void f279_emit_85(void) {

	i1 v4572 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4572;
	i8 v4573 = (i8)(intptr_t)c01_s0182;
	*(i8*)(intptr_t)(ws+4240) = v4573;
	i8 v4574 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4574)();

}
const i1 c01_s0183[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_86 workspace at ws+4232 length ws+0
void f280_emit_86(void) {

	i1 v4575 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4575;
	i8 v4576 = (i8)(intptr_t)c01_s0183;
	*(i8*)(intptr_t)(ws+4240) = v4576;
	i8 v4577 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4577)();

}
const i1 c01_s0184[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_87 workspace at ws+4232 length ws+0
void f281_emit_87(void) {

	i1 v4578 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4578;
	i8 v4579 = (i8)(intptr_t)c01_s0184;
	*(i8*)(intptr_t)(ws+4240) = v4579;
	i8 v4580 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4580)();

}
const i1 c01_s0185[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_88 workspace at ws+4232 length ws+0
void f282_emit_88(void) {

	i1 v4581 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4581;
	i8 v4582 = (i8)(intptr_t)c01_s0185;
	*(i8*)(intptr_t)(ws+4240) = v4582;
	i8 v4583 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4583)();

}
const i1 c01_s0186[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_89 workspace at ws+4232 length ws+0
void f283_emit_89(void) {

	i1 v4584 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4584;
	i8 v4585 = (i8)(intptr_t)c01_s0186;
	*(i8*)(intptr_t)(ws+4240) = v4585;
	i8 v4586 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4586)();

}
const i1 c01_s0187[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_90 workspace at ws+4232 length ws+0
void f284_emit_90(void) {

	i1 v4587 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4587;
	i8 v4588 = (i8)(intptr_t)c01_s0187;
	*(i8*)(intptr_t)(ws+4240) = v4588;
	i8 v4589 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4589)();

}
const i1 c01_s0188[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_91 workspace at ws+4232 length ws+0
void f285_emit_91(void) {

	i1 v4590 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4590;
	i8 v4591 = (i8)(intptr_t)c01_s0188;
	*(i8*)(intptr_t)(ws+4240) = v4591;
	i8 v4592 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4592)();

}
const i1 c01_s0189[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_92 workspace at ws+4232 length ws+0
void f286_emit_92(void) {

	i1 v4593 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4593;
	i8 v4594 = (i8)(intptr_t)c01_s0189;
	*(i8*)(intptr_t)(ws+4240) = v4594;
	i8 v4595 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4595)();

}
const i1 c01_s018a[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_93 workspace at ws+4232 length ws+0
void f287_emit_93(void) {

	i1 v4596 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4596;
	i8 v4597 = (i8)(intptr_t)c01_s018a;
	*(i8*)(intptr_t)(ws+4240) = v4597;
	i8 v4598 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4598)();

}
const i1 c01_s018b[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_94 workspace at ws+4232 length ws+0
void f288_emit_94(void) {

	i1 v4599 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4599;
	i8 v4600 = (i8)(intptr_t)c01_s018b;
	*(i8*)(intptr_t)(ws+4240) = v4600;
	i8 v4601 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4601)();

}
const i1 c01_s018c[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_95 workspace at ws+4232 length ws+0
void f289_emit_95(void) {

	i1 v4602 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4602;
	i8 v4603 = (i8)(intptr_t)c01_s018c;
	*(i8*)(intptr_t)(ws+4240) = v4603;
	i8 v4604 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4604)();

}
const i1 c01_s018d[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_96 workspace at ws+4232 length ws+0
void f290_emit_96(void) {

	i1 v4605 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4605;
	i8 v4606 = (i8)(intptr_t)c01_s018d;
	*(i8*)(intptr_t)(ws+4240) = v4606;
	i8 v4607 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4607)();

}
const i1 c01_s018e[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_97 workspace at ws+4232 length ws+0
void f291_emit_97(void) {

	i1 v4608 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4608;
	i8 v4609 = (i8)(intptr_t)c01_s018e;
	*(i8*)(intptr_t)(ws+4240) = v4609;
	i8 v4610 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4610)();

}
const i1 c01_s018f[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_98 workspace at ws+4232 length ws+0
void f292_emit_98(void) {

	i1 v4611 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4611;
	i8 v4612 = (i8)(intptr_t)c01_s018f;
	*(i8*)(intptr_t)(ws+4240) = v4612;
	i8 v4613 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4613)();

}
const i1 c01_s0190[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_99 workspace at ws+4232 length ws+0
void f293_emit_99(void) {

	i1 v4614 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4614;
	i8 v4615 = (i8)(intptr_t)c01_s0190;
	*(i8*)(intptr_t)(ws+4240) = v4615;
	i8 v4616 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4616)();

}
const i1 c01_s0191[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_100 workspace at ws+4232 length ws+0
void f294_emit_100(void) {

	i1 v4617 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4617;
	i8 v4618 = (i8)(intptr_t)c01_s0191;
	*(i8*)(intptr_t)(ws+4240) = v4618;
	i8 v4619 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4619)();

}
const i1 c01_s0192[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_101 workspace at ws+4232 length ws+0
void f295_emit_101(void) {

	i1 v4620 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4620;
	i8 v4621 = (i8)(intptr_t)c01_s0192;
	*(i8*)(intptr_t)(ws+4240) = v4621;
	i8 v4622 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4622)();

}
const i1 c01_s0193[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_102 workspace at ws+4232 length ws+0
void f296_emit_102(void) {

	i1 v4623 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4623;
	i8 v4624 = (i8)(intptr_t)c01_s0193;
	*(i8*)(intptr_t)(ws+4240) = v4624;
	i8 v4625 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4625)();

}
const i1 c01_s0194[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_103 workspace at ws+4232 length ws+0
void f297_emit_103(void) {

	i1 v4626 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4626;
	i8 v4627 = (i8)(intptr_t)c01_s0194;
	*(i8*)(intptr_t)(ws+4240) = v4627;
	i8 v4628 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4628)();

}
const i1 c01_s0195[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_104 workspace at ws+4232 length ws+0
void f298_emit_104(void) {

	i1 v4629 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4629;
	i8 v4630 = (i8)(intptr_t)c01_s0195;
	*(i8*)(intptr_t)(ws+4240) = v4630;
	i8 v4631 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4631)();

}
const i1 c01_s0196[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_105 workspace at ws+4232 length ws+0
void f299_emit_105(void) {

	i1 v4632 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4632;
	i8 v4633 = (i8)(intptr_t)c01_s0196;
	*(i8*)(intptr_t)(ws+4240) = v4633;
	i8 v4634 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4634)();

}
const i1 c01_s0197[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_106 workspace at ws+4232 length ws+0
void f300_emit_106(void) {

	i1 v4635 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4635;
	i8 v4636 = (i8)(intptr_t)c01_s0197;
	*(i8*)(intptr_t)(ws+4240) = v4636;
	i8 v4637 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4637)();

}
const i1 c01_s0198[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_107 workspace at ws+4232 length ws+0
void f301_emit_107(void) {

	i1 v4638 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4638;
	i8 v4639 = (i8)(intptr_t)c01_s0198;
	*(i8*)(intptr_t)(ws+4240) = v4639;
	i8 v4640 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4640)();

}
const i1 c01_s0199[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_108 workspace at ws+4232 length ws+0
void f302_emit_108(void) {

	i1 v4641 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4641;
	i8 v4642 = (i8)(intptr_t)c01_s0199;
	*(i8*)(intptr_t)(ws+4240) = v4642;
	i8 v4643 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4643)();

}
const i1 c01_s019a[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_109 workspace at ws+4232 length ws+0
void f303_emit_109(void) {

	i1 v4644 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4644;
	i8 v4645 = (i8)(intptr_t)c01_s019a;
	*(i8*)(intptr_t)(ws+4240) = v4645;
	i8 v4646 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4646)();

}
const i1 c01_s019b[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_110 workspace at ws+4232 length ws+0
void f304_emit_110(void) {

	i1 v4647 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4647;
	i8 v4648 = (i8)(intptr_t)c01_s019b;
	*(i8*)(intptr_t)(ws+4240) = v4648;
	i8 v4649 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4649)();

}
const i1 c01_s019c[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_111 workspace at ws+4232 length ws+0
void f305_emit_111(void) {

	i1 v4650 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4650;
	i8 v4651 = (i8)(intptr_t)c01_s019c;
	*(i8*)(intptr_t)(ws+4240) = v4651;
	i8 v4652 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4652)();

}
const i1 c01_s019d[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_112 workspace at ws+4232 length ws+0
void f306_emit_112(void) {

	i1 v4653 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4653;
	i8 v4654 = (i8)(intptr_t)c01_s019d;
	*(i8*)(intptr_t)(ws+4240) = v4654;
	i8 v4655 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4655)();

}
const i1 c01_s019e[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_113 workspace at ws+4232 length ws+0
void f307_emit_113(void) {

	i1 v4656 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4656;
	i8 v4657 = (i8)(intptr_t)c01_s019e;
	*(i8*)(intptr_t)(ws+4240) = v4657;
	i8 v4658 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4658)();

}
const i1 c01_s019f[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_114 workspace at ws+4232 length ws+0
void f308_emit_114(void) {

	i1 v4659 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4659;
	i8 v4660 = (i8)(intptr_t)c01_s019f;
	*(i8*)(intptr_t)(ws+4240) = v4660;
	i8 v4661 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4661)();

}
const i1 c01_s01a0[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_115 workspace at ws+4232 length ws+0
void f309_emit_115(void) {

	i1 v4662 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4662;
	i8 v4663 = (i8)(intptr_t)c01_s01a0;
	*(i8*)(intptr_t)(ws+4240) = v4663;
	i8 v4664 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4664)();

}
const i1 c01_s01a1[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_116 workspace at ws+4232 length ws+0
void f310_emit_116(void) {

	i1 v4665 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4665;
	i8 v4666 = (i8)(intptr_t)c01_s01a1;
	*(i8*)(intptr_t)(ws+4240) = v4666;
	i8 v4667 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4667)();

}
const i1 c01_s01a2[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_117 workspace at ws+4232 length ws+0
void f311_emit_117(void) {

	i1 v4668 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4668;
	i8 v4669 = (i8)(intptr_t)c01_s01a2;
	*(i8*)(intptr_t)(ws+4240) = v4669;
	i8 v4670 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4670)();

}
const i1 c01_s01a3[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_118 workspace at ws+4232 length ws+0
void f312_emit_118(void) {

	i1 v4671 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4671;
	i8 v4672 = (i8)(intptr_t)c01_s01a3;
	*(i8*)(intptr_t)(ws+4240) = v4672;
	i8 v4673 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4673)();

}
const i1 c01_s01a4[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_119 workspace at ws+4232 length ws+0
void f313_emit_119(void) {

	i1 v4674 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4674;
	i8 v4675 = (i8)(intptr_t)c01_s01a4;
	*(i8*)(intptr_t)(ws+4240) = v4675;
	i8 v4676 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4676)();

}
const i1 c01_s01a5[] = { 0x69,0x31,0 };
const i1 c01_s01a6[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_120 workspace at ws+4232 length ws+0
void f314_emit_120(void) {

	i1 v4677 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4677;
	i8 v4678 = (i8)(intptr_t)c01_s01a5;
	*(i8*)(intptr_t)(ws+4240) = v4678;
	i8 v4679 = (i8)(intptr_t)c01_s01a6;
	*(i8*)(intptr_t)(ws+4248) = v4679;
	i8 v4680 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4680)();

}
const i1 c01_s01a7[] = { 0x69,0x32,0 };
const i1 c01_s01a8[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_121 workspace at ws+4232 length ws+0
void f315_emit_121(void) {

	i1 v4681 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4681;
	i8 v4682 = (i8)(intptr_t)c01_s01a7;
	*(i8*)(intptr_t)(ws+4240) = v4682;
	i8 v4683 = (i8)(intptr_t)c01_s01a8;
	*(i8*)(intptr_t)(ws+4248) = v4683;
	i8 v4684 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4684)();

}
const i1 c01_s01a9[] = { 0x69,0x34,0 };
const i1 c01_s01aa[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_122 workspace at ws+4232 length ws+0
void f316_emit_122(void) {

	i1 v4685 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4685;
	i8 v4686 = (i8)(intptr_t)c01_s01a9;
	*(i8*)(intptr_t)(ws+4240) = v4686;
	i8 v4687 = (i8)(intptr_t)c01_s01aa;
	*(i8*)(intptr_t)(ws+4248) = v4687;
	i8 v4688 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4688)();

}
const i1 c01_s01ab[] = { 0x69,0x38,0 };
const i1 c01_s01ac[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_123 workspace at ws+4232 length ws+0
void f317_emit_123(void) {

	i1 v4689 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4689;
	i8 v4690 = (i8)(intptr_t)c01_s01ab;
	*(i8*)(intptr_t)(ws+4240) = v4690;
	i8 v4691 = (i8)(intptr_t)c01_s01ac;
	*(i8*)(intptr_t)(ws+4248) = v4691;
	i8 v4692 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4692)();

}
const i1 c01_s01ad[] = { 0x69,0x31,0 };
const i1 c01_s01ae[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_124 workspace at ws+4232 length ws+0
void f318_emit_124(void) {

	i1 v4693 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4693;
	i8 v4694 = (i8)(intptr_t)c01_s01ad;
	*(i8*)(intptr_t)(ws+4240) = v4694;
	i8 v4695 = (i8)(intptr_t)c01_s01ae;
	*(i8*)(intptr_t)(ws+4248) = v4695;
	i8 v4696 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4696)();

}
const i1 c01_s01af[] = { 0x69,0x32,0 };
const i1 c01_s01b0[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_125 workspace at ws+4232 length ws+0
void f319_emit_125(void) {

	i1 v4697 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4697;
	i8 v4698 = (i8)(intptr_t)c01_s01af;
	*(i8*)(intptr_t)(ws+4240) = v4698;
	i8 v4699 = (i8)(intptr_t)c01_s01b0;
	*(i8*)(intptr_t)(ws+4248) = v4699;
	i8 v4700 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4700)();

}
const i1 c01_s01b1[] = { 0x69,0x34,0 };
const i1 c01_s01b2[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_126 workspace at ws+4232 length ws+0
void f320_emit_126(void) {

	i1 v4701 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4701;
	i8 v4702 = (i8)(intptr_t)c01_s01b1;
	*(i8*)(intptr_t)(ws+4240) = v4702;
	i8 v4703 = (i8)(intptr_t)c01_s01b2;
	*(i8*)(intptr_t)(ws+4248) = v4703;
	i8 v4704 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4704)();

}
const i1 c01_s01b3[] = { 0x69,0x38,0 };
const i1 c01_s01b4[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_127 workspace at ws+4232 length ws+0
void f321_emit_127(void) {

	i1 v4705 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4705;
	i8 v4706 = (i8)(intptr_t)c01_s01b3;
	*(i8*)(intptr_t)(ws+4240) = v4706;
	i8 v4707 = (i8)(intptr_t)c01_s01b4;
	*(i8*)(intptr_t)(ws+4248) = v4707;
	i8 v4708 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4708)();

}
const i1 c01_s01b5[] = { 0x73,0x31,0 };
const i1 c01_s01b6[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_128 workspace at ws+4232 length ws+0
void f322_emit_128(void) {

	i1 v4709 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4709;
	i8 v4710 = (i8)(intptr_t)c01_s01b5;
	*(i8*)(intptr_t)(ws+4240) = v4710;
	i8 v4711 = (i8)(intptr_t)c01_s01b6;
	*(i8*)(intptr_t)(ws+4248) = v4711;
	i8 v4712 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4712)();

}
const i1 c01_s01b7[] = { 0x73,0x32,0 };
const i1 c01_s01b8[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_129 workspace at ws+4232 length ws+0
void f323_emit_129(void) {

	i1 v4713 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4713;
	i8 v4714 = (i8)(intptr_t)c01_s01b7;
	*(i8*)(intptr_t)(ws+4240) = v4714;
	i8 v4715 = (i8)(intptr_t)c01_s01b8;
	*(i8*)(intptr_t)(ws+4248) = v4715;
	i8 v4716 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4716)();

}
const i1 c01_s01b9[] = { 0x73,0x34,0 };
const i1 c01_s01ba[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_130 workspace at ws+4232 length ws+0
void f324_emit_130(void) {

	i1 v4717 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4717;
	i8 v4718 = (i8)(intptr_t)c01_s01b9;
	*(i8*)(intptr_t)(ws+4240) = v4718;
	i8 v4719 = (i8)(intptr_t)c01_s01ba;
	*(i8*)(intptr_t)(ws+4248) = v4719;
	i8 v4720 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4720)();

}
const i1 c01_s01bb[] = { 0x73,0x38,0 };
const i1 c01_s01bc[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_131 workspace at ws+4232 length ws+0
void f325_emit_131(void) {

	i1 v4721 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4721;
	i8 v4722 = (i8)(intptr_t)c01_s01bb;
	*(i8*)(intptr_t)(ws+4240) = v4722;
	i8 v4723 = (i8)(intptr_t)c01_s01bc;
	*(i8*)(intptr_t)(ws+4248) = v4723;
	i8 v4724 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4724)();

}
const i1 c01_s01bd[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_132 workspace at ws+4232 length ws+0
void f326_emit_132(void) {

	i8 v4725 = (i8)(intptr_t)(ws+4136);
	i8 v4726 = *(i8*)(intptr_t)v4725;
	i8 v4727 = (0U+v4726)+(i8)(+16);
	i8 v4728 = *(i8*)(intptr_t)v4727;
	*(i8*)(intptr_t)(ws+4232) = v4728;
	i8 v4729 = (i8)(intptr_t)c01_s01bd;
	*(i8*)(intptr_t)(ws+4240) = v4729;
	i8 v4730 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4730)();

}
const i1 c01_s01be[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_133 workspace at ws+4232 length ws+0
void f327_emit_133(void) {

	i8 v4731 = (i8)(intptr_t)(ws+4136);
	i8 v4732 = *(i8*)(intptr_t)v4731;
	i8 v4733 = (0U+v4732)+(i8)(+16);
	i8 v4734 = *(i8*)(intptr_t)v4733;
	*(i8*)(intptr_t)(ws+4232) = v4734;
	i8 v4735 = (i8)(intptr_t)c01_s01be;
	*(i8*)(intptr_t)(ws+4240) = v4735;
	i8 v4736 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4736)();

}
const i1 c01_s01bf[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_134 workspace at ws+4232 length ws+0
void f328_emit_134(void) {

	i8 v4737 = (i8)(intptr_t)(ws+4136);
	i8 v4738 = *(i8*)(intptr_t)v4737;
	i8 v4739 = (0U+v4738)+(i8)(+16);
	i8 v4740 = *(i8*)(intptr_t)v4739;
	*(i8*)(intptr_t)(ws+4232) = v4740;
	i8 v4741 = (i8)(intptr_t)c01_s01bf;
	*(i8*)(intptr_t)(ws+4240) = v4741;
	i8 v4742 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4742)();

}
const i1 c01_s01c0[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_135 workspace at ws+4232 length ws+0
void f329_emit_135(void) {

	i8 v4743 = (i8)(intptr_t)(ws+4136);
	i8 v4744 = *(i8*)(intptr_t)v4743;
	i8 v4745 = (0U+v4744)+(i8)(+16);
	i8 v4746 = *(i8*)(intptr_t)v4745;
	*(i8*)(intptr_t)(ws+4232) = v4746;
	i8 v4747 = (i8)(intptr_t)c01_s01c0;
	*(i8*)(intptr_t)(ws+4240) = v4747;
	i8 v4748 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4748)();

}
const i1 c01_s01c1[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_136 workspace at ws+4232 length ws+0
void f330_emit_136(void) {

	i8 v4749 = (i8)(intptr_t)(ws+4136);
	i8 v4750 = *(i8*)(intptr_t)v4749;
	i8 v4751 = (0U+v4750)+(i8)(+16);
	i8 v4752 = *(i8*)(intptr_t)v4751;
	*(i8*)(intptr_t)(ws+4232) = v4752;
	i8 v4753 = (i8)(intptr_t)c01_s01c1;
	*(i8*)(intptr_t)(ws+4240) = v4753;
	i8 v4754 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4754)();

}
const i1 c01_s01c2[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_137 workspace at ws+4232 length ws+0
void f331_emit_137(void) {

	i8 v4755 = (i8)(intptr_t)(ws+4136);
	i8 v4756 = *(i8*)(intptr_t)v4755;
	i8 v4757 = (0U+v4756)+(i8)(+16);
	i8 v4758 = *(i8*)(intptr_t)v4757;
	*(i8*)(intptr_t)(ws+4232) = v4758;
	i8 v4759 = (i8)(intptr_t)c01_s01c2;
	*(i8*)(intptr_t)(ws+4240) = v4759;
	i8 v4760 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4760)();

}
const i1 c01_s01c3[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_138 workspace at ws+4232 length ws+0
void f332_emit_138(void) {

	i8 v4761 = (i8)(intptr_t)(ws+4136);
	i8 v4762 = *(i8*)(intptr_t)v4761;
	i8 v4763 = (0U+v4762)+(i8)(+16);
	i8 v4764 = *(i8*)(intptr_t)v4763;
	*(i8*)(intptr_t)(ws+4232) = v4764;
	i8 v4765 = (i8)(intptr_t)c01_s01c3;
	*(i8*)(intptr_t)(ws+4240) = v4765;
	i8 v4766 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4766)();

}
const i1 c01_s01c4[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_139 workspace at ws+4232 length ws+0
void f333_emit_139(void) {

	i8 v4767 = (i8)(intptr_t)(ws+4136);
	i8 v4768 = *(i8*)(intptr_t)v4767;
	i8 v4769 = (0U+v4768)+(i8)(+16);
	i8 v4770 = *(i8*)(intptr_t)v4769;
	*(i8*)(intptr_t)(ws+4232) = v4770;
	i8 v4771 = (i8)(intptr_t)c01_s01c4;
	*(i8*)(intptr_t)(ws+4240) = v4771;
	i8 v4772 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4772)();

}
const i1 c01_s01c5[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_140 workspace at ws+4232 length ws+0
void f334_emit_140(void) {

	i8 v4773 = (i8)(intptr_t)(ws+4136);
	i8 v4774 = *(i8*)(intptr_t)v4773;
	i8 v4775 = (0U+v4774)+(i8)(+16);
	i8 v4776 = *(i8*)(intptr_t)v4775;
	*(i8*)(intptr_t)(ws+4232) = v4776;
	i1 v4777 = (i1)+1;
	*(i1*)(intptr_t)(ws+4240) = v4777;
	i8 v4778 = (i8)(intptr_t)c01_s01c5;
	*(i8*)(intptr_t)(ws+4248) = v4778;
	i8 v4779 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4779)();

}
const i1 c01_s01c6[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_141 workspace at ws+4232 length ws+0
void f335_emit_141(void) {

	i8 v4780 = (i8)(intptr_t)(ws+4136);
	i8 v4781 = *(i8*)(intptr_t)v4780;
	i8 v4782 = (0U+v4781)+(i8)(+16);
	i8 v4783 = *(i8*)(intptr_t)v4782;
	*(i8*)(intptr_t)(ws+4232) = v4783;
	i1 v4784 = (i1)+2;
	*(i1*)(intptr_t)(ws+4240) = v4784;
	i8 v4785 = (i8)(intptr_t)c01_s01c6;
	*(i8*)(intptr_t)(ws+4248) = v4785;
	i8 v4786 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4786)();

}
const i1 c01_s01c7[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_142 workspace at ws+4232 length ws+0
void f336_emit_142(void) {

	i8 v4787 = (i8)(intptr_t)(ws+4136);
	i8 v4788 = *(i8*)(intptr_t)v4787;
	i8 v4789 = (0U+v4788)+(i8)(+16);
	i8 v4790 = *(i8*)(intptr_t)v4789;
	*(i8*)(intptr_t)(ws+4232) = v4790;
	i1 v4791 = (i1)+4;
	*(i1*)(intptr_t)(ws+4240) = v4791;
	i8 v4792 = (i8)(intptr_t)c01_s01c7;
	*(i8*)(intptr_t)(ws+4248) = v4792;
	i8 v4793 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4793)();

}
const i1 c01_s01c8[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_143 workspace at ws+4232 length ws+0
void f337_emit_143(void) {

	i8 v4794 = (i8)(intptr_t)(ws+4136);
	i8 v4795 = *(i8*)(intptr_t)v4794;
	i8 v4796 = (0U+v4795)+(i8)(+16);
	i8 v4797 = *(i8*)(intptr_t)v4796;
	*(i8*)(intptr_t)(ws+4232) = v4797;
	i1 v4798 = (i1)+8;
	*(i1*)(intptr_t)(ws+4240) = v4798;
	i8 v4799 = (i8)(intptr_t)c01_s01c8;
	*(i8*)(intptr_t)(ws+4248) = v4799;
	i8 v4800 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4800)();

}
	void f188_Whencase(void);

// emit_148 workspace at ws+4232 length ws+0
void f338_emit_148(void) {

	i1 v4801 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4801;
	i8 v4802 = (i8)(intptr_t)(ws+4144);
	i8 v4803 = *(i8*)(intptr_t)v4802;
	i4 v4804 = *(i4*)(intptr_t)v4803;
	*(i4*)(intptr_t)(ws+4236) = v4804;
	i8 v4805 = (i8)(intptr_t)(ws+4144);
	i8 v4806 = *(i8*)(intptr_t)v4805;
	i8 v4807 = (0U+v4806)+(i8)(+4);
	i2 v4808 = *(i2*)(intptr_t)v4807;
	*(i2*)(intptr_t)(ws+4240) = v4808;
	i8 v4809 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4809)();

}
	void f188_Whencase(void);

// emit_149 workspace at ws+4232 length ws+0
void f339_emit_149(void) {

	i1 v4810 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4810;
	i8 v4811 = (i8)(intptr_t)(ws+4144);
	i8 v4812 = *(i8*)(intptr_t)v4811;
	i4 v4813 = *(i4*)(intptr_t)v4812;
	*(i4*)(intptr_t)(ws+4236) = v4813;
	i8 v4814 = (i8)(intptr_t)(ws+4144);
	i8 v4815 = *(i8*)(intptr_t)v4814;
	i8 v4816 = (0U+v4815)+(i8)(+4);
	i2 v4817 = *(i2*)(intptr_t)v4816;
	*(i2*)(intptr_t)(ws+4240) = v4817;
	i8 v4818 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4818)();

}
	void f188_Whencase(void);

// emit_150 workspace at ws+4232 length ws+0
void f340_emit_150(void) {

	i1 v4819 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4819;
	i8 v4820 = (i8)(intptr_t)(ws+4144);
	i8 v4821 = *(i8*)(intptr_t)v4820;
	i4 v4822 = *(i4*)(intptr_t)v4821;
	*(i4*)(intptr_t)(ws+4236) = v4822;
	i8 v4823 = (i8)(intptr_t)(ws+4144);
	i8 v4824 = *(i8*)(intptr_t)v4823;
	i8 v4825 = (0U+v4824)+(i8)(+4);
	i2 v4826 = *(i2*)(intptr_t)v4825;
	*(i2*)(intptr_t)(ws+4240) = v4826;
	i8 v4827 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4827)();

}
	void f188_Whencase(void);

// emit_151 workspace at ws+4232 length ws+0
void f341_emit_151(void) {

	i1 v4828 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4828;
	i8 v4829 = (i8)(intptr_t)(ws+4144);
	i8 v4830 = *(i8*)(intptr_t)v4829;
	i4 v4831 = *(i4*)(intptr_t)v4830;
	*(i4*)(intptr_t)(ws+4236) = v4831;
	i8 v4832 = (i8)(intptr_t)(ws+4144);
	i8 v4833 = *(i8*)(intptr_t)v4832;
	i8 v4834 = (0U+v4833)+(i8)(+4);
	i2 v4835 = *(i2*)(intptr_t)v4834;
	*(i2*)(intptr_t)(ws+4240) = v4835;
	i8 v4836 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4836)();

}

// emit_152 workspace at ws+4232 length ws+0
void f342_emit_152(void) {

	i8 v4837 = (i8)(intptr_t)(ws+3840);
	i1 v4838 = *(i1*)(intptr_t)v4837;
	i1 v4839 = (0U+v4838)+(i1)(-1);
	i8 v4840 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4840 = v4839;

}

// emit_153 workspace at ws+4232 length ws+0
void f343_emit_153(void) {

	i8 v4841 = (i8)(intptr_t)(ws+3840);
	i1 v4842 = *(i1*)(intptr_t)v4841;
	i1 v4843 = (0U+v4842)+(i1)(-1);
	i8 v4844 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4844 = v4843;

}

// emit_154 workspace at ws+4232 length ws+0
void f344_emit_154(void) {

	i8 v4845 = (i8)(intptr_t)(ws+3840);
	i1 v4846 = *(i1*)(intptr_t)v4845;
	i1 v4847 = (0U+v4846)+(i1)(-1);
	i8 v4848 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4848 = v4847;

}

// emit_155 workspace at ws+4232 length ws+0
void f345_emit_155(void) {

	i8 v4849 = (i8)(intptr_t)(ws+3840);
	i1 v4850 = *(i1*)(intptr_t)v4849;
	i1 v4851 = (0U+v4850)+(i1)(-1);
	i8 v4852 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4852 = v4851;

}
	void f189_Cast(void);

// emit_156 workspace at ws+4232 length ws+0
void f346_emit_156(void) {

	i1 v4853 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4853;
	i1 v4854 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v4854;
	i8 v4855 = (i8)(intptr_t)(ws+4144);
	i8 v4856 = *(i8*)(intptr_t)v4855;
	i1 v4857 = *(i1*)(intptr_t)v4856;
	*(i1*)(intptr_t)(ws+4234) = v4857;
	i8 v4858 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4858)();

}
	void f189_Cast(void);

// emit_157 workspace at ws+4232 length ws+0
void f347_emit_157(void) {

	i1 v4859 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4859;
	i1 v4860 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v4860;
	i8 v4861 = (i8)(intptr_t)(ws+4144);
	i8 v4862 = *(i8*)(intptr_t)v4861;
	i1 v4863 = *(i1*)(intptr_t)v4862;
	*(i1*)(intptr_t)(ws+4234) = v4863;
	i8 v4864 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4864)();

}
	void f189_Cast(void);

// emit_158 workspace at ws+4232 length ws+0
void f348_emit_158(void) {

	i1 v4865 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4865;
	i1 v4866 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v4866;
	i8 v4867 = (i8)(intptr_t)(ws+4144);
	i8 v4868 = *(i8*)(intptr_t)v4867;
	i1 v4869 = *(i1*)(intptr_t)v4868;
	*(i1*)(intptr_t)(ws+4234) = v4869;
	i8 v4870 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4870)();

}
	void f189_Cast(void);

// emit_159 workspace at ws+4232 length ws+0
void f349_emit_159(void) {

	i1 v4871 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4871;
	i1 v4872 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v4872;
	i8 v4873 = (i8)(intptr_t)(ws+4144);
	i8 v4874 = *(i8*)(intptr_t)v4873;
	i1 v4875 = *(i1*)(intptr_t)v4874;
	*(i1*)(intptr_t)(ws+4234) = v4875;
	i8 v4876 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4876)();

}
	void f189_Cast(void);

// emit_160 workspace at ws+4232 length ws+0
void f350_emit_160(void) {

	i1 v4877 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4877;
	i1 v4878 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v4878;
	i8 v4879 = (i8)(intptr_t)(ws+4144);
	i8 v4880 = *(i8*)(intptr_t)v4879;
	i1 v4881 = *(i1*)(intptr_t)v4880;
	*(i1*)(intptr_t)(ws+4234) = v4881;
	i8 v4882 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4882)();

}
	void f189_Cast(void);

// emit_161 workspace at ws+4232 length ws+0
void f351_emit_161(void) {

	i1 v4883 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4883;
	i1 v4884 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v4884;
	i8 v4885 = (i8)(intptr_t)(ws+4144);
	i8 v4886 = *(i8*)(intptr_t)v4885;
	i1 v4887 = *(i1*)(intptr_t)v4886;
	*(i1*)(intptr_t)(ws+4234) = v4887;
	i8 v4888 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4888)();

}
	void f189_Cast(void);

// emit_162 workspace at ws+4232 length ws+0
void f352_emit_162(void) {

	i1 v4889 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4889;
	i1 v4890 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v4890;
	i8 v4891 = (i8)(intptr_t)(ws+4144);
	i8 v4892 = *(i8*)(intptr_t)v4891;
	i1 v4893 = *(i1*)(intptr_t)v4892;
	*(i1*)(intptr_t)(ws+4234) = v4893;
	i8 v4894 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4894)();

}
	void f189_Cast(void);

// emit_163 workspace at ws+4232 length ws+0
void f353_emit_163(void) {

	i1 v4895 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4895;
	i1 v4896 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v4896;
	i8 v4897 = (i8)(intptr_t)(ws+4144);
	i8 v4898 = *(i8*)(intptr_t)v4897;
	i1 v4899 = *(i1*)(intptr_t)v4898;
	*(i1*)(intptr_t)(ws+4234) = v4899;
	i8 v4900 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4900)();

}
	void f189_Cast(void);

// emit_164 workspace at ws+4232 length ws+0
void f354_emit_164(void) {

	i1 v4901 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4901;
	i1 v4902 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v4902;
	i8 v4903 = (i8)(intptr_t)(ws+4144);
	i8 v4904 = *(i8*)(intptr_t)v4903;
	i1 v4905 = *(i1*)(intptr_t)v4904;
	*(i1*)(intptr_t)(ws+4234) = v4905;
	i8 v4906 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4906)();

}
	void f189_Cast(void);

// emit_165 workspace at ws+4232 length ws+0
void f355_emit_165(void) {

	i1 v4907 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4907;
	i1 v4908 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v4908;
	i8 v4909 = (i8)(intptr_t)(ws+4144);
	i8 v4910 = *(i8*)(intptr_t)v4909;
	i1 v4911 = *(i1*)(intptr_t)v4910;
	*(i1*)(intptr_t)(ws+4234) = v4911;
	i8 v4912 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4912)();

}
	void f189_Cast(void);

// emit_166 workspace at ws+4232 length ws+0
void f356_emit_166(void) {

	i1 v4913 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4913;
	i1 v4914 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v4914;
	i8 v4915 = (i8)(intptr_t)(ws+4144);
	i8 v4916 = *(i8*)(intptr_t)v4915;
	i1 v4917 = *(i1*)(intptr_t)v4916;
	*(i1*)(intptr_t)(ws+4234) = v4917;
	i8 v4918 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4918)();

}
	void f189_Cast(void);

// emit_167 workspace at ws+4232 length ws+0
void f357_emit_167(void) {

	i1 v4919 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4919;
	i1 v4920 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v4920;
	i8 v4921 = (i8)(intptr_t)(ws+4144);
	i8 v4922 = *(i8*)(intptr_t)v4921;
	i1 v4923 = *(i1*)(intptr_t)v4922;
	*(i1*)(intptr_t)(ws+4234) = v4923;
	i8 v4924 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4924)();

}
	void f166_Push(void);
const i1 c01_s01c9[] = { 0x09,0x69,0x38,0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s01ca[] = { 0x20,0x3d,0x20,0x28,0x69,0x38,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f190_E_string(void);
	void f102_E_h16(void);
const i1 c01_s01cb[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// emit_168 workspace at ws+4232 length ws+6
void f358_emit_168(void) {

	i8 v4925 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v4925)();

	i2 v4926 = *(i2*)(intptr_t)(ws+4272);
	i8 v4927 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4927 = v4926;

	i8 v4928 = (i8)(intptr_t)(ws+4232);
	i2 v4929 = *(i2*)(intptr_t)v4928;
	i8 v4930 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v4930 = v4929;

	i8 v4931 = (i8)(intptr_t)c01_s01c9;
	*(i8*)(intptr_t)(ws+4328) = v4931;
	i8 v4932 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4932)();

	i8 v4933 = (i8)(intptr_t)(ws+4234);
	i2 v4934 = *(i2*)(intptr_t)v4933;
	*(i2*)(intptr_t)(ws+4280) = v4934;
	i8 v4935 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4935)();

	i8 v4936 = (i8)(intptr_t)c01_s01ca;
	*(i8*)(intptr_t)(ws+4328) = v4936;
	i8 v4937 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4937)();

	i1 v4938 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v4938;
	i8 v4939 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4939)();

	i1 v4940 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v4940;
	i8 v4941 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4941)();

	i8 v4942 = (i8)(intptr_t)(ws+4144);
	i8 v4943 = *(i8*)(intptr_t)v4942;
	i8 v4944 = *(i8*)(intptr_t)v4943;
	*(i8*)(intptr_t)(ws+4240) = v4944;
	i8 v4945 = (i8)(intptr_t)(f190_E_string);

	((void(*)(void))(intptr_t)v4945)();

	i2 v4946 = *(i2*)(intptr_t)(ws+4248);
	i8 v4947 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v4947 = v4946;

	i8 v4948 = (i8)(intptr_t)(ws+4236);
	i2 v4949 = *(i2*)(intptr_t)v4948;
	*(i2*)(intptr_t)(ws+4280) = v4949;
	i8 v4950 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v4950)();

	i8 v4951 = (i8)(intptr_t)c01_s01cb;
	*(i8*)(intptr_t)(ws+4328) = v4951;
	i8 v4952 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4952)();

}
	void f107_EmitterOpenStream(void);
const i1 c01_s01cc[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x64,0x61,0x74,0x61,0x20,0 };
	void f93_E(void);
	void f106_E_wsref(void);
const i1 c01_s01cd[] = { 0x5b,0x5d,0x20,0x3d,0x20,0x7b,0x0a,0 };
	void f93_E(void);

// emit_169 workspace at ws+4232 length ws+0
void f359_emit_169(void) {

	i8 v4953 = (i8)(intptr_t)(ws+48);
	i8 v4954 = *(i8*)(intptr_t)v4953;
	*(i8*)(intptr_t)(ws+4256) = v4954;
	i8 v4955 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v4955)();

	i8 v4956 = (i8)(intptr_t)c01_s01cc;
	*(i8*)(intptr_t)(ws+4328) = v4956;
	i8 v4957 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4957)();

	i8 v4958 = (i8)(intptr_t)(ws+4144);
	i8 v4959 = *(i8*)(intptr_t)v4958;
	i8 v4960 = *(i8*)(intptr_t)v4959;
	i8 v4961 = (0U+v4960)+(i8)(+8);
	i2 v4962 = *(i2*)(intptr_t)v4961;
	*(i2*)(intptr_t)(ws+4272) = v4962;
	i8 v4963 = (i8)(intptr_t)(ws+4144);
	i8 v4964 = *(i8*)(intptr_t)v4963;
	i8 v4965 = (0U+v4964)+(i8)(+10);
	i1 v4966 = *(i1*)(intptr_t)v4965;
	*(i1*)(intptr_t)(ws+4274) = v4966;
	i8 v4967 = (i8)(intptr_t)(ws+4144);
	i8 v4968 = *(i8*)(intptr_t)v4967;
	i8 v4969 = (0U+v4968)+(i8)(+12);
	i2 v4970 = *(i2*)(intptr_t)v4969;
	*(i2*)(intptr_t)(ws+4276) = v4970;
	i8 v4971 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v4971)();

	i8 v4972 = (i8)(intptr_t)c01_s01cd;
	*(i8*)(intptr_t)(ws+4328) = v4972;
	i8 v4973 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4973)();

	i1 v4974 = (i1)+0;
	i8 v4975 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v4975 = v4974;

	i1 v4976 = (i1)+0;
	i8 v4977 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v4977 = v4976;

}
	void f192_E_bytes(void);

// emit_170 workspace at ws+4232 length ws+0
void f360_emit_170(void) {

	i8 v4978 = (i8)(intptr_t)(ws+4144);
	i8 v4979 = *(i8*)(intptr_t)v4978;
	*(i8*)(intptr_t)(ws+4240) = v4979;
	i1 v4980 = (i1)+1;
	*(i1*)(intptr_t)(ws+4248) = v4980;
	i8 v4981 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v4981)();

}
	void f192_E_bytes(void);

// emit_171 workspace at ws+4232 length ws+0
void f361_emit_171(void) {

	i8 v4982 = (i8)(intptr_t)(ws+4144);
	i8 v4983 = *(i8*)(intptr_t)v4982;
	*(i8*)(intptr_t)(ws+4240) = v4983;
	i1 v4984 = (i1)+2;
	*(i1*)(intptr_t)(ws+4248) = v4984;
	i8 v4985 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v4985)();

}
	void f192_E_bytes(void);

// emit_172 workspace at ws+4232 length ws+0
void f362_emit_172(void) {

	i8 v4986 = (i8)(intptr_t)(ws+4144);
	i8 v4987 = *(i8*)(intptr_t)v4986;
	*(i8*)(intptr_t)(ws+4240) = v4987;
	i1 v4988 = (i1)+4;
	*(i1*)(intptr_t)(ws+4248) = v4988;
	i8 v4989 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v4989)();

}
	void f192_E_bytes(void);
	void f192_E_bytes(void);

// emit_173 workspace at ws+4232 length ws+4
void f363_emit_173(void) {

	i8 v4990 = (i8)(intptr_t)(ws+4144);
	i8 v4991 = *(i8*)(intptr_t)v4990;
	*(i8*)(intptr_t)(ws+4240) = v4991;
	i1 v4992 = (i1)+4;
	*(i1*)(intptr_t)(ws+4248) = v4992;
	i8 v4993 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v4993)();

	i4 v4994 = (i4)+0;
	i8 v4995 = (i8)(intptr_t)(ws+4232);
	*(i4*)(intptr_t)v4995 = v4994;

	i8 v4996 = (i8)(intptr_t)(ws+4144);
	i8 v4997 = *(i8*)(intptr_t)v4996;
	i4 v4998 = *(i4*)(intptr_t)v4997;
	i4 v4999 = (i4)+0;
	if ((s4)v4998<(s4)v4999) goto c01_036f; else goto c01_0370;

c01_036f:;

	i4 v5000 = (i4)-1;
	i8 v5001 = (i8)(intptr_t)(ws+4232);
	*(i4*)(intptr_t)v5001 = v5000;

c01_0370:;

c01_036c:;

	i8 v5002 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)(ws+4240) = v5002;
	i1 v5003 = (i1)+4;
	*(i1*)(intptr_t)(ws+4248) = v5003;
	i8 v5004 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v5004)();

}
	void f193_CheckBufferAlignment(void);
const i1 c01_s01ce[] = { 0x09,0x7b,0x20,0x2e,0x70,0x74,0x72,0x20,0x3d,0x20,0x28,0x76,0x6f,0x69,0x64,0x2a,0x29,0 };
	void f93_E(void);
	void f161_E_subref_sig(void);
const i1 c01_s01cf[] = { 0x20,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// emit_174 workspace at ws+4232 length ws+0
void f364_emit_174(void) {

	i1 v5005 = (i1)+1;
	i8 v5006 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v5006 = v5005;

	i8 v5007 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v5007)();

	i8 v5008 = (i8)(intptr_t)c01_s01ce;
	*(i8*)(intptr_t)(ws+4328) = v5008;
	i8 v5009 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5009)();

	i8 v5010 = (i8)(intptr_t)(ws+4144);
	i8 v5011 = *(i8*)(intptr_t)v5010;
	i8 v5012 = *(i8*)(intptr_t)v5011;
	*(i8*)(intptr_t)(ws+4240) = v5012;
	i8 v5013 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v5013)();

	i8 v5014 = (i8)(intptr_t)c01_s01cf;
	*(i8*)(intptr_t)(ws+4328) = v5014;
	i8 v5015 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5015)();

}
	void f193_CheckBufferAlignment(void);
const i1 c01_s01d0[] = { 0x09,0x7b,0x20,0x2e,0x70,0x74,0x72,0x20,0x3d,0x20,0x28,0x76,0x6f,0x69,0x64,0x2a,0x29,0 };
	void f93_E(void);
	void f162_E_symref(void);
const i1 c01_s01d1[] = { 0x20,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// emit_175 workspace at ws+4232 length ws+0
void f365_emit_175(void) {

	i1 v5016 = (i1)+1;
	i8 v5017 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v5017 = v5016;

	i8 v5018 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v5018)();

	i8 v5019 = (i8)(intptr_t)c01_s01d0;
	*(i8*)(intptr_t)(ws+4328) = v5019;
	i8 v5020 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5020)();

	i8 v5021 = (i8)(intptr_t)(ws+4144);
	i8 v5022 = *(i8*)(intptr_t)v5021;
	*(i8*)(intptr_t)(ws+4256) = v5022;
	i8 v5023 = (i8)(intptr_t)(ws+4144);
	i8 v5024 = *(i8*)(intptr_t)v5023;
	i8 v5025 = (0U+v5024)+(i8)(+16);
	i2 v5026 = *(i2*)(intptr_t)v5025;
	*(i2*)(intptr_t)(ws+4264) = v5026;
	i8 v5027 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v5027)();

	i8 v5028 = (i8)(intptr_t)c01_s01d1;
	*(i8*)(intptr_t)(ws+4328) = v5028;
	i8 v5029 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5029)();

}
	void f193_CheckBufferAlignment(void);
const i1 c01_s01d2[] = { 0x09,0x7b,0x20,0x2e,0x70,0x74,0x72,0x20,0x3d,0x20,0x28,0x76,0x6f,0x69,0x64,0x2a,0x29,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f190_E_string(void);
	void f102_E_h16(void);
const i1 c01_s01d3[] = { 0x20,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// emit_176 workspace at ws+4232 length ws+2
void f366_emit_176(void) {

	i1 v5030 = (i1)+1;
	i8 v5031 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v5031 = v5030;

	i8 v5032 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v5032)();

	i8 v5033 = (i8)(intptr_t)c01_s01d2;
	*(i8*)(intptr_t)(ws+4328) = v5033;
	i8 v5034 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5034)();

	i1 v5035 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v5035;
	i8 v5036 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5036)();

	i1 v5037 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v5037;
	i8 v5038 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5038)();

	i8 v5039 = (i8)(intptr_t)(ws+4144);
	i8 v5040 = *(i8*)(intptr_t)v5039;
	i8 v5041 = *(i8*)(intptr_t)v5040;
	*(i8*)(intptr_t)(ws+4240) = v5041;
	i8 v5042 = (i8)(intptr_t)(f190_E_string);

	((void(*)(void))(intptr_t)v5042)();

	i2 v5043 = *(i2*)(intptr_t)(ws+4248);
	i8 v5044 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v5044 = v5043;

	i8 v5045 = (i8)(intptr_t)(ws+4232);
	i2 v5046 = *(i2*)(intptr_t)v5045;
	*(i2*)(intptr_t)(ws+4280) = v5046;
	i8 v5047 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v5047)();

	i8 v5048 = (i8)(intptr_t)c01_s01d3;
	*(i8*)(intptr_t)(ws+4328) = v5048;
	i8 v5049 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5049)();

}
	void f191_FlushInitialiserBuffer(void);
const i1 c01_s01d4[] = { 0x09,0x7b,0x20,0x30,0x20,0x7d,0x0a,0 };
	void f93_E(void);
const i1 c01_s01d5[] = { 0x7d,0x3b,0x0a,0 };
	void f93_E(void);
	void f108_EmitterCloseStream(void);

// emit_177 workspace at ws+4232 length ws+0
void f367_emit_177(void) {

	i8 v5050 = (i8)(intptr_t)(f191_FlushInitialiserBuffer);

	((void(*)(void))(intptr_t)v5050)();

	i8 v5051 = (i8)(intptr_t)(ws+3855);
	i1 v5052 = *(i1*)(intptr_t)v5051;
	i1 v5053 = (i1)+0;
	if (v5052==v5053) goto c01_0374; else goto c01_0375;

c01_0374:;

	i8 v5054 = (i8)(intptr_t)c01_s01d4;
	*(i8*)(intptr_t)(ws+4328) = v5054;
	i8 v5055 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5055)();

c01_0375:;

c01_0371:;

	i8 v5056 = (i8)(intptr_t)c01_s01d5;
	*(i8*)(intptr_t)(ws+4328) = v5056;
	i8 v5057 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5057)();

	i8 v5058 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v5058)();

}
	void f89_E_tab(void);

// emit_180 workspace at ws+4232 length ws+0
void f368_emit_180(void) {

	i8 v5059 = (i8)(intptr_t)(f89_E_tab);

	((void(*)(void))(intptr_t)v5059)();

}
	void f93_E(void);
	void f87_E_space(void);

// emit_181 workspace at ws+4232 length ws+0
void f369_emit_181(void) {

	i8 v5060 = (i8)(intptr_t)(ws+4144);
	i8 v5061 = *(i8*)(intptr_t)v5060;
	i8 v5062 = *(i8*)(intptr_t)v5061;
	*(i8*)(intptr_t)(ws+4328) = v5062;
	i8 v5063 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5063)();

	i8 v5064 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v5064)();

}
const i1 c01_s01d6[] = { 0x2a,0x28,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s01d7[] = { 0x2a,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f162_E_symref(void);
const i1 c01_s01d8[] = { 0x29,0 };
	void f93_E(void);
	void f87_E_space(void);

// emit_182 workspace at ws+4232 length ws+0
void f370_emit_182(void) {

	i8 v5065 = (i8)(intptr_t)c01_s01d6;
	*(i8*)(intptr_t)(ws+4328) = v5065;
	i8 v5066 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5066)();

	i8 v5067 = (i8)(intptr_t)(ws+4144);
	i8 v5068 = *(i8*)(intptr_t)v5067;
	i8 v5069 = (0U+v5068)+(i8)(+14);
	i1 v5070 = *(i1*)(intptr_t)v5069;
	*(i1*)(intptr_t)(ws+4272) = v5070;
	i8 v5071 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v5071)();

	i8 v5072 = (i8)(intptr_t)c01_s01d7;
	*(i8*)(intptr_t)(ws+4328) = v5072;
	i8 v5073 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5073)();

	i8 v5074 = (i8)(intptr_t)(ws+4144);
	i8 v5075 = *(i8*)(intptr_t)v5074;
	*(i8*)(intptr_t)(ws+4256) = v5075;
	i2 v5076 = (i2)+0;
	*(i2*)(intptr_t)(ws+4264) = v5076;
	i8 v5077 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v5077)();

	i8 v5078 = (i8)(intptr_t)c01_s01d8;
	*(i8*)(intptr_t)(ws+4328) = v5078;
	i8 v5079 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5079)();

	i8 v5080 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v5080)();

}
const i1 c01_s01d9[] = { 0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f161_E_subref_sig(void);
const i1 c01_s01da[] = { 0x29,0 };
	void f93_E(void);
	void f87_E_space(void);

// emit_183 workspace at ws+4232 length ws+0
void f371_emit_183(void) {

	i8 v5081 = (i8)(intptr_t)c01_s01d9;
	*(i8*)(intptr_t)(ws+4328) = v5081;
	i8 v5082 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5082)();

	i8 v5083 = (i8)(intptr_t)(ws+4144);
	i8 v5084 = *(i8*)(intptr_t)v5083;
	i8 v5085 = *(i8*)(intptr_t)v5084;
	*(i8*)(intptr_t)(ws+4240) = v5085;
	i8 v5086 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v5086)();

	i8 v5087 = (i8)(intptr_t)c01_s01da;
	*(i8*)(intptr_t)(ws+4328) = v5087;
	i8 v5088 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5088)();

	i8 v5089 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v5089)();

}
	void f84_E_b8(void);
	void f99_E_i32(void);
	void f84_E_b8(void);

// emit_184 workspace at ws+4232 length ws+0
void f372_emit_184(void) {

	i1 v5090 = (i1)+40;
	*(i1*)(intptr_t)(ws+4344) = v5090;
	i8 v5091 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5091)();

	i8 v5092 = (i8)(intptr_t)(ws+4144);
	i8 v5093 = *(i8*)(intptr_t)v5092;
	i4 v5094 = *(i4*)(intptr_t)v5093;
	*(i4*)(intptr_t)(ws+4264) = v5094;
	i8 v5095 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v5095)();

	i1 v5096 = (i1)+41;
	*(i1*)(intptr_t)(ws+4344) = v5096;
	i8 v5097 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5097)();

}
	void f90_E_nl(void);

// emit_185 workspace at ws+4232 length ws+0
void f373_emit_185(void) {

	i8 v5098 = (i8)(intptr_t)(f90_E_nl);

	((void(*)(void))(intptr_t)v5098)();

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
	void f374_nop_emitter(void);
	void f374_nop_emitter(void);
	void f242_emit_47(void);
	void f243_emit_48(void);
	void f244_emit_49(void);
	void f245_emit_50(void);
	void f246_emit_51(void);
	void f247_emit_52(void);
	void f374_nop_emitter(void);
	void f248_emit_54(void);
	void f249_emit_55(void);
	void f250_emit_56(void);
	void f251_emit_57(void);
	void f252_emit_58(void);
	void f253_emit_59(void);
	void f254_emit_60(void);
	void f255_emit_61(void);
	void f256_emit_62(void);
	void f257_emit_63(void);
	void f258_emit_64(void);
	void f259_emit_65(void);
	void f260_emit_66(void);
	void f261_emit_67(void);
	void f262_emit_68(void);
	void f263_emit_69(void);
	void f264_emit_70(void);
	void f265_emit_71(void);
	void f266_emit_72(void);
	void f267_emit_73(void);
	void f268_emit_74(void);
	void f269_emit_75(void);
	void f270_emit_76(void);
	void f271_emit_77(void);
	void f272_emit_78(void);
	void f273_emit_79(void);
	void f274_emit_80(void);
	void f275_emit_81(void);
	void f276_emit_82(void);
	void f277_emit_83(void);
	void f278_emit_84(void);
	void f279_emit_85(void);
	void f280_emit_86(void);
	void f281_emit_87(void);
	void f282_emit_88(void);
	void f283_emit_89(void);
	void f284_emit_90(void);
	void f285_emit_91(void);
	void f286_emit_92(void);
	void f287_emit_93(void);
	void f288_emit_94(void);
	void f289_emit_95(void);
	void f290_emit_96(void);
	void f291_emit_97(void);
	void f292_emit_98(void);
	void f293_emit_99(void);
	void f294_emit_100(void);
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
	void f325_emit_131(void);
	void f326_emit_132(void);
	void f327_emit_133(void);
	void f328_emit_134(void);
	void f329_emit_135(void);
	void f330_emit_136(void);
	void f331_emit_137(void);
	void f332_emit_138(void);
	void f333_emit_139(void);
	void f334_emit_140(void);
	void f335_emit_141(void);
	void f336_emit_142(void);
	void f337_emit_143(void);
	void f374_nop_emitter(void);
	void f374_nop_emitter(void);
	void f374_nop_emitter(void);
	void f374_nop_emitter(void);
	void f338_emit_148(void);
	void f339_emit_149(void);
	void f340_emit_150(void);
	void f341_emit_151(void);
	void f342_emit_152(void);
	void f343_emit_153(void);
	void f344_emit_154(void);
	void f345_emit_155(void);
	void f346_emit_156(void);
	void f347_emit_157(void);
	void f348_emit_158(void);
	void f349_emit_159(void);
	void f350_emit_160(void);
	void f351_emit_161(void);
	void f352_emit_162(void);
	void f353_emit_163(void);
	void f354_emit_164(void);
	void f355_emit_165(void);
	void f356_emit_166(void);
	void f357_emit_167(void);
	void f358_emit_168(void);
	void f359_emit_169(void);
	void f360_emit_170(void);
	void f361_emit_171(void);
	void f362_emit_172(void);
	void f363_emit_173(void);
	void f364_emit_174(void);
	void f365_emit_175(void);
	void f366_emit_176(void);
	void f367_emit_177(void);
	void f374_nop_emitter(void);
	void f374_nop_emitter(void);
	void f368_emit_180(void);
	void f369_emit_181(void);
	void f370_emit_182(void);
	void f371_emit_183(void);
	void f372_emit_184(void);
	void f373_emit_185(void);
static data f195_EmitOneInstruction_s0376[] = {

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

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f242_emit_47 },

	{ .ptr = (void*)f243_emit_48 },

	{ .ptr = (void*)f244_emit_49 },

	{ .ptr = (void*)f245_emit_50 },

	{ .ptr = (void*)f246_emit_51 },

	{ .ptr = (void*)f247_emit_52 },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f248_emit_54 },

	{ .ptr = (void*)f249_emit_55 },

	{ .ptr = (void*)f250_emit_56 },

	{ .ptr = (void*)f251_emit_57 },

	{ .ptr = (void*)f252_emit_58 },

	{ .ptr = (void*)f253_emit_59 },

	{ .ptr = (void*)f254_emit_60 },

	{ .ptr = (void*)f255_emit_61 },

	{ .ptr = (void*)f256_emit_62 },

	{ .ptr = (void*)f257_emit_63 },

	{ .ptr = (void*)f258_emit_64 },

	{ .ptr = (void*)f259_emit_65 },

	{ .ptr = (void*)f260_emit_66 },

	{ .ptr = (void*)f261_emit_67 },

	{ .ptr = (void*)f262_emit_68 },

	{ .ptr = (void*)f263_emit_69 },

	{ .ptr = (void*)f264_emit_70 },

	{ .ptr = (void*)f265_emit_71 },

	{ .ptr = (void*)f266_emit_72 },

	{ .ptr = (void*)f267_emit_73 },

	{ .ptr = (void*)f268_emit_74 },

	{ .ptr = (void*)f269_emit_75 },

	{ .ptr = (void*)f270_emit_76 },

	{ .ptr = (void*)f271_emit_77 },

	{ .ptr = (void*)f272_emit_78 },

	{ .ptr = (void*)f273_emit_79 },

	{ .ptr = (void*)f274_emit_80 },

	{ .ptr = (void*)f275_emit_81 },

	{ .ptr = (void*)f276_emit_82 },

	{ .ptr = (void*)f277_emit_83 },

	{ .ptr = (void*)f278_emit_84 },

	{ .ptr = (void*)f279_emit_85 },

	{ .ptr = (void*)f280_emit_86 },

	{ .ptr = (void*)f281_emit_87 },

	{ .ptr = (void*)f282_emit_88 },

	{ .ptr = (void*)f283_emit_89 },

	{ .ptr = (void*)f284_emit_90 },

	{ .ptr = (void*)f285_emit_91 },

	{ .ptr = (void*)f286_emit_92 },

	{ .ptr = (void*)f287_emit_93 },

	{ .ptr = (void*)f288_emit_94 },

	{ .ptr = (void*)f289_emit_95 },

	{ .ptr = (void*)f290_emit_96 },

	{ .ptr = (void*)f291_emit_97 },

	{ .ptr = (void*)f292_emit_98 },

	{ .ptr = (void*)f293_emit_99 },

	{ .ptr = (void*)f294_emit_100 },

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

	{ .ptr = (void*)f325_emit_131 },

	{ .ptr = (void*)f326_emit_132 },

	{ .ptr = (void*)f327_emit_133 },

	{ .ptr = (void*)f328_emit_134 },

	{ .ptr = (void*)f329_emit_135 },

	{ .ptr = (void*)f330_emit_136 },

	{ .ptr = (void*)f331_emit_137 },

	{ .ptr = (void*)f332_emit_138 },

	{ .ptr = (void*)f333_emit_139 },

	{ .ptr = (void*)f334_emit_140 },

	{ .ptr = (void*)f335_emit_141 },

	{ .ptr = (void*)f336_emit_142 },

	{ .ptr = (void*)f337_emit_143 },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f338_emit_148 },

	{ .ptr = (void*)f339_emit_149 },

	{ .ptr = (void*)f340_emit_150 },

	{ .ptr = (void*)f341_emit_151 },

	{ .ptr = (void*)f342_emit_152 },

	{ .ptr = (void*)f343_emit_153 },

	{ .ptr = (void*)f344_emit_154 },

	{ .ptr = (void*)f345_emit_155 },

	{ .ptr = (void*)f346_emit_156 },

	{ .ptr = (void*)f347_emit_157 },

	{ .ptr = (void*)f348_emit_158 },

	{ .ptr = (void*)f349_emit_159 },

	{ .ptr = (void*)f350_emit_160 },

	{ .ptr = (void*)f351_emit_161 },

	{ .ptr = (void*)f352_emit_162 },

	{ .ptr = (void*)f353_emit_163 },

	{ .ptr = (void*)f354_emit_164 },

	{ .ptr = (void*)f355_emit_165 },

	{ .ptr = (void*)f356_emit_166 },

	{ .ptr = (void*)f357_emit_167 },

	{ .ptr = (void*)f358_emit_168 },

	{ .ptr = (void*)f359_emit_169 },

	{ .ptr = (void*)f360_emit_170 },

	{ .ptr = (void*)f361_emit_171 },

	{ .ptr = (void*)f362_emit_172 },

	{ .ptr = (void*)f363_emit_173 },

	{ .ptr = (void*)f364_emit_174 },

	{ .ptr = (void*)f365_emit_175 },

	{ .ptr = (void*)f366_emit_176 },

	{ .ptr = (void*)f367_emit_177 },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f374_nop_emitter },

	{ .ptr = (void*)f368_emit_180 },

	{ .ptr = (void*)f369_emit_181 },

	{ .ptr = (void*)f370_emit_182 },

	{ .ptr = (void*)f371_emit_183 },

	{ .ptr = (void*)f372_emit_184 },

	{ .ptr = (void*)f373_emit_185 },

};

// EmitOneInstruction workspace at ws+4128 length ws+98
void f195_EmitOneInstruction(void) {

	i8 v4055 = (i8)(intptr_t)(ws+4136);
	i8 v4056 = *(i8*)(intptr_t)v4055;
	i8 v4057 = (0U+v4056)+(i8)(+16);
	i8 v4058 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v4058 = v4057;

	i8 v4059 = (i8)(intptr_t)(ws+4144);
	i8 v4060 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v4060 = v4059;

	i1 v4061 = (i1)+4;
	i8 v4062 = (i8)(intptr_t)(ws+4224);
	*(i1*)(intptr_t)v4062 = v4061;

c01_0361:;

	i8 v4063 = (i8)(intptr_t)(ws+4224);
	i1 v4064 = *(i1*)(intptr_t)v4063;
	i1 v4065 = (i1)+0;
	if (v4064==v4065) goto c01_0366; else goto c01_0365;

c01_0365:;

	i8 v4066 = (i8)(intptr_t)(ws+4208);
	i8 v4067 = *(i8*)(intptr_t)v4066;
	i8 v4068 = *(i8*)(intptr_t)v4067;
	i8 v4069 = (i8)(intptr_t)(ws+4216);
	i8 v4070 = *(i8*)(intptr_t)v4069;
	*(i8*)(intptr_t)v4070 = v4068;

	i8 v4071 = (i8)(intptr_t)(ws+4216);
	i8 v4072 = *(i8*)(intptr_t)v4071;
	i8 v4073 = *(i8*)(intptr_t)v4072;
	i8 v4074 = (i8)+0;
	if (v4073==v4074) goto c01_036b; else goto c01_036a;

c01_036a:;

	i8 v4075 = (i8)(intptr_t)(ws+4216);
	i8 v4076 = *(i8*)(intptr_t)v4075;
	i8 v4077 = *(i8*)(intptr_t)v4076;
	i8 v4078 = (0U+v4077)+(i8)(+57);
	i1 v4079 = *(i1*)(intptr_t)v4078;
	i8 v4080 = (i8)(intptr_t)(ws+4216);
	i8 v4081 = *(i8*)(intptr_t)v4080;
	i8 v4082 = (0U+v4081)+(i8)(+8);
	*(i1*)(intptr_t)v4082 = v4079;

c01_036b:;

c01_0367:;

	i8 v4083 = (i8)(intptr_t)(ws+4208);
	i8 v4084 = *(i8*)(intptr_t)v4083;
	i8 v4085 = (0U+v4084)+(i8)(+8);
	i8 v4086 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v4086 = v4085;

	i8 v4087 = (i8)(intptr_t)(ws+4216);
	i8 v4088 = *(i8*)(intptr_t)v4087;
	i8 v4089 = (0U+v4088)+(i8)(+16);
	i8 v4090 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v4090 = v4089;

	i8 v4091 = (i8)(intptr_t)(ws+4224);
	i1 v4092 = *(i1*)(intptr_t)v4091;
	i1 v4093 = (0U+v4092)+(i1)(-1);
	i8 v4094 = (i8)(intptr_t)(ws+4224);
	*(i1*)(intptr_t)v4094 = v4093;

	goto c01_0361;

c01_0366:;

	i8 v4095 = (i8)(intptr_t)(ws+4136);
	i8 v4096 = *(i8*)(intptr_t)v4095;
	i8 v4097 = (0U+v4096)+(i8)(+49);
	i1 v4098 = *(i1*)(intptr_t)v4097;
	i8 v4099 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v4099 = v4098;





















































































































































































	i8 v5099 = (i8)(intptr_t)((i1*)f195_EmitOneInstruction_s0376);
	i8 v5100 = (i8)(intptr_t)(ws+4128);
	i1 v5101 = *(i1*)(intptr_t)v5100;
	i8 v5102 = v5101;
	i1 v5103 = (i1)+3;
	i8 v5104 = ((i8)v5102)<<v5103;
	i8 v5105 = (0U+v5099)+v5104;
	i8 v5106 = *(i8*)(intptr_t)v5105;

	((void(*)(void))(intptr_t)v5106)();

}
static data f2___main_s0377[] = {








	{ .i1 = { 0x38,0x28,0x28,0x32,0x2d,0x33,0x2e,0x34}},








	{ .i1 = { 0x2f,0x35,0x30,0x9d,0x28,0x9e,0x28,0x9f}},








	{ .i1 = { 0x28,0xa0,0x28,0x84,0x28,0x85,0x28,0x86}},








	{ .i1 = { 0x28,0x87,0x28,0xa2,0x28,0xa3,0x28,0xa4}},








	{ .i1 = { 0x28,0xa5,0x28,0x89,0x28,0x8a,0x28,0x8b}},








	{ .i1 = { 0x28,0x8c,0x28,0x93,0x28,0x94,0x28,0x95}},








	{ .i1 = { 0x28,0x96,0x28,0x8e,0x28,0x8f,0x28,0x90}},








	{ .i1 = { 0x28,0x91,0x28,0x98,0x28,0x99,0x28,0x9a}},








	{ .i1 = { 0x28,0x9b,0x28,0xa7,0x28,0xa8,0x28,0xa9}},








	{ .i1 = { 0x28,0xaa,0x28,0xac,0x28,0xad,0x28,0xae}},








	{ .i1 = { 0x28,0xaf,0x28,0xb1,0x28,0xb2,0x28,0xb3}},








	{ .i1 = { 0x28,0xb4,0x28,0x02,0x03,0x1a,0x1b,0x1c}},








	{ .i1 = { 0x04,0x05,0x1d,0x01,0x1f,0x20,0x21,0x22}},








	{ .i1 = { 0x24,0x25,0x26,0x27,0x28,0x28,0x28,0x28}},








	{ .i1 = { 0x2a,0x2b,0x2d,0x2e,0x2f,0x30,0x9d,0x9e}},








	{ .i1 = { 0x9f,0xa0,0x84,0x85,0x86,0x87,0xa2,0xa3}},








	{ .i1 = { 0xa4,0xa5,0x89,0x8a,0x8b,0x8c,0x93,0x94}},








	{ .i1 = { 0x95,0x96,0x8e,0x8f,0x90,0x91,0x98,0x99}},








	{ .i1 = { 0x9a,0x9b,0xa7,0xa8,0xa9,0xaa,0xac,0xad}},








	{ .i1 = { 0xae,0xaf,0xb1,0xb2,0xb3,0xb4,0x70,0x71}},








	{ .i1 = { 0x72,0x73,0x6b,0x6c,0x6d,0x6e,0x75,0x76}},








	{ .i1 = { 0x77,0x78,0x7a,0x7b,0x7c,0x7d,0x7f,0x80}},








	{ .i1 = { 0x81,0x82,0x39,0x3a,0x3b,0x3c,0x43,0x44}},








	{ .i1 = { 0x45,0x46,0x3e,0x3f,0x40,0x41,0x48,0x49}},








	{ .i1 = { 0x4a,0x4b,0x4d,0x4e,0x4f,0x50,0x52,0x53}},








	{ .i1 = { 0x54,0x55,0x58,0x59,0x5a,0x5c,0x5e,0x5f}},








	{ .i1 = { 0x61,0x62,0x64,0x66,0x67,0x68,0x29,0x06}},








	{ .i1 = { 0x08,0x09,0x0a,0x0b,0x0e,0x0d,0x0c,0x0f}},








	{ .i1 = { 0x10,0x11,0x12,0x13,0x14,0x15,0x16,0x17}},

};
static data f2___main_s0378[] = {








	{ .i1 = { 0x01,0x08,0x02,0x08,0x04,0x08,0x08,0x08}},








	{ .i1 = { 0x01,0x02,0x04,0x08,0x01,0x02,0x04,0x08}},








	{ .i1 = { 0x01,0x02,0x04,0x08,0x01,0x02,0x04,0x08}},








	{ .i1 = { 0x01,0x02,0x04,0x08,0x01,0x02,0x04,0x08}},








	{ .i1 = { 0x01,0x02,0x04,0x08,0x01,0x02,0x04,0x08}},








	{ .i1 = { 0x01,0x02,0x04,0x08,0x01,0x02,0x04,0x08}},








	{ .i1 = { 0x10,0x08,0x10,0x01,0x10,0x02,0x10,0x04}},








	{ .i1 = { 0x10,0x08,0x08,0x08,0x08,0x08,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08,0x01,0x02}},








	{ .i1 = { 0x04,0x08,0x01,0x02,0x04,0x08,0x01,0x01}},








	{ .i1 = { 0x02,0x01,0x04,0x01,0x08,0x01,0x01,0x01}},








	{ .i1 = { 0x02,0x01,0x04,0x01,0x08,0x01,0x01,0x01}},








	{ .i1 = { 0x02,0x01,0x04,0x01,0x08,0x01,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08,0x01,0x01}},








	{ .i1 = { 0x02,0x02,0x04,0x04,0x08,0x08,0x01,0x02}},








	{ .i1 = { 0x04,0x08,0x01,0x01,0x01,0x02,0x02,0x02}},







	{ .i1 = { 0x04,0x04,0x04,0x08,0x08,0x08}},
};
static data f2___main_s0379[] = {








	{ .i1 = { 0x00,0x00,0x00,0x00,0x07,0x07,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x05,0x0f,0x0a,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x05,0x0f,0x0a,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x05,0x0f,0x0a,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x05,0x0f,0x0a,0x00,0x01,0x01,0x00,0x05}},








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








	{ .i1 = { 0x05,0x07,0x02,0x00,0x01,0x01,0x00,0x05}},








	{ .i1 = { 0x07,0x02,0x00,0x02,0x02,0x00,0x05,0x07}},








	{ .i1 = { 0x02,0x00,0x04,0x04,0x00,0x05,0x07,0x02}},








	{ .i1 = { 0x00,0x08,0x08,0x00,0x05,0x07,0x02,0x00}},








	{ .i1 = { 0x01,0x01,0x00,0x05,0x07,0x02,0x00,0x02}},








	{ .i1 = { 0x02,0x00,0x05,0x07,0x02,0x00,0x04,0x04}},








	{ .i1 = { 0x00,0x05,0x07,0x02,0x00,0x08,0x08,0x00}},








	{ .i1 = { 0x05,0x07,0x02,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x00,0x00,0x00,0x00,0x01,0x01}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x01,0x01,0x00}},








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








	{ .i1 = { 0x00,0x01,0x01,0x00,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x01,0x03,0x02,0x00,0x02,0x02,0x00,0x01}},








	{ .i1 = { 0x03,0x02,0x00,0x04,0x04,0x00,0x01,0x03}},








	{ .i1 = { 0x02,0x00,0x08,0x08,0x00,0x01,0x03,0x02}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x02,0x02,0x00,0x01,0x07,0x06,0x00,0x04}},








	{ .i1 = { 0x04,0x00,0x01,0x07,0x06,0x00,0x08,0x08}},








	{ .i1 = { 0x00,0x01,0x07,0x06,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x02,0x02,0x00,0x01}},








	{ .i1 = { 0x07,0x06,0x00,0x04,0x04,0x00,0x01,0x07}},








	{ .i1 = { 0x06,0x00,0x08,0x08,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x02,0x02,0x00,0x01,0x07,0x06,0x00,0x04}},








	{ .i1 = { 0x04,0x00,0x01,0x07,0x06,0x00,0x08,0x08}},








	{ .i1 = { 0x00,0x01,0x07,0x06,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x02,0x02,0x00,0x01}},








	{ .i1 = { 0x07,0x06,0x00,0x04,0x04,0x00,0x01,0x07}},








	{ .i1 = { 0x06,0x00,0x08,0x08,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x02,0x02,0x00,0x01,0x07,0x06,0x00,0x04}},








	{ .i1 = { 0x04,0x00,0x01,0x07,0x06,0x00,0x08,0x08}},








	{ .i1 = { 0x00,0x01,0x07,0x06,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x02,0x02,0x00,0x01}},








	{ .i1 = { 0x07,0x06,0x00,0x04,0x04,0x00,0x01,0x07}},








	{ .i1 = { 0x06,0x00,0x08,0x08,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x02,0x02,0x00,0x01,0x07,0x06,0x00,0x04}},








	{ .i1 = { 0x04,0x00,0x01,0x07,0x06,0x00,0x08,0x08}},








	{ .i1 = { 0x00,0x01,0x07,0x06,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x02,0x02,0x00,0x01}},








	{ .i1 = { 0x07,0x06,0x00,0x04,0x04,0x00,0x01,0x07}},








	{ .i1 = { 0x06,0x00,0x08,0x08,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x02,0x02,0x00,0x01,0x07,0x06,0x00,0x04}},








	{ .i1 = { 0x04,0x00,0x01,0x07,0x06,0x00,0x08,0x08}},








	{ .i1 = { 0x00,0x01,0x07,0x06,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x02,0x02,0x00,0x01}},








	{ .i1 = { 0x07,0x06,0x00,0x04,0x04,0x00,0x01,0x07}},








	{ .i1 = { 0x06,0x00,0x08,0x08,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x01,0x03,0x02,0x00}},








	{ .i1 = { 0x02,0x02,0x00,0x01,0x03,0x02,0x00,0x04}},








	{ .i1 = { 0x04,0x00,0x01,0x03,0x02,0x00,0x08,0x08}},








	{ .i1 = { 0x00,0x01,0x03,0x02,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x01,0x03,0x02,0x00,0x02,0x02,0x00,0x01}},








	{ .i1 = { 0x03,0x02,0x00,0x04,0x04,0x00,0x01,0x03}},








	{ .i1 = { 0x02,0x00,0x08,0x08,0x00,0x01,0x03,0x02}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x02,0x02,0x00,0x01,0x07,0x06,0x00,0x04}},








	{ .i1 = { 0x04,0x00,0x01,0x07,0x06,0x00,0x08,0x08}},








	{ .i1 = { 0x00,0x01,0x07,0x06,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x02,0x02,0x00,0x01}},








	{ .i1 = { 0x07,0x06,0x00,0x04,0x04,0x00,0x01,0x07}},








	{ .i1 = { 0x06,0x00,0x08,0x08,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x02,0x02,0x00,0x01,0x07,0x06,0x00,0x04}},








	{ .i1 = { 0x04,0x00,0x01,0x07,0x06,0x00,0x08,0x08}},








	{ .i1 = { 0x00,0x01,0x07,0x06,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x07,0x06,0x00,0x00,0x00,0x00,0x01,0x07}},








	{ .i1 = { 0x06,0x00,0x00,0x00,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x01,0x07,0x06,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x01,0x07,0x06,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x01,0x07,0x06,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x07,0x06,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x01,0x07,0x06,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x07,0x06,0x00,0x00,0x00,0x00,0x01,0x07}},








	{ .i1 = { 0x06,0x00,0x00,0x00,0x00,0x01,0x07,0x06}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x01,0x03,0x02,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x01,0x03,0x02,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x01,0x03,0x02,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x03,0x02,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x01,0x01,0x00,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x00,0x00,0x00,0x00,0x01,0x01}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x01,0x01,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x01,0x01,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x01,0x01,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x00,0x02,0x02,0x00}},








	{ .i1 = { 0x01,0x03,0x02,0x00,0x04,0x04,0x00,0x01}},








	{ .i1 = { 0x03,0x02,0x00,0x08,0x08,0x00,0x01,0x03}},








	{ .i1 = { 0x02,0x00,0x01,0x01,0x00,0x01,0x03,0x02}},








	{ .i1 = { 0x00,0x04,0x04,0x00,0x01,0x03,0x02,0x00}},








	{ .i1 = { 0x08,0x08,0x00,0x01,0x03,0x02,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x01,0x03,0x02,0x00,0x02,0x02}},








	{ .i1 = { 0x00,0x01,0x03,0x02,0x00,0x08,0x08,0x00}},








	{ .i1 = { 0x01,0x03,0x02,0x00,0x01,0x01,0x00,0x01}},








	{ .i1 = { 0x03,0x02,0x00,0x02,0x02,0x00,0x01,0x03}},








	{ .i1 = { 0x02,0x00,0x04,0x04,0x00,0x01,0x03,0x02}},








	{ .i1 = { 0x00,0x08,0x08,0x00,0x01,0x01,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x01,0x01,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x01,0x01,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x01,0x01,0x00,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x00,0x00,0x00,0x00,0x01,0x01}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x01,0x01,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x01,0x01,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x00,0x01,0x01,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x00,0x01,0x01,0x00,0x00,0x00,0x00,0x00}},








	{ .i1 = { 0x01,0x01,0x00,0x00,0x00,0x00,0x00,0x01}},








	{ .i1 = { 0x01,0x00,0x00,0x00,0x00,0x00,0x01,0x01}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x00,0x01,0x01,0x00}},








	{ .i1 = { 0x00,0x00,0x00,0x00,0x01,0x01,0x00,0x00}},







	{ .i1 = { 0x00,0x00,0x00,0x01,0x01,0x00}},
};

// PopulateMatchBuffer workspace at ws+4184 length ws+24
void f375_PopulateMatchBuffer(void) {

	i8 v5107 = (i8)(intptr_t)(ws+4192);
	i8 v5108 = *(i8*)(intptr_t)v5107;
	i8 v5109 = *(i8*)(intptr_t)v5108;
	i8 v5110 = (0U+v5109)+(i8)(+256);
	i1 v5111 = *(i1*)(intptr_t)v5110;
	i8 v5112 = (i8)(intptr_t)(ws+4200);
	i8 v5113 = *(i8*)(intptr_t)v5112;
	*(i1*)(intptr_t)v5113 = v5111;

	i8 v5114 = (i8)(intptr_t)(ws+4192);
	i8 v5115 = *(i8*)(intptr_t)v5114;
	i8 v5116 = *(i8*)(intptr_t)v5115;
	i8 v5117 = (0U+v5116)+(i8)(+24);
	i8 v5118 = *(i8*)(intptr_t)v5117;
	i8 v5119 = (i8)(intptr_t)(ws+4192);
	i8 v5120 = *(i8*)(intptr_t)v5119;
	i8 v5121 = (0U+v5120)+(i8)(+8);
	*(i8*)(intptr_t)v5121 = v5118;

	i8 v5122 = (i8)(intptr_t)(ws+4192);
	i8 v5123 = *(i8*)(intptr_t)v5122;
	i8 v5124 = (0U+v5123)+(i8)(+8);
	i8 v5125 = *(i8*)(intptr_t)v5124;
	i8 v5126 = (i8)+0;
	if (v5125==v5126) goto c01_037e; else goto c01_037d;

c01_037d:;

	i8 v5127 = (i8)(intptr_t)(ws+4192);
	i8 v5128 = *(i8*)(intptr_t)v5127;
	i8 v5129 = (0U+v5128)+(i8)(+8);
	i8 v5130 = *(i8*)(intptr_t)v5129;
	i8 v5131 = (0U+v5130)+(i8)(+256);
	i1 v5132 = *(i1*)(intptr_t)v5131;
	i8 v5133 = (i8)(intptr_t)(ws+4200);
	i8 v5134 = *(i8*)(intptr_t)v5133;
	i8 v5135 = (0U+v5134)+(i8)(+1);
	*(i1*)(intptr_t)v5135 = v5132;

c01_037e:;

c01_037a:;

	i8 v5136 = (i8)(intptr_t)(ws+4192);
	i8 v5137 = *(i8*)(intptr_t)v5136;
	i8 v5138 = *(i8*)(intptr_t)v5137;
	i8 v5139 = (0U+v5138)+(i8)(+32);
	i8 v5140 = *(i8*)(intptr_t)v5139;
	i8 v5141 = (i8)(intptr_t)(ws+4192);
	i8 v5142 = *(i8*)(intptr_t)v5141;
	i8 v5143 = (0U+v5142)+(i8)(+16);
	*(i8*)(intptr_t)v5143 = v5140;

	i8 v5144 = (i8)(intptr_t)(ws+4192);
	i8 v5145 = *(i8*)(intptr_t)v5144;
	i8 v5146 = (0U+v5145)+(i8)(+16);
	i8 v5147 = *(i8*)(intptr_t)v5146;
	i8 v5148 = (i8)+0;
	if (v5147==v5148) goto c01_0383; else goto c01_0382;

c01_0382:;

	i8 v5149 = (i8)(intptr_t)(ws+4192);
	i8 v5150 = *(i8*)(intptr_t)v5149;
	i8 v5151 = (0U+v5150)+(i8)(+16);
	i8 v5152 = *(i8*)(intptr_t)v5151;
	i8 v5153 = (0U+v5152)+(i8)(+256);
	i1 v5154 = *(i1*)(intptr_t)v5153;
	i8 v5155 = (i8)(intptr_t)(ws+4200);
	i8 v5156 = *(i8*)(intptr_t)v5155;
	i8 v5157 = (0U+v5156)+(i8)(+2);
	*(i1*)(intptr_t)v5157 = v5154;

	i8 v5158 = (i8)(intptr_t)(ws+4192);
	i8 v5159 = *(i8*)(intptr_t)v5158;
	i8 v5160 = (0U+v5159)+(i8)(+16);
	i8 v5161 = *(i8*)(intptr_t)v5160;
	i8 v5162 = (0U+v5161)+(i8)(+24);
	i8 v5163 = *(i8*)(intptr_t)v5162;
	i8 v5164 = (i8)(intptr_t)(ws+4192);
	i8 v5165 = *(i8*)(intptr_t)v5164;
	i8 v5166 = (0U+v5165)+(i8)(+24);
	*(i8*)(intptr_t)v5166 = v5163;

	i8 v5167 = (i8)(intptr_t)(ws+4192);
	i8 v5168 = *(i8*)(intptr_t)v5167;
	i8 v5169 = (0U+v5168)+(i8)(+24);
	i8 v5170 = *(i8*)(intptr_t)v5169;
	i8 v5171 = (i8)+0;
	if (v5170==v5171) goto c01_0388; else goto c01_0387;

c01_0387:;

	i8 v5172 = (i8)(intptr_t)(ws+4192);
	i8 v5173 = *(i8*)(intptr_t)v5172;
	i8 v5174 = (0U+v5173)+(i8)(+24);
	i8 v5175 = *(i8*)(intptr_t)v5174;
	i8 v5176 = (0U+v5175)+(i8)(+256);
	i1 v5177 = *(i1*)(intptr_t)v5176;
	i8 v5178 = (i8)(intptr_t)(ws+4200);
	i8 v5179 = *(i8*)(intptr_t)v5178;
	i8 v5180 = (0U+v5179)+(i8)(+3);
	*(i1*)(intptr_t)v5180 = v5177;

c01_0388:;

c01_0384:;

c01_0383:;

c01_037f:;

}

// IsStackedRegister workspace at ws+4264 length ws+16
void f376_IsStackedRegister(void) {

	i1 v5181 = (i1)+0;
	i8 v5182 = (i8)(intptr_t)(ws+4265);
	*(i1*)(intptr_t)v5182 = v5181;

	i8 v5183 = (i8)(intptr_t)((i1*)f2___main_s017b);
	i8 v5184 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v5184 = v5183;

c01_0389:;

	i8 v5185 = (i8)(intptr_t)(ws+4272);
	i8 v5186 = *(i8*)(intptr_t)v5185;
	i8 v5187 = (i8)(intptr_t)((i1*)f2___main_s017b+80);
	if (v5186==v5187) goto c01_038e; else goto c01_038d;

c01_038d:;

	i8 v5188 = (i8)(intptr_t)(ws+4272);
	i8 v5189 = *(i8*)(intptr_t)v5188;
	i8 v5190 = (0U+v5189)+(i8)(+8);
	i1 v5191 = *(i1*)(intptr_t)v5190;
	i8 v5192 = (i8)(intptr_t)(ws+4264);
	i1 v5193 = *(i1*)(intptr_t)v5192;
	i1 v5194 = (0U+v5191)&v5193;
	i1 v5195 = (i1)+0;
	if (v5194==v5195) goto c01_0393; else goto c01_0392;

c01_0392:;

	i8 v5196 = (i8)(intptr_t)(ws+4272);
	i8 v5197 = *(i8*)(intptr_t)v5196;
	i8 v5198 = (0U+v5197)+(i8)(+11);
	i1 v5199 = *(i1*)(intptr_t)v5198;
	i8 v5200 = (i8)(intptr_t)(ws+4265);
	*(i1*)(intptr_t)v5200 = v5199;

	return;

c01_0393:;

c01_038f:;

	i8 v5201 = (i8)(intptr_t)(ws+4272);
	i8 v5202 = *(i8*)(intptr_t)v5201;
	i8 v5203 = (0U+v5202)+(i8)(+16);
	i8 v5204 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v5204 = v5203;

	goto c01_0389;

c01_038e:;

}

// CalculateBlockedRegisters workspace at ws+4160 length ws+17
void f377_CalculateBlockedRegisters(void) {

	i1 v5205 = (i1)+0;
	i8 v5206 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v5206 = v5205;

	i8 v5207 = (i8)(intptr_t)(ws+4160);
	i8 v5208 = *(i8*)(intptr_t)v5207;
	i8 v5209 = (i8)(intptr_t)(ws+4168);
	i8 v5210 = *(i8*)(intptr_t)v5209;
	if (v5208==v5210) goto c01_0397; else goto c01_0398;

c01_0397:;

	return;

c01_0398:;

c01_0394:;

	i8 v5211 = (i8)(intptr_t)(ws+4160);
	i8 v5212 = *(i8*)(intptr_t)v5211;
	i8 v5213 = *(i8*)(intptr_t)v5212;
	i8 v5214 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5214 = v5213;

c01_0399:;

	i8 v5215 = (i8)(intptr_t)(ws+4160);
	i8 v5216 = *(i8*)(intptr_t)v5215;
	i8 v5217 = (i8)(intptr_t)(ws+4168);
	i8 v5218 = *(i8*)(intptr_t)v5217;
	if (v5216==v5218) goto c01_039e; else goto c01_039d;

c01_039d:;

	i8 v5219 = (i8)(intptr_t)(ws+4176);
	i1 v5220 = *(i1*)(intptr_t)v5219;
	i8 v5221 = (i8)(intptr_t)(ws+4160);
	i8 v5222 = *(i8*)(intptr_t)v5221;
	i8 v5223 = (0U+v5222)+(i8)(+64);
	i1 v5224 = *(i1*)(intptr_t)v5223;
	i1 v5225 = (0U+v5220)|v5224;
	i8 v5226 = (i8)(intptr_t)(ws+4160);
	i8 v5227 = *(i8*)(intptr_t)v5226;
	i8 v5228 = (0U+v5227)+(i8)(+66);
	i1 v5229 = *(i1*)(intptr_t)v5228;
	i1 v5230 = (0U+v5225)|v5229;
	i8 v5231 = (i8)(intptr_t)(ws+4160);
	i8 v5232 = *(i8*)(intptr_t)v5231;
	i8 v5233 = (0U+v5232)+(i8)(+65);
	i1 v5234 = *(i1*)(intptr_t)v5233;
	i1 v5235 = (0U+v5230)|v5234;
	i8 v5236 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v5236 = v5235;

	i8 v5237 = (i8)(intptr_t)(ws+4160);
	i8 v5238 = *(i8*)(intptr_t)v5237;
	i8 v5239 = (i8)(intptr_t)(ws+4168);
	i8 v5240 = *(i8*)(intptr_t)v5239;
	if (v5238==v5240) goto c01_03a2; else goto c01_03a3;

c01_03a2:;

	goto c01_039e;

c01_03a3:;

c01_039f:;

	i8 v5241 = (i8)(intptr_t)(ws+4160);
	i8 v5242 = *(i8*)(intptr_t)v5241;
	i8 v5243 = *(i8*)(intptr_t)v5242;
	i8 v5244 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5244 = v5243;

	goto c01_0399;

c01_039e:;

}

// BlockRegisters workspace at ws+4160 length ws+17
void f379_BlockRegisters(void) {

	i8 v5272 = (i8)(intptr_t)(ws+4160);
	i8 v5273 = *(i8*)(intptr_t)v5272;
	i8 v5274 = (i8)(intptr_t)(ws+4168);
	i8 v5275 = *(i8*)(intptr_t)v5274;
	if (v5273==v5275) goto c01_03ac; else goto c01_03ad;

c01_03ac:;

	return;

c01_03ad:;

c01_03a9:;

	i8 v5276 = (i8)(intptr_t)(ws+4160);
	i8 v5277 = *(i8*)(intptr_t)v5276;
	i8 v5278 = *(i8*)(intptr_t)v5277;
	i8 v5279 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5279 = v5278;

c01_03ae:;

	i8 v5280 = (i8)(intptr_t)(ws+4160);
	i8 v5281 = *(i8*)(intptr_t)v5280;
	i8 v5282 = (i8)(intptr_t)(ws+4168);
	i8 v5283 = *(i8*)(intptr_t)v5282;
	if (v5281==v5283) goto c01_03b3; else goto c01_03b2;

c01_03b2:;

	i8 v5284 = (i8)(intptr_t)(ws+4160);
	i8 v5285 = *(i8*)(intptr_t)v5284;
	i8 v5286 = (0U+v5285)+(i8)(+64);
	i1 v5287 = *(i1*)(intptr_t)v5286;
	i8 v5288 = (i8)(intptr_t)(ws+4176);
	i1 v5289 = *(i1*)(intptr_t)v5288;
	i1 v5290 = (0U+v5287)|v5289;
	i8 v5291 = (i8)(intptr_t)(ws+4160);
	i8 v5292 = *(i8*)(intptr_t)v5291;
	i8 v5293 = (0U+v5292)+(i8)(+64);
	*(i1*)(intptr_t)v5293 = v5290;

	i8 v5294 = (i8)(intptr_t)(ws+4160);
	i8 v5295 = *(i8*)(intptr_t)v5294;
	i8 v5296 = (0U+v5295)+(i8)(+65);
	i1 v5297 = *(i1*)(intptr_t)v5296;
	i8 v5298 = (i8)(intptr_t)(ws+4176);
	i1 v5299 = *(i1*)(intptr_t)v5298;
	i1 v5300 = (0U+v5297)|v5299;
	i8 v5301 = (i8)(intptr_t)(ws+4160);
	i8 v5302 = *(i8*)(intptr_t)v5301;
	i8 v5303 = (0U+v5302)+(i8)(+65);
	*(i1*)(intptr_t)v5303 = v5300;

	i8 v5304 = (i8)(intptr_t)(ws+4160);
	i8 v5305 = *(i8*)(intptr_t)v5304;
	i8 v5306 = (0U+v5305)+(i8)(+66);
	i1 v5307 = *(i1*)(intptr_t)v5306;
	i8 v5308 = (i8)(intptr_t)(ws+4176);
	i1 v5309 = *(i1*)(intptr_t)v5308;
	i1 v5310 = (0U+v5307)|v5309;
	i8 v5311 = (i8)(intptr_t)(ws+4160);
	i8 v5312 = *(i8*)(intptr_t)v5311;
	i8 v5313 = (0U+v5312)+(i8)(+66);
	*(i1*)(intptr_t)v5313 = v5310;

	i8 v5314 = (i8)(intptr_t)(ws+4160);
	i8 v5315 = *(i8*)(intptr_t)v5314;
	i8 v5316 = (i8)(intptr_t)(ws+4168);
	i8 v5317 = *(i8*)(intptr_t)v5316;
	if (v5315==v5317) goto c01_03b7; else goto c01_03b8;

c01_03b7:;

	goto c01_03b3;

c01_03b8:;

c01_03b4:;

	i8 v5318 = (i8)(intptr_t)(ws+4160);
	i8 v5319 = *(i8*)(intptr_t)v5318;
	i8 v5320 = *(i8*)(intptr_t)v5319;
	i8 v5321 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5321 = v5320;

	goto c01_03ae;

c01_03b3:;

}
const i1 c01_s01db[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x73,0x70,0x69,0x6c,0x6c,0x73,0 };
	void f69_SimpleError(void);

// CreateSpill workspace at ws+4160 length ws+24
void f382_CreateSpill(void) {

	i8 v5391 = (i8)(intptr_t)(ws+4160);
	i8 v5392 = *(i8*)(intptr_t)v5391;
	i8 v5393 = (0U+v5392)+(i8)(+83);
	i1 v5394 = *(i1*)(intptr_t)v5393;
	i8 v5395 = (i8)(intptr_t)(ws+4170);
	*(i1*)(intptr_t)v5395 = v5394;

	i8 v5396 = (i8)(intptr_t)(ws+4170);
	i1 v5397 = *(i1*)(intptr_t)v5396;
	i1 v5398 = (i1)+5;
	if (v5397==v5398) goto c01_03cc; else goto c01_03cd;

c01_03cc:;

	i8 v5399 = (i8)(intptr_t)c01_s01db;
	*(i8*)(intptr_t)(ws+4288) = v5399;
	i8 v5400 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v5400)();

c01_03cd:;

c01_03c9:;

	i8 v5401 = (i8)(intptr_t)(ws+4160);
	i8 v5402 = *(i8*)(intptr_t)v5401;
	i8 v5403 = (0U+v5402)+(i8)(+67);
	i8 v5404 = (i8)(intptr_t)(ws+4170);
	i1 v5405 = *(i1*)(intptr_t)v5404;
	i8 v5406 = v5405;
	i1 v5407 = (i1)+1;
	i8 v5408 = ((i8)v5406)<<v5407;
	i8 v5409 = (0U+v5403)+v5408;
	i8 v5410 = (i8)(intptr_t)(ws+4176);
	*(i8*)(intptr_t)v5410 = v5409;

	i8 v5411 = (i8)(intptr_t)(ws+4168);
	i1 v5412 = *(i1*)(intptr_t)v5411;
	i8 v5413 = (i8)(intptr_t)(ws+4176);
	i8 v5414 = *(i8*)(intptr_t)v5413;
	*(i1*)(intptr_t)v5414 = v5412;

	i8 v5415 = (i8)(intptr_t)(ws+4169);
	i1 v5416 = *(i1*)(intptr_t)v5415;
	i8 v5417 = (i8)(intptr_t)(ws+4176);
	i8 v5418 = *(i8*)(intptr_t)v5417;
	i8 v5419 = (0U+v5418)+(i8)(+1);
	*(i1*)(intptr_t)v5419 = v5416;

	i8 v5420 = (i8)(intptr_t)(ws+4170);
	i1 v5421 = *(i1*)(intptr_t)v5420;
	i1 v5422 = (0U+v5421)+(i1)(+1);
	i8 v5423 = (i8)(intptr_t)(ws+4160);
	i8 v5424 = *(i8*)(intptr_t)v5423;
	i8 v5425 = (0U+v5424)+(i8)(+83);
	*(i1*)(intptr_t)v5425 = v5422;

}
const i1 c01_s01dc[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x72,0x65,0x6c,0x6f,0x61,0x64,0x73,0 };
	void f69_SimpleError(void);

// CreateReload workspace at ws+4160 length ws+24
void f383_CreateReload(void) {

	i8 v5426 = (i8)(intptr_t)(ws+4160);
	i8 v5427 = *(i8*)(intptr_t)v5426;
	i8 v5428 = (0U+v5427)+(i8)(+84);
	i1 v5429 = *(i1*)(intptr_t)v5428;
	i8 v5430 = (i8)(intptr_t)(ws+4170);
	*(i1*)(intptr_t)v5430 = v5429;

	i8 v5431 = (i8)(intptr_t)(ws+4170);
	i1 v5432 = *(i1*)(intptr_t)v5431;
	i1 v5433 = (i1)+5;
	if (v5432==v5433) goto c01_03d1; else goto c01_03d2;

c01_03d1:;

	i8 v5434 = (i8)(intptr_t)c01_s01dc;
	*(i8*)(intptr_t)(ws+4288) = v5434;
	i8 v5435 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v5435)();

c01_03d2:;

c01_03ce:;

	i8 v5436 = (i8)(intptr_t)(ws+4160);
	i8 v5437 = *(i8*)(intptr_t)v5436;
	i8 v5438 = (0U+v5437)+(i8)(+75);
	i8 v5439 = (i8)(intptr_t)(ws+4170);
	i1 v5440 = *(i1*)(intptr_t)v5439;
	i8 v5441 = v5440;
	i1 v5442 = (i1)+1;
	i8 v5443 = ((i8)v5441)<<v5442;
	i8 v5444 = (0U+v5438)+v5443;
	i8 v5445 = (i8)(intptr_t)(ws+4176);
	*(i8*)(intptr_t)v5445 = v5444;

	i8 v5446 = (i8)(intptr_t)(ws+4168);
	i1 v5447 = *(i1*)(intptr_t)v5446;
	i8 v5448 = (i8)(intptr_t)(ws+4176);
	i8 v5449 = *(i8*)(intptr_t)v5448;
	*(i1*)(intptr_t)v5449 = v5447;

	i8 v5450 = (i8)(intptr_t)(ws+4169);
	i1 v5451 = *(i1*)(intptr_t)v5450;
	i8 v5452 = (i8)(intptr_t)(ws+4176);
	i8 v5453 = *(i8*)(intptr_t)v5452;
	i8 v5454 = (0U+v5453)+(i8)(+1);
	*(i1*)(intptr_t)v5454 = v5451;

	i8 v5455 = (i8)(intptr_t)(ws+4170);
	i1 v5456 = *(i1*)(intptr_t)v5455;
	i1 v5457 = (0U+v5456)+(i1)(+1);
	i8 v5458 = (i8)(intptr_t)(ws+4160);
	i8 v5459 = *(i8*)(intptr_t)v5458;
	i8 v5460 = (0U+v5459)+(i8)(+84);
	*(i1*)(intptr_t)v5460 = v5457;

}
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);

// ShuffleRegisters workspace at ws+4128 length ws+25
void f384_ShuffleRegisters(void) {

	i1 v5461 = (i1)+0;
	i8 v5462 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5462 = v5461;

	i1 v5463 = (i1)+0;
	i8 v5464 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5464 = v5463;

	i8 v5465 = (i8)(intptr_t)(ws+4128);
	i8 v5466 = *(i8*)(intptr_t)v5465;
	i8 v5467 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5467 = v5466;

	i1 v5468 = (i1)+4;
	i8 v5469 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5469 = v5468;

c01_03d3:;

	i8 v5470 = (i8)(intptr_t)(ws+4152);
	i1 v5471 = *(i1*)(intptr_t)v5470;
	i1 v5472 = (i1)+0;
	if (v5471==v5472) goto c01_03d8; else goto c01_03d7;

c01_03d7:;

	i8 v5473 = (i8)(intptr_t)(ws+4136);
	i1 v5474 = *(i1*)(intptr_t)v5473;
	i8 v5475 = (i8)(intptr_t)(ws+4144);
	i8 v5476 = *(i8*)(intptr_t)v5475;
	i8 v5477 = (0U+v5476)+(i8)(+1);
	i1 v5478 = *(i1*)(intptr_t)v5477;
	i1 v5479 = (0U+v5474)|v5478;
	i8 v5480 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5480 = v5479;

	i8 v5481 = (i8)(intptr_t)(ws+4137);
	i1 v5482 = *(i1*)(intptr_t)v5481;
	i8 v5483 = (i8)(intptr_t)(ws+4144);
	i8 v5484 = *(i8*)(intptr_t)v5483;
	i1 v5485 = *(i1*)(intptr_t)v5484;
	i1 v5486 = (0U+v5482)|v5485;
	i8 v5487 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5487 = v5486;

	i8 v5488 = (i8)(intptr_t)(ws+4152);
	i1 v5489 = *(i1*)(intptr_t)v5488;
	i1 v5490 = (0U+v5489)+(i1)(-1);
	i8 v5491 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5491 = v5490;

	i8 v5492 = (i8)(intptr_t)(ws+4144);
	i8 v5493 = *(i8*)(intptr_t)v5492;
	i8 v5494 = (0U+v5493)+(i8)(+2);
	i8 v5495 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5495 = v5494;

	goto c01_03d3;

c01_03d8:;

c01_03d9:;

	i8 v5496 = (i8)(intptr_t)(ws+4128);
	i8 v5497 = *(i8*)(intptr_t)v5496;
	i8 v5498 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5498 = v5497;

	i1 v5499 = (i1)+4;
	i8 v5500 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5500 = v5499;

c01_03db:;

	i8 v5501 = (i8)(intptr_t)(ws+4152);
	i1 v5502 = *(i1*)(intptr_t)v5501;
	i1 v5503 = (i1)+0;
	if (v5502==v5503) goto c01_03e0; else goto c01_03df;

c01_03df:;

	i8 v5504 = (i8)(intptr_t)(ws+4144);
	i8 v5505 = *(i8*)(intptr_t)v5504;
	i1 v5506 = *(i1*)(intptr_t)v5505;
	i1 v5507 = (i1)+0;
	if (v5506==v5507) goto c01_03e7; else goto c01_03e8;

c01_03e8:;

	i8 v5508 = (i8)(intptr_t)(ws+4144);
	i8 v5509 = *(i8*)(intptr_t)v5508;
	i8 v5510 = (0U+v5509)+(i8)(+1);
	i1 v5511 = *(i1*)(intptr_t)v5510;
	i1 v5512 = (i1)+0;
	if (v5511==v5512) goto c01_03e6; else goto c01_03e7;

c01_03e6:;

	goto c01_03e0;

c01_03e7:;

c01_03e1:;

	i8 v5513 = (i8)(intptr_t)(ws+4144);
	i8 v5514 = *(i8*)(intptr_t)v5513;
	i8 v5515 = (0U+v5514)+(i8)(+2);
	i8 v5516 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5516 = v5515;

	i8 v5517 = (i8)(intptr_t)(ws+4152);
	i1 v5518 = *(i1*)(intptr_t)v5517;
	i1 v5519 = (0U+v5518)+(i1)(-1);
	i8 v5520 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5520 = v5519;

	goto c01_03db;

c01_03e0:;

	i8 v5521 = (i8)(intptr_t)(ws+4152);
	i1 v5522 = *(i1*)(intptr_t)v5521;
	i1 v5523 = (i1)+0;
	if (v5522==v5523) goto c01_03ed; else goto c01_03ec;

c01_03ec:;

	i8 v5524 = (i8)(intptr_t)(ws+4144);
	i8 v5525 = *(i8*)(intptr_t)v5524;
	i1 v5526 = *(i1*)(intptr_t)v5525;
	*(i1*)(intptr_t)(ws+4160) = v5526;
	i1 v5527 = (i1)+0;
	*(i1*)(intptr_t)(ws+4161) = v5527;
	i8 v5528 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5528)();

	i8 v5529 = (i8)(intptr_t)(ws+4137);
	i1 v5530 = *(i1*)(intptr_t)v5529;
	i8 v5531 = (i8)(intptr_t)(ws+4144);
	i8 v5532 = *(i8*)(intptr_t)v5531;
	i1 v5533 = *(i1*)(intptr_t)v5532;
	i1 v5534 = ~v5533;
	i1 v5535 = (0U+v5530)&v5534;
	i8 v5536 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5536 = v5535;

	i1 v5537 = (i1)+0;
	i8 v5538 = (i8)(intptr_t)(ws+4144);
	i8 v5539 = *(i8*)(intptr_t)v5538;
	*(i1*)(intptr_t)v5539 = v5537;

	goto c01_03d9;

c01_03ed:;

c01_03e9:;

	i8 v5540 = (i8)(intptr_t)(ws+4128);
	i8 v5541 = *(i8*)(intptr_t)v5540;
	i8 v5542 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5542 = v5541;

	i1 v5543 = (i1)+4;
	i8 v5544 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5544 = v5543;

c01_03ee:;

	i8 v5545 = (i8)(intptr_t)(ws+4152);
	i1 v5546 = *(i1*)(intptr_t)v5545;
	i1 v5547 = (i1)+0;
	if (v5546==v5547) goto c01_03f3; else goto c01_03f2;

c01_03f2:;

	i8 v5548 = (i8)(intptr_t)(ws+4144);
	i8 v5549 = *(i8*)(intptr_t)v5548;
	i1 v5550 = *(i1*)(intptr_t)v5549;
	i1 v5551 = (i1)+0;
	if (v5550==v5551) goto c01_03fc; else goto c01_03fe;

c01_03fe:;

	i8 v5552 = (i8)(intptr_t)(ws+4144);
	i8 v5553 = *(i8*)(intptr_t)v5552;
	i8 v5554 = (0U+v5553)+(i8)(+1);
	i1 v5555 = *(i1*)(intptr_t)v5554;
	i1 v5556 = (i1)+0;
	if (v5555==v5556) goto c01_03fc; else goto c01_03fd;

c01_03fd:;

	i8 v5557 = (i8)(intptr_t)(ws+4144);
	i8 v5558 = *(i8*)(intptr_t)v5557;
	i8 v5559 = (0U+v5558)+(i8)(+1);
	i1 v5560 = *(i1*)(intptr_t)v5559;
	i8 v5561 = (i8)(intptr_t)(ws+4137);
	i1 v5562 = *(i1*)(intptr_t)v5561;
	i1 v5563 = (0U+v5560)&v5562;
	i1 v5564 = (i1)+0;
	if (v5563==v5564) goto c01_03fb; else goto c01_03fc;

c01_03fb:;

	goto c01_03f3;

c01_03fc:;

c01_03f4:;

	i8 v5565 = (i8)(intptr_t)(ws+4144);
	i8 v5566 = *(i8*)(intptr_t)v5565;
	i8 v5567 = (0U+v5566)+(i8)(+2);
	i8 v5568 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5568 = v5567;

	i8 v5569 = (i8)(intptr_t)(ws+4152);
	i1 v5570 = *(i1*)(intptr_t)v5569;
	i1 v5571 = (0U+v5570)+(i1)(-1);
	i8 v5572 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5572 = v5571;

	goto c01_03ee;

c01_03f3:;

	i8 v5573 = (i8)(intptr_t)(ws+4152);
	i1 v5574 = *(i1*)(intptr_t)v5573;
	i1 v5575 = (i1)+0;
	if (v5574==v5575) goto c01_0403; else goto c01_0402;

c01_0402:;

	i8 v5576 = (i8)(intptr_t)(ws+4144);
	i8 v5577 = *(i8*)(intptr_t)v5576;
	i1 v5578 = *(i1*)(intptr_t)v5577;
	*(i1*)(intptr_t)(ws+4160) = v5578;
	i8 v5579 = (i8)(intptr_t)(ws+4144);
	i8 v5580 = *(i8*)(intptr_t)v5579;
	i8 v5581 = (0U+v5580)+(i8)(+1);
	i1 v5582 = *(i1*)(intptr_t)v5581;
	*(i1*)(intptr_t)(ws+4161) = v5582;
	i8 v5583 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5583)();

	i8 v5584 = (i8)(intptr_t)(ws+4137);
	i1 v5585 = *(i1*)(intptr_t)v5584;
	i8 v5586 = (i8)(intptr_t)(ws+4144);
	i8 v5587 = *(i8*)(intptr_t)v5586;
	i1 v5588 = *(i1*)(intptr_t)v5587;
	i1 v5589 = ~v5588;
	i1 v5590 = (0U+v5585)&v5589;
	i8 v5591 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5591 = v5590;

	i8 v5592 = (i8)(intptr_t)(ws+4136);
	i1 v5593 = *(i1*)(intptr_t)v5592;
	i8 v5594 = (i8)(intptr_t)(ws+4144);
	i8 v5595 = *(i8*)(intptr_t)v5594;
	i8 v5596 = (0U+v5595)+(i8)(+1);
	i1 v5597 = *(i1*)(intptr_t)v5596;
	i1 v5598 = ~v5597;
	i1 v5599 = (0U+v5593)&v5598;
	i8 v5600 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5600 = v5599;

	i1 v5601 = (i1)+0;
	i8 v5602 = (i8)(intptr_t)(ws+4144);
	i8 v5603 = *(i8*)(intptr_t)v5602;
	*(i1*)(intptr_t)v5603 = v5601;

	i1 v5604 = (i1)+0;
	i8 v5605 = (i8)(intptr_t)(ws+4144);
	i8 v5606 = *(i8*)(intptr_t)v5605;
	i8 v5607 = (0U+v5606)+(i8)(+1);
	*(i1*)(intptr_t)v5607 = v5604;

	goto c01_03d9;

c01_0403:;

c01_03ff:;

	i8 v5608 = (i8)(intptr_t)(ws+4128);
	i8 v5609 = *(i8*)(intptr_t)v5608;
	i8 v5610 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5610 = v5609;

	i1 v5611 = (i1)+4;
	i8 v5612 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5612 = v5611;

c01_0404:;

	i8 v5613 = (i8)(intptr_t)(ws+4152);
	i1 v5614 = *(i1*)(intptr_t)v5613;
	i1 v5615 = (i1)+0;
	if (v5614==v5615) goto c01_0409; else goto c01_0408;

c01_0408:;

	i8 v5616 = (i8)(intptr_t)(ws+4144);
	i8 v5617 = *(i8*)(intptr_t)v5616;
	i1 v5618 = *(i1*)(intptr_t)v5617;
	i1 v5619 = (i1)+0;
	if (v5618==v5619) goto c01_0411; else goto c01_0410;

c01_0411:;

	i8 v5620 = (i8)(intptr_t)(ws+4144);
	i8 v5621 = *(i8*)(intptr_t)v5620;
	i8 v5622 = (0U+v5621)+(i8)(+1);
	i1 v5623 = *(i1*)(intptr_t)v5622;
	i1 v5624 = (i1)+0;
	if (v5623==v5624) goto c01_0410; else goto c01_040f;

c01_040f:;

	goto c01_0409;

c01_0410:;

c01_040a:;

	i8 v5625 = (i8)(intptr_t)(ws+4144);
	i8 v5626 = *(i8*)(intptr_t)v5625;
	i8 v5627 = (0U+v5626)+(i8)(+2);
	i8 v5628 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5628 = v5627;

	i8 v5629 = (i8)(intptr_t)(ws+4152);
	i1 v5630 = *(i1*)(intptr_t)v5629;
	i1 v5631 = (0U+v5630)+(i1)(-1);
	i8 v5632 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5632 = v5631;

	goto c01_0404;

c01_0409:;

	i8 v5633 = (i8)(intptr_t)(ws+4152);
	i1 v5634 = *(i1*)(intptr_t)v5633;
	i1 v5635 = (i1)+0;
	if (v5634==v5635) goto c01_0416; else goto c01_0415;

c01_0415:;

	i1 v5636 = (i1)+0;
	*(i1*)(intptr_t)(ws+4160) = v5636;
	i8 v5637 = (i8)(intptr_t)(ws+4144);
	i8 v5638 = *(i8*)(intptr_t)v5637;
	i8 v5639 = (0U+v5638)+(i8)(+1);
	i1 v5640 = *(i1*)(intptr_t)v5639;
	*(i1*)(intptr_t)(ws+4161) = v5640;
	i8 v5641 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5641)();

	i8 v5642 = (i8)(intptr_t)(ws+4136);
	i1 v5643 = *(i1*)(intptr_t)v5642;
	i8 v5644 = (i8)(intptr_t)(ws+4144);
	i8 v5645 = *(i8*)(intptr_t)v5644;
	i8 v5646 = (0U+v5645)+(i8)(+1);
	i1 v5647 = *(i1*)(intptr_t)v5646;
	i1 v5648 = ~v5647;
	i1 v5649 = (0U+v5643)&v5648;
	i8 v5650 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5650 = v5649;

	i1 v5651 = (i1)+0;
	i8 v5652 = (i8)(intptr_t)(ws+4144);
	i8 v5653 = *(i8*)(intptr_t)v5652;
	i8 v5654 = (0U+v5653)+(i8)(+1);
	*(i1*)(intptr_t)v5654 = v5651;

	goto c01_03d9;

c01_0416:;

c01_0412:;

	i8 v5655 = (i8)(intptr_t)(ws+4128);
	i8 v5656 = *(i8*)(intptr_t)v5655;
	i8 v5657 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5657 = v5656;

	i1 v5658 = (i1)+4;
	i8 v5659 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5659 = v5658;

c01_0417:;

	i8 v5660 = (i8)(intptr_t)(ws+4152);
	i1 v5661 = *(i1*)(intptr_t)v5660;
	i1 v5662 = (i1)+0;
	if (v5661==v5662) goto c01_041c; else goto c01_041b;

c01_041b:;

	i8 v5663 = (i8)(intptr_t)(ws+4144);
	i8 v5664 = *(i8*)(intptr_t)v5663;
	i1 v5665 = *(i1*)(intptr_t)v5664;
	i1 v5666 = (i1)+0;
	if (v5665==v5666) goto c01_0423; else goto c01_0424;

c01_0424:;

	i8 v5667 = (i8)(intptr_t)(ws+4144);
	i8 v5668 = *(i8*)(intptr_t)v5667;
	i8 v5669 = (0U+v5668)+(i8)(+1);
	i1 v5670 = *(i1*)(intptr_t)v5669;
	i1 v5671 = (i1)+0;
	if (v5670==v5671) goto c01_0423; else goto c01_0422;

c01_0422:;

	goto c01_041c;

c01_0423:;

c01_041d:;

	i8 v5672 = (i8)(intptr_t)(ws+4144);
	i8 v5673 = *(i8*)(intptr_t)v5672;
	i8 v5674 = (0U+v5673)+(i8)(+2);
	i8 v5675 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5675 = v5674;

	i8 v5676 = (i8)(intptr_t)(ws+4152);
	i1 v5677 = *(i1*)(intptr_t)v5676;
	i1 v5678 = (0U+v5677)+(i1)(-1);
	i8 v5679 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5679 = v5678;

	goto c01_0417;

c01_041c:;

	i8 v5680 = (i8)(intptr_t)(ws+4152);
	i1 v5681 = *(i1*)(intptr_t)v5680;
	i1 v5682 = (i1)+0;
	if (v5681==v5682) goto c01_0429; else goto c01_0428;

c01_0428:;

	i8 v5683 = (i8)(intptr_t)(ws+4144);
	i8 v5684 = *(i8*)(intptr_t)v5683;
	i1 v5685 = *(i1*)(intptr_t)v5684;
	*(i1*)(intptr_t)(ws+4160) = v5685;
	i1 v5686 = (i1)+0;
	*(i1*)(intptr_t)(ws+4161) = v5686;
	i8 v5687 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5687)();

	i8 v5688 = (i8)(intptr_t)(ws+4137);
	i1 v5689 = *(i1*)(intptr_t)v5688;
	i8 v5690 = (i8)(intptr_t)(ws+4144);
	i8 v5691 = *(i8*)(intptr_t)v5690;
	i1 v5692 = *(i1*)(intptr_t)v5691;
	i1 v5693 = ~v5692;
	i1 v5694 = (0U+v5689)&v5693;
	i8 v5695 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5695 = v5694;

	i1 v5696 = (i1)+0;
	i8 v5697 = (i8)(intptr_t)(ws+4144);
	i8 v5698 = *(i8*)(intptr_t)v5697;
	*(i1*)(intptr_t)v5698 = v5696;

	goto c01_03d9;

c01_0429:;

c01_0425:;

	goto c01_03da;

c01_03da:;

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

	i8 v5699 = (i8)(intptr_t)(ws+192);
	i8 v5700 = *(i8*)(intptr_t)v5699;
	i8 v5701 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v5701 = v5700;

	i8 v5702 = (i8)(intptr_t)(ws+4184);
	i8 v5703 = *(i8*)(intptr_t)v5702;
	*(i8*)(intptr_t)(ws+4240) = v5703;
	i8 v5704 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v5704)();

c01_042a:;

	i8 v5705 = (i8)(intptr_t)(ws+192);
	i8 v5706 = *(i8*)(intptr_t)v5705;
	i8 v5707 = (i8)(intptr_t)(ws+4192);
	i8 v5708 = *(i8*)(intptr_t)v5707;
	if (v5706==v5708) goto c01_042f; else goto c01_042e;

c01_042e:;

	i8 v5709 = (i8)(intptr_t)(f64_NextNode);

	((void(*)(void))(intptr_t)v5709)();

	i8 v5710 = *(i8*)(intptr_t)(ws+4224);
	i8 v5711 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v5711 = v5710;

	i8 v5712 = (i8)(intptr_t)(ws+4200);
	i8 v5713 = *(i8*)(intptr_t)v5712;
	i8 v5714 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v5714 = v5713;

	i8 v5715 = (i8)(intptr_t)(ws+4208);
	i8 v5716 = *(i8*)(intptr_t)v5715;
	i8 v5717 = (i8)+0;
	if (v5716==v5717) goto c01_0433; else goto c01_0434;

c01_0433:;

	goto c01_042f;

c01_0434:;

c01_0430:;

	i8 v5718 = (i8)(intptr_t)(ws+4208);
	i8 v5719 = *(i8*)(intptr_t)v5718;
	i4 v5720 = v5719;
	*(i4*)(intptr_t)(ws+4296) = v5720;
	i8 v5721 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5721)();

	i1 v5722 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5722;
	i8 v5723 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5723)();

	i8 v5724 = (i8)(intptr_t)(ws+4208);
	i8 v5725 = *(i8*)(intptr_t)v5724;
	i8 v5726 = (0U+v5725)+(i8)(+256);
	i1 v5727 = *(i1*)(intptr_t)v5726;
	*(i1*)(intptr_t)(ws+4240) = v5727;
	i8 v5728 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v5728)();

	i1 v5729 = (i1)+61;
	*(i1*)(intptr_t)(ws+4312) = v5729;
	i8 v5730 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5730)();

	i8 v5731 = (i8)(intptr_t)(ws+4208);
	i8 v5732 = *(i8*)(intptr_t)v5731;
	i8 v5733 = (0U+v5732)+(i8)(+256);
	i1 v5734 = *(i1*)(intptr_t)v5733;
	*(i1*)(intptr_t)(ws+4224) = v5734;
	i8 v5735 = (i8)(intptr_t)(f79_MidcodeName);

	((void(*)(void))(intptr_t)v5735)();

	i8 v5736 = *(i8*)(intptr_t)(ws+4232);
	i8 v5737 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v5737 = v5736;

	i8 v5738 = (i8)(intptr_t)(ws+4216);
	i8 v5739 = *(i8*)(intptr_t)v5738;
	*(i8*)(intptr_t)(ws+4296) = v5739;
	i8 v5740 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5740)();

	i1 v5741 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5741;
	i8 v5742 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5742)();

	i8 v5743 = (i8)(intptr_t)(ws+4208);
	i8 v5744 = *(i8*)(intptr_t)v5743;
	i8 v5745 = (0U+v5744)+(i8)(+56);
	i1 v5746 = *(i1*)(intptr_t)v5745;
	i4 v5747 = v5746;
	*(i4*)(intptr_t)(ws+4296) = v5747;
	i8 v5748 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5748)();

	i1 v5749 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5749;
	i8 v5750 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5750)();

	i8 v5751 = (i8)(intptr_t)(ws+4208);
	i8 v5752 = *(i8*)(intptr_t)v5751;
	i8 v5753 = (0U+v5752)+(i8)(+57);
	i1 v5754 = *(i1*)(intptr_t)v5753;
	i4 v5755 = v5754;
	*(i4*)(intptr_t)(ws+4296) = v5755;
	i8 v5756 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5756)();

	i1 v5757 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5757;
	i8 v5758 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5758)();

	i8 v5759 = (i8)(intptr_t)(ws+4208);
	i8 v5760 = *(i8*)(intptr_t)v5759;
	i8 v5761 = (0U+v5760)+(i8)(+24);
	i8 v5762 = *(i8*)(intptr_t)v5761;
	i4 v5763 = v5762;
	*(i4*)(intptr_t)(ws+4296) = v5763;
	i8 v5764 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5764)();

	i1 v5765 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5765;
	i8 v5766 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5766)();

	i8 v5767 = (i8)(intptr_t)(ws+4208);
	i8 v5768 = *(i8*)(intptr_t)v5767;
	i8 v5769 = (0U+v5768)+(i8)(+32);
	i8 v5770 = *(i8*)(intptr_t)v5769;
	i4 v5771 = v5770;
	*(i4*)(intptr_t)(ws+4296) = v5771;
	i8 v5772 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5772)();

	i8 v5773 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v5773)();

	goto c01_042a;

c01_042f:;

}
	void f376_IsStackedRegister(void);
	void f376_IsStackedRegister(void);
	void f31_MemCopy(void);

// IsSimpleValue workspace at ws+4224 length ws+33
void f389_IsSimpleValue(void) {

	i1 v5895 = (i1)+0;
	i8 v5896 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5896 = v5895;

	i8 v5897 = (i8)(intptr_t)(ws+4224);
	i8 v5898 = *(i8*)(intptr_t)v5897;
	i8 v5899 = (0U+v5898)+(i8)(+48);
	i1 v5900 = *(i1*)(intptr_t)v5899;
	*(i1*)(intptr_t)(ws+4264) = v5900;
	i8 v5901 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v5901)();

	i1 v5902 = *(i1*)(intptr_t)(ws+4265);
	i8 v5903 = (i8)(intptr_t)(ws+4241);
	*(i1*)(intptr_t)v5903 = v5902;

	i8 v5904 = (i8)(intptr_t)(ws+4241);
	i1 v5905 = *(i1*)(intptr_t)v5904;
	i1 v5906 = (i1)+0;
	if (v5905==v5906) goto c01_0460; else goto c01_0461;

c01_0460:;

	i8 v5907 = (i8)(intptr_t)(ws+4224);
	i8 v5908 = *(i8*)(intptr_t)v5907;
	i8 v5909 = (0U+v5908)+(i8)(+16);
	i8 v5910 = *(i8*)(intptr_t)v5909;
	i8 v5911 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v5911 = v5910;

	i8 v5912 = (i8)(intptr_t)(ws+4248);
	i8 v5913 = *(i8*)(intptr_t)v5912;
	i8 v5914 = (0U+v5913)+(i8)(+256);
	i1 v5915 = *(i1*)(intptr_t)v5914;
	i1 v5916 = (i1)+24;
	if (v5915==v5916) goto c01_0465; else goto c01_0466;

c01_0465:;

	i8 v5917 = (i8)(intptr_t)(ws+4248);
	i8 v5918 = *(i8*)(intptr_t)v5917;
	i8 v5919 = (0U+v5918)+(i8)(+24);
	i8 v5920 = *(i8*)(intptr_t)v5919;
	i8 v5921 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v5921 = v5920;

c01_0466:;

c01_0462:;

	i8 v5922 = (i8)(intptr_t)(ws+4248);
	i8 v5923 = *(i8*)(intptr_t)v5922;
	i8 v5924 = (0U+v5923)+(i8)(+57);
	i1 v5925 = *(i1*)(intptr_t)v5924;
	*(i1*)(intptr_t)(ws+4264) = v5925;
	i8 v5926 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v5926)();

	i1 v5927 = *(i1*)(intptr_t)(ws+4265);
	i8 v5928 = (i8)(intptr_t)(ws+4256);
	*(i1*)(intptr_t)v5928 = v5927;

	i8 v5929 = (i8)(intptr_t)(ws+4248);
	i8 v5930 = *(i8*)(intptr_t)v5929;
	i8 v5931 = (0U+v5930)+(i8)(+24);
	i8 v5932 = *(i8*)(intptr_t)v5931;
	i8 v5933 = (i8)+0;
	if (v5932==v5933) goto c01_046d; else goto c01_046e;

c01_046e:;

	i8 v5934 = (i8)(intptr_t)(ws+4256);
	i1 v5935 = *(i1*)(intptr_t)v5934;
	i1 v5936 = (i1)+0;
	if (v5935==v5936) goto c01_046c; else goto c01_046d;

c01_046c:;

	return;

c01_046d:;

c01_0467:;

	i8 v5937 = (i8)(intptr_t)(ws+4248);
	i8 v5938 = *(i8*)(intptr_t)v5937;
	i8 v5939 = (0U+v5938)+(i8)(+256);
	i1 v5940 = *(i1*)(intptr_t)v5939;
	i1 v5941 = (i1)+42;
	if (v5940==v5941) goto c01_0472; else goto c01_0473;

c01_0472:;

	i8 v5942 = (i8)(intptr_t)(ws+4248);
	i8 v5943 = *(i8*)(intptr_t)v5942;
	*(i8*)(intptr_t)(ws+4272) = v5943;
	i8 v5944 = (i8)+18;
	*(i8*)(intptr_t)(ws+4280) = v5944;
	i8 v5945 = (i8)(intptr_t)(ws+4232);
	i8 v5946 = *(i8*)(intptr_t)v5945;
	*(i8*)(intptr_t)(ws+4288) = v5946;
	i8 v5947 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v5947)();

	i1 v5948 = (i1)+42;
	i8 v5949 = (i8)(intptr_t)(ws+4232);
	i8 v5950 = *(i8*)(intptr_t)v5949;
	i8 v5951 = (0U+v5950)+(i8)(+19);
	*(i1*)(intptr_t)v5951 = v5948;

	i1 v5952 = (i1)+1;
	i8 v5953 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5953 = v5952;

	goto c01_046f;

c01_0473:;

	i8 v5954 = (i8)(intptr_t)(ws+4248);
	i8 v5955 = *(i8*)(intptr_t)v5954;
	i8 v5956 = (0U+v5955)+(i8)(+256);
	i1 v5957 = *(i1*)(intptr_t)v5956;
	i1 v5958 = (i1)+40;
	if (v5957==v5958) goto c01_0476; else goto c01_0477;

c01_0476:;

	i8 v5959 = (i8)(intptr_t)(ws+4248);
	i8 v5960 = *(i8*)(intptr_t)v5959;
	i4 v5961 = *(i4*)(intptr_t)v5960;
	i8 v5962 = (i8)(intptr_t)(ws+4232);
	i8 v5963 = *(i8*)(intptr_t)v5962;
	*(i4*)(intptr_t)v5963 = v5961;

	i1 v5964 = (i1)+40;
	i8 v5965 = (i8)(intptr_t)(ws+4232);
	i8 v5966 = *(i8*)(intptr_t)v5965;
	i8 v5967 = (0U+v5966)+(i8)(+19);
	*(i1*)(intptr_t)v5967 = v5964;

	i1 v5968 = (i1)+1;
	i8 v5969 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5969 = v5968;

c01_0477:;

c01_046f:;

c01_0461:;

c01_045d:;

}

// check_deref workspace at ws+4248 length ws+0
void f391_check_deref(void) {

	i8 v5980 = (i8)(intptr_t)(ws+4224);
	i8 v5981 = *(i8*)(intptr_t)v5980;
	i8 v5982 = *(i8*)(intptr_t)v5981;
	i8 v5983 = (i8)(intptr_t)(ws+4232);
	i8 v5984 = *(i8*)(intptr_t)v5983;
	i8 v5985 = *(i8*)(intptr_t)v5984;
	if (v5982==v5985) goto c01_0487; else goto c01_0485;

c01_0487:;

	i8 v5986 = (i8)(intptr_t)(ws+4224);
	i8 v5987 = *(i8*)(intptr_t)v5986;
	i8 v5988 = (0U+v5987)+(i8)(+12);
	i2 v5989 = *(i2*)(intptr_t)v5988;
	i8 v5990 = (i8)(intptr_t)(ws+4224);
	i8 v5991 = *(i8*)(intptr_t)v5990;
	i8 v5992 = (0U+v5991)+(i8)(+16);
	i2 v5993 = *(i2*)(intptr_t)v5992;
	i2 v5994 = (0U+v5989)+v5993;
	i8 v5995 = (i8)(intptr_t)(ws+4232);
	i8 v5996 = *(i8*)(intptr_t)v5995;
	i8 v5997 = (0U+v5996)+(i8)(+12);
	i2 v5998 = *(i2*)(intptr_t)v5997;
	i8 v5999 = (i8)(intptr_t)(ws+4232);
	i8 v6000 = *(i8*)(intptr_t)v5999;
	i8 v6001 = (0U+v6000)+(i8)(+16);
	i2 v6002 = *(i2*)(intptr_t)v6001;
	i2 v6003 = (0U+v5998)+v6002;
	if (v5994==v6003) goto c01_0486; else goto c01_0485;

c01_0486:;

	i8 v6004 = (i8)(intptr_t)(ws+4224);
	i8 v6005 = *(i8*)(intptr_t)v6004;
	i8 v6006 = (0U+v6005)+(i8)(+10);
	i1 v6007 = *(i1*)(intptr_t)v6006;
	i8 v6008 = (i8)(intptr_t)(ws+4232);
	i8 v6009 = *(i8*)(intptr_t)v6008;
	i8 v6010 = (0U+v6009)+(i8)(+10);
	i1 v6011 = *(i1*)(intptr_t)v6010;
	if (v6007==v6011) goto c01_0484; else goto c01_0485;

c01_0484:;

	i1 v6012 = (i1)+1;
	i8 v6013 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v6013 = v6012;

c01_0485:;

c01_047d:;

}
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);

// SimpleValuesMatch workspace at ws+4224 length ws+17
void f390_SimpleValuesMatch(void) {

	i1 v5970 = (i1)+0;
	i8 v5971 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5971 = v5970;

	i8 v5972 = (i8)(intptr_t)(ws+4224);
	i8 v5973 = *(i8*)(intptr_t)v5972;
	i8 v5974 = (0U+v5973)+(i8)(+19);
	i1 v5975 = *(i1*)(intptr_t)v5974;
	i8 v5976 = (i8)(intptr_t)(ws+4232);
	i8 v5977 = *(i8*)(intptr_t)v5976;
	i8 v5978 = (0U+v5977)+(i8)(+19);
	i1 v5979 = *(i1*)(intptr_t)v5978;
	if (v5975==v5979) goto c01_047c; else goto c01_047b;

c01_047b:;

	return;

c01_047c:;

c01_0478:;


	i8 v6014 = (i8)(intptr_t)(ws+4224);
	i8 v6015 = *(i8*)(intptr_t)v6014;
	i8 v6016 = (0U+v6015)+(i8)(+19);
	i1 v6017 = *(i1*)(intptr_t)v6016;

	if (v6017 != (i1)(+45)) goto c01_0489;

	i8 v6018 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6018)();

	goto c01_0488;

c01_0489:;

	if (v6017 != (i1)(+46)) goto c01_048a;

	i8 v6019 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6019)();

	goto c01_0488;

c01_048a:;

	if (v6017 != (i1)(+47)) goto c01_048b;

	i8 v6020 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6020)();

	goto c01_0488;

c01_048b:;

	if (v6017 != (i1)(+48)) goto c01_048c;

	i8 v6021 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6021)();

	goto c01_0488;

c01_048c:;

	if (v6017 != (i1)(+42)) goto c01_048d;

	i8 v6022 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6022)();

	goto c01_0488;

c01_048d:;

	if (v6017 != (i1)(+40)) goto c01_048e;

	i8 v6023 = (i8)(intptr_t)(ws+4224);
	i8 v6024 = *(i8*)(intptr_t)v6023;
	i4 v6025 = *(i4*)(intptr_t)v6024;
	i8 v6026 = (i8)(intptr_t)(ws+4232);
	i8 v6027 = *(i8*)(intptr_t)v6026;
	i4 v6028 = *(i4*)(intptr_t)v6027;
	if (v6025==v6028) goto c01_0492; else goto c01_0493;

c01_0492:;

	i1 v6029 = (i1)+1;
	i8 v6030 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v6030 = v6029;

c01_0493:;

c01_048f:;

c01_048e:;

c01_0488:;


}
	void f62_PushNode(void);
	void f152_AllocNewInstruction(void);
	void f63_PopNode(void);
	void f22_MemZero(void);
	void f22_MemZero(void);
	void f375_PopulateMatchBuffer(void);

// RewindRulePointers workspace at ws+4184 length ws+0
void f394_RewindRulePointers(void) {

	i8 v6078 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)(ws+4184) = v6078;
	i8 v6079 = (i8)+4;
	*(i8*)(intptr_t)(ws+4192) = v6079;
	i8 v6080 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v6080)();

	i8 v6081 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)(ws+4184) = v6081;
	i8 v6082 = (i8)+32;
	*(i8*)(intptr_t)(ws+4192) = v6082;
	i8 v6083 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v6083)();

	i8 v6084 = (i8)(intptr_t)(ws+4096);
	i8 v6085 = *(i8*)(intptr_t)v6084;
	i8 v6086 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v6086 = v6085;

	i8 v6087 = (i8)(intptr_t)(ws+4080);
	i8 v6088 = *(i8*)(intptr_t)v6087;
	*(i8*)(intptr_t)(ws+4184) = v6088;
	i8 v6089 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)(ws+4192) = v6089;
	i8 v6090 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)(ws+4200) = v6090;
	i8 v6091 = (i8)(intptr_t)(f375_PopulateMatchBuffer);

	((void(*)(void))(intptr_t)v6091)();

	i1 v6092 = (i1)+255;
	i8 v6093 = (i8)(intptr_t)(ws+4104);
	*(i1*)(intptr_t)v6093 = v6092;

	i8 v6094 = (i8)(intptr_t)((i1*)f2___main_s0377);
	i8 v6095 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v6095 = v6094;

	i8 v6096 = (i8)(intptr_t)((i1*)f2___main_s0378);
	i8 v6097 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v6097 = v6096;

	i8 v6098 = (i8)(intptr_t)((i1*)f2___main_s0379-7);
	i8 v6099 = (i8)(intptr_t)(ws+4112);
	*(i8*)(intptr_t)v6099 = v6098;

}
	void f194_MatchPredicate(void);

// TestRule workspace at ws+4184 length ws+28
void f395_TestRule(void) {

	i1 v6100 = (i1)+0;
	i8 v6101 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6101 = v6100;

	i8 v6102 = (i8)(intptr_t)(ws+4112);
	i8 v6103 = *(i8*)(intptr_t)v6102;
	i8 v6104 = (0U+v6103)+(i8)(+1);
	i1 v6105 = *(i1*)(intptr_t)v6104;
	i1 v6106 = (i1)+0;
	if (v6105==v6106) goto c01_04a3; else goto c01_04a2;

c01_04a2:;

	i8 v6107 = (i8)(intptr_t)(ws+4096);
	i8 v6108 = *(i8*)(intptr_t)v6107;
	i8 v6109 = (0U+v6108)+(i8)(+56);
	i1 v6110 = *(i1*)(intptr_t)v6109;
	i8 v6111 = (i8)(intptr_t)(ws+4112);
	i8 v6112 = *(i8*)(intptr_t)v6111;
	i8 v6113 = (0U+v6112)+(i8)(+1);
	i1 v6114 = *(i1*)(intptr_t)v6113;
	i1 v6115 = (0U+v6110)&v6114;
	i1 v6116 = (i1)+0;
	if (v6115==v6116) goto c01_04a7; else goto c01_04a8;

c01_04a7:;

	return;

c01_04a8:;

c01_04a4:;

	goto c01_049f;

c01_04a3:;

	i8 v6117 = (i8)(intptr_t)(ws+4096);
	i8 v6118 = *(i8*)(intptr_t)v6117;
	i8 v6119 = (0U+v6118)+(i8)(+56);
	i1 v6120 = *(i1*)(intptr_t)v6119;
	i1 v6121 = (i1)+0;
	if (v6120==v6121) goto c01_04ad; else goto c01_04ac;

c01_04ac:;

	return;

c01_04ad:;

c01_04a9:;

c01_049f:;

	i8 v6122 = (i8)(intptr_t)(ws+4120);
	i8 v6123 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6123 = v6122;

	i8 v6124 = (i8)(intptr_t)(ws+4160);
	i8 v6125 = *(i8*)(intptr_t)v6124;
	i8 v6126 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6126 = v6125;

	i8 v6127 = (i8)(intptr_t)(ws+4112);
	i8 v6128 = *(i8*)(intptr_t)v6127;
	i8 v6129 = (0U+v6128)+(i8)(+4);
	i1 v6130 = *(i1*)(intptr_t)v6129;
	i8 v6131 = (i8)(intptr_t)(ws+4208);
	*(i1*)(intptr_t)v6131 = v6130;

c01_04ae:;

	i8 v6132 = (i8)(intptr_t)(ws+4208);
	i1 v6133 = *(i1*)(intptr_t)v6132;
	i1 v6134 = (i1)+0;
	if (v6133==v6134) goto c01_04b3; else goto c01_04b2;

c01_04b2:;

	i8 v6135 = (i8)(intptr_t)(ws+4192);
	i8 v6136 = *(i8*)(intptr_t)v6135;
	i1 v6137 = *(i1*)(intptr_t)v6136;
	i8 v6138 = (i8)(intptr_t)(ws+4209);
	*(i1*)(intptr_t)v6138 = v6137;

	i8 v6139 = (i8)(intptr_t)(ws+4192);
	i8 v6140 = *(i8*)(intptr_t)v6139;
	i8 v6141 = (0U+v6140)+(i8)(+1);
	i8 v6142 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6142 = v6141;

	i8 v6143 = (i8)(intptr_t)(ws+4208);
	i1 v6144 = *(i1*)(intptr_t)v6143;
	i1 v6145 = (0U+v6144)&(i1)(+1);
	i1 v6146 = (i1)+0;
	if (v6145==v6146) goto c01_04b8; else goto c01_04b7;

c01_04b7:;

	i8 v6147 = (i8)(intptr_t)(ws+4200);
	i8 v6148 = *(i8*)(intptr_t)v6147;
	i1 v6149 = *(i1*)(intptr_t)v6148;
	i8 v6150 = (i8)(intptr_t)(ws+4210);
	*(i1*)(intptr_t)v6150 = v6149;

	i8 v6151 = (i8)(intptr_t)(ws+4200);
	i8 v6152 = *(i8*)(intptr_t)v6151;
	i8 v6153 = (0U+v6152)+(i8)(+1);
	i8 v6154 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6154 = v6153;

	i8 v6155 = (i8)(intptr_t)(ws+4209);
	i1 v6156 = *(i1*)(intptr_t)v6155;
	i8 v6157 = (i8)(intptr_t)(ws+4210);
	i1 v6158 = *(i1*)(intptr_t)v6157;
	if (v6156==v6158) goto c01_04bd; else goto c01_04bc;

c01_04bc:;

	return;

c01_04bd:;

c01_04b9:;

c01_04b8:;

c01_04b4:;

	i8 v6159 = (i8)(intptr_t)(ws+4208);
	i1 v6160 = *(i1*)(intptr_t)v6159;
	i1 v6161 = (i1)+1;
	i1 v6162 = ((i1)v6160)>>v6161;
	i8 v6163 = (i8)(intptr_t)(ws+4208);
	*(i1*)(intptr_t)v6163 = v6162;

	goto c01_04ae;

c01_04b3:;

	i8 v6164 = (i8)(intptr_t)(ws+4104);
	i1 v6165 = *(i1*)(intptr_t)v6164;
	*(i1*)(intptr_t)(ws+4216) = v6165;
	i8 v6166 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)(ws+4224) = v6166;
	i8 v6167 = (i8)(intptr_t)(f194_MatchPredicate);

	((void(*)(void))(intptr_t)v6167)();

	i1 v6168 = *(i1*)(intptr_t)(ws+4232);
	i8 v6169 = (i8)(intptr_t)(ws+4211);
	*(i1*)(intptr_t)v6169 = v6168;

	i8 v6170 = (i8)(intptr_t)(ws+4112);
	i8 v6171 = *(i8*)(intptr_t)v6170;
	i1 v6172 = *(i1*)(intptr_t)v6171;
	i1 v6173 = (0U+v6172)&(i1)(+1);
	i1 v6174 = (i1)+0;
	if (v6173==v6174) goto c01_04c4; else goto c01_04c5;

c01_04c5:;

	i8 v6175 = (i8)(intptr_t)(ws+4211);
	i1 v6176 = *(i1*)(intptr_t)v6175;
	i1 v6177 = (i1)+0;
	if (v6176==v6177) goto c01_04c3; else goto c01_04c4;

c01_04c3:;

	return;

c01_04c4:;

c01_04be:;

	i1 v6178 = (i1)+1;
	i8 v6179 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6179 = v6178;

}
	void f394_RewindRulePointers(void);
	void f78_AllocateNewNode(void);

// ConvertNodeToFallback workspace at ws+4184 length ws+33
void f396_ConvertNodeToFallback(void) {

	i8 v6202 = (i8)(intptr_t)(ws+4096);
	i8 v6203 = *(i8*)(intptr_t)v6202;
	i8 v6204 = (i8)(intptr_t)(ws+4184);
	*(i8*)(intptr_t)v6204 = v6203;

	i1 v6205 = (i1)+24;
	*(i1*)(intptr_t)(ws+4224) = v6205;
	i8 v6206 = (i8)(intptr_t)(f78_AllocateNewNode);

	((void(*)(void))(intptr_t)v6206)();

	i8 v6207 = *(i8*)(intptr_t)(ws+4232);
	i8 v6208 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6208 = v6207;

	i8 v6209 = (i8)(intptr_t)(ws+4192);
	i8 v6210 = *(i8*)(intptr_t)v6209;
	i8 v6211 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v6211 = v6210;

	i8 v6212 = (i8)(intptr_t)(ws+4184);
	i8 v6213 = *(i8*)(intptr_t)v6212;
	i8 v6214 = (i8)(intptr_t)(ws+4096);
	i8 v6215 = *(i8*)(intptr_t)v6214;
	i8 v6216 = (0U+v6215)+(i8)(+24);
	*(i8*)(intptr_t)v6216 = v6213;

	i8 v6217 = (i8)(intptr_t)(ws+4184);
	i8 v6218 = *(i8*)(intptr_t)v6217;
	i8 v6219 = (0U+v6218)+(i8)(+48);
	i8 v6220 = *(i8*)(intptr_t)v6219;
	i8 v6221 = (i8)(intptr_t)(ws+4096);
	i8 v6222 = *(i8*)(intptr_t)v6221;
	i8 v6223 = (0U+v6222)+(i8)(+48);
	*(i8*)(intptr_t)v6223 = v6220;

	i8 v6224 = (i8)(intptr_t)(ws+4096);
	i8 v6225 = *(i8*)(intptr_t)v6224;
	i8 v6226 = (0U+v6225)+(i8)(+48);
	i8 v6227 = *(i8*)(intptr_t)v6226;
	i8 v6228 = (0U+v6227)+(i8)(+16);
	i8 v6229 = *(i8*)(intptr_t)v6228;
	i8 v6230 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6230 = v6229;

	i8 v6231 = (i8)(intptr_t)(ws+4184);
	i8 v6232 = *(i8*)(intptr_t)v6231;
	i8 v6233 = (0U+v6232)+(i8)(+56);
	i1 v6234 = *(i1*)(intptr_t)v6233;
	i8 v6235 = (i8)(intptr_t)(ws+4096);
	i8 v6236 = *(i8*)(intptr_t)v6235;
	i8 v6237 = (0U+v6236)+(i8)(+56);
	*(i1*)(intptr_t)v6237 = v6234;

	i8 v6238 = (i8)(intptr_t)(ws+4200);
	i8 v6239 = *(i8*)(intptr_t)v6238;
	i8 v6240 = (0U+v6239)+(i8)(+40);
	i8 v6241 = *(i8*)(intptr_t)v6240;
	i8 v6242 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6242 = v6241;

	i1 v6243 = (i1)+0;
	i8 v6244 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6244 = v6243;

c01_04d5:;

	i8 v6245 = (i8)(intptr_t)(ws+4216);
	i1 v6246 = *(i1*)(intptr_t)v6245;
	i1 v6247 = (i1)+4;
	if (v6246==v6247) goto c01_04da; else goto c01_04d9;

c01_04d9:;

	i8 v6248 = (i8)(intptr_t)(ws+4208);
	i8 v6249 = *(i8*)(intptr_t)v6248;
	i8 v6250 = (0U+v6249)+(i8)(+16);
	i8 v6251 = (i8)(intptr_t)(ws+4216);
	i1 v6252 = *(i1*)(intptr_t)v6251;
	i8 v6253 = v6252;
	i1 v6254 = (i1)+3;
	i8 v6255 = ((i8)v6253)<<v6254;
	i8 v6256 = (0U+v6250)+v6255;
	i8 v6257 = *(i8*)(intptr_t)v6256;
	i8 v6258 = (i8)(intptr_t)(ws+4184);
	i8 v6259 = *(i8*)(intptr_t)v6258;
	if (v6257==v6259) goto c01_04de; else goto c01_04df;

c01_04de:;

	i8 v6260 = (i8)(intptr_t)(ws+4096);
	i8 v6261 = *(i8*)(intptr_t)v6260;
	i8 v6262 = (i8)(intptr_t)(ws+4208);
	i8 v6263 = *(i8*)(intptr_t)v6262;
	i8 v6264 = (0U+v6263)+(i8)(+16);
	i8 v6265 = (i8)(intptr_t)(ws+4216);
	i1 v6266 = *(i1*)(intptr_t)v6265;
	i8 v6267 = v6266;
	i1 v6268 = (i1)+3;
	i8 v6269 = ((i8)v6267)<<v6268;
	i8 v6270 = (0U+v6264)+v6269;
	*(i8*)(intptr_t)v6270 = v6261;

c01_04df:;

c01_04db:;

	i8 v6271 = (i8)(intptr_t)(ws+4216);
	i1 v6272 = *(i1*)(intptr_t)v6271;
	i1 v6273 = (0U+v6272)+(i1)(+1);
	i8 v6274 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6274 = v6273;

	goto c01_04d5;

c01_04da:;

}
	void f396_ConvertNodeToFallback(void);
	void f394_RewindRulePointers(void);
	void f385_PrintNodes(void);
	void f67_StartError(void);
const i1 c01_s01de[] = { 0x75,0x6e,0x6d,0x61,0x74,0x63,0x68,0x65,0x64,0x20,0x69,0x6e,0x73,0x74,0x72,0x75,0x63,0x74,0x69,0x6f,0x6e,0x3a,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
	void f8_print_char(void);
const i1 c01_s01df[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x69,0x6e,0x67,0x20,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f68_EndError(void);
	void f395_TestRule(void);
	void f62_PushNode(void);

// CopyChildNodes workspace at ws+4184 length ws+16
void f397_CopyChildNodes(void) {

	i8 v6377 = (i8)(intptr_t)(ws+4112);
	i8 v6378 = *(i8*)(intptr_t)v6377;
	i8 v6379 = (0U+v6378)+(i8)(+5);
	i1 v6380 = *(i1*)(intptr_t)v6379;
	i8 v6381 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6381 = v6380;

	i8 v6382 = (i8)(intptr_t)(ws+4112);
	i8 v6383 = *(i8*)(intptr_t)v6382;
	i8 v6384 = (0U+v6383)+(i8)(+6);
	i1 v6385 = *(i1*)(intptr_t)v6384;
	i8 v6386 = (i8)(intptr_t)(ws+4185);
	*(i1*)(intptr_t)v6386 = v6385;

	i1 v6387 = (i1)+0;
	i8 v6388 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6388 = v6387;

c01_0501:;

	i8 v6389 = (i8)(intptr_t)(ws+4040);
	i1 v6390 = *(i1*)(intptr_t)v6389;
	i1 v6391 = (i1)+4;
	if (v6390==v6391) goto c01_0506; else goto c01_0505;

c01_0505:;

	i8 v6392 = (i8)(intptr_t)(ws+4128);
	i8 v6393 = (i8)(intptr_t)(ws+4040);
	i1 v6394 = *(i1*)(intptr_t)v6393;
	i8 v6395 = v6394;
	i1 v6396 = (i1)+3;
	i8 v6397 = ((i8)v6395)<<v6396;
	i8 v6398 = (0U+v6392)+v6397;
	i8 v6399 = *(i8*)(intptr_t)v6398;
	i8 v6400 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6400 = v6399;

	i8 v6401 = (i8)(intptr_t)(ws+4184);
	i1 v6402 = *(i1*)(intptr_t)v6401;
	i1 v6403 = (0U+v6402)&(i1)(+1);
	i1 v6404 = (i1)+0;
	if (v6403==v6404) goto c01_050b; else goto c01_050a;

c01_050a:;

	i8 v6405 = (i8)(intptr_t)(ws+4192);
	i8 v6406 = *(i8*)(intptr_t)v6405;
	i8 v6407 = (i8)(intptr_t)(ws+4080);
	i8 v6408 = *(i8*)(intptr_t)v6407;
	i8 v6409 = (0U+v6408)+(i8)(+16);
	i8 v6410 = (i8)(intptr_t)(ws+4040);
	i1 v6411 = *(i1*)(intptr_t)v6410;
	i8 v6412 = v6411;
	i1 v6413 = (i1)+3;
	i8 v6414 = ((i8)v6412)<<v6413;
	i8 v6415 = (0U+v6409)+v6414;
	*(i8*)(intptr_t)v6415 = v6406;

	i8 v6416 = (i8)(intptr_t)(ws+4185);
	i1 v6417 = *(i1*)(intptr_t)v6416;
	i1 v6418 = (0U+v6417)&(i1)(+1);
	i1 v6419 = (i1)+0;
	if (v6418==v6419) goto c01_0510; else goto c01_050f;

c01_050f:;

	i8 v6420 = (i8)(intptr_t)(ws+4192);
	i8 v6421 = *(i8*)(intptr_t)v6420;
	*(i8*)(intptr_t)(ws+4240) = v6421;
	i8 v6422 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v6422)();

	i8 v6423 = (i8)(intptr_t)(ws+4168);
	i8 v6424 = *(i8*)(intptr_t)v6423;
	i1 v6425 = *(i1*)(intptr_t)v6424;
	i8 v6426 = (i8)(intptr_t)(ws+4192);
	i8 v6427 = *(i8*)(intptr_t)v6426;
	i8 v6428 = (0U+v6427)+(i8)(+56);
	*(i1*)(intptr_t)v6428 = v6425;

	i8 v6429 = (i8)(intptr_t)(ws+4168);
	i8 v6430 = *(i8*)(intptr_t)v6429;
	i8 v6431 = (0U+v6430)+(i8)(+1);
	i8 v6432 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v6432 = v6431;

	i8 v6433 = (i8)(intptr_t)(ws+4080);
	i8 v6434 = *(i8*)(intptr_t)v6433;
	i8 v6435 = (i8)(intptr_t)(ws+4192);
	i8 v6436 = *(i8*)(intptr_t)v6435;
	i8 v6437 = (0U+v6436)+(i8)(+48);
	*(i8*)(intptr_t)v6437 = v6434;

c01_0510:;

c01_050c:;

c01_050b:;

c01_0507:;

	i8 v6438 = (i8)(intptr_t)(ws+4184);
	i1 v6439 = *(i1*)(intptr_t)v6438;
	i1 v6440 = (i1)+1;
	i1 v6441 = ((i1)v6439)>>v6440;
	i8 v6442 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6442 = v6441;

	i8 v6443 = (i8)(intptr_t)(ws+4185);
	i1 v6444 = *(i1*)(intptr_t)v6443;
	i1 v6445 = (i1)+1;
	i1 v6446 = ((i1)v6444)>>v6445;
	i8 v6447 = (i8)(intptr_t)(ws+4185);
	*(i1*)(intptr_t)v6447 = v6446;

	i8 v6448 = (i8)(intptr_t)(ws+4040);
	i1 v6449 = *(i1*)(intptr_t)v6448;
	i1 v6450 = (0U+v6449)+(i1)(+1);
	i8 v6451 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6451 = v6450;

	goto c01_0501;

c01_0506:;

	i8 v6452 = (i8)(intptr_t)(ws+4080);
	i8 v6453 = *(i8*)(intptr_t)v6452;
	i8 v6454 = (i8)(intptr_t)(ws+4096);
	i8 v6455 = *(i8*)(intptr_t)v6454;
	i8 v6456 = (0U+v6455)+(i8)(+40);
	*(i8*)(intptr_t)v6456 = v6453;

	i8 v6457 = (i8)(intptr_t)(ws+4096);
	i8 v6458 = *(i8*)(intptr_t)v6457;
	i8 v6459 = (i8)(intptr_t)(ws+4080);
	i8 v6460 = *(i8*)(intptr_t)v6459;
	i8 v6461 = (0U+v6460)+(i8)(+56);
	*(i8*)(intptr_t)v6461 = v6458;

}
	void f397_CopyChildNodes(void);

// InstructionMatcher workspace at ws+4120 length ws+58
void f393_InstructionMatcher(void) {



	i8 v6180 = (i8)(intptr_t)(f394_RewindRulePointers);

	((void(*)(void))(intptr_t)v6180)();

c01_04c6:;

	i8 v6181 = (i8)(intptr_t)(ws+4112);
	i8 v6182 = *(i8*)(intptr_t)v6181;
	i8 v6183 = (0U+v6182)+(i8)(+7);
	i8 v6184 = (i8)(intptr_t)(ws+4112);
	*(i8*)(intptr_t)v6184 = v6183;

	i8 v6185 = (i8)(intptr_t)(ws+4104);
	i1 v6186 = *(i1*)(intptr_t)v6185;
	i1 v6187 = (0U+v6186)+(i1)(+1);
	i8 v6188 = (i8)(intptr_t)(ws+4104);
	*(i1*)(intptr_t)v6188 = v6187;

	i8 v6189 = (i8)(intptr_t)(ws+4112);
	i8 v6190 = *(i8*)(intptr_t)v6189;
	i8 v6191 = (i8)(intptr_t)((i1*)f2___main_s0379+1302);
	if (v6190==v6191) goto c01_04cb; else goto c01_04cc;

c01_04cb:;

	i8 v6192 = (i8)(intptr_t)(ws+4096);
	i8 v6193 = *(i8*)(intptr_t)v6192;
	i8 v6194 = (0U+v6193)+(i8)(+256);
	i1 v6195 = *(i1*)(intptr_t)v6194;
	i1 v6196 = (i1)+24;
	if (v6195==v6196) goto c01_04d3; else goto c01_04d4;

c01_04d4:;

	i8 v6197 = (i8)(intptr_t)(ws+4096);
	i8 v6198 = *(i8*)(intptr_t)v6197;
	i8 v6199 = (0U+v6198)+(i8)(+48);
	i8 v6200 = *(i8*)(intptr_t)v6199;
	i8 v6201 = (i8)+0;
	if (v6200==v6201) goto c01_04d3; else goto c01_04d2;

c01_04d2:;


	i8 v6275 = (i8)(intptr_t)(f396_ConvertNodeToFallback);

	((void(*)(void))(intptr_t)v6275)();

	i8 v6276 = (i8)(intptr_t)(f394_RewindRulePointers);

	((void(*)(void))(intptr_t)v6276)();

	goto c01_04c6;

c01_04d3:;

c01_04cd:;

	i8 v6277 = (i8)(intptr_t)(ws+4032);
	i8 v6278 = *(i8*)(intptr_t)v6277;
	*(i8*)(intptr_t)(ws+4184) = v6278;
	i8 v6279 = (i8)(intptr_t)(f385_PrintNodes);

	((void(*)(void))(intptr_t)v6279)();

	i8 v6280 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v6280)();

	i8 v6281 = (i8)(intptr_t)c01_s01de;
	*(i8*)(intptr_t)(ws+4296) = v6281;
	i8 v6282 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6282)();

	i1 v6283 = (i1)+0;
	i8 v6284 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6284 = v6283;

c01_04e0:;

	i8 v6285 = (i8)(intptr_t)(ws+4040);
	i1 v6286 = *(i1*)(intptr_t)v6285;
	i1 v6287 = (i1)+4;
	if (v6286==v6287) goto c01_04e5; else goto c01_04e4;

c01_04e4:;

	i8 v6288 = (i8)(intptr_t)(ws+4120);
	i8 v6289 = (i8)(intptr_t)(ws+4040);
	i1 v6290 = *(i1*)(intptr_t)v6289;
	i8 v6291 = v6290;
	i8 v6292 = (0U+v6288)+v6291;
	i1 v6293 = *(i1*)(intptr_t)v6292;
	*(i1*)(intptr_t)(ws+4240) = v6293;
	i8 v6294 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v6294)();

	i1 v6295 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v6295;
	i8 v6296 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v6296)();

	i8 v6297 = (i8)(intptr_t)(ws+4040);
	i1 v6298 = *(i1*)(intptr_t)v6297;
	i1 v6299 = (0U+v6298)+(i1)(+1);
	i8 v6300 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6300 = v6299;

	goto c01_04e0;

c01_04e5:;

	i8 v6301 = (i8)(intptr_t)c01_s01df;
	*(i8*)(intptr_t)(ws+4296) = v6301;
	i8 v6302 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6302)();

	i8 v6303 = (i8)(intptr_t)(ws+4096);
	i8 v6304 = *(i8*)(intptr_t)v6303;
	i8 v6305 = (0U+v6304)+(i8)(+56);
	i1 v6306 = *(i1*)(intptr_t)v6305;
	i4 v6307 = v6306;
	*(i4*)(intptr_t)(ws+4296) = v6307;
	i8 v6308 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6308)();

	i8 v6309 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v6309)();

c01_04cc:;

c01_04c8:;

	i8 v6310 = (i8)(intptr_t)(f395_TestRule);

	((void(*)(void))(intptr_t)v6310)();

	i1 v6311 = *(i1*)(intptr_t)(ws+4184);
	i8 v6312 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v6312 = v6311;

	i8 v6313 = (i8)(intptr_t)(ws+4176);
	i1 v6314 = *(i1*)(intptr_t)v6313;
	i1 v6315 = (i1)+0;
	if (v6314==v6315) goto c01_04ea; else goto c01_04e9;

c01_04e9:;

	goto c01_04c7;

c01_04ea:;

c01_04e6:;

	i8 v6316 = (i8)(intptr_t)(ws+4112);
	i8 v6317 = *(i8*)(intptr_t)v6316;
	i8 v6318 = (0U+v6317)+(i8)(+4);
	i1 v6319 = *(i1*)(intptr_t)v6318;
	i8 v6320 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6320 = v6319;

c01_04eb:;

	i8 v6321 = (i8)(intptr_t)(ws+4177);
	i1 v6322 = *(i1*)(intptr_t)v6321;
	i1 v6323 = (i1)+0;
	if (v6322==v6323) goto c01_04f0; else goto c01_04ef;

c01_04ef:;

	i8 v6324 = (i8)(intptr_t)(ws+4177);
	i1 v6325 = *(i1*)(intptr_t)v6324;
	i1 v6326 = (0U+v6325)&(i1)(+1);
	i1 v6327 = (i1)+0;
	if (v6326==v6327) goto c01_04f5; else goto c01_04f4;

c01_04f4:;

	i8 v6328 = (i8)(intptr_t)(ws+4160);
	i8 v6329 = *(i8*)(intptr_t)v6328;
	i8 v6330 = (0U+v6329)+(i8)(+1);
	i8 v6331 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v6331 = v6330;

c01_04f5:;

c01_04f1:;

	i8 v6332 = (i8)(intptr_t)(ws+4177);
	i1 v6333 = *(i1*)(intptr_t)v6332;
	i1 v6334 = (i1)+1;
	i1 v6335 = ((i1)v6333)>>v6334;
	i8 v6336 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6336 = v6335;

	goto c01_04eb;

c01_04f0:;

	i8 v6337 = (i8)(intptr_t)(ws+4112);
	i8 v6338 = *(i8*)(intptr_t)v6337;
	i8 v6339 = (0U+v6338)+(i8)(+6);
	i1 v6340 = *(i1*)(intptr_t)v6339;
	i8 v6341 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6341 = v6340;

c01_04f6:;

	i8 v6342 = (i8)(intptr_t)(ws+4177);
	i1 v6343 = *(i1*)(intptr_t)v6342;
	i1 v6344 = (i1)+0;
	if (v6343==v6344) goto c01_04fb; else goto c01_04fa;

c01_04fa:;

	i8 v6345 = (i8)(intptr_t)(ws+4177);
	i1 v6346 = *(i1*)(intptr_t)v6345;
	i1 v6347 = (0U+v6346)&(i1)(+1);
	i1 v6348 = (i1)+0;
	if (v6347==v6348) goto c01_0500; else goto c01_04ff;

c01_04ff:;

	i8 v6349 = (i8)(intptr_t)(ws+4168);
	i8 v6350 = *(i8*)(intptr_t)v6349;
	i8 v6351 = (0U+v6350)+(i8)(+1);
	i8 v6352 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v6352 = v6351;

c01_0500:;

c01_04fc:;

	i8 v6353 = (i8)(intptr_t)(ws+4177);
	i1 v6354 = *(i1*)(intptr_t)v6353;
	i1 v6355 = (i1)+1;
	i1 v6356 = ((i1)v6354)>>v6355;
	i8 v6357 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6357 = v6356;

	goto c01_04f6;

c01_04fb:;

	goto c01_04c6;

c01_04c7:;

	i8 v6358 = (i8)(intptr_t)(ws+4104);
	i1 v6359 = *(i1*)(intptr_t)v6358;
	i8 v6360 = (i8)(intptr_t)(ws+4080);
	i8 v6361 = *(i8*)(intptr_t)v6360;
	i8 v6362 = (0U+v6361)+(i8)(+86);
	*(i1*)(intptr_t)v6362 = v6359;

	i8 v6363 = (i8)(intptr_t)(ws+4112);
	i8 v6364 = *(i8*)(intptr_t)v6363;
	i8 v6365 = (0U+v6364)+(i8)(+2);
	i1 v6366 = *(i1*)(intptr_t)v6365;
	i8 v6367 = (i8)(intptr_t)(ws+4080);
	i8 v6368 = *(i8*)(intptr_t)v6367;
	i8 v6369 = (0U+v6368)+(i8)(+48);
	*(i1*)(intptr_t)v6369 = v6366;

	i8 v6370 = (i8)(intptr_t)(ws+4112);
	i8 v6371 = *(i8*)(intptr_t)v6370;
	i8 v6372 = (0U+v6371)+(i8)(+3);
	i1 v6373 = *(i1*)(intptr_t)v6372;
	i8 v6374 = (i8)(intptr_t)(ws+4080);
	i8 v6375 = *(i8*)(intptr_t)v6374;
	i8 v6376 = (0U+v6375)+(i8)(+65);
	*(i1*)(intptr_t)v6376 = v6373;


	i8 v6462 = (i8)(intptr_t)(f397_CopyChildNodes);

	((void(*)(void))(intptr_t)v6462)();

}
	void f393_InstructionMatcher(void);
	void f389_IsSimpleValue(void);
	void f390_SimpleValuesMatch(void);
	void f31_MemCopy(void);
	void f156_FindFirst(void);

// FindPreferredRegister workspace at ws+4160 length ws+58
void f398_FindPreferredRegister(void) {

	i8 v6469 = (i8)(intptr_t)(ws+4080);
	i8 v6470 = *(i8*)(intptr_t)v6469;
	*(i8*)(intptr_t)(ws+4224) = v6470;
	i8 v6471 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4232) = v6471;
	i8 v6472 = (i8)(intptr_t)(f389_IsSimpleValue);

	((void(*)(void))(intptr_t)v6472)();

	i1 v6473 = *(i1*)(intptr_t)(ws+4240);
	i8 v6474 = (i8)(intptr_t)(ws+4188);
	*(i1*)(intptr_t)v6474 = v6473;

	i8 v6475 = (i8)(intptr_t)(ws+4188);
	i1 v6476 = *(i1*)(intptr_t)v6475;
	i1 v6477 = (i1)+0;
	if (v6476==v6477) goto c01_051a; else goto c01_0519;

c01_0519:;

	i8 v6478 = (i8)(intptr_t)(ws+3584);
	i8 v6479 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6479 = v6478;

c01_051b:;

	i8 v6480 = (i8)(intptr_t)(ws+4192);
	i8 v6481 = *(i8*)(intptr_t)v6480;
	i8 v6482 = (i8)(intptr_t)(ws+3704);
	if (v6481==v6482) goto c01_0520; else goto c01_051f;

c01_051f:;

	i8 v6483 = (i8)(intptr_t)(ws+4192);
	i8 v6484 = *(i8*)(intptr_t)v6483;
	i8 v6485 = (0U+v6484)+(i8)(+18);
	i1 v6486 = *(i1*)(intptr_t)v6485;
	i1 v6487 = (i1)+0;
	if (v6486==v6487) goto c01_0525; else goto c01_0524;

c01_0524:;

	i8 v6488 = (i8)(intptr_t)(ws+4192);
	i8 v6489 = *(i8*)(intptr_t)v6488;
	i8 v6490 = (0U+v6489)+(i8)(+18);
	i1 v6491 = *(i1*)(intptr_t)v6490;
	i1 v6492 = (0U+v6491)+(i1)(-1);
	i8 v6493 = (i8)(intptr_t)(ws+4192);
	i8 v6494 = *(i8*)(intptr_t)v6493;
	i8 v6495 = (0U+v6494)+(i8)(+18);
	*(i1*)(intptr_t)v6495 = v6492;

c01_0525:;

c01_0521:;

	i8 v6496 = (i8)(intptr_t)(ws+4192);
	i8 v6497 = *(i8*)(intptr_t)v6496;
	i8 v6498 = (0U+v6497)+(i8)(+24);
	i8 v6499 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6499 = v6498;

	goto c01_051b;

c01_0520:;

	i8 v6500 = (i8)(intptr_t)(ws+3584);
	i8 v6501 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6501 = v6500;

	i1 v6502 = (i1)+16;
	i8 v6503 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6503 = v6502;

c01_0526:;

	i8 v6504 = (i8)(intptr_t)(ws+4192);
	i8 v6505 = *(i8*)(intptr_t)v6504;
	i8 v6506 = (i8)(intptr_t)(ws+3704);
	if (v6505==v6506) goto c01_052b; else goto c01_052a;

c01_052a:;

	i8 v6507 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4224) = v6507;
	i8 v6508 = (i8)(intptr_t)(ws+4192);
	i8 v6509 = *(i8*)(intptr_t)v6508;
	*(i8*)(intptr_t)(ws+4232) = v6509;
	i8 v6510 = (i8)(intptr_t)(f390_SimpleValuesMatch);

	((void(*)(void))(intptr_t)v6510)();

	i1 v6511 = *(i1*)(intptr_t)(ws+4240);
	i8 v6512 = (i8)(intptr_t)(ws+4200);
	*(i1*)(intptr_t)v6512 = v6511;

	i8 v6513 = (i8)(intptr_t)(ws+4192);
	i8 v6514 = *(i8*)(intptr_t)v6513;
	i8 v6515 = (0U+v6514)+(i8)(+19);
	i1 v6516 = *(i1*)(intptr_t)v6515;
	i1 v6517 = (i1)+0;
	if (v6516==v6517) goto c01_0534; else goto c01_0536;

c01_0536:;

	i8 v6518 = (i8)(intptr_t)(ws+4161);
	i1 v6519 = *(i1*)(intptr_t)v6518;
	i8 v6520 = (i8)(intptr_t)(ws+4160);
	i1 v6521 = *(i1*)(intptr_t)v6520;
	i1 v6522 = (0U+v6519)&v6521;
	i1 v6523 = (i1)+0;
	if (v6522==v6523) goto c01_0534; else goto c01_0535;

c01_0535:;

	i8 v6524 = (i8)(intptr_t)(ws+4200);
	i1 v6525 = *(i1*)(intptr_t)v6524;
	i1 v6526 = (i1)+0;
	if (v6525==v6526) goto c01_0534; else goto c01_0533;

c01_0533:;

	i1 v6527 = (i1)+255;
	i8 v6528 = (i8)(intptr_t)(ws+4192);
	i8 v6529 = *(i8*)(intptr_t)v6528;
	i8 v6530 = (0U+v6529)+(i8)(+18);
	*(i1*)(intptr_t)v6530 = v6527;

	return;

c01_0534:;

c01_052c:;

	i8 v6531 = (i8)(intptr_t)(ws+4192);
	i8 v6532 = *(i8*)(intptr_t)v6531;
	i8 v6533 = (0U+v6532)+(i8)(+24);
	i8 v6534 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6534 = v6533;

	i8 v6535 = (i8)(intptr_t)(ws+4161);
	i1 v6536 = *(i1*)(intptr_t)v6535;
	i1 v6537 = (i1)+1;
	i1 v6538 = ((i1)v6536)>>v6537;
	i8 v6539 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6539 = v6538;

	goto c01_0526;

c01_052b:;

	i8 v6540 = (i8)+0;
	i8 v6541 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6541 = v6540;

	i8 v6542 = (i8)(intptr_t)(ws+3584);
	i8 v6543 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6543 = v6542;

	i1 v6544 = (i1)+16;
	i8 v6545 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6545 = v6544;

c01_0537:;

	i8 v6546 = (i8)(intptr_t)(ws+4192);
	i8 v6547 = *(i8*)(intptr_t)v6546;
	i8 v6548 = (i8)(intptr_t)(ws+3704);
	if (v6547==v6548) goto c01_053c; else goto c01_053b;

c01_053b:;

	i8 v6549 = (i8)(intptr_t)(ws+4161);
	i1 v6550 = *(i1*)(intptr_t)v6549;
	i8 v6551 = (i8)(intptr_t)(ws+4160);
	i1 v6552 = *(i1*)(intptr_t)v6551;
	i1 v6553 = (0U+v6550)&v6552;
	i1 v6554 = (i1)+0;
	if (v6553==v6554) goto c01_0541; else goto c01_0540;

c01_0540:;

	i8 v6555 = (i8)(intptr_t)(ws+4192);
	i8 v6556 = *(i8*)(intptr_t)v6555;
	i8 v6557 = (0U+v6556)+(i8)(+19);
	i1 v6558 = *(i1*)(intptr_t)v6557;
	i1 v6559 = (i1)+0;
	if (v6558==v6559) goto c01_0545; else goto c01_0546;

c01_0545:;

	i8 v6560 = (i8)(intptr_t)(ws+4192);
	i8 v6561 = *(i8*)(intptr_t)v6560;
	i8 v6562 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6562 = v6561;

	i8 v6563 = (i8)(intptr_t)(ws+4161);
	i1 v6564 = *(i1*)(intptr_t)v6563;
	i8 v6565 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6565 = v6564;

	goto c01_053c;

c01_0546:;

c01_0542:;

	i8 v6566 = (i8)(intptr_t)(ws+4208);
	i8 v6567 = *(i8*)(intptr_t)v6566;
	i8 v6568 = (i8)+0;
	if (v6567==v6568) goto c01_054a; else goto c01_054b;

c01_054a:;

	i8 v6569 = (i8)(intptr_t)(ws+4192);
	i8 v6570 = *(i8*)(intptr_t)v6569;
	i8 v6571 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6571 = v6570;

	i8 v6572 = (i8)(intptr_t)(ws+4161);
	i1 v6573 = *(i1*)(intptr_t)v6572;
	i8 v6574 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6574 = v6573;

	goto c01_0547;

c01_054b:;

	i8 v6575 = (i8)(intptr_t)(ws+4192);
	i8 v6576 = *(i8*)(intptr_t)v6575;
	i8 v6577 = (0U+v6576)+(i8)(+18);
	i1 v6578 = *(i1*)(intptr_t)v6577;
	i8 v6579 = (i8)(intptr_t)(ws+4208);
	i8 v6580 = *(i8*)(intptr_t)v6579;
	i8 v6581 = (0U+v6580)+(i8)(+18);
	i1 v6582 = *(i1*)(intptr_t)v6581;
	if (v6578<v6582) goto c01_054f; else goto c01_0550;

c01_054f:;

	i8 v6583 = (i8)(intptr_t)(ws+4192);
	i8 v6584 = *(i8*)(intptr_t)v6583;
	i8 v6585 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6585 = v6584;

	i8 v6586 = (i8)(intptr_t)(ws+4161);
	i1 v6587 = *(i1*)(intptr_t)v6586;
	i8 v6588 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6588 = v6587;

c01_0550:;

c01_054c:;

c01_0547:;

c01_0541:;

c01_053d:;

	i8 v6589 = (i8)(intptr_t)(ws+4192);
	i8 v6590 = *(i8*)(intptr_t)v6589;
	i8 v6591 = (0U+v6590)+(i8)(+24);
	i8 v6592 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6592 = v6591;

	i8 v6593 = (i8)(intptr_t)(ws+4161);
	i1 v6594 = *(i1*)(intptr_t)v6593;
	i1 v6595 = (i1)+1;
	i1 v6596 = ((i1)v6594)>>v6595;
	i8 v6597 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6597 = v6596;

	goto c01_0537;

c01_053c:;

	i8 v6598 = (i8)(intptr_t)(ws+4208);
	i8 v6599 = *(i8*)(intptr_t)v6598;
	i8 v6600 = (i8)+0;
	if (v6599==v6600) goto c01_0555; else goto c01_0554;

c01_0554:;

	i8 v6601 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4272) = v6601;
	i8 v6602 = (i8)+20;
	*(i8*)(intptr_t)(ws+4280) = v6602;
	i8 v6603 = (i8)(intptr_t)(ws+4208);
	i8 v6604 = *(i8*)(intptr_t)v6603;
	*(i8*)(intptr_t)(ws+4288) = v6604;
	i8 v6605 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v6605)();

	i1 v6606 = (i1)+255;
	i8 v6607 = (i8)(intptr_t)(ws+4208);
	i8 v6608 = *(i8*)(intptr_t)v6607;
	i8 v6609 = (0U+v6608)+(i8)(+18);
	*(i1*)(intptr_t)v6609 = v6606;

	i8 v6610 = (i8)(intptr_t)(ws+4216);
	i1 v6611 = *(i1*)(intptr_t)v6610;
	i8 v6612 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6612 = v6611;

	return;

c01_0555:;

c01_0551:;

c01_051a:;

c01_0516:;

	i8 v6613 = (i8)(intptr_t)(ws+4160);
	i1 v6614 = *(i1*)(intptr_t)v6613;
	*(i1*)(intptr_t)(ws+4224) = v6614;
	i8 v6615 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6615)();

	i1 v6616 = *(i1*)(intptr_t)(ws+4225);
	i8 v6617 = (i8)(intptr_t)(ws+4217);
	*(i1*)(intptr_t)v6617 = v6616;

	i8 v6618 = (i8)(intptr_t)(ws+4217);
	i1 v6619 = *(i1*)(intptr_t)v6618;
	i8 v6620 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6620 = v6619;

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
const i1 c01_s01e0[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x65,0x72,0x3a,0x20,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01e1[] = { 0x63,0x6f,0x6e,0x73,0x75,0x6d,0x65,0x72,0x3a,0x20,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01e2[] = { 0x6e,0x6f,0x64,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01e3[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x65,0x72,0x2e,0x70,0x72,0x6f,0x64,0x75,0x63,0x61,0x62,0x6c,0x65,0x5f,0x72,0x65,0x67,0x73,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01e4[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x65,0x72,0x2e,0x6f,0x75,0x74,0x70,0x75,0x74,0x5f,0x72,0x65,0x67,0x73,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01e5[] = { 0x6e,0x6f,0x64,0x65,0x2e,0x64,0x65,0x73,0x69,0x72,0x65,0x64,0x5f,0x72,0x65,0x67,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01e6[] = { 0x63,0x6f,0x6e,0x73,0x75,0x6d,0x65,0x72,0x2e,0x69,0x6e,0x70,0x75,0x74,0x5f,0x72,0x65,0x67,0x73,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01e7[] = { 0x63,0x6f,0x6d,0x70,0x61,0x74,0x69,0x62,0x6c,0x65,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
	void f67_StartError(void);
const i1 c01_s01e8[] = { 0x72,0x65,0x67,0x69,0x73,0x74,0x65,0x72,0x20,0x61,0x6c,0x6c,0x6f,0x63,0x61,0x74,0x69,0x6f,0x6e,0x20,0x64,0x65,0x61,0x64,0x6c,0x6f,0x63,0x6b,0x3a,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f68_EndError(void);

// deadlock workspace at ws+4160 length ws+8
void f400_deadlock(void) {

	i8 v7024 = (i8)(intptr_t)(ws+4032);
	i8 v7025 = *(i8*)(intptr_t)v7024;
	*(i8*)(intptr_t)(ws+4184) = v7025;
	i8 v7026 = (i8)(intptr_t)(f385_PrintNodes);

	((void(*)(void))(intptr_t)v7026)();

	i8 v7027 = (i8)(intptr_t)c01_s01e0;
	*(i8*)(intptr_t)(ws+4296) = v7027;
	i8 v7028 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7028)();

	i8 v7029 = (i8)(intptr_t)(ws+4080);
	i8 v7030 = *(i8*)(intptr_t)v7029;
	i8 v7031 = (0U+v7030)+(i8)(+16);
	i8 v7032 = *(i8*)(intptr_t)v7031;
	i4 v7033 = v7032;
	*(i4*)(intptr_t)(ws+4296) = v7033;
	i8 v7034 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7034)();

	i8 v7035 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7035)();

	i8 v7036 = (i8)(intptr_t)c01_s01e1;
	*(i8*)(intptr_t)(ws+4296) = v7036;
	i8 v7037 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7037)();

	i8 v7038 = (i8)(intptr_t)(ws+4128);
	i8 v7039 = *(i8*)(intptr_t)v7038;
	i8 v7040 = (0U+v7039)+(i8)(+16);
	i8 v7041 = *(i8*)(intptr_t)v7040;
	i4 v7042 = v7041;
	*(i4*)(intptr_t)(ws+4296) = v7042;
	i8 v7043 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7043)();

	i8 v7044 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7044)();

	i8 v7045 = (i8)(intptr_t)c01_s01e2;
	*(i8*)(intptr_t)(ws+4296) = v7045;
	i8 v7046 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7046)();

	i8 v7047 = (i8)(intptr_t)(ws+4096);
	i8 v7048 = *(i8*)(intptr_t)v7047;
	i4 v7049 = v7048;
	*(i4*)(intptr_t)(ws+4296) = v7049;
	i8 v7050 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7050)();

	i8 v7051 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7051)();

	i8 v7052 = (i8)(intptr_t)c01_s01e3;
	*(i8*)(intptr_t)(ws+4296) = v7052;
	i8 v7053 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7053)();

	i8 v7054 = (i8)(intptr_t)(ws+4080);
	i8 v7055 = *(i8*)(intptr_t)v7054;
	i8 v7056 = (0U+v7055)+(i8)(+48);
	i1 v7057 = *(i1*)(intptr_t)v7056;
	i4 v7058 = v7057;
	*(i4*)(intptr_t)(ws+4296) = v7058;
	i8 v7059 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7059)();

	i8 v7060 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7060)();

	i8 v7061 = (i8)(intptr_t)c01_s01e4;
	*(i8*)(intptr_t)(ws+4296) = v7061;
	i8 v7062 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7062)();

	i8 v7063 = (i8)(intptr_t)(ws+4080);
	i8 v7064 = *(i8*)(intptr_t)v7063;
	i8 v7065 = (0U+v7064)+(i8)(+66);
	i1 v7066 = *(i1*)(intptr_t)v7065;
	i4 v7067 = v7066;
	*(i4*)(intptr_t)(ws+4296) = v7067;
	i8 v7068 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7068)();

	i8 v7069 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7069)();

	i8 v7070 = (i8)(intptr_t)c01_s01e5;
	*(i8*)(intptr_t)(ws+4296) = v7070;
	i8 v7071 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7071)();

	i8 v7072 = (i8)(intptr_t)(ws+4096);
	i8 v7073 = *(i8*)(intptr_t)v7072;
	i8 v7074 = (0U+v7073)+(i8)(+56);
	i1 v7075 = *(i1*)(intptr_t)v7074;
	i4 v7076 = v7075;
	*(i4*)(intptr_t)(ws+4296) = v7076;
	i8 v7077 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7077)();

	i8 v7078 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7078)();

	i8 v7079 = (i8)(intptr_t)c01_s01e6;
	*(i8*)(intptr_t)(ws+4296) = v7079;
	i8 v7080 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7080)();

	i8 v7081 = (i8)(intptr_t)(ws+4128);
	i8 v7082 = *(i8*)(intptr_t)v7081;
	i8 v7083 = (0U+v7082)+(i8)(+64);
	i1 v7084 = *(i1*)(intptr_t)v7083;
	i4 v7085 = v7084;
	*(i4*)(intptr_t)(ws+4296) = v7085;
	i8 v7086 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7086)();

	i8 v7087 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7087)();

	i8 v7088 = (i8)(intptr_t)c01_s01e7;
	*(i8*)(intptr_t)(ws+4296) = v7088;
	i8 v7089 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7089)();

	i8 v7090 = (i8)(intptr_t)(ws+4142);
	i1 v7091 = *(i1*)(intptr_t)v7090;
	i4 v7092 = v7091;
	*(i4*)(intptr_t)(ws+4296) = v7092;
	i8 v7093 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7093)();

	i8 v7094 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7094)();

	i8 v7095 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v7095)();

	i8 v7096 = (i8)(intptr_t)c01_s01e8;
	*(i8*)(intptr_t)(ws+4296) = v7096;
	i8 v7097 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7097)();

	i8 v7098 = (i8)(intptr_t)(ws+4160);
	i8 v7099 = *(i8*)(intptr_t)v7098;
	*(i8*)(intptr_t)(ws+4296) = v7099;
	i8 v7100 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7100)();

	i8 v7101 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v7101)();

}
const i1 c01_s01e9[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x65,0x72,0 };
	void f400_deadlock(void);
	void f156_FindFirst(void);
	void f154_FindConflictingRegisters(void);
	void f382_CreateSpill(void);
const i1 c01_s01ea[] = { 0x63,0x6f,0x6e,0x73,0x75,0x6d,0x65,0x72,0 };
	void f400_deadlock(void);
	void f156_FindFirst(void);
	void f154_FindConflictingRegisters(void);
	void f383_CreateReload(void);

// AllocateRegister workspace at ws+4120 length ws+36
void f399_AllocateRegister(void) {

	i8 v6621 = (i8)(intptr_t)(ws+4080);
	i8 v6622 = *(i8*)(intptr_t)v6621;
	i8 v6623 = (0U+v6622)+(i8)(+48);
	i1 v6624 = *(i1*)(intptr_t)v6623;
	*(i1*)(intptr_t)(ws+4264) = v6624;
	i8 v6625 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v6625)();

	i1 v6626 = *(i1*)(intptr_t)(ws+4265);
	i8 v6627 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v6627 = v6626;

	i8 v6628 = (i8)(intptr_t)(ws+4120);
	i1 v6629 = *(i1*)(intptr_t)v6628;
	i1 v6630 = (i1)+0;
	if (v6629==v6630) goto c01_055a; else goto c01_0559;

c01_0559:;

	i8 v6631 = (i8)(intptr_t)(ws+4096);
	i8 v6632 = *(i8*)(intptr_t)v6631;
	i8 v6633 = (0U+v6632)+(i8)(+56);
	i1 v6634 = *(i1*)(intptr_t)v6633;
	i8 v6635 = (i8)(intptr_t)(ws+4080);
	i8 v6636 = *(i8*)(intptr_t)v6635;
	i8 v6637 = (0U+v6636)+(i8)(+48);
	i1 v6638 = *(i1*)(intptr_t)v6637;
	i1 v6639 = (0U+v6634)&v6638;
	i8 v6640 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6640 = v6639;

	i8 v6641 = (i8)(intptr_t)(ws+4121);
	i1 v6642 = *(i1*)(intptr_t)v6641;
	i1 v6643 = (i1)+0;
	if (v6642==v6643) goto c01_055f; else goto c01_055e;

c01_055e:;

	i8 v6644 = (i8)(intptr_t)(ws+4121);
	i1 v6645 = *(i1*)(intptr_t)v6644;
	*(i1*)(intptr_t)(ws+4224) = v6645;
	i8 v6646 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6646)();

	i1 v6647 = *(i1*)(intptr_t)(ws+4225);
	i8 v6648 = (i8)(intptr_t)(ws+4122);
	*(i1*)(intptr_t)v6648 = v6647;

	i8 v6649 = (i8)(intptr_t)(ws+4122);
	i1 v6650 = *(i1*)(intptr_t)v6649;
	i8 v6651 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6651 = v6650;

	i8 v6652 = (i8)(intptr_t)(ws+4121);
	i1 v6653 = *(i1*)(intptr_t)v6652;
	i8 v6654 = (i8)(intptr_t)(ws+4096);
	i8 v6655 = *(i8*)(intptr_t)v6654;
	i8 v6656 = (0U+v6655)+(i8)(+57);
	*(i1*)(intptr_t)v6656 = v6653;

	i8 v6657 = (i8)(intptr_t)(ws+4121);
	i1 v6658 = *(i1*)(intptr_t)v6657;
	i8 v6659 = (i8)(intptr_t)(ws+4080);
	i8 v6660 = *(i8*)(intptr_t)v6659;
	i8 v6661 = (0U+v6660)+(i8)(+49);
	*(i1*)(intptr_t)v6661 = v6658;

	goto c01_055b;

c01_055f:;

	i8 v6662 = (i8)(intptr_t)(ws+4080);
	i8 v6663 = *(i8*)(intptr_t)v6662;
	i8 v6664 = (0U+v6663)+(i8)(+48);
	i1 v6665 = *(i1*)(intptr_t)v6664;
	*(i1*)(intptr_t)(ws+4224) = v6665;
	i8 v6666 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6666)();

	i1 v6667 = *(i1*)(intptr_t)(ws+4225);
	i8 v6668 = (i8)(intptr_t)(ws+4123);
	*(i1*)(intptr_t)v6668 = v6667;

	i8 v6669 = (i8)(intptr_t)(ws+4123);
	i1 v6670 = *(i1*)(intptr_t)v6669;
	i8 v6671 = (i8)(intptr_t)(ws+4080);
	i8 v6672 = *(i8*)(intptr_t)v6671;
	i8 v6673 = (0U+v6672)+(i8)(+49);
	*(i1*)(intptr_t)v6673 = v6670;

	i8 v6674 = (i8)(intptr_t)(ws+4096);
	i8 v6675 = *(i8*)(intptr_t)v6674;
	i8 v6676 = (0U+v6675)+(i8)(+56);
	i1 v6677 = *(i1*)(intptr_t)v6676;
	*(i1*)(intptr_t)(ws+4224) = v6677;
	i8 v6678 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6678)();

	i1 v6679 = *(i1*)(intptr_t)(ws+4225);
	i8 v6680 = (i8)(intptr_t)(ws+4124);
	*(i1*)(intptr_t)v6680 = v6679;

	i8 v6681 = (i8)(intptr_t)(ws+4124);
	i1 v6682 = *(i1*)(intptr_t)v6681;
	i8 v6683 = (i8)(intptr_t)(ws+4096);
	i8 v6684 = *(i8*)(intptr_t)v6683;
	i8 v6685 = (0U+v6684)+(i8)(+57);
	*(i1*)(intptr_t)v6685 = v6682;

	i8 v6686 = (i8)(intptr_t)(ws+4080);
	i8 v6687 = *(i8*)(intptr_t)v6686;
	*(i8*)(intptr_t)(ws+4160) = v6687;
	i8 v6688 = (i8)(intptr_t)(ws+4080);
	i8 v6689 = *(i8*)(intptr_t)v6688;
	i8 v6690 = (0U+v6689)+(i8)(+49);
	i1 v6691 = *(i1*)(intptr_t)v6690;
	*(i1*)(intptr_t)(ws+4168) = v6691;
	i8 v6692 = (i8)(intptr_t)(ws+4096);
	i8 v6693 = *(i8*)(intptr_t)v6692;
	i8 v6694 = (0U+v6693)+(i8)(+57);
	i1 v6695 = *(i1*)(intptr_t)v6694;
	*(i1*)(intptr_t)(ws+4169) = v6695;
	i8 v6696 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v6696)();

c01_055b:;

	goto c01_0556;

c01_055a:;

	i8 v6697 = (i8)(intptr_t)(ws+4096);
	i8 v6698 = *(i8*)(intptr_t)v6697;
	i8 v6699 = (0U+v6698)+(i8)(+48);
	i8 v6700 = *(i8*)(intptr_t)v6699;
	i8 v6701 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v6701 = v6700;

	i8 v6702 = (i8)(intptr_t)(ws+4128);
	i8 v6703 = *(i8*)(intptr_t)v6702;
	*(i8*)(intptr_t)(ws+4160) = v6703;
	i8 v6704 = (i8)(intptr_t)(ws+4080);
	i8 v6705 = *(i8*)(intptr_t)v6704;
	*(i8*)(intptr_t)(ws+4168) = v6705;
	i8 v6706 = (i8)(intptr_t)(f377_CalculateBlockedRegisters);

	((void(*)(void))(intptr_t)v6706)();

	i1 v6707 = *(i1*)(intptr_t)(ws+4176);
	i8 v6708 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v6708 = v6707;

	i8 v6709 = (i8)(intptr_t)(ws+4136);
	i1 v6710 = *(i1*)(intptr_t)v6709;
	i8 v6711 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6711 = v6710;

	i8 v6712 = (i8)(intptr_t)(ws+4096);
	i8 v6713 = *(i8*)(intptr_t)v6712;
	i8 v6714 = (0U+v6713)+(i8)(+56);
	i1 v6715 = *(i1*)(intptr_t)v6714;
	i8 v6716 = (i8)(intptr_t)(ws+4080);
	i8 v6717 = *(i8*)(intptr_t)v6716;
	i8 v6718 = (0U+v6717)+(i8)(+48);
	i1 v6719 = *(i1*)(intptr_t)v6718;
	i1 v6720 = (0U+v6715)&v6719;
	i8 v6721 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6721 = v6720;

	i8 v6722 = (i8)(intptr_t)(ws+4121);
	i1 v6723 = *(i1*)(intptr_t)v6722;
	i8 v6724 = (i8)(intptr_t)(ws+4137);
	i1 v6725 = *(i1*)(intptr_t)v6724;
	i8 v6726 = (i8)(intptr_t)(ws+4080);
	i8 v6727 = *(i8*)(intptr_t)v6726;
	i8 v6728 = (0U+v6727)+(i8)(+66);
	i1 v6729 = *(i1*)(intptr_t)v6728;
	i1 v6730 = (0U+v6725)|v6729;
	i8 v6731 = (i8)(intptr_t)(ws+4128);
	i8 v6732 = *(i8*)(intptr_t)v6731;
	i8 v6733 = (0U+v6732)+(i8)(+64);
	i1 v6734 = *(i1*)(intptr_t)v6733;
	i1 v6735 = (0U+v6730)|v6734;
	i1 v6736 = ~v6735;
	i1 v6737 = (0U+v6723)&v6736;
	i8 v6738 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v6738 = v6737;

	i8 v6739 = (i8)(intptr_t)(ws+4138);
	i1 v6740 = *(i1*)(intptr_t)v6739;
	i1 v6741 = (i1)+0;
	if (v6740==v6741) goto c01_0564; else goto c01_0563;

c01_0563:;

	i8 v6742 = (i8)(intptr_t)(ws+4138);
	i1 v6743 = *(i1*)(intptr_t)v6742;
	*(i1*)(intptr_t)(ws+4160) = v6743;
	i8 v6744 = (i8)(intptr_t)(f398_FindPreferredRegister);

	((void(*)(void))(intptr_t)v6744)();

	i1 v6745 = *(i1*)(intptr_t)(ws+4161);
	i8 v6746 = (i8)(intptr_t)(ws+4139);
	*(i1*)(intptr_t)v6746 = v6745;

	i8 v6747 = (i8)(intptr_t)(ws+4139);
	i1 v6748 = *(i1*)(intptr_t)v6747;
	i8 v6749 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6749 = v6748;

	i8 v6750 = (i8)(intptr_t)(ws+4121);
	i1 v6751 = *(i1*)(intptr_t)v6750;
	i8 v6752 = (i8)(intptr_t)(ws+4096);
	i8 v6753 = *(i8*)(intptr_t)v6752;
	i8 v6754 = (0U+v6753)+(i8)(+57);
	*(i1*)(intptr_t)v6754 = v6751;

	i8 v6755 = (i8)(intptr_t)(ws+4121);
	i1 v6756 = *(i1*)(intptr_t)v6755;
	i8 v6757 = (i8)(intptr_t)(ws+4080);
	i8 v6758 = *(i8*)(intptr_t)v6757;
	i8 v6759 = (0U+v6758)+(i8)(+49);
	*(i1*)(intptr_t)v6759 = v6756;

	i8 v6760 = (i8)(intptr_t)(ws+4121);
	i1 v6761 = *(i1*)(intptr_t)v6760;
	*(i1*)(intptr_t)(ws+4160) = v6761;
	i8 v6762 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6762)();

	i1 v6763 = *(i1*)(intptr_t)(ws+4161);
	i8 v6764 = (i8)(intptr_t)(ws+4140);
	*(i1*)(intptr_t)v6764 = v6763;

	i8 v6765 = (i8)(intptr_t)(ws+4140);
	i1 v6766 = *(i1*)(intptr_t)v6765;
	i8 v6767 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6767 = v6766;

	i8 v6768 = (i8)(intptr_t)(ws+4128);
	i8 v6769 = *(i8*)(intptr_t)v6768;
	i8 v6770 = (0U+v6769)+(i8)(+64);
	i1 v6771 = *(i1*)(intptr_t)v6770;
	i8 v6772 = (i8)(intptr_t)(ws+4137);
	i1 v6773 = *(i1*)(intptr_t)v6772;
	i1 v6774 = (0U+v6771)|v6773;
	i8 v6775 = (i8)(intptr_t)(ws+4128);
	i8 v6776 = *(i8*)(intptr_t)v6775;
	i8 v6777 = (0U+v6776)+(i8)(+64);
	*(i1*)(intptr_t)v6777 = v6774;

	i8 v6778 = (i8)(intptr_t)(ws+4128);
	i8 v6779 = *(i8*)(intptr_t)v6778;
	*(i8*)(intptr_t)(ws+4160) = v6779;
	i8 v6780 = (i8)(intptr_t)(ws+4080);
	i8 v6781 = *(i8*)(intptr_t)v6780;
	*(i8*)(intptr_t)(ws+4168) = v6781;
	i8 v6782 = (i8)(intptr_t)(ws+4137);
	i1 v6783 = *(i1*)(intptr_t)v6782;
	*(i1*)(intptr_t)(ws+4176) = v6783;
	i8 v6784 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v6784)();

	i8 v6785 = (i8)(intptr_t)(ws+4080);
	i8 v6786 = *(i8*)(intptr_t)v6785;
	i8 v6787 = (0U+v6786)+(i8)(+66);
	i1 v6788 = *(i1*)(intptr_t)v6787;
	i8 v6789 = (i8)(intptr_t)(ws+4137);
	i1 v6790 = *(i1*)(intptr_t)v6789;
	i1 v6791 = (0U+v6788)|v6790;
	i8 v6792 = (i8)(intptr_t)(ws+4080);
	i8 v6793 = *(i8*)(intptr_t)v6792;
	i8 v6794 = (0U+v6793)+(i8)(+66);
	*(i1*)(intptr_t)v6794 = v6791;

	goto c01_0560;

c01_0564:;

	i8 v6795 = (i8)(intptr_t)(ws+4096);
	i8 v6796 = *(i8*)(intptr_t)v6795;
	i8 v6797 = (0U+v6796)+(i8)(+56);
	i1 v6798 = *(i1*)(intptr_t)v6797;
	i1 v6799 = (0U+v6798)&(i1)(+255);
	*(i1*)(intptr_t)(ws+4160) = v6799;
	i8 v6800 = (i8)(intptr_t)(f155_FindCompatibleRegisters);

	((void(*)(void))(intptr_t)v6800)();

	i1 v6801 = *(i1*)(intptr_t)(ws+4161);
	i8 v6802 = (i8)(intptr_t)(ws+4141);
	*(i1*)(intptr_t)v6802 = v6801;

	i8 v6803 = (i8)(intptr_t)(ws+4141);
	i1 v6804 = *(i1*)(intptr_t)v6803;
	i8 v6805 = (i8)(intptr_t)(ws+4142);
	*(i1*)(intptr_t)v6805 = v6804;

	i8 v6806 = (i8)(intptr_t)(ws+4080);
	i8 v6807 = *(i8*)(intptr_t)v6806;
	i8 v6808 = (0U+v6807)+(i8)(+48);
	i1 v6809 = *(i1*)(intptr_t)v6808;
	i8 v6810 = (i8)(intptr_t)(ws+4142);
	i1 v6811 = *(i1*)(intptr_t)v6810;
	i1 v6812 = (0U+v6809)&v6811;
	i8 v6813 = (i8)(intptr_t)(ws+4137);
	i1 v6814 = *(i1*)(intptr_t)v6813;
	i8 v6815 = (i8)(intptr_t)(ws+4080);
	i8 v6816 = *(i8*)(intptr_t)v6815;
	i8 v6817 = (0U+v6816)+(i8)(+66);
	i1 v6818 = *(i1*)(intptr_t)v6817;
	i1 v6819 = (0U+v6814)|v6818;
	i1 v6820 = ~v6819;
	i1 v6821 = (0U+v6812)&v6820;
	i8 v6822 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v6822 = v6821;

	i8 v6823 = (i8)(intptr_t)(ws+4096);
	i8 v6824 = *(i8*)(intptr_t)v6823;
	i8 v6825 = (0U+v6824)+(i8)(+56);
	i1 v6826 = *(i1*)(intptr_t)v6825;
	i8 v6827 = (i8)(intptr_t)(ws+4128);
	i8 v6828 = *(i8*)(intptr_t)v6827;
	i8 v6829 = (0U+v6828)+(i8)(+64);
	i1 v6830 = *(i1*)(intptr_t)v6829;
	i1 v6831 = ~v6830;
	i1 v6832 = (0U+v6826)&v6831;
	i8 v6833 = (i8)(intptr_t)(ws+4143);
	*(i1*)(intptr_t)v6833 = v6832;

	i8 v6834 = (i8)(intptr_t)(ws+4138);
	i1 v6835 = *(i1*)(intptr_t)v6834;
	i1 v6836 = (i1)+0;
	if (v6835==v6836) goto c01_056b; else goto c01_056c;

c01_056c:;

	i8 v6837 = (i8)(intptr_t)(ws+4143);
	i1 v6838 = *(i1*)(intptr_t)v6837;
	i1 v6839 = (i1)+0;
	if (v6838==v6839) goto c01_056b; else goto c01_056a;

c01_056a:;

	i8 v6840 = (i8)(intptr_t)(ws+4138);
	i1 v6841 = *(i1*)(intptr_t)v6840;
	*(i1*)(intptr_t)(ws+4224) = v6841;
	i8 v6842 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6842)();

	i1 v6843 = *(i1*)(intptr_t)(ws+4225);
	i8 v6844 = (i8)(intptr_t)(ws+4144);
	*(i1*)(intptr_t)v6844 = v6843;

	i8 v6845 = (i8)(intptr_t)(ws+4144);
	i1 v6846 = *(i1*)(intptr_t)v6845;
	i8 v6847 = (i8)(intptr_t)(ws+4080);
	i8 v6848 = *(i8*)(intptr_t)v6847;
	i8 v6849 = (0U+v6848)+(i8)(+49);
	*(i1*)(intptr_t)v6849 = v6846;

	i8 v6850 = (i8)(intptr_t)(ws+4143);
	i1 v6851 = *(i1*)(intptr_t)v6850;
	*(i1*)(intptr_t)(ws+4224) = v6851;
	i8 v6852 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6852)();

	i1 v6853 = *(i1*)(intptr_t)(ws+4225);
	i8 v6854 = (i8)(intptr_t)(ws+4145);
	*(i1*)(intptr_t)v6854 = v6853;

	i8 v6855 = (i8)(intptr_t)(ws+4145);
	i1 v6856 = *(i1*)(intptr_t)v6855;
	i8 v6857 = (i8)(intptr_t)(ws+4096);
	i8 v6858 = *(i8*)(intptr_t)v6857;
	i8 v6859 = (0U+v6858)+(i8)(+57);
	*(i1*)(intptr_t)v6859 = v6856;

	i8 v6860 = (i8)(intptr_t)(ws+4096);
	i8 v6861 = *(i8*)(intptr_t)v6860;
	i8 v6862 = (0U+v6861)+(i8)(+57);
	i1 v6863 = *(i1*)(intptr_t)v6862;
	*(i1*)(intptr_t)(ws+4160) = v6863;
	i8 v6864 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6864)();

	i1 v6865 = *(i1*)(intptr_t)(ws+4161);
	i8 v6866 = (i8)(intptr_t)(ws+4146);
	*(i1*)(intptr_t)v6866 = v6865;

	i8 v6867 = (i8)(intptr_t)(ws+4128);
	i8 v6868 = *(i8*)(intptr_t)v6867;
	i8 v6869 = (0U+v6868)+(i8)(+64);
	i1 v6870 = *(i1*)(intptr_t)v6869;
	i8 v6871 = (i8)(intptr_t)(ws+4146);
	i1 v6872 = *(i1*)(intptr_t)v6871;
	i1 v6873 = (0U+v6870)|v6872;
	i8 v6874 = (i8)(intptr_t)(ws+4128);
	i8 v6875 = *(i8*)(intptr_t)v6874;
	i8 v6876 = (0U+v6875)+(i8)(+64);
	*(i1*)(intptr_t)v6876 = v6873;

	i8 v6877 = (i8)(intptr_t)(ws+4080);
	i8 v6878 = *(i8*)(intptr_t)v6877;
	i8 v6879 = (0U+v6878)+(i8)(+49);
	i1 v6880 = *(i1*)(intptr_t)v6879;
	*(i1*)(intptr_t)(ws+4160) = v6880;
	i8 v6881 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6881)();

	i1 v6882 = *(i1*)(intptr_t)(ws+4161);
	i8 v6883 = (i8)(intptr_t)(ws+4147);
	*(i1*)(intptr_t)v6883 = v6882;

	i8 v6884 = (i8)(intptr_t)(ws+4147);
	i1 v6885 = *(i1*)(intptr_t)v6884;
	i8 v6886 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6886 = v6885;

	i8 v6887 = (i8)(intptr_t)(ws+4128);
	i8 v6888 = *(i8*)(intptr_t)v6887;
	*(i8*)(intptr_t)(ws+4160) = v6888;
	i8 v6889 = (i8)(intptr_t)(ws+4080);
	i8 v6890 = *(i8*)(intptr_t)v6889;
	*(i8*)(intptr_t)(ws+4168) = v6890;
	i8 v6891 = (i8)(intptr_t)(ws+4137);
	i1 v6892 = *(i1*)(intptr_t)v6891;
	*(i1*)(intptr_t)(ws+4176) = v6892;
	i8 v6893 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v6893)();

	i8 v6894 = (i8)(intptr_t)(ws+4080);
	i8 v6895 = *(i8*)(intptr_t)v6894;
	i8 v6896 = (0U+v6895)+(i8)(+66);
	i1 v6897 = *(i1*)(intptr_t)v6896;
	i8 v6898 = (i8)(intptr_t)(ws+4137);
	i1 v6899 = *(i1*)(intptr_t)v6898;
	i1 v6900 = (0U+v6897)|v6899;
	i8 v6901 = (i8)(intptr_t)(ws+4080);
	i8 v6902 = *(i8*)(intptr_t)v6901;
	i8 v6903 = (0U+v6902)+(i8)(+66);
	*(i1*)(intptr_t)v6903 = v6900;

	i8 v6904 = (i8)(intptr_t)(ws+4128);
	i8 v6905 = *(i8*)(intptr_t)v6904;
	*(i8*)(intptr_t)(ws+4160) = v6905;
	i8 v6906 = (i8)(intptr_t)(ws+4080);
	i8 v6907 = *(i8*)(intptr_t)v6906;
	i8 v6908 = (0U+v6907)+(i8)(+49);
	i1 v6909 = *(i1*)(intptr_t)v6908;
	*(i1*)(intptr_t)(ws+4168) = v6909;
	i8 v6910 = (i8)(intptr_t)(ws+4096);
	i8 v6911 = *(i8*)(intptr_t)v6910;
	i8 v6912 = (0U+v6911)+(i8)(+57);
	i1 v6913 = *(i1*)(intptr_t)v6912;
	*(i1*)(intptr_t)(ws+4169) = v6913;
	i8 v6914 = (i8)(intptr_t)(f383_CreateReload);

	((void(*)(void))(intptr_t)v6914)();

	goto c01_0565;

c01_056b:;

	i8 v6915 = (i8)(intptr_t)(ws+4096);
	i8 v6916 = *(i8*)(intptr_t)v6915;
	i8 v6917 = (0U+v6916)+(i8)(+56);
	i1 v6918 = *(i1*)(intptr_t)v6917;
	i8 v6919 = (i8)(intptr_t)(ws+4137);
	i1 v6920 = *(i1*)(intptr_t)v6919;
	i8 v6921 = (i8)(intptr_t)(ws+4128);
	i8 v6922 = *(i8*)(intptr_t)v6921;
	i8 v6923 = (0U+v6922)+(i8)(+64);
	i1 v6924 = *(i1*)(intptr_t)v6923;
	i1 v6925 = (0U+v6920)|v6924;
	i1 v6926 = ~v6925;
	i1 v6927 = (0U+v6918)&v6926;
	i8 v6928 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v6928 = v6927;

	i8 v6929 = (i8)(intptr_t)(ws+4080);
	i8 v6930 = *(i8*)(intptr_t)v6929;
	i8 v6931 = (0U+v6930)+(i8)(+48);
	i1 v6932 = *(i1*)(intptr_t)v6931;
	i8 v6933 = (i8)(intptr_t)(ws+4142);
	i1 v6934 = *(i1*)(intptr_t)v6933;
	i1 v6935 = (0U+v6932)&v6934;
	i8 v6936 = (i8)(intptr_t)(ws+4080);
	i8 v6937 = *(i8*)(intptr_t)v6936;
	i8 v6938 = (0U+v6937)+(i8)(+66);
	i1 v6939 = *(i1*)(intptr_t)v6938;
	i1 v6940 = ~v6939;
	i1 v6941 = (0U+v6935)&v6940;
	i8 v6942 = (i8)(intptr_t)(ws+4143);
	*(i1*)(intptr_t)v6942 = v6941;

	i8 v6943 = (i8)(intptr_t)(ws+4138);
	i1 v6944 = *(i1*)(intptr_t)v6943;
	i1 v6945 = (i1)+0;
	if (v6944==v6945) goto c01_0573; else goto c01_0574;

c01_0574:;

	i8 v6946 = (i8)(intptr_t)(ws+4143);
	i1 v6947 = *(i1*)(intptr_t)v6946;
	i1 v6948 = (i1)+0;
	if (v6947==v6948) goto c01_0573; else goto c01_0572;

c01_0572:;

	i8 v6949 = (i8)(intptr_t)(ws+4143);
	i1 v6950 = *(i1*)(intptr_t)v6949;
	*(i1*)(intptr_t)(ws+4224) = v6950;
	i8 v6951 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6951)();

	i1 v6952 = *(i1*)(intptr_t)(ws+4225);
	i8 v6953 = (i8)(intptr_t)(ws+4148);
	*(i1*)(intptr_t)v6953 = v6952;

	i8 v6954 = (i8)(intptr_t)(ws+4148);
	i1 v6955 = *(i1*)(intptr_t)v6954;
	i8 v6956 = (i8)(intptr_t)(ws+4080);
	i8 v6957 = *(i8*)(intptr_t)v6956;
	i8 v6958 = (0U+v6957)+(i8)(+49);
	*(i1*)(intptr_t)v6958 = v6955;

	i8 v6959 = (i8)(intptr_t)(ws+4138);
	i1 v6960 = *(i1*)(intptr_t)v6959;
	*(i1*)(intptr_t)(ws+4224) = v6960;
	i8 v6961 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6961)();

	i1 v6962 = *(i1*)(intptr_t)(ws+4225);
	i8 v6963 = (i8)(intptr_t)(ws+4149);
	*(i1*)(intptr_t)v6963 = v6962;

	i8 v6964 = (i8)(intptr_t)(ws+4149);
	i1 v6965 = *(i1*)(intptr_t)v6964;
	i8 v6966 = (i8)(intptr_t)(ws+4096);
	i8 v6967 = *(i8*)(intptr_t)v6966;
	i8 v6968 = (0U+v6967)+(i8)(+57);
	*(i1*)(intptr_t)v6968 = v6965;

	i8 v6969 = (i8)(intptr_t)(ws+4096);
	i8 v6970 = *(i8*)(intptr_t)v6969;
	i8 v6971 = (0U+v6970)+(i8)(+57);
	i1 v6972 = *(i1*)(intptr_t)v6971;
	*(i1*)(intptr_t)(ws+4160) = v6972;
	i8 v6973 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6973)();

	i1 v6974 = *(i1*)(intptr_t)(ws+4161);
	i8 v6975 = (i8)(intptr_t)(ws+4150);
	*(i1*)(intptr_t)v6975 = v6974;

	i8 v6976 = (i8)(intptr_t)(ws+4150);
	i1 v6977 = *(i1*)(intptr_t)v6976;
	i8 v6978 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6978 = v6977;

	i8 v6979 = (i8)(intptr_t)(ws+4128);
	i8 v6980 = *(i8*)(intptr_t)v6979;
	i8 v6981 = (0U+v6980)+(i8)(+64);
	i1 v6982 = *(i1*)(intptr_t)v6981;
	i8 v6983 = (i8)(intptr_t)(ws+4137);
	i1 v6984 = *(i1*)(intptr_t)v6983;
	i1 v6985 = (0U+v6982)|v6984;
	i8 v6986 = (i8)(intptr_t)(ws+4128);
	i8 v6987 = *(i8*)(intptr_t)v6986;
	i8 v6988 = (0U+v6987)+(i8)(+64);
	*(i1*)(intptr_t)v6988 = v6985;

	i8 v6989 = (i8)(intptr_t)(ws+4128);
	i8 v6990 = *(i8*)(intptr_t)v6989;
	*(i8*)(intptr_t)(ws+4160) = v6990;
	i8 v6991 = (i8)(intptr_t)(ws+4080);
	i8 v6992 = *(i8*)(intptr_t)v6991;
	*(i8*)(intptr_t)(ws+4168) = v6992;
	i8 v6993 = (i8)(intptr_t)(ws+4137);
	i1 v6994 = *(i1*)(intptr_t)v6993;
	*(i1*)(intptr_t)(ws+4176) = v6994;
	i8 v6995 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v6995)();

	i8 v6996 = (i8)(intptr_t)(ws+4080);
	i8 v6997 = *(i8*)(intptr_t)v6996;
	i8 v6998 = (0U+v6997)+(i8)(+49);
	i1 v6999 = *(i1*)(intptr_t)v6998;
	*(i1*)(intptr_t)(ws+4160) = v6999;
	i8 v7000 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7000)();

	i1 v7001 = *(i1*)(intptr_t)(ws+4161);
	i8 v7002 = (i8)(intptr_t)(ws+4151);
	*(i1*)(intptr_t)v7002 = v7001;

	i8 v7003 = (i8)(intptr_t)(ws+4080);
	i8 v7004 = *(i8*)(intptr_t)v7003;
	i8 v7005 = (0U+v7004)+(i8)(+66);
	i1 v7006 = *(i1*)(intptr_t)v7005;
	i8 v7007 = (i8)(intptr_t)(ws+4151);
	i1 v7008 = *(i1*)(intptr_t)v7007;
	i1 v7009 = (0U+v7006)|v7008;
	i8 v7010 = (i8)(intptr_t)(ws+4080);
	i8 v7011 = *(i8*)(intptr_t)v7010;
	i8 v7012 = (0U+v7011)+(i8)(+66);
	*(i1*)(intptr_t)v7012 = v7009;

	i8 v7013 = (i8)(intptr_t)(ws+4080);
	i8 v7014 = *(i8*)(intptr_t)v7013;
	*(i8*)(intptr_t)(ws+4160) = v7014;
	i8 v7015 = (i8)(intptr_t)(ws+4080);
	i8 v7016 = *(i8*)(intptr_t)v7015;
	i8 v7017 = (0U+v7016)+(i8)(+49);
	i1 v7018 = *(i1*)(intptr_t)v7017;
	*(i1*)(intptr_t)(ws+4168) = v7018;
	i8 v7019 = (i8)(intptr_t)(ws+4096);
	i8 v7020 = *(i8*)(intptr_t)v7019;
	i8 v7021 = (0U+v7020)+(i8)(+57);
	i1 v7022 = *(i1*)(intptr_t)v7021;
	*(i1*)(intptr_t)(ws+4169) = v7022;
	i8 v7023 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v7023)();

	goto c01_056d;

c01_0573:;


	i8 v7102 = (i8)(intptr_t)(ws+4080);
	i8 v7103 = *(i8*)(intptr_t)v7102;
	i8 v7104 = (0U+v7103)+(i8)(+48);
	i1 v7105 = *(i1*)(intptr_t)v7104;
	i8 v7106 = (i8)(intptr_t)(ws+4142);
	i1 v7107 = *(i1*)(intptr_t)v7106;
	i1 v7108 = (0U+v7105)&v7107;
	i8 v7109 = (i8)(intptr_t)(ws+4080);
	i8 v7110 = *(i8*)(intptr_t)v7109;
	i8 v7111 = (0U+v7110)+(i8)(+66);
	i1 v7112 = *(i1*)(intptr_t)v7111;
	i1 v7113 = ~v7112;
	i1 v7114 = (0U+v7108)&v7113;
	i8 v7115 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v7115 = v7114;

	i8 v7116 = (i8)(intptr_t)(ws+4121);
	i1 v7117 = *(i1*)(intptr_t)v7116;
	i1 v7118 = (i1)+0;
	if (v7117==v7118) goto c01_0578; else goto c01_0579;

c01_0578:;

	i8 v7119 = (i8)(intptr_t)c01_s01e9;
	*(i8*)(intptr_t)(ws+4160) = v7119;
	i8 v7120 = (i8)(intptr_t)(f400_deadlock);

	((void(*)(void))(intptr_t)v7120)();

c01_0579:;

c01_0575:;

	i8 v7121 = (i8)(intptr_t)(ws+4121);
	i1 v7122 = *(i1*)(intptr_t)v7121;
	*(i1*)(intptr_t)(ws+4224) = v7122;
	i8 v7123 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7123)();

	i1 v7124 = *(i1*)(intptr_t)(ws+4225);
	i8 v7125 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v7125 = v7124;

	i8 v7126 = (i8)(intptr_t)(ws+4152);
	i1 v7127 = *(i1*)(intptr_t)v7126;
	i8 v7128 = (i8)(intptr_t)(ws+4080);
	i8 v7129 = *(i8*)(intptr_t)v7128;
	i8 v7130 = (0U+v7129)+(i8)(+49);
	*(i1*)(intptr_t)v7130 = v7127;

	i8 v7131 = (i8)(intptr_t)(ws+4080);
	i8 v7132 = *(i8*)(intptr_t)v7131;
	i8 v7133 = (0U+v7132)+(i8)(+49);
	i1 v7134 = *(i1*)(intptr_t)v7133;
	*(i1*)(intptr_t)(ws+4160) = v7134;
	i8 v7135 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7135)();

	i1 v7136 = *(i1*)(intptr_t)(ws+4161);
	i8 v7137 = (i8)(intptr_t)(ws+4153);
	*(i1*)(intptr_t)v7137 = v7136;

	i8 v7138 = (i8)(intptr_t)(ws+4080);
	i8 v7139 = *(i8*)(intptr_t)v7138;
	i8 v7140 = (0U+v7139)+(i8)(+66);
	i1 v7141 = *(i1*)(intptr_t)v7140;
	i8 v7142 = (i8)(intptr_t)(ws+4153);
	i1 v7143 = *(i1*)(intptr_t)v7142;
	i1 v7144 = (0U+v7141)|v7143;
	i8 v7145 = (i8)(intptr_t)(ws+4080);
	i8 v7146 = *(i8*)(intptr_t)v7145;
	i8 v7147 = (0U+v7146)+(i8)(+66);
	*(i1*)(intptr_t)v7147 = v7144;

	i8 v7148 = (i8)(intptr_t)(ws+4080);
	i8 v7149 = *(i8*)(intptr_t)v7148;
	*(i8*)(intptr_t)(ws+4160) = v7149;
	i8 v7150 = (i8)(intptr_t)(ws+4080);
	i8 v7151 = *(i8*)(intptr_t)v7150;
	i8 v7152 = (0U+v7151)+(i8)(+49);
	i1 v7153 = *(i1*)(intptr_t)v7152;
	*(i1*)(intptr_t)(ws+4168) = v7153;
	i1 v7154 = (i1)+0;
	*(i1*)(intptr_t)(ws+4169) = v7154;
	i8 v7155 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v7155)();

	i8 v7156 = (i8)(intptr_t)(ws+4096);
	i8 v7157 = *(i8*)(intptr_t)v7156;
	i8 v7158 = (0U+v7157)+(i8)(+56);
	i1 v7159 = *(i1*)(intptr_t)v7158;
	i8 v7160 = (i8)(intptr_t)(ws+4128);
	i8 v7161 = *(i8*)(intptr_t)v7160;
	i8 v7162 = (0U+v7161)+(i8)(+64);
	i1 v7163 = *(i1*)(intptr_t)v7162;
	i1 v7164 = ~v7163;
	i1 v7165 = (0U+v7159)&v7164;
	i8 v7166 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v7166 = v7165;

	i8 v7167 = (i8)(intptr_t)(ws+4121);
	i1 v7168 = *(i1*)(intptr_t)v7167;
	i1 v7169 = (i1)+0;
	if (v7168==v7169) goto c01_057d; else goto c01_057e;

c01_057d:;

	i8 v7170 = (i8)(intptr_t)c01_s01ea;
	*(i8*)(intptr_t)(ws+4160) = v7170;
	i8 v7171 = (i8)(intptr_t)(f400_deadlock);

	((void(*)(void))(intptr_t)v7171)();

c01_057e:;

c01_057a:;

	i8 v7172 = (i8)(intptr_t)(ws+4121);
	i1 v7173 = *(i1*)(intptr_t)v7172;
	*(i1*)(intptr_t)(ws+4224) = v7173;
	i8 v7174 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7174)();

	i1 v7175 = *(i1*)(intptr_t)(ws+4225);
	i8 v7176 = (i8)(intptr_t)(ws+4154);
	*(i1*)(intptr_t)v7176 = v7175;

	i8 v7177 = (i8)(intptr_t)(ws+4154);
	i1 v7178 = *(i1*)(intptr_t)v7177;
	i8 v7179 = (i8)(intptr_t)(ws+4096);
	i8 v7180 = *(i8*)(intptr_t)v7179;
	i8 v7181 = (0U+v7180)+(i8)(+57);
	*(i1*)(intptr_t)v7181 = v7178;

	i8 v7182 = (i8)(intptr_t)(ws+4096);
	i8 v7183 = *(i8*)(intptr_t)v7182;
	i8 v7184 = (0U+v7183)+(i8)(+57);
	i1 v7185 = *(i1*)(intptr_t)v7184;
	*(i1*)(intptr_t)(ws+4160) = v7185;
	i8 v7186 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7186)();

	i1 v7187 = *(i1*)(intptr_t)(ws+4161);
	i8 v7188 = (i8)(intptr_t)(ws+4155);
	*(i1*)(intptr_t)v7188 = v7187;

	i8 v7189 = (i8)(intptr_t)(ws+4128);
	i8 v7190 = *(i8*)(intptr_t)v7189;
	i8 v7191 = (0U+v7190)+(i8)(+64);
	i1 v7192 = *(i1*)(intptr_t)v7191;
	i8 v7193 = (i8)(intptr_t)(ws+4155);
	i1 v7194 = *(i1*)(intptr_t)v7193;
	i1 v7195 = (0U+v7192)|v7194;
	i8 v7196 = (i8)(intptr_t)(ws+4128);
	i8 v7197 = *(i8*)(intptr_t)v7196;
	i8 v7198 = (0U+v7197)+(i8)(+64);
	*(i1*)(intptr_t)v7198 = v7195;

	i8 v7199 = (i8)(intptr_t)(ws+4128);
	i8 v7200 = *(i8*)(intptr_t)v7199;
	*(i8*)(intptr_t)(ws+4160) = v7200;
	i1 v7201 = (i1)+0;
	*(i1*)(intptr_t)(ws+4168) = v7201;
	i8 v7202 = (i8)(intptr_t)(ws+4096);
	i8 v7203 = *(i8*)(intptr_t)v7202;
	i8 v7204 = (0U+v7203)+(i8)(+57);
	i1 v7205 = *(i1*)(intptr_t)v7204;
	*(i1*)(intptr_t)(ws+4169) = v7205;
	i8 v7206 = (i8)(intptr_t)(f383_CreateReload);

	((void(*)(void))(intptr_t)v7206)();

c01_056d:;

c01_0565:;

c01_0560:;

c01_0556:;

}
	void f399_AllocateRegister(void);

// UpdateProducedRegisters workspace at ws+4120 length ws+1
void f401_UpdateProducedRegisters(void) {

	i1 v7208 = (i1)+0;
	i8 v7209 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7209 = v7208;

c01_057f:;

	i8 v7210 = (i8)(intptr_t)(ws+4040);
	i1 v7211 = *(i1*)(intptr_t)v7210;
	i1 v7212 = (i1)+4;
	if (v7211==v7212) goto c01_0584; else goto c01_0583;

c01_0583:;

	i8 v7213 = (i8)(intptr_t)(ws+4080);
	i8 v7214 = *(i8*)(intptr_t)v7213;
	i8 v7215 = (0U+v7214)+(i8)(+16);
	i8 v7216 = (i8)(intptr_t)(ws+4040);
	i1 v7217 = *(i1*)(intptr_t)v7216;
	i8 v7218 = v7217;
	i1 v7219 = (i1)+3;
	i8 v7220 = ((i8)v7218)<<v7219;
	i8 v7221 = (0U+v7215)+v7220;
	i8 v7222 = *(i8*)(intptr_t)v7221;
	i8 v7223 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v7223 = v7222;

	i8 v7224 = (i8)(intptr_t)(ws+4096);
	i8 v7225 = *(i8*)(intptr_t)v7224;
	i8 v7226 = (i8)+0;
	if (v7225==v7226) goto c01_058b; else goto c01_058c;

c01_058c:;

	i8 v7227 = (i8)(intptr_t)(ws+4096);
	i8 v7228 = *(i8*)(intptr_t)v7227;
	i8 v7229 = (0U+v7228)+(i8)(+56);
	i1 v7230 = *(i1*)(intptr_t)v7229;
	i1 v7231 = (i1)-1;
	if (v7230==v7231) goto c01_058a; else goto c01_058b;

c01_058a:;

	i8 v7232 = (i8)(intptr_t)(ws+4080);
	i8 v7233 = *(i8*)(intptr_t)v7232;
	i8 v7234 = (0U+v7233)+(i8)(+49);
	i1 v7235 = *(i1*)(intptr_t)v7234;
	i8 v7236 = (i8)(intptr_t)(ws+4096);
	i8 v7237 = *(i8*)(intptr_t)v7236;
	i8 v7238 = (0U+v7237)+(i8)(+56);
	*(i1*)(intptr_t)v7238 = v7235;

	i1 v7239 = (i1)+0;
	i8 v7240 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v7240 = v7239;

c01_058d:;

	i8 v7241 = (i8)(intptr_t)(ws+4120);
	i1 v7242 = *(i1*)(intptr_t)v7241;
	i1 v7243 = (i1)+4;
	if (v7242==v7243) goto c01_0592; else goto c01_0591;

c01_0591:;

	i8 v7244 = (i8)(intptr_t)(ws+4040);
	i1 v7245 = *(i1*)(intptr_t)v7244;
	i8 v7246 = (i8)(intptr_t)(ws+4120);
	i1 v7247 = *(i1*)(intptr_t)v7246;
	if (v7245==v7247) goto c01_0597; else goto c01_0596;

c01_0596:;

	i8 v7248 = (i8)(intptr_t)(ws+4080);
	i8 v7249 = *(i8*)(intptr_t)v7248;
	i8 v7250 = (0U+v7249)+(i8)(+16);
	i8 v7251 = (i8)(intptr_t)(ws+4120);
	i1 v7252 = *(i1*)(intptr_t)v7251;
	i8 v7253 = v7252;
	i1 v7254 = (i1)+3;
	i8 v7255 = ((i8)v7253)<<v7254;
	i8 v7256 = (0U+v7250)+v7255;
	i8 v7257 = *(i8*)(intptr_t)v7256;
	i8 v7258 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v7258 = v7257;

	i8 v7259 = (i8)(intptr_t)(ws+4096);
	i8 v7260 = *(i8*)(intptr_t)v7259;
	i8 v7261 = (i8)+0;
	if (v7260==v7261) goto c01_059c; else goto c01_059b;

c01_059b:;

	i8 v7262 = (i8)(intptr_t)(ws+4096);
	i8 v7263 = *(i8*)(intptr_t)v7262;
	i8 v7264 = (0U+v7263)+(i8)(+56);
	i1 v7265 = *(i1*)(intptr_t)v7264;
	i8 v7266 = (i8)(intptr_t)(ws+4080);
	i8 v7267 = *(i8*)(intptr_t)v7266;
	i8 v7268 = (0U+v7267)+(i8)(+49);
	i1 v7269 = *(i1*)(intptr_t)v7268;
	i1 v7270 = ~v7269;
	i1 v7271 = (0U+v7265)&v7270;
	i8 v7272 = (i8)(intptr_t)(ws+4096);
	i8 v7273 = *(i8*)(intptr_t)v7272;
	i8 v7274 = (0U+v7273)+(i8)(+56);
	*(i1*)(intptr_t)v7274 = v7271;

c01_059c:;

c01_0598:;

c01_0597:;

c01_0593:;

	i8 v7275 = (i8)(intptr_t)(ws+4120);
	i1 v7276 = *(i1*)(intptr_t)v7275;
	i1 v7277 = (0U+v7276)+(i1)(+1);
	i8 v7278 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v7278 = v7277;

	goto c01_058d;

c01_0592:;

c01_058b:;

c01_0585:;

	i8 v7279 = (i8)(intptr_t)(ws+4040);
	i1 v7280 = *(i1*)(intptr_t)v7279;
	i1 v7281 = (0U+v7280)+(i1)(+1);
	i8 v7282 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7282 = v7281;

	goto c01_057f;

c01_0584:;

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

c01_059d:;

	i8 v7284 = (i8)(intptr_t)(ws+4056);
	i8 v7285 = *(i8*)(intptr_t)v7284;
	i8 v7286 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v7286 = v7285;

	i8 v7287 = (i8)(intptr_t)(ws+4120);
	i8 v7288 = *(i8*)(intptr_t)v7287;
	i8 v7289 = (i8)+0;
	if (v7288==v7289) goto c01_05a2; else goto c01_05a3;

c01_05a2:;

	goto c01_059e;

c01_05a3:;

c01_059f:;

	i8 v7290 = (i8)(intptr_t)(ws+4056);
	i8 v7291 = *(i8*)(intptr_t)v7290;
	i8 v7292 = (0U+v7291)+(i8)(+8);
	i8 v7293 = *(i8*)(intptr_t)v7292;
	i8 v7294 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7294 = v7293;

	i8 v7295 = (i8)(intptr_t)(ws+4120);
	i8 v7296 = *(i8*)(intptr_t)v7295;
	i8 v7297 = (0U+v7296)+(i8)(+75);
	*(i8*)(intptr_t)(ws+4128) = v7297;
	i8 v7298 = (i8)(intptr_t)(f384_ShuffleRegisters);

	((void(*)(void))(intptr_t)v7298)();

	i8 v7299 = (i8)(intptr_t)(ws+4120);
	i8 v7300 = *(i8*)(intptr_t)v7299;
	i8 v7301 = (0U+v7300)+(i8)(+16);
	i8 v7302 = *(i8*)(intptr_t)v7301;
	i8 v7303 = (0U+v7302)+(i8)(+256);
	i1 v7304 = *(i1*)(intptr_t)v7303;
	i1 v7305 = (i1)+18;
	if (v7304==v7305) goto c01_05a7; else goto c01_05a8;

c01_05a7:;

	i1 v7306 = (i1)+1;
	i8 v7307 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v7307 = v7306;

c01_05a8:;

c01_05a4:;

	i8 v7308 = (i8)(intptr_t)(ws+4120);
	i8 v7309 = *(i8*)(intptr_t)v7308;
	i8 v7310 = (0U+v7309)+(i8)(+86);
	i1 v7311 = *(i1*)(intptr_t)v7310;
	*(i1*)(intptr_t)(ws+4128) = v7311;
	i8 v7312 = (i8)(intptr_t)(ws+4120);
	i8 v7313 = *(i8*)(intptr_t)v7312;
	*(i8*)(intptr_t)(ws+4136) = v7313;
	i8 v7314 = (i8)(intptr_t)(f195_EmitOneInstruction);

	((void(*)(void))(intptr_t)v7314)();

	i8 v7315 = (i8)(intptr_t)(ws+4120);
	i8 v7316 = *(i8*)(intptr_t)v7315;
	i8 v7317 = (0U+v7316)+(i8)(+67);
	*(i8*)(intptr_t)(ws+4128) = v7317;
	i8 v7318 = (i8)(intptr_t)(f384_ShuffleRegisters);

	((void(*)(void))(intptr_t)v7318)();

	i8 v7319 = (i8)(intptr_t)(f163_ArchEndInstruction);

	((void(*)(void))(intptr_t)v7319)();

	i8 v7320 = (i8)(intptr_t)(ws+4120);
	i8 v7321 = *(i8*)(intptr_t)v7320;
	i8 v7322 = (0U+v7321)+(i8)(+16);
	i8 v7323 = *(i8*)(intptr_t)v7322;
	i8 v7324 = (0U+v7323)+(i8)(+256);
	i1 v7325 = *(i1*)(intptr_t)v7324;
	i1 v7326 = (i1)+23;
	if (v7325==v7326) goto c01_05ac; else goto c01_05ad;

c01_05ac:;

	i1 v7327 = (i1)+0;
	i8 v7328 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v7328 = v7327;

c01_05ad:;

c01_05a9:;

	i8 v7329 = (i8)(intptr_t)(ws+4120);
	i8 v7330 = *(i8*)(intptr_t)v7329;
	i8 v7331 = (0U+v7330)+(i8)(+16);
	i8 v7332 = *(i8*)(intptr_t)v7331;
	i8 v7333 = (0U+v7332)+(i8)(+256);
	i1 v7334 = *(i1*)(intptr_t)v7333;
	i1 v7335 = (i1)+24;
	if (v7334==v7335) goto c01_05b1; else goto c01_05b2;

c01_05b1:;

	i8 v7336 = (i8)(intptr_t)(ws+4120);
	i8 v7337 = *(i8*)(intptr_t)v7336;
	i8 v7338 = (0U+v7337)+(i8)(+16);
	i8 v7339 = *(i8*)(intptr_t)v7338;
	*(i8*)(intptr_t)(ws+4152) = v7339;
	i8 v7340 = (i8)(intptr_t)(f80_FreeNode);

	((void(*)(void))(intptr_t)v7340)();

c01_05b2:;

c01_05ae:;

	i8 v7341 = (i8)(intptr_t)(ws+4120);
	i8 v7342 = *(i8*)(intptr_t)v7341;
	*(i8*)(intptr_t)(ws+4128) = v7342;
	i8 v7343 = (i8)(intptr_t)(f153_FreeInstruction);

	((void(*)(void))(intptr_t)v7343)();

	goto c01_059d;

c01_059e:;

}
	void f402_EmitAndFreeInstructions(void);
	void f164_ArchEndGroup(void);
	void f65_Discard(void);

// Generate workspace at ws+4032 length ws+88
void f392_Generate(void) {

	i8 v6031 = (i8)+0;
	i8 v6032 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v6032 = v6031;

	i8 v6033 = (i8)+0;
	i8 v6034 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v6034 = v6033;

	i8 v6035 = (i8)(intptr_t)(ws+192);
	i8 v6036 = *(i8*)(intptr_t)v6035;
	i8 v6037 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v6037 = v6036;

	i8 v6038 = (i8)(intptr_t)(ws+4032);
	i8 v6039 = *(i8*)(intptr_t)v6038;
	*(i8*)(intptr_t)(ws+4240) = v6039;
	i8 v6040 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v6040)();

c01_0494:;

	i8 v6041 = (i8)(intptr_t)(ws+192);
	i8 v6042 = *(i8*)(intptr_t)v6041;
	i8 v6043 = (i8)(intptr_t)(ws+4064);
	i8 v6044 = *(i8*)(intptr_t)v6043;
	if (v6042==v6044) goto c01_0499; else goto c01_0498;

c01_0498:;

	i8 v6045 = (i8)(intptr_t)(f152_AllocNewInstruction);

	((void(*)(void))(intptr_t)v6045)();

	i8 v6046 = *(i8*)(intptr_t)(ws+4120);
	i8 v6047 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v6047 = v6046;

	i8 v6048 = (i8)(intptr_t)(ws+4072);
	i8 v6049 = *(i8*)(intptr_t)v6048;
	i8 v6050 = (i8)(intptr_t)(ws+4080);
	*(i8*)(intptr_t)v6050 = v6049;

	i8 v6051 = (i8)(intptr_t)(ws+4048);
	i8 v6052 = *(i8*)(intptr_t)v6051;
	i8 v6053 = (i8)+0;
	if (v6052==v6053) goto c01_049d; else goto c01_049e;

c01_049d:;

	i8 v6054 = (i8)(intptr_t)(ws+4080);
	i8 v6055 = *(i8*)(intptr_t)v6054;
	i8 v6056 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v6056 = v6055;

	i8 v6057 = (i8)(intptr_t)(ws+4080);
	i8 v6058 = *(i8*)(intptr_t)v6057;
	i8 v6059 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v6059 = v6058;

	goto c01_049a;

c01_049e:;

	i8 v6060 = (i8)(intptr_t)(ws+4080);
	i8 v6061 = *(i8*)(intptr_t)v6060;
	i8 v6062 = (i8)(intptr_t)(ws+4056);
	i8 v6063 = *(i8*)(intptr_t)v6062;
	*(i8*)(intptr_t)v6063 = v6061;

	i8 v6064 = (i8)(intptr_t)(ws+4056);
	i8 v6065 = *(i8*)(intptr_t)v6064;
	i8 v6066 = (i8)(intptr_t)(ws+4080);
	i8 v6067 = *(i8*)(intptr_t)v6066;
	i8 v6068 = (0U+v6067)+(i8)(+8);
	*(i8*)(intptr_t)v6068 = v6065;

	i8 v6069 = (i8)(intptr_t)(ws+4080);
	i8 v6070 = *(i8*)(intptr_t)v6069;
	i8 v6071 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v6071 = v6070;

c01_049a:;

	i8 v6072 = (i8)(intptr_t)(f63_PopNode);

	((void(*)(void))(intptr_t)v6072)();

	i8 v6073 = *(i8*)(intptr_t)(ws+4240);
	i8 v6074 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v6074 = v6073;

	i8 v6075 = (i8)(intptr_t)(ws+4088);
	i8 v6076 = *(i8*)(intptr_t)v6075;
	i8 v6077 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v6077 = v6076;


	i8 v6463 = (i8)(intptr_t)(f393_InstructionMatcher);

	((void(*)(void))(intptr_t)v6463)();

	i8 v6464 = (i8)(intptr_t)(ws+4080);
	i8 v6465 = *(i8*)(intptr_t)v6464;
	i8 v6466 = (0U+v6465)+(i8)(+48);
	i1 v6467 = *(i1*)(intptr_t)v6466;
	i1 v6468 = (i1)+0;
	if (v6467==v6468) goto c01_0515; else goto c01_0514;

c01_0514:;



	i8 v7207 = (i8)(intptr_t)(f399_AllocateRegister);

	((void(*)(void))(intptr_t)v7207)();


	i8 v7283 = (i8)(intptr_t)(f401_UpdateProducedRegisters);

	((void(*)(void))(intptr_t)v7283)();

c01_0515:;

c01_0511:;

	goto c01_0494;

c01_0499:;


	i8 v7344 = (i8)(intptr_t)(f402_EmitAndFreeInstructions);

	((void(*)(void))(intptr_t)v7344)();

	i8 v7345 = (i8)(intptr_t)(f164_ArchEndGroup);

	((void(*)(void))(intptr_t)v7345)();

	i8 v7346 = (i8)(intptr_t)(ws+4032);
	i8 v7347 = *(i8*)(intptr_t)v7346;
	*(i8*)(intptr_t)(ws+4120) = v7347;
	i8 v7348 = (i8)(intptr_t)(f65_Discard);

	((void(*)(void))(intptr_t)v7348)();

}
const i1 c01_s01eb[] = { 0x6e,0x6f,0x64,0x65,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// PushNode workspace at ws+4240 length ws+8
void f62_PushNode(void) {

	i8 v7510 = (i8)(intptr_t)(ws+4240);
	i8 v7511 = *(i8*)(intptr_t)v7510;
	i8 v7512 = (i8)+0;
	if (v7511==v7512) goto c01_05cd; else goto c01_05cc;

c01_05cc:;

	i8 v7513 = (i8)(intptr_t)(ws+192);
	i8 v7514 = *(i8*)(intptr_t)v7513;
	i8 v7515 = (i8)(intptr_t)(ws+192);
	if (v7514==v7515) goto c01_05d1; else goto c01_05d2;

c01_05d1:;

	i8 v7516 = (i8)(intptr_t)c01_s01eb;
	*(i8*)(intptr_t)(ws+4288) = v7516;
	i8 v7517 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v7517)();

c01_05d2:;

c01_05ce:;

	i8 v7518 = (i8)(intptr_t)(ws+4240);
	i8 v7519 = *(i8*)(intptr_t)v7518;
	i8 v7520 = (i8)(intptr_t)(ws+192);
	i8 v7521 = *(i8*)(intptr_t)v7520;
	*(i8*)(intptr_t)v7521 = v7519;

	i8 v7522 = (i8)(intptr_t)(ws+192);
	i8 v7523 = *(i8*)(intptr_t)v7522;
	i8 v7524 = (0U+v7523)+(i8)(+8);
	i8 v7525 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v7525 = v7524;

c01_05cd:;

c01_05c9:;

}

// PopNode workspace at ws+4240 length ws+8
void f63_PopNode(void) {

	i8 v7526 = (i8)(intptr_t)(ws+192);
	i8 v7527 = *(i8*)(intptr_t)v7526;
	i8 v7528 = (0U+v7527)+(i8)(-8);
	i8 v7529 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v7529 = v7528;

	i8 v7530 = (i8)(intptr_t)(ws+192);
	i8 v7531 = *(i8*)(intptr_t)v7530;
	i8 v7532 = *(i8*)(intptr_t)v7531;
	i8 v7533 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v7533 = v7532;

}
	void f63_PopNode(void);
	void f62_PushNode(void);
	void f62_PushNode(void);

// NextNode workspace at ws+4224 length ws+16
void f64_NextNode(void) {

	i8 v7534 = (i8)(intptr_t)(f63_PopNode);

	((void(*)(void))(intptr_t)v7534)();

	i8 v7535 = *(i8*)(intptr_t)(ws+4240);
	i8 v7536 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v7536 = v7535;

	i8 v7537 = (i8)(intptr_t)(ws+4232);
	i8 v7538 = *(i8*)(intptr_t)v7537;
	i8 v7539 = (i8)(intptr_t)(ws+4224);
	*(i8*)(intptr_t)v7539 = v7538;

	i8 v7540 = (i8)(intptr_t)(ws+4224);
	i8 v7541 = *(i8*)(intptr_t)v7540;
	i8 v7542 = (i8)+0;
	if (v7541==v7542) goto c01_05d7; else goto c01_05d6;

c01_05d6:;

	i8 v7543 = (i8)(intptr_t)(ws+4224);
	i8 v7544 = *(i8*)(intptr_t)v7543;
	i8 v7545 = (0U+v7544)+(i8)(+24);
	i8 v7546 = *(i8*)(intptr_t)v7545;
	*(i8*)(intptr_t)(ws+4240) = v7546;
	i8 v7547 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v7547)();

	i8 v7548 = (i8)(intptr_t)(ws+4224);
	i8 v7549 = *(i8*)(intptr_t)v7548;
	i8 v7550 = (0U+v7549)+(i8)(+32);
	i8 v7551 = *(i8*)(intptr_t)v7550;
	*(i8*)(intptr_t)(ws+4240) = v7551;
	i8 v7552 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v7552)();

c01_05d7:;

c01_05d3:;

}
	void f62_PushNode(void);
	void f64_NextNode(void);
	void f37_Free(void);
	void f37_Free(void);
	void f37_Free(void);
	void f80_FreeNode(void);

// Discard workspace at ws+4120 length ws+32
void f65_Discard(void) {

	i8 v7553 = (i8)(intptr_t)(ws+192);
	i8 v7554 = *(i8*)(intptr_t)v7553;
	i8 v7555 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v7555 = v7554;

	i8 v7556 = (i8)(intptr_t)(ws+4120);
	i8 v7557 = *(i8*)(intptr_t)v7556;
	*(i8*)(intptr_t)(ws+4240) = v7557;
	i8 v7558 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v7558)();

c01_05d8:;

	i8 v7559 = (i8)(intptr_t)(ws+192);
	i8 v7560 = *(i8*)(intptr_t)v7559;
	i8 v7561 = (i8)(intptr_t)(ws+4128);
	i8 v7562 = *(i8*)(intptr_t)v7561;
	if (v7560==v7562) goto c01_05dd; else goto c01_05dc;

c01_05dc:;

	i8 v7563 = (i8)(intptr_t)(f64_NextNode);

	((void(*)(void))(intptr_t)v7563)();

	i8 v7564 = *(i8*)(intptr_t)(ws+4224);
	i8 v7565 = (i8)(intptr_t)(ws+4136);
	*(i8*)(intptr_t)v7565 = v7564;

	i8 v7566 = (i8)(intptr_t)(ws+4136);
	i8 v7567 = *(i8*)(intptr_t)v7566;
	i8 v7568 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v7568 = v7567;

	i8 v7569 = (i8)(intptr_t)(ws+4144);
	i8 v7570 = *(i8*)(intptr_t)v7569;
	i8 v7571 = (0U+v7570)+(i8)(+256);
	i1 v7572 = *(i1*)(intptr_t)v7571;

	if (v7572 != (i1)(+19)) goto c01_05df;

	i8 v7573 = (i8)(intptr_t)(ws+4144);
	i8 v7574 = *(i8*)(intptr_t)v7573;
	i8 v7575 = *(i8*)(intptr_t)v7574;
	*(i8*)(intptr_t)(ws+4288) = v7575;
	i8 v7576 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7576)();

	goto c01_05de;

c01_05df:;

	if (v7572 != (i1)(+12)) goto c01_05e0;

	i8 v7577 = (i8)(intptr_t)(ws+4144);
	i8 v7578 = *(i8*)(intptr_t)v7577;
	i8 v7579 = *(i8*)(intptr_t)v7578;
	*(i8*)(intptr_t)(ws+4288) = v7579;
	i8 v7580 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7580)();

	goto c01_05de;

c01_05e0:;

	if (v7572 != (i1)(+41)) goto c01_05e1;

	i8 v7581 = (i8)(intptr_t)(ws+4144);
	i8 v7582 = *(i8*)(intptr_t)v7581;
	i8 v7583 = *(i8*)(intptr_t)v7582;
	*(i8*)(intptr_t)(ws+4288) = v7583;
	i8 v7584 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7584)();

c01_05e1:;

c01_05de:;


	i8 v7585 = (i8)(intptr_t)(ws+4144);
	i8 v7586 = *(i8*)(intptr_t)v7585;
	*(i8*)(intptr_t)(ws+4152) = v7586;
	i8 v7587 = (i8)(intptr_t)(f80_FreeNode);

	((void(*)(void))(intptr_t)v7587)();

	goto c01_05d8;

c01_05dd:;

}
	void f116_I_b8(void);
	void f78_AllocateNewNode(void);

// I_node workspace at ws+4032 length ws+49
void f405_I_node(void) {

	i1 v7588 = (i1)+1;
	i8 v7589 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7589 = v7588;

	i8 v7590 = (i8)+0;
	i8 v7591 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7591 = v7590;

c01_05e2:;

	i8 v7592 = (i8)(intptr_t)(ws+4040);
	i1 v7593 = *(i1*)(intptr_t)v7592;
	i1 v7594 = (i1)+0;
	if (v7593==v7594) goto c01_05e7; else goto c01_05e6;

c01_05e6:;

	i8 v7595 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v7595)();

	i1 v7596 = *(i1*)(intptr_t)(ws+4160);
	i8 v7597 = (i8)(intptr_t)(ws+4041);
	*(i1*)(intptr_t)v7597 = v7596;

	i8 v7598 = (i8)(intptr_t)(ws+4041);
	i1 v7599 = *(i1*)(intptr_t)v7598;
	i8 v7600 = (i8)(intptr_t)(ws+4042);
	*(i1*)(intptr_t)v7600 = v7599;

	i8 v7601 = (i8)(intptr_t)(ws+4042);
	i1 v7602 = *(i1*)(intptr_t)v7601;
	*(i1*)(intptr_t)(ws+4224) = v7602;
	i8 v7603 = (i8)(intptr_t)(f78_AllocateNewNode);

	((void(*)(void))(intptr_t)v7603)();

	i8 v7604 = *(i8*)(intptr_t)(ws+4232);
	i8 v7605 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v7605 = v7604;

	i8 v7606 = (i8)(intptr_t)(ws+4048);
	i8 v7607 = *(i8*)(intptr_t)v7606;
	i8 v7608 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7608 = v7607;

	i8 v7609 = (i8)(intptr_t)(ws+4032);
	i8 v7610 = *(i8*)(intptr_t)v7609;
	i8 v7611 = (i8)(intptr_t)(ws+4056);
	i8 v7612 = *(i8*)(intptr_t)v7611;
	i8 v7613 = (0U+v7612)+(i8)(+64);
	*(i8*)(intptr_t)v7613 = v7610;

	i8 v7614 = (i8)(intptr_t)(ws+4056);
	i8 v7615 = *(i8*)(intptr_t)v7614;
	i8 v7616 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7616 = v7615;

	i8 v7617 = (i8)(intptr_t)((i1*)f2___main_s01ec);
	i8 v7618 = (i8)(intptr_t)(ws+4042);
	i1 v7619 = *(i1*)(intptr_t)v7618;
	i1 v7620 = (0U+v7619)+(i1)(-1);
	i8 v7621 = v7620;
	i8 v7622 = (0U+v7617)+v7621;
	i1 v7623 = *(i1*)(intptr_t)v7622;
	i8 v7624 = (i8)(intptr_t)(ws+4064);
	*(i1*)(intptr_t)v7624 = v7623;

	i8 v7625 = (i8)(intptr_t)(ws+4056);
	i8 v7626 = *(i8*)(intptr_t)v7625;
	*(i8*)(intptr_t)(ws+4088) = v7626;
	i8 v7627 = (i8)(intptr_t)((i1*)f2___main_s01eb);
	i8 v7628 = (i8)(intptr_t)(ws+4064);
	i1 v7629 = *(i1*)(intptr_t)v7628;
	i8 v7630 = v7629;
	i1 v7631 = (i1)+3;
	i8 v7632 = ((i8)v7630)<<v7631;
	i8 v7633 = (0U+v7627)+v7632;
	i8 v7634 = *(i8*)(intptr_t)v7633;

	((void(*)(void))(intptr_t)v7634)();

	i8 v7635 = (i8)(intptr_t)(ws+4040);
	i1 v7636 = *(i1*)(intptr_t)v7635;
	i8 v7637 = (i8)(intptr_t)((i1*)f2___main_s01ed);
	i8 v7638 = (i8)(intptr_t)(ws+4042);
	i1 v7639 = *(i1*)(intptr_t)v7638;
	i1 v7640 = (0U+v7639)+(i1)(-1);
	i8 v7641 = v7640;
	i8 v7642 = (0U+v7637)+v7641;
	i1 v7643 = *(i1*)(intptr_t)v7642;
	i1 v7644 = (0U+v7636)+v7643;
	i1 v7645 = (0U+v7644)+(i1)(-1);
	i8 v7646 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7646 = v7645;

	goto c01_05e2;

c01_05e7:;

	i8 v7647 = (i8)+0;
	i8 v7648 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7648 = v7647;

c01_05e8:;

	i8 v7649 = (i8)(intptr_t)(ws+4032);
	i8 v7650 = *(i8*)(intptr_t)v7649;
	i8 v7651 = (i8)+0;
	if (v7650==v7651) goto c01_05ed; else goto c01_05ec;

c01_05ec:;

	i8 v7652 = (i8)(intptr_t)(ws+4032);
	i8 v7653 = *(i8*)(intptr_t)v7652;
	i8 v7654 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7654 = v7653;

	i8 v7655 = (i8)(intptr_t)(ws+4056);
	i8 v7656 = *(i8*)(intptr_t)v7655;
	i8 v7657 = (0U+v7656)+(i8)(+64);
	i8 v7658 = *(i8*)(intptr_t)v7657;
	i8 v7659 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7659 = v7658;

	i8 v7660 = (i8)(intptr_t)((i1*)f2___main_s01ed);
	i8 v7661 = (i8)(intptr_t)(ws+4056);
	i8 v7662 = *(i8*)(intptr_t)v7661;
	i8 v7663 = (0U+v7662)+(i8)(+256);
	i1 v7664 = *(i1*)(intptr_t)v7663;
	i1 v7665 = (0U+v7664)+(i1)(-1);
	i8 v7666 = v7665;
	i8 v7667 = (0U+v7660)+v7666;
	i1 v7668 = *(i1*)(intptr_t)v7667;
	i8 v7669 = (i8)(intptr_t)(ws+4080);
	*(i1*)(intptr_t)v7669 = v7668;

	i8 v7670 = (i8)(intptr_t)(ws+4080);
	i1 v7671 = *(i1*)(intptr_t)v7670;
	i1 v7672 = (i1)+1;
	if (v7671<v7672) goto c01_05f2; else goto c01_05f1;

c01_05f1:;

	i8 v7673 = (i8)(intptr_t)(ws+4072);
	i8 v7674 = *(i8*)(intptr_t)v7673;
	i8 v7675 = (i8)(intptr_t)(ws+4056);
	i8 v7676 = *(i8*)(intptr_t)v7675;
	i8 v7677 = (0U+v7676)+(i8)(+24);
	*(i8*)(intptr_t)v7677 = v7674;

	i8 v7678 = (i8)(intptr_t)(ws+4056);
	i8 v7679 = *(i8*)(intptr_t)v7678;
	i8 v7680 = (0U+v7679)+(i8)(+24);
	i8 v7681 = *(i8*)(intptr_t)v7680;
	i8 v7682 = (0U+v7681)+(i8)(+64);
	i8 v7683 = *(i8*)(intptr_t)v7682;
	i8 v7684 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7684 = v7683;

c01_05f2:;

c01_05ee:;

	i8 v7685 = (i8)(intptr_t)(ws+4080);
	i1 v7686 = *(i1*)(intptr_t)v7685;
	i1 v7687 = (i1)+2;
	if (v7686==v7687) goto c01_05f6; else goto c01_05f7;

c01_05f6:;

	i8 v7688 = (i8)(intptr_t)(ws+4056);
	i8 v7689 = *(i8*)(intptr_t)v7688;
	i8 v7690 = (0U+v7689)+(i8)(+24);
	i8 v7691 = *(i8*)(intptr_t)v7690;
	i8 v7692 = (i8)(intptr_t)(ws+4056);
	i8 v7693 = *(i8*)(intptr_t)v7692;
	i8 v7694 = (0U+v7693)+(i8)(+32);
	*(i8*)(intptr_t)v7694 = v7691;

	i8 v7695 = (i8)(intptr_t)(ws+4072);
	i8 v7696 = *(i8*)(intptr_t)v7695;
	i8 v7697 = (i8)(intptr_t)(ws+4056);
	i8 v7698 = *(i8*)(intptr_t)v7697;
	i8 v7699 = (0U+v7698)+(i8)(+24);
	*(i8*)(intptr_t)v7699 = v7696;

	i8 v7700 = (i8)(intptr_t)(ws+4056);
	i8 v7701 = *(i8*)(intptr_t)v7700;
	i8 v7702 = (0U+v7701)+(i8)(+24);
	i8 v7703 = *(i8*)(intptr_t)v7702;
	i8 v7704 = (0U+v7703)+(i8)(+64);
	i8 v7705 = *(i8*)(intptr_t)v7704;
	i8 v7706 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7706 = v7705;

c01_05f7:;

c01_05f3:;

	i8 v7707 = (i8)(intptr_t)(ws+4072);
	i8 v7708 = *(i8*)(intptr_t)v7707;
	i8 v7709 = (i8)(intptr_t)(ws+4056);
	i8 v7710 = *(i8*)(intptr_t)v7709;
	i8 v7711 = (0U+v7710)+(i8)(+64);
	*(i8*)(intptr_t)v7711 = v7708;

	i8 v7712 = (i8)(intptr_t)(ws+4056);
	i8 v7713 = *(i8*)(intptr_t)v7712;
	i8 v7714 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7714 = v7713;

	goto c01_05e8;

c01_05ed:;

	i8 v7715 = (i8)(intptr_t)(ws+4072);
	i8 v7716 = *(i8*)(intptr_t)v7715;
	i8 v7717 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7717 = v7716;

}
	void f35_Alloc(void);
	void f67_StartError(void);
const i1 c01_s01ec[] = { 0x64,0x75,0x70,0x6c,0x69,0x63,0x61,0x74,0x65,0x20,0x73,0x75,0x62,0x72,0x69,0x64,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f19_print_hex_i16(void);
const i1 c01_s01ed[] = { 0x20,0x61,0x74,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f49_FCBPos(void);
	void f20_print_hex_i32(void);
	void f68_EndError(void);
	void f35_Alloc(void);
	void f151_AllocSubrId(void);

// AddSubr workspace at ws+4032 length ws+66
void f406_AddSubr(void) {

	i8 v7718 = (i8)(intptr_t)(ws+4032);
	i2 v7719 = *(i2*)(intptr_t)v7718;
	i8 v7720 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v7720 = v7719;

	i8 v7721 = (i8)(intptr_t)(ws+3856);
	i8 v7722 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7722 = v7721;

c01_05f8:;

	i8 v7723 = (i8)(intptr_t)(ws+4048);
	i2 v7724 = *(i2*)(intptr_t)v7723;
	i2 v7725 = (i2)+16;
	if (v7724<v7725) goto c01_05fd; else goto c01_05fc;

c01_05fc:;

	i8 v7726 = (i8)(intptr_t)(ws+4056);
	i8 v7727 = *(i8*)(intptr_t)v7726;
	i8 v7728 = *(i8*)(intptr_t)v7727;
	i8 v7729 = (i8)+0;
	if (v7728==v7729) goto c01_0601; else goto c01_0602;

c01_0601:;

	i8 v7730 = (i8)+136;
	*(i8*)(intptr_t)(ws+4160) = v7730;
	i8 v7731 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7731)();

	i8 v7732 = *(i8*)(intptr_t)(ws+4168);
	i8 v7733 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v7733 = v7732;

	i8 v7734 = (i8)(intptr_t)(ws+4064);
	i8 v7735 = *(i8*)(intptr_t)v7734;
	i8 v7736 = (i8)(intptr_t)(ws+4056);
	i8 v7737 = *(i8*)(intptr_t)v7736;
	*(i8*)(intptr_t)v7737 = v7735;

c01_0602:;

c01_05fe:;

	i8 v7738 = (i8)(intptr_t)(ws+4056);
	i8 v7739 = *(i8*)(intptr_t)v7738;
	i8 v7740 = *(i8*)(intptr_t)v7739;
	i8 v7741 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7741 = v7740;

	i8 v7742 = (i8)(intptr_t)(ws+4048);
	i2 v7743 = *(i2*)(intptr_t)v7742;
	i2 v7744 = (0U+v7743)+(i2)(-16);
	i8 v7745 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v7745 = v7744;

	goto c01_05f8;

c01_05fd:;

	i8 v7746 = (i8)(intptr_t)(ws+4056);
	i8 v7747 = *(i8*)(intptr_t)v7746;
	i8 v7748 = (0U+v7747)+(i8)(+8);
	i8 v7749 = (i8)(intptr_t)(ws+4048);
	i2 v7750 = *(i2*)(intptr_t)v7749;
	i1 v7751 = v7750;
	i8 v7752 = v7751;
	i1 v7753 = (i1)+3;
	i8 v7754 = ((i8)v7752)<<v7753;
	i8 v7755 = (0U+v7748)+v7754;
	i8 v7756 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7756 = v7755;

	i8 v7757 = (i8)(intptr_t)(ws+4072);
	i8 v7758 = *(i8*)(intptr_t)v7757;
	i8 v7759 = *(i8*)(intptr_t)v7758;
	i8 v7760 = (i8)+0;
	if (v7759==v7760) goto c01_0607; else goto c01_0606;

c01_0606:;

	i8 v7761 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v7761)();

	i8 v7762 = (i8)(intptr_t)c01_s01ec;
	*(i8*)(intptr_t)(ws+4296) = v7762;
	i8 v7763 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7763)();

	i8 v7764 = (i8)(intptr_t)(ws+4032);
	i2 v7765 = *(i2*)(intptr_t)v7764;
	*(i2*)(intptr_t)(ws+4296) = v7765;
	i8 v7766 = (i8)(intptr_t)(f19_print_hex_i16);

	((void(*)(void))(intptr_t)v7766)();

	i8 v7767 = (i8)(intptr_t)c01_s01ed;
	*(i8*)(intptr_t)(ws+4296) = v7767;
	i8 v7768 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7768)();

	i8 v7769 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v7769;
	i8 v7770 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v7770)();

	i4 v7771 = *(i4*)(intptr_t)(ws+4304);
	i8 v7772 = (i8)(intptr_t)(ws+4080);
	*(i4*)(intptr_t)v7772 = v7771;

	i8 v7773 = (i8)(intptr_t)(ws+4080);
	i4 v7774 = *(i4*)(intptr_t)v7773;
	*(i4*)(intptr_t)(ws+4296) = v7774;
	i8 v7775 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7775)();

	i8 v7776 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v7776)();

c01_0607:;

c01_0603:;

	i8 v7777 = (i8)+51;
	*(i8*)(intptr_t)(ws+4160) = v7777;
	i8 v7778 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7778)();

	i8 v7779 = *(i8*)(intptr_t)(ws+4168);
	i8 v7780 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v7780 = v7779;

	i8 v7781 = (i8)(intptr_t)(ws+4088);
	i8 v7782 = *(i8*)(intptr_t)v7781;
	i8 v7783 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v7783 = v7782;

	i8 v7784 = (i8)(intptr_t)(f151_AllocSubrId);

	((void(*)(void))(intptr_t)v7784)();

	i2 v7785 = *(i2*)(intptr_t)(ws+4104);
	i8 v7786 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v7786 = v7785;

	i8 v7787 = (i8)(intptr_t)(ws+4096);
	i2 v7788 = *(i2*)(intptr_t)v7787;
	i8 v7789 = (i8)(intptr_t)(ws+4040);
	i8 v7790 = *(i8*)(intptr_t)v7789;
	i8 v7791 = (0U+v7790)+(i8)(+8);
	*(i2*)(intptr_t)v7791 = v7788;

	i8 v7792 = (i8)(intptr_t)(ws+4040);
	i8 v7793 = *(i8*)(intptr_t)v7792;
	i8 v7794 = (i8)(intptr_t)(ws+4072);
	i8 v7795 = *(i8*)(intptr_t)v7794;
	*(i8*)(intptr_t)v7795 = v7793;

}
	void f67_StartError(void);
const i1 c01_s01ee[] = { 0x75,0x6e,0x6b,0x6e,0x6f,0x77,0x6e,0x20,0x73,0x75,0x62,0x72,0x69,0x64,0x20,0 };
	void f11_print(void);
	void f19_print_hex_i16(void);
const i1 c01_s01ef[] = { 0x20,0x61,0x74,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f49_FCBPos(void);
	void f20_print_hex_i32(void);
	void f68_EndError(void);

// FindSubr workspace at ws+4264 length ws+32
void f66_FindSubr(void) {

	i8 v7796 = (i8)(intptr_t)(ws+3856);
	i8 v7797 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v7797 = v7796;

	i8 v7798 = (i8)(intptr_t)(ws+4264);
	i2 v7799 = *(i2*)(intptr_t)v7798;
	i8 v7800 = (i8)(intptr_t)(ws+4288);
	*(i2*)(intptr_t)v7800 = v7799;

c01_0608:;

	i8 v7801 = (i8)(intptr_t)(ws+4288);
	i2 v7802 = *(i2*)(intptr_t)v7801;
	i2 v7803 = (i2)+16;
	if (v7802<v7803) goto c01_060d; else goto c01_060c;

c01_060c:;

	i8 v7804 = (i8)(intptr_t)(ws+4280);
	i8 v7805 = *(i8*)(intptr_t)v7804;
	i8 v7806 = *(i8*)(intptr_t)v7805;
	i8 v7807 = (i8)+0;
	if (v7806==v7807) goto c01_0611; else goto c01_0612;

c01_0611:;

	i8 v7808 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v7808)();

	i8 v7809 = (i8)(intptr_t)c01_s01ee;
	*(i8*)(intptr_t)(ws+4296) = v7809;
	i8 v7810 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7810)();

	i8 v7811 = (i8)(intptr_t)(ws+4264);
	i2 v7812 = *(i2*)(intptr_t)v7811;
	*(i2*)(intptr_t)(ws+4296) = v7812;
	i8 v7813 = (i8)(intptr_t)(f19_print_hex_i16);

	((void(*)(void))(intptr_t)v7813)();

	i8 v7814 = (i8)(intptr_t)c01_s01ef;
	*(i8*)(intptr_t)(ws+4296) = v7814;
	i8 v7815 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7815)();

	i8 v7816 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v7816;
	i8 v7817 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v7817)();

	i4 v7818 = *(i4*)(intptr_t)(ws+4304);
	i8 v7819 = (i8)(intptr_t)(ws+4292);
	*(i4*)(intptr_t)v7819 = v7818;

	i8 v7820 = (i8)(intptr_t)(ws+4292);
	i4 v7821 = *(i4*)(intptr_t)v7820;
	*(i4*)(intptr_t)(ws+4296) = v7821;
	i8 v7822 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7822)();

	i8 v7823 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v7823)();

c01_0612:;

c01_060e:;

	i8 v7824 = (i8)(intptr_t)(ws+4280);
	i8 v7825 = *(i8*)(intptr_t)v7824;
	i8 v7826 = *(i8*)(intptr_t)v7825;
	i8 v7827 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v7827 = v7826;

	i8 v7828 = (i8)(intptr_t)(ws+4288);
	i2 v7829 = *(i2*)(intptr_t)v7828;
	i2 v7830 = (0U+v7829)+(i2)(-16);
	i8 v7831 = (i8)(intptr_t)(ws+4288);
	*(i2*)(intptr_t)v7831 = v7830;

	goto c01_0608;

c01_060d:;

	i8 v7832 = (i8)(intptr_t)(ws+4280);
	i8 v7833 = *(i8*)(intptr_t)v7832;
	i8 v7834 = (0U+v7833)+(i8)(+8);
	i8 v7835 = (i8)(intptr_t)(ws+4288);
	i2 v7836 = *(i2*)(intptr_t)v7835;
	i1 v7837 = v7836;
	i8 v7838 = v7837;
	i1 v7839 = (i1)+3;
	i8 v7840 = ((i8)v7838)<<v7839;
	i8 v7841 = (0U+v7834)+v7840;
	i8 v7842 = *(i8*)(intptr_t)v7841;
	i8 v7843 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v7843 = v7842;

}
	void f117_I_b16(void);
	void f406_AddSubr(void);
	void f120_I_countedstring(void);
	void f111_EmitterDeclareSubroutine(void);

// ReadN workspace at ws+4000 length ws+32
void f407_ReadN(void) {

	i8 v7844 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v7844)();

	i2 v7845 = *(i2*)(intptr_t)(ws+4144);
	i8 v7846 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v7846 = v7845;

	i8 v7847 = (i8)(intptr_t)(ws+4000);
	i2 v7848 = *(i2*)(intptr_t)v7847;
	i8 v7849 = (i8)(intptr_t)(ws+4002);
	*(i2*)(intptr_t)v7849 = v7848;

	i8 v7850 = (i8)(intptr_t)(ws+4002);
	i2 v7851 = *(i2*)(intptr_t)v7850;
	*(i2*)(intptr_t)(ws+4032) = v7851;
	i8 v7852 = (i8)(intptr_t)(f406_AddSubr);

	((void(*)(void))(intptr_t)v7852)();

	i8 v7853 = *(i8*)(intptr_t)(ws+4040);
	i8 v7854 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7854 = v7853;

	i8 v7855 = (i8)(intptr_t)(ws+4008);
	i8 v7856 = *(i8*)(intptr_t)v7855;
	i8 v7857 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v7857 = v7856;

	i8 v7858 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v7858)();

	i8 v7859 = *(i8*)(intptr_t)(ws+4120);
	i8 v7860 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v7860 = v7859;

	i8 v7861 = (i8)(intptr_t)(ws+4024);
	i8 v7862 = *(i8*)(intptr_t)v7861;
	i8 v7863 = (i8)(intptr_t)(ws+4016);
	i8 v7864 = *(i8*)(intptr_t)v7863;
	*(i8*)(intptr_t)v7864 = v7862;

	i8 v7865 = (i8)(intptr_t)(ws+4016);
	i8 v7866 = *(i8*)(intptr_t)v7865;
	*(i8*)(intptr_t)(ws+4032) = v7866;
	i8 v7867 = (i8)(intptr_t)(f111_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v7867)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f120_I_countedstring(void);
	void f112_EmitterDeclareExternalSubroutine(void);
	void f37_Free(void);

// ReadX workspace at ws+4000 length ws+40
void f408_ReadX(void) {

	i8 v7868 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v7868)();

	i2 v7869 = *(i2*)(intptr_t)(ws+4144);
	i8 v7870 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v7870 = v7869;

	i8 v7871 = (i8)(intptr_t)(ws+4000);
	i2 v7872 = *(i2*)(intptr_t)v7871;
	i8 v7873 = (i8)(intptr_t)(ws+4002);
	*(i2*)(intptr_t)v7873 = v7872;

	i8 v7874 = (i8)(intptr_t)(ws+4002);
	i2 v7875 = *(i2*)(intptr_t)v7874;
	*(i2*)(intptr_t)(ws+4264) = v7875;
	i8 v7876 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v7876)();

	i8 v7877 = *(i8*)(intptr_t)(ws+4272);
	i8 v7878 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7878 = v7877;

	i8 v7879 = (i8)(intptr_t)(ws+4008);
	i8 v7880 = *(i8*)(intptr_t)v7879;
	i8 v7881 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v7881 = v7880;

	i8 v7882 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v7882)();

	i8 v7883 = *(i8*)(intptr_t)(ws+4120);
	i8 v7884 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v7884 = v7883;

	i8 v7885 = (i8)(intptr_t)(ws+4024);
	i8 v7886 = *(i8*)(intptr_t)v7885;
	i8 v7887 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7887 = v7886;

	i8 v7888 = (i8)(intptr_t)(ws+4016);
	i8 v7889 = *(i8*)(intptr_t)v7888;
	i8 v7890 = (0U+v7889)+(i8)(+8);
	i2 v7891 = *(i2*)(intptr_t)v7890;
	*(i2*)(intptr_t)(ws+4040) = v7891;
	i8 v7892 = (i8)(intptr_t)(ws+4032);
	i8 v7893 = *(i8*)(intptr_t)v7892;
	*(i8*)(intptr_t)(ws+4048) = v7893;
	i8 v7894 = (i8)(intptr_t)(f112_EmitterDeclareExternalSubroutine);

	((void(*)(void))(intptr_t)v7894)();

	i8 v7895 = (i8)(intptr_t)(ws+4032);
	i8 v7896 = *(i8*)(intptr_t)v7895;
	*(i8*)(intptr_t)(ws+4288) = v7896;
	i8 v7897 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7897)();

}
	void f405_I_node(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f392_Generate(void);

// ReadM workspace at ws+4000 length ws+32
void f409_ReadM(void) {

	i8 v7898 = (i8)(intptr_t)(f405_I_node);

	((void(*)(void))(intptr_t)v7898)();

	i8 v7899 = *(i8*)(intptr_t)(ws+4032);
	i8 v7900 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v7900 = v7899;

	i8 v7901 = (i8)(intptr_t)(ws+4000);
	i8 v7902 = *(i8*)(intptr_t)v7901;
	i8 v7903 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7903 = v7902;

	i8 v7904 = (i8)(intptr_t)(ws+4008);
	i8 v7905 = *(i8*)(intptr_t)v7904;
	i8 v7906 = (0U+v7905)+(i8)(+256);
	i1 v7907 = *(i1*)(intptr_t)v7906;
	i8 v7908 = (i8)(intptr_t)(ws+4016);
	*(i1*)(intptr_t)v7908 = v7907;

	i8 v7909 = (i8)(intptr_t)(ws+4016);
	i1 v7910 = *(i1*)(intptr_t)v7909;
	i1 v7911 = (i1)+4;
	if (v7910==v7911) goto c01_0616; else goto c01_0617;

c01_0616:;

	i8 v7912 = (i8)(intptr_t)(ws+4008);
	i8 v7913 = *(i8*)(intptr_t)v7912;
	i8 v7914 = *(i8*)(intptr_t)v7913;
	i8 v7915 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v7915 = v7914;

	i8 v7916 = (i8)(intptr_t)(ws+48);
	i8 v7917 = *(i8*)(intptr_t)v7916;
	i8 v7918 = (i8)(intptr_t)(ws+4024);
	i8 v7919 = *(i8*)(intptr_t)v7918;
	i8 v7920 = (0U+v7919)+(i8)(+16);
	*(i8*)(intptr_t)v7920 = v7917;

	i8 v7921 = (i8)(intptr_t)(ws+4024);
	i8 v7922 = *(i8*)(intptr_t)v7921;
	i8 v7923 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v7923 = v7922;

	i8 v7924 = (i8)(intptr_t)(ws+48);
	i8 v7925 = *(i8*)(intptr_t)v7924;
	i8 v7926 = *(i8*)(intptr_t)v7925;
	*(i8*)(intptr_t)(ws+4296) = v7926;
	i8 v7927 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7927)();

	i8 v7928 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7928)();

c01_0617:;

c01_0613:;

	i8 v7929 = (i8)(intptr_t)(ws+4008);
	i8 v7930 = *(i8*)(intptr_t)v7929;
	*(i8*)(intptr_t)(ws+4032) = v7930;
	i8 v7931 = (i8)(intptr_t)(f392_Generate);

	((void(*)(void))(intptr_t)v7931)();

	i8 v7932 = (i8)(intptr_t)(ws+4016);
	i1 v7933 = *(i1*)(intptr_t)v7932;
	i1 v7934 = (i1)+5;
	if (v7933==v7934) goto c01_061b; else goto c01_061c;

c01_061b:;

	i8 v7935 = (i8)(intptr_t)(ws+48);
	i8 v7936 = *(i8*)(intptr_t)v7935;
	i8 v7937 = (0U+v7936)+(i8)(+16);
	i8 v7938 = *(i8*)(intptr_t)v7937;
	i8 v7939 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v7939 = v7938;

c01_061c:;

c01_0618:;

}
const i1 c01_s01f0[] = { 0x70,0x61,0x72,0x61,0x6d,0x65,0x74,0x65,0x72,0x73,0x20,0x73,0x70,0x65,0x63,0x69,0x66,0x69,0x65,0x64,0x20,0x74,0x77,0x69,0x63,0x65,0 };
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

	i8 v7940 = (i8)(intptr_t)(ws+4040);
	i8 v7941 = *(i8*)(intptr_t)v7940;
	i8 v7942 = *(i8*)(intptr_t)v7941;
	i8 v7943 = (i8)+0;
	if (v7942==v7943) goto c01_0621; else goto c01_0620;

c01_0620:;

	i8 v7944 = (i8)(intptr_t)c01_s01f0;
	*(i8*)(intptr_t)(ws+4288) = v7944;
	i8 v7945 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v7945)();

c01_0621:;

c01_061d:;

	i8 v7946 = (i8)(intptr_t)(ws+4032);
	i1 v7947 = *(i1*)(intptr_t)v7946;
	i8 v7948 = v7947;
	i1 v7949 = (i1)+3;
	i8 v7950 = ((i8)v7948)<<v7949;
	*(i8*)(intptr_t)(ws+4160) = v7950;
	i8 v7951 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7951)();

	i8 v7952 = *(i8*)(intptr_t)(ws+4168);
	i8 v7953 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v7953 = v7952;

	i8 v7954 = (i8)(intptr_t)(ws+4048);
	i8 v7955 = *(i8*)(intptr_t)v7954;
	i8 v7956 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7956 = v7955;

	i8 v7957 = (i8)(intptr_t)(ws+4056);
	i8 v7958 = *(i8*)(intptr_t)v7957;
	i8 v7959 = (i8)(intptr_t)(ws+4040);
	i8 v7960 = *(i8*)(intptr_t)v7959;
	*(i8*)(intptr_t)v7960 = v7958;

c01_0622:;

	i8 v7961 = (i8)(intptr_t)(ws+4032);
	i1 v7962 = *(i1*)(intptr_t)v7961;
	i1 v7963 = (i1)+0;
	if (v7962==v7963) goto c01_0627; else goto c01_0626;

c01_0626:;

	i8 v7964 = (i8)+24;
	*(i8*)(intptr_t)(ws+4160) = v7964;
	i8 v7965 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7965)();

	i8 v7966 = *(i8*)(intptr_t)(ws+4168);
	i8 v7967 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v7967 = v7966;

	i8 v7968 = (i8)(intptr_t)(ws+4064);
	i8 v7969 = *(i8*)(intptr_t)v7968;
	i8 v7970 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7970 = v7969;

	i8 v7971 = (i8)(intptr_t)(ws+4072);
	i8 v7972 = *(i8*)(intptr_t)v7971;
	i8 v7973 = (i8)(intptr_t)(ws+4056);
	i8 v7974 = *(i8*)(intptr_t)v7973;
	*(i8*)(intptr_t)v7974 = v7972;

	i8 v7975 = (i8)(intptr_t)(ws+4056);
	i8 v7976 = *(i8*)(intptr_t)v7975;
	i8 v7977 = (0U+v7976)+(i8)(+8);
	i8 v7978 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7978 = v7977;

	i8 v7979 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v7979)();

	i2 v7980 = *(i2*)(intptr_t)(ws+4144);
	i8 v7981 = (i8)(intptr_t)(ws+4080);
	*(i2*)(intptr_t)v7981 = v7980;

	i8 v7982 = (i8)(intptr_t)(ws+4080);
	i2 v7983 = *(i2*)(intptr_t)v7982;
	*(i2*)(intptr_t)(ws+4264) = v7983;
	i8 v7984 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v7984)();

	i8 v7985 = *(i8*)(intptr_t)(ws+4272);
	i8 v7986 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v7986 = v7985;

	i8 v7987 = (i8)(intptr_t)(ws+4088);
	i8 v7988 = *(i8*)(intptr_t)v7987;
	i8 v7989 = (i8)(intptr_t)(ws+4072);
	i8 v7990 = *(i8*)(intptr_t)v7989;
	*(i8*)(intptr_t)v7990 = v7988;

	i8 v7991 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v7991)();

	i1 v7992 = *(i1*)(intptr_t)(ws+4160);
	i8 v7993 = (i8)(intptr_t)(ws+4096);
	*(i1*)(intptr_t)v7993 = v7992;

	i8 v7994 = (i8)(intptr_t)(ws+4096);
	i1 v7995 = *(i1*)(intptr_t)v7994;
	i8 v7996 = (i8)(intptr_t)(ws+4072);
	i8 v7997 = *(i8*)(intptr_t)v7996;
	i8 v7998 = (0U+v7997)+(i8)(+10);
	*(i1*)(intptr_t)v7998 = v7995;

	i8 v7999 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v7999)();

	i2 v8000 = *(i2*)(intptr_t)(ws+4136);
	i8 v8001 = (i8)(intptr_t)(ws+4098);
	*(i2*)(intptr_t)v8001 = v8000;

	i8 v8002 = (i8)(intptr_t)(ws+4098);
	i2 v8003 = *(i2*)(intptr_t)v8002;
	i8 v8004 = (i8)(intptr_t)(ws+4072);
	i8 v8005 = *(i8*)(intptr_t)v8004;
	i8 v8006 = (0U+v8005)+(i8)(+12);
	*(i2*)(intptr_t)v8006 = v8003;

	i8 v8007 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v8007)();

	i8 v8008 = *(i8*)(intptr_t)(ws+4120);
	i8 v8009 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v8009 = v8008;

	i8 v8010 = (i8)(intptr_t)(ws+4104);
	i8 v8011 = *(i8*)(intptr_t)v8010;
	i8 v8012 = (i8)(intptr_t)(ws+4072);
	i8 v8013 = *(i8*)(intptr_t)v8012;
	i8 v8014 = (0U+v8013)+(i8)(+16);
	*(i8*)(intptr_t)v8014 = v8011;

	i8 v8015 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8015)();

	i1 v8016 = *(i1*)(intptr_t)(ws+4160);
	i8 v8017 = (i8)(intptr_t)(ws+4112);
	*(i1*)(intptr_t)v8017 = v8016;

	i8 v8018 = (i8)(intptr_t)(ws+4112);
	i1 v8019 = *(i1*)(intptr_t)v8018;
	i8 v8020 = (i8)(intptr_t)(ws+4072);
	i8 v8021 = *(i8*)(intptr_t)v8020;
	i8 v8022 = (0U+v8021)+(i8)(+14);
	*(i1*)(intptr_t)v8022 = v8019;

	i8 v8023 = (i8)(intptr_t)(ws+4032);
	i1 v8024 = *(i1*)(intptr_t)v8023;
	i1 v8025 = (0U+v8024)+(i1)(-1);
	i8 v8026 = (i8)(intptr_t)(ws+4032);
	*(i1*)(intptr_t)v8026 = v8025;

	goto c01_0622;

c01_0627:;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f410_ReadParameters(void);

// ReadI workspace at ws+4000 length ws+25
void f411_ReadI(void) {

	i8 v8027 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8027)();

	i2 v8028 = *(i2*)(intptr_t)(ws+4144);
	i8 v8029 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8029 = v8028;

	i8 v8030 = (i8)(intptr_t)(ws+4000);
	i2 v8031 = *(i2*)(intptr_t)v8030;
	*(i2*)(intptr_t)(ws+4264) = v8031;
	i8 v8032 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8032)();

	i8 v8033 = *(i8*)(intptr_t)(ws+4272);
	i8 v8034 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8034 = v8033;

	i8 v8035 = (i8)(intptr_t)(ws+4008);
	i8 v8036 = *(i8*)(intptr_t)v8035;
	i8 v8037 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8037 = v8036;

	i8 v8038 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8038)();

	i1 v8039 = *(i1*)(intptr_t)(ws+4160);
	i8 v8040 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8040 = v8039;

	i8 v8041 = (i8)(intptr_t)(ws+4024);
	i1 v8042 = *(i1*)(intptr_t)v8041;
	i8 v8043 = (i8)(intptr_t)(ws+4016);
	i8 v8044 = *(i8*)(intptr_t)v8043;
	i8 v8045 = (0U+v8044)+(i8)(+48);
	*(i1*)(intptr_t)v8045 = v8042;

	i8 v8046 = (i8)(intptr_t)(ws+4016);
	i8 v8047 = *(i8*)(intptr_t)v8046;
	i8 v8048 = (0U+v8047)+(i8)(+48);
	i1 v8049 = *(i1*)(intptr_t)v8048;
	*(i1*)(intptr_t)(ws+4032) = v8049;
	i8 v8050 = (i8)(intptr_t)(ws+4016);
	i8 v8051 = *(i8*)(intptr_t)v8050;
	i8 v8052 = (0U+v8051)+(i8)(+32);
	*(i8*)(intptr_t)(ws+4040) = v8052;
	i8 v8053 = (i8)(intptr_t)(f410_ReadParameters);

	((void(*)(void))(intptr_t)v8053)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f410_ReadParameters(void);

// ReadO workspace at ws+4000 length ws+25
void f412_ReadO(void) {

	i8 v8054 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8054)();

	i2 v8055 = *(i2*)(intptr_t)(ws+4144);
	i8 v8056 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8056 = v8055;

	i8 v8057 = (i8)(intptr_t)(ws+4000);
	i2 v8058 = *(i2*)(intptr_t)v8057;
	*(i2*)(intptr_t)(ws+4264) = v8058;
	i8 v8059 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8059)();

	i8 v8060 = *(i8*)(intptr_t)(ws+4272);
	i8 v8061 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8061 = v8060;

	i8 v8062 = (i8)(intptr_t)(ws+4008);
	i8 v8063 = *(i8*)(intptr_t)v8062;
	i8 v8064 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8064 = v8063;

	i8 v8065 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8065)();

	i1 v8066 = *(i1*)(intptr_t)(ws+4160);
	i8 v8067 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8067 = v8066;

	i8 v8068 = (i8)(intptr_t)(ws+4024);
	i1 v8069 = *(i1*)(intptr_t)v8068;
	i8 v8070 = (i8)(intptr_t)(ws+4016);
	i8 v8071 = *(i8*)(intptr_t)v8070;
	i8 v8072 = (0U+v8071)+(i8)(+49);
	*(i1*)(intptr_t)v8072 = v8069;

	i8 v8073 = (i8)(intptr_t)(ws+4016);
	i8 v8074 = *(i8*)(intptr_t)v8073;
	i8 v8075 = (0U+v8074)+(i8)(+49);
	i1 v8076 = *(i1*)(intptr_t)v8075;
	*(i1*)(intptr_t)(ws+4032) = v8076;
	i8 v8077 = (i8)(intptr_t)(ws+4016);
	i8 v8078 = *(i8*)(intptr_t)v8077;
	i8 v8079 = (0U+v8078)+(i8)(+40);
	*(i8*)(intptr_t)(ws+4040) = v8079;
	i8 v8080 = (i8)(intptr_t)(f410_ReadParameters);

	((void(*)(void))(intptr_t)v8080)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f115_EmitterDeclareWorkspace(void);

// ReadW workspace at ws+4000 length ws+30
void f413_ReadW(void) {

	i8 v8081 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8081)();

	i2 v8082 = *(i2*)(intptr_t)(ws+4144);
	i8 v8083 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8083 = v8082;

	i8 v8084 = (i8)(intptr_t)(ws+4000);
	i2 v8085 = *(i2*)(intptr_t)v8084;
	*(i2*)(intptr_t)(ws+4264) = v8085;
	i8 v8086 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8086)();

	i8 v8087 = *(i8*)(intptr_t)(ws+4272);
	i8 v8088 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8088 = v8087;

	i8 v8089 = (i8)(intptr_t)(ws+4008);
	i8 v8090 = *(i8*)(intptr_t)v8089;
	i8 v8091 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8091 = v8090;

	i8 v8092 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8092)();

	i1 v8093 = *(i1*)(intptr_t)(ws+4160);
	i8 v8094 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8094 = v8093;

	i8 v8095 = (i8)(intptr_t)(ws+4024);
	i1 v8096 = *(i1*)(intptr_t)v8095;
	i8 v8097 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v8097 = v8096;

	i8 v8098 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v8098)();

	i2 v8099 = *(i2*)(intptr_t)(ws+4136);
	i8 v8100 = (i8)(intptr_t)(ws+4026);
	*(i2*)(intptr_t)v8100 = v8099;

	i8 v8101 = (i8)(intptr_t)(ws+4026);
	i2 v8102 = *(i2*)(intptr_t)v8101;
	i8 v8103 = (i8)(intptr_t)(ws+4028);
	*(i2*)(intptr_t)v8103 = v8102;

	i8 v8104 = (i8)(intptr_t)(ws+4016);
	i8 v8105 = *(i8*)(intptr_t)v8104;
	i8 v8106 = (0U+v8105)+(i8)(+8);
	i2 v8107 = *(i2*)(intptr_t)v8106;
	*(i2*)(intptr_t)(ws+4032) = v8107;
	i8 v8108 = (i8)(intptr_t)(ws+4025);
	i1 v8109 = *(i1*)(intptr_t)v8108;
	*(i1*)(intptr_t)(ws+4034) = v8109;
	i8 v8110 = (i8)(intptr_t)(ws+4028);
	i2 v8111 = *(i2*)(intptr_t)v8110;
	*(i2*)(intptr_t)(ws+4036) = v8111;
	i8 v8112 = (i8)(intptr_t)(f115_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v8112)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f113_EmitterReferenceSubroutineById(void);

// ReadR workspace at ws+4000 length ws+48
void f414_ReadR(void) {

	i8 v8113 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8113)();

	i2 v8114 = *(i2*)(intptr_t)(ws+4144);
	i8 v8115 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8115 = v8114;

	i8 v8116 = (i8)(intptr_t)(ws+4000);
	i2 v8117 = *(i2*)(intptr_t)v8116;
	*(i2*)(intptr_t)(ws+4264) = v8117;
	i8 v8118 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8118)();

	i8 v8119 = *(i8*)(intptr_t)(ws+4272);
	i8 v8120 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8120 = v8119;

	i8 v8121 = (i8)(intptr_t)(ws+4008);
	i8 v8122 = *(i8*)(intptr_t)v8121;
	i8 v8123 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8123 = v8122;

	i8 v8124 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8124)();

	i2 v8125 = *(i2*)(intptr_t)(ws+4144);
	i8 v8126 = (i8)(intptr_t)(ws+4024);
	*(i2*)(intptr_t)v8126 = v8125;

	i8 v8127 = (i8)(intptr_t)(ws+4024);
	i2 v8128 = *(i2*)(intptr_t)v8127;
	*(i2*)(intptr_t)(ws+4264) = v8128;
	i8 v8129 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8129)();

	i8 v8130 = *(i8*)(intptr_t)(ws+4272);
	i8 v8131 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v8131 = v8130;

	i8 v8132 = (i8)(intptr_t)(ws+4032);
	i8 v8133 = *(i8*)(intptr_t)v8132;
	i8 v8134 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v8134 = v8133;

	i8 v8135 = (i8)(intptr_t)(ws+4016);
	i8 v8136 = *(i8*)(intptr_t)v8135;
	i8 v8137 = (0U+v8136)+(i8)(+8);
	i2 v8138 = *(i2*)(intptr_t)v8137;
	*(i2*)(intptr_t)(ws+4048) = v8138;
	i8 v8139 = (i8)(intptr_t)(ws+4040);
	i8 v8140 = *(i8*)(intptr_t)v8139;
	i8 v8141 = (0U+v8140)+(i8)(+8);
	i2 v8142 = *(i2*)(intptr_t)v8141;
	*(i2*)(intptr_t)(ws+4050) = v8142;
	i8 v8143 = (i8)(intptr_t)(f113_EmitterReferenceSubroutineById);

	((void(*)(void))(intptr_t)v8143)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);

// ReadF workspace at ws+4000 length ws+25
void f415_ReadF(void) {

	i8 v8144 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8144)();

	i2 v8145 = *(i2*)(intptr_t)(ws+4144);
	i8 v8146 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8146 = v8145;

	i8 v8147 = (i8)(intptr_t)(ws+4000);
	i2 v8148 = *(i2*)(intptr_t)v8147;
	*(i2*)(intptr_t)(ws+4264) = v8148;
	i8 v8149 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8149)();

	i8 v8150 = *(i8*)(intptr_t)(ws+4272);
	i8 v8151 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8151 = v8150;

	i8 v8152 = (i8)(intptr_t)(ws+4008);
	i8 v8153 = *(i8*)(intptr_t)v8152;
	i8 v8154 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8154 = v8153;

	i8 v8155 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8155)();

	i1 v8156 = *(i1*)(intptr_t)(ws+4160);
	i8 v8157 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8157 = v8156;

	i8 v8158 = (i8)(intptr_t)(ws+4024);
	i1 v8159 = *(i1*)(intptr_t)v8158;
	i8 v8160 = (i8)(intptr_t)(ws+4016);
	i8 v8161 = *(i8*)(intptr_t)v8160;
	i8 v8162 = (0U+v8161)+(i8)(+50);
	*(i1*)(intptr_t)v8162 = v8159;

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
const i1 c01_s01f1[] = { 0x75,0x6e,0x73,0x75,0x70,0x70,0x6f,0x72,0x74,0x65,0x64,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f18_print_hex_i8(void);
const i1 c01_s01f2[] = { 0x20,0x61,0x74,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f49_FCBPos(void);
	void f20_print_hex_i32(void);
	void f68_EndError(void);

// ProcessFile workspace at ws+3992 length ws+8
void f416_ProcessFile(void) {

	i8 v8163 = (i8)(intptr_t)(ws+3856);
	*(i8*)(intptr_t)(ws+4184) = v8163;
	i8 v8164 = (i8)+136;
	*(i8*)(intptr_t)(ws+4192) = v8164;
	i8 v8165 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v8165)();

c01_0628:;

	i8 v8166 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8166)();

	i1 v8167 = *(i1*)(intptr_t)(ws+4160);
	i8 v8168 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v8168 = v8167;

	i8 v8169 = (i8)(intptr_t)(ws+3992);
	i1 v8170 = *(i1*)(intptr_t)v8169;
	i8 v8171 = (i8)(intptr_t)(ws+3993);
	*(i1*)(intptr_t)v8171 = v8170;

	i8 v8172 = (i8)(intptr_t)(ws+3993);
	i1 v8173 = *(i1*)(intptr_t)v8172;

	if (v8173 != (i1)(+69)) goto c01_062b;

	return;

c01_062b:;

	if (v8173 != (i1)(+78)) goto c01_062c;

	i8 v8174 = (i8)(intptr_t)(f407_ReadN);

	((void(*)(void))(intptr_t)v8174)();

	goto c01_062a;

c01_062c:;

	if (v8173 != (i1)(+88)) goto c01_062d;

	i8 v8175 = (i8)(intptr_t)(f408_ReadX);

	((void(*)(void))(intptr_t)v8175)();

	goto c01_062a;

c01_062d:;

	if (v8173 != (i1)(+77)) goto c01_062e;

	i8 v8176 = (i8)(intptr_t)(f409_ReadM);

	((void(*)(void))(intptr_t)v8176)();

	goto c01_062a;

c01_062e:;

	if (v8173 != (i1)(+73)) goto c01_062f;

	i8 v8177 = (i8)(intptr_t)(f411_ReadI);

	((void(*)(void))(intptr_t)v8177)();

	goto c01_062a;

c01_062f:;

	if (v8173 != (i1)(+79)) goto c01_0630;

	i8 v8178 = (i8)(intptr_t)(f412_ReadO);

	((void(*)(void))(intptr_t)v8178)();

	goto c01_062a;

c01_0630:;

	if (v8173 != (i1)(+87)) goto c01_0631;

	i8 v8179 = (i8)(intptr_t)(f413_ReadW);

	((void(*)(void))(intptr_t)v8179)();

	goto c01_062a;

c01_0631:;

	if (v8173 != (i1)(+82)) goto c01_0632;

	i8 v8180 = (i8)(intptr_t)(f414_ReadR);

	((void(*)(void))(intptr_t)v8180)();

	goto c01_062a;

c01_0632:;

	if (v8173 != (i1)(+70)) goto c01_0633;

	i8 v8181 = (i8)(intptr_t)(f415_ReadF);

	((void(*)(void))(intptr_t)v8181)();

	goto c01_062a;

c01_0633:;

	i8 v8182 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v8182)();

	i8 v8183 = (i8)(intptr_t)c01_s01f1;
	*(i8*)(intptr_t)(ws+4296) = v8183;
	i8 v8184 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8184)();

	i8 v8185 = (i8)(intptr_t)(ws+3993);
	i1 v8186 = *(i1*)(intptr_t)v8185;
	*(i1*)(intptr_t)(ws+4304) = v8186;
	i8 v8187 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v8187)();

	i8 v8188 = (i8)(intptr_t)c01_s01f2;
	*(i8*)(intptr_t)(ws+4296) = v8188;
	i8 v8189 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8189)();

	i8 v8190 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v8190;
	i8 v8191 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v8191)();

	i4 v8192 = *(i4*)(intptr_t)(ws+4304);
	i8 v8193 = (i8)(intptr_t)(ws+3996);
	*(i4*)(intptr_t)v8193 = v8192;

	i8 v8194 = (i8)(intptr_t)(ws+3996);
	i4 v8195 = *(i4*)(intptr_t)v8194;
	*(i4*)(intptr_t)(ws+4296) = v8195;
	i8 v8196 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v8196)();

	i8 v8197 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v8197)();

c01_062a:;


	goto c01_0628;

c01_0629:;

}
	void f38_GetFreeMemory(void);
	void f16_print_i16(void);
const i1 c01_s01f3[] = { 0x6b,0x42,0x20,0x66,0x72,0x65,0x65,0x0a,0 };
	void f11_print(void);

// PrintFreeMemory workspace at ws+3992 length ws+8
void f417_PrintFreeMemory(void) {

	i8 v8198 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v8198)();

	i8 v8199 = *(i8*)(intptr_t)(ws+4000);
	i8 v8200 = (i8)(intptr_t)(ws+3992);
	*(i8*)(intptr_t)v8200 = v8199;

	i8 v8201 = (i8)(intptr_t)(ws+3992);
	i8 v8202 = *(i8*)(intptr_t)v8201;
	i1 v8203 = (i1)+10;
	i8 v8204 = ((i8)v8202)>>v8203;
	i2 v8205 = v8204;
	*(i2*)(intptr_t)(ws+4000) = v8205;
	i8 v8206 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v8206)();

	i8 v8207 = (i8)(intptr_t)c01_s01f3;
	*(i8*)(intptr_t)(ws+4296) = v8207;
	i8 v8208 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8208)();

}
const i1 c01_s01f4[] = { 0x73,0x79,0x6e,0x74,0x61,0x78,0x20,0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x63,0x6f,0x77,0x62,0x65,0x20,0x5b,0x2d,0x49,0x70,0x61,0x74,0x68,0x5d,0x20,0x3c,0x69,0x6e,0x66,0x69,0x6c,0x65,0x3e,0x20,0x3c,0x6f,0x75,0x74,0x66,0x69,0x6c,0x65,0x3e,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// SyntaxError workspace at ws+4016 length ws+0
void f418_SyntaxError(void) {

	i8 v8209 = (i8)(intptr_t)c01_s01f4;
	*(i8*)(intptr_t)(ws+4296) = v8209;
	i8 v8210 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8210)();

	i8 v8211 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v8211)();

}
	void f23_ArgvInit(void);
	void f24_ArgvNext(void);
	void f24_ArgvNext(void);
	void f24_ArgvNext(void);
	void f418_SyntaxError(void);

// ParseArguments workspace at ws+3992 length ws+24
void f419_ParseArguments(void) {

	i8 v8212 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v8212)();

	i8 v8213 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8213)();

	i8 v8214 = *(i8*)(intptr_t)(ws+4016);
	i8 v8215 = (i8)(intptr_t)(ws+3992);
	*(i8*)(intptr_t)v8215 = v8214;

	i8 v8216 = (i8)(intptr_t)(ws+3992);
	i8 v8217 = *(i8*)(intptr_t)v8216;
	i8 v8218 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v8218 = v8217;

	i8 v8219 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8219)();

	i8 v8220 = *(i8*)(intptr_t)(ws+4016);
	i8 v8221 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v8221 = v8220;

	i8 v8222 = (i8)(intptr_t)(ws+4000);
	i8 v8223 = *(i8*)(intptr_t)v8222;
	i8 v8224 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v8224 = v8223;

	i8 v8225 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8225)();

	i8 v8226 = *(i8*)(intptr_t)(ws+4016);
	i8 v8227 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8227 = v8226;

	i8 v8228 = (i8)(intptr_t)(ws+4008);
	i8 v8229 = *(i8*)(intptr_t)v8228;
	i8 v8230 = (i8)+0;
	if (v8229==v8230) goto c01_063e; else goto c01_063b;

c01_063e:;

	i8 v8231 = (i8)(intptr_t)(ws+32);
	i8 v8232 = *(i8*)(intptr_t)v8231;
	i8 v8233 = (i8)+0;
	if (v8232==v8233) goto c01_063b; else goto c01_063d;

c01_063d:;

	i8 v8234 = (i8)(intptr_t)(ws+40);
	i8 v8235 = *(i8*)(intptr_t)v8234;
	i8 v8236 = (i8)+0;
	if (v8235==v8236) goto c01_063b; else goto c01_063c;

c01_063b:;

	i8 v8237 = (i8)(intptr_t)(f418_SyntaxError);

	((void(*)(void))(intptr_t)v8237)();

c01_063c:;

c01_0634:;

}
const i1 c01_s01f5[] = { 0x43,0x4f,0x57,0x42,0x45,0x3a,0x20,0 };
	void f11_print(void);
	void f417_PrintFreeMemory(void);
	void f419_ParseArguments(void);
	void f121_InputterOpenfile(void);
	void f109_EmitterOpenfile(void);
	void f416_ProcessFile(void);
	void f110_EmitterClosefile(void);
	void f122_InputterClosefile(void);
const i1 c01_s01f6[] = { 0x64,0x6f,0x6e,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f417_PrintFreeMemory(void);

// __main workspace at ws+0 length ws+3992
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






























	i8 v1443 = (i8)+0;
	i8 v1444 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v1444 = v1443;

	i8 v1445 = (i8)+0;
	i8 v1446 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v1446 = v1445;

	i2 v1447 = (i2)+0;
	i8 v1448 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v1448 = v1447;

	i2 v1449 = (i2)+0;
	i8 v1450 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v1450 = v1449;


	i8 v1451 = (i8)(intptr_t)(ws+64);
	i8 v1452 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v1452 = v1451;












	i8 v1562 = (i8)+0;
	i8 v1563 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1563 = v1562;




	i2 v1614 = (i2)+0;
	i8 v1615 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1615 = v1614;

	i8 v1616 = (i8)+0;
	i8 v1617 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1617 = v1616;

	i1 v1618 = (i1)+0;
	i8 v1619 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1619 = v1618;








































































	i8 v2915 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)(ws+4184) = v2915;
	i8 v2916 = (i8)+116;
	*(i8*)(intptr_t)(ws+4192) = v2916;
	i8 v2917 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v2917)();


	i8 v2921 = (i8)(intptr_t)(f149_PreferredValuesReset);

	((void(*)(void))(intptr_t)v2921)();

	i1 v2922 = (i1)+0;
	i8 v2923 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v2923 = v2922;



	i8 v2938 = (i8)+0;
	i8 v2939 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2939 = v2938;










	i2 v3105 = (i2)+1;
	i8 v3106 = (i8)(intptr_t)(ws+3842);
	*(i2*)(intptr_t)v3106 = v3105;































	i2 v3917 = (i2)+0;
	i8 v3918 = (i8)(intptr_t)(ws+3844);
	*(i2*)(intptr_t)v3918 = v3917;


	i1 v3971 = (i1)+0;
	i8 v3972 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v3972 = v3971;

	i1 v3973 = (i1)+0;
	i8 v3974 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v3974 = v3973;















































	i8 v8238 = (i8)(intptr_t)c01_s01f5;
	*(i8*)(intptr_t)(ws+4296) = v8238;
	i8 v8239 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8239)();

	i8 v8240 = (i8)(intptr_t)(f417_PrintFreeMemory);

	((void(*)(void))(intptr_t)v8240)();

	i8 v8241 = (i8)(intptr_t)(f419_ParseArguments);

	((void(*)(void))(intptr_t)v8241)();

	i8 v8242 = (i8)(intptr_t)(ws+32);
	i8 v8243 = *(i8*)(intptr_t)v8242;
	*(i8*)(intptr_t)(ws+3992) = v8243;
	i8 v8244 = (i8)(intptr_t)(f121_InputterOpenfile);

	((void(*)(void))(intptr_t)v8244)();

	i8 v8245 = (i8)(intptr_t)(ws+40);
	i8 v8246 = *(i8*)(intptr_t)v8245;
	*(i8*)(intptr_t)(ws+3992) = v8246;
	i8 v8247 = (i8)(intptr_t)(f109_EmitterOpenfile);

	((void(*)(void))(intptr_t)v8247)();

	i8 v8248 = (i8)(intptr_t)(f416_ProcessFile);

	((void(*)(void))(intptr_t)v8248)();

	i8 v8249 = (i8)(intptr_t)(f110_EmitterClosefile);

	((void(*)(void))(intptr_t)v8249)();

	i8 v8250 = (i8)(intptr_t)(f122_InputterClosefile);

	((void(*)(void))(intptr_t)v8250)();

	i8 v8251 = (i8)(intptr_t)c01_s01f6;
	*(i8*)(intptr_t)(ws+4296) = v8251;
	i8 v8252 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8252)();

	i8 v8253 = (i8)(intptr_t)(f417_PrintFreeMemory);

	((void(*)(void))(intptr_t)v8253)();

}
void cmain(void) {
	f2___main();
}
