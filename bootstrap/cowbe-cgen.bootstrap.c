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
=pread( 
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
=pwrite( 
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
	i4 v1309 = (i4)-1;
	if (v1308==v1309) goto c01_0152; else goto c01_0153;

c01_0152:;

	i8 v1310 = (i8)(intptr_t)(ws+4424);
	i8 v1311 = *(i8*)(intptr_t)v1310;
	i8 v1312 = (0U+v1311)+(i8)(+524);
	i1 v1313 = *(i1*)(intptr_t)v1312;
	i1 v1314 = (0U+v1313)|(i1)(+1);
	i8 v1315 = (i8)(intptr_t)(ws+4424);
	i8 v1316 = *(i8*)(intptr_t)v1315;
	i8 v1317 = (0U+v1316)+(i8)(+524);
	*(i1*)(intptr_t)v1317 = v1314;

c01_0153:;

c01_014f:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+4032 length ws+28
void f52_fcb_i_open(void) {

	i8 v1318 = (i8)(intptr_t)(ws+4032);
	i8 v1319 = *(i8*)(intptr_t)v1318;
	*(i8*)(intptr_t)(ws+4064) = v1319;
	i8 v1320 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1320)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+4056) 
 = open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+4040) 
,  
*(i4*)(intptr_t)(ws+4048) 
,  
(+438)
); 



	i8 v1321 = (i8)(intptr_t)(ws+4056);
	i4 v1322 = *(i4*)(intptr_t)v1321;
	i8 v1323 = (i8)(intptr_t)(ws+4032);
	i8 v1324 = *(i8*)(intptr_t)v1323;
	*(i4*)(intptr_t)v1324 = v1322;

	i8 v1325 = (i8)(intptr_t)(ws+4056);
	i4 v1326 = *(i4*)(intptr_t)v1325;
	i4 v1327 = (i4)+0;
	if ((s4)v1326<(s4)v1327) goto c01_0157; else goto c01_0158;

c01_0157:;


	
*(i1*)(intptr_t)(ws+4052) 
 = errno; 



	goto c01_0154;

c01_0158:;

	i1 v1328 = (i1)+0;
	i8 v1329 = (i8)(intptr_t)(ws+4052);
	*(i1*)(intptr_t)v1329 = v1328;

c01_0154:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+4008 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1330 = (i8)(intptr_t)(ws+4008);
	i8 v1331 = *(i8*)(intptr_t)v1330;
	*(i8*)(intptr_t)(ws+4032) = v1331;
	i8 v1332 = (i8)(intptr_t)(ws+4016);
	i8 v1333 = *(i8*)(intptr_t)v1332;
	*(i8*)(intptr_t)(ws+4040) = v1333;
	i4 v1334 = (i4)+0;
	*(i4*)(intptr_t)(ws+4048) = v1334;
	i8 v1335 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1335)();

	i1 v1336 = *(i1*)(intptr_t)(ws+4052);
	i8 v1337 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v1337 = v1336;

	i8 v1338 = (i8)(intptr_t)(ws+4025);
	i1 v1339 = *(i1*)(intptr_t)v1338;
	i8 v1340 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v1340 = v1339;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+4008 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1352 = (i8)(intptr_t)(ws+4008);
	i8 v1353 = *(i8*)(intptr_t)v1352;
	*(i8*)(intptr_t)(ws+4032) = v1353;
	i8 v1354 = (i8)(intptr_t)(ws+4016);
	i8 v1355 = *(i8*)(intptr_t)v1354;
	*(i8*)(intptr_t)(ws+4040) = v1355;
	i4 v1356 = (i4)+578;
	*(i4*)(intptr_t)(ws+4048) = v1356;
	i8 v1357 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1357)();

	i1 v1358 = *(i1*)(intptr_t)(ws+4052);
	i8 v1359 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v1359 = v1358;

	i8 v1360 = (i8)(intptr_t)(ws+4025);
	i1 v1361 = *(i1*)(intptr_t)v1360;
	i8 v1362 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v1362 = v1361;

}
	void f45_FCBFlush(void);

// FCBClose workspace at ws+4000 length ws+16
void f56_FCBClose(void) {

	i8 v1363 = (i8)(intptr_t)(ws+4000);
	i8 v1364 = *(i8*)(intptr_t)v1363;
	*(i8*)(intptr_t)(ws+4416) = v1364;
	i8 v1365 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1365)();

	i8 v1366 = (i8)(intptr_t)(ws+4000);
	i8 v1367 = *(i8*)(intptr_t)v1366;
	i4 v1368 = *(i4*)(intptr_t)v1367;
	i8 v1369 = (i8)(intptr_t)(ws+4012);
	*(i4*)(intptr_t)v1369 = v1368;


	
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

	i8 v1413 = (i8)(intptr_t)(ws+4376);
	i8 v1414 = *(i8*)(intptr_t)v1413;
	i8 v1415 = (i8)+0;
	if (v1414==v1415) goto c01_016b; else goto c01_016a;

c01_016a:;

	i8 v1416 = (i8)(intptr_t)(ws+4360);
	i8 v1417 = *(i8*)(intptr_t)v1416;
	*(i8*)(intptr_t)(ws+4384) = v1417;
	i8 v1418 = (i8)(intptr_t)(ws+4368);
	i8 v1419 = *(i8*)(intptr_t)v1418;
	i1 v1420 = *(i1*)(intptr_t)v1419;
	*(i1*)(intptr_t)(ws+4392) = v1420;
	i8 v1421 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1421)();

	i8 v1422 = (i8)(intptr_t)(ws+4368);
	i8 v1423 = *(i8*)(intptr_t)v1422;
	i8 v1424 = (0U+v1423)+(i8)(+1);
	i8 v1425 = (i8)(intptr_t)(ws+4368);
	*(i8*)(intptr_t)v1425 = v1424;

	i8 v1426 = (i8)(intptr_t)(ws+4376);
	i8 v1427 = *(i8*)(intptr_t)v1426;
	i8 v1428 = (0U+v1427)+(i8)(-1);
	i8 v1429 = (i8)(intptr_t)(ws+4376);
	*(i8*)(intptr_t)v1429 = v1428;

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

	i8 v1440 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+4296) = v1440;
	i8 v1441 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1441)();

}
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// EndError workspace at ws+4296 length ws+0
void f68_EndError(void) {

	i8 v1442 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1442)();

	i8 v1443 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1443)();

}
	void f67_StartError(void);
	void f11_print(void);
	void f68_EndError(void);

// SimpleError workspace at ws+4288 length ws+8
void f69_SimpleError(void) {

	i8 v1444 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v1444)();

	i8 v1445 = (i8)(intptr_t)(ws+4288);
	i8 v1446 = *(i8*)(intptr_t)v1445;
	*(i8*)(intptr_t)(ws+4296) = v1446;
	i8 v1447 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1447)();

	i8 v1448 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v1448)();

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

	i8 v1449 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v1449)();

	i8 v1450 = (i8)(intptr_t)c01_s000a;
	*(i8*)(intptr_t)(ws+4296) = v1450;
	i8 v1451 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1451)();

	i8 v1452 = (i8)(intptr_t)(ws+4008);
	i8 v1453 = *(i8*)(intptr_t)v1452;
	*(i8*)(intptr_t)(ws+4296) = v1453;
	i8 v1454 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1454)();

	i8 v1455 = (i8)(intptr_t)c01_s000b;
	*(i8*)(intptr_t)(ws+4296) = v1455;
	i8 v1456 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1456)();

	i8 v1457 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v1457)();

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

	i8 v1458 = (i8)(intptr_t)(ws+4248);
	i8 v1459 = *(i8*)(intptr_t)v1458;
	*(i8*)(intptr_t)(ws+4280) = v1459;
	i8 v1460 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1460)();

	i8 v1461 = *(i8*)(intptr_t)(ws+4288);
	i8 v1462 = (i8)(intptr_t)(ws+4264);
	*(i8*)(intptr_t)v1462 = v1461;

	i8 v1463 = (i8)(intptr_t)(ws+4264);
	i8 v1464 = *(i8*)(intptr_t)v1463;
	i8 v1465 = (i8)(intptr_t)(ws+4256);
	*(i8*)(intptr_t)v1465 = v1464;

	i8 v1466 = (i8)(intptr_t)(ws+4256);
	i8 v1467 = *(i8*)(intptr_t)v1466;
	i8 v1468 = (i8)+0;
	if (v1467==v1468) goto c01_016f; else goto c01_0170;

c01_016f:;

	i8 v1469 = (i8)(intptr_t)(f72_PurgeAllFreeNodes);

	((void(*)(void))(intptr_t)v1469)();

	i8 v1470 = (i8)(intptr_t)(f73_PurgeAllFreeInstructions);

	((void(*)(void))(intptr_t)v1470)();

	i8 v1471 = (i8)(intptr_t)(ws+4248);
	i8 v1472 = *(i8*)(intptr_t)v1471;
	*(i8*)(intptr_t)(ws+4280) = v1472;
	i8 v1473 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1473)();

	i8 v1474 = *(i8*)(intptr_t)(ws+4288);
	i8 v1475 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v1475 = v1474;

	i8 v1476 = (i8)(intptr_t)(ws+4272);
	i8 v1477 = *(i8*)(intptr_t)v1476;
	i8 v1478 = (i8)(intptr_t)(ws+4256);
	*(i8*)(intptr_t)v1478 = v1477;

	i8 v1479 = (i8)(intptr_t)(ws+4256);
	i8 v1480 = *(i8*)(intptr_t)v1479;
	i8 v1481 = (i8)+0;
	if (v1480==v1481) goto c01_0174; else goto c01_0175;

c01_0174:;

	i8 v1482 = (i8)(intptr_t)c01_s000c;
	*(i8*)(intptr_t)(ws+4296) = v1482;
	i8 v1483 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1483)();

	i8 v1484 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1484)();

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


	i8 v1539 = (i8)(intptr_t)((i1*)f79_MidcodeName_s0184);
	i8 v1540 = (i8)(intptr_t)(ws+4224);
	i1 v1541 = *(i1*)(intptr_t)v1540;
	i1 v1542 = (0U+v1541)+(i1)(-1);
	i8 v1543 = v1542;
	i1 v1544 = (i1)+3;
	i8 v1545 = ((i8)v1543)<<v1544;
	i8 v1546 = (0U+v1539)+v1545;
	i8 v1547 = *(i8*)(intptr_t)v1546;
	i8 v1548 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1548 = v1547;

}
	void f6_MemSet(void);
	void f71_InternalAlloc(void);

// AllocateNewNode workspace at ws+4224 length ws+24
void f78_AllocateNewNode(void) {

	i8 v1551 = (i8)(intptr_t)(ws+200);
	i8 v1552 = *(i8*)(intptr_t)v1551;
	i8 v1553 = (i8)+0;
	if (v1552==v1553) goto c01_0189; else goto c01_0188;

c01_0188:;

	i8 v1554 = (i8)(intptr_t)(ws+200);
	i8 v1555 = *(i8*)(intptr_t)v1554;
	i8 v1556 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1556 = v1555;

	i8 v1557 = (i8)(intptr_t)(ws+200);
	i8 v1558 = *(i8*)(intptr_t)v1557;
	i8 v1559 = (0U+v1558)+(i8)(+24);
	i8 v1560 = *(i8*)(intptr_t)v1559;
	i8 v1561 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1561 = v1560;

	i8 v1562 = (i8)(intptr_t)(ws+4232);
	i8 v1563 = *(i8*)(intptr_t)v1562;
	*(i8*)(intptr_t)(ws+4376) = v1563;
	i1 v1564 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v1564;
	i8 v1565 = (i8)+257;
	*(i8*)(intptr_t)(ws+4392) = v1565;
	i8 v1566 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1566)();

	goto c01_0185;

c01_0189:;

	i8 v1567 = (i8)+257;
	*(i8*)(intptr_t)(ws+4248) = v1567;
	i8 v1568 = (i8)(intptr_t)(f71_InternalAlloc);

	((void(*)(void))(intptr_t)v1568)();

	i8 v1569 = *(i8*)(intptr_t)(ws+4256);
	i8 v1570 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v1570 = v1569;

	i8 v1571 = (i8)(intptr_t)(ws+4240);
	i8 v1572 = *(i8*)(intptr_t)v1571;
	i8 v1573 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1573 = v1572;

c01_0185:;

	i8 v1574 = (i8)(intptr_t)(ws+4224);
	i1 v1575 = *(i1*)(intptr_t)v1574;
	i8 v1576 = (i8)(intptr_t)(ws+4232);
	i8 v1577 = *(i8*)(intptr_t)v1576;
	i8 v1578 = (0U+v1577)+(i8)(+256);
	*(i1*)(intptr_t)v1578 = v1575;

}

// FreeNode workspace at ws+4152 length ws+8
void f80_FreeNode(void) {

	i8 v1579 = (i8)(intptr_t)(ws+200);
	i8 v1580 = *(i8*)(intptr_t)v1579;
	i8 v1581 = (i8)(intptr_t)(ws+4152);
	i8 v1582 = *(i8*)(intptr_t)v1581;
	i8 v1583 = (0U+v1582)+(i8)(+24);
	*(i8*)(intptr_t)v1583 = v1580;

	i8 v1584 = (i8)(intptr_t)(ws+4152);
	i8 v1585 = *(i8*)(intptr_t)v1584;
	i8 v1586 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1586 = v1585;

}
	void f37_Free(void);

// PurgeAllFreeNodes workspace at ws+4280 length ws+8
void f72_PurgeAllFreeNodes(void) {

c01_018a:;

	i8 v1587 = (i8)(intptr_t)(ws+200);
	i8 v1588 = *(i8*)(intptr_t)v1587;
	i8 v1589 = (i8)+0;
	if (v1588==v1589) goto c01_018f; else goto c01_018e;

c01_018e:;

	i8 v1590 = (i8)(intptr_t)(ws+200);
	i8 v1591 = *(i8*)(intptr_t)v1590;
	i8 v1592 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v1592 = v1591;

	i8 v1593 = (i8)(intptr_t)(ws+200);
	i8 v1594 = *(i8*)(intptr_t)v1593;
	i8 v1595 = (0U+v1594)+(i8)(+24);
	i8 v1596 = *(i8*)(intptr_t)v1595;
	i8 v1597 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1597 = v1596;

	i8 v1598 = (i8)(intptr_t)(ws+4280);
	i8 v1599 = *(i8*)(intptr_t)v1598;
	*(i8*)(intptr_t)(ws+4288) = v1599;
	i8 v1600 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1600)();

	goto c01_018a;

c01_018f:;

}
	void f48_FCBPutChar(void);

// WriteB8 workspace at ws+4368 length ws+1
void f81_WriteB8(void) {

	i8 v1607 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4384) = v1607;
	i8 v1608 = (i8)(intptr_t)(ws+4368);
	i1 v1609 = *(i1*)(intptr_t)v1608;
	*(i1*)(intptr_t)(ws+4392) = v1609;
	i8 v1610 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1610)();

}
	void f81_WriteB8(void);
	void f81_WriteB8(void);

// WriteB16 workspace at ws+4360 length ws+2
void f82_WriteB16(void) {

	i8 v1611 = (i8)(intptr_t)(ws+4360);
	i2 v1612 = *(i2*)(intptr_t)v1611;
	i1 v1613 = v1612;
	*(i1*)(intptr_t)(ws+4368) = v1613;
	i8 v1614 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1614)();

	i8 v1615 = (i8)(intptr_t)(ws+4360);
	i2 v1616 = *(i2*)(intptr_t)v1615;
	i1 v1617 = (i1)+8;
	i2 v1618 = ((i2)v1616)>>v1617;
	i1 v1619 = v1618;
	*(i1*)(intptr_t)(ws+4368) = v1619;
	i8 v1620 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1620)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f60_FCBPutBlock(void);

// FlushCurrentStream workspace at ws+4352 length ws+1
void f83_FlushCurrentStream(void) {

	i1 v1621 = (i1)+70;
	*(i1*)(intptr_t)(ws+4368) = v1621;
	i8 v1622 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1622)();

	i8 v1623 = (i8)(intptr_t)(ws+2782);
	i2 v1624 = *(i2*)(intptr_t)v1623;
	i2 v1625 = (0U+v1624)+(i2)(+3);
	*(i2*)(intptr_t)(ws+4360) = v1625;
	i8 v1626 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1626)();

	i8 v1627 = (i8)(intptr_t)(ws+2808);
	i1 v1628 = *(i1*)(intptr_t)v1627;
	i8 v1629 = (i8)(intptr_t)(ws+4352);
	i1 v1630 = *(i1*)(intptr_t)v1629;
	i1 v1631 = (0U+v1628)|v1630;
	*(i1*)(intptr_t)(ws+4368) = v1631;
	i8 v1632 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1632)();

	i8 v1633 = (i8)(intptr_t)(ws+2800);
	i8 v1634 = *(i8*)(intptr_t)v1633;
	i2 v1635 = *(i2*)(intptr_t)v1634;
	*(i2*)(intptr_t)(ws+4360) = v1635;
	i8 v1636 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1636)();

	i8 v1637 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v1637;
	i8 v1638 = (i8)(intptr_t)(ws+734);
	*(i8*)(intptr_t)(ws+4368) = v1638;
	i8 v1639 = (i8)(intptr_t)(ws+2782);
	i2 v1640 = *(i2*)(intptr_t)v1639;
	i8 v1641 = v1640;
	*(i8*)(intptr_t)(ws+4376) = v1641;
	i8 v1642 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v1642)();

	i2 v1643 = (i2)+0;
	i8 v1644 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1644 = v1643;

}
	void f83_FlushCurrentStream(void);

// E_b8 workspace at ws+4344 length ws+1
void f84_E_b8(void) {

	i8 v1645 = (i8)(intptr_t)(ws+2800);
	i8 v1646 = *(i8*)(intptr_t)v1645;
	i8 v1647 = (i8)+0;
	if (v1646==v1647) goto c01_0194; else goto c01_0193;

c01_0193:;

	i8 v1648 = (i8)(intptr_t)(ws+4344);
	i1 v1649 = *(i1*)(intptr_t)v1648;
	i8 v1650 = (i8)(intptr_t)(ws+734);
	i8 v1651 = (i8)(intptr_t)(ws+2782);
	i2 v1652 = *(i2*)(intptr_t)v1651;
	i8 v1653 = v1652;
	i8 v1654 = (0U+v1650)+v1653;
	*(i1*)(intptr_t)v1654 = v1649;

	i8 v1655 = (i8)(intptr_t)(ws+2782);
	i2 v1656 = *(i2*)(intptr_t)v1655;
	i2 v1657 = (0U+v1656)+(i2)(+1);
	i8 v1658 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1658 = v1657;

	i8 v1659 = (i8)(intptr_t)(ws+2782);
	i2 v1660 = *(i2*)(intptr_t)v1659;
	i2 v1661 = (i2)+2048;
	if (v1660==v1661) goto c01_0198; else goto c01_0199;

c01_0198:;

	i1 v1662 = (i1)+0;
	*(i1*)(intptr_t)(ws+4352) = v1662;
	i8 v1663 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1663)();

c01_0199:;

c01_0195:;

c01_0194:;

c01_0190:;

}
	void f84_E_b8(void);
	void f84_E_b8(void);

// E_b16 workspace at ws+4280 length ws+2
void f85_E_b16(void) {

	i8 v1664 = (i8)(intptr_t)(ws+4280);
	i2 v1665 = *(i2*)(intptr_t)v1664;
	i1 v1666 = v1665;
	*(i1*)(intptr_t)(ws+4344) = v1666;
	i8 v1667 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1667)();

	i8 v1668 = (i8)(intptr_t)(ws+4280);
	i2 v1669 = *(i2*)(intptr_t)v1668;
	i1 v1670 = (i1)+8;
	i2 v1671 = ((i2)v1669)>>v1670;
	i1 v1672 = v1671;
	*(i1*)(intptr_t)(ws+4344) = v1672;
	i8 v1673 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1673)();

}
	void f84_E_b8(void);

// E_space workspace at ws+4232 length ws+0
void f87_E_space(void) {

	i1 v1684 = (i1)+32;
	*(i1*)(intptr_t)(ws+4344) = v1684;
	i8 v1685 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1685)();

}
	void f84_E_b8(void);

// E_comma workspace at ws+4264 length ws+0
void f88_E_comma(void) {

	i1 v1686 = (i1)+44;
	*(i1*)(intptr_t)(ws+4344) = v1686;
	i8 v1687 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1687)();

}
	void f84_E_b8(void);

// E_tab workspace at ws+4232 length ws+0
void f89_E_tab(void) {

	i1 v1688 = (i1)+9;
	*(i1*)(intptr_t)(ws+4344) = v1688;
	i8 v1689 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1689)();

}
	void f84_E_b8(void);

// E_nl workspace at ws+4232 length ws+0
void f90_E_nl(void) {

	i1 v1690 = (i1)+10;
	*(i1*)(intptr_t)(ws+4344) = v1690;
	i8 v1691 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1691)();

}
	void f84_E_b8(void);

// E workspace at ws+4328 length ws+9
void f93_E(void) {

c01_019a:;

	i8 v1696 = (i8)(intptr_t)(ws+4328);
	i8 v1697 = *(i8*)(intptr_t)v1696;
	i1 v1698 = *(i1*)(intptr_t)v1697;
	i8 v1699 = (i8)(intptr_t)(ws+4336);
	*(i1*)(intptr_t)v1699 = v1698;

	i8 v1700 = (i8)(intptr_t)(ws+4328);
	i8 v1701 = *(i8*)(intptr_t)v1700;
	i8 v1702 = (0U+v1701)+(i8)(+1);
	i8 v1703 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v1703 = v1702;

	i8 v1704 = (i8)(intptr_t)(ws+4336);
	i1 v1705 = *(i1*)(intptr_t)v1704;
	i1 v1706 = (i1)+0;
	if (v1705==v1706) goto c01_019f; else goto c01_01a0;

c01_019f:;

	goto c01_019b;

c01_01a0:;

c01_019c:;

	i8 v1707 = (i8)(intptr_t)(ws+4336);
	i1 v1708 = *(i1*)(intptr_t)v1707;
	*(i1*)(intptr_t)(ws+4344) = v1708;
	i8 v1709 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1709)();

	goto c01_019a;

c01_019b:;

}
	void f13_UIToA(void);
	void f84_E_b8(void);

// E_u32 workspace at ws+4288 length ws+41
void f94_E_u32(void) {

	i8 v1710 = (i8)(intptr_t)(ws+4292);
	i8 v1711 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1711 = v1710;

	i8 v1712 = (i8)(intptr_t)(ws+4288);
	i4 v1713 = *(i4*)(intptr_t)v1712;
	*(i4*)(intptr_t)(ws+4336) = v1713;
	i1 v1714 = (i1)+10;
	*(i1*)(intptr_t)(ws+4340) = v1714;
	i8 v1715 = (i8)(intptr_t)(ws+4304);
	i8 v1716 = *(i8*)(intptr_t)v1715;
	*(i8*)(intptr_t)(ws+4344) = v1716;
	i8 v1717 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1717)();

	i8 v1718 = *(i8*)(intptr_t)(ws+4352);
	i8 v1719 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v1719 = v1718;

	i8 v1720 = (i8)(intptr_t)(ws+4312);
	i8 v1721 = *(i8*)(intptr_t)v1720;
	i8 v1722 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v1722 = v1721;

c01_01a1:;

	i8 v1723 = (i8)(intptr_t)(ws+4304);
	i8 v1724 = *(i8*)(intptr_t)v1723;
	i1 v1725 = *(i1*)(intptr_t)v1724;
	i8 v1726 = (i8)(intptr_t)(ws+4328);
	*(i1*)(intptr_t)v1726 = v1725;

	i8 v1727 = (i8)(intptr_t)(ws+4328);
	i1 v1728 = *(i1*)(intptr_t)v1727;
	i1 v1729 = (i1)+0;
	if (v1728==v1729) goto c01_01a6; else goto c01_01a7;

c01_01a6:;

	goto c01_01a2;

c01_01a7:;

c01_01a3:;

	i8 v1730 = (i8)(intptr_t)(ws+4328);
	i1 v1731 = *(i1*)(intptr_t)v1730;
	*(i1*)(intptr_t)(ws+4344) = v1731;
	i8 v1732 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1732)();

	i8 v1733 = (i8)(intptr_t)(ws+4304);
	i8 v1734 = *(i8*)(intptr_t)v1733;
	i8 v1735 = (0U+v1734)+(i8)(+1);
	i8 v1736 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1736 = v1735;

	goto c01_01a1;

c01_01a2:;

}
	void f94_E_u32(void);

// E_u16 workspace at ws+4280 length ws+2
void f95_E_u16(void) {

	i8 v1737 = (i8)(intptr_t)(ws+4280);
	i2 v1738 = *(i2*)(intptr_t)v1737;
	i4 v1739 = v1738;
	*(i4*)(intptr_t)(ws+4288) = v1739;
	i8 v1740 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1740)();

}
	void f94_E_u32(void);

// E_u8 workspace at ws+4272 length ws+1
void f96_E_u8(void) {

	i8 v1741 = (i8)(intptr_t)(ws+4272);
	i1 v1742 = *(i1*)(intptr_t)v1741;
	i4 v1743 = v1742;
	*(i4*)(intptr_t)(ws+4288) = v1743;
	i8 v1744 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1744)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f95_E_u16(void);

// E_i16 workspace at ws+4272 length ws+2
void f98_E_i16(void) {

	i8 v1759 = (i8)(intptr_t)(ws+4272);
	i2 v1760 = *(i2*)(intptr_t)v1759;
	i2 v1761 = (i2)+0;
	if ((s2)v1760<(s2)v1761) goto c01_01b0; else goto c01_01b1;

c01_01b0:;

	i1 v1762 = (i1)+45;
	*(i1*)(intptr_t)(ws+4344) = v1762;
	i8 v1763 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1763)();

	i8 v1764 = (i8)(intptr_t)(ws+4272);
	i2 v1765 = *(i2*)(intptr_t)v1764;
	i2 v1766 = -v1765;
	i8 v1767 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v1767 = v1766;

	goto c01_01ad;

c01_01b1:;

	i1 v1768 = (i1)+43;
	*(i1*)(intptr_t)(ws+4344) = v1768;
	i8 v1769 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1769)();

c01_01ad:;

	i8 v1770 = (i8)(intptr_t)(ws+4272);
	i2 v1771 = *(i2*)(intptr_t)v1770;
	*(i2*)(intptr_t)(ws+4280) = v1771;
	i8 v1772 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v1772)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f94_E_u32(void);

// E_i32 workspace at ws+4264 length ws+4
void f99_E_i32(void) {

	i8 v1773 = (i8)(intptr_t)(ws+4264);
	i4 v1774 = *(i4*)(intptr_t)v1773;
	i4 v1775 = (i4)+0;
	if ((s4)v1774<(s4)v1775) goto c01_01b5; else goto c01_01b6;

c01_01b5:;

	i1 v1776 = (i1)+45;
	*(i1*)(intptr_t)(ws+4344) = v1776;
	i8 v1777 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1777)();

	i8 v1778 = (i8)(intptr_t)(ws+4264);
	i4 v1779 = *(i4*)(intptr_t)v1778;
	i4 v1780 = -v1779;
	i8 v1781 = (i8)(intptr_t)(ws+4264);
	*(i4*)(intptr_t)v1781 = v1780;

	goto c01_01b2;

c01_01b6:;

	i1 v1782 = (i1)+43;
	*(i1*)(intptr_t)(ws+4344) = v1782;
	i8 v1783 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1783)();

c01_01b2:;

	i8 v1784 = (i8)(intptr_t)(ws+4264);
	i4 v1785 = *(i4*)(intptr_t)v1784;
	*(i4*)(intptr_t)(ws+4288) = v1785;
	i8 v1786 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1786)();

}
	void f13_UIToA(void);
	void f84_E_b8(void);
	void f93_E(void);

// E_h workspace at ws+4288 length ws+33
void f100_E_h(void) {

	i8 v1787 = (i8)(intptr_t)(ws+4288);
	i4 v1788 = *(i4*)(intptr_t)v1787;
	*(i4*)(intptr_t)(ws+4336) = v1788;
	i1 v1789 = (i1)+16;
	*(i1*)(intptr_t)(ws+4340) = v1789;
	i8 v1790 = (i8)(intptr_t)(ws+4293);
	*(i8*)(intptr_t)(ws+4344) = v1790;
	i8 v1791 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1791)();

	i8 v1792 = *(i8*)(intptr_t)(ws+4352);
	i8 v1793 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1793 = v1792;

	i8 v1794 = (i8)(intptr_t)(ws+4304);
	i8 v1795 = *(i8*)(intptr_t)v1794;
	i8 v1796 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v1796 = v1795;

	i8 v1797 = (i8)(intptr_t)(ws+4292);
	i1 v1798 = *(i1*)(intptr_t)v1797;
	i8 v1799 = (i8)(intptr_t)(ws+4312);
	i8 v1800 = *(i8*)(intptr_t)v1799;
	i8 v1801 = (i8)(intptr_t)(ws+4293);
	i8 v1802 = (0U+v1800)-v1801;
	i1 v1803 = v1802;
	i1 v1804 = (0U+v1798)-v1803;
	i8 v1805 = (i8)(intptr_t)(ws+4320);
	*(i1*)(intptr_t)v1805 = v1804;

c01_01b7:;

	i8 v1806 = (i8)(intptr_t)(ws+4320);
	i1 v1807 = *(i1*)(intptr_t)v1806;
	i1 v1808 = (i1)+0;
	if (v1807==v1808) goto c01_01bc; else goto c01_01bb;

c01_01bb:;

	i1 v1809 = (i1)+48;
	*(i1*)(intptr_t)(ws+4344) = v1809;
	i8 v1810 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1810)();

	i8 v1811 = (i8)(intptr_t)(ws+4320);
	i1 v1812 = *(i1*)(intptr_t)v1811;
	i1 v1813 = (0U+v1812)+(i1)(-1);
	i8 v1814 = (i8)(intptr_t)(ws+4320);
	*(i1*)(intptr_t)v1814 = v1813;

	goto c01_01b7;

c01_01bc:;

	i8 v1815 = (i8)(intptr_t)(ws+4293);
	*(i8*)(intptr_t)(ws+4328) = v1815;
	i8 v1816 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v1816)();

}
	void f100_E_h(void);

// E_h8 workspace at ws+4264 length ws+1
void f101_E_h8(void) {

	i8 v1817 = (i8)(intptr_t)(ws+4264);
	i1 v1818 = *(i1*)(intptr_t)v1817;
	i4 v1819 = v1818;
	*(i4*)(intptr_t)(ws+4288) = v1819;
	i1 v1820 = (i1)+2;
	*(i1*)(intptr_t)(ws+4292) = v1820;
	i8 v1821 = (i8)(intptr_t)(f100_E_h);

	((void(*)(void))(intptr_t)v1821)();

}
	void f100_E_h(void);

// E_h16 workspace at ws+4280 length ws+2
void f102_E_h16(void) {

	i8 v1822 = (i8)(intptr_t)(ws+4280);
	i2 v1823 = *(i2*)(intptr_t)v1822;
	i4 v1824 = v1823;
	*(i4*)(intptr_t)(ws+4288) = v1824;
	i1 v1825 = (i1)+4;
	*(i1*)(intptr_t)(ws+4292) = v1825;
	i8 v1826 = (i8)(intptr_t)(f100_E_h);

	((void(*)(void))(intptr_t)v1826)();

}
	void f84_E_b8(void);
	void f102_E_h16(void);

// E_labelref workspace at ws+4264 length ws+2
void f104_E_labelref(void) {

	i1 v1831 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v1831;
	i8 v1832 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1832)();

	i8 v1833 = (i8)(intptr_t)(ws+4264);
	i2 v1834 = *(i2*)(intptr_t)v1833;
	*(i2*)(intptr_t)(ws+4280) = v1834;
	i8 v1835 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v1835)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f85_E_b16(void);

// E_subref workspace at ws+4248 length ws+8
void f105_E_subref(void) {

	i8 v1836 = (i8)(intptr_t)(ws+4248);
	i8 v1837 = *(i8*)(intptr_t)v1836;
	i8 v1838 = (i8)(intptr_t)(ws+48);
	i8 v1839 = *(i8*)(intptr_t)v1838;
	if (v1837==v1839) goto c01_01c0; else goto c01_01c1;

c01_01c0:;

	i1 v1840 = (i1)+4;
	*(i1*)(intptr_t)(ws+4344) = v1840;
	i8 v1841 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1841)();

	goto c01_01bd;

c01_01c1:;

	i1 v1842 = (i1)+1;
	*(i1*)(intptr_t)(ws+4344) = v1842;
	i8 v1843 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1843)();

	i8 v1844 = (i8)(intptr_t)(ws+4248);
	i8 v1845 = *(i8*)(intptr_t)v1844;
	i8 v1846 = (0U+v1845)+(i8)(+8);
	i2 v1847 = *(i2*)(intptr_t)v1846;
	*(i2*)(intptr_t)(ws+4280) = v1847;
	i8 v1848 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1848)();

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

	i8 v1849 = (i8)(intptr_t)(ws+4274);
	i1 v1850 = *(i1*)(intptr_t)v1849;
	i1 v1851 = (i1)+255;
	if (v1850==v1851) goto c01_01c5; else goto c01_01c6;

c01_01c5:;

	i1 v1852 = (i1)+1;
	*(i1*)(intptr_t)(ws+4344) = v1852;
	i8 v1853 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1853)();

	i8 v1854 = (i8)(intptr_t)(ws+4272);
	i2 v1855 = *(i2*)(intptr_t)v1854;
	*(i2*)(intptr_t)(ws+4280) = v1855;
	i8 v1856 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1856)();

	i8 v1857 = (i8)(intptr_t)c01_s00c7;
	*(i8*)(intptr_t)(ws+4328) = v1857;
	i8 v1858 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v1858)();

	i8 v1859 = (i8)(intptr_t)(ws+4276);
	i2 v1860 = *(i2*)(intptr_t)v1859;
	*(i2*)(intptr_t)(ws+4280) = v1860;
	i8 v1861 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v1861)();

	goto c01_01c2;

c01_01c6:;

	i1 v1862 = (i1)+2;
	*(i1*)(intptr_t)(ws+4344) = v1862;
	i8 v1863 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1863)();

	i8 v1864 = (i8)(intptr_t)(ws+4272);
	i2 v1865 = *(i2*)(intptr_t)v1864;
	*(i2*)(intptr_t)(ws+4280) = v1865;
	i8 v1866 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1866)();

	i8 v1867 = (i8)(intptr_t)(ws+4274);
	i1 v1868 = *(i1*)(intptr_t)v1867;
	*(i1*)(intptr_t)(ws+4344) = v1868;
	i8 v1869 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1869)();

	i8 v1870 = (i8)(intptr_t)(ws+4276);
	i2 v1871 = *(i2*)(intptr_t)v1870;
	*(i2*)(intptr_t)(ws+4280) = v1871;
	i8 v1872 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1872)();

c01_01c2:;

}
	void f83_FlushCurrentStream(void);

// EmitterOpenStream workspace at ws+4256 length ws+8
void f107_EmitterOpenStream(void) {

	i8 v1873 = (i8)(intptr_t)(ws+2800);
	i8 v1874 = *(i8*)(intptr_t)v1873;
	i8 v1875 = (i8)+0;
	if (v1874==v1875) goto c01_01ca; else goto c01_01cb;

c01_01ca:;

	i8 v1876 = (i8)(intptr_t)(ws+2784);
	i8 v1877 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1877 = v1876;

	i1 v1878 = (i1)+0;
	i8 v1879 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1879 = v1878;

	goto c01_01c7;

c01_01cb:;

	i1 v1880 = (i1)+0;
	*(i1*)(intptr_t)(ws+4352) = v1880;
	i8 v1881 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1881)();

	i8 v1882 = (i8)(intptr_t)(ws+2800);
	i8 v1883 = *(i8*)(intptr_t)v1882;
	i8 v1884 = (0U+v1883)+(i8)(+2);
	i8 v1885 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1885 = v1884;

	i8 v1886 = (i8)(intptr_t)(ws+2808);
	i1 v1887 = *(i1*)(intptr_t)v1886;
	i1 v1888 = (0U+v1887)+(i1)(+1);
	i8 v1889 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1889 = v1888;

c01_01c7:;

	i8 v1890 = (i8)(intptr_t)(ws+4256);
	i8 v1891 = *(i8*)(intptr_t)v1890;
	i8 v1892 = (0U+v1891)+(i8)(+8);
	i2 v1893 = *(i2*)(intptr_t)v1892;
	i8 v1894 = (i8)(intptr_t)(ws+2800);
	i8 v1895 = *(i8*)(intptr_t)v1894;
	*(i2*)(intptr_t)v1895 = v1893;

}
	void f83_FlushCurrentStream(void);

// EmitterCloseStream workspace at ws+4256 length ws+0
void f108_EmitterCloseStream(void) {

	i1 v1896 = (i1)+128;
	*(i1*)(intptr_t)(ws+4352) = v1896;
	i8 v1897 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1897)();

	i8 v1898 = (i8)(intptr_t)(ws+2800);
	i8 v1899 = *(i8*)(intptr_t)v1898;
	i8 v1900 = (i8)(intptr_t)(ws+2784);
	if (v1899==v1900) goto c01_01cf; else goto c01_01d0;

c01_01cf:;

	i8 v1901 = (i8)+0;
	i8 v1902 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1902 = v1901;

	goto c01_01cc;

c01_01d0:;

	i8 v1903 = (i8)(intptr_t)(ws+2800);
	i8 v1904 = *(i8*)(intptr_t)v1903;
	i8 v1905 = (0U+v1904)+(i8)(-2);
	i8 v1906 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1906 = v1905;

	i8 v1907 = (i8)(intptr_t)(ws+2808);
	i1 v1908 = *(i1*)(intptr_t)v1907;
	i1 v1909 = (0U+v1908)+(i1)(-1);
	i8 v1910 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1910 = v1909;

c01_01cc:;

}
	void f55_FCBOpenOut(void);
const i1 c01_s00c8[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f69_SimpleError(void);

// EmitterOpenfile workspace at ws+3992 length ws+9
void f109_EmitterOpenfile(void) {

	i8 v1911 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4008) = v1911;
	i8 v1912 = (i8)(intptr_t)(ws+3992);
	i8 v1913 = *(i8*)(intptr_t)v1912;
	*(i8*)(intptr_t)(ws+4016) = v1913;
	i8 v1914 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v1914)();

	i1 v1915 = *(i1*)(intptr_t)(ws+4024);
	i8 v1916 = (i8)(intptr_t)(ws+4000);
	*(i1*)(intptr_t)v1916 = v1915;

	i8 v1917 = (i8)(intptr_t)(ws+4000);
	i1 v1918 = *(i1*)(intptr_t)v1917;
	i1 v1919 = (i1)+0;
	if (v1918==v1919) goto c01_01d5; else goto c01_01d4;

c01_01d4:;

	i8 v1920 = (i8)(intptr_t)c01_s00c8;
	*(i8*)(intptr_t)(ws+4288) = v1920;
	i8 v1921 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v1921)();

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

	i1 v1922 = (i1)+69;
	*(i1*)(intptr_t)(ws+4368) = v1922;
	i8 v1923 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1923)();

	i2 v1924 = (i2)+0;
	*(i2*)(intptr_t)(ws+4360) = v1924;
	i8 v1925 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1925)();

	i8 v1926 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4000) = v1926;
	i8 v1927 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1927)();

	i1 v1928 = *(i1*)(intptr_t)(ws+4008);
	i8 v1929 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v1929 = v1928;

	i8 v1930 = (i8)(intptr_t)(ws+3992);
	i1 v1931 = *(i1*)(intptr_t)v1930;
	i1 v1932 = (i1)+0;
	if (v1931==v1932) goto c01_01da; else goto c01_01d9;

c01_01d9:;

	i8 v1933 = (i8)(intptr_t)c01_s00c9;
	*(i8*)(intptr_t)(ws+4288) = v1933;
	i8 v1934 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v1934)();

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

	i8 v1935 = (i8)(intptr_t)(ws+4032);
	i8 v1936 = *(i8*)(intptr_t)v1935;
	i8 v1937 = *(i8*)(intptr_t)v1936;
	*(i8*)(intptr_t)(ws+4072) = v1937;
	i8 v1938 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1938)();

	i8 v1939 = *(i8*)(intptr_t)(ws+4080);
	i8 v1940 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v1940 = v1939;

	i8 v1941 = (i8)(intptr_t)(ws+4040);
	i8 v1942 = *(i8*)(intptr_t)v1941;
	i2 v1943 = v1942;
	i8 v1944 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v1944 = v1943;

	i1 v1945 = (i1)+78;
	*(i1*)(intptr_t)(ws+4368) = v1945;
	i8 v1946 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1946)();

	i8 v1947 = (i8)(intptr_t)(ws+4048);
	i2 v1948 = *(i2*)(intptr_t)v1947;
	i2 v1949 = (0U+v1948)+(i2)(+2);
	*(i2*)(intptr_t)(ws+4360) = v1949;
	i8 v1950 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1950)();

	i8 v1951 = (i8)(intptr_t)(ws+4032);
	i8 v1952 = *(i8*)(intptr_t)v1951;
	i8 v1953 = (0U+v1952)+(i8)(+8);
	i2 v1954 = *(i2*)(intptr_t)v1953;
	*(i2*)(intptr_t)(ws+4360) = v1954;
	i8 v1955 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1955)();

	i8 v1956 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v1956;
	i8 v1957 = (i8)(intptr_t)(ws+4032);
	i8 v1958 = *(i8*)(intptr_t)v1957;
	i8 v1959 = *(i8*)(intptr_t)v1958;
	*(i8*)(intptr_t)(ws+4368) = v1959;
	i8 v1960 = (i8)(intptr_t)(ws+4048);
	i2 v1961 = *(i2*)(intptr_t)v1960;
	i8 v1962 = v1961;
	*(i8*)(intptr_t)(ws+4376) = v1962;
	i8 v1963 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v1963)();

}
	void f29_StrLen(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f60_FCBPutBlock(void);

// EmitterDeclareExternalSubroutine workspace at ws+4040 length ws+26
void f112_EmitterDeclareExternalSubroutine(void) {

	i8 v1964 = (i8)(intptr_t)(ws+4048);
	i8 v1965 = *(i8*)(intptr_t)v1964;
	*(i8*)(intptr_t)(ws+4072) = v1965;
	i8 v1966 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1966)();

	i8 v1967 = *(i8*)(intptr_t)(ws+4080);
	i8 v1968 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v1968 = v1967;

	i8 v1969 = (i8)(intptr_t)(ws+4056);
	i8 v1970 = *(i8*)(intptr_t)v1969;
	i2 v1971 = v1970;
	i8 v1972 = (i8)(intptr_t)(ws+4064);
	*(i2*)(intptr_t)v1972 = v1971;

	i1 v1973 = (i1)+88;
	*(i1*)(intptr_t)(ws+4368) = v1973;
	i8 v1974 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1974)();

	i8 v1975 = (i8)(intptr_t)(ws+4064);
	i2 v1976 = *(i2*)(intptr_t)v1975;
	i2 v1977 = (0U+v1976)+(i2)(+2);
	*(i2*)(intptr_t)(ws+4360) = v1977;
	i8 v1978 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1978)();

	i8 v1979 = (i8)(intptr_t)(ws+4040);
	i2 v1980 = *(i2*)(intptr_t)v1979;
	*(i2*)(intptr_t)(ws+4360) = v1980;
	i8 v1981 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1981)();

	i8 v1982 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v1982;
	i8 v1983 = (i8)(intptr_t)(ws+4048);
	i8 v1984 = *(i8*)(intptr_t)v1983;
	*(i8*)(intptr_t)(ws+4368) = v1984;
	i8 v1985 = (i8)(intptr_t)(ws+4064);
	i2 v1986 = *(i2*)(intptr_t)v1985;
	i8 v1987 = v1986;
	*(i8*)(intptr_t)(ws+4376) = v1987;
	i8 v1988 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v1988)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);

// EmitterReferenceSubroutineById workspace at ws+4048 length ws+4
void f113_EmitterReferenceSubroutineById(void) {

	i1 v1989 = (i1)+82;
	*(i1*)(intptr_t)(ws+4368) = v1989;
	i8 v1990 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1990)();

	i2 v1991 = (i2)+4;
	*(i2*)(intptr_t)(ws+4360) = v1991;
	i8 v1992 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1992)();

	i8 v1993 = (i8)(intptr_t)(ws+4048);
	i2 v1994 = *(i2*)(intptr_t)v1993;
	*(i2*)(intptr_t)(ws+4360) = v1994;
	i8 v1995 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1995)();

	i8 v1996 = (i8)(intptr_t)(ws+4050);
	i2 v1997 = *(i2*)(intptr_t)v1996;
	*(i2*)(intptr_t)(ws+4360) = v1997;
	i8 v1998 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1998)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);

// EmitterDeclareWorkspace workspace at ws+4032 length ws+6
void f115_EmitterDeclareWorkspace(void) {

	i1 v2008 = (i1)+87;
	*(i1*)(intptr_t)(ws+4368) = v2008;
	i8 v2009 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v2009)();

	i2 v2010 = (i2)+5;
	*(i2*)(intptr_t)(ws+4360) = v2010;
	i8 v2011 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2011)();

	i8 v2012 = (i8)(intptr_t)(ws+4032);
	i2 v2013 = *(i2*)(intptr_t)v2012;
	*(i2*)(intptr_t)(ws+4360) = v2013;
	i8 v2014 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2014)();

	i8 v2015 = (i8)(intptr_t)(ws+4034);
	i1 v2016 = *(i1*)(intptr_t)v2015;
	*(i1*)(intptr_t)(ws+4368) = v2016;
	i8 v2017 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v2017)();

	i8 v2018 = (i8)(intptr_t)(ws+4036);
	i2 v2019 = *(i2*)(intptr_t)v2018;
	*(i2*)(intptr_t)(ws+4360) = v2019;
	i8 v2020 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2020)();

}
	void f47_FCBGetChar(void);

// I_b8 workspace at ws+4160 length ws+2
void f116_I_b8(void) {

	i8 v2021 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4168) = v2021;
	i8 v2022 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v2022)();

	i1 v2023 = *(i1*)(intptr_t)(ws+4176);
	i8 v2024 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v2024 = v2023;

	i8 v2025 = (i8)(intptr_t)(ws+4161);
	i1 v2026 = *(i1*)(intptr_t)v2025;
	i8 v2027 = (i8)(intptr_t)(ws+4160);
	*(i1*)(intptr_t)v2027 = v2026;

}
	void f116_I_b8(void);
	void f116_I_b8(void);

// I_b16 workspace at ws+4144 length ws+4
void f117_I_b16(void) {

	i8 v2028 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2028)();

	i1 v2029 = *(i1*)(intptr_t)(ws+4160);
	i8 v2030 = (i8)(intptr_t)(ws+4146);
	*(i1*)(intptr_t)v2030 = v2029;

	i8 v2031 = (i8)(intptr_t)(ws+4146);
	i1 v2032 = *(i1*)(intptr_t)v2031;
	i2 v2033 = v2032;
	i8 v2034 = (i8)(intptr_t)(ws+4144);
	*(i2*)(intptr_t)v2034 = v2033;

	i8 v2035 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2035)();

	i1 v2036 = *(i1*)(intptr_t)(ws+4160);
	i8 v2037 = (i8)(intptr_t)(ws+4147);
	*(i1*)(intptr_t)v2037 = v2036;

	i8 v2038 = (i8)(intptr_t)(ws+4144);
	i2 v2039 = *(i2*)(intptr_t)v2038;
	i8 v2040 = (i8)(intptr_t)(ws+4147);
	i1 v2041 = *(i1*)(intptr_t)v2040;
	i2 v2042 = v2041;
	i1 v2043 = (i1)+8;
	i2 v2044 = ((i2)v2042)<<v2043;
	i2 v2045 = (0U+v2039)|v2044;
	i8 v2046 = (i8)(intptr_t)(ws+4144);
	*(i2*)(intptr_t)v2046 = v2045;

}
	void f117_I_b16(void);
	void f117_I_b16(void);

// I_b32 workspace at ws+4104 length ws+8
void f118_I_b32(void) {

	i8 v2047 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2047)();

	i2 v2048 = *(i2*)(intptr_t)(ws+4144);
	i8 v2049 = (i8)(intptr_t)(ws+4108);
	*(i2*)(intptr_t)v2049 = v2048;

	i8 v2050 = (i8)(intptr_t)(ws+4108);
	i2 v2051 = *(i2*)(intptr_t)v2050;
	i4 v2052 = v2051;
	i8 v2053 = (i8)(intptr_t)(ws+4104);
	*(i4*)(intptr_t)v2053 = v2052;

	i8 v2054 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2054)();

	i2 v2055 = *(i2*)(intptr_t)(ws+4144);
	i8 v2056 = (i8)(intptr_t)(ws+4110);
	*(i2*)(intptr_t)v2056 = v2055;

	i8 v2057 = (i8)(intptr_t)(ws+4104);
	i4 v2058 = *(i4*)(intptr_t)v2057;
	i8 v2059 = (i8)(intptr_t)(ws+4110);
	i2 v2060 = *(i2*)(intptr_t)v2059;
	i4 v2061 = v2060;
	i1 v2062 = (i1)+16;
	i4 v2063 = ((i4)v2061)<<v2062;
	i4 v2064 = (0U+v2058)|v2063;
	i8 v2065 = (i8)(intptr_t)(ws+4104);
	*(i4*)(intptr_t)v2065 = v2064;

}
	void f117_I_b16(void);

// I_bsize workspace at ws+4136 length ws+4
void f119_I_bsize(void) {

	i8 v2066 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2066)();

	i2 v2067 = *(i2*)(intptr_t)(ws+4144);
	i8 v2068 = (i8)(intptr_t)(ws+4138);
	*(i2*)(intptr_t)v2068 = v2067;

	i8 v2069 = (i8)(intptr_t)(ws+4138);
	i2 v2070 = *(i2*)(intptr_t)v2069;
	i8 v2071 = (i8)(intptr_t)(ws+4136);
	*(i2*)(intptr_t)v2071 = v2070;

}
	void f116_I_b8(void);
	void f35_Alloc(void);
	void f116_I_b8(void);

// I_countedstring workspace at ws+4120 length ws+33
void f120_I_countedstring(void) {

	i8 v2072 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2072)();

	i1 v2073 = *(i1*)(intptr_t)(ws+4160);
	i8 v2074 = (i8)(intptr_t)(ws+4128);
	*(i1*)(intptr_t)v2074 = v2073;

	i8 v2075 = (i8)(intptr_t)(ws+4128);
	i1 v2076 = *(i1*)(intptr_t)v2075;
	i8 v2077 = (i8)(intptr_t)(ws+4129);
	*(i1*)(intptr_t)v2077 = v2076;

	i8 v2078 = (i8)(intptr_t)(ws+4129);
	i1 v2079 = *(i1*)(intptr_t)v2078;
	i1 v2080 = (0U+v2079)+(i1)(+1);
	i8 v2081 = v2080;
	*(i8*)(intptr_t)(ws+4160) = v2081;
	i8 v2082 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v2082)();

	i8 v2083 = *(i8*)(intptr_t)(ws+4168);
	i8 v2084 = (i8)(intptr_t)(ws+4136);
	*(i8*)(intptr_t)v2084 = v2083;

	i8 v2085 = (i8)(intptr_t)(ws+4136);
	i8 v2086 = *(i8*)(intptr_t)v2085;
	i8 v2087 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2087 = v2086;

	i8 v2088 = (i8)(intptr_t)(ws+4120);
	i8 v2089 = *(i8*)(intptr_t)v2088;
	i8 v2090 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v2090 = v2089;

c01_01db:;

	i8 v2091 = (i8)(intptr_t)(ws+4129);
	i1 v2092 = *(i1*)(intptr_t)v2091;
	i1 v2093 = (i1)+0;
	if (v2092==v2093) goto c01_01e0; else goto c01_01df;

c01_01df:;

	i8 v2094 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2094)();

	i1 v2095 = *(i1*)(intptr_t)(ws+4160);
	i8 v2096 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v2096 = v2095;

	i8 v2097 = (i8)(intptr_t)(ws+4152);
	i1 v2098 = *(i1*)(intptr_t)v2097;
	i8 v2099 = (i8)(intptr_t)(ws+4144);
	i8 v2100 = *(i8*)(intptr_t)v2099;
	*(i1*)(intptr_t)v2100 = v2098;

	i8 v2101 = (i8)(intptr_t)(ws+4144);
	i8 v2102 = *(i8*)(intptr_t)v2101;
	i8 v2103 = (0U+v2102)+(i8)(+1);
	i8 v2104 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v2104 = v2103;

	i8 v2105 = (i8)(intptr_t)(ws+4129);
	i1 v2106 = *(i1*)(intptr_t)v2105;
	i1 v2107 = (0U+v2106)+(i1)(-1);
	i8 v2108 = (i8)(intptr_t)(ws+4129);
	*(i1*)(intptr_t)v2108 = v2107;

	goto c01_01db;

c01_01e0:;

	i1 v2109 = (i1)+0;
	i8 v2110 = (i8)(intptr_t)(ws+4144);
	i8 v2111 = *(i8*)(intptr_t)v2110;
	*(i1*)(intptr_t)v2111 = v2109;

}
	void f53_FCBOpenIn(void);
	void f70_CannotOpen(void);

// InputterOpenfile workspace at ws+3992 length ws+9
void f121_InputterOpenfile(void) {

	i8 v2112 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4008) = v2112;
	i8 v2113 = (i8)(intptr_t)(ws+3992);
	i8 v2114 = *(i8*)(intptr_t)v2113;
	*(i8*)(intptr_t)(ws+4016) = v2114;
	i8 v2115 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v2115)();

	i1 v2116 = *(i1*)(intptr_t)(ws+4024);
	i8 v2117 = (i8)(intptr_t)(ws+4000);
	*(i1*)(intptr_t)v2117 = v2116;

	i8 v2118 = (i8)(intptr_t)(ws+4000);
	i1 v2119 = *(i1*)(intptr_t)v2118;
	i1 v2120 = (i1)+0;
	if (v2119==v2120) goto c01_01e5; else goto c01_01e4;

c01_01e4:;

	i8 v2121 = (i8)(intptr_t)(ws+3992);
	i8 v2122 = *(i8*)(intptr_t)v2121;
	*(i8*)(intptr_t)(ws+4008) = v2122;
	i8 v2123 = (i8)(intptr_t)(f70_CannotOpen);

	((void(*)(void))(intptr_t)v2123)();

c01_01e5:;

c01_01e1:;

}
	void f56_FCBClose(void);

// InputterClosefile workspace at ws+3992 length ws+2
void f122_InputterClosefile(void) {

	i8 v2124 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4000) = v2124;
	i8 v2125 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v2125)();

	i1 v2126 = *(i1*)(intptr_t)(ws+4008);
	i8 v2127 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v2127 = v2126;

	i8 v2128 = (i8)(intptr_t)(ws+3992);
	i1 v2129 = *(i1*)(intptr_t)v2128;
	i8 v2130 = (i8)(intptr_t)(ws+3993);
	*(i1*)(intptr_t)v2130 = v2129;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);

// ReadMid0 workspace at ws+4096 length ws+16
void f123_ReadMid0(void) {

	i8 v2131 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2131)();

	i2 v2132 = *(i2*)(intptr_t)(ws+4144);
	i8 v2133 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2133 = v2132;

	i8 v2134 = (i8)(intptr_t)(ws+4096);
	i2 v2135 = *(i2*)(intptr_t)v2134;
	*(i2*)(intptr_t)(ws+4264) = v2135;
	i8 v2136 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2136)();

	i8 v2137 = *(i8*)(intptr_t)(ws+4272);
	i8 v2138 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2138 = v2137;

	i8 v2139 = (i8)(intptr_t)(ws+4104);
	i8 v2140 = *(i8*)(intptr_t)v2139;
	i8 v2141 = (i8)(intptr_t)(ws+4088);
	i8 v2142 = *(i8*)(intptr_t)v2141;
	*(i8*)(intptr_t)v2142 = v2140;

}

// ReadMid1 workspace at ws+4096 length ws+0
void f124_ReadMid1(void) {

}
	void f117_I_b16(void);
	void f117_I_b16(void);
	void f117_I_b16(void);
	void f116_I_b8(void);

// ReadMid2 workspace at ws+4096 length ws+7
void f125_ReadMid2(void) {

	i8 v2143 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2143)();

	i2 v2144 = *(i2*)(intptr_t)(ws+4144);
	i8 v2145 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2145 = v2144;

	i8 v2146 = (i8)(intptr_t)(ws+4096);
	i2 v2147 = *(i2*)(intptr_t)v2146;
	i8 v2148 = (i8)(intptr_t)(ws+4088);
	i8 v2149 = *(i8*)(intptr_t)v2148;
	*(i2*)(intptr_t)v2149 = v2147;

	i8 v2150 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2150)();

	i2 v2151 = *(i2*)(intptr_t)(ws+4144);
	i8 v2152 = (i8)(intptr_t)(ws+4098);
	*(i2*)(intptr_t)v2152 = v2151;

	i8 v2153 = (i8)(intptr_t)(ws+4098);
	i2 v2154 = *(i2*)(intptr_t)v2153;
	i8 v2155 = (i8)(intptr_t)(ws+4088);
	i8 v2156 = *(i8*)(intptr_t)v2155;
	i8 v2157 = (0U+v2156)+(i8)(+2);
	*(i2*)(intptr_t)v2157 = v2154;

	i8 v2158 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2158)();

	i2 v2159 = *(i2*)(intptr_t)(ws+4144);
	i8 v2160 = (i8)(intptr_t)(ws+4100);
	*(i2*)(intptr_t)v2160 = v2159;

	i8 v2161 = (i8)(intptr_t)(ws+4100);
	i2 v2162 = *(i2*)(intptr_t)v2161;
	i8 v2163 = (i8)(intptr_t)(ws+4088);
	i8 v2164 = *(i8*)(intptr_t)v2163;
	i8 v2165 = (0U+v2164)+(i8)(+4);
	*(i2*)(intptr_t)v2165 = v2162;

	i8 v2166 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2166)();

	i1 v2167 = *(i1*)(intptr_t)(ws+4160);
	i8 v2168 = (i8)(intptr_t)(ws+4102);
	*(i1*)(intptr_t)v2168 = v2167;

	i8 v2169 = (i8)(intptr_t)(ws+4102);
	i1 v2170 = *(i1*)(intptr_t)v2169;
	i8 v2171 = (i8)(intptr_t)(ws+4088);
	i8 v2172 = *(i8*)(intptr_t)v2171;
	i8 v2173 = (0U+v2172)+(i8)(+6);
	*(i1*)(intptr_t)v2173 = v2170;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f116_I_b8(void);

// ReadMid3 workspace at ws+4096 length ws+21
void f126_ReadMid3(void) {

	i8 v2174 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2174)();

	i2 v2175 = *(i2*)(intptr_t)(ws+4144);
	i8 v2176 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2176 = v2175;

	i8 v2177 = (i8)(intptr_t)(ws+4096);
	i2 v2178 = *(i2*)(intptr_t)v2177;
	*(i2*)(intptr_t)(ws+4264) = v2178;
	i8 v2179 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2179)();

	i8 v2180 = *(i8*)(intptr_t)(ws+4272);
	i8 v2181 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2181 = v2180;

	i8 v2182 = (i8)(intptr_t)(ws+4104);
	i8 v2183 = *(i8*)(intptr_t)v2182;
	i8 v2184 = (i8)(intptr_t)(ws+4088);
	i8 v2185 = *(i8*)(intptr_t)v2184;
	*(i8*)(intptr_t)v2185 = v2183;

	i8 v2186 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2186)();

	i1 v2187 = *(i1*)(intptr_t)(ws+4160);
	i8 v2188 = (i8)(intptr_t)(ws+4112);
	*(i1*)(intptr_t)v2188 = v2187;

	i8 v2189 = (i8)(intptr_t)(ws+4112);
	i1 v2190 = *(i1*)(intptr_t)v2189;
	i8 v2191 = (i8)(intptr_t)(ws+4088);
	i8 v2192 = *(i8*)(intptr_t)v2191;
	i8 v2193 = (0U+v2192)+(i8)(+10);
	*(i1*)(intptr_t)v2193 = v2190;

	i8 v2194 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2194)();

	i2 v2195 = *(i2*)(intptr_t)(ws+4136);
	i8 v2196 = (i8)(intptr_t)(ws+4114);
	*(i2*)(intptr_t)v2196 = v2195;

	i8 v2197 = (i8)(intptr_t)(ws+4114);
	i2 v2198 = *(i2*)(intptr_t)v2197;
	i8 v2199 = (i8)(intptr_t)(ws+4088);
	i8 v2200 = *(i8*)(intptr_t)v2199;
	i8 v2201 = (0U+v2200)+(i8)(+12);
	*(i2*)(intptr_t)v2201 = v2198;

	i8 v2202 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2202)();

	i1 v2203 = *(i1*)(intptr_t)(ws+4160);
	i8 v2204 = (i8)(intptr_t)(ws+4116);
	*(i1*)(intptr_t)v2204 = v2203;

	i8 v2205 = (i8)(intptr_t)(ws+4116);
	i1 v2206 = *(i1*)(intptr_t)v2205;
	i8 v2207 = (i8)(intptr_t)(ws+4088);
	i8 v2208 = *(i8*)(intptr_t)v2207;
	i8 v2209 = (0U+v2208)+(i8)(+14);
	*(i1*)(intptr_t)v2209 = v2206;

}
	void f120_I_countedstring(void);

// ReadMid4 workspace at ws+4096 length ws+8
void f127_ReadMid4(void) {

	i8 v2210 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v2210)();

	i8 v2211 = *(i8*)(intptr_t)(ws+4120);
	i8 v2212 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v2212 = v2211;

	i8 v2213 = (i8)(intptr_t)(ws+4096);
	i8 v2214 = *(i8*)(intptr_t)v2213;
	i8 v2215 = (i8)(intptr_t)(ws+4088);
	i8 v2216 = *(i8*)(intptr_t)v2215;
	*(i8*)(intptr_t)v2216 = v2214;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f116_I_b8(void);
	void f116_I_b8(void);

// ReadMid5 workspace at ws+4096 length ws+38
void f128_ReadMid5(void) {

	i8 v2217 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2217)();

	i2 v2218 = *(i2*)(intptr_t)(ws+4144);
	i8 v2219 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2219 = v2218;

	i8 v2220 = (i8)(intptr_t)(ws+4096);
	i2 v2221 = *(i2*)(intptr_t)v2220;
	*(i2*)(intptr_t)(ws+4264) = v2221;
	i8 v2222 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2222)();

	i8 v2223 = *(i8*)(intptr_t)(ws+4272);
	i8 v2224 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2224 = v2223;

	i8 v2225 = (i8)(intptr_t)(ws+4104);
	i8 v2226 = *(i8*)(intptr_t)v2225;
	i8 v2227 = (i8)(intptr_t)(ws+4088);
	i8 v2228 = *(i8*)(intptr_t)v2227;
	*(i8*)(intptr_t)v2228 = v2226;

	i8 v2229 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2229)();

	i2 v2230 = *(i2*)(intptr_t)(ws+4144);
	i8 v2231 = (i8)(intptr_t)(ws+4112);
	*(i2*)(intptr_t)v2231 = v2230;

	i8 v2232 = (i8)(intptr_t)(ws+4112);
	i2 v2233 = *(i2*)(intptr_t)v2232;
	*(i2*)(intptr_t)(ws+4264) = v2233;
	i8 v2234 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2234)();

	i8 v2235 = *(i8*)(intptr_t)(ws+4272);
	i8 v2236 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2236 = v2235;

	i8 v2237 = (i8)(intptr_t)(ws+4120);
	i8 v2238 = *(i8*)(intptr_t)v2237;
	i8 v2239 = (i8)(intptr_t)(ws+4088);
	i8 v2240 = *(i8*)(intptr_t)v2239;
	i8 v2241 = (0U+v2240)+(i8)(+8);
	*(i8*)(intptr_t)v2241 = v2238;

	i8 v2242 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2242)();

	i1 v2243 = *(i1*)(intptr_t)(ws+4160);
	i8 v2244 = (i8)(intptr_t)(ws+4128);
	*(i1*)(intptr_t)v2244 = v2243;

	i8 v2245 = (i8)(intptr_t)(ws+4128);
	i1 v2246 = *(i1*)(intptr_t)v2245;
	i8 v2247 = (i8)(intptr_t)(ws+4088);
	i8 v2248 = *(i8*)(intptr_t)v2247;
	i8 v2249 = (0U+v2248)+(i8)(+18);
	*(i1*)(intptr_t)v2249 = v2246;

	i8 v2250 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2250)();

	i2 v2251 = *(i2*)(intptr_t)(ws+4136);
	i8 v2252 = (i8)(intptr_t)(ws+4130);
	*(i2*)(intptr_t)v2252 = v2251;

	i8 v2253 = (i8)(intptr_t)(ws+4130);
	i2 v2254 = *(i2*)(intptr_t)v2253;
	i8 v2255 = (i8)(intptr_t)(ws+4088);
	i8 v2256 = *(i8*)(intptr_t)v2255;
	i8 v2257 = (0U+v2256)+(i8)(+20);
	*(i2*)(intptr_t)v2257 = v2254;

	i8 v2258 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2258)();

	i1 v2259 = *(i1*)(intptr_t)(ws+4160);
	i8 v2260 = (i8)(intptr_t)(ws+4132);
	*(i1*)(intptr_t)v2260 = v2259;

	i8 v2261 = (i8)(intptr_t)(ws+4132);
	i1 v2262 = *(i1*)(intptr_t)v2261;
	i8 v2263 = (i8)(intptr_t)(ws+4088);
	i8 v2264 = *(i8*)(intptr_t)v2263;
	i8 v2265 = (0U+v2264)+(i8)(+22);
	*(i1*)(intptr_t)v2265 = v2262;

	i8 v2266 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2266)();

	i1 v2267 = *(i1*)(intptr_t)(ws+4160);
	i8 v2268 = (i8)(intptr_t)(ws+4133);
	*(i1*)(intptr_t)v2268 = v2267;

	i8 v2269 = (i8)(intptr_t)(ws+4133);
	i1 v2270 = *(i1*)(intptr_t)v2269;
	i8 v2271 = (i8)(intptr_t)(ws+4088);
	i8 v2272 = *(i8*)(intptr_t)v2271;
	i8 v2273 = (0U+v2272)+(i8)(+23);
	*(i1*)(intptr_t)v2273 = v2270;

}
	void f118_I_b32(void);

// ReadMid6 workspace at ws+4096 length ws+4
void f129_ReadMid6(void) {

	i8 v2274 = (i8)(intptr_t)(f118_I_b32);

	((void(*)(void))(intptr_t)v2274)();

	i4 v2275 = *(i4*)(intptr_t)(ws+4104);
	i8 v2276 = (i8)(intptr_t)(ws+4096);
	*(i4*)(intptr_t)v2276 = v2275;

	i8 v2277 = (i8)(intptr_t)(ws+4096);
	i4 v2278 = *(i4*)(intptr_t)v2277;
	i8 v2279 = (i8)(intptr_t)(ws+4088);
	i8 v2280 = *(i8*)(intptr_t)v2279;
	*(i4*)(intptr_t)v2280 = v2278;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);

// ReadMid7 workspace at ws+4096 length ws+24
void f130_ReadMid7(void) {

	i8 v2281 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2281)();

	i2 v2282 = *(i2*)(intptr_t)(ws+4144);
	i8 v2283 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2283 = v2282;

	i8 v2284 = (i8)(intptr_t)(ws+4096);
	i2 v2285 = *(i2*)(intptr_t)v2284;
	*(i2*)(intptr_t)(ws+4264) = v2285;
	i8 v2286 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2286)();

	i8 v2287 = *(i8*)(intptr_t)(ws+4272);
	i8 v2288 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2288 = v2287;

	i8 v2289 = (i8)(intptr_t)(ws+4104);
	i8 v2290 = *(i8*)(intptr_t)v2289;
	i8 v2291 = (i8)(intptr_t)(ws+4088);
	i8 v2292 = *(i8*)(intptr_t)v2291;
	*(i8*)(intptr_t)v2292 = v2290;

	i8 v2293 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2293)();

	i1 v2294 = *(i1*)(intptr_t)(ws+4160);
	i8 v2295 = (i8)(intptr_t)(ws+4112);
	*(i1*)(intptr_t)v2295 = v2294;

	i8 v2296 = (i8)(intptr_t)(ws+4112);
	i1 v2297 = *(i1*)(intptr_t)v2296;
	i8 v2298 = (i8)(intptr_t)(ws+4088);
	i8 v2299 = *(i8*)(intptr_t)v2298;
	i8 v2300 = (0U+v2299)+(i8)(+10);
	*(i1*)(intptr_t)v2300 = v2297;

	i8 v2301 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2301)();

	i2 v2302 = *(i2*)(intptr_t)(ws+4136);
	i8 v2303 = (i8)(intptr_t)(ws+4114);
	*(i2*)(intptr_t)v2303 = v2302;

	i8 v2304 = (i8)(intptr_t)(ws+4114);
	i2 v2305 = *(i2*)(intptr_t)v2304;
	i8 v2306 = (i8)(intptr_t)(ws+4088);
	i8 v2307 = *(i8*)(intptr_t)v2306;
	i8 v2308 = (0U+v2307)+(i8)(+12);
	*(i2*)(intptr_t)v2308 = v2305;

	i8 v2309 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2309)();

	i1 v2310 = *(i1*)(intptr_t)(ws+4160);
	i8 v2311 = (i8)(intptr_t)(ws+4116);
	*(i1*)(intptr_t)v2311 = v2310;

	i8 v2312 = (i8)(intptr_t)(ws+4116);
	i1 v2313 = *(i1*)(intptr_t)v2312;
	i8 v2314 = (i8)(intptr_t)(ws+4088);
	i8 v2315 = *(i8*)(intptr_t)v2314;
	i8 v2316 = (0U+v2315)+(i8)(+14);
	*(i1*)(intptr_t)v2316 = v2313;

	i8 v2317 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2317)();

	i2 v2318 = *(i2*)(intptr_t)(ws+4136);
	i8 v2319 = (i8)(intptr_t)(ws+4118);
	*(i2*)(intptr_t)v2319 = v2318;

	i8 v2320 = (i8)(intptr_t)(ws+4118);
	i2 v2321 = *(i2*)(intptr_t)v2320;
	i8 v2322 = (i8)(intptr_t)(ws+4088);
	i8 v2323 = *(i8*)(intptr_t)v2322;
	i8 v2324 = (0U+v2323)+(i8)(+16);
	*(i2*)(intptr_t)v2324 = v2321;

}
	void f118_I_b32(void);
	void f117_I_b16(void);

// ReadMid8 workspace at ws+4096 length ws+6
void f131_ReadMid8(void) {

	i8 v2325 = (i8)(intptr_t)(f118_I_b32);

	((void(*)(void))(intptr_t)v2325)();

	i4 v2326 = *(i4*)(intptr_t)(ws+4104);
	i8 v2327 = (i8)(intptr_t)(ws+4096);
	*(i4*)(intptr_t)v2327 = v2326;

	i8 v2328 = (i8)(intptr_t)(ws+4096);
	i4 v2329 = *(i4*)(intptr_t)v2328;
	i8 v2330 = (i8)(intptr_t)(ws+4088);
	i8 v2331 = *(i8*)(intptr_t)v2330;
	*(i4*)(intptr_t)v2331 = v2329;

	i8 v2332 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2332)();

	i2 v2333 = *(i2*)(intptr_t)(ws+4144);
	i8 v2334 = (i8)(intptr_t)(ws+4100);
	*(i2*)(intptr_t)v2334 = v2333;

	i8 v2335 = (i8)(intptr_t)(ws+4100);
	i2 v2336 = *(i2*)(intptr_t)v2335;
	i8 v2337 = (i8)(intptr_t)(ws+4088);
	i8 v2338 = *(i8*)(intptr_t)v2337;
	i8 v2339 = (0U+v2338)+(i8)(+4);
	*(i2*)(intptr_t)v2339 = v2336;

}
	void f116_I_b8(void);

// ReadMid9 workspace at ws+4096 length ws+1
void f132_ReadMid9(void) {

	i8 v2340 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2340)();

	i1 v2341 = *(i1*)(intptr_t)(ws+4160);
	i8 v2342 = (i8)(intptr_t)(ws+4096);
	*(i1*)(intptr_t)v2342 = v2341;

	i8 v2343 = (i8)(intptr_t)(ws+4096);
	i1 v2344 = *(i1*)(intptr_t)v2343;
	i8 v2345 = (i8)(intptr_t)(ws+4088);
	i8 v2346 = *(i8*)(intptr_t)v2345;
	*(i1*)(intptr_t)v2346 = v2344;

}
	void f117_I_b16(void);

// ReadMid10 workspace at ws+4096 length ws+2
void f133_ReadMid10(void) {

	i8 v2347 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2347)();

	i2 v2348 = *(i2*)(intptr_t)(ws+4144);
	i8 v2349 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2349 = v2348;

	i8 v2350 = (i8)(intptr_t)(ws+4096);
	i2 v2351 = *(i2*)(intptr_t)v2350;
	i8 v2352 = (i8)(intptr_t)(ws+4088);
	i8 v2353 = *(i8*)(intptr_t)v2352;
	*(i2*)(intptr_t)v2353 = v2351;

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








	{ .i1 = { 0x01,0x01,0x01,0x00,0x00,0x03,0x06,0x06}},








	{ .i1 = { 0x06,0x06,0x06,0x04,0x07,0x00,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x04,0x03,0x00,0x06,0x01,0x01}},








	{ .i1 = { 0x01,0x0a,0x0a,0x01,0x00,0x05,0x05,0x05}},








	{ .i1 = { 0x05,0x05,0x05,0x05,0x05,0x05,0x05,0x06}},








	{ .i1 = { 0x04,0x07,0x00,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x02,0x02}},








	{ .i1 = { 0x02,0x02,0x02,0x02,0x02,0x02,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x08,0x08,0x08,0x08,0x08}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x09,0x09,0x09}},








	{ .i1 = { 0x09,0x09,0x09,0x09,0x09,0x09,0x09,0x09}},








	{ .i1 = { 0x09,0x09,0x09,0x09,0x09,0x09,0x09,0x09}},








	{ .i1 = { 0x09,0x01,0x01,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x01,0x01,0x01}},








	{ .i1 = { 0x01,0x01,0x01,0x01,0x01,0x01,0x01,0x01}},





	{ .i1 = { 0x01,0x01,0x01,0x01}},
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

	i8 v2905 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)(ws+4184) = v2905;
	i8 v2906 = (i8)+116;
	*(i8*)(intptr_t)(ws+4192) = v2906;
	i8 v2907 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v2907)();

}
	void f149_PreferredValuesReset(void);

// AllocSubrId workspace at ws+4104 length ws+2
void f151_AllocSubrId(void) {

	i8 v2918 = (i8)(intptr_t)(ws+58);
	i2 v2919 = *(i2*)(intptr_t)v2918;
	i8 v2920 = (i8)(intptr_t)(ws+4104);
	*(i2*)(intptr_t)v2920 = v2919;

	i8 v2921 = (i8)(intptr_t)(ws+58);
	i2 v2922 = *(i2*)(intptr_t)v2921;
	i2 v2923 = (0U+v2922)+(i2)(+1);
	i8 v2924 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v2924 = v2923;

}
	void f6_MemSet(void);
	void f71_InternalAlloc(void);

// AllocNewInstruction workspace at ws+4120 length ws+16
void f152_AllocNewInstruction(void) {

	i8 v2927 = (i8)(intptr_t)(ws+3704);
	i8 v2928 = *(i8*)(intptr_t)v2927;
	i8 v2929 = (i8)+0;
	if (v2928==v2929) goto c01_02c1; else goto c01_02c0;

c01_02c0:;

	i8 v2930 = (i8)(intptr_t)(ws+3704);
	i8 v2931 = *(i8*)(intptr_t)v2930;
	i8 v2932 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2932 = v2931;

	i8 v2933 = (i8)(intptr_t)(ws+3704);
	i8 v2934 = *(i8*)(intptr_t)v2933;
	i8 v2935 = *(i8*)(intptr_t)v2934;
	i8 v2936 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2936 = v2935;

	i8 v2937 = (i8)(intptr_t)(ws+4120);
	i8 v2938 = *(i8*)(intptr_t)v2937;
	*(i8*)(intptr_t)(ws+4376) = v2938;
	i1 v2939 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v2939;
	i8 v2940 = (i8)+87;
	*(i8*)(intptr_t)(ws+4392) = v2940;
	i8 v2941 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v2941)();

	goto c01_02bd;

c01_02c1:;

	i8 v2942 = (i8)+87;
	*(i8*)(intptr_t)(ws+4248) = v2942;
	i8 v2943 = (i8)(intptr_t)(f71_InternalAlloc);

	((void(*)(void))(intptr_t)v2943)();

	i8 v2944 = *(i8*)(intptr_t)(ws+4256);
	i8 v2945 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v2945 = v2944;

	i8 v2946 = (i8)(intptr_t)(ws+4128);
	i8 v2947 = *(i8*)(intptr_t)v2946;
	i8 v2948 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2948 = v2947;

c01_02bd:;

}

// FreeInstruction workspace at ws+4128 length ws+8
void f153_FreeInstruction(void) {

	i8 v2949 = (i8)(intptr_t)(ws+3704);
	i8 v2950 = *(i8*)(intptr_t)v2949;
	i8 v2951 = (i8)(intptr_t)(ws+4128);
	i8 v2952 = *(i8*)(intptr_t)v2951;
	*(i8*)(intptr_t)v2952 = v2950;

	i8 v2953 = (i8)(intptr_t)(ws+4128);
	i8 v2954 = *(i8*)(intptr_t)v2953;
	i8 v2955 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2955 = v2954;

}
	void f37_Free(void);

// PurgeAllFreeInstructions workspace at ws+4280 length ws+8
void f73_PurgeAllFreeInstructions(void) {

c01_02c2:;

	i8 v2956 = (i8)(intptr_t)(ws+3704);
	i8 v2957 = *(i8*)(intptr_t)v2956;
	i8 v2958 = (i8)+0;
	if (v2957==v2958) goto c01_02c7; else goto c01_02c6;

c01_02c6:;

	i8 v2959 = (i8)(intptr_t)(ws+3704);
	i8 v2960 = *(i8*)(intptr_t)v2959;
	i8 v2961 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v2961 = v2960;

	i8 v2962 = (i8)(intptr_t)(ws+3704);
	i8 v2963 = *(i8*)(intptr_t)v2962;
	i8 v2964 = *(i8*)(intptr_t)v2963;
	i8 v2965 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2965 = v2964;

	i8 v2966 = (i8)(intptr_t)(ws+4280);
	i8 v2967 = *(i8*)(intptr_t)v2966;
	*(i8*)(intptr_t)(ws+4288) = v2967;
	i8 v2968 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v2968)();

	goto c01_02c2;

c01_02c7:;

}

// FindConflictingRegisters workspace at ws+4160 length ws+16
void f154_FindConflictingRegisters(void) {

	i8 v2969 = (i8)(intptr_t)(ws+4160);
	i1 v2970 = *(i1*)(intptr_t)v2969;
	i8 v2971 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v2971 = v2970;

	i8 v2972 = (i8)(intptr_t)((i1*)f2___main_s0176);
	i8 v2973 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v2973 = v2972;

c01_02c8:;

	i8 v2974 = (i8)(intptr_t)(ws+4168);
	i8 v2975 = *(i8*)(intptr_t)v2974;
	i8 v2976 = (i8)(intptr_t)((i1*)f2___main_s0176+80);
	if (v2975==v2976) goto c01_02cd; else goto c01_02cc;

c01_02cc:;

	i8 v2977 = (i8)(intptr_t)(ws+4168);
	i8 v2978 = *(i8*)(intptr_t)v2977;
	i8 v2979 = (0U+v2978)+(i8)(+8);
	i1 v2980 = *(i1*)(intptr_t)v2979;
	i8 v2981 = (i8)(intptr_t)(ws+4160);
	i1 v2982 = *(i1*)(intptr_t)v2981;
	i1 v2983 = (0U+v2980)&v2982;
	i1 v2984 = (i1)+0;
	if (v2983==v2984) goto c01_02d2; else goto c01_02d1;

c01_02d1:;

	i8 v2985 = (i8)(intptr_t)(ws+4161);
	i1 v2986 = *(i1*)(intptr_t)v2985;
	i8 v2987 = (i8)(intptr_t)(ws+4168);
	i8 v2988 = *(i8*)(intptr_t)v2987;
	i8 v2989 = (0U+v2988)+(i8)(+9);
	i1 v2990 = *(i1*)(intptr_t)v2989;
	i1 v2991 = (0U+v2986)|v2990;
	i8 v2992 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v2992 = v2991;

c01_02d2:;

c01_02ce:;

	i8 v2993 = (i8)(intptr_t)(ws+4168);
	i8 v2994 = *(i8*)(intptr_t)v2993;
	i8 v2995 = (0U+v2994)+(i8)(+16);
	i8 v2996 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v2996 = v2995;

	goto c01_02c8;

c01_02cd:;

}

// FindCompatibleRegisters workspace at ws+4160 length ws+16
void f155_FindCompatibleRegisters(void) {

	i1 v2997 = (i1)-1;
	i8 v2998 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v2998 = v2997;

	i8 v2999 = (i8)(intptr_t)((i1*)f2___main_s0176);
	i8 v3000 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v3000 = v2999;

c01_02d3:;

	i8 v3001 = (i8)(intptr_t)(ws+4168);
	i8 v3002 = *(i8*)(intptr_t)v3001;
	i8 v3003 = (i8)(intptr_t)((i1*)f2___main_s0176+80);
	if (v3002==v3003) goto c01_02d8; else goto c01_02d7;

c01_02d7:;

	i8 v3004 = (i8)(intptr_t)(ws+4168);
	i8 v3005 = *(i8*)(intptr_t)v3004;
	i8 v3006 = (0U+v3005)+(i8)(+8);
	i1 v3007 = *(i1*)(intptr_t)v3006;
	i8 v3008 = (i8)(intptr_t)(ws+4160);
	i1 v3009 = *(i1*)(intptr_t)v3008;
	i1 v3010 = (0U+v3007)&v3009;
	i1 v3011 = (i1)+0;
	if (v3010==v3011) goto c01_02dd; else goto c01_02dc;

c01_02dc:;

	i8 v3012 = (i8)(intptr_t)(ws+4161);
	i1 v3013 = *(i1*)(intptr_t)v3012;
	i8 v3014 = (i8)(intptr_t)(ws+4168);
	i8 v3015 = *(i8*)(intptr_t)v3014;
	i8 v3016 = (0U+v3015)+(i8)(+10);
	i1 v3017 = *(i1*)(intptr_t)v3016;
	i1 v3018 = (0U+v3013)&v3017;
	i8 v3019 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v3019 = v3018;

c01_02dd:;

c01_02d9:;

	i8 v3020 = (i8)(intptr_t)(ws+4168);
	i8 v3021 = *(i8*)(intptr_t)v3020;
	i8 v3022 = (0U+v3021)+(i8)(+16);
	i8 v3023 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v3023 = v3022;

	goto c01_02d3;

c01_02d8:;

}

// FindFirst workspace at ws+4224 length ws+2
void f156_FindFirst(void) {

	i1 v3024 = (i1)+1;
	i8 v3025 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3025 = v3024;

c01_02de:;

	i8 v3026 = (i8)(intptr_t)(ws+4225);
	i1 v3027 = *(i1*)(intptr_t)v3026;
	i1 v3028 = (i1)+0;
	if (v3027==v3028) goto c01_02e3; else goto c01_02e2;

c01_02e2:;

	i8 v3029 = (i8)(intptr_t)(ws+4224);
	i1 v3030 = *(i1*)(intptr_t)v3029;
	i8 v3031 = (i8)(intptr_t)(ws+4225);
	i1 v3032 = *(i1*)(intptr_t)v3031;
	i1 v3033 = (0U+v3030)&v3032;
	i1 v3034 = (i1)+0;
	if (v3033==v3034) goto c01_02e8; else goto c01_02e7;

c01_02e7:;

	return;

c01_02e8:;

c01_02e4:;

	i8 v3035 = (i8)(intptr_t)(ws+4225);
	i1 v3036 = *(i1*)(intptr_t)v3035;
	i1 v3037 = (i1)+1;
	i1 v3038 = ((i1)v3036)<<v3037;
	i8 v3039 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3039 = v3038;

	goto c01_02de;

c01_02e3:;

	i1 v3040 = (i1)+0;
	i8 v3041 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3041 = v3040;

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

	i8 v3109 = (i8)(intptr_t)(ws+48);
	i8 v3110 = *(i8*)(intptr_t)v3109;
	*(i8*)(intptr_t)(ws+4256) = v3110;
	i8 v3111 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v3111)();

	i8 v3112 = (i8)(intptr_t)c01_s00ca;
	*(i8*)(intptr_t)(ws+4328) = v3112;
	i8 v3113 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3113)();

	i8 v3114 = (i8)(intptr_t)(ws+4240);
	i8 v3115 = *(i8*)(intptr_t)v3114;
	*(i8*)(intptr_t)(ws+4248) = v3115;
	i8 v3116 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v3116)();

	i8 v3117 = (i8)(intptr_t)c01_s00cb;
	*(i8*)(intptr_t)(ws+4328) = v3117;
	i8 v3118 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3118)();

	i8 v3119 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v3119)();

	i8 v3120 = (i8)(intptr_t)(ws+4240);
	i8 v3121 = *(i8*)(intptr_t)v3120;
	*(i8*)(intptr_t)(ws+4248) = v3121;
	i8 v3122 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v3122)();

}
const i1 c01_s00cc[] = { 0x28,0x69,0x31,0x2a,0x29,0 };
	void f93_E(void);
	void f106_E_wsref(void);
	void f98_E_i16(void);
	void f106_E_wsref(void);

// E_symref workspace at ws+4256 length ws+10
void f162_E_symref(void) {

	i8 v3123 = (i8)(intptr_t)(ws+4256);
	i8 v3124 = *(i8*)(intptr_t)v3123;
	i8 v3125 = (0U+v3124)+(i8)(+10);
	i1 v3126 = *(i1*)(intptr_t)v3125;
	i1 v3127 = (i1)+255;
	if (v3126==v3127) goto c01_02fd; else goto c01_02fe;

c01_02fd:;

	i8 v3128 = (i8)(intptr_t)c01_s00cc;
	*(i8*)(intptr_t)(ws+4328) = v3128;
	i8 v3129 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3129)();

	i8 v3130 = (i8)(intptr_t)(ws+4256);
	i8 v3131 = *(i8*)(intptr_t)v3130;
	i8 v3132 = *(i8*)(intptr_t)v3131;
	i8 v3133 = (0U+v3132)+(i8)(+8);
	i2 v3134 = *(i2*)(intptr_t)v3133;
	*(i2*)(intptr_t)(ws+4272) = v3134;
	i8 v3135 = (i8)(intptr_t)(ws+4256);
	i8 v3136 = *(i8*)(intptr_t)v3135;
	i8 v3137 = (0U+v3136)+(i8)(+10);
	i1 v3138 = *(i1*)(intptr_t)v3137;
	*(i1*)(intptr_t)(ws+4274) = v3138;
	i8 v3139 = (i8)(intptr_t)(ws+4256);
	i8 v3140 = *(i8*)(intptr_t)v3139;
	i8 v3141 = (0U+v3140)+(i8)(+12);
	i2 v3142 = *(i2*)(intptr_t)v3141;
	*(i2*)(intptr_t)(ws+4276) = v3142;
	i8 v3143 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v3143)();

	i8 v3144 = (i8)(intptr_t)(ws+4264);
	i2 v3145 = *(i2*)(intptr_t)v3144;
	i2 v3146 = (i2)+0;
	if (v3145==v3146) goto c01_0303; else goto c01_0302;

c01_0302:;

	i8 v3147 = (i8)(intptr_t)(ws+4264);
	i2 v3148 = *(i2*)(intptr_t)v3147;
	*(i2*)(intptr_t)(ws+4272) = v3148;
	i8 v3149 = (i8)(intptr_t)(f98_E_i16);

	((void(*)(void))(intptr_t)v3149)();

c01_0303:;

c01_02ff:;

	goto c01_02fa;

c01_02fe:;

	i8 v3150 = (i8)(intptr_t)(ws+4256);
	i8 v3151 = *(i8*)(intptr_t)v3150;
	i8 v3152 = *(i8*)(intptr_t)v3151;
	i8 v3153 = (0U+v3152)+(i8)(+8);
	i2 v3154 = *(i2*)(intptr_t)v3153;
	*(i2*)(intptr_t)(ws+4272) = v3154;
	i8 v3155 = (i8)(intptr_t)(ws+4256);
	i8 v3156 = *(i8*)(intptr_t)v3155;
	i8 v3157 = (0U+v3156)+(i8)(+10);
	i1 v3158 = *(i1*)(intptr_t)v3157;
	*(i1*)(intptr_t)(ws+4274) = v3158;
	i8 v3159 = (i8)(intptr_t)(ws+4256);
	i8 v3160 = *(i8*)(intptr_t)v3159;
	i8 v3161 = (0U+v3160)+(i8)(+12);
	i2 v3162 = *(i2*)(intptr_t)v3161;
	i8 v3163 = (i8)(intptr_t)(ws+4264);
	i2 v3164 = *(i2*)(intptr_t)v3163;
	i2 v3165 = (0U+v3162)+v3164;
	*(i2*)(intptr_t)(ws+4276) = v3165;
	i8 v3166 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v3166)();

c01_02fa:;

}

// ArchEndInstruction workspace at ws+4128 length ws+0
void f163_ArchEndInstruction(void) {

}
	void f90_E_nl(void);

// ArchEndGroup workspace at ws+4120 length ws+0
void f164_ArchEndGroup(void) {

	i8 v3167 = (i8)(intptr_t)(f90_E_nl);

	((void(*)(void))(intptr_t)v3167)();

}
const i1 c01_s00cd[] = { 0x76,0x61,0x72,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// PushVid workspace at ws+4280 length ws+2
void f165_PushVid(void) {

	i8 v3168 = (i8)(intptr_t)(ws+3840);
	i1 v3169 = *(i1*)(intptr_t)v3168;
	i1 v3170 = (i1)+64;
	if (v3169==v3170) goto c01_0307; else goto c01_0308;

c01_0307:;

	i8 v3171 = (i8)(intptr_t)c01_s00cd;
	*(i8*)(intptr_t)(ws+4288) = v3171;
	i8 v3172 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v3172)();

c01_0308:;

c01_0304:;

	i8 v3173 = (i8)(intptr_t)(ws+4280);
	i2 v3174 = *(i2*)(intptr_t)v3173;
	i8 v3175 = (i8)(intptr_t)(ws+3712);
	i8 v3176 = (i8)(intptr_t)(ws+3840);
	i1 v3177 = *(i1*)(intptr_t)v3176;
	i8 v3178 = v3177;
	i1 v3179 = (i1)+1;
	i8 v3180 = ((i8)v3178)<<v3179;
	i8 v3181 = (0U+v3175)+v3180;
	*(i2*)(intptr_t)v3181 = v3174;

	i8 v3182 = (i8)(intptr_t)(ws+3840);
	i1 v3183 = *(i1*)(intptr_t)v3182;
	i1 v3184 = (0U+v3183)+(i1)(+1);
	i8 v3185 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v3185 = v3184;

}
	void f165_PushVid(void);

// Push workspace at ws+4272 length ws+2
void f166_Push(void) {

	i8 v3186 = (i8)(intptr_t)(ws+3842);
	i2 v3187 = *(i2*)(intptr_t)v3186;
	i8 v3188 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v3188 = v3187;

	i8 v3189 = (i8)(intptr_t)(ws+3842);
	i2 v3190 = *(i2*)(intptr_t)v3189;
	i2 v3191 = (0U+v3190)+(i2)(+1);
	i8 v3192 = (i8)(intptr_t)(ws+3842);
	*(i2*)(intptr_t)v3192 = v3191;

	i8 v3193 = (i8)(intptr_t)(ws+4272);
	i2 v3194 = *(i2*)(intptr_t)v3193;
	*(i2*)(intptr_t)(ws+4280) = v3194;
	i8 v3195 = (i8)(intptr_t)(f165_PushVid);

	((void(*)(void))(intptr_t)v3195)();

}
const i1 c01_s00ce[] = { 0x76,0x61,0x72,0x73,0x74,0x61,0x63,0x6b,0x20,0x75,0x6e,0x64,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// CheckVarstackUnderflow workspace at ws+4280 length ws+0
void f167_CheckVarstackUnderflow(void) {

	i8 v3196 = (i8)(intptr_t)(ws+3840);
	i1 v3197 = *(i1*)(intptr_t)v3196;
	i1 v3198 = (i1)+0;
	if (v3197==v3198) goto c01_030c; else goto c01_030d;

c01_030c:;

	i8 v3199 = (i8)(intptr_t)c01_s00ce;
	*(i8*)(intptr_t)(ws+4288) = v3199;
	i8 v3200 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v3200)();

c01_030d:;

c01_0309:;

}
	void f167_CheckVarstackUnderflow(void);

// Pop workspace at ws+4272 length ws+2
void f168_Pop(void) {

	i8 v3201 = (i8)(intptr_t)(f167_CheckVarstackUnderflow);

	((void(*)(void))(intptr_t)v3201)();

	i8 v3202 = (i8)(intptr_t)(ws+3840);
	i1 v3203 = *(i1*)(intptr_t)v3202;
	i1 v3204 = (0U+v3203)+(i1)(-1);
	i8 v3205 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v3205 = v3204;

	i8 v3206 = (i8)(intptr_t)(ws+3712);
	i8 v3207 = (i8)(intptr_t)(ws+3840);
	i1 v3208 = *(i1*)(intptr_t)v3207;
	i8 v3209 = v3208;
	i1 v3210 = (i1)+1;
	i8 v3211 = ((i8)v3209)<<v3210;
	i8 v3212 = (0U+v3206)+v3211;
	i2 v3213 = *(i2*)(intptr_t)v3212;
	i8 v3214 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v3214 = v3213;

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

	i8 v3229 = (i8)(intptr_t)(ws+4232);
	i2 v3230 = *(i2*)(intptr_t)v3229;
	*(i2*)(intptr_t)(ws+4264) = v3230;
	i8 v3231 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v3231)();

	i8 v3232 = *(i8*)(intptr_t)(ws+4272);
	i8 v3233 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v3233 = v3232;

	i8 v3234 = (i8)(intptr_t)(ws+4240);
	i8 v3235 = *(i8*)(intptr_t)v3234;
	i8 v3236 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v3236 = v3235;

	i8 v3237 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3237)();

	i2 v3238 = *(i2*)(intptr_t)(ws+4272);
	i8 v3239 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3239 = v3238;

	i8 v3240 = (i8)(intptr_t)(ws+4256);
	i2 v3241 = *(i2*)(intptr_t)v3240;
	i8 v3242 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3242 = v3241;

	i8 v3243 = (i8)(intptr_t)c01_s00d0;
	*(i8*)(intptr_t)(ws+4328) = v3243;
	i8 v3244 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3244)();

	i8 v3245 = (i8)(intptr_t)(ws+4258);
	i2 v3246 = *(i2*)(intptr_t)v3245;
	*(i2*)(intptr_t)(ws+4280) = v3246;
	i8 v3247 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3247)();

	i8 v3248 = (i8)(intptr_t)c01_s00d1;
	*(i8*)(intptr_t)(ws+4328) = v3248;
	i8 v3249 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3249)();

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

	i8 v3250 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3250)();

	i2 v3251 = *(i2*)(intptr_t)(ws+4272);
	i8 v3252 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3252 = v3251;

	i8 v3253 = (i8)(intptr_t)(ws+4248);
	i2 v3254 = *(i2*)(intptr_t)v3253;
	i8 v3255 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3255 = v3254;

	i8 v3256 = (i8)(intptr_t)c01_s00d2;
	*(i8*)(intptr_t)(ws+4328) = v3256;
	i8 v3257 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3257)();

	i8 v3258 = (i8)(intptr_t)(ws+4232);
	i1 v3259 = *(i1*)(intptr_t)v3258;
	*(i1*)(intptr_t)(ws+4272) = v3259;
	i8 v3260 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3260)();

	i8 v3261 = (i8)(intptr_t)c01_s00d3;
	*(i8*)(intptr_t)(ws+4328) = v3261;
	i8 v3262 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3262)();

	i8 v3263 = (i8)(intptr_t)(ws+4240);
	i8 v3264 = *(i8*)(intptr_t)v3263;
	*(i8*)(intptr_t)(ws+4256) = v3264;
	i2 v3265 = (i2)+0;
	*(i2*)(intptr_t)(ws+4264) = v3265;
	i8 v3266 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v3266)();

	i8 v3267 = (i8)(intptr_t)c01_s00d4;
	*(i8*)(intptr_t)(ws+4328) = v3267;
	i8 v3268 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3268)();

	i8 v3269 = (i8)(intptr_t)(ws+4250);
	i2 v3270 = *(i2*)(intptr_t)v3269;
	*(i2*)(intptr_t)(ws+4280) = v3270;
	i8 v3271 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3271)();

	i8 v3272 = (i8)(intptr_t)c01_s00d5;
	*(i8*)(intptr_t)(ws+4328) = v3272;
	i8 v3273 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3273)();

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

	i8 v3274 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3274)();

	i2 v3275 = *(i2*)(intptr_t)(ws+4272);
	i8 v3276 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3276 = v3275;

	i8 v3277 = (i8)(intptr_t)(ws+4248);
	i2 v3278 = *(i2*)(intptr_t)v3277;
	i8 v3279 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3279 = v3278;

	i8 v3280 = (i8)(intptr_t)c01_s00d6;
	*(i8*)(intptr_t)(ws+4328) = v3280;
	i8 v3281 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3281)();

	i8 v3282 = (i8)(intptr_t)(ws+4232);
	i1 v3283 = *(i1*)(intptr_t)v3282;
	*(i1*)(intptr_t)(ws+4272) = v3283;
	i8 v3284 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3284)();

	i8 v3285 = (i8)(intptr_t)c01_s00d7;
	*(i8*)(intptr_t)(ws+4328) = v3285;
	i8 v3286 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3286)();

	i8 v3287 = (i8)(intptr_t)(ws+4250);
	i2 v3288 = *(i2*)(intptr_t)v3287;
	*(i2*)(intptr_t)(ws+4280) = v3288;
	i8 v3289 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3289)();

	i8 v3290 = (i8)(intptr_t)c01_s00d8;
	*(i8*)(intptr_t)(ws+4328) = v3290;
	i8 v3291 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3291)();

	i8 v3292 = (i8)(intptr_t)(ws+4232);
	i1 v3293 = *(i1*)(intptr_t)v3292;
	*(i1*)(intptr_t)(ws+4272) = v3293;
	i8 v3294 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3294)();

	i8 v3295 = (i8)(intptr_t)c01_s00d9;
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

	i8 v3301 = (i8)(intptr_t)c01_s00da;
	*(i8*)(intptr_t)(ws+4328) = v3301;
	i8 v3302 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3302)();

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

	i8 v3303 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3303)();

	i2 v3304 = *(i2*)(intptr_t)(ws+4272);
	i8 v3305 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3305 = v3304;

	i8 v3306 = (i8)(intptr_t)(ws+4240);
	i2 v3307 = *(i2*)(intptr_t)v3306;
	i8 v3308 = (i8)(intptr_t)(ws+4242);
	*(i2*)(intptr_t)v3308 = v3307;

	i8 v3309 = (i8)(intptr_t)c01_s00db;
	*(i8*)(intptr_t)(ws+4328) = v3309;
	i8 v3310 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3310)();

	i8 v3311 = (i8)(intptr_t)(ws+4232);
	i1 v3312 = *(i1*)(intptr_t)v3311;
	*(i1*)(intptr_t)(ws+4272) = v3312;
	i8 v3313 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3313)();

	i8 v3314 = (i8)(intptr_t)c01_s00dc;
	*(i8*)(intptr_t)(ws+4328) = v3314;
	i8 v3315 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3315)();

	i8 v3316 = (i8)(intptr_t)(ws+4242);
	i2 v3317 = *(i2*)(intptr_t)v3316;
	*(i2*)(intptr_t)(ws+4280) = v3317;
	i8 v3318 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3318)();

	i8 v3319 = (i8)(intptr_t)c01_s00dd;
	*(i8*)(intptr_t)(ws+4328) = v3319;
	i8 v3320 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3320)();

	i8 v3321 = (i8)(intptr_t)(ws+4232);
	i1 v3322 = *(i1*)(intptr_t)v3321;
	*(i1*)(intptr_t)(ws+4272) = v3322;
	i8 v3323 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3323)();

	i8 v3324 = (i8)(intptr_t)c01_s00de;
	*(i8*)(intptr_t)(ws+4328) = v3324;
	i8 v3325 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3325)();

	i8 v3326 = (i8)(intptr_t)(ws+4236);
	i4 v3327 = *(i4*)(intptr_t)v3326;
	*(i4*)(intptr_t)(ws+4264) = v3327;
	i8 v3328 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3328)();

	i8 v3329 = (i8)(intptr_t)c01_s00df;
	*(i8*)(intptr_t)(ws+4328) = v3329;
	i8 v3330 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3330)();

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

	i8 v3331 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3331)();

	i2 v3332 = *(i2*)(intptr_t)(ws+4272);
	i8 v3333 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v3333 = v3332;

	i8 v3334 = (i8)(intptr_t)(ws+4234);
	i2 v3335 = *(i2*)(intptr_t)v3334;
	i8 v3336 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3336 = v3335;

	i8 v3337 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3337)();

	i2 v3338 = *(i2*)(intptr_t)(ws+4272);
	i8 v3339 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3339 = v3338;

	i8 v3340 = (i8)(intptr_t)(ws+4238);
	i2 v3341 = *(i2*)(intptr_t)v3340;
	i8 v3342 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3342 = v3341;

	i8 v3343 = (i8)(intptr_t)c01_s00e0;
	*(i8*)(intptr_t)(ws+4328) = v3343;
	i8 v3344 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3344)();

	i8 v3345 = (i8)(intptr_t)(ws+4232);
	i1 v3346 = *(i1*)(intptr_t)v3345;
	*(i1*)(intptr_t)(ws+4272) = v3346;
	i8 v3347 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3347)();

	i8 v3348 = (i8)(intptr_t)c01_s00e1;
	*(i8*)(intptr_t)(ws+4328) = v3348;
	i8 v3349 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3349)();

	i8 v3350 = (i8)(intptr_t)(ws+4236);
	i2 v3351 = *(i2*)(intptr_t)v3350;
	*(i2*)(intptr_t)(ws+4280) = v3351;
	i8 v3352 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3352)();

	i8 v3353 = (i8)(intptr_t)c01_s00e2;
	*(i8*)(intptr_t)(ws+4328) = v3353;
	i8 v3354 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3354)();

	i8 v3355 = (i8)(intptr_t)(ws+4240);
	i2 v3356 = *(i2*)(intptr_t)v3355;
	*(i2*)(intptr_t)(ws+4280) = v3356;
	i8 v3357 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3357)();

	i8 v3358 = (i8)(intptr_t)c01_s00e3;
	*(i8*)(intptr_t)(ws+4328) = v3358;
	i8 v3359 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3359)();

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

	i8 v3360 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3360)();

	i2 v3361 = *(i2*)(intptr_t)(ws+4272);
	i8 v3362 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v3362 = v3361;

	i8 v3363 = (i8)(intptr_t)(ws+4234);
	i2 v3364 = *(i2*)(intptr_t)v3363;
	i8 v3365 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3365 = v3364;

	i8 v3366 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3366)();

	i2 v3367 = *(i2*)(intptr_t)(ws+4272);
	i8 v3368 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3368 = v3367;

	i8 v3369 = (i8)(intptr_t)(ws+4238);
	i2 v3370 = *(i2*)(intptr_t)v3369;
	i8 v3371 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3371 = v3370;

	i8 v3372 = (i8)(intptr_t)c01_s00e4;
	*(i8*)(intptr_t)(ws+4328) = v3372;
	i8 v3373 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3373)();

	i8 v3374 = (i8)(intptr_t)(ws+4232);
	i1 v3375 = *(i1*)(intptr_t)v3374;
	*(i1*)(intptr_t)(ws+4272) = v3375;
	i8 v3376 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3376)();

	i8 v3377 = (i8)(intptr_t)c01_s00e5;
	*(i8*)(intptr_t)(ws+4328) = v3377;
	i8 v3378 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3378)();

	i8 v3379 = (i8)(intptr_t)(ws+4240);
	i2 v3380 = *(i2*)(intptr_t)v3379;
	*(i2*)(intptr_t)(ws+4280) = v3380;
	i8 v3381 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3381)();

	i8 v3382 = (i8)(intptr_t)c01_s00e6;
	*(i8*)(intptr_t)(ws+4328) = v3382;
	i8 v3383 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3383)();

	i8 v3384 = (i8)(intptr_t)(ws+4232);
	i1 v3385 = *(i1*)(intptr_t)v3384;
	*(i1*)(intptr_t)(ws+4272) = v3385;
	i8 v3386 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3386)();

	i8 v3387 = (i8)(intptr_t)c01_s00e7;
	*(i8*)(intptr_t)(ws+4328) = v3387;
	i8 v3388 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3388)();

	i8 v3389 = (i8)(intptr_t)(ws+4236);
	i2 v3390 = *(i2*)(intptr_t)v3389;
	*(i2*)(intptr_t)(ws+4280) = v3390;
	i8 v3391 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3391)();

	i8 v3392 = (i8)(intptr_t)c01_s00e8;
	*(i8*)(intptr_t)(ws+4328) = v3392;
	i8 v3393 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3393)();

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

	i8 v3394 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3394)();

	i2 v3395 = *(i2*)(intptr_t)(ws+4272);
	i8 v3396 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3396 = v3395;

	i8 v3397 = (i8)(intptr_t)(ws+4248);
	i2 v3398 = *(i2*)(intptr_t)v3397;
	i8 v3399 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3399 = v3398;

	i8 v3400 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3400)();

	i2 v3401 = *(i2*)(intptr_t)(ws+4272);
	i8 v3402 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3402 = v3401;

	i8 v3403 = (i8)(intptr_t)(ws+4252);
	i2 v3404 = *(i2*)(intptr_t)v3403;
	i8 v3405 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3405 = v3404;

	i8 v3406 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3406)();

	i2 v3407 = *(i2*)(intptr_t)(ws+4272);
	i8 v3408 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3408 = v3407;

	i8 v3409 = (i8)(intptr_t)(ws+4256);
	i2 v3410 = *(i2*)(intptr_t)v3409;
	i8 v3411 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3411 = v3410;

	i8 v3412 = (i8)(intptr_t)c01_s00e9;
	*(i8*)(intptr_t)(ws+4328) = v3412;
	i8 v3413 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3413)();

	i8 v3414 = (i8)(intptr_t)(ws+4232);
	i1 v3415 = *(i1*)(intptr_t)v3414;
	*(i1*)(intptr_t)(ws+4272) = v3415;
	i8 v3416 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3416)();

	i8 v3417 = (i8)(intptr_t)c01_s00ea;
	*(i8*)(intptr_t)(ws+4328) = v3417;
	i8 v3418 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3418)();

	i8 v3419 = (i8)(intptr_t)(ws+4258);
	i2 v3420 = *(i2*)(intptr_t)v3419;
	*(i2*)(intptr_t)(ws+4280) = v3420;
	i8 v3421 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3421)();

	i8 v3422 = (i8)(intptr_t)c01_s00eb;
	*(i8*)(intptr_t)(ws+4328) = v3422;
	i8 v3423 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3423)();

	i8 v3424 = (i8)(intptr_t)(ws+4254);
	i2 v3425 = *(i2*)(intptr_t)v3424;
	*(i2*)(intptr_t)(ws+4280) = v3425;
	i8 v3426 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3426)();

	i8 v3427 = (i8)(intptr_t)c01_s00ec;
	*(i8*)(intptr_t)(ws+4328) = v3427;
	i8 v3428 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3428)();

	i8 v3429 = (i8)(intptr_t)(ws+4240);
	i8 v3430 = *(i8*)(intptr_t)v3429;
	*(i8*)(intptr_t)(ws+4328) = v3430;
	i8 v3431 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3431)();

	i8 v3432 = (i8)(intptr_t)c01_s00ed;
	*(i8*)(intptr_t)(ws+4328) = v3432;
	i8 v3433 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3433)();

	i8 v3434 = (i8)(intptr_t)(ws+4250);
	i2 v3435 = *(i2*)(intptr_t)v3434;
	*(i2*)(intptr_t)(ws+4280) = v3435;
	i8 v3436 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3436)();

	i8 v3437 = (i8)(intptr_t)c01_s00ee;
	*(i8*)(intptr_t)(ws+4328) = v3437;
	i8 v3438 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3438)();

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

	i8 v3439 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3439)();

	i2 v3440 = *(i2*)(intptr_t)(ws+4272);
	i8 v3441 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3441 = v3440;

	i8 v3442 = (i8)(intptr_t)(ws+4252);
	i2 v3443 = *(i2*)(intptr_t)v3442;
	i8 v3444 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3444 = v3443;

	i8 v3445 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3445)();

	i2 v3446 = *(i2*)(intptr_t)(ws+4272);
	i8 v3447 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3447 = v3446;

	i8 v3448 = (i8)(intptr_t)(ws+4256);
	i2 v3449 = *(i2*)(intptr_t)v3448;
	i8 v3450 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3450 = v3449;

	i8 v3451 = (i8)(intptr_t)c01_s00ef;
	*(i8*)(intptr_t)(ws+4328) = v3451;
	i8 v3452 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3452)();

	i8 v3453 = (i8)(intptr_t)(ws+4232);
	i1 v3454 = *(i1*)(intptr_t)v3453;
	*(i1*)(intptr_t)(ws+4272) = v3454;
	i8 v3455 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3455)();

	i8 v3456 = (i8)(intptr_t)c01_s00f0;
	*(i8*)(intptr_t)(ws+4328) = v3456;
	i8 v3457 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3457)();

	i8 v3458 = (i8)(intptr_t)(ws+4258);
	i2 v3459 = *(i2*)(intptr_t)v3458;
	*(i2*)(intptr_t)(ws+4280) = v3459;
	i8 v3460 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3460)();

	i8 v3461 = (i8)(intptr_t)c01_s00f1;
	*(i8*)(intptr_t)(ws+4328) = v3461;
	i8 v3462 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3462)();

	i8 v3463 = (i8)(intptr_t)(ws+4254);
	i2 v3464 = *(i2*)(intptr_t)v3463;
	*(i2*)(intptr_t)(ws+4280) = v3464;
	i8 v3465 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3465)();

	i8 v3466 = (i8)(intptr_t)c01_s00f2;
	*(i8*)(intptr_t)(ws+4328) = v3466;
	i8 v3467 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3467)();

	i8 v3468 = (i8)(intptr_t)(ws+4240);
	i8 v3469 = *(i8*)(intptr_t)v3468;
	*(i8*)(intptr_t)(ws+4328) = v3469;
	i8 v3470 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3470)();

	i8 v3471 = (i8)(intptr_t)c01_s00f3;
	*(i8*)(intptr_t)(ws+4328) = v3471;
	i8 v3472 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3472)();

	i8 v3473 = (i8)(intptr_t)(ws+4232);
	i1 v3474 = *(i1*)(intptr_t)v3473;
	*(i1*)(intptr_t)(ws+4272) = v3474;
	i8 v3475 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3475)();

	i8 v3476 = (i8)(intptr_t)c01_s00f4;
	*(i8*)(intptr_t)(ws+4328) = v3476;
	i8 v3477 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3477)();

	i8 v3478 = (i8)(intptr_t)(ws+4248);
	i4 v3479 = *(i4*)(intptr_t)v3478;
	*(i4*)(intptr_t)(ws+4264) = v3479;
	i8 v3480 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3480)();

	i8 v3481 = (i8)(intptr_t)c01_s00f5;
	*(i8*)(intptr_t)(ws+4328) = v3481;
	i8 v3482 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3482)();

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

	i8 v3483 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3483)();

	i2 v3484 = *(i2*)(intptr_t)(ws+4272);
	i8 v3485 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3485 = v3484;

	i8 v3486 = (i8)(intptr_t)(ws+4248);
	i2 v3487 = *(i2*)(intptr_t)v3486;
	i8 v3488 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3488 = v3487;

	i8 v3489 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3489)();

	i2 v3490 = *(i2*)(intptr_t)(ws+4272);
	i8 v3491 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3491 = v3490;

	i8 v3492 = (i8)(intptr_t)(ws+4252);
	i2 v3493 = *(i2*)(intptr_t)v3492;
	i8 v3494 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3494 = v3493;

	i8 v3495 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3495)();

	i2 v3496 = *(i2*)(intptr_t)(ws+4272);
	i8 v3497 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3497 = v3496;

	i8 v3498 = (i8)(intptr_t)(ws+4256);
	i2 v3499 = *(i2*)(intptr_t)v3498;
	i8 v3500 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3500 = v3499;

	i8 v3501 = (i8)(intptr_t)c01_s00f6;
	*(i8*)(intptr_t)(ws+4328) = v3501;
	i8 v3502 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3502)();

	i8 v3503 = (i8)(intptr_t)(ws+4232);
	i1 v3504 = *(i1*)(intptr_t)v3503;
	*(i1*)(intptr_t)(ws+4272) = v3504;
	i8 v3505 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3505)();

	i8 v3506 = (i8)(intptr_t)c01_s00f7;
	*(i8*)(intptr_t)(ws+4328) = v3506;
	i8 v3507 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3507)();

	i8 v3508 = (i8)(intptr_t)(ws+4258);
	i2 v3509 = *(i2*)(intptr_t)v3508;
	*(i2*)(intptr_t)(ws+4280) = v3509;
	i8 v3510 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3510)();

	i8 v3511 = (i8)(intptr_t)c01_s00f8;
	*(i8*)(intptr_t)(ws+4328) = v3511;
	i8 v3512 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3512)();

	i8 v3513 = (i8)(intptr_t)(ws+4232);
	i1 v3514 = *(i1*)(intptr_t)v3513;
	*(i1*)(intptr_t)(ws+4272) = v3514;
	i8 v3515 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3515)();

	i8 v3516 = (i8)(intptr_t)c01_s00f9;
	*(i8*)(intptr_t)(ws+4328) = v3516;
	i8 v3517 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3517)();

	i8 v3518 = (i8)(intptr_t)(ws+4250);
	i2 v3519 = *(i2*)(intptr_t)v3518;
	*(i2*)(intptr_t)(ws+4280) = v3519;
	i8 v3520 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3520)();

	i8 v3521 = (i8)(intptr_t)c01_s00fa;
	*(i8*)(intptr_t)(ws+4328) = v3521;
	i8 v3522 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3522)();

	i8 v3523 = (i8)(intptr_t)(ws+4240);
	i8 v3524 = *(i8*)(intptr_t)v3523;
	i1 v3525 = *(i1*)(intptr_t)v3524;
	i1 v3526 = (i1)+47;
	if (v3525==v3526) goto c01_0311; else goto c01_0312;

c01_0311:;

	i8 v3527 = (i8)(intptr_t)c01_s00fb;
	*(i8*)(intptr_t)(ws+4328) = v3527;
	i8 v3528 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3528)();

	i8 v3529 = (i8)(intptr_t)(ws+4254);
	i2 v3530 = *(i2*)(intptr_t)v3529;
	*(i2*)(intptr_t)(ws+4280) = v3530;
	i8 v3531 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3531)();

	i8 v3532 = (i8)(intptr_t)c01_s00fc;
	*(i8*)(intptr_t)(ws+4328) = v3532;
	i8 v3533 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3533)();

	goto c01_030e;

c01_0312:;

	i8 v3534 = (i8)(intptr_t)c01_s00fd;
	*(i8*)(intptr_t)(ws+4328) = v3534;
	i8 v3535 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3535)();

c01_030e:;

	i8 v3536 = (i8)(intptr_t)c01_s00fe;
	*(i8*)(intptr_t)(ws+4328) = v3536;
	i8 v3537 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3537)();

	i8 v3538 = (i8)(intptr_t)(ws+4232);
	i1 v3539 = *(i1*)(intptr_t)v3538;
	*(i1*)(intptr_t)(ws+4272) = v3539;
	i8 v3540 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3540)();

	i8 v3541 = (i8)(intptr_t)c01_s00ff;
	*(i8*)(intptr_t)(ws+4328) = v3541;
	i8 v3542 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3542)();

	i8 v3543 = (i8)(intptr_t)(ws+4254);
	i2 v3544 = *(i2*)(intptr_t)v3543;
	*(i2*)(intptr_t)(ws+4280) = v3544;
	i8 v3545 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3545)();

	i8 v3546 = (i8)(intptr_t)(ws+4240);
	i8 v3547 = *(i8*)(intptr_t)v3546;
	*(i8*)(intptr_t)(ws+4328) = v3547;
	i8 v3548 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3548)();

	i8 v3549 = (i8)(intptr_t)c01_s0100;
	*(i8*)(intptr_t)(ws+4328) = v3549;
	i8 v3550 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3550)();

	i8 v3551 = (i8)(intptr_t)(ws+4232);
	i1 v3552 = *(i1*)(intptr_t)v3551;
	*(i1*)(intptr_t)(ws+4272) = v3552;
	i8 v3553 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3553)();

	i8 v3554 = (i8)(intptr_t)c01_s0101;
	*(i8*)(intptr_t)(ws+4328) = v3554;
	i8 v3555 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3555)();

	i8 v3556 = (i8)(intptr_t)(ws+4250);
	i2 v3557 = *(i2*)(intptr_t)v3556;
	*(i2*)(intptr_t)(ws+4280) = v3557;
	i8 v3558 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3558)();

	i8 v3559 = (i8)(intptr_t)c01_s0102;
	*(i8*)(intptr_t)(ws+4328) = v3559;
	i8 v3560 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3560)();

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

	i8 v3561 = (i8)(intptr_t)(ws+4232);
	i1 v3562 = *(i1*)(intptr_t)v3561;

	if (v3562 != +1) goto c01_0314;

	i8 v3563 = (i8)(intptr_t)(ws+4248);
	i4 v3564 = *(i4*)(intptr_t)v3563;
	i1 v3565 = (s1)(s4)v3564;
	i4 v3566 = (s4)(s1)v3565;
	i8 v3567 = (i8)(intptr_t)(ws+4248);
	*(i4*)(intptr_t)v3567 = v3566;

	goto c01_0313;

c01_0314:;

	if (v3562 != +2) goto c01_0315;

	i8 v3568 = (i8)(intptr_t)(ws+4248);
	i4 v3569 = *(i4*)(intptr_t)v3568;
	i2 v3570 = (s2)(s4)v3569;
	i4 v3571 = (s4)(s2)v3570;
	i8 v3572 = (i8)(intptr_t)(ws+4248);
	*(i4*)(intptr_t)v3572 = v3571;

c01_0315:;

c01_0313:;


	i8 v3573 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3573)();

	i2 v3574 = *(i2*)(intptr_t)(ws+4272);
	i8 v3575 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3575 = v3574;

	i8 v3576 = (i8)(intptr_t)(ws+4252);
	i2 v3577 = *(i2*)(intptr_t)v3576;
	i8 v3578 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3578 = v3577;

	i8 v3579 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3579)();

	i2 v3580 = *(i2*)(intptr_t)(ws+4272);
	i8 v3581 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3581 = v3580;

	i8 v3582 = (i8)(intptr_t)(ws+4256);
	i2 v3583 = *(i2*)(intptr_t)v3582;
	i8 v3584 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3584 = v3583;

	i8 v3585 = (i8)(intptr_t)c01_s0103;
	*(i8*)(intptr_t)(ws+4328) = v3585;
	i8 v3586 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3586)();

	i8 v3587 = (i8)(intptr_t)(ws+4232);
	i1 v3588 = *(i1*)(intptr_t)v3587;
	*(i1*)(intptr_t)(ws+4272) = v3588;
	i8 v3589 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3589)();

	i8 v3590 = (i8)(intptr_t)c01_s0104;
	*(i8*)(intptr_t)(ws+4328) = v3590;
	i8 v3591 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3591)();

	i8 v3592 = (i8)(intptr_t)(ws+4258);
	i2 v3593 = *(i2*)(intptr_t)v3592;
	*(i2*)(intptr_t)(ws+4280) = v3593;
	i8 v3594 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3594)();

	i8 v3595 = (i8)(intptr_t)c01_s0105;
	*(i8*)(intptr_t)(ws+4328) = v3595;
	i8 v3596 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3596)();

	i8 v3597 = (i8)(intptr_t)(ws+4248);
	i4 v3598 = *(i4*)(intptr_t)v3597;
	i4 v3599 = (i4)-1;
	if (v3598==v3599) goto c01_0319; else goto c01_031a;

c01_0319:;

	i8 v3600 = (i8)(intptr_t)(ws+4240);
	i8 v3601 = *(i8*)(intptr_t)v3600;
	i1 v3602 = *(i1*)(intptr_t)v3601;
	i1 v3603 = (i1)+47;
	if (v3602==v3603) goto c01_031e; else goto c01_031f;

c01_031e:;

	i8 v3604 = (i8)(intptr_t)c01_s0106;
	*(i8*)(intptr_t)(ws+4328) = v3604;
	i8 v3605 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3605)();

	i8 v3606 = (i8)(intptr_t)(ws+4254);
	i2 v3607 = *(i2*)(intptr_t)v3606;
	*(i2*)(intptr_t)(ws+4280) = v3607;
	i8 v3608 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3608)();

	i8 v3609 = (i8)(intptr_t)c01_s0107;
	*(i8*)(intptr_t)(ws+4328) = v3609;
	i8 v3610 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3610)();

	goto c01_031b;

c01_031f:;

	i8 v3611 = (i8)(intptr_t)c01_s0108;
	*(i8*)(intptr_t)(ws+4328) = v3611;
	i8 v3612 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3612)();

c01_031b:;

	goto c01_0316;

c01_031a:;

	i8 v3613 = (i8)(intptr_t)c01_s0109;
	*(i8*)(intptr_t)(ws+4328) = v3613;
	i8 v3614 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3614)();

	i8 v3615 = (i8)(intptr_t)(ws+4232);
	i1 v3616 = *(i1*)(intptr_t)v3615;
	*(i1*)(intptr_t)(ws+4272) = v3616;
	i8 v3617 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3617)();

	i8 v3618 = (i8)(intptr_t)c01_s010a;
	*(i8*)(intptr_t)(ws+4328) = v3618;
	i8 v3619 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3619)();

	i8 v3620 = (i8)(intptr_t)(ws+4254);
	i2 v3621 = *(i2*)(intptr_t)v3620;
	*(i2*)(intptr_t)(ws+4280) = v3621;
	i8 v3622 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3622)();

	i8 v3623 = (i8)(intptr_t)(ws+4240);
	i8 v3624 = *(i8*)(intptr_t)v3623;
	*(i8*)(intptr_t)(ws+4328) = v3624;
	i8 v3625 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3625)();

	i8 v3626 = (i8)(intptr_t)c01_s010b;
	*(i8*)(intptr_t)(ws+4328) = v3626;
	i8 v3627 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3627)();

	i8 v3628 = (i8)(intptr_t)(ws+4248);
	i4 v3629 = *(i4*)(intptr_t)v3628;
	*(i4*)(intptr_t)(ws+4264) = v3629;
	i8 v3630 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3630)();

	i8 v3631 = (i8)(intptr_t)c01_s010c;
	*(i8*)(intptr_t)(ws+4328) = v3631;
	i8 v3632 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3632)();

c01_0316:;

	i8 v3633 = (i8)(intptr_t)c01_s010d;
	*(i8*)(intptr_t)(ws+4328) = v3633;
	i8 v3634 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3634)();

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

	i8 v3635 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3635)();

	i2 v3636 = *(i2*)(intptr_t)(ws+4272);
	i8 v3637 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3637 = v3636;

	i8 v3638 = (i8)(intptr_t)(ws+4248);
	i2 v3639 = *(i2*)(intptr_t)v3638;
	i8 v3640 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3640 = v3639;

	i8 v3641 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3641)();

	i2 v3642 = *(i2*)(intptr_t)(ws+4272);
	i8 v3643 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3643 = v3642;

	i8 v3644 = (i8)(intptr_t)(ws+4252);
	i2 v3645 = *(i2*)(intptr_t)v3644;
	i8 v3646 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3646 = v3645;

	i8 v3647 = (i8)(intptr_t)c01_s010e;
	*(i8*)(intptr_t)(ws+4328) = v3647;
	i8 v3648 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3648)();

	i8 v3649 = (i8)(intptr_t)(ws+4232);
	i1 v3650 = *(i1*)(intptr_t)v3649;
	*(i1*)(intptr_t)(ws+4272) = v3650;
	i8 v3651 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3651)();

	i8 v3652 = (i8)(intptr_t)c01_s010f;
	*(i8*)(intptr_t)(ws+4328) = v3652;
	i8 v3653 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3653)();

	i8 v3654 = (i8)(intptr_t)(ws+4254);
	i2 v3655 = *(i2*)(intptr_t)v3654;
	*(i2*)(intptr_t)(ws+4280) = v3655;
	i8 v3656 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3656)();

	i8 v3657 = (i8)(intptr_t)c01_s0110;
	*(i8*)(intptr_t)(ws+4328) = v3657;
	i8 v3658 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3658)();

	i8 v3659 = (i8)(intptr_t)(ws+4240);
	i8 v3660 = *(i8*)(intptr_t)v3659;
	*(i8*)(intptr_t)(ws+4328) = v3660;
	i8 v3661 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3661)();

	i8 v3662 = (i8)(intptr_t)c01_s0111;
	*(i8*)(intptr_t)(ws+4328) = v3662;
	i8 v3663 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3663)();

	i8 v3664 = (i8)(intptr_t)(ws+4250);
	i2 v3665 = *(i2*)(intptr_t)v3664;
	*(i2*)(intptr_t)(ws+4280) = v3665;
	i8 v3666 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3666)();

	i8 v3667 = (i8)(intptr_t)c01_s0112;
	*(i8*)(intptr_t)(ws+4328) = v3667;
	i8 v3668 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3668)();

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

	i8 v3669 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3669)();

	i2 v3670 = *(i2*)(intptr_t)(ws+4272);
	i8 v3671 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3671 = v3670;

	i8 v3672 = (i8)(intptr_t)(ws+4256);
	i2 v3673 = *(i2*)(intptr_t)v3672;
	i8 v3674 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3674 = v3673;

	i8 v3675 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3675)();

	i2 v3676 = *(i2*)(intptr_t)(ws+4272);
	i8 v3677 = (i8)(intptr_t)(ws+4260);
	*(i2*)(intptr_t)v3677 = v3676;

	i8 v3678 = (i8)(intptr_t)(ws+4260);
	i2 v3679 = *(i2*)(intptr_t)v3678;
	i8 v3680 = (i8)(intptr_t)(ws+4262);
	*(i2*)(intptr_t)v3680 = v3679;

	i8 v3681 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3681)();

	i2 v3682 = *(i2*)(intptr_t)(ws+4272);
	i8 v3683 = (i8)(intptr_t)(ws+4264);
	*(i2*)(intptr_t)v3683 = v3682;

	i8 v3684 = (i8)(intptr_t)(ws+4264);
	i2 v3685 = *(i2*)(intptr_t)v3684;
	i8 v3686 = (i8)(intptr_t)(ws+4266);
	*(i2*)(intptr_t)v3686 = v3685;

	i8 v3687 = (i8)(intptr_t)c01_s0113;
	*(i8*)(intptr_t)(ws+4328) = v3687;
	i8 v3688 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3688)();

	i8 v3689 = (i8)(intptr_t)(ws+4232);
	i1 v3690 = *(i1*)(intptr_t)v3689;
	*(i1*)(intptr_t)(ws+4272) = v3690;
	i8 v3691 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3691)();

	i8 v3692 = (i8)(intptr_t)c01_s0114;
	*(i8*)(intptr_t)(ws+4328) = v3692;
	i8 v3693 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3693)();

	i8 v3694 = (i8)(intptr_t)(ws+4266);
	i2 v3695 = *(i2*)(intptr_t)v3694;
	*(i2*)(intptr_t)(ws+4280) = v3695;
	i8 v3696 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3696)();

	i8 v3697 = (i8)(intptr_t)c01_s0115;
	*(i8*)(intptr_t)(ws+4328) = v3697;
	i8 v3698 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3698)();

	i8 v3699 = (i8)(intptr_t)(ws+4240);
	i8 v3700 = *(i8*)(intptr_t)v3699;
	*(i8*)(intptr_t)(ws+4328) = v3700;
	i8 v3701 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3701)();

	i8 v3702 = (i8)(intptr_t)c01_s0116;
	*(i8*)(intptr_t)(ws+4328) = v3702;
	i8 v3703 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3703)();

	i8 v3704 = (i8)(intptr_t)(ws+4262);
	i2 v3705 = *(i2*)(intptr_t)v3704;
	*(i2*)(intptr_t)(ws+4280) = v3705;
	i8 v3706 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3706)();

	i8 v3707 = (i8)(intptr_t)c01_s0117;
	*(i8*)(intptr_t)(ws+4328) = v3707;
	i8 v3708 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3708)();

	i8 v3709 = (i8)(intptr_t)(ws+4248);
	i8 v3710 = *(i8*)(intptr_t)v3709;
	*(i8*)(intptr_t)(ws+4328) = v3710;
	i8 v3711 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3711)();

	i8 v3712 = (i8)(intptr_t)c01_s0118;
	*(i8*)(intptr_t)(ws+4328) = v3712;
	i8 v3713 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3713)();

	i8 v3714 = (i8)(intptr_t)(ws+4258);
	i2 v3715 = *(i2*)(intptr_t)v3714;
	*(i2*)(intptr_t)(ws+4280) = v3715;
	i8 v3716 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3716)();

	i8 v3717 = (i8)(intptr_t)c01_s0119;
	*(i8*)(intptr_t)(ws+4328) = v3717;
	i8 v3718 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3718)();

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

	i8 v3719 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3719)();

	i2 v3720 = *(i2*)(intptr_t)(ws+4272);
	i8 v3721 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3721 = v3720;

	i8 v3722 = (i8)(intptr_t)(ws+4248);
	i2 v3723 = *(i2*)(intptr_t)v3722;
	i8 v3724 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3724 = v3723;

	i8 v3725 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3725)();

	i2 v3726 = *(i2*)(intptr_t)(ws+4272);
	i8 v3727 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3727 = v3726;

	i8 v3728 = (i8)(intptr_t)(ws+4252);
	i2 v3729 = *(i2*)(intptr_t)v3728;
	i8 v3730 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3730 = v3729;

	i8 v3731 = (i8)(intptr_t)c01_s011a;
	*(i8*)(intptr_t)(ws+4328) = v3731;
	i8 v3732 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3732)();

	i8 v3733 = (i8)(intptr_t)(ws+4254);
	i2 v3734 = *(i2*)(intptr_t)v3733;
	*(i2*)(intptr_t)(ws+4280) = v3734;
	i8 v3735 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3735)();

	i8 v3736 = (i8)(intptr_t)(ws+4240);
	i8 v3737 = *(i8*)(intptr_t)v3736;
	*(i8*)(intptr_t)(ws+4328) = v3737;
	i8 v3738 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3738)();

	i8 v3739 = (i8)(intptr_t)c01_s011b;
	*(i8*)(intptr_t)(ws+4328) = v3739;
	i8 v3740 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3740)();

	i8 v3741 = (i8)(intptr_t)(ws+4250);
	i2 v3742 = *(i2*)(intptr_t)v3741;
	*(i2*)(intptr_t)(ws+4280) = v3742;
	i8 v3743 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3743)();

	i8 v3744 = (i8)(intptr_t)c01_s011c;
	*(i8*)(intptr_t)(ws+4328) = v3744;
	i8 v3745 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3745)();

	i8 v3746 = (i8)(intptr_t)(ws+4232);
	i8 v3747 = *(i8*)(intptr_t)v3746;
	i2 v3748 = *(i2*)(intptr_t)v3747;
	*(i2*)(intptr_t)(ws+4264) = v3748;
	i8 v3749 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3749)();

	i8 v3750 = (i8)(intptr_t)c01_s011d;
	*(i8*)(intptr_t)(ws+4328) = v3750;
	i8 v3751 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3751)();

	i8 v3752 = (i8)(intptr_t)(ws+4232);
	i8 v3753 = *(i8*)(intptr_t)v3752;
	i8 v3754 = (0U+v3753)+(i8)(+2);
	i2 v3755 = *(i2*)(intptr_t)v3754;
	*(i2*)(intptr_t)(ws+4264) = v3755;
	i8 v3756 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3756)();

	i8 v3757 = (i8)(intptr_t)c01_s011e;
	*(i8*)(intptr_t)(ws+4328) = v3757;
	i8 v3758 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3758)();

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

	i8 v3759 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3759)();

	i2 v3760 = *(i2*)(intptr_t)(ws+4272);
	i8 v3761 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3761 = v3760;

	i8 v3762 = (i8)(intptr_t)(ws+4256);
	i2 v3763 = *(i2*)(intptr_t)v3762;
	i8 v3764 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3764 = v3763;

	i8 v3765 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3765)();

	i2 v3766 = *(i2*)(intptr_t)(ws+4272);
	i8 v3767 = (i8)(intptr_t)(ws+4260);
	*(i2*)(intptr_t)v3767 = v3766;

	i8 v3768 = (i8)(intptr_t)(ws+4260);
	i2 v3769 = *(i2*)(intptr_t)v3768;
	i8 v3770 = (i8)(intptr_t)(ws+4262);
	*(i2*)(intptr_t)v3770 = v3769;

	i8 v3771 = (i8)(intptr_t)c01_s011f;
	*(i8*)(intptr_t)(ws+4328) = v3771;
	i8 v3772 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3772)();

	i8 v3773 = (i8)(intptr_t)(ws+4240);
	i1 v3774 = *(i1*)(intptr_t)v3773;
	*(i1*)(intptr_t)(ws+4272) = v3774;
	i8 v3775 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3775)();

	i8 v3776 = (i8)(intptr_t)c01_s0120;
	*(i8*)(intptr_t)(ws+4328) = v3776;
	i8 v3777 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3777)();

	i8 v3778 = (i8)(intptr_t)(ws+4262);
	i2 v3779 = *(i2*)(intptr_t)v3778;
	*(i2*)(intptr_t)(ws+4280) = v3779;
	i8 v3780 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3780)();

	i8 v3781 = (i8)(intptr_t)(ws+4248);
	i8 v3782 = *(i8*)(intptr_t)v3781;
	*(i8*)(intptr_t)(ws+4328) = v3782;
	i8 v3783 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3783)();

	i8 v3784 = (i8)(intptr_t)c01_s0121;
	*(i8*)(intptr_t)(ws+4328) = v3784;
	i8 v3785 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3785)();

	i8 v3786 = (i8)(intptr_t)(ws+4240);
	i1 v3787 = *(i1*)(intptr_t)v3786;
	*(i1*)(intptr_t)(ws+4272) = v3787;
	i8 v3788 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3788)();

	i8 v3789 = (i8)(intptr_t)c01_s0122;
	*(i8*)(intptr_t)(ws+4328) = v3789;
	i8 v3790 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3790)();

	i8 v3791 = (i8)(intptr_t)(ws+4258);
	i2 v3792 = *(i2*)(intptr_t)v3791;
	*(i2*)(intptr_t)(ws+4280) = v3792;
	i8 v3793 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3793)();

	i8 v3794 = (i8)(intptr_t)c01_s0123;
	*(i8*)(intptr_t)(ws+4328) = v3794;
	i8 v3795 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3795)();

	i8 v3796 = (i8)(intptr_t)(ws+4232);
	i8 v3797 = *(i8*)(intptr_t)v3796;
	i2 v3798 = *(i2*)(intptr_t)v3797;
	*(i2*)(intptr_t)(ws+4264) = v3798;
	i8 v3799 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3799)();

	i8 v3800 = (i8)(intptr_t)c01_s0124;
	*(i8*)(intptr_t)(ws+4328) = v3800;
	i8 v3801 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3801)();

	i8 v3802 = (i8)(intptr_t)(ws+4232);
	i8 v3803 = *(i8*)(intptr_t)v3802;
	i8 v3804 = (0U+v3803)+(i8)(+2);
	i2 v3805 = *(i2*)(intptr_t)v3804;
	*(i2*)(intptr_t)(ws+4264) = v3805;
	i8 v3806 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3806)();

	i8 v3807 = (i8)(intptr_t)c01_s0125;
	*(i8*)(intptr_t)(ws+4328) = v3807;
	i8 v3808 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3808)();

}
const i1 c01_s0126[] = { 0x09,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
	void f104_E_labelref(void);
const i1 c01_s0127[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// BranchConstant workspace at ws+4232 length ws+16
void f187_BranchConstant(void) {

	i8 v3809 = (i8)(intptr_t)c01_s0126;
	*(i8*)(intptr_t)(ws+4328) = v3809;
	i8 v3810 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3810)();

	i8 v3811 = (i8)(intptr_t)(ws+4240);
	i4 v3812 = *(i4*)(intptr_t)v3811;
	i8 v3813 = (i8)(intptr_t)(ws+4244);
	i4 v3814 = *(i4*)(intptr_t)v3813;
	if (v3812==v3814) goto c01_0323; else goto c01_0324;

c01_0323:;

	i8 v3815 = (i8)(intptr_t)(ws+4232);
	i8 v3816 = *(i8*)(intptr_t)v3815;
	i2 v3817 = *(i2*)(intptr_t)v3816;
	*(i2*)(intptr_t)(ws+4264) = v3817;
	i8 v3818 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3818)();

	goto c01_0320;

c01_0324:;

	i8 v3819 = (i8)(intptr_t)(ws+4232);
	i8 v3820 = *(i8*)(intptr_t)v3819;
	i8 v3821 = (0U+v3820)+(i8)(+2);
	i2 v3822 = *(i2*)(intptr_t)v3821;
	*(i2*)(intptr_t)(ws+4264) = v3822;
	i8 v3823 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3823)();

c01_0320:;

	i8 v3824 = (i8)(intptr_t)c01_s0127;
	*(i8*)(intptr_t)(ws+4328) = v3824;
	i8 v3825 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3825)();

}
const i1 c01_s0128[] = { 0x09,0x69,0x66,0x20,0x28,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0129[] = { 0x20,0x21,0x3d,0x20,0 };
	void f93_E(void);
	void f99_E_i32(void);
const i1 c01_s012a[] = { 0x29,0x20,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s012b[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Whencase workspace at ws+4232 length ws+8
void f188_Whencase(void) {

	i8 v3826 = (i8)(intptr_t)(ws+3712);
	i8 v3827 = (i8)(intptr_t)(ws+3840);
	i1 v3828 = *(i1*)(intptr_t)v3827;
	i1 v3829 = (0U+v3828)+(i1)(-1);
	i8 v3830 = v3829;
	i1 v3831 = (i1)+1;
	i8 v3832 = ((i8)v3830)<<v3831;
	i8 v3833 = (0U+v3826)+v3832;
	i2 v3834 = *(i2*)(intptr_t)v3833;
	i8 v3835 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3835 = v3834;

	i8 v3836 = (i8)(intptr_t)c01_s0128;
	*(i8*)(intptr_t)(ws+4328) = v3836;
	i8 v3837 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3837)();

	i8 v3838 = (i8)(intptr_t)(ws+4238);
	i2 v3839 = *(i2*)(intptr_t)v3838;
	*(i2*)(intptr_t)(ws+4280) = v3839;
	i8 v3840 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3840)();

	i8 v3841 = (i8)(intptr_t)c01_s0129;
	*(i8*)(intptr_t)(ws+4328) = v3841;
	i8 v3842 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3842)();

	i8 v3843 = (i8)(intptr_t)(ws+4232);
	i4 v3844 = *(i4*)(intptr_t)v3843;
	*(i4*)(intptr_t)(ws+4264) = v3844;
	i8 v3845 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3845)();

	i8 v3846 = (i8)(intptr_t)c01_s012a;
	*(i8*)(intptr_t)(ws+4328) = v3846;
	i8 v3847 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3847)();

	i8 v3848 = (i8)(intptr_t)(ws+4236);
	i2 v3849 = *(i2*)(intptr_t)v3848;
	*(i2*)(intptr_t)(ws+4264) = v3849;
	i8 v3850 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3850)();

	i8 v3851 = (i8)(intptr_t)c01_s012b;
	*(i8*)(intptr_t)(ws+4328) = v3851;
	i8 v3852 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3852)();

}
	void f168_Pop(void);
	void f166_Push(void);
const i1 c01_s012c[] = { 0x09,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s012d[] = { 0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s012e[] = { 0x20,0x3d,0x20,0 };
	void f93_E(void);
const i1 c01_s012f[] = { 0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0130[] = { 0x29,0x28,0x73,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s0131[] = { 0x29,0 };
	void f93_E(void);
const i1 c01_s0132[] = { 0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0133[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// Cast workspace at ws+4232 length ws+12
void f189_Cast(void) {

	i8 v3853 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3853)();

	i2 v3854 = *(i2*)(intptr_t)(ws+4272);
	i8 v3855 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3855 = v3854;

	i8 v3856 = (i8)(intptr_t)(ws+4236);
	i2 v3857 = *(i2*)(intptr_t)v3856;
	i8 v3858 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3858 = v3857;

	i8 v3859 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3859)();

	i2 v3860 = *(i2*)(intptr_t)(ws+4272);
	i8 v3861 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3861 = v3860;

	i8 v3862 = (i8)(intptr_t)(ws+4240);
	i2 v3863 = *(i2*)(intptr_t)v3862;
	i8 v3864 = (i8)(intptr_t)(ws+4242);
	*(i2*)(intptr_t)v3864 = v3863;

	i8 v3865 = (i8)(intptr_t)c01_s012c;
	*(i8*)(intptr_t)(ws+4328) = v3865;
	i8 v3866 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3866)();

	i8 v3867 = (i8)(intptr_t)(ws+4233);
	i1 v3868 = *(i1*)(intptr_t)v3867;
	*(i1*)(intptr_t)(ws+4272) = v3868;
	i8 v3869 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3869)();

	i8 v3870 = (i8)(intptr_t)c01_s012d;
	*(i8*)(intptr_t)(ws+4328) = v3870;
	i8 v3871 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3871)();

	i8 v3872 = (i8)(intptr_t)(ws+4242);
	i2 v3873 = *(i2*)(intptr_t)v3872;
	*(i2*)(intptr_t)(ws+4280) = v3873;
	i8 v3874 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3874)();

	i8 v3875 = (i8)(intptr_t)c01_s012e;
	*(i8*)(intptr_t)(ws+4328) = v3875;
	i8 v3876 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3876)();

	i8 v3877 = (i8)(intptr_t)(ws+4234);
	i1 v3878 = *(i1*)(intptr_t)v3877;
	i1 v3879 = (i1)+0;
	if (v3878==v3879) goto c01_0329; else goto c01_0328;

c01_0328:;

	i8 v3880 = (i8)(intptr_t)c01_s012f;
	*(i8*)(intptr_t)(ws+4328) = v3880;
	i8 v3881 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3881)();

	i8 v3882 = (i8)(intptr_t)(ws+4233);
	i1 v3883 = *(i1*)(intptr_t)v3882;
	*(i1*)(intptr_t)(ws+4272) = v3883;
	i8 v3884 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3884)();

	i8 v3885 = (i8)(intptr_t)c01_s0130;
	*(i8*)(intptr_t)(ws+4328) = v3885;
	i8 v3886 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3886)();

	i8 v3887 = (i8)(intptr_t)(ws+4232);
	i1 v3888 = *(i1*)(intptr_t)v3887;
	*(i1*)(intptr_t)(ws+4272) = v3888;
	i8 v3889 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3889)();

	i8 v3890 = (i8)(intptr_t)c01_s0131;
	*(i8*)(intptr_t)(ws+4328) = v3890;
	i8 v3891 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3891)();

c01_0329:;

c01_0325:;

	i8 v3892 = (i8)(intptr_t)c01_s0132;
	*(i8*)(intptr_t)(ws+4328) = v3892;
	i8 v3893 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3893)();

	i8 v3894 = (i8)(intptr_t)(ws+4238);
	i2 v3895 = *(i2*)(intptr_t)v3894;
	*(i2*)(intptr_t)(ws+4280) = v3895;
	i8 v3896 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3896)();

	i8 v3897 = (i8)(intptr_t)c01_s0133;
	*(i8*)(intptr_t)(ws+4328) = v3897;
	i8 v3898 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3898)();

}
	void f107_EmitterOpenStream(void);
const i1 c01_s0134[] = { 0x63,0x6f,0x6e,0x73,0x74,0x20,0x69,0x31,0x20,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f102_E_h16(void);
const i1 c01_s0135[] = { 0x5b,0x5d,0x20,0x3d,0x20,0x7b,0x20,0 };
	void f93_E(void);
	void f88_E_comma(void);
const i1 c01_s0136[] = { 0x30,0x78,0 };
	void f93_E(void);
	void f101_E_h8(void);
	void f88_E_comma(void);
const i1 c01_s0137[] = { 0x30,0x20,0x7d,0x3b,0x0a,0 };
	void f93_E(void);
	void f108_EmitterCloseStream(void);

// E_string workspace at ws+4240 length ws+12
void f190_E_string(void) {

	i8 v3901 = (i8)(intptr_t)(ws+3844);
	i2 v3902 = *(i2*)(intptr_t)v3901;
	i8 v3903 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3903 = v3902;

	i8 v3904 = (i8)(intptr_t)(ws+3844);
	i2 v3905 = *(i2*)(intptr_t)v3904;
	i2 v3906 = (0U+v3905)+(i2)(+1);
	i8 v3907 = (i8)(intptr_t)(ws+3844);
	*(i2*)(intptr_t)v3907 = v3906;

	i8 v3908 = (i8)(intptr_t)(ws+48);
	i8 v3909 = *(i8*)(intptr_t)v3908;
	*(i8*)(intptr_t)(ws+4256) = v3909;
	i8 v3910 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v3910)();

	i8 v3911 = (i8)(intptr_t)c01_s0134;
	*(i8*)(intptr_t)(ws+4328) = v3911;
	i8 v3912 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3912)();

	i1 v3913 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v3913;
	i8 v3914 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v3914)();

	i1 v3915 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v3915;
	i8 v3916 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v3916)();

	i8 v3917 = (i8)(intptr_t)(ws+4248);
	i2 v3918 = *(i2*)(intptr_t)v3917;
	*(i2*)(intptr_t)(ws+4280) = v3918;
	i8 v3919 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v3919)();

	i8 v3920 = (i8)(intptr_t)c01_s0135;
	*(i8*)(intptr_t)(ws+4328) = v3920;
	i8 v3921 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3921)();

	i1 v3922 = (i1)+1;
	i8 v3923 = (i8)(intptr_t)(ws+4250);
	*(i1*)(intptr_t)v3923 = v3922;

c01_032a:;

	i8 v3924 = (i8)(intptr_t)(ws+4240);
	i8 v3925 = *(i8*)(intptr_t)v3924;
	i1 v3926 = *(i1*)(intptr_t)v3925;
	i8 v3927 = (i8)(intptr_t)(ws+4251);
	*(i1*)(intptr_t)v3927 = v3926;

	i8 v3928 = (i8)(intptr_t)(ws+4240);
	i8 v3929 = *(i8*)(intptr_t)v3928;
	i8 v3930 = (0U+v3929)+(i8)(+1);
	i8 v3931 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v3931 = v3930;

	i8 v3932 = (i8)(intptr_t)(ws+4251);
	i1 v3933 = *(i1*)(intptr_t)v3932;
	i1 v3934 = (i1)+0;
	if (v3933==v3934) goto c01_032f; else goto c01_0330;

c01_032f:;

	goto c01_032b;

c01_0330:;

c01_032c:;

	i8 v3935 = (i8)(intptr_t)(ws+4250);
	i1 v3936 = *(i1*)(intptr_t)v3935;
	i1 v3937 = (i1)+0;
	if (v3936==v3937) goto c01_0334; else goto c01_0335;

c01_0334:;

	i8 v3938 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v3938)();

c01_0335:;

c01_0331:;

	i1 v3939 = (i1)+0;
	i8 v3940 = (i8)(intptr_t)(ws+4250);
	*(i1*)(intptr_t)v3940 = v3939;

	i8 v3941 = (i8)(intptr_t)c01_s0136;
	*(i8*)(intptr_t)(ws+4328) = v3941;
	i8 v3942 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3942)();

	i8 v3943 = (i8)(intptr_t)(ws+4251);
	i1 v3944 = *(i1*)(intptr_t)v3943;
	*(i1*)(intptr_t)(ws+4264) = v3944;
	i8 v3945 = (i8)(intptr_t)(f101_E_h8);

	((void(*)(void))(intptr_t)v3945)();

	goto c01_032a;

c01_032b:;

	i8 v3946 = (i8)(intptr_t)(ws+4250);
	i1 v3947 = *(i1*)(intptr_t)v3946;
	i1 v3948 = (i1)+0;
	if (v3947==v3948) goto c01_0339; else goto c01_033a;

c01_0339:;

	i8 v3949 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v3949)();

c01_033a:;

c01_0336:;

	i8 v3950 = (i8)(intptr_t)c01_s0137;
	*(i8*)(intptr_t)(ws+4328) = v3950;
	i8 v3951 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3951)();

	i8 v3952 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v3952)();

}
const i1 c01_s0138[] = { 0x09,0x7b,0x20,0x2e,0x69,0x31,0x20,0x3d,0x20,0x7b,0x20,0 };
	void f93_E(void);
	void f88_E_comma(void);
const i1 c01_s0139[] = { 0x30,0x78,0 };
	void f93_E(void);
	void f101_E_h8(void);
const i1 c01_s013a[] = { 0x7d,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// FlushInitialiserBuffer workspace at ws+4256 length ws+1
void f191_FlushInitialiserBuffer(void) {

	i8 v3957 = (i8)(intptr_t)(ws+3854);
	i1 v3958 = *(i1*)(intptr_t)v3957;
	i1 v3959 = (i1)+0;
	if (v3958==v3959) goto c01_033f; else goto c01_033e;

c01_033e:;

	i8 v3960 = (i8)(intptr_t)c01_s0138;
	*(i8*)(intptr_t)(ws+4328) = v3960;
	i8 v3961 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3961)();

	i1 v3962 = (i1)+0;
	i8 v3963 = (i8)(intptr_t)(ws+4256);
	*(i1*)(intptr_t)v3963 = v3962;

c01_0340:;

	i8 v3964 = (i8)(intptr_t)(ws+4256);
	i1 v3965 = *(i1*)(intptr_t)v3964;
	i8 v3966 = (i8)(intptr_t)(ws+3854);
	i1 v3967 = *(i1*)(intptr_t)v3966;
	if (v3965==v3967) goto c01_0345; else goto c01_0344;

c01_0344:;

	i8 v3968 = (i8)(intptr_t)(ws+4256);
	i1 v3969 = *(i1*)(intptr_t)v3968;
	i1 v3970 = (i1)+0;
	if (v3969==v3970) goto c01_034a; else goto c01_0349;

c01_0349:;

	i8 v3971 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v3971)();

c01_034a:;

c01_0346:;

	i8 v3972 = (i8)(intptr_t)c01_s0139;
	*(i8*)(intptr_t)(ws+4328) = v3972;
	i8 v3973 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3973)();

	i8 v3974 = (i8)(intptr_t)(ws+3846);
	i8 v3975 = (i8)(intptr_t)(ws+4256);
	i1 v3976 = *(i1*)(intptr_t)v3975;
	i8 v3977 = v3976;
	i8 v3978 = (0U+v3974)+v3977;
	i1 v3979 = *(i1*)(intptr_t)v3978;
	*(i1*)(intptr_t)(ws+4264) = v3979;
	i8 v3980 = (i8)(intptr_t)(f101_E_h8);

	((void(*)(void))(intptr_t)v3980)();

	i8 v3981 = (i8)(intptr_t)(ws+4256);
	i1 v3982 = *(i1*)(intptr_t)v3981;
	i1 v3983 = (0U+v3982)+(i1)(+1);
	i8 v3984 = (i8)(intptr_t)(ws+4256);
	*(i1*)(intptr_t)v3984 = v3983;

	goto c01_0340;

c01_0345:;

	i8 v3985 = (i8)(intptr_t)c01_s013a;
	*(i8*)(intptr_t)(ws+4328) = v3985;
	i8 v3986 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3986)();

	i1 v3987 = (i1)+0;
	i8 v3988 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v3988 = v3987;

c01_033f:;

c01_033b:;

}
	void f191_FlushInitialiserBuffer(void);

// E_bytes workspace at ws+4240 length ws+9
void f192_E_bytes(void) {

	i1 v3989 = (i1)+1;
	i8 v3990 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v3990 = v3989;

c01_034b:;

	i8 v3991 = (i8)(intptr_t)(ws+4248);
	i1 v3992 = *(i1*)(intptr_t)v3991;
	i1 v3993 = (i1)+0;
	if (v3992==v3993) goto c01_0350; else goto c01_034f;

c01_034f:;

	i8 v3994 = (i8)(intptr_t)(ws+4240);
	i8 v3995 = *(i8*)(intptr_t)v3994;
	i1 v3996 = *(i1*)(intptr_t)v3995;
	i8 v3997 = (i8)(intptr_t)(ws+3846);
	i8 v3998 = (i8)(intptr_t)(ws+3854);
	i1 v3999 = *(i1*)(intptr_t)v3998;
	i8 v4000 = v3999;
	i8 v4001 = (0U+v3997)+v4000;
	*(i1*)(intptr_t)v4001 = v3996;

	i8 v4002 = (i8)(intptr_t)(ws+4240);
	i8 v4003 = *(i8*)(intptr_t)v4002;
	i8 v4004 = (0U+v4003)+(i8)(+1);
	i8 v4005 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v4005 = v4004;

	i8 v4006 = (i8)(intptr_t)(ws+3854);
	i1 v4007 = *(i1*)(intptr_t)v4006;
	i1 v4008 = (0U+v4007)+(i1)(+1);
	i8 v4009 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v4009 = v4008;

	i8 v4010 = (i8)(intptr_t)(ws+3854);
	i1 v4011 = *(i1*)(intptr_t)v4010;
	i1 v4012 = (i1)+8;
	if (v4011==v4012) goto c01_0354; else goto c01_0355;

c01_0354:;

	i8 v4013 = (i8)(intptr_t)(f191_FlushInitialiserBuffer);

	((void(*)(void))(intptr_t)v4013)();

c01_0355:;

c01_0351:;

	i8 v4014 = (i8)(intptr_t)(ws+4248);
	i1 v4015 = *(i1*)(intptr_t)v4014;
	i1 v4016 = (0U+v4015)+(i1)(-1);
	i8 v4017 = (i8)(intptr_t)(ws+4248);
	*(i1*)(intptr_t)v4017 = v4016;

	goto c01_034b;

c01_0350:;

}
	void f67_StartError(void);
const i1 c01_s013b[] = { 0x62,0x61,0x64,0x20,0x69,0x6e,0x69,0x74,0x69,0x61,0x6c,0x69,0x73,0x65,0x72,0x20,0x61,0x6c,0x69,0x67,0x6e,0x6d,0x65,0x6e,0x74,0x3a,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
	void f68_EndError(void);

// CheckBufferAlignment workspace at ws+4240 length ws+0
void f193_CheckBufferAlignment(void) {

	i8 v4018 = (i8)(intptr_t)(ws+3854);
	i1 v4019 = *(i1*)(intptr_t)v4018;
	i1 v4020 = (i1)+0;
	if (v4019==v4020) goto c01_035a; else goto c01_0359;

c01_0359:;

	i8 v4021 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v4021)();

	i8 v4022 = (i8)(intptr_t)c01_s013b;
	*(i8*)(intptr_t)(ws+4296) = v4022;
	i8 v4023 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v4023)();

	i8 v4024 = (i8)(intptr_t)(ws+3854);
	i1 v4025 = *(i1*)(intptr_t)v4024;
	*(i1*)(intptr_t)(ws+4240) = v4025;
	i8 v4026 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v4026)();

	i8 v4027 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v4027)();

c01_035a:;

c01_0356:;

}
	void f31_MemCopy(void);

// MatchPredicate workspace at ws+4216 length ws+56
void f194_MatchPredicate(void) {

	i8 v4028 = (i8)(intptr_t)(ws+4224);
	i8 v4029 = *(i8*)(intptr_t)v4028;
	*(i8*)(intptr_t)(ws+4272) = v4029;
	i8 v4030 = (i8)+32;
	*(i8*)(intptr_t)(ws+4280) = v4030;
	i8 v4031 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)(ws+4288) = v4031;
	i8 v4032 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v4032)();

	i1 v4033 = (i1)+0;
	i8 v4034 = (i8)(intptr_t)(ws+4232);
	*(i1*)(intptr_t)v4034 = v4033;

	i8 v4035 = (i8)(intptr_t)(ws+4216);
	i1 v4036 = *(i1*)(intptr_t)v4035;

c01_035b:;


}

// Emitter workspace at ws+4232 length ws+0
void f196_Emitter(void) {

}
	void f187_BranchConstant(void);

// emit_0 workspace at ws+4232 length ws+0
void f197_emit_0(void) {

	i8 v4082 = (i8)(intptr_t)(ws+4136);
	i8 v4083 = *(i8*)(intptr_t)v4082;
	i8 v4084 = (0U+v4083)+(i8)(+16);
	i8 v4085 = *(i8*)(intptr_t)v4084;
	*(i8*)(intptr_t)(ws+4232) = v4085;
	i8 v4086 = (i8)(intptr_t)(ws+4160);
	i8 v4087 = *(i8*)(intptr_t)v4086;
	i4 v4088 = *(i4*)(intptr_t)v4087;
	*(i4*)(intptr_t)(ws+4240) = v4088;
	i8 v4089 = (i8)(intptr_t)(ws+4176);
	i8 v4090 = *(i8*)(intptr_t)v4089;
	i4 v4091 = *(i4*)(intptr_t)v4090;
	*(i4*)(intptr_t)(ws+4244) = v4091;
	i8 v4092 = (i8)(intptr_t)(f187_BranchConstant);

	((void(*)(void))(intptr_t)v4092)();

}
	void f177_StoreVV(void);

// emit_1 workspace at ws+4232 length ws+0
void f198_emit_1(void) {

	i1 v4093 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4093;
	i8 v4094 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4094)();

}
	void f177_StoreVV(void);

// emit_2 workspace at ws+4232 length ws+0
void f199_emit_2(void) {

	i1 v4095 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4095;
	i8 v4096 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4096)();

}
	void f177_StoreVV(void);

// emit_3 workspace at ws+4232 length ws+0
void f200_emit_3(void) {

	i1 v4097 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4097;
	i8 v4098 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4098)();

}
	void f177_StoreVV(void);

// emit_4 workspace at ws+4232 length ws+0
void f201_emit_4(void) {

	i1 v4099 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4099;
	i8 v4100 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4100)();

}
const i1 c01_s013c[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_5 workspace at ws+4232 length ws+0
void f202_emit_5(void) {

	i1 v4101 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4101;
	i8 v4102 = (i8)(intptr_t)c01_s013c;
	*(i8*)(intptr_t)(ws+4240) = v4102;
	i8 v4103 = (i8)(intptr_t)(ws+4176);
	i8 v4104 = *(i8*)(intptr_t)v4103;
	i4 v4105 = *(i4*)(intptr_t)v4104;
	*(i4*)(intptr_t)(ws+4248) = v4105;
	i8 v4106 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4106)();

}
const i1 c01_s013d[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_6 workspace at ws+4232 length ws+0
void f203_emit_6(void) {

	i1 v4107 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4107;
	i8 v4108 = (i8)(intptr_t)c01_s013d;
	*(i8*)(intptr_t)(ws+4240) = v4108;
	i8 v4109 = (i8)(intptr_t)(ws+4176);
	i8 v4110 = *(i8*)(intptr_t)v4109;
	i4 v4111 = *(i4*)(intptr_t)v4110;
	*(i4*)(intptr_t)(ws+4248) = v4111;
	i8 v4112 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4112)();

}
const i1 c01_s013e[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_7 workspace at ws+4232 length ws+0
void f204_emit_7(void) {

	i1 v4113 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4113;
	i8 v4114 = (i8)(intptr_t)c01_s013e;
	*(i8*)(intptr_t)(ws+4240) = v4114;
	i8 v4115 = (i8)(intptr_t)(ws+4176);
	i8 v4116 = *(i8*)(intptr_t)v4115;
	i4 v4117 = *(i4*)(intptr_t)v4116;
	*(i4*)(intptr_t)(ws+4248) = v4117;
	i8 v4118 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4118)();

}
const i1 c01_s013f[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_8 workspace at ws+4232 length ws+0
void f205_emit_8(void) {

	i1 v4119 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4119;
	i8 v4120 = (i8)(intptr_t)c01_s013f;
	*(i8*)(intptr_t)(ws+4240) = v4120;
	i8 v4121 = (i8)(intptr_t)(ws+4176);
	i8 v4122 = *(i8*)(intptr_t)v4121;
	i4 v4123 = *(i4*)(intptr_t)v4122;
	*(i4*)(intptr_t)(ws+4248) = v4123;
	i8 v4124 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4124)();

}
const i1 c01_s0140[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_9 workspace at ws+4232 length ws+0
void f206_emit_9(void) {

	i1 v4125 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4125;
	i8 v4126 = (i8)(intptr_t)c01_s0140;
	*(i8*)(intptr_t)(ws+4240) = v4126;
	i8 v4127 = (i8)(intptr_t)(ws+4176);
	i8 v4128 = *(i8*)(intptr_t)v4127;
	i4 v4129 = *(i4*)(intptr_t)v4128;
	*(i4*)(intptr_t)(ws+4248) = v4129;
	i8 v4130 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4130)();

}
const i1 c01_s0141[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_10 workspace at ws+4232 length ws+0
void f207_emit_10(void) {

	i1 v4131 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4131;
	i8 v4132 = (i8)(intptr_t)c01_s0141;
	*(i8*)(intptr_t)(ws+4240) = v4132;
	i8 v4133 = (i8)(intptr_t)(ws+4176);
	i8 v4134 = *(i8*)(intptr_t)v4133;
	i4 v4135 = *(i4*)(intptr_t)v4134;
	*(i4*)(intptr_t)(ws+4248) = v4135;
	i8 v4136 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4136)();

}
const i1 c01_s0142[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_11 workspace at ws+4232 length ws+0
void f208_emit_11(void) {

	i1 v4137 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4137;
	i8 v4138 = (i8)(intptr_t)c01_s0142;
	*(i8*)(intptr_t)(ws+4240) = v4138;
	i8 v4139 = (i8)(intptr_t)(ws+4176);
	i8 v4140 = *(i8*)(intptr_t)v4139;
	i4 v4141 = *(i4*)(intptr_t)v4140;
	*(i4*)(intptr_t)(ws+4248) = v4141;
	i8 v4142 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4142)();

}
const i1 c01_s0143[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_12 workspace at ws+4232 length ws+0
void f209_emit_12(void) {

	i1 v4143 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4143;
	i8 v4144 = (i8)(intptr_t)c01_s0143;
	*(i8*)(intptr_t)(ws+4240) = v4144;
	i8 v4145 = (i8)(intptr_t)(ws+4176);
	i8 v4146 = *(i8*)(intptr_t)v4145;
	i4 v4147 = *(i4*)(intptr_t)v4146;
	*(i4*)(intptr_t)(ws+4248) = v4147;
	i8 v4148 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4148)();

}
const i1 c01_s0144[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_13 workspace at ws+4232 length ws+0
void f210_emit_13(void) {

	i1 v4149 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4149;
	i8 v4150 = (i8)(intptr_t)c01_s0144;
	*(i8*)(intptr_t)(ws+4240) = v4150;
	i8 v4151 = (i8)(intptr_t)(ws+4176);
	i8 v4152 = *(i8*)(intptr_t)v4151;
	i4 v4153 = *(i4*)(intptr_t)v4152;
	*(i4*)(intptr_t)(ws+4248) = v4153;
	i8 v4154 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4154)();

}
const i1 c01_s0145[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_14 workspace at ws+4232 length ws+0
void f211_emit_14(void) {

	i1 v4155 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4155;
	i8 v4156 = (i8)(intptr_t)c01_s0145;
	*(i8*)(intptr_t)(ws+4240) = v4156;
	i8 v4157 = (i8)(intptr_t)(ws+4176);
	i8 v4158 = *(i8*)(intptr_t)v4157;
	i4 v4159 = *(i4*)(intptr_t)v4158;
	*(i4*)(intptr_t)(ws+4248) = v4159;
	i8 v4160 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4160)();

}
const i1 c01_s0146[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_15 workspace at ws+4232 length ws+0
void f212_emit_15(void) {

	i1 v4161 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4161;
	i8 v4162 = (i8)(intptr_t)c01_s0146;
	*(i8*)(intptr_t)(ws+4240) = v4162;
	i8 v4163 = (i8)(intptr_t)(ws+4176);
	i8 v4164 = *(i8*)(intptr_t)v4163;
	i4 v4165 = *(i4*)(intptr_t)v4164;
	*(i4*)(intptr_t)(ws+4248) = v4165;
	i8 v4166 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4166)();

}
const i1 c01_s0147[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_16 workspace at ws+4232 length ws+0
void f213_emit_16(void) {

	i1 v4167 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4167;
	i8 v4168 = (i8)(intptr_t)c01_s0147;
	*(i8*)(intptr_t)(ws+4240) = v4168;
	i8 v4169 = (i8)(intptr_t)(ws+4176);
	i8 v4170 = *(i8*)(intptr_t)v4169;
	i4 v4171 = *(i4*)(intptr_t)v4170;
	*(i4*)(intptr_t)(ws+4248) = v4171;
	i8 v4172 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4172)();

}
const i1 c01_s0148[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_17 workspace at ws+4232 length ws+0
void f214_emit_17(void) {

	i1 v4173 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4173;
	i8 v4174 = (i8)(intptr_t)c01_s0148;
	*(i8*)(intptr_t)(ws+4240) = v4174;
	i8 v4175 = (i8)(intptr_t)(ws+4176);
	i8 v4176 = *(i8*)(intptr_t)v4175;
	i4 v4177 = *(i4*)(intptr_t)v4176;
	*(i4*)(intptr_t)(ws+4248) = v4177;
	i8 v4178 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4178)();

}
const i1 c01_s0149[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_18 workspace at ws+4232 length ws+0
void f215_emit_18(void) {

	i1 v4179 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4179;
	i8 v4180 = (i8)(intptr_t)c01_s0149;
	*(i8*)(intptr_t)(ws+4240) = v4180;
	i8 v4181 = (i8)(intptr_t)(ws+4176);
	i8 v4182 = *(i8*)(intptr_t)v4181;
	i4 v4183 = *(i4*)(intptr_t)v4182;
	*(i4*)(intptr_t)(ws+4248) = v4183;
	i8 v4184 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4184)();

}
const i1 c01_s014a[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_19 workspace at ws+4232 length ws+0
void f216_emit_19(void) {

	i1 v4185 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4185;
	i8 v4186 = (i8)(intptr_t)c01_s014a;
	*(i8*)(intptr_t)(ws+4240) = v4186;
	i8 v4187 = (i8)(intptr_t)(ws+4176);
	i8 v4188 = *(i8*)(intptr_t)v4187;
	i4 v4189 = *(i4*)(intptr_t)v4188;
	*(i4*)(intptr_t)(ws+4248) = v4189;
	i8 v4190 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4190)();

}
const i1 c01_s014b[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_20 workspace at ws+4232 length ws+0
void f217_emit_20(void) {

	i1 v4191 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4191;
	i8 v4192 = (i8)(intptr_t)c01_s014b;
	*(i8*)(intptr_t)(ws+4240) = v4192;
	i8 v4193 = (i8)(intptr_t)(ws+4176);
	i8 v4194 = *(i8*)(intptr_t)v4193;
	i4 v4195 = *(i4*)(intptr_t)v4194;
	*(i4*)(intptr_t)(ws+4248) = v4195;
	i8 v4196 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4196)();

}
const i1 c01_s014c[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_21 workspace at ws+4232 length ws+0
void f218_emit_21(void) {

	i1 v4197 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4197;
	i8 v4198 = (i8)(intptr_t)c01_s014c;
	*(i8*)(intptr_t)(ws+4240) = v4198;
	i8 v4199 = (i8)(intptr_t)(ws+4176);
	i8 v4200 = *(i8*)(intptr_t)v4199;
	i4 v4201 = *(i4*)(intptr_t)v4200;
	*(i4*)(intptr_t)(ws+4248) = v4201;
	i8 v4202 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4202)();

}
const i1 c01_s014d[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_22 workspace at ws+4232 length ws+0
void f219_emit_22(void) {

	i1 v4203 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4203;
	i8 v4204 = (i8)(intptr_t)c01_s014d;
	*(i8*)(intptr_t)(ws+4240) = v4204;
	i8 v4205 = (i8)(intptr_t)(ws+4176);
	i8 v4206 = *(i8*)(intptr_t)v4205;
	i4 v4207 = *(i4*)(intptr_t)v4206;
	*(i4*)(intptr_t)(ws+4248) = v4207;
	i8 v4208 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4208)();

}
const i1 c01_s014e[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_23 workspace at ws+4232 length ws+0
void f220_emit_23(void) {

	i1 v4209 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4209;
	i8 v4210 = (i8)(intptr_t)c01_s014e;
	*(i8*)(intptr_t)(ws+4240) = v4210;
	i8 v4211 = (i8)(intptr_t)(ws+4176);
	i8 v4212 = *(i8*)(intptr_t)v4211;
	i4 v4213 = *(i4*)(intptr_t)v4212;
	*(i4*)(intptr_t)(ws+4248) = v4213;
	i8 v4214 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4214)();

}
const i1 c01_s014f[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_24 workspace at ws+4232 length ws+0
void f221_emit_24(void) {

	i1 v4215 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4215;
	i8 v4216 = (i8)(intptr_t)c01_s014f;
	*(i8*)(intptr_t)(ws+4240) = v4216;
	i8 v4217 = (i8)(intptr_t)(ws+4176);
	i8 v4218 = *(i8*)(intptr_t)v4217;
	i4 v4219 = *(i4*)(intptr_t)v4218;
	*(i4*)(intptr_t)(ws+4248) = v4219;
	i8 v4220 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4220)();

}
const i1 c01_s0150[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_25 workspace at ws+4232 length ws+0
void f222_emit_25(void) {

	i1 v4221 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4221;
	i8 v4222 = (i8)(intptr_t)c01_s0150;
	*(i8*)(intptr_t)(ws+4240) = v4222;
	i8 v4223 = (i8)(intptr_t)(ws+4176);
	i8 v4224 = *(i8*)(intptr_t)v4223;
	i4 v4225 = *(i4*)(intptr_t)v4224;
	*(i4*)(intptr_t)(ws+4248) = v4225;
	i8 v4226 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4226)();

}
const i1 c01_s0151[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_26 workspace at ws+4232 length ws+0
void f223_emit_26(void) {

	i1 v4227 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4227;
	i8 v4228 = (i8)(intptr_t)c01_s0151;
	*(i8*)(intptr_t)(ws+4240) = v4228;
	i8 v4229 = (i8)(intptr_t)(ws+4176);
	i8 v4230 = *(i8*)(intptr_t)v4229;
	i4 v4231 = *(i4*)(intptr_t)v4230;
	*(i4*)(intptr_t)(ws+4248) = v4231;
	i8 v4232 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4232)();

}
const i1 c01_s0152[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_27 workspace at ws+4232 length ws+0
void f224_emit_27(void) {

	i1 v4233 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4233;
	i8 v4234 = (i8)(intptr_t)c01_s0152;
	*(i8*)(intptr_t)(ws+4240) = v4234;
	i8 v4235 = (i8)(intptr_t)(ws+4176);
	i8 v4236 = *(i8*)(intptr_t)v4235;
	i4 v4237 = *(i4*)(intptr_t)v4236;
	*(i4*)(intptr_t)(ws+4248) = v4237;
	i8 v4238 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4238)();

}
const i1 c01_s0153[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_28 workspace at ws+4232 length ws+0
void f225_emit_28(void) {

	i1 v4239 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4239;
	i8 v4240 = (i8)(intptr_t)c01_s0153;
	*(i8*)(intptr_t)(ws+4240) = v4240;
	i8 v4241 = (i8)(intptr_t)(ws+4176);
	i8 v4242 = *(i8*)(intptr_t)v4241;
	i4 v4243 = *(i4*)(intptr_t)v4242;
	*(i4*)(intptr_t)(ws+4248) = v4243;
	i8 v4244 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4244)();

}
const i1 c01_s0154[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_29 workspace at ws+4232 length ws+0
void f226_emit_29(void) {

	i1 v4245 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4245;
	i8 v4246 = (i8)(intptr_t)c01_s0154;
	*(i8*)(intptr_t)(ws+4240) = v4246;
	i8 v4247 = (i8)(intptr_t)(ws+4176);
	i8 v4248 = *(i8*)(intptr_t)v4247;
	i4 v4249 = *(i4*)(intptr_t)v4248;
	*(i4*)(intptr_t)(ws+4248) = v4249;
	i8 v4250 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4250)();

}
const i1 c01_s0155[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_30 workspace at ws+4232 length ws+0
void f227_emit_30(void) {

	i1 v4251 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4251;
	i8 v4252 = (i8)(intptr_t)c01_s0155;
	*(i8*)(intptr_t)(ws+4240) = v4252;
	i8 v4253 = (i8)(intptr_t)(ws+4176);
	i8 v4254 = *(i8*)(intptr_t)v4253;
	i4 v4255 = *(i4*)(intptr_t)v4254;
	*(i4*)(intptr_t)(ws+4248) = v4255;
	i8 v4256 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4256)();

}
const i1 c01_s0156[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_31 workspace at ws+4232 length ws+0
void f228_emit_31(void) {

	i1 v4257 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4257;
	i8 v4258 = (i8)(intptr_t)c01_s0156;
	*(i8*)(intptr_t)(ws+4240) = v4258;
	i8 v4259 = (i8)(intptr_t)(ws+4176);
	i8 v4260 = *(i8*)(intptr_t)v4259;
	i4 v4261 = *(i4*)(intptr_t)v4260;
	*(i4*)(intptr_t)(ws+4248) = v4261;
	i8 v4262 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4262)();

}
const i1 c01_s0157[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_32 workspace at ws+4232 length ws+0
void f229_emit_32(void) {

	i1 v4263 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4263;
	i8 v4264 = (i8)(intptr_t)c01_s0157;
	*(i8*)(intptr_t)(ws+4240) = v4264;
	i8 v4265 = (i8)(intptr_t)(ws+4176);
	i8 v4266 = *(i8*)(intptr_t)v4265;
	i4 v4267 = *(i4*)(intptr_t)v4266;
	*(i4*)(intptr_t)(ws+4248) = v4267;
	i8 v4268 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4268)();

}
const i1 c01_s0158[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_33 workspace at ws+4232 length ws+0
void f230_emit_33(void) {

	i1 v4269 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4269;
	i8 v4270 = (i8)(intptr_t)c01_s0158;
	*(i8*)(intptr_t)(ws+4240) = v4270;
	i8 v4271 = (i8)(intptr_t)(ws+4176);
	i8 v4272 = *(i8*)(intptr_t)v4271;
	i4 v4273 = *(i4*)(intptr_t)v4272;
	*(i4*)(intptr_t)(ws+4248) = v4273;
	i8 v4274 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4274)();

}
const i1 c01_s0159[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_34 workspace at ws+4232 length ws+0
void f231_emit_34(void) {

	i1 v4275 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4275;
	i8 v4276 = (i8)(intptr_t)c01_s0159;
	*(i8*)(intptr_t)(ws+4240) = v4276;
	i8 v4277 = (i8)(intptr_t)(ws+4176);
	i8 v4278 = *(i8*)(intptr_t)v4277;
	i4 v4279 = *(i4*)(intptr_t)v4278;
	*(i4*)(intptr_t)(ws+4248) = v4279;
	i8 v4280 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4280)();

}
const i1 c01_s015a[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_35 workspace at ws+4232 length ws+0
void f232_emit_35(void) {

	i1 v4281 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4281;
	i8 v4282 = (i8)(intptr_t)c01_s015a;
	*(i8*)(intptr_t)(ws+4240) = v4282;
	i8 v4283 = (i8)(intptr_t)(ws+4176);
	i8 v4284 = *(i8*)(intptr_t)v4283;
	i4 v4285 = *(i4*)(intptr_t)v4284;
	*(i4*)(intptr_t)(ws+4248) = v4285;
	i8 v4286 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4286)();

}
const i1 c01_s015b[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_36 workspace at ws+4232 length ws+0
void f233_emit_36(void) {

	i1 v4287 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4287;
	i8 v4288 = (i8)(intptr_t)c01_s015b;
	*(i8*)(intptr_t)(ws+4240) = v4288;
	i8 v4289 = (i8)(intptr_t)(ws+4176);
	i8 v4290 = *(i8*)(intptr_t)v4289;
	i4 v4291 = *(i4*)(intptr_t)v4290;
	*(i4*)(intptr_t)(ws+4248) = v4291;
	i8 v4292 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4292)();

}
const i1 c01_s015c[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_37 workspace at ws+4232 length ws+0
void f234_emit_37(void) {

	i1 v4293 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4293;
	i8 v4294 = (i8)(intptr_t)c01_s015c;
	*(i8*)(intptr_t)(ws+4240) = v4294;
	i8 v4295 = (i8)(intptr_t)(ws+4176);
	i8 v4296 = *(i8*)(intptr_t)v4295;
	i4 v4297 = *(i4*)(intptr_t)v4296;
	*(i4*)(intptr_t)(ws+4248) = v4297;
	i8 v4298 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4298)();

}
const i1 c01_s015d[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_38 workspace at ws+4232 length ws+0
void f235_emit_38(void) {

	i1 v4299 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4299;
	i8 v4300 = (i8)(intptr_t)c01_s015d;
	*(i8*)(intptr_t)(ws+4240) = v4300;
	i8 v4301 = (i8)(intptr_t)(ws+4176);
	i8 v4302 = *(i8*)(intptr_t)v4301;
	i4 v4303 = *(i4*)(intptr_t)v4302;
	*(i4*)(intptr_t)(ws+4248) = v4303;
	i8 v4304 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4304)();

}
const i1 c01_s015e[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_39 workspace at ws+4232 length ws+0
void f236_emit_39(void) {

	i1 v4305 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4305;
	i8 v4306 = (i8)(intptr_t)c01_s015e;
	*(i8*)(intptr_t)(ws+4240) = v4306;
	i8 v4307 = (i8)(intptr_t)(ws+4176);
	i8 v4308 = *(i8*)(intptr_t)v4307;
	i4 v4309 = *(i4*)(intptr_t)v4308;
	*(i4*)(intptr_t)(ws+4248) = v4309;
	i8 v4310 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4310)();

}
const i1 c01_s015f[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_40 workspace at ws+4232 length ws+0
void f237_emit_40(void) {

	i1 v4311 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4311;
	i8 v4312 = (i8)(intptr_t)c01_s015f;
	*(i8*)(intptr_t)(ws+4240) = v4312;
	i8 v4313 = (i8)(intptr_t)(ws+4176);
	i8 v4314 = *(i8*)(intptr_t)v4313;
	i4 v4315 = *(i4*)(intptr_t)v4314;
	*(i4*)(intptr_t)(ws+4248) = v4315;
	i8 v4316 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4316)();

}
const i1 c01_s0160[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_41 workspace at ws+4232 length ws+0
void f238_emit_41(void) {

	i1 v4317 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4317;
	i8 v4318 = (i8)(intptr_t)c01_s0160;
	*(i8*)(intptr_t)(ws+4240) = v4318;
	i8 v4319 = (i8)(intptr_t)(ws+4176);
	i8 v4320 = *(i8*)(intptr_t)v4319;
	i4 v4321 = *(i4*)(intptr_t)v4320;
	*(i4*)(intptr_t)(ws+4248) = v4321;
	i8 v4322 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4322)();

}
const i1 c01_s0161[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_42 workspace at ws+4232 length ws+0
void f239_emit_42(void) {

	i1 v4323 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4323;
	i8 v4324 = (i8)(intptr_t)c01_s0161;
	*(i8*)(intptr_t)(ws+4240) = v4324;
	i8 v4325 = (i8)(intptr_t)(ws+4176);
	i8 v4326 = *(i8*)(intptr_t)v4325;
	i4 v4327 = *(i4*)(intptr_t)v4326;
	*(i4*)(intptr_t)(ws+4248) = v4327;
	i8 v4328 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4328)();

}
const i1 c01_s0162[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_43 workspace at ws+4232 length ws+0
void f240_emit_43(void) {

	i1 v4329 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4329;
	i8 v4330 = (i8)(intptr_t)c01_s0162;
	*(i8*)(intptr_t)(ws+4240) = v4330;
	i8 v4331 = (i8)(intptr_t)(ws+4176);
	i8 v4332 = *(i8*)(intptr_t)v4331;
	i4 v4333 = *(i4*)(intptr_t)v4332;
	*(i4*)(intptr_t)(ws+4248) = v4333;
	i8 v4334 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4334)();

}
const i1 c01_s0163[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_44 workspace at ws+4232 length ws+0
void f241_emit_44(void) {

	i1 v4335 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4335;
	i8 v4336 = (i8)(intptr_t)c01_s0163;
	*(i8*)(intptr_t)(ws+4240) = v4336;
	i8 v4337 = (i8)(intptr_t)(ws+4176);
	i8 v4338 = *(i8*)(intptr_t)v4337;
	i4 v4339 = *(i4*)(intptr_t)v4338;
	*(i4*)(intptr_t)(ws+4248) = v4339;
	i8 v4340 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4340)();

}
	void f104_E_labelref(void);
const i1 c01_s0164[] = { 0x3a,0x3b,0x0a,0 };
	void f93_E(void);

// emit_47 workspace at ws+4232 length ws+0
void f242_emit_47(void) {

	i8 v4341 = (i8)(intptr_t)(ws+4144);
	i8 v4342 = *(i8*)(intptr_t)v4341;
	i2 v4343 = *(i2*)(intptr_t)v4342;
	*(i2*)(intptr_t)(ws+4264) = v4343;
	i8 v4344 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v4344)();

	i8 v4345 = (i8)(intptr_t)c01_s0164;
	*(i8*)(intptr_t)(ws+4328) = v4345;
	i8 v4346 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4346)();

}
const i1 c01_s0165[] = { 0x09,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s0166[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// emit_48 workspace at ws+4232 length ws+0
void f243_emit_48(void) {

	i8 v4347 = (i8)(intptr_t)c01_s0165;
	*(i8*)(intptr_t)(ws+4328) = v4347;
	i8 v4348 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4348)();

	i8 v4349 = (i8)(intptr_t)(ws+4144);
	i8 v4350 = *(i8*)(intptr_t)v4349;
	i2 v4351 = *(i2*)(intptr_t)v4350;
	*(i2*)(intptr_t)(ws+4264) = v4351;
	i8 v4352 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v4352)();

	i8 v4353 = (i8)(intptr_t)c01_s0166;
	*(i8*)(intptr_t)(ws+4328) = v4353;
	i8 v4354 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4354)();

}
const i1 c01_s0167[] = { 0x09,0x72,0x65,0x74,0x75,0x72,0x6e,0x3b,0x0a,0 };
	void f93_E(void);

// emit_49 workspace at ws+4232 length ws+0
void f244_emit_49(void) {

	i8 v4355 = (i8)(intptr_t)c01_s0167;
	*(i8*)(intptr_t)(ws+4328) = v4355;
	i8 v4356 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4356)();

}
	void f107_EmitterOpenStream(void);
const i1 c01_s0168[] = { 0x0a,0x2f,0x2f,0x20,0 };
	void f93_E(void);
	void f93_E(void);
const i1 c01_s0169[] = { 0x20,0x77,0x6f,0x72,0x6b,0x73,0x70,0x61,0x63,0x65,0x20,0x61,0x74,0x20,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f85_E_b16(void);
	void f84_E_b8(void);
	void f85_E_b16(void);
const i1 c01_s016a[] = { 0x20,0x6c,0x65,0x6e,0x67,0x74,0x68,0x20,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f85_E_b16(void);
	void f84_E_b8(void);
const i1 c01_s016b[] = { 0x0a,0x76,0x6f,0x69,0x64,0x20,0 };
	void f93_E(void);
	void f105_E_subref(void);
const i1 c01_s016c[] = { 0x28,0x76,0x6f,0x69,0x64,0x29,0x20,0x7b,0x0a,0 };
	void f93_E(void);

// emit_50 workspace at ws+4232 length ws+0
void f245_emit_50(void) {

	i8 v4357 = (i8)(intptr_t)(ws+48);
	i8 v4358 = *(i8*)(intptr_t)v4357;
	*(i8*)(intptr_t)(ws+4256) = v4358;
	i8 v4359 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v4359)();

	i8 v4360 = (i8)(intptr_t)c01_s0168;
	*(i8*)(intptr_t)(ws+4328) = v4360;
	i8 v4361 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4361)();

	i8 v4362 = (i8)(intptr_t)(ws+48);
	i8 v4363 = *(i8*)(intptr_t)v4362;
	i8 v4364 = *(i8*)(intptr_t)v4363;
	*(i8*)(intptr_t)(ws+4328) = v4364;
	i8 v4365 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4365)();

	i8 v4366 = (i8)(intptr_t)c01_s0169;
	*(i8*)(intptr_t)(ws+4328) = v4366;
	i8 v4367 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4367)();

	i1 v4368 = (i1)+2;
	*(i1*)(intptr_t)(ws+4344) = v4368;
	i8 v4369 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4369)();

	i8 v4370 = (i8)(intptr_t)(ws+48);
	i8 v4371 = *(i8*)(intptr_t)v4370;
	i8 v4372 = (0U+v4371)+(i8)(+8);
	i2 v4373 = *(i2*)(intptr_t)v4372;
	*(i2*)(intptr_t)(ws+4280) = v4373;
	i8 v4374 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4374)();

	i1 v4375 = (i1)+0;
	*(i1*)(intptr_t)(ws+4344) = v4375;
	i8 v4376 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4376)();

	i2 v4377 = (i2)+0;
	*(i2*)(intptr_t)(ws+4280) = v4377;
	i8 v4378 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4378)();

	i8 v4379 = (i8)(intptr_t)c01_s016a;
	*(i8*)(intptr_t)(ws+4328) = v4379;
	i8 v4380 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4380)();

	i1 v4381 = (i1)+5;
	*(i1*)(intptr_t)(ws+4344) = v4381;
	i8 v4382 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4382)();

	i8 v4383 = (i8)(intptr_t)(ws+48);
	i8 v4384 = *(i8*)(intptr_t)v4383;
	i8 v4385 = (0U+v4384)+(i8)(+8);
	i2 v4386 = *(i2*)(intptr_t)v4385;
	*(i2*)(intptr_t)(ws+4280) = v4386;
	i8 v4387 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4387)();

	i1 v4388 = (i1)+0;
	*(i1*)(intptr_t)(ws+4344) = v4388;
	i8 v4389 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4389)();

	i8 v4390 = (i8)(intptr_t)c01_s016b;
	*(i8*)(intptr_t)(ws+4328) = v4390;
	i8 v4391 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4391)();

	i8 v4392 = (i8)(intptr_t)(ws+48);
	i8 v4393 = *(i8*)(intptr_t)v4392;
	*(i8*)(intptr_t)(ws+4248) = v4393;
	i8 v4394 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v4394)();

	i8 v4395 = (i8)(intptr_t)c01_s016c;
	*(i8*)(intptr_t)(ws+4328) = v4395;
	i8 v4396 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4396)();

}
const i1 c01_s016d[] = { 0x7d,0x0a,0 };
	void f93_E(void);
	void f108_EmitterCloseStream(void);

// emit_51 workspace at ws+4232 length ws+0
void f246_emit_51(void) {

	i8 v4397 = (i8)(intptr_t)c01_s016d;
	*(i8*)(intptr_t)(ws+4328) = v4397;
	i8 v4398 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4398)();

	i8 v4399 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v4399)();

}
	void f173_Call(void);

// emit_52 workspace at ws+4232 length ws+0
void f247_emit_52(void) {

	i8 v4400 = (i8)(intptr_t)(ws+4144);
	i8 v4401 = *(i8*)(intptr_t)v4400;
	i8 v4402 = *(i8*)(intptr_t)v4401;
	i8 v4403 = (0U+v4402)+(i8)(+8);
	i2 v4404 = *(i2*)(intptr_t)v4403;
	*(i2*)(intptr_t)(ws+4232) = v4404;
	i8 v4405 = (i8)(intptr_t)(f173_Call);

	((void(*)(void))(intptr_t)v4405)();

}
	void f174_PokeArg(void);

// emit_54 workspace at ws+4232 length ws+0
void f248_emit_54(void) {

	i1 v4406 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4406;
	i8 v4407 = (i8)(intptr_t)(ws+4144);
	i8 v4408 = *(i8*)(intptr_t)v4407;
	i8 v4409 = (0U+v4408)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4409;
	i8 v4410 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4410)();

}
	void f174_PokeArg(void);

// emit_55 workspace at ws+4232 length ws+0
void f249_emit_55(void) {

	i1 v4411 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4411;
	i8 v4412 = (i8)(intptr_t)(ws+4144);
	i8 v4413 = *(i8*)(intptr_t)v4412;
	i8 v4414 = (0U+v4413)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4414;
	i8 v4415 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4415)();

}
	void f174_PokeArg(void);

// emit_56 workspace at ws+4232 length ws+0
void f250_emit_56(void) {

	i1 v4416 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4416;
	i8 v4417 = (i8)(intptr_t)(ws+4144);
	i8 v4418 = *(i8*)(intptr_t)v4417;
	i8 v4419 = (0U+v4418)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4419;
	i8 v4420 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4420)();

}
	void f174_PokeArg(void);

// emit_57 workspace at ws+4232 length ws+0
void f251_emit_57(void) {

	i1 v4421 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4421;
	i8 v4422 = (i8)(intptr_t)(ws+4144);
	i8 v4423 = *(i8*)(intptr_t)v4422;
	i8 v4424 = (0U+v4423)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4424;
	i8 v4425 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4425)();

}
	void f175_PeekArg(void);

// emit_58 workspace at ws+4232 length ws+0
void f252_emit_58(void) {

	i1 v4426 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4426;
	i8 v4427 = (i8)(intptr_t)(ws+4144);
	i8 v4428 = *(i8*)(intptr_t)v4427;
	i8 v4429 = (0U+v4428)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4429;
	i8 v4430 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4430)();

}
	void f175_PeekArg(void);

// emit_59 workspace at ws+4232 length ws+0
void f253_emit_59(void) {

	i1 v4431 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4431;
	i8 v4432 = (i8)(intptr_t)(ws+4144);
	i8 v4433 = *(i8*)(intptr_t)v4432;
	i8 v4434 = (0U+v4433)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4434;
	i8 v4435 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4435)();

}
	void f175_PeekArg(void);

// emit_60 workspace at ws+4232 length ws+0
void f254_emit_60(void) {

	i1 v4436 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4436;
	i8 v4437 = (i8)(intptr_t)(ws+4144);
	i8 v4438 = *(i8*)(intptr_t)v4437;
	i8 v4439 = (0U+v4438)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4439;
	i8 v4440 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4440)();

}
	void f175_PeekArg(void);

// emit_61 workspace at ws+4232 length ws+0
void f255_emit_61(void) {

	i1 v4441 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4441;
	i8 v4442 = (i8)(intptr_t)(ws+4144);
	i8 v4443 = *(i8*)(intptr_t)v4442;
	i8 v4444 = (0U+v4443)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4444;
	i8 v4445 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4445)();

}
	void f176_LoadConstant(void);

// emit_62 workspace at ws+4232 length ws+0
void f256_emit_62(void) {

	i1 v4446 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4446;
	i8 v4447 = (i8)(intptr_t)(ws+4144);
	i8 v4448 = *(i8*)(intptr_t)v4447;
	i4 v4449 = *(i4*)(intptr_t)v4448;
	*(i4*)(intptr_t)(ws+4236) = v4449;
	i8 v4450 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4450)();

}
	void f176_LoadConstant(void);

// emit_63 workspace at ws+4232 length ws+0
void f257_emit_63(void) {

	i1 v4451 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4451;
	i8 v4452 = (i8)(intptr_t)(ws+4144);
	i8 v4453 = *(i8*)(intptr_t)v4452;
	i4 v4454 = *(i4*)(intptr_t)v4453;
	*(i4*)(intptr_t)(ws+4236) = v4454;
	i8 v4455 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4455)();

}
	void f176_LoadConstant(void);

// emit_64 workspace at ws+4232 length ws+0
void f258_emit_64(void) {

	i1 v4456 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4456;
	i8 v4457 = (i8)(intptr_t)(ws+4144);
	i8 v4458 = *(i8*)(intptr_t)v4457;
	i4 v4459 = *(i4*)(intptr_t)v4458;
	*(i4*)(intptr_t)(ws+4236) = v4459;
	i8 v4460 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4460)();

}
	void f176_LoadConstant(void);

// emit_65 workspace at ws+4232 length ws+0
void f259_emit_65(void) {

	i1 v4461 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4461;
	i8 v4462 = (i8)(intptr_t)(ws+4144);
	i8 v4463 = *(i8*)(intptr_t)v4462;
	i4 v4464 = *(i4*)(intptr_t)v4463;
	*(i4*)(intptr_t)(ws+4236) = v4464;
	i8 v4465 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4465)();

}
	void f166_Push(void);
const i1 c01_s016e[] = { 0x09,0x69,0x38,0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s016f[] = { 0x20,0x3d,0x20,0x28,0x69,0x38,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f162_E_symref(void);
const i1 c01_s0170[] = { 0x29,0x3b,0x0a,0 };
	void f93_E(void);

// emit_66 workspace at ws+4232 length ws+4
void f260_emit_66(void) {

	i8 v4466 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v4466)();

	i2 v4467 = *(i2*)(intptr_t)(ws+4272);
	i8 v4468 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4468 = v4467;

	i8 v4469 = (i8)(intptr_t)(ws+4232);
	i2 v4470 = *(i2*)(intptr_t)v4469;
	i8 v4471 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v4471 = v4470;

	i8 v4472 = (i8)(intptr_t)c01_s016e;
	*(i8*)(intptr_t)(ws+4328) = v4472;
	i8 v4473 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4473)();

	i8 v4474 = (i8)(intptr_t)(ws+4234);
	i2 v4475 = *(i2*)(intptr_t)v4474;
	*(i2*)(intptr_t)(ws+4280) = v4475;
	i8 v4476 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4476)();

	i8 v4477 = (i8)(intptr_t)c01_s016f;
	*(i8*)(intptr_t)(ws+4328) = v4477;
	i8 v4478 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4478)();

	i8 v4479 = (i8)(intptr_t)(ws+4144);
	i8 v4480 = *(i8*)(intptr_t)v4479;
	*(i8*)(intptr_t)(ws+4256) = v4480;
	i8 v4481 = (i8)(intptr_t)(ws+4144);
	i8 v4482 = *(i8*)(intptr_t)v4481;
	i8 v4483 = (0U+v4482)+(i8)(+16);
	i2 v4484 = *(i2*)(intptr_t)v4483;
	*(i2*)(intptr_t)(ws+4264) = v4484;
	i8 v4485 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v4485)();

	i8 v4486 = (i8)(intptr_t)c01_s0170;
	*(i8*)(intptr_t)(ws+4328) = v4486;
	i8 v4487 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4487)();

}
	void f166_Push(void);
const i1 c01_s0171[] = { 0x09,0x69,0x38,0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s0172[] = { 0x20,0x3d,0x20,0x28,0x69,0x38,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f161_E_subref_sig(void);
const i1 c01_s0173[] = { 0x29,0x3b,0x0a,0 };
	void f93_E(void);

// emit_67 workspace at ws+4232 length ws+4
void f261_emit_67(void) {

	i8 v4488 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v4488)();

	i2 v4489 = *(i2*)(intptr_t)(ws+4272);
	i8 v4490 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4490 = v4489;

	i8 v4491 = (i8)(intptr_t)(ws+4232);
	i2 v4492 = *(i2*)(intptr_t)v4491;
	i8 v4493 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v4493 = v4492;

	i8 v4494 = (i8)(intptr_t)c01_s0171;
	*(i8*)(intptr_t)(ws+4328) = v4494;
	i8 v4495 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4495)();

	i8 v4496 = (i8)(intptr_t)(ws+4234);
	i2 v4497 = *(i2*)(intptr_t)v4496;
	*(i2*)(intptr_t)(ws+4280) = v4497;
	i8 v4498 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4498)();

	i8 v4499 = (i8)(intptr_t)c01_s0172;
	*(i8*)(intptr_t)(ws+4328) = v4499;
	i8 v4500 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4500)();

	i8 v4501 = (i8)(intptr_t)(ws+4144);
	i8 v4502 = *(i8*)(intptr_t)v4501;
	i8 v4503 = *(i8*)(intptr_t)v4502;
	*(i8*)(intptr_t)(ws+4240) = v4503;
	i8 v4504 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v4504)();

	i8 v4505 = (i8)(intptr_t)c01_s0173;
	*(i8*)(intptr_t)(ws+4328) = v4505;
	i8 v4506 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4506)();

}
	void f178_LoadVV(void);

// emit_68 workspace at ws+4232 length ws+0
void f262_emit_68(void) {

	i1 v4507 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4507;
	i8 v4508 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4508)();

}
	void f178_LoadVV(void);

// emit_69 workspace at ws+4232 length ws+0
void f263_emit_69(void) {

	i1 v4509 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4509;
	i8 v4510 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4510)();

}
	void f178_LoadVV(void);

// emit_70 workspace at ws+4232 length ws+0
void f264_emit_70(void) {

	i1 v4511 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4511;
	i8 v4512 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4512)();

}
	void f178_LoadVV(void);

// emit_71 workspace at ws+4232 length ws+0
void f265_emit_71(void) {

	i1 v4513 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4513;
	i8 v4514 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4514)();

}
const i1 c01_s0174[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_72 workspace at ws+4232 length ws+0
void f266_emit_72(void) {

	i1 v4515 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4515;
	i8 v4516 = (i8)(intptr_t)c01_s0174;
	*(i8*)(intptr_t)(ws+4240) = v4516;
	i8 v4517 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4517)();

}
const i1 c01_s0175[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_73 workspace at ws+4232 length ws+0
void f267_emit_73(void) {

	i1 v4518 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4518;
	i8 v4519 = (i8)(intptr_t)c01_s0175;
	*(i8*)(intptr_t)(ws+4240) = v4519;
	i8 v4520 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4520)();

}
const i1 c01_s0176[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_74 workspace at ws+4232 length ws+0
void f268_emit_74(void) {

	i1 v4521 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4521;
	i8 v4522 = (i8)(intptr_t)c01_s0176;
	*(i8*)(intptr_t)(ws+4240) = v4522;
	i8 v4523 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4523)();

}
const i1 c01_s0177[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_75 workspace at ws+4232 length ws+0
void f269_emit_75(void) {

	i1 v4524 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4524;
	i8 v4525 = (i8)(intptr_t)c01_s0177;
	*(i8*)(intptr_t)(ws+4240) = v4525;
	i8 v4526 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4526)();

}
const i1 c01_s0178[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_76 workspace at ws+4232 length ws+0
void f270_emit_76(void) {

	i1 v4527 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4527;
	i8 v4528 = (i8)(intptr_t)c01_s0178;
	*(i8*)(intptr_t)(ws+4240) = v4528;
	i8 v4529 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4529)();

}
const i1 c01_s0179[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_77 workspace at ws+4232 length ws+0
void f271_emit_77(void) {

	i1 v4530 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4530;
	i8 v4531 = (i8)(intptr_t)c01_s0179;
	*(i8*)(intptr_t)(ws+4240) = v4531;
	i8 v4532 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4532)();

}
const i1 c01_s017a[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_78 workspace at ws+4232 length ws+0
void f272_emit_78(void) {

	i1 v4533 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4533;
	i8 v4534 = (i8)(intptr_t)c01_s017a;
	*(i8*)(intptr_t)(ws+4240) = v4534;
	i8 v4535 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4535)();

}
const i1 c01_s017b[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_79 workspace at ws+4232 length ws+0
void f273_emit_79(void) {

	i1 v4536 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4536;
	i8 v4537 = (i8)(intptr_t)c01_s017b;
	*(i8*)(intptr_t)(ws+4240) = v4537;
	i8 v4538 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4538)();

}
const i1 c01_s017c[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_80 workspace at ws+4232 length ws+0
void f274_emit_80(void) {

	i1 v4539 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4539;
	i8 v4540 = (i8)(intptr_t)c01_s017c;
	*(i8*)(intptr_t)(ws+4240) = v4540;
	i8 v4541 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4541)();

}
const i1 c01_s017d[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_81 workspace at ws+4232 length ws+0
void f275_emit_81(void) {

	i1 v4542 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4542;
	i8 v4543 = (i8)(intptr_t)c01_s017d;
	*(i8*)(intptr_t)(ws+4240) = v4543;
	i8 v4544 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4544)();

}
const i1 c01_s017e[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_82 workspace at ws+4232 length ws+0
void f276_emit_82(void) {

	i1 v4545 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4545;
	i8 v4546 = (i8)(intptr_t)c01_s017e;
	*(i8*)(intptr_t)(ws+4240) = v4546;
	i8 v4547 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4547)();

}
const i1 c01_s017f[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_83 workspace at ws+4232 length ws+0
void f277_emit_83(void) {

	i1 v4548 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4548;
	i8 v4549 = (i8)(intptr_t)c01_s017f;
	*(i8*)(intptr_t)(ws+4240) = v4549;
	i8 v4550 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4550)();

}
const i1 c01_s0180[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_84 workspace at ws+4232 length ws+0
void f278_emit_84(void) {

	i1 v4551 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4551;
	i8 v4552 = (i8)(intptr_t)c01_s0180;
	*(i8*)(intptr_t)(ws+4240) = v4552;
	i8 v4553 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4553)();

}
const i1 c01_s0181[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_85 workspace at ws+4232 length ws+0
void f279_emit_85(void) {

	i1 v4554 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4554;
	i8 v4555 = (i8)(intptr_t)c01_s0181;
	*(i8*)(intptr_t)(ws+4240) = v4555;
	i8 v4556 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4556)();

}
const i1 c01_s0182[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_86 workspace at ws+4232 length ws+0
void f280_emit_86(void) {

	i1 v4557 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4557;
	i8 v4558 = (i8)(intptr_t)c01_s0182;
	*(i8*)(intptr_t)(ws+4240) = v4558;
	i8 v4559 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4559)();

}
const i1 c01_s0183[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_87 workspace at ws+4232 length ws+0
void f281_emit_87(void) {

	i1 v4560 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4560;
	i8 v4561 = (i8)(intptr_t)c01_s0183;
	*(i8*)(intptr_t)(ws+4240) = v4561;
	i8 v4562 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4562)();

}
const i1 c01_s0184[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_88 workspace at ws+4232 length ws+0
void f282_emit_88(void) {

	i1 v4563 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4563;
	i8 v4564 = (i8)(intptr_t)c01_s0184;
	*(i8*)(intptr_t)(ws+4240) = v4564;
	i8 v4565 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4565)();

}
const i1 c01_s0185[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_89 workspace at ws+4232 length ws+0
void f283_emit_89(void) {

	i1 v4566 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4566;
	i8 v4567 = (i8)(intptr_t)c01_s0185;
	*(i8*)(intptr_t)(ws+4240) = v4567;
	i8 v4568 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4568)();

}
const i1 c01_s0186[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_90 workspace at ws+4232 length ws+0
void f284_emit_90(void) {

	i1 v4569 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4569;
	i8 v4570 = (i8)(intptr_t)c01_s0186;
	*(i8*)(intptr_t)(ws+4240) = v4570;
	i8 v4571 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4571)();

}
const i1 c01_s0187[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_91 workspace at ws+4232 length ws+0
void f285_emit_91(void) {

	i1 v4572 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4572;
	i8 v4573 = (i8)(intptr_t)c01_s0187;
	*(i8*)(intptr_t)(ws+4240) = v4573;
	i8 v4574 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4574)();

}
const i1 c01_s0188[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_92 workspace at ws+4232 length ws+0
void f286_emit_92(void) {

	i1 v4575 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4575;
	i8 v4576 = (i8)(intptr_t)c01_s0188;
	*(i8*)(intptr_t)(ws+4240) = v4576;
	i8 v4577 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4577)();

}
const i1 c01_s0189[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_93 workspace at ws+4232 length ws+0
void f287_emit_93(void) {

	i1 v4578 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4578;
	i8 v4579 = (i8)(intptr_t)c01_s0189;
	*(i8*)(intptr_t)(ws+4240) = v4579;
	i8 v4580 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4580)();

}
const i1 c01_s018a[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_94 workspace at ws+4232 length ws+0
void f288_emit_94(void) {

	i1 v4581 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4581;
	i8 v4582 = (i8)(intptr_t)c01_s018a;
	*(i8*)(intptr_t)(ws+4240) = v4582;
	i8 v4583 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4583)();

}
const i1 c01_s018b[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_95 workspace at ws+4232 length ws+0
void f289_emit_95(void) {

	i1 v4584 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4584;
	i8 v4585 = (i8)(intptr_t)c01_s018b;
	*(i8*)(intptr_t)(ws+4240) = v4585;
	i8 v4586 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4586)();

}
const i1 c01_s018c[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_96 workspace at ws+4232 length ws+0
void f290_emit_96(void) {

	i1 v4587 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4587;
	i8 v4588 = (i8)(intptr_t)c01_s018c;
	*(i8*)(intptr_t)(ws+4240) = v4588;
	i8 v4589 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4589)();

}
const i1 c01_s018d[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_97 workspace at ws+4232 length ws+0
void f291_emit_97(void) {

	i1 v4590 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4590;
	i8 v4591 = (i8)(intptr_t)c01_s018d;
	*(i8*)(intptr_t)(ws+4240) = v4591;
	i8 v4592 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4592)();

}
const i1 c01_s018e[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_98 workspace at ws+4232 length ws+0
void f292_emit_98(void) {

	i1 v4593 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4593;
	i8 v4594 = (i8)(intptr_t)c01_s018e;
	*(i8*)(intptr_t)(ws+4240) = v4594;
	i8 v4595 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4595)();

}
const i1 c01_s018f[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_99 workspace at ws+4232 length ws+0
void f293_emit_99(void) {

	i1 v4596 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4596;
	i8 v4597 = (i8)(intptr_t)c01_s018f;
	*(i8*)(intptr_t)(ws+4240) = v4597;
	i8 v4598 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4598)();

}
const i1 c01_s0190[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_100 workspace at ws+4232 length ws+0
void f294_emit_100(void) {

	i1 v4599 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4599;
	i8 v4600 = (i8)(intptr_t)c01_s0190;
	*(i8*)(intptr_t)(ws+4240) = v4600;
	i8 v4601 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4601)();

}
const i1 c01_s0191[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_101 workspace at ws+4232 length ws+0
void f295_emit_101(void) {

	i1 v4602 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4602;
	i8 v4603 = (i8)(intptr_t)c01_s0191;
	*(i8*)(intptr_t)(ws+4240) = v4603;
	i8 v4604 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4604)();

}
const i1 c01_s0192[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_102 workspace at ws+4232 length ws+0
void f296_emit_102(void) {

	i1 v4605 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4605;
	i8 v4606 = (i8)(intptr_t)c01_s0192;
	*(i8*)(intptr_t)(ws+4240) = v4606;
	i8 v4607 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4607)();

}
const i1 c01_s0193[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_103 workspace at ws+4232 length ws+0
void f297_emit_103(void) {

	i1 v4608 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4608;
	i8 v4609 = (i8)(intptr_t)c01_s0193;
	*(i8*)(intptr_t)(ws+4240) = v4609;
	i8 v4610 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4610)();

}
const i1 c01_s0194[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_104 workspace at ws+4232 length ws+0
void f298_emit_104(void) {

	i1 v4611 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4611;
	i8 v4612 = (i8)(intptr_t)c01_s0194;
	*(i8*)(intptr_t)(ws+4240) = v4612;
	i8 v4613 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4613)();

}
const i1 c01_s0195[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_105 workspace at ws+4232 length ws+0
void f299_emit_105(void) {

	i1 v4614 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4614;
	i8 v4615 = (i8)(intptr_t)c01_s0195;
	*(i8*)(intptr_t)(ws+4240) = v4615;
	i8 v4616 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4616)();

}
const i1 c01_s0196[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_106 workspace at ws+4232 length ws+0
void f300_emit_106(void) {

	i1 v4617 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4617;
	i8 v4618 = (i8)(intptr_t)c01_s0196;
	*(i8*)(intptr_t)(ws+4240) = v4618;
	i8 v4619 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4619)();

}
const i1 c01_s0197[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_107 workspace at ws+4232 length ws+0
void f301_emit_107(void) {

	i1 v4620 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4620;
	i8 v4621 = (i8)(intptr_t)c01_s0197;
	*(i8*)(intptr_t)(ws+4240) = v4621;
	i8 v4622 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4622)();

}
const i1 c01_s0198[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_108 workspace at ws+4232 length ws+0
void f302_emit_108(void) {

	i1 v4623 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4623;
	i8 v4624 = (i8)(intptr_t)c01_s0198;
	*(i8*)(intptr_t)(ws+4240) = v4624;
	i8 v4625 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4625)();

}
const i1 c01_s0199[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_109 workspace at ws+4232 length ws+0
void f303_emit_109(void) {

	i1 v4626 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4626;
	i8 v4627 = (i8)(intptr_t)c01_s0199;
	*(i8*)(intptr_t)(ws+4240) = v4627;
	i8 v4628 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4628)();

}
const i1 c01_s019a[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_110 workspace at ws+4232 length ws+0
void f304_emit_110(void) {

	i1 v4629 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4629;
	i8 v4630 = (i8)(intptr_t)c01_s019a;
	*(i8*)(intptr_t)(ws+4240) = v4630;
	i8 v4631 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4631)();

}
const i1 c01_s019b[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_111 workspace at ws+4232 length ws+0
void f305_emit_111(void) {

	i1 v4632 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4632;
	i8 v4633 = (i8)(intptr_t)c01_s019b;
	*(i8*)(intptr_t)(ws+4240) = v4633;
	i8 v4634 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4634)();

}
const i1 c01_s019c[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_112 workspace at ws+4232 length ws+0
void f306_emit_112(void) {

	i1 v4635 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4635;
	i8 v4636 = (i8)(intptr_t)c01_s019c;
	*(i8*)(intptr_t)(ws+4240) = v4636;
	i8 v4637 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4637)();

}
const i1 c01_s019d[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_113 workspace at ws+4232 length ws+0
void f307_emit_113(void) {

	i1 v4638 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4638;
	i8 v4639 = (i8)(intptr_t)c01_s019d;
	*(i8*)(intptr_t)(ws+4240) = v4639;
	i8 v4640 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4640)();

}
const i1 c01_s019e[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_114 workspace at ws+4232 length ws+0
void f308_emit_114(void) {

	i1 v4641 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4641;
	i8 v4642 = (i8)(intptr_t)c01_s019e;
	*(i8*)(intptr_t)(ws+4240) = v4642;
	i8 v4643 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4643)();

}
const i1 c01_s019f[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_115 workspace at ws+4232 length ws+0
void f309_emit_115(void) {

	i1 v4644 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4644;
	i8 v4645 = (i8)(intptr_t)c01_s019f;
	*(i8*)(intptr_t)(ws+4240) = v4645;
	i8 v4646 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4646)();

}
const i1 c01_s01a0[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_116 workspace at ws+4232 length ws+0
void f310_emit_116(void) {

	i1 v4647 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4647;
	i8 v4648 = (i8)(intptr_t)c01_s01a0;
	*(i8*)(intptr_t)(ws+4240) = v4648;
	i8 v4649 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4649)();

}
const i1 c01_s01a1[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_117 workspace at ws+4232 length ws+0
void f311_emit_117(void) {

	i1 v4650 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4650;
	i8 v4651 = (i8)(intptr_t)c01_s01a1;
	*(i8*)(intptr_t)(ws+4240) = v4651;
	i8 v4652 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4652)();

}
const i1 c01_s01a2[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_118 workspace at ws+4232 length ws+0
void f312_emit_118(void) {

	i1 v4653 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4653;
	i8 v4654 = (i8)(intptr_t)c01_s01a2;
	*(i8*)(intptr_t)(ws+4240) = v4654;
	i8 v4655 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4655)();

}
const i1 c01_s01a3[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_119 workspace at ws+4232 length ws+0
void f313_emit_119(void) {

	i1 v4656 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4656;
	i8 v4657 = (i8)(intptr_t)c01_s01a3;
	*(i8*)(intptr_t)(ws+4240) = v4657;
	i8 v4658 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4658)();

}
const i1 c01_s01a4[] = { 0x69,0x31,0 };
const i1 c01_s01a5[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_120 workspace at ws+4232 length ws+0
void f314_emit_120(void) {

	i1 v4659 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4659;
	i8 v4660 = (i8)(intptr_t)c01_s01a4;
	*(i8*)(intptr_t)(ws+4240) = v4660;
	i8 v4661 = (i8)(intptr_t)c01_s01a5;
	*(i8*)(intptr_t)(ws+4248) = v4661;
	i8 v4662 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4662)();

}
const i1 c01_s01a6[] = { 0x69,0x32,0 };
const i1 c01_s01a7[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_121 workspace at ws+4232 length ws+0
void f315_emit_121(void) {

	i1 v4663 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4663;
	i8 v4664 = (i8)(intptr_t)c01_s01a6;
	*(i8*)(intptr_t)(ws+4240) = v4664;
	i8 v4665 = (i8)(intptr_t)c01_s01a7;
	*(i8*)(intptr_t)(ws+4248) = v4665;
	i8 v4666 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4666)();

}
const i1 c01_s01a8[] = { 0x69,0x34,0 };
const i1 c01_s01a9[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_122 workspace at ws+4232 length ws+0
void f316_emit_122(void) {

	i1 v4667 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4667;
	i8 v4668 = (i8)(intptr_t)c01_s01a8;
	*(i8*)(intptr_t)(ws+4240) = v4668;
	i8 v4669 = (i8)(intptr_t)c01_s01a9;
	*(i8*)(intptr_t)(ws+4248) = v4669;
	i8 v4670 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4670)();

}
const i1 c01_s01aa[] = { 0x69,0x38,0 };
const i1 c01_s01ab[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_123 workspace at ws+4232 length ws+0
void f317_emit_123(void) {

	i1 v4671 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4671;
	i8 v4672 = (i8)(intptr_t)c01_s01aa;
	*(i8*)(intptr_t)(ws+4240) = v4672;
	i8 v4673 = (i8)(intptr_t)c01_s01ab;
	*(i8*)(intptr_t)(ws+4248) = v4673;
	i8 v4674 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4674)();

}
const i1 c01_s01ac[] = { 0x69,0x31,0 };
const i1 c01_s01ad[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_124 workspace at ws+4232 length ws+0
void f318_emit_124(void) {

	i1 v4675 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4675;
	i8 v4676 = (i8)(intptr_t)c01_s01ac;
	*(i8*)(intptr_t)(ws+4240) = v4676;
	i8 v4677 = (i8)(intptr_t)c01_s01ad;
	*(i8*)(intptr_t)(ws+4248) = v4677;
	i8 v4678 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4678)();

}
const i1 c01_s01ae[] = { 0x69,0x32,0 };
const i1 c01_s01af[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_125 workspace at ws+4232 length ws+0
void f319_emit_125(void) {

	i1 v4679 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4679;
	i8 v4680 = (i8)(intptr_t)c01_s01ae;
	*(i8*)(intptr_t)(ws+4240) = v4680;
	i8 v4681 = (i8)(intptr_t)c01_s01af;
	*(i8*)(intptr_t)(ws+4248) = v4681;
	i8 v4682 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4682)();

}
const i1 c01_s01b0[] = { 0x69,0x34,0 };
const i1 c01_s01b1[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_126 workspace at ws+4232 length ws+0
void f320_emit_126(void) {

	i1 v4683 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4683;
	i8 v4684 = (i8)(intptr_t)c01_s01b0;
	*(i8*)(intptr_t)(ws+4240) = v4684;
	i8 v4685 = (i8)(intptr_t)c01_s01b1;
	*(i8*)(intptr_t)(ws+4248) = v4685;
	i8 v4686 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4686)();

}
const i1 c01_s01b2[] = { 0x69,0x38,0 };
const i1 c01_s01b3[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_127 workspace at ws+4232 length ws+0
void f321_emit_127(void) {

	i1 v4687 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4687;
	i8 v4688 = (i8)(intptr_t)c01_s01b2;
	*(i8*)(intptr_t)(ws+4240) = v4688;
	i8 v4689 = (i8)(intptr_t)c01_s01b3;
	*(i8*)(intptr_t)(ws+4248) = v4689;
	i8 v4690 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4690)();

}
const i1 c01_s01b4[] = { 0x73,0x31,0 };
const i1 c01_s01b5[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_128 workspace at ws+4232 length ws+0
void f322_emit_128(void) {

	i1 v4691 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4691;
	i8 v4692 = (i8)(intptr_t)c01_s01b4;
	*(i8*)(intptr_t)(ws+4240) = v4692;
	i8 v4693 = (i8)(intptr_t)c01_s01b5;
	*(i8*)(intptr_t)(ws+4248) = v4693;
	i8 v4694 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4694)();

}
const i1 c01_s01b6[] = { 0x73,0x32,0 };
const i1 c01_s01b7[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_129 workspace at ws+4232 length ws+0
void f323_emit_129(void) {

	i1 v4695 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4695;
	i8 v4696 = (i8)(intptr_t)c01_s01b6;
	*(i8*)(intptr_t)(ws+4240) = v4696;
	i8 v4697 = (i8)(intptr_t)c01_s01b7;
	*(i8*)(intptr_t)(ws+4248) = v4697;
	i8 v4698 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4698)();

}
const i1 c01_s01b8[] = { 0x73,0x34,0 };
const i1 c01_s01b9[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_130 workspace at ws+4232 length ws+0
void f324_emit_130(void) {

	i1 v4699 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4699;
	i8 v4700 = (i8)(intptr_t)c01_s01b8;
	*(i8*)(intptr_t)(ws+4240) = v4700;
	i8 v4701 = (i8)(intptr_t)c01_s01b9;
	*(i8*)(intptr_t)(ws+4248) = v4701;
	i8 v4702 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4702)();

}
const i1 c01_s01ba[] = { 0x73,0x38,0 };
const i1 c01_s01bb[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_131 workspace at ws+4232 length ws+0
void f325_emit_131(void) {

	i1 v4703 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4703;
	i8 v4704 = (i8)(intptr_t)c01_s01ba;
	*(i8*)(intptr_t)(ws+4240) = v4704;
	i8 v4705 = (i8)(intptr_t)c01_s01bb;
	*(i8*)(intptr_t)(ws+4248) = v4705;
	i8 v4706 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4706)();

}
const i1 c01_s01bc[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_132 workspace at ws+4232 length ws+0
void f326_emit_132(void) {

	i8 v4707 = (i8)(intptr_t)(ws+4136);
	i8 v4708 = *(i8*)(intptr_t)v4707;
	i8 v4709 = (0U+v4708)+(i8)(+16);
	i8 v4710 = *(i8*)(intptr_t)v4709;
	*(i8*)(intptr_t)(ws+4232) = v4710;
	i8 v4711 = (i8)(intptr_t)c01_s01bc;
	*(i8*)(intptr_t)(ws+4240) = v4711;
	i8 v4712 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4712)();

}
const i1 c01_s01bd[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_133 workspace at ws+4232 length ws+0
void f327_emit_133(void) {

	i8 v4713 = (i8)(intptr_t)(ws+4136);
	i8 v4714 = *(i8*)(intptr_t)v4713;
	i8 v4715 = (0U+v4714)+(i8)(+16);
	i8 v4716 = *(i8*)(intptr_t)v4715;
	*(i8*)(intptr_t)(ws+4232) = v4716;
	i8 v4717 = (i8)(intptr_t)c01_s01bd;
	*(i8*)(intptr_t)(ws+4240) = v4717;
	i8 v4718 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4718)();

}
const i1 c01_s01be[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_134 workspace at ws+4232 length ws+0
void f328_emit_134(void) {

	i8 v4719 = (i8)(intptr_t)(ws+4136);
	i8 v4720 = *(i8*)(intptr_t)v4719;
	i8 v4721 = (0U+v4720)+(i8)(+16);
	i8 v4722 = *(i8*)(intptr_t)v4721;
	*(i8*)(intptr_t)(ws+4232) = v4722;
	i8 v4723 = (i8)(intptr_t)c01_s01be;
	*(i8*)(intptr_t)(ws+4240) = v4723;
	i8 v4724 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4724)();

}
const i1 c01_s01bf[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_135 workspace at ws+4232 length ws+0
void f329_emit_135(void) {

	i8 v4725 = (i8)(intptr_t)(ws+4136);
	i8 v4726 = *(i8*)(intptr_t)v4725;
	i8 v4727 = (0U+v4726)+(i8)(+16);
	i8 v4728 = *(i8*)(intptr_t)v4727;
	*(i8*)(intptr_t)(ws+4232) = v4728;
	i8 v4729 = (i8)(intptr_t)c01_s01bf;
	*(i8*)(intptr_t)(ws+4240) = v4729;
	i8 v4730 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4730)();

}
const i1 c01_s01c0[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_136 workspace at ws+4232 length ws+0
void f330_emit_136(void) {

	i8 v4731 = (i8)(intptr_t)(ws+4136);
	i8 v4732 = *(i8*)(intptr_t)v4731;
	i8 v4733 = (0U+v4732)+(i8)(+16);
	i8 v4734 = *(i8*)(intptr_t)v4733;
	*(i8*)(intptr_t)(ws+4232) = v4734;
	i8 v4735 = (i8)(intptr_t)c01_s01c0;
	*(i8*)(intptr_t)(ws+4240) = v4735;
	i8 v4736 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4736)();

}
const i1 c01_s01c1[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_137 workspace at ws+4232 length ws+0
void f331_emit_137(void) {

	i8 v4737 = (i8)(intptr_t)(ws+4136);
	i8 v4738 = *(i8*)(intptr_t)v4737;
	i8 v4739 = (0U+v4738)+(i8)(+16);
	i8 v4740 = *(i8*)(intptr_t)v4739;
	*(i8*)(intptr_t)(ws+4232) = v4740;
	i8 v4741 = (i8)(intptr_t)c01_s01c1;
	*(i8*)(intptr_t)(ws+4240) = v4741;
	i8 v4742 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4742)();

}
const i1 c01_s01c2[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_138 workspace at ws+4232 length ws+0
void f332_emit_138(void) {

	i8 v4743 = (i8)(intptr_t)(ws+4136);
	i8 v4744 = *(i8*)(intptr_t)v4743;
	i8 v4745 = (0U+v4744)+(i8)(+16);
	i8 v4746 = *(i8*)(intptr_t)v4745;
	*(i8*)(intptr_t)(ws+4232) = v4746;
	i8 v4747 = (i8)(intptr_t)c01_s01c2;
	*(i8*)(intptr_t)(ws+4240) = v4747;
	i8 v4748 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4748)();

}
const i1 c01_s01c3[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_139 workspace at ws+4232 length ws+0
void f333_emit_139(void) {

	i8 v4749 = (i8)(intptr_t)(ws+4136);
	i8 v4750 = *(i8*)(intptr_t)v4749;
	i8 v4751 = (0U+v4750)+(i8)(+16);
	i8 v4752 = *(i8*)(intptr_t)v4751;
	*(i8*)(intptr_t)(ws+4232) = v4752;
	i8 v4753 = (i8)(intptr_t)c01_s01c3;
	*(i8*)(intptr_t)(ws+4240) = v4753;
	i8 v4754 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v4754)();

}
const i1 c01_s01c4[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_140 workspace at ws+4232 length ws+0
void f334_emit_140(void) {

	i8 v4755 = (i8)(intptr_t)(ws+4136);
	i8 v4756 = *(i8*)(intptr_t)v4755;
	i8 v4757 = (0U+v4756)+(i8)(+16);
	i8 v4758 = *(i8*)(intptr_t)v4757;
	*(i8*)(intptr_t)(ws+4232) = v4758;
	i1 v4759 = (i1)+1;
	*(i1*)(intptr_t)(ws+4240) = v4759;
	i8 v4760 = (i8)(intptr_t)c01_s01c4;
	*(i8*)(intptr_t)(ws+4248) = v4760;
	i8 v4761 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4761)();

}
const i1 c01_s01c5[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_141 workspace at ws+4232 length ws+0
void f335_emit_141(void) {

	i8 v4762 = (i8)(intptr_t)(ws+4136);
	i8 v4763 = *(i8*)(intptr_t)v4762;
	i8 v4764 = (0U+v4763)+(i8)(+16);
	i8 v4765 = *(i8*)(intptr_t)v4764;
	*(i8*)(intptr_t)(ws+4232) = v4765;
	i1 v4766 = (i1)+2;
	*(i1*)(intptr_t)(ws+4240) = v4766;
	i8 v4767 = (i8)(intptr_t)c01_s01c5;
	*(i8*)(intptr_t)(ws+4248) = v4767;
	i8 v4768 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4768)();

}
const i1 c01_s01c6[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_142 workspace at ws+4232 length ws+0
void f336_emit_142(void) {

	i8 v4769 = (i8)(intptr_t)(ws+4136);
	i8 v4770 = *(i8*)(intptr_t)v4769;
	i8 v4771 = (0U+v4770)+(i8)(+16);
	i8 v4772 = *(i8*)(intptr_t)v4771;
	*(i8*)(intptr_t)(ws+4232) = v4772;
	i1 v4773 = (i1)+4;
	*(i1*)(intptr_t)(ws+4240) = v4773;
	i8 v4774 = (i8)(intptr_t)c01_s01c6;
	*(i8*)(intptr_t)(ws+4248) = v4774;
	i8 v4775 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4775)();

}
const i1 c01_s01c7[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_143 workspace at ws+4232 length ws+0
void f337_emit_143(void) {

	i8 v4776 = (i8)(intptr_t)(ws+4136);
	i8 v4777 = *(i8*)(intptr_t)v4776;
	i8 v4778 = (0U+v4777)+(i8)(+16);
	i8 v4779 = *(i8*)(intptr_t)v4778;
	*(i8*)(intptr_t)(ws+4232) = v4779;
	i1 v4780 = (i1)+8;
	*(i1*)(intptr_t)(ws+4240) = v4780;
	i8 v4781 = (i8)(intptr_t)c01_s01c7;
	*(i8*)(intptr_t)(ws+4248) = v4781;
	i8 v4782 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v4782)();

}
	void f188_Whencase(void);

// emit_148 workspace at ws+4232 length ws+0
void f338_emit_148(void) {

	i8 v4783 = (i8)(intptr_t)(ws+4144);
	i8 v4784 = *(i8*)(intptr_t)v4783;
	i4 v4785 = *(i4*)(intptr_t)v4784;
	i4 v4786 = (0U+v4785)&(i4)(+255);
	*(i4*)(intptr_t)(ws+4232) = v4786;
	i8 v4787 = (i8)(intptr_t)(ws+4144);
	i8 v4788 = *(i8*)(intptr_t)v4787;
	i8 v4789 = (0U+v4788)+(i8)(+4);
	i2 v4790 = *(i2*)(intptr_t)v4789;
	*(i2*)(intptr_t)(ws+4236) = v4790;
	i8 v4791 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4791)();

}
	void f188_Whencase(void);

// emit_149 workspace at ws+4232 length ws+0
void f339_emit_149(void) {

	i8 v4792 = (i8)(intptr_t)(ws+4144);
	i8 v4793 = *(i8*)(intptr_t)v4792;
	i4 v4794 = *(i4*)(intptr_t)v4793;
	i4 v4795 = (0U+v4794)&(i4)(+65535);
	*(i4*)(intptr_t)(ws+4232) = v4795;
	i8 v4796 = (i8)(intptr_t)(ws+4144);
	i8 v4797 = *(i8*)(intptr_t)v4796;
	i8 v4798 = (0U+v4797)+(i8)(+4);
	i2 v4799 = *(i2*)(intptr_t)v4798;
	*(i2*)(intptr_t)(ws+4236) = v4799;
	i8 v4800 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4800)();

}
	void f188_Whencase(void);

// emit_150 workspace at ws+4232 length ws+0
void f340_emit_150(void) {

	i8 v4801 = (i8)(intptr_t)(ws+4144);
	i8 v4802 = *(i8*)(intptr_t)v4801;
	i4 v4803 = *(i4*)(intptr_t)v4802;
	i4 v4804 = (0U+v4803)&(i4)(-1);
	*(i4*)(intptr_t)(ws+4232) = v4804;
	i8 v4805 = (i8)(intptr_t)(ws+4144);
	i8 v4806 = *(i8*)(intptr_t)v4805;
	i8 v4807 = (0U+v4806)+(i8)(+4);
	i2 v4808 = *(i2*)(intptr_t)v4807;
	*(i2*)(intptr_t)(ws+4236) = v4808;
	i8 v4809 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4809)();

}
	void f188_Whencase(void);

// emit_151 workspace at ws+4232 length ws+0
void f341_emit_151(void) {

	i8 v4810 = (i8)(intptr_t)(ws+4144);
	i8 v4811 = *(i8*)(intptr_t)v4810;
	i4 v4812 = *(i4*)(intptr_t)v4811;
	*(i4*)(intptr_t)(ws+4232) = v4812;
	i8 v4813 = (i8)(intptr_t)(ws+4144);
	i8 v4814 = *(i8*)(intptr_t)v4813;
	i8 v4815 = (0U+v4814)+(i8)(+4);
	i2 v4816 = *(i2*)(intptr_t)v4815;
	*(i2*)(intptr_t)(ws+4236) = v4816;
	i8 v4817 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v4817)();

}

// emit_152 workspace at ws+4232 length ws+0
void f342_emit_152(void) {

	i8 v4818 = (i8)(intptr_t)(ws+3840);
	i1 v4819 = *(i1*)(intptr_t)v4818;
	i1 v4820 = (0U+v4819)+(i1)(-1);
	i8 v4821 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4821 = v4820;

}

// emit_153 workspace at ws+4232 length ws+0
void f343_emit_153(void) {

	i8 v4822 = (i8)(intptr_t)(ws+3840);
	i1 v4823 = *(i1*)(intptr_t)v4822;
	i1 v4824 = (0U+v4823)+(i1)(-1);
	i8 v4825 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4825 = v4824;

}

// emit_154 workspace at ws+4232 length ws+0
void f344_emit_154(void) {

	i8 v4826 = (i8)(intptr_t)(ws+3840);
	i1 v4827 = *(i1*)(intptr_t)v4826;
	i1 v4828 = (0U+v4827)+(i1)(-1);
	i8 v4829 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4829 = v4828;

}

// emit_155 workspace at ws+4232 length ws+0
void f345_emit_155(void) {

	i8 v4830 = (i8)(intptr_t)(ws+3840);
	i1 v4831 = *(i1*)(intptr_t)v4830;
	i1 v4832 = (0U+v4831)+(i1)(-1);
	i8 v4833 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v4833 = v4832;

}
	void f189_Cast(void);

// emit_156 workspace at ws+4232 length ws+0
void f346_emit_156(void) {

	i1 v4834 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4834;
	i1 v4835 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v4835;
	i8 v4836 = (i8)(intptr_t)(ws+4144);
	i8 v4837 = *(i8*)(intptr_t)v4836;
	i1 v4838 = *(i1*)(intptr_t)v4837;
	*(i1*)(intptr_t)(ws+4234) = v4838;
	i8 v4839 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4839)();

}
	void f189_Cast(void);

// emit_157 workspace at ws+4232 length ws+0
void f347_emit_157(void) {

	i1 v4840 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4840;
	i1 v4841 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v4841;
	i8 v4842 = (i8)(intptr_t)(ws+4144);
	i8 v4843 = *(i8*)(intptr_t)v4842;
	i1 v4844 = *(i1*)(intptr_t)v4843;
	*(i1*)(intptr_t)(ws+4234) = v4844;
	i8 v4845 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4845)();

}
	void f189_Cast(void);

// emit_158 workspace at ws+4232 length ws+0
void f348_emit_158(void) {

	i1 v4846 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4846;
	i1 v4847 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v4847;
	i8 v4848 = (i8)(intptr_t)(ws+4144);
	i8 v4849 = *(i8*)(intptr_t)v4848;
	i1 v4850 = *(i1*)(intptr_t)v4849;
	*(i1*)(intptr_t)(ws+4234) = v4850;
	i8 v4851 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4851)();

}
	void f189_Cast(void);

// emit_159 workspace at ws+4232 length ws+0
void f349_emit_159(void) {

	i1 v4852 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4852;
	i1 v4853 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v4853;
	i8 v4854 = (i8)(intptr_t)(ws+4144);
	i8 v4855 = *(i8*)(intptr_t)v4854;
	i1 v4856 = *(i1*)(intptr_t)v4855;
	*(i1*)(intptr_t)(ws+4234) = v4856;
	i8 v4857 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4857)();

}
	void f189_Cast(void);

// emit_160 workspace at ws+4232 length ws+0
void f350_emit_160(void) {

	i1 v4858 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4858;
	i1 v4859 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v4859;
	i8 v4860 = (i8)(intptr_t)(ws+4144);
	i8 v4861 = *(i8*)(intptr_t)v4860;
	i1 v4862 = *(i1*)(intptr_t)v4861;
	*(i1*)(intptr_t)(ws+4234) = v4862;
	i8 v4863 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4863)();

}
	void f189_Cast(void);

// emit_161 workspace at ws+4232 length ws+0
void f351_emit_161(void) {

	i1 v4864 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4864;
	i1 v4865 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v4865;
	i8 v4866 = (i8)(intptr_t)(ws+4144);
	i8 v4867 = *(i8*)(intptr_t)v4866;
	i1 v4868 = *(i1*)(intptr_t)v4867;
	*(i1*)(intptr_t)(ws+4234) = v4868;
	i8 v4869 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4869)();

}
	void f189_Cast(void);

// emit_162 workspace at ws+4232 length ws+0
void f352_emit_162(void) {

	i1 v4870 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4870;
	i1 v4871 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v4871;
	i8 v4872 = (i8)(intptr_t)(ws+4144);
	i8 v4873 = *(i8*)(intptr_t)v4872;
	i1 v4874 = *(i1*)(intptr_t)v4873;
	*(i1*)(intptr_t)(ws+4234) = v4874;
	i8 v4875 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4875)();

}
	void f189_Cast(void);

// emit_163 workspace at ws+4232 length ws+0
void f353_emit_163(void) {

	i1 v4876 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4876;
	i1 v4877 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v4877;
	i8 v4878 = (i8)(intptr_t)(ws+4144);
	i8 v4879 = *(i8*)(intptr_t)v4878;
	i1 v4880 = *(i1*)(intptr_t)v4879;
	*(i1*)(intptr_t)(ws+4234) = v4880;
	i8 v4881 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4881)();

}
	void f189_Cast(void);

// emit_164 workspace at ws+4232 length ws+0
void f354_emit_164(void) {

	i1 v4882 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4882;
	i1 v4883 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v4883;
	i8 v4884 = (i8)(intptr_t)(ws+4144);
	i8 v4885 = *(i8*)(intptr_t)v4884;
	i1 v4886 = *(i1*)(intptr_t)v4885;
	*(i1*)(intptr_t)(ws+4234) = v4886;
	i8 v4887 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4887)();

}
	void f189_Cast(void);

// emit_165 workspace at ws+4232 length ws+0
void f355_emit_165(void) {

	i1 v4888 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4888;
	i1 v4889 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v4889;
	i8 v4890 = (i8)(intptr_t)(ws+4144);
	i8 v4891 = *(i8*)(intptr_t)v4890;
	i1 v4892 = *(i1*)(intptr_t)v4891;
	*(i1*)(intptr_t)(ws+4234) = v4892;
	i8 v4893 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4893)();

}
	void f189_Cast(void);

// emit_166 workspace at ws+4232 length ws+0
void f356_emit_166(void) {

	i1 v4894 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4894;
	i1 v4895 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v4895;
	i8 v4896 = (i8)(intptr_t)(ws+4144);
	i8 v4897 = *(i8*)(intptr_t)v4896;
	i1 v4898 = *(i1*)(intptr_t)v4897;
	*(i1*)(intptr_t)(ws+4234) = v4898;
	i8 v4899 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4899)();

}
	void f189_Cast(void);

// emit_167 workspace at ws+4232 length ws+0
void f357_emit_167(void) {

	i1 v4900 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4900;
	i1 v4901 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v4901;
	i8 v4902 = (i8)(intptr_t)(ws+4144);
	i8 v4903 = *(i8*)(intptr_t)v4902;
	i1 v4904 = *(i1*)(intptr_t)v4903;
	*(i1*)(intptr_t)(ws+4234) = v4904;
	i8 v4905 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v4905)();

}
	void f166_Push(void);
const i1 c01_s01c8[] = { 0x09,0x69,0x38,0x20,0x76,0 };
	void f93_E(void);
	void f95_E_u16(void);
const i1 c01_s01c9[] = { 0x20,0x3d,0x20,0x28,0x69,0x38,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f190_E_string(void);
	void f102_E_h16(void);
const i1 c01_s01ca[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// emit_168 workspace at ws+4232 length ws+6
void f358_emit_168(void) {

	i8 v4906 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v4906)();

	i2 v4907 = *(i2*)(intptr_t)(ws+4272);
	i8 v4908 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4908 = v4907;

	i8 v4909 = (i8)(intptr_t)(ws+4232);
	i2 v4910 = *(i2*)(intptr_t)v4909;
	i8 v4911 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v4911 = v4910;

	i8 v4912 = (i8)(intptr_t)c01_s01c8;
	*(i8*)(intptr_t)(ws+4328) = v4912;
	i8 v4913 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4913)();

	i8 v4914 = (i8)(intptr_t)(ws+4234);
	i2 v4915 = *(i2*)(intptr_t)v4914;
	*(i2*)(intptr_t)(ws+4280) = v4915;
	i8 v4916 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4916)();

	i8 v4917 = (i8)(intptr_t)c01_s01c9;
	*(i8*)(intptr_t)(ws+4328) = v4917;
	i8 v4918 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4918)();

	i1 v4919 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v4919;
	i8 v4920 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4920)();

	i1 v4921 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v4921;
	i8 v4922 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4922)();

	i8 v4923 = (i8)(intptr_t)(ws+4144);
	i8 v4924 = *(i8*)(intptr_t)v4923;
	i8 v4925 = *(i8*)(intptr_t)v4924;
	*(i8*)(intptr_t)(ws+4240) = v4925;
	i8 v4926 = (i8)(intptr_t)(f190_E_string);

	((void(*)(void))(intptr_t)v4926)();

	i2 v4927 = *(i2*)(intptr_t)(ws+4248);
	i8 v4928 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v4928 = v4927;

	i8 v4929 = (i8)(intptr_t)(ws+4236);
	i2 v4930 = *(i2*)(intptr_t)v4929;
	*(i2*)(intptr_t)(ws+4280) = v4930;
	i8 v4931 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v4931)();

	i8 v4932 = (i8)(intptr_t)c01_s01ca;
	*(i8*)(intptr_t)(ws+4328) = v4932;
	i8 v4933 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4933)();

}
	void f107_EmitterOpenStream(void);
const i1 c01_s01cb[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x64,0x61,0x74,0x61,0x20,0 };
	void f93_E(void);
	void f106_E_wsref(void);
const i1 c01_s01cc[] = { 0x5b,0x5d,0x20,0x3d,0x20,0x7b,0x0a,0 };
	void f93_E(void);

// emit_169 workspace at ws+4232 length ws+0
void f359_emit_169(void) {

	i8 v4934 = (i8)(intptr_t)(ws+48);
	i8 v4935 = *(i8*)(intptr_t)v4934;
	*(i8*)(intptr_t)(ws+4256) = v4935;
	i8 v4936 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v4936)();

	i8 v4937 = (i8)(intptr_t)c01_s01cb;
	*(i8*)(intptr_t)(ws+4328) = v4937;
	i8 v4938 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4938)();

	i8 v4939 = (i8)(intptr_t)(ws+4144);
	i8 v4940 = *(i8*)(intptr_t)v4939;
	i8 v4941 = *(i8*)(intptr_t)v4940;
	i8 v4942 = (0U+v4941)+(i8)(+8);
	i2 v4943 = *(i2*)(intptr_t)v4942;
	*(i2*)(intptr_t)(ws+4272) = v4943;
	i8 v4944 = (i8)(intptr_t)(ws+4144);
	i8 v4945 = *(i8*)(intptr_t)v4944;
	i8 v4946 = (0U+v4945)+(i8)(+10);
	i1 v4947 = *(i1*)(intptr_t)v4946;
	*(i1*)(intptr_t)(ws+4274) = v4947;
	i8 v4948 = (i8)(intptr_t)(ws+4144);
	i8 v4949 = *(i8*)(intptr_t)v4948;
	i8 v4950 = (0U+v4949)+(i8)(+12);
	i2 v4951 = *(i2*)(intptr_t)v4950;
	*(i2*)(intptr_t)(ws+4276) = v4951;
	i8 v4952 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v4952)();

	i8 v4953 = (i8)(intptr_t)c01_s01cc;
	*(i8*)(intptr_t)(ws+4328) = v4953;
	i8 v4954 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4954)();

	i1 v4955 = (i1)+0;
	i8 v4956 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v4956 = v4955;

	i1 v4957 = (i1)+0;
	i8 v4958 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v4958 = v4957;

}
	void f192_E_bytes(void);

// emit_170 workspace at ws+4232 length ws+0
void f360_emit_170(void) {

	i8 v4959 = (i8)(intptr_t)(ws+4144);
	i8 v4960 = *(i8*)(intptr_t)v4959;
	*(i8*)(intptr_t)(ws+4240) = v4960;
	i1 v4961 = (i1)+1;
	*(i1*)(intptr_t)(ws+4248) = v4961;
	i8 v4962 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v4962)();

}
	void f192_E_bytes(void);

// emit_171 workspace at ws+4232 length ws+0
void f361_emit_171(void) {

	i8 v4963 = (i8)(intptr_t)(ws+4144);
	i8 v4964 = *(i8*)(intptr_t)v4963;
	*(i8*)(intptr_t)(ws+4240) = v4964;
	i1 v4965 = (i1)+2;
	*(i1*)(intptr_t)(ws+4248) = v4965;
	i8 v4966 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v4966)();

}
	void f192_E_bytes(void);

// emit_172 workspace at ws+4232 length ws+0
void f362_emit_172(void) {

	i8 v4967 = (i8)(intptr_t)(ws+4144);
	i8 v4968 = *(i8*)(intptr_t)v4967;
	*(i8*)(intptr_t)(ws+4240) = v4968;
	i1 v4969 = (i1)+4;
	*(i1*)(intptr_t)(ws+4248) = v4969;
	i8 v4970 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v4970)();

}
	void f192_E_bytes(void);
	void f192_E_bytes(void);

// emit_173 workspace at ws+4232 length ws+4
void f363_emit_173(void) {

	i8 v4971 = (i8)(intptr_t)(ws+4144);
	i8 v4972 = *(i8*)(intptr_t)v4971;
	*(i8*)(intptr_t)(ws+4240) = v4972;
	i1 v4973 = (i1)+4;
	*(i1*)(intptr_t)(ws+4248) = v4973;
	i8 v4974 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v4974)();

	i4 v4975 = (i4)+0;
	i8 v4976 = (i8)(intptr_t)(ws+4232);
	*(i4*)(intptr_t)v4976 = v4975;

	i8 v4977 = (i8)(intptr_t)(ws+4144);
	i8 v4978 = *(i8*)(intptr_t)v4977;
	i4 v4979 = *(i4*)(intptr_t)v4978;
	i4 v4980 = (i4)+0;
	if ((s4)v4979<(s4)v4980) goto c01_036a; else goto c01_036b;

c01_036a:;

	i4 v4981 = (i4)-1;
	i8 v4982 = (i8)(intptr_t)(ws+4232);
	*(i4*)(intptr_t)v4982 = v4981;

c01_036b:;

c01_0367:;

	i8 v4983 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)(ws+4240) = v4983;
	i1 v4984 = (i1)+4;
	*(i1*)(intptr_t)(ws+4248) = v4984;
	i8 v4985 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v4985)();

}
	void f193_CheckBufferAlignment(void);
const i1 c01_s01cd[] = { 0x09,0x7b,0x20,0x2e,0x70,0x74,0x72,0x20,0x3d,0x20,0x28,0x76,0x6f,0x69,0x64,0x2a,0x29,0 };
	void f93_E(void);
	void f161_E_subref_sig(void);
const i1 c01_s01ce[] = { 0x20,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// emit_174 workspace at ws+4232 length ws+0
void f364_emit_174(void) {

	i1 v4986 = (i1)+1;
	i8 v4987 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v4987 = v4986;

	i8 v4988 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v4988)();

	i8 v4989 = (i8)(intptr_t)c01_s01cd;
	*(i8*)(intptr_t)(ws+4328) = v4989;
	i8 v4990 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4990)();

	i8 v4991 = (i8)(intptr_t)(ws+4144);
	i8 v4992 = *(i8*)(intptr_t)v4991;
	i8 v4993 = *(i8*)(intptr_t)v4992;
	*(i8*)(intptr_t)(ws+4240) = v4993;
	i8 v4994 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v4994)();

	i8 v4995 = (i8)(intptr_t)c01_s01ce;
	*(i8*)(intptr_t)(ws+4328) = v4995;
	i8 v4996 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4996)();

}
	void f193_CheckBufferAlignment(void);
const i1 c01_s01cf[] = { 0x09,0x7b,0x20,0x2e,0x70,0x74,0x72,0x20,0x3d,0x20,0x28,0x76,0x6f,0x69,0x64,0x2a,0x29,0 };
	void f93_E(void);
	void f162_E_symref(void);
const i1 c01_s01d0[] = { 0x20,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// emit_175 workspace at ws+4232 length ws+0
void f365_emit_175(void) {

	i1 v4997 = (i1)+1;
	i8 v4998 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v4998 = v4997;

	i8 v4999 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v4999)();

	i8 v5000 = (i8)(intptr_t)c01_s01cf;
	*(i8*)(intptr_t)(ws+4328) = v5000;
	i8 v5001 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5001)();

	i8 v5002 = (i8)(intptr_t)(ws+4144);
	i8 v5003 = *(i8*)(intptr_t)v5002;
	*(i8*)(intptr_t)(ws+4256) = v5003;
	i8 v5004 = (i8)(intptr_t)(ws+4144);
	i8 v5005 = *(i8*)(intptr_t)v5004;
	i8 v5006 = (0U+v5005)+(i8)(+16);
	i2 v5007 = *(i2*)(intptr_t)v5006;
	*(i2*)(intptr_t)(ws+4264) = v5007;
	i8 v5008 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v5008)();

	i8 v5009 = (i8)(intptr_t)c01_s01d0;
	*(i8*)(intptr_t)(ws+4328) = v5009;
	i8 v5010 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5010)();

}
	void f193_CheckBufferAlignment(void);
const i1 c01_s01d1[] = { 0x09,0x7b,0x20,0x2e,0x70,0x74,0x72,0x20,0x3d,0x20,0x28,0x76,0x6f,0x69,0x64,0x2a,0x29,0 };
	void f93_E(void);
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f190_E_string(void);
	void f102_E_h16(void);
const i1 c01_s01d2[] = { 0x20,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// emit_176 workspace at ws+4232 length ws+2
void f366_emit_176(void) {

	i1 v5011 = (i1)+1;
	i8 v5012 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v5012 = v5011;

	i8 v5013 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v5013)();

	i8 v5014 = (i8)(intptr_t)c01_s01d1;
	*(i8*)(intptr_t)(ws+4328) = v5014;
	i8 v5015 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5015)();

	i1 v5016 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v5016;
	i8 v5017 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5017)();

	i1 v5018 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v5018;
	i8 v5019 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5019)();

	i8 v5020 = (i8)(intptr_t)(ws+4144);
	i8 v5021 = *(i8*)(intptr_t)v5020;
	i8 v5022 = *(i8*)(intptr_t)v5021;
	*(i8*)(intptr_t)(ws+4240) = v5022;
	i8 v5023 = (i8)(intptr_t)(f190_E_string);

	((void(*)(void))(intptr_t)v5023)();

	i2 v5024 = *(i2*)(intptr_t)(ws+4248);
	i8 v5025 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v5025 = v5024;

	i8 v5026 = (i8)(intptr_t)(ws+4232);
	i2 v5027 = *(i2*)(intptr_t)v5026;
	*(i2*)(intptr_t)(ws+4280) = v5027;
	i8 v5028 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v5028)();

	i8 v5029 = (i8)(intptr_t)c01_s01d2;
	*(i8*)(intptr_t)(ws+4328) = v5029;
	i8 v5030 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5030)();

}
	void f191_FlushInitialiserBuffer(void);
const i1 c01_s01d3[] = { 0x09,0x7b,0x20,0x30,0x20,0x7d,0x0a,0 };
	void f93_E(void);
const i1 c01_s01d4[] = { 0x7d,0x3b,0x0a,0 };
	void f93_E(void);
	void f108_EmitterCloseStream(void);

// emit_177 workspace at ws+4232 length ws+0
void f367_emit_177(void) {

	i8 v5031 = (i8)(intptr_t)(f191_FlushInitialiserBuffer);

	((void(*)(void))(intptr_t)v5031)();

	i8 v5032 = (i8)(intptr_t)(ws+3855);
	i1 v5033 = *(i1*)(intptr_t)v5032;
	i1 v5034 = (i1)+0;
	if (v5033==v5034) goto c01_036f; else goto c01_0370;

c01_036f:;

	i8 v5035 = (i8)(intptr_t)c01_s01d3;
	*(i8*)(intptr_t)(ws+4328) = v5035;
	i8 v5036 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5036)();

c01_0370:;

c01_036c:;

	i8 v5037 = (i8)(intptr_t)c01_s01d4;
	*(i8*)(intptr_t)(ws+4328) = v5037;
	i8 v5038 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5038)();

	i8 v5039 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v5039)();

}
	void f89_E_tab(void);

// emit_180 workspace at ws+4232 length ws+0
void f368_emit_180(void) {

	i8 v5040 = (i8)(intptr_t)(f89_E_tab);

	((void(*)(void))(intptr_t)v5040)();

}
	void f93_E(void);
	void f87_E_space(void);

// emit_181 workspace at ws+4232 length ws+0
void f369_emit_181(void) {

	i8 v5041 = (i8)(intptr_t)(ws+4144);
	i8 v5042 = *(i8*)(intptr_t)v5041;
	i8 v5043 = *(i8*)(intptr_t)v5042;
	*(i8*)(intptr_t)(ws+4328) = v5043;
	i8 v5044 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5044)();

	i8 v5045 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v5045)();

}
const i1 c01_s01d5[] = { 0x2a,0x28,0x69,0 };
	void f93_E(void);
	void f96_E_u8(void);
const i1 c01_s01d6[] = { 0x2a,0x29,0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f162_E_symref(void);
const i1 c01_s01d7[] = { 0x29,0 };
	void f93_E(void);
	void f87_E_space(void);

// emit_182 workspace at ws+4232 length ws+0
void f370_emit_182(void) {

	i8 v5046 = (i8)(intptr_t)c01_s01d5;
	*(i8*)(intptr_t)(ws+4328) = v5046;
	i8 v5047 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5047)();

	i8 v5048 = (i8)(intptr_t)(ws+4144);
	i8 v5049 = *(i8*)(intptr_t)v5048;
	i8 v5050 = (0U+v5049)+(i8)(+14);
	i1 v5051 = *(i1*)(intptr_t)v5050;
	*(i1*)(intptr_t)(ws+4272) = v5051;
	i8 v5052 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v5052)();

	i8 v5053 = (i8)(intptr_t)c01_s01d6;
	*(i8*)(intptr_t)(ws+4328) = v5053;
	i8 v5054 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5054)();

	i8 v5055 = (i8)(intptr_t)(ws+4144);
	i8 v5056 = *(i8*)(intptr_t)v5055;
	*(i8*)(intptr_t)(ws+4256) = v5056;
	i2 v5057 = (i2)+0;
	*(i2*)(intptr_t)(ws+4264) = v5057;
	i8 v5058 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v5058)();

	i8 v5059 = (i8)(intptr_t)c01_s01d7;
	*(i8*)(intptr_t)(ws+4328) = v5059;
	i8 v5060 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5060)();

	i8 v5061 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v5061)();

}
const i1 c01_s01d8[] = { 0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f161_E_subref_sig(void);
const i1 c01_s01d9[] = { 0x29,0 };
	void f93_E(void);
	void f87_E_space(void);

// emit_183 workspace at ws+4232 length ws+0
void f371_emit_183(void) {

	i8 v5062 = (i8)(intptr_t)c01_s01d8;
	*(i8*)(intptr_t)(ws+4328) = v5062;
	i8 v5063 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5063)();

	i8 v5064 = (i8)(intptr_t)(ws+4144);
	i8 v5065 = *(i8*)(intptr_t)v5064;
	i8 v5066 = *(i8*)(intptr_t)v5065;
	*(i8*)(intptr_t)(ws+4240) = v5066;
	i8 v5067 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v5067)();

	i8 v5068 = (i8)(intptr_t)c01_s01d9;
	*(i8*)(intptr_t)(ws+4328) = v5068;
	i8 v5069 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5069)();

	i8 v5070 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v5070)();

}
	void f84_E_b8(void);
	void f99_E_i32(void);
	void f84_E_b8(void);

// emit_184 workspace at ws+4232 length ws+0
void f372_emit_184(void) {

	i1 v5071 = (i1)+40;
	*(i1*)(intptr_t)(ws+4344) = v5071;
	i8 v5072 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5072)();

	i8 v5073 = (i8)(intptr_t)(ws+4144);
	i8 v5074 = *(i8*)(intptr_t)v5073;
	i4 v5075 = *(i4*)(intptr_t)v5074;
	*(i4*)(intptr_t)(ws+4264) = v5075;
	i8 v5076 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v5076)();

	i1 v5077 = (i1)+41;
	*(i1*)(intptr_t)(ws+4344) = v5077;
	i8 v5078 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5078)();

}
	void f90_E_nl(void);

// emit_185 workspace at ws+4232 length ws+0
void f373_emit_185(void) {

	i8 v5079 = (i8)(intptr_t)(f90_E_nl);

	((void(*)(void))(intptr_t)v5079)();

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
static data f195_EmitOneInstruction_s0371[] = {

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

	i8 v4037 = (i8)(intptr_t)(ws+4136);
	i8 v4038 = *(i8*)(intptr_t)v4037;
	i8 v4039 = (0U+v4038)+(i8)(+16);
	i8 v4040 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v4040 = v4039;

	i8 v4041 = (i8)(intptr_t)(ws+4144);
	i8 v4042 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v4042 = v4041;

	i1 v4043 = (i1)+4;
	i8 v4044 = (i8)(intptr_t)(ws+4224);
	*(i1*)(intptr_t)v4044 = v4043;

c01_035c:;

	i8 v4045 = (i8)(intptr_t)(ws+4224);
	i1 v4046 = *(i1*)(intptr_t)v4045;
	i1 v4047 = (i1)+0;
	if (v4046==v4047) goto c01_0361; else goto c01_0360;

c01_0360:;

	i8 v4048 = (i8)(intptr_t)(ws+4208);
	i8 v4049 = *(i8*)(intptr_t)v4048;
	i8 v4050 = *(i8*)(intptr_t)v4049;
	i8 v4051 = (i8)(intptr_t)(ws+4216);
	i8 v4052 = *(i8*)(intptr_t)v4051;
	*(i8*)(intptr_t)v4052 = v4050;

	i8 v4053 = (i8)(intptr_t)(ws+4216);
	i8 v4054 = *(i8*)(intptr_t)v4053;
	i8 v4055 = *(i8*)(intptr_t)v4054;
	i8 v4056 = (i8)+0;
	if (v4055==v4056) goto c01_0366; else goto c01_0365;

c01_0365:;

	i8 v4057 = (i8)(intptr_t)(ws+4216);
	i8 v4058 = *(i8*)(intptr_t)v4057;
	i8 v4059 = *(i8*)(intptr_t)v4058;
	i8 v4060 = (0U+v4059)+(i8)(+57);
	i1 v4061 = *(i1*)(intptr_t)v4060;
	i8 v4062 = (i8)(intptr_t)(ws+4216);
	i8 v4063 = *(i8*)(intptr_t)v4062;
	i8 v4064 = (0U+v4063)+(i8)(+8);
	*(i1*)(intptr_t)v4064 = v4061;

c01_0366:;

c01_0362:;

	i8 v4065 = (i8)(intptr_t)(ws+4208);
	i8 v4066 = *(i8*)(intptr_t)v4065;
	i8 v4067 = (0U+v4066)+(i8)(+8);
	i8 v4068 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v4068 = v4067;

	i8 v4069 = (i8)(intptr_t)(ws+4216);
	i8 v4070 = *(i8*)(intptr_t)v4069;
	i8 v4071 = (0U+v4070)+(i8)(+16);
	i8 v4072 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v4072 = v4071;

	i8 v4073 = (i8)(intptr_t)(ws+4224);
	i1 v4074 = *(i1*)(intptr_t)v4073;
	i1 v4075 = (0U+v4074)+(i1)(-1);
	i8 v4076 = (i8)(intptr_t)(ws+4224);
	*(i1*)(intptr_t)v4076 = v4075;

	goto c01_035c;

c01_0361:;

	i8 v4077 = (i8)(intptr_t)(ws+4136);
	i8 v4078 = *(i8*)(intptr_t)v4077;
	i8 v4079 = (0U+v4078)+(i8)(+49);
	i1 v4080 = *(i1*)(intptr_t)v4079;
	i8 v4081 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v4081 = v4080;





















































































































































































	i8 v5080 = (i8)(intptr_t)((i1*)f195_EmitOneInstruction_s0371);
	i8 v5081 = (i8)(intptr_t)(ws+4128);
	i1 v5082 = *(i1*)(intptr_t)v5081;
	i8 v5083 = v5082;
	i1 v5084 = (i1)+3;
	i8 v5085 = ((i8)v5083)<<v5084;
	i8 v5086 = (0U+v5080)+v5085;
	i8 v5087 = *(i8*)(intptr_t)v5086;

	((void(*)(void))(intptr_t)v5087)();

}
static data f2___main_s0372[] = {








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
static data f2___main_s0373[] = {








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
static data f2___main_s0374[] = {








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

	i8 v5088 = (i8)(intptr_t)(ws+4192);
	i8 v5089 = *(i8*)(intptr_t)v5088;
	i8 v5090 = *(i8*)(intptr_t)v5089;
	i8 v5091 = (0U+v5090)+(i8)(+256);
	i1 v5092 = *(i1*)(intptr_t)v5091;
	i8 v5093 = (i8)(intptr_t)(ws+4200);
	i8 v5094 = *(i8*)(intptr_t)v5093;
	*(i1*)(intptr_t)v5094 = v5092;

	i8 v5095 = (i8)(intptr_t)(ws+4192);
	i8 v5096 = *(i8*)(intptr_t)v5095;
	i8 v5097 = *(i8*)(intptr_t)v5096;
	i8 v5098 = (0U+v5097)+(i8)(+24);
	i8 v5099 = *(i8*)(intptr_t)v5098;
	i8 v5100 = (i8)(intptr_t)(ws+4192);
	i8 v5101 = *(i8*)(intptr_t)v5100;
	i8 v5102 = (0U+v5101)+(i8)(+8);
	*(i8*)(intptr_t)v5102 = v5099;

	i8 v5103 = (i8)(intptr_t)(ws+4192);
	i8 v5104 = *(i8*)(intptr_t)v5103;
	i8 v5105 = (0U+v5104)+(i8)(+8);
	i8 v5106 = *(i8*)(intptr_t)v5105;
	i8 v5107 = (i8)+0;
	if (v5106==v5107) goto c01_0379; else goto c01_0378;

c01_0378:;

	i8 v5108 = (i8)(intptr_t)(ws+4192);
	i8 v5109 = *(i8*)(intptr_t)v5108;
	i8 v5110 = (0U+v5109)+(i8)(+8);
	i8 v5111 = *(i8*)(intptr_t)v5110;
	i8 v5112 = (0U+v5111)+(i8)(+256);
	i1 v5113 = *(i1*)(intptr_t)v5112;
	i8 v5114 = (i8)(intptr_t)(ws+4200);
	i8 v5115 = *(i8*)(intptr_t)v5114;
	i8 v5116 = (0U+v5115)+(i8)(+1);
	*(i1*)(intptr_t)v5116 = v5113;

c01_0379:;

c01_0375:;

	i8 v5117 = (i8)(intptr_t)(ws+4192);
	i8 v5118 = *(i8*)(intptr_t)v5117;
	i8 v5119 = *(i8*)(intptr_t)v5118;
	i8 v5120 = (0U+v5119)+(i8)(+32);
	i8 v5121 = *(i8*)(intptr_t)v5120;
	i8 v5122 = (i8)(intptr_t)(ws+4192);
	i8 v5123 = *(i8*)(intptr_t)v5122;
	i8 v5124 = (0U+v5123)+(i8)(+16);
	*(i8*)(intptr_t)v5124 = v5121;

	i8 v5125 = (i8)(intptr_t)(ws+4192);
	i8 v5126 = *(i8*)(intptr_t)v5125;
	i8 v5127 = (0U+v5126)+(i8)(+16);
	i8 v5128 = *(i8*)(intptr_t)v5127;
	i8 v5129 = (i8)+0;
	if (v5128==v5129) goto c01_037e; else goto c01_037d;

c01_037d:;

	i8 v5130 = (i8)(intptr_t)(ws+4192);
	i8 v5131 = *(i8*)(intptr_t)v5130;
	i8 v5132 = (0U+v5131)+(i8)(+16);
	i8 v5133 = *(i8*)(intptr_t)v5132;
	i8 v5134 = (0U+v5133)+(i8)(+256);
	i1 v5135 = *(i1*)(intptr_t)v5134;
	i8 v5136 = (i8)(intptr_t)(ws+4200);
	i8 v5137 = *(i8*)(intptr_t)v5136;
	i8 v5138 = (0U+v5137)+(i8)(+2);
	*(i1*)(intptr_t)v5138 = v5135;

	i8 v5139 = (i8)(intptr_t)(ws+4192);
	i8 v5140 = *(i8*)(intptr_t)v5139;
	i8 v5141 = (0U+v5140)+(i8)(+16);
	i8 v5142 = *(i8*)(intptr_t)v5141;
	i8 v5143 = (0U+v5142)+(i8)(+24);
	i8 v5144 = *(i8*)(intptr_t)v5143;
	i8 v5145 = (i8)(intptr_t)(ws+4192);
	i8 v5146 = *(i8*)(intptr_t)v5145;
	i8 v5147 = (0U+v5146)+(i8)(+24);
	*(i8*)(intptr_t)v5147 = v5144;

	i8 v5148 = (i8)(intptr_t)(ws+4192);
	i8 v5149 = *(i8*)(intptr_t)v5148;
	i8 v5150 = (0U+v5149)+(i8)(+24);
	i8 v5151 = *(i8*)(intptr_t)v5150;
	i8 v5152 = (i8)+0;
	if (v5151==v5152) goto c01_0383; else goto c01_0382;

c01_0382:;

	i8 v5153 = (i8)(intptr_t)(ws+4192);
	i8 v5154 = *(i8*)(intptr_t)v5153;
	i8 v5155 = (0U+v5154)+(i8)(+24);
	i8 v5156 = *(i8*)(intptr_t)v5155;
	i8 v5157 = (0U+v5156)+(i8)(+256);
	i1 v5158 = *(i1*)(intptr_t)v5157;
	i8 v5159 = (i8)(intptr_t)(ws+4200);
	i8 v5160 = *(i8*)(intptr_t)v5159;
	i8 v5161 = (0U+v5160)+(i8)(+3);
	*(i1*)(intptr_t)v5161 = v5158;

c01_0383:;

c01_037f:;

c01_037e:;

c01_037a:;

}

// IsStackedRegister workspace at ws+4264 length ws+16
void f376_IsStackedRegister(void) {

	i1 v5162 = (i1)+0;
	i8 v5163 = (i8)(intptr_t)(ws+4265);
	*(i1*)(intptr_t)v5163 = v5162;

	i8 v5164 = (i8)(intptr_t)((i1*)f2___main_s0176);
	i8 v5165 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v5165 = v5164;

c01_0384:;

	i8 v5166 = (i8)(intptr_t)(ws+4272);
	i8 v5167 = *(i8*)(intptr_t)v5166;
	i8 v5168 = (i8)(intptr_t)((i1*)f2___main_s0176+80);
	if (v5167==v5168) goto c01_0389; else goto c01_0388;

c01_0388:;

	i8 v5169 = (i8)(intptr_t)(ws+4272);
	i8 v5170 = *(i8*)(intptr_t)v5169;
	i8 v5171 = (0U+v5170)+(i8)(+8);
	i1 v5172 = *(i1*)(intptr_t)v5171;
	i8 v5173 = (i8)(intptr_t)(ws+4264);
	i1 v5174 = *(i1*)(intptr_t)v5173;
	i1 v5175 = (0U+v5172)&v5174;
	i1 v5176 = (i1)+0;
	if (v5175==v5176) goto c01_038e; else goto c01_038d;

c01_038d:;

	i8 v5177 = (i8)(intptr_t)(ws+4272);
	i8 v5178 = *(i8*)(intptr_t)v5177;
	i8 v5179 = (0U+v5178)+(i8)(+11);
	i1 v5180 = *(i1*)(intptr_t)v5179;
	i8 v5181 = (i8)(intptr_t)(ws+4265);
	*(i1*)(intptr_t)v5181 = v5180;

	return;

c01_038e:;

c01_038a:;

	i8 v5182 = (i8)(intptr_t)(ws+4272);
	i8 v5183 = *(i8*)(intptr_t)v5182;
	i8 v5184 = (0U+v5183)+(i8)(+16);
	i8 v5185 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v5185 = v5184;

	goto c01_0384;

c01_0389:;

}

// CalculateBlockedRegisters workspace at ws+4160 length ws+17
void f377_CalculateBlockedRegisters(void) {

	i1 v5186 = (i1)+0;
	i8 v5187 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v5187 = v5186;

	i8 v5188 = (i8)(intptr_t)(ws+4160);
	i8 v5189 = *(i8*)(intptr_t)v5188;
	i8 v5190 = (i8)(intptr_t)(ws+4168);
	i8 v5191 = *(i8*)(intptr_t)v5190;
	if (v5189==v5191) goto c01_0392; else goto c01_0393;

c01_0392:;

	return;

c01_0393:;

c01_038f:;

	i8 v5192 = (i8)(intptr_t)(ws+4160);
	i8 v5193 = *(i8*)(intptr_t)v5192;
	i8 v5194 = *(i8*)(intptr_t)v5193;
	i8 v5195 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5195 = v5194;

c01_0394:;

	i8 v5196 = (i8)(intptr_t)(ws+4160);
	i8 v5197 = *(i8*)(intptr_t)v5196;
	i8 v5198 = (i8)(intptr_t)(ws+4168);
	i8 v5199 = *(i8*)(intptr_t)v5198;
	if (v5197==v5199) goto c01_0399; else goto c01_0398;

c01_0398:;

	i8 v5200 = (i8)(intptr_t)(ws+4176);
	i1 v5201 = *(i1*)(intptr_t)v5200;
	i8 v5202 = (i8)(intptr_t)(ws+4160);
	i8 v5203 = *(i8*)(intptr_t)v5202;
	i8 v5204 = (0U+v5203)+(i8)(+64);
	i1 v5205 = *(i1*)(intptr_t)v5204;
	i1 v5206 = (0U+v5201)|v5205;
	i8 v5207 = (i8)(intptr_t)(ws+4160);
	i8 v5208 = *(i8*)(intptr_t)v5207;
	i8 v5209 = (0U+v5208)+(i8)(+66);
	i1 v5210 = *(i1*)(intptr_t)v5209;
	i1 v5211 = (0U+v5206)|v5210;
	i8 v5212 = (i8)(intptr_t)(ws+4160);
	i8 v5213 = *(i8*)(intptr_t)v5212;
	i8 v5214 = (0U+v5213)+(i8)(+65);
	i1 v5215 = *(i1*)(intptr_t)v5214;
	i1 v5216 = (0U+v5211)|v5215;
	i8 v5217 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v5217 = v5216;

	i8 v5218 = (i8)(intptr_t)(ws+4160);
	i8 v5219 = *(i8*)(intptr_t)v5218;
	i8 v5220 = (i8)(intptr_t)(ws+4168);
	i8 v5221 = *(i8*)(intptr_t)v5220;
	if (v5219==v5221) goto c01_039d; else goto c01_039e;

c01_039d:;

	goto c01_0399;

c01_039e:;

c01_039a:;

	i8 v5222 = (i8)(intptr_t)(ws+4160);
	i8 v5223 = *(i8*)(intptr_t)v5222;
	i8 v5224 = *(i8*)(intptr_t)v5223;
	i8 v5225 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5225 = v5224;

	goto c01_0394;

c01_0399:;

}

// BlockRegisters workspace at ws+4160 length ws+17
void f379_BlockRegisters(void) {

	i8 v5253 = (i8)(intptr_t)(ws+4160);
	i8 v5254 = *(i8*)(intptr_t)v5253;
	i8 v5255 = (i8)(intptr_t)(ws+4168);
	i8 v5256 = *(i8*)(intptr_t)v5255;
	if (v5254==v5256) goto c01_03a7; else goto c01_03a8;

c01_03a7:;

	return;

c01_03a8:;

c01_03a4:;

	i8 v5257 = (i8)(intptr_t)(ws+4160);
	i8 v5258 = *(i8*)(intptr_t)v5257;
	i8 v5259 = *(i8*)(intptr_t)v5258;
	i8 v5260 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5260 = v5259;

c01_03a9:;

	i8 v5261 = (i8)(intptr_t)(ws+4160);
	i8 v5262 = *(i8*)(intptr_t)v5261;
	i8 v5263 = (i8)(intptr_t)(ws+4168);
	i8 v5264 = *(i8*)(intptr_t)v5263;
	if (v5262==v5264) goto c01_03ae; else goto c01_03ad;

c01_03ad:;

	i8 v5265 = (i8)(intptr_t)(ws+4160);
	i8 v5266 = *(i8*)(intptr_t)v5265;
	i8 v5267 = (0U+v5266)+(i8)(+64);
	i1 v5268 = *(i1*)(intptr_t)v5267;
	i8 v5269 = (i8)(intptr_t)(ws+4176);
	i1 v5270 = *(i1*)(intptr_t)v5269;
	i1 v5271 = (0U+v5268)|v5270;
	i8 v5272 = (i8)(intptr_t)(ws+4160);
	i8 v5273 = *(i8*)(intptr_t)v5272;
	i8 v5274 = (0U+v5273)+(i8)(+64);
	*(i1*)(intptr_t)v5274 = v5271;

	i8 v5275 = (i8)(intptr_t)(ws+4160);
	i8 v5276 = *(i8*)(intptr_t)v5275;
	i8 v5277 = (0U+v5276)+(i8)(+65);
	i1 v5278 = *(i1*)(intptr_t)v5277;
	i8 v5279 = (i8)(intptr_t)(ws+4176);
	i1 v5280 = *(i1*)(intptr_t)v5279;
	i1 v5281 = (0U+v5278)|v5280;
	i8 v5282 = (i8)(intptr_t)(ws+4160);
	i8 v5283 = *(i8*)(intptr_t)v5282;
	i8 v5284 = (0U+v5283)+(i8)(+65);
	*(i1*)(intptr_t)v5284 = v5281;

	i8 v5285 = (i8)(intptr_t)(ws+4160);
	i8 v5286 = *(i8*)(intptr_t)v5285;
	i8 v5287 = (0U+v5286)+(i8)(+66);
	i1 v5288 = *(i1*)(intptr_t)v5287;
	i8 v5289 = (i8)(intptr_t)(ws+4176);
	i1 v5290 = *(i1*)(intptr_t)v5289;
	i1 v5291 = (0U+v5288)|v5290;
	i8 v5292 = (i8)(intptr_t)(ws+4160);
	i8 v5293 = *(i8*)(intptr_t)v5292;
	i8 v5294 = (0U+v5293)+(i8)(+66);
	*(i1*)(intptr_t)v5294 = v5291;

	i8 v5295 = (i8)(intptr_t)(ws+4160);
	i8 v5296 = *(i8*)(intptr_t)v5295;
	i8 v5297 = (i8)(intptr_t)(ws+4168);
	i8 v5298 = *(i8*)(intptr_t)v5297;
	if (v5296==v5298) goto c01_03b2; else goto c01_03b3;

c01_03b2:;

	goto c01_03ae;

c01_03b3:;

c01_03af:;

	i8 v5299 = (i8)(intptr_t)(ws+4160);
	i8 v5300 = *(i8*)(intptr_t)v5299;
	i8 v5301 = *(i8*)(intptr_t)v5300;
	i8 v5302 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5302 = v5301;

	goto c01_03a9;

c01_03ae:;

}
const i1 c01_s01da[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x73,0x70,0x69,0x6c,0x6c,0x73,0 };
	void f69_SimpleError(void);

// CreateSpill workspace at ws+4160 length ws+24
void f382_CreateSpill(void) {

	i8 v5372 = (i8)(intptr_t)(ws+4160);
	i8 v5373 = *(i8*)(intptr_t)v5372;
	i8 v5374 = (0U+v5373)+(i8)(+83);
	i1 v5375 = *(i1*)(intptr_t)v5374;
	i8 v5376 = (i8)(intptr_t)(ws+4170);
	*(i1*)(intptr_t)v5376 = v5375;

	i8 v5377 = (i8)(intptr_t)(ws+4170);
	i1 v5378 = *(i1*)(intptr_t)v5377;
	i1 v5379 = (i1)+5;
	if (v5378==v5379) goto c01_03c7; else goto c01_03c8;

c01_03c7:;

	i8 v5380 = (i8)(intptr_t)c01_s01da;
	*(i8*)(intptr_t)(ws+4288) = v5380;
	i8 v5381 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v5381)();

c01_03c8:;

c01_03c4:;

	i8 v5382 = (i8)(intptr_t)(ws+4160);
	i8 v5383 = *(i8*)(intptr_t)v5382;
	i8 v5384 = (0U+v5383)+(i8)(+67);
	i8 v5385 = (i8)(intptr_t)(ws+4170);
	i1 v5386 = *(i1*)(intptr_t)v5385;
	i8 v5387 = v5386;
	i1 v5388 = (i1)+1;
	i8 v5389 = ((i8)v5387)<<v5388;
	i8 v5390 = (0U+v5384)+v5389;
	i8 v5391 = (i8)(intptr_t)(ws+4176);
	*(i8*)(intptr_t)v5391 = v5390;

	i8 v5392 = (i8)(intptr_t)(ws+4168);
	i1 v5393 = *(i1*)(intptr_t)v5392;
	i8 v5394 = (i8)(intptr_t)(ws+4176);
	i8 v5395 = *(i8*)(intptr_t)v5394;
	*(i1*)(intptr_t)v5395 = v5393;

	i8 v5396 = (i8)(intptr_t)(ws+4169);
	i1 v5397 = *(i1*)(intptr_t)v5396;
	i8 v5398 = (i8)(intptr_t)(ws+4176);
	i8 v5399 = *(i8*)(intptr_t)v5398;
	i8 v5400 = (0U+v5399)+(i8)(+1);
	*(i1*)(intptr_t)v5400 = v5397;

	i8 v5401 = (i8)(intptr_t)(ws+4170);
	i1 v5402 = *(i1*)(intptr_t)v5401;
	i1 v5403 = (0U+v5402)+(i1)(+1);
	i8 v5404 = (i8)(intptr_t)(ws+4160);
	i8 v5405 = *(i8*)(intptr_t)v5404;
	i8 v5406 = (0U+v5405)+(i8)(+83);
	*(i1*)(intptr_t)v5406 = v5403;

}
const i1 c01_s01db[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x72,0x65,0x6c,0x6f,0x61,0x64,0x73,0 };
	void f69_SimpleError(void);

// CreateReload workspace at ws+4160 length ws+24
void f383_CreateReload(void) {

	i8 v5407 = (i8)(intptr_t)(ws+4160);
	i8 v5408 = *(i8*)(intptr_t)v5407;
	i8 v5409 = (0U+v5408)+(i8)(+84);
	i1 v5410 = *(i1*)(intptr_t)v5409;
	i8 v5411 = (i8)(intptr_t)(ws+4170);
	*(i1*)(intptr_t)v5411 = v5410;

	i8 v5412 = (i8)(intptr_t)(ws+4170);
	i1 v5413 = *(i1*)(intptr_t)v5412;
	i1 v5414 = (i1)+5;
	if (v5413==v5414) goto c01_03cc; else goto c01_03cd;

c01_03cc:;

	i8 v5415 = (i8)(intptr_t)c01_s01db;
	*(i8*)(intptr_t)(ws+4288) = v5415;
	i8 v5416 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v5416)();

c01_03cd:;

c01_03c9:;

	i8 v5417 = (i8)(intptr_t)(ws+4160);
	i8 v5418 = *(i8*)(intptr_t)v5417;
	i8 v5419 = (0U+v5418)+(i8)(+75);
	i8 v5420 = (i8)(intptr_t)(ws+4170);
	i1 v5421 = *(i1*)(intptr_t)v5420;
	i8 v5422 = v5421;
	i1 v5423 = (i1)+1;
	i8 v5424 = ((i8)v5422)<<v5423;
	i8 v5425 = (0U+v5419)+v5424;
	i8 v5426 = (i8)(intptr_t)(ws+4176);
	*(i8*)(intptr_t)v5426 = v5425;

	i8 v5427 = (i8)(intptr_t)(ws+4168);
	i1 v5428 = *(i1*)(intptr_t)v5427;
	i8 v5429 = (i8)(intptr_t)(ws+4176);
	i8 v5430 = *(i8*)(intptr_t)v5429;
	*(i1*)(intptr_t)v5430 = v5428;

	i8 v5431 = (i8)(intptr_t)(ws+4169);
	i1 v5432 = *(i1*)(intptr_t)v5431;
	i8 v5433 = (i8)(intptr_t)(ws+4176);
	i8 v5434 = *(i8*)(intptr_t)v5433;
	i8 v5435 = (0U+v5434)+(i8)(+1);
	*(i1*)(intptr_t)v5435 = v5432;

	i8 v5436 = (i8)(intptr_t)(ws+4170);
	i1 v5437 = *(i1*)(intptr_t)v5436;
	i1 v5438 = (0U+v5437)+(i1)(+1);
	i8 v5439 = (i8)(intptr_t)(ws+4160);
	i8 v5440 = *(i8*)(intptr_t)v5439;
	i8 v5441 = (0U+v5440)+(i8)(+84);
	*(i1*)(intptr_t)v5441 = v5438;

}
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);

// ShuffleRegisters workspace at ws+4128 length ws+25
void f384_ShuffleRegisters(void) {

	i1 v5442 = (i1)+0;
	i8 v5443 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5443 = v5442;

	i1 v5444 = (i1)+0;
	i8 v5445 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5445 = v5444;

	i8 v5446 = (i8)(intptr_t)(ws+4128);
	i8 v5447 = *(i8*)(intptr_t)v5446;
	i8 v5448 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5448 = v5447;

	i1 v5449 = (i1)+4;
	i8 v5450 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5450 = v5449;

c01_03ce:;

	i8 v5451 = (i8)(intptr_t)(ws+4152);
	i1 v5452 = *(i1*)(intptr_t)v5451;
	i1 v5453 = (i1)+0;
	if (v5452==v5453) goto c01_03d3; else goto c01_03d2;

c01_03d2:;

	i8 v5454 = (i8)(intptr_t)(ws+4136);
	i1 v5455 = *(i1*)(intptr_t)v5454;
	i8 v5456 = (i8)(intptr_t)(ws+4144);
	i8 v5457 = *(i8*)(intptr_t)v5456;
	i8 v5458 = (0U+v5457)+(i8)(+1);
	i1 v5459 = *(i1*)(intptr_t)v5458;
	i1 v5460 = (0U+v5455)|v5459;
	i8 v5461 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5461 = v5460;

	i8 v5462 = (i8)(intptr_t)(ws+4137);
	i1 v5463 = *(i1*)(intptr_t)v5462;
	i8 v5464 = (i8)(intptr_t)(ws+4144);
	i8 v5465 = *(i8*)(intptr_t)v5464;
	i1 v5466 = *(i1*)(intptr_t)v5465;
	i1 v5467 = (0U+v5463)|v5466;
	i8 v5468 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5468 = v5467;

	i8 v5469 = (i8)(intptr_t)(ws+4152);
	i1 v5470 = *(i1*)(intptr_t)v5469;
	i1 v5471 = (0U+v5470)+(i1)(-1);
	i8 v5472 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5472 = v5471;

	i8 v5473 = (i8)(intptr_t)(ws+4144);
	i8 v5474 = *(i8*)(intptr_t)v5473;
	i8 v5475 = (0U+v5474)+(i8)(+2);
	i8 v5476 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5476 = v5475;

	goto c01_03ce;

c01_03d3:;

c01_03d4:;

	i8 v5477 = (i8)(intptr_t)(ws+4128);
	i8 v5478 = *(i8*)(intptr_t)v5477;
	i8 v5479 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5479 = v5478;

	i1 v5480 = (i1)+4;
	i8 v5481 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5481 = v5480;

c01_03d6:;

	i8 v5482 = (i8)(intptr_t)(ws+4152);
	i1 v5483 = *(i1*)(intptr_t)v5482;
	i1 v5484 = (i1)+0;
	if (v5483==v5484) goto c01_03db; else goto c01_03da;

c01_03da:;

	i8 v5485 = (i8)(intptr_t)(ws+4144);
	i8 v5486 = *(i8*)(intptr_t)v5485;
	i1 v5487 = *(i1*)(intptr_t)v5486;
	i1 v5488 = (i1)+0;
	if (v5487==v5488) goto c01_03e2; else goto c01_03e3;

c01_03e3:;

	i8 v5489 = (i8)(intptr_t)(ws+4144);
	i8 v5490 = *(i8*)(intptr_t)v5489;
	i8 v5491 = (0U+v5490)+(i8)(+1);
	i1 v5492 = *(i1*)(intptr_t)v5491;
	i1 v5493 = (i1)+0;
	if (v5492==v5493) goto c01_03e1; else goto c01_03e2;

c01_03e1:;

	goto c01_03db;

c01_03e2:;

c01_03dc:;

	i8 v5494 = (i8)(intptr_t)(ws+4144);
	i8 v5495 = *(i8*)(intptr_t)v5494;
	i8 v5496 = (0U+v5495)+(i8)(+2);
	i8 v5497 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5497 = v5496;

	i8 v5498 = (i8)(intptr_t)(ws+4152);
	i1 v5499 = *(i1*)(intptr_t)v5498;
	i1 v5500 = (0U+v5499)+(i1)(-1);
	i8 v5501 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5501 = v5500;

	goto c01_03d6;

c01_03db:;

	i8 v5502 = (i8)(intptr_t)(ws+4152);
	i1 v5503 = *(i1*)(intptr_t)v5502;
	i1 v5504 = (i1)+0;
	if (v5503==v5504) goto c01_03e8; else goto c01_03e7;

c01_03e7:;

	i8 v5505 = (i8)(intptr_t)(ws+4144);
	i8 v5506 = *(i8*)(intptr_t)v5505;
	i1 v5507 = *(i1*)(intptr_t)v5506;
	*(i1*)(intptr_t)(ws+4160) = v5507;
	i1 v5508 = (i1)+0;
	*(i1*)(intptr_t)(ws+4161) = v5508;
	i8 v5509 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5509)();

	i8 v5510 = (i8)(intptr_t)(ws+4137);
	i1 v5511 = *(i1*)(intptr_t)v5510;
	i8 v5512 = (i8)(intptr_t)(ws+4144);
	i8 v5513 = *(i8*)(intptr_t)v5512;
	i1 v5514 = *(i1*)(intptr_t)v5513;
	i1 v5515 = ~v5514;
	i1 v5516 = (0U+v5511)&v5515;
	i8 v5517 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5517 = v5516;

	i1 v5518 = (i1)+0;
	i8 v5519 = (i8)(intptr_t)(ws+4144);
	i8 v5520 = *(i8*)(intptr_t)v5519;
	*(i1*)(intptr_t)v5520 = v5518;

	goto c01_03d4;

c01_03e8:;

c01_03e4:;

	i8 v5521 = (i8)(intptr_t)(ws+4128);
	i8 v5522 = *(i8*)(intptr_t)v5521;
	i8 v5523 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5523 = v5522;

	i1 v5524 = (i1)+4;
	i8 v5525 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5525 = v5524;

c01_03e9:;

	i8 v5526 = (i8)(intptr_t)(ws+4152);
	i1 v5527 = *(i1*)(intptr_t)v5526;
	i1 v5528 = (i1)+0;
	if (v5527==v5528) goto c01_03ee; else goto c01_03ed;

c01_03ed:;

	i8 v5529 = (i8)(intptr_t)(ws+4144);
	i8 v5530 = *(i8*)(intptr_t)v5529;
	i1 v5531 = *(i1*)(intptr_t)v5530;
	i1 v5532 = (i1)+0;
	if (v5531==v5532) goto c01_03f7; else goto c01_03f9;

c01_03f9:;

	i8 v5533 = (i8)(intptr_t)(ws+4144);
	i8 v5534 = *(i8*)(intptr_t)v5533;
	i8 v5535 = (0U+v5534)+(i8)(+1);
	i1 v5536 = *(i1*)(intptr_t)v5535;
	i1 v5537 = (i1)+0;
	if (v5536==v5537) goto c01_03f7; else goto c01_03f8;

c01_03f8:;

	i8 v5538 = (i8)(intptr_t)(ws+4144);
	i8 v5539 = *(i8*)(intptr_t)v5538;
	i8 v5540 = (0U+v5539)+(i8)(+1);
	i1 v5541 = *(i1*)(intptr_t)v5540;
	i8 v5542 = (i8)(intptr_t)(ws+4137);
	i1 v5543 = *(i1*)(intptr_t)v5542;
	i1 v5544 = (0U+v5541)&v5543;
	i1 v5545 = (i1)+0;
	if (v5544==v5545) goto c01_03f6; else goto c01_03f7;

c01_03f6:;

	goto c01_03ee;

c01_03f7:;

c01_03ef:;

	i8 v5546 = (i8)(intptr_t)(ws+4144);
	i8 v5547 = *(i8*)(intptr_t)v5546;
	i8 v5548 = (0U+v5547)+(i8)(+2);
	i8 v5549 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5549 = v5548;

	i8 v5550 = (i8)(intptr_t)(ws+4152);
	i1 v5551 = *(i1*)(intptr_t)v5550;
	i1 v5552 = (0U+v5551)+(i1)(-1);
	i8 v5553 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5553 = v5552;

	goto c01_03e9;

c01_03ee:;

	i8 v5554 = (i8)(intptr_t)(ws+4152);
	i1 v5555 = *(i1*)(intptr_t)v5554;
	i1 v5556 = (i1)+0;
	if (v5555==v5556) goto c01_03fe; else goto c01_03fd;

c01_03fd:;

	i8 v5557 = (i8)(intptr_t)(ws+4144);
	i8 v5558 = *(i8*)(intptr_t)v5557;
	i1 v5559 = *(i1*)(intptr_t)v5558;
	*(i1*)(intptr_t)(ws+4160) = v5559;
	i8 v5560 = (i8)(intptr_t)(ws+4144);
	i8 v5561 = *(i8*)(intptr_t)v5560;
	i8 v5562 = (0U+v5561)+(i8)(+1);
	i1 v5563 = *(i1*)(intptr_t)v5562;
	*(i1*)(intptr_t)(ws+4161) = v5563;
	i8 v5564 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5564)();

	i8 v5565 = (i8)(intptr_t)(ws+4137);
	i1 v5566 = *(i1*)(intptr_t)v5565;
	i8 v5567 = (i8)(intptr_t)(ws+4144);
	i8 v5568 = *(i8*)(intptr_t)v5567;
	i1 v5569 = *(i1*)(intptr_t)v5568;
	i1 v5570 = ~v5569;
	i1 v5571 = (0U+v5566)&v5570;
	i8 v5572 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5572 = v5571;

	i8 v5573 = (i8)(intptr_t)(ws+4136);
	i1 v5574 = *(i1*)(intptr_t)v5573;
	i8 v5575 = (i8)(intptr_t)(ws+4144);
	i8 v5576 = *(i8*)(intptr_t)v5575;
	i8 v5577 = (0U+v5576)+(i8)(+1);
	i1 v5578 = *(i1*)(intptr_t)v5577;
	i1 v5579 = ~v5578;
	i1 v5580 = (0U+v5574)&v5579;
	i8 v5581 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5581 = v5580;

	i1 v5582 = (i1)+0;
	i8 v5583 = (i8)(intptr_t)(ws+4144);
	i8 v5584 = *(i8*)(intptr_t)v5583;
	*(i1*)(intptr_t)v5584 = v5582;

	i1 v5585 = (i1)+0;
	i8 v5586 = (i8)(intptr_t)(ws+4144);
	i8 v5587 = *(i8*)(intptr_t)v5586;
	i8 v5588 = (0U+v5587)+(i8)(+1);
	*(i1*)(intptr_t)v5588 = v5585;

	goto c01_03d4;

c01_03fe:;

c01_03fa:;

	i8 v5589 = (i8)(intptr_t)(ws+4128);
	i8 v5590 = *(i8*)(intptr_t)v5589;
	i8 v5591 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5591 = v5590;

	i1 v5592 = (i1)+4;
	i8 v5593 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5593 = v5592;

c01_03ff:;

	i8 v5594 = (i8)(intptr_t)(ws+4152);
	i1 v5595 = *(i1*)(intptr_t)v5594;
	i1 v5596 = (i1)+0;
	if (v5595==v5596) goto c01_0404; else goto c01_0403;

c01_0403:;

	i8 v5597 = (i8)(intptr_t)(ws+4144);
	i8 v5598 = *(i8*)(intptr_t)v5597;
	i1 v5599 = *(i1*)(intptr_t)v5598;
	i1 v5600 = (i1)+0;
	if (v5599==v5600) goto c01_040c; else goto c01_040b;

c01_040c:;

	i8 v5601 = (i8)(intptr_t)(ws+4144);
	i8 v5602 = *(i8*)(intptr_t)v5601;
	i8 v5603 = (0U+v5602)+(i8)(+1);
	i1 v5604 = *(i1*)(intptr_t)v5603;
	i1 v5605 = (i1)+0;
	if (v5604==v5605) goto c01_040b; else goto c01_040a;

c01_040a:;

	goto c01_0404;

c01_040b:;

c01_0405:;

	i8 v5606 = (i8)(intptr_t)(ws+4144);
	i8 v5607 = *(i8*)(intptr_t)v5606;
	i8 v5608 = (0U+v5607)+(i8)(+2);
	i8 v5609 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5609 = v5608;

	i8 v5610 = (i8)(intptr_t)(ws+4152);
	i1 v5611 = *(i1*)(intptr_t)v5610;
	i1 v5612 = (0U+v5611)+(i1)(-1);
	i8 v5613 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5613 = v5612;

	goto c01_03ff;

c01_0404:;

	i8 v5614 = (i8)(intptr_t)(ws+4152);
	i1 v5615 = *(i1*)(intptr_t)v5614;
	i1 v5616 = (i1)+0;
	if (v5615==v5616) goto c01_0411; else goto c01_0410;

c01_0410:;

	i1 v5617 = (i1)+0;
	*(i1*)(intptr_t)(ws+4160) = v5617;
	i8 v5618 = (i8)(intptr_t)(ws+4144);
	i8 v5619 = *(i8*)(intptr_t)v5618;
	i8 v5620 = (0U+v5619)+(i8)(+1);
	i1 v5621 = *(i1*)(intptr_t)v5620;
	*(i1*)(intptr_t)(ws+4161) = v5621;
	i8 v5622 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5622)();

	i8 v5623 = (i8)(intptr_t)(ws+4136);
	i1 v5624 = *(i1*)(intptr_t)v5623;
	i8 v5625 = (i8)(intptr_t)(ws+4144);
	i8 v5626 = *(i8*)(intptr_t)v5625;
	i8 v5627 = (0U+v5626)+(i8)(+1);
	i1 v5628 = *(i1*)(intptr_t)v5627;
	i1 v5629 = ~v5628;
	i1 v5630 = (0U+v5624)&v5629;
	i8 v5631 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5631 = v5630;

	i1 v5632 = (i1)+0;
	i8 v5633 = (i8)(intptr_t)(ws+4144);
	i8 v5634 = *(i8*)(intptr_t)v5633;
	i8 v5635 = (0U+v5634)+(i8)(+1);
	*(i1*)(intptr_t)v5635 = v5632;

	goto c01_03d4;

c01_0411:;

c01_040d:;

	i8 v5636 = (i8)(intptr_t)(ws+4128);
	i8 v5637 = *(i8*)(intptr_t)v5636;
	i8 v5638 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5638 = v5637;

	i1 v5639 = (i1)+4;
	i8 v5640 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5640 = v5639;

c01_0412:;

	i8 v5641 = (i8)(intptr_t)(ws+4152);
	i1 v5642 = *(i1*)(intptr_t)v5641;
	i1 v5643 = (i1)+0;
	if (v5642==v5643) goto c01_0417; else goto c01_0416;

c01_0416:;

	i8 v5644 = (i8)(intptr_t)(ws+4144);
	i8 v5645 = *(i8*)(intptr_t)v5644;
	i1 v5646 = *(i1*)(intptr_t)v5645;
	i1 v5647 = (i1)+0;
	if (v5646==v5647) goto c01_041e; else goto c01_041f;

c01_041f:;

	i8 v5648 = (i8)(intptr_t)(ws+4144);
	i8 v5649 = *(i8*)(intptr_t)v5648;
	i8 v5650 = (0U+v5649)+(i8)(+1);
	i1 v5651 = *(i1*)(intptr_t)v5650;
	i1 v5652 = (i1)+0;
	if (v5651==v5652) goto c01_041e; else goto c01_041d;

c01_041d:;

	goto c01_0417;

c01_041e:;

c01_0418:;

	i8 v5653 = (i8)(intptr_t)(ws+4144);
	i8 v5654 = *(i8*)(intptr_t)v5653;
	i8 v5655 = (0U+v5654)+(i8)(+2);
	i8 v5656 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5656 = v5655;

	i8 v5657 = (i8)(intptr_t)(ws+4152);
	i1 v5658 = *(i1*)(intptr_t)v5657;
	i1 v5659 = (0U+v5658)+(i1)(-1);
	i8 v5660 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5660 = v5659;

	goto c01_0412;

c01_0417:;

	i8 v5661 = (i8)(intptr_t)(ws+4152);
	i1 v5662 = *(i1*)(intptr_t)v5661;
	i1 v5663 = (i1)+0;
	if (v5662==v5663) goto c01_0424; else goto c01_0423;

c01_0423:;

	i8 v5664 = (i8)(intptr_t)(ws+4144);
	i8 v5665 = *(i8*)(intptr_t)v5664;
	i1 v5666 = *(i1*)(intptr_t)v5665;
	*(i1*)(intptr_t)(ws+4160) = v5666;
	i1 v5667 = (i1)+0;
	*(i1*)(intptr_t)(ws+4161) = v5667;
	i8 v5668 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5668)();

	i8 v5669 = (i8)(intptr_t)(ws+4137);
	i1 v5670 = *(i1*)(intptr_t)v5669;
	i8 v5671 = (i8)(intptr_t)(ws+4144);
	i8 v5672 = *(i8*)(intptr_t)v5671;
	i1 v5673 = *(i1*)(intptr_t)v5672;
	i1 v5674 = ~v5673;
	i1 v5675 = (0U+v5670)&v5674;
	i8 v5676 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5676 = v5675;

	i1 v5677 = (i1)+0;
	i8 v5678 = (i8)(intptr_t)(ws+4144);
	i8 v5679 = *(i8*)(intptr_t)v5678;
	*(i1*)(intptr_t)v5679 = v5677;

	goto c01_03d4;

c01_0424:;

c01_0420:;

	goto c01_03d5;

c01_03d5:;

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

	i8 v5680 = (i8)(intptr_t)(ws+192);
	i8 v5681 = *(i8*)(intptr_t)v5680;
	i8 v5682 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v5682 = v5681;

	i8 v5683 = (i8)(intptr_t)(ws+4184);
	i8 v5684 = *(i8*)(intptr_t)v5683;
	*(i8*)(intptr_t)(ws+4240) = v5684;
	i8 v5685 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v5685)();

c01_0425:;

	i8 v5686 = (i8)(intptr_t)(ws+192);
	i8 v5687 = *(i8*)(intptr_t)v5686;
	i8 v5688 = (i8)(intptr_t)(ws+4192);
	i8 v5689 = *(i8*)(intptr_t)v5688;
	if (v5687==v5689) goto c01_042a; else goto c01_0429;

c01_0429:;

	i8 v5690 = (i8)(intptr_t)(f64_NextNode);

	((void(*)(void))(intptr_t)v5690)();

	i8 v5691 = *(i8*)(intptr_t)(ws+4224);
	i8 v5692 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v5692 = v5691;

	i8 v5693 = (i8)(intptr_t)(ws+4200);
	i8 v5694 = *(i8*)(intptr_t)v5693;
	i8 v5695 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v5695 = v5694;

	i8 v5696 = (i8)(intptr_t)(ws+4208);
	i8 v5697 = *(i8*)(intptr_t)v5696;
	i8 v5698 = (i8)+0;
	if (v5697==v5698) goto c01_042e; else goto c01_042f;

c01_042e:;

	goto c01_042a;

c01_042f:;

c01_042b:;

	i8 v5699 = (i8)(intptr_t)(ws+4208);
	i8 v5700 = *(i8*)(intptr_t)v5699;
	i4 v5701 = v5700;
	*(i4*)(intptr_t)(ws+4296) = v5701;
	i8 v5702 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5702)();

	i1 v5703 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5703;
	i8 v5704 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5704)();

	i8 v5705 = (i8)(intptr_t)(ws+4208);
	i8 v5706 = *(i8*)(intptr_t)v5705;
	i8 v5707 = (0U+v5706)+(i8)(+256);
	i1 v5708 = *(i1*)(intptr_t)v5707;
	*(i1*)(intptr_t)(ws+4240) = v5708;
	i8 v5709 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v5709)();

	i1 v5710 = (i1)+61;
	*(i1*)(intptr_t)(ws+4312) = v5710;
	i8 v5711 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5711)();

	i8 v5712 = (i8)(intptr_t)(ws+4208);
	i8 v5713 = *(i8*)(intptr_t)v5712;
	i8 v5714 = (0U+v5713)+(i8)(+256);
	i1 v5715 = *(i1*)(intptr_t)v5714;
	*(i1*)(intptr_t)(ws+4224) = v5715;
	i8 v5716 = (i8)(intptr_t)(f79_MidcodeName);

	((void(*)(void))(intptr_t)v5716)();

	i8 v5717 = *(i8*)(intptr_t)(ws+4232);
	i8 v5718 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v5718 = v5717;

	i8 v5719 = (i8)(intptr_t)(ws+4216);
	i8 v5720 = *(i8*)(intptr_t)v5719;
	*(i8*)(intptr_t)(ws+4296) = v5720;
	i8 v5721 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v5721)();

	i1 v5722 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5722;
	i8 v5723 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5723)();

	i8 v5724 = (i8)(intptr_t)(ws+4208);
	i8 v5725 = *(i8*)(intptr_t)v5724;
	i8 v5726 = (0U+v5725)+(i8)(+56);
	i1 v5727 = *(i1*)(intptr_t)v5726;
	i4 v5728 = v5727;
	*(i4*)(intptr_t)(ws+4296) = v5728;
	i8 v5729 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5729)();

	i1 v5730 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5730;
	i8 v5731 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5731)();

	i8 v5732 = (i8)(intptr_t)(ws+4208);
	i8 v5733 = *(i8*)(intptr_t)v5732;
	i8 v5734 = (0U+v5733)+(i8)(+57);
	i1 v5735 = *(i1*)(intptr_t)v5734;
	i4 v5736 = v5735;
	*(i4*)(intptr_t)(ws+4296) = v5736;
	i8 v5737 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5737)();

	i1 v5738 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5738;
	i8 v5739 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5739)();

	i8 v5740 = (i8)(intptr_t)(ws+4208);
	i8 v5741 = *(i8*)(intptr_t)v5740;
	i8 v5742 = (0U+v5741)+(i8)(+24);
	i8 v5743 = *(i8*)(intptr_t)v5742;
	i4 v5744 = v5743;
	*(i4*)(intptr_t)(ws+4296) = v5744;
	i8 v5745 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5745)();

	i1 v5746 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v5746;
	i8 v5747 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v5747)();

	i8 v5748 = (i8)(intptr_t)(ws+4208);
	i8 v5749 = *(i8*)(intptr_t)v5748;
	i8 v5750 = (0U+v5749)+(i8)(+32);
	i8 v5751 = *(i8*)(intptr_t)v5750;
	i4 v5752 = v5751;
	*(i4*)(intptr_t)(ws+4296) = v5752;
	i8 v5753 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v5753)();

	i8 v5754 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v5754)();

	goto c01_0425;

c01_042a:;

}
	void f376_IsStackedRegister(void);
	void f376_IsStackedRegister(void);
	void f31_MemCopy(void);

// IsSimpleValue workspace at ws+4224 length ws+33
void f389_IsSimpleValue(void) {

	i1 v5876 = (i1)+0;
	i8 v5877 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5877 = v5876;

	i8 v5878 = (i8)(intptr_t)(ws+4224);
	i8 v5879 = *(i8*)(intptr_t)v5878;
	i8 v5880 = (0U+v5879)+(i8)(+48);
	i1 v5881 = *(i1*)(intptr_t)v5880;
	*(i1*)(intptr_t)(ws+4264) = v5881;
	i8 v5882 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v5882)();

	i1 v5883 = *(i1*)(intptr_t)(ws+4265);
	i8 v5884 = (i8)(intptr_t)(ws+4241);
	*(i1*)(intptr_t)v5884 = v5883;

	i8 v5885 = (i8)(intptr_t)(ws+4241);
	i1 v5886 = *(i1*)(intptr_t)v5885;
	i1 v5887 = (i1)+0;
	if (v5886==v5887) goto c01_045b; else goto c01_045c;

c01_045b:;

	i8 v5888 = (i8)(intptr_t)(ws+4224);
	i8 v5889 = *(i8*)(intptr_t)v5888;
	i8 v5890 = (0U+v5889)+(i8)(+16);
	i8 v5891 = *(i8*)(intptr_t)v5890;
	i8 v5892 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v5892 = v5891;

	i8 v5893 = (i8)(intptr_t)(ws+4248);
	i8 v5894 = *(i8*)(intptr_t)v5893;
	i8 v5895 = (0U+v5894)+(i8)(+256);
	i1 v5896 = *(i1*)(intptr_t)v5895;
	i1 v5897 = (i1)+24;
	if (v5896==v5897) goto c01_0460; else goto c01_0461;

c01_0460:;

	i8 v5898 = (i8)(intptr_t)(ws+4248);
	i8 v5899 = *(i8*)(intptr_t)v5898;
	i8 v5900 = (0U+v5899)+(i8)(+24);
	i8 v5901 = *(i8*)(intptr_t)v5900;
	i8 v5902 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v5902 = v5901;

c01_0461:;

c01_045d:;

	i8 v5903 = (i8)(intptr_t)(ws+4248);
	i8 v5904 = *(i8*)(intptr_t)v5903;
	i8 v5905 = (0U+v5904)+(i8)(+57);
	i1 v5906 = *(i1*)(intptr_t)v5905;
	*(i1*)(intptr_t)(ws+4264) = v5906;
	i8 v5907 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v5907)();

	i1 v5908 = *(i1*)(intptr_t)(ws+4265);
	i8 v5909 = (i8)(intptr_t)(ws+4256);
	*(i1*)(intptr_t)v5909 = v5908;

	i8 v5910 = (i8)(intptr_t)(ws+4248);
	i8 v5911 = *(i8*)(intptr_t)v5910;
	i8 v5912 = (0U+v5911)+(i8)(+24);
	i8 v5913 = *(i8*)(intptr_t)v5912;
	i8 v5914 = (i8)+0;
	if (v5913==v5914) goto c01_0468; else goto c01_0469;

c01_0469:;

	i8 v5915 = (i8)(intptr_t)(ws+4256);
	i1 v5916 = *(i1*)(intptr_t)v5915;
	i1 v5917 = (i1)+0;
	if (v5916==v5917) goto c01_0467; else goto c01_0468;

c01_0467:;

	return;

c01_0468:;

c01_0462:;

	i8 v5918 = (i8)(intptr_t)(ws+4248);
	i8 v5919 = *(i8*)(intptr_t)v5918;
	i8 v5920 = (0U+v5919)+(i8)(+256);
	i1 v5921 = *(i1*)(intptr_t)v5920;
	i1 v5922 = (i1)+42;
	if (v5921==v5922) goto c01_046d; else goto c01_046e;

c01_046d:;

	i8 v5923 = (i8)(intptr_t)(ws+4248);
	i8 v5924 = *(i8*)(intptr_t)v5923;
	*(i8*)(intptr_t)(ws+4272) = v5924;
	i8 v5925 = (i8)+18;
	*(i8*)(intptr_t)(ws+4280) = v5925;
	i8 v5926 = (i8)(intptr_t)(ws+4232);
	i8 v5927 = *(i8*)(intptr_t)v5926;
	*(i8*)(intptr_t)(ws+4288) = v5927;
	i8 v5928 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v5928)();

	i1 v5929 = (i1)+42;
	i8 v5930 = (i8)(intptr_t)(ws+4232);
	i8 v5931 = *(i8*)(intptr_t)v5930;
	i8 v5932 = (0U+v5931)+(i8)(+19);
	*(i1*)(intptr_t)v5932 = v5929;

	i1 v5933 = (i1)+1;
	i8 v5934 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5934 = v5933;

	goto c01_046a;

c01_046e:;

	i8 v5935 = (i8)(intptr_t)(ws+4248);
	i8 v5936 = *(i8*)(intptr_t)v5935;
	i8 v5937 = (0U+v5936)+(i8)(+256);
	i1 v5938 = *(i1*)(intptr_t)v5937;
	i1 v5939 = (i1)+40;
	if (v5938==v5939) goto c01_0471; else goto c01_0472;

c01_0471:;

	i8 v5940 = (i8)(intptr_t)(ws+4248);
	i8 v5941 = *(i8*)(intptr_t)v5940;
	i4 v5942 = *(i4*)(intptr_t)v5941;
	i8 v5943 = (i8)(intptr_t)(ws+4232);
	i8 v5944 = *(i8*)(intptr_t)v5943;
	*(i4*)(intptr_t)v5944 = v5942;

	i1 v5945 = (i1)+40;
	i8 v5946 = (i8)(intptr_t)(ws+4232);
	i8 v5947 = *(i8*)(intptr_t)v5946;
	i8 v5948 = (0U+v5947)+(i8)(+19);
	*(i1*)(intptr_t)v5948 = v5945;

	i1 v5949 = (i1)+1;
	i8 v5950 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5950 = v5949;

c01_0472:;

c01_046a:;

c01_045c:;

c01_0458:;

}

// check_deref workspace at ws+4248 length ws+0
void f391_check_deref(void) {

	i8 v5961 = (i8)(intptr_t)(ws+4224);
	i8 v5962 = *(i8*)(intptr_t)v5961;
	i8 v5963 = *(i8*)(intptr_t)v5962;
	i8 v5964 = (i8)(intptr_t)(ws+4232);
	i8 v5965 = *(i8*)(intptr_t)v5964;
	i8 v5966 = *(i8*)(intptr_t)v5965;
	if (v5963==v5966) goto c01_0482; else goto c01_0480;

c01_0482:;

	i8 v5967 = (i8)(intptr_t)(ws+4224);
	i8 v5968 = *(i8*)(intptr_t)v5967;
	i8 v5969 = (0U+v5968)+(i8)(+12);
	i2 v5970 = *(i2*)(intptr_t)v5969;
	i8 v5971 = (i8)(intptr_t)(ws+4224);
	i8 v5972 = *(i8*)(intptr_t)v5971;
	i8 v5973 = (0U+v5972)+(i8)(+16);
	i2 v5974 = *(i2*)(intptr_t)v5973;
	i2 v5975 = (0U+v5970)+v5974;
	i8 v5976 = (i8)(intptr_t)(ws+4232);
	i8 v5977 = *(i8*)(intptr_t)v5976;
	i8 v5978 = (0U+v5977)+(i8)(+12);
	i2 v5979 = *(i2*)(intptr_t)v5978;
	i8 v5980 = (i8)(intptr_t)(ws+4232);
	i8 v5981 = *(i8*)(intptr_t)v5980;
	i8 v5982 = (0U+v5981)+(i8)(+16);
	i2 v5983 = *(i2*)(intptr_t)v5982;
	i2 v5984 = (0U+v5979)+v5983;
	if (v5975==v5984) goto c01_0481; else goto c01_0480;

c01_0481:;

	i8 v5985 = (i8)(intptr_t)(ws+4224);
	i8 v5986 = *(i8*)(intptr_t)v5985;
	i8 v5987 = (0U+v5986)+(i8)(+10);
	i1 v5988 = *(i1*)(intptr_t)v5987;
	i8 v5989 = (i8)(intptr_t)(ws+4232);
	i8 v5990 = *(i8*)(intptr_t)v5989;
	i8 v5991 = (0U+v5990)+(i8)(+10);
	i1 v5992 = *(i1*)(intptr_t)v5991;
	if (v5988==v5992) goto c01_047f; else goto c01_0480;

c01_047f:;

	i1 v5993 = (i1)+1;
	i8 v5994 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5994 = v5993;

c01_0480:;

c01_0478:;

}
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);

// SimpleValuesMatch workspace at ws+4224 length ws+17
void f390_SimpleValuesMatch(void) {

	i1 v5951 = (i1)+0;
	i8 v5952 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v5952 = v5951;

	i8 v5953 = (i8)(intptr_t)(ws+4224);
	i8 v5954 = *(i8*)(intptr_t)v5953;
	i8 v5955 = (0U+v5954)+(i8)(+19);
	i1 v5956 = *(i1*)(intptr_t)v5955;
	i8 v5957 = (i8)(intptr_t)(ws+4232);
	i8 v5958 = *(i8*)(intptr_t)v5957;
	i8 v5959 = (0U+v5958)+(i8)(+19);
	i1 v5960 = *(i1*)(intptr_t)v5959;
	if (v5956==v5960) goto c01_0477; else goto c01_0476;

c01_0476:;

	return;

c01_0477:;

c01_0473:;


	i8 v5995 = (i8)(intptr_t)(ws+4224);
	i8 v5996 = *(i8*)(intptr_t)v5995;
	i8 v5997 = (0U+v5996)+(i8)(+19);
	i1 v5998 = *(i1*)(intptr_t)v5997;

	if (v5998 != +45) goto c01_0484;

	i8 v5999 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v5999)();

	goto c01_0483;

c01_0484:;

	if (v5998 != +46) goto c01_0485;

	i8 v6000 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6000)();

	goto c01_0483;

c01_0485:;

	if (v5998 != +47) goto c01_0486;

	i8 v6001 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6001)();

	goto c01_0483;

c01_0486:;

	if (v5998 != +48) goto c01_0487;

	i8 v6002 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6002)();

	goto c01_0483;

c01_0487:;

	if (v5998 != +42) goto c01_0488;

	i8 v6003 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6003)();

	goto c01_0483;

c01_0488:;

	if (v5998 != +40) goto c01_0489;

	i8 v6004 = (i8)(intptr_t)(ws+4224);
	i8 v6005 = *(i8*)(intptr_t)v6004;
	i4 v6006 = *(i4*)(intptr_t)v6005;
	i8 v6007 = (i8)(intptr_t)(ws+4232);
	i8 v6008 = *(i8*)(intptr_t)v6007;
	i4 v6009 = *(i4*)(intptr_t)v6008;
	if (v6006==v6009) goto c01_048d; else goto c01_048e;

c01_048d:;

	i1 v6010 = (i1)+1;
	i8 v6011 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v6011 = v6010;

c01_048e:;

c01_048a:;

c01_0489:;

c01_0483:;


}
	void f62_PushNode(void);
	void f152_AllocNewInstruction(void);
	void f63_PopNode(void);
	void f22_MemZero(void);
	void f22_MemZero(void);
	void f375_PopulateMatchBuffer(void);

// RewindRulePointers workspace at ws+4184 length ws+0
void f394_RewindRulePointers(void) {

	i8 v6059 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)(ws+4184) = v6059;
	i8 v6060 = (i8)+4;
	*(i8*)(intptr_t)(ws+4192) = v6060;
	i8 v6061 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v6061)();

	i8 v6062 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)(ws+4184) = v6062;
	i8 v6063 = (i8)+32;
	*(i8*)(intptr_t)(ws+4192) = v6063;
	i8 v6064 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v6064)();

	i8 v6065 = (i8)(intptr_t)(ws+4096);
	i8 v6066 = *(i8*)(intptr_t)v6065;
	i8 v6067 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v6067 = v6066;

	i8 v6068 = (i8)(intptr_t)(ws+4080);
	i8 v6069 = *(i8*)(intptr_t)v6068;
	*(i8*)(intptr_t)(ws+4184) = v6069;
	i8 v6070 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)(ws+4192) = v6070;
	i8 v6071 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)(ws+4200) = v6071;
	i8 v6072 = (i8)(intptr_t)(f375_PopulateMatchBuffer);

	((void(*)(void))(intptr_t)v6072)();

	i1 v6073 = (i1)+255;
	i8 v6074 = (i8)(intptr_t)(ws+4104);
	*(i1*)(intptr_t)v6074 = v6073;

	i8 v6075 = (i8)(intptr_t)((i1*)f2___main_s0372);
	i8 v6076 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v6076 = v6075;

	i8 v6077 = (i8)(intptr_t)((i1*)f2___main_s0373);
	i8 v6078 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v6078 = v6077;

	i8 v6079 = (i8)(intptr_t)((i1*)f2___main_s0374-7);
	i8 v6080 = (i8)(intptr_t)(ws+4112);
	*(i8*)(intptr_t)v6080 = v6079;

}
	void f194_MatchPredicate(void);

// TestRule workspace at ws+4184 length ws+28
void f395_TestRule(void) {

	i1 v6081 = (i1)+0;
	i8 v6082 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6082 = v6081;

	i8 v6083 = (i8)(intptr_t)(ws+4112);
	i8 v6084 = *(i8*)(intptr_t)v6083;
	i8 v6085 = (0U+v6084)+(i8)(+1);
	i1 v6086 = *(i1*)(intptr_t)v6085;
	i1 v6087 = (i1)+0;
	if (v6086==v6087) goto c01_049e; else goto c01_049d;

c01_049d:;

	i8 v6088 = (i8)(intptr_t)(ws+4096);
	i8 v6089 = *(i8*)(intptr_t)v6088;
	i8 v6090 = (0U+v6089)+(i8)(+56);
	i1 v6091 = *(i1*)(intptr_t)v6090;
	i8 v6092 = (i8)(intptr_t)(ws+4112);
	i8 v6093 = *(i8*)(intptr_t)v6092;
	i8 v6094 = (0U+v6093)+(i8)(+1);
	i1 v6095 = *(i1*)(intptr_t)v6094;
	i1 v6096 = (0U+v6091)&v6095;
	i1 v6097 = (i1)+0;
	if (v6096==v6097) goto c01_04a2; else goto c01_04a3;

c01_04a2:;

	return;

c01_04a3:;

c01_049f:;

	goto c01_049a;

c01_049e:;

	i8 v6098 = (i8)(intptr_t)(ws+4096);
	i8 v6099 = *(i8*)(intptr_t)v6098;
	i8 v6100 = (0U+v6099)+(i8)(+56);
	i1 v6101 = *(i1*)(intptr_t)v6100;
	i1 v6102 = (i1)+0;
	if (v6101==v6102) goto c01_04a8; else goto c01_04a7;

c01_04a7:;

	return;

c01_04a8:;

c01_04a4:;

c01_049a:;

	i8 v6103 = (i8)(intptr_t)(ws+4120);
	i8 v6104 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6104 = v6103;

	i8 v6105 = (i8)(intptr_t)(ws+4160);
	i8 v6106 = *(i8*)(intptr_t)v6105;
	i8 v6107 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6107 = v6106;

	i8 v6108 = (i8)(intptr_t)(ws+4112);
	i8 v6109 = *(i8*)(intptr_t)v6108;
	i8 v6110 = (0U+v6109)+(i8)(+4);
	i1 v6111 = *(i1*)(intptr_t)v6110;
	i8 v6112 = (i8)(intptr_t)(ws+4208);
	*(i1*)(intptr_t)v6112 = v6111;

c01_04a9:;

	i8 v6113 = (i8)(intptr_t)(ws+4208);
	i1 v6114 = *(i1*)(intptr_t)v6113;
	i1 v6115 = (i1)+0;
	if (v6114==v6115) goto c01_04ae; else goto c01_04ad;

c01_04ad:;

	i8 v6116 = (i8)(intptr_t)(ws+4192);
	i8 v6117 = *(i8*)(intptr_t)v6116;
	i1 v6118 = *(i1*)(intptr_t)v6117;
	i8 v6119 = (i8)(intptr_t)(ws+4209);
	*(i1*)(intptr_t)v6119 = v6118;

	i8 v6120 = (i8)(intptr_t)(ws+4192);
	i8 v6121 = *(i8*)(intptr_t)v6120;
	i8 v6122 = (0U+v6121)+(i8)(+1);
	i8 v6123 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6123 = v6122;

	i8 v6124 = (i8)(intptr_t)(ws+4208);
	i1 v6125 = *(i1*)(intptr_t)v6124;
	i1 v6126 = (0U+v6125)&(i1)(+1);
	i1 v6127 = (i1)+0;
	if (v6126==v6127) goto c01_04b3; else goto c01_04b2;

c01_04b2:;

	i8 v6128 = (i8)(intptr_t)(ws+4200);
	i8 v6129 = *(i8*)(intptr_t)v6128;
	i1 v6130 = *(i1*)(intptr_t)v6129;
	i8 v6131 = (i8)(intptr_t)(ws+4210);
	*(i1*)(intptr_t)v6131 = v6130;

	i8 v6132 = (i8)(intptr_t)(ws+4200);
	i8 v6133 = *(i8*)(intptr_t)v6132;
	i8 v6134 = (0U+v6133)+(i8)(+1);
	i8 v6135 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6135 = v6134;

	i8 v6136 = (i8)(intptr_t)(ws+4209);
	i1 v6137 = *(i1*)(intptr_t)v6136;
	i8 v6138 = (i8)(intptr_t)(ws+4210);
	i1 v6139 = *(i1*)(intptr_t)v6138;
	if (v6137==v6139) goto c01_04b8; else goto c01_04b7;

c01_04b7:;

	return;

c01_04b8:;

c01_04b4:;

c01_04b3:;

c01_04af:;

	i8 v6140 = (i8)(intptr_t)(ws+4208);
	i1 v6141 = *(i1*)(intptr_t)v6140;
	i1 v6142 = (i1)+1;
	i1 v6143 = ((i1)v6141)>>v6142;
	i8 v6144 = (i8)(intptr_t)(ws+4208);
	*(i1*)(intptr_t)v6144 = v6143;

	goto c01_04a9;

c01_04ae:;

	i8 v6145 = (i8)(intptr_t)(ws+4104);
	i1 v6146 = *(i1*)(intptr_t)v6145;
	*(i1*)(intptr_t)(ws+4216) = v6146;
	i8 v6147 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)(ws+4224) = v6147;
	i8 v6148 = (i8)(intptr_t)(f194_MatchPredicate);

	((void(*)(void))(intptr_t)v6148)();

	i1 v6149 = *(i1*)(intptr_t)(ws+4232);
	i8 v6150 = (i8)(intptr_t)(ws+4211);
	*(i1*)(intptr_t)v6150 = v6149;

	i8 v6151 = (i8)(intptr_t)(ws+4112);
	i8 v6152 = *(i8*)(intptr_t)v6151;
	i1 v6153 = *(i1*)(intptr_t)v6152;
	i1 v6154 = (0U+v6153)&(i1)(+1);
	i1 v6155 = (i1)+0;
	if (v6154==v6155) goto c01_04bf; else goto c01_04c0;

c01_04c0:;

	i8 v6156 = (i8)(intptr_t)(ws+4211);
	i1 v6157 = *(i1*)(intptr_t)v6156;
	i1 v6158 = (i1)+0;
	if (v6157==v6158) goto c01_04be; else goto c01_04bf;

c01_04be:;

	return;

c01_04bf:;

c01_04b9:;

	i1 v6159 = (i1)+1;
	i8 v6160 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6160 = v6159;

}
	void f394_RewindRulePointers(void);
	void f78_AllocateNewNode(void);

// ConvertNodeToFallback workspace at ws+4184 length ws+33
void f396_ConvertNodeToFallback(void) {

	i8 v6183 = (i8)(intptr_t)(ws+4096);
	i8 v6184 = *(i8*)(intptr_t)v6183;
	i8 v6185 = (i8)(intptr_t)(ws+4184);
	*(i8*)(intptr_t)v6185 = v6184;

	i1 v6186 = (i1)+24;
	*(i1*)(intptr_t)(ws+4224) = v6186;
	i8 v6187 = (i8)(intptr_t)(f78_AllocateNewNode);

	((void(*)(void))(intptr_t)v6187)();

	i8 v6188 = *(i8*)(intptr_t)(ws+4232);
	i8 v6189 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6189 = v6188;

	i8 v6190 = (i8)(intptr_t)(ws+4192);
	i8 v6191 = *(i8*)(intptr_t)v6190;
	i8 v6192 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v6192 = v6191;

	i8 v6193 = (i8)(intptr_t)(ws+4184);
	i8 v6194 = *(i8*)(intptr_t)v6193;
	i8 v6195 = (i8)(intptr_t)(ws+4096);
	i8 v6196 = *(i8*)(intptr_t)v6195;
	i8 v6197 = (0U+v6196)+(i8)(+24);
	*(i8*)(intptr_t)v6197 = v6194;

	i8 v6198 = (i8)(intptr_t)(ws+4184);
	i8 v6199 = *(i8*)(intptr_t)v6198;
	i8 v6200 = (0U+v6199)+(i8)(+48);
	i8 v6201 = *(i8*)(intptr_t)v6200;
	i8 v6202 = (i8)(intptr_t)(ws+4096);
	i8 v6203 = *(i8*)(intptr_t)v6202;
	i8 v6204 = (0U+v6203)+(i8)(+48);
	*(i8*)(intptr_t)v6204 = v6201;

	i8 v6205 = (i8)(intptr_t)(ws+4096);
	i8 v6206 = *(i8*)(intptr_t)v6205;
	i8 v6207 = (0U+v6206)+(i8)(+48);
	i8 v6208 = *(i8*)(intptr_t)v6207;
	i8 v6209 = (0U+v6208)+(i8)(+16);
	i8 v6210 = *(i8*)(intptr_t)v6209;
	i8 v6211 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6211 = v6210;

	i8 v6212 = (i8)(intptr_t)(ws+4184);
	i8 v6213 = *(i8*)(intptr_t)v6212;
	i8 v6214 = (0U+v6213)+(i8)(+56);
	i1 v6215 = *(i1*)(intptr_t)v6214;
	i8 v6216 = (i8)(intptr_t)(ws+4096);
	i8 v6217 = *(i8*)(intptr_t)v6216;
	i8 v6218 = (0U+v6217)+(i8)(+56);
	*(i1*)(intptr_t)v6218 = v6215;

	i8 v6219 = (i8)(intptr_t)(ws+4200);
	i8 v6220 = *(i8*)(intptr_t)v6219;
	i8 v6221 = (0U+v6220)+(i8)(+40);
	i8 v6222 = *(i8*)(intptr_t)v6221;
	i8 v6223 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6223 = v6222;

	i1 v6224 = (i1)+0;
	i8 v6225 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6225 = v6224;

c01_04d0:;

	i8 v6226 = (i8)(intptr_t)(ws+4216);
	i1 v6227 = *(i1*)(intptr_t)v6226;
	i1 v6228 = (i1)+4;
	if (v6227==v6228) goto c01_04d5; else goto c01_04d4;

c01_04d4:;

	i8 v6229 = (i8)(intptr_t)(ws+4208);
	i8 v6230 = *(i8*)(intptr_t)v6229;
	i8 v6231 = (0U+v6230)+(i8)(+16);
	i8 v6232 = (i8)(intptr_t)(ws+4216);
	i1 v6233 = *(i1*)(intptr_t)v6232;
	i8 v6234 = v6233;
	i1 v6235 = (i1)+3;
	i8 v6236 = ((i8)v6234)<<v6235;
	i8 v6237 = (0U+v6231)+v6236;
	i8 v6238 = *(i8*)(intptr_t)v6237;
	i8 v6239 = (i8)(intptr_t)(ws+4184);
	i8 v6240 = *(i8*)(intptr_t)v6239;
	if (v6238==v6240) goto c01_04d9; else goto c01_04da;

c01_04d9:;

	i8 v6241 = (i8)(intptr_t)(ws+4096);
	i8 v6242 = *(i8*)(intptr_t)v6241;
	i8 v6243 = (i8)(intptr_t)(ws+4208);
	i8 v6244 = *(i8*)(intptr_t)v6243;
	i8 v6245 = (0U+v6244)+(i8)(+16);
	i8 v6246 = (i8)(intptr_t)(ws+4216);
	i1 v6247 = *(i1*)(intptr_t)v6246;
	i8 v6248 = v6247;
	i1 v6249 = (i1)+3;
	i8 v6250 = ((i8)v6248)<<v6249;
	i8 v6251 = (0U+v6245)+v6250;
	*(i8*)(intptr_t)v6251 = v6242;

c01_04da:;

c01_04d6:;

	i8 v6252 = (i8)(intptr_t)(ws+4216);
	i1 v6253 = *(i1*)(intptr_t)v6252;
	i1 v6254 = (0U+v6253)+(i1)(+1);
	i8 v6255 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6255 = v6254;

	goto c01_04d0;

c01_04d5:;

}
	void f396_ConvertNodeToFallback(void);
	void f394_RewindRulePointers(void);
	void f385_PrintNodes(void);
	void f67_StartError(void);
const i1 c01_s01dd[] = { 0x75,0x6e,0x6d,0x61,0x74,0x63,0x68,0x65,0x64,0x20,0x69,0x6e,0x73,0x74,0x72,0x75,0x63,0x74,0x69,0x6f,0x6e,0x3a,0x20,0 };
	void f11_print(void);
	void f17_print_i8(void);
	void f8_print_char(void);
const i1 c01_s01de[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x69,0x6e,0x67,0x20,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f68_EndError(void);
	void f395_TestRule(void);
	void f62_PushNode(void);

// CopyChildNodes workspace at ws+4184 length ws+16
void f397_CopyChildNodes(void) {

	i8 v6358 = (i8)(intptr_t)(ws+4112);
	i8 v6359 = *(i8*)(intptr_t)v6358;
	i8 v6360 = (0U+v6359)+(i8)(+5);
	i1 v6361 = *(i1*)(intptr_t)v6360;
	i8 v6362 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6362 = v6361;

	i8 v6363 = (i8)(intptr_t)(ws+4112);
	i8 v6364 = *(i8*)(intptr_t)v6363;
	i8 v6365 = (0U+v6364)+(i8)(+6);
	i1 v6366 = *(i1*)(intptr_t)v6365;
	i8 v6367 = (i8)(intptr_t)(ws+4185);
	*(i1*)(intptr_t)v6367 = v6366;

	i1 v6368 = (i1)+0;
	i8 v6369 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6369 = v6368;

c01_04fc:;

	i8 v6370 = (i8)(intptr_t)(ws+4040);
	i1 v6371 = *(i1*)(intptr_t)v6370;
	i1 v6372 = (i1)+4;
	if (v6371==v6372) goto c01_0501; else goto c01_0500;

c01_0500:;

	i8 v6373 = (i8)(intptr_t)(ws+4128);
	i8 v6374 = (i8)(intptr_t)(ws+4040);
	i1 v6375 = *(i1*)(intptr_t)v6374;
	i8 v6376 = v6375;
	i1 v6377 = (i1)+3;
	i8 v6378 = ((i8)v6376)<<v6377;
	i8 v6379 = (0U+v6373)+v6378;
	i8 v6380 = *(i8*)(intptr_t)v6379;
	i8 v6381 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6381 = v6380;

	i8 v6382 = (i8)(intptr_t)(ws+4184);
	i1 v6383 = *(i1*)(intptr_t)v6382;
	i1 v6384 = (0U+v6383)&(i1)(+1);
	i1 v6385 = (i1)+0;
	if (v6384==v6385) goto c01_0506; else goto c01_0505;

c01_0505:;

	i8 v6386 = (i8)(intptr_t)(ws+4192);
	i8 v6387 = *(i8*)(intptr_t)v6386;
	i8 v6388 = (i8)(intptr_t)(ws+4080);
	i8 v6389 = *(i8*)(intptr_t)v6388;
	i8 v6390 = (0U+v6389)+(i8)(+16);
	i8 v6391 = (i8)(intptr_t)(ws+4040);
	i1 v6392 = *(i1*)(intptr_t)v6391;
	i8 v6393 = v6392;
	i1 v6394 = (i1)+3;
	i8 v6395 = ((i8)v6393)<<v6394;
	i8 v6396 = (0U+v6390)+v6395;
	*(i8*)(intptr_t)v6396 = v6387;

	i8 v6397 = (i8)(intptr_t)(ws+4185);
	i1 v6398 = *(i1*)(intptr_t)v6397;
	i1 v6399 = (0U+v6398)&(i1)(+1);
	i1 v6400 = (i1)+0;
	if (v6399==v6400) goto c01_050b; else goto c01_050a;

c01_050a:;

	i8 v6401 = (i8)(intptr_t)(ws+4192);
	i8 v6402 = *(i8*)(intptr_t)v6401;
	*(i8*)(intptr_t)(ws+4240) = v6402;
	i8 v6403 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v6403)();

	i8 v6404 = (i8)(intptr_t)(ws+4168);
	i8 v6405 = *(i8*)(intptr_t)v6404;
	i1 v6406 = *(i1*)(intptr_t)v6405;
	i8 v6407 = (i8)(intptr_t)(ws+4192);
	i8 v6408 = *(i8*)(intptr_t)v6407;
	i8 v6409 = (0U+v6408)+(i8)(+56);
	*(i1*)(intptr_t)v6409 = v6406;

	i8 v6410 = (i8)(intptr_t)(ws+4168);
	i8 v6411 = *(i8*)(intptr_t)v6410;
	i8 v6412 = (0U+v6411)+(i8)(+1);
	i8 v6413 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v6413 = v6412;

	i8 v6414 = (i8)(intptr_t)(ws+4080);
	i8 v6415 = *(i8*)(intptr_t)v6414;
	i8 v6416 = (i8)(intptr_t)(ws+4192);
	i8 v6417 = *(i8*)(intptr_t)v6416;
	i8 v6418 = (0U+v6417)+(i8)(+48);
	*(i8*)(intptr_t)v6418 = v6415;

c01_050b:;

c01_0507:;

c01_0506:;

c01_0502:;

	i8 v6419 = (i8)(intptr_t)(ws+4184);
	i1 v6420 = *(i1*)(intptr_t)v6419;
	i1 v6421 = (i1)+1;
	i1 v6422 = ((i1)v6420)>>v6421;
	i8 v6423 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6423 = v6422;

	i8 v6424 = (i8)(intptr_t)(ws+4185);
	i1 v6425 = *(i1*)(intptr_t)v6424;
	i1 v6426 = (i1)+1;
	i1 v6427 = ((i1)v6425)>>v6426;
	i8 v6428 = (i8)(intptr_t)(ws+4185);
	*(i1*)(intptr_t)v6428 = v6427;

	i8 v6429 = (i8)(intptr_t)(ws+4040);
	i1 v6430 = *(i1*)(intptr_t)v6429;
	i1 v6431 = (0U+v6430)+(i1)(+1);
	i8 v6432 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6432 = v6431;

	goto c01_04fc;

c01_0501:;

	i8 v6433 = (i8)(intptr_t)(ws+4080);
	i8 v6434 = *(i8*)(intptr_t)v6433;
	i8 v6435 = (i8)(intptr_t)(ws+4096);
	i8 v6436 = *(i8*)(intptr_t)v6435;
	i8 v6437 = (0U+v6436)+(i8)(+40);
	*(i8*)(intptr_t)v6437 = v6434;

	i8 v6438 = (i8)(intptr_t)(ws+4096);
	i8 v6439 = *(i8*)(intptr_t)v6438;
	i8 v6440 = (i8)(intptr_t)(ws+4080);
	i8 v6441 = *(i8*)(intptr_t)v6440;
	i8 v6442 = (0U+v6441)+(i8)(+56);
	*(i8*)(intptr_t)v6442 = v6439;

}
	void f397_CopyChildNodes(void);

// InstructionMatcher workspace at ws+4120 length ws+58
void f393_InstructionMatcher(void) {



	i8 v6161 = (i8)(intptr_t)(f394_RewindRulePointers);

	((void(*)(void))(intptr_t)v6161)();

c01_04c1:;

	i8 v6162 = (i8)(intptr_t)(ws+4112);
	i8 v6163 = *(i8*)(intptr_t)v6162;
	i8 v6164 = (0U+v6163)+(i8)(+7);
	i8 v6165 = (i8)(intptr_t)(ws+4112);
	*(i8*)(intptr_t)v6165 = v6164;

	i8 v6166 = (i8)(intptr_t)(ws+4104);
	i1 v6167 = *(i1*)(intptr_t)v6166;
	i1 v6168 = (0U+v6167)+(i1)(+1);
	i8 v6169 = (i8)(intptr_t)(ws+4104);
	*(i1*)(intptr_t)v6169 = v6168;

	i8 v6170 = (i8)(intptr_t)(ws+4112);
	i8 v6171 = *(i8*)(intptr_t)v6170;
	i8 v6172 = (i8)(intptr_t)((i1*)f2___main_s0374+1302);
	if (v6171==v6172) goto c01_04c6; else goto c01_04c7;

c01_04c6:;

	i8 v6173 = (i8)(intptr_t)(ws+4096);
	i8 v6174 = *(i8*)(intptr_t)v6173;
	i8 v6175 = (0U+v6174)+(i8)(+256);
	i1 v6176 = *(i1*)(intptr_t)v6175;
	i1 v6177 = (i1)+24;
	if (v6176==v6177) goto c01_04ce; else goto c01_04cf;

c01_04cf:;

	i8 v6178 = (i8)(intptr_t)(ws+4096);
	i8 v6179 = *(i8*)(intptr_t)v6178;
	i8 v6180 = (0U+v6179)+(i8)(+48);
	i8 v6181 = *(i8*)(intptr_t)v6180;
	i8 v6182 = (i8)+0;
	if (v6181==v6182) goto c01_04ce; else goto c01_04cd;

c01_04cd:;


	i8 v6256 = (i8)(intptr_t)(f396_ConvertNodeToFallback);

	((void(*)(void))(intptr_t)v6256)();

	i8 v6257 = (i8)(intptr_t)(f394_RewindRulePointers);

	((void(*)(void))(intptr_t)v6257)();

	goto c01_04c1;

c01_04ce:;

c01_04c8:;

	i8 v6258 = (i8)(intptr_t)(ws+4032);
	i8 v6259 = *(i8*)(intptr_t)v6258;
	*(i8*)(intptr_t)(ws+4184) = v6259;
	i8 v6260 = (i8)(intptr_t)(f385_PrintNodes);

	((void(*)(void))(intptr_t)v6260)();

	i8 v6261 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v6261)();

	i8 v6262 = (i8)(intptr_t)c01_s01dd;
	*(i8*)(intptr_t)(ws+4296) = v6262;
	i8 v6263 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6263)();

	i1 v6264 = (i1)+0;
	i8 v6265 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6265 = v6264;

c01_04db:;

	i8 v6266 = (i8)(intptr_t)(ws+4040);
	i1 v6267 = *(i1*)(intptr_t)v6266;
	i1 v6268 = (i1)+4;
	if (v6267==v6268) goto c01_04e0; else goto c01_04df;

c01_04df:;

	i8 v6269 = (i8)(intptr_t)(ws+4120);
	i8 v6270 = (i8)(intptr_t)(ws+4040);
	i1 v6271 = *(i1*)(intptr_t)v6270;
	i8 v6272 = v6271;
	i8 v6273 = (0U+v6269)+v6272;
	i1 v6274 = *(i1*)(intptr_t)v6273;
	*(i1*)(intptr_t)(ws+4240) = v6274;
	i8 v6275 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v6275)();

	i1 v6276 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v6276;
	i8 v6277 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v6277)();

	i8 v6278 = (i8)(intptr_t)(ws+4040);
	i1 v6279 = *(i1*)(intptr_t)v6278;
	i1 v6280 = (0U+v6279)+(i1)(+1);
	i8 v6281 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6281 = v6280;

	goto c01_04db;

c01_04e0:;

	i8 v6282 = (i8)(intptr_t)c01_s01de;
	*(i8*)(intptr_t)(ws+4296) = v6282;
	i8 v6283 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6283)();

	i8 v6284 = (i8)(intptr_t)(ws+4096);
	i8 v6285 = *(i8*)(intptr_t)v6284;
	i8 v6286 = (0U+v6285)+(i8)(+56);
	i1 v6287 = *(i1*)(intptr_t)v6286;
	i4 v6288 = v6287;
	*(i4*)(intptr_t)(ws+4296) = v6288;
	i8 v6289 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6289)();

	i8 v6290 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v6290)();

c01_04c7:;

c01_04c3:;

	i8 v6291 = (i8)(intptr_t)(f395_TestRule);

	((void(*)(void))(intptr_t)v6291)();

	i1 v6292 = *(i1*)(intptr_t)(ws+4184);
	i8 v6293 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v6293 = v6292;

	i8 v6294 = (i8)(intptr_t)(ws+4176);
	i1 v6295 = *(i1*)(intptr_t)v6294;
	i1 v6296 = (i1)+0;
	if (v6295==v6296) goto c01_04e5; else goto c01_04e4;

c01_04e4:;

	goto c01_04c2;

c01_04e5:;

c01_04e1:;

	i8 v6297 = (i8)(intptr_t)(ws+4112);
	i8 v6298 = *(i8*)(intptr_t)v6297;
	i8 v6299 = (0U+v6298)+(i8)(+4);
	i1 v6300 = *(i1*)(intptr_t)v6299;
	i8 v6301 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6301 = v6300;

c01_04e6:;

	i8 v6302 = (i8)(intptr_t)(ws+4177);
	i1 v6303 = *(i1*)(intptr_t)v6302;
	i1 v6304 = (i1)+0;
	if (v6303==v6304) goto c01_04eb; else goto c01_04ea;

c01_04ea:;

	i8 v6305 = (i8)(intptr_t)(ws+4177);
	i1 v6306 = *(i1*)(intptr_t)v6305;
	i1 v6307 = (0U+v6306)&(i1)(+1);
	i1 v6308 = (i1)+0;
	if (v6307==v6308) goto c01_04f0; else goto c01_04ef;

c01_04ef:;

	i8 v6309 = (i8)(intptr_t)(ws+4160);
	i8 v6310 = *(i8*)(intptr_t)v6309;
	i8 v6311 = (0U+v6310)+(i8)(+1);
	i8 v6312 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v6312 = v6311;

c01_04f0:;

c01_04ec:;

	i8 v6313 = (i8)(intptr_t)(ws+4177);
	i1 v6314 = *(i1*)(intptr_t)v6313;
	i1 v6315 = (i1)+1;
	i1 v6316 = ((i1)v6314)>>v6315;
	i8 v6317 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6317 = v6316;

	goto c01_04e6;

c01_04eb:;

	i8 v6318 = (i8)(intptr_t)(ws+4112);
	i8 v6319 = *(i8*)(intptr_t)v6318;
	i8 v6320 = (0U+v6319)+(i8)(+6);
	i1 v6321 = *(i1*)(intptr_t)v6320;
	i8 v6322 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6322 = v6321;

c01_04f1:;

	i8 v6323 = (i8)(intptr_t)(ws+4177);
	i1 v6324 = *(i1*)(intptr_t)v6323;
	i1 v6325 = (i1)+0;
	if (v6324==v6325) goto c01_04f6; else goto c01_04f5;

c01_04f5:;

	i8 v6326 = (i8)(intptr_t)(ws+4177);
	i1 v6327 = *(i1*)(intptr_t)v6326;
	i1 v6328 = (0U+v6327)&(i1)(+1);
	i1 v6329 = (i1)+0;
	if (v6328==v6329) goto c01_04fb; else goto c01_04fa;

c01_04fa:;

	i8 v6330 = (i8)(intptr_t)(ws+4168);
	i8 v6331 = *(i8*)(intptr_t)v6330;
	i8 v6332 = (0U+v6331)+(i8)(+1);
	i8 v6333 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v6333 = v6332;

c01_04fb:;

c01_04f7:;

	i8 v6334 = (i8)(intptr_t)(ws+4177);
	i1 v6335 = *(i1*)(intptr_t)v6334;
	i1 v6336 = (i1)+1;
	i1 v6337 = ((i1)v6335)>>v6336;
	i8 v6338 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6338 = v6337;

	goto c01_04f1;

c01_04f6:;

	goto c01_04c1;

c01_04c2:;

	i8 v6339 = (i8)(intptr_t)(ws+4104);
	i1 v6340 = *(i1*)(intptr_t)v6339;
	i8 v6341 = (i8)(intptr_t)(ws+4080);
	i8 v6342 = *(i8*)(intptr_t)v6341;
	i8 v6343 = (0U+v6342)+(i8)(+86);
	*(i1*)(intptr_t)v6343 = v6340;

	i8 v6344 = (i8)(intptr_t)(ws+4112);
	i8 v6345 = *(i8*)(intptr_t)v6344;
	i8 v6346 = (0U+v6345)+(i8)(+2);
	i1 v6347 = *(i1*)(intptr_t)v6346;
	i8 v6348 = (i8)(intptr_t)(ws+4080);
	i8 v6349 = *(i8*)(intptr_t)v6348;
	i8 v6350 = (0U+v6349)+(i8)(+48);
	*(i1*)(intptr_t)v6350 = v6347;

	i8 v6351 = (i8)(intptr_t)(ws+4112);
	i8 v6352 = *(i8*)(intptr_t)v6351;
	i8 v6353 = (0U+v6352)+(i8)(+3);
	i1 v6354 = *(i1*)(intptr_t)v6353;
	i8 v6355 = (i8)(intptr_t)(ws+4080);
	i8 v6356 = *(i8*)(intptr_t)v6355;
	i8 v6357 = (0U+v6356)+(i8)(+65);
	*(i1*)(intptr_t)v6357 = v6354;


	i8 v6443 = (i8)(intptr_t)(f397_CopyChildNodes);

	((void(*)(void))(intptr_t)v6443)();

}
	void f393_InstructionMatcher(void);
	void f389_IsSimpleValue(void);
	void f390_SimpleValuesMatch(void);
	void f31_MemCopy(void);
	void f156_FindFirst(void);

// FindPreferredRegister workspace at ws+4160 length ws+58
void f398_FindPreferredRegister(void) {

	i8 v6450 = (i8)(intptr_t)(ws+4080);
	i8 v6451 = *(i8*)(intptr_t)v6450;
	*(i8*)(intptr_t)(ws+4224) = v6451;
	i8 v6452 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4232) = v6452;
	i8 v6453 = (i8)(intptr_t)(f389_IsSimpleValue);

	((void(*)(void))(intptr_t)v6453)();

	i1 v6454 = *(i1*)(intptr_t)(ws+4240);
	i8 v6455 = (i8)(intptr_t)(ws+4188);
	*(i1*)(intptr_t)v6455 = v6454;

	i8 v6456 = (i8)(intptr_t)(ws+4188);
	i1 v6457 = *(i1*)(intptr_t)v6456;
	i1 v6458 = (i1)+0;
	if (v6457==v6458) goto c01_0515; else goto c01_0514;

c01_0514:;

	i8 v6459 = (i8)(intptr_t)(ws+3584);
	i8 v6460 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6460 = v6459;

c01_0516:;

	i8 v6461 = (i8)(intptr_t)(ws+4192);
	i8 v6462 = *(i8*)(intptr_t)v6461;
	i8 v6463 = (i8)(intptr_t)(ws+3704);
	if (v6462==v6463) goto c01_051b; else goto c01_051a;

c01_051a:;

	i8 v6464 = (i8)(intptr_t)(ws+4192);
	i8 v6465 = *(i8*)(intptr_t)v6464;
	i8 v6466 = (0U+v6465)+(i8)(+18);
	i1 v6467 = *(i1*)(intptr_t)v6466;
	i1 v6468 = (i1)+0;
	if (v6467==v6468) goto c01_0520; else goto c01_051f;

c01_051f:;

	i8 v6469 = (i8)(intptr_t)(ws+4192);
	i8 v6470 = *(i8*)(intptr_t)v6469;
	i8 v6471 = (0U+v6470)+(i8)(+18);
	i1 v6472 = *(i1*)(intptr_t)v6471;
	i1 v6473 = (0U+v6472)+(i1)(-1);
	i8 v6474 = (i8)(intptr_t)(ws+4192);
	i8 v6475 = *(i8*)(intptr_t)v6474;
	i8 v6476 = (0U+v6475)+(i8)(+18);
	*(i1*)(intptr_t)v6476 = v6473;

c01_0520:;

c01_051c:;

	i8 v6477 = (i8)(intptr_t)(ws+4192);
	i8 v6478 = *(i8*)(intptr_t)v6477;
	i8 v6479 = (0U+v6478)+(i8)(+24);
	i8 v6480 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6480 = v6479;

	goto c01_0516;

c01_051b:;

	i8 v6481 = (i8)(intptr_t)(ws+3584);
	i8 v6482 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6482 = v6481;

	i1 v6483 = (i1)+16;
	i8 v6484 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6484 = v6483;

c01_0521:;

	i8 v6485 = (i8)(intptr_t)(ws+4192);
	i8 v6486 = *(i8*)(intptr_t)v6485;
	i8 v6487 = (i8)(intptr_t)(ws+3704);
	if (v6486==v6487) goto c01_0526; else goto c01_0525;

c01_0525:;

	i8 v6488 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4224) = v6488;
	i8 v6489 = (i8)(intptr_t)(ws+4192);
	i8 v6490 = *(i8*)(intptr_t)v6489;
	*(i8*)(intptr_t)(ws+4232) = v6490;
	i8 v6491 = (i8)(intptr_t)(f390_SimpleValuesMatch);

	((void(*)(void))(intptr_t)v6491)();

	i1 v6492 = *(i1*)(intptr_t)(ws+4240);
	i8 v6493 = (i8)(intptr_t)(ws+4200);
	*(i1*)(intptr_t)v6493 = v6492;

	i8 v6494 = (i8)(intptr_t)(ws+4192);
	i8 v6495 = *(i8*)(intptr_t)v6494;
	i8 v6496 = (0U+v6495)+(i8)(+19);
	i1 v6497 = *(i1*)(intptr_t)v6496;
	i1 v6498 = (i1)+0;
	if (v6497==v6498) goto c01_052f; else goto c01_0531;

c01_0531:;

	i8 v6499 = (i8)(intptr_t)(ws+4161);
	i1 v6500 = *(i1*)(intptr_t)v6499;
	i8 v6501 = (i8)(intptr_t)(ws+4160);
	i1 v6502 = *(i1*)(intptr_t)v6501;
	i1 v6503 = (0U+v6500)&v6502;
	i1 v6504 = (i1)+0;
	if (v6503==v6504) goto c01_052f; else goto c01_0530;

c01_0530:;

	i8 v6505 = (i8)(intptr_t)(ws+4200);
	i1 v6506 = *(i1*)(intptr_t)v6505;
	i1 v6507 = (i1)+0;
	if (v6506==v6507) goto c01_052f; else goto c01_052e;

c01_052e:;

	i1 v6508 = (i1)+255;
	i8 v6509 = (i8)(intptr_t)(ws+4192);
	i8 v6510 = *(i8*)(intptr_t)v6509;
	i8 v6511 = (0U+v6510)+(i8)(+18);
	*(i1*)(intptr_t)v6511 = v6508;

	return;

c01_052f:;

c01_0527:;

	i8 v6512 = (i8)(intptr_t)(ws+4192);
	i8 v6513 = *(i8*)(intptr_t)v6512;
	i8 v6514 = (0U+v6513)+(i8)(+24);
	i8 v6515 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6515 = v6514;

	i8 v6516 = (i8)(intptr_t)(ws+4161);
	i1 v6517 = *(i1*)(intptr_t)v6516;
	i1 v6518 = (i1)+1;
	i1 v6519 = ((i1)v6517)>>v6518;
	i8 v6520 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6520 = v6519;

	goto c01_0521;

c01_0526:;

	i8 v6521 = (i8)+0;
	i8 v6522 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6522 = v6521;

	i8 v6523 = (i8)(intptr_t)(ws+3584);
	i8 v6524 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6524 = v6523;

	i1 v6525 = (i1)+16;
	i8 v6526 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6526 = v6525;

c01_0532:;

	i8 v6527 = (i8)(intptr_t)(ws+4192);
	i8 v6528 = *(i8*)(intptr_t)v6527;
	i8 v6529 = (i8)(intptr_t)(ws+3704);
	if (v6528==v6529) goto c01_0537; else goto c01_0536;

c01_0536:;

	i8 v6530 = (i8)(intptr_t)(ws+4161);
	i1 v6531 = *(i1*)(intptr_t)v6530;
	i8 v6532 = (i8)(intptr_t)(ws+4160);
	i1 v6533 = *(i1*)(intptr_t)v6532;
	i1 v6534 = (0U+v6531)&v6533;
	i1 v6535 = (i1)+0;
	if (v6534==v6535) goto c01_053c; else goto c01_053b;

c01_053b:;

	i8 v6536 = (i8)(intptr_t)(ws+4192);
	i8 v6537 = *(i8*)(intptr_t)v6536;
	i8 v6538 = (0U+v6537)+(i8)(+19);
	i1 v6539 = *(i1*)(intptr_t)v6538;
	i1 v6540 = (i1)+0;
	if (v6539==v6540) goto c01_0540; else goto c01_0541;

c01_0540:;

	i8 v6541 = (i8)(intptr_t)(ws+4192);
	i8 v6542 = *(i8*)(intptr_t)v6541;
	i8 v6543 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6543 = v6542;

	i8 v6544 = (i8)(intptr_t)(ws+4161);
	i1 v6545 = *(i1*)(intptr_t)v6544;
	i8 v6546 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6546 = v6545;

	goto c01_0537;

c01_0541:;

c01_053d:;

	i8 v6547 = (i8)(intptr_t)(ws+4208);
	i8 v6548 = *(i8*)(intptr_t)v6547;
	i8 v6549 = (i8)+0;
	if (v6548==v6549) goto c01_0545; else goto c01_0546;

c01_0545:;

	i8 v6550 = (i8)(intptr_t)(ws+4192);
	i8 v6551 = *(i8*)(intptr_t)v6550;
	i8 v6552 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6552 = v6551;

	i8 v6553 = (i8)(intptr_t)(ws+4161);
	i1 v6554 = *(i1*)(intptr_t)v6553;
	i8 v6555 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6555 = v6554;

	goto c01_0542;

c01_0546:;

	i8 v6556 = (i8)(intptr_t)(ws+4192);
	i8 v6557 = *(i8*)(intptr_t)v6556;
	i8 v6558 = (0U+v6557)+(i8)(+18);
	i1 v6559 = *(i1*)(intptr_t)v6558;
	i8 v6560 = (i8)(intptr_t)(ws+4208);
	i8 v6561 = *(i8*)(intptr_t)v6560;
	i8 v6562 = (0U+v6561)+(i8)(+18);
	i1 v6563 = *(i1*)(intptr_t)v6562;
	if (v6559<v6563) goto c01_054a; else goto c01_054b;

c01_054a:;

	i8 v6564 = (i8)(intptr_t)(ws+4192);
	i8 v6565 = *(i8*)(intptr_t)v6564;
	i8 v6566 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6566 = v6565;

	i8 v6567 = (i8)(intptr_t)(ws+4161);
	i1 v6568 = *(i1*)(intptr_t)v6567;
	i8 v6569 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6569 = v6568;

c01_054b:;

c01_0547:;

c01_0542:;

c01_053c:;

c01_0538:;

	i8 v6570 = (i8)(intptr_t)(ws+4192);
	i8 v6571 = *(i8*)(intptr_t)v6570;
	i8 v6572 = (0U+v6571)+(i8)(+24);
	i8 v6573 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6573 = v6572;

	i8 v6574 = (i8)(intptr_t)(ws+4161);
	i1 v6575 = *(i1*)(intptr_t)v6574;
	i1 v6576 = (i1)+1;
	i1 v6577 = ((i1)v6575)>>v6576;
	i8 v6578 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6578 = v6577;

	goto c01_0532;

c01_0537:;

	i8 v6579 = (i8)(intptr_t)(ws+4208);
	i8 v6580 = *(i8*)(intptr_t)v6579;
	i8 v6581 = (i8)+0;
	if (v6580==v6581) goto c01_0550; else goto c01_054f;

c01_054f:;

	i8 v6582 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4272) = v6582;
	i8 v6583 = (i8)+20;
	*(i8*)(intptr_t)(ws+4280) = v6583;
	i8 v6584 = (i8)(intptr_t)(ws+4208);
	i8 v6585 = *(i8*)(intptr_t)v6584;
	*(i8*)(intptr_t)(ws+4288) = v6585;
	i8 v6586 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v6586)();

	i1 v6587 = (i1)+255;
	i8 v6588 = (i8)(intptr_t)(ws+4208);
	i8 v6589 = *(i8*)(intptr_t)v6588;
	i8 v6590 = (0U+v6589)+(i8)(+18);
	*(i1*)(intptr_t)v6590 = v6587;

	i8 v6591 = (i8)(intptr_t)(ws+4216);
	i1 v6592 = *(i1*)(intptr_t)v6591;
	i8 v6593 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6593 = v6592;

	return;

c01_0550:;

c01_054c:;

c01_0515:;

c01_0511:;

	i8 v6594 = (i8)(intptr_t)(ws+4160);
	i1 v6595 = *(i1*)(intptr_t)v6594;
	*(i1*)(intptr_t)(ws+4224) = v6595;
	i8 v6596 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6596)();

	i1 v6597 = *(i1*)(intptr_t)(ws+4225);
	i8 v6598 = (i8)(intptr_t)(ws+4217);
	*(i1*)(intptr_t)v6598 = v6597;

	i8 v6599 = (i8)(intptr_t)(ws+4217);
	i1 v6600 = *(i1*)(intptr_t)v6599;
	i8 v6601 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v6601 = v6600;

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
const i1 c01_s01df[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x65,0x72,0x3a,0x20,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01e0[] = { 0x63,0x6f,0x6e,0x73,0x75,0x6d,0x65,0x72,0x3a,0x20,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01e1[] = { 0x6e,0x6f,0x64,0x65,0x3a,0x20,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01e2[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x65,0x72,0x2e,0x70,0x72,0x6f,0x64,0x75,0x63,0x61,0x62,0x6c,0x65,0x5f,0x72,0x65,0x67,0x73,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01e3[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x65,0x72,0x2e,0x6f,0x75,0x74,0x70,0x75,0x74,0x5f,0x72,0x65,0x67,0x73,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01e4[] = { 0x6e,0x6f,0x64,0x65,0x2e,0x64,0x65,0x73,0x69,0x72,0x65,0x64,0x5f,0x72,0x65,0x67,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01e5[] = { 0x63,0x6f,0x6e,0x73,0x75,0x6d,0x65,0x72,0x2e,0x69,0x6e,0x70,0x75,0x74,0x5f,0x72,0x65,0x67,0x73,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
const i1 c01_s01e6[] = { 0x63,0x6f,0x6d,0x70,0x61,0x74,0x69,0x62,0x6c,0x65,0x3d,0 };
	void f11_print(void);
	void f20_print_hex_i32(void);
	void f12_print_nl(void);
	void f67_StartError(void);
const i1 c01_s01e7[] = { 0x72,0x65,0x67,0x69,0x73,0x74,0x65,0x72,0x20,0x61,0x6c,0x6c,0x6f,0x63,0x61,0x74,0x69,0x6f,0x6e,0x20,0x64,0x65,0x61,0x64,0x6c,0x6f,0x63,0x6b,0x3a,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f68_EndError(void);

// deadlock workspace at ws+4160 length ws+8
void f400_deadlock(void) {

	i8 v7005 = (i8)(intptr_t)(ws+4032);
	i8 v7006 = *(i8*)(intptr_t)v7005;
	*(i8*)(intptr_t)(ws+4184) = v7006;
	i8 v7007 = (i8)(intptr_t)(f385_PrintNodes);

	((void(*)(void))(intptr_t)v7007)();

	i8 v7008 = (i8)(intptr_t)c01_s01df;
	*(i8*)(intptr_t)(ws+4296) = v7008;
	i8 v7009 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7009)();

	i8 v7010 = (i8)(intptr_t)(ws+4080);
	i8 v7011 = *(i8*)(intptr_t)v7010;
	i8 v7012 = (0U+v7011)+(i8)(+16);
	i8 v7013 = *(i8*)(intptr_t)v7012;
	i4 v7014 = v7013;
	*(i4*)(intptr_t)(ws+4296) = v7014;
	i8 v7015 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7015)();

	i8 v7016 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7016)();

	i8 v7017 = (i8)(intptr_t)c01_s01e0;
	*(i8*)(intptr_t)(ws+4296) = v7017;
	i8 v7018 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7018)();

	i8 v7019 = (i8)(intptr_t)(ws+4128);
	i8 v7020 = *(i8*)(intptr_t)v7019;
	i8 v7021 = (0U+v7020)+(i8)(+16);
	i8 v7022 = *(i8*)(intptr_t)v7021;
	i4 v7023 = v7022;
	*(i4*)(intptr_t)(ws+4296) = v7023;
	i8 v7024 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7024)();

	i8 v7025 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7025)();

	i8 v7026 = (i8)(intptr_t)c01_s01e1;
	*(i8*)(intptr_t)(ws+4296) = v7026;
	i8 v7027 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7027)();

	i8 v7028 = (i8)(intptr_t)(ws+4096);
	i8 v7029 = *(i8*)(intptr_t)v7028;
	i4 v7030 = v7029;
	*(i4*)(intptr_t)(ws+4296) = v7030;
	i8 v7031 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7031)();

	i8 v7032 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7032)();

	i8 v7033 = (i8)(intptr_t)c01_s01e2;
	*(i8*)(intptr_t)(ws+4296) = v7033;
	i8 v7034 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7034)();

	i8 v7035 = (i8)(intptr_t)(ws+4080);
	i8 v7036 = *(i8*)(intptr_t)v7035;
	i8 v7037 = (0U+v7036)+(i8)(+48);
	i1 v7038 = *(i1*)(intptr_t)v7037;
	i4 v7039 = v7038;
	*(i4*)(intptr_t)(ws+4296) = v7039;
	i8 v7040 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7040)();

	i8 v7041 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7041)();

	i8 v7042 = (i8)(intptr_t)c01_s01e3;
	*(i8*)(intptr_t)(ws+4296) = v7042;
	i8 v7043 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7043)();

	i8 v7044 = (i8)(intptr_t)(ws+4080);
	i8 v7045 = *(i8*)(intptr_t)v7044;
	i8 v7046 = (0U+v7045)+(i8)(+66);
	i1 v7047 = *(i1*)(intptr_t)v7046;
	i4 v7048 = v7047;
	*(i4*)(intptr_t)(ws+4296) = v7048;
	i8 v7049 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7049)();

	i8 v7050 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7050)();

	i8 v7051 = (i8)(intptr_t)c01_s01e4;
	*(i8*)(intptr_t)(ws+4296) = v7051;
	i8 v7052 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7052)();

	i8 v7053 = (i8)(intptr_t)(ws+4096);
	i8 v7054 = *(i8*)(intptr_t)v7053;
	i8 v7055 = (0U+v7054)+(i8)(+56);
	i1 v7056 = *(i1*)(intptr_t)v7055;
	i4 v7057 = v7056;
	*(i4*)(intptr_t)(ws+4296) = v7057;
	i8 v7058 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7058)();

	i8 v7059 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7059)();

	i8 v7060 = (i8)(intptr_t)c01_s01e5;
	*(i8*)(intptr_t)(ws+4296) = v7060;
	i8 v7061 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7061)();

	i8 v7062 = (i8)(intptr_t)(ws+4128);
	i8 v7063 = *(i8*)(intptr_t)v7062;
	i8 v7064 = (0U+v7063)+(i8)(+64);
	i1 v7065 = *(i1*)(intptr_t)v7064;
	i4 v7066 = v7065;
	*(i4*)(intptr_t)(ws+4296) = v7066;
	i8 v7067 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7067)();

	i8 v7068 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7068)();

	i8 v7069 = (i8)(intptr_t)c01_s01e6;
	*(i8*)(intptr_t)(ws+4296) = v7069;
	i8 v7070 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7070)();

	i8 v7071 = (i8)(intptr_t)(ws+4142);
	i1 v7072 = *(i1*)(intptr_t)v7071;
	i4 v7073 = v7072;
	*(i4*)(intptr_t)(ws+4296) = v7073;
	i8 v7074 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7074)();

	i8 v7075 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7075)();

	i8 v7076 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v7076)();

	i8 v7077 = (i8)(intptr_t)c01_s01e7;
	*(i8*)(intptr_t)(ws+4296) = v7077;
	i8 v7078 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7078)();

	i8 v7079 = (i8)(intptr_t)(ws+4160);
	i8 v7080 = *(i8*)(intptr_t)v7079;
	*(i8*)(intptr_t)(ws+4296) = v7080;
	i8 v7081 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7081)();

	i8 v7082 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v7082)();

}
const i1 c01_s01e8[] = { 0x70,0x72,0x6f,0x64,0x75,0x63,0x65,0x72,0 };
	void f400_deadlock(void);
	void f156_FindFirst(void);
	void f154_FindConflictingRegisters(void);
	void f382_CreateSpill(void);
const i1 c01_s01e9[] = { 0x63,0x6f,0x6e,0x73,0x75,0x6d,0x65,0x72,0 };
	void f400_deadlock(void);
	void f156_FindFirst(void);
	void f154_FindConflictingRegisters(void);
	void f383_CreateReload(void);

// AllocateRegister workspace at ws+4120 length ws+36
void f399_AllocateRegister(void) {

	i8 v6602 = (i8)(intptr_t)(ws+4080);
	i8 v6603 = *(i8*)(intptr_t)v6602;
	i8 v6604 = (0U+v6603)+(i8)(+48);
	i1 v6605 = *(i1*)(intptr_t)v6604;
	*(i1*)(intptr_t)(ws+4264) = v6605;
	i8 v6606 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v6606)();

	i1 v6607 = *(i1*)(intptr_t)(ws+4265);
	i8 v6608 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v6608 = v6607;

	i8 v6609 = (i8)(intptr_t)(ws+4120);
	i1 v6610 = *(i1*)(intptr_t)v6609;
	i1 v6611 = (i1)+0;
	if (v6610==v6611) goto c01_0555; else goto c01_0554;

c01_0554:;

	i8 v6612 = (i8)(intptr_t)(ws+4096);
	i8 v6613 = *(i8*)(intptr_t)v6612;
	i8 v6614 = (0U+v6613)+(i8)(+56);
	i1 v6615 = *(i1*)(intptr_t)v6614;
	i8 v6616 = (i8)(intptr_t)(ws+4080);
	i8 v6617 = *(i8*)(intptr_t)v6616;
	i8 v6618 = (0U+v6617)+(i8)(+48);
	i1 v6619 = *(i1*)(intptr_t)v6618;
	i1 v6620 = (0U+v6615)&v6619;
	i8 v6621 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6621 = v6620;

	i8 v6622 = (i8)(intptr_t)(ws+4121);
	i1 v6623 = *(i1*)(intptr_t)v6622;
	i1 v6624 = (i1)+0;
	if (v6623==v6624) goto c01_055a; else goto c01_0559;

c01_0559:;

	i8 v6625 = (i8)(intptr_t)(ws+4121);
	i1 v6626 = *(i1*)(intptr_t)v6625;
	*(i1*)(intptr_t)(ws+4224) = v6626;
	i8 v6627 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6627)();

	i1 v6628 = *(i1*)(intptr_t)(ws+4225);
	i8 v6629 = (i8)(intptr_t)(ws+4122);
	*(i1*)(intptr_t)v6629 = v6628;

	i8 v6630 = (i8)(intptr_t)(ws+4122);
	i1 v6631 = *(i1*)(intptr_t)v6630;
	i8 v6632 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6632 = v6631;

	i8 v6633 = (i8)(intptr_t)(ws+4121);
	i1 v6634 = *(i1*)(intptr_t)v6633;
	i8 v6635 = (i8)(intptr_t)(ws+4096);
	i8 v6636 = *(i8*)(intptr_t)v6635;
	i8 v6637 = (0U+v6636)+(i8)(+57);
	*(i1*)(intptr_t)v6637 = v6634;

	i8 v6638 = (i8)(intptr_t)(ws+4121);
	i1 v6639 = *(i1*)(intptr_t)v6638;
	i8 v6640 = (i8)(intptr_t)(ws+4080);
	i8 v6641 = *(i8*)(intptr_t)v6640;
	i8 v6642 = (0U+v6641)+(i8)(+49);
	*(i1*)(intptr_t)v6642 = v6639;

	goto c01_0556;

c01_055a:;

	i8 v6643 = (i8)(intptr_t)(ws+4080);
	i8 v6644 = *(i8*)(intptr_t)v6643;
	i8 v6645 = (0U+v6644)+(i8)(+48);
	i1 v6646 = *(i1*)(intptr_t)v6645;
	*(i1*)(intptr_t)(ws+4224) = v6646;
	i8 v6647 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6647)();

	i1 v6648 = *(i1*)(intptr_t)(ws+4225);
	i8 v6649 = (i8)(intptr_t)(ws+4123);
	*(i1*)(intptr_t)v6649 = v6648;

	i8 v6650 = (i8)(intptr_t)(ws+4123);
	i1 v6651 = *(i1*)(intptr_t)v6650;
	i8 v6652 = (i8)(intptr_t)(ws+4080);
	i8 v6653 = *(i8*)(intptr_t)v6652;
	i8 v6654 = (0U+v6653)+(i8)(+49);
	*(i1*)(intptr_t)v6654 = v6651;

	i8 v6655 = (i8)(intptr_t)(ws+4096);
	i8 v6656 = *(i8*)(intptr_t)v6655;
	i8 v6657 = (0U+v6656)+(i8)(+56);
	i1 v6658 = *(i1*)(intptr_t)v6657;
	*(i1*)(intptr_t)(ws+4224) = v6658;
	i8 v6659 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6659)();

	i1 v6660 = *(i1*)(intptr_t)(ws+4225);
	i8 v6661 = (i8)(intptr_t)(ws+4124);
	*(i1*)(intptr_t)v6661 = v6660;

	i8 v6662 = (i8)(intptr_t)(ws+4124);
	i1 v6663 = *(i1*)(intptr_t)v6662;
	i8 v6664 = (i8)(intptr_t)(ws+4096);
	i8 v6665 = *(i8*)(intptr_t)v6664;
	i8 v6666 = (0U+v6665)+(i8)(+57);
	*(i1*)(intptr_t)v6666 = v6663;

	i8 v6667 = (i8)(intptr_t)(ws+4080);
	i8 v6668 = *(i8*)(intptr_t)v6667;
	*(i8*)(intptr_t)(ws+4160) = v6668;
	i8 v6669 = (i8)(intptr_t)(ws+4080);
	i8 v6670 = *(i8*)(intptr_t)v6669;
	i8 v6671 = (0U+v6670)+(i8)(+49);
	i1 v6672 = *(i1*)(intptr_t)v6671;
	*(i1*)(intptr_t)(ws+4168) = v6672;
	i8 v6673 = (i8)(intptr_t)(ws+4096);
	i8 v6674 = *(i8*)(intptr_t)v6673;
	i8 v6675 = (0U+v6674)+(i8)(+57);
	i1 v6676 = *(i1*)(intptr_t)v6675;
	*(i1*)(intptr_t)(ws+4169) = v6676;
	i8 v6677 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v6677)();

c01_0556:;

	goto c01_0551;

c01_0555:;

	i8 v6678 = (i8)(intptr_t)(ws+4096);
	i8 v6679 = *(i8*)(intptr_t)v6678;
	i8 v6680 = (0U+v6679)+(i8)(+48);
	i8 v6681 = *(i8*)(intptr_t)v6680;
	i8 v6682 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v6682 = v6681;

	i8 v6683 = (i8)(intptr_t)(ws+4128);
	i8 v6684 = *(i8*)(intptr_t)v6683;
	*(i8*)(intptr_t)(ws+4160) = v6684;
	i8 v6685 = (i8)(intptr_t)(ws+4080);
	i8 v6686 = *(i8*)(intptr_t)v6685;
	*(i8*)(intptr_t)(ws+4168) = v6686;
	i8 v6687 = (i8)(intptr_t)(f377_CalculateBlockedRegisters);

	((void(*)(void))(intptr_t)v6687)();

	i1 v6688 = *(i1*)(intptr_t)(ws+4176);
	i8 v6689 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v6689 = v6688;

	i8 v6690 = (i8)(intptr_t)(ws+4136);
	i1 v6691 = *(i1*)(intptr_t)v6690;
	i8 v6692 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6692 = v6691;

	i8 v6693 = (i8)(intptr_t)(ws+4096);
	i8 v6694 = *(i8*)(intptr_t)v6693;
	i8 v6695 = (0U+v6694)+(i8)(+56);
	i1 v6696 = *(i1*)(intptr_t)v6695;
	i8 v6697 = (i8)(intptr_t)(ws+4080);
	i8 v6698 = *(i8*)(intptr_t)v6697;
	i8 v6699 = (0U+v6698)+(i8)(+48);
	i1 v6700 = *(i1*)(intptr_t)v6699;
	i1 v6701 = (0U+v6696)&v6700;
	i8 v6702 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6702 = v6701;

	i8 v6703 = (i8)(intptr_t)(ws+4121);
	i1 v6704 = *(i1*)(intptr_t)v6703;
	i8 v6705 = (i8)(intptr_t)(ws+4137);
	i1 v6706 = *(i1*)(intptr_t)v6705;
	i8 v6707 = (i8)(intptr_t)(ws+4080);
	i8 v6708 = *(i8*)(intptr_t)v6707;
	i8 v6709 = (0U+v6708)+(i8)(+66);
	i1 v6710 = *(i1*)(intptr_t)v6709;
	i1 v6711 = (0U+v6706)|v6710;
	i8 v6712 = (i8)(intptr_t)(ws+4128);
	i8 v6713 = *(i8*)(intptr_t)v6712;
	i8 v6714 = (0U+v6713)+(i8)(+64);
	i1 v6715 = *(i1*)(intptr_t)v6714;
	i1 v6716 = (0U+v6711)|v6715;
	i1 v6717 = ~v6716;
	i1 v6718 = (0U+v6704)&v6717;
	i8 v6719 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v6719 = v6718;

	i8 v6720 = (i8)(intptr_t)(ws+4138);
	i1 v6721 = *(i1*)(intptr_t)v6720;
	i1 v6722 = (i1)+0;
	if (v6721==v6722) goto c01_055f; else goto c01_055e;

c01_055e:;

	i8 v6723 = (i8)(intptr_t)(ws+4138);
	i1 v6724 = *(i1*)(intptr_t)v6723;
	*(i1*)(intptr_t)(ws+4160) = v6724;
	i8 v6725 = (i8)(intptr_t)(f398_FindPreferredRegister);

	((void(*)(void))(intptr_t)v6725)();

	i1 v6726 = *(i1*)(intptr_t)(ws+4161);
	i8 v6727 = (i8)(intptr_t)(ws+4139);
	*(i1*)(intptr_t)v6727 = v6726;

	i8 v6728 = (i8)(intptr_t)(ws+4139);
	i1 v6729 = *(i1*)(intptr_t)v6728;
	i8 v6730 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v6730 = v6729;

	i8 v6731 = (i8)(intptr_t)(ws+4121);
	i1 v6732 = *(i1*)(intptr_t)v6731;
	i8 v6733 = (i8)(intptr_t)(ws+4096);
	i8 v6734 = *(i8*)(intptr_t)v6733;
	i8 v6735 = (0U+v6734)+(i8)(+57);
	*(i1*)(intptr_t)v6735 = v6732;

	i8 v6736 = (i8)(intptr_t)(ws+4121);
	i1 v6737 = *(i1*)(intptr_t)v6736;
	i8 v6738 = (i8)(intptr_t)(ws+4080);
	i8 v6739 = *(i8*)(intptr_t)v6738;
	i8 v6740 = (0U+v6739)+(i8)(+49);
	*(i1*)(intptr_t)v6740 = v6737;

	i8 v6741 = (i8)(intptr_t)(ws+4121);
	i1 v6742 = *(i1*)(intptr_t)v6741;
	*(i1*)(intptr_t)(ws+4160) = v6742;
	i8 v6743 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6743)();

	i1 v6744 = *(i1*)(intptr_t)(ws+4161);
	i8 v6745 = (i8)(intptr_t)(ws+4140);
	*(i1*)(intptr_t)v6745 = v6744;

	i8 v6746 = (i8)(intptr_t)(ws+4140);
	i1 v6747 = *(i1*)(intptr_t)v6746;
	i8 v6748 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6748 = v6747;

	i8 v6749 = (i8)(intptr_t)(ws+4128);
	i8 v6750 = *(i8*)(intptr_t)v6749;
	i8 v6751 = (0U+v6750)+(i8)(+64);
	i1 v6752 = *(i1*)(intptr_t)v6751;
	i8 v6753 = (i8)(intptr_t)(ws+4137);
	i1 v6754 = *(i1*)(intptr_t)v6753;
	i1 v6755 = (0U+v6752)|v6754;
	i8 v6756 = (i8)(intptr_t)(ws+4128);
	i8 v6757 = *(i8*)(intptr_t)v6756;
	i8 v6758 = (0U+v6757)+(i8)(+64);
	*(i1*)(intptr_t)v6758 = v6755;

	i8 v6759 = (i8)(intptr_t)(ws+4128);
	i8 v6760 = *(i8*)(intptr_t)v6759;
	*(i8*)(intptr_t)(ws+4160) = v6760;
	i8 v6761 = (i8)(intptr_t)(ws+4080);
	i8 v6762 = *(i8*)(intptr_t)v6761;
	*(i8*)(intptr_t)(ws+4168) = v6762;
	i8 v6763 = (i8)(intptr_t)(ws+4137);
	i1 v6764 = *(i1*)(intptr_t)v6763;
	*(i1*)(intptr_t)(ws+4176) = v6764;
	i8 v6765 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v6765)();

	i8 v6766 = (i8)(intptr_t)(ws+4080);
	i8 v6767 = *(i8*)(intptr_t)v6766;
	i8 v6768 = (0U+v6767)+(i8)(+66);
	i1 v6769 = *(i1*)(intptr_t)v6768;
	i8 v6770 = (i8)(intptr_t)(ws+4137);
	i1 v6771 = *(i1*)(intptr_t)v6770;
	i1 v6772 = (0U+v6769)|v6771;
	i8 v6773 = (i8)(intptr_t)(ws+4080);
	i8 v6774 = *(i8*)(intptr_t)v6773;
	i8 v6775 = (0U+v6774)+(i8)(+66);
	*(i1*)(intptr_t)v6775 = v6772;

	goto c01_055b;

c01_055f:;

	i8 v6776 = (i8)(intptr_t)(ws+4096);
	i8 v6777 = *(i8*)(intptr_t)v6776;
	i8 v6778 = (0U+v6777)+(i8)(+56);
	i1 v6779 = *(i1*)(intptr_t)v6778;
	i1 v6780 = (0U+v6779)&(i1)(+255);
	*(i1*)(intptr_t)(ws+4160) = v6780;
	i8 v6781 = (i8)(intptr_t)(f155_FindCompatibleRegisters);

	((void(*)(void))(intptr_t)v6781)();

	i1 v6782 = *(i1*)(intptr_t)(ws+4161);
	i8 v6783 = (i8)(intptr_t)(ws+4141);
	*(i1*)(intptr_t)v6783 = v6782;

	i8 v6784 = (i8)(intptr_t)(ws+4141);
	i1 v6785 = *(i1*)(intptr_t)v6784;
	i8 v6786 = (i8)(intptr_t)(ws+4142);
	*(i1*)(intptr_t)v6786 = v6785;

	i8 v6787 = (i8)(intptr_t)(ws+4080);
	i8 v6788 = *(i8*)(intptr_t)v6787;
	i8 v6789 = (0U+v6788)+(i8)(+48);
	i1 v6790 = *(i1*)(intptr_t)v6789;
	i8 v6791 = (i8)(intptr_t)(ws+4142);
	i1 v6792 = *(i1*)(intptr_t)v6791;
	i1 v6793 = (0U+v6790)&v6792;
	i8 v6794 = (i8)(intptr_t)(ws+4137);
	i1 v6795 = *(i1*)(intptr_t)v6794;
	i8 v6796 = (i8)(intptr_t)(ws+4080);
	i8 v6797 = *(i8*)(intptr_t)v6796;
	i8 v6798 = (0U+v6797)+(i8)(+66);
	i1 v6799 = *(i1*)(intptr_t)v6798;
	i1 v6800 = (0U+v6795)|v6799;
	i1 v6801 = ~v6800;
	i1 v6802 = (0U+v6793)&v6801;
	i8 v6803 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v6803 = v6802;

	i8 v6804 = (i8)(intptr_t)(ws+4096);
	i8 v6805 = *(i8*)(intptr_t)v6804;
	i8 v6806 = (0U+v6805)+(i8)(+56);
	i1 v6807 = *(i1*)(intptr_t)v6806;
	i8 v6808 = (i8)(intptr_t)(ws+4128);
	i8 v6809 = *(i8*)(intptr_t)v6808;
	i8 v6810 = (0U+v6809)+(i8)(+64);
	i1 v6811 = *(i1*)(intptr_t)v6810;
	i1 v6812 = ~v6811;
	i1 v6813 = (0U+v6807)&v6812;
	i8 v6814 = (i8)(intptr_t)(ws+4143);
	*(i1*)(intptr_t)v6814 = v6813;

	i8 v6815 = (i8)(intptr_t)(ws+4138);
	i1 v6816 = *(i1*)(intptr_t)v6815;
	i1 v6817 = (i1)+0;
	if (v6816==v6817) goto c01_0566; else goto c01_0567;

c01_0567:;

	i8 v6818 = (i8)(intptr_t)(ws+4143);
	i1 v6819 = *(i1*)(intptr_t)v6818;
	i1 v6820 = (i1)+0;
	if (v6819==v6820) goto c01_0566; else goto c01_0565;

c01_0565:;

	i8 v6821 = (i8)(intptr_t)(ws+4138);
	i1 v6822 = *(i1*)(intptr_t)v6821;
	*(i1*)(intptr_t)(ws+4224) = v6822;
	i8 v6823 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6823)();

	i1 v6824 = *(i1*)(intptr_t)(ws+4225);
	i8 v6825 = (i8)(intptr_t)(ws+4144);
	*(i1*)(intptr_t)v6825 = v6824;

	i8 v6826 = (i8)(intptr_t)(ws+4144);
	i1 v6827 = *(i1*)(intptr_t)v6826;
	i8 v6828 = (i8)(intptr_t)(ws+4080);
	i8 v6829 = *(i8*)(intptr_t)v6828;
	i8 v6830 = (0U+v6829)+(i8)(+49);
	*(i1*)(intptr_t)v6830 = v6827;

	i8 v6831 = (i8)(intptr_t)(ws+4143);
	i1 v6832 = *(i1*)(intptr_t)v6831;
	*(i1*)(intptr_t)(ws+4224) = v6832;
	i8 v6833 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6833)();

	i1 v6834 = *(i1*)(intptr_t)(ws+4225);
	i8 v6835 = (i8)(intptr_t)(ws+4145);
	*(i1*)(intptr_t)v6835 = v6834;

	i8 v6836 = (i8)(intptr_t)(ws+4145);
	i1 v6837 = *(i1*)(intptr_t)v6836;
	i8 v6838 = (i8)(intptr_t)(ws+4096);
	i8 v6839 = *(i8*)(intptr_t)v6838;
	i8 v6840 = (0U+v6839)+(i8)(+57);
	*(i1*)(intptr_t)v6840 = v6837;

	i8 v6841 = (i8)(intptr_t)(ws+4096);
	i8 v6842 = *(i8*)(intptr_t)v6841;
	i8 v6843 = (0U+v6842)+(i8)(+57);
	i1 v6844 = *(i1*)(intptr_t)v6843;
	*(i1*)(intptr_t)(ws+4160) = v6844;
	i8 v6845 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6845)();

	i1 v6846 = *(i1*)(intptr_t)(ws+4161);
	i8 v6847 = (i8)(intptr_t)(ws+4146);
	*(i1*)(intptr_t)v6847 = v6846;

	i8 v6848 = (i8)(intptr_t)(ws+4128);
	i8 v6849 = *(i8*)(intptr_t)v6848;
	i8 v6850 = (0U+v6849)+(i8)(+64);
	i1 v6851 = *(i1*)(intptr_t)v6850;
	i8 v6852 = (i8)(intptr_t)(ws+4146);
	i1 v6853 = *(i1*)(intptr_t)v6852;
	i1 v6854 = (0U+v6851)|v6853;
	i8 v6855 = (i8)(intptr_t)(ws+4128);
	i8 v6856 = *(i8*)(intptr_t)v6855;
	i8 v6857 = (0U+v6856)+(i8)(+64);
	*(i1*)(intptr_t)v6857 = v6854;

	i8 v6858 = (i8)(intptr_t)(ws+4080);
	i8 v6859 = *(i8*)(intptr_t)v6858;
	i8 v6860 = (0U+v6859)+(i8)(+49);
	i1 v6861 = *(i1*)(intptr_t)v6860;
	*(i1*)(intptr_t)(ws+4160) = v6861;
	i8 v6862 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6862)();

	i1 v6863 = *(i1*)(intptr_t)(ws+4161);
	i8 v6864 = (i8)(intptr_t)(ws+4147);
	*(i1*)(intptr_t)v6864 = v6863;

	i8 v6865 = (i8)(intptr_t)(ws+4147);
	i1 v6866 = *(i1*)(intptr_t)v6865;
	i8 v6867 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6867 = v6866;

	i8 v6868 = (i8)(intptr_t)(ws+4128);
	i8 v6869 = *(i8*)(intptr_t)v6868;
	*(i8*)(intptr_t)(ws+4160) = v6869;
	i8 v6870 = (i8)(intptr_t)(ws+4080);
	i8 v6871 = *(i8*)(intptr_t)v6870;
	*(i8*)(intptr_t)(ws+4168) = v6871;
	i8 v6872 = (i8)(intptr_t)(ws+4137);
	i1 v6873 = *(i1*)(intptr_t)v6872;
	*(i1*)(intptr_t)(ws+4176) = v6873;
	i8 v6874 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v6874)();

	i8 v6875 = (i8)(intptr_t)(ws+4080);
	i8 v6876 = *(i8*)(intptr_t)v6875;
	i8 v6877 = (0U+v6876)+(i8)(+66);
	i1 v6878 = *(i1*)(intptr_t)v6877;
	i8 v6879 = (i8)(intptr_t)(ws+4137);
	i1 v6880 = *(i1*)(intptr_t)v6879;
	i1 v6881 = (0U+v6878)|v6880;
	i8 v6882 = (i8)(intptr_t)(ws+4080);
	i8 v6883 = *(i8*)(intptr_t)v6882;
	i8 v6884 = (0U+v6883)+(i8)(+66);
	*(i1*)(intptr_t)v6884 = v6881;

	i8 v6885 = (i8)(intptr_t)(ws+4128);
	i8 v6886 = *(i8*)(intptr_t)v6885;
	*(i8*)(intptr_t)(ws+4160) = v6886;
	i8 v6887 = (i8)(intptr_t)(ws+4080);
	i8 v6888 = *(i8*)(intptr_t)v6887;
	i8 v6889 = (0U+v6888)+(i8)(+49);
	i1 v6890 = *(i1*)(intptr_t)v6889;
	*(i1*)(intptr_t)(ws+4168) = v6890;
	i8 v6891 = (i8)(intptr_t)(ws+4096);
	i8 v6892 = *(i8*)(intptr_t)v6891;
	i8 v6893 = (0U+v6892)+(i8)(+57);
	i1 v6894 = *(i1*)(intptr_t)v6893;
	*(i1*)(intptr_t)(ws+4169) = v6894;
	i8 v6895 = (i8)(intptr_t)(f383_CreateReload);

	((void(*)(void))(intptr_t)v6895)();

	goto c01_0560;

c01_0566:;

	i8 v6896 = (i8)(intptr_t)(ws+4096);
	i8 v6897 = *(i8*)(intptr_t)v6896;
	i8 v6898 = (0U+v6897)+(i8)(+56);
	i1 v6899 = *(i1*)(intptr_t)v6898;
	i8 v6900 = (i8)(intptr_t)(ws+4137);
	i1 v6901 = *(i1*)(intptr_t)v6900;
	i8 v6902 = (i8)(intptr_t)(ws+4128);
	i8 v6903 = *(i8*)(intptr_t)v6902;
	i8 v6904 = (0U+v6903)+(i8)(+64);
	i1 v6905 = *(i1*)(intptr_t)v6904;
	i1 v6906 = (0U+v6901)|v6905;
	i1 v6907 = ~v6906;
	i1 v6908 = (0U+v6899)&v6907;
	i8 v6909 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v6909 = v6908;

	i8 v6910 = (i8)(intptr_t)(ws+4080);
	i8 v6911 = *(i8*)(intptr_t)v6910;
	i8 v6912 = (0U+v6911)+(i8)(+48);
	i1 v6913 = *(i1*)(intptr_t)v6912;
	i8 v6914 = (i8)(intptr_t)(ws+4142);
	i1 v6915 = *(i1*)(intptr_t)v6914;
	i1 v6916 = (0U+v6913)&v6915;
	i8 v6917 = (i8)(intptr_t)(ws+4080);
	i8 v6918 = *(i8*)(intptr_t)v6917;
	i8 v6919 = (0U+v6918)+(i8)(+66);
	i1 v6920 = *(i1*)(intptr_t)v6919;
	i1 v6921 = ~v6920;
	i1 v6922 = (0U+v6916)&v6921;
	i8 v6923 = (i8)(intptr_t)(ws+4143);
	*(i1*)(intptr_t)v6923 = v6922;

	i8 v6924 = (i8)(intptr_t)(ws+4138);
	i1 v6925 = *(i1*)(intptr_t)v6924;
	i1 v6926 = (i1)+0;
	if (v6925==v6926) goto c01_056e; else goto c01_056f;

c01_056f:;

	i8 v6927 = (i8)(intptr_t)(ws+4143);
	i1 v6928 = *(i1*)(intptr_t)v6927;
	i1 v6929 = (i1)+0;
	if (v6928==v6929) goto c01_056e; else goto c01_056d;

c01_056d:;

	i8 v6930 = (i8)(intptr_t)(ws+4143);
	i1 v6931 = *(i1*)(intptr_t)v6930;
	*(i1*)(intptr_t)(ws+4224) = v6931;
	i8 v6932 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6932)();

	i1 v6933 = *(i1*)(intptr_t)(ws+4225);
	i8 v6934 = (i8)(intptr_t)(ws+4148);
	*(i1*)(intptr_t)v6934 = v6933;

	i8 v6935 = (i8)(intptr_t)(ws+4148);
	i1 v6936 = *(i1*)(intptr_t)v6935;
	i8 v6937 = (i8)(intptr_t)(ws+4080);
	i8 v6938 = *(i8*)(intptr_t)v6937;
	i8 v6939 = (0U+v6938)+(i8)(+49);
	*(i1*)(intptr_t)v6939 = v6936;

	i8 v6940 = (i8)(intptr_t)(ws+4138);
	i1 v6941 = *(i1*)(intptr_t)v6940;
	*(i1*)(intptr_t)(ws+4224) = v6941;
	i8 v6942 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v6942)();

	i1 v6943 = *(i1*)(intptr_t)(ws+4225);
	i8 v6944 = (i8)(intptr_t)(ws+4149);
	*(i1*)(intptr_t)v6944 = v6943;

	i8 v6945 = (i8)(intptr_t)(ws+4149);
	i1 v6946 = *(i1*)(intptr_t)v6945;
	i8 v6947 = (i8)(intptr_t)(ws+4096);
	i8 v6948 = *(i8*)(intptr_t)v6947;
	i8 v6949 = (0U+v6948)+(i8)(+57);
	*(i1*)(intptr_t)v6949 = v6946;

	i8 v6950 = (i8)(intptr_t)(ws+4096);
	i8 v6951 = *(i8*)(intptr_t)v6950;
	i8 v6952 = (0U+v6951)+(i8)(+57);
	i1 v6953 = *(i1*)(intptr_t)v6952;
	*(i1*)(intptr_t)(ws+4160) = v6953;
	i8 v6954 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6954)();

	i1 v6955 = *(i1*)(intptr_t)(ws+4161);
	i8 v6956 = (i8)(intptr_t)(ws+4150);
	*(i1*)(intptr_t)v6956 = v6955;

	i8 v6957 = (i8)(intptr_t)(ws+4150);
	i1 v6958 = *(i1*)(intptr_t)v6957;
	i8 v6959 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6959 = v6958;

	i8 v6960 = (i8)(intptr_t)(ws+4128);
	i8 v6961 = *(i8*)(intptr_t)v6960;
	i8 v6962 = (0U+v6961)+(i8)(+64);
	i1 v6963 = *(i1*)(intptr_t)v6962;
	i8 v6964 = (i8)(intptr_t)(ws+4137);
	i1 v6965 = *(i1*)(intptr_t)v6964;
	i1 v6966 = (0U+v6963)|v6965;
	i8 v6967 = (i8)(intptr_t)(ws+4128);
	i8 v6968 = *(i8*)(intptr_t)v6967;
	i8 v6969 = (0U+v6968)+(i8)(+64);
	*(i1*)(intptr_t)v6969 = v6966;

	i8 v6970 = (i8)(intptr_t)(ws+4128);
	i8 v6971 = *(i8*)(intptr_t)v6970;
	*(i8*)(intptr_t)(ws+4160) = v6971;
	i8 v6972 = (i8)(intptr_t)(ws+4080);
	i8 v6973 = *(i8*)(intptr_t)v6972;
	*(i8*)(intptr_t)(ws+4168) = v6973;
	i8 v6974 = (i8)(intptr_t)(ws+4137);
	i1 v6975 = *(i1*)(intptr_t)v6974;
	*(i1*)(intptr_t)(ws+4176) = v6975;
	i8 v6976 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v6976)();

	i8 v6977 = (i8)(intptr_t)(ws+4080);
	i8 v6978 = *(i8*)(intptr_t)v6977;
	i8 v6979 = (0U+v6978)+(i8)(+49);
	i1 v6980 = *(i1*)(intptr_t)v6979;
	*(i1*)(intptr_t)(ws+4160) = v6980;
	i8 v6981 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v6981)();

	i1 v6982 = *(i1*)(intptr_t)(ws+4161);
	i8 v6983 = (i8)(intptr_t)(ws+4151);
	*(i1*)(intptr_t)v6983 = v6982;

	i8 v6984 = (i8)(intptr_t)(ws+4080);
	i8 v6985 = *(i8*)(intptr_t)v6984;
	i8 v6986 = (0U+v6985)+(i8)(+66);
	i1 v6987 = *(i1*)(intptr_t)v6986;
	i8 v6988 = (i8)(intptr_t)(ws+4151);
	i1 v6989 = *(i1*)(intptr_t)v6988;
	i1 v6990 = (0U+v6987)|v6989;
	i8 v6991 = (i8)(intptr_t)(ws+4080);
	i8 v6992 = *(i8*)(intptr_t)v6991;
	i8 v6993 = (0U+v6992)+(i8)(+66);
	*(i1*)(intptr_t)v6993 = v6990;

	i8 v6994 = (i8)(intptr_t)(ws+4080);
	i8 v6995 = *(i8*)(intptr_t)v6994;
	*(i8*)(intptr_t)(ws+4160) = v6995;
	i8 v6996 = (i8)(intptr_t)(ws+4080);
	i8 v6997 = *(i8*)(intptr_t)v6996;
	i8 v6998 = (0U+v6997)+(i8)(+49);
	i1 v6999 = *(i1*)(intptr_t)v6998;
	*(i1*)(intptr_t)(ws+4168) = v6999;
	i8 v7000 = (i8)(intptr_t)(ws+4096);
	i8 v7001 = *(i8*)(intptr_t)v7000;
	i8 v7002 = (0U+v7001)+(i8)(+57);
	i1 v7003 = *(i1*)(intptr_t)v7002;
	*(i1*)(intptr_t)(ws+4169) = v7003;
	i8 v7004 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v7004)();

	goto c01_0568;

c01_056e:;


	i8 v7083 = (i8)(intptr_t)(ws+4080);
	i8 v7084 = *(i8*)(intptr_t)v7083;
	i8 v7085 = (0U+v7084)+(i8)(+48);
	i1 v7086 = *(i1*)(intptr_t)v7085;
	i8 v7087 = (i8)(intptr_t)(ws+4142);
	i1 v7088 = *(i1*)(intptr_t)v7087;
	i1 v7089 = (0U+v7086)&v7088;
	i8 v7090 = (i8)(intptr_t)(ws+4080);
	i8 v7091 = *(i8*)(intptr_t)v7090;
	i8 v7092 = (0U+v7091)+(i8)(+66);
	i1 v7093 = *(i1*)(intptr_t)v7092;
	i1 v7094 = ~v7093;
	i1 v7095 = (0U+v7089)&v7094;
	i8 v7096 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v7096 = v7095;

	i8 v7097 = (i8)(intptr_t)(ws+4121);
	i1 v7098 = *(i1*)(intptr_t)v7097;
	i1 v7099 = (i1)+0;
	if (v7098==v7099) goto c01_0573; else goto c01_0574;

c01_0573:;

	i8 v7100 = (i8)(intptr_t)c01_s01e8;
	*(i8*)(intptr_t)(ws+4160) = v7100;
	i8 v7101 = (i8)(intptr_t)(f400_deadlock);

	((void(*)(void))(intptr_t)v7101)();

c01_0574:;

c01_0570:;

	i8 v7102 = (i8)(intptr_t)(ws+4121);
	i1 v7103 = *(i1*)(intptr_t)v7102;
	*(i1*)(intptr_t)(ws+4224) = v7103;
	i8 v7104 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7104)();

	i1 v7105 = *(i1*)(intptr_t)(ws+4225);
	i8 v7106 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v7106 = v7105;

	i8 v7107 = (i8)(intptr_t)(ws+4152);
	i1 v7108 = *(i1*)(intptr_t)v7107;
	i8 v7109 = (i8)(intptr_t)(ws+4080);
	i8 v7110 = *(i8*)(intptr_t)v7109;
	i8 v7111 = (0U+v7110)+(i8)(+49);
	*(i1*)(intptr_t)v7111 = v7108;

	i8 v7112 = (i8)(intptr_t)(ws+4080);
	i8 v7113 = *(i8*)(intptr_t)v7112;
	i8 v7114 = (0U+v7113)+(i8)(+49);
	i1 v7115 = *(i1*)(intptr_t)v7114;
	*(i1*)(intptr_t)(ws+4160) = v7115;
	i8 v7116 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7116)();

	i1 v7117 = *(i1*)(intptr_t)(ws+4161);
	i8 v7118 = (i8)(intptr_t)(ws+4153);
	*(i1*)(intptr_t)v7118 = v7117;

	i8 v7119 = (i8)(intptr_t)(ws+4080);
	i8 v7120 = *(i8*)(intptr_t)v7119;
	i8 v7121 = (0U+v7120)+(i8)(+66);
	i1 v7122 = *(i1*)(intptr_t)v7121;
	i8 v7123 = (i8)(intptr_t)(ws+4153);
	i1 v7124 = *(i1*)(intptr_t)v7123;
	i1 v7125 = (0U+v7122)|v7124;
	i8 v7126 = (i8)(intptr_t)(ws+4080);
	i8 v7127 = *(i8*)(intptr_t)v7126;
	i8 v7128 = (0U+v7127)+(i8)(+66);
	*(i1*)(intptr_t)v7128 = v7125;

	i8 v7129 = (i8)(intptr_t)(ws+4080);
	i8 v7130 = *(i8*)(intptr_t)v7129;
	*(i8*)(intptr_t)(ws+4160) = v7130;
	i8 v7131 = (i8)(intptr_t)(ws+4080);
	i8 v7132 = *(i8*)(intptr_t)v7131;
	i8 v7133 = (0U+v7132)+(i8)(+49);
	i1 v7134 = *(i1*)(intptr_t)v7133;
	*(i1*)(intptr_t)(ws+4168) = v7134;
	i1 v7135 = (i1)+0;
	*(i1*)(intptr_t)(ws+4169) = v7135;
	i8 v7136 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v7136)();

	i8 v7137 = (i8)(intptr_t)(ws+4096);
	i8 v7138 = *(i8*)(intptr_t)v7137;
	i8 v7139 = (0U+v7138)+(i8)(+56);
	i1 v7140 = *(i1*)(intptr_t)v7139;
	i8 v7141 = (i8)(intptr_t)(ws+4128);
	i8 v7142 = *(i8*)(intptr_t)v7141;
	i8 v7143 = (0U+v7142)+(i8)(+64);
	i1 v7144 = *(i1*)(intptr_t)v7143;
	i1 v7145 = ~v7144;
	i1 v7146 = (0U+v7140)&v7145;
	i8 v7147 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v7147 = v7146;

	i8 v7148 = (i8)(intptr_t)(ws+4121);
	i1 v7149 = *(i1*)(intptr_t)v7148;
	i1 v7150 = (i1)+0;
	if (v7149==v7150) goto c01_0578; else goto c01_0579;

c01_0578:;

	i8 v7151 = (i8)(intptr_t)c01_s01e9;
	*(i8*)(intptr_t)(ws+4160) = v7151;
	i8 v7152 = (i8)(intptr_t)(f400_deadlock);

	((void(*)(void))(intptr_t)v7152)();

c01_0579:;

c01_0575:;

	i8 v7153 = (i8)(intptr_t)(ws+4121);
	i1 v7154 = *(i1*)(intptr_t)v7153;
	*(i1*)(intptr_t)(ws+4224) = v7154;
	i8 v7155 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7155)();

	i1 v7156 = *(i1*)(intptr_t)(ws+4225);
	i8 v7157 = (i8)(intptr_t)(ws+4154);
	*(i1*)(intptr_t)v7157 = v7156;

	i8 v7158 = (i8)(intptr_t)(ws+4154);
	i1 v7159 = *(i1*)(intptr_t)v7158;
	i8 v7160 = (i8)(intptr_t)(ws+4096);
	i8 v7161 = *(i8*)(intptr_t)v7160;
	i8 v7162 = (0U+v7161)+(i8)(+57);
	*(i1*)(intptr_t)v7162 = v7159;

	i8 v7163 = (i8)(intptr_t)(ws+4096);
	i8 v7164 = *(i8*)(intptr_t)v7163;
	i8 v7165 = (0U+v7164)+(i8)(+57);
	i1 v7166 = *(i1*)(intptr_t)v7165;
	*(i1*)(intptr_t)(ws+4160) = v7166;
	i8 v7167 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7167)();

	i1 v7168 = *(i1*)(intptr_t)(ws+4161);
	i8 v7169 = (i8)(intptr_t)(ws+4155);
	*(i1*)(intptr_t)v7169 = v7168;

	i8 v7170 = (i8)(intptr_t)(ws+4128);
	i8 v7171 = *(i8*)(intptr_t)v7170;
	i8 v7172 = (0U+v7171)+(i8)(+64);
	i1 v7173 = *(i1*)(intptr_t)v7172;
	i8 v7174 = (i8)(intptr_t)(ws+4155);
	i1 v7175 = *(i1*)(intptr_t)v7174;
	i1 v7176 = (0U+v7173)|v7175;
	i8 v7177 = (i8)(intptr_t)(ws+4128);
	i8 v7178 = *(i8*)(intptr_t)v7177;
	i8 v7179 = (0U+v7178)+(i8)(+64);
	*(i1*)(intptr_t)v7179 = v7176;

	i8 v7180 = (i8)(intptr_t)(ws+4128);
	i8 v7181 = *(i8*)(intptr_t)v7180;
	*(i8*)(intptr_t)(ws+4160) = v7181;
	i1 v7182 = (i1)+0;
	*(i1*)(intptr_t)(ws+4168) = v7182;
	i8 v7183 = (i8)(intptr_t)(ws+4096);
	i8 v7184 = *(i8*)(intptr_t)v7183;
	i8 v7185 = (0U+v7184)+(i8)(+57);
	i1 v7186 = *(i1*)(intptr_t)v7185;
	*(i1*)(intptr_t)(ws+4169) = v7186;
	i8 v7187 = (i8)(intptr_t)(f383_CreateReload);

	((void(*)(void))(intptr_t)v7187)();

c01_0568:;

c01_0560:;

c01_055b:;

c01_0551:;

}
	void f399_AllocateRegister(void);

// UpdateProducedRegisters workspace at ws+4120 length ws+1
void f401_UpdateProducedRegisters(void) {

	i1 v7189 = (i1)+0;
	i8 v7190 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7190 = v7189;

c01_057a:;

	i8 v7191 = (i8)(intptr_t)(ws+4040);
	i1 v7192 = *(i1*)(intptr_t)v7191;
	i1 v7193 = (i1)+4;
	if (v7192==v7193) goto c01_057f; else goto c01_057e;

c01_057e:;

	i8 v7194 = (i8)(intptr_t)(ws+4080);
	i8 v7195 = *(i8*)(intptr_t)v7194;
	i8 v7196 = (0U+v7195)+(i8)(+16);
	i8 v7197 = (i8)(intptr_t)(ws+4040);
	i1 v7198 = *(i1*)(intptr_t)v7197;
	i8 v7199 = v7198;
	i1 v7200 = (i1)+3;
	i8 v7201 = ((i8)v7199)<<v7200;
	i8 v7202 = (0U+v7196)+v7201;
	i8 v7203 = *(i8*)(intptr_t)v7202;
	i8 v7204 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v7204 = v7203;

	i8 v7205 = (i8)(intptr_t)(ws+4096);
	i8 v7206 = *(i8*)(intptr_t)v7205;
	i8 v7207 = (i8)+0;
	if (v7206==v7207) goto c01_0586; else goto c01_0587;

c01_0587:;

	i8 v7208 = (i8)(intptr_t)(ws+4096);
	i8 v7209 = *(i8*)(intptr_t)v7208;
	i8 v7210 = (0U+v7209)+(i8)(+56);
	i1 v7211 = *(i1*)(intptr_t)v7210;
	i1 v7212 = (i1)-1;
	if (v7211==v7212) goto c01_0585; else goto c01_0586;

c01_0585:;

	i8 v7213 = (i8)(intptr_t)(ws+4080);
	i8 v7214 = *(i8*)(intptr_t)v7213;
	i8 v7215 = (0U+v7214)+(i8)(+49);
	i1 v7216 = *(i1*)(intptr_t)v7215;
	i8 v7217 = (i8)(intptr_t)(ws+4096);
	i8 v7218 = *(i8*)(intptr_t)v7217;
	i8 v7219 = (0U+v7218)+(i8)(+56);
	*(i1*)(intptr_t)v7219 = v7216;

	i1 v7220 = (i1)+0;
	i8 v7221 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v7221 = v7220;

c01_0588:;

	i8 v7222 = (i8)(intptr_t)(ws+4120);
	i1 v7223 = *(i1*)(intptr_t)v7222;
	i1 v7224 = (i1)+4;
	if (v7223==v7224) goto c01_058d; else goto c01_058c;

c01_058c:;

	i8 v7225 = (i8)(intptr_t)(ws+4040);
	i1 v7226 = *(i1*)(intptr_t)v7225;
	i8 v7227 = (i8)(intptr_t)(ws+4120);
	i1 v7228 = *(i1*)(intptr_t)v7227;
	if (v7226==v7228) goto c01_0592; else goto c01_0591;

c01_0591:;

	i8 v7229 = (i8)(intptr_t)(ws+4080);
	i8 v7230 = *(i8*)(intptr_t)v7229;
	i8 v7231 = (0U+v7230)+(i8)(+16);
	i8 v7232 = (i8)(intptr_t)(ws+4120);
	i1 v7233 = *(i1*)(intptr_t)v7232;
	i8 v7234 = v7233;
	i1 v7235 = (i1)+3;
	i8 v7236 = ((i8)v7234)<<v7235;
	i8 v7237 = (0U+v7231)+v7236;
	i8 v7238 = *(i8*)(intptr_t)v7237;
	i8 v7239 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v7239 = v7238;

	i8 v7240 = (i8)(intptr_t)(ws+4096);
	i8 v7241 = *(i8*)(intptr_t)v7240;
	i8 v7242 = (i8)+0;
	if (v7241==v7242) goto c01_0597; else goto c01_0596;

c01_0596:;

	i8 v7243 = (i8)(intptr_t)(ws+4096);
	i8 v7244 = *(i8*)(intptr_t)v7243;
	i8 v7245 = (0U+v7244)+(i8)(+56);
	i1 v7246 = *(i1*)(intptr_t)v7245;
	i8 v7247 = (i8)(intptr_t)(ws+4080);
	i8 v7248 = *(i8*)(intptr_t)v7247;
	i8 v7249 = (0U+v7248)+(i8)(+49);
	i1 v7250 = *(i1*)(intptr_t)v7249;
	i1 v7251 = ~v7250;
	i1 v7252 = (0U+v7246)&v7251;
	i8 v7253 = (i8)(intptr_t)(ws+4096);
	i8 v7254 = *(i8*)(intptr_t)v7253;
	i8 v7255 = (0U+v7254)+(i8)(+56);
	*(i1*)(intptr_t)v7255 = v7252;

c01_0597:;

c01_0593:;

c01_0592:;

c01_058e:;

	i8 v7256 = (i8)(intptr_t)(ws+4120);
	i1 v7257 = *(i1*)(intptr_t)v7256;
	i1 v7258 = (0U+v7257)+(i1)(+1);
	i8 v7259 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v7259 = v7258;

	goto c01_0588;

c01_058d:;

c01_0586:;

c01_0580:;

	i8 v7260 = (i8)(intptr_t)(ws+4040);
	i1 v7261 = *(i1*)(intptr_t)v7260;
	i1 v7262 = (0U+v7261)+(i1)(+1);
	i8 v7263 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7263 = v7262;

	goto c01_057a;

c01_057f:;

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

c01_0598:;

	i8 v7265 = (i8)(intptr_t)(ws+4056);
	i8 v7266 = *(i8*)(intptr_t)v7265;
	i8 v7267 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v7267 = v7266;

	i8 v7268 = (i8)(intptr_t)(ws+4120);
	i8 v7269 = *(i8*)(intptr_t)v7268;
	i8 v7270 = (i8)+0;
	if (v7269==v7270) goto c01_059d; else goto c01_059e;

c01_059d:;

	goto c01_0599;

c01_059e:;

c01_059a:;

	i8 v7271 = (i8)(intptr_t)(ws+4056);
	i8 v7272 = *(i8*)(intptr_t)v7271;
	i8 v7273 = (0U+v7272)+(i8)(+8);
	i8 v7274 = *(i8*)(intptr_t)v7273;
	i8 v7275 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7275 = v7274;

	i8 v7276 = (i8)(intptr_t)(ws+4120);
	i8 v7277 = *(i8*)(intptr_t)v7276;
	i8 v7278 = (0U+v7277)+(i8)(+75);
	*(i8*)(intptr_t)(ws+4128) = v7278;
	i8 v7279 = (i8)(intptr_t)(f384_ShuffleRegisters);

	((void(*)(void))(intptr_t)v7279)();

	i8 v7280 = (i8)(intptr_t)(ws+4120);
	i8 v7281 = *(i8*)(intptr_t)v7280;
	i8 v7282 = (0U+v7281)+(i8)(+16);
	i8 v7283 = *(i8*)(intptr_t)v7282;
	i8 v7284 = (0U+v7283)+(i8)(+256);
	i1 v7285 = *(i1*)(intptr_t)v7284;
	i1 v7286 = (i1)+18;
	if (v7285==v7286) goto c01_05a2; else goto c01_05a3;

c01_05a2:;

	i1 v7287 = (i1)+1;
	i8 v7288 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v7288 = v7287;

c01_05a3:;

c01_059f:;

	i8 v7289 = (i8)(intptr_t)(ws+4120);
	i8 v7290 = *(i8*)(intptr_t)v7289;
	i8 v7291 = (0U+v7290)+(i8)(+86);
	i1 v7292 = *(i1*)(intptr_t)v7291;
	*(i1*)(intptr_t)(ws+4128) = v7292;
	i8 v7293 = (i8)(intptr_t)(ws+4120);
	i8 v7294 = *(i8*)(intptr_t)v7293;
	*(i8*)(intptr_t)(ws+4136) = v7294;
	i8 v7295 = (i8)(intptr_t)(f195_EmitOneInstruction);

	((void(*)(void))(intptr_t)v7295)();

	i8 v7296 = (i8)(intptr_t)(ws+4120);
	i8 v7297 = *(i8*)(intptr_t)v7296;
	i8 v7298 = (0U+v7297)+(i8)(+67);
	*(i8*)(intptr_t)(ws+4128) = v7298;
	i8 v7299 = (i8)(intptr_t)(f384_ShuffleRegisters);

	((void(*)(void))(intptr_t)v7299)();

	i8 v7300 = (i8)(intptr_t)(f163_ArchEndInstruction);

	((void(*)(void))(intptr_t)v7300)();

	i8 v7301 = (i8)(intptr_t)(ws+4120);
	i8 v7302 = *(i8*)(intptr_t)v7301;
	i8 v7303 = (0U+v7302)+(i8)(+16);
	i8 v7304 = *(i8*)(intptr_t)v7303;
	i8 v7305 = (0U+v7304)+(i8)(+256);
	i1 v7306 = *(i1*)(intptr_t)v7305;
	i1 v7307 = (i1)+23;
	if (v7306==v7307) goto c01_05a7; else goto c01_05a8;

c01_05a7:;

	i1 v7308 = (i1)+0;
	i8 v7309 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v7309 = v7308;

c01_05a8:;

c01_05a4:;

	i8 v7310 = (i8)(intptr_t)(ws+4120);
	i8 v7311 = *(i8*)(intptr_t)v7310;
	i8 v7312 = (0U+v7311)+(i8)(+16);
	i8 v7313 = *(i8*)(intptr_t)v7312;
	i8 v7314 = (0U+v7313)+(i8)(+256);
	i1 v7315 = *(i1*)(intptr_t)v7314;
	i1 v7316 = (i1)+24;
	if (v7315==v7316) goto c01_05ac; else goto c01_05ad;

c01_05ac:;

	i8 v7317 = (i8)(intptr_t)(ws+4120);
	i8 v7318 = *(i8*)(intptr_t)v7317;
	i8 v7319 = (0U+v7318)+(i8)(+16);
	i8 v7320 = *(i8*)(intptr_t)v7319;
	*(i8*)(intptr_t)(ws+4152) = v7320;
	i8 v7321 = (i8)(intptr_t)(f80_FreeNode);

	((void(*)(void))(intptr_t)v7321)();

c01_05ad:;

c01_05a9:;

	i8 v7322 = (i8)(intptr_t)(ws+4120);
	i8 v7323 = *(i8*)(intptr_t)v7322;
	*(i8*)(intptr_t)(ws+4128) = v7323;
	i8 v7324 = (i8)(intptr_t)(f153_FreeInstruction);

	((void(*)(void))(intptr_t)v7324)();

	goto c01_0598;

c01_0599:;

}
	void f402_EmitAndFreeInstructions(void);
	void f164_ArchEndGroup(void);
	void f65_Discard(void);

// Generate workspace at ws+4032 length ws+88
void f392_Generate(void) {

	i8 v6012 = (i8)+0;
	i8 v6013 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v6013 = v6012;

	i8 v6014 = (i8)+0;
	i8 v6015 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v6015 = v6014;

	i8 v6016 = (i8)(intptr_t)(ws+192);
	i8 v6017 = *(i8*)(intptr_t)v6016;
	i8 v6018 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v6018 = v6017;

	i8 v6019 = (i8)(intptr_t)(ws+4032);
	i8 v6020 = *(i8*)(intptr_t)v6019;
	*(i8*)(intptr_t)(ws+4240) = v6020;
	i8 v6021 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v6021)();

c01_048f:;

	i8 v6022 = (i8)(intptr_t)(ws+192);
	i8 v6023 = *(i8*)(intptr_t)v6022;
	i8 v6024 = (i8)(intptr_t)(ws+4064);
	i8 v6025 = *(i8*)(intptr_t)v6024;
	if (v6023==v6025) goto c01_0494; else goto c01_0493;

c01_0493:;

	i8 v6026 = (i8)(intptr_t)(f152_AllocNewInstruction);

	((void(*)(void))(intptr_t)v6026)();

	i8 v6027 = *(i8*)(intptr_t)(ws+4120);
	i8 v6028 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v6028 = v6027;

	i8 v6029 = (i8)(intptr_t)(ws+4072);
	i8 v6030 = *(i8*)(intptr_t)v6029;
	i8 v6031 = (i8)(intptr_t)(ws+4080);
	*(i8*)(intptr_t)v6031 = v6030;

	i8 v6032 = (i8)(intptr_t)(ws+4048);
	i8 v6033 = *(i8*)(intptr_t)v6032;
	i8 v6034 = (i8)+0;
	if (v6033==v6034) goto c01_0498; else goto c01_0499;

c01_0498:;

	i8 v6035 = (i8)(intptr_t)(ws+4080);
	i8 v6036 = *(i8*)(intptr_t)v6035;
	i8 v6037 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v6037 = v6036;

	i8 v6038 = (i8)(intptr_t)(ws+4080);
	i8 v6039 = *(i8*)(intptr_t)v6038;
	i8 v6040 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v6040 = v6039;

	goto c01_0495;

c01_0499:;

	i8 v6041 = (i8)(intptr_t)(ws+4080);
	i8 v6042 = *(i8*)(intptr_t)v6041;
	i8 v6043 = (i8)(intptr_t)(ws+4056);
	i8 v6044 = *(i8*)(intptr_t)v6043;
	*(i8*)(intptr_t)v6044 = v6042;

	i8 v6045 = (i8)(intptr_t)(ws+4056);
	i8 v6046 = *(i8*)(intptr_t)v6045;
	i8 v6047 = (i8)(intptr_t)(ws+4080);
	i8 v6048 = *(i8*)(intptr_t)v6047;
	i8 v6049 = (0U+v6048)+(i8)(+8);
	*(i8*)(intptr_t)v6049 = v6046;

	i8 v6050 = (i8)(intptr_t)(ws+4080);
	i8 v6051 = *(i8*)(intptr_t)v6050;
	i8 v6052 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v6052 = v6051;

c01_0495:;

	i8 v6053 = (i8)(intptr_t)(f63_PopNode);

	((void(*)(void))(intptr_t)v6053)();

	i8 v6054 = *(i8*)(intptr_t)(ws+4240);
	i8 v6055 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v6055 = v6054;

	i8 v6056 = (i8)(intptr_t)(ws+4088);
	i8 v6057 = *(i8*)(intptr_t)v6056;
	i8 v6058 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v6058 = v6057;


	i8 v6444 = (i8)(intptr_t)(f393_InstructionMatcher);

	((void(*)(void))(intptr_t)v6444)();

	i8 v6445 = (i8)(intptr_t)(ws+4080);
	i8 v6446 = *(i8*)(intptr_t)v6445;
	i8 v6447 = (0U+v6446)+(i8)(+48);
	i1 v6448 = *(i1*)(intptr_t)v6447;
	i1 v6449 = (i1)+0;
	if (v6448==v6449) goto c01_0510; else goto c01_050f;

c01_050f:;



	i8 v7188 = (i8)(intptr_t)(f399_AllocateRegister);

	((void(*)(void))(intptr_t)v7188)();


	i8 v7264 = (i8)(intptr_t)(f401_UpdateProducedRegisters);

	((void(*)(void))(intptr_t)v7264)();

c01_0510:;

c01_050c:;

	goto c01_048f;

c01_0494:;


	i8 v7325 = (i8)(intptr_t)(f402_EmitAndFreeInstructions);

	((void(*)(void))(intptr_t)v7325)();

	i8 v7326 = (i8)(intptr_t)(f164_ArchEndGroup);

	((void(*)(void))(intptr_t)v7326)();

	i8 v7327 = (i8)(intptr_t)(ws+4032);
	i8 v7328 = *(i8*)(intptr_t)v7327;
	*(i8*)(intptr_t)(ws+4120) = v7328;
	i8 v7329 = (i8)(intptr_t)(f65_Discard);

	((void(*)(void))(intptr_t)v7329)();

}
const i1 c01_s01ea[] = { 0x6e,0x6f,0x64,0x65,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// PushNode workspace at ws+4240 length ws+8
void f62_PushNode(void) {

	i8 v7491 = (i8)(intptr_t)(ws+4240);
	i8 v7492 = *(i8*)(intptr_t)v7491;
	i8 v7493 = (i8)+0;
	if (v7492==v7493) goto c01_05c8; else goto c01_05c7;

c01_05c7:;

	i8 v7494 = (i8)(intptr_t)(ws+192);
	i8 v7495 = *(i8*)(intptr_t)v7494;
	i8 v7496 = (i8)(intptr_t)(ws+192);
	if (v7495==v7496) goto c01_05cc; else goto c01_05cd;

c01_05cc:;

	i8 v7497 = (i8)(intptr_t)c01_s01ea;
	*(i8*)(intptr_t)(ws+4288) = v7497;
	i8 v7498 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v7498)();

c01_05cd:;

c01_05c9:;

	i8 v7499 = (i8)(intptr_t)(ws+4240);
	i8 v7500 = *(i8*)(intptr_t)v7499;
	i8 v7501 = (i8)(intptr_t)(ws+192);
	i8 v7502 = *(i8*)(intptr_t)v7501;
	*(i8*)(intptr_t)v7502 = v7500;

	i8 v7503 = (i8)(intptr_t)(ws+192);
	i8 v7504 = *(i8*)(intptr_t)v7503;
	i8 v7505 = (0U+v7504)+(i8)(+8);
	i8 v7506 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v7506 = v7505;

c01_05c8:;

c01_05c4:;

}

// PopNode workspace at ws+4240 length ws+8
void f63_PopNode(void) {

	i8 v7507 = (i8)(intptr_t)(ws+192);
	i8 v7508 = *(i8*)(intptr_t)v7507;
	i8 v7509 = (0U+v7508)+(i8)(-8);
	i8 v7510 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v7510 = v7509;

	i8 v7511 = (i8)(intptr_t)(ws+192);
	i8 v7512 = *(i8*)(intptr_t)v7511;
	i8 v7513 = *(i8*)(intptr_t)v7512;
	i8 v7514 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v7514 = v7513;

}
	void f63_PopNode(void);
	void f62_PushNode(void);
	void f62_PushNode(void);

// NextNode workspace at ws+4224 length ws+16
void f64_NextNode(void) {

	i8 v7515 = (i8)(intptr_t)(f63_PopNode);

	((void(*)(void))(intptr_t)v7515)();

	i8 v7516 = *(i8*)(intptr_t)(ws+4240);
	i8 v7517 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v7517 = v7516;

	i8 v7518 = (i8)(intptr_t)(ws+4232);
	i8 v7519 = *(i8*)(intptr_t)v7518;
	i8 v7520 = (i8)(intptr_t)(ws+4224);
	*(i8*)(intptr_t)v7520 = v7519;

	i8 v7521 = (i8)(intptr_t)(ws+4224);
	i8 v7522 = *(i8*)(intptr_t)v7521;
	i8 v7523 = (i8)+0;
	if (v7522==v7523) goto c01_05d2; else goto c01_05d1;

c01_05d1:;

	i8 v7524 = (i8)(intptr_t)(ws+4224);
	i8 v7525 = *(i8*)(intptr_t)v7524;
	i8 v7526 = (0U+v7525)+(i8)(+24);
	i8 v7527 = *(i8*)(intptr_t)v7526;
	*(i8*)(intptr_t)(ws+4240) = v7527;
	i8 v7528 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v7528)();

	i8 v7529 = (i8)(intptr_t)(ws+4224);
	i8 v7530 = *(i8*)(intptr_t)v7529;
	i8 v7531 = (0U+v7530)+(i8)(+32);
	i8 v7532 = *(i8*)(intptr_t)v7531;
	*(i8*)(intptr_t)(ws+4240) = v7532;
	i8 v7533 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v7533)();

c01_05d2:;

c01_05ce:;

}
	void f62_PushNode(void);
	void f64_NextNode(void);
	void f37_Free(void);
	void f37_Free(void);
	void f37_Free(void);
	void f80_FreeNode(void);

// Discard workspace at ws+4120 length ws+32
void f65_Discard(void) {

	i8 v7534 = (i8)(intptr_t)(ws+192);
	i8 v7535 = *(i8*)(intptr_t)v7534;
	i8 v7536 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v7536 = v7535;

	i8 v7537 = (i8)(intptr_t)(ws+4120);
	i8 v7538 = *(i8*)(intptr_t)v7537;
	*(i8*)(intptr_t)(ws+4240) = v7538;
	i8 v7539 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v7539)();

c01_05d3:;

	i8 v7540 = (i8)(intptr_t)(ws+192);
	i8 v7541 = *(i8*)(intptr_t)v7540;
	i8 v7542 = (i8)(intptr_t)(ws+4128);
	i8 v7543 = *(i8*)(intptr_t)v7542;
	if (v7541==v7543) goto c01_05d8; else goto c01_05d7;

c01_05d7:;

	i8 v7544 = (i8)(intptr_t)(f64_NextNode);

	((void(*)(void))(intptr_t)v7544)();

	i8 v7545 = *(i8*)(intptr_t)(ws+4224);
	i8 v7546 = (i8)(intptr_t)(ws+4136);
	*(i8*)(intptr_t)v7546 = v7545;

	i8 v7547 = (i8)(intptr_t)(ws+4136);
	i8 v7548 = *(i8*)(intptr_t)v7547;
	i8 v7549 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v7549 = v7548;

	i8 v7550 = (i8)(intptr_t)(ws+4144);
	i8 v7551 = *(i8*)(intptr_t)v7550;
	i8 v7552 = (0U+v7551)+(i8)(+256);
	i1 v7553 = *(i1*)(intptr_t)v7552;

	if (v7553 != +19) goto c01_05da;

	i8 v7554 = (i8)(intptr_t)(ws+4144);
	i8 v7555 = *(i8*)(intptr_t)v7554;
	i8 v7556 = *(i8*)(intptr_t)v7555;
	*(i8*)(intptr_t)(ws+4288) = v7556;
	i8 v7557 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7557)();

	goto c01_05d9;

c01_05da:;

	if (v7553 != +12) goto c01_05db;

	i8 v7558 = (i8)(intptr_t)(ws+4144);
	i8 v7559 = *(i8*)(intptr_t)v7558;
	i8 v7560 = *(i8*)(intptr_t)v7559;
	*(i8*)(intptr_t)(ws+4288) = v7560;
	i8 v7561 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7561)();

	goto c01_05d9;

c01_05db:;

	if (v7553 != +41) goto c01_05dc;

	i8 v7562 = (i8)(intptr_t)(ws+4144);
	i8 v7563 = *(i8*)(intptr_t)v7562;
	i8 v7564 = *(i8*)(intptr_t)v7563;
	*(i8*)(intptr_t)(ws+4288) = v7564;
	i8 v7565 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7565)();

c01_05dc:;

c01_05d9:;


	i8 v7566 = (i8)(intptr_t)(ws+4144);
	i8 v7567 = *(i8*)(intptr_t)v7566;
	*(i8*)(intptr_t)(ws+4152) = v7567;
	i8 v7568 = (i8)(intptr_t)(f80_FreeNode);

	((void(*)(void))(intptr_t)v7568)();

	goto c01_05d3;

c01_05d8:;

}
	void f116_I_b8(void);
	void f78_AllocateNewNode(void);

// I_node workspace at ws+4032 length ws+49
void f405_I_node(void) {

	i1 v7569 = (i1)+1;
	i8 v7570 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7570 = v7569;

	i8 v7571 = (i8)+0;
	i8 v7572 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7572 = v7571;

c01_05dd:;

	i8 v7573 = (i8)(intptr_t)(ws+4040);
	i1 v7574 = *(i1*)(intptr_t)v7573;
	i1 v7575 = (i1)+0;
	if (v7574==v7575) goto c01_05e2; else goto c01_05e1;

c01_05e1:;

	i8 v7576 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v7576)();

	i1 v7577 = *(i1*)(intptr_t)(ws+4160);
	i8 v7578 = (i8)(intptr_t)(ws+4041);
	*(i1*)(intptr_t)v7578 = v7577;

	i8 v7579 = (i8)(intptr_t)(ws+4041);
	i1 v7580 = *(i1*)(intptr_t)v7579;
	i8 v7581 = (i8)(intptr_t)(ws+4042);
	*(i1*)(intptr_t)v7581 = v7580;

	i8 v7582 = (i8)(intptr_t)(ws+4042);
	i1 v7583 = *(i1*)(intptr_t)v7582;
	*(i1*)(intptr_t)(ws+4224) = v7583;
	i8 v7584 = (i8)(intptr_t)(f78_AllocateNewNode);

	((void(*)(void))(intptr_t)v7584)();

	i8 v7585 = *(i8*)(intptr_t)(ws+4232);
	i8 v7586 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v7586 = v7585;

	i8 v7587 = (i8)(intptr_t)(ws+4048);
	i8 v7588 = *(i8*)(intptr_t)v7587;
	i8 v7589 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7589 = v7588;

	i8 v7590 = (i8)(intptr_t)(ws+4032);
	i8 v7591 = *(i8*)(intptr_t)v7590;
	i8 v7592 = (i8)(intptr_t)(ws+4056);
	i8 v7593 = *(i8*)(intptr_t)v7592;
	i8 v7594 = (0U+v7593)+(i8)(+64);
	*(i8*)(intptr_t)v7594 = v7591;

	i8 v7595 = (i8)(intptr_t)(ws+4056);
	i8 v7596 = *(i8*)(intptr_t)v7595;
	i8 v7597 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7597 = v7596;

	i8 v7598 = (i8)(intptr_t)((i1*)f2___main_s01e7);
	i8 v7599 = (i8)(intptr_t)(ws+4042);
	i1 v7600 = *(i1*)(intptr_t)v7599;
	i1 v7601 = (0U+v7600)+(i1)(-1);
	i8 v7602 = v7601;
	i8 v7603 = (0U+v7598)+v7602;
	i1 v7604 = *(i1*)(intptr_t)v7603;
	i8 v7605 = (i8)(intptr_t)(ws+4064);
	*(i1*)(intptr_t)v7605 = v7604;

	i8 v7606 = (i8)(intptr_t)(ws+4056);
	i8 v7607 = *(i8*)(intptr_t)v7606;
	*(i8*)(intptr_t)(ws+4088) = v7607;
	i8 v7608 = (i8)(intptr_t)((i1*)f2___main_s01e6);
	i8 v7609 = (i8)(intptr_t)(ws+4064);
	i1 v7610 = *(i1*)(intptr_t)v7609;
	i8 v7611 = v7610;
	i1 v7612 = (i1)+3;
	i8 v7613 = ((i8)v7611)<<v7612;
	i8 v7614 = (0U+v7608)+v7613;
	i8 v7615 = *(i8*)(intptr_t)v7614;

	((void(*)(void))(intptr_t)v7615)();

	i8 v7616 = (i8)(intptr_t)(ws+4040);
	i1 v7617 = *(i1*)(intptr_t)v7616;
	i8 v7618 = (i8)(intptr_t)((i1*)f2___main_s01e8);
	i8 v7619 = (i8)(intptr_t)(ws+4042);
	i1 v7620 = *(i1*)(intptr_t)v7619;
	i1 v7621 = (0U+v7620)+(i1)(-1);
	i8 v7622 = v7621;
	i8 v7623 = (0U+v7618)+v7622;
	i1 v7624 = *(i1*)(intptr_t)v7623;
	i1 v7625 = (0U+v7617)+v7624;
	i1 v7626 = (0U+v7625)+(i1)(-1);
	i8 v7627 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7627 = v7626;

	goto c01_05dd;

c01_05e2:;

	i8 v7628 = (i8)+0;
	i8 v7629 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7629 = v7628;

c01_05e3:;

	i8 v7630 = (i8)(intptr_t)(ws+4032);
	i8 v7631 = *(i8*)(intptr_t)v7630;
	i8 v7632 = (i8)+0;
	if (v7631==v7632) goto c01_05e8; else goto c01_05e7;

c01_05e7:;

	i8 v7633 = (i8)(intptr_t)(ws+4032);
	i8 v7634 = *(i8*)(intptr_t)v7633;
	i8 v7635 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7635 = v7634;

	i8 v7636 = (i8)(intptr_t)(ws+4056);
	i8 v7637 = *(i8*)(intptr_t)v7636;
	i8 v7638 = (0U+v7637)+(i8)(+64);
	i8 v7639 = *(i8*)(intptr_t)v7638;
	i8 v7640 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7640 = v7639;

	i8 v7641 = (i8)(intptr_t)((i1*)f2___main_s01e8);
	i8 v7642 = (i8)(intptr_t)(ws+4056);
	i8 v7643 = *(i8*)(intptr_t)v7642;
	i8 v7644 = (0U+v7643)+(i8)(+256);
	i1 v7645 = *(i1*)(intptr_t)v7644;
	i1 v7646 = (0U+v7645)+(i1)(-1);
	i8 v7647 = v7646;
	i8 v7648 = (0U+v7641)+v7647;
	i1 v7649 = *(i1*)(intptr_t)v7648;
	i8 v7650 = (i8)(intptr_t)(ws+4080);
	*(i1*)(intptr_t)v7650 = v7649;

	i8 v7651 = (i8)(intptr_t)(ws+4080);
	i1 v7652 = *(i1*)(intptr_t)v7651;
	i1 v7653 = (i1)+1;
	if (v7652<v7653) goto c01_05ed; else goto c01_05ec;

c01_05ec:;

	i8 v7654 = (i8)(intptr_t)(ws+4072);
	i8 v7655 = *(i8*)(intptr_t)v7654;
	i8 v7656 = (i8)(intptr_t)(ws+4056);
	i8 v7657 = *(i8*)(intptr_t)v7656;
	i8 v7658 = (0U+v7657)+(i8)(+24);
	*(i8*)(intptr_t)v7658 = v7655;

	i8 v7659 = (i8)(intptr_t)(ws+4056);
	i8 v7660 = *(i8*)(intptr_t)v7659;
	i8 v7661 = (0U+v7660)+(i8)(+24);
	i8 v7662 = *(i8*)(intptr_t)v7661;
	i8 v7663 = (0U+v7662)+(i8)(+64);
	i8 v7664 = *(i8*)(intptr_t)v7663;
	i8 v7665 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7665 = v7664;

c01_05ed:;

c01_05e9:;

	i8 v7666 = (i8)(intptr_t)(ws+4080);
	i1 v7667 = *(i1*)(intptr_t)v7666;
	i1 v7668 = (i1)+2;
	if (v7667==v7668) goto c01_05f1; else goto c01_05f2;

c01_05f1:;

	i8 v7669 = (i8)(intptr_t)(ws+4056);
	i8 v7670 = *(i8*)(intptr_t)v7669;
	i8 v7671 = (0U+v7670)+(i8)(+24);
	i8 v7672 = *(i8*)(intptr_t)v7671;
	i8 v7673 = (i8)(intptr_t)(ws+4056);
	i8 v7674 = *(i8*)(intptr_t)v7673;
	i8 v7675 = (0U+v7674)+(i8)(+32);
	*(i8*)(intptr_t)v7675 = v7672;

	i8 v7676 = (i8)(intptr_t)(ws+4072);
	i8 v7677 = *(i8*)(intptr_t)v7676;
	i8 v7678 = (i8)(intptr_t)(ws+4056);
	i8 v7679 = *(i8*)(intptr_t)v7678;
	i8 v7680 = (0U+v7679)+(i8)(+24);
	*(i8*)(intptr_t)v7680 = v7677;

	i8 v7681 = (i8)(intptr_t)(ws+4056);
	i8 v7682 = *(i8*)(intptr_t)v7681;
	i8 v7683 = (0U+v7682)+(i8)(+24);
	i8 v7684 = *(i8*)(intptr_t)v7683;
	i8 v7685 = (0U+v7684)+(i8)(+64);
	i8 v7686 = *(i8*)(intptr_t)v7685;
	i8 v7687 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7687 = v7686;

c01_05f2:;

c01_05ee:;

	i8 v7688 = (i8)(intptr_t)(ws+4072);
	i8 v7689 = *(i8*)(intptr_t)v7688;
	i8 v7690 = (i8)(intptr_t)(ws+4056);
	i8 v7691 = *(i8*)(intptr_t)v7690;
	i8 v7692 = (0U+v7691)+(i8)(+64);
	*(i8*)(intptr_t)v7692 = v7689;

	i8 v7693 = (i8)(intptr_t)(ws+4056);
	i8 v7694 = *(i8*)(intptr_t)v7693;
	i8 v7695 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7695 = v7694;

	goto c01_05e3;

c01_05e8:;

	i8 v7696 = (i8)(intptr_t)(ws+4072);
	i8 v7697 = *(i8*)(intptr_t)v7696;
	i8 v7698 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7698 = v7697;

}
	void f35_Alloc(void);
	void f67_StartError(void);
const i1 c01_s01eb[] = { 0x64,0x75,0x70,0x6c,0x69,0x63,0x61,0x74,0x65,0x20,0x73,0x75,0x62,0x72,0x69,0x64,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f19_print_hex_i16(void);
const i1 c01_s01ec[] = { 0x20,0x61,0x74,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f49_FCBPos(void);
	void f20_print_hex_i32(void);
	void f68_EndError(void);
	void f35_Alloc(void);
	void f151_AllocSubrId(void);

// AddSubr workspace at ws+4032 length ws+66
void f406_AddSubr(void) {

	i8 v7699 = (i8)(intptr_t)(ws+4032);
	i2 v7700 = *(i2*)(intptr_t)v7699;
	i8 v7701 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v7701 = v7700;

	i8 v7702 = (i8)(intptr_t)(ws+3856);
	i8 v7703 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7703 = v7702;

c01_05f3:;

	i8 v7704 = (i8)(intptr_t)(ws+4048);
	i2 v7705 = *(i2*)(intptr_t)v7704;
	i2 v7706 = (i2)+16;
	if (v7705<v7706) goto c01_05f8; else goto c01_05f7;

c01_05f7:;

	i8 v7707 = (i8)(intptr_t)(ws+4056);
	i8 v7708 = *(i8*)(intptr_t)v7707;
	i8 v7709 = *(i8*)(intptr_t)v7708;
	i8 v7710 = (i8)+0;
	if (v7709==v7710) goto c01_05fc; else goto c01_05fd;

c01_05fc:;

	i8 v7711 = (i8)+136;
	*(i8*)(intptr_t)(ws+4160) = v7711;
	i8 v7712 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7712)();

	i8 v7713 = *(i8*)(intptr_t)(ws+4168);
	i8 v7714 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v7714 = v7713;

	i8 v7715 = (i8)(intptr_t)(ws+4064);
	i8 v7716 = *(i8*)(intptr_t)v7715;
	i8 v7717 = (i8)(intptr_t)(ws+4056);
	i8 v7718 = *(i8*)(intptr_t)v7717;
	*(i8*)(intptr_t)v7718 = v7716;

c01_05fd:;

c01_05f9:;

	i8 v7719 = (i8)(intptr_t)(ws+4056);
	i8 v7720 = *(i8*)(intptr_t)v7719;
	i8 v7721 = *(i8*)(intptr_t)v7720;
	i8 v7722 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7722 = v7721;

	i8 v7723 = (i8)(intptr_t)(ws+4048);
	i2 v7724 = *(i2*)(intptr_t)v7723;
	i2 v7725 = (0U+v7724)+(i2)(-16);
	i8 v7726 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v7726 = v7725;

	goto c01_05f3;

c01_05f8:;

	i8 v7727 = (i8)(intptr_t)(ws+4056);
	i8 v7728 = *(i8*)(intptr_t)v7727;
	i8 v7729 = (0U+v7728)+(i8)(+8);
	i8 v7730 = (i8)(intptr_t)(ws+4048);
	i2 v7731 = *(i2*)(intptr_t)v7730;
	i1 v7732 = v7731;
	i8 v7733 = v7732;
	i1 v7734 = (i1)+3;
	i8 v7735 = ((i8)v7733)<<v7734;
	i8 v7736 = (0U+v7729)+v7735;
	i8 v7737 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7737 = v7736;

	i8 v7738 = (i8)(intptr_t)(ws+4072);
	i8 v7739 = *(i8*)(intptr_t)v7738;
	i8 v7740 = *(i8*)(intptr_t)v7739;
	i8 v7741 = (i8)+0;
	if (v7740==v7741) goto c01_0602; else goto c01_0601;

c01_0601:;

	i8 v7742 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v7742)();

	i8 v7743 = (i8)(intptr_t)c01_s01eb;
	*(i8*)(intptr_t)(ws+4296) = v7743;
	i8 v7744 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7744)();

	i8 v7745 = (i8)(intptr_t)(ws+4032);
	i2 v7746 = *(i2*)(intptr_t)v7745;
	*(i2*)(intptr_t)(ws+4296) = v7746;
	i8 v7747 = (i8)(intptr_t)(f19_print_hex_i16);

	((void(*)(void))(intptr_t)v7747)();

	i8 v7748 = (i8)(intptr_t)c01_s01ec;
	*(i8*)(intptr_t)(ws+4296) = v7748;
	i8 v7749 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7749)();

	i8 v7750 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v7750;
	i8 v7751 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v7751)();

	i4 v7752 = *(i4*)(intptr_t)(ws+4304);
	i8 v7753 = (i8)(intptr_t)(ws+4080);
	*(i4*)(intptr_t)v7753 = v7752;

	i8 v7754 = (i8)(intptr_t)(ws+4080);
	i4 v7755 = *(i4*)(intptr_t)v7754;
	*(i4*)(intptr_t)(ws+4296) = v7755;
	i8 v7756 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7756)();

	i8 v7757 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v7757)();

c01_0602:;

c01_05fe:;

	i8 v7758 = (i8)+51;
	*(i8*)(intptr_t)(ws+4160) = v7758;
	i8 v7759 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7759)();

	i8 v7760 = *(i8*)(intptr_t)(ws+4168);
	i8 v7761 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v7761 = v7760;

	i8 v7762 = (i8)(intptr_t)(ws+4088);
	i8 v7763 = *(i8*)(intptr_t)v7762;
	i8 v7764 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v7764 = v7763;

	i8 v7765 = (i8)(intptr_t)(f151_AllocSubrId);

	((void(*)(void))(intptr_t)v7765)();

	i2 v7766 = *(i2*)(intptr_t)(ws+4104);
	i8 v7767 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v7767 = v7766;

	i8 v7768 = (i8)(intptr_t)(ws+4096);
	i2 v7769 = *(i2*)(intptr_t)v7768;
	i8 v7770 = (i8)(intptr_t)(ws+4040);
	i8 v7771 = *(i8*)(intptr_t)v7770;
	i8 v7772 = (0U+v7771)+(i8)(+8);
	*(i2*)(intptr_t)v7772 = v7769;

	i8 v7773 = (i8)(intptr_t)(ws+4040);
	i8 v7774 = *(i8*)(intptr_t)v7773;
	i8 v7775 = (i8)(intptr_t)(ws+4072);
	i8 v7776 = *(i8*)(intptr_t)v7775;
	*(i8*)(intptr_t)v7776 = v7774;

}
	void f67_StartError(void);
const i1 c01_s01ed[] = { 0x75,0x6e,0x6b,0x6e,0x6f,0x77,0x6e,0x20,0x73,0x75,0x62,0x72,0x69,0x64,0x20,0 };
	void f11_print(void);
	void f19_print_hex_i16(void);
const i1 c01_s01ee[] = { 0x20,0x61,0x74,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f49_FCBPos(void);
	void f20_print_hex_i32(void);
	void f68_EndError(void);

// FindSubr workspace at ws+4264 length ws+32
void f66_FindSubr(void) {

	i8 v7777 = (i8)(intptr_t)(ws+3856);
	i8 v7778 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v7778 = v7777;

	i8 v7779 = (i8)(intptr_t)(ws+4264);
	i2 v7780 = *(i2*)(intptr_t)v7779;
	i8 v7781 = (i8)(intptr_t)(ws+4288);
	*(i2*)(intptr_t)v7781 = v7780;

c01_0603:;

	i8 v7782 = (i8)(intptr_t)(ws+4288);
	i2 v7783 = *(i2*)(intptr_t)v7782;
	i2 v7784 = (i2)+16;
	if (v7783<v7784) goto c01_0608; else goto c01_0607;

c01_0607:;

	i8 v7785 = (i8)(intptr_t)(ws+4280);
	i8 v7786 = *(i8*)(intptr_t)v7785;
	i8 v7787 = *(i8*)(intptr_t)v7786;
	i8 v7788 = (i8)+0;
	if (v7787==v7788) goto c01_060c; else goto c01_060d;

c01_060c:;

	i8 v7789 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v7789)();

	i8 v7790 = (i8)(intptr_t)c01_s01ed;
	*(i8*)(intptr_t)(ws+4296) = v7790;
	i8 v7791 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7791)();

	i8 v7792 = (i8)(intptr_t)(ws+4264);
	i2 v7793 = *(i2*)(intptr_t)v7792;
	*(i2*)(intptr_t)(ws+4296) = v7793;
	i8 v7794 = (i8)(intptr_t)(f19_print_hex_i16);

	((void(*)(void))(intptr_t)v7794)();

	i8 v7795 = (i8)(intptr_t)c01_s01ee;
	*(i8*)(intptr_t)(ws+4296) = v7795;
	i8 v7796 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7796)();

	i8 v7797 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v7797;
	i8 v7798 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v7798)();

	i4 v7799 = *(i4*)(intptr_t)(ws+4304);
	i8 v7800 = (i8)(intptr_t)(ws+4292);
	*(i4*)(intptr_t)v7800 = v7799;

	i8 v7801 = (i8)(intptr_t)(ws+4292);
	i4 v7802 = *(i4*)(intptr_t)v7801;
	*(i4*)(intptr_t)(ws+4296) = v7802;
	i8 v7803 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7803)();

	i8 v7804 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v7804)();

c01_060d:;

c01_0609:;

	i8 v7805 = (i8)(intptr_t)(ws+4280);
	i8 v7806 = *(i8*)(intptr_t)v7805;
	i8 v7807 = *(i8*)(intptr_t)v7806;
	i8 v7808 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v7808 = v7807;

	i8 v7809 = (i8)(intptr_t)(ws+4288);
	i2 v7810 = *(i2*)(intptr_t)v7809;
	i2 v7811 = (0U+v7810)+(i2)(-16);
	i8 v7812 = (i8)(intptr_t)(ws+4288);
	*(i2*)(intptr_t)v7812 = v7811;

	goto c01_0603;

c01_0608:;

	i8 v7813 = (i8)(intptr_t)(ws+4280);
	i8 v7814 = *(i8*)(intptr_t)v7813;
	i8 v7815 = (0U+v7814)+(i8)(+8);
	i8 v7816 = (i8)(intptr_t)(ws+4288);
	i2 v7817 = *(i2*)(intptr_t)v7816;
	i1 v7818 = v7817;
	i8 v7819 = v7818;
	i1 v7820 = (i1)+3;
	i8 v7821 = ((i8)v7819)<<v7820;
	i8 v7822 = (0U+v7815)+v7821;
	i8 v7823 = *(i8*)(intptr_t)v7822;
	i8 v7824 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v7824 = v7823;

}
	void f117_I_b16(void);
	void f406_AddSubr(void);
	void f120_I_countedstring(void);
	void f111_EmitterDeclareSubroutine(void);

// ReadN workspace at ws+4000 length ws+32
void f407_ReadN(void) {

	i8 v7825 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v7825)();

	i2 v7826 = *(i2*)(intptr_t)(ws+4144);
	i8 v7827 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v7827 = v7826;

	i8 v7828 = (i8)(intptr_t)(ws+4000);
	i2 v7829 = *(i2*)(intptr_t)v7828;
	i8 v7830 = (i8)(intptr_t)(ws+4002);
	*(i2*)(intptr_t)v7830 = v7829;

	i8 v7831 = (i8)(intptr_t)(ws+4002);
	i2 v7832 = *(i2*)(intptr_t)v7831;
	*(i2*)(intptr_t)(ws+4032) = v7832;
	i8 v7833 = (i8)(intptr_t)(f406_AddSubr);

	((void(*)(void))(intptr_t)v7833)();

	i8 v7834 = *(i8*)(intptr_t)(ws+4040);
	i8 v7835 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7835 = v7834;

	i8 v7836 = (i8)(intptr_t)(ws+4008);
	i8 v7837 = *(i8*)(intptr_t)v7836;
	i8 v7838 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v7838 = v7837;

	i8 v7839 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v7839)();

	i8 v7840 = *(i8*)(intptr_t)(ws+4120);
	i8 v7841 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v7841 = v7840;

	i8 v7842 = (i8)(intptr_t)(ws+4024);
	i8 v7843 = *(i8*)(intptr_t)v7842;
	i8 v7844 = (i8)(intptr_t)(ws+4016);
	i8 v7845 = *(i8*)(intptr_t)v7844;
	*(i8*)(intptr_t)v7845 = v7843;

	i8 v7846 = (i8)(intptr_t)(ws+4016);
	i8 v7847 = *(i8*)(intptr_t)v7846;
	*(i8*)(intptr_t)(ws+4032) = v7847;
	i8 v7848 = (i8)(intptr_t)(f111_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v7848)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f120_I_countedstring(void);
	void f112_EmitterDeclareExternalSubroutine(void);
	void f37_Free(void);

// ReadX workspace at ws+4000 length ws+40
void f408_ReadX(void) {

	i8 v7849 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v7849)();

	i2 v7850 = *(i2*)(intptr_t)(ws+4144);
	i8 v7851 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v7851 = v7850;

	i8 v7852 = (i8)(intptr_t)(ws+4000);
	i2 v7853 = *(i2*)(intptr_t)v7852;
	i8 v7854 = (i8)(intptr_t)(ws+4002);
	*(i2*)(intptr_t)v7854 = v7853;

	i8 v7855 = (i8)(intptr_t)(ws+4002);
	i2 v7856 = *(i2*)(intptr_t)v7855;
	*(i2*)(intptr_t)(ws+4264) = v7856;
	i8 v7857 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v7857)();

	i8 v7858 = *(i8*)(intptr_t)(ws+4272);
	i8 v7859 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7859 = v7858;

	i8 v7860 = (i8)(intptr_t)(ws+4008);
	i8 v7861 = *(i8*)(intptr_t)v7860;
	i8 v7862 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v7862 = v7861;

	i8 v7863 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v7863)();

	i8 v7864 = *(i8*)(intptr_t)(ws+4120);
	i8 v7865 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v7865 = v7864;

	i8 v7866 = (i8)(intptr_t)(ws+4024);
	i8 v7867 = *(i8*)(intptr_t)v7866;
	i8 v7868 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v7868 = v7867;

	i8 v7869 = (i8)(intptr_t)(ws+4016);
	i8 v7870 = *(i8*)(intptr_t)v7869;
	i8 v7871 = (0U+v7870)+(i8)(+8);
	i2 v7872 = *(i2*)(intptr_t)v7871;
	*(i2*)(intptr_t)(ws+4040) = v7872;
	i8 v7873 = (i8)(intptr_t)(ws+4032);
	i8 v7874 = *(i8*)(intptr_t)v7873;
	*(i8*)(intptr_t)(ws+4048) = v7874;
	i8 v7875 = (i8)(intptr_t)(f112_EmitterDeclareExternalSubroutine);

	((void(*)(void))(intptr_t)v7875)();

	i8 v7876 = (i8)(intptr_t)(ws+4032);
	i8 v7877 = *(i8*)(intptr_t)v7876;
	*(i8*)(intptr_t)(ws+4288) = v7877;
	i8 v7878 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v7878)();

}
	void f405_I_node(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f392_Generate(void);

// ReadM workspace at ws+4000 length ws+32
void f409_ReadM(void) {

	i8 v7879 = (i8)(intptr_t)(f405_I_node);

	((void(*)(void))(intptr_t)v7879)();

	i8 v7880 = *(i8*)(intptr_t)(ws+4032);
	i8 v7881 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v7881 = v7880;

	i8 v7882 = (i8)(intptr_t)(ws+4000);
	i8 v7883 = *(i8*)(intptr_t)v7882;
	i8 v7884 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v7884 = v7883;

	i8 v7885 = (i8)(intptr_t)(ws+4008);
	i8 v7886 = *(i8*)(intptr_t)v7885;
	i8 v7887 = (0U+v7886)+(i8)(+256);
	i1 v7888 = *(i1*)(intptr_t)v7887;
	i8 v7889 = (i8)(intptr_t)(ws+4016);
	*(i1*)(intptr_t)v7889 = v7888;

	i8 v7890 = (i8)(intptr_t)(ws+4016);
	i1 v7891 = *(i1*)(intptr_t)v7890;
	i1 v7892 = (i1)+4;
	if (v7891==v7892) goto c01_0611; else goto c01_0612;

c01_0611:;

	i8 v7893 = (i8)(intptr_t)(ws+4008);
	i8 v7894 = *(i8*)(intptr_t)v7893;
	i8 v7895 = *(i8*)(intptr_t)v7894;
	i8 v7896 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v7896 = v7895;

	i8 v7897 = (i8)(intptr_t)(ws+48);
	i8 v7898 = *(i8*)(intptr_t)v7897;
	i8 v7899 = (i8)(intptr_t)(ws+4024);
	i8 v7900 = *(i8*)(intptr_t)v7899;
	i8 v7901 = (0U+v7900)+(i8)(+16);
	*(i8*)(intptr_t)v7901 = v7898;

	i8 v7902 = (i8)(intptr_t)(ws+4024);
	i8 v7903 = *(i8*)(intptr_t)v7902;
	i8 v7904 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v7904 = v7903;

	i8 v7905 = (i8)(intptr_t)(ws+48);
	i8 v7906 = *(i8*)(intptr_t)v7905;
	i8 v7907 = *(i8*)(intptr_t)v7906;
	*(i8*)(intptr_t)(ws+4296) = v7907;
	i8 v7908 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7908)();

	i8 v7909 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7909)();

c01_0612:;

c01_060e:;

	i8 v7910 = (i8)(intptr_t)(ws+4008);
	i8 v7911 = *(i8*)(intptr_t)v7910;
	*(i8*)(intptr_t)(ws+4032) = v7911;
	i8 v7912 = (i8)(intptr_t)(f392_Generate);

	((void(*)(void))(intptr_t)v7912)();

	i8 v7913 = (i8)(intptr_t)(ws+4016);
	i1 v7914 = *(i1*)(intptr_t)v7913;
	i1 v7915 = (i1)+5;
	if (v7914==v7915) goto c01_0616; else goto c01_0617;

c01_0616:;

	i8 v7916 = (i8)(intptr_t)(ws+48);
	i8 v7917 = *(i8*)(intptr_t)v7916;
	i8 v7918 = (0U+v7917)+(i8)(+16);
	i8 v7919 = *(i8*)(intptr_t)v7918;
	i8 v7920 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v7920 = v7919;

c01_0617:;

c01_0613:;

}
const i1 c01_s01ef[] = { 0x70,0x61,0x72,0x61,0x6d,0x65,0x74,0x65,0x72,0x73,0x20,0x73,0x70,0x65,0x63,0x69,0x66,0x69,0x65,0x64,0x20,0x74,0x77,0x69,0x63,0x65,0 };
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

	i8 v7921 = (i8)(intptr_t)(ws+4040);
	i8 v7922 = *(i8*)(intptr_t)v7921;
	i8 v7923 = *(i8*)(intptr_t)v7922;
	i8 v7924 = (i8)+0;
	if (v7923==v7924) goto c01_061c; else goto c01_061b;

c01_061b:;

	i8 v7925 = (i8)(intptr_t)c01_s01ef;
	*(i8*)(intptr_t)(ws+4288) = v7925;
	i8 v7926 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v7926)();

c01_061c:;

c01_0618:;

	i8 v7927 = (i8)(intptr_t)(ws+4032);
	i1 v7928 = *(i1*)(intptr_t)v7927;
	i8 v7929 = v7928;
	i1 v7930 = (i1)+3;
	i8 v7931 = ((i8)v7929)<<v7930;
	*(i8*)(intptr_t)(ws+4160) = v7931;
	i8 v7932 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7932)();

	i8 v7933 = *(i8*)(intptr_t)(ws+4168);
	i8 v7934 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v7934 = v7933;

	i8 v7935 = (i8)(intptr_t)(ws+4048);
	i8 v7936 = *(i8*)(intptr_t)v7935;
	i8 v7937 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7937 = v7936;

	i8 v7938 = (i8)(intptr_t)(ws+4056);
	i8 v7939 = *(i8*)(intptr_t)v7938;
	i8 v7940 = (i8)(intptr_t)(ws+4040);
	i8 v7941 = *(i8*)(intptr_t)v7940;
	*(i8*)(intptr_t)v7941 = v7939;

c01_061d:;

	i8 v7942 = (i8)(intptr_t)(ws+4032);
	i1 v7943 = *(i1*)(intptr_t)v7942;
	i1 v7944 = (i1)+0;
	if (v7943==v7944) goto c01_0622; else goto c01_0621;

c01_0621:;

	i8 v7945 = (i8)+24;
	*(i8*)(intptr_t)(ws+4160) = v7945;
	i8 v7946 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v7946)();

	i8 v7947 = *(i8*)(intptr_t)(ws+4168);
	i8 v7948 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v7948 = v7947;

	i8 v7949 = (i8)(intptr_t)(ws+4064);
	i8 v7950 = *(i8*)(intptr_t)v7949;
	i8 v7951 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v7951 = v7950;

	i8 v7952 = (i8)(intptr_t)(ws+4072);
	i8 v7953 = *(i8*)(intptr_t)v7952;
	i8 v7954 = (i8)(intptr_t)(ws+4056);
	i8 v7955 = *(i8*)(intptr_t)v7954;
	*(i8*)(intptr_t)v7955 = v7953;

	i8 v7956 = (i8)(intptr_t)(ws+4056);
	i8 v7957 = *(i8*)(intptr_t)v7956;
	i8 v7958 = (0U+v7957)+(i8)(+8);
	i8 v7959 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7959 = v7958;

	i8 v7960 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v7960)();

	i2 v7961 = *(i2*)(intptr_t)(ws+4144);
	i8 v7962 = (i8)(intptr_t)(ws+4080);
	*(i2*)(intptr_t)v7962 = v7961;

	i8 v7963 = (i8)(intptr_t)(ws+4080);
	i2 v7964 = *(i2*)(intptr_t)v7963;
	*(i2*)(intptr_t)(ws+4264) = v7964;
	i8 v7965 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v7965)();

	i8 v7966 = *(i8*)(intptr_t)(ws+4272);
	i8 v7967 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v7967 = v7966;

	i8 v7968 = (i8)(intptr_t)(ws+4088);
	i8 v7969 = *(i8*)(intptr_t)v7968;
	i8 v7970 = (i8)(intptr_t)(ws+4072);
	i8 v7971 = *(i8*)(intptr_t)v7970;
	*(i8*)(intptr_t)v7971 = v7969;

	i8 v7972 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v7972)();

	i1 v7973 = *(i1*)(intptr_t)(ws+4160);
	i8 v7974 = (i8)(intptr_t)(ws+4096);
	*(i1*)(intptr_t)v7974 = v7973;

	i8 v7975 = (i8)(intptr_t)(ws+4096);
	i1 v7976 = *(i1*)(intptr_t)v7975;
	i8 v7977 = (i8)(intptr_t)(ws+4072);
	i8 v7978 = *(i8*)(intptr_t)v7977;
	i8 v7979 = (0U+v7978)+(i8)(+10);
	*(i1*)(intptr_t)v7979 = v7976;

	i8 v7980 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v7980)();

	i2 v7981 = *(i2*)(intptr_t)(ws+4136);
	i8 v7982 = (i8)(intptr_t)(ws+4098);
	*(i2*)(intptr_t)v7982 = v7981;

	i8 v7983 = (i8)(intptr_t)(ws+4098);
	i2 v7984 = *(i2*)(intptr_t)v7983;
	i8 v7985 = (i8)(intptr_t)(ws+4072);
	i8 v7986 = *(i8*)(intptr_t)v7985;
	i8 v7987 = (0U+v7986)+(i8)(+12);
	*(i2*)(intptr_t)v7987 = v7984;

	i8 v7988 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v7988)();

	i8 v7989 = *(i8*)(intptr_t)(ws+4120);
	i8 v7990 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v7990 = v7989;

	i8 v7991 = (i8)(intptr_t)(ws+4104);
	i8 v7992 = *(i8*)(intptr_t)v7991;
	i8 v7993 = (i8)(intptr_t)(ws+4072);
	i8 v7994 = *(i8*)(intptr_t)v7993;
	i8 v7995 = (0U+v7994)+(i8)(+16);
	*(i8*)(intptr_t)v7995 = v7992;

	i8 v7996 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v7996)();

	i1 v7997 = *(i1*)(intptr_t)(ws+4160);
	i8 v7998 = (i8)(intptr_t)(ws+4112);
	*(i1*)(intptr_t)v7998 = v7997;

	i8 v7999 = (i8)(intptr_t)(ws+4112);
	i1 v8000 = *(i1*)(intptr_t)v7999;
	i8 v8001 = (i8)(intptr_t)(ws+4072);
	i8 v8002 = *(i8*)(intptr_t)v8001;
	i8 v8003 = (0U+v8002)+(i8)(+14);
	*(i1*)(intptr_t)v8003 = v8000;

	i8 v8004 = (i8)(intptr_t)(ws+4032);
	i1 v8005 = *(i1*)(intptr_t)v8004;
	i1 v8006 = (0U+v8005)+(i1)(-1);
	i8 v8007 = (i8)(intptr_t)(ws+4032);
	*(i1*)(intptr_t)v8007 = v8006;

	goto c01_061d;

c01_0622:;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f410_ReadParameters(void);

// ReadI workspace at ws+4000 length ws+25
void f411_ReadI(void) {

	i8 v8008 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8008)();

	i2 v8009 = *(i2*)(intptr_t)(ws+4144);
	i8 v8010 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8010 = v8009;

	i8 v8011 = (i8)(intptr_t)(ws+4000);
	i2 v8012 = *(i2*)(intptr_t)v8011;
	*(i2*)(intptr_t)(ws+4264) = v8012;
	i8 v8013 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8013)();

	i8 v8014 = *(i8*)(intptr_t)(ws+4272);
	i8 v8015 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8015 = v8014;

	i8 v8016 = (i8)(intptr_t)(ws+4008);
	i8 v8017 = *(i8*)(intptr_t)v8016;
	i8 v8018 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8018 = v8017;

	i8 v8019 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8019)();

	i1 v8020 = *(i1*)(intptr_t)(ws+4160);
	i8 v8021 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8021 = v8020;

	i8 v8022 = (i8)(intptr_t)(ws+4024);
	i1 v8023 = *(i1*)(intptr_t)v8022;
	i8 v8024 = (i8)(intptr_t)(ws+4016);
	i8 v8025 = *(i8*)(intptr_t)v8024;
	i8 v8026 = (0U+v8025)+(i8)(+48);
	*(i1*)(intptr_t)v8026 = v8023;

	i8 v8027 = (i8)(intptr_t)(ws+4016);
	i8 v8028 = *(i8*)(intptr_t)v8027;
	i8 v8029 = (0U+v8028)+(i8)(+48);
	i1 v8030 = *(i1*)(intptr_t)v8029;
	*(i1*)(intptr_t)(ws+4032) = v8030;
	i8 v8031 = (i8)(intptr_t)(ws+4016);
	i8 v8032 = *(i8*)(intptr_t)v8031;
	i8 v8033 = (0U+v8032)+(i8)(+32);
	*(i8*)(intptr_t)(ws+4040) = v8033;
	i8 v8034 = (i8)(intptr_t)(f410_ReadParameters);

	((void(*)(void))(intptr_t)v8034)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f410_ReadParameters(void);

// ReadO workspace at ws+4000 length ws+25
void f412_ReadO(void) {

	i8 v8035 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8035)();

	i2 v8036 = *(i2*)(intptr_t)(ws+4144);
	i8 v8037 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8037 = v8036;

	i8 v8038 = (i8)(intptr_t)(ws+4000);
	i2 v8039 = *(i2*)(intptr_t)v8038;
	*(i2*)(intptr_t)(ws+4264) = v8039;
	i8 v8040 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8040)();

	i8 v8041 = *(i8*)(intptr_t)(ws+4272);
	i8 v8042 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8042 = v8041;

	i8 v8043 = (i8)(intptr_t)(ws+4008);
	i8 v8044 = *(i8*)(intptr_t)v8043;
	i8 v8045 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8045 = v8044;

	i8 v8046 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8046)();

	i1 v8047 = *(i1*)(intptr_t)(ws+4160);
	i8 v8048 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8048 = v8047;

	i8 v8049 = (i8)(intptr_t)(ws+4024);
	i1 v8050 = *(i1*)(intptr_t)v8049;
	i8 v8051 = (i8)(intptr_t)(ws+4016);
	i8 v8052 = *(i8*)(intptr_t)v8051;
	i8 v8053 = (0U+v8052)+(i8)(+49);
	*(i1*)(intptr_t)v8053 = v8050;

	i8 v8054 = (i8)(intptr_t)(ws+4016);
	i8 v8055 = *(i8*)(intptr_t)v8054;
	i8 v8056 = (0U+v8055)+(i8)(+49);
	i1 v8057 = *(i1*)(intptr_t)v8056;
	*(i1*)(intptr_t)(ws+4032) = v8057;
	i8 v8058 = (i8)(intptr_t)(ws+4016);
	i8 v8059 = *(i8*)(intptr_t)v8058;
	i8 v8060 = (0U+v8059)+(i8)(+40);
	*(i8*)(intptr_t)(ws+4040) = v8060;
	i8 v8061 = (i8)(intptr_t)(f410_ReadParameters);

	((void(*)(void))(intptr_t)v8061)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f115_EmitterDeclareWorkspace(void);

// ReadW workspace at ws+4000 length ws+30
void f413_ReadW(void) {

	i8 v8062 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8062)();

	i2 v8063 = *(i2*)(intptr_t)(ws+4144);
	i8 v8064 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8064 = v8063;

	i8 v8065 = (i8)(intptr_t)(ws+4000);
	i2 v8066 = *(i2*)(intptr_t)v8065;
	*(i2*)(intptr_t)(ws+4264) = v8066;
	i8 v8067 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8067)();

	i8 v8068 = *(i8*)(intptr_t)(ws+4272);
	i8 v8069 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8069 = v8068;

	i8 v8070 = (i8)(intptr_t)(ws+4008);
	i8 v8071 = *(i8*)(intptr_t)v8070;
	i8 v8072 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8072 = v8071;

	i8 v8073 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8073)();

	i1 v8074 = *(i1*)(intptr_t)(ws+4160);
	i8 v8075 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8075 = v8074;

	i8 v8076 = (i8)(intptr_t)(ws+4024);
	i1 v8077 = *(i1*)(intptr_t)v8076;
	i8 v8078 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v8078 = v8077;

	i8 v8079 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v8079)();

	i2 v8080 = *(i2*)(intptr_t)(ws+4136);
	i8 v8081 = (i8)(intptr_t)(ws+4026);
	*(i2*)(intptr_t)v8081 = v8080;

	i8 v8082 = (i8)(intptr_t)(ws+4026);
	i2 v8083 = *(i2*)(intptr_t)v8082;
	i8 v8084 = (i8)(intptr_t)(ws+4028);
	*(i2*)(intptr_t)v8084 = v8083;

	i8 v8085 = (i8)(intptr_t)(ws+4016);
	i8 v8086 = *(i8*)(intptr_t)v8085;
	i8 v8087 = (0U+v8086)+(i8)(+8);
	i2 v8088 = *(i2*)(intptr_t)v8087;
	*(i2*)(intptr_t)(ws+4032) = v8088;
	i8 v8089 = (i8)(intptr_t)(ws+4025);
	i1 v8090 = *(i1*)(intptr_t)v8089;
	*(i1*)(intptr_t)(ws+4034) = v8090;
	i8 v8091 = (i8)(intptr_t)(ws+4028);
	i2 v8092 = *(i2*)(intptr_t)v8091;
	*(i2*)(intptr_t)(ws+4036) = v8092;
	i8 v8093 = (i8)(intptr_t)(f115_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v8093)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f113_EmitterReferenceSubroutineById(void);

// ReadR workspace at ws+4000 length ws+48
void f414_ReadR(void) {

	i8 v8094 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8094)();

	i2 v8095 = *(i2*)(intptr_t)(ws+4144);
	i8 v8096 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8096 = v8095;

	i8 v8097 = (i8)(intptr_t)(ws+4000);
	i2 v8098 = *(i2*)(intptr_t)v8097;
	*(i2*)(intptr_t)(ws+4264) = v8098;
	i8 v8099 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8099)();

	i8 v8100 = *(i8*)(intptr_t)(ws+4272);
	i8 v8101 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8101 = v8100;

	i8 v8102 = (i8)(intptr_t)(ws+4008);
	i8 v8103 = *(i8*)(intptr_t)v8102;
	i8 v8104 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8104 = v8103;

	i8 v8105 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8105)();

	i2 v8106 = *(i2*)(intptr_t)(ws+4144);
	i8 v8107 = (i8)(intptr_t)(ws+4024);
	*(i2*)(intptr_t)v8107 = v8106;

	i8 v8108 = (i8)(intptr_t)(ws+4024);
	i2 v8109 = *(i2*)(intptr_t)v8108;
	*(i2*)(intptr_t)(ws+4264) = v8109;
	i8 v8110 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8110)();

	i8 v8111 = *(i8*)(intptr_t)(ws+4272);
	i8 v8112 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v8112 = v8111;

	i8 v8113 = (i8)(intptr_t)(ws+4032);
	i8 v8114 = *(i8*)(intptr_t)v8113;
	i8 v8115 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v8115 = v8114;

	i8 v8116 = (i8)(intptr_t)(ws+4016);
	i8 v8117 = *(i8*)(intptr_t)v8116;
	i8 v8118 = (0U+v8117)+(i8)(+8);
	i2 v8119 = *(i2*)(intptr_t)v8118;
	*(i2*)(intptr_t)(ws+4048) = v8119;
	i8 v8120 = (i8)(intptr_t)(ws+4040);
	i8 v8121 = *(i8*)(intptr_t)v8120;
	i8 v8122 = (0U+v8121)+(i8)(+8);
	i2 v8123 = *(i2*)(intptr_t)v8122;
	*(i2*)(intptr_t)(ws+4050) = v8123;
	i8 v8124 = (i8)(intptr_t)(f113_EmitterReferenceSubroutineById);

	((void(*)(void))(intptr_t)v8124)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);

// ReadF workspace at ws+4000 length ws+25
void f415_ReadF(void) {

	i8 v8125 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8125)();

	i2 v8126 = *(i2*)(intptr_t)(ws+4144);
	i8 v8127 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8127 = v8126;

	i8 v8128 = (i8)(intptr_t)(ws+4000);
	i2 v8129 = *(i2*)(intptr_t)v8128;
	*(i2*)(intptr_t)(ws+4264) = v8129;
	i8 v8130 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8130)();

	i8 v8131 = *(i8*)(intptr_t)(ws+4272);
	i8 v8132 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8132 = v8131;

	i8 v8133 = (i8)(intptr_t)(ws+4008);
	i8 v8134 = *(i8*)(intptr_t)v8133;
	i8 v8135 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8135 = v8134;

	i8 v8136 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8136)();

	i1 v8137 = *(i1*)(intptr_t)(ws+4160);
	i8 v8138 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8138 = v8137;

	i8 v8139 = (i8)(intptr_t)(ws+4024);
	i1 v8140 = *(i1*)(intptr_t)v8139;
	i8 v8141 = (i8)(intptr_t)(ws+4016);
	i8 v8142 = *(i8*)(intptr_t)v8141;
	i8 v8143 = (0U+v8142)+(i8)(+50);
	*(i1*)(intptr_t)v8143 = v8140;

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
const i1 c01_s01f0[] = { 0x75,0x6e,0x73,0x75,0x70,0x70,0x6f,0x72,0x74,0x65,0x64,0x20,0x72,0x65,0x63,0x6f,0x72,0x64,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f18_print_hex_i8(void);
const i1 c01_s01f1[] = { 0x20,0x61,0x74,0x20,0x30,0x78,0 };
	void f11_print(void);
	void f49_FCBPos(void);
	void f20_print_hex_i32(void);
	void f68_EndError(void);

// ProcessFile workspace at ws+3992 length ws+8
void f416_ProcessFile(void) {

	i8 v8144 = (i8)(intptr_t)(ws+3856);
	*(i8*)(intptr_t)(ws+4184) = v8144;
	i8 v8145 = (i8)+136;
	*(i8*)(intptr_t)(ws+4192) = v8145;
	i8 v8146 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v8146)();

c01_0623:;

	i8 v8147 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8147)();

	i1 v8148 = *(i1*)(intptr_t)(ws+4160);
	i8 v8149 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v8149 = v8148;

	i8 v8150 = (i8)(intptr_t)(ws+3992);
	i1 v8151 = *(i1*)(intptr_t)v8150;
	i8 v8152 = (i8)(intptr_t)(ws+3993);
	*(i1*)(intptr_t)v8152 = v8151;

	i8 v8153 = (i8)(intptr_t)(ws+3993);
	i1 v8154 = *(i1*)(intptr_t)v8153;

	if (v8154 != +69) goto c01_0626;

	return;

c01_0626:;

	if (v8154 != +78) goto c01_0627;

	i8 v8155 = (i8)(intptr_t)(f407_ReadN);

	((void(*)(void))(intptr_t)v8155)();

	goto c01_0625;

c01_0627:;

	if (v8154 != +88) goto c01_0628;

	i8 v8156 = (i8)(intptr_t)(f408_ReadX);

	((void(*)(void))(intptr_t)v8156)();

	goto c01_0625;

c01_0628:;

	if (v8154 != +77) goto c01_0629;

	i8 v8157 = (i8)(intptr_t)(f409_ReadM);

	((void(*)(void))(intptr_t)v8157)();

	goto c01_0625;

c01_0629:;

	if (v8154 != +73) goto c01_062a;

	i8 v8158 = (i8)(intptr_t)(f411_ReadI);

	((void(*)(void))(intptr_t)v8158)();

	goto c01_0625;

c01_062a:;

	if (v8154 != +79) goto c01_062b;

	i8 v8159 = (i8)(intptr_t)(f412_ReadO);

	((void(*)(void))(intptr_t)v8159)();

	goto c01_0625;

c01_062b:;

	if (v8154 != +87) goto c01_062c;

	i8 v8160 = (i8)(intptr_t)(f413_ReadW);

	((void(*)(void))(intptr_t)v8160)();

	goto c01_0625;

c01_062c:;

	if (v8154 != +82) goto c01_062d;

	i8 v8161 = (i8)(intptr_t)(f414_ReadR);

	((void(*)(void))(intptr_t)v8161)();

	goto c01_0625;

c01_062d:;

	if (v8154 != +70) goto c01_062e;

	i8 v8162 = (i8)(intptr_t)(f415_ReadF);

	((void(*)(void))(intptr_t)v8162)();

	goto c01_0625;

c01_062e:;

	i8 v8163 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v8163)();

	i8 v8164 = (i8)(intptr_t)c01_s01f0;
	*(i8*)(intptr_t)(ws+4296) = v8164;
	i8 v8165 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8165)();

	i8 v8166 = (i8)(intptr_t)(ws+3993);
	i1 v8167 = *(i1*)(intptr_t)v8166;
	*(i1*)(intptr_t)(ws+4304) = v8167;
	i8 v8168 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v8168)();

	i8 v8169 = (i8)(intptr_t)c01_s01f1;
	*(i8*)(intptr_t)(ws+4296) = v8169;
	i8 v8170 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8170)();

	i8 v8171 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v8171;
	i8 v8172 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v8172)();

	i4 v8173 = *(i4*)(intptr_t)(ws+4304);
	i8 v8174 = (i8)(intptr_t)(ws+3996);
	*(i4*)(intptr_t)v8174 = v8173;

	i8 v8175 = (i8)(intptr_t)(ws+3996);
	i4 v8176 = *(i4*)(intptr_t)v8175;
	*(i4*)(intptr_t)(ws+4296) = v8176;
	i8 v8177 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v8177)();

	i8 v8178 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v8178)();

c01_0625:;


	goto c01_0623;

c01_0624:;

}
	void f38_GetFreeMemory(void);
	void f16_print_i16(void);
const i1 c01_s01f2[] = { 0x6b,0x42,0x20,0x66,0x72,0x65,0x65,0x0a,0 };
	void f11_print(void);

// PrintFreeMemory workspace at ws+3992 length ws+8
void f417_PrintFreeMemory(void) {

	i8 v8179 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v8179)();

	i8 v8180 = *(i8*)(intptr_t)(ws+4000);
	i8 v8181 = (i8)(intptr_t)(ws+3992);
	*(i8*)(intptr_t)v8181 = v8180;

	i8 v8182 = (i8)(intptr_t)(ws+3992);
	i8 v8183 = *(i8*)(intptr_t)v8182;
	i1 v8184 = (i1)+10;
	i8 v8185 = ((i8)v8183)>>v8184;
	i2 v8186 = v8185;
	*(i2*)(intptr_t)(ws+4000) = v8186;
	i8 v8187 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v8187)();

	i8 v8188 = (i8)(intptr_t)c01_s01f2;
	*(i8*)(intptr_t)(ws+4296) = v8188;
	i8 v8189 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8189)();

}
const i1 c01_s01f3[] = { 0x73,0x79,0x6e,0x74,0x61,0x78,0x20,0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x63,0x6f,0x77,0x62,0x65,0x20,0x5b,0x2d,0x49,0x70,0x61,0x74,0x68,0x5d,0x20,0x3c,0x69,0x6e,0x66,0x69,0x6c,0x65,0x3e,0x20,0x3c,0x6f,0x75,0x74,0x66,0x69,0x6c,0x65,0x3e,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// SyntaxError workspace at ws+4016 length ws+0
void f418_SyntaxError(void) {

	i8 v8190 = (i8)(intptr_t)c01_s01f3;
	*(i8*)(intptr_t)(ws+4296) = v8190;
	i8 v8191 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8191)();

	i8 v8192 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v8192)();

}
	void f23_ArgvInit(void);
	void f24_ArgvNext(void);
	void f24_ArgvNext(void);
	void f24_ArgvNext(void);
	void f418_SyntaxError(void);

// ParseArguments workspace at ws+3992 length ws+24
void f419_ParseArguments(void) {

	i8 v8193 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v8193)();

	i8 v8194 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8194)();

	i8 v8195 = *(i8*)(intptr_t)(ws+4016);
	i8 v8196 = (i8)(intptr_t)(ws+3992);
	*(i8*)(intptr_t)v8196 = v8195;

	i8 v8197 = (i8)(intptr_t)(ws+3992);
	i8 v8198 = *(i8*)(intptr_t)v8197;
	i8 v8199 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v8199 = v8198;

	i8 v8200 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8200)();

	i8 v8201 = *(i8*)(intptr_t)(ws+4016);
	i8 v8202 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v8202 = v8201;

	i8 v8203 = (i8)(intptr_t)(ws+4000);
	i8 v8204 = *(i8*)(intptr_t)v8203;
	i8 v8205 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v8205 = v8204;

	i8 v8206 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8206)();

	i8 v8207 = *(i8*)(intptr_t)(ws+4016);
	i8 v8208 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8208 = v8207;

	i8 v8209 = (i8)(intptr_t)(ws+4008);
	i8 v8210 = *(i8*)(intptr_t)v8209;
	i8 v8211 = (i8)+0;
	if (v8210==v8211) goto c01_0639; else goto c01_0636;

c01_0639:;

	i8 v8212 = (i8)(intptr_t)(ws+32);
	i8 v8213 = *(i8*)(intptr_t)v8212;
	i8 v8214 = (i8)+0;
	if (v8213==v8214) goto c01_0636; else goto c01_0638;

c01_0638:;

	i8 v8215 = (i8)(intptr_t)(ws+40);
	i8 v8216 = *(i8*)(intptr_t)v8215;
	i8 v8217 = (i8)+0;
	if (v8216==v8217) goto c01_0636; else goto c01_0637;

c01_0636:;

	i8 v8218 = (i8)(intptr_t)(f418_SyntaxError);

	((void(*)(void))(intptr_t)v8218)();

c01_0637:;

c01_062f:;

}
const i1 c01_s01f4[] = { 0x43,0x4f,0x57,0x42,0x45,0x3a,0x20,0 };
	void f11_print(void);
	void f417_PrintFreeMemory(void);
	void f419_ParseArguments(void);
	void f121_InputterOpenfile(void);
	void f109_EmitterOpenfile(void);
	void f416_ProcessFile(void);
	void f110_EmitterClosefile(void);
	void f122_InputterClosefile(void);
const i1 c01_s01f5[] = { 0x64,0x6f,0x6e,0x65,0x3a,0x20,0 };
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






























	i8 v1430 = (i8)+0;
	i8 v1431 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v1431 = v1430;

	i8 v1432 = (i8)+0;
	i8 v1433 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v1433 = v1432;

	i2 v1434 = (i2)+0;
	i8 v1435 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v1435 = v1434;

	i2 v1436 = (i2)+0;
	i8 v1437 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v1437 = v1436;


	i8 v1438 = (i8)(intptr_t)(ws+64);
	i8 v1439 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v1439 = v1438;












	i8 v1549 = (i8)+0;
	i8 v1550 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1550 = v1549;




	i2 v1601 = (i2)+0;
	i8 v1602 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1602 = v1601;

	i8 v1603 = (i8)+0;
	i8 v1604 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1604 = v1603;

	i1 v1605 = (i1)+0;
	i8 v1606 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1606 = v1605;








































































	i8 v2902 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)(ws+4184) = v2902;
	i8 v2903 = (i8)+116;
	*(i8*)(intptr_t)(ws+4192) = v2903;
	i8 v2904 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v2904)();


	i8 v2908 = (i8)(intptr_t)(f149_PreferredValuesReset);

	((void(*)(void))(intptr_t)v2908)();

	i1 v2909 = (i1)+0;
	i8 v2910 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v2910 = v2909;



	i8 v2925 = (i8)+0;
	i8 v2926 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v2926 = v2925;










	i2 v3092 = (i2)+1;
	i8 v3093 = (i8)(intptr_t)(ws+3842);
	*(i2*)(intptr_t)v3093 = v3092;































	i2 v3899 = (i2)+0;
	i8 v3900 = (i8)(intptr_t)(ws+3844);
	*(i2*)(intptr_t)v3900 = v3899;


	i1 v3953 = (i1)+0;
	i8 v3954 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v3954 = v3953;

	i1 v3955 = (i1)+0;
	i8 v3956 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v3956 = v3955;















































	i8 v8219 = (i8)(intptr_t)c01_s01f4;
	*(i8*)(intptr_t)(ws+4296) = v8219;
	i8 v8220 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8220)();

	i8 v8221 = (i8)(intptr_t)(f417_PrintFreeMemory);

	((void(*)(void))(intptr_t)v8221)();

	i8 v8222 = (i8)(intptr_t)(f419_ParseArguments);

	((void(*)(void))(intptr_t)v8222)();

	i8 v8223 = (i8)(intptr_t)(ws+32);
	i8 v8224 = *(i8*)(intptr_t)v8223;
	*(i8*)(intptr_t)(ws+3992) = v8224;
	i8 v8225 = (i8)(intptr_t)(f121_InputterOpenfile);

	((void(*)(void))(intptr_t)v8225)();

	i8 v8226 = (i8)(intptr_t)(ws+40);
	i8 v8227 = *(i8*)(intptr_t)v8226;
	*(i8*)(intptr_t)(ws+3992) = v8227;
	i8 v8228 = (i8)(intptr_t)(f109_EmitterOpenfile);

	((void(*)(void))(intptr_t)v8228)();

	i8 v8229 = (i8)(intptr_t)(f416_ProcessFile);

	((void(*)(void))(intptr_t)v8229)();

	i8 v8230 = (i8)(intptr_t)(f110_EmitterClosefile);

	((void(*)(void))(intptr_t)v8230)();

	i8 v8231 = (i8)(intptr_t)(f122_InputterClosefile);

	((void(*)(void))(intptr_t)v8231)();

	i8 v8232 = (i8)(intptr_t)c01_s01f5;
	*(i8*)(intptr_t)(ws+4296) = v8232;
	i8 v8233 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8233)();

	i8 v8234 = (i8)(intptr_t)(f417_PrintFreeMemory);

	((void(*)(void))(intptr_t)v8234)();

}
void cmain(void) {
	f2___main();
}
