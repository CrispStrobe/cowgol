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

	i8 v641 = (i8)(intptr_t)(ws+4304);
	i8 v642 = *(i8*)(intptr_t)v641;
	i8 v643 = (i8)(intptr_t)(ws+4280);
	i8 v644 = *(i8*)(intptr_t)v643;
	if (v642<v644) goto c01_00b3; else goto c01_00b5;

c01_00b5:;

	i8 v645 = (i8)(intptr_t)(ws+4304);
	i8 v646 = *(i8*)(intptr_t)v645;
	i8 v647 = (i8)(intptr_t)(ws+4280);
	i8 v648 = *(i8*)(intptr_t)v647;
	i8 v649 = (0U+v646)-v648;
	i8 v650 = (i8)+8;
	if (v649<v650) goto c01_00b3; else goto c01_00b4;

c01_00b3:;

	i8 v651 = (i8)+0;
	i8 v652 = (i8)(intptr_t)(ws+4288);
	*(i8*)(intptr_t)v652 = v651;

	return;

c01_00b4:;

c01_00ae:;

	i8 v653 = (i8)(intptr_t)(ws+24);
	i8 v654 = *(i8*)(intptr_t)v653;
	i8 v655 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v655 = v654;

	i8 v656 = (i8)+0;
	i8 v657 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v657 = v656;

	i8 v658 = (i8)+0;
	i8 v659 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v659 = v658;

	i8 v660 = (i8)+0;
	i8 v661 = (i8)(intptr_t)(ws+4336);
	*(i8*)(intptr_t)v661 = v660;

	i8 v662 = (i8)-1;
	i8 v663 = (i8)(intptr_t)(ws+4344);
	*(i8*)(intptr_t)v663 = v662;

c01_00b6:;

	i8 v664 = (i8)(intptr_t)(ws+4312);
	i8 v665 = *(i8*)(intptr_t)v664;
	i8 v666 = (i8)+0;
	if (v665==v666) goto c01_00bb; else goto c01_00ba;

c01_00ba:;

	i8 v667 = (i8)(intptr_t)(ws+4312);
	i8 v668 = *(i8*)(intptr_t)v667;
	i8 v669 = (0U+v668)+(i8)(+8);
	i8 v670 = *(i8*)(intptr_t)v669;
	i8 v671 = (i8)(intptr_t)(ws+4352);
	*(i8*)(intptr_t)v671 = v670;

	i8 v672 = (i8)(intptr_t)(ws+4352);
	i8 v673 = *(i8*)(intptr_t)v672;
	i8 v674 = (i8)(intptr_t)(ws+4304);
	i8 v675 = *(i8*)(intptr_t)v674;
	if (v673<v675) goto c01_00c2; else goto c01_00c3;

c01_00c3:;

	i8 v676 = (i8)(intptr_t)(ws+4352);
	i8 v677 = *(i8*)(intptr_t)v676;
	i8 v678 = (i8)(intptr_t)(ws+4344);
	i8 v679 = *(i8*)(intptr_t)v678;
	if (v677<v679) goto c01_00c1; else goto c01_00c2;

c01_00c1:;

	i8 v680 = (i8)(intptr_t)(ws+4312);
	i8 v681 = *(i8*)(intptr_t)v680;
	i8 v682 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v682 = v681;

	i8 v683 = (i8)(intptr_t)(ws+4352);
	i8 v684 = *(i8*)(intptr_t)v683;
	i8 v685 = (i8)(intptr_t)(ws+4344);
	*(i8*)(intptr_t)v685 = v684;

	i8 v686 = (i8)(intptr_t)(ws+4320);
	i8 v687 = *(i8*)(intptr_t)v686;
	i8 v688 = (i8)(intptr_t)(ws+4336);
	*(i8*)(intptr_t)v688 = v687;

	i8 v689 = (i8)(intptr_t)(ws+4344);
	i8 v690 = *(i8*)(intptr_t)v689;
	i8 v691 = (i8)(intptr_t)(ws+4304);
	i8 v692 = *(i8*)(intptr_t)v691;
	if (v690==v692) goto c01_00c7; else goto c01_00c8;

c01_00c7:;

	goto c01_00bb;

c01_00c8:;

c01_00c4:;

c01_00c2:;

c01_00bc:;

	i8 v693 = (i8)(intptr_t)(ws+4312);
	i8 v694 = *(i8*)(intptr_t)v693;
	i8 v695 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v695 = v694;

	i8 v696 = (i8)(intptr_t)(ws+4312);
	i8 v697 = *(i8*)(intptr_t)v696;
	i8 v698 = *(i8*)(intptr_t)v697;
	i8 v699 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v699 = v698;

	goto c01_00b6;

c01_00bb:;

	i8 v700 = (i8)(intptr_t)(ws+4328);
	i8 v701 = *(i8*)(intptr_t)v700;
	i8 v702 = (i8)+0;
	if (v701==v702) goto c01_00cc; else goto c01_00cd;

c01_00cc:;

	i8 v703 = (i8)+0;
	i8 v704 = (i8)(intptr_t)(ws+4288);
	*(i8*)(intptr_t)v704 = v703;

	return;

c01_00cd:;

c01_00c9:;

	i8 v705 = (i8)(intptr_t)(ws+4344);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = (i8)(intptr_t)(ws+4304);
	i8 v708 = *(i8*)(intptr_t)v707;
	i8 v709 = (0U+v706)-v708;
	i8 v710 = (i8)(intptr_t)(ws+4360);
	*(i8*)(intptr_t)v710 = v709;

	i8 v711 = (i8)(intptr_t)(ws+4360);
	i8 v712 = *(i8*)(intptr_t)v711;
	i8 v713 = (i8)+16;
	if (v712<v713) goto c01_00d1; else goto c01_00d2;

c01_00d1:;

	i8 v714 = (i8)(intptr_t)(ws+4336);
	i8 v715 = *(i8*)(intptr_t)v714;
	i8 v716 = (i8)+0;
	if (v715==v716) goto c01_00d7; else goto c01_00d6;

c01_00d6:;

	i8 v717 = (i8)(intptr_t)(ws+4328);
	i8 v718 = *(i8*)(intptr_t)v717;
	i8 v719 = *(i8*)(intptr_t)v718;
	i8 v720 = (i8)(intptr_t)(ws+4336);
	i8 v721 = *(i8*)(intptr_t)v720;
	*(i8*)(intptr_t)v721 = v719;

	goto c01_00d3;

c01_00d7:;

	i8 v722 = (i8)(intptr_t)(ws+4328);
	i8 v723 = *(i8*)(intptr_t)v722;
	i8 v724 = *(i8*)(intptr_t)v723;
	i8 v725 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v725 = v724;

c01_00d3:;

	i8 v726 = (i8)(intptr_t)(ws+4344);
	i8 v727 = *(i8*)(intptr_t)v726;
	i8 v728 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v728 = v727;

	goto c01_00ce;

c01_00d2:;

	i8 v729 = (i8)(intptr_t)(ws+4360);
	i8 v730 = *(i8*)(intptr_t)v729;
	i8 v731 = (i8)(intptr_t)(ws+4328);
	i8 v732 = *(i8*)(intptr_t)v731;
	i8 v733 = (0U+v732)+(i8)(+8);
	*(i8*)(intptr_t)v733 = v730;

	i8 v734 = (i8)(intptr_t)(ws+4328);
	i8 v735 = *(i8*)(intptr_t)v734;
	i8 v736 = (i8)(intptr_t)(ws+4328);
	i8 v737 = *(i8*)(intptr_t)v736;
	i8 v738 = (0U+v737)+(i8)(+8);
	i8 v739 = *(i8*)(intptr_t)v738;
	i8 v740 = (0U+v735)+v739;
	i8 v741 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v741 = v740;

c01_00ce:;

	i8 v742 = (i8)(intptr_t)(ws+4328);
	i8 v743 = *(i8*)(intptr_t)v742;
	i8 v744 = (i8)(intptr_t)(ws+4368);
	*(i8*)(intptr_t)v744 = v743;

	i8 v745 = (i8)(intptr_t)(ws+4304);
	i8 v746 = *(i8*)(intptr_t)v745;
	i8 v747 = (i8)(intptr_t)(ws+4368);
	i8 v748 = *(i8*)(intptr_t)v747;
	*(i8*)(intptr_t)v748 = v746;

	i8 v749 = (i8)(intptr_t)(ws+4368);
	i8 v750 = *(i8*)(intptr_t)v749;
	i8 v751 = (0U+v750)+(i8)(+8);
	i8 v752 = (i8)(intptr_t)(ws+4288);
	*(i8*)(intptr_t)v752 = v751;

	i8 v753 = (i8)(intptr_t)(ws+4288);
	i8 v754 = *(i8*)(intptr_t)v753;
	*(i8*)(intptr_t)(ws+4376) = v754;
	i1 v755 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v755;
	i8 v756 = (i8)(intptr_t)(ws+4304);
	i8 v757 = *(i8*)(intptr_t)v756;
	i8 v758 = (0U+v757)+(i8)(-8);
	*(i8*)(intptr_t)(ws+4392) = v758;
	i8 v759 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v759)();

}
	void f34_RawAlloc(void);
const i1 c01_s0008[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// Alloc workspace at ws+4160 length ws+24
void f35_Alloc(void) {

	i8 v760 = (i8)(intptr_t)(ws+4160);
	i8 v761 = *(i8*)(intptr_t)v760;
	*(i8*)(intptr_t)(ws+4280) = v761;
	i8 v762 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v762)();

	i8 v763 = *(i8*)(intptr_t)(ws+4288);
	i8 v764 = (i8)(intptr_t)(ws+4176);
	*(i8*)(intptr_t)v764 = v763;

	i8 v765 = (i8)(intptr_t)(ws+4176);
	i8 v766 = *(i8*)(intptr_t)v765;
	i8 v767 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v767 = v766;

	i8 v768 = (i8)(intptr_t)(ws+4168);
	i8 v769 = *(i8*)(intptr_t)v768;
	i8 v770 = (i8)+0;
	if (v769==v770) goto c01_00db; else goto c01_00dc;

c01_00db:;

	i8 v771 = (i8)(intptr_t)c01_s0008;
	*(i8*)(intptr_t)(ws+4296) = v771;
	i8 v772 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v772)();

	i8 v773 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v773)();

c01_00dc:;

c01_00d8:;

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+4304 length ws+32
void f36_AddFreeBlock(void) {

	i8 v774 = (i8)(intptr_t)(ws+4304);
	i8 v775 = *(i8*)(intptr_t)v774;
	*(i8*)(intptr_t)(ws+4376) = v775;
	i1 v776 = (i1)+170;
	*(i1*)(intptr_t)(ws+4384) = v776;
	i8 v777 = (i8)(intptr_t)(ws+4312);
	i8 v778 = *(i8*)(intptr_t)v777;
	*(i8*)(intptr_t)(ws+4392) = v778;
	i8 v779 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v779)();

	i8 v780 = (i8)(intptr_t)(ws+4304);
	i8 v781 = *(i8*)(intptr_t)v780;
	i8 v782 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v782 = v781;

	i8 v783 = (i8)(intptr_t)(ws+4312);
	i8 v784 = *(i8*)(intptr_t)v783;
	i8 v785 = (i8)(intptr_t)(ws+4320);
	i8 v786 = *(i8*)(intptr_t)v785;
	i8 v787 = (0U+v786)+(i8)(+8);
	*(i8*)(intptr_t)v787 = v784;

	i8 v788 = (i8)(intptr_t)(ws+24);
	i8 v789 = *(i8*)(intptr_t)v788;
	i8 v790 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v790 = v789;

	i8 v791 = (i8)(intptr_t)(ws+4328);
	i8 v792 = *(i8*)(intptr_t)v791;
	i8 v793 = (i8)+0;
	if (v792==v793) goto c01_00e0; else goto c01_00e1;

c01_00e0:;

	i8 v794 = (i8)+0;
	i8 v795 = (i8)(intptr_t)(ws+4320);
	i8 v796 = *(i8*)(intptr_t)v795;
	*(i8*)(intptr_t)v796 = v794;

	i8 v797 = (i8)(intptr_t)(ws+4320);
	i8 v798 = *(i8*)(intptr_t)v797;
	i8 v799 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v799 = v798;

	return;

c01_00e1:;

c01_00dd:;

	i8 v800 = (i8)(intptr_t)(ws+4320);
	i8 v801 = *(i8*)(intptr_t)v800;
	i8 v802 = (i8)(intptr_t)(ws+4328);
	i8 v803 = *(i8*)(intptr_t)v802;
	if (v801<v803) goto c01_00e5; else goto c01_00e6;

c01_00e5:;

	i8 v804 = (i8)(intptr_t)(ws+4320);
	i8 v805 = *(i8*)(intptr_t)v804;
	i8 v806 = (i8)(intptr_t)(ws+4320);
	i8 v807 = *(i8*)(intptr_t)v806;
	i8 v808 = (0U+v807)+(i8)(+8);
	i8 v809 = *(i8*)(intptr_t)v808;
	i8 v810 = (0U+v805)+v809;
	i8 v811 = (i8)(intptr_t)(ws+4328);
	i8 v812 = *(i8*)(intptr_t)v811;
	if (v810==v812) goto c01_00ea; else goto c01_00eb;

c01_00ea:;

	i8 v813 = (i8)(intptr_t)(ws+4312);
	i8 v814 = *(i8*)(intptr_t)v813;
	i8 v815 = (i8)(intptr_t)(ws+4328);
	i8 v816 = *(i8*)(intptr_t)v815;
	i8 v817 = (0U+v816)+(i8)(+8);
	i8 v818 = *(i8*)(intptr_t)v817;
	i8 v819 = (0U+v814)+v818;
	i8 v820 = (i8)(intptr_t)(ws+4320);
	i8 v821 = *(i8*)(intptr_t)v820;
	i8 v822 = (0U+v821)+(i8)(+8);
	*(i8*)(intptr_t)v822 = v819;

	i8 v823 = (i8)(intptr_t)(ws+4328);
	i8 v824 = *(i8*)(intptr_t)v823;
	i8 v825 = *(i8*)(intptr_t)v824;
	i8 v826 = (i8)(intptr_t)(ws+4320);
	i8 v827 = *(i8*)(intptr_t)v826;
	*(i8*)(intptr_t)v827 = v825;

	goto c01_00e7;

c01_00eb:;

	i8 v828 = (i8)(intptr_t)(ws+4328);
	i8 v829 = *(i8*)(intptr_t)v828;
	i8 v830 = (i8)(intptr_t)(ws+4320);
	i8 v831 = *(i8*)(intptr_t)v830;
	*(i8*)(intptr_t)v831 = v829;

c01_00e7:;

	i8 v832 = (i8)(intptr_t)(ws+4320);
	i8 v833 = *(i8*)(intptr_t)v832;
	i8 v834 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v834 = v833;

	goto c01_00e2;

c01_00e6:;

c01_00ec:;

	i8 v835 = (i8)(intptr_t)(ws+4328);
	i8 v836 = *(i8*)(intptr_t)v835;
	i8 v837 = *(i8*)(intptr_t)v836;
	i8 v838 = (i8)+0;
	if (v837==v838) goto c01_00f1; else goto c01_00f2;

c01_00f1:;

	i8 v839 = (i8)(intptr_t)(ws+4320);
	i8 v840 = *(i8*)(intptr_t)v839;
	i8 v841 = (i8)(intptr_t)(ws+4328);
	i8 v842 = *(i8*)(intptr_t)v841;
	*(i8*)(intptr_t)v842 = v840;

	i8 v843 = (i8)+0;
	i8 v844 = (i8)(intptr_t)(ws+4320);
	i8 v845 = *(i8*)(intptr_t)v844;
	*(i8*)(intptr_t)v845 = v843;

	goto c01_00ed;

c01_00f2:;

c01_00ee:;

	i8 v846 = (i8)(intptr_t)(ws+4320);
	i8 v847 = *(i8*)(intptr_t)v846;
	i8 v848 = (i8)(intptr_t)(ws+4328);
	i8 v849 = *(i8*)(intptr_t)v848;
	i8 v850 = *(i8*)(intptr_t)v849;
	if (v847<v850) goto c01_00f6; else goto c01_00f7;

c01_00f6:;

	i8 v851 = (i8)(intptr_t)(ws+4320);
	i8 v852 = *(i8*)(intptr_t)v851;
	i8 v853 = (i8)(intptr_t)(ws+4312);
	i8 v854 = *(i8*)(intptr_t)v853;
	i8 v855 = (0U+v852)+v854;
	i8 v856 = (i8)(intptr_t)(ws+4328);
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = *(i8*)(intptr_t)v857;
	if (v855==v858) goto c01_00fb; else goto c01_00fc;

c01_00fb:;

	i8 v859 = (i8)(intptr_t)(ws+4312);
	i8 v860 = *(i8*)(intptr_t)v859;
	i8 v861 = (i8)(intptr_t)(ws+4328);
	i8 v862 = *(i8*)(intptr_t)v861;
	i8 v863 = *(i8*)(intptr_t)v862;
	i8 v864 = (0U+v863)+(i8)(+8);
	i8 v865 = *(i8*)(intptr_t)v864;
	i8 v866 = (0U+v860)+v865;
	i8 v867 = (i8)(intptr_t)(ws+4320);
	i8 v868 = *(i8*)(intptr_t)v867;
	i8 v869 = (0U+v868)+(i8)(+8);
	*(i8*)(intptr_t)v869 = v866;

	i8 v870 = (i8)(intptr_t)(ws+4328);
	i8 v871 = *(i8*)(intptr_t)v870;
	i8 v872 = *(i8*)(intptr_t)v871;
	i8 v873 = *(i8*)(intptr_t)v872;
	i8 v874 = (i8)(intptr_t)(ws+4320);
	i8 v875 = *(i8*)(intptr_t)v874;
	*(i8*)(intptr_t)v875 = v873;

	goto c01_00f8;

c01_00fc:;

	i8 v876 = (i8)(intptr_t)(ws+4328);
	i8 v877 = *(i8*)(intptr_t)v876;
	i8 v878 = *(i8*)(intptr_t)v877;
	i8 v879 = (i8)(intptr_t)(ws+4320);
	i8 v880 = *(i8*)(intptr_t)v879;
	*(i8*)(intptr_t)v880 = v878;

c01_00f8:;

	i8 v881 = (i8)(intptr_t)(ws+4320);
	i8 v882 = *(i8*)(intptr_t)v881;
	i8 v883 = (i8)(intptr_t)(ws+4328);
	i8 v884 = *(i8*)(intptr_t)v883;
	*(i8*)(intptr_t)v884 = v882;

	goto c01_00ed;

c01_00f7:;

c01_00f3:;

	i8 v885 = (i8)(intptr_t)(ws+4328);
	i8 v886 = *(i8*)(intptr_t)v885;
	i8 v887 = *(i8*)(intptr_t)v886;
	i8 v888 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v888 = v887;

	goto c01_00ec;

c01_00ed:;

	i8 v889 = (i8)(intptr_t)(ws+4328);
	i8 v890 = *(i8*)(intptr_t)v889;
	i8 v891 = (i8)(intptr_t)(ws+4328);
	i8 v892 = *(i8*)(intptr_t)v891;
	i8 v893 = (0U+v892)+(i8)(+8);
	i8 v894 = *(i8*)(intptr_t)v893;
	i8 v895 = (0U+v890)+v894;
	i8 v896 = (i8)(intptr_t)(ws+4320);
	i8 v897 = *(i8*)(intptr_t)v896;
	if (v895==v897) goto c01_0100; else goto c01_0101;

c01_0100:;

	i8 v898 = (i8)(intptr_t)(ws+4328);
	i8 v899 = *(i8*)(intptr_t)v898;
	i8 v900 = (0U+v899)+(i8)(+8);
	i8 v901 = *(i8*)(intptr_t)v900;
	i8 v902 = (i8)(intptr_t)(ws+4320);
	i8 v903 = *(i8*)(intptr_t)v902;
	i8 v904 = (0U+v903)+(i8)(+8);
	i8 v905 = *(i8*)(intptr_t)v904;
	i8 v906 = (0U+v901)+v905;
	i8 v907 = (i8)(intptr_t)(ws+4328);
	i8 v908 = *(i8*)(intptr_t)v907;
	i8 v909 = (0U+v908)+(i8)(+8);
	*(i8*)(intptr_t)v909 = v906;

	i8 v910 = (i8)(intptr_t)(ws+4320);
	i8 v911 = *(i8*)(intptr_t)v910;
	i8 v912 = *(i8*)(intptr_t)v911;
	i8 v913 = (i8)(intptr_t)(ws+4328);
	i8 v914 = *(i8*)(intptr_t)v913;
	*(i8*)(intptr_t)v914 = v912;

c01_0101:;

c01_00fd:;

c01_00e2:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+4288 length ws+16
void f37_Free(void) {

	i8 v915 = (i8)(intptr_t)(ws+4288);
	i8 v916 = *(i8*)(intptr_t)v915;
	i8 v917 = (i8)+0;
	if (v916==v917) goto c01_0106; else goto c01_0105;

c01_0105:;

	i8 v918 = (i8)(intptr_t)(ws+4288);
	i8 v919 = *(i8*)(intptr_t)v918;
	i8 v920 = (0U+v919)+(i8)(-8);
	i8 v921 = (i8)(intptr_t)(ws+4296);
	*(i8*)(intptr_t)v921 = v920;

	i8 v922 = (i8)(intptr_t)(ws+4296);
	i8 v923 = *(i8*)(intptr_t)v922;
	*(i8*)(intptr_t)(ws+4304) = v923;
	i8 v924 = (i8)(intptr_t)(ws+4296);
	i8 v925 = *(i8*)(intptr_t)v924;
	i8 v926 = *(i8*)(intptr_t)v925;
	*(i8*)(intptr_t)(ws+4312) = v926;
	i8 v927 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v927)();

c01_0106:;

c01_0102:;

}

// GetFreeMemory workspace at ws+4000 length ws+16
void f38_GetFreeMemory(void) {

	i8 v928 = (i8)+0;
	i8 v929 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v929 = v928;

	i8 v930 = (i8)(intptr_t)(ws+24);
	i8 v931 = *(i8*)(intptr_t)v930;
	i8 v932 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v932 = v931;

c01_0107:;

	i8 v933 = (i8)(intptr_t)(ws+4008);
	i8 v934 = *(i8*)(intptr_t)v933;
	i8 v935 = (i8)+0;
	if (v934==v935) goto c01_010c; else goto c01_010b;

c01_010b:;

	i8 v936 = (i8)(intptr_t)(ws+4000);
	i8 v937 = *(i8*)(intptr_t)v936;
	i8 v938 = (i8)(intptr_t)(ws+4008);
	i8 v939 = *(i8*)(intptr_t)v938;
	i8 v940 = (0U+v939)+(i8)(+8);
	i8 v941 = *(i8*)(intptr_t)v940;
	i8 v942 = (0U+v937)+v941;
	i8 v943 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v943 = v942;

	i8 v944 = (i8)(intptr_t)(ws+4008);
	i8 v945 = *(i8*)(intptr_t)v944;
	i8 v946 = *(i8*)(intptr_t)v945;
	i8 v947 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v947 = v946;

	goto c01_0107;

c01_010c:;

}

// _fcb_init workspace at ws+4064 length ws+8
void f42__fcb_init(void) {

	i4 v972 = (i4)+0;
	i8 v973 = (i8)(intptr_t)(ws+4064);
	i8 v974 = *(i8*)(intptr_t)v973;
	i8 v975 = (0U+v974)+(i8)(+4);
	*(i4*)(intptr_t)v975 = v972;

	i2 v976 = (i2)+0;
	i8 v977 = (i8)(intptr_t)(ws+4064);
	i8 v978 = *(i8*)(intptr_t)v977;
	i8 v979 = (0U+v978)+(i8)(+8);
	*(i2*)(intptr_t)v979 = v976;

	i2 v980 = (i2)+0;
	i8 v981 = (i8)(intptr_t)(ws+4064);
	i8 v982 = *(i8*)(intptr_t)v981;
	i8 v983 = (0U+v982)+(i8)(+10);
	*(i2*)(intptr_t)v983 = v980;

	i1 v984 = (i1)+0;
	i8 v985 = (i8)(intptr_t)(ws+4064);
	i8 v986 = *(i8*)(intptr_t)v985;
	i8 v987 = (0U+v986)+(i8)(+524);
	*(i1*)(intptr_t)v987 = v984;

	i1 v988 = (i1)+0;
	i8 v989 = (i8)(intptr_t)(ws+4064);
	i8 v990 = *(i8*)(intptr_t)v989;
	i8 v991 = (0U+v990)+(i8)(+525);
	*(i1*)(intptr_t)v991 = v988;

}

// _fcb_advance workspace at ws+4416 length ws+8
void f43__fcb_advance(void) {

	i8 v992 = (i8)(intptr_t)(ws+4416);
	i8 v993 = *(i8*)(intptr_t)v992;
	i8 v994 = (0U+v993)+(i8)(+10);
	i2 v995 = *(i2*)(intptr_t)v994;
	i2 v996 = (0U+v995)+(i2)(+1);
	i8 v997 = (i8)(intptr_t)(ws+4416);
	i8 v998 = *(i8*)(intptr_t)v997;
	i8 v999 = (0U+v998)+(i8)(+10);
	*(i2*)(intptr_t)v999 = v996;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+4184 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v1000 = (i8)(intptr_t)(ws+4184);
	i8 v1001 = *(i8*)(intptr_t)v1000;
	i8 v1002 = (0U+v1001)+(i8)(+4);
	i4 v1003 = *(i4*)(intptr_t)v1002;
	i8 v1004 = (i8)(intptr_t)(ws+4184);
	i8 v1005 = *(i8*)(intptr_t)v1004;
	i8 v1006 = (0U+v1005)+(i8)(+10);
	i2 v1007 = *(i2*)(intptr_t)v1006;
	i4 v1008 = v1007;
	i4 v1009 = (0U+v1003)+v1008;
	i8 v1010 = (i8)(intptr_t)(ws+4196);
	*(i4*)(intptr_t)v1010 = v1009;

	i8 v1011 = (i8)(intptr_t)(ws+4184);
	i8 v1012 = *(i8*)(intptr_t)v1011;
	*(i8*)(intptr_t)(ws+4208) = v1012;
	i8 v1013 = (i8)(intptr_t)(ws+4196);
	i4 v1014 = *(i4*)(intptr_t)v1013;
	*(i4*)(intptr_t)(ws+4216) = v1014;
	i2 v1015 = (i2)+512;
	*(i2*)(intptr_t)(ws+4220) = v1015;
	i8 v1016 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v1016)();

	i2 v1017 = *(i2*)(intptr_t)(ws+4222);
	i8 v1018 = (i8)(intptr_t)(ws+4200);
	*(i2*)(intptr_t)v1018 = v1017;

	i8 v1019 = (i8)(intptr_t)(ws+4200);
	i2 v1020 = *(i2*)(intptr_t)v1019;
	i8 v1021 = (i8)(intptr_t)(ws+4184);
	i8 v1022 = *(i8*)(intptr_t)v1021;
	i8 v1023 = (0U+v1022)+(i8)(+8);
	*(i2*)(intptr_t)v1023 = v1020;

	i1 v1024 = (i1)+0;
	i8 v1025 = (i8)(intptr_t)(ws+4192);
	*(i1*)(intptr_t)v1025 = v1024;

	i8 v1026 = (i8)(intptr_t)(ws+4184);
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
	i8 v1033 = (i8)(intptr_t)(ws+4184);
	i8 v1034 = *(i8*)(intptr_t)v1033;
	i8 v1035 = (0U+v1034)+(i8)(+524);
	*(i1*)(intptr_t)v1035 = v1032;

	i8 v1036 = (i8)(intptr_t)(ws+4196);
	i4 v1037 = *(i4*)(intptr_t)v1036;
	i8 v1038 = (i8)(intptr_t)(ws+4184);
	i8 v1039 = *(i8*)(intptr_t)v1038;
	i8 v1040 = (0U+v1039)+(i8)(+4);
	*(i4*)(intptr_t)v1040 = v1037;

	i2 v1041 = (i2)+0;
	i8 v1042 = (i8)(intptr_t)(ws+4184);
	i8 v1043 = *(i8*)(intptr_t)v1042;
	i8 v1044 = (0U+v1043)+(i8)(+10);
	*(i2*)(intptr_t)v1044 = v1041;

	i8 v1045 = (i8)(intptr_t)(ws+4184);
	i8 v1046 = *(i8*)(intptr_t)v1045;
	i8 v1047 = (0U+v1046)+(i8)(+8);
	i2 v1048 = *(i2*)(intptr_t)v1047;
	i2 v1049 = (i2)+0;
	if (v1048==v1049) goto c01_0116; else goto c01_0115;

c01_0115:;

	i8 v1050 = (i8)(intptr_t)(ws+4184);
	i8 v1051 = *(i8*)(intptr_t)v1050;
	i8 v1052 = (0U+v1051)+(i8)(+12);
	i1 v1053 = *(i1*)(intptr_t)v1052;
	i8 v1054 = (i8)(intptr_t)(ws+4192);
	*(i1*)(intptr_t)v1054 = v1053;

	i8 v1055 = (i8)(intptr_t)(ws+4184);
	i8 v1056 = *(i8*)(intptr_t)v1055;
	*(i8*)(intptr_t)(ws+4416) = v1056;
	i8 v1057 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1057)();

c01_0116:;

c01_0112:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+4416 length ws+8
void f45_FCBFlush(void) {

	i8 v1058 = (i8)(intptr_t)(ws+4416);
	i8 v1059 = *(i8*)(intptr_t)v1058;
	i8 v1060 = (0U+v1059)+(i8)(+524);
	i1 v1061 = *(i1*)(intptr_t)v1060;
	i1 v1062 = (0U+v1061)&(i1)(+4);
	i1 v1063 = (i1)+0;
	if (v1062==v1063) goto c01_011b; else goto c01_011a;

c01_011a:;

	i8 v1064 = (i8)(intptr_t)(ws+4416);
	i8 v1065 = *(i8*)(intptr_t)v1064;
	i8 v1066 = (0U+v1065)+(i8)(+525);
	i1 v1067 = *(i1*)(intptr_t)v1066;
	i1 v1068 = (i1)+0;
	if (v1067==v1068) goto c01_0120; else goto c01_011f;

c01_011f:;

	i8 v1069 = (i8)(intptr_t)(ws+4416);
	i8 v1070 = *(i8*)(intptr_t)v1069;
	i8 v1071 = (0U+v1070)+(i8)(+524);
	i1 v1072 = *(i1*)(intptr_t)v1071;
	i1 v1073 = (0U+v1072)|(i1)(+1);
	i8 v1074 = (i8)(intptr_t)(ws+4416);
	i8 v1075 = *(i8*)(intptr_t)v1074;
	i8 v1076 = (0U+v1075)+(i8)(+524);
	*(i1*)(intptr_t)v1076 = v1073;

	goto c01_011c;

c01_0120:;

	i8 v1077 = (i8)(intptr_t)(ws+4416);
	i8 v1078 = *(i8*)(intptr_t)v1077;
	*(i8*)(intptr_t)(ws+4424) = v1078;
	i8 v1079 = (i8)(intptr_t)(ws+4416);
	i8 v1080 = *(i8*)(intptr_t)v1079;
	i8 v1081 = (0U+v1080)+(i8)(+4);
	i4 v1082 = *(i4*)(intptr_t)v1081;
	*(i4*)(intptr_t)(ws+4432) = v1082;
	i8 v1083 = (i8)(intptr_t)(ws+4416);
	i8 v1084 = *(i8*)(intptr_t)v1083;
	i8 v1085 = (0U+v1084)+(i8)(+10);
	i2 v1086 = *(i2*)(intptr_t)v1085;
	*(i2*)(intptr_t)(ws+4436) = v1086;
	i8 v1087 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1087)();

c01_011c:;

	i8 v1088 = (i8)(intptr_t)(ws+4416);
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

	i8 v1094 = (i8)(intptr_t)(ws+4416);
	i8 v1095 = *(i8*)(intptr_t)v1094;
	i8 v1096 = (0U+v1095)+(i8)(+4);
	i4 v1097 = *(i4*)(intptr_t)v1096;
	i8 v1098 = (i8)(intptr_t)(ws+4416);
	i8 v1099 = *(i8*)(intptr_t)v1098;
	i8 v1100 = (0U+v1099)+(i8)(+10);
	i2 v1101 = *(i2*)(intptr_t)v1100;
	i4 v1102 = v1101;
	i4 v1103 = (0U+v1097)+v1102;
	i8 v1104 = (i8)(intptr_t)(ws+4416);
	i8 v1105 = *(i8*)(intptr_t)v1104;
	i8 v1106 = (0U+v1105)+(i8)(+4);
	*(i4*)(intptr_t)v1106 = v1103;

	i1 v1107 = (i1)+0;
	i8 v1108 = (i8)(intptr_t)(ws+4416);
	i8 v1109 = *(i8*)(intptr_t)v1108;
	i8 v1110 = (0U+v1109)+(i8)(+524);
	*(i1*)(intptr_t)v1110 = v1107;

	i2 v1111 = (i2)+0;
	i8 v1112 = (i8)(intptr_t)(ws+4416);
	i8 v1113 = *(i8*)(intptr_t)v1112;
	i8 v1114 = (0U+v1113)+(i8)(+10);
	*(i2*)(intptr_t)v1114 = v1111;

	i2 v1115 = (i2)+0;
	i8 v1116 = (i8)(intptr_t)(ws+4416);
	i8 v1117 = *(i8*)(intptr_t)v1116;
	i8 v1118 = (0U+v1117)+(i8)(+8);
	*(i2*)(intptr_t)v1118 = v1115;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+4400 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1119 = (i8)(intptr_t)(ws+4400);
	i8 v1120 = *(i8*)(intptr_t)v1119;
	*(i8*)(intptr_t)(ws+4416) = v1120;
	i8 v1121 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1121)();

	i8 v1122 = (i8)(intptr_t)(ws+4400);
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
	i8 v1129 = (i8)(intptr_t)(ws+4400);
	i8 v1130 = *(i8*)(intptr_t)v1129;
	i8 v1131 = (0U+v1130)+(i8)(+524);
	*(i1*)(intptr_t)v1131 = v1128;

	i8 v1132 = (i8)(intptr_t)(ws+4408);
	i1 v1133 = *(i1*)(intptr_t)v1132;
	i8 v1134 = (i8)(intptr_t)(ws+4400);
	i8 v1135 = *(i8*)(intptr_t)v1134;
	i8 v1136 = (0U+v1135)+(i8)(+12);
	*(i1*)(intptr_t)v1136 = v1133;

	i8 v1137 = (i8)(intptr_t)(ws+4400);
	i8 v1138 = *(i8*)(intptr_t)v1137;
	*(i8*)(intptr_t)(ws+4416) = v1138;
	i8 v1139 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1139)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+4168 length ws+10
void f47_FCBGetChar(void) {

	i8 v1140 = (i8)(intptr_t)(ws+4168);
	i8 v1141 = *(i8*)(intptr_t)v1140;
	i8 v1142 = (0U+v1141)+(i8)(+524);
	i1 v1143 = *(i1*)(intptr_t)v1142;
	i1 v1144 = (0U+v1143)&(i1)(+4);
	i1 v1145 = (i1)+0;
	if (v1144==v1145) goto c01_012f; else goto c01_012e;

c01_012e:;

	i8 v1146 = (i8)(intptr_t)(ws+4168);
	i8 v1147 = *(i8*)(intptr_t)v1146;
	*(i8*)(intptr_t)(ws+4416) = v1147;
	i8 v1148 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1148)();

c01_012f:;

c01_012b:;

	i8 v1149 = (i8)(intptr_t)(ws+4168);
	i8 v1150 = *(i8*)(intptr_t)v1149;
	i8 v1151 = (0U+v1150)+(i8)(+10);
	i2 v1152 = *(i2*)(intptr_t)v1151;
	i8 v1153 = (i8)(intptr_t)(ws+4168);
	i8 v1154 = *(i8*)(intptr_t)v1153;
	i8 v1155 = (0U+v1154)+(i8)(+8);
	i2 v1156 = *(i2*)(intptr_t)v1155;
	if (v1152==v1156) goto c01_0133; else goto c01_0134;

c01_0133:;

	i8 v1157 = (i8)(intptr_t)(ws+4168);
	i8 v1158 = *(i8*)(intptr_t)v1157;
	*(i8*)(intptr_t)(ws+4184) = v1158;
	i8 v1159 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1159)();

	i1 v1160 = *(i1*)(intptr_t)(ws+4192);
	i8 v1161 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v1161 = v1160;

	i8 v1162 = (i8)(intptr_t)(ws+4177);
	i1 v1163 = *(i1*)(intptr_t)v1162;
	i8 v1164 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v1164 = v1163;

	goto c01_0130;

c01_0134:;

	i8 v1165 = (i8)(intptr_t)(ws+4168);
	i8 v1166 = *(i8*)(intptr_t)v1165;
	i8 v1167 = (0U+v1166)+(i8)(+12);
	i8 v1168 = (i8)(intptr_t)(ws+4168);
	i8 v1169 = *(i8*)(intptr_t)v1168;
	i8 v1170 = (0U+v1169)+(i8)(+10);
	i2 v1171 = *(i2*)(intptr_t)v1170;
	i8 v1172 = v1171;
	i8 v1173 = (0U+v1167)+v1172;
	i1 v1174 = *(i1*)(intptr_t)v1173;
	i8 v1175 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v1175 = v1174;

	i8 v1176 = (i8)(intptr_t)(ws+4168);
	i8 v1177 = *(i8*)(intptr_t)v1176;
	*(i8*)(intptr_t)(ws+4416) = v1177;
	i8 v1178 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1178)();

c01_0130:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+4384 length ws+9
void f48_FCBPutChar(void) {

	i8 v1179 = (i8)(intptr_t)(ws+4384);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = (0U+v1180)+(i8)(+524);
	i1 v1182 = *(i1*)(intptr_t)v1181;
	i1 v1183 = (0U+v1182)&(i1)(+2);
	i1 v1184 = (i1)+0;
	if (v1183==v1184) goto c01_0139; else goto c01_0138;

c01_0138:;

	i8 v1185 = (i8)(intptr_t)(ws+4384);
	i8 v1186 = *(i8*)(intptr_t)v1185;
	*(i8*)(intptr_t)(ws+4416) = v1186;
	i8 v1187 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1187)();

c01_0139:;

c01_0135:;

	i8 v1188 = (i8)(intptr_t)(ws+4384);
	i8 v1189 = *(i8*)(intptr_t)v1188;
	i8 v1190 = (0U+v1189)+(i8)(+10);
	i2 v1191 = *(i2*)(intptr_t)v1190;
	i2 v1192 = (i2)+512;
	if (v1191==v1192) goto c01_013d; else goto c01_013e;

c01_013d:;

	i8 v1193 = (i8)(intptr_t)(ws+4384);
	i8 v1194 = *(i8*)(intptr_t)v1193;
	*(i8*)(intptr_t)(ws+4400) = v1194;
	i8 v1195 = (i8)(intptr_t)(ws+4392);
	i1 v1196 = *(i1*)(intptr_t)v1195;
	*(i1*)(intptr_t)(ws+4408) = v1196;
	i8 v1197 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1197)();

	goto c01_013a;

c01_013e:;

	i8 v1198 = (i8)(intptr_t)(ws+4392);
	i1 v1199 = *(i1*)(intptr_t)v1198;
	i8 v1200 = (i8)(intptr_t)(ws+4384);
	i8 v1201 = *(i8*)(intptr_t)v1200;
	i8 v1202 = (0U+v1201)+(i8)(+12);
	i8 v1203 = (i8)(intptr_t)(ws+4384);
	i8 v1204 = *(i8*)(intptr_t)v1203;
	i8 v1205 = (0U+v1204)+(i8)(+10);
	i2 v1206 = *(i2*)(intptr_t)v1205;
	i8 v1207 = v1206;
	i8 v1208 = (0U+v1202)+v1207;
	*(i1*)(intptr_t)v1208 = v1199;

	i8 v1209 = (i8)(intptr_t)(ws+4384);
	i8 v1210 = *(i8*)(intptr_t)v1209;
	*(i8*)(intptr_t)(ws+4416) = v1210;
	i8 v1211 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1211)();

c01_013a:;

	i8 v1212 = (i8)(intptr_t)(ws+4384);
	i8 v1213 = *(i8*)(intptr_t)v1212;
	i8 v1214 = (0U+v1213)+(i8)(+524);
	i1 v1215 = *(i1*)(intptr_t)v1214;
	i1 v1216 = (0U+v1215)|(i1)(+4);
	i8 v1217 = (i8)(intptr_t)(ws+4384);
	i8 v1218 = *(i8*)(intptr_t)v1217;
	i8 v1219 = (0U+v1218)+(i8)(+524);
	*(i1*)(intptr_t)v1219 = v1216;

}

// FCBPos workspace at ws+4296 length ws+12
void f49_FCBPos(void) {

	i8 v1220 = (i8)(intptr_t)(ws+4296);
	i8 v1221 = *(i8*)(intptr_t)v1220;
	i8 v1222 = (0U+v1221)+(i8)(+4);
	i4 v1223 = *(i4*)(intptr_t)v1222;
	i8 v1224 = (i8)(intptr_t)(ws+4296);
	i8 v1225 = *(i8*)(intptr_t)v1224;
	i8 v1226 = (0U+v1225)+(i8)(+10);
	i2 v1227 = *(i2*)(intptr_t)v1226;
	i4 v1228 = v1227;
	i4 v1229 = (0U+v1223)+v1228;
	i8 v1230 = (i8)(intptr_t)(ws+4304);
	*(i4*)(intptr_t)v1230 = v1229;

}

// FCBError workspace at ws+4024 length ws+9
void f50_FCBError(void) {

	i1 v1231 = (i1)+0;
	i8 v1232 = (i8)(intptr_t)(ws+4032);
	*(i1*)(intptr_t)v1232 = v1231;

	i8 v1233 = (i8)(intptr_t)(ws+4024);
	i8 v1234 = *(i8*)(intptr_t)v1233;
	i8 v1235 = (0U+v1234)+(i8)(+524);
	i1 v1236 = *(i1*)(intptr_t)v1235;
	i1 v1237 = (0U+v1236)&(i1)(+1);
	i1 v1238 = (i1)+0;
	if (v1237==v1238) goto c01_0143; else goto c01_0142;

c01_0142:;

	i1 v1239 = (i1)+1;
	i8 v1240 = (i8)(intptr_t)(ws+4032);
	*(i1*)(intptr_t)v1240 = v1239;

c01_0143:;

c01_013f:;

}

// FCBRawRead workspace at ws+4208 length ws+36
void f40_FCBRawRead(void) {

	i8 v1295 = (i8)(intptr_t)(ws+4208);
	i8 v1296 = *(i8*)(intptr_t)v1295;
	i4 v1297 = *(i4*)(intptr_t)v1296;
	i8 v1298 = (i8)(intptr_t)(ws+4224);
	*(i4*)(intptr_t)v1298 = v1297;

	i8 v1299 = (i8)(intptr_t)(ws+4208);
	i8 v1300 = *(i8*)(intptr_t)v1299;
	i8 v1301 = (0U+v1300)+(i8)(+12);
	i8 v1302 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1302 = v1301;


	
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



	i8 v1303 = (i8)(intptr_t)(ws+4240);
	i4 v1304 = *(i4*)(intptr_t)v1303;
	i4 v1305 = (i4)-1;
	if (v1304==v1305) goto c01_015a; else goto c01_015b;

c01_015a:;

	i2 v1306 = (i2)+0;
	i8 v1307 = (i8)(intptr_t)(ws+4222);
	*(i2*)(intptr_t)v1307 = v1306;

	i8 v1308 = (i8)(intptr_t)(ws+4208);
	i8 v1309 = *(i8*)(intptr_t)v1308;
	i8 v1310 = (0U+v1309)+(i8)(+524);
	i1 v1311 = *(i1*)(intptr_t)v1310;
	i1 v1312 = (0U+v1311)|(i1)(+1);
	i8 v1313 = (i8)(intptr_t)(ws+4208);
	i8 v1314 = *(i8*)(intptr_t)v1313;
	i8 v1315 = (0U+v1314)+(i8)(+524);
	*(i1*)(intptr_t)v1315 = v1312;

	goto c01_0157;

c01_015b:;

	i8 v1316 = (i8)(intptr_t)(ws+4240);
	i4 v1317 = *(i4*)(intptr_t)v1316;
	i2 v1318 = (s2)(s4)v1317;
	i8 v1319 = (i8)(intptr_t)(ws+4222);
	*(i2*)(intptr_t)v1319 = v1318;

c01_0157:;

}

// FCBRawWrite workspace at ws+4424 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1320 = (i8)(intptr_t)(ws+4424);
	i8 v1321 = *(i8*)(intptr_t)v1320;
	i4 v1322 = *(i4*)(intptr_t)v1321;
	i8 v1323 = (i8)(intptr_t)(ws+4440);
	*(i4*)(intptr_t)v1323 = v1322;

	i8 v1324 = (i8)(intptr_t)(ws+4424);
	i8 v1325 = *(i8*)(intptr_t)v1324;
	i8 v1326 = (0U+v1325)+(i8)(+12);
	i8 v1327 = (i8)(intptr_t)(ws+4448);
	*(i8*)(intptr_t)v1327 = v1326;


	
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



	i8 v1328 = (i8)(intptr_t)(ws+4456);
	i4 v1329 = *(i4*)(intptr_t)v1328;
	i8 v1330 = (i8)(intptr_t)(ws+4436);
	i2 v1331 = *(i2*)(intptr_t)v1330;
	i4 v1332 = v1331;
	if (v1329==v1332) goto c01_0160; else goto c01_015f;

c01_015f:;

	i8 v1333 = (i8)(intptr_t)(ws+4424);
	i8 v1334 = *(i8*)(intptr_t)v1333;
	i8 v1335 = (0U+v1334)+(i8)(+524);
	i1 v1336 = *(i1*)(intptr_t)v1335;
	i1 v1337 = (0U+v1336)|(i1)(+1);
	i8 v1338 = (i8)(intptr_t)(ws+4424);
	i8 v1339 = *(i8*)(intptr_t)v1338;
	i8 v1340 = (0U+v1339)+(i8)(+524);
	*(i1*)(intptr_t)v1340 = v1337;

c01_0160:;

c01_015c:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+4032 length ws+28
void f52_fcb_i_open(void) {

	i8 v1341 = (i8)(intptr_t)(ws+4032);
	i8 v1342 = *(i8*)(intptr_t)v1341;
	*(i8*)(intptr_t)(ws+4064) = v1342;
	i8 v1343 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1343)();


	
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



	i8 v1344 = (i8)(intptr_t)(ws+4056);
	i4 v1345 = *(i4*)(intptr_t)v1344;
	i8 v1346 = (i8)(intptr_t)(ws+4032);
	i8 v1347 = *(i8*)(intptr_t)v1346;
	*(i4*)(intptr_t)v1347 = v1345;

	i8 v1348 = (i8)(intptr_t)(ws+4056);
	i4 v1349 = *(i4*)(intptr_t)v1348;
	i4 v1350 = (i4)+0;
	if ((s4)v1349<(s4)v1350) goto c01_0164; else goto c01_0165;

c01_0164:;


	
*(i1*)(intptr_t)(ws+4052) 
 = errno; 



	goto c01_0161;

c01_0165:;

	i1 v1351 = (i1)+0;
	i8 v1352 = (i8)(intptr_t)(ws+4052);
	*(i1*)(intptr_t)v1352 = v1351;

c01_0161:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+4008 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1353 = (i8)(intptr_t)(ws+4008);
	i8 v1354 = *(i8*)(intptr_t)v1353;
	*(i8*)(intptr_t)(ws+4032) = v1354;
	i8 v1355 = (i8)(intptr_t)(ws+4016);
	i8 v1356 = *(i8*)(intptr_t)v1355;
	*(i8*)(intptr_t)(ws+4040) = v1356;
	i4 v1357 = (i4)+0;
	*(i4*)(intptr_t)(ws+4048) = v1357;
	i8 v1358 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1358)();

	i1 v1359 = *(i1*)(intptr_t)(ws+4052);
	i8 v1360 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v1360 = v1359;

	i8 v1361 = (i8)(intptr_t)(ws+4025);
	i1 v1362 = *(i1*)(intptr_t)v1361;
	i8 v1363 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v1363 = v1362;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+4008 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1375 = (i8)(intptr_t)(ws+4008);
	i8 v1376 = *(i8*)(intptr_t)v1375;
	*(i8*)(intptr_t)(ws+4032) = v1376;
	i8 v1377 = (i8)(intptr_t)(ws+4016);
	i8 v1378 = *(i8*)(intptr_t)v1377;
	*(i8*)(intptr_t)(ws+4040) = v1378;
	i4 v1379 = (i4)+2;
	*(i4*)(intptr_t)(ws+4048) = v1379;
	i8 v1380 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1380)();

	i1 v1381 = *(i1*)(intptr_t)(ws+4052);
	i8 v1382 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v1382 = v1381;

	i8 v1383 = (i8)(intptr_t)(ws+4025);
	i1 v1384 = *(i1*)(intptr_t)v1383;
	i8 v1385 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v1385 = v1384;

}
	void f45_FCBFlush(void);
	void f50_FCBError(void);

// FCBClose workspace at ws+4000 length ws+17
void f56_FCBClose(void) {

	i8 v1386 = (i8)(intptr_t)(ws+4000);
	i8 v1387 = *(i8*)(intptr_t)v1386;
	*(i8*)(intptr_t)(ws+4416) = v1387;
	i8 v1388 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1388)();

	i8 v1389 = (i8)(intptr_t)(ws+4000);
	i8 v1390 = *(i8*)(intptr_t)v1389;
	i4 v1391 = *(i4*)(intptr_t)v1390;
	i8 v1392 = (i8)(intptr_t)(ws+4012);
	*(i4*)(intptr_t)v1392 = v1391;


	
errno = 0; 


	
cowgol_fcb_close( 
*(i4*)(intptr_t)(ws+4012) 
); 


	
*(i1*)(intptr_t)(ws+4008) 
 = errno; 



	i8 v1393 = (i8)(intptr_t)(ws+4008);
	i1 v1394 = *(i1*)(intptr_t)v1393;
	i1 v1395 = (i1)+0;
	if (v1394==v1395) goto c01_0169; else goto c01_016a;

c01_0169:;

	i8 v1396 = (i8)(intptr_t)(ws+4000);
	i8 v1397 = *(i8*)(intptr_t)v1396;
	*(i8*)(intptr_t)(ws+4024) = v1397;
	i8 v1398 = (i8)(intptr_t)(f50_FCBError);

	((void(*)(void))(intptr_t)v1398)();

	i1 v1399 = *(i1*)(intptr_t)(ws+4032);
	i8 v1400 = (i8)(intptr_t)(ws+4016);
	*(i1*)(intptr_t)v1400 = v1399;

	i8 v1401 = (i8)(intptr_t)(ws+4016);
	i1 v1402 = *(i1*)(intptr_t)v1401;
	i8 v1403 = (i8)(intptr_t)(ws+4008);
	*(i1*)(intptr_t)v1403 = v1402;

c01_016a:;

c01_0166:;

}
	void f48_FCBPutChar(void);

// FCBPutBlock workspace at ws+4360 length ws+24
void f60_FCBPutBlock(void) {

c01_0178:;

	i8 v1447 = (i8)(intptr_t)(ws+4376);
	i8 v1448 = *(i8*)(intptr_t)v1447;
	i8 v1449 = (i8)+0;
	if (v1448==v1449) goto c01_017d; else goto c01_017c;

c01_017c:;

	i8 v1450 = (i8)(intptr_t)(ws+4360);
	i8 v1451 = *(i8*)(intptr_t)v1450;
	*(i8*)(intptr_t)(ws+4384) = v1451;
	i8 v1452 = (i8)(intptr_t)(ws+4368);
	i8 v1453 = *(i8*)(intptr_t)v1452;
	i1 v1454 = *(i1*)(intptr_t)v1453;
	*(i1*)(intptr_t)(ws+4392) = v1454;
	i8 v1455 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1455)();

	i8 v1456 = (i8)(intptr_t)(ws+4368);
	i8 v1457 = *(i8*)(intptr_t)v1456;
	i8 v1458 = (0U+v1457)+(i8)(+1);
	i8 v1459 = (i8)(intptr_t)(ws+4368);
	*(i8*)(intptr_t)v1459 = v1458;

	i8 v1460 = (i8)(intptr_t)(ws+4376);
	i8 v1461 = *(i8*)(intptr_t)v1460;
	i8 v1462 = (0U+v1461)+(i8)(-1);
	i8 v1463 = (i8)(intptr_t)(ws+4376);
	*(i8*)(intptr_t)v1463 = v1462;

	goto c01_0178;

c01_017d:;

}

// MidReader workspace at ws+4088 length ws+8
void f61_MidReader(void) {

}
const i1 c01_s0009[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0 };
	void f11_print(void);

// StartError workspace at ws+4296 length ws+0
void f67_StartError(void) {

	i8 v1474 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+4296) = v1474;
	i8 v1475 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1475)();

}
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// EndError workspace at ws+4296 length ws+0
void f68_EndError(void) {

	i8 v1476 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1476)();

	i8 v1477 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1477)();

}
	void f67_StartError(void);
	void f11_print(void);
	void f68_EndError(void);

// SimpleError workspace at ws+4288 length ws+8
void f69_SimpleError(void) {

	i8 v1478 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v1478)();

	i8 v1479 = (i8)(intptr_t)(ws+4288);
	i8 v1480 = *(i8*)(intptr_t)v1479;
	*(i8*)(intptr_t)(ws+4296) = v1480;
	i8 v1481 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1481)();

	i8 v1482 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v1482)();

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

	i8 v1483 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v1483)();

	i8 v1484 = (i8)(intptr_t)c01_s000a;
	*(i8*)(intptr_t)(ws+4296) = v1484;
	i8 v1485 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1485)();

	i8 v1486 = (i8)(intptr_t)(ws+4008);
	i8 v1487 = *(i8*)(intptr_t)v1486;
	*(i8*)(intptr_t)(ws+4296) = v1487;
	i8 v1488 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1488)();

	i8 v1489 = (i8)(intptr_t)c01_s000b;
	*(i8*)(intptr_t)(ws+4296) = v1489;
	i8 v1490 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1490)();

	i8 v1491 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v1491)();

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

	i8 v1492 = (i8)(intptr_t)(ws+4248);
	i8 v1493 = *(i8*)(intptr_t)v1492;
	*(i8*)(intptr_t)(ws+4280) = v1493;
	i8 v1494 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1494)();

	i8 v1495 = *(i8*)(intptr_t)(ws+4288);
	i8 v1496 = (i8)(intptr_t)(ws+4264);
	*(i8*)(intptr_t)v1496 = v1495;

	i8 v1497 = (i8)(intptr_t)(ws+4264);
	i8 v1498 = *(i8*)(intptr_t)v1497;
	i8 v1499 = (i8)(intptr_t)(ws+4256);
	*(i8*)(intptr_t)v1499 = v1498;

	i8 v1500 = (i8)(intptr_t)(ws+4256);
	i8 v1501 = *(i8*)(intptr_t)v1500;
	i8 v1502 = (i8)+0;
	if (v1501==v1502) goto c01_0181; else goto c01_0182;

c01_0181:;

	i8 v1503 = (i8)(intptr_t)(f72_PurgeAllFreeNodes);

	((void(*)(void))(intptr_t)v1503)();

	i8 v1504 = (i8)(intptr_t)(f73_PurgeAllFreeInstructions);

	((void(*)(void))(intptr_t)v1504)();

	i8 v1505 = (i8)(intptr_t)(ws+4248);
	i8 v1506 = *(i8*)(intptr_t)v1505;
	*(i8*)(intptr_t)(ws+4280) = v1506;
	i8 v1507 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1507)();

	i8 v1508 = *(i8*)(intptr_t)(ws+4288);
	i8 v1509 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v1509 = v1508;

	i8 v1510 = (i8)(intptr_t)(ws+4272);
	i8 v1511 = *(i8*)(intptr_t)v1510;
	i8 v1512 = (i8)(intptr_t)(ws+4256);
	*(i8*)(intptr_t)v1512 = v1511;

	i8 v1513 = (i8)(intptr_t)(ws+4256);
	i8 v1514 = *(i8*)(intptr_t)v1513;
	i8 v1515 = (i8)+0;
	if (v1514==v1515) goto c01_0186; else goto c01_0187;

c01_0186:;

	i8 v1516 = (i8)(intptr_t)c01_s000c;
	*(i8*)(intptr_t)(ws+4296) = v1516;
	i8 v1517 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1517)();

	i8 v1518 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1518)();

c01_0187:;

c01_0183:;

c01_0182:;

c01_017e:;

}
const i1 c01_s000d[] = { 0x70,0x61,0x72,0x61,0x6d,0 };
const i1 c01_s000e[] = { 0x76,0x38,0 };
const i1 c01_s000f[] = { 0x76,0x34,0 };
const i1 c01_s0010[] = { 0x76,0x32,0 };
const i1 c01_s0011[] = { 0x76,0x31,0 };
static data f2___main_s0188[] = {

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
static data f79_MidcodeName_s0196[] = {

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


	i8 v1573 = (i8)(intptr_t)((i1*)f79_MidcodeName_s0196);
	i8 v1574 = (i8)(intptr_t)(ws+4224);
	i1 v1575 = *(i1*)(intptr_t)v1574;
	i1 v1576 = (0U+v1575)+(i1)(-1);
	i8 v1577 = v1576;
	i1 v1578 = (i1)+3;
	i8 v1579 = ((i8)v1577)<<v1578;
	i8 v1580 = (0U+v1573)+v1579;
	i8 v1581 = *(i8*)(intptr_t)v1580;
	i8 v1582 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1582 = v1581;

}
	void f6_MemSet(void);
	void f71_InternalAlloc(void);

// AllocateNewNode workspace at ws+4224 length ws+24
void f78_AllocateNewNode(void) {

	i8 v1585 = (i8)(intptr_t)(ws+200);
	i8 v1586 = *(i8*)(intptr_t)v1585;
	i8 v1587 = (i8)+0;
	if (v1586==v1587) goto c01_019b; else goto c01_019a;

c01_019a:;

	i8 v1588 = (i8)(intptr_t)(ws+200);
	i8 v1589 = *(i8*)(intptr_t)v1588;
	i8 v1590 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1590 = v1589;

	i8 v1591 = (i8)(intptr_t)(ws+200);
	i8 v1592 = *(i8*)(intptr_t)v1591;
	i8 v1593 = (0U+v1592)+(i8)(+24);
	i8 v1594 = *(i8*)(intptr_t)v1593;
	i8 v1595 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1595 = v1594;

	i8 v1596 = (i8)(intptr_t)(ws+4232);
	i8 v1597 = *(i8*)(intptr_t)v1596;
	*(i8*)(intptr_t)(ws+4376) = v1597;
	i1 v1598 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v1598;
	i8 v1599 = (i8)+257;
	*(i8*)(intptr_t)(ws+4392) = v1599;
	i8 v1600 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1600)();

	goto c01_0197;

c01_019b:;

	i8 v1601 = (i8)+257;
	*(i8*)(intptr_t)(ws+4248) = v1601;
	i8 v1602 = (i8)(intptr_t)(f71_InternalAlloc);

	((void(*)(void))(intptr_t)v1602)();

	i8 v1603 = *(i8*)(intptr_t)(ws+4256);
	i8 v1604 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v1604 = v1603;

	i8 v1605 = (i8)(intptr_t)(ws+4240);
	i8 v1606 = *(i8*)(intptr_t)v1605;
	i8 v1607 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1607 = v1606;

c01_0197:;

	i8 v1608 = (i8)(intptr_t)(ws+4224);
	i1 v1609 = *(i1*)(intptr_t)v1608;
	i8 v1610 = (i8)(intptr_t)(ws+4232);
	i8 v1611 = *(i8*)(intptr_t)v1610;
	i8 v1612 = (0U+v1611)+(i8)(+256);
	*(i1*)(intptr_t)v1612 = v1609;

}

// FreeNode workspace at ws+4152 length ws+8
void f80_FreeNode(void) {

	i8 v1613 = (i8)(intptr_t)(ws+200);
	i8 v1614 = *(i8*)(intptr_t)v1613;
	i8 v1615 = (i8)(intptr_t)(ws+4152);
	i8 v1616 = *(i8*)(intptr_t)v1615;
	i8 v1617 = (0U+v1616)+(i8)(+24);
	*(i8*)(intptr_t)v1617 = v1614;

	i8 v1618 = (i8)(intptr_t)(ws+4152);
	i8 v1619 = *(i8*)(intptr_t)v1618;
	i8 v1620 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1620 = v1619;

}
	void f37_Free(void);

// PurgeAllFreeNodes workspace at ws+4280 length ws+8
void f72_PurgeAllFreeNodes(void) {

c01_019c:;

	i8 v1621 = (i8)(intptr_t)(ws+200);
	i8 v1622 = *(i8*)(intptr_t)v1621;
	i8 v1623 = (i8)+0;
	if (v1622==v1623) goto c01_01a1; else goto c01_01a0;

c01_01a0:;

	i8 v1624 = (i8)(intptr_t)(ws+200);
	i8 v1625 = *(i8*)(intptr_t)v1624;
	i8 v1626 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v1626 = v1625;

	i8 v1627 = (i8)(intptr_t)(ws+200);
	i8 v1628 = *(i8*)(intptr_t)v1627;
	i8 v1629 = (0U+v1628)+(i8)(+24);
	i8 v1630 = *(i8*)(intptr_t)v1629;
	i8 v1631 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1631 = v1630;

	i8 v1632 = (i8)(intptr_t)(ws+4280);
	i8 v1633 = *(i8*)(intptr_t)v1632;
	*(i8*)(intptr_t)(ws+4288) = v1633;
	i8 v1634 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1634)();

	goto c01_019c;

c01_01a1:;

}
	void f48_FCBPutChar(void);

// WriteB8 workspace at ws+4368 length ws+1
void f81_WriteB8(void) {

	i8 v1641 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4384) = v1641;
	i8 v1642 = (i8)(intptr_t)(ws+4368);
	i1 v1643 = *(i1*)(intptr_t)v1642;
	*(i1*)(intptr_t)(ws+4392) = v1643;
	i8 v1644 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1644)();

}
	void f81_WriteB8(void);
	void f81_WriteB8(void);

// WriteB16 workspace at ws+4360 length ws+2
void f82_WriteB16(void) {

	i8 v1645 = (i8)(intptr_t)(ws+4360);
	i2 v1646 = *(i2*)(intptr_t)v1645;
	i1 v1647 = v1646;
	*(i1*)(intptr_t)(ws+4368) = v1647;
	i8 v1648 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1648)();

	i8 v1649 = (i8)(intptr_t)(ws+4360);
	i2 v1650 = *(i2*)(intptr_t)v1649;
	i1 v1651 = (i1)+8;
	i2 v1652 = ((i2)v1650)>>v1651;
	i1 v1653 = v1652;
	*(i1*)(intptr_t)(ws+4368) = v1653;
	i8 v1654 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1654)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f60_FCBPutBlock(void);

// FlushCurrentStream workspace at ws+4352 length ws+1
void f83_FlushCurrentStream(void) {

	i1 v1655 = (i1)+70;
	*(i1*)(intptr_t)(ws+4368) = v1655;
	i8 v1656 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1656)();

	i8 v1657 = (i8)(intptr_t)(ws+2782);
	i2 v1658 = *(i2*)(intptr_t)v1657;
	i2 v1659 = (0U+v1658)+(i2)(+3);
	*(i2*)(intptr_t)(ws+4360) = v1659;
	i8 v1660 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1660)();

	i8 v1661 = (i8)(intptr_t)(ws+2808);
	i1 v1662 = *(i1*)(intptr_t)v1661;
	i8 v1663 = (i8)(intptr_t)(ws+4352);
	i1 v1664 = *(i1*)(intptr_t)v1663;
	i1 v1665 = (0U+v1662)|v1664;
	*(i1*)(intptr_t)(ws+4368) = v1665;
	i8 v1666 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1666)();

	i8 v1667 = (i8)(intptr_t)(ws+2800);
	i8 v1668 = *(i8*)(intptr_t)v1667;
	i2 v1669 = *(i2*)(intptr_t)v1668;
	*(i2*)(intptr_t)(ws+4360) = v1669;
	i8 v1670 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1670)();

	i8 v1671 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v1671;
	i8 v1672 = (i8)(intptr_t)(ws+734);
	*(i8*)(intptr_t)(ws+4368) = v1672;
	i8 v1673 = (i8)(intptr_t)(ws+2782);
	i2 v1674 = *(i2*)(intptr_t)v1673;
	i8 v1675 = v1674;
	*(i8*)(intptr_t)(ws+4376) = v1675;
	i8 v1676 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v1676)();

	i2 v1677 = (i2)+0;
	i8 v1678 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1678 = v1677;

}
	void f83_FlushCurrentStream(void);

// E_b8 workspace at ws+4344 length ws+1
void f84_E_b8(void) {

	i8 v1679 = (i8)(intptr_t)(ws+2800);
	i8 v1680 = *(i8*)(intptr_t)v1679;
	i8 v1681 = (i8)+0;
	if (v1680==v1681) goto c01_01a6; else goto c01_01a5;

c01_01a5:;

	i8 v1682 = (i8)(intptr_t)(ws+4344);
	i1 v1683 = *(i1*)(intptr_t)v1682;
	i8 v1684 = (i8)(intptr_t)(ws+734);
	i8 v1685 = (i8)(intptr_t)(ws+2782);
	i2 v1686 = *(i2*)(intptr_t)v1685;
	i8 v1687 = v1686;
	i8 v1688 = (0U+v1684)+v1687;
	*(i1*)(intptr_t)v1688 = v1683;

	i8 v1689 = (i8)(intptr_t)(ws+2782);
	i2 v1690 = *(i2*)(intptr_t)v1689;
	i2 v1691 = (0U+v1690)+(i2)(+1);
	i8 v1692 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1692 = v1691;

	i8 v1693 = (i8)(intptr_t)(ws+2782);
	i2 v1694 = *(i2*)(intptr_t)v1693;
	i2 v1695 = (i2)+2048;
	if (v1694==v1695) goto c01_01aa; else goto c01_01ab;

c01_01aa:;

	i1 v1696 = (i1)+0;
	*(i1*)(intptr_t)(ws+4352) = v1696;
	i8 v1697 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1697)();

c01_01ab:;

c01_01a7:;

c01_01a6:;

c01_01a2:;

}
	void f84_E_b8(void);
	void f84_E_b8(void);

// E_b16 workspace at ws+4280 length ws+2
void f85_E_b16(void) {

	i8 v1698 = (i8)(intptr_t)(ws+4280);
	i2 v1699 = *(i2*)(intptr_t)v1698;
	i1 v1700 = v1699;
	*(i1*)(intptr_t)(ws+4344) = v1700;
	i8 v1701 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1701)();

	i8 v1702 = (i8)(intptr_t)(ws+4280);
	i2 v1703 = *(i2*)(intptr_t)v1702;
	i1 v1704 = (i1)+8;
	i2 v1705 = ((i2)v1703)>>v1704;
	i1 v1706 = v1705;
	*(i1*)(intptr_t)(ws+4344) = v1706;
	i8 v1707 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1707)();

}
	void f84_E_b8(void);

// E_space workspace at ws+4232 length ws+0
void f87_E_space(void) {

	i1 v1718 = (i1)+32;
	*(i1*)(intptr_t)(ws+4344) = v1718;
	i8 v1719 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1719)();

}
	void f84_E_b8(void);

// E_comma workspace at ws+4264 length ws+0
void f88_E_comma(void) {

	i1 v1720 = (i1)+44;
	*(i1*)(intptr_t)(ws+4344) = v1720;
	i8 v1721 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1721)();

}
	void f84_E_b8(void);

// E_tab workspace at ws+4232 length ws+0
void f89_E_tab(void) {

	i1 v1722 = (i1)+9;
	*(i1*)(intptr_t)(ws+4344) = v1722;
	i8 v1723 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1723)();

}
	void f84_E_b8(void);

// E_nl workspace at ws+4232 length ws+0
void f90_E_nl(void) {

	i1 v1724 = (i1)+10;
	*(i1*)(intptr_t)(ws+4344) = v1724;
	i8 v1725 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1725)();

}
	void f84_E_b8(void);

// E workspace at ws+4328 length ws+9
void f93_E(void) {

c01_01ac:;

	i8 v1730 = (i8)(intptr_t)(ws+4328);
	i8 v1731 = *(i8*)(intptr_t)v1730;
	i1 v1732 = *(i1*)(intptr_t)v1731;
	i8 v1733 = (i8)(intptr_t)(ws+4336);
	*(i1*)(intptr_t)v1733 = v1732;

	i8 v1734 = (i8)(intptr_t)(ws+4328);
	i8 v1735 = *(i8*)(intptr_t)v1734;
	i8 v1736 = (0U+v1735)+(i8)(+1);
	i8 v1737 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v1737 = v1736;

	i8 v1738 = (i8)(intptr_t)(ws+4336);
	i1 v1739 = *(i1*)(intptr_t)v1738;
	i1 v1740 = (i1)+0;
	if (v1739==v1740) goto c01_01b1; else goto c01_01b2;

c01_01b1:;

	goto c01_01ad;

c01_01b2:;

c01_01ae:;

	i8 v1741 = (i8)(intptr_t)(ws+4336);
	i1 v1742 = *(i1*)(intptr_t)v1741;
	*(i1*)(intptr_t)(ws+4344) = v1742;
	i8 v1743 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1743)();

	goto c01_01ac;

c01_01ad:;

}
	void f13_UIToA(void);
	void f84_E_b8(void);

// E_u32 workspace at ws+4288 length ws+41
void f94_E_u32(void) {

	i8 v1744 = (i8)(intptr_t)(ws+4292);
	i8 v1745 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1745 = v1744;

	i8 v1746 = (i8)(intptr_t)(ws+4288);
	i4 v1747 = *(i4*)(intptr_t)v1746;
	*(i4*)(intptr_t)(ws+4336) = v1747;
	i1 v1748 = (i1)+10;
	*(i1*)(intptr_t)(ws+4340) = v1748;
	i8 v1749 = (i8)(intptr_t)(ws+4304);
	i8 v1750 = *(i8*)(intptr_t)v1749;
	*(i8*)(intptr_t)(ws+4344) = v1750;
	i8 v1751 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1751)();

	i8 v1752 = *(i8*)(intptr_t)(ws+4352);
	i8 v1753 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v1753 = v1752;

	i8 v1754 = (i8)(intptr_t)(ws+4312);
	i8 v1755 = *(i8*)(intptr_t)v1754;
	i8 v1756 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v1756 = v1755;

c01_01b3:;

	i8 v1757 = (i8)(intptr_t)(ws+4304);
	i8 v1758 = *(i8*)(intptr_t)v1757;
	i1 v1759 = *(i1*)(intptr_t)v1758;
	i8 v1760 = (i8)(intptr_t)(ws+4328);
	*(i1*)(intptr_t)v1760 = v1759;

	i8 v1761 = (i8)(intptr_t)(ws+4328);
	i1 v1762 = *(i1*)(intptr_t)v1761;
	i1 v1763 = (i1)+0;
	if (v1762==v1763) goto c01_01b8; else goto c01_01b9;

c01_01b8:;

	goto c01_01b4;

c01_01b9:;

c01_01b5:;

	i8 v1764 = (i8)(intptr_t)(ws+4328);
	i1 v1765 = *(i1*)(intptr_t)v1764;
	*(i1*)(intptr_t)(ws+4344) = v1765;
	i8 v1766 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1766)();

	i8 v1767 = (i8)(intptr_t)(ws+4304);
	i8 v1768 = *(i8*)(intptr_t)v1767;
	i8 v1769 = (0U+v1768)+(i8)(+1);
	i8 v1770 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1770 = v1769;

	goto c01_01b3;

c01_01b4:;

}
	void f94_E_u32(void);

// E_u16 workspace at ws+4280 length ws+2
void f95_E_u16(void) {

	i8 v1771 = (i8)(intptr_t)(ws+4280);
	i2 v1772 = *(i2*)(intptr_t)v1771;
	i4 v1773 = v1772;
	*(i4*)(intptr_t)(ws+4288) = v1773;
	i8 v1774 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1774)();

}
	void f94_E_u32(void);

// E_u8 workspace at ws+4272 length ws+1
void f96_E_u8(void) {

	i8 v1775 = (i8)(intptr_t)(ws+4272);
	i1 v1776 = *(i1*)(intptr_t)v1775;
	i4 v1777 = v1776;
	*(i4*)(intptr_t)(ws+4288) = v1777;
	i8 v1778 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1778)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f95_E_u16(void);

// E_i16 workspace at ws+4272 length ws+2
void f98_E_i16(void) {

	i8 v1793 = (i8)(intptr_t)(ws+4272);
	i2 v1794 = *(i2*)(intptr_t)v1793;
	i2 v1795 = (i2)+0;
	if ((s2)v1794<(s2)v1795) goto c01_01c2; else goto c01_01c3;

c01_01c2:;

	i1 v1796 = (i1)+45;
	*(i1*)(intptr_t)(ws+4344) = v1796;
	i8 v1797 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1797)();

	i8 v1798 = (i8)(intptr_t)(ws+4272);
	i2 v1799 = *(i2*)(intptr_t)v1798;
	i2 v1800 = -v1799;
	i8 v1801 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v1801 = v1800;

	goto c01_01bf;

c01_01c3:;

	i1 v1802 = (i1)+43;
	*(i1*)(intptr_t)(ws+4344) = v1802;
	i8 v1803 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1803)();

c01_01bf:;

	i8 v1804 = (i8)(intptr_t)(ws+4272);
	i2 v1805 = *(i2*)(intptr_t)v1804;
	*(i2*)(intptr_t)(ws+4280) = v1805;
	i8 v1806 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v1806)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f94_E_u32(void);

// E_i32 workspace at ws+4264 length ws+4
void f99_E_i32(void) {

	i8 v1807 = (i8)(intptr_t)(ws+4264);
	i4 v1808 = *(i4*)(intptr_t)v1807;
	i4 v1809 = (i4)+0;
	if ((s4)v1808<(s4)v1809) goto c01_01c7; else goto c01_01c8;

c01_01c7:;

	i1 v1810 = (i1)+45;
	*(i1*)(intptr_t)(ws+4344) = v1810;
	i8 v1811 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1811)();

	i8 v1812 = (i8)(intptr_t)(ws+4264);
	i4 v1813 = *(i4*)(intptr_t)v1812;
	i4 v1814 = -v1813;
	i8 v1815 = (i8)(intptr_t)(ws+4264);
	*(i4*)(intptr_t)v1815 = v1814;

	goto c01_01c4;

c01_01c8:;

	i1 v1816 = (i1)+43;
	*(i1*)(intptr_t)(ws+4344) = v1816;
	i8 v1817 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1817)();

c01_01c4:;

	i8 v1818 = (i8)(intptr_t)(ws+4264);
	i4 v1819 = *(i4*)(intptr_t)v1818;
	*(i4*)(intptr_t)(ws+4288) = v1819;
	i8 v1820 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1820)();

}
	void f13_UIToA(void);
	void f84_E_b8(void);
	void f93_E(void);

// E_h workspace at ws+4288 length ws+33
void f100_E_h(void) {

	i8 v1821 = (i8)(intptr_t)(ws+4288);
	i4 v1822 = *(i4*)(intptr_t)v1821;
	*(i4*)(intptr_t)(ws+4336) = v1822;
	i1 v1823 = (i1)+16;
	*(i1*)(intptr_t)(ws+4340) = v1823;
	i8 v1824 = (i8)(intptr_t)(ws+4293);
	*(i8*)(intptr_t)(ws+4344) = v1824;
	i8 v1825 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1825)();

	i8 v1826 = *(i8*)(intptr_t)(ws+4352);
	i8 v1827 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1827 = v1826;

	i8 v1828 = (i8)(intptr_t)(ws+4304);
	i8 v1829 = *(i8*)(intptr_t)v1828;
	i8 v1830 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v1830 = v1829;

	i8 v1831 = (i8)(intptr_t)(ws+4292);
	i1 v1832 = *(i1*)(intptr_t)v1831;
	i8 v1833 = (i8)(intptr_t)(ws+4312);
	i8 v1834 = *(i8*)(intptr_t)v1833;
	i8 v1835 = (i8)(intptr_t)(ws+4293);
	i8 v1836 = (0U+v1834)-v1835;
	i1 v1837 = v1836;
	i1 v1838 = (0U+v1832)-v1837;
	i8 v1839 = (i8)(intptr_t)(ws+4320);
	*(i1*)(intptr_t)v1839 = v1838;

c01_01c9:;

	i8 v1840 = (i8)(intptr_t)(ws+4320);
	i1 v1841 = *(i1*)(intptr_t)v1840;
	i1 v1842 = (i1)+0;
	if (v1841==v1842) goto c01_01ce; else goto c01_01cd;

c01_01cd:;

	i1 v1843 = (i1)+48;
	*(i1*)(intptr_t)(ws+4344) = v1843;
	i8 v1844 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1844)();

	i8 v1845 = (i8)(intptr_t)(ws+4320);
	i1 v1846 = *(i1*)(intptr_t)v1845;
	i1 v1847 = (0U+v1846)+(i1)(-1);
	i8 v1848 = (i8)(intptr_t)(ws+4320);
	*(i1*)(intptr_t)v1848 = v1847;

	goto c01_01c9;

c01_01ce:;

	i8 v1849 = (i8)(intptr_t)(ws+4293);
	*(i8*)(intptr_t)(ws+4328) = v1849;
	i8 v1850 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v1850)();

}
	void f100_E_h(void);

// E_h8 workspace at ws+4264 length ws+1
void f101_E_h8(void) {

	i8 v1851 = (i8)(intptr_t)(ws+4264);
	i1 v1852 = *(i1*)(intptr_t)v1851;
	i4 v1853 = v1852;
	*(i4*)(intptr_t)(ws+4288) = v1853;
	i1 v1854 = (i1)+2;
	*(i1*)(intptr_t)(ws+4292) = v1854;
	i8 v1855 = (i8)(intptr_t)(f100_E_h);

	((void(*)(void))(intptr_t)v1855)();

}
	void f100_E_h(void);

// E_h16 workspace at ws+4280 length ws+2
void f102_E_h16(void) {

	i8 v1856 = (i8)(intptr_t)(ws+4280);
	i2 v1857 = *(i2*)(intptr_t)v1856;
	i4 v1858 = v1857;
	*(i4*)(intptr_t)(ws+4288) = v1858;
	i1 v1859 = (i1)+4;
	*(i1*)(intptr_t)(ws+4292) = v1859;
	i8 v1860 = (i8)(intptr_t)(f100_E_h);

	((void(*)(void))(intptr_t)v1860)();

}
	void f84_E_b8(void);
	void f102_E_h16(void);

// E_labelref workspace at ws+4264 length ws+2
void f104_E_labelref(void) {

	i1 v1865 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v1865;
	i8 v1866 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1866)();

	i8 v1867 = (i8)(intptr_t)(ws+4264);
	i2 v1868 = *(i2*)(intptr_t)v1867;
	*(i2*)(intptr_t)(ws+4280) = v1868;
	i8 v1869 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v1869)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f85_E_b16(void);

// E_subref workspace at ws+4248 length ws+8
void f105_E_subref(void) {

	i8 v1870 = (i8)(intptr_t)(ws+4248);
	i8 v1871 = *(i8*)(intptr_t)v1870;
	i8 v1872 = (i8)(intptr_t)(ws+48);
	i8 v1873 = *(i8*)(intptr_t)v1872;
	if (v1871==v1873) goto c01_01d2; else goto c01_01d3;

c01_01d2:;

	i1 v1874 = (i1)+4;
	*(i1*)(intptr_t)(ws+4344) = v1874;
	i8 v1875 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1875)();

	goto c01_01cf;

c01_01d3:;

	i1 v1876 = (i1)+1;
	*(i1*)(intptr_t)(ws+4344) = v1876;
	i8 v1877 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1877)();

	i8 v1878 = (i8)(intptr_t)(ws+4248);
	i8 v1879 = *(i8*)(intptr_t)v1878;
	i8 v1880 = (0U+v1879)+(i8)(+8);
	i2 v1881 = *(i2*)(intptr_t)v1880;
	*(i2*)(intptr_t)(ws+4280) = v1881;
	i8 v1882 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1882)();

c01_01cf:;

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

	i8 v1883 = (i8)(intptr_t)(ws+4274);
	i1 v1884 = *(i1*)(intptr_t)v1883;
	i1 v1885 = (i1)+255;
	if (v1884==v1885) goto c01_01d7; else goto c01_01d8;

c01_01d7:;

	i1 v1886 = (i1)+1;
	*(i1*)(intptr_t)(ws+4344) = v1886;
	i8 v1887 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1887)();

	i8 v1888 = (i8)(intptr_t)(ws+4272);
	i2 v1889 = *(i2*)(intptr_t)v1888;
	*(i2*)(intptr_t)(ws+4280) = v1889;
	i8 v1890 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1890)();

	i8 v1891 = (i8)(intptr_t)c01_s00c7;
	*(i8*)(intptr_t)(ws+4328) = v1891;
	i8 v1892 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v1892)();

	i8 v1893 = (i8)(intptr_t)(ws+4276);
	i2 v1894 = *(i2*)(intptr_t)v1893;
	*(i2*)(intptr_t)(ws+4280) = v1894;
	i8 v1895 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v1895)();

	goto c01_01d4;

c01_01d8:;

	i1 v1896 = (i1)+2;
	*(i1*)(intptr_t)(ws+4344) = v1896;
	i8 v1897 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1897)();

	i8 v1898 = (i8)(intptr_t)(ws+4272);
	i2 v1899 = *(i2*)(intptr_t)v1898;
	*(i2*)(intptr_t)(ws+4280) = v1899;
	i8 v1900 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1900)();

	i8 v1901 = (i8)(intptr_t)(ws+4274);
	i1 v1902 = *(i1*)(intptr_t)v1901;
	*(i1*)(intptr_t)(ws+4344) = v1902;
	i8 v1903 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1903)();

	i8 v1904 = (i8)(intptr_t)(ws+4276);
	i2 v1905 = *(i2*)(intptr_t)v1904;
	*(i2*)(intptr_t)(ws+4280) = v1905;
	i8 v1906 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1906)();

c01_01d4:;

}
	void f83_FlushCurrentStream(void);

// EmitterOpenStream workspace at ws+4256 length ws+8
void f107_EmitterOpenStream(void) {

	i8 v1907 = (i8)(intptr_t)(ws+2800);
	i8 v1908 = *(i8*)(intptr_t)v1907;
	i8 v1909 = (i8)+0;
	if (v1908==v1909) goto c01_01dc; else goto c01_01dd;

c01_01dc:;

	i8 v1910 = (i8)(intptr_t)(ws+2784);
	i8 v1911 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1911 = v1910;

	i1 v1912 = (i1)+0;
	i8 v1913 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1913 = v1912;

	goto c01_01d9;

c01_01dd:;

	i1 v1914 = (i1)+0;
	*(i1*)(intptr_t)(ws+4352) = v1914;
	i8 v1915 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1915)();

	i8 v1916 = (i8)(intptr_t)(ws+2800);
	i8 v1917 = *(i8*)(intptr_t)v1916;
	i8 v1918 = (0U+v1917)+(i8)(+2);
	i8 v1919 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1919 = v1918;

	i8 v1920 = (i8)(intptr_t)(ws+2808);
	i1 v1921 = *(i1*)(intptr_t)v1920;
	i1 v1922 = (0U+v1921)+(i1)(+1);
	i8 v1923 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1923 = v1922;

c01_01d9:;

	i8 v1924 = (i8)(intptr_t)(ws+4256);
	i8 v1925 = *(i8*)(intptr_t)v1924;
	i8 v1926 = (0U+v1925)+(i8)(+8);
	i2 v1927 = *(i2*)(intptr_t)v1926;
	i8 v1928 = (i8)(intptr_t)(ws+2800);
	i8 v1929 = *(i8*)(intptr_t)v1928;
	*(i2*)(intptr_t)v1929 = v1927;

}
	void f83_FlushCurrentStream(void);

// EmitterCloseStream workspace at ws+4256 length ws+0
void f108_EmitterCloseStream(void) {

	i1 v1930 = (i1)+128;
	*(i1*)(intptr_t)(ws+4352) = v1930;
	i8 v1931 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1931)();

	i8 v1932 = (i8)(intptr_t)(ws+2800);
	i8 v1933 = *(i8*)(intptr_t)v1932;
	i8 v1934 = (i8)(intptr_t)(ws+2784);
	if (v1933==v1934) goto c01_01e1; else goto c01_01e2;

c01_01e1:;

	i8 v1935 = (i8)+0;
	i8 v1936 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1936 = v1935;

	goto c01_01de;

c01_01e2:;

	i8 v1937 = (i8)(intptr_t)(ws+2800);
	i8 v1938 = *(i8*)(intptr_t)v1937;
	i8 v1939 = (0U+v1938)+(i8)(-2);
	i8 v1940 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1940 = v1939;

	i8 v1941 = (i8)(intptr_t)(ws+2808);
	i1 v1942 = *(i1*)(intptr_t)v1941;
	i1 v1943 = (0U+v1942)+(i1)(-1);
	i8 v1944 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1944 = v1943;

c01_01de:;

}
	void f55_FCBOpenOut(void);
const i1 c01_s00c8[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f69_SimpleError(void);

// EmitterOpenfile workspace at ws+3992 length ws+9
void f109_EmitterOpenfile(void) {

	i8 v1945 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4008) = v1945;
	i8 v1946 = (i8)(intptr_t)(ws+3992);
	i8 v1947 = *(i8*)(intptr_t)v1946;
	*(i8*)(intptr_t)(ws+4016) = v1947;
	i8 v1948 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v1948)();

	i1 v1949 = *(i1*)(intptr_t)(ws+4024);
	i8 v1950 = (i8)(intptr_t)(ws+4000);
	*(i1*)(intptr_t)v1950 = v1949;

	i8 v1951 = (i8)(intptr_t)(ws+4000);
	i1 v1952 = *(i1*)(intptr_t)v1951;
	i1 v1953 = (i1)+0;
	if (v1952==v1953) goto c01_01e7; else goto c01_01e6;

c01_01e6:;

	i8 v1954 = (i8)(intptr_t)c01_s00c8;
	*(i8*)(intptr_t)(ws+4288) = v1954;
	i8 v1955 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v1955)();

c01_01e7:;

c01_01e3:;

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f56_FCBClose(void);
const i1 c01_s00c9[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f69_SimpleError(void);

// EmitterClosefile workspace at ws+3992 length ws+1
void f110_EmitterClosefile(void) {

	i1 v1956 = (i1)+69;
	*(i1*)(intptr_t)(ws+4368) = v1956;
	i8 v1957 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1957)();

	i2 v1958 = (i2)+0;
	*(i2*)(intptr_t)(ws+4360) = v1958;
	i8 v1959 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1959)();

	i8 v1960 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4000) = v1960;
	i8 v1961 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1961)();

	i1 v1962 = *(i1*)(intptr_t)(ws+4008);
	i8 v1963 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v1963 = v1962;

	i8 v1964 = (i8)(intptr_t)(ws+3992);
	i1 v1965 = *(i1*)(intptr_t)v1964;
	i1 v1966 = (i1)+0;
	if (v1965==v1966) goto c01_01ec; else goto c01_01eb;

c01_01eb:;

	i8 v1967 = (i8)(intptr_t)c01_s00c9;
	*(i8*)(intptr_t)(ws+4288) = v1967;
	i8 v1968 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v1968)();

c01_01ec:;

c01_01e8:;

}
	void f29_StrLen(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f60_FCBPutBlock(void);

// EmitterDeclareSubroutine workspace at ws+4032 length ws+18
void f111_EmitterDeclareSubroutine(void) {

	i8 v1969 = (i8)(intptr_t)(ws+4032);
	i8 v1970 = *(i8*)(intptr_t)v1969;
	i8 v1971 = *(i8*)(intptr_t)v1970;
	*(i8*)(intptr_t)(ws+4072) = v1971;
	i8 v1972 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1972)();

	i8 v1973 = *(i8*)(intptr_t)(ws+4080);
	i8 v1974 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v1974 = v1973;

	i8 v1975 = (i8)(intptr_t)(ws+4040);
	i8 v1976 = *(i8*)(intptr_t)v1975;
	i2 v1977 = v1976;
	i8 v1978 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v1978 = v1977;

	i1 v1979 = (i1)+78;
	*(i1*)(intptr_t)(ws+4368) = v1979;
	i8 v1980 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1980)();

	i8 v1981 = (i8)(intptr_t)(ws+4048);
	i2 v1982 = *(i2*)(intptr_t)v1981;
	i2 v1983 = (0U+v1982)+(i2)(+2);
	*(i2*)(intptr_t)(ws+4360) = v1983;
	i8 v1984 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1984)();

	i8 v1985 = (i8)(intptr_t)(ws+4032);
	i8 v1986 = *(i8*)(intptr_t)v1985;
	i8 v1987 = (0U+v1986)+(i8)(+8);
	i2 v1988 = *(i2*)(intptr_t)v1987;
	*(i2*)(intptr_t)(ws+4360) = v1988;
	i8 v1989 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1989)();

	i8 v1990 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v1990;
	i8 v1991 = (i8)(intptr_t)(ws+4032);
	i8 v1992 = *(i8*)(intptr_t)v1991;
	i8 v1993 = *(i8*)(intptr_t)v1992;
	*(i8*)(intptr_t)(ws+4368) = v1993;
	i8 v1994 = (i8)(intptr_t)(ws+4048);
	i2 v1995 = *(i2*)(intptr_t)v1994;
	i8 v1996 = v1995;
	*(i8*)(intptr_t)(ws+4376) = v1996;
	i8 v1997 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v1997)();

}
	void f29_StrLen(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f60_FCBPutBlock(void);

// EmitterDeclareExternalSubroutine workspace at ws+4040 length ws+26
void f112_EmitterDeclareExternalSubroutine(void) {

	i8 v1998 = (i8)(intptr_t)(ws+4048);
	i8 v1999 = *(i8*)(intptr_t)v1998;
	*(i8*)(intptr_t)(ws+4072) = v1999;
	i8 v2000 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v2000)();

	i8 v2001 = *(i8*)(intptr_t)(ws+4080);
	i8 v2002 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v2002 = v2001;

	i8 v2003 = (i8)(intptr_t)(ws+4056);
	i8 v2004 = *(i8*)(intptr_t)v2003;
	i2 v2005 = v2004;
	i8 v2006 = (i8)(intptr_t)(ws+4064);
	*(i2*)(intptr_t)v2006 = v2005;

	i1 v2007 = (i1)+88;
	*(i1*)(intptr_t)(ws+4368) = v2007;
	i8 v2008 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v2008)();

	i8 v2009 = (i8)(intptr_t)(ws+4064);
	i2 v2010 = *(i2*)(intptr_t)v2009;
	i2 v2011 = (0U+v2010)+(i2)(+2);
	*(i2*)(intptr_t)(ws+4360) = v2011;
	i8 v2012 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2012)();

	i8 v2013 = (i8)(intptr_t)(ws+4040);
	i2 v2014 = *(i2*)(intptr_t)v2013;
	*(i2*)(intptr_t)(ws+4360) = v2014;
	i8 v2015 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2015)();

	i8 v2016 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v2016;
	i8 v2017 = (i8)(intptr_t)(ws+4048);
	i8 v2018 = *(i8*)(intptr_t)v2017;
	*(i8*)(intptr_t)(ws+4368) = v2018;
	i8 v2019 = (i8)(intptr_t)(ws+4064);
	i2 v2020 = *(i2*)(intptr_t)v2019;
	i8 v2021 = v2020;
	*(i8*)(intptr_t)(ws+4376) = v2021;
	i8 v2022 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v2022)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);

// EmitterReferenceSubroutineById workspace at ws+4048 length ws+4
void f113_EmitterReferenceSubroutineById(void) {

	i1 v2023 = (i1)+82;
	*(i1*)(intptr_t)(ws+4368) = v2023;
	i8 v2024 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v2024)();

	i2 v2025 = (i2)+4;
	*(i2*)(intptr_t)(ws+4360) = v2025;
	i8 v2026 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2026)();

	i8 v2027 = (i8)(intptr_t)(ws+4048);
	i2 v2028 = *(i2*)(intptr_t)v2027;
	*(i2*)(intptr_t)(ws+4360) = v2028;
	i8 v2029 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2029)();

	i8 v2030 = (i8)(intptr_t)(ws+4050);
	i2 v2031 = *(i2*)(intptr_t)v2030;
	*(i2*)(intptr_t)(ws+4360) = v2031;
	i8 v2032 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2032)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);

// EmitterDeclareWorkspace workspace at ws+4032 length ws+6
void f115_EmitterDeclareWorkspace(void) {

	i1 v2042 = (i1)+87;
	*(i1*)(intptr_t)(ws+4368) = v2042;
	i8 v2043 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v2043)();

	i2 v2044 = (i2)+5;
	*(i2*)(intptr_t)(ws+4360) = v2044;
	i8 v2045 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2045)();

	i8 v2046 = (i8)(intptr_t)(ws+4032);
	i2 v2047 = *(i2*)(intptr_t)v2046;
	*(i2*)(intptr_t)(ws+4360) = v2047;
	i8 v2048 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2048)();

	i8 v2049 = (i8)(intptr_t)(ws+4034);
	i1 v2050 = *(i1*)(intptr_t)v2049;
	*(i1*)(intptr_t)(ws+4368) = v2050;
	i8 v2051 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v2051)();

	i8 v2052 = (i8)(intptr_t)(ws+4036);
	i2 v2053 = *(i2*)(intptr_t)v2052;
	*(i2*)(intptr_t)(ws+4360) = v2053;
	i8 v2054 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2054)();

}
	void f47_FCBGetChar(void);

// I_b8 workspace at ws+4160 length ws+2
void f116_I_b8(void) {

	i8 v2055 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4168) = v2055;
	i8 v2056 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v2056)();

	i1 v2057 = *(i1*)(intptr_t)(ws+4176);
	i8 v2058 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v2058 = v2057;

	i8 v2059 = (i8)(intptr_t)(ws+4161);
	i1 v2060 = *(i1*)(intptr_t)v2059;
	i8 v2061 = (i8)(intptr_t)(ws+4160);
	*(i1*)(intptr_t)v2061 = v2060;

}
	void f116_I_b8(void);
	void f116_I_b8(void);

// I_b16 workspace at ws+4144 length ws+4
void f117_I_b16(void) {

	i8 v2062 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2062)();

	i1 v2063 = *(i1*)(intptr_t)(ws+4160);
	i8 v2064 = (i8)(intptr_t)(ws+4146);
	*(i1*)(intptr_t)v2064 = v2063;

	i8 v2065 = (i8)(intptr_t)(ws+4146);
	i1 v2066 = *(i1*)(intptr_t)v2065;
	i2 v2067 = v2066;
	i8 v2068 = (i8)(intptr_t)(ws+4144);
	*(i2*)(intptr_t)v2068 = v2067;

	i8 v2069 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2069)();

	i1 v2070 = *(i1*)(intptr_t)(ws+4160);
	i8 v2071 = (i8)(intptr_t)(ws+4147);
	*(i1*)(intptr_t)v2071 = v2070;

	i8 v2072 = (i8)(intptr_t)(ws+4144);
	i2 v2073 = *(i2*)(intptr_t)v2072;
	i8 v2074 = (i8)(intptr_t)(ws+4147);
	i1 v2075 = *(i1*)(intptr_t)v2074;
	i2 v2076 = v2075;
	i1 v2077 = (i1)+8;
	i2 v2078 = ((i2)v2076)<<v2077;
	i2 v2079 = (0U+v2073)|v2078;
	i8 v2080 = (i8)(intptr_t)(ws+4144);
	*(i2*)(intptr_t)v2080 = v2079;

}
	void f117_I_b16(void);
	void f117_I_b16(void);

// I_b32 workspace at ws+4104 length ws+8
void f118_I_b32(void) {

	i8 v2081 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2081)();

	i2 v2082 = *(i2*)(intptr_t)(ws+4144);
	i8 v2083 = (i8)(intptr_t)(ws+4108);
	*(i2*)(intptr_t)v2083 = v2082;

	i8 v2084 = (i8)(intptr_t)(ws+4108);
	i2 v2085 = *(i2*)(intptr_t)v2084;
	i4 v2086 = v2085;
	i8 v2087 = (i8)(intptr_t)(ws+4104);
	*(i4*)(intptr_t)v2087 = v2086;

	i8 v2088 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2088)();

	i2 v2089 = *(i2*)(intptr_t)(ws+4144);
	i8 v2090 = (i8)(intptr_t)(ws+4110);
	*(i2*)(intptr_t)v2090 = v2089;

	i8 v2091 = (i8)(intptr_t)(ws+4104);
	i4 v2092 = *(i4*)(intptr_t)v2091;
	i8 v2093 = (i8)(intptr_t)(ws+4110);
	i2 v2094 = *(i2*)(intptr_t)v2093;
	i4 v2095 = v2094;
	i1 v2096 = (i1)+16;
	i4 v2097 = ((i4)v2095)<<v2096;
	i4 v2098 = (0U+v2092)|v2097;
	i8 v2099 = (i8)(intptr_t)(ws+4104);
	*(i4*)(intptr_t)v2099 = v2098;

}
	void f117_I_b16(void);

// I_bsize workspace at ws+4136 length ws+4
void f119_I_bsize(void) {

	i8 v2100 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2100)();

	i2 v2101 = *(i2*)(intptr_t)(ws+4144);
	i8 v2102 = (i8)(intptr_t)(ws+4138);
	*(i2*)(intptr_t)v2102 = v2101;

	i8 v2103 = (i8)(intptr_t)(ws+4138);
	i2 v2104 = *(i2*)(intptr_t)v2103;
	i8 v2105 = (i8)(intptr_t)(ws+4136);
	*(i2*)(intptr_t)v2105 = v2104;

}
	void f116_I_b8(void);
	void f35_Alloc(void);
	void f116_I_b8(void);

// I_countedstring workspace at ws+4120 length ws+33
void f120_I_countedstring(void) {

	i8 v2106 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2106)();

	i1 v2107 = *(i1*)(intptr_t)(ws+4160);
	i8 v2108 = (i8)(intptr_t)(ws+4128);
	*(i1*)(intptr_t)v2108 = v2107;

	i8 v2109 = (i8)(intptr_t)(ws+4128);
	i1 v2110 = *(i1*)(intptr_t)v2109;
	i8 v2111 = (i8)(intptr_t)(ws+4129);
	*(i1*)(intptr_t)v2111 = v2110;

	i8 v2112 = (i8)(intptr_t)(ws+4129);
	i1 v2113 = *(i1*)(intptr_t)v2112;
	i1 v2114 = (0U+v2113)+(i1)(+1);
	i8 v2115 = v2114;
	*(i8*)(intptr_t)(ws+4160) = v2115;
	i8 v2116 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v2116)();

	i8 v2117 = *(i8*)(intptr_t)(ws+4168);
	i8 v2118 = (i8)(intptr_t)(ws+4136);
	*(i8*)(intptr_t)v2118 = v2117;

	i8 v2119 = (i8)(intptr_t)(ws+4136);
	i8 v2120 = *(i8*)(intptr_t)v2119;
	i8 v2121 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2121 = v2120;

	i8 v2122 = (i8)(intptr_t)(ws+4120);
	i8 v2123 = *(i8*)(intptr_t)v2122;
	i8 v2124 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v2124 = v2123;

c01_01ed:;

	i8 v2125 = (i8)(intptr_t)(ws+4129);
	i1 v2126 = *(i1*)(intptr_t)v2125;
	i1 v2127 = (i1)+0;
	if (v2126==v2127) goto c01_01f2; else goto c01_01f1;

c01_01f1:;

	i8 v2128 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2128)();

	i1 v2129 = *(i1*)(intptr_t)(ws+4160);
	i8 v2130 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v2130 = v2129;

	i8 v2131 = (i8)(intptr_t)(ws+4152);
	i1 v2132 = *(i1*)(intptr_t)v2131;
	i8 v2133 = (i8)(intptr_t)(ws+4144);
	i8 v2134 = *(i8*)(intptr_t)v2133;
	*(i1*)(intptr_t)v2134 = v2132;

	i8 v2135 = (i8)(intptr_t)(ws+4144);
	i8 v2136 = *(i8*)(intptr_t)v2135;
	i8 v2137 = (0U+v2136)+(i8)(+1);
	i8 v2138 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v2138 = v2137;

	i8 v2139 = (i8)(intptr_t)(ws+4129);
	i1 v2140 = *(i1*)(intptr_t)v2139;
	i1 v2141 = (0U+v2140)+(i1)(-1);
	i8 v2142 = (i8)(intptr_t)(ws+4129);
	*(i1*)(intptr_t)v2142 = v2141;

	goto c01_01ed;

c01_01f2:;

	i1 v2143 = (i1)+0;
	i8 v2144 = (i8)(intptr_t)(ws+4144);
	i8 v2145 = *(i8*)(intptr_t)v2144;
	*(i1*)(intptr_t)v2145 = v2143;

}
	void f53_FCBOpenIn(void);
	void f70_CannotOpen(void);

// InputterOpenfile workspace at ws+3992 length ws+9
void f121_InputterOpenfile(void) {

	i8 v2146 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4008) = v2146;
	i8 v2147 = (i8)(intptr_t)(ws+3992);
	i8 v2148 = *(i8*)(intptr_t)v2147;
	*(i8*)(intptr_t)(ws+4016) = v2148;
	i8 v2149 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v2149)();

	i1 v2150 = *(i1*)(intptr_t)(ws+4024);
	i8 v2151 = (i8)(intptr_t)(ws+4000);
	*(i1*)(intptr_t)v2151 = v2150;

	i8 v2152 = (i8)(intptr_t)(ws+4000);
	i1 v2153 = *(i1*)(intptr_t)v2152;
	i1 v2154 = (i1)+0;
	if (v2153==v2154) goto c01_01f7; else goto c01_01f6;

c01_01f6:;

	i8 v2155 = (i8)(intptr_t)(ws+3992);
	i8 v2156 = *(i8*)(intptr_t)v2155;
	*(i8*)(intptr_t)(ws+4008) = v2156;
	i8 v2157 = (i8)(intptr_t)(f70_CannotOpen);

	((void(*)(void))(intptr_t)v2157)();

c01_01f7:;

c01_01f3:;

}
	void f56_FCBClose(void);

// InputterClosefile workspace at ws+3992 length ws+2
void f122_InputterClosefile(void) {

	i8 v2158 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4000) = v2158;
	i8 v2159 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v2159)();

	i1 v2160 = *(i1*)(intptr_t)(ws+4008);
	i8 v2161 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v2161 = v2160;

	i8 v2162 = (i8)(intptr_t)(ws+3992);
	i1 v2163 = *(i1*)(intptr_t)v2162;
	i8 v2164 = (i8)(intptr_t)(ws+3993);
	*(i1*)(intptr_t)v2164 = v2163;

}

// ReadMid0 workspace at ws+4096 length ws+0
void f123_ReadMid0(void) {

}
	void f117_I_b16(void);

// ReadMid1 workspace at ws+4096 length ws+2
void f124_ReadMid1(void) {

	i8 v2165 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2165)();

	i2 v2166 = *(i2*)(intptr_t)(ws+4144);
	i8 v2167 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2167 = v2166;

	i8 v2168 = (i8)(intptr_t)(ws+4096);
	i2 v2169 = *(i2*)(intptr_t)v2168;
	i8 v2170 = (i8)(intptr_t)(ws+4088);
	i8 v2171 = *(i8*)(intptr_t)v2170;
	*(i2*)(intptr_t)v2171 = v2169;

}
	void f116_I_b8(void);

// ReadMid2 workspace at ws+4096 length ws+1
void f125_ReadMid2(void) {

	i8 v2172 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2172)();

	i1 v2173 = *(i1*)(intptr_t)(ws+4160);
	i8 v2174 = (i8)(intptr_t)(ws+4096);
	*(i1*)(intptr_t)v2174 = v2173;

	i8 v2175 = (i8)(intptr_t)(ws+4096);
	i1 v2176 = *(i1*)(intptr_t)v2175;
	i8 v2177 = (i8)(intptr_t)(ws+4088);
	i8 v2178 = *(i8*)(intptr_t)v2177;
	*(i1*)(intptr_t)v2178 = v2176;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);

// ReadMid3 workspace at ws+4096 length ws+16
void f126_ReadMid3(void) {

	i8 v2179 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2179)();

	i2 v2180 = *(i2*)(intptr_t)(ws+4144);
	i8 v2181 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2181 = v2180;

	i8 v2182 = (i8)(intptr_t)(ws+4096);
	i2 v2183 = *(i2*)(intptr_t)v2182;
	*(i2*)(intptr_t)(ws+4264) = v2183;
	i8 v2184 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2184)();

	i8 v2185 = *(i8*)(intptr_t)(ws+4272);
	i8 v2186 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2186 = v2185;

	i8 v2187 = (i8)(intptr_t)(ws+4104);
	i8 v2188 = *(i8*)(intptr_t)v2187;
	i8 v2189 = (i8)(intptr_t)(ws+4088);
	i8 v2190 = *(i8*)(intptr_t)v2189;
	*(i8*)(intptr_t)v2190 = v2188;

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

	i8 v2203 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2203)();

	i2 v2204 = *(i2*)(intptr_t)(ws+4144);
	i8 v2205 = (i8)(intptr_t)(ws+4112);
	*(i2*)(intptr_t)v2205 = v2204;

	i8 v2206 = (i8)(intptr_t)(ws+4112);
	i2 v2207 = *(i2*)(intptr_t)v2206;
	*(i2*)(intptr_t)(ws+4264) = v2207;
	i8 v2208 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2208)();

	i8 v2209 = *(i8*)(intptr_t)(ws+4272);
	i8 v2210 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2210 = v2209;

	i8 v2211 = (i8)(intptr_t)(ws+4120);
	i8 v2212 = *(i8*)(intptr_t)v2211;
	i8 v2213 = (i8)(intptr_t)(ws+4088);
	i8 v2214 = *(i8*)(intptr_t)v2213;
	i8 v2215 = (0U+v2214)+(i8)(+8);
	*(i8*)(intptr_t)v2215 = v2212;

	i8 v2216 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2216)();

	i1 v2217 = *(i1*)(intptr_t)(ws+4160);
	i8 v2218 = (i8)(intptr_t)(ws+4128);
	*(i1*)(intptr_t)v2218 = v2217;

	i8 v2219 = (i8)(intptr_t)(ws+4128);
	i1 v2220 = *(i1*)(intptr_t)v2219;
	i8 v2221 = (i8)(intptr_t)(ws+4088);
	i8 v2222 = *(i8*)(intptr_t)v2221;
	i8 v2223 = (0U+v2222)+(i8)(+18);
	*(i1*)(intptr_t)v2223 = v2220;

	i8 v2224 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2224)();

	i2 v2225 = *(i2*)(intptr_t)(ws+4136);
	i8 v2226 = (i8)(intptr_t)(ws+4130);
	*(i2*)(intptr_t)v2226 = v2225;

	i8 v2227 = (i8)(intptr_t)(ws+4130);
	i2 v2228 = *(i2*)(intptr_t)v2227;
	i8 v2229 = (i8)(intptr_t)(ws+4088);
	i8 v2230 = *(i8*)(intptr_t)v2229;
	i8 v2231 = (0U+v2230)+(i8)(+20);
	*(i2*)(intptr_t)v2231 = v2228;

	i8 v2232 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2232)();

	i1 v2233 = *(i1*)(intptr_t)(ws+4160);
	i8 v2234 = (i8)(intptr_t)(ws+4132);
	*(i1*)(intptr_t)v2234 = v2233;

	i8 v2235 = (i8)(intptr_t)(ws+4132);
	i1 v2236 = *(i1*)(intptr_t)v2235;
	i8 v2237 = (i8)(intptr_t)(ws+4088);
	i8 v2238 = *(i8*)(intptr_t)v2237;
	i8 v2239 = (0U+v2238)+(i8)(+22);
	*(i1*)(intptr_t)v2239 = v2236;

	i8 v2240 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2240)();

	i1 v2241 = *(i1*)(intptr_t)(ws+4160);
	i8 v2242 = (i8)(intptr_t)(ws+4133);
	*(i1*)(intptr_t)v2242 = v2241;

	i8 v2243 = (i8)(intptr_t)(ws+4133);
	i1 v2244 = *(i1*)(intptr_t)v2243;
	i8 v2245 = (i8)(intptr_t)(ws+4088);
	i8 v2246 = *(i8*)(intptr_t)v2245;
	i8 v2247 = (0U+v2246)+(i8)(+23);
	*(i1*)(intptr_t)v2247 = v2244;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f116_I_b8(void);

// ReadMid5 workspace at ws+4096 length ws+21
void f128_ReadMid5(void) {

	i8 v2248 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2248)();

	i2 v2249 = *(i2*)(intptr_t)(ws+4144);
	i8 v2250 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2250 = v2249;

	i8 v2251 = (i8)(intptr_t)(ws+4096);
	i2 v2252 = *(i2*)(intptr_t)v2251;
	*(i2*)(intptr_t)(ws+4264) = v2252;
	i8 v2253 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2253)();

	i8 v2254 = *(i8*)(intptr_t)(ws+4272);
	i8 v2255 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2255 = v2254;

	i8 v2256 = (i8)(intptr_t)(ws+4104);
	i8 v2257 = *(i8*)(intptr_t)v2256;
	i8 v2258 = (i8)(intptr_t)(ws+4088);
	i8 v2259 = *(i8*)(intptr_t)v2258;
	*(i8*)(intptr_t)v2259 = v2257;

	i8 v2260 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2260)();

	i1 v2261 = *(i1*)(intptr_t)(ws+4160);
	i8 v2262 = (i8)(intptr_t)(ws+4112);
	*(i1*)(intptr_t)v2262 = v2261;

	i8 v2263 = (i8)(intptr_t)(ws+4112);
	i1 v2264 = *(i1*)(intptr_t)v2263;
	i8 v2265 = (i8)(intptr_t)(ws+4088);
	i8 v2266 = *(i8*)(intptr_t)v2265;
	i8 v2267 = (0U+v2266)+(i8)(+10);
	*(i1*)(intptr_t)v2267 = v2264;

	i8 v2268 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2268)();

	i2 v2269 = *(i2*)(intptr_t)(ws+4136);
	i8 v2270 = (i8)(intptr_t)(ws+4114);
	*(i2*)(intptr_t)v2270 = v2269;

	i8 v2271 = (i8)(intptr_t)(ws+4114);
	i2 v2272 = *(i2*)(intptr_t)v2271;
	i8 v2273 = (i8)(intptr_t)(ws+4088);
	i8 v2274 = *(i8*)(intptr_t)v2273;
	i8 v2275 = (0U+v2274)+(i8)(+12);
	*(i2*)(intptr_t)v2275 = v2272;

	i8 v2276 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2276)();

	i1 v2277 = *(i1*)(intptr_t)(ws+4160);
	i8 v2278 = (i8)(intptr_t)(ws+4116);
	*(i1*)(intptr_t)v2278 = v2277;

	i8 v2279 = (i8)(intptr_t)(ws+4116);
	i1 v2280 = *(i1*)(intptr_t)v2279;
	i8 v2281 = (i8)(intptr_t)(ws+4088);
	i8 v2282 = *(i8*)(intptr_t)v2281;
	i8 v2283 = (0U+v2282)+(i8)(+14);
	*(i1*)(intptr_t)v2283 = v2280;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);

// ReadMid6 workspace at ws+4096 length ws+24
void f129_ReadMid6(void) {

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
	i8 v2303 = (0U+v2302)+(i8)(+10);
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
	i8 v2311 = (0U+v2310)+(i8)(+12);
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
	i8 v2319 = (0U+v2318)+(i8)(+14);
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
	i8 v2327 = (0U+v2326)+(i8)(+16);
	*(i2*)(intptr_t)v2327 = v2324;

}
	void f120_I_countedstring(void);

// ReadMid7 workspace at ws+4096 length ws+8
void f130_ReadMid7(void) {

	i8 v2328 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v2328)();

	i8 v2329 = *(i8*)(intptr_t)(ws+4120);
	i8 v2330 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v2330 = v2329;

	i8 v2331 = (i8)(intptr_t)(ws+4096);
	i8 v2332 = *(i8*)(intptr_t)v2331;
	i8 v2333 = (i8)(intptr_t)(ws+4088);
	i8 v2334 = *(i8*)(intptr_t)v2333;
	*(i8*)(intptr_t)v2334 = v2332;

}
	void f117_I_b16(void);
	void f117_I_b16(void);
	void f117_I_b16(void);
	void f116_I_b8(void);

// ReadMid8 workspace at ws+4096 length ws+7
void f131_ReadMid8(void) {

	i8 v2335 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2335)();

	i2 v2336 = *(i2*)(intptr_t)(ws+4144);
	i8 v2337 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2337 = v2336;

	i8 v2338 = (i8)(intptr_t)(ws+4096);
	i2 v2339 = *(i2*)(intptr_t)v2338;
	i8 v2340 = (i8)(intptr_t)(ws+4088);
	i8 v2341 = *(i8*)(intptr_t)v2340;
	*(i2*)(intptr_t)v2341 = v2339;

	i8 v2342 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2342)();

	i2 v2343 = *(i2*)(intptr_t)(ws+4144);
	i8 v2344 = (i8)(intptr_t)(ws+4098);
	*(i2*)(intptr_t)v2344 = v2343;

	i8 v2345 = (i8)(intptr_t)(ws+4098);
	i2 v2346 = *(i2*)(intptr_t)v2345;
	i8 v2347 = (i8)(intptr_t)(ws+4088);
	i8 v2348 = *(i8*)(intptr_t)v2347;
	i8 v2349 = (0U+v2348)+(i8)(+2);
	*(i2*)(intptr_t)v2349 = v2346;

	i8 v2350 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2350)();

	i2 v2351 = *(i2*)(intptr_t)(ws+4144);
	i8 v2352 = (i8)(intptr_t)(ws+4100);
	*(i2*)(intptr_t)v2352 = v2351;

	i8 v2353 = (i8)(intptr_t)(ws+4100);
	i2 v2354 = *(i2*)(intptr_t)v2353;
	i8 v2355 = (i8)(intptr_t)(ws+4088);
	i8 v2356 = *(i8*)(intptr_t)v2355;
	i8 v2357 = (0U+v2356)+(i8)(+4);
	*(i2*)(intptr_t)v2357 = v2354;

	i8 v2358 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2358)();

	i1 v2359 = *(i1*)(intptr_t)(ws+4160);
	i8 v2360 = (i8)(intptr_t)(ws+4102);
	*(i1*)(intptr_t)v2360 = v2359;

	i8 v2361 = (i8)(intptr_t)(ws+4102);
	i1 v2362 = *(i1*)(intptr_t)v2361;
	i8 v2363 = (i8)(intptr_t)(ws+4088);
	i8 v2364 = *(i8*)(intptr_t)v2363;
	i8 v2365 = (0U+v2364)+(i8)(+6);
	*(i1*)(intptr_t)v2365 = v2362;

}
	void f118_I_b32(void);

// ReadMid9 workspace at ws+4096 length ws+4
void f132_ReadMid9(void) {

	i8 v2366 = (i8)(intptr_t)(f118_I_b32);

	((void(*)(void))(intptr_t)v2366)();

	i4 v2367 = *(i4*)(intptr_t)(ws+4104);
	i8 v2368 = (i8)(intptr_t)(ws+4096);
	*(i4*)(intptr_t)v2368 = v2367;

	i8 v2369 = (i8)(intptr_t)(ws+4096);
	i4 v2370 = *(i4*)(intptr_t)v2369;
	i8 v2371 = (i8)(intptr_t)(ws+4088);
	i8 v2372 = *(i8*)(intptr_t)v2371;
	*(i4*)(intptr_t)v2372 = v2370;

}
	void f118_I_b32(void);
	void f117_I_b16(void);

// ReadMid10 workspace at ws+4096 length ws+6
void f133_ReadMid10(void) {

	i8 v2373 = (i8)(intptr_t)(f118_I_b32);

	((void(*)(void))(intptr_t)v2373)();

	i4 v2374 = *(i4*)(intptr_t)(ws+4104);
	i8 v2375 = (i8)(intptr_t)(ws+4096);
	*(i4*)(intptr_t)v2375 = v2374;

	i8 v2376 = (i8)(intptr_t)(ws+4096);
	i4 v2377 = *(i4*)(intptr_t)v2376;
	i8 v2378 = (i8)(intptr_t)(ws+4088);
	i8 v2379 = *(i8*)(intptr_t)v2378;
	*(i4*)(intptr_t)v2379 = v2377;

	i8 v2380 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2380)();

	i2 v2381 = *(i2*)(intptr_t)(ws+4144);
	i8 v2382 = (i8)(intptr_t)(ws+4100);
	*(i2*)(intptr_t)v2382 = v2381;

	i8 v2383 = (i8)(intptr_t)(ws+4100);
	i2 v2384 = *(i2*)(intptr_t)v2383;
	i8 v2385 = (i8)(intptr_t)(ws+4088);
	i8 v2386 = *(i8*)(intptr_t)v2385;
	i8 v2387 = (0U+v2386)+(i8)(+4);
	*(i2*)(intptr_t)v2387 = v2384;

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
static data f2___main_s01f8[] = {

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
static data f2___main_s01f9[] = {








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
static data f2___main_s01fa[] = {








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

	i8 v2939 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)(ws+4184) = v2939;
	i8 v2940 = (i8)+116;
	*(i8*)(intptr_t)(ws+4192) = v2940;
	i8 v2941 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v2941)();

}
	void f149_PreferredValuesReset(void);

// AllocSubrId workspace at ws+4104 length ws+2
void f151_AllocSubrId(void) {

	i8 v2952 = (i8)(intptr_t)(ws+58);
	i2 v2953 = *(i2*)(intptr_t)v2952;
	i8 v2954 = (i8)(intptr_t)(ws+4104);
	*(i2*)(intptr_t)v2954 = v2953;

	i8 v2955 = (i8)(intptr_t)(ws+58);
	i2 v2956 = *(i2*)(intptr_t)v2955;
	i2 v2957 = (0U+v2956)+(i2)(+1);
	i8 v2958 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v2958 = v2957;

}
	void f6_MemSet(void);
	void f71_InternalAlloc(void);

// AllocNewInstruction workspace at ws+4120 length ws+16
void f152_AllocNewInstruction(void) {

	i8 v2961 = (i8)(intptr_t)(ws+3704);
	i8 v2962 = *(i8*)(intptr_t)v2961;
	i8 v2963 = (i8)+0;
	if (v2962==v2963) goto c01_02d3; else goto c01_02d2;

c01_02d2:;

	i8 v2964 = (i8)(intptr_t)(ws+3704);
	i8 v2965 = *(i8*)(intptr_t)v2964;
	i8 v2966 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2966 = v2965;

	i8 v2967 = (i8)(intptr_t)(ws+3704);
	i8 v2968 = *(i8*)(intptr_t)v2967;
	i8 v2969 = *(i8*)(intptr_t)v2968;
	i8 v2970 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2970 = v2969;

	i8 v2971 = (i8)(intptr_t)(ws+4120);
	i8 v2972 = *(i8*)(intptr_t)v2971;
	*(i8*)(intptr_t)(ws+4376) = v2972;
	i1 v2973 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v2973;
	i8 v2974 = (i8)+87;
	*(i8*)(intptr_t)(ws+4392) = v2974;
	i8 v2975 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v2975)();

	goto c01_02cf;

c01_02d3:;

	i8 v2976 = (i8)+87;
	*(i8*)(intptr_t)(ws+4248) = v2976;
	i8 v2977 = (i8)(intptr_t)(f71_InternalAlloc);

	((void(*)(void))(intptr_t)v2977)();

	i8 v2978 = *(i8*)(intptr_t)(ws+4256);
	i8 v2979 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v2979 = v2978;

	i8 v2980 = (i8)(intptr_t)(ws+4128);
	i8 v2981 = *(i8*)(intptr_t)v2980;
	i8 v2982 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2982 = v2981;

c01_02cf:;

}

// FreeInstruction workspace at ws+4128 length ws+8
void f153_FreeInstruction(void) {

	i8 v2983 = (i8)(intptr_t)(ws+3704);
	i8 v2984 = *(i8*)(intptr_t)v2983;
	i8 v2985 = (i8)(intptr_t)(ws+4128);
	i8 v2986 = *(i8*)(intptr_t)v2985;
	*(i8*)(intptr_t)v2986 = v2984;

	i8 v2987 = (i8)(intptr_t)(ws+4128);
	i8 v2988 = *(i8*)(intptr_t)v2987;
	i8 v2989 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2989 = v2988;

}
	void f37_Free(void);

// PurgeAllFreeInstructions workspace at ws+4280 length ws+8
void f73_PurgeAllFreeInstructions(void) {

c01_02d4:;

	i8 v2990 = (i8)(intptr_t)(ws+3704);
	i8 v2991 = *(i8*)(intptr_t)v2990;
	i8 v2992 = (i8)+0;
	if (v2991==v2992) goto c01_02d9; else goto c01_02d8;

c01_02d8:;

	i8 v2993 = (i8)(intptr_t)(ws+3704);
	i8 v2994 = *(i8*)(intptr_t)v2993;
	i8 v2995 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v2995 = v2994;

	i8 v2996 = (i8)(intptr_t)(ws+3704);
	i8 v2997 = *(i8*)(intptr_t)v2996;
	i8 v2998 = *(i8*)(intptr_t)v2997;
	i8 v2999 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2999 = v2998;

	i8 v3000 = (i8)(intptr_t)(ws+4280);
	i8 v3001 = *(i8*)(intptr_t)v3000;
	*(i8*)(intptr_t)(ws+4288) = v3001;
	i8 v3002 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v3002)();

	goto c01_02d4;

c01_02d9:;

}

// FindConflictingRegisters workspace at ws+4160 length ws+16
void f154_FindConflictingRegisters(void) {

	i8 v3003 = (i8)(intptr_t)(ws+4160);
	i1 v3004 = *(i1*)(intptr_t)v3003;
	i8 v3005 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v3005 = v3004;

	i8 v3006 = (i8)(intptr_t)((i1*)f2___main_s0188);
	i8 v3007 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v3007 = v3006;

c01_02da:;

	i8 v3008 = (i8)(intptr_t)(ws+4168);
	i8 v3009 = *(i8*)(intptr_t)v3008;
	i8 v3010 = (i8)(intptr_t)((i1*)f2___main_s0188+80);
	if (v3009==v3010) goto c01_02df; else goto c01_02de;

c01_02de:;

	i8 v3011 = (i8)(intptr_t)(ws+4168);
	i8 v3012 = *(i8*)(intptr_t)v3011;
	i8 v3013 = (0U+v3012)+(i8)(+8);
	i1 v3014 = *(i1*)(intptr_t)v3013;
	i8 v3015 = (i8)(intptr_t)(ws+4160);
	i1 v3016 = *(i1*)(intptr_t)v3015;
	i1 v3017 = (0U+v3014)&v3016;
	i1 v3018 = (i1)+0;
	if (v3017==v3018) goto c01_02e4; else goto c01_02e3;

c01_02e3:;

	i8 v3019 = (i8)(intptr_t)(ws+4161);
	i1 v3020 = *(i1*)(intptr_t)v3019;
	i8 v3021 = (i8)(intptr_t)(ws+4168);
	i8 v3022 = *(i8*)(intptr_t)v3021;
	i8 v3023 = (0U+v3022)+(i8)(+9);
	i1 v3024 = *(i1*)(intptr_t)v3023;
	i1 v3025 = (0U+v3020)|v3024;
	i8 v3026 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v3026 = v3025;

c01_02e4:;

c01_02e0:;

	i8 v3027 = (i8)(intptr_t)(ws+4168);
	i8 v3028 = *(i8*)(intptr_t)v3027;
	i8 v3029 = (0U+v3028)+(i8)(+16);
	i8 v3030 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v3030 = v3029;

	goto c01_02da;

c01_02df:;

}

// FindCompatibleRegisters workspace at ws+4160 length ws+16
void f155_FindCompatibleRegisters(void) {

	i1 v3031 = (i1)-1;
	i8 v3032 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v3032 = v3031;

	i8 v3033 = (i8)(intptr_t)((i1*)f2___main_s0188);
	i8 v3034 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v3034 = v3033;

c01_02e5:;

	i8 v3035 = (i8)(intptr_t)(ws+4168);
	i8 v3036 = *(i8*)(intptr_t)v3035;
	i8 v3037 = (i8)(intptr_t)((i1*)f2___main_s0188+80);
	if (v3036==v3037) goto c01_02ea; else goto c01_02e9;

c01_02e9:;

	i8 v3038 = (i8)(intptr_t)(ws+4168);
	i8 v3039 = *(i8*)(intptr_t)v3038;
	i8 v3040 = (0U+v3039)+(i8)(+8);
	i1 v3041 = *(i1*)(intptr_t)v3040;
	i8 v3042 = (i8)(intptr_t)(ws+4160);
	i1 v3043 = *(i1*)(intptr_t)v3042;
	i1 v3044 = (0U+v3041)&v3043;
	i1 v3045 = (i1)+0;
	if (v3044==v3045) goto c01_02ef; else goto c01_02ee;

c01_02ee:;

	i8 v3046 = (i8)(intptr_t)(ws+4161);
	i1 v3047 = *(i1*)(intptr_t)v3046;
	i8 v3048 = (i8)(intptr_t)(ws+4168);
	i8 v3049 = *(i8*)(intptr_t)v3048;
	i8 v3050 = (0U+v3049)+(i8)(+10);
	i1 v3051 = *(i1*)(intptr_t)v3050;
	i1 v3052 = (0U+v3047)&v3051;
	i8 v3053 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v3053 = v3052;

c01_02ef:;

c01_02eb:;

	i8 v3054 = (i8)(intptr_t)(ws+4168);
	i8 v3055 = *(i8*)(intptr_t)v3054;
	i8 v3056 = (0U+v3055)+(i8)(+16);
	i8 v3057 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v3057 = v3056;

	goto c01_02e5;

c01_02ea:;

}

// FindFirst workspace at ws+4224 length ws+2
void f156_FindFirst(void) {

	i1 v3058 = (i1)+1;
	i8 v3059 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3059 = v3058;

c01_02f0:;

	i8 v3060 = (i8)(intptr_t)(ws+4225);
	i1 v3061 = *(i1*)(intptr_t)v3060;
	i1 v3062 = (i1)+0;
	if (v3061==v3062) goto c01_02f5; else goto c01_02f4;

c01_02f4:;

	i8 v3063 = (i8)(intptr_t)(ws+4224);
	i1 v3064 = *(i1*)(intptr_t)v3063;
	i8 v3065 = (i8)(intptr_t)(ws+4225);
	i1 v3066 = *(i1*)(intptr_t)v3065;
	i1 v3067 = (0U+v3064)&v3066;
	i1 v3068 = (i1)+0;
	if (v3067==v3068) goto c01_02fa; else goto c01_02f9;

c01_02f9:;

	return;

c01_02fa:;

c01_02f6:;

	i8 v3069 = (i8)(intptr_t)(ws+4225);
	i1 v3070 = *(i1*)(intptr_t)v3069;
	i1 v3071 = (i1)+1;
	i1 v3072 = ((i1)v3070)<<v3071;
	i8 v3073 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3073 = v3072;

	goto c01_02f0;

c01_02f5:;

	i1 v3074 = (i1)+0;
	i8 v3075 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3075 = v3074;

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

	i8 v3143 = (i8)(intptr_t)(ws+48);
	i8 v3144 = *(i8*)(intptr_t)v3143;
	*(i8*)(intptr_t)(ws+4256) = v3144;
	i8 v3145 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v3145)();

	i8 v3146 = (i8)(intptr_t)c01_s00ca;
	*(i8*)(intptr_t)(ws+4328) = v3146;
	i8 v3147 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3147)();

	i8 v3148 = (i8)(intptr_t)(ws+4240);
	i8 v3149 = *(i8*)(intptr_t)v3148;
	*(i8*)(intptr_t)(ws+4248) = v3149;
	i8 v3150 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v3150)();

	i8 v3151 = (i8)(intptr_t)c01_s00cb;
	*(i8*)(intptr_t)(ws+4328) = v3151;
	i8 v3152 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3152)();

	i8 v3153 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v3153)();

	i8 v3154 = (i8)(intptr_t)(ws+4240);
	i8 v3155 = *(i8*)(intptr_t)v3154;
	*(i8*)(intptr_t)(ws+4248) = v3155;
	i8 v3156 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v3156)();

}
const i1 c01_s00cc[] = { 0x28,0x69,0x31,0x2a,0x29,0 };
	void f93_E(void);
	void f106_E_wsref(void);
	void f98_E_i16(void);
	void f106_E_wsref(void);

// E_symref workspace at ws+4256 length ws+10
void f162_E_symref(void) {

	i8 v3157 = (i8)(intptr_t)(ws+4256);
	i8 v3158 = *(i8*)(intptr_t)v3157;
	i8 v3159 = (0U+v3158)+(i8)(+10);
	i1 v3160 = *(i1*)(intptr_t)v3159;
	i1 v3161 = (i1)+255;
	if (v3160==v3161) goto c01_030f; else goto c01_0310;

c01_030f:;

	i8 v3162 = (i8)(intptr_t)c01_s00cc;
	*(i8*)(intptr_t)(ws+4328) = v3162;
	i8 v3163 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3163)();

	i8 v3164 = (i8)(intptr_t)(ws+4256);
	i8 v3165 = *(i8*)(intptr_t)v3164;
	i8 v3166 = *(i8*)(intptr_t)v3165;
	i8 v3167 = (0U+v3166)+(i8)(+8);
	i2 v3168 = *(i2*)(intptr_t)v3167;
	*(i2*)(intptr_t)(ws+4272) = v3168;
	i8 v3169 = (i8)(intptr_t)(ws+4256);
	i8 v3170 = *(i8*)(intptr_t)v3169;
	i8 v3171 = (0U+v3170)+(i8)(+10);
	i1 v3172 = *(i1*)(intptr_t)v3171;
	*(i1*)(intptr_t)(ws+4274) = v3172;
	i8 v3173 = (i8)(intptr_t)(ws+4256);
	i8 v3174 = *(i8*)(intptr_t)v3173;
	i8 v3175 = (0U+v3174)+(i8)(+12);
	i2 v3176 = *(i2*)(intptr_t)v3175;
	*(i2*)(intptr_t)(ws+4276) = v3176;
	i8 v3177 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v3177)();

	i8 v3178 = (i8)(intptr_t)(ws+4264);
	i2 v3179 = *(i2*)(intptr_t)v3178;
	i2 v3180 = (i2)+0;
	if (v3179==v3180) goto c01_0315; else goto c01_0314;

c01_0314:;

	i8 v3181 = (i8)(intptr_t)(ws+4264);
	i2 v3182 = *(i2*)(intptr_t)v3181;
	*(i2*)(intptr_t)(ws+4272) = v3182;
	i8 v3183 = (i8)(intptr_t)(f98_E_i16);

	((void(*)(void))(intptr_t)v3183)();

c01_0315:;

c01_0311:;

	goto c01_030c;

c01_0310:;

	i8 v3184 = (i8)(intptr_t)(ws+4256);
	i8 v3185 = *(i8*)(intptr_t)v3184;
	i8 v3186 = *(i8*)(intptr_t)v3185;
	i8 v3187 = (0U+v3186)+(i8)(+8);
	i2 v3188 = *(i2*)(intptr_t)v3187;
	*(i2*)(intptr_t)(ws+4272) = v3188;
	i8 v3189 = (i8)(intptr_t)(ws+4256);
	i8 v3190 = *(i8*)(intptr_t)v3189;
	i8 v3191 = (0U+v3190)+(i8)(+10);
	i1 v3192 = *(i1*)(intptr_t)v3191;
	*(i1*)(intptr_t)(ws+4274) = v3192;
	i8 v3193 = (i8)(intptr_t)(ws+4256);
	i8 v3194 = *(i8*)(intptr_t)v3193;
	i8 v3195 = (0U+v3194)+(i8)(+12);
	i2 v3196 = *(i2*)(intptr_t)v3195;
	i8 v3197 = (i8)(intptr_t)(ws+4264);
	i2 v3198 = *(i2*)(intptr_t)v3197;
	i2 v3199 = (0U+v3196)+v3198;
	*(i2*)(intptr_t)(ws+4276) = v3199;
	i8 v3200 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v3200)();

c01_030c:;

}

// ArchEndInstruction workspace at ws+4128 length ws+0
void f163_ArchEndInstruction(void) {

}
	void f90_E_nl(void);

// ArchEndGroup workspace at ws+4120 length ws+0
void f164_ArchEndGroup(void) {

	i8 v3201 = (i8)(intptr_t)(f90_E_nl);

	((void(*)(void))(intptr_t)v3201)();

}
const i1 c01_s00cd[] = { 0x76,0x61,0x72,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// PushVid workspace at ws+4280 length ws+2
void f165_PushVid(void) {

	i8 v3202 = (i8)(intptr_t)(ws+3840);
	i1 v3203 = *(i1*)(intptr_t)v3202;
	i1 v3204 = (i1)+64;
	if (v3203==v3204) goto c01_0319; else goto c01_031a;

c01_0319:;

	i8 v3205 = (i8)(intptr_t)c01_s00cd;
	*(i8*)(intptr_t)(ws+4288) = v3205;
	i8 v3206 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v3206)();

c01_031a:;

c01_0316:;

	i8 v3207 = (i8)(intptr_t)(ws+4280);
	i2 v3208 = *(i2*)(intptr_t)v3207;
	i8 v3209 = (i8)(intptr_t)(ws+3712);
	i8 v3210 = (i8)(intptr_t)(ws+3840);
	i1 v3211 = *(i1*)(intptr_t)v3210;
	i8 v3212 = v3211;
	i1 v3213 = (i1)+1;
	i8 v3214 = ((i8)v3212)<<v3213;
	i8 v3215 = (0U+v3209)+v3214;
	*(i2*)(intptr_t)v3215 = v3208;

	i8 v3216 = (i8)(intptr_t)(ws+3840);
	i1 v3217 = *(i1*)(intptr_t)v3216;
	i1 v3218 = (0U+v3217)+(i1)(+1);
	i8 v3219 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v3219 = v3218;

}
	void f165_PushVid(void);

// Push workspace at ws+4272 length ws+2
void f166_Push(void) {

	i8 v3220 = (i8)(intptr_t)(ws+3842);
	i2 v3221 = *(i2*)(intptr_t)v3220;
	i8 v3222 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v3222 = v3221;

	i8 v3223 = (i8)(intptr_t)(ws+3842);
	i2 v3224 = *(i2*)(intptr_t)v3223;
	i2 v3225 = (0U+v3224)+(i2)(+1);
	i8 v3226 = (i8)(intptr_t)(ws+3842);
	*(i2*)(intptr_t)v3226 = v3225;

	i8 v3227 = (i8)(intptr_t)(ws+4272);
	i2 v3228 = *(i2*)(intptr_t)v3227;
	*(i2*)(intptr_t)(ws+4280) = v3228;
	i8 v3229 = (i8)(intptr_t)(f165_PushVid);

	((void(*)(void))(intptr_t)v3229)();

}
const i1 c01_s00ce[] = { 0x76,0x61,0x72,0x73,0x74,0x61,0x63,0x6b,0x20,0x75,0x6e,0x64,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// CheckVarstackUnderflow workspace at ws+4280 length ws+0
void f167_CheckVarstackUnderflow(void) {

	i8 v3230 = (i8)(intptr_t)(ws+3840);
	i1 v3231 = *(i1*)(intptr_t)v3230;
	i1 v3232 = (i1)+0;
	if (v3231==v3232) goto c01_031e; else goto c01_031f;

c01_031e:;

	i8 v3233 = (i8)(intptr_t)c01_s00ce;
	*(i8*)(intptr_t)(ws+4288) = v3233;
	i8 v3234 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v3234)();

c01_031f:;

c01_031b:;

}
	void f167_CheckVarstackUnderflow(void);

// Pop workspace at ws+4272 length ws+2
void f168_Pop(void) {

	i8 v3235 = (i8)(intptr_t)(f167_CheckVarstackUnderflow);

	((void(*)(void))(intptr_t)v3235)();

	i8 v3236 = (i8)(intptr_t)(ws+3840);
	i1 v3237 = *(i1*)(intptr_t)v3236;
	i1 v3238 = (0U+v3237)+(i1)(-1);
	i8 v3239 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v3239 = v3238;

	i8 v3240 = (i8)(intptr_t)(ws+3712);
	i8 v3241 = (i8)(intptr_t)(ws+3840);
	i1 v3242 = *(i1*)(intptr_t)v3241;
	i8 v3243 = v3242;
	i1 v3244 = (i1)+1;
	i8 v3245 = ((i8)v3243)<<v3244;
	i8 v3246 = (0U+v3240)+v3245;
	i2 v3247 = *(i2*)(intptr_t)v3246;
	i8 v3248 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v3248 = v3247;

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

	i8 v3263 = (i8)(intptr_t)(ws+4232);
	i2 v3264 = *(i2*)(intptr_t)v3263;
	*(i2*)(intptr_t)(ws+4264) = v3264;
	i8 v3265 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v3265)();

	i8 v3266 = *(i8*)(intptr_t)(ws+4272);
	i8 v3267 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v3267 = v3266;

	i8 v3268 = (i8)(intptr_t)(ws+4240);
	i8 v3269 = *(i8*)(intptr_t)v3268;
	i8 v3270 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v3270 = v3269;

	i8 v3271 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3271)();

	i2 v3272 = *(i2*)(intptr_t)(ws+4272);
	i8 v3273 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3273 = v3272;

	i8 v3274 = (i8)(intptr_t)(ws+4256);
	i2 v3275 = *(i2*)(intptr_t)v3274;
	i8 v3276 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3276 = v3275;

	i8 v3277 = (i8)(intptr_t)c01_s00d0;
	*(i8*)(intptr_t)(ws+4328) = v3277;
	i8 v3278 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3278)();

	i8 v3279 = (i8)(intptr_t)(ws+4258);
	i2 v3280 = *(i2*)(intptr_t)v3279;
	*(i2*)(intptr_t)(ws+4280) = v3280;
	i8 v3281 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3281)();

	i8 v3282 = (i8)(intptr_t)c01_s00d1;
	*(i8*)(intptr_t)(ws+4328) = v3282;
	i8 v3283 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3283)();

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

	i8 v3284 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3284)();

	i2 v3285 = *(i2*)(intptr_t)(ws+4272);
	i8 v3286 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3286 = v3285;

	i8 v3287 = (i8)(intptr_t)(ws+4248);
	i2 v3288 = *(i2*)(intptr_t)v3287;
	i8 v3289 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3289 = v3288;

	i8 v3290 = (i8)(intptr_t)c01_s00d2;
	*(i8*)(intptr_t)(ws+4328) = v3290;
	i8 v3291 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3291)();

	i8 v3292 = (i8)(intptr_t)(ws+4232);
	i1 v3293 = *(i1*)(intptr_t)v3292;
	*(i1*)(intptr_t)(ws+4272) = v3293;
	i8 v3294 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3294)();

	i8 v3295 = (i8)(intptr_t)c01_s00d3;
	*(i8*)(intptr_t)(ws+4328) = v3295;
	i8 v3296 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3296)();

	i8 v3297 = (i8)(intptr_t)(ws+4240);
	i8 v3298 = *(i8*)(intptr_t)v3297;
	*(i8*)(intptr_t)(ws+4256) = v3298;
	i2 v3299 = (i2)+0;
	*(i2*)(intptr_t)(ws+4264) = v3299;
	i8 v3300 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v3300)();

	i8 v3301 = (i8)(intptr_t)c01_s00d4;
	*(i8*)(intptr_t)(ws+4328) = v3301;
	i8 v3302 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3302)();

	i8 v3303 = (i8)(intptr_t)(ws+4250);
	i2 v3304 = *(i2*)(intptr_t)v3303;
	*(i2*)(intptr_t)(ws+4280) = v3304;
	i8 v3305 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3305)();

	i8 v3306 = (i8)(intptr_t)c01_s00d5;
	*(i8*)(intptr_t)(ws+4328) = v3306;
	i8 v3307 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3307)();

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

	i8 v3308 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3308)();

	i2 v3309 = *(i2*)(intptr_t)(ws+4272);
	i8 v3310 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3310 = v3309;

	i8 v3311 = (i8)(intptr_t)(ws+4248);
	i2 v3312 = *(i2*)(intptr_t)v3311;
	i8 v3313 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3313 = v3312;

	i8 v3314 = (i8)(intptr_t)c01_s00d6;
	*(i8*)(intptr_t)(ws+4328) = v3314;
	i8 v3315 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3315)();

	i8 v3316 = (i8)(intptr_t)(ws+4232);
	i1 v3317 = *(i1*)(intptr_t)v3316;
	*(i1*)(intptr_t)(ws+4272) = v3317;
	i8 v3318 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3318)();

	i8 v3319 = (i8)(intptr_t)c01_s00d7;
	*(i8*)(intptr_t)(ws+4328) = v3319;
	i8 v3320 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3320)();

	i8 v3321 = (i8)(intptr_t)(ws+4250);
	i2 v3322 = *(i2*)(intptr_t)v3321;
	*(i2*)(intptr_t)(ws+4280) = v3322;
	i8 v3323 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3323)();

	i8 v3324 = (i8)(intptr_t)c01_s00d8;
	*(i8*)(intptr_t)(ws+4328) = v3324;
	i8 v3325 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3325)();

	i8 v3326 = (i8)(intptr_t)(ws+4232);
	i1 v3327 = *(i1*)(intptr_t)v3326;
	*(i1*)(intptr_t)(ws+4272) = v3327;
	i8 v3328 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3328)();

	i8 v3329 = (i8)(intptr_t)c01_s00d9;
	*(i8*)(intptr_t)(ws+4328) = v3329;
	i8 v3330 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3330)();

	i8 v3331 = (i8)(intptr_t)(ws+4240);
	i8 v3332 = *(i8*)(intptr_t)v3331;
	*(i8*)(intptr_t)(ws+4256) = v3332;
	i2 v3333 = (i2)+0;
	*(i2*)(intptr_t)(ws+4264) = v3333;
	i8 v3334 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v3334)();

	i8 v3335 = (i8)(intptr_t)c01_s00da;
	*(i8*)(intptr_t)(ws+4328) = v3335;
	i8 v3336 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3336)();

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

	i8 v3337 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3337)();

	i2 v3338 = *(i2*)(intptr_t)(ws+4272);
	i8 v3339 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3339 = v3338;

	i8 v3340 = (i8)(intptr_t)(ws+4240);
	i2 v3341 = *(i2*)(intptr_t)v3340;
	i8 v3342 = (i8)(intptr_t)(ws+4242);
	*(i2*)(intptr_t)v3342 = v3341;

	i8 v3343 = (i8)(intptr_t)c01_s00db;
	*(i8*)(intptr_t)(ws+4328) = v3343;
	i8 v3344 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3344)();

	i8 v3345 = (i8)(intptr_t)(ws+4232);
	i1 v3346 = *(i1*)(intptr_t)v3345;
	*(i1*)(intptr_t)(ws+4272) = v3346;
	i8 v3347 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3347)();

	i8 v3348 = (i8)(intptr_t)c01_s00dc;
	*(i8*)(intptr_t)(ws+4328) = v3348;
	i8 v3349 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3349)();

	i8 v3350 = (i8)(intptr_t)(ws+4242);
	i2 v3351 = *(i2*)(intptr_t)v3350;
	*(i2*)(intptr_t)(ws+4280) = v3351;
	i8 v3352 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3352)();

	i8 v3353 = (i8)(intptr_t)c01_s00dd;
	*(i8*)(intptr_t)(ws+4328) = v3353;
	i8 v3354 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3354)();

	i8 v3355 = (i8)(intptr_t)(ws+4232);
	i1 v3356 = *(i1*)(intptr_t)v3355;
	*(i1*)(intptr_t)(ws+4272) = v3356;
	i8 v3357 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3357)();

	i8 v3358 = (i8)(intptr_t)c01_s00de;
	*(i8*)(intptr_t)(ws+4328) = v3358;
	i8 v3359 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3359)();

	i8 v3360 = (i8)(intptr_t)(ws+4236);
	i4 v3361 = *(i4*)(intptr_t)v3360;
	*(i4*)(intptr_t)(ws+4264) = v3361;
	i8 v3362 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3362)();

	i8 v3363 = (i8)(intptr_t)c01_s00df;
	*(i8*)(intptr_t)(ws+4328) = v3363;
	i8 v3364 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3364)();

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

	i8 v3365 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3365)();

	i2 v3366 = *(i2*)(intptr_t)(ws+4272);
	i8 v3367 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v3367 = v3366;

	i8 v3368 = (i8)(intptr_t)(ws+4234);
	i2 v3369 = *(i2*)(intptr_t)v3368;
	i8 v3370 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3370 = v3369;

	i8 v3371 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3371)();

	i2 v3372 = *(i2*)(intptr_t)(ws+4272);
	i8 v3373 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3373 = v3372;

	i8 v3374 = (i8)(intptr_t)(ws+4238);
	i2 v3375 = *(i2*)(intptr_t)v3374;
	i8 v3376 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3376 = v3375;

	i8 v3377 = (i8)(intptr_t)c01_s00e0;
	*(i8*)(intptr_t)(ws+4328) = v3377;
	i8 v3378 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3378)();

	i8 v3379 = (i8)(intptr_t)(ws+4232);
	i1 v3380 = *(i1*)(intptr_t)v3379;
	*(i1*)(intptr_t)(ws+4272) = v3380;
	i8 v3381 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3381)();

	i8 v3382 = (i8)(intptr_t)c01_s00e1;
	*(i8*)(intptr_t)(ws+4328) = v3382;
	i8 v3383 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3383)();

	i8 v3384 = (i8)(intptr_t)(ws+4236);
	i2 v3385 = *(i2*)(intptr_t)v3384;
	*(i2*)(intptr_t)(ws+4280) = v3385;
	i8 v3386 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3386)();

	i8 v3387 = (i8)(intptr_t)c01_s00e2;
	*(i8*)(intptr_t)(ws+4328) = v3387;
	i8 v3388 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3388)();

	i8 v3389 = (i8)(intptr_t)(ws+4240);
	i2 v3390 = *(i2*)(intptr_t)v3389;
	*(i2*)(intptr_t)(ws+4280) = v3390;
	i8 v3391 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3391)();

	i8 v3392 = (i8)(intptr_t)c01_s00e3;
	*(i8*)(intptr_t)(ws+4328) = v3392;
	i8 v3393 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3393)();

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

	i8 v3394 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3394)();

	i2 v3395 = *(i2*)(intptr_t)(ws+4272);
	i8 v3396 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v3396 = v3395;

	i8 v3397 = (i8)(intptr_t)(ws+4234);
	i2 v3398 = *(i2*)(intptr_t)v3397;
	i8 v3399 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3399 = v3398;

	i8 v3400 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3400)();

	i2 v3401 = *(i2*)(intptr_t)(ws+4272);
	i8 v3402 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3402 = v3401;

	i8 v3403 = (i8)(intptr_t)(ws+4238);
	i2 v3404 = *(i2*)(intptr_t)v3403;
	i8 v3405 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3405 = v3404;

	i8 v3406 = (i8)(intptr_t)c01_s00e4;
	*(i8*)(intptr_t)(ws+4328) = v3406;
	i8 v3407 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3407)();

	i8 v3408 = (i8)(intptr_t)(ws+4232);
	i1 v3409 = *(i1*)(intptr_t)v3408;
	*(i1*)(intptr_t)(ws+4272) = v3409;
	i8 v3410 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3410)();

	i8 v3411 = (i8)(intptr_t)c01_s00e5;
	*(i8*)(intptr_t)(ws+4328) = v3411;
	i8 v3412 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3412)();

	i8 v3413 = (i8)(intptr_t)(ws+4240);
	i2 v3414 = *(i2*)(intptr_t)v3413;
	*(i2*)(intptr_t)(ws+4280) = v3414;
	i8 v3415 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3415)();

	i8 v3416 = (i8)(intptr_t)c01_s00e6;
	*(i8*)(intptr_t)(ws+4328) = v3416;
	i8 v3417 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3417)();

	i8 v3418 = (i8)(intptr_t)(ws+4232);
	i1 v3419 = *(i1*)(intptr_t)v3418;
	*(i1*)(intptr_t)(ws+4272) = v3419;
	i8 v3420 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3420)();

	i8 v3421 = (i8)(intptr_t)c01_s00e7;
	*(i8*)(intptr_t)(ws+4328) = v3421;
	i8 v3422 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3422)();

	i8 v3423 = (i8)(intptr_t)(ws+4236);
	i2 v3424 = *(i2*)(intptr_t)v3423;
	*(i2*)(intptr_t)(ws+4280) = v3424;
	i8 v3425 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3425)();

	i8 v3426 = (i8)(intptr_t)c01_s00e8;
	*(i8*)(intptr_t)(ws+4328) = v3426;
	i8 v3427 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3427)();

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

	i8 v3428 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3428)();

	i2 v3429 = *(i2*)(intptr_t)(ws+4272);
	i8 v3430 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3430 = v3429;

	i8 v3431 = (i8)(intptr_t)(ws+4248);
	i2 v3432 = *(i2*)(intptr_t)v3431;
	i8 v3433 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3433 = v3432;

	i8 v3434 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3434)();

	i2 v3435 = *(i2*)(intptr_t)(ws+4272);
	i8 v3436 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3436 = v3435;

	i8 v3437 = (i8)(intptr_t)(ws+4252);
	i2 v3438 = *(i2*)(intptr_t)v3437;
	i8 v3439 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3439 = v3438;

	i8 v3440 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3440)();

	i2 v3441 = *(i2*)(intptr_t)(ws+4272);
	i8 v3442 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3442 = v3441;

	i8 v3443 = (i8)(intptr_t)(ws+4256);
	i2 v3444 = *(i2*)(intptr_t)v3443;
	i8 v3445 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3445 = v3444;

	i8 v3446 = (i8)(intptr_t)c01_s00e9;
	*(i8*)(intptr_t)(ws+4328) = v3446;
	i8 v3447 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3447)();

	i8 v3448 = (i8)(intptr_t)(ws+4232);
	i1 v3449 = *(i1*)(intptr_t)v3448;
	*(i1*)(intptr_t)(ws+4272) = v3449;
	i8 v3450 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3450)();

	i8 v3451 = (i8)(intptr_t)c01_s00ea;
	*(i8*)(intptr_t)(ws+4328) = v3451;
	i8 v3452 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3452)();

	i8 v3453 = (i8)(intptr_t)(ws+4258);
	i2 v3454 = *(i2*)(intptr_t)v3453;
	*(i2*)(intptr_t)(ws+4280) = v3454;
	i8 v3455 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3455)();

	i8 v3456 = (i8)(intptr_t)c01_s00eb;
	*(i8*)(intptr_t)(ws+4328) = v3456;
	i8 v3457 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3457)();

	i8 v3458 = (i8)(intptr_t)(ws+4254);
	i2 v3459 = *(i2*)(intptr_t)v3458;
	*(i2*)(intptr_t)(ws+4280) = v3459;
	i8 v3460 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3460)();

	i8 v3461 = (i8)(intptr_t)c01_s00ec;
	*(i8*)(intptr_t)(ws+4328) = v3461;
	i8 v3462 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3462)();

	i8 v3463 = (i8)(intptr_t)(ws+4240);
	i8 v3464 = *(i8*)(intptr_t)v3463;
	*(i8*)(intptr_t)(ws+4328) = v3464;
	i8 v3465 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3465)();

	i8 v3466 = (i8)(intptr_t)c01_s00ed;
	*(i8*)(intptr_t)(ws+4328) = v3466;
	i8 v3467 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3467)();

	i8 v3468 = (i8)(intptr_t)(ws+4250);
	i2 v3469 = *(i2*)(intptr_t)v3468;
	*(i2*)(intptr_t)(ws+4280) = v3469;
	i8 v3470 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3470)();

	i8 v3471 = (i8)(intptr_t)c01_s00ee;
	*(i8*)(intptr_t)(ws+4328) = v3471;
	i8 v3472 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3472)();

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

	i8 v3473 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3473)();

	i2 v3474 = *(i2*)(intptr_t)(ws+4272);
	i8 v3475 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3475 = v3474;

	i8 v3476 = (i8)(intptr_t)(ws+4252);
	i2 v3477 = *(i2*)(intptr_t)v3476;
	i8 v3478 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3478 = v3477;

	i8 v3479 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3479)();

	i2 v3480 = *(i2*)(intptr_t)(ws+4272);
	i8 v3481 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3481 = v3480;

	i8 v3482 = (i8)(intptr_t)(ws+4256);
	i2 v3483 = *(i2*)(intptr_t)v3482;
	i8 v3484 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3484 = v3483;

	i8 v3485 = (i8)(intptr_t)c01_s00ef;
	*(i8*)(intptr_t)(ws+4328) = v3485;
	i8 v3486 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3486)();

	i8 v3487 = (i8)(intptr_t)(ws+4232);
	i1 v3488 = *(i1*)(intptr_t)v3487;
	*(i1*)(intptr_t)(ws+4272) = v3488;
	i8 v3489 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3489)();

	i8 v3490 = (i8)(intptr_t)c01_s00f0;
	*(i8*)(intptr_t)(ws+4328) = v3490;
	i8 v3491 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3491)();

	i8 v3492 = (i8)(intptr_t)(ws+4258);
	i2 v3493 = *(i2*)(intptr_t)v3492;
	*(i2*)(intptr_t)(ws+4280) = v3493;
	i8 v3494 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3494)();

	i8 v3495 = (i8)(intptr_t)c01_s00f1;
	*(i8*)(intptr_t)(ws+4328) = v3495;
	i8 v3496 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3496)();

	i8 v3497 = (i8)(intptr_t)(ws+4254);
	i2 v3498 = *(i2*)(intptr_t)v3497;
	*(i2*)(intptr_t)(ws+4280) = v3498;
	i8 v3499 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3499)();

	i8 v3500 = (i8)(intptr_t)c01_s00f2;
	*(i8*)(intptr_t)(ws+4328) = v3500;
	i8 v3501 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3501)();

	i8 v3502 = (i8)(intptr_t)(ws+4240);
	i8 v3503 = *(i8*)(intptr_t)v3502;
	*(i8*)(intptr_t)(ws+4328) = v3503;
	i8 v3504 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3504)();

	i8 v3505 = (i8)(intptr_t)c01_s00f3;
	*(i8*)(intptr_t)(ws+4328) = v3505;
	i8 v3506 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3506)();

	i8 v3507 = (i8)(intptr_t)(ws+4232);
	i1 v3508 = *(i1*)(intptr_t)v3507;
	*(i1*)(intptr_t)(ws+4272) = v3508;
	i8 v3509 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3509)();

	i8 v3510 = (i8)(intptr_t)c01_s00f4;
	*(i8*)(intptr_t)(ws+4328) = v3510;
	i8 v3511 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3511)();

	i8 v3512 = (i8)(intptr_t)(ws+4248);
	i4 v3513 = *(i4*)(intptr_t)v3512;
	*(i4*)(intptr_t)(ws+4264) = v3513;
	i8 v3514 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3514)();

	i8 v3515 = (i8)(intptr_t)c01_s00f5;
	*(i8*)(intptr_t)(ws+4328) = v3515;
	i8 v3516 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3516)();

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

	i8 v3517 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3517)();

	i2 v3518 = *(i2*)(intptr_t)(ws+4272);
	i8 v3519 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3519 = v3518;

	i8 v3520 = (i8)(intptr_t)(ws+4248);
	i2 v3521 = *(i2*)(intptr_t)v3520;
	i8 v3522 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3522 = v3521;

	i8 v3523 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3523)();

	i2 v3524 = *(i2*)(intptr_t)(ws+4272);
	i8 v3525 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3525 = v3524;

	i8 v3526 = (i8)(intptr_t)(ws+4252);
	i2 v3527 = *(i2*)(intptr_t)v3526;
	i8 v3528 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3528 = v3527;

	i8 v3529 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3529)();

	i2 v3530 = *(i2*)(intptr_t)(ws+4272);
	i8 v3531 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3531 = v3530;

	i8 v3532 = (i8)(intptr_t)(ws+4256);
	i2 v3533 = *(i2*)(intptr_t)v3532;
	i8 v3534 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3534 = v3533;

	i8 v3535 = (i8)(intptr_t)c01_s00f6;
	*(i8*)(intptr_t)(ws+4328) = v3535;
	i8 v3536 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3536)();

	i8 v3537 = (i8)(intptr_t)(ws+4232);
	i1 v3538 = *(i1*)(intptr_t)v3537;
	*(i1*)(intptr_t)(ws+4272) = v3538;
	i8 v3539 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3539)();

	i8 v3540 = (i8)(intptr_t)c01_s00f7;
	*(i8*)(intptr_t)(ws+4328) = v3540;
	i8 v3541 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3541)();

	i8 v3542 = (i8)(intptr_t)(ws+4258);
	i2 v3543 = *(i2*)(intptr_t)v3542;
	*(i2*)(intptr_t)(ws+4280) = v3543;
	i8 v3544 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3544)();

	i8 v3545 = (i8)(intptr_t)c01_s00f8;
	*(i8*)(intptr_t)(ws+4328) = v3545;
	i8 v3546 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3546)();

	i8 v3547 = (i8)(intptr_t)(ws+4232);
	i1 v3548 = *(i1*)(intptr_t)v3547;
	*(i1*)(intptr_t)(ws+4272) = v3548;
	i8 v3549 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3549)();

	i8 v3550 = (i8)(intptr_t)c01_s00f9;
	*(i8*)(intptr_t)(ws+4328) = v3550;
	i8 v3551 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3551)();

	i8 v3552 = (i8)(intptr_t)(ws+4250);
	i2 v3553 = *(i2*)(intptr_t)v3552;
	*(i2*)(intptr_t)(ws+4280) = v3553;
	i8 v3554 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3554)();

	i8 v3555 = (i8)(intptr_t)c01_s00fa;
	*(i8*)(intptr_t)(ws+4328) = v3555;
	i8 v3556 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3556)();

	i8 v3557 = (i8)(intptr_t)(ws+4240);
	i8 v3558 = *(i8*)(intptr_t)v3557;
	i1 v3559 = *(i1*)(intptr_t)v3558;
	i1 v3560 = (i1)+47;
	if (v3559==v3560) goto c01_0323; else goto c01_0324;

c01_0323:;

	i8 v3561 = (i8)(intptr_t)c01_s00fb;
	*(i8*)(intptr_t)(ws+4328) = v3561;
	i8 v3562 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3562)();

	i8 v3563 = (i8)(intptr_t)(ws+4254);
	i2 v3564 = *(i2*)(intptr_t)v3563;
	*(i2*)(intptr_t)(ws+4280) = v3564;
	i8 v3565 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3565)();

	i8 v3566 = (i8)(intptr_t)c01_s00fc;
	*(i8*)(intptr_t)(ws+4328) = v3566;
	i8 v3567 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3567)();

	goto c01_0320;

c01_0324:;

	i8 v3568 = (i8)(intptr_t)c01_s00fd;
	*(i8*)(intptr_t)(ws+4328) = v3568;
	i8 v3569 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3569)();

c01_0320:;

	i8 v3570 = (i8)(intptr_t)c01_s00fe;
	*(i8*)(intptr_t)(ws+4328) = v3570;
	i8 v3571 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3571)();

	i8 v3572 = (i8)(intptr_t)(ws+4232);
	i1 v3573 = *(i1*)(intptr_t)v3572;
	*(i1*)(intptr_t)(ws+4272) = v3573;
	i8 v3574 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3574)();

	i8 v3575 = (i8)(intptr_t)c01_s00ff;
	*(i8*)(intptr_t)(ws+4328) = v3575;
	i8 v3576 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3576)();

	i8 v3577 = (i8)(intptr_t)(ws+4254);
	i2 v3578 = *(i2*)(intptr_t)v3577;
	*(i2*)(intptr_t)(ws+4280) = v3578;
	i8 v3579 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3579)();

	i8 v3580 = (i8)(intptr_t)(ws+4240);
	i8 v3581 = *(i8*)(intptr_t)v3580;
	*(i8*)(intptr_t)(ws+4328) = v3581;
	i8 v3582 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3582)();

	i8 v3583 = (i8)(intptr_t)c01_s0100;
	*(i8*)(intptr_t)(ws+4328) = v3583;
	i8 v3584 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3584)();

	i8 v3585 = (i8)(intptr_t)(ws+4232);
	i1 v3586 = *(i1*)(intptr_t)v3585;
	*(i1*)(intptr_t)(ws+4272) = v3586;
	i8 v3587 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3587)();

	i8 v3588 = (i8)(intptr_t)c01_s0101;
	*(i8*)(intptr_t)(ws+4328) = v3588;
	i8 v3589 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3589)();

	i8 v3590 = (i8)(intptr_t)(ws+4250);
	i2 v3591 = *(i2*)(intptr_t)v3590;
	*(i2*)(intptr_t)(ws+4280) = v3591;
	i8 v3592 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3592)();

	i8 v3593 = (i8)(intptr_t)c01_s0102;
	*(i8*)(intptr_t)(ws+4328) = v3593;
	i8 v3594 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3594)();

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

	i8 v3595 = (i8)(intptr_t)(ws+4232);
	i1 v3596 = *(i1*)(intptr_t)v3595;

	if (v3596 != (i1)(+1)) goto c01_0326;

	i8 v3597 = (i8)(intptr_t)(ws+4248);
	i4 v3598 = *(i4*)(intptr_t)v3597;
	i1 v3599 = (s1)(s4)v3598;
	i4 v3600 = (s4)(s1)v3599;
	i8 v3601 = (i8)(intptr_t)(ws+4248);
	*(i4*)(intptr_t)v3601 = v3600;

	goto c01_0325;

c01_0326:;

	if (v3596 != (i1)(+2)) goto c01_0327;

	i8 v3602 = (i8)(intptr_t)(ws+4248);
	i4 v3603 = *(i4*)(intptr_t)v3602;
	i2 v3604 = (s2)(s4)v3603;
	i4 v3605 = (s4)(s2)v3604;
	i8 v3606 = (i8)(intptr_t)(ws+4248);
	*(i4*)(intptr_t)v3606 = v3605;

c01_0327:;

c01_0325:;


	i8 v3607 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3607)();

	i2 v3608 = *(i2*)(intptr_t)(ws+4272);
	i8 v3609 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3609 = v3608;

	i8 v3610 = (i8)(intptr_t)(ws+4252);
	i2 v3611 = *(i2*)(intptr_t)v3610;
	i8 v3612 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3612 = v3611;

	i8 v3613 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3613)();

	i2 v3614 = *(i2*)(intptr_t)(ws+4272);
	i8 v3615 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3615 = v3614;

	i8 v3616 = (i8)(intptr_t)(ws+4256);
	i2 v3617 = *(i2*)(intptr_t)v3616;
	i8 v3618 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3618 = v3617;

	i8 v3619 = (i8)(intptr_t)c01_s0103;
	*(i8*)(intptr_t)(ws+4328) = v3619;
	i8 v3620 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3620)();

	i8 v3621 = (i8)(intptr_t)(ws+4232);
	i1 v3622 = *(i1*)(intptr_t)v3621;
	*(i1*)(intptr_t)(ws+4272) = v3622;
	i8 v3623 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3623)();

	i8 v3624 = (i8)(intptr_t)c01_s0104;
	*(i8*)(intptr_t)(ws+4328) = v3624;
	i8 v3625 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3625)();

	i8 v3626 = (i8)(intptr_t)(ws+4258);
	i2 v3627 = *(i2*)(intptr_t)v3626;
	*(i2*)(intptr_t)(ws+4280) = v3627;
	i8 v3628 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3628)();

	i8 v3629 = (i8)(intptr_t)c01_s0105;
	*(i8*)(intptr_t)(ws+4328) = v3629;
	i8 v3630 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3630)();

	i8 v3631 = (i8)(intptr_t)(ws+4248);
	i4 v3632 = *(i4*)(intptr_t)v3631;
	i4 v3633 = (i4)-1;
	if (v3632==v3633) goto c01_032b; else goto c01_032c;

c01_032b:;

	i8 v3634 = (i8)(intptr_t)(ws+4240);
	i8 v3635 = *(i8*)(intptr_t)v3634;
	i1 v3636 = *(i1*)(intptr_t)v3635;
	i1 v3637 = (i1)+47;
	if (v3636==v3637) goto c01_0330; else goto c01_0331;

c01_0330:;

	i8 v3638 = (i8)(intptr_t)c01_s0106;
	*(i8*)(intptr_t)(ws+4328) = v3638;
	i8 v3639 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3639)();

	i8 v3640 = (i8)(intptr_t)(ws+4254);
	i2 v3641 = *(i2*)(intptr_t)v3640;
	*(i2*)(intptr_t)(ws+4280) = v3641;
	i8 v3642 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3642)();

	i8 v3643 = (i8)(intptr_t)c01_s0107;
	*(i8*)(intptr_t)(ws+4328) = v3643;
	i8 v3644 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3644)();

	goto c01_032d;

c01_0331:;

	i8 v3645 = (i8)(intptr_t)c01_s0108;
	*(i8*)(intptr_t)(ws+4328) = v3645;
	i8 v3646 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3646)();

c01_032d:;

	goto c01_0328;

c01_032c:;

	i8 v3647 = (i8)(intptr_t)c01_s0109;
	*(i8*)(intptr_t)(ws+4328) = v3647;
	i8 v3648 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3648)();

	i8 v3649 = (i8)(intptr_t)(ws+4232);
	i1 v3650 = *(i1*)(intptr_t)v3649;
	*(i1*)(intptr_t)(ws+4272) = v3650;
	i8 v3651 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3651)();

	i8 v3652 = (i8)(intptr_t)c01_s010a;
	*(i8*)(intptr_t)(ws+4328) = v3652;
	i8 v3653 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3653)();

	i8 v3654 = (i8)(intptr_t)(ws+4254);
	i2 v3655 = *(i2*)(intptr_t)v3654;
	*(i2*)(intptr_t)(ws+4280) = v3655;
	i8 v3656 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3656)();

	i8 v3657 = (i8)(intptr_t)(ws+4240);
	i8 v3658 = *(i8*)(intptr_t)v3657;
	*(i8*)(intptr_t)(ws+4328) = v3658;
	i8 v3659 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3659)();

	i8 v3660 = (i8)(intptr_t)c01_s010b;
	*(i8*)(intptr_t)(ws+4328) = v3660;
	i8 v3661 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3661)();

	i8 v3662 = (i8)(intptr_t)(ws+4248);
	i4 v3663 = *(i4*)(intptr_t)v3662;
	*(i4*)(intptr_t)(ws+4264) = v3663;
	i8 v3664 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3664)();

	i8 v3665 = (i8)(intptr_t)c01_s010c;
	*(i8*)(intptr_t)(ws+4328) = v3665;
	i8 v3666 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3666)();

c01_0328:;

	i8 v3667 = (i8)(intptr_t)c01_s010d;
	*(i8*)(intptr_t)(ws+4328) = v3667;
	i8 v3668 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3668)();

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

	i8 v3669 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3669)();

	i2 v3670 = *(i2*)(intptr_t)(ws+4272);
	i8 v3671 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3671 = v3670;

	i8 v3672 = (i8)(intptr_t)(ws+4248);
	i2 v3673 = *(i2*)(intptr_t)v3672;
	i8 v3674 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3674 = v3673;

	i8 v3675 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3675)();

	i2 v3676 = *(i2*)(intptr_t)(ws+4272);
	i8 v3677 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3677 = v3676;

	i8 v3678 = (i8)(intptr_t)(ws+4252);
	i2 v3679 = *(i2*)(intptr_t)v3678;
	i8 v3680 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3680 = v3679;

	i8 v3681 = (i8)(intptr_t)c01_s010e;
	*(i8*)(intptr_t)(ws+4328) = v3681;
	i8 v3682 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3682)();

	i8 v3683 = (i8)(intptr_t)(ws+4232);
	i1 v3684 = *(i1*)(intptr_t)v3683;
	*(i1*)(intptr_t)(ws+4272) = v3684;
	i8 v3685 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3685)();

	i8 v3686 = (i8)(intptr_t)c01_s010f;
	*(i8*)(intptr_t)(ws+4328) = v3686;
	i8 v3687 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3687)();

	i8 v3688 = (i8)(intptr_t)(ws+4254);
	i2 v3689 = *(i2*)(intptr_t)v3688;
	*(i2*)(intptr_t)(ws+4280) = v3689;
	i8 v3690 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3690)();

	i8 v3691 = (i8)(intptr_t)c01_s0110;
	*(i8*)(intptr_t)(ws+4328) = v3691;
	i8 v3692 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3692)();

	i8 v3693 = (i8)(intptr_t)(ws+4240);
	i8 v3694 = *(i8*)(intptr_t)v3693;
	*(i8*)(intptr_t)(ws+4328) = v3694;
	i8 v3695 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3695)();

	i8 v3696 = (i8)(intptr_t)c01_s0111;
	*(i8*)(intptr_t)(ws+4328) = v3696;
	i8 v3697 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3697)();

	i8 v3698 = (i8)(intptr_t)(ws+4250);
	i2 v3699 = *(i2*)(intptr_t)v3698;
	*(i2*)(intptr_t)(ws+4280) = v3699;
	i8 v3700 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3700)();

	i8 v3701 = (i8)(intptr_t)c01_s0112;
	*(i8*)(intptr_t)(ws+4328) = v3701;
	i8 v3702 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3702)();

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

	i8 v3703 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3703)();

	i2 v3704 = *(i2*)(intptr_t)(ws+4272);
	i8 v3705 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3705 = v3704;

	i8 v3706 = (i8)(intptr_t)(ws+4256);
	i2 v3707 = *(i2*)(intptr_t)v3706;
	i8 v3708 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3708 = v3707;

	i8 v3709 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3709)();

	i2 v3710 = *(i2*)(intptr_t)(ws+4272);
	i8 v3711 = (i8)(intptr_t)(ws+4260);
	*(i2*)(intptr_t)v3711 = v3710;

	i8 v3712 = (i8)(intptr_t)(ws+4260);
	i2 v3713 = *(i2*)(intptr_t)v3712;
	i8 v3714 = (i8)(intptr_t)(ws+4262);
	*(i2*)(intptr_t)v3714 = v3713;

	i8 v3715 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3715)();

	i2 v3716 = *(i2*)(intptr_t)(ws+4272);
	i8 v3717 = (i8)(intptr_t)(ws+4264);
	*(i2*)(intptr_t)v3717 = v3716;

	i8 v3718 = (i8)(intptr_t)(ws+4264);
	i2 v3719 = *(i2*)(intptr_t)v3718;
	i8 v3720 = (i8)(intptr_t)(ws+4266);
	*(i2*)(intptr_t)v3720 = v3719;

	i8 v3721 = (i8)(intptr_t)c01_s0113;
	*(i8*)(intptr_t)(ws+4328) = v3721;
	i8 v3722 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3722)();

	i8 v3723 = (i8)(intptr_t)(ws+4232);
	i1 v3724 = *(i1*)(intptr_t)v3723;
	*(i1*)(intptr_t)(ws+4272) = v3724;
	i8 v3725 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3725)();

	i8 v3726 = (i8)(intptr_t)c01_s0114;
	*(i8*)(intptr_t)(ws+4328) = v3726;
	i8 v3727 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3727)();

	i8 v3728 = (i8)(intptr_t)(ws+4266);
	i2 v3729 = *(i2*)(intptr_t)v3728;
	*(i2*)(intptr_t)(ws+4280) = v3729;
	i8 v3730 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3730)();

	i8 v3731 = (i8)(intptr_t)c01_s0115;
	*(i8*)(intptr_t)(ws+4328) = v3731;
	i8 v3732 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3732)();

	i8 v3733 = (i8)(intptr_t)(ws+4240);
	i8 v3734 = *(i8*)(intptr_t)v3733;
	*(i8*)(intptr_t)(ws+4328) = v3734;
	i8 v3735 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3735)();

	i8 v3736 = (i8)(intptr_t)c01_s0116;
	*(i8*)(intptr_t)(ws+4328) = v3736;
	i8 v3737 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3737)();

	i8 v3738 = (i8)(intptr_t)(ws+4262);
	i2 v3739 = *(i2*)(intptr_t)v3738;
	*(i2*)(intptr_t)(ws+4280) = v3739;
	i8 v3740 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3740)();

	i8 v3741 = (i8)(intptr_t)c01_s0117;
	*(i8*)(intptr_t)(ws+4328) = v3741;
	i8 v3742 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3742)();

	i8 v3743 = (i8)(intptr_t)(ws+4248);
	i8 v3744 = *(i8*)(intptr_t)v3743;
	*(i8*)(intptr_t)(ws+4328) = v3744;
	i8 v3745 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3745)();

	i8 v3746 = (i8)(intptr_t)c01_s0118;
	*(i8*)(intptr_t)(ws+4328) = v3746;
	i8 v3747 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3747)();

	i8 v3748 = (i8)(intptr_t)(ws+4258);
	i2 v3749 = *(i2*)(intptr_t)v3748;
	*(i2*)(intptr_t)(ws+4280) = v3749;
	i8 v3750 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3750)();

	i8 v3751 = (i8)(intptr_t)c01_s0119;
	*(i8*)(intptr_t)(ws+4328) = v3751;
	i8 v3752 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3752)();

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

	i8 v3753 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3753)();

	i2 v3754 = *(i2*)(intptr_t)(ws+4272);
	i8 v3755 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3755 = v3754;

	i8 v3756 = (i8)(intptr_t)(ws+4248);
	i2 v3757 = *(i2*)(intptr_t)v3756;
	i8 v3758 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3758 = v3757;

	i8 v3759 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3759)();

	i2 v3760 = *(i2*)(intptr_t)(ws+4272);
	i8 v3761 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3761 = v3760;

	i8 v3762 = (i8)(intptr_t)(ws+4252);
	i2 v3763 = *(i2*)(intptr_t)v3762;
	i8 v3764 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3764 = v3763;

	i8 v3765 = (i8)(intptr_t)c01_s011a;
	*(i8*)(intptr_t)(ws+4328) = v3765;
	i8 v3766 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3766)();

	i8 v3767 = (i8)(intptr_t)(ws+4254);
	i2 v3768 = *(i2*)(intptr_t)v3767;
	*(i2*)(intptr_t)(ws+4280) = v3768;
	i8 v3769 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3769)();

	i8 v3770 = (i8)(intptr_t)(ws+4240);
	i8 v3771 = *(i8*)(intptr_t)v3770;
	*(i8*)(intptr_t)(ws+4328) = v3771;
	i8 v3772 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3772)();

	i8 v3773 = (i8)(intptr_t)c01_s011b;
	*(i8*)(intptr_t)(ws+4328) = v3773;
	i8 v3774 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3774)();

	i8 v3775 = (i8)(intptr_t)(ws+4250);
	i2 v3776 = *(i2*)(intptr_t)v3775;
	*(i2*)(intptr_t)(ws+4280) = v3776;
	i8 v3777 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3777)();

	i8 v3778 = (i8)(intptr_t)c01_s011c;
	*(i8*)(intptr_t)(ws+4328) = v3778;
	i8 v3779 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3779)();

	i8 v3780 = (i8)(intptr_t)(ws+4232);
	i8 v3781 = *(i8*)(intptr_t)v3780;
	i2 v3782 = *(i2*)(intptr_t)v3781;
	*(i2*)(intptr_t)(ws+4264) = v3782;
	i8 v3783 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3783)();

	i8 v3784 = (i8)(intptr_t)c01_s011d;
	*(i8*)(intptr_t)(ws+4328) = v3784;
	i8 v3785 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3785)();

	i8 v3786 = (i8)(intptr_t)(ws+4232);
	i8 v3787 = *(i8*)(intptr_t)v3786;
	i8 v3788 = (0U+v3787)+(i8)(+2);
	i2 v3789 = *(i2*)(intptr_t)v3788;
	*(i2*)(intptr_t)(ws+4264) = v3789;
	i8 v3790 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3790)();

	i8 v3791 = (i8)(intptr_t)c01_s011e;
	*(i8*)(intptr_t)(ws+4328) = v3791;
	i8 v3792 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3792)();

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

	i8 v3793 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3793)();

	i2 v3794 = *(i2*)(intptr_t)(ws+4272);
	i8 v3795 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3795 = v3794;

	i8 v3796 = (i8)(intptr_t)(ws+4256);
	i2 v3797 = *(i2*)(intptr_t)v3796;
	i8 v3798 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3798 = v3797;

	i8 v3799 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3799)();

	i2 v3800 = *(i2*)(intptr_t)(ws+4272);
	i8 v3801 = (i8)(intptr_t)(ws+4260);
	*(i2*)(intptr_t)v3801 = v3800;

	i8 v3802 = (i8)(intptr_t)(ws+4260);
	i2 v3803 = *(i2*)(intptr_t)v3802;
	i8 v3804 = (i8)(intptr_t)(ws+4262);
	*(i2*)(intptr_t)v3804 = v3803;

	i8 v3805 = (i8)(intptr_t)c01_s011f;
	*(i8*)(intptr_t)(ws+4328) = v3805;
	i8 v3806 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3806)();

	i8 v3807 = (i8)(intptr_t)(ws+4240);
	i1 v3808 = *(i1*)(intptr_t)v3807;
	*(i1*)(intptr_t)(ws+4272) = v3808;
	i8 v3809 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3809)();

	i8 v3810 = (i8)(intptr_t)c01_s0120;
	*(i8*)(intptr_t)(ws+4328) = v3810;
	i8 v3811 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3811)();

	i8 v3812 = (i8)(intptr_t)(ws+4262);
	i2 v3813 = *(i2*)(intptr_t)v3812;
	*(i2*)(intptr_t)(ws+4280) = v3813;
	i8 v3814 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3814)();

	i8 v3815 = (i8)(intptr_t)(ws+4248);
	i8 v3816 = *(i8*)(intptr_t)v3815;
	*(i8*)(intptr_t)(ws+4328) = v3816;
	i8 v3817 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3817)();

	i8 v3818 = (i8)(intptr_t)c01_s0121;
	*(i8*)(intptr_t)(ws+4328) = v3818;
	i8 v3819 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3819)();

	i8 v3820 = (i8)(intptr_t)(ws+4240);
	i1 v3821 = *(i1*)(intptr_t)v3820;
	*(i1*)(intptr_t)(ws+4272) = v3821;
	i8 v3822 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3822)();

	i8 v3823 = (i8)(intptr_t)c01_s0122;
	*(i8*)(intptr_t)(ws+4328) = v3823;
	i8 v3824 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3824)();

	i8 v3825 = (i8)(intptr_t)(ws+4258);
	i2 v3826 = *(i2*)(intptr_t)v3825;
	*(i2*)(intptr_t)(ws+4280) = v3826;
	i8 v3827 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3827)();

	i8 v3828 = (i8)(intptr_t)c01_s0123;
	*(i8*)(intptr_t)(ws+4328) = v3828;
	i8 v3829 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3829)();

	i8 v3830 = (i8)(intptr_t)(ws+4232);
	i8 v3831 = *(i8*)(intptr_t)v3830;
	i2 v3832 = *(i2*)(intptr_t)v3831;
	*(i2*)(intptr_t)(ws+4264) = v3832;
	i8 v3833 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3833)();

	i8 v3834 = (i8)(intptr_t)c01_s0124;
	*(i8*)(intptr_t)(ws+4328) = v3834;
	i8 v3835 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3835)();

	i8 v3836 = (i8)(intptr_t)(ws+4232);
	i8 v3837 = *(i8*)(intptr_t)v3836;
	i8 v3838 = (0U+v3837)+(i8)(+2);
	i2 v3839 = *(i2*)(intptr_t)v3838;
	*(i2*)(intptr_t)(ws+4264) = v3839;
	i8 v3840 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3840)();

	i8 v3841 = (i8)(intptr_t)c01_s0125;
	*(i8*)(intptr_t)(ws+4328) = v3841;
	i8 v3842 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3842)();

}
const i1 c01_s0126[] = { 0x09,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
	void f104_E_labelref(void);
const i1 c01_s0127[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// BranchConstant workspace at ws+4232 length ws+16
void f187_BranchConstant(void) {

	i8 v3843 = (i8)(intptr_t)c01_s0126;
	*(i8*)(intptr_t)(ws+4328) = v3843;
	i8 v3844 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3844)();

	i8 v3845 = (i8)(intptr_t)(ws+4240);
	i4 v3846 = *(i4*)(intptr_t)v3845;
	i8 v3847 = (i8)(intptr_t)(ws+4244);
	i4 v3848 = *(i4*)(intptr_t)v3847;
	if (v3846==v3848) goto c01_0335; else goto c01_0336;

c01_0335:;

	i8 v3849 = (i8)(intptr_t)(ws+4232);
	i8 v3850 = *(i8*)(intptr_t)v3849;
	i2 v3851 = *(i2*)(intptr_t)v3850;
	*(i2*)(intptr_t)(ws+4264) = v3851;
	i8 v3852 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3852)();

	goto c01_0332;

c01_0336:;

	i8 v3853 = (i8)(intptr_t)(ws+4232);
	i8 v3854 = *(i8*)(intptr_t)v3853;
	i8 v3855 = (0U+v3854)+(i8)(+2);
	i2 v3856 = *(i2*)(intptr_t)v3855;
	*(i2*)(intptr_t)(ws+4264) = v3856;
	i8 v3857 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3857)();

c01_0332:;

	i8 v3858 = (i8)(intptr_t)c01_s0127;
	*(i8*)(intptr_t)(ws+4328) = v3858;
	i8 v3859 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3859)();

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

	i8 v3860 = (i8)(intptr_t)(ws+3712);
	i8 v3861 = (i8)(intptr_t)(ws+3840);
	i1 v3862 = *(i1*)(intptr_t)v3861;
	i1 v3863 = (0U+v3862)+(i1)(-1);
	i8 v3864 = v3863;
	i1 v3865 = (i1)+1;
	i8 v3866 = ((i8)v3864)<<v3865;
	i8 v3867 = (0U+v3860)+v3866;
	i2 v3868 = *(i2*)(intptr_t)v3867;
	i8 v3869 = (i8)(intptr_t)(ws+4242);
	*(i2*)(intptr_t)v3869 = v3868;

	i8 v3870 = (i8)(intptr_t)c01_s0128;
	*(i8*)(intptr_t)(ws+4328) = v3870;
	i8 v3871 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3871)();

	i8 v3872 = (i8)(intptr_t)(ws+4242);
	i2 v3873 = *(i2*)(intptr_t)v3872;
	*(i2*)(intptr_t)(ws+4280) = v3873;
	i8 v3874 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3874)();

	i8 v3875 = (i8)(intptr_t)c01_s0129;
	*(i8*)(intptr_t)(ws+4328) = v3875;
	i8 v3876 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3876)();

	i8 v3877 = (i8)(intptr_t)(ws+4232);
	i1 v3878 = *(i1*)(intptr_t)v3877;
	*(i1*)(intptr_t)(ws+4272) = v3878;
	i8 v3879 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3879)();

	i8 v3880 = (i8)(intptr_t)c01_s012a;
	*(i8*)(intptr_t)(ws+4328) = v3880;
	i8 v3881 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3881)();

	i8 v3882 = (i8)(intptr_t)(ws+4236);
	i4 v3883 = *(i4*)(intptr_t)v3882;
	*(i4*)(intptr_t)(ws+4264) = v3883;
	i8 v3884 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3884)();

	i8 v3885 = (i8)(intptr_t)c01_s012b;
	*(i8*)(intptr_t)(ws+4328) = v3885;
	i8 v3886 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3886)();

	i8 v3887 = (i8)(intptr_t)(ws+4240);
	i2 v3888 = *(i2*)(intptr_t)v3887;
	*(i2*)(intptr_t)(ws+4264) = v3888;
	i8 v3889 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3889)();

	i8 v3890 = (i8)(intptr_t)c01_s012c;
	*(i8*)(intptr_t)(ws+4328) = v3890;
	i8 v3891 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3891)();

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

	i8 v3892 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3892)();

	i2 v3893 = *(i2*)(intptr_t)(ws+4272);
	i8 v3894 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3894 = v3893;

	i8 v3895 = (i8)(intptr_t)(ws+4236);
	i2 v3896 = *(i2*)(intptr_t)v3895;
	i8 v3897 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3897 = v3896;

	i8 v3898 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3898)();

	i2 v3899 = *(i2*)(intptr_t)(ws+4272);
	i8 v3900 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3900 = v3899;

	i8 v3901 = (i8)(intptr_t)(ws+4240);
	i2 v3902 = *(i2*)(intptr_t)v3901;
	i8 v3903 = (i8)(intptr_t)(ws+4242);
	*(i2*)(intptr_t)v3903 = v3902;

	i8 v3904 = (i8)(intptr_t)c01_s012d;
	*(i8*)(intptr_t)(ws+4328) = v3904;
	i8 v3905 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3905)();

	i8 v3906 = (i8)(intptr_t)(ws+4233);
	i1 v3907 = *(i1*)(intptr_t)v3906;
	*(i1*)(intptr_t)(ws+4272) = v3907;
	i8 v3908 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3908)();

	i8 v3909 = (i8)(intptr_t)c01_s012e;
	*(i8*)(intptr_t)(ws+4328) = v3909;
	i8 v3910 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3910)();

	i8 v3911 = (i8)(intptr_t)(ws+4242);
	i2 v3912 = *(i2*)(intptr_t)v3911;
	*(i2*)(intptr_t)(ws+4280) = v3912;
	i8 v3913 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3913)();

	i8 v3914 = (i8)(intptr_t)c01_s012f;
	*(i8*)(intptr_t)(ws+4328) = v3914;
	i8 v3915 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3915)();

	i8 v3916 = (i8)(intptr_t)(ws+4234);
	i1 v3917 = *(i1*)(intptr_t)v3916;
	i1 v3918 = (i1)+0;
	if (v3917==v3918) goto c01_033b; else goto c01_033a;

c01_033a:;

	i8 v3919 = (i8)(intptr_t)c01_s0130;
	*(i8*)(intptr_t)(ws+4328) = v3919;
	i8 v3920 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3920)();

	i8 v3921 = (i8)(intptr_t)(ws+4233);
	i1 v3922 = *(i1*)(intptr_t)v3921;
	*(i1*)(intptr_t)(ws+4272) = v3922;
	i8 v3923 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3923)();

	i8 v3924 = (i8)(intptr_t)c01_s0131;
	*(i8*)(intptr_t)(ws+4328) = v3924;
	i8 v3925 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3925)();

	i8 v3926 = (i8)(intptr_t)(ws+4232);
	i1 v3927 = *(i1*)(intptr_t)v3926;
	*(i1*)(intptr_t)(ws+4272) = v3927;
	i8 v3928 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3928)();

	i8 v3929 = (i8)(intptr_t)c01_s0132;
	*(i8*)(intptr_t)(ws+4328) = v3929;
	i8 v3930 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3930)();

c01_033b:;

c01_0337:;

	i8 v3931 = (i8)(intptr_t)c01_s0133;
	*(i8*)(intptr_t)(ws+4328) = v3931;
	i8 v3932 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3932)();

	i8 v3933 = (i8)(intptr_t)(ws+4238);
	i2 v3934 = *(i2*)(intptr_t)v3933;
	*(i2*)(intptr_t)(ws+4280) = v3934;
	i8 v3935 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3935)();

	i8 v3936 = (i8)(intptr_t)c01_s0134;
	*(i8*)(intptr_t)(ws+4328) = v3936;
	i8 v3937 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3937)();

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

	i8 v3940 = (i8)(intptr_t)(ws+3844);
	i2 v3941 = *(i2*)(intptr_t)v3940;
	i8 v3942 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3942 = v3941;

	i8 v3943 = (i8)(intptr_t)(ws+3844);
	i2 v3944 = *(i2*)(intptr_t)v3943;
	i2 v3945 = (0U+v3944)+(i2)(+1);
	i8 v3946 = (i8)(intptr_t)(ws+3844);
	*(i2*)(intptr_t)v3946 = v3945;

	i8 v3947 = (i8)(intptr_t)(ws+48);
	i8 v3948 = *(i8*)(intptr_t)v3947;
	*(i8*)(intptr_t)(ws+4256) = v3948;
	i8 v3949 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v3949)();

	i8 v3950 = (i8)(intptr_t)c01_s0135;
	*(i8*)(intptr_t)(ws+4328) = v3950;
	i8 v3951 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3951)();

	i1 v3952 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v3952;
	i8 v3953 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v3953)();

	i1 v3954 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v3954;
	i8 v3955 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v3955)();

	i8 v3956 = (i8)(intptr_t)(ws+4248);
	i2 v3957 = *(i2*)(intptr_t)v3956;
	*(i2*)(intptr_t)(ws+4280) = v3957;
	i8 v3958 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v3958)();

	i8 v3959 = (i8)(intptr_t)c01_s0136;
	*(i8*)(intptr_t)(ws+4328) = v3959;
	i8 v3960 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3960)();

	i1 v3961 = (i1)+1;
	i8 v3962 = (i8)(intptr_t)(ws+4250);
	*(i1*)(intptr_t)v3962 = v3961;

c01_033c:;

	i8 v3963 = (i8)(intptr_t)(ws+4240);
	i8 v3964 = *(i8*)(intptr_t)v3963;
	i1 v3965 = *(i1*)(intptr_t)v3964;
	i8 v3966 = (i8)(intptr_t)(ws+4251);
	*(i1*)(intptr_t)v3966 = v3965;

	i8 v3967 = (i8)(intptr_t)(ws+4240);
	i8 v3968 = *(i8*)(intptr_t)v3967;
	i8 v3969 = (0U+v3968)+(i8)(+1);
	i8 v3970 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v3970 = v3969;

	i8 v3971 = (i8)(intptr_t)(ws+4251);
	i1 v3972 = *(i1*)(intptr_t)v3971;
	i1 v3973 = (i1)+0;
	if (v3972==v3973) goto c01_0341; else goto c01_0342;

c01_0341:;

	goto c01_033d;

c01_0342:;

c01_033e:;

	i8 v3974 = (i8)(intptr_t)(ws+4250);
	i1 v3975 = *(i1*)(intptr_t)v3974;
	i1 v3976 = (i1)+0;
	if (v3975==v3976) goto c01_0346; else goto c01_0347;

c01_0346:;

	i8 v3977 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v3977)();

c01_0347:;

c01_0343:;

	i1 v3978 = (i1)+0;
	i8 v3979 = (i8)(intptr_t)(ws+4250);
	*(i1*)(intptr_t)v3979 = v3978;

	i8 v3980 = (i8)(intptr_t)c01_s0137;
	*(i8*)(intptr_t)(ws+4328) = v3980;
	i8 v3981 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3981)();

	i8 v3982 = (i8)(intptr_t)(ws+4251);
	i1 v3983 = *(i1*)(intptr_t)v3982;
	*(i1*)(intptr_t)(ws+4264) = v3983;
	i8 v3984 = (i8)(intptr_t)(f101_E_h8);

	((void(*)(void))(intptr_t)v3984)();

	goto c01_033c;

c01_033d:;

	i8 v3985 = (i8)(intptr_t)(ws+4250);
	i1 v3986 = *(i1*)(intptr_t)v3985;
	i1 v3987 = (i1)+0;
	if (v3986==v3987) goto c01_034b; else goto c01_034c;

c01_034b:;

	i8 v3988 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v3988)();

c01_034c:;

c01_0348:;

	i8 v3989 = (i8)(intptr_t)c01_s0138;
	*(i8*)(intptr_t)(ws+4328) = v3989;
	i8 v3990 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3990)();

	i8 v3991 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v3991)();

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

	i8 v3996 = (i8)(intptr_t)(ws+3854);
	i1 v3997 = *(i1*)(intptr_t)v3996;
	i1 v3998 = (i1)+0;
	if (v3997==v3998) goto c01_0351; else goto c01_0350;

c01_0350:;

	i8 v3999 = (i8)(intptr_t)c01_s0139;
	*(i8*)(intptr_t)(ws+4328) = v3999;
	i8 v4000 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4000)();

	i1 v4001 = (i1)+0;
	i8 v4002 = (i8)(intptr_t)(ws+4256);
	*(i1*)(intptr_t)v4002 = v4001;

c01_0352:;

	i8 v4003 = (i8)(intptr_t)(ws+4256);
	i1 v4004 = *(i1*)(intptr_t)v4003;
	i8 v4005 = (i8)(intptr_t)(ws+3854);
	i1 v4006 = *(i1*)(intptr_t)v4005;
	if (v4004==v4006) goto c01_0357; else goto c01_0356;

c01_0356:;

	i8 v4007 = (i8)(intptr_t)(ws+4256);
	i1 v4008 = *(i1*)(intptr_t)v4007;
	i1 v4009 = (i1)+0;
	if (v4008==v4009) goto c01_035c; else goto c01_035b;

c01_035b:;

	i8 v4010 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v4010)();

c01_035c:;

c01_0358:;

	i8 v4011 = (i8)(intptr_t)c01_s013a;
	*(i8*)(intptr_t)(ws+4328) = v4011;
	i8 v4012 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4012)();

	i8 v4013 = (i8)(intptr_t)(ws+3846);
	i8 v4014 = (i8)(intptr_t)(ws+4256);
	i1 v4015 = *(i1*)(intptr_t)v4014;
	i8 v4016 = v4015;
	i8 v4017 = (0U+v4013)+v4016;
	i1 v4018 = *(i1*)(intptr_t)v4017;
	*(i1*)(intptr_t)(ws+4264) = v4018;
	i8 v4019 = (i8)(intptr_t)(f101_E_h8);

	((void(*)(void))(intptr_t)v4019)();

	i8 v4020 = (i8)(intptr_t)(ws+4256);
	i1 v4021 = *(i1*)(intptr_t)v4020;
	i1 v4022 = (0U+v4021)+(i1)(+1);
	i8 v4023 = (i8)(intptr_t)(ws+4256);
	*(i1*)(intptr_t)v4023 = v4022;

	goto c01_0352;

c01_0357:;

	i8 v4024 = (i8)(intptr_t)c01_s013b;
	*(i8*)(intptr_t)(ws+4328) = v4024;
	i8 v4025 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4025)();

	i1 v4026 = (i1)+0;
	i8 v4027 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v4027 = v4026;

c01_0351:;

c01_034d:;

}
	void f191_FlushInitialiserBuffer(void);

// E_bytes workspace at ws+4240 length ws+9
void f192_E_bytes(void) {

	i1 v4028 = (i1)+1;
	i8 v4029 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v4029 = v4028;

c01_035d:;

	i8 v4030 = (i8)(intptr_t)(ws+4248);
	i1 v4031 = *(i1*)(intptr_t)v4030;
	i1 v4032 = (i1)+0;
	if (v4031==v4032) goto c01_0362; else goto c01_0361;

c01_0361:;

	i8 v4033 = (i8)(intptr_t)(ws+4240);
	i8 v4034 = *(i8*)(intptr_t)v4033;
	i1 v4035 = *(i1*)(intptr_t)v4034;
	i8 v4036 = (i8)(intptr_t)(ws+3846);
	i8 v4037 = (i8)(intptr_t)(ws+3854);
	i1 v4038 = *(i1*)(intptr_t)v4037;
	i8 v4039 = v4038;
	i8 v4040 = (0U+v4036)+v4039;
	*(i1*)(intptr_t)v4040 = v4035;

	i8 v4041 = (i8)(intptr_t)(ws+4240);
	i8 v4042 = *(i8*)(intptr_t)v4041;
	i8 v4043 = (0U+v4042)+(i8)(+1);
	i8 v4044 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v4044 = v4043;

	i8 v4045 = (i8)(intptr_t)(ws+3854);
	i1 v4046 = *(i1*)(intptr_t)v4045;
	i1 v4047 = (0U+v4046)+(i1)(+1);
	i8 v4048 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v4048 = v4047;

	i8 v4049 = (i8)(intptr_t)(ws+3854);
	i1 v4050 = *(i1*)(intptr_t)v4049;
	i1 v4051 = (i1)+8;
	if (v4050==v4051) goto c01_0366; else goto c01_0367;

c01_0366:;

	i8 v4052 = (i8)(intptr_t)(f191_FlushInitialiserBuffer);

	((void(*)(void))(intptr_t)v4052)();

c01_0367:;

c01_0363:;

	i8 v4053 = (i8)(intptr_t)(ws+4248);
	i1 v4054 = *(i1*)(intptr_t)v4053;
	i1 v4055 = (0U+v4054)+(i1)(-1);
	i8 v4056 = (i8)(intptr_t)(ws+4248);
	*(i1*)(intptr_t)v4056 = v4055;

	goto c01_035d;

c01_0362:;

}
	void f67_StartError(void);
const i1 c01_s013c[] = { 0x62,0x61,0x64,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x61,0x6c,0x69,0x67,0x6e,0x6d,0x65,0x6e,0x74,0x3a,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
	void f68_EndError(void);

// CheckBufferAlignment workspace at ws+4240 length ws+0
void f193_CheckBufferAlignment(void) {

	i8 v4057 = (i8)(intptr_t)(ws+3854);
	i1 v4058 = *(i1*)(intptr_t)v4057;
	i1 v4059 = (i1)+0;
	if (v4058==v4059) goto c01_036c; else goto c01_036b;

c01_036b:;

	i8 v4060 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v4060)();

	i8 v4061 = (i8)(intptr_t)c01_s013c;
	*(i8*)(intptr_t)(ws+4296) = v4061;
	i8 v4062 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v4062)();

	i8 v4063 = (i8)(intptr_t)(ws+3854);
	i1 v4064 = *(i1*)(intptr_t)v4063;
	*(i1*)(intptr_t)(ws+4240) = v4064;
	i8 v4065 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v4065)();

	i8 v4066 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v4066)();

c01_036c:;

c01_0368:;

}
	void f31_MemCopy(void);

// MatchPredicate workspace at ws+4216 length ws+56
void f194_MatchPredicate(void) {

	i8 v4067 = (i8)(intptr_t)(ws+4224);
	i8 v4068 = *(i8*)(intptr_t)v4067;
	*(i8*)(intptr_t)(ws+4272) = v4068;
	i8 v4069 = (i8)+32;
	*(i8*)(intptr_t)(ws+4280) = v4069;
	i8 v4070 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)(ws+4288) = v4070;
	i8 v4071 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v4071)();

	i1 v4072 = (i1)+0;
	i8 v4073 = (i8)(intptr_t)(ws+4232);
	*(i1*)(intptr_t)v4073 = v4072;

	i8 v4074 = (i8)(intptr_t)(ws+4216);
	i1 v4075 = *(i1*)(intptr_t)v4074;

c01_036d:;


}

// Emitter workspace at ws+4232 length ws+0
void f196_Emitter(void) {

}
	void f187_BranchConstant(void);

// emit_0 workspace at ws+4232 length ws+0
void f197_emit_0(void) {

	i8 v4121 = (i8)(intptr_t)(ws+4136);
	i8 v4122 = *(i8*)(intptr_t)v4121;
	i8 v4123 = (0U+v4122)+(i8)(+16);
	i8 v4124 = *(i8*)(intptr_t)v4123;
	*(i8*)(intptr_t)(ws+4232) = v4124;
	i8 v4125 = (i8)(intptr_t)(ws+4160);
	i8 v4126 = *(i8*)(intptr_t)v4125;
	i4 v4127 = *(i4*)(intptr_t)v4126;
	*(i4*)(intptr_t)(ws+4240) = v4127;
	i8 v4128 = (i8)(intptr_t)(ws+4176);
	i8 v4129 = *(i8*)(intptr_t)v4128;
	i4 v4130 = *(i4*)(intptr_t)v4129;
	*(i4*)(intptr_t)(ws+4244) = v4130;
	i8 v4131 = (i8)(intptr_t)(f187_BranchConstant);

	((void(*)(void))(intptr_t)v4131)();

}
	void f177_StoreVV(void);

// emit_1 workspace at ws+4232 length ws+0
void f198_emit_1(void) {

	i1 v4132 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4132;
	i8 v4133 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4133)();

}
	void f177_StoreVV(void);

// emit_2 workspace at ws+4232 length ws+0
void f199_emit_2(void) {

	i1 v4134 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4134;
	i8 v4135 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4135)();

}
	void f177_StoreVV(void);

// emit_3 workspace at ws+4232 length ws+0
void f200_emit_3(void) {

	i1 v4136 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4136;
	i8 v4137 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4137)();

}
	void f177_StoreVV(void);

// emit_4 workspace at ws+4232 length ws+0
void f201_emit_4(void) {

	i1 v4138 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4138;
	i8 v4139 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4139)();

}
const i1 c01_s013d[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_5 workspace at ws+4232 length ws+0
void f202_emit_5(void) {

	i1 v4140 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4140;
	i8 v4141 = (i8)(intptr_t)c01_s013d;
	*(i8*)(intptr_t)(ws+4240) = v4141;
	i8 v4142 = (i8)(intptr_t)(ws+4176);
	i8 v4143 = *(i8*)(intptr_t)v4142;
	i4 v4144 = *(i4*)(intptr_t)v4143;
	*(i4*)(intptr_t)(ws+4248) = v4144;
	i8 v4145 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4145)();

}
const i1 c01_s013e[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_6 workspace at ws+4232 length ws+0
void f203_emit_6(void) {

	i1 v4146 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4146;
	i8 v4147 = (i8)(intptr_t)c01_s013e;
	*(i8*)(intptr_t)(ws+4240) = v4147;
	i8 v4148 = (i8)(intptr_t)(ws+4176);
	i8 v4149 = *(i8*)(intptr_t)v4148;
	i4 v4150 = *(i4*)(intptr_t)v4149;
	*(i4*)(intptr_t)(ws+4248) = v4150;
	i8 v4151 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4151)();

}
const i1 c01_s013f[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_7 workspace at ws+4232 length ws+0
void f204_emit_7(void) {

	i1 v4152 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4152;
	i8 v4153 = (i8)(intptr_t)c01_s013f;
	*(i8*)(intptr_t)(ws+4240) = v4153;
	i8 v4154 = (i8)(intptr_t)(ws+4176);
	i8 v4155 = *(i8*)(intptr_t)v4154;
	i4 v4156 = *(i4*)(intptr_t)v4155;
	*(i4*)(intptr_t)(ws+4248) = v4156;
	i8 v4157 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4157)();

}
const i1 c01_s0140[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_8 workspace at ws+4232 length ws+0
void f205_emit_8(void) {

	i1 v4158 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4158;
	i8 v4159 = (i8)(intptr_t)c01_s0140;
	*(i8*)(intptr_t)(ws+4240) = v4159;
	i8 v4160 = (i8)(intptr_t)(ws+4176);
	i8 v4161 = *(i8*)(intptr_t)v4160;
	i4 v4162 = *(i4*)(intptr_t)v4161;
	*(i4*)(intptr_t)(ws+4248) = v4162;
	i8 v4163 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4163)();

}
const i1 c01_s0141[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_9 workspace at ws+4232 length ws+0
void f206_emit_9(void) {

	i1 v4164 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4164;
	i8 v4165 = (i8)(intptr_t)c01_s0141;
	*(i8*)(intptr_t)(ws+4240) = v4165;
	i8 v4166 = (i8)(intptr_t)(ws+4176);
	i8 v4167 = *(i8*)(intptr_t)v4166;
	i4 v4168 = *(i4*)(intptr_t)v4167;
	*(i4*)(intptr_t)(ws+4248) = v4168;
	i8 v4169 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4169)();

}
const i1 c01_s0142[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_10 workspace at ws+4232 length ws+0
void f207_emit_10(void) {

	i1 v4170 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4170;
	i8 v4171 = (i8)(intptr_t)c01_s0142;
	*(i8*)(intptr_t)(ws+4240) = v4171;
	i8 v4172 = (i8)(intptr_t)(ws+4176);
	i8 v4173 = *(i8*)(intptr_t)v4172;
	i4 v4174 = *(i4*)(intptr_t)v4173;
	*(i4*)(intptr_t)(ws+4248) = v4174;
	i8 v4175 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4175)();

}
const i1 c01_s0143[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_11 workspace at ws+4232 length ws+0
void f208_emit_11(void) {

	i1 v4176 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4176;
	i8 v4177 = (i8)(intptr_t)c01_s0143;
	*(i8*)(intptr_t)(ws+4240) = v4177;
	i8 v4178 = (i8)(intptr_t)(ws+4176);
	i8 v4179 = *(i8*)(intptr_t)v4178;
	i4 v4180 = *(i4*)(intptr_t)v4179;
	*(i4*)(intptr_t)(ws+4248) = v4180;
	i8 v4181 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4181)();

}
const i1 c01_s0144[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_12 workspace at ws+4232 length ws+0
void f209_emit_12(void) {

	i1 v4182 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4182;
	i8 v4183 = (i8)(intptr_t)c01_s0144;
	*(i8*)(intptr_t)(ws+4240) = v4183;
	i8 v4184 = (i8)(intptr_t)(ws+4176);
	i8 v4185 = *(i8*)(intptr_t)v4184;
	i4 v4186 = *(i4*)(intptr_t)v4185;
	*(i4*)(intptr_t)(ws+4248) = v4186;
	i8 v4187 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4187)();

}
const i1 c01_s0145[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_13 workspace at ws+4232 length ws+0
void f210_emit_13(void) {

	i1 v4188 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4188;
	i8 v4189 = (i8)(intptr_t)c01_s0145;
	*(i8*)(intptr_t)(ws+4240) = v4189;
	i8 v4190 = (i8)(intptr_t)(ws+4176);
	i8 v4191 = *(i8*)(intptr_t)v4190;
	i4 v4192 = *(i4*)(intptr_t)v4191;
	*(i4*)(intptr_t)(ws+4248) = v4192;
	i8 v4193 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4193)();

}
const i1 c01_s0146[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_14 workspace at ws+4232 length ws+0
void f211_emit_14(void) {

	i1 v4194 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4194;
	i8 v4195 = (i8)(intptr_t)c01_s0146;
	*(i8*)(intptr_t)(ws+4240) = v4195;
	i8 v4196 = (i8)(intptr_t)(ws+4176);
	i8 v4197 = *(i8*)(intptr_t)v4196;
	i4 v4198 = *(i4*)(intptr_t)v4197;
	*(i4*)(intptr_t)(ws+4248) = v4198;
	i8 v4199 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4199)();

}
const i1 c01_s0147[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_15 workspace at ws+4232 length ws+0
void f212_emit_15(void) {

	i1 v4200 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4200;
	i8 v4201 = (i8)(intptr_t)c01_s0147;
	*(i8*)(intptr_t)(ws+4240) = v4201;
	i8 v4202 = (i8)(intptr_t)(ws+4176);
	i8 v4203 = *(i8*)(intptr_t)v4202;
	i4 v4204 = *(i4*)(intptr_t)v4203;
	*(i4*)(intptr_t)(ws+4248) = v4204;
	i8 v4205 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4205)();

}
const i1 c01_s0148[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_16 workspace at ws+4232 length ws+0
void f213_emit_16(void) {

	i1 v4206 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4206;
	i8 v4207 = (i8)(intptr_t)c01_s0148;
	*(i8*)(intptr_t)(ws+4240) = v4207;
	i8 v4208 = (i8)(intptr_t)(ws+4176);
	i8 v4209 = *(i8*)(intptr_t)v4208;
	i4 v4210 = *(i4*)(intptr_t)v4209;
	*(i4*)(intptr_t)(ws+4248) = v4210;
	i8 v4211 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4211)();

}
const i1 c01_s0149[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_17 workspace at ws+4232 length ws+0
void f214_emit_17(void) {

	i1 v4212 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4212;
	i8 v4213 = (i8)(intptr_t)c01_s0149;
	*(i8*)(intptr_t)(ws+4240) = v4213;
	i8 v4214 = (i8)(intptr_t)(ws+4176);
	i8 v4215 = *(i8*)(intptr_t)v4214;
	i4 v4216 = *(i4*)(intptr_t)v4215;
	*(i4*)(intptr_t)(ws+4248) = v4216;
	i8 v4217 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4217)();

}
const i1 c01_s014a[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_18 workspace at ws+4232 length ws+0
void f215_emit_18(void) {

	i1 v4218 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4218;
	i8 v4219 = (i8)(intptr_t)c01_s014a;
	*(i8*)(intptr_t)(ws+4240) = v4219;
	i8 v4220 = (i8)(intptr_t)(ws+4176);
	i8 v4221 = *(i8*)(intptr_t)v4220;
	i4 v4222 = *(i4*)(intptr_t)v4221;
	*(i4*)(intptr_t)(ws+4248) = v4222;
	i8 v4223 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4223)();

}
const i1 c01_s014b[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_19 workspace at ws+4232 length ws+0
void f216_emit_19(void) {

	i1 v4224 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4224;
	i8 v4225 = (i8)(intptr_t)c01_s014b;
	*(i8*)(intptr_t)(ws+4240) = v4225;
	i8 v4226 = (i8)(intptr_t)(ws+4176);
	i8 v4227 = *(i8*)(intptr_t)v4226;
	i4 v4228 = *(i4*)(intptr_t)v4227;
	*(i4*)(intptr_t)(ws+4248) = v4228;
	i8 v4229 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4229)();

}
const i1 c01_s014c[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_20 workspace at ws+4232 length ws+0
void f217_emit_20(void) {

	i1 v4230 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4230;
	i8 v4231 = (i8)(intptr_t)c01_s014c;
	*(i8*)(intptr_t)(ws+4240) = v4231;
	i8 v4232 = (i8)(intptr_t)(ws+4176);
	i8 v4233 = *(i8*)(intptr_t)v4232;
	i4 v4234 = *(i4*)(intptr_t)v4233;
	*(i4*)(intptr_t)(ws+4248) = v4234;
	i8 v4235 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4235)();

}
const i1 c01_s014d[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_21 workspace at ws+4232 length ws+0
void f218_emit_21(void) {

	i1 v4236 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4236;
	i8 v4237 = (i8)(intptr_t)c01_s014d;
	*(i8*)(intptr_t)(ws+4240) = v4237;
	i8 v4238 = (i8)(intptr_t)(ws+4176);
	i8 v4239 = *(i8*)(intptr_t)v4238;
	i4 v4240 = *(i4*)(intptr_t)v4239;
	*(i4*)(intptr_t)(ws+4248) = v4240;
	i8 v4241 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4241)();

}
const i1 c01_s014e[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_22 workspace at ws+4232 length ws+0
void f219_emit_22(void) {

	i1 v4242 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4242;
	i8 v4243 = (i8)(intptr_t)c01_s014e;
	*(i8*)(intptr_t)(ws+4240) = v4243;
	i8 v4244 = (i8)(intptr_t)(ws+4176);
	i8 v4245 = *(i8*)(intptr_t)v4244;
	i4 v4246 = *(i4*)(intptr_t)v4245;
	*(i4*)(intptr_t)(ws+4248) = v4246;
	i8 v4247 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4247)();

}
const i1 c01_s014f[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_23 workspace at ws+4232 length ws+0
void f220_emit_23(void) {

	i1 v4248 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4248;
	i8 v4249 = (i8)(intptr_t)c01_s014f;
	*(i8*)(intptr_t)(ws+4240) = v4249;
	i8 v4250 = (i8)(intptr_t)(ws+4176);
	i8 v4251 = *(i8*)(intptr_t)v4250;
	i4 v4252 = *(i4*)(intptr_t)v4251;
	*(i4*)(intptr_t)(ws+4248) = v4252;
	i8 v4253 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4253)();

}
const i1 c01_s0150[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_24 workspace at ws+4232 length ws+0
void f221_emit_24(void) {

	i1 v4254 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4254;
	i8 v4255 = (i8)(intptr_t)c01_s0150;
	*(i8*)(intptr_t)(ws+4240) = v4255;
	i8 v4256 = (i8)(intptr_t)(ws+4176);
	i8 v4257 = *(i8*)(intptr_t)v4256;
	i4 v4258 = *(i4*)(intptr_t)v4257;
	*(i4*)(intptr_t)(ws+4248) = v4258;
	i8 v4259 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4259)();

}
const i1 c01_s0151[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_25 workspace at ws+4232 length ws+0
void f222_emit_25(void) {

	i1 v4260 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4260;
	i8 v4261 = (i8)(intptr_t)c01_s0151;
	*(i8*)(intptr_t)(ws+4240) = v4261;
	i8 v4262 = (i8)(intptr_t)(ws+4176);
	i8 v4263 = *(i8*)(intptr_t)v4262;
	i4 v4264 = *(i4*)(intptr_t)v4263;
	*(i4*)(intptr_t)(ws+4248) = v4264;
	i8 v4265 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4265)();

}
const i1 c01_s0152[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_26 workspace at ws+4232 length ws+0
void f223_emit_26(void) {

	i1 v4266 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4266;
	i8 v4267 = (i8)(intptr_t)c01_s0152;
	*(i8*)(intptr_t)(ws+4240) = v4267;
	i8 v4268 = (i8)(intptr_t)(ws+4176);
	i8 v4269 = *(i8*)(intptr_t)v4268;
	i4 v4270 = *(i4*)(intptr_t)v4269;
	*(i4*)(intptr_t)(ws+4248) = v4270;
	i8 v4271 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4271)();

}
const i1 c01_s0153[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_27 workspace at ws+4232 length ws+0
void f224_emit_27(void) {

	i1 v4272 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4272;
	i8 v4273 = (i8)(intptr_t)c01_s0153;
	*(i8*)(intptr_t)(ws+4240) = v4273;
	i8 v4274 = (i8)(intptr_t)(ws+4176);
	i8 v4275 = *(i8*)(intptr_t)v4274;
	i4 v4276 = *(i4*)(intptr_t)v4275;
	*(i4*)(intptr_t)(ws+4248) = v4276;
	i8 v4277 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4277)();

}
const i1 c01_s0154[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_28 workspace at ws+4232 length ws+0
void f225_emit_28(void) {

	i1 v4278 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4278;
	i8 v4279 = (i8)(intptr_t)c01_s0154;
	*(i8*)(intptr_t)(ws+4240) = v4279;
	i8 v4280 = (i8)(intptr_t)(ws+4176);
	i8 v4281 = *(i8*)(intptr_t)v4280;
	i4 v4282 = *(i4*)(intptr_t)v4281;
	*(i4*)(intptr_t)(ws+4248) = v4282;
	i8 v4283 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4283)();

}
const i1 c01_s0155[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_29 workspace at ws+4232 length ws+0
void f226_emit_29(void) {

	i1 v4284 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4284;
	i8 v4285 = (i8)(intptr_t)c01_s0155;
	*(i8*)(intptr_t)(ws+4240) = v4285;
	i8 v4286 = (i8)(intptr_t)(ws+4176);
	i8 v4287 = *(i8*)(intptr_t)v4286;
	i4 v4288 = *(i4*)(intptr_t)v4287;
	*(i4*)(intptr_t)(ws+4248) = v4288;
	i8 v4289 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4289)();

}
const i1 c01_s0156[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_30 workspace at ws+4232 length ws+0
void f227_emit_30(void) {

	i1 v4290 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4290;
	i8 v4291 = (i8)(intptr_t)c01_s0156;
	*(i8*)(intptr_t)(ws+4240) = v4291;
	i8 v4292 = (i8)(intptr_t)(ws+4176);
	i8 v4293 = *(i8*)(intptr_t)v4292;
	i4 v4294 = *(i4*)(intptr_t)v4293;
	*(i4*)(intptr_t)(ws+4248) = v4294;
	i8 v4295 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4295)();

}
const i1 c01_s0157[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_31 workspace at ws+4232 length ws+0
void f228_emit_31(void) {

	i1 v4296 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4296;
	i8 v4297 = (i8)(intptr_t)c01_s0157;
	*(i8*)(intptr_t)(ws+4240) = v4297;
	i8 v4298 = (i8)(intptr_t)(ws+4176);
	i8 v4299 = *(i8*)(intptr_t)v4298;
	i4 v4300 = *(i4*)(intptr_t)v4299;
	*(i4*)(intptr_t)(ws+4248) = v4300;
	i8 v4301 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4301)();

}
const i1 c01_s0158[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_32 workspace at ws+4232 length ws+0
void f229_emit_32(void) {

	i1 v4302 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4302;
	i8 v4303 = (i8)(intptr_t)c01_s0158;
	*(i8*)(intptr_t)(ws+4240) = v4303;
	i8 v4304 = (i8)(intptr_t)(ws+4176);
	i8 v4305 = *(i8*)(intptr_t)v4304;
	i4 v4306 = *(i4*)(intptr_t)v4305;
	*(i4*)(intptr_t)(ws+4248) = v4306;
	i8 v4307 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4307)();

}
const i1 c01_s0159[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_33 workspace at ws+4232 length ws+0
void f230_emit_33(void) {

	i1 v4308 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4308;
	i8 v4309 = (i8)(intptr_t)c01_s0159;
	*(i8*)(intptr_t)(ws+4240) = v4309;
	i8 v4310 = (i8)(intptr_t)(ws+4176);
	i8 v4311 = *(i8*)(intptr_t)v4310;
	i4 v4312 = *(i4*)(intptr_t)v4311;
	*(i4*)(intptr_t)(ws+4248) = v4312;
	i8 v4313 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4313)();

}
const i1 c01_s015a[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_34 workspace at ws+4232 length ws+0
void f231_emit_34(void) {

	i1 v4314 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4314;
	i8 v4315 = (i8)(intptr_t)c01_s015a;
	*(i8*)(intptr_t)(ws+4240) = v4315;
	i8 v4316 = (i8)(intptr_t)(ws+4176);
	i8 v4317 = *(i8*)(intptr_t)v4316;
	i4 v4318 = *(i4*)(intptr_t)v4317;
	*(i4*)(intptr_t)(ws+4248) = v4318;
	i8 v4319 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4319)();

}
const i1 c01_s015b[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_35 workspace at ws+4232 length ws+0
void f232_emit_35(void) {

	i1 v4320 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4320;
	i8 v4321 = (i8)(intptr_t)c01_s015b;
	*(i8*)(intptr_t)(ws+4240) = v4321;
	i8 v4322 = (i8)(intptr_t)(ws+4176);
	i8 v4323 = *(i8*)(intptr_t)v4322;
	i4 v4324 = *(i4*)(intptr_t)v4323;
	*(i4*)(intptr_t)(ws+4248) = v4324;
	i8 v4325 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4325)();

}
const i1 c01_s015c[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_36 workspace at ws+4232 length ws+0
void f233_emit_36(void) {

	i1 v4326 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4326;
	i8 v4327 = (i8)(intptr_t)c01_s015c;
	*(i8*)(intptr_t)(ws+4240) = v4327;
	i8 v4328 = (i8)(intptr_t)(ws+4176);
	i8 v4329 = *(i8*)(intptr_t)v4328;
	i4 v4330 = *(i4*)(intptr_t)v4329;
	*(i4*)(intptr_t)(ws+4248) = v4330;
	i8 v4331 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4331)();

}
const i1 c01_s015d[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_37 workspace at ws+4232 length ws+0
void f234_emit_37(void) {

	i1 v4332 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4332;
	i8 v4333 = (i8)(intptr_t)c01_s015d;
	*(i8*)(intptr_t)(ws+4240) = v4333;
	i8 v4334 = (i8)(intptr_t)(ws+4176);
	i8 v4335 = *(i8*)(intptr_t)v4334;
	i4 v4336 = *(i4*)(intptr_t)v4335;
	*(i4*)(intptr_t)(ws+4248) = v4336;
	i8 v4337 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4337)();

}
const i1 c01_s015e[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_38 workspace at ws+4232 length ws+0
void f235_emit_38(void) {

	i1 v4338 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4338;
	i8 v4339 = (i8)(intptr_t)c01_s015e;
	*(i8*)(intptr_t)(ws+4240) = v4339;
	i8 v4340 = (i8)(intptr_t)(ws+4176);
	i8 v4341 = *(i8*)(intptr_t)v4340;
	i4 v4342 = *(i4*)(intptr_t)v4341;
	*(i4*)(intptr_t)(ws+4248) = v4342;
	i8 v4343 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4343)();

}
const i1 c01_s015f[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_39 workspace at ws+4232 length ws+0
void f236_emit_39(void) {

	i1 v4344 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4344;
	i8 v4345 = (i8)(intptr_t)c01_s015f;
	*(i8*)(intptr_t)(ws+4240) = v4345;
	i8 v4346 = (i8)(intptr_t)(ws+4176);
	i8 v4347 = *(i8*)(intptr_t)v4346;
	i4 v4348 = *(i4*)(intptr_t)v4347;
	*(i4*)(intptr_t)(ws+4248) = v4348;
	i8 v4349 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4349)();

}
const i1 c01_s0160[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_40 workspace at ws+4232 length ws+0
void f237_emit_40(void) {

	i1 v4350 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4350;
	i8 v4351 = (i8)(intptr_t)c01_s0160;
	*(i8*)(intptr_t)(ws+4240) = v4351;
	i8 v4352 = (i8)(intptr_t)(ws+4176);
	i8 v4353 = *(i8*)(intptr_t)v4352;
	i4 v4354 = *(i4*)(intptr_t)v4353;
	*(i4*)(intptr_t)(ws+4248) = v4354;
	i8 v4355 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4355)();

}
const i1 c01_s0161[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_41 workspace at ws+4232 length ws+0
void f238_emit_41(void) {

	i1 v4356 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4356;
	i8 v4357 = (i8)(intptr_t)c01_s0161;
	*(i8*)(intptr_t)(ws+4240) = v4357;
	i8 v4358 = (i8)(intptr_t)(ws+4176);
	i8 v4359 = *(i8*)(intptr_t)v4358;
	i4 v4360 = *(i4*)(intptr_t)v4359;
	*(i4*)(intptr_t)(ws+4248) = v4360;
	i8 v4361 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4361)();

}
const i1 c01_s0162[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_42 workspace at ws+4232 length ws+0
void f239_emit_42(void) {

	i1 v4362 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4362;
	i8 v4363 = (i8)(intptr_t)c01_s0162;
	*(i8*)(intptr_t)(ws+4240) = v4363;
	i8 v4364 = (i8)(intptr_t)(ws+4176);
	i8 v4365 = *(i8*)(intptr_t)v4364;
	i4 v4366 = *(i4*)(intptr_t)v4365;
	*(i4*)(intptr_t)(ws+4248) = v4366;
	i8 v4367 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4367)();

}
const i1 c01_s0163[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_43 workspace at ws+4232 length ws+0
void f240_emit_43(void) {

	i1 v4368 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4368;
	i8 v4369 = (i8)(intptr_t)c01_s0163;
	*(i8*)(intptr_t)(ws+4240) = v4369;
	i8 v4370 = (i8)(intptr_t)(ws+4176);
	i8 v4371 = *(i8*)(intptr_t)v4370;
	i4 v4372 = *(i4*)(intptr_t)v4371;
	*(i4*)(intptr_t)(ws+4248) = v4372;
	i8 v4373 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4373)();

}
const i1 c01_s0164[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_44 workspace at ws+4232 length ws+0
void f241_emit_44(void) {

	i1 v4374 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4374;
	i8 v4375 = (i8)(intptr_t)c01_s0164;
	*(i8*)(intptr_t)(ws+4240) = v4375;
	i8 v4376 = (i8)(intptr_t)(ws+4176);
	i8 v4377 = *(i8*)(intptr_t)v4376;
	i4 v4378 = *(i4*)(intptr_t)v4377;
	*(i4*)(intptr_t)(ws+4248) = v4378;
	i8 v4379 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4379)();

}
	void f104_E_labelref(void);
const i1 c01_s0165[] = { 0x3a,0x3b,0x0a,0 };
	void f93_E(void);

// emit_47 workspace at ws+4232 length ws+0
void f242_emit_47(void) {

	i8 v4380 = (i8)(intptr_t)(ws+4144);
	i8 v4381 = *(i8*)(intptr_t)v4380;
	i2 v4382 = *(i2*)(intptr_t)v4381;
	*(i2*)(intptr_t)(ws+4264) = v4382;
	i8 v4383 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v4383)();

	i8 v4384 = (i8)(intptr_t)c01_s0165;
	*(i8*)(intptr_t)(ws+4328) = v4384;
	i8 v4385 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4385)();

}
const i1 c01_s0166[] = { 0x09,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s0167[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// emit_48 workspace at ws+4232 length ws+0
void f243_emit_48(void) {

	i8 v4386 = (i8)(intptr_t)c01_s0166;
	*(i8*)(intptr_t)(ws+4328) = v4386;
	i8 v4387 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4387)();

	i8 v4388 = (i8)(intptr_t)(ws+4144);
	i8 v4389 = *(i8*)(intptr_t)v4388;
	i2 v4390 = *(i2*)(intptr_t)v4389;
	*(i2*)(intptr_t)(ws+4264) = v4390;
	i8 v4391 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v4391)();

	i8 v4392 = (i8)(intptr_t)c01_s0167;
	*(i8*)(intptr_t)(ws+4328) = v4392;
	i8 v4393 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4393)();

}
const i1 c01_s0168[] = { 0x09,0x72,0x65,0x74,0x75,0x72,0x6e,0x3b,0x0a,0 };
	void f93_E(void);

// emit_49 workspace at ws+4232 length ws+0
void f244_emit_49(void) {

	i8 v4394 = (i8)(intptr_t)c01_s0168;
	*(i8*)(intptr_t)(ws+4328) = v4394;
	i8 v4395 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4395)();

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

	i8 v4396 = (i8)(intptr_t)(ws+48);
	i8 v4397 = *(i8*)(intptr_t)v4396;
	*(i8*)(intptr_t)(ws+4256) = v4397;
	i8 v4398 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v4398)();

	i8 v4399 = (i8)(intptr_t)c01_s0169;
	*(i8*)(intptr_t)(ws+4328) = v4399;
	i8 v4400 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4400)();

	i8 v4401 = (i8)(intptr_t)(ws+48);
	i8 v4402 = *(i8*)(intptr_t)v4401;
	i8 v4403 = *(i8*)(intptr_t)v4402;
	*(i8*)(intptr_t)(ws+4328) = v4403;
	i8 v4404 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4404)();

	i8 v4405 = (i8)(intptr_t)c01_s016a;
	*(i8*)(intptr_t)(ws+4328) = v4405;
	i8 v4406 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4406)();

	i1 v4407 = (i1)+2;
	*(i1*)(intptr_t)(ws+4344) = v4407;
	i8 v4408 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4408)();

	i8 v4409 = (i8)(intptr_t)(ws+48);
	i8 v4410 = *(i8*)(intptr_t)v4409;
	i8 v4411 = (0U+v4410)+(i8)(+8);
	i2 v4412 = *(i2*)(intptr_t)v4411;
	*(i2*)(intptr_t)(ws+4280) = v4412;
	i8 v4413 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4413)();

	i1 v4414 = (i1)+0;
	*(i1*)(intptr_t)(ws+4344) = v4414;
	i8 v4415 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4415)();

	i2 v4416 = (i2)+0;
	*(i2*)(intptr_t)(ws+4280) = v4416;
	i8 v4417 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4417)();

	i8 v4418 = (i8)(intptr_t)c01_s016b;
	*(i8*)(intptr_t)(ws+4328) = v4418;
	i8 v4419 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4419)();

	i1 v4420 = (i1)+5;
	*(i1*)(intptr_t)(ws+4344) = v4420;
	i8 v4421 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4421)();

	i8 v4422 = (i8)(intptr_t)(ws+48);
	i8 v4423 = *(i8*)(intptr_t)v4422;
	i8 v4424 = (0U+v4423)+(i8)(+8);
	i2 v4425 = *(i2*)(intptr_t)v4424;
	*(i2*)(intptr_t)(ws+4280) = v4425;
	i8 v4426 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4426)();

	i1 v4427 = (i1)+0;
	*(i1*)(intptr_t)(ws+4344) = v4427;
	i8 v4428 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4428)();

	i8 v4429 = (i8)(intptr_t)c01_s016c;
	*(i8*)(intptr_t)(ws+4328) = v4429;
	i8 v4430 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4430)();

	i8 v4431 = (i8)(intptr_t)(ws+48);
	i8 v4432 = *(i8*)(intptr_t)v4431;
	*(i8*)(intptr_t)(ws+4248) = v4432;
	i8 v4433 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v4433)();

	i8 v4434 = (i8)(intptr_t)c01_s016d;
	*(i8*)(intptr_t)(ws+4328) = v4434;
	i8 v4435 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4435)();

}
const i1 c01_s016e[] = { 0x7d,0x0a,0 };
	void f93_E(void);
	void f108_EmitterCloseStream(void);

// emit_51 workspace at ws+4232 length ws+0
void f246_emit_51(void) {

	i8 v4436 = (i8)(intptr_t)c01_s016e;
	*(i8*)(intptr_t)(ws+4328) = v4436;
	i8 v4437 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4437)();

	i8 v4438 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v4438)();

}
	void f173_Call(void);

// emit_52 workspace at ws+4232 length ws+0
void f247_emit_52(void) {

	i8 v4439 = (i8)(intptr_t)(ws+4144);
	i8 v4440 = *(i8*)(intptr_t)v4439;
	i8 v4441 = *(i8*)(intptr_t)v4440;
	i8 v4442 = (0U+v4441)+(i8)(+8);
	i2 v4443 = *(i2*)(intptr_t)v4442;
	*(i2*)(intptr_t)(ws+4232) = v4443;
	i8 v4444 = (i8)(intptr_t)(f173_Call);

	((void(*)(void))(intptr_t)v4444)();

}
	void f174_PokeArg(void);

// emit_54 workspace at ws+4232 length ws+0
void f248_emit_54(void) {

	i1 v4445 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4445;
	i8 v4446 = (i8)(intptr_t)(ws+4144);
	i8 v4447 = *(i8*)(intptr_t)v4446;
	i8 v4448 = (0U+v4447)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4448;
	i8 v4449 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4449)();

}
	void f174_PokeArg(void);

// emit_55 workspace at ws+4232 length ws+0
void f249_emit_55(void) {

	i1 v4450 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4450;
	i8 v4451 = (i8)(intptr_t)(ws+4144);
	i8 v4452 = *(i8*)(intptr_t)v4451;
	i8 v4453 = (0U+v4452)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4453;
	i8 v4454 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4454)();

}
	void f174_PokeArg(void);

// emit_56 workspace at ws+4232 length ws+0
void f250_emit_56(void) {

	i1 v4455 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4455;
	i8 v4456 = (i8)(intptr_t)(ws+4144);
	i8 v4457 = *(i8*)(intptr_t)v4456;
	i8 v4458 = (0U+v4457)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4458;
	i8 v4459 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4459)();

}
	void f174_PokeArg(void);

// emit_57 workspace at ws+4232 length ws+0
void f251_emit_57(void) {

	i1 v4460 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4460;
	i8 v4461 = (i8)(intptr_t)(ws+4144);
	i8 v4462 = *(i8*)(intptr_t)v4461;
	i8 v4463 = (0U+v4462)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4463;
	i8 v4464 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4464)();

}
	void f175_PeekArg(void);

// emit_58 workspace at ws+4232 length ws+0
void f252_emit_58(void) {

	i1 v4465 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4465;
	i8 v4466 = (i8)(intptr_t)(ws+4144);
	i8 v4467 = *(i8*)(intptr_t)v4466;
	i8 v4468 = (0U+v4467)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4468;
	i8 v4469 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4469)();

}
	void f175_PeekArg(void);

// emit_59 workspace at ws+4232 length ws+0
void f253_emit_59(void) {

	i1 v4470 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4470;
	i8 v4471 = (i8)(intptr_t)(ws+4144);
	i8 v4472 = *(i8*)(intptr_t)v4471;
	i8 v4473 = (0U+v4472)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4473;
	i8 v4474 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4474)();

}
	void f175_PeekArg(void);

// emit_60 workspace at ws+4232 length ws+0
void f254_emit_60(void) {

	i1 v4475 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4475;
	i8 v4476 = (i8)(intptr_t)(ws+4144);
	i8 v4477 = *(i8*)(intptr_t)v4476;
	i8 v4478 = (0U+v4477)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4478;
	i8 v4479 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4479)();

}
	void f175_PeekArg(void);

// emit_61 workspace at ws+4232 length ws+0
void f255_emit_61(void) {

	i1 v4480 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4480;
	i8 v4481 = (i8)(intptr_t)(ws+4144);
	i8 v4482 = *(i8*)(intptr_t)v4481;
	i8 v4483 = (0U+v4482)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4483;
	i8 v4484 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4484)();

}
	void f176_LoadConstant(void);

// emit_62 workspace at ws+4232 length ws+0
void f256_emit_62(void) {

	i1 v4485 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4485;
	i8 v4486 = (i8)(intptr_t)(ws+4144);
	i8 v4487 = *(i8*)(intptr_t)v4486;
	i4 v4488 = *(i4*)(intptr_t)v4487;
	*(i4*)(intptr_t)(ws+4236) = v4488;
	i8 v4489 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4489)();

}
	void f176_LoadConstant(void);

// emit_63 workspace at ws+4232 length ws+0
void f257_emit_63(void) {

	i1 v4490 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4490;
	i8 v4491 = (i8)(intptr_t)(ws+4144);
	i8 v4492 = *(i8*)(intptr_t)v4491;
	i4 v4493 = *(i4*)(intptr_t)v4492;
	*(i4*)(intptr_t)(ws+4236) = v4493;
	i8 v4494 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4494)();

}
	void f176_LoadConstant(void);

// emit_64 workspace at ws+4232 length ws+0
void f258_emit_64(void) {

	i1 v4495 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4495;
	i8 v4496 = (i8)(intptr_t)(ws+4144);
	i8 v4497 = *(i8*)(intptr_t)v4496;
	i4 v4498 = *(i4*)(intptr_t)v4497;
	*(i4*)(intptr_t)(ws+4236) = v4498;
	i8 v4499 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4499)();

}
	void f176_LoadConstant(void);

// emit_65 workspace at ws+4232 length ws+0
void f259_emit_65(void) {

	i1 v4500 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4500;
	i8 v4501 = (i8)(intptr_t)(ws+4144);
	i8 v4502 = *(i8*)(intptr_t)v4501;
	i4 v4503 = *(i4*)(intptr_t)v4502;
	*(i4*)(intptr_t)(ws+4236) = v4503;
	i8 v4504 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4504)();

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

	i8 v4505 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v4505)();

	i2 v4506 = *(i2*)(intptr_t)(ws+4272);
	i8 v4507 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4507 = v4506;

	i8 v4508 = (i8)(intptr_t)(ws+4232);
	i2 v4509 = *(i2*)(intptr_t)v4508;
	i8 v4510 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v4510 = v4509;

	i8 v4511 = (i8)(intptr_t)c01_s016f;
	*(i8*)(intptr_t)(ws+4328) = v4511;
	i8 v4512 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4512)();

	i8 v4513 = (i8)(intptr_t)(ws+4234);
	i2 v4514 = *(i2*)(intptr_t)v4513;
	*(i2*)(intptr_t)(ws+4280) = v4514;
	i8 v4515 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4515)();

	i8 v4516 = (i8)(intptr_t)c01_s0170;
	*(i8*)(intptr_t)(ws+4328) = v4516;
	i8 v4517 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4517)();

	i8 v4518 = (i8)(intptr_t)(ws+4144);
	i8 v4519 = *(i8*)(intptr_t)v4518;
	*(i8*)(intptr_t)(ws+4256) = v4519;
	i8 v4520 = (i8)(intptr_t)(ws+4144);
	i8 v4521 = *(i8*)(intptr_t)v4520;
	i8 v4522 = (0U+v4521)+(i8)(+16);
	i2 v4523 = *(i2*)(intptr_t)v4522;
	*(i2*)(intptr_t)(ws+4264) = v4523;
	i8 v4524 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v4524)();

	i8 v4525 = (i8)(intptr_t)c01_s0171;
	*(i8*)(intptr_t)(ws+4328) = v4525;
	i8 v4526 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4526)();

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

	i8 v4527 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v4527)();

	i2 v4528 = *(i2*)(intptr_t)(ws+4272);
	i8 v4529 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4529 = v4528;

	i8 v4530 = (i8)(intptr_t)(ws+4232);
	i2 v4531 = *(i2*)(intptr_t)v4530;
	i8 v4532 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v4532 = v4531;

	i8 v4533 = (i8)(intptr_t)c01_s0172;
	*(i8*)(intptr_t)(ws+4328) = v4533;
	i8 v4534 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4534)();

	i8 v4535 = (i8)(intptr_t)(ws+4234);
	i2 v4536 = *(i2*)(intptr_t)v4535;
	*(i2*)(intptr_t)(ws+4280) = v4536;
	i8 v4537 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4537)();

	i8 v4538 = (i8)(intptr_t)c01_s0173;
	*(i8*)(intptr_t)(ws+4328) = v4538;
	i8 v4539 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4539)();

	i8 v4540 = (i8)(intptr_t)(ws+4144);
	i8 v4541 = *(i8*)(intptr_t)v4540;
	i8 v4542 = *(i8*)(intptr_t)v4541;
	*(i8*)(intptr_t)(ws+4240) = v4542;
	i8 v4543 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v4543)();

	i8 v4544 = (i8)(intptr_t)c01_s0174;
	*(i8*)(intptr_t)(ws+4328) = v4544;
	i8 v4545 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4545)();

}
	void f178_LoadVV(void);

// emit_68 workspace at ws+4232 length ws+0
void f262_emit_68(void) {

	i1 v4546 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4546;
	i8 v4547 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4547)();

}
	void f178_LoadVV(void);

// emit_69 workspace at ws+4232 length ws+0
void f263_emit_69(void) {

	i1 v4548 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4548;
	i8 v4549 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4549)();

}
	void f178_LoadVV(void);

// emit_70 workspace at ws+4232 length ws+0
void f264_emit_70(void) {

	i1 v4550 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4550;
	i8 v4551 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4551)();

}
	void f178_LoadVV(void);

// emit_71 workspace at ws+4232 length ws+0
void f265_emit_71(void) {

	i1 v4552 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4552;
	i8 v4553 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4553)();

}
const i1 c01_s0175[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_72 workspace at ws+4232 length ws+0
void f266_emit_72(void) {

	i1 v4554 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4554;
	i8 v4555 = (i8)(intptr_t)c01_s0175;
	*(i8*)(intptr_t)(ws+4240) = v4555;
	i8 v4556 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4556)();

}
const i1 c01_s0176[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_73 workspace at ws+4232 length ws+0
void f267_emit_73(void) {

	i1 v4557 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4557;
	i8 v4558 = (i8)(intptr_t)c01_s0176;
	*(i8*)(intptr_t)(ws+4240) = v4558;
	i8 v4559 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4559)();

}
const i1 c01_s0177[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_74 workspace at ws+4232 length ws+0
void f268_emit_74(void) {

	i1 v4560 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4560;
	i8 v4561 = (i8)(intptr_t)c01_s0177;
	*(i8*)(intptr_t)(ws+4240) = v4561;
	i8 v4562 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4562)();

}
const i1 c01_s0178[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_75 workspace at ws+4232 length ws+0
void f269_emit_75(void) {

	i1 v4563 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4563;
	i8 v4564 = (i8)(intptr_t)c01_s0178;
	*(i8*)(intptr_t)(ws+4240) = v4564;
	i8 v4565 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4565)();

}
const i1 c01_s0179[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_76 workspace at ws+4232 length ws+0
void f270_emit_76(void) {

	i1 v4566 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4566;
	i8 v4567 = (i8)(intptr_t)c01_s0179;
	*(i8*)(intptr_t)(ws+4240) = v4567;
	i8 v4568 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4568)();

}
const i1 c01_s017a[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_77 workspace at ws+4232 length ws+0
void f271_emit_77(void) {

	i1 v4569 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4569;
	i8 v4570 = (i8)(intptr_t)c01_s017a;
	*(i8*)(intptr_t)(ws+4240) = v4570;
	i8 v4571 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4571)();

}
const i1 c01_s017b[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_78 workspace at ws+4232 length ws+0
void f272_emit_78(void) {

	i1 v4572 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4572;
	i8 v4573 = (i8)(intptr_t)c01_s017b;
	*(i8*)(intptr_t)(ws+4240) = v4573;
	i8 v4574 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4574)();

}
const i1 c01_s017c[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_79 workspace at ws+4232 length ws+0
void f273_emit_79(void) {

	i1 v4575 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4575;
	i8 v4576 = (i8)(intptr_t)c01_s017c;
	*(i8*)(intptr_t)(ws+4240) = v4576;
	i8 v4577 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4577)();

}
const i1 c01_s017d[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_80 workspace at ws+4232 length ws+0
void f274_emit_80(void) {

	i1 v4578 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4578;
	i8 v4579 = (i8)(intptr_t)c01_s017d;
	*(i8*)(intptr_t)(ws+4240) = v4579;
	i8 v4580 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4580)();

}
const i1 c01_s017e[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_81 workspace at ws+4232 length ws+0
void f275_emit_81(void) {

	i1 v4581 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4581;
	i8 v4582 = (i8)(intptr_t)c01_s017e;
	*(i8*)(intptr_t)(ws+4240) = v4582;
	i8 v4583 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4583)();

}
const i1 c01_s017f[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_82 workspace at ws+4232 length ws+0
void f276_emit_82(void) {

	i1 v4584 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4584;
	i8 v4585 = (i8)(intptr_t)c01_s017f;
	*(i8*)(intptr_t)(ws+4240) = v4585;
	i8 v4586 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4586)();

}
const i1 c01_s0180[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_83 workspace at ws+4232 length ws+0
void f277_emit_83(void) {

	i1 v4587 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4587;
	i8 v4588 = (i8)(intptr_t)c01_s0180;
	*(i8*)(intptr_t)(ws+4240) = v4588;
	i8 v4589 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4589)();

}
const i1 c01_s0181[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_84 workspace at ws+4232 length ws+0
void f278_emit_84(void) {

	i1 v4590 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4590;
	i8 v4591 = (i8)(intptr_t)c01_s0181;
	*(i8*)(intptr_t)(ws+4240) = v4591;
	i8 v4592 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4592)();

}
const i1 c01_s0182[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_85 workspace at ws+4232 length ws+0
void f279_emit_85(void) {

	i1 v4593 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4593;
	i8 v4594 = (i8)(intptr_t)c01_s0182;
	*(i8*)(intptr_t)(ws+4240) = v4594;
	i8 v4595 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4595)();

}
const i1 c01_s0183[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_86 workspace at ws+4232 length ws+0
void f280_emit_86(void) {

	i1 v4596 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4596;
	i8 v4597 = (i8)(intptr_t)c01_s0183;
	*(i8*)(intptr_t)(ws+4240) = v4597;
	i8 v4598 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4598)();

}
const i1 c01_s0184[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_87 workspace at ws+4232 length ws+0
void f281_emit_87(void) {

	i1 v4599 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4599;
	i8 v4600 = (i8)(intptr_t)c01_s0184;
	*(i8*)(intptr_t)(ws+4240) = v4600;
	i8 v4601 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4601)();

}
const i1 c01_s0185[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_88 workspace at ws+4232 length ws+0
void f282_emit_88(void) {

	i1 v4602 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4602;
	i8 v4603 = (i8)(intptr_t)c01_s0185;
	*(i8*)(intptr_t)(ws+4240) = v4603;
	i8 v4604 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4604)();

}
const i1 c01_s0186[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_89 workspace at ws+4232 length ws+0
void f283_emit_89(void) {

	i1 v4605 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4605;
	i8 v4606 = (i8)(intptr_t)c01_s0186;
	*(i8*)(intptr_t)(ws+4240) = v4606;
	i8 v4607 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4607)();

}
const i1 c01_s0187[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_90 workspace at ws+4232 length ws+0
void f284_emit_90(void) {

	i1 v4608 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4608;
	i8 v4609 = (i8)(intptr_t)c01_s0187;
	*(i8*)(intptr_t)(ws+4240) = v4609;
	i8 v4610 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4610)();

}
const i1 c01_s0188[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_91 workspace at ws+4232 length ws+0
void f285_emit_91(void) {

	i1 v4611 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4611;
	i8 v4612 = (i8)(intptr_t)c01_s0188;
	*(i8*)(intptr_t)(ws+4240) = v4612;
	i8 v4613 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4613)();

}
const i1 c01_s0189[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_92 workspace at ws+4232 length ws+0
void f286_emit_92(void) {

	i1 v4614 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4614;
	i8 v4615 = (i8)(intptr_t)c01_s0189;
	*(i8*)(intptr_t)(ws+4240) = v4615;
	i8 v4616 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4616)();

}
const i1 c01_s018a[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_93 workspace at ws+4232 length ws+0
void f287_emit_93(void) {

	i1 v4617 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4617;
	i8 v4618 = (i8)(intptr_t)c01_s018a;
	*(i8*)(intptr_t)(ws+4240) = v4618;
	i8 v4619 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4619)();

}
const i1 c01_s018b[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_94 workspace at ws+4232 length ws+0
void f288_emit_94(void) {

	i1 v4620 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4620;
	i8 v4621 = (i8)(intptr_t)c01_s018b;
	*(i8*)(intptr_t)(ws+4240) = v4621;
	i8 v4622 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4622)();

}
const i1 c01_s018c[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_95 workspace at ws+4232 length ws+0
void f289_emit_95(void) {

	i1 v4623 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4623;
	i8 v4624 = (i8)(intptr_t)c01_s018c;
	*(i8*)(intptr_t)(ws+4240) = v4624;
	i8 v4625 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4625)();

}
const i1 c01_s018d[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_96 workspace at ws+4232 length ws+0
void f290_emit_96(void) {

	i1 v4626 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4626;
	i8 v4627 = (i8)(intptr_t)c01_s018d;
	*(i8*)(intptr_t)(ws+4240) = v4627;
	i8 v4628 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4628)();

}
const i1 c01_s018e[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_97 workspace at ws+4232 length ws+0
void f291_emit_97(void) {

	i1 v4629 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4629;
	i8 v4630 = (i8)(intptr_t)c01_s018e;
	*(i8*)(intptr_t)(ws+4240) = v4630;
	i8 v4631 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4631)();

}
const i1 c01_s018f[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_98 workspace at ws+4232 length ws+0
void f292_emit_98(void) {

	i1 v4632 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4632;
	i8 v4633 = (i8)(intptr_t)c01_s018f;
	*(i8*)(intptr_t)(ws+4240) = v4633;
	i8 v4634 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4634)();

}
const i1 c01_s0190[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_99 workspace at ws+4232 length ws+0
void f293_emit_99(void) {

	i1 v4635 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4635;
	i8 v4636 = (i8)(intptr_t)c01_s0190;
	*(i8*)(intptr_t)(ws+4240) = v4636;
	i8 v4637 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4637)();

}
const i1 c01_s0191[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_100 workspace at ws+4232 length ws+0
void f294_emit_100(void) {

	i1 v4638 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4638;
	i8 v4639 = (i8)(intptr_t)c01_s0191;
	*(i8*)(intptr_t)(ws+4240) = v4639;
	i8 v4640 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4640)();

}
const i1 c01_s0192[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_101 workspace at ws+4232 length ws+0
void f295_emit_101(void) {

	i1 v4641 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4641;
	i8 v4642 = (i8)(intptr_t)c01_s0192;
	*(i8*)(intptr_t)(ws+4240) = v4642;
	i8 v4643 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4643)();

}
const i1 c01_s0193[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_102 workspace at ws+4232 length ws+0
void f296_emit_102(void) {

	i1 v4644 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4644;
	i8 v4645 = (i8)(intptr_t)c01_s0193;
	*(i8*)(intptr_t)(ws+4240) = v4645;
	i8 v4646 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4646)();

}
const i1 c01_s0194[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_103 workspace at ws+4232 length ws+0
void f297_emit_103(void) {

	i1 v4647 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4647;
	i8 v4648 = (i8)(intptr_t)c01_s0194;
	*(i8*)(intptr_t)(ws+4240) = v4648;
	i8 v4649 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4649)();

}
const i1 c01_s0195[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_104 workspace at ws+4232 length ws+0
void f298_emit_104(void) {

	i1 v4650 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4650;
	i8 v4651 = (i8)(intptr_t)c01_s0195;
	*(i8*)(intptr_t)(ws+4240) = v4651;
	i8 v4652 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4652)();

}
const i1 c01_s0196[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_105 workspace at ws+4232 length ws+0
void f299_emit_105(void) {

	i1 v4653 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4653;
	i8 v4654 = (i8)(intptr_t)c01_s0196;
	*(i8*)(intptr_t)(ws+4240) = v4654;
	i8 v4655 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4655)();

}
const i1 c01_s0197[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_106 workspace at ws+4232 length ws+0
void f300_emit_106(void) {

	i1 v4656 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4656;
	i8 v4657 = (i8)(intptr_t)c01_s0197;
	*(i8*)(intptr_t)(ws+4240) = v4657;
	i8 v4658 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4658)();

}
const i1 c01_s0198[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_107 workspace at ws+4232 length ws+0
void f301_emit_107(void) {

	i1 v4659 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4659;
	i8 v4660 = (i8)(intptr_t)c01_s0198;
	*(i8*)(intptr_t)(ws+4240) = v4660;
	i8 v4661 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4661)();

}
const i1 c01_s0199[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_108 workspace at ws+4232 length ws+0
void f302_emit_108(void) {

	i1 v4662 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4662;
	i8 v4663 = (i8)(intptr_t)c01_s0199;
	*(i8*)(intptr_t)(ws+4240) = v4663;
	i8 v4664 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4664)();

}
const i1 c01_s019a[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_109 workspace at ws+4232 length ws+0
void f303_emit_109(void) {

	i1 v4665 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4665;
	i8 v4666 = (i8)(intptr_t)c01_s019a;
	*(i8*)(intptr_t)(ws+4240) = v4666;
	i8 v4667 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4667)();

}
const i1 c01_s019b[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_110 workspace at ws+4232 length ws+0
void f304_emit_110(void) {

	i1 v4668 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4668;
	i8 v4669 = (i8)(intptr_t)c01_s019b;
	*(i8*)(intptr_t)(ws+4240) = v4669;
	i8 v4670 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4670)();

}
const i1 c01_s019c[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_111 workspace at ws+4232 length ws+0
void f305_emit_111(void) {

	i1 v4671 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4671;
	i8 v4672 = (i8)(intptr_t)c01_s019c;
	*(i8*)(intptr_t)(ws+4240) = v4672;
	i8 v4673 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4673)();

}
const i1 c01_s019d[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_112 workspace at ws+4232 length ws+0
void f306_emit_112(void) {

	i1 v4674 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4674;
	i8 v4675 = (i8)(intptr_t)c01_s019d;
	*(i8*)(intptr_t)(ws+4240) = v4675;
	i8 v4676 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4676)();

}
const i1 c01_s019e[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_113 workspace at ws+4232 length ws+0
void f307_emit_113(void) {

	i1 v4677 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4677;
	i8 v4678 = (i8)(intptr_t)c01_s019e;
	*(i8*)(intptr_t)(ws+4240) = v4678;
	i8 v4679 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4679)();

}
const i1 c01_s019f[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_114 workspace at ws+4232 length ws+0
void f308_emit_114(void) {

	i1 v4680 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4680;
	i8 v4681 = (i8)(intptr_t)c01_s019f;
	*(i8*)(intptr_t)(ws+4240) = v4681;
	i8 v4682 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4682)();

}
const i1 c01_s01a0[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_115 workspace at ws+4232 length ws+0
void f309_emit_115(void) {

	i1 v4683 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4683;
	i8 v4684 = (i8)(intptr_t)c01_s01a0;
	*(i8*)(intptr_t)(ws+4240) = v4684;
	i8 v4685 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4685)();

}
const i1 c01_s01a1[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_116 workspace at ws+4232 length ws+0
void f310_emit_116(void) {

	i1 v4686 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4686;
	i8 v4687 = (i8)(intptr_t)c01_s01a1;
	*(i8*)(intptr_t)(ws+4240) = v4687;
	i8 v4688 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4688)();

}
const i1 c01_s01a2[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_117 workspace at ws+4232 length ws+0
void f311_emit_117(void) {

	i1 v4689 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4689;
	i8 v4690 = (i8)(intptr_t)c01_s01a2;
	*(i8*)(intptr_t)(ws+4240) = v4690;
	i8 v4691 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4691)();

}
const i1 c01_s01a3[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_118 workspace at ws+4232 length ws+0
void f312_emit_118(void) {

	i1 v4692 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4692;
	i8 v4693 = (i8)(intptr_t)c01_s01a3;
	*(i8*)(intptr_t)(ws+4240) = v4693;
	i8 v4694 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4694)();

}
const i1 c01_s01a4[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_119 workspace at ws+4232 length ws+0
void f313_emit_119(void) {

	i1 v4695 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4695;
	i8 v4696 = (i8)(intptr_t)c01_s01a4;
	*(i8*)(intptr_t)(ws+4240) = v4696;
	i8 v4697 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4697)();

}
const i1 c01_s01a5[] = { 0x69,0x31,0 };
const i1 c01_s01a6[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_120 workspace at ws+4232 length ws+0
void f314_emit_120(void) {

	i1 v4698 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4698;
	i8 v4699 = (i8)(intptr_t)c01_s01a5;
	*(i8*)(intptr_t)(ws+4240) = v4699;
	i8 v4700 = (i8)(intptr_t)c01_s01a6;
	*(i8*)(intptr_t)(ws+4248) = v4700;
	i8 v4701 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4701)();

}
const i1 c01_s01a7[] = { 0x69,0x32,0 };
const i1 c01_s01a8[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_121 workspace at ws+4232 length ws+0
void f315_emit_121(void) {

	i1 v4702 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4702;
	i8 v4703 = (i8)(intptr_t)c01_s01a7;
	*(i8*)(intptr_t)(ws+4240) = v4703;
	i8 v4704 = (i8)(intptr_t)c01_s01a8;
	*(i8*)(intptr_t)(ws+4248) = v4704;
	i8 v4705 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4705)();

}
const i1 c01_s01a9[] = { 0x69,0x34,0 };
const i1 c01_s01aa[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_122 workspace at ws+4232 length ws+0
void f316_emit_122(void) {

	i1 v4706 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4706;
	i8 v4707 = (i8)(intptr_t)c01_s01a9;
	*(i8*)(intptr_t)(ws+4240) = v4707;
	i8 v4708 = (i8)(intptr_t)c01_s01aa;
	*(i8*)(intptr_t)(ws+4248) = v4708;
	i8 v4709 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4709)();

}
const i1 c01_s01ab[] = { 0x69,0x38,0 };
const i1 c01_s01ac[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_123 workspace at ws+4232 length ws+0
void f317_emit_123(void) {

	i1 v4710 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4710;
	i8 v4711 = (i8)(intptr_t)c01_s01ab;
	*(i8*)(intptr_t)(ws+4240) = v4711;
	i8 v4712 = (i8)(intptr_t)c01_s01ac;
	*(i8*)(intptr_t)(ws+4248) = v4712;
	i8 v4713 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4713)();

}
const i1 c01_s01ad[] = { 0x69,0x31,0 };
const i1 c01_s01ae[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_124 workspace at ws+4232 length ws+0
void f318_emit_124(void) {

	i1 v4714 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4714;
	i8 v4715 = (i8)(intptr_t)c01_s01ad;
	*(i8*)(intptr_t)(ws+4240) = v4715;
	i8 v4716 = (i8)(intptr_t)c01_s01ae;
	*(i8*)(intptr_t)(ws+4248) = v4716;
	i8 v4717 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4717)();

}
const i1 c01_s01af[] = { 0x69,0x32,0 };
const i1 c01_s01b0[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_125 workspace at ws+4232 length ws+0
void f319_emit_125(void) {

	i1 v4718 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4718;
	i8 v4719 = (i8)(intptr_t)c01_s01af;
	*(i8*)(intptr_t)(ws+4240) = v4719;
	i8 v4720 = (i8)(intptr_t)c01_s01b0;
	*(i8*)(intptr_t)(ws+4248) = v4720;
	i8 v4721 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4721)();

}
const i1 c01_s01b1[] = { 0x69,0x34,0 };
const i1 c01_s01b2[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_126 workspace at ws+4232 length ws+0
void f320_emit_126(void) {

	i1 v4722 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4722;
	i8 v4723 = (i8)(intptr_t)c01_s01b1;
	*(i8*)(intptr_t)(ws+4240) = v4723;
	i8 v4724 = (i8)(intptr_t)c01_s01b2;
	*(i8*)(intptr_t)(ws+4248) = v4724;
	i8 v4725 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4725)();

}
const i1 c01_s01b3[] = { 0x69,0x38,0 };
const i1 c01_s01b4[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_127 workspace at ws+4232 length ws+0
void f321_emit_127(void) {

	i1 v4726 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4726;
	i8 v4727 = (i8)(intptr_t)c01_s01b3;
	*(i8*)(intptr_t)(ws+4240) = v4727;
	i8 v4728 = (i8)(intptr_t)c01_s01b4;
	*(i8*)(intptr_t)(ws+4248) = v4728;
	i8 v4729 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4729)();

}
const i1 c01_s01b5[] = { 0x73,0x31,0 };
const i1 c01_s01b6[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_128 workspace at ws+4232 length ws+0
void f322_emit_128(void) {

	i1 v4730 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4730;
	i8 v4731 = (i8)(intptr_t)c01_s01b5;
	*(i8*)(intptr_t)(ws+4240) = v4731;
	i8 v4732 = (i8)(intptr_t)c01_s01b6;
	*(i8*)(intptr_t)(ws+4248) = v4732;
	i8 v4733 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4733)();

}
const i1 c01_s01b7[] = { 0x73,0x32,0 };
const i1 c01_s01b8[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_129 workspace at ws+4232 length ws+0
void f323_emit_129(void) {

	i1 v4734 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4734;
	i8 v4735 = (i8)(intptr_t)c01_s01b7;
	*(i8*)(intptr_t)(ws+4240) = v4735;
	i8 v4736 = (i8)(intptr_t)c01_s01b8;
	*(i8*)(intptr_t)(ws+4248) = v4736;
	i8 v4737 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4737)();

}
const i1 c01_s01b9[] = { 0x73,0x34,0 };
const i1 c01_s01ba[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_130 workspace at ws+4232 length ws+0
void f324_emit_130(void) {

	i1 v4738 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4738;
	i8 v4739 = (i8)(intptr_t)c01_s01b9;
	*(i8*)(intptr_t)(ws+4240) = v4739;
	i8 v4740 = (i8)(intptr_t)c01_s01ba;
	*(i8*)(intptr_t)(ws+4248) = v4740;
	i8 v4741 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4741)();

}
const i1 c01_s01bb[] = { 0x73,0x38,0 };
const i1 c01_s01bc[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_131 workspace at ws+4232 length ws+0
void f325_emit_131(void) {

	i1 v4742 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4742;
	i8 v4743 = (i8)(intptr_t)c01_s01bb;
	*(i8*)(intptr_t)(ws+4240) = v4743;
	i8 v4744 = (i8)(intptr_t)c01_s01bc;
	*(i8*)(intptr_t)(ws+4248) = v4744;
	i8 v4745 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4745)();

}
const i1 c01_s01bd[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_132 workspace at ws+4232 length ws+0
void f326_emit_132(void) {

	i8 v4746 = (i8)(intptr_t)(ws+4136);
	i8 v4747 = *(i8*)(intptr_t)v4746;
	i8 v4748 = (0U+v4747)+(i8)(+16);
	i8 v4749 = *(i8*)(intptr_t)v4748;
	*(i8*)(intptr_t)(ws+4232) = v4749;
	i8 v4750 = (i8)(intptr_t)c01_s01bd;
	*(i8*)(intptr_t)(ws+4240) = v4750;
	i8 v4751 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4751)();

}
const i1 c01_s01be[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_133 workspace at ws+4232 length ws+0
void f327_emit_133(void) {

	i8 v4752 = (i8)(intptr_t)(ws+4136);
	i8 v4753 = *(i8*)(intptr_t)v4752;
	i8 v4754 = (0U+v4753)+(i8)(+16);
	i8 v4755 = *(i8*)(intptr_t)v4754;
	*(i8*)(intptr_t)(ws+4232) = v4755;
	i8 v4756 = (i8)(intptr_t)c01_s01be;
	*(i8*)(intptr_t)(ws+4240) = v4756;
	i8 v4757 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4757)();

}
const i1 c01_s01bf[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_134 workspace at ws+4232 length ws+0
void f328_emit_134(void) {

	i8 v4758 = (i8)(intptr_t)(ws+4136);
	i8 v4759 = *(i8*)(intptr_t)v4758;
	i8 v4760 = (0U+v4759)+(i8)(+16);
	i8 v4761 = *(i8*)(intptr_t)v4760;
	*(i8*)(intptr_t)(ws+4232) = v4761;
	i8 v4762 = (i8)(intptr_t)c01_s01bf;
	*(i8*)(intptr_t)(ws+4240) = v4762;
	i8 v4763 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4763)();

}
const i1 c01_s01c0[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_135 workspace at ws+4232 length ws+0
void f329_emit_135(void) {

	i8 v4764 = (i8)(intptr_t)(ws+4136);
	i8 v4765 = *(i8*)(intptr_t)v4764;
	i8 v4766 = (0U+v4765)+(i8)(+16);
	i8 v4767 = *(i8*)(intptr_t)v4766;
	*(i8*)(intptr_t)(ws+4232) = v4767;
	i8 v4768 = (i8)(intptr_t)c01_s01c0;
	*(i8*)(intptr_t)(ws+4240) = v4768;
	i8 v4769 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4769)();

}
const i1 c01_s01c1[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_136 workspace at ws+4232 length ws+0
void f330_emit_136(void) {

	i8 v4770 = (i8)(intptr_t)(ws+4136);
	i8 v4771 = *(i8*)(intptr_t)v4770;
	i8 v4772 = (0U+v4771)+(i8)(+16);
	i8 v4773 = *(i8*)(intptr_t)v4772;
	*(i8*)(intptr_t)(ws+4232) = v4773;
	i8 v4774 = (i8)(intptr_t)c01_s01c1;
	*(i8*)(intptr_t)(ws+4240) = v4774;
	i8 v4775 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4775)();

}
const i1 c01_s01c2[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_137 workspace at ws+4232 length ws+0
void f331_emit_137(void) {

	i8 v4776 = (i8)(intptr_t)(ws+4136);
	i8 v4777 = *(i8*)(intptr_t)v4776;
	i8 v4778 = (0U+v4777)+(i8)(+16);
	i8 v4779 = *(i8*)(intptr_t)v4778;
	*(i8*)(intptr_t)(ws+4232) = v4779;
	i8 v4780 = (i8)(intptr_t)c01_s01c2;
	*(i8*)(intptr_t)(ws+4240) = v4780;
	i8 v4781 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4781)();

}
const i1 c01_s01c3[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_138 workspace at ws+4232 length ws+0
void f332_emit_138(void) {

	i8 v4782 = (i8)(intptr_t)(ws+4136);
	i8 v4783 = *(i8*)(intptr_t)v4782;
	i8 v4784 = (0U+v4783)+(i8)(+16);
	i8 v4785 = *(i8*)(intptr_t)v4784;
	*(i8*)(intptr_t)(ws+4232) = v4785;
	i8 v4786 = (i8)(intptr_t)c01_s01c3;
	*(i8*)(intptr_t)(ws+4240) = v4786;
	i8 v4787 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4787)();

}
const i1 c01_s01c4[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_139 workspace at ws+4232 length ws+0
void f333_emit_139(void) {

	i8 v4788 = (i8)(intptr_t)(ws+4136);
	i8 v4789 = *(i8*)(intptr_t)v4788;
	i8 v4790 = (0U+v4789)+(i8)(+16);
	i8 v4791 = *(i8*)(intptr_t)v4790;
	*(i8*)(intptr_t)(ws+4232) = v4791;
	i8 v4792 = (i8)(intptr_t)c01_s01c4;
	*(i8*)(intptr_t)(ws+4240) = v4792;
	i8 v4793 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4793)();

}
const i1 c01_s01c5[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_140 workspace at ws+4232 length ws+0
void f334_emit_140(void) {

	i8 v4794 = (i8)(intptr_t)(ws+4136);
	i8 v4795 = *(i8*)(intptr_t)v4794;
	i8 v4796 = (0U+v4795)+(i8)(+16);
	i8 v4797 = *(i8*)(intptr_t)v4796;
	*(i8*)(intptr_t)(ws+4232) = v4797;
	i1 v4798 = (i1)+1;
	*(i1*)(intptr_t)(ws+4240) = v4798;
	i8 v4799 = (i8)(intptr_t)c01_s01c5;
	*(i8*)(intptr_t)(ws+4248) = v4799;
	i8 v4800 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4800)();

}
const i1 c01_s01c6[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_141 workspace at ws+4232 length ws+0
void f335_emit_141(void) {

	i8 v4801 = (i8)(intptr_t)(ws+4136);
	i8 v4802 = *(i8*)(intptr_t)v4801;
	i8 v4803 = (0U+v4802)+(i8)(+16);
	i8 v4804 = *(i8*)(intptr_t)v4803;
	*(i8*)(intptr_t)(ws+4232) = v4804;
	i1 v4805 = (i1)+2;
	*(i1*)(intptr_t)(ws+4240) = v4805;
	i8 v4806 = (i8)(intptr_t)c01_s01c6;
	*(i8*)(intptr_t)(ws+4248) = v4806;
	i8 v4807 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4807)();

}
const i1 c01_s01c7[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_142 workspace at ws+4232 length ws+0
void f336_emit_142(void) {

	i8 v4808 = (i8)(intptr_t)(ws+4136);
	i8 v4809 = *(i8*)(intptr_t)v4808;
	i8 v4810 = (0U+v4809)+(i8)(+16);
	i8 v4811 = *(i8*)(intptr_t)v4810;
	*(i8*)(intptr_t)(ws+4232) = v4811;
	i1 v4812 = (i1)+4;
	*(i1*)(intptr_t)(ws+4240) = v4812;
	i8 v4813 = (i8)(intptr_t)c01_s01c7;
	*(i8*)(intptr_t)(ws+4248) = v4813;
	i8 v4814 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4814)();

}
const i1 c01_s01c8[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_143 workspace at ws+4232 length ws+0
void f337_emit_143(void) {

	i8 v4815 = (i8)(intptr_t)(ws+4136);
	i8 v4816 = *(i8*)(intptr_t)v4815;
	i8 v4817 = (0U+v4816)+(i8)(+16);
	i8 v4818 = *(i8*)(intptr_t)v4817;
	*(i8*)(intptr_t)(ws+4232) = v4818;
	i1 v4819 = (i1)+8;
	*(i1*)(intptr_t)(ws+4240) = v4819;
	i8 v4820 = (i8)(intptr_t)c01_s01c8;
	*(i8*)(intptr_t)(ws+4248) = v4820;
	i8 v4821 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4821)();

}
	void f188_Whencase(void);

// emit_148 workspace at ws+4232 length ws+0
void f338_emit_148(void) {

	i1 v4822 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4822;
	i8 v4823 = (i8)(intptr_t)(ws+4144);
	i8 v4824 = *(i8*)(intptr_t)v4823;
	i4 v4825 = *(i4*)(intptr_t)v4824;
	*(i4*)(intptr_t)(ws+4236) = v4825;
	i8 v4826 = (i8)(intptr_t)(ws+4144);
	i8 v4827 = *(i8*)(intptr_t)v4826;
	i8 v4828 = (0U+v4827)+(i8)(+4);
	i2 v4829 = *(i2*)(intptr_t)v4828;
	*(i2*)(intptr_t)(ws+4240) = v4829;
	i8 v4830 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4830)();

}
	void f188_Whencase(void);

// emit_149 workspace at ws+4232 length ws+0
void f339_emit_149(void) {

	i1 v4831 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4831;
	i8 v4832 = (i8)(intptr_t)(ws+4144);
	i8 v4833 = *(i8*)(intptr_t)v4832;
	i4 v4834 = *(i4*)(intptr_t)v4833;
	*(i4*)(intptr_t)(ws+4236) = v4834;
	i8 v4835 = (i8)(intptr_t)(ws+4144);
	i8 v4836 = *(i8*)(intptr_t)v4835;
	i8 v4837 = (0U+v4836)+(i8)(+4);
	i2 v4838 = *(i2*)(intptr_t)v4837;
	*(i2*)(intptr_t)(ws+4240) = v4838;
	i8 v4839 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4839)();

}
	void f188_Whencase(void);

// emit_150 workspace at ws+4232 length ws+0
void f340_emit_150(void) {

	i1 v4840 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4840;
	i8 v4841 = (i8)(intptr_t)(ws+4144);
	i8 v4842 = *(i8*)(intptr_t)v4841;
	i4 v4843 = *(i4*)(intptr_t)v4842;
	*(i4*)(intptr_t)(ws+4236) = v4843;
	i8 v4844 = (i8)(intptr_t)(ws+4144);
	i8 v4845 = *(i8*)(intptr_t)v4844;
	i8 v4846 = (0U+v4845)+(i8)(+4);
	i2 v4847 = *(i2*)(intptr_t)v4846;
	*(i2*)(intptr_t)(ws+4240) = v4847;
	i8 v4848 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4848)();

}
	void f188_Whencase(void);

// emit_151 workspace at ws+4232 length ws+0
void f341_emit_151(void) {

	i1 v4849 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4849;
	i8 v4850 = (i8)(intptr_t)(ws+4144);
	i8 v4851 = *(i8*)(intptr_t)v4850;
	i4 v4852 = *(i4*)(intptr_t)v4851;
	*(i4*)(intptr_t)(ws+4236) = v4852;
	i8 v4853 = (i8)(intptr_t)(ws+4144);
	i8 v4854 = *(i8*)(intptr_t)v4853;
	i8 v4855 = (0U+v4854)+(i8)(+4);
	i2 v4856 = *(i2*)(intptr_t)v4855;
	*(i2*)(intptr_t)(ws+4240) = v4856;
	i8 v4857 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4857)();

}

// emit_152 workspace at ws+4232 length ws+0
void f342_emit_152(void) {

	i8 v4858 = (i8)(intptr_t)(ws+3840);
	i1 v4859 = *(i1*)(intptr_t)v4858;
	i1 v4860 = (0U+v4859)+(i1)(-1);
	i8 v4861 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4861 = v4860;

}

// emit_153 workspace at ws+4232 length ws+0
void f343_emit_153(void) {

	i8 v4862 = (i8)(intptr_t)(ws+3840);
	i1 v4863 = *(i1*)(intptr_t)v4862;
	i1 v4864 = (0U+v4863)+(i1)(-1);
	i8 v4865 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4865 = v4864;

}

// emit_154 workspace at ws+4232 length ws+0
void f344_emit_154(void) {

	i8 v4866 = (i8)(intptr_t)(ws+3840);
	i1 v4867 = *(i1*)(intptr_t)v4866;
	i1 v4868 = (0U+v4867)+(i1)(-1);
	i8 v4869 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4869 = v4868;

}

// emit_155 workspace at ws+4232 length ws+0
void f345_emit_155(void) {

	i8 v4870 = (i8)(intptr_t)(ws+3840);
	i1 v4871 = *(i1*)(intptr_t)v4870;
	i1 v4872 = (0U+v4871)+(i1)(-1);
	i8 v4873 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4873 = v4872;

}
	void f189_Cast(void);

// emit_156 workspace at ws+4232 length ws+0
void f346_emit_156(void) {

	i1 v4874 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4874;
	i1 v4875 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v4875;
	i8 v4876 = (i8)(intptr_t)(ws+4144);
	i8 v4877 = *(i8*)(intptr_t)v4876;
	i1 v4878 = *(i1*)(intptr_t)v4877;
	*(i1*)(intptr_t)(ws+4234) = v4878;
	i8 v4879 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4879)();

}
	void f189_Cast(void);

// emit_157 workspace at ws+4232 length ws+0
void f347_emit_157(void) {

	i1 v4880 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4880;
	i1 v4881 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v4881;
	i8 v4882 = (i8)(intptr_t)(ws+4144);
	i8 v4883 = *(i8*)(intptr_t)v4882;
	i1 v4884 = *(i1*)(intptr_t)v4883;
	*(i1*)(intptr_t)(ws+4234) = v4884;
	i8 v4885 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4885)();

}
	void f189_Cast(void);

// emit_158 workspace at ws+4232 length ws+0
void f348_emit_158(void) {

	i1 v4886 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4886;
	i1 v4887 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v4887;
	i8 v4888 = (i8)(intptr_t)(ws+4144);
	i8 v4889 = *(i8*)(intptr_t)v4888;
	i1 v4890 = *(i1*)(intptr_t)v4889;
	*(i1*)(intptr_t)(ws+4234) = v4890;
	i8 v4891 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4891)();

}
	void f189_Cast(void);

// emit_159 workspace at ws+4232 length ws+0
void f349_emit_159(void) {

	i1 v4892 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4892;
	i1 v4893 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v4893;
	i8 v4894 = (i8)(intptr_t)(ws+4144);
	i8 v4895 = *(i8*)(intptr_t)v4894;
	i1 v4896 = *(i1*)(intptr_t)v4895;
	*(i1*)(intptr_t)(ws+4234) = v4896;
	i8 v4897 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4897)();

}
	void f189_Cast(void);

// emit_160 workspace at ws+4232 length ws+0
void f350_emit_160(void) {

	i1 v4898 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4898;
	i1 v4899 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v4899;
	i8 v4900 = (i8)(intptr_t)(ws+4144);
	i8 v4901 = *(i8*)(intptr_t)v4900;
	i1 v4902 = *(i1*)(intptr_t)v4901;
	*(i1*)(intptr_t)(ws+4234) = v4902;
	i8 v4903 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4903)();

}
	void f189_Cast(void);

// emit_161 workspace at ws+4232 length ws+0
void f351_emit_161(void) {

	i1 v4904 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4904;
	i1 v4905 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v4905;
	i8 v4906 = (i8)(intptr_t)(ws+4144);
	i8 v4907 = *(i8*)(intptr_t)v4906;
	i1 v4908 = *(i1*)(intptr_t)v4907;
	*(i1*)(intptr_t)(ws+4234) = v4908;
	i8 v4909 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4909)();

}
	void f189_Cast(void);

// emit_162 workspace at ws+4232 length ws+0
void f352_emit_162(void) {

	i1 v4910 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4910;
	i1 v4911 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v4911;
	i8 v4912 = (i8)(intptr_t)(ws+4144);
	i8 v4913 = *(i8*)(intptr_t)v4912;
	i1 v4914 = *(i1*)(intptr_t)v4913;
	*(i1*)(intptr_t)(ws+4234) = v4914;
	i8 v4915 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4915)();

}
	void f189_Cast(void);

// emit_163 workspace at ws+4232 length ws+0
void f353_emit_163(void) {

	i1 v4916 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4916;
	i1 v4917 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v4917;
	i8 v4918 = (i8)(intptr_t)(ws+4144);
	i8 v4919 = *(i8*)(intptr_t)v4918;
	i1 v4920 = *(i1*)(intptr_t)v4919;
	*(i1*)(intptr_t)(ws+4234) = v4920;
	i8 v4921 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4921)();

}
	void f189_Cast(void);

// emit_164 workspace at ws+4232 length ws+0
void f354_emit_164(void) {

	i1 v4922 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4922;
	i1 v4923 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v4923;
	i8 v4924 = (i8)(intptr_t)(ws+4144);
	i8 v4925 = *(i8*)(intptr_t)v4924;
	i1 v4926 = *(i1*)(intptr_t)v4925;
	*(i1*)(intptr_t)(ws+4234) = v4926;
	i8 v4927 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4927)();

}
	void f189_Cast(void);

// emit_165 workspace at ws+4232 length ws+0
void f355_emit_165(void) {

	i1 v4928 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4928;
	i1 v4929 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v4929;
	i8 v4930 = (i8)(intptr_t)(ws+4144);
	i8 v4931 = *(i8*)(intptr_t)v4930;
	i1 v4932 = *(i1*)(intptr_t)v4931;
	*(i1*)(intptr_t)(ws+4234) = v4932;
	i8 v4933 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4933)();

}
	void f189_Cast(void);

// emit_166 workspace at ws+4232 length ws+0
void f356_emit_166(void) {

	i1 v4934 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4934;
	i1 v4935 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v4935;
	i8 v4936 = (i8)(intptr_t)(ws+4144);
	i8 v4937 = *(i8*)(intptr_t)v4936;
	i1 v4938 = *(i1*)(intptr_t)v4937;
	*(i1*)(intptr_t)(ws+4234) = v4938;
	i8 v4939 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4939)();

}
	void f189_Cast(void);

// emit_167 workspace at ws+4232 length ws+0
void f357_emit_167(void) {

	i1 v4940 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4940;
	i1 v4941 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v4941;
	i8 v4942 = (i8)(intptr_t)(ws+4144);
	i8 v4943 = *(i8*)(intptr_t)v4942;
	i1 v4944 = *(i1*)(intptr_t)v4943;
	*(i1*)(intptr_t)(ws+4234) = v4944;
	i8 v4945 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4945)();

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

	i8 v4946 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v4946)();

	i2 v4947 = *(i2*)(intptr_t)(ws+4272);
	i8 v4948 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4948 = v4947;

	i8 v4949 = (i8)(intptr_t)(ws+4232);
	i2 v4950 = *(i2*)(intptr_t)v4949;
	i8 v4951 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v4951 = v4950;

	i8 v4952 = (i8)(intptr_t)c01_s01c9;
	*(i8*)(intptr_t)(ws+4328) = v4952;
	i8 v4953 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4953)();

	i8 v4954 = (i8)(intptr_t)(ws+4234);
	i2 v4955 = *(i2*)(intptr_t)v4954;
	*(i2*)(intptr_t)(ws+4280) = v4955;
	i8 v4956 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4956)();

	i8 v4957 = (i8)(intptr_t)c01_s01ca;
	*(i8*)(intptr_t)(ws+4328) = v4957;
	i8 v4958 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4958)();

	i1 v4959 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v4959;
	i8 v4960 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4960)();

	i1 v4961 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v4961;
	i8 v4962 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4962)();

	i8 v4963 = (i8)(intptr_t)(ws+4144);
	i8 v4964 = *(i8*)(intptr_t)v4963;
	i8 v4965 = *(i8*)(intptr_t)v4964;
	*(i8*)(intptr_t)(ws+4240) = v4965;
	i8 v4966 = (i8)(intptr_t)(f190_E_string);

	((void(*)(void))(intptr_t)v4966)();

	i2 v4967 = *(i2*)(intptr_t)(ws+4248);
	i8 v4968 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v4968 = v4967;

	i8 v4969 = (i8)(intptr_t)(ws+4236);
	i2 v4970 = *(i2*)(intptr_t)v4969;
	*(i2*)(intptr_t)(ws+4280) = v4970;
	i8 v4971 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v4971)();

	i8 v4972 = (i8)(intptr_t)c01_s01cb;
	*(i8*)(intptr_t)(ws+4328) = v4972;
	i8 v4973 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4973)();

}
	void f107_EmitterOpenStream(void);
const i1 c01_s01cc[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x64,0x61,0x74,0x61,0x20,0 };
	void f93_E(void);
	void f106_E_wsref(void);
const i1 c01_s01cd[] = { 0x5b,0x5d,0x20,0x3d,0x20,0x7b,0x0a,0 };
	void f93_E(void);

// emit_169 workspace at ws+4232 length ws+0
void f359_emit_169(void) {

	i8 v4974 = (i8)(intptr_t)(ws+48);
	i8 v4975 = *(i8*)(intptr_t)v4974;
	*(i8*)(intptr_t)(ws+4256) = v4975;
	i8 v4976 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v4976)();

	i8 v4977 = (i8)(intptr_t)c01_s01cc;
	*(i8*)(intptr_t)(ws+4328) = v4977;
	i8 v4978 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4978)();

	i8 v4979 = (i8)(intptr_t)(ws+4144);
	i8 v4980 = *(i8*)(intptr_t)v4979;
	i8 v4981 = *(i8*)(intptr_t)v4980;
	i8 v4982 = (0U+v4981)+(i8)(+8);
	i2 v4983 = *(i2*)(intptr_t)v4982;
	*(i2*)(intptr_t)(ws+4272) = v4983;
	i8 v4984 = (i8)(intptr_t)(ws+4144);
	i8 v4985 = *(i8*)(intptr_t)v4984;
	i8 v4986 = (0U+v4985)+(i8)(+10);
	i1 v4987 = *(i1*)(intptr_t)v4986;
	*(i1*)(intptr_t)(ws+4274) = v4987;
	i8 v4988 = (i8)(intptr_t)(ws+4144);
	i8 v4989 = *(i8*)(intptr_t)v4988;
	i8 v4990 = (0U+v4989)+(i8)(+12);
	i2 v4991 = *(i2*)(intptr_t)v4990;
	*(i2*)(intptr_t)(ws+4276) = v4991;
	i8 v4992 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v4992)();

	i8 v4993 = (i8)(intptr_t)c01_s01cd;
	*(i8*)(intptr_t)(ws+4328) = v4993;
	i8 v4994 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4994)();

	i1 v4995 = (i1)+0;
	i8 v4996 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v4996 = v4995;

	i1 v4997 = (i1)+0;
	i8 v4998 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v4998 = v4997;

}
	void f192_E_bytes(void);

// emit_170 workspace at ws+4232 length ws+0
void f360_emit_170(void) {

	i8 v4999 = (i8)(intptr_t)(ws+4144);
	i8 v5000 = *(i8*)(intptr_t)v4999;
	*(i8*)(intptr_t)(ws+4240) = v5000;
	i1 v5001 = (i1)+1;
	*(i1*)(intptr_t)(ws+4248) = v5001;
	i8 v5002 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v5002)();

}
	void f192_E_bytes(void);

// emit_171 workspace at ws+4232 length ws+0
void f361_emit_171(void) {

	i8 v5003 = (i8)(intptr_t)(ws+4144);
	i8 v5004 = *(i8*)(intptr_t)v5003;
	*(i8*)(intptr_t)(ws+4240) = v5004;
	i1 v5005 = (i1)+2;
	*(i1*)(intptr_t)(ws+4248) = v5005;
	i8 v5006 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v5006)();

}
	void f192_E_bytes(void);

// emit_172 workspace at ws+4232 length ws+0
void f362_emit_172(void) {

	i8 v5007 = (i8)(intptr_t)(ws+4144);
	i8 v5008 = *(i8*)(intptr_t)v5007;
	*(i8*)(intptr_t)(ws+4240) = v5008;
	i1 v5009 = (i1)+4;
	*(i1*)(intptr_t)(ws+4248) = v5009;
	i8 v5010 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v5010)();

}
	void f192_E_bytes(void);
	void f192_E_bytes(void);

// emit_173 workspace at ws+4232 length ws+4
void f363_emit_173(void) {

	i8 v5011 = (i8)(intptr_t)(ws+4144);
	i8 v5012 = *(i8*)(intptr_t)v5011;
	*(i8*)(intptr_t)(ws+4240) = v5012;
	i1 v5013 = (i1)+4;
	*(i1*)(intptr_t)(ws+4248) = v5013;
	i8 v5014 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v5014)();

	i4 v5015 = (i4)+0;
	i8 v5016 = (i8)(intptr_t)(ws+4232);
	*(i4*)(intptr_t)v5016 = v5015;

	i8 v5017 = (i8)(intptr_t)(ws+4144);
	i8 v5018 = *(i8*)(intptr_t)v5017;
	i4 v5019 = *(i4*)(intptr_t)v5018;
	i4 v5020 = (i4)+0;
	if ((s4)v5019<(s4)v5020) goto c01_037c; else goto c01_037d;

c01_037c:;

	i4 v5021 = (i4)-1;
	i8 v5022 = (i8)(intptr_t)(ws+4232);
	*(i4*)(intptr_t)v5022 = v5021;

c01_037d:;

c01_0379:;

	i8 v5023 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)(ws+4240) = v5023;
	i1 v5024 = (i1)+4;
	*(i1*)(intptr_t)(ws+4248) = v5024;
	i8 v5025 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v5025)();

}
	void f193_CheckBufferAlignment(void);
const i1 c01_s01ce[] = { 0x09,0x7b,0x20,0x2e,0x70,0x74,0x72,0x20,0x3d,0x20,0x28,0x76,0x6f,0x69,0x64,0x2a,0x29,0 };
	void f93_E(void);
	void f161_E_subref_sig(void);
const i1 c01_s01cf[] = { 0x20,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// emit_174 workspace at ws+4232 length ws+0
void f364_emit_174(void) {

	i1 v5026 = (i1)+1;
	i8 v5027 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v5027 = v5026;

	i8 v5028 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v5028)();

	i8 v5029 = (i8)(intptr_t)c01_s01ce;
	*(i8*)(intptr_t)(ws+4328) = v5029;
	i8 v5030 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5030)();

	i8 v5031 = (i8)(intptr_t)(ws+4144);
	i8 v5032 = *(i8*)(intptr_t)v5031;
	i8 v5033 = *(i8*)(intptr_t)v5032;
	*(i8*)(intptr_t)(ws+4240) = v5033;
	i8 v5034 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v5034)();

	i8 v5035 = (i8)(intptr_t)c01_s01cf;
	*(i8*)(intptr_t)(ws+4328) = v5035;
	i8 v5036 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5036)();

}
	void f193_CheckBufferAlignment(void);
const i1 c01_s01d0[] = { 0x09,0x7b,0x20,0x2e,0x70,0x74,0x72,0x20,0x3d,0x20,0x28,0x76,0x6f,0x69,0x64,0x2a,0x29,0 };
	void f93_E(void);
	void f162_E_symref(void);
const i1 c01_s01d1[] = { 0x20,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// emit_175 workspace at ws+4232 length ws+0
void f365_emit_175(void) {

	i1 v5037 = (i1)+1;
	i8 v5038 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v5038 = v5037;

	i8 v5039 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v5039)();

	i8 v5040 = (i8)(intptr_t)c01_s01d0;
	*(i8*)(intptr_t)(ws+4328) = v5040;
	i8 v5041 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5041)();

	i8 v5042 = (i8)(intptr_t)(ws+4144);
	i8 v5043 = *(i8*)(intptr_t)v5042;
	*(i8*)(intptr_t)(ws+4256) = v5043;
	i8 v5044 = (i8)(intptr_t)(ws+4144);
	i8 v5045 = *(i8*)(intptr_t)v5044;
	i8 v5046 = (0U+v5045)+(i8)(+16);
	i2 v5047 = *(i2*)(intptr_t)v5046;
	*(i2*)(intptr_t)(ws+4264) = v5047;
	i8 v5048 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v5048)();

	i8 v5049 = (i8)(intptr_t)c01_s01d1;
	*(i8*)(intptr_t)(ws+4328) = v5049;
	i8 v5050 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5050)();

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

	i1 v5051 = (i1)+1;
	i8 v5052 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v5052 = v5051;

	i8 v5053 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v5053)();

	i8 v5054 = (i8)(intptr_t)c01_s01d2;
	*(i8*)(intptr_t)(ws+4328) = v5054;
	i8 v5055 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5055)();

	i1 v5056 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v5056;
	i8 v5057 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5057)();

	i1 v5058 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v5058;
	i8 v5059 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5059)();

	i8 v5060 = (i8)(intptr_t)(ws+4144);
	i8 v5061 = *(i8*)(intptr_t)v5060;
	i8 v5062 = *(i8*)(intptr_t)v5061;
	*(i8*)(intptr_t)(ws+4240) = v5062;
	i8 v5063 = (i8)(intptr_t)(f190_E_string);

	((void(*)(void))(intptr_t)v5063)();

	i2 v5064 = *(i2*)(intptr_t)(ws+4248);
	i8 v5065 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v5065 = v5064;

	i8 v5066 = (i8)(intptr_t)(ws+4232);
	i2 v5067 = *(i2*)(intptr_t)v5066;
	*(i2*)(intptr_t)(ws+4280) = v5067;
	i8 v5068 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v5068)();

	i8 v5069 = (i8)(intptr_t)c01_s01d3;
	*(i8*)(intptr_t)(ws+4328) = v5069;
	i8 v5070 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5070)();

}
	void f191_FlushInitialiserBuffer(void);
const i1 c01_s01d4[] = { 0x09,0x7b,0x20,0x30,0x20,0x7d,0x0a,0 };
	void f93_E(void);
const i1 c01_s01d5[] = { 0x7d,0x3b,0x0a,0 };
	void f93_E(void);
	void f108_EmitterCloseStream(void);

// emit_177 workspace at ws+4232 length ws+0
void f367_emit_177(void) {

	i8 v5071 = (i8)(intptr_t)(f191_FlushInitialiserBuffer);

	((void(*)(void))(intptr_t)v5071)();

	i8 v5072 = (i8)(intptr_t)(ws+3855);
	i1 v5073 = *(i1*)(intptr_t)v5072;
	i1 v5074 = (i1)+0;
	if (v5073==v5074) goto c01_0381; else goto c01_0382;

c01_0381:;

	i8 v5075 = (i8)(intptr_t)c01_s01d4;
	*(i8*)(intptr_t)(ws+4328) = v5075;
	i8 v5076 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5076)();

c01_0382:;

c01_037e:;

	i8 v5077 = (i8)(intptr_t)c01_s01d5;
	*(i8*)(intptr_t)(ws+4328) = v5077;
	i8 v5078 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5078)();

	i8 v5079 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v5079)();

}
	void f89_E_tab(void);

// emit_180 workspace at ws+4232 length ws+0
void f368_emit_180(void) {

	i8 v5080 = (i8)(intptr_t)(f89_E_tab);

	((void(*)(void))(intptr_t)v5080)();

}
	void f93_E(void);
	void f87_E_space(void);

// emit_181 workspace at ws+4232 length ws+0
void f369_emit_181(void) {

	i8 v5081 = (i8)(intptr_t)(ws+4144);
	i8 v5082 = *(i8*)(intptr_t)v5081;
	i8 v5083 = *(i8*)(intptr_t)v5082;
	*(i8*)(intptr_t)(ws+4328) = v5083;
	i8 v5084 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5084)();

	i8 v5085 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v5085)();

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

	i8 v5086 = (i8)(intptr_t)c01_s01d6;
	*(i8*)(intptr_t)(ws+4328) = v5086;
	i8 v5087 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5087)();

	i8 v5088 = (i8)(intptr_t)(ws+4144);
	i8 v5089 = *(i8*)(intptr_t)v5088;
	i8 v5090 = (0U+v5089)+(i8)(+14);
	i1 v5091 = *(i1*)(intptr_t)v5090;
	*(i1*)(intptr_t)(ws+4272) = v5091;
	i8 v5092 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v5092)();

	i8 v5093 = (i8)(intptr_t)c01_s01d7;
	*(i8*)(intptr_t)(ws+4328) = v5093;
	i8 v5094 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5094)();

	i8 v5095 = (i8)(intptr_t)(ws+4144);
	i8 v5096 = *(i8*)(intptr_t)v5095;
	*(i8*)(intptr_t)(ws+4256) = v5096;
	i2 v5097 = (i2)+0;
	*(i2*)(intptr_t)(ws+4264) = v5097;
	i8 v5098 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v5098)();

	i8 v5099 = (i8)(intptr_t)c01_s01d8;
	*(i8*)(intptr_t)(ws+4328) = v5099;
	i8 v5100 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5100)();

	i8 v5101 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v5101)();

}
const i1 c01_s01d9[] = { 0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f161_E_subref_sig(void);
const i1 c01_s01da[] = { 0x29,0 };
	void f93_E(void);
	void f87_E_space(void);

// emit_183 workspace at ws+4232 length ws+0
void f371_emit_183(void) {

	i8 v5102 = (i8)(intptr_t)c01_s01d9;
	*(i8*)(intptr_t)(ws+4328) = v5102;
	i8 v5103 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5103)();

	i8 v5104 = (i8)(intptr_t)(ws+4144);
	i8 v5105 = *(i8*)(intptr_t)v5104;
	i8 v5106 = *(i8*)(intptr_t)v5105;
	*(i8*)(intptr_t)(ws+4240) = v5106;
	i8 v5107 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v5107)();

	i8 v5108 = (i8)(intptr_t)c01_s01da;
	*(i8*)(intptr_t)(ws+4328) = v5108;
	i8 v5109 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5109)();

	i8 v5110 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v5110)();

}
	void f84_E_b8(void);
	void f99_E_i32(void);
	void f84_E_b8(void);

// emit_184 workspace at ws+4232 length ws+0
void f372_emit_184(void) {

	i1 v5111 = (i1)+40;
	*(i1*)(intptr_t)(ws+4344) = v5111;
	i8 v5112 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5112)();

	i8 v5113 = (i8)(intptr_t)(ws+4144);
	i8 v5114 = *(i8*)(intptr_t)v5113;
	i4 v5115 = *(i4*)(intptr_t)v5114;
	*(i4*)(intptr_t)(ws+4264) = v5115;
	i8 v5116 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v5116)();

	i1 v5117 = (i1)+41;
	*(i1*)(intptr_t)(ws+4344) = v5117;
	i8 v5118 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5118)();

}
	void f90_E_nl(void);

// emit_185 workspace at ws+4232 length ws+0
void f373_emit_185(void) {

	i8 v5119 = (i8)(intptr_t)(f90_E_nl);

	((void(*)(void))(intptr_t)v5119)();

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
static data f195_EmitOneInstruction_s0383[] = {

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

	i8 v4076 = (i8)(intptr_t)(ws+4136);
	i8 v4077 = *(i8*)(intptr_t)v4076;
	i8 v4078 = (0U+v4077)+(i8)(+16);
	i8 v4079 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v4079 = v4078;

	i8 v4080 = (i8)(intptr_t)(ws+4144);
	i8 v4081 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v4081 = v4080;

	i1 v4082 = (i1)+4;
	i8 v4083 = (i8)(intptr_t)(ws+4224);
	*(i1*)(intptr_t)v4083 = v4082;

c01_036e:;

	i8 v4084 = (i8)(intptr_t)(ws+4224);
	i1 v4085 = *(i1*)(intptr_t)v4084;
	i1 v4086 = (i1)+0;
	if (v4085==v4086) goto c01_0373; else goto c01_0372;

c01_0372:;

	i8 v4087 = (i8)(intptr_t)(ws+4208);
	i8 v4088 = *(i8*)(intptr_t)v4087;
	i8 v4089 = *(i8*)(intptr_t)v4088;
	i8 v4090 = (i8)(intptr_t)(ws+4216);
	i8 v4091 = *(i8*)(intptr_t)v4090;
	*(i8*)(intptr_t)v4091 = v4089;

	i8 v4092 = (i8)(intptr_t)(ws+4216);
	i8 v4093 = *(i8*)(intptr_t)v4092;
	i8 v4094 = *(i8*)(intptr_t)v4093;
	i8 v4095 = (i8)+0;
	if (v4094==v4095) goto c01_0378; else goto c01_0377;

c01_0377:;

	i8 v4096 = (i8)(intptr_t)(ws+4216);
	i8 v4097 = *(i8*)(intptr_t)v4096;
	i8 v4098 = *(i8*)(intptr_t)v4097;
	i8 v4099 = (0U+v4098)+(i8)(+57);
	i1 v4100 = *(i1*)(intptr_t)v4099;
	i8 v4101 = (i8)(intptr_t)(ws+4216);
	i8 v4102 = *(i8*)(intptr_t)v4101;
	i8 v4103 = (0U+v4102)+(i8)(+8);
	*(i1*)(intptr_t)v4103 = v4100;

c01_0378:;

c01_0374:;

	i8 v4104 = (i8)(intptr_t)(ws+4208);
	i8 v4105 = *(i8*)(intptr_t)v4104;
	i8 v4106 = (0U+v4105)+(i8)(+8);
	i8 v4107 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v4107 = v4106;

	i8 v4108 = (i8)(intptr_t)(ws+4216);
	i8 v4109 = *(i8*)(intptr_t)v4108;
	i8 v4110 = (0U+v4109)+(i8)(+16);
	i8 v4111 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v4111 = v4110;

	i8 v4112 = (i8)(intptr_t)(ws+4224);
	i1 v4113 = *(i1*)(intptr_t)v4112;
	i1 v4114 = (0U+v4113)+(i1)(-1);
	i8 v4115 = (i8)(intptr_t)(ws+4224);
	*(i1*)(intptr_t)v4115 = v4114;

	goto c01_036e;

c01_0373:;

	i8 v4116 = (i8)(intptr_t)(ws+4136);
	i8 v4117 = *(i8*)(intptr_t)v4116;
	i8 v4118 = (0U+v4117)+(i8)(+49);
	i1 v4119 = *(i1*)(intptr_t)v4118;
	i8 v4120 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v4120 = v4119;





















































































































































































	i8 v5120 = (i8)(intptr_t)((i1*)f195_EmitOneInstruction_s0383);
	i8 v5121 = (i8)(intptr_t)(ws+4128);
	i1 v5122 = *(i1*)(intptr_t)v5121;
	i8 v5123 = v5122;
	i1 v5124 = (i1)+3;
	i8 v5125 = ((i8)v5123)<<v5124;
	i8 v5126 = (0U+v5120)+v5125;
	i8 v5127 = *(i8*)(intptr_t)v5126;

	((void(*)(void))(intptr_t)v5127)();

}
static data f2___main_s0384[] = {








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
static data f2___main_s0385[] = {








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
static data f2___main_s0386[] = {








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

	i8 v5128 = (i8)(intptr_t)(ws+4192);
	i8 v5129 = *(i8*)(intptr_t)v5128;
	i8 v5130 = *(i8*)(intptr_t)v5129;
	i8 v5131 = (0U+v5130)+(i8)(+256);
	i1 v5132 = *(i1*)(intptr_t)v5131;
	i8 v5133 = (i8)(intptr_t)(ws+4200);
	i8 v5134 = *(i8*)(intptr_t)v5133;
	*(i1*)(intptr_t)v5134 = v5132;

	i8 v5135 = (i8)(intptr_t)(ws+4192);
	i8 v5136 = *(i8*)(intptr_t)v5135;
	i8 v5137 = *(i8*)(intptr_t)v5136;
	i8 v5138 = (0U+v5137)+(i8)(+24);
	i8 v5139 = *(i8*)(intptr_t)v5138;
	i8 v5140 = (i8)(intptr_t)(ws+4192);
	i8 v5141 = *(i8*)(intptr_t)v5140;
	i8 v5142 = (0U+v5141)+(i8)(+8);
	*(i8*)(intptr_t)v5142 = v5139;

	i8 v5143 = (i8)(intptr_t)(ws+4192);
	i8 v5144 = *(i8*)(intptr_t)v5143;
	i8 v5145 = (0U+v5144)+(i8)(+8);
	i8 v5146 = *(i8*)(intptr_t)v5145;
	i8 v5147 = (i8)+0;
	if (v5146==v5147) goto c01_038b; else goto c01_038a;

c01_038a:;

	i8 v5148 = (i8)(intptr_t)(ws+4192);
	i8 v5149 = *(i8*)(intptr_t)v5148;
	i8 v5150 = (0U+v5149)+(i8)(+8);
	i8 v5151 = *(i8*)(intptr_t)v5150;
	i8 v5152 = (0U+v5151)+(i8)(+256);
	i1 v5153 = *(i1*)(intptr_t)v5152;
	i8 v5154 = (i8)(intptr_t)(ws+4200);
	i8 v5155 = *(i8*)(intptr_t)v5154;
	i8 v5156 = (0U+v5155)+(i8)(+1);
	*(i1*)(intptr_t)v5156 = v5153;

c01_038b:;

c01_0387:;

	i8 v5157 = (i8)(intptr_t)(ws+4192);
	i8 v5158 = *(i8*)(intptr_t)v5157;
	i8 v5159 = *(i8*)(intptr_t)v5158;
	i8 v5160 = (0U+v5159)+(i8)(+32);
	i8 v5161 = *(i8*)(intptr_t)v5160;
	i8 v5162 = (i8)(intptr_t)(ws+4192);
	i8 v5163 = *(i8*)(intptr_t)v5162;
	i8 v5164 = (0U+v5163)+(i8)(+16);
	*(i8*)(intptr_t)v5164 = v5161;

	i8 v5165 = (i8)(intptr_t)(ws+4192);
	i8 v5166 = *(i8*)(intptr_t)v5165;
	i8 v5167 = (0U+v5166)+(i8)(+16);
	i8 v5168 = *(i8*)(intptr_t)v5167;
	i8 v5169 = (i8)+0;
	if (v5168==v5169) goto c01_0390; else goto c01_038f;

c01_038f:;

	i8 v5170 = (i8)(intptr_t)(ws+4192);
	i8 v5171 = *(i8*)(intptr_t)v5170;
	i8 v5172 = (0U+v5171)+(i8)(+16);
	i8 v5173 = *(i8*)(intptr_t)v5172;
	i8 v5174 = (0U+v5173)+(i8)(+256);
	i1 v5175 = *(i1*)(intptr_t)v5174;
	i8 v5176 = (i8)(intptr_t)(ws+4200);
	i8 v5177 = *(i8*)(intptr_t)v5176;
	i8 v5178 = (0U+v5177)+(i8)(+2);
	*(i1*)(intptr_t)v5178 = v5175;

	i8 v5179 = (i8)(intptr_t)(ws+4192);
	i8 v5180 = *(i8*)(intptr_t)v5179;
	i8 v5181 = (0U+v5180)+(i8)(+16);
	i8 v5182 = *(i8*)(intptr_t)v5181;
	i8 v5183 = (0U+v5182)+(i8)(+24);
	i8 v5184 = *(i8*)(intptr_t)v5183;
	i8 v5185 = (i8)(intptr_t)(ws+4192);
	i8 v5186 = *(i8*)(intptr_t)v5185;
	i8 v5187 = (0U+v5186)+(i8)(+24);
	*(i8*)(intptr_t)v5187 = v5184;

	i8 v5188 = (i8)(intptr_t)(ws+4192);
	i8 v5189 = *(i8*)(intptr_t)v5188;
	i8 v5190 = (0U+v5189)+(i8)(+24);
	i8 v5191 = *(i8*)(intptr_t)v5190;
	i8 v5192 = (i8)+0;
	if (v5191==v5192) goto c01_0395; else goto c01_0394;

c01_0394:;

	i8 v5193 = (i8)(intptr_t)(ws+4192);
	i8 v5194 = *(i8*)(intptr_t)v5193;
	i8 v5195 = (0U+v5194)+(i8)(+24);
	i8 v5196 = *(i8*)(intptr_t)v5195;
	i8 v5197 = (0U+v5196)+(i8)(+256);
	i1 v5198 = *(i1*)(intptr_t)v5197;
	i8 v5199 = (i8)(intptr_t)(ws+4200);
	i8 v5200 = *(i8*)(intptr_t)v5199;
	i8 v5201 = (0U+v5200)+(i8)(+3);
	*(i1*)(intptr_t)v5201 = v5198;

c01_0395:;

c01_0391:;

c01_0390:;

c01_038c:;

}

// IsStackedRegister workspace at ws+4264 length ws+16
void f376_IsStackedRegister(void) {

	i1 v5202 = (i1)+0;
	i8 v5203 = (i8)(intptr_t)(ws+4265);
	*(i1*)(intptr_t)v5203 = v5202;

	i8 v5204 = (i8)(intptr_t)((i1*)f2___main_s0188);
	i8 v5205 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v5205 = v5204;

c01_0396:;

	i8 v5206 = (i8)(intptr_t)(ws+4272);
	i8 v5207 = *(i8*)(intptr_t)v5206;
	i8 v5208 = (i8)(intptr_t)((i1*)f2___main_s0188+80);
	if (v5207==v5208) goto c01_039b; else goto c01_039a;

c01_039a:;

	i8 v5209 = (i8)(intptr_t)(ws+4272);
	i8 v5210 = *(i8*)(intptr_t)v5209;
	i8 v5211 = (0U+v5210)+(i8)(+8);
	i1 v5212 = *(i1*)(intptr_t)v5211;
	i8 v5213 = (i8)(intptr_t)(ws+4264);
	i1 v5214 = *(i1*)(intptr_t)v5213;
	i1 v5215 = (0U+v5212)&v5214;
	i1 v5216 = (i1)+0;
	if (v5215==v5216) goto c01_03a0; else goto c01_039f;

c01_039f:;

	i8 v5217 = (i8)(intptr_t)(ws+4272);
	i8 v5218 = *(i8*)(intptr_t)v5217;
	i8 v5219 = (0U+v5218)+(i8)(+11);
	i1 v5220 = *(i1*)(intptr_t)v5219;
	i8 v5221 = (i8)(intptr_t)(ws+4265);
	*(i1*)(intptr_t)v5221 = v5220;

	return;

c01_03a0:;

c01_039c:;

	i8 v5222 = (i8)(intptr_t)(ws+4272);
	i8 v5223 = *(i8*)(intptr_t)v5222;
	i8 v5224 = (0U+v5223)+(i8)(+16);
	i8 v5225 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v5225 = v5224;

	goto c01_0396;

c01_039b:;

}

// CalculateBlockedRegisters workspace at ws+4160 length ws+17
void f377_CalculateBlockedRegisters(void) {

	i1 v5226 = (i1)+0;
	i8 v5227 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v5227 = v5226;

	i8 v5228 = (i8)(intptr_t)(ws+4160);
	i8 v5229 = *(i8*)(intptr_t)v5228;
	i8 v5230 = (i8)(intptr_t)(ws+4168);
	i8 v5231 = *(i8*)(intptr_t)v5230;
	if (v5229==v5231) goto c01_03a4; else goto c01_03a5;

c01_03a4:;

	return;

c01_03a5:;

c01_03a1:;

	i8 v5232 = (i8)(intptr_t)(ws+4160);
	i8 v5233 = *(i8*)(intptr_t)v5232;
	i8 v5234 = *(i8*)(intptr_t)v5233;
	i8 v5235 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5235 = v5234;

c01_03a6:;

	i8 v5236 = (i8)(intptr_t)(ws+4160);
	i8 v5237 = *(i8*)(intptr_t)v5236;
	i8 v5238 = (i8)(intptr_t)(ws+4168);
	i8 v5239 = *(i8*)(intptr_t)v5238;
	if (v5237==v5239) goto c01_03ab; else goto c01_03aa;

c01_03aa:;

	i8 v5240 = (i8)(intptr_t)(ws+4176);
	i1 v5241 = *(i1*)(intptr_t)v5240;
	i8 v5242 = (i8)(intptr_t)(ws+4160);
	i8 v5243 = *(i8*)(intptr_t)v5242;
	i8 v5244 = (0U+v5243)+(i8)(+64);
	i1 v5245 = *(i1*)(intptr_t)v5244;
	i1 v5246 = (0U+v5241)|v5245;
	i8 v5247 = (i8)(intptr_t)(ws+4160);
	i8 v5248 = *(i8*)(intptr_t)v5247;
	i8 v5249 = (0U+v5248)+(i8)(+66);
	i1 v5250 = *(i1*)(intptr_t)v5249;
	i1 v5251 = (0U+v5246)|v5250;
	i8 v5252 = (i8)(intptr_t)(ws+4160);
	i8 v5253 = *(i8*)(intptr_t)v5252;
	i8 v5254 = (0U+v5253)+(i8)(+65);
	i1 v5255 = *(i1*)(intptr_t)v5254;
	i1 v5256 = (0U+v5251)|v5255;
	i8 v5257 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v5257 = v5256;

	i8 v5258 = (i8)(intptr_t)(ws+4160);
	i8 v5259 = *(i8*)(intptr_t)v5258;
	i8 v5260 = (i8)(intptr_t)(ws+4168);
	i8 v5261 = *(i8*)(intptr_t)v5260;
	if (v5259==v5261) goto c01_03af; else goto c01_03b0;

c01_03af:;

	goto c01_03ab;

c01_03b0:;

c01_03ac:;

	i8 v5262 = (i8)(intptr_t)(ws+4160);
	i8 v5263 = *(i8*)(intptr_t)v5262;
	i8 v5264 = *(i8*)(intptr_t)v5263;
	i8 v5265 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5265 = v5264;

	goto c01_03a6;

c01_03ab:;

}

// BlockRegisters workspace at ws+4160 length ws+17
void f379_BlockRegisters(void) {

	i8 v5293 = (i8)(intptr_t)(ws+4160);
	i8 v5294 = *(i8*)(intptr_t)v5293;
	i8 v5295 = (i8)(intptr_t)(ws+4168);
	i8 v5296 = *(i8*)(intptr_t)v5295;
	if (v5294==v5296) goto c01_03b9; else goto c01_03ba;

c01_03b9:;

	return;

c01_03ba:;

c01_03b6:;

	i8 v5297 = (i8)(intptr_t)(ws+4160);
	i8 v5298 = *(i8*)(intptr_t)v5297;
	i8 v5299 = *(i8*)(intptr_t)v5298;
	i8 v5300 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5300 = v5299;

c01_03bb:;

	i8 v5301 = (i8)(intptr_t)(ws+4160);
	i8 v5302 = *(i8*)(intptr_t)v5301;
	i8 v5303 = (i8)(intptr_t)(ws+4168);
	i8 v5304 = *(i8*)(intptr_t)v5303;
	if (v5302==v5304) goto c01_03c0; else goto c01_03bf;

c01_03bf:;

	i8 v5305 = (i8)(intptr_t)(ws+4160);
	i8 v5306 = *(i8*)(intptr_t)v5305;
	i8 v5307 = (0U+v5306)+(i8)(+64);
	i1 v5308 = *(i1*)(intptr_t)v5307;
	i8 v5309 = (i8)(intptr_t)(ws+4176);
	i1 v5310 = *(i1*)(intptr_t)v5309;
	i1 v5311 = (0U+v5308)|v5310;
	i8 v5312 = (i8)(intptr_t)(ws+4160);
	i8 v5313 = *(i8*)(intptr_t)v5312;
	i8 v5314 = (0U+v5313)+(i8)(+64);
	*(i1*)(intptr_t)v5314 = v5311;

	i8 v5315 = (i8)(intptr_t)(ws+4160);
	i8 v5316 = *(i8*)(intptr_t)v5315;
	i8 v5317 = (0U+v5316)+(i8)(+65);
	i1 v5318 = *(i1*)(intptr_t)v5317;
	i8 v5319 = (i8)(intptr_t)(ws+4176);
	i1 v5320 = *(i1*)(intptr_t)v5319;
	i1 v5321 = (0U+v5318)|v5320;
	i8 v5322 = (i8)(intptr_t)(ws+4160);
	i8 v5323 = *(i8*)(intptr_t)v5322;
	i8 v5324 = (0U+v5323)+(i8)(+65);
	*(i1*)(intptr_t)v5324 = v5321;

	i8 v5325 = (i8)(intptr_t)(ws+4160);
	i8 v5326 = *(i8*)(intptr_t)v5325;
	i8 v5327 = (0U+v5326)+(i8)(+66);
	i1 v5328 = *(i1*)(intptr_t)v5327;
	i8 v5329 = (i8)(intptr_t)(ws+4176);
	i1 v5330 = *(i1*)(intptr_t)v5329;
	i1 v5331 = (0U+v5328)|v5330;
	i8 v5332 = (i8)(intptr_t)(ws+4160);
	i8 v5333 = *(i8*)(intptr_t)v5332;
	i8 v5334 = (0U+v5333)+(i8)(+66);
	*(i1*)(intptr_t)v5334 = v5331;

	i8 v5335 = (i8)(intptr_t)(ws+4160);
	i8 v5336 = *(i8*)(intptr_t)v5335;
	i8 v5337 = (i8)(intptr_t)(ws+4168);
	i8 v5338 = *(i8*)(intptr_t)v5337;
	if (v5336==v5338) goto c01_03c4; else goto c01_03c5;

c01_03c4:;

	goto c01_03c0;

c01_03c5:;

c01_03c1:;

	i8 v5339 = (i8)(intptr_t)(ws+4160);
	i8 v5340 = *(i8*)(intptr_t)v5339;
	i8 v5341 = *(i8*)(intptr_t)v5340;
	i8 v5342 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5342 = v5341;

	goto c01_03bb;

c01_03c0:;

}
const i1 c01_s01db[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x73,0x70,0x69,0x6c,0x6c,0x73,0 };
	void f69_SimpleError(void);

// CreateSpill workspace at ws+4160 length ws+24
void f382_CreateSpill(void) {

	i8 v5412 = (i8)(intptr_t)(ws+4160);
	i8 v5413 = *(i8*)(intptr_t)v5412;
	i8 v5414 = (0U+v5413)+(i8)(+83);
	i1 v5415 = *(i1*)(intptr_t)v5414;
	i8 v5416 = (i8)(intptr_t)(ws+4170);
	*(i1*)(intptr_t)v5416 = v5415;

	i8 v5417 = (i8)(intptr_t)(ws+4170);
	i1 v5418 = *(i1*)(intptr_t)v5417;
	i1 v5419 = (i1)+5;
	if (v5418==v5419) goto c01_03d9; else goto c01_03da;

c01_03d9:;

	i8 v5420 = (i8)(intptr_t)c01_s01db;
	*(i8*)(intptr_t)(ws+4288) = v5420;
	i8 v5421 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v5421)();

c01_03da:;

c01_03d6:;

	i8 v5422 = (i8)(intptr_t)(ws+4160);
	i8 v5423 = *(i8*)(intptr_t)v5422;
	i8 v5424 = (0U+v5423)+(i8)(+67);
	i8 v5425 = (i8)(intptr_t)(ws+4170);
	i1 v5426 = *(i1*)(intptr_t)v5425;
	i8 v5427 = v5426;
	i1 v5428 = (i1)+1;
	i8 v5429 = ((i8)v5427)<<v5428;
	i8 v5430 = (0U+v5424)+v5429;
	i8 v5431 = (i8)(intptr_t)(ws+4176);
	*(i8*)(intptr_t)v5431 = v5430;

	i8 v5432 = (i8)(intptr_t)(ws+4168);
	i1 v5433 = *(i1*)(intptr_t)v5432;
	i8 v5434 = (i8)(intptr_t)(ws+4176);
	i8 v5435 = *(i8*)(intptr_t)v5434;
	*(i1*)(intptr_t)v5435 = v5433;

	i8 v5436 = (i8)(intptr_t)(ws+4169);
	i1 v5437 = *(i1*)(intptr_t)v5436;
	i8 v5438 = (i8)(intptr_t)(ws+4176);
	i8 v5439 = *(i8*)(intptr_t)v5438;
	i8 v5440 = (0U+v5439)+(i8)(+1);
	*(i1*)(intptr_t)v5440 = v5437;

	i8 v5441 = (i8)(intptr_t)(ws+4170);
	i1 v5442 = *(i1*)(intptr_t)v5441;
	i1 v5443 = (0U+v5442)+(i1)(+1);
	i8 v5444 = (i8)(intptr_t)(ws+4160);
	i8 v5445 = *(i8*)(intptr_t)v5444;
	i8 v5446 = (0U+v5445)+(i8)(+83);
	*(i1*)(intptr_t)v5446 = v5443;

}
const i1 c01_s01dc[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x72,0x65,0x6c,0x6f,0x61,0x64,0x73,0 };
	void f69_SimpleError(void);

// CreateReload workspace at ws+4160 length ws+24
void f383_CreateReload(void) {

	i8 v5447 = (i8)(intptr_t)(ws+4160);
	i8 v5448 = *(i8*)(intptr_t)v5447;
	i8 v5449 = (0U+v5448)+(i8)(+84);
	i1 v5450 = *(i1*)(intptr_t)v5449;
	i8 v5451 = (i8)(intptr_t)(ws+4170);
	*(i1*)(intptr_t)v5451 = v5450;

	i8 v5452 = (i8)(intptr_t)(ws+4170);
	i1 v5453 = *(i1*)(intptr_t)v5452;
	i1 v5454 = (i1)+5;
	if (v5453==v5454) goto c01_03de; else goto c01_03df;

c01_03de:;

	i8 v5455 = (i8)(intptr_t)c01_s01dc;
	*(i8*)(intptr_t)(ws+4288) = v5455;
	i8 v5456 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v5456)();

c01_03df:;

c01_03db:;

	i8 v5457 = (i8)(intptr_t)(ws+4160);
	i8 v5458 = *(i8*)(intptr_t)v5457;
	i8 v5459 = (0U+v5458)+(i8)(+75);
	i8 v5460 = (i8)(intptr_t)(ws+4170);
	i1 v5461 = *(i1*)(intptr_t)v5460;
	i8 v5462 = v5461;
	i1 v5463 = (i1)+1;
	i8 v5464 = ((i8)v5462)<<v5463;
	i8 v5465 = (0U+v5459)+v5464;
	i8 v5466 = (i8)(intptr_t)(ws+4176);
	*(i8*)(intptr_t)v5466 = v5465;

	i8 v5467 = (i8)(intptr_t)(ws+4168);
	i1 v5468 = *(i1*)(intptr_t)v5467;
	i8 v5469 = (i8)(intptr_t)(ws+4176);
	i8 v5470 = *(i8*)(intptr_t)v5469;
	*(i1*)(intptr_t)v5470 = v5468;

	i8 v5471 = (i8)(intptr_t)(ws+4169);
	i1 v5472 = *(i1*)(intptr_t)v5471;
	i8 v5473 = (i8)(intptr_t)(ws+4176);
	i8 v5474 = *(i8*)(intptr_t)v5473;
	i8 v5475 = (0U+v5474)+(i8)(+1);
	*(i1*)(intptr_t)v5475 = v5472;

	i8 v5476 = (i8)(intptr_t)(ws+4170);
	i1 v5477 = *(i1*)(intptr_t)v5476;
	i1 v5478 = (0U+v5477)+(i1)(+1);
	i8 v5479 = (i8)(intptr_t)(ws+4160);
	i8 v5480 = *(i8*)(intptr_t)v5479;
	i8 v5481 = (0U+v5480)+(i8)(+84);
	*(i1*)(intptr_t)v5481 = v5478;

}
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);

// ShuffleRegisters workspace at ws+4128 length ws+25
void f384_ShuffleRegisters(void) {

	i1 v5482 = (i1)+0;
	i8 v5483 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5483 = v5482;

	i1 v5484 = (i1)+0;
	i8 v5485 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5485 = v5484;

	i8 v5486 = (i8)(intptr_t)(ws+4128);
	i8 v5487 = *(i8*)(intptr_t)v5486;
	i8 v5488 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5488 = v5487;

	i1 v5489 = (i1)+4;
	i8 v5490 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5490 = v5489;

c01_03e0:;

	i8 v5491 = (i8)(intptr_t)(ws+4152);
	i1 v5492 = *(i1*)(intptr_t)v5491;
	i1 v5493 = (i1)+0;
	if (v5492==v5493) goto c01_03e5; else goto c01_03e4;

c01_03e4:;

	i8 v5494 = (i8)(intptr_t)(ws+4136);
	i1 v5495 = *(i1*)(intptr_t)v5494;
	i8 v5496 = (i8)(intptr_t)(ws+4144);
	i8 v5497 = *(i8*)(intptr_t)v5496;
	i8 v5498 = (0U+v5497)+(i8)(+1);
	i1 v5499 = *(i1*)(intptr_t)v5498;
	i1 v5500 = (0U+v5495)|v5499;
	i8 v5501 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5501 = v5500;

	i8 v5502 = (i8)(intptr_t)(ws+4137);
	i1 v5503 = *(i1*)(intptr_t)v5502;
	i8 v5504 = (i8)(intptr_t)(ws+4144);
	i8 v5505 = *(i8*)(intptr_t)v5504;
	i1 v5506 = *(i1*)(intptr_t)v5505;
	i1 v5507 = (0U+v5503)|v5506;
	i8 v5508 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5508 = v5507;

	i8 v5509 = (i8)(intptr_t)(ws+4152);
	i1 v5510 = *(i1*)(intptr_t)v5509;
	i1 v5511 = (0U+v5510)+(i1)(-1);
	i8 v5512 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5512 = v5511;

	i8 v5513 = (i8)(intptr_t)(ws+4144);
	i8 v5514 = *(i8*)(intptr_t)v5513;
	i8 v5515 = (0U+v5514)+(i8)(+2);
	i8 v5516 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5516 = v5515;

	goto c01_03e0;

c01_03e5:;

c01_03e6:;

	i8 v5517 = (i8)(intptr_t)(ws+4128);
	i8 v5518 = *(i8*)(intptr_t)v5517;
	i8 v5519 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5519 = v5518;

	i1 v5520 = (i1)+4;
	i8 v5521 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5521 = v5520;

c01_03e8:;

	i8 v5522 = (i8)(intptr_t)(ws+4152);
	i1 v5523 = *(i1*)(intptr_t)v5522;
	i1 v5524 = (i1)+0;
	if (v5523==v5524) goto c01_03ed; else goto c01_03ec;

c01_03ec:;

	i8 v5525 = (i8)(intptr_t)(ws+4144);
	i8 v5526 = *(i8*)(intptr_t)v5525;
	i1 v5527 = *(i1*)(intptr_t)v5526;
	i1 v5528 = (i1)+0;
	if (v5527==v5528) goto c01_03f4; else goto c01_03f5;

c01_03f5:;

	i8 v5529 = (i8)(intptr_t)(ws+4144);
	i8 v5530 = *(i8*)(intptr_t)v5529;
	i8 v5531 = (0U+v5530)+(i8)(+1);
	i1 v5532 = *(i1*)(intptr_t)v5531;
	i1 v5533 = (i1)+0;
	if (v5532==v5533) goto c01_03f3; else goto c01_03f4;

c01_03f3:;

	goto c01_03ed;

c01_03f4:;

c01_03ee:;

	i8 v5534 = (i8)(intptr_t)(ws+4144);
	i8 v5535 = *(i8*)(intptr_t)v5534;
	i8 v5536 = (0U+v5535)+(i8)(+2);
	i8 v5537 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5537 = v5536;

	i8 v5538 = (i8)(intptr_t)(ws+4152);
	i1 v5539 = *(i1*)(intptr_t)v5538;
	i1 v5540 = (0U+v5539)+(i1)(-1);
	i8 v5541 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5541 = v5540;

	goto c01_03e8;

c01_03ed:;

	i8 v5542 = (i8)(intptr_t)(ws+4152);
	i1 v5543 = *(i1*)(intptr_t)v5542;
	i1 v5544 = (i1)+0;
	if (v5543==v5544) goto c01_03fa; else goto c01_03f9;

c01_03f9:;

	i8 v5545 = (i8)(intptr_t)(ws+4144);
	i8 v5546 = *(i8*)(intptr_t)v5545;
	i1 v5547 = *(i1*)(intptr_t)v5546;
	*(i1*)(intptr_t)(ws+4160) = v5547;
	i1 v5548 = (i1)+0;
	*(i1*)(intptr_t)(ws+4161) = v5548;
	i8 v5549 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5549)();

	i8 v5550 = (i8)(intptr_t)(ws+4137);
	i1 v5551 = *(i1*)(intptr_t)v5550;
	i8 v5552 = (i8)(intptr_t)(ws+4144);
	i8 v5553 = *(i8*)(intptr_t)v5552;
	i1 v5554 = *(i1*)(intptr_t)v5553;
	i1 v5555 = ~v5554;
	i1 v5556 = (0U+v5551)&v5555;
	i8 v5557 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5557 = v5556;

	i1 v5558 = (i1)+0;
	i8 v5559 = (i8)(intptr_t)(ws+4144);
	i8 v5560 = *(i8*)(intptr_t)v5559;
	*(i1*)(intptr_t)v5560 = v5558;

	goto c01_03e6;

c01_03fa:;

c01_03f6:;

	i8 v5561 = (i8)(intptr_t)(ws+4128);
	i8 v5562 = *(i8*)(intptr_t)v5561;
	i8 v5563 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5563 = v5562;

	i1 v5564 = (i1)+4;
	i8 v5565 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5565 = v5564;

c01_03fb:;

	i8 v5566 = (i8)(intptr_t)(ws+4152);
	i1 v5567 = *(i1*)(intptr_t)v5566;
	i1 v5568 = (i1)+0;
	if (v5567==v5568) goto c01_0400; else goto c01_03ff;

c01_03ff:;

	i8 v5569 = (i8)(intptr_t)(ws+4144);
	i8 v5570 = *(i8*)(intptr_t)v5569;
	i1 v5571 = *(i1*)(intptr_t)v5570;
	i1 v5572 = (i1)+0;
	if (v5571==v5572) goto c01_0409; else goto c01_040b;

c01_040b:;

	i8 v5573 = (i8)(intptr_t)(ws+4144);
	i8 v5574 = *(i8*)(intptr_t)v5573;
	i8 v5575 = (0U+v5574)+(i8)(+1);
	i1 v5576 = *(i1*)(intptr_t)v5575;
	i1 v5577 = (i1)+0;
	if (v5576==v5577) goto c01_0409; else goto c01_040a;

c01_040a:;

	i8 v5578 = (i8)(intptr_t)(ws+4144);
	i8 v5579 = *(i8*)(intptr_t)v5578;
	i8 v5580 = (0U+v5579)+(i8)(+1);
	i1 v5581 = *(i1*)(intptr_t)v5580;
	i8 v5582 = (i8)(intptr_t)(ws+4137);
	i1 v5583 = *(i1*)(intptr_t)v5582;
	i1 v5584 = (0U+v5581)&v5583;
	i1 v5585 = (i1)+0;
	if (v5584==v5585) goto c01_0408; else goto c01_0409;

c01_0408:;

	goto c01_0400;

c01_0409:;

c01_0401:;

	i8 v5586 = (i8)(intptr_t)(ws+4144);
	i8 v5587 = *(i8*)(intptr_t)v5586;
	i8 v5588 = (0U+v5587)+(i8)(+2);
	i8 v5589 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5589 = v5588;

	i8 v5590 = (i8)(intptr_t)(ws+4152);
	i1 v5591 = *(i1*)(intptr_t)v5590;
	i1 v5592 = (0U+v5591)+(i1)(-1);
	i8 v5593 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5593 = v5592;

	goto c01_03fb;

c01_0400:;

	i8 v5594 = (i8)(intptr_t)(ws+4152);
	i1 v5595 = *(i1*)(intptr_t)v5594;
	i1 v5596 = (i1)+0;
	if (v5595==v5596) goto c01_0410; else goto c01_040f;

c01_040f:;

	i8 v5597 = (i8)(intptr_t)(ws+4144);
	i8 v5598 = *(i8*)(intptr_t)v5597;
	i1 v5599 = *(i1*)(intptr_t)v5598;
	*(i1*)(intptr_t)(ws+4160) = v5599;
	i8 v5600 = (i8)(intptr_t)(ws+4144);
	i8 v5601 = *(i8*)(intptr_t)v5600;
	i8 v5602 = (0U+v5601)+(i8)(+1);
	i1 v5603 = *(i1*)(intptr_t)v5602;
	*(i1*)(intptr_t)(ws+4161) = v5603;
	i8 v5604 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5604)();

	i8 v5605 = (i8)(intptr_t)(ws+4137);
	i1 v5606 = *(i1*)(intptr_t)v5605;
	i8 v5607 = (i8)(intptr_t)(ws+4144);
	i8 v5608 = *(i8*)(intptr_t)v5607;
	i1 v5609 = *(i1*)(intptr_t)v5608;
	i1 v5610 = ~v5609;
	i1 v5611 = (0U+v5606)&v5610;
	i8 v5612 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5612 = v5611;

	i8 v5613 = (i8)(intptr_t)(ws+4136);
	i1 v5614 = *(i1*)(intptr_t)v5613;
	i8 v5615 = (i8)(intptr_t)(ws+4144);
	i8 v5616 = *(i8*)(intptr_t)v5615;
	i8 v5617 = (0U+v5616)+(i8)(+1);
	i1 v5618 = *(i1*)(intptr_t)v5617;
	i1 v5619 = ~v5618;
	i1 v5620 = (0U+v5614)&v5619;
	i8 v5621 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5621 = v5620;

	i1 v5622 = (i1)+0;
	i8 v5623 = (i8)(intptr_t)(ws+4144);
	i8 v5624 = *(i8*)(intptr_t)v5623;
	*(i1*)(intptr_t)v5624 = v5622;

	i1 v5625 = (i1)+0;
	i8 v5626 = (i8)(intptr_t)(ws+4144);
	i8 v5627 = *(i8*)(intptr_t)v5626;
	i8 v5628 = (0U+v5627)+(i8)(+1);
	*(i1*)(intptr_t)v5628 = v5625;

	goto c01_03e6;

c01_0410:;

c01_040c:;

	i8 v5629 = (i8)(intptr_t)(ws+4128);
	i8 v5630 = *(i8*)(intptr_t)v5629;
	i8 v5631 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5631 = v5630;

	i1 v5632 = (i1)+4;
	i8 v5633 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5633 = v5632;

c01_0411:;

	i8 v5634 = (i8)(intptr_t)(ws+4152);
	i1 v5635 = *(i1*)(intptr_t)v5634;
	i1 v5636 = (i1)+0;
	if (v5635==v5636) goto c01_0416; else goto c01_0415;

c01_0415:;

	i8 v5637 = (i8)(intptr_t)(ws+4144);
	i8 v5638 = *(i8*)(intptr_t)v5637;
	i1 v5639 = *(i1*)(intptr_t)v5638;
	i1 v5640 = (i1)+0;
	if (v5639==v5640) goto c01_041e; else goto c01_041d;

c01_041e:;

	i8 v5641 = (i8)(intptr_t)(ws+4144);
	i8 v5642 = *(i8*)(intptr_t)v5641;
	i8 v5643 = (0U+v5642)+(i8)(+1);
	i1 v5644 = *(i1*)(intptr_t)v5643;
	i1 v5645 = (i1)+0;
	if (v5644==v5645) goto c01_041d; else goto c01_041c;

c01_041c:;

	goto c01_0416;

c01_041d:;

c01_0417:;

	i8 v5646 = (i8)(intptr_t)(ws+4144);
	i8 v5647 = *(i8*)(intptr_t)v5646;
	i8 v5648 = (0U+v5647)+(i8)(+2);
	i8 v5649 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5649 = v5648;

	i8 v5650 = (i8)(intptr_t)(ws+4152);
	i1 v5651 = *(i1*)(intptr_t)v5650;
	i1 v5652 = (0U+v5651)+(i1)(-1);
	i8 v5653 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5653 = v5652;

	goto c01_0411;

c01_0416:;

	i8 v5654 = (i8)(intptr_t)(ws+4152);
	i1 v5655 = *(i1*)(intptr_t)v5654;
	i1 v5656 = (i1)+0;
	if (v5655==v5656) goto c01_0423; else goto c01_0422;

c01_0422:;

	i1 v5657 = (i1)+0;
	*(i1*)(intptr_t)(ws+4160) = v5657;
	i8 v5658 = (i8)(intptr_t)(ws+4144);
	i8 v5659 = *(i8*)(intptr_t)v5658;
	i8 v5660 = (0U+v5659)+(i8)(+1);
	i1 v5661 = *(i1*)(intptr_t)v5660;
	*(i1*)(intptr_t)(ws+4161) = v5661;
	i8 v5662 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5662)();

	i8 v5663 = (i8)(intptr_t)(ws+4136);
	i1 v5664 = *(i1*)(intptr_t)v5663;
	i8 v5665 = (i8)(intptr_t)(ws+4144);
	i8 v5666 = *(i8*)(intptr_t)v5665;
	i8 v5667 = (0U+v5666)+(i8)(+1);
	i1 v5668 = *(i1*)(intptr_t)v5667;
	i1 v5669 = ~v5668;
	i1 v5670 = (0U+v5664)&v5669;
	i8 v5671 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5671 = v5670;

	i1 v5672 = (i1)+0;
	i8 v5673 = (i8)(intptr_t)(ws+4144);
	i8 v5674 = *(i8*)(intptr_t)v5673;
	i8 v5675 = (0U+v5674)+(i8)(+1);
	*(i1*)(intptr_t)v5675 = v5672;

	goto c01_03e6;

c01_0423:;

c01_041f:;

	i8 v5676 = (i8)(intptr_t)(ws+4128);
	i8 v5677 = *(i8*)(intptr_t)v5676;
	i8 v5678 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5678 = v5677;

	i1 v5679 = (i1)+4;
	i8 v5680 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5680 = v5679;

c01_0424:;

	i8 v5681 = (i8)(intptr_t)(ws+4152);
	i1 v5682 = *(i1*)(intptr_t)v5681;
	i1 v5683 = (i1)+0;
	if (v5682==v5683) goto c01_0429; else goto c01_0428;

c01_0428:;

	i8 v5684 = (i8)(intptr_t)(ws+4144);
	i8 v5685 = *(i8*)(intptr_t)v5684;
	i1 v5686 = *(i1*)(intptr_t)v5685;
	i1 v5687 = (i1)+0;
	if (v5686==v5687) goto c01_0430; else goto c01_0431;

c01_0431:;

	i8 v5688 = (i8)(intptr_t)(ws+4144);
	i8 v5689 = *(i8*)(intptr_t)v5688;
	i8 v5690 = (0U+v5689)+(i8)(+1);
	i1 v5691 = *(i1*)(intptr_t)v5690;
	i1 v5692 = (i1)+0;
	if (v5691==v5692) goto c01_0430; else goto c01_042f;

c01_042f:;

	goto c01_0429;

c01_0430:;

c01_042a:;

	i8 v5693 = (i8)(intptr_t)(ws+4144);
	i8 v5694 = *(i8*)(intptr_t)v5693;
	i8 v5695 = (0U+v5694)+(i8)(+2);
	i8 v5696 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5696 = v5695;

	i8 v5697 = (i8)(intptr_t)(ws+4152);
	i1 v5698 = *(i1*)(intptr_t)v5697;
	i1 v5699 = (0U+v5698)+(i1)(-1);
	i8 v5700 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5700 = v5699;

	goto c01_0424;

c01_0429:;

	i8 v5701 = (i8)(intptr_t)(ws+4152);
	i1 v5702 = *(i1*)(intptr_t)v5701;
	i1 v5703 = (i1)+0;
	if (v5702==v5703) goto c01_0436; else goto c01_0435;

c01_0435:;

	i8 v5704 = (i8)(intptr_t)(ws+4144);
	i8 v5705 = *(i8*)(intptr_t)v5704;
	i1 v5706 = *(i1*)(intptr_t)v5705;
	*(i1*)(intptr_t)(ws+4160) = v5706;
	i1 v5707 = (i1)+0;
	*(i1*)(intptr_t)(ws+4161) = v5707;
	i8 v5708 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5708)();

	i8 v5709 = (i8)(intptr_t)(ws+4137);
	i1 v5710 = *(i1*)(intptr_t)v5709;
	i8 v5711 = (i8)(intptr_t)(ws+4144);
	i8 v5712 = *(i8*)(intptr_t)v5711;
	i1 v5713 = *(i1*)(intptr_t)v5712;
	i1 v5714 = ~v5713;
	i1 v5715 = (0U+v5710)&v5714;
	i8 v5716 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5716 = v5715;

	i1 v5717 = (i1)+0;
	i8 v5718 = (i8)(intptr_t)(ws+4144);
	i8 v5719 = *(i8*)(intptr_t)v5718;
	*(i1*)(intptr_t)v5719 = v5717;

	goto c01_03e6;

c01_0436:;

c01_0432:;

	goto c01_03e7;

c01_03e7:;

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

	i8 v5720 = (i8)(intptr_t)(ws+192);
	i8 v5721 = *(i8*)(intptr_t)v5720;
	i8 v5722 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v5722 = v5721;

	i8 v5723 = (i8)(intptr_t)(ws+4184);
	i8 v5724 = *(i8*)(intptr_t)v5723;
	*(i8*)(intptr_t)(ws+4240) = v5724;
	i8 v5725 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v5725)();

c01_0437:;

	i8 v5726 = (i8)(intptr_t)(ws+192);
	i8 v5727 = *(i8*)(intptr_t)v5726;
	i8 v5728 = (i8)(intptr_t)(ws+4192);
	i8 v5729 = *(i8*)(intptr_t)v5728;
	if (v5727==v5729) goto c01_043c; else goto c01_043b;

c01_043b:;

	i8 v5730 = (i8)(intptr_t)(f64_NextNode);

	((void(*)(void))(intptr_t)v5730)();

	i8 v5731 = *(i8*)(intptr_t)(ws+4224);
	i8 v5732 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v5732 = v5731;

	i8 v5733 = (i8)(intptr_t)(ws+4200);
	i8 v5734 = *(i8*)(intptr_t)v5733;
	i8 v5735 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v5735 = v5734;

	i8 v5736 = (i8)(intptr_t)(ws+4208);
	i8 v5737 = *(i8*)(intptr_t)v5736;
	i8 v5738 = (i8)+0;
	if (v5737==v5738) goto c01_0440; else goto c01_0441;

c01_0440:;

	goto c01_043c;

c01_0441:;

c01_043d:;

	i8 v5739 = (i8)(intptr_t)(ws+4208);
	i8 v5740 = *(i8*)(intptr_t)v5739;
	i4 v5741 = v5740;
	*(i4*)(intptr_t)(ws+4296) = v5741;
	i8 v5742 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5742)();

	i1 v5743 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5743;
	i8 v5744 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5744)();

	i8 v5745 = (i8)(intptr_t)(ws+4208);
	i8 v5746 = *(i8*)(intptr_t)v5745;
	i8 v5747 = (0U+v5746)+(i8)(+256);
	i1 v5748 = *(i1*)(intptr_t)v5747;
	*(i1*)(intptr_t)(ws+4240) = v5748;
	i8 v5749 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v5749)();

	i1 v5750 = (i1)+61;
	*(i1*)(intptr_t)(ws+4312) = v5750;
	i8 v5751 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5751)();

	i8 v5752 = (i8)(intptr_t)(ws+4208);
	i8 v5753 = *(i8*)(intptr_t)v5752;
	i8 v5754 = (0U+v5753)+(i8)(+256);
	i1 v5755 = *(i1*)(intptr_t)v5754;
	*(i1*)(intptr_t)(ws+4224) = v5755;
	i8 v5756 = (i8)(intptr_t)(f79_MidcodeName);

	((void(*)(void))(intptr_t)v5756)();

	i8 v5757 = *(i8*)(intptr_t)(ws+4232);
	i8 v5758 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v5758 = v5757;

	i8 v5759 = (i8)(intptr_t)(ws+4216);
	i8 v5760 = *(i8*)(intptr_t)v5759;
	*(i8*)(intptr_t)(ws+4296) = v5760;
	i8 v5761 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5761)();

	i1 v5762 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5762;
	i8 v5763 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5763)();

	i8 v5764 = (i8)(intptr_t)(ws+4208);
	i8 v5765 = *(i8*)(intptr_t)v5764;
	i8 v5766 = (0U+v5765)+(i8)(+56);
	i1 v5767 = *(i1*)(intptr_t)v5766;
	i4 v5768 = v5767;
	*(i4*)(intptr_t)(ws+4296) = v5768;
	i8 v5769 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5769)();

	i1 v5770 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5770;
	i8 v5771 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5771)();

	i8 v5772 = (i8)(intptr_t)(ws+4208);
	i8 v5773 = *(i8*)(intptr_t)v5772;
	i8 v5774 = (0U+v5773)+(i8)(+57);
	i1 v5775 = *(i1*)(intptr_t)v5774;
	i4 v5776 = v5775;
	*(i4*)(intptr_t)(ws+4296) = v5776;
	i8 v5777 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5777)();

	i1 v5778 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5778;
	i8 v5779 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5779)();

	i8 v5780 = (i8)(intptr_t)(ws+4208);
	i8 v5781 = *(i8*)(intptr_t)v5780;
	i8 v5782 = (0U+v5781)+(i8)(+24);
	i8 v5783 = *(i8*)(intptr_t)v5782;
	i4 v5784 = v5783;
	*(i4*)(intptr_t)(ws+4296) = v5784;
	i8 v5785 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5785)();

	i1 v5786 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5786;
	i8 v5787 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5787)();

	i8 v5788 = (i8)(intptr_t)(ws+4208);
	i8 v5789 = *(i8*)(intptr_t)v5788;
	i8 v5790 = (0U+v5789)+(i8)(+32);
	i8 v5791 = *(i8*)(intptr_t)v5790;
	i4 v5792 = v5791;
	*(i4*)(intptr_t)(ws+4296) = v5792;
	i8 v5793 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5793)();

	i8 v5794 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v5794)();

	goto c01_0437;

c01_043c:;

}
	void f376_IsStackedRegister(void);
	void f376_IsStackedRegister(void);
	void f31_MemCopy(void);

// IsSimpleValue workspace at ws+4224 length ws+33
void f389_IsSimpleValue(void) {

	i1 v5916 = (i1)+0;
	i8 v5917 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5917 = v5916;

	i8 v5918 = (i8)(intptr_t)(ws+4224);
	i8 v5919 = *(i8*)(intptr_t)v5918;
	i8 v5920 = (0U+v5919)+(i8)(+48);
	i1 v5921 = *(i1*)(intptr_t)v5920;
	*(i1*)(intptr_t)(ws+4264) = v5921;
	i8 v5922 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v5922)();

	i1 v5923 = *(i1*)(intptr_t)(ws+4265);
	i8 v5924 = (i8)(intptr_t)(ws+4241);
	*(i1*)(intptr_t)v5924 = v5923;

	i8 v5925 = (i8)(intptr_t)(ws+4241);
	i1 v5926 = *(i1*)(intptr_t)v5925;
	i1 v5927 = (i1)+0;
	if (v5926==v5927) goto c01_046d; else goto c01_046e;

c01_046d:;

	i8 v5928 = (i8)(intptr_t)(ws+4224);
	i8 v5929 = *(i8*)(intptr_t)v5928;
	i8 v5930 = (0U+v5929)+(i8)(+16);
	i8 v5931 = *(i8*)(intptr_t)v5930;
	i8 v5932 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v5932 = v5931;

	i8 v5933 = (i8)(intptr_t)(ws+4248);
	i8 v5934 = *(i8*)(intptr_t)v5933;
	i8 v5935 = (0U+v5934)+(i8)(+256);
	i1 v5936 = *(i1*)(intptr_t)v5935;
	i1 v5937 = (i1)+24;
	if (v5936==v5937) goto c01_0472; else goto c01_0473;

c01_0472:;

	i8 v5938 = (i8)(intptr_t)(ws+4248);
	i8 v5939 = *(i8*)(intptr_t)v5938;
	i8 v5940 = (0U+v5939)+(i8)(+24);
	i8 v5941 = *(i8*)(intptr_t)v5940;
	i8 v5942 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v5942 = v5941;

c01_0473:;

c01_046f:;

	i8 v5943 = (i8)(intptr_t)(ws+4248);
	i8 v5944 = *(i8*)(intptr_t)v5943;
	i8 v5945 = (0U+v5944)+(i8)(+57);
	i1 v5946 = *(i1*)(intptr_t)v5945;
	*(i1*)(intptr_t)(ws+4264) = v5946;
	i8 v5947 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v5947)();

	i1 v5948 = *(i1*)(intptr_t)(ws+4265);
	i8 v5949 = (i8)(intptr_t)(ws+4256);
	*(i1*)(intptr_t)v5949 = v5948;

	i8 v5950 = (i8)(intptr_t)(ws+4248);
	i8 v5951 = *(i8*)(intptr_t)v5950;
	i8 v5952 = (0U+v5951)+(i8)(+24);
	i8 v5953 = *(i8*)(intptr_t)v5952;
	i8 v5954 = (i8)+0;
	if (v5953==v5954) goto c01_047a; else goto c01_047b;

c01_047b:;

	i8 v5955 = (i8)(intptr_t)(ws+4256);
	i1 v5956 = *(i1*)(intptr_t)v5955;
	i1 v5957 = (i1)+0;
	if (v5956==v5957) goto c01_0479; else goto c01_047a;

c01_0479:;

	return;

c01_047a:;

c01_0474:;

	i8 v5958 = (i8)(intptr_t)(ws+4248);
	i8 v5959 = *(i8*)(intptr_t)v5958;
	i8 v5960 = (0U+v5959)+(i8)(+256);
	i1 v5961 = *(i1*)(intptr_t)v5960;
	i1 v5962 = (i1)+42;
	if (v5961==v5962) goto c01_047f; else goto c01_0480;

c01_047f:;

	i8 v5963 = (i8)(intptr_t)(ws+4248);
	i8 v5964 = *(i8*)(intptr_t)v5963;
	*(i8*)(intptr_t)(ws+4272) = v5964;
	i8 v5965 = (i8)+18;
	*(i8*)(intptr_t)(ws+4280) = v5965;
	i8 v5966 = (i8)(intptr_t)(ws+4232);
	i8 v5967 = *(i8*)(intptr_t)v5966;
	*(i8*)(intptr_t)(ws+4288) = v5967;
	i8 v5968 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v5968)();

	i1 v5969 = (i1)+42;
	i8 v5970 = (i8)(intptr_t)(ws+4232);
	i8 v5971 = *(i8*)(intptr_t)v5970;
	i8 v5972 = (0U+v5971)+(i8)(+19);
	*(i1*)(intptr_t)v5972 = v5969;

	i1 v5973 = (i1)+1;
	i8 v5974 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5974 = v5973;

	goto c01_047c;

c01_0480:;

	i8 v5975 = (i8)(intptr_t)(ws+4248);
	i8 v5976 = *(i8*)(intptr_t)v5975;
	i8 v5977 = (0U+v5976)+(i8)(+256);
	i1 v5978 = *(i1*)(intptr_t)v5977;
	i1 v5979 = (i1)+40;
	if (v5978==v5979) goto c01_0483; else goto c01_0484;

c01_0483:;

	i8 v5980 = (i8)(intptr_t)(ws+4248);
	i8 v5981 = *(i8*)(intptr_t)v5980;
	i4 v5982 = *(i4*)(intptr_t)v5981;
	i8 v5983 = (i8)(intptr_t)(ws+4232);
	i8 v5984 = *(i8*)(intptr_t)v5983;
	*(i4*)(intptr_t)v5984 = v5982;

	i1 v5985 = (i1)+40;
	i8 v5986 = (i8)(intptr_t)(ws+4232);
	i8 v5987 = *(i8*)(intptr_t)v5986;
	i8 v5988 = (0U+v5987)+(i8)(+19);
	*(i1*)(intptr_t)v5988 = v5985;

	i1 v5989 = (i1)+1;
	i8 v5990 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5990 = v5989;

c01_0484:;

c01_047c:;

c01_046e:;

c01_046a:;

}

// check_deref workspace at ws+4248 length ws+0
void f391_check_deref(void) {

	i8 v6001 = (i8)(intptr_t)(ws+4224);
	i8 v6002 = *(i8*)(intptr_t)v6001;
	i8 v6003 = *(i8*)(intptr_t)v6002;
	i8 v6004 = (i8)(intptr_t)(ws+4232);
	i8 v6005 = *(i8*)(intptr_t)v6004;
	i8 v6006 = *(i8*)(intptr_t)v6005;
	if (v6003==v6006) goto c01_0494; else goto c01_0492;

c01_0494:;

	i8 v6007 = (i8)(intptr_t)(ws+4224);
	i8 v6008 = *(i8*)(intptr_t)v6007;
	i8 v6009 = (0U+v6008)+(i8)(+12);
	i2 v6010 = *(i2*)(intptr_t)v6009;
	i8 v6011 = (i8)(intptr_t)(ws+4224);
	i8 v6012 = *(i8*)(intptr_t)v6011;
	i8 v6013 = (0U+v6012)+(i8)(+16);
	i2 v6014 = *(i2*)(intptr_t)v6013;
	i2 v6015 = (0U+v6010)+v6014;
	i8 v6016 = (i8)(intptr_t)(ws+4232);
	i8 v6017 = *(i8*)(intptr_t)v6016;
	i8 v6018 = (0U+v6017)+(i8)(+12);
	i2 v6019 = *(i2*)(intptr_t)v6018;
	i8 v6020 = (i8)(intptr_t)(ws+4232);
	i8 v6021 = *(i8*)(intptr_t)v6020;
	i8 v6022 = (0U+v6021)+(i8)(+16);
	i2 v6023 = *(i2*)(intptr_t)v6022;
	i2 v6024 = (0U+v6019)+v6023;
	if (v6015==v6024) goto c01_0493; else goto c01_0492;

c01_0493:;

	i8 v6025 = (i8)(intptr_t)(ws+4224);
	i8 v6026 = *(i8*)(intptr_t)v6025;
	i8 v6027 = (0U+v6026)+(i8)(+10);
	i1 v6028 = *(i1*)(intptr_t)v6027;
	i8 v6029 = (i8)(intptr_t)(ws+4232);
	i8 v6030 = *(i8*)(intptr_t)v6029;
	i8 v6031 = (0U+v6030)+(i8)(+10);
	i1 v6032 = *(i1*)(intptr_t)v6031;
	if (v6028==v6032) goto c01_0491; else goto c01_0492;

c01_0491:;

	i1 v6033 = (i1)+1;
	i8 v6034 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v6034 = v6033;

c01_0492:;

c01_048a:;

}
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);

// SimpleValuesMatch workspace at ws+4224 length ws+17
void f390_SimpleValuesMatch(void) {

	i1 v5991 = (i1)+0;
	i8 v5992 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5992 = v5991;

	i8 v5993 = (i8)(intptr_t)(ws+4224);
	i8 v5994 = *(i8*)(intptr_t)v5993;
	i8 v5995 = (0U+v5994)+(i8)(+19);
	i1 v5996 = *(i1*)(intptr_t)v5995;
	i8 v5997 = (i8)(intptr_t)(ws+4232);
	i8 v5998 = *(i8*)(intptr_t)v5997;
	i8 v5999 = (0U+v5998)+(i8)(+19);
	i1 v6000 = *(i1*)(intptr_t)v5999;
	if (v5996==v6000) goto c01_0489; else goto c01_0488;

c01_0488:;

	return;

c01_0489:;

c01_0485:;


	i8 v6035 = (i8)(intptr_t)(ws+4224);
	i8 v6036 = *(i8*)(intptr_t)v6035;
	i8 v6037 = (0U+v6036)+(i8)(+19);
	i1 v6038 = *(i1*)(intptr_t)v6037;

	if (v6038 != (i1)(+45)) goto c01_0496;

	i8 v6039 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6039)();

	goto c01_0495;

c01_0496:;

	if (v6038 != (i1)(+46)) goto c01_0497;

	i8 v6040 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6040)();

	goto c01_0495;

c01_0497:;

	if (v6038 != (i1)(+47)) goto c01_0498;

	i8 v6041 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6041)();

	goto c01_0495;

c01_0498:;

	if (v6038 != (i1)(+48)) goto c01_0499;

	i8 v6042 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6042)();

	goto c01_0495;

c01_0499:;

	if (v6038 != (i1)(+42)) goto c01_049a;

	i8 v6043 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6043)();

	goto c01_0495;

c01_049a:;

	if (v6038 != (i1)(+40)) goto c01_049b;

	i8 v6044 = (i8)(intptr_t)(ws+4224);
	i8 v6045 = *(i8*)(intptr_t)v6044;
	i4 v6046 = *(i4*)(intptr_t)v6045;
	i8 v6047 = (i8)(intptr_t)(ws+4232);
	i8 v6048 = *(i8*)(intptr_t)v6047;
	i4 v6049 = *(i4*)(intptr_t)v6048;
	if (v6046==v6049) goto c01_049f; else goto c01_04a0;

c01_049f:;

	i1 v6050 = (i1)+1;
	i8 v6051 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v6051 = v6050;

c01_04a0:;

c01_049c:;

c01_049b:;

c01_0495:;


}
	void f62_PushNode(void);
	void f152_AllocNewInstruction(void);
	void f63_PopNode(void);
	void f22_MemZero(void);
	void f22_MemZero(void);
	void f375_PopulateMatchBuffer(void);

// RewindRulePointers workspace at ws+4184 length ws+0
void f394_RewindRulePointers(void) {

	i8 v6099 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)(ws+4184) = v6099;
	i8 v6100 = (i8)+4;
	*(i8*)(intptr_t)(ws+4192) = v6100;
	i8 v6101 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v6101)();

	i8 v6102 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)(ws+4184) = v6102;
	i8 v6103 = (i8)+32;
	*(i8*)(intptr_t)(ws+4192) = v6103;
	i8 v6104 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v6104)();

	i8 v6105 = (i8)(intptr_t)(ws+4096);
	i8 v6106 = *(i8*)(intptr_t)v6105;
	i8 v6107 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v6107 = v6106;

	i8 v6108 = (i8)(intptr_t)(ws+4080);
	i8 v6109 = *(i8*)(intptr_t)v6108;
	*(i8*)(intptr_t)(ws+4184) = v6109;
	i8 v6110 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)(ws+4192) = v6110;
	i8 v6111 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)(ws+4200) = v6111;
	i8 v6112 = (i8)(intptr_t)(f375_PopulateMatchBuffer);

	((void(*)(void))(intptr_t)v6112)();

	i1 v6113 = (i1)+255;
	i8 v6114 = (i8)(intptr_t)(ws+4104);
	*(i1*)(intptr_t)v6114 = v6113;

	i8 v6115 = (i8)(intptr_t)((i1*)f2___main_s0384);
	i8 v6116 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v6116 = v6115;

	i8 v6117 = (i8)(intptr_t)((i1*)f2___main_s0385);
	i8 v6118 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v6118 = v6117;

	i8 v6119 = (i8)(intptr_t)((i1*)f2___main_s0386-7);
	i8 v6120 = (i8)(intptr_t)(ws+4112);
	*(i8*)(intptr_t)v6120 = v6119;

}
	void f194_MatchPredicate(void);

// TestRule workspace at ws+4184 length ws+28
void f395_TestRule(void) {

	i1 v6121 = (i1)+0;
	i8 v6122 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6122 = v6121;

	i8 v6123 = (i8)(intptr_t)(ws+4112);
	i8 v6124 = *(i8*)(intptr_t)v6123;
	i8 v6125 = (0U+v6124)+(i8)(+1);
	i1 v6126 = *(i1*)(intptr_t)v6125;
	i1 v6127 = (i1)+0;
	if (v6126==v6127) goto c01_04b0; else goto c01_04af;

c01_04af:;

	i8 v6128 = (i8)(intptr_t)(ws+4096);
	i8 v6129 = *(i8*)(intptr_t)v6128;
	i8 v6130 = (0U+v6129)+(i8)(+56);
	i1 v6131 = *(i1*)(intptr_t)v6130;
	i8 v6132 = (i8)(intptr_t)(ws+4112);
	i8 v6133 = *(i8*)(intptr_t)v6132;
	i8 v6134 = (0U+v6133)+(i8)(+1);
	i1 v6135 = *(i1*)(intptr_t)v6134;
	i1 v6136 = (0U+v6131)&v6135;
	i1 v6137 = (i1)+0;
	if (v6136==v6137) goto c01_04b4; else goto c01_04b5;

c01_04b4:;

	return;

c01_04b5:;

c01_04b1:;

	goto c01_04ac;

c01_04b0:;

	i8 v6138 = (i8)(intptr_t)(ws+4096);
	i8 v6139 = *(i8*)(intptr_t)v6138;
	i8 v6140 = (0U+v6139)+(i8)(+56);
	i1 v6141 = *(i1*)(intptr_t)v6140;
	i1 v6142 = (i1)+0;
	if (v6141==v6142) goto c01_04ba; else goto c01_04b9;

c01_04b9:;

	return;

c01_04ba:;

c01_04b6:;

c01_04ac:;

	i8 v6143 = (i8)(intptr_t)(ws+4120);
	i8 v6144 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6144 = v6143;

	i8 v6145 = (i8)(intptr_t)(ws+4160);
	i8 v6146 = *(i8*)(intptr_t)v6145;
	i8 v6147 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6147 = v6146;

	i8 v6148 = (i8)(intptr_t)(ws+4112);
	i8 v6149 = *(i8*)(intptr_t)v6148;
	i8 v6150 = (0U+v6149)+(i8)(+4);
	i1 v6151 = *(i1*)(intptr_t)v6150;
	i8 v6152 = (i8)(intptr_t)(ws+4208);
	*(i1*)(intptr_t)v6152 = v6151;

c01_04bb:;

	i8 v6153 = (i8)(intptr_t)(ws+4208);
	i1 v6154 = *(i1*)(intptr_t)v6153;
	i1 v6155 = (i1)+0;
	if (v6154==v6155) goto c01_04c0; else goto c01_04bf;

c01_04bf:;

	i8 v6156 = (i8)(intptr_t)(ws+4192);
	i8 v6157 = *(i8*)(intptr_t)v6156;
	i1 v6158 = *(i1*)(intptr_t)v6157;
	i8 v6159 = (i8)(intptr_t)(ws+4209);
	*(i1*)(intptr_t)v6159 = v6158;

	i8 v6160 = (i8)(intptr_t)(ws+4192);
	i8 v6161 = *(i8*)(intptr_t)v6160;
	i8 v6162 = (0U+v6161)+(i8)(+1);
	i8 v6163 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6163 = v6162;

	i8 v6164 = (i8)(intptr_t)(ws+4208);
	i1 v6165 = *(i1*)(intptr_t)v6164;
	i1 v6166 = (0U+v6165)&(i1)(+1);
	i1 v6167 = (i1)+0;
	if (v6166==v6167) goto c01_04c5; else goto c01_04c4;

c01_04c4:;

	i8 v6168 = (i8)(intptr_t)(ws+4200);
	i8 v6169 = *(i8*)(intptr_t)v6168;
	i1 v6170 = *(i1*)(intptr_t)v6169;
	i8 v6171 = (i8)(intptr_t)(ws+4210);
	*(i1*)(intptr_t)v6171 = v6170;

	i8 v6172 = (i8)(intptr_t)(ws+4200);
	i8 v6173 = *(i8*)(intptr_t)v6172;
	i8 v6174 = (0U+v6173)+(i8)(+1);
	i8 v6175 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6175 = v6174;

	i8 v6176 = (i8)(intptr_t)(ws+4209);
	i1 v6177 = *(i1*)(intptr_t)v6176;
	i8 v6178 = (i8)(intptr_t)(ws+4210);
	i1 v6179 = *(i1*)(intptr_t)v6178;
	if (v6177==v6179) goto c01_04ca; else goto c01_04c9;

c01_04c9:;

	return;

c01_04ca:;

c01_04c6:;

c01_04c5:;

c01_04c1:;

	i8 v6180 = (i8)(intptr_t)(ws+4208);
	i1 v6181 = *(i1*)(intptr_t)v6180;
	i1 v6182 = (i1)+1;
	i1 v6183 = ((i1)v6181)>>v6182;
	i8 v6184 = (i8)(intptr_t)(ws+4208);
	*(i1*)(intptr_t)v6184 = v6183;

	goto c01_04bb;

c01_04c0:;

	i8 v6185 = (i8)(intptr_t)(ws+4104);
	i1 v6186 = *(i1*)(intptr_t)v6185;
	*(i1*)(intptr_t)(ws+4216) = v6186;
	i8 v6187 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)(ws+4224) = v6187;
	i8 v6188 = (i8)(intptr_t)(f194_MatchPredicate);

	((void(*)(void))(intptr_t)v6188)();

	i1 v6189 = *(i1*)(intptr_t)(ws+4232);
	i8 v6190 = (i8)(intptr_t)(ws+4211);
	*(i1*)(intptr_t)v6190 = v6189;

	i8 v6191 = (i8)(intptr_t)(ws+4112);
	i8 v6192 = *(i8*)(intptr_t)v6191;
	i1 v6193 = *(i1*)(intptr_t)v6192;
	i1 v6194 = (0U+v6193)&(i1)(+1);
	i1 v6195 = (i1)+0;
	if (v6194==v6195) goto c01_04d1; else goto c01_04d2;

c01_04d2:;

	i8 v6196 = (i8)(intptr_t)(ws+4211);
	i1 v6197 = *(i1*)(intptr_t)v6196;
	i1 v6198 = (i1)+0;
	if (v6197==v6198) goto c01_04d0; else goto c01_04d1;

c01_04d0:;

	return;

c01_04d1:;

c01_04cb:;

	i1 v6199 = (i1)+1;
	i8 v6200 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6200 = v6199;

}
	void f394_RewindRulePointers(void);
	void f78_AllocateNewNode(void);

// ConvertNodeToFallback workspace at ws+4184 length ws+33
void f396_ConvertNodeToFallback(void) {

	i8 v6223 = (i8)(intptr_t)(ws+4096);
	i8 v6224 = *(i8*)(intptr_t)v6223;
	i8 v6225 = (i8)(intptr_t)(ws+4184);
	*(i8*)(intptr_t)v6225 = v6224;

	i1 v6226 = (i1)+24;
	*(i1*)(intptr_t)(ws+4224) = v6226;
	i8 v6227 = (i8)(intptr_t)(f78_AllocateNewNode);

	((void(*)(void))(intptr_t)v6227)();

	i8 v6228 = *(i8*)(intptr_t)(ws+4232);
	i8 v6229 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6229 = v6228;

	i8 v6230 = (i8)(intptr_t)(ws+4192);
	i8 v6231 = *(i8*)(intptr_t)v6230;
	i8 v6232 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v6232 = v6231;

	i8 v6233 = (i8)(intptr_t)(ws+4184);
	i8 v6234 = *(i8*)(intptr_t)v6233;
	i8 v6235 = (i8)(intptr_t)(ws+4096);
	i8 v6236 = *(i8*)(intptr_t)v6235;
	i8 v6237 = (0U+v6236)+(i8)(+24);
	*(i8*)(intptr_t)v6237 = v6234;

	i8 v6238 = (i8)(intptr_t)(ws+4184);
	i8 v6239 = *(i8*)(intptr_t)v6238;
	i8 v6240 = (0U+v6239)+(i8)(+48);
	i8 v6241 = *(i8*)(intptr_t)v6240;
	i8 v6242 = (i8)(intptr_t)(ws+4096);
	i8 v6243 = *(i8*)(intptr_t)v6242;
	i8 v6244 = (0U+v6243)+(i8)(+48);
	*(i8*)(intptr_t)v6244 = v6241;

	i8 v6245 = (i8)(intptr_t)(ws+4096);
	i8 v6246 = *(i8*)(intptr_t)v6245;
	i8 v6247 = (0U+v6246)+(i8)(+48);
	i8 v6248 = *(i8*)(intptr_t)v6247;
	i8 v6249 = (0U+v6248)+(i8)(+16);
	i8 v6250 = *(i8*)(intptr_t)v6249;
	i8 v6251 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6251 = v6250;

	i8 v6252 = (i8)(intptr_t)(ws+4184);
	i8 v6253 = *(i8*)(intptr_t)v6252;
	i8 v6254 = (0U+v6253)+(i8)(+56);
	i1 v6255 = *(i1*)(intptr_t)v6254;
	i8 v6256 = (i8)(intptr_t)(ws+4096);
	i8 v6257 = *(i8*)(intptr_t)v6256;
	i8 v6258 = (0U+v6257)+(i8)(+56);
	*(i1*)(intptr_t)v6258 = v6255;

	i8 v6259 = (i8)(intptr_t)(ws+4200);
	i8 v6260 = *(i8*)(intptr_t)v6259;
	i8 v6261 = (0U+v6260)+(i8)(+40);
	i8 v6262 = *(i8*)(intptr_t)v6261;
	i8 v6263 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6263 = v6262;

	i1 v6264 = (i1)+0;
	i8 v6265 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6265 = v6264;

c01_04e2:;

	i8 v6266 = (i8)(intptr_t)(ws+4216);
	i1 v6267 = *(i1*)(intptr_t)v6266;
	i1 v6268 = (i1)+4;
	if (v6267==v6268) goto c01_04e7; else goto c01_04e6;

c01_04e6:;

	i8 v6269 = (i8)(intptr_t)(ws+4208);
	i8 v6270 = *(i8*)(intptr_t)v6269;
	i8 v6271 = (0U+v6270)+(i8)(+16);
	i8 v6272 = (i8)(intptr_t)(ws+4216);
	i1 v6273 = *(i1*)(intptr_t)v6272;
	i8 v6274 = v6273;
	i1 v6275 = (i1)+3;
	i8 v6276 = ((i8)v6274)<<v6275;
	i8 v6277 = (0U+v6271)+v6276;
	i8 v6278 = *(i8*)(intptr_t)v6277;
	i8 v6279 = (i8)(intptr_t)(ws+4184);
	i8 v6280 = *(i8*)(intptr_t)v6279;
	if (v6278==v6280) goto c01_04eb; else goto c01_04ec;

c01_04eb:;

	i8 v6281 = (i8)(intptr_t)(ws+4096);
	i8 v6282 = *(i8*)(intptr_t)v6281;
	i8 v6283 = (i8)(intptr_t)(ws+4208);
	i8 v6284 = *(i8*)(intptr_t)v6283;
	i8 v6285 = (0U+v6284)+(i8)(+16);
	i8 v6286 = (i8)(intptr_t)(ws+4216);
	i1 v6287 = *(i1*)(intptr_t)v6286;
	i8 v6288 = v6287;
	i1 v6289 = (i1)+3;
	i8 v6290 = ((i8)v6288)<<v6289;
	i8 v6291 = (0U+v6285)+v6290;
	*(i8*)(intptr_t)v6291 = v6282;

c01_04ec:;

c01_04e8:;

	i8 v6292 = (i8)(intptr_t)(ws+4216);
	i1 v6293 = *(i1*)(intptr_t)v6292;
	i1 v6294 = (0U+v6293)+(i1)(+1);
	i8 v6295 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6295 = v6294;

	goto c01_04e2;

c01_04e7:;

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

	i8 v6398 = (i8)(intptr_t)(ws+4112);
	i8 v6399 = *(i8*)(intptr_t)v6398;
	i8 v6400 = (0U+v6399)+(i8)(+5);
	i1 v6401 = *(i1*)(intptr_t)v6400;
	i8 v6402 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6402 = v6401;

	i8 v6403 = (i8)(intptr_t)(ws+4112);
	i8 v6404 = *(i8*)(intptr_t)v6403;
	i8 v6405 = (0U+v6404)+(i8)(+6);
	i1 v6406 = *(i1*)(intptr_t)v6405;
	i8 v6407 = (i8)(intptr_t)(ws+4185);
	*(i1*)(intptr_t)v6407 = v6406;

	i1 v6408 = (i1)+0;
	i8 v6409 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6409 = v6408;

c01_050e:;

	i8 v6410 = (i8)(intptr_t)(ws+4040);
	i1 v6411 = *(i1*)(intptr_t)v6410;
	i1 v6412 = (i1)+4;
	if (v6411==v6412) goto c01_0513; else goto c01_0512;

c01_0512:;

	i8 v6413 = (i8)(intptr_t)(ws+4128);
	i8 v6414 = (i8)(intptr_t)(ws+4040);
	i1 v6415 = *(i1*)(intptr_t)v6414;
	i8 v6416 = v6415;
	i1 v6417 = (i1)+3;
	i8 v6418 = ((i8)v6416)<<v6417;
	i8 v6419 = (0U+v6413)+v6418;
	i8 v6420 = *(i8*)(intptr_t)v6419;
	i8 v6421 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6421 = v6420;

	i8 v6422 = (i8)(intptr_t)(ws+4184);
	i1 v6423 = *(i1*)(intptr_t)v6422;
	i1 v6424 = (0U+v6423)&(i1)(+1);
	i1 v6425 = (i1)+0;
	if (v6424==v6425) goto c01_0518; else goto c01_0517;

c01_0517:;

	i8 v6426 = (i8)(intptr_t)(ws+4192);
	i8 v6427 = *(i8*)(intptr_t)v6426;
	i8 v6428 = (i8)(intptr_t)(ws+4080);
	i8 v6429 = *(i8*)(intptr_t)v6428;
	i8 v6430 = (0U+v6429)+(i8)(+16);
	i8 v6431 = (i8)(intptr_t)(ws+4040);
	i1 v6432 = *(i1*)(intptr_t)v6431;
	i8 v6433 = v6432;
	i1 v6434 = (i1)+3;
	i8 v6435 = ((i8)v6433)<<v6434;
	i8 v6436 = (0U+v6430)+v6435;
	*(i8*)(intptr_t)v6436 = v6427;

	i8 v6437 = (i8)(intptr_t)(ws+4185);
	i1 v6438 = *(i1*)(intptr_t)v6437;
	i1 v6439 = (0U+v6438)&(i1)(+1);
	i1 v6440 = (i1)+0;
	if (v6439==v6440) goto c01_051d; else goto c01_051c;

c01_051c:;

	i8 v6441 = (i8)(intptr_t)(ws+4192);
	i8 v6442 = *(i8*)(intptr_t)v6441;
	*(i8*)(intptr_t)(ws+4240) = v6442;
	i8 v6443 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v6443)();

	i8 v6444 = (i8)(intptr_t)(ws+4168);
	i8 v6445 = *(i8*)(intptr_t)v6444;
	i1 v6446 = *(i1*)(intptr_t)v6445;
	i8 v6447 = (i8)(intptr_t)(ws+4192);
	i8 v6448 = *(i8*)(intptr_t)v6447;
	i8 v6449 = (0U+v6448)+(i8)(+56);
	*(i1*)(intptr_t)v6449 = v6446;

	i8 v6450 = (i8)(intptr_t)(ws+4168);
	i8 v6451 = *(i8*)(intptr_t)v6450;
	i8 v6452 = (0U+v6451)+(i8)(+1);
	i8 v6453 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v6453 = v6452;

	i8 v6454 = (i8)(intptr_t)(ws+4080);
	i8 v6455 = *(i8*)(intptr_t)v6454;
	i8 v6456 = (i8)(intptr_t)(ws+4192);
	i8 v6457 = *(i8*)(intptr_t)v6456;
	i8 v6458 = (0U+v6457)+(i8)(+48);
	*(i8*)(intptr_t)v6458 = v6455;

c01_051d:;

c01_0519:;

c01_0518:;

c01_0514:;

	i8 v6459 = (i8)(intptr_t)(ws+4184);
	i1 v6460 = *(i1*)(intptr_t)v6459;
	i1 v6461 = (i1)+1;
	i1 v6462 = ((i1)v6460)>>v6461;
	i8 v6463 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6463 = v6462;

	i8 v6464 = (i8)(intptr_t)(ws+4185);
	i1 v6465 = *(i1*)(intptr_t)v6464;
	i1 v6466 = (i1)+1;
	i1 v6467 = ((i1)v6465)>>v6466;
	i8 v6468 = (i8)(intptr_t)(ws+4185);
	*(i1*)(intptr_t)v6468 = v6467;

	i8 v6469 = (i8)(intptr_t)(ws+4040);
	i1 v6470 = *(i1*)(intptr_t)v6469;
	i1 v6471 = (0U+v6470)+(i1)(+1);
	i8 v6472 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6472 = v6471;

	goto c01_050e;

c01_0513:;

	i8 v6473 = (i8)(intptr_t)(ws+4080);
	i8 v6474 = *(i8*)(intptr_t)v6473;
	i8 v6475 = (i8)(intptr_t)(ws+4096);
	i8 v6476 = *(i8*)(intptr_t)v6475;
	i8 v6477 = (0U+v6476)+(i8)(+40);
	*(i8*)(intptr_t)v6477 = v6474;

	i8 v6478 = (i8)(intptr_t)(ws+4096);
	i8 v6479 = *(i8*)(intptr_t)v6478;
	i8 v6480 = (i8)(intptr_t)(ws+4080);
	i8 v6481 = *(i8*)(intptr_t)v6480;
	i8 v6482 = (0U+v6481)+(i8)(+56);
	*(i8*)(intptr_t)v6482 = v6479;

}
	void f397_CopyChildNodes(void);

// InstructionMatcher workspace at ws+4120 length ws+58
void f393_InstructionMatcher(void) {



	i8 v6201 = (i8)(intptr_t)(f394_RewindRulePointers);

	((void(*)(void))(intptr_t)v6201)();

c01_04d3:;

	i8 v6202 = (i8)(intptr_t)(ws+4112);
	i8 v6203 = *(i8*)(intptr_t)v6202;
	i8 v6204 = (0U+v6203)+(i8)(+7);
	i8 v6205 = (i8)(intptr_t)(ws+4112);
	*(i8*)(intptr_t)v6205 = v6204;

	i8 v6206 = (i8)(intptr_t)(ws+4104);
	i1 v6207 = *(i1*)(intptr_t)v6206;
	i1 v6208 = (0U+v6207)+(i1)(+1);
	i8 v6209 = (i8)(intptr_t)(ws+4104);
	*(i1*)(intptr_t)v6209 = v6208;

	i8 v6210 = (i8)(intptr_t)(ws+4112);
	i8 v6211 = *(i8*)(intptr_t)v6210;
	i8 v6212 = (i8)(intptr_t)((i1*)f2___main_s0386+1302);
	if (v6211==v6212) goto c01_04d8; else goto c01_04d9;

c01_04d8:;

	i8 v6213 = (i8)(intptr_t)(ws+4096);
	i8 v6214 = *(i8*)(intptr_t)v6213;
	i8 v6215 = (0U+v6214)+(i8)(+256);
	i1 v6216 = *(i1*)(intptr_t)v6215;
	i1 v6217 = (i1)+24;
	if (v6216==v6217) goto c01_04e0; else goto c01_04e1;

c01_04e1:;

	i8 v6218 = (i8)(intptr_t)(ws+4096);
	i8 v6219 = *(i8*)(intptr_t)v6218;
	i8 v6220 = (0U+v6219)+(i8)(+48);
	i8 v6221 = *(i8*)(intptr_t)v6220;
	i8 v6222 = (i8)+0;
	if (v6221==v6222) goto c01_04e0; else goto c01_04df;

c01_04df:;


	i8 v6296 = (i8)(intptr_t)(f396_ConvertNodeToFallback);

	((void(*)(void))(intptr_t)v6296)();

	i8 v6297 = (i8)(intptr_t)(f394_RewindRulePointers);

	((void(*)(void))(intptr_t)v6297)();

	goto c01_04d3;

c01_04e0:;

c01_04da:;

	i8 v6298 = (i8)(intptr_t)(ws+4032);
	i8 v6299 = *(i8*)(intptr_t)v6298;
	*(i8*)(intptr_t)(ws+4184) = v6299;
	i8 v6300 = (i8)(intptr_t)(f385_PrintNodes);

	((void(*)(void))(intptr_t)v6300)();

	i8 v6301 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v6301)();

	i8 v6302 = (i8)(intptr_t)c01_s01de;
	*(i8*)(intptr_t)(ws+4296) = v6302;
	i8 v6303 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6303)();

	i1 v6304 = (i1)+0;
	i8 v6305 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6305 = v6304;

c01_04ed:;

	i8 v6306 = (i8)(intptr_t)(ws+4040);
	i1 v6307 = *(i1*)(intptr_t)v6306;
	i1 v6308 = (i1)+4;
	if (v6307==v6308) goto c01_04f2; else goto c01_04f1;

c01_04f1:;

	i8 v6309 = (i8)(intptr_t)(ws+4120);
	i8 v6310 = (i8)(intptr_t)(ws+4040);
	i1 v6311 = *(i1*)(intptr_t)v6310;
	i8 v6312 = v6311;
	i8 v6313 = (0U+v6309)+v6312;
	i1 v6314 = *(i1*)(intptr_t)v6313;
	*(i1*)(intptr_t)(ws+4240) = v6314;
	i8 v6315 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v6315)();

	i1 v6316 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v6316;
	i8 v6317 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v6317)();

	i8 v6318 = (i8)(intptr_t)(ws+4040);
	i1 v6319 = *(i1*)(intptr_t)v6318;
	i1 v6320 = (0U+v6319)+(i1)(+1);
	i8 v6321 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6321 = v6320;

	goto c01_04ed;

c01_04f2:;

	i8 v6322 = (i8)(intptr_t)c01_s01df;
	*(i8*)(intptr_t)(ws+4296) = v6322;
	i8 v6323 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6323)();

	i8 v6324 = (i8)(intptr_t)(ws+4096);
	i8 v6325 = *(i8*)(intptr_t)v6324;
	i8 v6326 = (0U+v6325)+(i8)(+56);
	i1 v6327 = *(i1*)(intptr_t)v6326;
	i4 v6328 = v6327;
	*(i4*)(intptr_t)(ws+4296) = v6328;
	i8 v6329 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6329)();

	i8 v6330 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v6330)();

c01_04d9:;

c01_04d5:;

	i8 v6331 = (i8)(intptr_t)(f395_TestRule);

	((void(*)(void))(intptr_t)v6331)();

	i1 v6332 = *(i1*)(intptr_t)(ws+4184);
	i8 v6333 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v6333 = v6332;

	i8 v6334 = (i8)(intptr_t)(ws+4176);
	i1 v6335 = *(i1*)(intptr_t)v6334;
	i1 v6336 = (i1)+0;
	if (v6335==v6336) goto c01_04f7; else goto c01_04f6;

c01_04f6:;

	goto c01_04d4;

c01_04f7:;

c01_04f3:;

	i8 v6337 = (i8)(intptr_t)(ws+4112);
	i8 v6338 = *(i8*)(intptr_t)v6337;
	i8 v6339 = (0U+v6338)+(i8)(+4);
	i1 v6340 = *(i1*)(intptr_t)v6339;
	i8 v6341 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6341 = v6340;

c01_04f8:;

	i8 v6342 = (i8)(intptr_t)(ws+4177);
	i1 v6343 = *(i1*)(intptr_t)v6342;
	i1 v6344 = (i1)+0;
	if (v6343==v6344) goto c01_04fd; else goto c01_04fc;

c01_04fc:;

	i8 v6345 = (i8)(intptr_t)(ws+4177);
	i1 v6346 = *(i1*)(intptr_t)v6345;
	i1 v6347 = (0U+v6346)&(i1)(+1);
	i1 v6348 = (i1)+0;
	if (v6347==v6348) goto c01_0502; else goto c01_0501;

c01_0501:;

	i8 v6349 = (i8)(intptr_t)(ws+4160);
	i8 v6350 = *(i8*)(intptr_t)v6349;
	i8 v6351 = (0U+v6350)+(i8)(+1);
	i8 v6352 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v6352 = v6351;

c01_0502:;

c01_04fe:;

	i8 v6353 = (i8)(intptr_t)(ws+4177);
	i1 v6354 = *(i1*)(intptr_t)v6353;
	i1 v6355 = (i1)+1;
	i1 v6356 = ((i1)v6354)>>v6355;
	i8 v6357 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6357 = v6356;

	goto c01_04f8;

c01_04fd:;

	i8 v6358 = (i8)(intptr_t)(ws+4112);
	i8 v6359 = *(i8*)(intptr_t)v6358;
	i8 v6360 = (0U+v6359)+(i8)(+6);
	i1 v6361 = *(i1*)(intptr_t)v6360;
	i8 v6362 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6362 = v6361;

c01_0503:;

	i8 v6363 = (i8)(intptr_t)(ws+4177);
	i1 v6364 = *(i1*)(intptr_t)v6363;
	i1 v6365 = (i1)+0;
	if (v6364==v6365) goto c01_0508; else goto c01_0507;

c01_0507:;

	i8 v6366 = (i8)(intptr_t)(ws+4177);
	i1 v6367 = *(i1*)(intptr_t)v6366;
	i1 v6368 = (0U+v6367)&(i1)(+1);
	i1 v6369 = (i1)+0;
	if (v6368==v6369) goto c01_050d; else goto c01_050c;

c01_050c:;

	i8 v6370 = (i8)(intptr_t)(ws+4168);
	i8 v6371 = *(i8*)(intptr_t)v6370;
	i8 v6372 = (0U+v6371)+(i8)(+1);
	i8 v6373 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v6373 = v6372;

c01_050d:;

c01_0509:;

	i8 v6374 = (i8)(intptr_t)(ws+4177);
	i1 v6375 = *(i1*)(intptr_t)v6374;
	i1 v6376 = (i1)+1;
	i1 v6377 = ((i1)v6375)>>v6376;
	i8 v6378 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6378 = v6377;

	goto c01_0503;

c01_0508:;

	goto c01_04d3;

c01_04d4:;

	i8 v6379 = (i8)(intptr_t)(ws+4104);
	i1 v6380 = *(i1*)(intptr_t)v6379;
	i8 v6381 = (i8)(intptr_t)(ws+4080);
	i8 v6382 = *(i8*)(intptr_t)v6381;
	i8 v6383 = (0U+v6382)+(i8)(+86);
	*(i1*)(intptr_t)v6383 = v6380;

	i8 v6384 = (i8)(intptr_t)(ws+4112);
	i8 v6385 = *(i8*)(intptr_t)v6384;
	i8 v6386 = (0U+v6385)+(i8)(+2);
	i1 v6387 = *(i1*)(intptr_t)v6386;
	i8 v6388 = (i8)(intptr_t)(ws+4080);
	i8 v6389 = *(i8*)(intptr_t)v6388;
	i8 v6390 = (0U+v6389)+(i8)(+48);
	*(i1*)(intptr_t)v6390 = v6387;

	i8 v6391 = (i8)(intptr_t)(ws+4112);
	i8 v6392 = *(i8*)(intptr_t)v6391;
	i8 v6393 = (0U+v6392)+(i8)(+3);
	i1 v6394 = *(i1*)(intptr_t)v6393;
	i8 v6395 = (i8)(intptr_t)(ws+4080);
	i8 v6396 = *(i8*)(intptr_t)v6395;
	i8 v6397 = (0U+v6396)+(i8)(+65);
	*(i1*)(intptr_t)v6397 = v6394;


	i8 v6483 = (i8)(intptr_t)(f397_CopyChildNodes);

	((void(*)(void))(intptr_t)v6483)();

}
	void f393_InstructionMatcher(void);
	void f389_IsSimpleValue(void);
	void f390_SimpleValuesMatch(void);
	void f31_MemCopy(void);
	void f156_FindFirst(void);

// FindPreferredRegister workspace at ws+4160 length ws+58
void f398_FindPreferredRegister(void) {

	i8 v6490 = (i8)(intptr_t)(ws+4080);
	i8 v6491 = *(i8*)(intptr_t)v6490;
	*(i8*)(intptr_t)(ws+4224) = v6491;
	i8 v6492 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4232) = v6492;
	i8 v6493 = (i8)(intptr_t)(f389_IsSimpleValue);

	((void(*)(void))(intptr_t)v6493)();

	i1 v6494 = *(i1*)(intptr_t)(ws+4240);
	i8 v6495 = (i8)(intptr_t)(ws+4188);
	*(i1*)(intptr_t)v6495 = v6494;

	i8 v6496 = (i8)(intptr_t)(ws+4188);
	i1 v6497 = *(i1*)(intptr_t)v6496;
	i1 v6498 = (i1)+0;
	if (v6497==v6498) goto c01_0527; else goto c01_0526;

c01_0526:;

	i8 v6499 = (i8)(intptr_t)(ws+3584);
	i8 v6500 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6500 = v6499;

c01_0528:;

	i8 v6501 = (i8)(intptr_t)(ws+4192);
	i8 v6502 = *(i8*)(intptr_t)v6501;
	i8 v6503 = (i8)(intptr_t)(ws+3704);
	if (v6502==v6503) goto c01_052d; else goto c01_052c;

c01_052c:;

	i8 v6504 = (i8)(intptr_t)(ws+4192);
	i8 v6505 = *(i8*)(intptr_t)v6504;
	i8 v6506 = (0U+v6505)+(i8)(+18);
	i1 v6507 = *(i1*)(intptr_t)v6506;
	i1 v6508 = (i1)+0;
	if (v6507==v6508) goto c01_0532; else goto c01_0531;

c01_0531:;

	i8 v6509 = (i8)(intptr_t)(ws+4192);
	i8 v6510 = *(i8*)(intptr_t)v6509;
	i8 v6511 = (0U+v6510)+(i8)(+18);
	i1 v6512 = *(i1*)(intptr_t)v6511;
	i1 v6513 = (0U+v6512)+(i1)(-1);
	i8 v6514 = (i8)(intptr_t)(ws+4192);
	i8 v6515 = *(i8*)(intptr_t)v6514;
	i8 v6516 = (0U+v6515)+(i8)(+18);
	*(i1*)(intptr_t)v6516 = v6513;

c01_0532:;

c01_052e:;

	i8 v6517 = (i8)(intptr_t)(ws+4192);
	i8 v6518 = *(i8*)(intptr_t)v6517;
	i8 v6519 = (0U+v6518)+(i8)(+24);
	i8 v6520 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6520 = v6519;

	goto c01_0528;

c01_052d:;

	i8 v6521 = (i8)(intptr_t)(ws+3584);
	i8 v6522 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6522 = v6521;

	i1 v6523 = (i1)+16;
	i8 v6524 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6524 = v6523;

c01_0533:;

	i8 v6525 = (i8)(intptr_t)(ws+4192);
	i8 v6526 = *(i8*)(intptr_t)v6525;
	i8 v6527 = (i8)(intptr_t)(ws+3704);
	if (v6526==v6527) goto c01_0538; else goto c01_0537;

c01_0537:;

	i8 v6528 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4224) = v6528;
	i8 v6529 = (i8)(intptr_t)(ws+4192);
	i8 v6530 = *(i8*)(intptr_t)v6529;
	*(i8*)(intptr_t)(ws+4232) = v6530;
	i8 v6531 = (i8)(intptr_t)(f390_SimpleValuesMatch);

	((void(*)(void))(intptr_t)v6531)();

	i1 v6532 = *(i1*)(intptr_t)(ws+4240);
	i8 v6533 = (i8)(intptr_t)(ws+4200);
	*(i1*)(intptr_t)v6533 = v6532;

	i8 v6534 = (i8)(intptr_t)(ws+4192);
	i8 v6535 = *(i8*)(intptr_t)v6534;
	i8 v6536 = (0U+v6535)+(i8)(+19);
	i1 v6537 = *(i1*)(intptr_t)v6536;
	i1 v6538 = (i1)+0;
	if (v6537==v6538) goto c01_0541; else goto c01_0543;

c01_0543:;

	i8 v6539 = (i8)(intptr_t)(ws+4161);
	i1 v6540 = *(i1*)(intptr_t)v6539;
	i8 v6541 = (i8)(intptr_t)(ws+4160);
	i1 v6542 = *(i1*)(intptr_t)v6541;
	i1 v6543 = (0U+v6540)&v6542;
	i1 v6544 = (i1)+0;
	if (v6543==v6544) goto c01_0541; else goto c01_0542;

c01_0542:;

	i8 v6545 = (i8)(intptr_t)(ws+4200);
	i1 v6546 = *(i1*)(intptr_t)v6545;
	i1 v6547 = (i1)+0;
	if (v6546==v6547) goto c01_0541; else goto c01_0540;

c01_0540:;

	i1 v6548 = (i1)+255;
	i8 v6549 = (i8)(intptr_t)(ws+4192);
	i8 v6550 = *(i8*)(intptr_t)v6549;
	i8 v6551 = (0U+v6550)+(i8)(+18);
	*(i1*)(intptr_t)v6551 = v6548;

	return;

c01_0541:;

c01_0539:;

	i8 v6552 = (i8)(intptr_t)(ws+4192);
	i8 v6553 = *(i8*)(intptr_t)v6552;
	i8 v6554 = (0U+v6553)+(i8)(+24);
	i8 v6555 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6555 = v6554;

	i8 v6556 = (i8)(intptr_t)(ws+4161);
	i1 v6557 = *(i1*)(intptr_t)v6556;
	i1 v6558 = (i1)+1;
	i1 v6559 = ((i1)v6557)>>v6558;
	i8 v6560 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6560 = v6559;

	goto c01_0533;

c01_0538:;

	i8 v6561 = (i8)+0;
	i8 v6562 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6562 = v6561;

	i8 v6563 = (i8)(intptr_t)(ws+3584);
	i8 v6564 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6564 = v6563;

	i1 v6565 = (i1)+16;
	i8 v6566 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6566 = v6565;

c01_0544:;

	i8 v6567 = (i8)(intptr_t)(ws+4192);
	i8 v6568 = *(i8*)(intptr_t)v6567;
	i8 v6569 = (i8)(intptr_t)(ws+3704);
	if (v6568==v6569) goto c01_0549; else goto c01_0548;

c01_0548:;

	i8 v6570 = (i8)(intptr_t)(ws+4161);
	i1 v6571 = *(i1*)(intptr_t)v6570;
	i8 v6572 = (i8)(intptr_t)(ws+4160);
	i1 v6573 = *(i1*)(intptr_t)v6572;
	i1 v6574 = (0U+v6571)&v6573;
	i1 v6575 = (i1)+0;
	if (v6574==v6575) goto c01_054e; else goto c01_054d;

c01_054d:;

	i8 v6576 = (i8)(intptr_t)(ws+4192);
	i8 v6577 = *(i8*)(intptr_t)v6576;
	i8 v6578 = (0U+v6577)+(i8)(+19);
	i1 v6579 = *(i1*)(intptr_t)v6578;
	i1 v6580 = (i1)+0;
	if (v6579==v6580) goto c01_0552; else goto c01_0553;

c01_0552:;

	i8 v6581 = (i8)(intptr_t)(ws+4192);
	i8 v6582 = *(i8*)(intptr_t)v6581;
	i8 v6583 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6583 = v6582;

	i8 v6584 = (i8)(intptr_t)(ws+4161);
	i1 v6585 = *(i1*)(intptr_t)v6584;
	i8 v6586 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6586 = v6585;

	goto c01_0549;

c01_0553:;

c01_054f:;

	i8 v6587 = (i8)(intptr_t)(ws+4208);
	i8 v6588 = *(i8*)(intptr_t)v6587;
	i8 v6589 = (i8)+0;
	if (v6588==v6589) goto c01_0557; else goto c01_0558;

c01_0557:;

	i8 v6590 = (i8)(intptr_t)(ws+4192);
	i8 v6591 = *(i8*)(intptr_t)v6590;
	i8 v6592 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6592 = v6591;

	i8 v6593 = (i8)(intptr_t)(ws+4161);
	i1 v6594 = *(i1*)(intptr_t)v6593;
	i8 v6595 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6595 = v6594;

	goto c01_0554;

c01_0558:;

	i8 v6596 = (i8)(intptr_t)(ws+4192);
	i8 v6597 = *(i8*)(intptr_t)v6596;
	i8 v6598 = (0U+v6597)+(i8)(+18);
	i1 v6599 = *(i1*)(intptr_t)v6598;
	i8 v6600 = (i8)(intptr_t)(ws+4208);
	i8 v6601 = *(i8*)(intptr_t)v6600;
	i8 v6602 = (0U+v6601)+(i8)(+18);
	i1 v6603 = *(i1*)(intptr_t)v6602;
	if (v6599<v6603) goto c01_055c; else goto c01_055d;

c01_055c:;

	i8 v6604 = (i8)(intptr_t)(ws+4192);
	i8 v6605 = *(i8*)(intptr_t)v6604;
	i8 v6606 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6606 = v6605;

	i8 v6607 = (i8)(intptr_t)(ws+4161);
	i1 v6608 = *(i1*)(intptr_t)v6607;
	i8 v6609 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6609 = v6608;

c01_055d:;

c01_0559:;

c01_0554:;

c01_054e:;

c01_054a:;

	i8 v6610 = (i8)(intptr_t)(ws+4192);
	i8 v6611 = *(i8*)(intptr_t)v6610;
	i8 v6612 = (0U+v6611)+(i8)(+24);
	i8 v6613 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6613 = v6612;

	i8 v6614 = (i8)(intptr_t)(ws+4161);
	i1 v6615 = *(i1*)(intptr_t)v6614;
	i1 v6616 = (i1)+1;
	i1 v6617 = ((i1)v6615)>>v6616;
	i8 v6618 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6618 = v6617;

	goto c01_0544;

c01_0549:;

	i8 v6619 = (i8)(intptr_t)(ws+4208);
	i8 v6620 = *(i8*)(intptr_t)v6619;
	i8 v6621 = (i8)+0;
	if (v6620==v6621) goto c01_0562; else goto c01_0561;

c01_0561:;

	i8 v6622 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4272) = v6622;
	i8 v6623 = (i8)+20;
	*(i8*)(intptr_t)(ws+4280) = v6623;
	i8 v6624 = (i8)(intptr_t)(ws+4208);
	i8 v6625 = *(i8*)(intptr_t)v6624;
	*(i8*)(intptr_t)(ws+4288) = v6625;
	i8 v6626 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v6626)();

	i1 v6627 = (i1)+255;
	i8 v6628 = (i8)(intptr_t)(ws+4208);
	i8 v6629 = *(i8*)(intptr_t)v6628;
	i8 v6630 = (0U+v6629)+(i8)(+18);
	*(i1*)(intptr_t)v6630 = v6627;

	i8 v6631 = (i8)(intptr_t)(ws+4216);
	i1 v6632 = *(i1*)(intptr_t)v6631;
	i8 v6633 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6633 = v6632;

	return;

c01_0562:;

c01_055e:;

c01_0527:;

c01_0523:;

	i8 v6634 = (i8)(intptr_t)(ws+4160);
	i1 v6635 = *(i1*)(intptr_t)v6634;
	*(i1*)(intptr_t)(ws+4224) = v6635;
	i8 v6636 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6636)();

	i1 v6637 = *(i1*)(intptr_t)(ws+4225);
	i8 v6638 = (i8)(intptr_t)(ws+4217);
	*(i1*)(intptr_t)v6638 = v6637;

	i8 v6639 = (i8)(intptr_t)(ws+4217);
	i1 v6640 = *(i1*)(intptr_t)v6639;
	i8 v6641 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6641 = v6640;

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

	i8 v7045 = (i8)(intptr_t)(ws+4032);
	i8 v7046 = *(i8*)(intptr_t)v7045;
	*(i8*)(intptr_t)(ws+4184) = v7046;
	i8 v7047 = (i8)(intptr_t)(f385_PrintNodes);

	((void(*)(void))(intptr_t)v7047)();

	i8 v7048 = (i8)(intptr_t)c01_s01e0;
	*(i8*)(intptr_t)(ws+4296) = v7048;
	i8 v7049 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7049)();

	i8 v7050 = (i8)(intptr_t)(ws+4080);
	i8 v7051 = *(i8*)(intptr_t)v7050;
	i8 v7052 = (0U+v7051)+(i8)(+16);
	i8 v7053 = *(i8*)(intptr_t)v7052;
	i4 v7054 = v7053;
	*(i4*)(intptr_t)(ws+4296) = v7054;
	i8 v7055 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7055)();

	i8 v7056 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7056)();

	i8 v7057 = (i8)(intptr_t)c01_s01e1;
	*(i8*)(intptr_t)(ws+4296) = v7057;
	i8 v7058 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7058)();

	i8 v7059 = (i8)(intptr_t)(ws+4128);
	i8 v7060 = *(i8*)(intptr_t)v7059;
	i8 v7061 = (0U+v7060)+(i8)(+16);
	i8 v7062 = *(i8*)(intptr_t)v7061;
	i4 v7063 = v7062;
	*(i4*)(intptr_t)(ws+4296) = v7063;
	i8 v7064 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7064)();

	i8 v7065 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7065)();

	i8 v7066 = (i8)(intptr_t)c01_s01e2;
	*(i8*)(intptr_t)(ws+4296) = v7066;
	i8 v7067 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7067)();

	i8 v7068 = (i8)(intptr_t)(ws+4096);
	i8 v7069 = *(i8*)(intptr_t)v7068;
	i4 v7070 = v7069;
	*(i4*)(intptr_t)(ws+4296) = v7070;
	i8 v7071 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7071)();

	i8 v7072 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7072)();

	i8 v7073 = (i8)(intptr_t)c01_s01e3;
	*(i8*)(intptr_t)(ws+4296) = v7073;
	i8 v7074 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7074)();

	i8 v7075 = (i8)(intptr_t)(ws+4080);
	i8 v7076 = *(i8*)(intptr_t)v7075;
	i8 v7077 = (0U+v7076)+(i8)(+48);
	i1 v7078 = *(i1*)(intptr_t)v7077;
	i4 v7079 = v7078;
	*(i4*)(intptr_t)(ws+4296) = v7079;
	i8 v7080 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7080)();

	i8 v7081 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7081)();

	i8 v7082 = (i8)(intptr_t)c01_s01e4;
	*(i8*)(intptr_t)(ws+4296) = v7082;
	i8 v7083 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7083)();

	i8 v7084 = (i8)(intptr_t)(ws+4080);
	i8 v7085 = *(i8*)(intptr_t)v7084;
	i8 v7086 = (0U+v7085)+(i8)(+66);
	i1 v7087 = *(i1*)(intptr_t)v7086;
	i4 v7088 = v7087;
	*(i4*)(intptr_t)(ws+4296) = v7088;
	i8 v7089 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7089)();

	i8 v7090 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7090)();

	i8 v7091 = (i8)(intptr_t)c01_s01e5;
	*(i8*)(intptr_t)(ws+4296) = v7091;
	i8 v7092 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7092)();

	i8 v7093 = (i8)(intptr_t)(ws+4096);
	i8 v7094 = *(i8*)(intptr_t)v7093;
	i8 v7095 = (0U+v7094)+(i8)(+56);
	i1 v7096 = *(i1*)(intptr_t)v7095;
	i4 v7097 = v7096;
	*(i4*)(intptr_t)(ws+4296) = v7097;
	i8 v7098 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7098)();

	i8 v7099 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7099)();

	i8 v7100 = (i8)(intptr_t)c01_s01e6;
	*(i8*)(intptr_t)(ws+4296) = v7100;
	i8 v7101 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7101)();

	i8 v7102 = (i8)(intptr_t)(ws+4128);
	i8 v7103 = *(i8*)(intptr_t)v7102;
	i8 v7104 = (0U+v7103)+(i8)(+64);
	i1 v7105 = *(i1*)(intptr_t)v7104;
	i4 v7106 = v7105;
	*(i4*)(intptr_t)(ws+4296) = v7106;
	i8 v7107 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7107)();

	i8 v7108 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7108)();

	i8 v7109 = (i8)(intptr_t)c01_s01e7;
	*(i8*)(intptr_t)(ws+4296) = v7109;
	i8 v7110 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7110)();

	i8 v7111 = (i8)(intptr_t)(ws+4142);
	i1 v7112 = *(i1*)(intptr_t)v7111;
	i4 v7113 = v7112;
	*(i4*)(intptr_t)(ws+4296) = v7113;
	i8 v7114 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7114)();

	i8 v7115 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7115)();

	i8 v7116 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v7116)();

	i8 v7117 = (i8)(intptr_t)c01_s01e8;
	*(i8*)(intptr_t)(ws+4296) = v7117;
	i8 v7118 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7118)();

	i8 v7119 = (i8)(intptr_t)(ws+4160);
	i8 v7120 = *(i8*)(intptr_t)v7119;
	*(i8*)(intptr_t)(ws+4296) = v7120;
	i8 v7121 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7121)();

	i8 v7122 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v7122)();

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

	i8 v6642 = (i8)(intptr_t)(ws+4080);
	i8 v6643 = *(i8*)(intptr_t)v6642;
	i8 v6644 = (0U+v6643)+(i8)(+48);
	i1 v6645 = *(i1*)(intptr_t)v6644;
	*(i1*)(intptr_t)(ws+4264) = v6645;
	i8 v6646 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v6646)();

	i1 v6647 = *(i1*)(intptr_t)(ws+4265);
	i8 v6648 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v6648 = v6647;

	i8 v6649 = (i8)(intptr_t)(ws+4120);
	i1 v6650 = *(i1*)(intptr_t)v6649;
	i1 v6651 = (i1)+0;
	if (v6650==v6651) goto c01_0567; else goto c01_0566;

c01_0566:;

	i8 v6652 = (i8)(intptr_t)(ws+4096);
	i8 v6653 = *(i8*)(intptr_t)v6652;
	i8 v6654 = (0U+v6653)+(i8)(+56);
	i1 v6655 = *(i1*)(intptr_t)v6654;
	i8 v6656 = (i8)(intptr_t)(ws+4080);
	i8 v6657 = *(i8*)(intptr_t)v6656;
	i8 v6658 = (0U+v6657)+(i8)(+48);
	i1 v6659 = *(i1*)(intptr_t)v6658;
	i1 v6660 = (0U+v6655)&v6659;
	i8 v6661 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6661 = v6660;

	i8 v6662 = (i8)(intptr_t)(ws+4121);
	i1 v6663 = *(i1*)(intptr_t)v6662;
	i1 v6664 = (i1)+0;
	if (v6663==v6664) goto c01_056c; else goto c01_056b;

c01_056b:;

	i8 v6665 = (i8)(intptr_t)(ws+4121);
	i1 v6666 = *(i1*)(intptr_t)v6665;
	*(i1*)(intptr_t)(ws+4224) = v6666;
	i8 v6667 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6667)();

	i1 v6668 = *(i1*)(intptr_t)(ws+4225);
	i8 v6669 = (i8)(intptr_t)(ws+4122);
	*(i1*)(intptr_t)v6669 = v6668;

	i8 v6670 = (i8)(intptr_t)(ws+4122);
	i1 v6671 = *(i1*)(intptr_t)v6670;
	i8 v6672 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6672 = v6671;

	i8 v6673 = (i8)(intptr_t)(ws+4121);
	i1 v6674 = *(i1*)(intptr_t)v6673;
	i8 v6675 = (i8)(intptr_t)(ws+4096);
	i8 v6676 = *(i8*)(intptr_t)v6675;
	i8 v6677 = (0U+v6676)+(i8)(+57);
	*(i1*)(intptr_t)v6677 = v6674;

	i8 v6678 = (i8)(intptr_t)(ws+4121);
	i1 v6679 = *(i1*)(intptr_t)v6678;
	i8 v6680 = (i8)(intptr_t)(ws+4080);
	i8 v6681 = *(i8*)(intptr_t)v6680;
	i8 v6682 = (0U+v6681)+(i8)(+49);
	*(i1*)(intptr_t)v6682 = v6679;

	goto c01_0568;

c01_056c:;

	i8 v6683 = (i8)(intptr_t)(ws+4080);
	i8 v6684 = *(i8*)(intptr_t)v6683;
	i8 v6685 = (0U+v6684)+(i8)(+48);
	i1 v6686 = *(i1*)(intptr_t)v6685;
	*(i1*)(intptr_t)(ws+4224) = v6686;
	i8 v6687 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6687)();

	i1 v6688 = *(i1*)(intptr_t)(ws+4225);
	i8 v6689 = (i8)(intptr_t)(ws+4123);
	*(i1*)(intptr_t)v6689 = v6688;

	i8 v6690 = (i8)(intptr_t)(ws+4123);
	i1 v6691 = *(i1*)(intptr_t)v6690;
	i8 v6692 = (i8)(intptr_t)(ws+4080);
	i8 v6693 = *(i8*)(intptr_t)v6692;
	i8 v6694 = (0U+v6693)+(i8)(+49);
	*(i1*)(intptr_t)v6694 = v6691;

	i8 v6695 = (i8)(intptr_t)(ws+4096);
	i8 v6696 = *(i8*)(intptr_t)v6695;
	i8 v6697 = (0U+v6696)+(i8)(+56);
	i1 v6698 = *(i1*)(intptr_t)v6697;
	*(i1*)(intptr_t)(ws+4224) = v6698;
	i8 v6699 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6699)();

	i1 v6700 = *(i1*)(intptr_t)(ws+4225);
	i8 v6701 = (i8)(intptr_t)(ws+4124);
	*(i1*)(intptr_t)v6701 = v6700;

	i8 v6702 = (i8)(intptr_t)(ws+4124);
	i1 v6703 = *(i1*)(intptr_t)v6702;
	i8 v6704 = (i8)(intptr_t)(ws+4096);
	i8 v6705 = *(i8*)(intptr_t)v6704;
	i8 v6706 = (0U+v6705)+(i8)(+57);
	*(i1*)(intptr_t)v6706 = v6703;

	i8 v6707 = (i8)(intptr_t)(ws+4080);
	i8 v6708 = *(i8*)(intptr_t)v6707;
	*(i8*)(intptr_t)(ws+4160) = v6708;
	i8 v6709 = (i8)(intptr_t)(ws+4080);
	i8 v6710 = *(i8*)(intptr_t)v6709;
	i8 v6711 = (0U+v6710)+(i8)(+49);
	i1 v6712 = *(i1*)(intptr_t)v6711;
	*(i1*)(intptr_t)(ws+4168) = v6712;
	i8 v6713 = (i8)(intptr_t)(ws+4096);
	i8 v6714 = *(i8*)(intptr_t)v6713;
	i8 v6715 = (0U+v6714)+(i8)(+57);
	i1 v6716 = *(i1*)(intptr_t)v6715;
	*(i1*)(intptr_t)(ws+4169) = v6716;
	i8 v6717 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v6717)();

c01_0568:;

	goto c01_0563;

c01_0567:;

	i8 v6718 = (i8)(intptr_t)(ws+4096);
	i8 v6719 = *(i8*)(intptr_t)v6718;
	i8 v6720 = (0U+v6719)+(i8)(+48);
	i8 v6721 = *(i8*)(intptr_t)v6720;
	i8 v6722 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v6722 = v6721;

	i8 v6723 = (i8)(intptr_t)(ws+4128);
	i8 v6724 = *(i8*)(intptr_t)v6723;
	*(i8*)(intptr_t)(ws+4160) = v6724;
	i8 v6725 = (i8)(intptr_t)(ws+4080);
	i8 v6726 = *(i8*)(intptr_t)v6725;
	*(i8*)(intptr_t)(ws+4168) = v6726;
	i8 v6727 = (i8)(intptr_t)(f377_CalculateBlockedRegisters);

	((void(*)(void))(intptr_t)v6727)();

	i1 v6728 = *(i1*)(intptr_t)(ws+4176);
	i8 v6729 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v6729 = v6728;

	i8 v6730 = (i8)(intptr_t)(ws+4136);
	i1 v6731 = *(i1*)(intptr_t)v6730;
	i8 v6732 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6732 = v6731;

	i8 v6733 = (i8)(intptr_t)(ws+4096);
	i8 v6734 = *(i8*)(intptr_t)v6733;
	i8 v6735 = (0U+v6734)+(i8)(+56);
	i1 v6736 = *(i1*)(intptr_t)v6735;
	i8 v6737 = (i8)(intptr_t)(ws+4080);
	i8 v6738 = *(i8*)(intptr_t)v6737;
	i8 v6739 = (0U+v6738)+(i8)(+48);
	i1 v6740 = *(i1*)(intptr_t)v6739;
	i1 v6741 = (0U+v6736)&v6740;
	i8 v6742 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6742 = v6741;

	i8 v6743 = (i8)(intptr_t)(ws+4121);
	i1 v6744 = *(i1*)(intptr_t)v6743;
	i8 v6745 = (i8)(intptr_t)(ws+4137);
	i1 v6746 = *(i1*)(intptr_t)v6745;
	i8 v6747 = (i8)(intptr_t)(ws+4080);
	i8 v6748 = *(i8*)(intptr_t)v6747;
	i8 v6749 = (0U+v6748)+(i8)(+66);
	i1 v6750 = *(i1*)(intptr_t)v6749;
	i1 v6751 = (0U+v6746)|v6750;
	i8 v6752 = (i8)(intptr_t)(ws+4128);
	i8 v6753 = *(i8*)(intptr_t)v6752;
	i8 v6754 = (0U+v6753)+(i8)(+64);
	i1 v6755 = *(i1*)(intptr_t)v6754;
	i1 v6756 = (0U+v6751)|v6755;
	i1 v6757 = ~v6756;
	i1 v6758 = (0U+v6744)&v6757;
	i8 v6759 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v6759 = v6758;

	i8 v6760 = (i8)(intptr_t)(ws+4138);
	i1 v6761 = *(i1*)(intptr_t)v6760;
	i1 v6762 = (i1)+0;
	if (v6761==v6762) goto c01_0571; else goto c01_0570;

c01_0570:;

	i8 v6763 = (i8)(intptr_t)(ws+4138);
	i1 v6764 = *(i1*)(intptr_t)v6763;
	*(i1*)(intptr_t)(ws+4160) = v6764;
	i8 v6765 = (i8)(intptr_t)(f398_FindPreferredRegister);

	((void(*)(void))(intptr_t)v6765)();

	i1 v6766 = *(i1*)(intptr_t)(ws+4161);
	i8 v6767 = (i8)(intptr_t)(ws+4139);
	*(i1*)(intptr_t)v6767 = v6766;

	i8 v6768 = (i8)(intptr_t)(ws+4139);
	i1 v6769 = *(i1*)(intptr_t)v6768;
	i8 v6770 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6770 = v6769;

	i8 v6771 = (i8)(intptr_t)(ws+4121);
	i1 v6772 = *(i1*)(intptr_t)v6771;
	i8 v6773 = (i8)(intptr_t)(ws+4096);
	i8 v6774 = *(i8*)(intptr_t)v6773;
	i8 v6775 = (0U+v6774)+(i8)(+57);
	*(i1*)(intptr_t)v6775 = v6772;

	i8 v6776 = (i8)(intptr_t)(ws+4121);
	i1 v6777 = *(i1*)(intptr_t)v6776;
	i8 v6778 = (i8)(intptr_t)(ws+4080);
	i8 v6779 = *(i8*)(intptr_t)v6778;
	i8 v6780 = (0U+v6779)+(i8)(+49);
	*(i1*)(intptr_t)v6780 = v6777;

	i8 v6781 = (i8)(intptr_t)(ws+4121);
	i1 v6782 = *(i1*)(intptr_t)v6781;
	*(i1*)(intptr_t)(ws+4160) = v6782;
	i8 v6783 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6783)();

	i1 v6784 = *(i1*)(intptr_t)(ws+4161);
	i8 v6785 = (i8)(intptr_t)(ws+4140);
	*(i1*)(intptr_t)v6785 = v6784;

	i8 v6786 = (i8)(intptr_t)(ws+4140);
	i1 v6787 = *(i1*)(intptr_t)v6786;
	i8 v6788 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6788 = v6787;

	i8 v6789 = (i8)(intptr_t)(ws+4128);
	i8 v6790 = *(i8*)(intptr_t)v6789;
	i8 v6791 = (0U+v6790)+(i8)(+64);
	i1 v6792 = *(i1*)(intptr_t)v6791;
	i8 v6793 = (i8)(intptr_t)(ws+4137);
	i1 v6794 = *(i1*)(intptr_t)v6793;
	i1 v6795 = (0U+v6792)|v6794;
	i8 v6796 = (i8)(intptr_t)(ws+4128);
	i8 v6797 = *(i8*)(intptr_t)v6796;
	i8 v6798 = (0U+v6797)+(i8)(+64);
	*(i1*)(intptr_t)v6798 = v6795;

	i8 v6799 = (i8)(intptr_t)(ws+4128);
	i8 v6800 = *(i8*)(intptr_t)v6799;
	*(i8*)(intptr_t)(ws+4160) = v6800;
	i8 v6801 = (i8)(intptr_t)(ws+4080);
	i8 v6802 = *(i8*)(intptr_t)v6801;
	*(i8*)(intptr_t)(ws+4168) = v6802;
	i8 v6803 = (i8)(intptr_t)(ws+4137);
	i1 v6804 = *(i1*)(intptr_t)v6803;
	*(i1*)(intptr_t)(ws+4176) = v6804;
	i8 v6805 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v6805)();

	i8 v6806 = (i8)(intptr_t)(ws+4080);
	i8 v6807 = *(i8*)(intptr_t)v6806;
	i8 v6808 = (0U+v6807)+(i8)(+66);
	i1 v6809 = *(i1*)(intptr_t)v6808;
	i8 v6810 = (i8)(intptr_t)(ws+4137);
	i1 v6811 = *(i1*)(intptr_t)v6810;
	i1 v6812 = (0U+v6809)|v6811;
	i8 v6813 = (i8)(intptr_t)(ws+4080);
	i8 v6814 = *(i8*)(intptr_t)v6813;
	i8 v6815 = (0U+v6814)+(i8)(+66);
	*(i1*)(intptr_t)v6815 = v6812;

	goto c01_056d;

c01_0571:;

	i8 v6816 = (i8)(intptr_t)(ws+4096);
	i8 v6817 = *(i8*)(intptr_t)v6816;
	i8 v6818 = (0U+v6817)+(i8)(+56);
	i1 v6819 = *(i1*)(intptr_t)v6818;
	i1 v6820 = (0U+v6819)&(i1)(+255);
	*(i1*)(intptr_t)(ws+4160) = v6820;
	i8 v6821 = (i8)(intptr_t)(f155_FindCompatibleRegisters);

	((void(*)(void))(intptr_t)v6821)();

	i1 v6822 = *(i1*)(intptr_t)(ws+4161);
	i8 v6823 = (i8)(intptr_t)(ws+4141);
	*(i1*)(intptr_t)v6823 = v6822;

	i8 v6824 = (i8)(intptr_t)(ws+4141);
	i1 v6825 = *(i1*)(intptr_t)v6824;
	i8 v6826 = (i8)(intptr_t)(ws+4142);
	*(i1*)(intptr_t)v6826 = v6825;

	i8 v6827 = (i8)(intptr_t)(ws+4080);
	i8 v6828 = *(i8*)(intptr_t)v6827;
	i8 v6829 = (0U+v6828)+(i8)(+48);
	i1 v6830 = *(i1*)(intptr_t)v6829;
	i8 v6831 = (i8)(intptr_t)(ws+4142);
	i1 v6832 = *(i1*)(intptr_t)v6831;
	i1 v6833 = (0U+v6830)&v6832;
	i8 v6834 = (i8)(intptr_t)(ws+4137);
	i1 v6835 = *(i1*)(intptr_t)v6834;
	i8 v6836 = (i8)(intptr_t)(ws+4080);
	i8 v6837 = *(i8*)(intptr_t)v6836;
	i8 v6838 = (0U+v6837)+(i8)(+66);
	i1 v6839 = *(i1*)(intptr_t)v6838;
	i1 v6840 = (0U+v6835)|v6839;
	i1 v6841 = ~v6840;
	i1 v6842 = (0U+v6833)&v6841;
	i8 v6843 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v6843 = v6842;

	i8 v6844 = (i8)(intptr_t)(ws+4096);
	i8 v6845 = *(i8*)(intptr_t)v6844;
	i8 v6846 = (0U+v6845)+(i8)(+56);
	i1 v6847 = *(i1*)(intptr_t)v6846;
	i8 v6848 = (i8)(intptr_t)(ws+4128);
	i8 v6849 = *(i8*)(intptr_t)v6848;
	i8 v6850 = (0U+v6849)+(i8)(+64);
	i1 v6851 = *(i1*)(intptr_t)v6850;
	i1 v6852 = ~v6851;
	i1 v6853 = (0U+v6847)&v6852;
	i8 v6854 = (i8)(intptr_t)(ws+4143);
	*(i1*)(intptr_t)v6854 = v6853;

	i8 v6855 = (i8)(intptr_t)(ws+4138);
	i1 v6856 = *(i1*)(intptr_t)v6855;
	i1 v6857 = (i1)+0;
	if (v6856==v6857) goto c01_0578; else goto c01_0579;

c01_0579:;

	i8 v6858 = (i8)(intptr_t)(ws+4143);
	i1 v6859 = *(i1*)(intptr_t)v6858;
	i1 v6860 = (i1)+0;
	if (v6859==v6860) goto c01_0578; else goto c01_0577;

c01_0577:;

	i8 v6861 = (i8)(intptr_t)(ws+4138);
	i1 v6862 = *(i1*)(intptr_t)v6861;
	*(i1*)(intptr_t)(ws+4224) = v6862;
	i8 v6863 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6863)();

	i1 v6864 = *(i1*)(intptr_t)(ws+4225);
	i8 v6865 = (i8)(intptr_t)(ws+4144);
	*(i1*)(intptr_t)v6865 = v6864;

	i8 v6866 = (i8)(intptr_t)(ws+4144);
	i1 v6867 = *(i1*)(intptr_t)v6866;
	i8 v6868 = (i8)(intptr_t)(ws+4080);
	i8 v6869 = *(i8*)(intptr_t)v6868;
	i8 v6870 = (0U+v6869)+(i8)(+49);
	*(i1*)(intptr_t)v6870 = v6867;

	i8 v6871 = (i8)(intptr_t)(ws+4143);
	i1 v6872 = *(i1*)(intptr_t)v6871;
	*(i1*)(intptr_t)(ws+4224) = v6872;
	i8 v6873 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6873)();

	i1 v6874 = *(i1*)(intptr_t)(ws+4225);
	i8 v6875 = (i8)(intptr_t)(ws+4145);
	*(i1*)(intptr_t)v6875 = v6874;

	i8 v6876 = (i8)(intptr_t)(ws+4145);
	i1 v6877 = *(i1*)(intptr_t)v6876;
	i8 v6878 = (i8)(intptr_t)(ws+4096);
	i8 v6879 = *(i8*)(intptr_t)v6878;
	i8 v6880 = (0U+v6879)+(i8)(+57);
	*(i1*)(intptr_t)v6880 = v6877;

	i8 v6881 = (i8)(intptr_t)(ws+4096);
	i8 v6882 = *(i8*)(intptr_t)v6881;
	i8 v6883 = (0U+v6882)+(i8)(+57);
	i1 v6884 = *(i1*)(intptr_t)v6883;
	*(i1*)(intptr_t)(ws+4160) = v6884;
	i8 v6885 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6885)();

	i1 v6886 = *(i1*)(intptr_t)(ws+4161);
	i8 v6887 = (i8)(intptr_t)(ws+4146);
	*(i1*)(intptr_t)v6887 = v6886;

	i8 v6888 = (i8)(intptr_t)(ws+4128);
	i8 v6889 = *(i8*)(intptr_t)v6888;
	i8 v6890 = (0U+v6889)+(i8)(+64);
	i1 v6891 = *(i1*)(intptr_t)v6890;
	i8 v6892 = (i8)(intptr_t)(ws+4146);
	i1 v6893 = *(i1*)(intptr_t)v6892;
	i1 v6894 = (0U+v6891)|v6893;
	i8 v6895 = (i8)(intptr_t)(ws+4128);
	i8 v6896 = *(i8*)(intptr_t)v6895;
	i8 v6897 = (0U+v6896)+(i8)(+64);
	*(i1*)(intptr_t)v6897 = v6894;

	i8 v6898 = (i8)(intptr_t)(ws+4080);
	i8 v6899 = *(i8*)(intptr_t)v6898;
	i8 v6900 = (0U+v6899)+(i8)(+49);
	i1 v6901 = *(i1*)(intptr_t)v6900;
	*(i1*)(intptr_t)(ws+4160) = v6901;
	i8 v6902 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6902)();

	i1 v6903 = *(i1*)(intptr_t)(ws+4161);
	i8 v6904 = (i8)(intptr_t)(ws+4147);
	*(i1*)(intptr_t)v6904 = v6903;

	i8 v6905 = (i8)(intptr_t)(ws+4147);
	i1 v6906 = *(i1*)(intptr_t)v6905;
	i8 v6907 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6907 = v6906;

	i8 v6908 = (i8)(intptr_t)(ws+4128);
	i8 v6909 = *(i8*)(intptr_t)v6908;
	*(i8*)(intptr_t)(ws+4160) = v6909;
	i8 v6910 = (i8)(intptr_t)(ws+4080);
	i8 v6911 = *(i8*)(intptr_t)v6910;
	*(i8*)(intptr_t)(ws+4168) = v6911;
	i8 v6912 = (i8)(intptr_t)(ws+4137);
	i1 v6913 = *(i1*)(intptr_t)v6912;
	*(i1*)(intptr_t)(ws+4176) = v6913;
	i8 v6914 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v6914)();

	i8 v6915 = (i8)(intptr_t)(ws+4080);
	i8 v6916 = *(i8*)(intptr_t)v6915;
	i8 v6917 = (0U+v6916)+(i8)(+66);
	i1 v6918 = *(i1*)(intptr_t)v6917;
	i8 v6919 = (i8)(intptr_t)(ws+4137);
	i1 v6920 = *(i1*)(intptr_t)v6919;
	i1 v6921 = (0U+v6918)|v6920;
	i8 v6922 = (i8)(intptr_t)(ws+4080);
	i8 v6923 = *(i8*)(intptr_t)v6922;
	i8 v6924 = (0U+v6923)+(i8)(+66);
	*(i1*)(intptr_t)v6924 = v6921;

	i8 v6925 = (i8)(intptr_t)(ws+4128);
	i8 v6926 = *(i8*)(intptr_t)v6925;
	*(i8*)(intptr_t)(ws+4160) = v6926;
	i8 v6927 = (i8)(intptr_t)(ws+4080);
	i8 v6928 = *(i8*)(intptr_t)v6927;
	i8 v6929 = (0U+v6928)+(i8)(+49);
	i1 v6930 = *(i1*)(intptr_t)v6929;
	*(i1*)(intptr_t)(ws+4168) = v6930;
	i8 v6931 = (i8)(intptr_t)(ws+4096);
	i8 v6932 = *(i8*)(intptr_t)v6931;
	i8 v6933 = (0U+v6932)+(i8)(+57);
	i1 v6934 = *(i1*)(intptr_t)v6933;
	*(i1*)(intptr_t)(ws+4169) = v6934;
	i8 v6935 = (i8)(intptr_t)(f383_CreateReload);

	((void(*)(void))(intptr_t)v6935)();

	goto c01_0572;

c01_0578:;

	i8 v6936 = (i8)(intptr_t)(ws+4096);
	i8 v6937 = *(i8*)(intptr_t)v6936;
	i8 v6938 = (0U+v6937)+(i8)(+56);
	i1 v6939 = *(i1*)(intptr_t)v6938;
	i8 v6940 = (i8)(intptr_t)(ws+4137);
	i1 v6941 = *(i1*)(intptr_t)v6940;
	i8 v6942 = (i8)(intptr_t)(ws+4128);
	i8 v6943 = *(i8*)(intptr_t)v6942;
	i8 v6944 = (0U+v6943)+(i8)(+64);
	i1 v6945 = *(i1*)(intptr_t)v6944;
	i1 v6946 = (0U+v6941)|v6945;
	i1 v6947 = ~v6946;
	i1 v6948 = (0U+v6939)&v6947;
	i8 v6949 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v6949 = v6948;

	i8 v6950 = (i8)(intptr_t)(ws+4080);
	i8 v6951 = *(i8*)(intptr_t)v6950;
	i8 v6952 = (0U+v6951)+(i8)(+48);
	i1 v6953 = *(i1*)(intptr_t)v6952;
	i8 v6954 = (i8)(intptr_t)(ws+4142);
	i1 v6955 = *(i1*)(intptr_t)v6954;
	i1 v6956 = (0U+v6953)&v6955;
	i8 v6957 = (i8)(intptr_t)(ws+4080);
	i8 v6958 = *(i8*)(intptr_t)v6957;
	i8 v6959 = (0U+v6958)+(i8)(+66);
	i1 v6960 = *(i1*)(intptr_t)v6959;
	i1 v6961 = ~v6960;
	i1 v6962 = (0U+v6956)&v6961;
	i8 v6963 = (i8)(intptr_t)(ws+4143);
	*(i1*)(intptr_t)v6963 = v6962;

	i8 v6964 = (i8)(intptr_t)(ws+4138);
	i1 v6965 = *(i1*)(intptr_t)v6964;
	i1 v6966 = (i1)+0;
	if (v6965==v6966) goto c01_0580; else goto c01_0581;

c01_0581:;

	i8 v6967 = (i8)(intptr_t)(ws+4143);
	i1 v6968 = *(i1*)(intptr_t)v6967;
	i1 v6969 = (i1)+0;
	if (v6968==v6969) goto c01_0580; else goto c01_057f;

c01_057f:;

	i8 v6970 = (i8)(intptr_t)(ws+4143);
	i1 v6971 = *(i1*)(intptr_t)v6970;
	*(i1*)(intptr_t)(ws+4224) = v6971;
	i8 v6972 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6972)();

	i1 v6973 = *(i1*)(intptr_t)(ws+4225);
	i8 v6974 = (i8)(intptr_t)(ws+4148);
	*(i1*)(intptr_t)v6974 = v6973;

	i8 v6975 = (i8)(intptr_t)(ws+4148);
	i1 v6976 = *(i1*)(intptr_t)v6975;
	i8 v6977 = (i8)(intptr_t)(ws+4080);
	i8 v6978 = *(i8*)(intptr_t)v6977;
	i8 v6979 = (0U+v6978)+(i8)(+49);
	*(i1*)(intptr_t)v6979 = v6976;

	i8 v6980 = (i8)(intptr_t)(ws+4138);
	i1 v6981 = *(i1*)(intptr_t)v6980;
	*(i1*)(intptr_t)(ws+4224) = v6981;
	i8 v6982 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6982)();

	i1 v6983 = *(i1*)(intptr_t)(ws+4225);
	i8 v6984 = (i8)(intptr_t)(ws+4149);
	*(i1*)(intptr_t)v6984 = v6983;

	i8 v6985 = (i8)(intptr_t)(ws+4149);
	i1 v6986 = *(i1*)(intptr_t)v6985;
	i8 v6987 = (i8)(intptr_t)(ws+4096);
	i8 v6988 = *(i8*)(intptr_t)v6987;
	i8 v6989 = (0U+v6988)+(i8)(+57);
	*(i1*)(intptr_t)v6989 = v6986;

	i8 v6990 = (i8)(intptr_t)(ws+4096);
	i8 v6991 = *(i8*)(intptr_t)v6990;
	i8 v6992 = (0U+v6991)+(i8)(+57);
	i1 v6993 = *(i1*)(intptr_t)v6992;
	*(i1*)(intptr_t)(ws+4160) = v6993;
	i8 v6994 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6994)();

	i1 v6995 = *(i1*)(intptr_t)(ws+4161);
	i8 v6996 = (i8)(intptr_t)(ws+4150);
	*(i1*)(intptr_t)v6996 = v6995;

	i8 v6997 = (i8)(intptr_t)(ws+4150);
	i1 v6998 = *(i1*)(intptr_t)v6997;
	i8 v6999 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6999 = v6998;

	i8 v7000 = (i8)(intptr_t)(ws+4128);
	i8 v7001 = *(i8*)(intptr_t)v7000;
	i8 v7002 = (0U+v7001)+(i8)(+64);
	i1 v7003 = *(i1*)(intptr_t)v7002;
	i8 v7004 = (i8)(intptr_t)(ws+4137);
	i1 v7005 = *(i1*)(intptr_t)v7004;
	i1 v7006 = (0U+v7003)|v7005;
	i8 v7007 = (i8)(intptr_t)(ws+4128);
	i8 v7008 = *(i8*)(intptr_t)v7007;
	i8 v7009 = (0U+v7008)+(i8)(+64);
	*(i1*)(intptr_t)v7009 = v7006;

	i8 v7010 = (i8)(intptr_t)(ws+4128);
	i8 v7011 = *(i8*)(intptr_t)v7010;
	*(i8*)(intptr_t)(ws+4160) = v7011;
	i8 v7012 = (i8)(intptr_t)(ws+4080);
	i8 v7013 = *(i8*)(intptr_t)v7012;
	*(i8*)(intptr_t)(ws+4168) = v7013;
	i8 v7014 = (i8)(intptr_t)(ws+4137);
	i1 v7015 = *(i1*)(intptr_t)v7014;
	*(i1*)(intptr_t)(ws+4176) = v7015;
	i8 v7016 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v7016)();

	i8 v7017 = (i8)(intptr_t)(ws+4080);
	i8 v7018 = *(i8*)(intptr_t)v7017;
	i8 v7019 = (0U+v7018)+(i8)(+49);
	i1 v7020 = *(i1*)(intptr_t)v7019;
	*(i1*)(intptr_t)(ws+4160) = v7020;
	i8 v7021 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7021)();

	i1 v7022 = *(i1*)(intptr_t)(ws+4161);
	i8 v7023 = (i8)(intptr_t)(ws+4151);
	*(i1*)(intptr_t)v7023 = v7022;

	i8 v7024 = (i8)(intptr_t)(ws+4080);
	i8 v7025 = *(i8*)(intptr_t)v7024;
	i8 v7026 = (0U+v7025)+(i8)(+66);
	i1 v7027 = *(i1*)(intptr_t)v7026;
	i8 v7028 = (i8)(intptr_t)(ws+4151);
	i1 v7029 = *(i1*)(intptr_t)v7028;
	i1 v7030 = (0U+v7027)|v7029;
	i8 v7031 = (i8)(intptr_t)(ws+4080);
	i8 v7032 = *(i8*)(intptr_t)v7031;
	i8 v7033 = (0U+v7032)+(i8)(+66);
	*(i1*)(intptr_t)v7033 = v7030;

	i8 v7034 = (i8)(intptr_t)(ws+4080);
	i8 v7035 = *(i8*)(intptr_t)v7034;
	*(i8*)(intptr_t)(ws+4160) = v7035;
	i8 v7036 = (i8)(intptr_t)(ws+4080);
	i8 v7037 = *(i8*)(intptr_t)v7036;
	i8 v7038 = (0U+v7037)+(i8)(+49);
	i1 v7039 = *(i1*)(intptr_t)v7038;
	*(i1*)(intptr_t)(ws+4168) = v7039;
	i8 v7040 = (i8)(intptr_t)(ws+4096);
	i8 v7041 = *(i8*)(intptr_t)v7040;
	i8 v7042 = (0U+v7041)+(i8)(+57);
	i1 v7043 = *(i1*)(intptr_t)v7042;
	*(i1*)(intptr_t)(ws+4169) = v7043;
	i8 v7044 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v7044)();

	goto c01_057a;

c01_0580:;


	i8 v7123 = (i8)(intptr_t)(ws+4080);
	i8 v7124 = *(i8*)(intptr_t)v7123;
	i8 v7125 = (0U+v7124)+(i8)(+48);
	i1 v7126 = *(i1*)(intptr_t)v7125;
	i8 v7127 = (i8)(intptr_t)(ws+4142);
	i1 v7128 = *(i1*)(intptr_t)v7127;
	i1 v7129 = (0U+v7126)&v7128;
	i8 v7130 = (i8)(intptr_t)(ws+4080);
	i8 v7131 = *(i8*)(intptr_t)v7130;
	i8 v7132 = (0U+v7131)+(i8)(+66);
	i1 v7133 = *(i1*)(intptr_t)v7132;
	i1 v7134 = ~v7133;
	i1 v7135 = (0U+v7129)&v7134;
	i8 v7136 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v7136 = v7135;

	i8 v7137 = (i8)(intptr_t)(ws+4121);
	i1 v7138 = *(i1*)(intptr_t)v7137;
	i1 v7139 = (i1)+0;
	if (v7138==v7139) goto c01_0585; else goto c01_0586;

c01_0585:;

	i8 v7140 = (i8)(intptr_t)c01_s01e9;
	*(i8*)(intptr_t)(ws+4160) = v7140;
	i8 v7141 = (i8)(intptr_t)(f400_deadlock);

	((void(*)(void))(intptr_t)v7141)();

c01_0586:;

c01_0582:;

	i8 v7142 = (i8)(intptr_t)(ws+4121);
	i1 v7143 = *(i1*)(intptr_t)v7142;
	*(i1*)(intptr_t)(ws+4224) = v7143;
	i8 v7144 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7144)();

	i1 v7145 = *(i1*)(intptr_t)(ws+4225);
	i8 v7146 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v7146 = v7145;

	i8 v7147 = (i8)(intptr_t)(ws+4152);
	i1 v7148 = *(i1*)(intptr_t)v7147;
	i8 v7149 = (i8)(intptr_t)(ws+4080);
	i8 v7150 = *(i8*)(intptr_t)v7149;
	i8 v7151 = (0U+v7150)+(i8)(+49);
	*(i1*)(intptr_t)v7151 = v7148;

	i8 v7152 = (i8)(intptr_t)(ws+4080);
	i8 v7153 = *(i8*)(intptr_t)v7152;
	i8 v7154 = (0U+v7153)+(i8)(+49);
	i1 v7155 = *(i1*)(intptr_t)v7154;
	*(i1*)(intptr_t)(ws+4160) = v7155;
	i8 v7156 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7156)();

	i1 v7157 = *(i1*)(intptr_t)(ws+4161);
	i8 v7158 = (i8)(intptr_t)(ws+4153);
	*(i1*)(intptr_t)v7158 = v7157;

	i8 v7159 = (i8)(intptr_t)(ws+4080);
	i8 v7160 = *(i8*)(intptr_t)v7159;
	i8 v7161 = (0U+v7160)+(i8)(+66);
	i1 v7162 = *(i1*)(intptr_t)v7161;
	i8 v7163 = (i8)(intptr_t)(ws+4153);
	i1 v7164 = *(i1*)(intptr_t)v7163;
	i1 v7165 = (0U+v7162)|v7164;
	i8 v7166 = (i8)(intptr_t)(ws+4080);
	i8 v7167 = *(i8*)(intptr_t)v7166;
	i8 v7168 = (0U+v7167)+(i8)(+66);
	*(i1*)(intptr_t)v7168 = v7165;

	i8 v7169 = (i8)(intptr_t)(ws+4080);
	i8 v7170 = *(i8*)(intptr_t)v7169;
	*(i8*)(intptr_t)(ws+4160) = v7170;
	i8 v7171 = (i8)(intptr_t)(ws+4080);
	i8 v7172 = *(i8*)(intptr_t)v7171;
	i8 v7173 = (0U+v7172)+(i8)(+49);
	i1 v7174 = *(i1*)(intptr_t)v7173;
	*(i1*)(intptr_t)(ws+4168) = v7174;
	i1 v7175 = (i1)+0;
	*(i1*)(intptr_t)(ws+4169) = v7175;
	i8 v7176 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v7176)();

	i8 v7177 = (i8)(intptr_t)(ws+4096);
	i8 v7178 = *(i8*)(intptr_t)v7177;
	i8 v7179 = (0U+v7178)+(i8)(+56);
	i1 v7180 = *(i1*)(intptr_t)v7179;
	i8 v7181 = (i8)(intptr_t)(ws+4128);
	i8 v7182 = *(i8*)(intptr_t)v7181;
	i8 v7183 = (0U+v7182)+(i8)(+64);
	i1 v7184 = *(i1*)(intptr_t)v7183;
	i1 v7185 = ~v7184;
	i1 v7186 = (0U+v7180)&v7185;
	i8 v7187 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v7187 = v7186;

	i8 v7188 = (i8)(intptr_t)(ws+4121);
	i1 v7189 = *(i1*)(intptr_t)v7188;
	i1 v7190 = (i1)+0;
	if (v7189==v7190) goto c01_058a; else goto c01_058b;

c01_058a:;

	i8 v7191 = (i8)(intptr_t)c01_s01ea;
	*(i8*)(intptr_t)(ws+4160) = v7191;
	i8 v7192 = (i8)(intptr_t)(f400_deadlock);

	((void(*)(void))(intptr_t)v7192)();

c01_058b:;

c01_0587:;

	i8 v7193 = (i8)(intptr_t)(ws+4121);
	i1 v7194 = *(i1*)(intptr_t)v7193;
	*(i1*)(intptr_t)(ws+4224) = v7194;
	i8 v7195 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7195)();

	i1 v7196 = *(i1*)(intptr_t)(ws+4225);
	i8 v7197 = (i8)(intptr_t)(ws+4154);
	*(i1*)(intptr_t)v7197 = v7196;

	i8 v7198 = (i8)(intptr_t)(ws+4154);
	i1 v7199 = *(i1*)(intptr_t)v7198;
	i8 v7200 = (i8)(intptr_t)(ws+4096);
	i8 v7201 = *(i8*)(intptr_t)v7200;
	i8 v7202 = (0U+v7201)+(i8)(+57);
	*(i1*)(intptr_t)v7202 = v7199;

	i8 v7203 = (i8)(intptr_t)(ws+4096);
	i8 v7204 = *(i8*)(intptr_t)v7203;
	i8 v7205 = (0U+v7204)+(i8)(+57);
	i1 v7206 = *(i1*)(intptr_t)v7205;
	*(i1*)(intptr_t)(ws+4160) = v7206;
	i8 v7207 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7207)();

	i1 v7208 = *(i1*)(intptr_t)(ws+4161);
	i8 v7209 = (i8)(intptr_t)(ws+4155);
	*(i1*)(intptr_t)v7209 = v7208;

	i8 v7210 = (i8)(intptr_t)(ws+4128);
	i8 v7211 = *(i8*)(intptr_t)v7210;
	i8 v7212 = (0U+v7211)+(i8)(+64);
	i1 v7213 = *(i1*)(intptr_t)v7212;
	i8 v7214 = (i8)(intptr_t)(ws+4155);
	i1 v7215 = *(i1*)(intptr_t)v7214;
	i1 v7216 = (0U+v7213)|v7215;
	i8 v7217 = (i8)(intptr_t)(ws+4128);
	i8 v7218 = *(i8*)(intptr_t)v7217;
	i8 v7219 = (0U+v7218)+(i8)(+64);
	*(i1*)(intptr_t)v7219 = v7216;

	i8 v7220 = (i8)(intptr_t)(ws+4128);
	i8 v7221 = *(i8*)(intptr_t)v7220;
	*(i8*)(intptr_t)(ws+4160) = v7221;
	i1 v7222 = (i1)+0;
	*(i1*)(intptr_t)(ws+4168) = v7222;
	i8 v7223 = (i8)(intptr_t)(ws+4096);
	i8 v7224 = *(i8*)(intptr_t)v7223;
	i8 v7225 = (0U+v7224)+(i8)(+57);
	i1 v7226 = *(i1*)(intptr_t)v7225;
	*(i1*)(intptr_t)(ws+4169) = v7226;
	i8 v7227 = (i8)(intptr_t)(f383_CreateReload);

	((void(*)(void))(intptr_t)v7227)();

c01_057a:;

c01_0572:;

c01_056d:;

c01_0563:;

}
	void f399_AllocateRegister(void);

// UpdateProducedRegisters workspace at ws+4120 length ws+1
void f401_UpdateProducedRegisters(void) {

	i1 v7229 = (i1)+0;
	i8 v7230 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7230 = v7229;

c01_058c:;

	i8 v7231 = (i8)(intptr_t)(ws+4040);
	i1 v7232 = *(i1*)(intptr_t)v7231;
	i1 v7233 = (i1)+4;
	if (v7232==v7233) goto c01_0591; else goto c01_0590;

c01_0590:;

	i8 v7234 = (i8)(intptr_t)(ws+4080);
	i8 v7235 = *(i8*)(intptr_t)v7234;
	i8 v7236 = (0U+v7235)+(i8)(+16);
	i8 v7237 = (i8)(intptr_t)(ws+4040);
	i1 v7238 = *(i1*)(intptr_t)v7237;
	i8 v7239 = v7238;
	i1 v7240 = (i1)+3;
	i8 v7241 = ((i8)v7239)<<v7240;
	i8 v7242 = (0U+v7236)+v7241;
	i8 v7243 = *(i8*)(intptr_t)v7242;
	i8 v7244 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v7244 = v7243;

	i8 v7245 = (i8)(intptr_t)(ws+4096);
	i8 v7246 = *(i8*)(intptr_t)v7245;
	i8 v7247 = (i8)+0;
	if (v7246==v7247) goto c01_0598; else goto c01_0599;

c01_0599:;

	i8 v7248 = (i8)(intptr_t)(ws+4096);
	i8 v7249 = *(i8*)(intptr_t)v7248;
	i8 v7250 = (0U+v7249)+(i8)(+56);
	i1 v7251 = *(i1*)(intptr_t)v7250;
	i1 v7252 = (i1)-1;
	if (v7251==v7252) goto c01_0597; else goto c01_0598;

c01_0597:;

	i8 v7253 = (i8)(intptr_t)(ws+4080);
	i8 v7254 = *(i8*)(intptr_t)v7253;
	i8 v7255 = (0U+v7254)+(i8)(+49);
	i1 v7256 = *(i1*)(intptr_t)v7255;
	i8 v7257 = (i8)(intptr_t)(ws+4096);
	i8 v7258 = *(i8*)(intptr_t)v7257;
	i8 v7259 = (0U+v7258)+(i8)(+56);
	*(i1*)(intptr_t)v7259 = v7256;

	i1 v7260 = (i1)+0;
	i8 v7261 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v7261 = v7260;

c01_059a:;

	i8 v7262 = (i8)(intptr_t)(ws+4120);
	i1 v7263 = *(i1*)(intptr_t)v7262;
	i1 v7264 = (i1)+4;
	if (v7263==v7264) goto c01_059f; else goto c01_059e;

c01_059e:;

	i8 v7265 = (i8)(intptr_t)(ws+4040);
	i1 v7266 = *(i1*)(intptr_t)v7265;
	i8 v7267 = (i8)(intptr_t)(ws+4120);
	i1 v7268 = *(i1*)(intptr_t)v7267;
	if (v7266==v7268) goto c01_05a4; else goto c01_05a3;

c01_05a3:;

	i8 v7269 = (i8)(intptr_t)(ws+4080);
	i8 v7270 = *(i8*)(intptr_t)v7269;
	i8 v7271 = (0U+v7270)+(i8)(+16);
	i8 v7272 = (i8)(intptr_t)(ws+4120);
	i1 v7273 = *(i1*)(intptr_t)v7272;
	i8 v7274 = v7273;
	i1 v7275 = (i1)+3;
	i8 v7276 = ((i8)v7274)<<v7275;
	i8 v7277 = (0U+v7271)+v7276;
	i8 v7278 = *(i8*)(intptr_t)v7277;
	i8 v7279 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v7279 = v7278;

	i8 v7280 = (i8)(intptr_t)(ws+4096);
	i8 v7281 = *(i8*)(intptr_t)v7280;
	i8 v7282 = (i8)+0;
	if (v7281==v7282) goto c01_05a9; else goto c01_05a8;

c01_05a8:;

	i8 v7283 = (i8)(intptr_t)(ws+4096);
	i8 v7284 = *(i8*)(intptr_t)v7283;
	i8 v7285 = (0U+v7284)+(i8)(+56);
	i1 v7286 = *(i1*)(intptr_t)v7285;
	i8 v7287 = (i8)(intptr_t)(ws+4080);
	i8 v7288 = *(i8*)(intptr_t)v7287;
	i8 v7289 = (0U+v7288)+(i8)(+49);
	i1 v7290 = *(i1*)(intptr_t)v7289;
	i1 v7291 = ~v7290;
	i1 v7292 = (0U+v7286)&v7291;
	i8 v7293 = (i8)(intptr_t)(ws+4096);
	i8 v7294 = *(i8*)(intptr_t)v7293;
	i8 v7295 = (0U+v7294)+(i8)(+56);
	*(i1*)(intptr_t)v7295 = v7292;

c01_05a9:;

c01_05a5:;

c01_05a4:;

c01_05a0:;

	i8 v7296 = (i8)(intptr_t)(ws+4120);
	i1 v7297 = *(i1*)(intptr_t)v7296;
	i1 v7298 = (0U+v7297)+(i1)(+1);
	i8 v7299 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v7299 = v7298;

	goto c01_059a;

c01_059f:;

c01_0598:;

c01_0592:;

	i8 v7300 = (i8)(intptr_t)(ws+4040);
	i1 v7301 = *(i1*)(intptr_t)v7300;
	i1 v7302 = (0U+v7301)+(i1)(+1);
	i8 v7303 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7303 = v7302;

	goto c01_058c;

c01_0591:;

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

c01_05aa:;

	i8 v7305 = (i8)(intptr_t)(ws+4056);
	i8 v7306 = *(i8*)(intptr_t)v7305;
	i8 v7307 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v7307 = v7306;

	i8 v7308 = (i8)(intptr_t)(ws+4120);
	i8 v7309 = *(i8*)(intptr_t)v7308;
	i8 v7310 = (i8)+0;
	if (v7309==v7310) goto c01_05af; else goto c01_05b0;

c01_05af:;

	goto c01_05ab;

c01_05b0:;

c01_05ac:;

	i8 v7311 = (i8)(intptr_t)(ws+4056);
	i8 v7312 = *(i8*)(intptr_t)v7311;
	i8 v7313 = (0U+v7312)+(i8)(+8);
	i8 v7314 = *(i8*)(intptr_t)v7313;
	i8 v7315 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7315 = v7314;

	i8 v7316 = (i8)(intptr_t)(ws+4120);
	i8 v7317 = *(i8*)(intptr_t)v7316;
	i8 v7318 = (0U+v7317)+(i8)(+75);
	*(i8*)(intptr_t)(ws+4128) = v7318;
	i8 v7319 = (i8)(intptr_t)(f384_ShuffleRegisters);

	((void(*)(void))(intptr_t)v7319)();

	i8 v7320 = (i8)(intptr_t)(ws+4120);
	i8 v7321 = *(i8*)(intptr_t)v7320;
	i8 v7322 = (0U+v7321)+(i8)(+16);
	i8 v7323 = *(i8*)(intptr_t)v7322;
	i8 v7324 = (0U+v7323)+(i8)(+256);
	i1 v7325 = *(i1*)(intptr_t)v7324;
	i1 v7326 = (i1)+18;
	if (v7325==v7326) goto c01_05b4; else goto c01_05b5;

c01_05b4:;

	i1 v7327 = (i1)+1;
	i8 v7328 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v7328 = v7327;

c01_05b5:;

c01_05b1:;

	i8 v7329 = (i8)(intptr_t)(ws+4120);
	i8 v7330 = *(i8*)(intptr_t)v7329;
	i8 v7331 = (0U+v7330)+(i8)(+86);
	i1 v7332 = *(i1*)(intptr_t)v7331;
	*(i1*)(intptr_t)(ws+4128) = v7332;
	i8 v7333 = (i8)(intptr_t)(ws+4120);
	i8 v7334 = *(i8*)(intptr_t)v7333;
	*(i8*)(intptr_t)(ws+4136) = v7334;
	i8 v7335 = (i8)(intptr_t)(f195_EmitOneInstruction);

	((void(*)(void))(intptr_t)v7335)();

	i8 v7336 = (i8)(intptr_t)(ws+4120);
	i8 v7337 = *(i8*)(intptr_t)v7336;
	i8 v7338 = (0U+v7337)+(i8)(+67);
	*(i8*)(intptr_t)(ws+4128) = v7338;
	i8 v7339 = (i8)(intptr_t)(f384_ShuffleRegisters);

	((void(*)(void))(intptr_t)v7339)();

	i8 v7340 = (i8)(intptr_t)(f163_ArchEndInstruction);

	((void(*)(void))(intptr_t)v7340)();

	i8 v7341 = (i8)(intptr_t)(ws+4120);
	i8 v7342 = *(i8*)(intptr_t)v7341;
	i8 v7343 = (0U+v7342)+(i8)(+16);
	i8 v7344 = *(i8*)(intptr_t)v7343;
	i8 v7345 = (0U+v7344)+(i8)(+256);
	i1 v7346 = *(i1*)(intptr_t)v7345;
	i1 v7347 = (i1)+23;
	if (v7346==v7347) goto c01_05b9; else goto c01_05ba;

c01_05b9:;

	i1 v7348 = (i1)+0;
	i8 v7349 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v7349 = v7348;

c01_05ba:;

c01_05b6:;

	i8 v7350 = (i8)(intptr_t)(ws+4120);
	i8 v7351 = *(i8*)(intptr_t)v7350;
	i8 v7352 = (0U+v7351)+(i8)(+16);
	i8 v7353 = *(i8*)(intptr_t)v7352;
	i8 v7354 = (0U+v7353)+(i8)(+256);
	i1 v7355 = *(i1*)(intptr_t)v7354;
	i1 v7356 = (i1)+24;
	if (v7355==v7356) goto c01_05be; else goto c01_05bf;

c01_05be:;

	i8 v7357 = (i8)(intptr_t)(ws+4120);
	i8 v7358 = *(i8*)(intptr_t)v7357;
	i8 v7359 = (0U+v7358)+(i8)(+16);
	i8 v7360 = *(i8*)(intptr_t)v7359;
	*(i8*)(intptr_t)(ws+4152) = v7360;
	i8 v7361 = (i8)(intptr_t)(f80_FreeNode);

	((void(*)(void))(intptr_t)v7361)();

c01_05bf:;

c01_05bb:;

	i8 v7362 = (i8)(intptr_t)(ws+4120);
	i8 v7363 = *(i8*)(intptr_t)v7362;
	*(i8*)(intptr_t)(ws+4128) = v7363;
	i8 v7364 = (i8)(intptr_t)(f153_FreeInstruction);

	((void(*)(void))(intptr_t)v7364)();

	goto c01_05aa;

c01_05ab:;

}
	void f402_EmitAndFreeInstructions(void);
	void f164_ArchEndGroup(void);
	void f65_Discard(void);

// Generate workspace at ws+4032 length ws+88
void f392_Generate(void) {

	i8 v6052 = (i8)+0;
	i8 v6053 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v6053 = v6052;

	i8 v6054 = (i8)+0;
	i8 v6055 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v6055 = v6054;

	i8 v6056 = (i8)(intptr_t)(ws+192);
	i8 v6057 = *(i8*)(intptr_t)v6056;
	i8 v6058 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v6058 = v6057;

	i8 v6059 = (i8)(intptr_t)(ws+4032);
	i8 v6060 = *(i8*)(intptr_t)v6059;
	*(i8*)(intptr_t)(ws+4240) = v6060;
	i8 v6061 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v6061)();

c01_04a1:;

	i8 v6062 = (i8)(intptr_t)(ws+192);
	i8 v6063 = *(i8*)(intptr_t)v6062;
	i8 v6064 = (i8)(intptr_t)(ws+4064);
	i8 v6065 = *(i8*)(intptr_t)v6064;
	if (v6063==v6065) goto c01_04a6; else goto c01_04a5;

c01_04a5:;

	i8 v6066 = (i8)(intptr_t)(f152_AllocNewInstruction);

	((void(*)(void))(intptr_t)v6066)();

	i8 v6067 = *(i8*)(intptr_t)(ws+4120);
	i8 v6068 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v6068 = v6067;

	i8 v6069 = (i8)(intptr_t)(ws+4072);
	i8 v6070 = *(i8*)(intptr_t)v6069;
	i8 v6071 = (i8)(intptr_t)(ws+4080);
	*(i8*)(intptr_t)v6071 = v6070;

	i8 v6072 = (i8)(intptr_t)(ws+4048);
	i8 v6073 = *(i8*)(intptr_t)v6072;
	i8 v6074 = (i8)+0;
	if (v6073==v6074) goto c01_04aa; else goto c01_04ab;

c01_04aa:;

	i8 v6075 = (i8)(intptr_t)(ws+4080);
	i8 v6076 = *(i8*)(intptr_t)v6075;
	i8 v6077 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v6077 = v6076;

	i8 v6078 = (i8)(intptr_t)(ws+4080);
	i8 v6079 = *(i8*)(intptr_t)v6078;
	i8 v6080 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v6080 = v6079;

	goto c01_04a7;

c01_04ab:;

	i8 v6081 = (i8)(intptr_t)(ws+4080);
	i8 v6082 = *(i8*)(intptr_t)v6081;
	i8 v6083 = (i8)(intptr_t)(ws+4056);
	i8 v6084 = *(i8*)(intptr_t)v6083;
	*(i8*)(intptr_t)v6084 = v6082;

	i8 v6085 = (i8)(intptr_t)(ws+4056);
	i8 v6086 = *(i8*)(intptr_t)v6085;
	i8 v6087 = (i8)(intptr_t)(ws+4080);
	i8 v6088 = *(i8*)(intptr_t)v6087;
	i8 v6089 = (0U+v6088)+(i8)(+8);
	*(i8*)(intptr_t)v6089 = v6086;

	i8 v6090 = (i8)(intptr_t)(ws+4080);
	i8 v6091 = *(i8*)(intptr_t)v6090;
	i8 v6092 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v6092 = v6091;

c01_04a7:;

	i8 v6093 = (i8)(intptr_t)(f63_PopNode);

	((void(*)(void))(intptr_t)v6093)();

	i8 v6094 = *(i8*)(intptr_t)(ws+4240);
	i8 v6095 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v6095 = v6094;

	i8 v6096 = (i8)(intptr_t)(ws+4088);
	i8 v6097 = *(i8*)(intptr_t)v6096;
	i8 v6098 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v6098 = v6097;


	i8 v6484 = (i8)(intptr_t)(f393_InstructionMatcher);

	((void(*)(void))(intptr_t)v6484)();

	i8 v6485 = (i8)(intptr_t)(ws+4080);
	i8 v6486 = *(i8*)(intptr_t)v6485;
	i8 v6487 = (0U+v6486)+(i8)(+48);
	i1 v6488 = *(i1*)(intptr_t)v6487;
	i1 v6489 = (i1)+0;
	if (v6488==v6489) goto c01_0522; else goto c01_0521;

c01_0521:;



	i8 v7228 = (i8)(intptr_t)(f399_AllocateRegister);

	((void(*)(void))(intptr_t)v7228)();


	i8 v7304 = (i8)(intptr_t)(f401_UpdateProducedRegisters);

	((void(*)(void))(intptr_t)v7304)();

c01_0522:;

c01_051e:;

	goto c01_04a1;

c01_04a6:;


	i8 v7365 = (i8)(intptr_t)(f402_EmitAndFreeInstructions);

	((void(*)(void))(intptr_t)v7365)();

	i8 v7366 = (i8)(intptr_t)(f164_ArchEndGroup);

	((void(*)(void))(intptr_t)v7366)();

	i8 v7367 = (i8)(intptr_t)(ws+4032);
	i8 v7368 = *(i8*)(intptr_t)v7367;
	*(i8*)(intptr_t)(ws+4120) = v7368;
	i8 v7369 = (i8)(intptr_t)(f65_Discard);

	((void(*)(void))(intptr_t)v7369)();

}
const i1 c01_s01eb[] = { 0x6e,0x6f,0x64,0x65,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// PushNode workspace at ws+4240 length ws+8
void f62_PushNode(void) {

	i8 v7531 = (i8)(intptr_t)(ws+4240);
	i8 v7532 = *(i8*)(intptr_t)v7531;
	i8 v7533 = (i8)+0;
	if (v7532==v7533) goto c01_05da; else goto c01_05d9;

c01_05d9:;

	i8 v7534 = (i8)(intptr_t)(ws+192);
	i8 v7535 = *(i8*)(intptr_t)v7534;
	i8 v7536 = (i8)(intptr_t)(ws+192);
	if (v7535==v7536) goto c01_05de; else goto c01_05df;

c01_05de:;

	i8 v7537 = (i8)(intptr_t)c01_s01eb;
	*(i8*)(intptr_t)(ws+4288) = v7537;
	i8 v7538 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v7538)();

c01_05df:;

c01_05db:;

	i8 v7539 = (i8)(intptr_t)(ws+4240);
	i8 v7540 = *(i8*)(intptr_t)v7539;
	i8 v7541 = (i8)(intptr_t)(ws+192);
	i8 v7542 = *(i8*)(intptr_t)v7541;
	*(i8*)(intptr_t)v7542 = v7540;

	i8 v7543 = (i8)(intptr_t)(ws+192);
	i8 v7544 = *(i8*)(intptr_t)v7543;
	i8 v7545 = (0U+v7544)+(i8)(+8);
	i8 v7546 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v7546 = v7545;

c01_05da:;

c01_05d6:;

}

// PopNode workspace at ws+4240 length ws+8
void f63_PopNode(void) {

	i8 v7547 = (i8)(intptr_t)(ws+192);
	i8 v7548 = *(i8*)(intptr_t)v7547;
	i8 v7549 = (0U+v7548)+(i8)(-8);
	i8 v7550 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v7550 = v7549;

	i8 v7551 = (i8)(intptr_t)(ws+192);
	i8 v7552 = *(i8*)(intptr_t)v7551;
	i8 v7553 = *(i8*)(intptr_t)v7552;
	i8 v7554 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v7554 = v7553;

}
	void f63_PopNode(void);
	void f62_PushNode(void);
	void f62_PushNode(void);

// NextNode workspace at ws+4224 length ws+16
void f64_NextNode(void) {

	i8 v7555 = (i8)(intptr_t)(f63_PopNode);

	((void(*)(void))(intptr_t)v7555)();

	i8 v7556 = *(i8*)(intptr_t)(ws+4240);
	i8 v7557 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v7557 = v7556;

	i8 v7558 = (i8)(intptr_t)(ws+4232);
	i8 v7559 = *(i8*)(intptr_t)v7558;
	i8 v7560 = (i8)(intptr_t)(ws+4224);
	*(i8*)(intptr_t)v7560 = v7559;

	i8 v7561 = (i8)(intptr_t)(ws+4224);
	i8 v7562 = *(i8*)(intptr_t)v7561;
	i8 v7563 = (i8)+0;
	if (v7562==v7563) goto c01_05e4; else goto c01_05e3;

c01_05e3:;

	i8 v7564 = (i8)(intptr_t)(ws+4224);
	i8 v7565 = *(i8*)(intptr_t)v7564;
	i8 v7566 = (0U+v7565)+(i8)(+24);
	i8 v7567 = *(i8*)(intptr_t)v7566;
	*(i8*)(intptr_t)(ws+4240) = v7567;
	i8 v7568 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v7568)();

	i8 v7569 = (i8)(intptr_t)(ws+4224);
	i8 v7570 = *(i8*)(intptr_t)v7569;
	i8 v7571 = (0U+v7570)+(i8)(+32);
	i8 v7572 = *(i8*)(intptr_t)v7571;
	*(i8*)(intptr_t)(ws+4240) = v7572;
	i8 v7573 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v7573)();

c01_05e4:;

c01_05e0:;

}
	void f62_PushNode(void);
	void f64_NextNode(void);
	void f37_Free(void);
	void f37_Free(void);
	void f37_Free(void);
	void f80_FreeNode(void);

// Discard workspace at ws+4120 length ws+32
void f65_Discard(void) {

	i8 v7574 = (i8)(intptr_t)(ws+192);
	i8 v7575 = *(i8*)(intptr_t)v7574;
	i8 v7576 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v7576 = v7575;

	i8 v7577 = (i8)(intptr_t)(ws+4120);
	i8 v7578 = *(i8*)(intptr_t)v7577;
	*(i8*)(intptr_t)(ws+4240) = v7578;
	i8 v7579 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v7579)();

c01_05e5:;

	i8 v7580 = (i8)(intptr_t)(ws+192);
	i8 v7581 = *(i8*)(intptr_t)v7580;
	i8 v7582 = (i8)(intptr_t)(ws+4128);
	i8 v7583 = *(i8*)(intptr_t)v7582;
	if (v7581==v7583) goto c01_05ea; else goto c01_05e9;

c01_05e9:;

	i8 v7584 = (i8)(intptr_t)(f64_NextNode);

	((void(*)(void))(intptr_t)v7584)();

	i8 v7585 = *(i8*)(intptr_t)(ws+4224);
	i8 v7586 = (i8)(intptr_t)(ws+4136);
	*(i8*)(intptr_t)v7586 = v7585;

	i8 v7587 = (i8)(intptr_t)(ws+4136);
	i8 v7588 = *(i8*)(intptr_t)v7587;
	i8 v7589 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v7589 = v7588;

	i8 v7590 = (i8)(intptr_t)(ws+4144);
	i8 v7591 = *(i8*)(intptr_t)v7590;
	i8 v7592 = (0U+v7591)+(i8)(+256);
	i1 v7593 = *(i1*)(intptr_t)v7592;

	if (v7593 != (i1)(+19)) goto c01_05ec;

	i8 v7594 = (i8)(intptr_t)(ws+4144);
	i8 v7595 = *(i8*)(intptr_t)v7594;
	i8 v7596 = *(i8*)(intptr_t)v7595;
	*(i8*)(intptr_t)(ws+4288) = v7596;
	i8 v7597 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7597)();

	goto c01_05eb;

c01_05ec:;

	if (v7593 != (i1)(+12)) goto c01_05ed;

	i8 v7598 = (i8)(intptr_t)(ws+4144);
	i8 v7599 = *(i8*)(intptr_t)v7598;
	i8 v7600 = *(i8*)(intptr_t)v7599;
	*(i8*)(intptr_t)(ws+4288) = v7600;
	i8 v7601 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7601)();

	goto c01_05eb;

c01_05ed:;

	if (v7593 != (i1)(+41)) goto c01_05ee;

	i8 v7602 = (i8)(intptr_t)(ws+4144);
	i8 v7603 = *(i8*)(intptr_t)v7602;
	i8 v7604 = *(i8*)(intptr_t)v7603;
	*(i8*)(intptr_t)(ws+4288) = v7604;
	i8 v7605 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7605)();

c01_05ee:;

c01_05eb:;


	i8 v7606 = (i8)(intptr_t)(ws+4144);
	i8 v7607 = *(i8*)(intptr_t)v7606;
	*(i8*)(intptr_t)(ws+4152) = v7607;
	i8 v7608 = (i8)(intptr_t)(f80_FreeNode);

	((void(*)(void))(intptr_t)v7608)();

	goto c01_05e5;

c01_05ea:;

}
	void f116_I_b8(void);
	void f78_AllocateNewNode(void);

// I_node workspace at ws+4032 length ws+49
void f405_I_node(void) {

	i1 v7609 = (i1)+1;
	i8 v7610 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7610 = v7609;

	i8 v7611 = (i8)+0;
	i8 v7612 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7612 = v7611;

c01_05ef:;

	i8 v7613 = (i8)(intptr_t)(ws+4040);
	i1 v7614 = *(i1*)(intptr_t)v7613;
	i1 v7615 = (i1)+0;
	if (v7614==v7615) goto c01_05f4; else goto c01_05f3;

c01_05f3:;

	i8 v7616 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v7616)();

	i1 v7617 = *(i1*)(intptr_t)(ws+4160);
	i8 v7618 = (i8)(intptr_t)(ws+4041);
	*(i1*)(intptr_t)v7618 = v7617;

	i8 v7619 = (i8)(intptr_t)(ws+4041);
	i1 v7620 = *(i1*)(intptr_t)v7619;
	i8 v7621 = (i8)(intptr_t)(ws+4042);
	*(i1*)(intptr_t)v7621 = v7620;

	i8 v7622 = (i8)(intptr_t)(ws+4042);
	i1 v7623 = *(i1*)(intptr_t)v7622;
	*(i1*)(intptr_t)(ws+4224) = v7623;
	i8 v7624 = (i8)(intptr_t)(f78_AllocateNewNode);

	((void(*)(void))(intptr_t)v7624)();

	i8 v7625 = *(i8*)(intptr_t)(ws+4232);
	i8 v7626 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v7626 = v7625;

	i8 v7627 = (i8)(intptr_t)(ws+4048);
	i8 v7628 = *(i8*)(intptr_t)v7627;
	i8 v7629 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7629 = v7628;

	i8 v7630 = (i8)(intptr_t)(ws+4032);
	i8 v7631 = *(i8*)(intptr_t)v7630;
	i8 v7632 = (i8)(intptr_t)(ws+4056);
	i8 v7633 = *(i8*)(intptr_t)v7632;
	i8 v7634 = (0U+v7633)+(i8)(+64);
	*(i8*)(intptr_t)v7634 = v7631;

	i8 v7635 = (i8)(intptr_t)(ws+4056);
	i8 v7636 = *(i8*)(intptr_t)v7635;
	i8 v7637 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7637 = v7636;

	i8 v7638 = (i8)(intptr_t)((i1*)f2___main_s01f9);
	i8 v7639 = (i8)(intptr_t)(ws+4042);
	i1 v7640 = *(i1*)(intptr_t)v7639;
	i1 v7641 = (0U+v7640)+(i1)(-1);
	i8 v7642 = v7641;
	i8 v7643 = (0U+v7638)+v7642;
	i1 v7644 = *(i1*)(intptr_t)v7643;
	i8 v7645 = (i8)(intptr_t)(ws+4064);
	*(i1*)(intptr_t)v7645 = v7644;

	i8 v7646 = (i8)(intptr_t)(ws+4056);
	i8 v7647 = *(i8*)(intptr_t)v7646;
	*(i8*)(intptr_t)(ws+4088) = v7647;
	i8 v7648 = (i8)(intptr_t)((i1*)f2___main_s01f8);
	i8 v7649 = (i8)(intptr_t)(ws+4064);
	i1 v7650 = *(i1*)(intptr_t)v7649;
	i8 v7651 = v7650;
	i1 v7652 = (i1)+3;
	i8 v7653 = ((i8)v7651)<<v7652;
	i8 v7654 = (0U+v7648)+v7653;
	i8 v7655 = *(i8*)(intptr_t)v7654;

	((void(*)(void))(intptr_t)v7655)();

	i8 v7656 = (i8)(intptr_t)(ws+4040);
	i1 v7657 = *(i1*)(intptr_t)v7656;
	i8 v7658 = (i8)(intptr_t)((i1*)f2___main_s01fa);
	i8 v7659 = (i8)(intptr_t)(ws+4042);
	i1 v7660 = *(i1*)(intptr_t)v7659;
	i1 v7661 = (0U+v7660)+(i1)(-1);
	i8 v7662 = v7661;
	i8 v7663 = (0U+v7658)+v7662;
	i1 v7664 = *(i1*)(intptr_t)v7663;
	i1 v7665 = (0U+v7657)+v7664;
	i1 v7666 = (0U+v7665)+(i1)(-1);
	i8 v7667 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7667 = v7666;

	goto c01_05ef;

c01_05f4:;

	i8 v7668 = (i8)+0;
	i8 v7669 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7669 = v7668;

c01_05f5:;

	i8 v7670 = (i8)(intptr_t)(ws+4032);
	i8 v7671 = *(i8*)(intptr_t)v7670;
	i8 v7672 = (i8)+0;
	if (v7671==v7672) goto c01_05fa; else goto c01_05f9;

c01_05f9:;

	i8 v7673 = (i8)(intptr_t)(ws+4032);
	i8 v7674 = *(i8*)(intptr_t)v7673;
	i8 v7675 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7675 = v7674;

	i8 v7676 = (i8)(intptr_t)(ws+4056);
	i8 v7677 = *(i8*)(intptr_t)v7676;
	i8 v7678 = (0U+v7677)+(i8)(+64);
	i8 v7679 = *(i8*)(intptr_t)v7678;
	i8 v7680 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7680 = v7679;

	i8 v7681 = (i8)(intptr_t)((i1*)f2___main_s01fa);
	i8 v7682 = (i8)(intptr_t)(ws+4056);
	i8 v7683 = *(i8*)(intptr_t)v7682;
	i8 v7684 = (0U+v7683)+(i8)(+256);
	i1 v7685 = *(i1*)(intptr_t)v7684;
	i1 v7686 = (0U+v7685)+(i1)(-1);
	i8 v7687 = v7686;
	i8 v7688 = (0U+v7681)+v7687;
	i1 v7689 = *(i1*)(intptr_t)v7688;
	i8 v7690 = (i8)(intptr_t)(ws+4080);
	*(i1*)(intptr_t)v7690 = v7689;

	i8 v7691 = (i8)(intptr_t)(ws+4080);
	i1 v7692 = *(i1*)(intptr_t)v7691;
	i1 v7693 = (i1)+1;
	if (v7692<v7693) goto c01_05ff; else goto c01_05fe;

c01_05fe:;

	i8 v7694 = (i8)(intptr_t)(ws+4072);
	i8 v7695 = *(i8*)(intptr_t)v7694;
	i8 v7696 = (i8)(intptr_t)(ws+4056);
	i8 v7697 = *(i8*)(intptr_t)v7696;
	i8 v7698 = (0U+v7697)+(i8)(+24);
	*(i8*)(intptr_t)v7698 = v7695;

	i8 v7699 = (i8)(intptr_t)(ws+4056);
	i8 v7700 = *(i8*)(intptr_t)v7699;
	i8 v7701 = (0U+v7700)+(i8)(+24);
	i8 v7702 = *(i8*)(intptr_t)v7701;
	i8 v7703 = (0U+v7702)+(i8)(+64);
	i8 v7704 = *(i8*)(intptr_t)v7703;
	i8 v7705 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7705 = v7704;

c01_05ff:;

c01_05fb:;

	i8 v7706 = (i8)(intptr_t)(ws+4080);
	i1 v7707 = *(i1*)(intptr_t)v7706;
	i1 v7708 = (i1)+2;
	if (v7707==v7708) goto c01_0603; else goto c01_0604;

c01_0603:;

	i8 v7709 = (i8)(intptr_t)(ws+4056);
	i8 v7710 = *(i8*)(intptr_t)v7709;
	i8 v7711 = (0U+v7710)+(i8)(+24);
	i8 v7712 = *(i8*)(intptr_t)v7711;
	i8 v7713 = (i8)(intptr_t)(ws+4056);
	i8 v7714 = *(i8*)(intptr_t)v7713;
	i8 v7715 = (0U+v7714)+(i8)(+32);
	*(i8*)(intptr_t)v7715 = v7712;

	i8 v7716 = (i8)(intptr_t)(ws+4072);
	i8 v7717 = *(i8*)(intptr_t)v7716;
	i8 v7718 = (i8)(intptr_t)(ws+4056);
	i8 v7719 = *(i8*)(intptr_t)v7718;
	i8 v7720 = (0U+v7719)+(i8)(+24);
	*(i8*)(intptr_t)v7720 = v7717;

	i8 v7721 = (i8)(intptr_t)(ws+4056);
	i8 v7722 = *(i8*)(intptr_t)v7721;
	i8 v7723 = (0U+v7722)+(i8)(+24);
	i8 v7724 = *(i8*)(intptr_t)v7723;
	i8 v7725 = (0U+v7724)+(i8)(+64);
	i8 v7726 = *(i8*)(intptr_t)v7725;
	i8 v7727 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7727 = v7726;

c01_0604:;

c01_0600:;

	i8 v7728 = (i8)(intptr_t)(ws+4072);
	i8 v7729 = *(i8*)(intptr_t)v7728;
	i8 v7730 = (i8)(intptr_t)(ws+4056);
	i8 v7731 = *(i8*)(intptr_t)v7730;
	i8 v7732 = (0U+v7731)+(i8)(+64);
	*(i8*)(intptr_t)v7732 = v7729;

	i8 v7733 = (i8)(intptr_t)(ws+4056);
	i8 v7734 = *(i8*)(intptr_t)v7733;
	i8 v7735 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7735 = v7734;

	goto c01_05f5;

c01_05fa:;

	i8 v7736 = (i8)(intptr_t)(ws+4072);
	i8 v7737 = *(i8*)(intptr_t)v7736;
	i8 v7738 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7738 = v7737;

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

	i8 v7739 = (i8)(intptr_t)(ws+4032);
	i2 v7740 = *(i2*)(intptr_t)v7739;
	i8 v7741 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v7741 = v7740;

	i8 v7742 = (i8)(intptr_t)(ws+3856);
	i8 v7743 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7743 = v7742;

c01_0605:;

	i8 v7744 = (i8)(intptr_t)(ws+4048);
	i2 v7745 = *(i2*)(intptr_t)v7744;
	i2 v7746 = (i2)+16;
	if (v7745<v7746) goto c01_060a; else goto c01_0609;

c01_0609:;

	i8 v7747 = (i8)(intptr_t)(ws+4056);
	i8 v7748 = *(i8*)(intptr_t)v7747;
	i8 v7749 = *(i8*)(intptr_t)v7748;
	i8 v7750 = (i8)+0;
	if (v7749==v7750) goto c01_060e; else goto c01_060f;

c01_060e:;

	i8 v7751 = (i8)+136;
	*(i8*)(intptr_t)(ws+4160) = v7751;
	i8 v7752 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7752)();

	i8 v7753 = *(i8*)(intptr_t)(ws+4168);
	i8 v7754 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v7754 = v7753;

	i8 v7755 = (i8)(intptr_t)(ws+4064);
	i8 v7756 = *(i8*)(intptr_t)v7755;
	i8 v7757 = (i8)(intptr_t)(ws+4056);
	i8 v7758 = *(i8*)(intptr_t)v7757;
	*(i8*)(intptr_t)v7758 = v7756;

c01_060f:;

c01_060b:;

	i8 v7759 = (i8)(intptr_t)(ws+4056);
	i8 v7760 = *(i8*)(intptr_t)v7759;
	i8 v7761 = *(i8*)(intptr_t)v7760;
	i8 v7762 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7762 = v7761;

	i8 v7763 = (i8)(intptr_t)(ws+4048);
	i2 v7764 = *(i2*)(intptr_t)v7763;
	i2 v7765 = (0U+v7764)+(i2)(-16);
	i8 v7766 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v7766 = v7765;

	goto c01_0605;

c01_060a:;

	i8 v7767 = (i8)(intptr_t)(ws+4056);
	i8 v7768 = *(i8*)(intptr_t)v7767;
	i8 v7769 = (0U+v7768)+(i8)(+8);
	i8 v7770 = (i8)(intptr_t)(ws+4048);
	i2 v7771 = *(i2*)(intptr_t)v7770;
	i1 v7772 = v7771;
	i8 v7773 = v7772;
	i1 v7774 = (i1)+3;
	i8 v7775 = ((i8)v7773)<<v7774;
	i8 v7776 = (0U+v7769)+v7775;
	i8 v7777 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7777 = v7776;

	i8 v7778 = (i8)(intptr_t)(ws+4072);
	i8 v7779 = *(i8*)(intptr_t)v7778;
	i8 v7780 = *(i8*)(intptr_t)v7779;
	i8 v7781 = (i8)+0;
	if (v7780==v7781) goto c01_0614; else goto c01_0613;

c01_0613:;

	i8 v7782 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v7782)();

	i8 v7783 = (i8)(intptr_t)c01_s01ec;
	*(i8*)(intptr_t)(ws+4296) = v7783;
	i8 v7784 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7784)();

	i8 v7785 = (i8)(intptr_t)(ws+4032);
	i2 v7786 = *(i2*)(intptr_t)v7785;
	*(i2*)(intptr_t)(ws+4296) = v7786;
	i8 v7787 = (i8)(intptr_t)(f19_print_hex_i16);

	((void(*)(void))(intptr_t)v7787)();

	i8 v7788 = (i8)(intptr_t)c01_s01ed;
	*(i8*)(intptr_t)(ws+4296) = v7788;
	i8 v7789 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7789)();

	i8 v7790 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v7790;
	i8 v7791 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v7791)();

	i4 v7792 = *(i4*)(intptr_t)(ws+4304);
	i8 v7793 = (i8)(intptr_t)(ws+4080);
	*(i4*)(intptr_t)v7793 = v7792;

	i8 v7794 = (i8)(intptr_t)(ws+4080);
	i4 v7795 = *(i4*)(intptr_t)v7794;
	*(i4*)(intptr_t)(ws+4296) = v7795;
	i8 v7796 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7796)();

	i8 v7797 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v7797)();

c01_0614:;

c01_0610:;

	i8 v7798 = (i8)+51;
	*(i8*)(intptr_t)(ws+4160) = v7798;
	i8 v7799 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7799)();

	i8 v7800 = *(i8*)(intptr_t)(ws+4168);
	i8 v7801 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v7801 = v7800;

	i8 v7802 = (i8)(intptr_t)(ws+4088);
	i8 v7803 = *(i8*)(intptr_t)v7802;
	i8 v7804 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v7804 = v7803;

	i8 v7805 = (i8)(intptr_t)(f151_AllocSubrId);

	((void(*)(void))(intptr_t)v7805)();

	i2 v7806 = *(i2*)(intptr_t)(ws+4104);
	i8 v7807 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v7807 = v7806;

	i8 v7808 = (i8)(intptr_t)(ws+4096);
	i2 v7809 = *(i2*)(intptr_t)v7808;
	i8 v7810 = (i8)(intptr_t)(ws+4040);
	i8 v7811 = *(i8*)(intptr_t)v7810;
	i8 v7812 = (0U+v7811)+(i8)(+8);
	*(i2*)(intptr_t)v7812 = v7809;

	i8 v7813 = (i8)(intptr_t)(ws+4040);
	i8 v7814 = *(i8*)(intptr_t)v7813;
	i8 v7815 = (i8)(intptr_t)(ws+4072);
	i8 v7816 = *(i8*)(intptr_t)v7815;
	*(i8*)(intptr_t)v7816 = v7814;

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

	i8 v7817 = (i8)(intptr_t)(ws+3856);
	i8 v7818 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v7818 = v7817;

	i8 v7819 = (i8)(intptr_t)(ws+4264);
	i2 v7820 = *(i2*)(intptr_t)v7819;
	i8 v7821 = (i8)(intptr_t)(ws+4288);
	*(i2*)(intptr_t)v7821 = v7820;

c01_0615:;

	i8 v7822 = (i8)(intptr_t)(ws+4288);
	i2 v7823 = *(i2*)(intptr_t)v7822;
	i2 v7824 = (i2)+16;
	if (v7823<v7824) goto c01_061a; else goto c01_0619;

c01_0619:;

	i8 v7825 = (i8)(intptr_t)(ws+4280);
	i8 v7826 = *(i8*)(intptr_t)v7825;
	i8 v7827 = *(i8*)(intptr_t)v7826;
	i8 v7828 = (i8)+0;
	if (v7827==v7828) goto c01_061e; else goto c01_061f;

c01_061e:;

	i8 v7829 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v7829)();

	i8 v7830 = (i8)(intptr_t)c01_s01ee;
	*(i8*)(intptr_t)(ws+4296) = v7830;
	i8 v7831 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7831)();

	i8 v7832 = (i8)(intptr_t)(ws+4264);
	i2 v7833 = *(i2*)(intptr_t)v7832;
	*(i2*)(intptr_t)(ws+4296) = v7833;
	i8 v7834 = (i8)(intptr_t)(f19_print_hex_i16);

	((void(*)(void))(intptr_t)v7834)();

	i8 v7835 = (i8)(intptr_t)c01_s01ef;
	*(i8*)(intptr_t)(ws+4296) = v7835;
	i8 v7836 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7836)();

	i8 v7837 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v7837;
	i8 v7838 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v7838)();

	i4 v7839 = *(i4*)(intptr_t)(ws+4304);
	i8 v7840 = (i8)(intptr_t)(ws+4292);
	*(i4*)(intptr_t)v7840 = v7839;

	i8 v7841 = (i8)(intptr_t)(ws+4292);
	i4 v7842 = *(i4*)(intptr_t)v7841;
	*(i4*)(intptr_t)(ws+4296) = v7842;
	i8 v7843 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7843)();

	i8 v7844 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v7844)();

c01_061f:;

c01_061b:;

	i8 v7845 = (i8)(intptr_t)(ws+4280);
	i8 v7846 = *(i8*)(intptr_t)v7845;
	i8 v7847 = *(i8*)(intptr_t)v7846;
	i8 v7848 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v7848 = v7847;

	i8 v7849 = (i8)(intptr_t)(ws+4288);
	i2 v7850 = *(i2*)(intptr_t)v7849;
	i2 v7851 = (0U+v7850)+(i2)(-16);
	i8 v7852 = (i8)(intptr_t)(ws+4288);
	*(i2*)(intptr_t)v7852 = v7851;

	goto c01_0615;

c01_061a:;

	i8 v7853 = (i8)(intptr_t)(ws+4280);
	i8 v7854 = *(i8*)(intptr_t)v7853;
	i8 v7855 = (0U+v7854)+(i8)(+8);
	i8 v7856 = (i8)(intptr_t)(ws+4288);
	i2 v7857 = *(i2*)(intptr_t)v7856;
	i1 v7858 = v7857;
	i8 v7859 = v7858;
	i1 v7860 = (i1)+3;
	i8 v7861 = ((i8)v7859)<<v7860;
	i8 v7862 = (0U+v7855)+v7861;
	i8 v7863 = *(i8*)(intptr_t)v7862;
	i8 v7864 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v7864 = v7863;

}
	void f117_I_b16(void);
	void f406_AddSubr(void);
	void f120_I_countedstring(void);
	void f111_EmitterDeclareSubroutine(void);

// ReadN workspace at ws+4000 length ws+32
void f407_ReadN(void) {

	i8 v7865 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v7865)();

	i2 v7866 = *(i2*)(intptr_t)(ws+4144);
	i8 v7867 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v7867 = v7866;

	i8 v7868 = (i8)(intptr_t)(ws+4000);
	i2 v7869 = *(i2*)(intptr_t)v7868;
	i8 v7870 = (i8)(intptr_t)(ws+4002);
	*(i2*)(intptr_t)v7870 = v7869;

	i8 v7871 = (i8)(intptr_t)(ws+4002);
	i2 v7872 = *(i2*)(intptr_t)v7871;
	*(i2*)(intptr_t)(ws+4032) = v7872;
	i8 v7873 = (i8)(intptr_t)(f406_AddSubr);

	((void(*)(void))(intptr_t)v7873)();

	i8 v7874 = *(i8*)(intptr_t)(ws+4040);
	i8 v7875 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7875 = v7874;

	i8 v7876 = (i8)(intptr_t)(ws+4008);
	i8 v7877 = *(i8*)(intptr_t)v7876;
	i8 v7878 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v7878 = v7877;

	i8 v7879 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v7879)();

	i8 v7880 = *(i8*)(intptr_t)(ws+4120);
	i8 v7881 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v7881 = v7880;

	i8 v7882 = (i8)(intptr_t)(ws+4024);
	i8 v7883 = *(i8*)(intptr_t)v7882;
	i8 v7884 = (i8)(intptr_t)(ws+4016);
	i8 v7885 = *(i8*)(intptr_t)v7884;
	*(i8*)(intptr_t)v7885 = v7883;

	i8 v7886 = (i8)(intptr_t)(ws+4016);
	i8 v7887 = *(i8*)(intptr_t)v7886;
	*(i8*)(intptr_t)(ws+4032) = v7887;
	i8 v7888 = (i8)(intptr_t)(f111_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v7888)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f120_I_countedstring(void);
	void f112_EmitterDeclareExternalSubroutine(void);
	void f37_Free(void);

// ReadX workspace at ws+4000 length ws+40
void f408_ReadX(void) {

	i8 v7889 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v7889)();

	i2 v7890 = *(i2*)(intptr_t)(ws+4144);
	i8 v7891 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v7891 = v7890;

	i8 v7892 = (i8)(intptr_t)(ws+4000);
	i2 v7893 = *(i2*)(intptr_t)v7892;
	i8 v7894 = (i8)(intptr_t)(ws+4002);
	*(i2*)(intptr_t)v7894 = v7893;

	i8 v7895 = (i8)(intptr_t)(ws+4002);
	i2 v7896 = *(i2*)(intptr_t)v7895;
	*(i2*)(intptr_t)(ws+4264) = v7896;
	i8 v7897 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v7897)();

	i8 v7898 = *(i8*)(intptr_t)(ws+4272);
	i8 v7899 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7899 = v7898;

	i8 v7900 = (i8)(intptr_t)(ws+4008);
	i8 v7901 = *(i8*)(intptr_t)v7900;
	i8 v7902 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v7902 = v7901;

	i8 v7903 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v7903)();

	i8 v7904 = *(i8*)(intptr_t)(ws+4120);
	i8 v7905 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v7905 = v7904;

	i8 v7906 = (i8)(intptr_t)(ws+4024);
	i8 v7907 = *(i8*)(intptr_t)v7906;
	i8 v7908 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7908 = v7907;

	i8 v7909 = (i8)(intptr_t)(ws+4016);
	i8 v7910 = *(i8*)(intptr_t)v7909;
	i8 v7911 = (0U+v7910)+(i8)(+8);
	i2 v7912 = *(i2*)(intptr_t)v7911;
	*(i2*)(intptr_t)(ws+4040) = v7912;
	i8 v7913 = (i8)(intptr_t)(ws+4032);
	i8 v7914 = *(i8*)(intptr_t)v7913;
	*(i8*)(intptr_t)(ws+4048) = v7914;
	i8 v7915 = (i8)(intptr_t)(f112_EmitterDeclareExternalSubroutine);

	((void(*)(void))(intptr_t)v7915)();

	i8 v7916 = (i8)(intptr_t)(ws+4032);
	i8 v7917 = *(i8*)(intptr_t)v7916;
	*(i8*)(intptr_t)(ws+4288) = v7917;
	i8 v7918 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7918)();

}
	void f405_I_node(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f392_Generate(void);

// ReadM workspace at ws+4000 length ws+32
void f409_ReadM(void) {

	i8 v7919 = (i8)(intptr_t)(f405_I_node);

	((void(*)(void))(intptr_t)v7919)();

	i8 v7920 = *(i8*)(intptr_t)(ws+4032);
	i8 v7921 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v7921 = v7920;

	i8 v7922 = (i8)(intptr_t)(ws+4000);
	i8 v7923 = *(i8*)(intptr_t)v7922;
	i8 v7924 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7924 = v7923;

	i8 v7925 = (i8)(intptr_t)(ws+4008);
	i8 v7926 = *(i8*)(intptr_t)v7925;
	i8 v7927 = (0U+v7926)+(i8)(+256);
	i1 v7928 = *(i1*)(intptr_t)v7927;
	i8 v7929 = (i8)(intptr_t)(ws+4016);
	*(i1*)(intptr_t)v7929 = v7928;

	i8 v7930 = (i8)(intptr_t)(ws+4016);
	i1 v7931 = *(i1*)(intptr_t)v7930;
	i1 v7932 = (i1)+4;
	if (v7931==v7932) goto c01_0623; else goto c01_0624;

c01_0623:;

	i8 v7933 = (i8)(intptr_t)(ws+4008);
	i8 v7934 = *(i8*)(intptr_t)v7933;
	i8 v7935 = *(i8*)(intptr_t)v7934;
	i8 v7936 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v7936 = v7935;

	i8 v7937 = (i8)(intptr_t)(ws+48);
	i8 v7938 = *(i8*)(intptr_t)v7937;
	i8 v7939 = (i8)(intptr_t)(ws+4024);
	i8 v7940 = *(i8*)(intptr_t)v7939;
	i8 v7941 = (0U+v7940)+(i8)(+16);
	*(i8*)(intptr_t)v7941 = v7938;

	i8 v7942 = (i8)(intptr_t)(ws+4024);
	i8 v7943 = *(i8*)(intptr_t)v7942;
	i8 v7944 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v7944 = v7943;

	i8 v7945 = (i8)(intptr_t)(ws+48);
	i8 v7946 = *(i8*)(intptr_t)v7945;
	i8 v7947 = *(i8*)(intptr_t)v7946;
	*(i8*)(intptr_t)(ws+4296) = v7947;
	i8 v7948 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7948)();

	i8 v7949 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7949)();

c01_0624:;

c01_0620:;

	i8 v7950 = (i8)(intptr_t)(ws+4008);
	i8 v7951 = *(i8*)(intptr_t)v7950;
	*(i8*)(intptr_t)(ws+4032) = v7951;
	i8 v7952 = (i8)(intptr_t)(f392_Generate);

	((void(*)(void))(intptr_t)v7952)();

	i8 v7953 = (i8)(intptr_t)(ws+4016);
	i1 v7954 = *(i1*)(intptr_t)v7953;
	i1 v7955 = (i1)+5;
	if (v7954==v7955) goto c01_0628; else goto c01_0629;

c01_0628:;

	i8 v7956 = (i8)(intptr_t)(ws+48);
	i8 v7957 = *(i8*)(intptr_t)v7956;
	i8 v7958 = (0U+v7957)+(i8)(+16);
	i8 v7959 = *(i8*)(intptr_t)v7958;
	i8 v7960 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v7960 = v7959;

c01_0629:;

c01_0625:;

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

	i8 v7961 = (i8)(intptr_t)(ws+4040);
	i8 v7962 = *(i8*)(intptr_t)v7961;
	i8 v7963 = *(i8*)(intptr_t)v7962;
	i8 v7964 = (i8)+0;
	if (v7963==v7964) goto c01_062e; else goto c01_062d;

c01_062d:;

	i8 v7965 = (i8)(intptr_t)c01_s01f0;
	*(i8*)(intptr_t)(ws+4288) = v7965;
	i8 v7966 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v7966)();

c01_062e:;

c01_062a:;

	i8 v7967 = (i8)(intptr_t)(ws+4032);
	i1 v7968 = *(i1*)(intptr_t)v7967;
	i8 v7969 = v7968;
	i1 v7970 = (i1)+3;
	i8 v7971 = ((i8)v7969)<<v7970;
	*(i8*)(intptr_t)(ws+4160) = v7971;
	i8 v7972 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7972)();

	i8 v7973 = *(i8*)(intptr_t)(ws+4168);
	i8 v7974 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v7974 = v7973;

	i8 v7975 = (i8)(intptr_t)(ws+4048);
	i8 v7976 = *(i8*)(intptr_t)v7975;
	i8 v7977 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7977 = v7976;

	i8 v7978 = (i8)(intptr_t)(ws+4056);
	i8 v7979 = *(i8*)(intptr_t)v7978;
	i8 v7980 = (i8)(intptr_t)(ws+4040);
	i8 v7981 = *(i8*)(intptr_t)v7980;
	*(i8*)(intptr_t)v7981 = v7979;

c01_062f:;

	i8 v7982 = (i8)(intptr_t)(ws+4032);
	i1 v7983 = *(i1*)(intptr_t)v7982;
	i1 v7984 = (i1)+0;
	if (v7983==v7984) goto c01_0634; else goto c01_0633;

c01_0633:;

	i8 v7985 = (i8)+24;
	*(i8*)(intptr_t)(ws+4160) = v7985;
	i8 v7986 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7986)();

	i8 v7987 = *(i8*)(intptr_t)(ws+4168);
	i8 v7988 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v7988 = v7987;

	i8 v7989 = (i8)(intptr_t)(ws+4064);
	i8 v7990 = *(i8*)(intptr_t)v7989;
	i8 v7991 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7991 = v7990;

	i8 v7992 = (i8)(intptr_t)(ws+4072);
	i8 v7993 = *(i8*)(intptr_t)v7992;
	i8 v7994 = (i8)(intptr_t)(ws+4056);
	i8 v7995 = *(i8*)(intptr_t)v7994;
	*(i8*)(intptr_t)v7995 = v7993;

	i8 v7996 = (i8)(intptr_t)(ws+4056);
	i8 v7997 = *(i8*)(intptr_t)v7996;
	i8 v7998 = (0U+v7997)+(i8)(+8);
	i8 v7999 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7999 = v7998;

	i8 v8000 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8000)();

	i2 v8001 = *(i2*)(intptr_t)(ws+4144);
	i8 v8002 = (i8)(intptr_t)(ws+4080);
	*(i2*)(intptr_t)v8002 = v8001;

	i8 v8003 = (i8)(intptr_t)(ws+4080);
	i2 v8004 = *(i2*)(intptr_t)v8003;
	*(i2*)(intptr_t)(ws+4264) = v8004;
	i8 v8005 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8005)();

	i8 v8006 = *(i8*)(intptr_t)(ws+4272);
	i8 v8007 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v8007 = v8006;

	i8 v8008 = (i8)(intptr_t)(ws+4088);
	i8 v8009 = *(i8*)(intptr_t)v8008;
	i8 v8010 = (i8)(intptr_t)(ws+4072);
	i8 v8011 = *(i8*)(intptr_t)v8010;
	*(i8*)(intptr_t)v8011 = v8009;

	i8 v8012 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8012)();

	i1 v8013 = *(i1*)(intptr_t)(ws+4160);
	i8 v8014 = (i8)(intptr_t)(ws+4096);
	*(i1*)(intptr_t)v8014 = v8013;

	i8 v8015 = (i8)(intptr_t)(ws+4096);
	i1 v8016 = *(i1*)(intptr_t)v8015;
	i8 v8017 = (i8)(intptr_t)(ws+4072);
	i8 v8018 = *(i8*)(intptr_t)v8017;
	i8 v8019 = (0U+v8018)+(i8)(+10);
	*(i1*)(intptr_t)v8019 = v8016;

	i8 v8020 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v8020)();

	i2 v8021 = *(i2*)(intptr_t)(ws+4136);
	i8 v8022 = (i8)(intptr_t)(ws+4098);
	*(i2*)(intptr_t)v8022 = v8021;

	i8 v8023 = (i8)(intptr_t)(ws+4098);
	i2 v8024 = *(i2*)(intptr_t)v8023;
	i8 v8025 = (i8)(intptr_t)(ws+4072);
	i8 v8026 = *(i8*)(intptr_t)v8025;
	i8 v8027 = (0U+v8026)+(i8)(+12);
	*(i2*)(intptr_t)v8027 = v8024;

	i8 v8028 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v8028)();

	i8 v8029 = *(i8*)(intptr_t)(ws+4120);
	i8 v8030 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v8030 = v8029;

	i8 v8031 = (i8)(intptr_t)(ws+4104);
	i8 v8032 = *(i8*)(intptr_t)v8031;
	i8 v8033 = (i8)(intptr_t)(ws+4072);
	i8 v8034 = *(i8*)(intptr_t)v8033;
	i8 v8035 = (0U+v8034)+(i8)(+16);
	*(i8*)(intptr_t)v8035 = v8032;

	i8 v8036 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8036)();

	i1 v8037 = *(i1*)(intptr_t)(ws+4160);
	i8 v8038 = (i8)(intptr_t)(ws+4112);
	*(i1*)(intptr_t)v8038 = v8037;

	i8 v8039 = (i8)(intptr_t)(ws+4112);
	i1 v8040 = *(i1*)(intptr_t)v8039;
	i8 v8041 = (i8)(intptr_t)(ws+4072);
	i8 v8042 = *(i8*)(intptr_t)v8041;
	i8 v8043 = (0U+v8042)+(i8)(+14);
	*(i1*)(intptr_t)v8043 = v8040;

	i8 v8044 = (i8)(intptr_t)(ws+4032);
	i1 v8045 = *(i1*)(intptr_t)v8044;
	i1 v8046 = (0U+v8045)+(i1)(-1);
	i8 v8047 = (i8)(intptr_t)(ws+4032);
	*(i1*)(intptr_t)v8047 = v8046;

	goto c01_062f;

c01_0634:;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f410_ReadParameters(void);

// ReadI workspace at ws+4000 length ws+25
void f411_ReadI(void) {

	i8 v8048 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8048)();

	i2 v8049 = *(i2*)(intptr_t)(ws+4144);
	i8 v8050 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8050 = v8049;

	i8 v8051 = (i8)(intptr_t)(ws+4000);
	i2 v8052 = *(i2*)(intptr_t)v8051;
	*(i2*)(intptr_t)(ws+4264) = v8052;
	i8 v8053 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8053)();

	i8 v8054 = *(i8*)(intptr_t)(ws+4272);
	i8 v8055 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8055 = v8054;

	i8 v8056 = (i8)(intptr_t)(ws+4008);
	i8 v8057 = *(i8*)(intptr_t)v8056;
	i8 v8058 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8058 = v8057;

	i8 v8059 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8059)();

	i1 v8060 = *(i1*)(intptr_t)(ws+4160);
	i8 v8061 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8061 = v8060;

	i8 v8062 = (i8)(intptr_t)(ws+4024);
	i1 v8063 = *(i1*)(intptr_t)v8062;
	i8 v8064 = (i8)(intptr_t)(ws+4016);
	i8 v8065 = *(i8*)(intptr_t)v8064;
	i8 v8066 = (0U+v8065)+(i8)(+48);
	*(i1*)(intptr_t)v8066 = v8063;

	i8 v8067 = (i8)(intptr_t)(ws+4016);
	i8 v8068 = *(i8*)(intptr_t)v8067;
	i8 v8069 = (0U+v8068)+(i8)(+48);
	i1 v8070 = *(i1*)(intptr_t)v8069;
	*(i1*)(intptr_t)(ws+4032) = v8070;
	i8 v8071 = (i8)(intptr_t)(ws+4016);
	i8 v8072 = *(i8*)(intptr_t)v8071;
	i8 v8073 = (0U+v8072)+(i8)(+32);
	*(i8*)(intptr_t)(ws+4040) = v8073;
	i8 v8074 = (i8)(intptr_t)(f410_ReadParameters);

	((void(*)(void))(intptr_t)v8074)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f410_ReadParameters(void);

// ReadO workspace at ws+4000 length ws+25
void f412_ReadO(void) {

	i8 v8075 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8075)();

	i2 v8076 = *(i2*)(intptr_t)(ws+4144);
	i8 v8077 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8077 = v8076;

	i8 v8078 = (i8)(intptr_t)(ws+4000);
	i2 v8079 = *(i2*)(intptr_t)v8078;
	*(i2*)(intptr_t)(ws+4264) = v8079;
	i8 v8080 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8080)();

	i8 v8081 = *(i8*)(intptr_t)(ws+4272);
	i8 v8082 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8082 = v8081;

	i8 v8083 = (i8)(intptr_t)(ws+4008);
	i8 v8084 = *(i8*)(intptr_t)v8083;
	i8 v8085 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8085 = v8084;

	i8 v8086 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8086)();

	i1 v8087 = *(i1*)(intptr_t)(ws+4160);
	i8 v8088 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8088 = v8087;

	i8 v8089 = (i8)(intptr_t)(ws+4024);
	i1 v8090 = *(i1*)(intptr_t)v8089;
	i8 v8091 = (i8)(intptr_t)(ws+4016);
	i8 v8092 = *(i8*)(intptr_t)v8091;
	i8 v8093 = (0U+v8092)+(i8)(+49);
	*(i1*)(intptr_t)v8093 = v8090;

	i8 v8094 = (i8)(intptr_t)(ws+4016);
	i8 v8095 = *(i8*)(intptr_t)v8094;
	i8 v8096 = (0U+v8095)+(i8)(+49);
	i1 v8097 = *(i1*)(intptr_t)v8096;
	*(i1*)(intptr_t)(ws+4032) = v8097;
	i8 v8098 = (i8)(intptr_t)(ws+4016);
	i8 v8099 = *(i8*)(intptr_t)v8098;
	i8 v8100 = (0U+v8099)+(i8)(+40);
	*(i8*)(intptr_t)(ws+4040) = v8100;
	i8 v8101 = (i8)(intptr_t)(f410_ReadParameters);

	((void(*)(void))(intptr_t)v8101)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f115_EmitterDeclareWorkspace(void);

// ReadW workspace at ws+4000 length ws+30
void f413_ReadW(void) {

	i8 v8102 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8102)();

	i2 v8103 = *(i2*)(intptr_t)(ws+4144);
	i8 v8104 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8104 = v8103;

	i8 v8105 = (i8)(intptr_t)(ws+4000);
	i2 v8106 = *(i2*)(intptr_t)v8105;
	*(i2*)(intptr_t)(ws+4264) = v8106;
	i8 v8107 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8107)();

	i8 v8108 = *(i8*)(intptr_t)(ws+4272);
	i8 v8109 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8109 = v8108;

	i8 v8110 = (i8)(intptr_t)(ws+4008);
	i8 v8111 = *(i8*)(intptr_t)v8110;
	i8 v8112 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8112 = v8111;

	i8 v8113 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8113)();

	i1 v8114 = *(i1*)(intptr_t)(ws+4160);
	i8 v8115 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8115 = v8114;

	i8 v8116 = (i8)(intptr_t)(ws+4024);
	i1 v8117 = *(i1*)(intptr_t)v8116;
	i8 v8118 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v8118 = v8117;

	i8 v8119 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v8119)();

	i2 v8120 = *(i2*)(intptr_t)(ws+4136);
	i8 v8121 = (i8)(intptr_t)(ws+4026);
	*(i2*)(intptr_t)v8121 = v8120;

	i8 v8122 = (i8)(intptr_t)(ws+4026);
	i2 v8123 = *(i2*)(intptr_t)v8122;
	i8 v8124 = (i8)(intptr_t)(ws+4028);
	*(i2*)(intptr_t)v8124 = v8123;

	i8 v8125 = (i8)(intptr_t)(ws+4016);
	i8 v8126 = *(i8*)(intptr_t)v8125;
	i8 v8127 = (0U+v8126)+(i8)(+8);
	i2 v8128 = *(i2*)(intptr_t)v8127;
	*(i2*)(intptr_t)(ws+4032) = v8128;
	i8 v8129 = (i8)(intptr_t)(ws+4025);
	i1 v8130 = *(i1*)(intptr_t)v8129;
	*(i1*)(intptr_t)(ws+4034) = v8130;
	i8 v8131 = (i8)(intptr_t)(ws+4028);
	i2 v8132 = *(i2*)(intptr_t)v8131;
	*(i2*)(intptr_t)(ws+4036) = v8132;
	i8 v8133 = (i8)(intptr_t)(f115_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v8133)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f113_EmitterReferenceSubroutineById(void);

// ReadR workspace at ws+4000 length ws+48
void f414_ReadR(void) {

	i8 v8134 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8134)();

	i2 v8135 = *(i2*)(intptr_t)(ws+4144);
	i8 v8136 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8136 = v8135;

	i8 v8137 = (i8)(intptr_t)(ws+4000);
	i2 v8138 = *(i2*)(intptr_t)v8137;
	*(i2*)(intptr_t)(ws+4264) = v8138;
	i8 v8139 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8139)();

	i8 v8140 = *(i8*)(intptr_t)(ws+4272);
	i8 v8141 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8141 = v8140;

	i8 v8142 = (i8)(intptr_t)(ws+4008);
	i8 v8143 = *(i8*)(intptr_t)v8142;
	i8 v8144 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8144 = v8143;

	i8 v8145 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8145)();

	i2 v8146 = *(i2*)(intptr_t)(ws+4144);
	i8 v8147 = (i8)(intptr_t)(ws+4024);
	*(i2*)(intptr_t)v8147 = v8146;

	i8 v8148 = (i8)(intptr_t)(ws+4024);
	i2 v8149 = *(i2*)(intptr_t)v8148;
	*(i2*)(intptr_t)(ws+4264) = v8149;
	i8 v8150 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8150)();

	i8 v8151 = *(i8*)(intptr_t)(ws+4272);
	i8 v8152 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v8152 = v8151;

	i8 v8153 = (i8)(intptr_t)(ws+4032);
	i8 v8154 = *(i8*)(intptr_t)v8153;
	i8 v8155 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v8155 = v8154;

	i8 v8156 = (i8)(intptr_t)(ws+4016);
	i8 v8157 = *(i8*)(intptr_t)v8156;
	i8 v8158 = (0U+v8157)+(i8)(+8);
	i2 v8159 = *(i2*)(intptr_t)v8158;
	*(i2*)(intptr_t)(ws+4048) = v8159;
	i8 v8160 = (i8)(intptr_t)(ws+4040);
	i8 v8161 = *(i8*)(intptr_t)v8160;
	i8 v8162 = (0U+v8161)+(i8)(+8);
	i2 v8163 = *(i2*)(intptr_t)v8162;
	*(i2*)(intptr_t)(ws+4050) = v8163;
	i8 v8164 = (i8)(intptr_t)(f113_EmitterReferenceSubroutineById);

	((void(*)(void))(intptr_t)v8164)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);

// ReadF workspace at ws+4000 length ws+25
void f415_ReadF(void) {

	i8 v8165 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8165)();

	i2 v8166 = *(i2*)(intptr_t)(ws+4144);
	i8 v8167 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8167 = v8166;

	i8 v8168 = (i8)(intptr_t)(ws+4000);
	i2 v8169 = *(i2*)(intptr_t)v8168;
	*(i2*)(intptr_t)(ws+4264) = v8169;
	i8 v8170 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8170)();

	i8 v8171 = *(i8*)(intptr_t)(ws+4272);
	i8 v8172 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8172 = v8171;

	i8 v8173 = (i8)(intptr_t)(ws+4008);
	i8 v8174 = *(i8*)(intptr_t)v8173;
	i8 v8175 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8175 = v8174;

	i8 v8176 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8176)();

	i1 v8177 = *(i1*)(intptr_t)(ws+4160);
	i8 v8178 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8178 = v8177;

	i8 v8179 = (i8)(intptr_t)(ws+4024);
	i1 v8180 = *(i1*)(intptr_t)v8179;
	i8 v8181 = (i8)(intptr_t)(ws+4016);
	i8 v8182 = *(i8*)(intptr_t)v8181;
	i8 v8183 = (0U+v8182)+(i8)(+50);
	*(i1*)(intptr_t)v8183 = v8180;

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

	i8 v8184 = (i8)(intptr_t)(ws+3856);
	*(i8*)(intptr_t)(ws+4184) = v8184;
	i8 v8185 = (i8)+136;
	*(i8*)(intptr_t)(ws+4192) = v8185;
	i8 v8186 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v8186)();

c01_0635:;

	i8 v8187 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8187)();

	i1 v8188 = *(i1*)(intptr_t)(ws+4160);
	i8 v8189 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v8189 = v8188;

	i8 v8190 = (i8)(intptr_t)(ws+3992);
	i1 v8191 = *(i1*)(intptr_t)v8190;
	i8 v8192 = (i8)(intptr_t)(ws+3993);
	*(i1*)(intptr_t)v8192 = v8191;

	i8 v8193 = (i8)(intptr_t)(ws+3993);
	i1 v8194 = *(i1*)(intptr_t)v8193;

	if (v8194 != (i1)(+69)) goto c01_0638;

	return;

c01_0638:;

	if (v8194 != (i1)(+78)) goto c01_0639;

	i8 v8195 = (i8)(intptr_t)(f407_ReadN);

	((void(*)(void))(intptr_t)v8195)();

	goto c01_0637;

c01_0639:;

	if (v8194 != (i1)(+88)) goto c01_063a;

	i8 v8196 = (i8)(intptr_t)(f408_ReadX);

	((void(*)(void))(intptr_t)v8196)();

	goto c01_0637;

c01_063a:;

	if (v8194 != (i1)(+77)) goto c01_063b;

	i8 v8197 = (i8)(intptr_t)(f409_ReadM);

	((void(*)(void))(intptr_t)v8197)();

	goto c01_0637;

c01_063b:;

	if (v8194 != (i1)(+73)) goto c01_063c;

	i8 v8198 = (i8)(intptr_t)(f411_ReadI);

	((void(*)(void))(intptr_t)v8198)();

	goto c01_0637;

c01_063c:;

	if (v8194 != (i1)(+79)) goto c01_063d;

	i8 v8199 = (i8)(intptr_t)(f412_ReadO);

	((void(*)(void))(intptr_t)v8199)();

	goto c01_0637;

c01_063d:;

	if (v8194 != (i1)(+87)) goto c01_063e;

	i8 v8200 = (i8)(intptr_t)(f413_ReadW);

	((void(*)(void))(intptr_t)v8200)();

	goto c01_0637;

c01_063e:;

	if (v8194 != (i1)(+82)) goto c01_063f;

	i8 v8201 = (i8)(intptr_t)(f414_ReadR);

	((void(*)(void))(intptr_t)v8201)();

	goto c01_0637;

c01_063f:;

	if (v8194 != (i1)(+70)) goto c01_0640;

	i8 v8202 = (i8)(intptr_t)(f415_ReadF);

	((void(*)(void))(intptr_t)v8202)();

	goto c01_0637;

c01_0640:;

	i8 v8203 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v8203)();

	i8 v8204 = (i8)(intptr_t)c01_s01f1;
	*(i8*)(intptr_t)(ws+4296) = v8204;
	i8 v8205 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8205)();

	i8 v8206 = (i8)(intptr_t)(ws+3993);
	i1 v8207 = *(i1*)(intptr_t)v8206;
	*(i1*)(intptr_t)(ws+4304) = v8207;
	i8 v8208 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v8208)();

	i8 v8209 = (i8)(intptr_t)c01_s01f2;
	*(i8*)(intptr_t)(ws+4296) = v8209;
	i8 v8210 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8210)();

	i8 v8211 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v8211;
	i8 v8212 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v8212)();

	i4 v8213 = *(i4*)(intptr_t)(ws+4304);
	i8 v8214 = (i8)(intptr_t)(ws+3996);
	*(i4*)(intptr_t)v8214 = v8213;

	i8 v8215 = (i8)(intptr_t)(ws+3996);
	i4 v8216 = *(i4*)(intptr_t)v8215;
	*(i4*)(intptr_t)(ws+4296) = v8216;
	i8 v8217 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v8217)();

	i8 v8218 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v8218)();

c01_0637:;


	goto c01_0635;

c01_0636:;

}
	void f38_GetFreeMemory(void);
	void f16_print_i16(void);
const i1 c01_s01f3[] = { 0x6b,0x42,0x20,0x66,0x72,0x65,0x65,0x0a,0 };
	void f11_print(void);

// PrintFreeMemory workspace at ws+3992 length ws+8
void f417_PrintFreeMemory(void) {

	i8 v8219 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v8219)();

	i8 v8220 = *(i8*)(intptr_t)(ws+4000);
	i8 v8221 = (i8)(intptr_t)(ws+3992);
	*(i8*)(intptr_t)v8221 = v8220;

	i8 v8222 = (i8)(intptr_t)(ws+3992);
	i8 v8223 = *(i8*)(intptr_t)v8222;
	i1 v8224 = (i1)+10;
	i8 v8225 = ((i8)v8223)>>v8224;
	i2 v8226 = v8225;
	*(i2*)(intptr_t)(ws+4000) = v8226;
	i8 v8227 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v8227)();

	i8 v8228 = (i8)(intptr_t)c01_s01f3;
	*(i8*)(intptr_t)(ws+4296) = v8228;
	i8 v8229 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8229)();

}
const i1 c01_s01f4[] = { 0x73,0x79,0x6e,0x74,0x61,0x78,0x20,0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x63,0x6f,0x77,0x62,0x65,0x20,0x5b,0x2d,0x49,0x70,0x61,0x74,0x68,0x5d,0x20,0x3c,0x69,0x6e,0x66,0x69,0x6c,0x65,0x3e,0x20,0x3c,0x6f,0x75,0x74,0x66,0x69,0x6c,0x65,0x3e,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// SyntaxError workspace at ws+4016 length ws+0
void f418_SyntaxError(void) {

	i8 v8230 = (i8)(intptr_t)c01_s01f4;
	*(i8*)(intptr_t)(ws+4296) = v8230;
	i8 v8231 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8231)();

	i8 v8232 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v8232)();

}
	void f23_ArgvInit(void);
	void f24_ArgvNext(void);
	void f24_ArgvNext(void);
	void f24_ArgvNext(void);
	void f418_SyntaxError(void);

// ParseArguments workspace at ws+3992 length ws+24
void f419_ParseArguments(void) {

	i8 v8233 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v8233)();

	i8 v8234 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8234)();

	i8 v8235 = *(i8*)(intptr_t)(ws+4016);
	i8 v8236 = (i8)(intptr_t)(ws+3992);
	*(i8*)(intptr_t)v8236 = v8235;

	i8 v8237 = (i8)(intptr_t)(ws+3992);
	i8 v8238 = *(i8*)(intptr_t)v8237;
	i8 v8239 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v8239 = v8238;

	i8 v8240 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8240)();

	i8 v8241 = *(i8*)(intptr_t)(ws+4016);
	i8 v8242 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v8242 = v8241;

	i8 v8243 = (i8)(intptr_t)(ws+4000);
	i8 v8244 = *(i8*)(intptr_t)v8243;
	i8 v8245 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v8245 = v8244;

	i8 v8246 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8246)();

	i8 v8247 = *(i8*)(intptr_t)(ws+4016);
	i8 v8248 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8248 = v8247;

	i8 v8249 = (i8)(intptr_t)(ws+4008);
	i8 v8250 = *(i8*)(intptr_t)v8249;
	i8 v8251 = (i8)+0;
	if (v8250==v8251) goto c01_064b; else goto c01_0648;

c01_064b:;

	i8 v8252 = (i8)(intptr_t)(ws+32);
	i8 v8253 = *(i8*)(intptr_t)v8252;
	i8 v8254 = (i8)+0;
	if (v8253==v8254) goto c01_0648; else goto c01_064a;

c01_064a:;

	i8 v8255 = (i8)(intptr_t)(ws+40);
	i8 v8256 = *(i8*)(intptr_t)v8255;
	i8 v8257 = (i8)+0;
	if (v8256==v8257) goto c01_0648; else goto c01_0649;

c01_0648:;

	i8 v8258 = (i8)(intptr_t)(f418_SyntaxError);

	((void(*)(void))(intptr_t)v8258)();

c01_0649:;

c01_0641:;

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






























	i8 v1464 = (i8)+0;
	i8 v1465 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v1465 = v1464;

	i8 v1466 = (i8)+0;
	i8 v1467 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v1467 = v1466;

	i2 v1468 = (i2)+0;
	i8 v1469 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v1469 = v1468;

	i2 v1470 = (i2)+0;
	i8 v1471 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v1471 = v1470;


	i8 v1472 = (i8)(intptr_t)(ws+64);
	i8 v1473 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v1473 = v1472;












	i8 v1583 = (i8)+0;
	i8 v1584 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1584 = v1583;




	i2 v1635 = (i2)+0;
	i8 v1636 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1636 = v1635;

	i8 v1637 = (i8)+0;
	i8 v1638 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1638 = v1637;

	i1 v1639 = (i1)+0;
	i8 v1640 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1640 = v1639;








































































	i8 v2936 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)(ws+4184) = v2936;
	i8 v2937 = (i8)+116;
	*(i8*)(intptr_t)(ws+4192) = v2937;
	i8 v2938 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v2938)();


	i8 v2942 = (i8)(intptr_t)(f149_PreferredValuesReset);

	((void(*)(void))(intptr_t)v2942)();

	i1 v2943 = (i1)+0;
	i8 v2944 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v2944 = v2943;



	i8 v2959 = (i8)+0;
	i8 v2960 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2960 = v2959;










	i2 v3126 = (i2)+1;
	i8 v3127 = (i8)(intptr_t)(ws+3842);
	*(i2*)(intptr_t)v3127 = v3126;































	i2 v3938 = (i2)+0;
	i8 v3939 = (i8)(intptr_t)(ws+3844);
	*(i2*)(intptr_t)v3939 = v3938;


	i1 v3992 = (i1)+0;
	i8 v3993 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v3993 = v3992;

	i1 v3994 = (i1)+0;
	i8 v3995 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v3995 = v3994;















































	i8 v8259 = (i8)(intptr_t)c01_s01f5;
	*(i8*)(intptr_t)(ws+4296) = v8259;
	i8 v8260 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8260)();

	i8 v8261 = (i8)(intptr_t)(f417_PrintFreeMemory);

	((void(*)(void))(intptr_t)v8261)();

	i8 v8262 = (i8)(intptr_t)(f419_ParseArguments);

	((void(*)(void))(intptr_t)v8262)();

	i8 v8263 = (i8)(intptr_t)(ws+32);
	i8 v8264 = *(i8*)(intptr_t)v8263;
	*(i8*)(intptr_t)(ws+3992) = v8264;
	i8 v8265 = (i8)(intptr_t)(f121_InputterOpenfile);

	((void(*)(void))(intptr_t)v8265)();

	i8 v8266 = (i8)(intptr_t)(ws+40);
	i8 v8267 = *(i8*)(intptr_t)v8266;
	*(i8*)(intptr_t)(ws+3992) = v8267;
	i8 v8268 = (i8)(intptr_t)(f109_EmitterOpenfile);

	((void(*)(void))(intptr_t)v8268)();

	i8 v8269 = (i8)(intptr_t)(f416_ProcessFile);

	((void(*)(void))(intptr_t)v8269)();

	i8 v8270 = (i8)(intptr_t)(f110_EmitterClosefile);

	((void(*)(void))(intptr_t)v8270)();

	i8 v8271 = (i8)(intptr_t)(f122_InputterClosefile);

	((void(*)(void))(intptr_t)v8271)();

	i8 v8272 = (i8)(intptr_t)c01_s01f6;
	*(i8*)(intptr_t)(ws+4296) = v8272;
	i8 v8273 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8273)();

	i8 v8274 = (i8)(intptr_t)(f417_PrintFreeMemory);

	((void(*)(void))(intptr_t)v8274)();

}
void cmain(void) {
	f2___main();
}
