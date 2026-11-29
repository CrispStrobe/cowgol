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
	i8 v137 = (i8)+1;
	i8 v138 = (0U+v137)*(i8)(+0);
	i8 v139 = (0U+v136)+v138;
	*(i8*)(intptr_t)(ws+4344) = v139;
	i8 v140 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v140)();

	i8 v141 = *(i8*)(intptr_t)(ws+4352);
	i8 v142 = (i8)(intptr_t)(ws+4264);
	*(i8*)(intptr_t)v142 = v141;

	i8 v143 = (i8)(intptr_t)(ws+4264);
	i8 v144 = *(i8*)(intptr_t)v143;
	i8 v145 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v145 = v144;

	i8 v146 = (i8)(intptr_t)(ws+4252);
	i8 v147 = (i8)+1;
	i8 v148 = (0U+v147)*(i8)(+0);
	i8 v149 = (0U+v146)+v148;
	*(i8*)(intptr_t)(ws+4296) = v149;
	i8 v150 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v150)();

}
	void f15_print_i32(void);

// print_i16 workspace at ws+4000 length ws+2
void f16_print_i16(void) {

	i8 v151 = (i8)(intptr_t)(ws+4000);
	i2 v152 = *(i2*)(intptr_t)v151;
	i4 v153 = v152;
	*(i4*)(intptr_t)(ws+4248) = v153;
	i8 v154 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v154)();

}
	void f15_print_i32(void);

// print_i8 workspace at ws+4240 length ws+1
void f17_print_i8(void) {

	i8 v155 = (i8)(intptr_t)(ws+4240);
	i1 v156 = *(i1*)(intptr_t)v155;
	i4 v157 = v156;
	*(i4*)(intptr_t)(ws+4248) = v157;
	i8 v158 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v158)();

}
	void f8_print_char(void);

// print_hex_i8 workspace at ws+4304 length ws+3
void f18_print_hex_i8(void) {

	i1 v159 = (i1)+2;
	i8 v160 = (i8)(intptr_t)(ws+4305);
	*(i1*)(intptr_t)v160 = v159;

c01_001f:;

	i8 v161 = (i8)(intptr_t)(ws+4304);
	i1 v162 = *(i1*)(intptr_t)v161;
	i1 v163 = (i1)+4;
	i1 v164 = ((i1)v162)>>v163;
	i8 v165 = (i8)(intptr_t)(ws+4306);
	*(i1*)(intptr_t)v165 = v164;

	i8 v166 = (i8)(intptr_t)(ws+4306);
	i1 v167 = *(i1*)(intptr_t)v166;
	i1 v168 = (i1)+10;
	if (v167<v168) goto c01_0024; else goto c01_0025;

c01_0024:;

	i8 v169 = (i8)(intptr_t)(ws+4306);
	i1 v170 = *(i1*)(intptr_t)v169;
	i1 v171 = (0U+v170)+(i1)(+48);
	i8 v172 = (i8)(intptr_t)(ws+4306);
	*(i1*)(intptr_t)v172 = v171;

	goto c01_0021;

c01_0025:;

	i8 v173 = (i8)(intptr_t)(ws+4306);
	i1 v174 = *(i1*)(intptr_t)v173;
	i1 v175 = (0U+v174)+(i1)(+87);
	i8 v176 = (i8)(intptr_t)(ws+4306);
	*(i1*)(intptr_t)v176 = v175;

c01_0021:;

	i8 v177 = (i8)(intptr_t)(ws+4306);
	i1 v178 = *(i1*)(intptr_t)v177;
	*(i1*)(intptr_t)(ws+4312) = v178;
	i8 v179 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v179)();

	i8 v180 = (i8)(intptr_t)(ws+4304);
	i1 v181 = *(i1*)(intptr_t)v180;
	i1 v182 = (i1)+4;
	i1 v183 = ((i1)v181)<<v182;
	i8 v184 = (i8)(intptr_t)(ws+4304);
	*(i1*)(intptr_t)v184 = v183;

	i8 v185 = (i8)(intptr_t)(ws+4305);
	i1 v186 = *(i1*)(intptr_t)v185;
	i1 v187 = (0U+v186)+(i1)(-1);
	i8 v188 = (i8)(intptr_t)(ws+4305);
	*(i1*)(intptr_t)v188 = v187;

	i8 v189 = (i8)(intptr_t)(ws+4305);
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
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);

// print_hex_i16 workspace at ws+4296 length ws+2
void f19_print_hex_i16(void) {

	i8 v192 = (i8)(intptr_t)(ws+4296);
	i2 v193 = *(i2*)(intptr_t)v192;
	i1 v194 = (i1)+8;
	i2 v195 = ((i2)v193)>>v194;
	i1 v196 = v195;
	*(i1*)(intptr_t)(ws+4304) = v196;
	i8 v197 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v197)();

	i8 v198 = (i8)(intptr_t)(ws+4296);
	i2 v199 = *(i2*)(intptr_t)v198;
	i1 v200 = v199;
	*(i1*)(intptr_t)(ws+4304) = v200;
	i8 v201 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v201)();

}
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);
	void f18_print_hex_i8(void);

// print_hex_i32 workspace at ws+4296 length ws+4
void f20_print_hex_i32(void) {

	i8 v202 = (i8)(intptr_t)(ws+4296);
	i4 v203 = *(i4*)(intptr_t)v202;
	i1 v204 = (i1)+24;
	i4 v205 = ((i4)v203)>>v204;
	i1 v206 = v205;
	*(i1*)(intptr_t)(ws+4304) = v206;
	i8 v207 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v207)();

	i8 v208 = (i8)(intptr_t)(ws+4296);
	i4 v209 = *(i4*)(intptr_t)v208;
	i1 v210 = (i1)+16;
	i4 v211 = ((i4)v209)>>v210;
	i1 v212 = v211;
	*(i1*)(intptr_t)(ws+4304) = v212;
	i8 v213 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v213)();

	i8 v214 = (i8)(intptr_t)(ws+4296);
	i4 v215 = *(i4*)(intptr_t)v214;
	i1 v216 = (i1)+8;
	i4 v217 = ((i4)v215)>>v216;
	i1 v218 = v217;
	*(i1*)(intptr_t)(ws+4304) = v218;
	i8 v219 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v219)();

	i8 v220 = (i8)(intptr_t)(ws+4296);
	i4 v221 = *(i4*)(intptr_t)v220;
	i1 v222 = v221;
	*(i1*)(intptr_t)(ws+4304) = v222;
	i8 v223 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v223)();

}
	void f6_MemSet(void);

// MemZero workspace at ws+4184 length ws+16
void f22_MemZero(void) {

	i8 v325 = (i8)(intptr_t)(ws+4184);
	i8 v326 = *(i8*)(intptr_t)v325;
	*(i8*)(intptr_t)(ws+4376) = v326;
	i1 v327 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v327;
	i8 v328 = (i8)(intptr_t)(ws+4192);
	i8 v329 = *(i8*)(intptr_t)v328;
	*(i8*)(intptr_t)(ws+4392) = v329;
	i8 v330 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v330)();

}

// ArgvInit workspace at ws+4016 length ws+0
void f23_ArgvInit(void) {


	
*(i8*)(intptr_t)(ws+16) 
 = (i8)(intptr_t)global_argv; 



	i8 v331 = (i8)(intptr_t)(ws+16);
	i8 v332 = *(i8*)(intptr_t)v331;
	i8 v333 = (0U+v332)+(i8)(+8);
	i8 v334 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v334 = v333;

}

// ArgvNext workspace at ws+4016 length ws+8
void f24_ArgvNext(void) {

	i8 v335 = (i8)(intptr_t)(ws+16);
	i8 v336 = *(i8*)(intptr_t)v335;
	i8 v337 = (i8)+0;
	if (v336==v337) goto c01_0052; else goto c01_0053;

c01_0052:;

	i8 v338 = (i8)+0;
	i8 v339 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v339 = v338;

	return;

c01_0053:;

c01_004f:;

	i8 v340 = (i8)(intptr_t)(ws+16);
	i8 v341 = *(i8*)(intptr_t)v340;
	i8 v342 = *(i8*)(intptr_t)v341;
	i8 v343 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v343 = v342;

	i8 v344 = (i8)(intptr_t)(ws+4016);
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

// StrLen workspace at ws+4072 length ws+25
void f29_StrLen(void) {

	i8 v451 = (i8)(intptr_t)(ws+4072);
	i8 v452 = *(i8*)(intptr_t)v451;
	i8 v453 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v453 = v452;

c01_007f:;

	i8 v454 = (i8)(intptr_t)(ws+4088);
	i8 v455 = *(i8*)(intptr_t)v454;
	i1 v456 = *(i1*)(intptr_t)v455;
	i8 v457 = (i8)(intptr_t)(ws+4096);
	*(i1*)(intptr_t)v457 = v456;

	i8 v458 = (i8)(intptr_t)(ws+4096);
	i1 v459 = *(i1*)(intptr_t)v458;
	i1 v460 = (i1)+0;
	if (v459==v460) goto c01_0084; else goto c01_0085;

c01_0084:;

	goto c01_0080;

c01_0085:;

c01_0081:;

	i8 v461 = (i8)(intptr_t)(ws+4088);
	i8 v462 = *(i8*)(intptr_t)v461;
	i8 v463 = (0U+v462)+(i8)(+1);
	i8 v464 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v464 = v463;

	goto c01_007f;

c01_0080:;

	i8 v465 = (i8)(intptr_t)(ws+4088);
	i8 v466 = *(i8*)(intptr_t)v465;
	i8 v467 = (i8)(intptr_t)(ws+4072);
	i8 v468 = *(i8*)(intptr_t)v467;
	i8 v469 = (0U+v466)-v468;
	i8 v470 = (i8)(intptr_t)(ws+4080);
	*(i8*)(intptr_t)v470 = v469;

}

// MemCopy workspace at ws+4272 length ws+24
void f31_MemCopy(void) {

c01_008d:;

	i8 v490 = (i8)(intptr_t)(ws+4280);
	i8 v491 = *(i8*)(intptr_t)v490;
	i8 v492 = (i8)+0;
	if (v491==v492) goto c01_0092; else goto c01_0091;

c01_0091:;

	i8 v493 = (i8)(intptr_t)(ws+4272);
	i8 v494 = *(i8*)(intptr_t)v493;
	i1 v495 = *(i1*)(intptr_t)v494;
	i8 v496 = (i8)(intptr_t)(ws+4288);
	i8 v497 = *(i8*)(intptr_t)v496;
	*(i1*)(intptr_t)v497 = v495;

	i8 v498 = (i8)(intptr_t)(ws+4288);
	i8 v499 = *(i8*)(intptr_t)v498;
	i8 v500 = (0U+v499)+(i8)(+1);
	i8 v501 = (i8)(intptr_t)(ws+4288);
	*(i8*)(intptr_t)v501 = v500;

	i8 v502 = (i8)(intptr_t)(ws+4272);
	i8 v503 = *(i8*)(intptr_t)v502;
	i8 v504 = (0U+v503)+(i8)(+1);
	i8 v505 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v505 = v504;

	i8 v506 = (i8)(intptr_t)(ws+4280);
	i8 v507 = *(i8*)(intptr_t)v506;
	i8 v508 = (0U+v507)+(i8)(-1);
	i8 v509 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v509 = v508;

	goto c01_008d;

c01_0092:;

}
	void f3_AlignUp(void);
	void f6_MemSet(void);

// RawAlloc workspace at ws+4280 length ws+96
void f34_RawAlloc(void) {

	i8 v628 = (i8)(intptr_t)(ws+4280);
	i8 v629 = *(i8*)(intptr_t)v628;
	i8 v630 = (0U+v629)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4376) = v630;
	i8 v631 = (i8)(intptr_t)(f3_AlignUp);

	((void(*)(void))(intptr_t)v631)();

	i8 v632 = *(i8*)(intptr_t)(ws+4384);
	i8 v633 = (i8)(intptr_t)(ws+4296);
	*(i8*)(intptr_t)v633 = v632;

	i8 v634 = (i8)(intptr_t)(ws+4296);
	i8 v635 = *(i8*)(intptr_t)v634;
	i8 v636 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v636 = v635;

	i8 v637 = (i8)(intptr_t)(ws+4304);
	i8 v638 = *(i8*)(intptr_t)v637;
	i8 v639 = (i8)+16;
	if (v638<v639) goto c01_00ac; else goto c01_00ad;

c01_00ac:;

	i8 v640 = (i8)+16;
	i8 v641 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v641 = v640;

c01_00ad:;

c01_00a9:;

	i8 v642 = (i8)(intptr_t)(ws+4304);
	i8 v643 = *(i8*)(intptr_t)v642;
	i8 v644 = (0U+v643)+(i8)(+7);
	i8 v645 = (0U+v644)&(i8)(-8);
	i8 v646 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v646 = v645;

	i8 v647 = (i8)(intptr_t)(ws+24);
	i8 v648 = *(i8*)(intptr_t)v647;
	i8 v649 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v649 = v648;

	i8 v650 = (i8)+0;
	i8 v651 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v651 = v650;

	i8 v652 = (i8)+0;
	i8 v653 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v653 = v652;

	i8 v654 = (i8)+0;
	i8 v655 = (i8)(intptr_t)(ws+4336);
	*(i8*)(intptr_t)v655 = v654;

	i8 v656 = (i8)-1;
	i8 v657 = (i8)(intptr_t)(ws+4344);
	*(i8*)(intptr_t)v657 = v656;

c01_00ae:;

	i8 v658 = (i8)(intptr_t)(ws+4312);
	i8 v659 = *(i8*)(intptr_t)v658;
	i8 v660 = (i8)+0;
	if (v659==v660) goto c01_00b3; else goto c01_00b2;

c01_00b2:;

	i8 v661 = (i8)(intptr_t)(ws+4312);
	i8 v662 = *(i8*)(intptr_t)v661;
	i8 v663 = (0U+v662)+(i8)(+8);
	i8 v664 = *(i8*)(intptr_t)v663;
	i8 v665 = (i8)(intptr_t)(ws+4352);
	*(i8*)(intptr_t)v665 = v664;

	i8 v666 = (i8)(intptr_t)(ws+4352);
	i8 v667 = *(i8*)(intptr_t)v666;
	i8 v668 = (i8)(intptr_t)(ws+4304);
	i8 v669 = *(i8*)(intptr_t)v668;
	if (v667<v669) goto c01_00ba; else goto c01_00bb;

c01_00bb:;

	i8 v670 = (i8)(intptr_t)(ws+4352);
	i8 v671 = *(i8*)(intptr_t)v670;
	i8 v672 = (i8)(intptr_t)(ws+4344);
	i8 v673 = *(i8*)(intptr_t)v672;
	if (v671<v673) goto c01_00b9; else goto c01_00ba;

c01_00b9:;

	i8 v674 = (i8)(intptr_t)(ws+4312);
	i8 v675 = *(i8*)(intptr_t)v674;
	i8 v676 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v676 = v675;

	i8 v677 = (i8)(intptr_t)(ws+4352);
	i8 v678 = *(i8*)(intptr_t)v677;
	i8 v679 = (i8)(intptr_t)(ws+4344);
	*(i8*)(intptr_t)v679 = v678;

	i8 v680 = (i8)(intptr_t)(ws+4320);
	i8 v681 = *(i8*)(intptr_t)v680;
	i8 v682 = (i8)(intptr_t)(ws+4336);
	*(i8*)(intptr_t)v682 = v681;

	i8 v683 = (i8)(intptr_t)(ws+4344);
	i8 v684 = *(i8*)(intptr_t)v683;
	i8 v685 = (i8)(intptr_t)(ws+4304);
	i8 v686 = *(i8*)(intptr_t)v685;
	if (v684==v686) goto c01_00bf; else goto c01_00c0;

c01_00bf:;

	goto c01_00b3;

c01_00c0:;

c01_00bc:;

c01_00ba:;

c01_00b4:;

	i8 v687 = (i8)(intptr_t)(ws+4312);
	i8 v688 = *(i8*)(intptr_t)v687;
	i8 v689 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v689 = v688;

	i8 v690 = (i8)(intptr_t)(ws+4312);
	i8 v691 = *(i8*)(intptr_t)v690;
	i8 v692 = *(i8*)(intptr_t)v691;
	i8 v693 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v693 = v692;

	goto c01_00ae;

c01_00b3:;

	i8 v694 = (i8)(intptr_t)(ws+4328);
	i8 v695 = *(i8*)(intptr_t)v694;
	i8 v696 = (i8)+0;
	if (v695==v696) goto c01_00c4; else goto c01_00c5;

c01_00c4:;

	i8 v697 = (i8)+0;
	i8 v698 = (i8)(intptr_t)(ws+4288);
	*(i8*)(intptr_t)v698 = v697;

	return;

c01_00c5:;

c01_00c1:;

	i8 v699 = (i8)(intptr_t)(ws+4344);
	i8 v700 = *(i8*)(intptr_t)v699;
	i8 v701 = (i8)(intptr_t)(ws+4304);
	i8 v702 = *(i8*)(intptr_t)v701;
	i8 v703 = (0U+v700)-v702;
	i8 v704 = (i8)(intptr_t)(ws+4360);
	*(i8*)(intptr_t)v704 = v703;

	i8 v705 = (i8)(intptr_t)(ws+4360);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = (i8)+16;
	if (v706<v707) goto c01_00c9; else goto c01_00ca;

c01_00c9:;

	i8 v708 = (i8)(intptr_t)(ws+4336);
	i8 v709 = *(i8*)(intptr_t)v708;
	i8 v710 = (i8)+0;
	if (v709==v710) goto c01_00cf; else goto c01_00ce;

c01_00ce:;

	i8 v711 = (i8)(intptr_t)(ws+4328);
	i8 v712 = *(i8*)(intptr_t)v711;
	i8 v713 = *(i8*)(intptr_t)v712;
	i8 v714 = (i8)(intptr_t)(ws+4336);
	i8 v715 = *(i8*)(intptr_t)v714;
	*(i8*)(intptr_t)v715 = v713;

	goto c01_00cb;

c01_00cf:;

	i8 v716 = (i8)(intptr_t)(ws+4328);
	i8 v717 = *(i8*)(intptr_t)v716;
	i8 v718 = *(i8*)(intptr_t)v717;
	i8 v719 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v719 = v718;

c01_00cb:;

	i8 v720 = (i8)(intptr_t)(ws+4344);
	i8 v721 = *(i8*)(intptr_t)v720;
	i8 v722 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v722 = v721;

	goto c01_00c6;

c01_00ca:;

	i8 v723 = (i8)(intptr_t)(ws+4360);
	i8 v724 = *(i8*)(intptr_t)v723;
	i8 v725 = (i8)(intptr_t)(ws+4328);
	i8 v726 = *(i8*)(intptr_t)v725;
	i8 v727 = (0U+v726)+(i8)(+8);
	*(i8*)(intptr_t)v727 = v724;

	i8 v728 = (i8)(intptr_t)(ws+4328);
	i8 v729 = *(i8*)(intptr_t)v728;
	i8 v730 = (i8)(intptr_t)(ws+4328);
	i8 v731 = *(i8*)(intptr_t)v730;
	i8 v732 = (0U+v731)+(i8)(+8);
	i8 v733 = *(i8*)(intptr_t)v732;
	i8 v734 = (0U+v729)+v733;
	i8 v735 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v735 = v734;

c01_00c6:;

	i8 v736 = (i8)(intptr_t)(ws+4328);
	i8 v737 = *(i8*)(intptr_t)v736;
	i8 v738 = (i8)(intptr_t)(ws+4368);
	*(i8*)(intptr_t)v738 = v737;

	i8 v739 = (i8)(intptr_t)(ws+4304);
	i8 v740 = *(i8*)(intptr_t)v739;
	i8 v741 = (i8)(intptr_t)(ws+4368);
	i8 v742 = *(i8*)(intptr_t)v741;
	*(i8*)(intptr_t)v742 = v740;

	i8 v743 = (i8)(intptr_t)(ws+4368);
	i8 v744 = *(i8*)(intptr_t)v743;
	i8 v745 = (0U+v744)+(i8)(+8);
	i8 v746 = (i8)(intptr_t)(ws+4288);
	*(i8*)(intptr_t)v746 = v745;

	i8 v747 = (i8)(intptr_t)(ws+4288);
	i8 v748 = *(i8*)(intptr_t)v747;
	*(i8*)(intptr_t)(ws+4376) = v748;
	i1 v749 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v749;
	i8 v750 = (i8)(intptr_t)(ws+4304);
	i8 v751 = *(i8*)(intptr_t)v750;
	i8 v752 = (0U+v751)+(i8)(-8);
	*(i8*)(intptr_t)(ws+4392) = v752;
	i8 v753 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v753)();

}
	void f34_RawAlloc(void);
const i1 c01_s0008[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// Alloc workspace at ws+4160 length ws+24
void f35_Alloc(void) {

	i8 v754 = (i8)(intptr_t)(ws+4160);
	i8 v755 = *(i8*)(intptr_t)v754;
	*(i8*)(intptr_t)(ws+4280) = v755;
	i8 v756 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v756)();

	i8 v757 = *(i8*)(intptr_t)(ws+4288);
	i8 v758 = (i8)(intptr_t)(ws+4176);
	*(i8*)(intptr_t)v758 = v757;

	i8 v759 = (i8)(intptr_t)(ws+4176);
	i8 v760 = *(i8*)(intptr_t)v759;
	i8 v761 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v761 = v760;

	i8 v762 = (i8)(intptr_t)(ws+4168);
	i8 v763 = *(i8*)(intptr_t)v762;
	i8 v764 = (i8)+0;
	if (v763==v764) goto c01_00d3; else goto c01_00d4;

c01_00d3:;

	i8 v765 = (i8)(intptr_t)c01_s0008;
	*(i8*)(intptr_t)(ws+4296) = v765;
	i8 v766 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v766)();

	i8 v767 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v767)();

c01_00d4:;

c01_00d0:;

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+4304 length ws+32
void f36_AddFreeBlock(void) {

	i8 v768 = (i8)(intptr_t)(ws+4304);
	i8 v769 = *(i8*)(intptr_t)v768;
	*(i8*)(intptr_t)(ws+4376) = v769;
	i1 v770 = (i1)+170;
	*(i1*)(intptr_t)(ws+4384) = v770;
	i8 v771 = (i8)(intptr_t)(ws+4312);
	i8 v772 = *(i8*)(intptr_t)v771;
	*(i8*)(intptr_t)(ws+4392) = v772;
	i8 v773 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v773)();

	i8 v774 = (i8)(intptr_t)(ws+4304);
	i8 v775 = *(i8*)(intptr_t)v774;
	i8 v776 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v776 = v775;

	i8 v777 = (i8)(intptr_t)(ws+4312);
	i8 v778 = *(i8*)(intptr_t)v777;
	i8 v779 = (i8)(intptr_t)(ws+4320);
	i8 v780 = *(i8*)(intptr_t)v779;
	i8 v781 = (0U+v780)+(i8)(+8);
	*(i8*)(intptr_t)v781 = v778;

	i8 v782 = (i8)(intptr_t)(ws+24);
	i8 v783 = *(i8*)(intptr_t)v782;
	i8 v784 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v784 = v783;

	i8 v785 = (i8)(intptr_t)(ws+4320);
	i8 v786 = *(i8*)(intptr_t)v785;
	i8 v787 = (i8)(intptr_t)(ws+4328);
	i8 v788 = *(i8*)(intptr_t)v787;
	if (v786<v788) goto c01_00d8; else goto c01_00d9;

c01_00d8:;

	i8 v789 = (i8)(intptr_t)(ws+4320);
	i8 v790 = *(i8*)(intptr_t)v789;
	i8 v791 = (i8)(intptr_t)(ws+4320);
	i8 v792 = *(i8*)(intptr_t)v791;
	i8 v793 = (0U+v792)+(i8)(+8);
	i8 v794 = *(i8*)(intptr_t)v793;
	i8 v795 = (0U+v790)+v794;
	i8 v796 = (i8)(intptr_t)(ws+4328);
	i8 v797 = *(i8*)(intptr_t)v796;
	if (v795==v797) goto c01_00dd; else goto c01_00de;

c01_00dd:;

	i8 v798 = (i8)(intptr_t)(ws+4312);
	i8 v799 = *(i8*)(intptr_t)v798;
	i8 v800 = (i8)(intptr_t)(ws+4328);
	i8 v801 = *(i8*)(intptr_t)v800;
	i8 v802 = (0U+v801)+(i8)(+8);
	i8 v803 = *(i8*)(intptr_t)v802;
	i8 v804 = (0U+v799)+v803;
	i8 v805 = (i8)(intptr_t)(ws+4320);
	i8 v806 = *(i8*)(intptr_t)v805;
	i8 v807 = (0U+v806)+(i8)(+8);
	*(i8*)(intptr_t)v807 = v804;

	i8 v808 = (i8)(intptr_t)(ws+4328);
	i8 v809 = *(i8*)(intptr_t)v808;
	i8 v810 = *(i8*)(intptr_t)v809;
	i8 v811 = (i8)(intptr_t)(ws+4320);
	i8 v812 = *(i8*)(intptr_t)v811;
	*(i8*)(intptr_t)v812 = v810;

	goto c01_00da;

c01_00de:;

	i8 v813 = (i8)(intptr_t)(ws+4328);
	i8 v814 = *(i8*)(intptr_t)v813;
	i8 v815 = (i8)(intptr_t)(ws+4320);
	i8 v816 = *(i8*)(intptr_t)v815;
	*(i8*)(intptr_t)v816 = v814;

c01_00da:;

	i8 v817 = (i8)(intptr_t)(ws+4320);
	i8 v818 = *(i8*)(intptr_t)v817;
	i8 v819 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v819 = v818;

	goto c01_00d5;

c01_00d9:;

c01_00df:;

	i8 v820 = (i8)(intptr_t)(ws+4328);
	i8 v821 = *(i8*)(intptr_t)v820;
	i8 v822 = *(i8*)(intptr_t)v821;
	i8 v823 = (i8)+0;
	if (v822==v823) goto c01_00e4; else goto c01_00e5;

c01_00e4:;

	i8 v824 = (i8)(intptr_t)(ws+4320);
	i8 v825 = *(i8*)(intptr_t)v824;
	i8 v826 = (i8)(intptr_t)(ws+4328);
	i8 v827 = *(i8*)(intptr_t)v826;
	*(i8*)(intptr_t)v827 = v825;

	i8 v828 = (i8)+0;
	i8 v829 = (i8)(intptr_t)(ws+4320);
	i8 v830 = *(i8*)(intptr_t)v829;
	*(i8*)(intptr_t)v830 = v828;

	goto c01_00e0;

c01_00e5:;

c01_00e1:;

	i8 v831 = (i8)(intptr_t)(ws+4320);
	i8 v832 = *(i8*)(intptr_t)v831;
	i8 v833 = (i8)(intptr_t)(ws+4328);
	i8 v834 = *(i8*)(intptr_t)v833;
	i8 v835 = *(i8*)(intptr_t)v834;
	if (v832<v835) goto c01_00e9; else goto c01_00ea;

c01_00e9:;

	i8 v836 = (i8)(intptr_t)(ws+4320);
	i8 v837 = *(i8*)(intptr_t)v836;
	i8 v838 = (i8)(intptr_t)(ws+4312);
	i8 v839 = *(i8*)(intptr_t)v838;
	i8 v840 = (0U+v837)+v839;
	i8 v841 = (i8)(intptr_t)(ws+4328);
	i8 v842 = *(i8*)(intptr_t)v841;
	i8 v843 = *(i8*)(intptr_t)v842;
	if (v840==v843) goto c01_00ee; else goto c01_00ef;

c01_00ee:;

	i8 v844 = (i8)(intptr_t)(ws+4312);
	i8 v845 = *(i8*)(intptr_t)v844;
	i8 v846 = (i8)(intptr_t)(ws+4328);
	i8 v847 = *(i8*)(intptr_t)v846;
	i8 v848 = *(i8*)(intptr_t)v847;
	i8 v849 = (0U+v848)+(i8)(+8);
	i8 v850 = *(i8*)(intptr_t)v849;
	i8 v851 = (0U+v845)+v850;
	i8 v852 = (i8)(intptr_t)(ws+4320);
	i8 v853 = *(i8*)(intptr_t)v852;
	i8 v854 = (0U+v853)+(i8)(+8);
	*(i8*)(intptr_t)v854 = v851;

	i8 v855 = (i8)(intptr_t)(ws+4328);
	i8 v856 = *(i8*)(intptr_t)v855;
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = *(i8*)(intptr_t)v857;
	i8 v859 = (i8)(intptr_t)(ws+4320);
	i8 v860 = *(i8*)(intptr_t)v859;
	*(i8*)(intptr_t)v860 = v858;

	goto c01_00eb;

c01_00ef:;

	i8 v861 = (i8)(intptr_t)(ws+4328);
	i8 v862 = *(i8*)(intptr_t)v861;
	i8 v863 = *(i8*)(intptr_t)v862;
	i8 v864 = (i8)(intptr_t)(ws+4320);
	i8 v865 = *(i8*)(intptr_t)v864;
	*(i8*)(intptr_t)v865 = v863;

c01_00eb:;

	i8 v866 = (i8)(intptr_t)(ws+4320);
	i8 v867 = *(i8*)(intptr_t)v866;
	i8 v868 = (i8)(intptr_t)(ws+4328);
	i8 v869 = *(i8*)(intptr_t)v868;
	*(i8*)(intptr_t)v869 = v867;

	goto c01_00e0;

c01_00ea:;

c01_00e6:;

	i8 v870 = (i8)(intptr_t)(ws+4328);
	i8 v871 = *(i8*)(intptr_t)v870;
	i8 v872 = *(i8*)(intptr_t)v871;
	i8 v873 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v873 = v872;

	goto c01_00df;

c01_00e0:;

	i8 v874 = (i8)(intptr_t)(ws+4328);
	i8 v875 = *(i8*)(intptr_t)v874;
	i8 v876 = (i8)(intptr_t)(ws+4328);
	i8 v877 = *(i8*)(intptr_t)v876;
	i8 v878 = (0U+v877)+(i8)(+8);
	i8 v879 = *(i8*)(intptr_t)v878;
	i8 v880 = (0U+v875)+v879;
	i8 v881 = (i8)(intptr_t)(ws+4320);
	i8 v882 = *(i8*)(intptr_t)v881;
	if (v880==v882) goto c01_00f3; else goto c01_00f4;

c01_00f3:;

	i8 v883 = (i8)(intptr_t)(ws+4328);
	i8 v884 = *(i8*)(intptr_t)v883;
	i8 v885 = (0U+v884)+(i8)(+8);
	i8 v886 = *(i8*)(intptr_t)v885;
	i8 v887 = (i8)(intptr_t)(ws+4320);
	i8 v888 = *(i8*)(intptr_t)v887;
	i8 v889 = (0U+v888)+(i8)(+8);
	i8 v890 = *(i8*)(intptr_t)v889;
	i8 v891 = (0U+v886)+v890;
	i8 v892 = (i8)(intptr_t)(ws+4328);
	i8 v893 = *(i8*)(intptr_t)v892;
	i8 v894 = (0U+v893)+(i8)(+8);
	*(i8*)(intptr_t)v894 = v891;

	i8 v895 = (i8)(intptr_t)(ws+4320);
	i8 v896 = *(i8*)(intptr_t)v895;
	i8 v897 = *(i8*)(intptr_t)v896;
	i8 v898 = (i8)(intptr_t)(ws+4328);
	i8 v899 = *(i8*)(intptr_t)v898;
	*(i8*)(intptr_t)v899 = v897;

c01_00f4:;

c01_00f0:;

c01_00d5:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+4288 length ws+16
void f37_Free(void) {

	i8 v900 = (i8)(intptr_t)(ws+4288);
	i8 v901 = *(i8*)(intptr_t)v900;
	i8 v902 = (i8)+0;
	if (v901==v902) goto c01_00f9; else goto c01_00f8;

c01_00f8:;

	i8 v903 = (i8)(intptr_t)(ws+4288);
	i8 v904 = *(i8*)(intptr_t)v903;
	i8 v905 = (0U+v904)+(i8)(-8);
	i8 v906 = (i8)(intptr_t)(ws+4296);
	*(i8*)(intptr_t)v906 = v905;

	i8 v907 = (i8)(intptr_t)(ws+4296);
	i8 v908 = *(i8*)(intptr_t)v907;
	*(i8*)(intptr_t)(ws+4304) = v908;
	i8 v909 = (i8)(intptr_t)(ws+4296);
	i8 v910 = *(i8*)(intptr_t)v909;
	i8 v911 = *(i8*)(intptr_t)v910;
	*(i8*)(intptr_t)(ws+4312) = v911;
	i8 v912 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v912)();

c01_00f9:;

c01_00f5:;

}

// GetFreeMemory workspace at ws+4000 length ws+16
void f38_GetFreeMemory(void) {

	i8 v913 = (i8)+0;
	i8 v914 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v914 = v913;

	i8 v915 = (i8)(intptr_t)(ws+24);
	i8 v916 = *(i8*)(intptr_t)v915;
	i8 v917 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v917 = v916;

c01_00fa:;

	i8 v918 = (i8)(intptr_t)(ws+4008);
	i8 v919 = *(i8*)(intptr_t)v918;
	i8 v920 = (i8)+0;
	if (v919==v920) goto c01_00ff; else goto c01_00fe;

c01_00fe:;

	i8 v921 = (i8)(intptr_t)(ws+4000);
	i8 v922 = *(i8*)(intptr_t)v921;
	i8 v923 = (i8)(intptr_t)(ws+4008);
	i8 v924 = *(i8*)(intptr_t)v923;
	i8 v925 = (0U+v924)+(i8)(+8);
	i8 v926 = *(i8*)(intptr_t)v925;
	i8 v927 = (0U+v922)+v926;
	i8 v928 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v928 = v927;

	i8 v929 = (i8)(intptr_t)(ws+4008);
	i8 v930 = *(i8*)(intptr_t)v929;
	i8 v931 = *(i8*)(intptr_t)v930;
	i8 v932 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v932 = v931;

	goto c01_00fa;

c01_00ff:;

}

// _fcb_init workspace at ws+4064 length ws+8
void f42__fcb_init(void) {

	i4 v957 = (i4)+0;
	i8 v958 = (i8)(intptr_t)(ws+4064);
	i8 v959 = *(i8*)(intptr_t)v958;
	i8 v960 = (0U+v959)+(i8)(+4);
	*(i4*)(intptr_t)v960 = v957;

	i2 v961 = (i2)+0;
	i8 v962 = (i8)(intptr_t)(ws+4064);
	i8 v963 = *(i8*)(intptr_t)v962;
	i8 v964 = (0U+v963)+(i8)(+8);
	*(i2*)(intptr_t)v964 = v961;

	i2 v965 = (i2)+0;
	i8 v966 = (i8)(intptr_t)(ws+4064);
	i8 v967 = *(i8*)(intptr_t)v966;
	i8 v968 = (0U+v967)+(i8)(+10);
	*(i2*)(intptr_t)v968 = v965;

	i1 v969 = (i1)+0;
	i8 v970 = (i8)(intptr_t)(ws+4064);
	i8 v971 = *(i8*)(intptr_t)v970;
	i8 v972 = (0U+v971)+(i8)(+524);
	*(i1*)(intptr_t)v972 = v969;

	i1 v973 = (i1)+0;
	i8 v974 = (i8)(intptr_t)(ws+4064);
	i8 v975 = *(i8*)(intptr_t)v974;
	i8 v976 = (0U+v975)+(i8)(+525);
	*(i1*)(intptr_t)v976 = v973;

}

// _fcb_advance workspace at ws+4416 length ws+8
void f43__fcb_advance(void) {

	i8 v977 = (i8)(intptr_t)(ws+4416);
	i8 v978 = *(i8*)(intptr_t)v977;
	i8 v979 = (0U+v978)+(i8)(+10);
	i2 v980 = *(i2*)(intptr_t)v979;
	i2 v981 = (0U+v980)+(i2)(+1);
	i8 v982 = (i8)(intptr_t)(ws+4416);
	i8 v983 = *(i8*)(intptr_t)v982;
	i8 v984 = (0U+v983)+(i8)(+10);
	*(i2*)(intptr_t)v984 = v981;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+4184 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v985 = (i8)(intptr_t)(ws+4184);
	i8 v986 = *(i8*)(intptr_t)v985;
	i8 v987 = (0U+v986)+(i8)(+4);
	i4 v988 = *(i4*)(intptr_t)v987;
	i8 v989 = (i8)(intptr_t)(ws+4184);
	i8 v990 = *(i8*)(intptr_t)v989;
	i8 v991 = (0U+v990)+(i8)(+10);
	i2 v992 = *(i2*)(intptr_t)v991;
	i4 v993 = v992;
	i4 v994 = (0U+v988)+v993;
	i8 v995 = (i8)(intptr_t)(ws+4196);
	*(i4*)(intptr_t)v995 = v994;

	i8 v996 = (i8)(intptr_t)(ws+4184);
	i8 v997 = *(i8*)(intptr_t)v996;
	*(i8*)(intptr_t)(ws+4208) = v997;
	i8 v998 = (i8)(intptr_t)(ws+4196);
	i4 v999 = *(i4*)(intptr_t)v998;
	*(i4*)(intptr_t)(ws+4216) = v999;
	i2 v1000 = (i2)+512;
	*(i2*)(intptr_t)(ws+4220) = v1000;
	i8 v1001 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v1001)();

	i2 v1002 = *(i2*)(intptr_t)(ws+4222);
	i8 v1003 = (i8)(intptr_t)(ws+4200);
	*(i2*)(intptr_t)v1003 = v1002;

	i8 v1004 = (i8)(intptr_t)(ws+4200);
	i2 v1005 = *(i2*)(intptr_t)v1004;
	i8 v1006 = (i8)(intptr_t)(ws+4184);
	i8 v1007 = *(i8*)(intptr_t)v1006;
	i8 v1008 = (0U+v1007)+(i8)(+8);
	*(i2*)(intptr_t)v1008 = v1005;

	i1 v1009 = (i1)+0;
	i8 v1010 = (i8)(intptr_t)(ws+4192);
	*(i1*)(intptr_t)v1010 = v1009;

	i8 v1011 = (i8)(intptr_t)(ws+4184);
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
	i8 v1018 = (i8)(intptr_t)(ws+4184);
	i8 v1019 = *(i8*)(intptr_t)v1018;
	i8 v1020 = (0U+v1019)+(i8)(+524);
	*(i1*)(intptr_t)v1020 = v1017;

	i8 v1021 = (i8)(intptr_t)(ws+4196);
	i4 v1022 = *(i4*)(intptr_t)v1021;
	i8 v1023 = (i8)(intptr_t)(ws+4184);
	i8 v1024 = *(i8*)(intptr_t)v1023;
	i8 v1025 = (0U+v1024)+(i8)(+4);
	*(i4*)(intptr_t)v1025 = v1022;

	i2 v1026 = (i2)+0;
	i8 v1027 = (i8)(intptr_t)(ws+4184);
	i8 v1028 = *(i8*)(intptr_t)v1027;
	i8 v1029 = (0U+v1028)+(i8)(+10);
	*(i2*)(intptr_t)v1029 = v1026;

	i8 v1030 = (i8)(intptr_t)(ws+4184);
	i8 v1031 = *(i8*)(intptr_t)v1030;
	i8 v1032 = (0U+v1031)+(i8)(+8);
	i2 v1033 = *(i2*)(intptr_t)v1032;
	i2 v1034 = (i2)+0;
	if (v1033==v1034) goto c01_0109; else goto c01_0108;

c01_0108:;

	i8 v1035 = (i8)(intptr_t)(ws+4184);
	i8 v1036 = *(i8*)(intptr_t)v1035;
	i8 v1037 = (0U+v1036)+(i8)(+12);
	i8 v1038 = (i8)+1;
	i8 v1039 = (0U+v1038)*(i8)(+0);
	i8 v1040 = (0U+v1037)+v1039;
	i1 v1041 = *(i1*)(intptr_t)v1040;
	i8 v1042 = (i8)(intptr_t)(ws+4192);
	*(i1*)(intptr_t)v1042 = v1041;

	i8 v1043 = (i8)(intptr_t)(ws+4184);
	i8 v1044 = *(i8*)(intptr_t)v1043;
	*(i8*)(intptr_t)(ws+4416) = v1044;
	i8 v1045 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1045)();

c01_0109:;

c01_0105:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+4416 length ws+8
void f45_FCBFlush(void) {

	i8 v1046 = (i8)(intptr_t)(ws+4416);
	i8 v1047 = *(i8*)(intptr_t)v1046;
	i8 v1048 = (0U+v1047)+(i8)(+524);
	i1 v1049 = *(i1*)(intptr_t)v1048;
	i1 v1050 = (0U+v1049)&(i1)(+4);
	i1 v1051 = (i1)+0;
	if (v1050==v1051) goto c01_010e; else goto c01_010d;

c01_010d:;

	i8 v1052 = (i8)(intptr_t)(ws+4416);
	i8 v1053 = *(i8*)(intptr_t)v1052;
	i8 v1054 = (0U+v1053)+(i8)(+525);
	i1 v1055 = *(i1*)(intptr_t)v1054;
	i1 v1056 = (i1)+0;
	if (v1055==v1056) goto c01_0113; else goto c01_0112;

c01_0112:;

	i8 v1057 = (i8)(intptr_t)(ws+4416);
	i8 v1058 = *(i8*)(intptr_t)v1057;
	i8 v1059 = (0U+v1058)+(i8)(+524);
	i1 v1060 = *(i1*)(intptr_t)v1059;
	i1 v1061 = (0U+v1060)|(i1)(+1);
	i8 v1062 = (i8)(intptr_t)(ws+4416);
	i8 v1063 = *(i8*)(intptr_t)v1062;
	i8 v1064 = (0U+v1063)+(i8)(+524);
	*(i1*)(intptr_t)v1064 = v1061;

	goto c01_010f;

c01_0113:;

	i8 v1065 = (i8)(intptr_t)(ws+4416);
	i8 v1066 = *(i8*)(intptr_t)v1065;
	*(i8*)(intptr_t)(ws+4424) = v1066;
	i8 v1067 = (i8)(intptr_t)(ws+4416);
	i8 v1068 = *(i8*)(intptr_t)v1067;
	i8 v1069 = (0U+v1068)+(i8)(+4);
	i4 v1070 = *(i4*)(intptr_t)v1069;
	*(i4*)(intptr_t)(ws+4432) = v1070;
	i8 v1071 = (i8)(intptr_t)(ws+4416);
	i8 v1072 = *(i8*)(intptr_t)v1071;
	i8 v1073 = (0U+v1072)+(i8)(+10);
	i2 v1074 = *(i2*)(intptr_t)v1073;
	*(i2*)(intptr_t)(ws+4436) = v1074;
	i8 v1075 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1075)();

c01_010f:;

	i8 v1076 = (i8)(intptr_t)(ws+4416);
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

	i8 v1082 = (i8)(intptr_t)(ws+4416);
	i8 v1083 = *(i8*)(intptr_t)v1082;
	i8 v1084 = (0U+v1083)+(i8)(+4);
	i4 v1085 = *(i4*)(intptr_t)v1084;
	i8 v1086 = (i8)(intptr_t)(ws+4416);
	i8 v1087 = *(i8*)(intptr_t)v1086;
	i8 v1088 = (0U+v1087)+(i8)(+10);
	i2 v1089 = *(i2*)(intptr_t)v1088;
	i4 v1090 = v1089;
	i4 v1091 = (0U+v1085)+v1090;
	i8 v1092 = (i8)(intptr_t)(ws+4416);
	i8 v1093 = *(i8*)(intptr_t)v1092;
	i8 v1094 = (0U+v1093)+(i8)(+4);
	*(i4*)(intptr_t)v1094 = v1091;

	i1 v1095 = (i1)+0;
	i8 v1096 = (i8)(intptr_t)(ws+4416);
	i8 v1097 = *(i8*)(intptr_t)v1096;
	i8 v1098 = (0U+v1097)+(i8)(+524);
	*(i1*)(intptr_t)v1098 = v1095;

	i2 v1099 = (i2)+0;
	i8 v1100 = (i8)(intptr_t)(ws+4416);
	i8 v1101 = *(i8*)(intptr_t)v1100;
	i8 v1102 = (0U+v1101)+(i8)(+10);
	*(i2*)(intptr_t)v1102 = v1099;

	i2 v1103 = (i2)+0;
	i8 v1104 = (i8)(intptr_t)(ws+4416);
	i8 v1105 = *(i8*)(intptr_t)v1104;
	i8 v1106 = (0U+v1105)+(i8)(+8);
	*(i2*)(intptr_t)v1106 = v1103;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+4400 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1107 = (i8)(intptr_t)(ws+4400);
	i8 v1108 = *(i8*)(intptr_t)v1107;
	*(i8*)(intptr_t)(ws+4416) = v1108;
	i8 v1109 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1109)();

	i8 v1110 = (i8)(intptr_t)(ws+4400);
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
	i8 v1117 = (i8)(intptr_t)(ws+4400);
	i8 v1118 = *(i8*)(intptr_t)v1117;
	i8 v1119 = (0U+v1118)+(i8)(+524);
	*(i1*)(intptr_t)v1119 = v1116;

	i8 v1120 = (i8)(intptr_t)(ws+4408);
	i1 v1121 = *(i1*)(intptr_t)v1120;
	i8 v1122 = (i8)(intptr_t)(ws+4400);
	i8 v1123 = *(i8*)(intptr_t)v1122;
	i8 v1124 = (0U+v1123)+(i8)(+12);
	i8 v1125 = (i8)+1;
	i8 v1126 = (0U+v1125)*(i8)(+0);
	i8 v1127 = (0U+v1124)+v1126;
	*(i1*)(intptr_t)v1127 = v1121;

	i8 v1128 = (i8)(intptr_t)(ws+4400);
	i8 v1129 = *(i8*)(intptr_t)v1128;
	*(i8*)(intptr_t)(ws+4416) = v1129;
	i8 v1130 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1130)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+4168 length ws+10
void f47_FCBGetChar(void) {

	i8 v1131 = (i8)(intptr_t)(ws+4168);
	i8 v1132 = *(i8*)(intptr_t)v1131;
	i8 v1133 = (0U+v1132)+(i8)(+524);
	i1 v1134 = *(i1*)(intptr_t)v1133;
	i1 v1135 = (0U+v1134)&(i1)(+4);
	i1 v1136 = (i1)+0;
	if (v1135==v1136) goto c01_0122; else goto c01_0121;

c01_0121:;

	i8 v1137 = (i8)(intptr_t)(ws+4168);
	i8 v1138 = *(i8*)(intptr_t)v1137;
	*(i8*)(intptr_t)(ws+4416) = v1138;
	i8 v1139 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1139)();

c01_0122:;

c01_011e:;

	i8 v1140 = (i8)(intptr_t)(ws+4168);
	i8 v1141 = *(i8*)(intptr_t)v1140;
	i8 v1142 = (0U+v1141)+(i8)(+10);
	i2 v1143 = *(i2*)(intptr_t)v1142;
	i8 v1144 = (i8)(intptr_t)(ws+4168);
	i8 v1145 = *(i8*)(intptr_t)v1144;
	i8 v1146 = (0U+v1145)+(i8)(+8);
	i2 v1147 = *(i2*)(intptr_t)v1146;
	if (v1143==v1147) goto c01_0126; else goto c01_0127;

c01_0126:;

	i8 v1148 = (i8)(intptr_t)(ws+4168);
	i8 v1149 = *(i8*)(intptr_t)v1148;
	*(i8*)(intptr_t)(ws+4184) = v1149;
	i8 v1150 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1150)();

	i1 v1151 = *(i1*)(intptr_t)(ws+4192);
	i8 v1152 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v1152 = v1151;

	i8 v1153 = (i8)(intptr_t)(ws+4177);
	i1 v1154 = *(i1*)(intptr_t)v1153;
	i8 v1155 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v1155 = v1154;

	goto c01_0123;

c01_0127:;

	i8 v1156 = (i8)(intptr_t)(ws+4168);
	i8 v1157 = *(i8*)(intptr_t)v1156;
	i8 v1158 = (0U+v1157)+(i8)(+12);
	i8 v1159 = (i8)(intptr_t)(ws+4168);
	i8 v1160 = *(i8*)(intptr_t)v1159;
	i8 v1161 = (0U+v1160)+(i8)(+10);
	i2 v1162 = *(i2*)(intptr_t)v1161;
	i8 v1163 = v1162;
	i8 v1164 = (0U+v1158)+v1163;
	i1 v1165 = *(i1*)(intptr_t)v1164;
	i8 v1166 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v1166 = v1165;

	i8 v1167 = (i8)(intptr_t)(ws+4168);
	i8 v1168 = *(i8*)(intptr_t)v1167;
	*(i8*)(intptr_t)(ws+4416) = v1168;
	i8 v1169 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1169)();

c01_0123:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+4384 length ws+9
void f48_FCBPutChar(void) {

	i8 v1170 = (i8)(intptr_t)(ws+4384);
	i8 v1171 = *(i8*)(intptr_t)v1170;
	i8 v1172 = (0U+v1171)+(i8)(+524);
	i1 v1173 = *(i1*)(intptr_t)v1172;
	i1 v1174 = (0U+v1173)&(i1)(+2);
	i1 v1175 = (i1)+0;
	if (v1174==v1175) goto c01_012c; else goto c01_012b;

c01_012b:;

	i8 v1176 = (i8)(intptr_t)(ws+4384);
	i8 v1177 = *(i8*)(intptr_t)v1176;
	*(i8*)(intptr_t)(ws+4416) = v1177;
	i8 v1178 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1178)();

c01_012c:;

c01_0128:;

	i8 v1179 = (i8)(intptr_t)(ws+4384);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = (0U+v1180)+(i8)(+10);
	i2 v1182 = *(i2*)(intptr_t)v1181;
	i2 v1183 = (i2)+512;
	if (v1182==v1183) goto c01_0130; else goto c01_0131;

c01_0130:;

	i8 v1184 = (i8)(intptr_t)(ws+4384);
	i8 v1185 = *(i8*)(intptr_t)v1184;
	*(i8*)(intptr_t)(ws+4400) = v1185;
	i8 v1186 = (i8)(intptr_t)(ws+4392);
	i1 v1187 = *(i1*)(intptr_t)v1186;
	*(i1*)(intptr_t)(ws+4408) = v1187;
	i8 v1188 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1188)();

	goto c01_012d;

c01_0131:;

	i8 v1189 = (i8)(intptr_t)(ws+4392);
	i1 v1190 = *(i1*)(intptr_t)v1189;
	i8 v1191 = (i8)(intptr_t)(ws+4384);
	i8 v1192 = *(i8*)(intptr_t)v1191;
	i8 v1193 = (0U+v1192)+(i8)(+12);
	i8 v1194 = (i8)(intptr_t)(ws+4384);
	i8 v1195 = *(i8*)(intptr_t)v1194;
	i8 v1196 = (0U+v1195)+(i8)(+10);
	i2 v1197 = *(i2*)(intptr_t)v1196;
	i8 v1198 = v1197;
	i8 v1199 = (0U+v1193)+v1198;
	*(i1*)(intptr_t)v1199 = v1190;

	i8 v1200 = (i8)(intptr_t)(ws+4384);
	i8 v1201 = *(i8*)(intptr_t)v1200;
	*(i8*)(intptr_t)(ws+4416) = v1201;
	i8 v1202 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1202)();

c01_012d:;

	i8 v1203 = (i8)(intptr_t)(ws+4384);
	i8 v1204 = *(i8*)(intptr_t)v1203;
	i8 v1205 = (0U+v1204)+(i8)(+524);
	i1 v1206 = *(i1*)(intptr_t)v1205;
	i1 v1207 = (0U+v1206)|(i1)(+4);
	i8 v1208 = (i8)(intptr_t)(ws+4384);
	i8 v1209 = *(i8*)(intptr_t)v1208;
	i8 v1210 = (0U+v1209)+(i8)(+524);
	*(i1*)(intptr_t)v1210 = v1207;

}

// FCBPos workspace at ws+4296 length ws+12
void f49_FCBPos(void) {

	i8 v1211 = (i8)(intptr_t)(ws+4296);
	i8 v1212 = *(i8*)(intptr_t)v1211;
	i8 v1213 = (0U+v1212)+(i8)(+4);
	i4 v1214 = *(i4*)(intptr_t)v1213;
	i8 v1215 = (i8)(intptr_t)(ws+4296);
	i8 v1216 = *(i8*)(intptr_t)v1215;
	i8 v1217 = (0U+v1216)+(i8)(+10);
	i2 v1218 = *(i2*)(intptr_t)v1217;
	i4 v1219 = v1218;
	i4 v1220 = (0U+v1214)+v1219;
	i8 v1221 = (i8)(intptr_t)(ws+4304);
	*(i4*)(intptr_t)v1221 = v1220;

}

// FCBRawRead workspace at ws+4208 length ws+36
void f40_FCBRawRead(void) {

	i8 v1286 = (i8)(intptr_t)(ws+4208);
	i8 v1287 = *(i8*)(intptr_t)v1286;
	i4 v1288 = *(i4*)(intptr_t)v1287;
	i8 v1289 = (i8)(intptr_t)(ws+4224);
	*(i4*)(intptr_t)v1289 = v1288;

	i8 v1290 = (i8)(intptr_t)(ws+4208);
	i8 v1291 = *(i8*)(intptr_t)v1290;
	i8 v1292 = (0U+v1291)+(i8)(+12);
	i8 v1293 = (i8)+1;
	i8 v1294 = (0U+v1293)*(i8)(+0);
	i8 v1295 = (0U+v1292)+v1294;
	i8 v1296 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1296 = v1295;


	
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



	i8 v1297 = (i8)(intptr_t)(ws+4240);
	i4 v1298 = *(i4*)(intptr_t)v1297;
	i4 v1299 = (i4)-1;
	if (v1298==v1299) goto c01_014d; else goto c01_014e;

c01_014d:;

	i2 v1300 = (i2)+0;
	i8 v1301 = (i8)(intptr_t)(ws+4222);
	*(i2*)(intptr_t)v1301 = v1300;

	i8 v1302 = (i8)(intptr_t)(ws+4208);
	i8 v1303 = *(i8*)(intptr_t)v1302;
	i8 v1304 = (0U+v1303)+(i8)(+524);
	i1 v1305 = *(i1*)(intptr_t)v1304;
	i1 v1306 = (0U+v1305)|(i1)(+1);
	i8 v1307 = (i8)(intptr_t)(ws+4208);
	i8 v1308 = *(i8*)(intptr_t)v1307;
	i8 v1309 = (0U+v1308)+(i8)(+524);
	*(i1*)(intptr_t)v1309 = v1306;

	goto c01_014a;

c01_014e:;

	i8 v1310 = (i8)(intptr_t)(ws+4240);
	i4 v1311 = *(i4*)(intptr_t)v1310;
	i2 v1312 = (s2)(s4)v1311;
	i8 v1313 = (i8)(intptr_t)(ws+4222);
	*(i2*)(intptr_t)v1313 = v1312;

c01_014a:;

}

// FCBRawWrite workspace at ws+4424 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1314 = (i8)(intptr_t)(ws+4424);
	i8 v1315 = *(i8*)(intptr_t)v1314;
	i4 v1316 = *(i4*)(intptr_t)v1315;
	i8 v1317 = (i8)(intptr_t)(ws+4440);
	*(i4*)(intptr_t)v1317 = v1316;

	i8 v1318 = (i8)(intptr_t)(ws+4424);
	i8 v1319 = *(i8*)(intptr_t)v1318;
	i8 v1320 = (0U+v1319)+(i8)(+12);
	i8 v1321 = (i8)+1;
	i8 v1322 = (0U+v1321)*(i8)(+0);
	i8 v1323 = (0U+v1320)+v1322;
	i8 v1324 = (i8)(intptr_t)(ws+4448);
	*(i8*)(intptr_t)v1324 = v1323;


	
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



	i8 v1325 = (i8)(intptr_t)(ws+4456);
	i4 v1326 = *(i4*)(intptr_t)v1325;
	i4 v1327 = (i4)-1;
	if (v1326==v1327) goto c01_0152; else goto c01_0153;

c01_0152:;

	i8 v1328 = (i8)(intptr_t)(ws+4424);
	i8 v1329 = *(i8*)(intptr_t)v1328;
	i8 v1330 = (0U+v1329)+(i8)(+524);
	i1 v1331 = *(i1*)(intptr_t)v1330;
	i1 v1332 = (0U+v1331)|(i1)(+1);
	i8 v1333 = (i8)(intptr_t)(ws+4424);
	i8 v1334 = *(i8*)(intptr_t)v1333;
	i8 v1335 = (0U+v1334)+(i8)(+524);
	*(i1*)(intptr_t)v1335 = v1332;

c01_0153:;

c01_014f:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+4032 length ws+28
void f52_fcb_i_open(void) {

	i8 v1336 = (i8)(intptr_t)(ws+4032);
	i8 v1337 = *(i8*)(intptr_t)v1336;
	*(i8*)(intptr_t)(ws+4064) = v1337;
	i8 v1338 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1338)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+4056) 
 = open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+4040) 
,  
*(i4*)(intptr_t)(ws+4048) 
,  
(+438)
); 



	i8 v1339 = (i8)(intptr_t)(ws+4056);
	i4 v1340 = *(i4*)(intptr_t)v1339;
	i8 v1341 = (i8)(intptr_t)(ws+4032);
	i8 v1342 = *(i8*)(intptr_t)v1341;
	*(i4*)(intptr_t)v1342 = v1340;

	i8 v1343 = (i8)(intptr_t)(ws+4056);
	i4 v1344 = *(i4*)(intptr_t)v1343;
	i4 v1345 = (i4)+0;
	if ((s4)v1344<(s4)v1345) goto c01_0157; else goto c01_0158;

c01_0157:;


	
*(i1*)(intptr_t)(ws+4052) 
 = errno; 



	goto c01_0154;

c01_0158:;

	i1 v1346 = (i1)+0;
	i8 v1347 = (i8)(intptr_t)(ws+4052);
	*(i1*)(intptr_t)v1347 = v1346;

c01_0154:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+4008 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1348 = (i8)(intptr_t)(ws+4008);
	i8 v1349 = *(i8*)(intptr_t)v1348;
	*(i8*)(intptr_t)(ws+4032) = v1349;
	i8 v1350 = (i8)(intptr_t)(ws+4016);
	i8 v1351 = *(i8*)(intptr_t)v1350;
	*(i8*)(intptr_t)(ws+4040) = v1351;
	i4 v1352 = (i4)+0;
	*(i4*)(intptr_t)(ws+4048) = v1352;
	i8 v1353 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1353)();

	i1 v1354 = *(i1*)(intptr_t)(ws+4052);
	i8 v1355 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v1355 = v1354;

	i8 v1356 = (i8)(intptr_t)(ws+4025);
	i1 v1357 = *(i1*)(intptr_t)v1356;
	i8 v1358 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v1358 = v1357;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+4008 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1370 = (i8)(intptr_t)(ws+4008);
	i8 v1371 = *(i8*)(intptr_t)v1370;
	*(i8*)(intptr_t)(ws+4032) = v1371;
	i8 v1372 = (i8)(intptr_t)(ws+4016);
	i8 v1373 = *(i8*)(intptr_t)v1372;
	*(i8*)(intptr_t)(ws+4040) = v1373;
	i4 v1374 = (i4)+578;
	*(i4*)(intptr_t)(ws+4048) = v1374;
	i8 v1375 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1375)();

	i1 v1376 = *(i1*)(intptr_t)(ws+4052);
	i8 v1377 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v1377 = v1376;

	i8 v1378 = (i8)(intptr_t)(ws+4025);
	i1 v1379 = *(i1*)(intptr_t)v1378;
	i8 v1380 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v1380 = v1379;

}
	void f45_FCBFlush(void);

// FCBClose workspace at ws+4000 length ws+16
void f56_FCBClose(void) {

	i8 v1381 = (i8)(intptr_t)(ws+4000);
	i8 v1382 = *(i8*)(intptr_t)v1381;
	*(i8*)(intptr_t)(ws+4416) = v1382;
	i8 v1383 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1383)();

	i8 v1384 = (i8)(intptr_t)(ws+4000);
	i8 v1385 = *(i8*)(intptr_t)v1384;
	i4 v1386 = *(i4*)(intptr_t)v1385;
	i8 v1387 = (i8)(intptr_t)(ws+4012);
	*(i4*)(intptr_t)v1387 = v1386;


	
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

	i8 v1431 = (i8)(intptr_t)(ws+4376);
	i8 v1432 = *(i8*)(intptr_t)v1431;
	i8 v1433 = (i8)+0;
	if (v1432==v1433) goto c01_016b; else goto c01_016a;

c01_016a:;

	i8 v1434 = (i8)(intptr_t)(ws+4360);
	i8 v1435 = *(i8*)(intptr_t)v1434;
	*(i8*)(intptr_t)(ws+4384) = v1435;
	i8 v1436 = (i8)(intptr_t)(ws+4368);
	i8 v1437 = *(i8*)(intptr_t)v1436;
	i1 v1438 = *(i1*)(intptr_t)v1437;
	*(i1*)(intptr_t)(ws+4392) = v1438;
	i8 v1439 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1439)();

	i8 v1440 = (i8)(intptr_t)(ws+4368);
	i8 v1441 = *(i8*)(intptr_t)v1440;
	i8 v1442 = (0U+v1441)+(i8)(+1);
	i8 v1443 = (i8)(intptr_t)(ws+4368);
	*(i8*)(intptr_t)v1443 = v1442;

	i8 v1444 = (i8)(intptr_t)(ws+4376);
	i8 v1445 = *(i8*)(intptr_t)v1444;
	i8 v1446 = (0U+v1445)+(i8)(-1);
	i8 v1447 = (i8)(intptr_t)(ws+4376);
	*(i8*)(intptr_t)v1447 = v1446;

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

	i8 v1461 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+4296) = v1461;
	i8 v1462 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1462)();

}
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// EndError workspace at ws+4296 length ws+0
void f68_EndError(void) {

	i8 v1463 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1463)();

	i8 v1464 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1464)();

}
	void f67_StartError(void);
	void f11_print(void);
	void f68_EndError(void);

// SimpleError workspace at ws+4288 length ws+8
void f69_SimpleError(void) {

	i8 v1465 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v1465)();

	i8 v1466 = (i8)(intptr_t)(ws+4288);
	i8 v1467 = *(i8*)(intptr_t)v1466;
	*(i8*)(intptr_t)(ws+4296) = v1467;
	i8 v1468 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1468)();

	i8 v1469 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v1469)();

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

	i8 v1470 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v1470)();

	i8 v1471 = (i8)(intptr_t)c01_s000a;
	*(i8*)(intptr_t)(ws+4296) = v1471;
	i8 v1472 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1472)();

	i8 v1473 = (i8)(intptr_t)(ws+4008);
	i8 v1474 = *(i8*)(intptr_t)v1473;
	*(i8*)(intptr_t)(ws+4296) = v1474;
	i8 v1475 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1475)();

	i8 v1476 = (i8)(intptr_t)c01_s000b;
	*(i8*)(intptr_t)(ws+4296) = v1476;
	i8 v1477 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1477)();

	i8 v1478 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v1478)();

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

	i8 v1479 = (i8)(intptr_t)(ws+4248);
	i8 v1480 = *(i8*)(intptr_t)v1479;
	*(i8*)(intptr_t)(ws+4280) = v1480;
	i8 v1481 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1481)();

	i8 v1482 = *(i8*)(intptr_t)(ws+4288);
	i8 v1483 = (i8)(intptr_t)(ws+4264);
	*(i8*)(intptr_t)v1483 = v1482;

	i8 v1484 = (i8)(intptr_t)(ws+4264);
	i8 v1485 = *(i8*)(intptr_t)v1484;
	i8 v1486 = (i8)(intptr_t)(ws+4256);
	*(i8*)(intptr_t)v1486 = v1485;

	i8 v1487 = (i8)(intptr_t)(ws+4256);
	i8 v1488 = *(i8*)(intptr_t)v1487;
	i8 v1489 = (i8)+0;
	if (v1488==v1489) goto c01_016f; else goto c01_0170;

c01_016f:;

	i8 v1490 = (i8)(intptr_t)(f72_PurgeAllFreeNodes);

	((void(*)(void))(intptr_t)v1490)();

	i8 v1491 = (i8)(intptr_t)(f73_PurgeAllFreeInstructions);

	((void(*)(void))(intptr_t)v1491)();

	i8 v1492 = (i8)(intptr_t)(ws+4248);
	i8 v1493 = *(i8*)(intptr_t)v1492;
	*(i8*)(intptr_t)(ws+4280) = v1493;
	i8 v1494 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v1494)();

	i8 v1495 = *(i8*)(intptr_t)(ws+4288);
	i8 v1496 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v1496 = v1495;

	i8 v1497 = (i8)(intptr_t)(ws+4272);
	i8 v1498 = *(i8*)(intptr_t)v1497;
	i8 v1499 = (i8)(intptr_t)(ws+4256);
	*(i8*)(intptr_t)v1499 = v1498;

	i8 v1500 = (i8)(intptr_t)(ws+4256);
	i8 v1501 = *(i8*)(intptr_t)v1500;
	i8 v1502 = (i8)+0;
	if (v1501==v1502) goto c01_0174; else goto c01_0175;

c01_0174:;

	i8 v1503 = (i8)(intptr_t)c01_s000c;
	*(i8*)(intptr_t)(ws+4296) = v1503;
	i8 v1504 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1504)();

	i8 v1505 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1505)();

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


	i8 v1560 = (i8)(intptr_t)((i1*)f79_MidcodeName_s0184);
	i8 v1561 = (i8)(intptr_t)(ws+4224);
	i1 v1562 = *(i1*)(intptr_t)v1561;
	i1 v1563 = (0U+v1562)+(i1)(-1);
	i8 v1564 = v1563;
	i1 v1565 = (i1)+3;
	i8 v1566 = ((i8)v1564)<<v1565;
	i8 v1567 = (0U+v1560)+v1566;
	i8 v1568 = *(i8*)(intptr_t)v1567;
	i8 v1569 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1569 = v1568;

}
	void f6_MemSet(void);
	void f71_InternalAlloc(void);

// AllocateNewNode workspace at ws+4224 length ws+24
void f78_AllocateNewNode(void) {

	i8 v1572 = (i8)(intptr_t)(ws+200);
	i8 v1573 = *(i8*)(intptr_t)v1572;
	i8 v1574 = (i8)+0;
	if (v1573==v1574) goto c01_0189; else goto c01_0188;

c01_0188:;

	i8 v1575 = (i8)(intptr_t)(ws+200);
	i8 v1576 = *(i8*)(intptr_t)v1575;
	i8 v1577 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1577 = v1576;

	i8 v1578 = (i8)(intptr_t)(ws+200);
	i8 v1579 = *(i8*)(intptr_t)v1578;
	i8 v1580 = (0U+v1579)+(i8)(+24);
	i8 v1581 = *(i8*)(intptr_t)v1580;
	i8 v1582 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1582 = v1581;

	i8 v1583 = (i8)(intptr_t)(ws+4232);
	i8 v1584 = *(i8*)(intptr_t)v1583;
	*(i8*)(intptr_t)(ws+4376) = v1584;
	i1 v1585 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v1585;
	i8 v1586 = (i8)+257;
	*(i8*)(intptr_t)(ws+4392) = v1586;
	i8 v1587 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v1587)();

	goto c01_0185;

c01_0189:;

	i8 v1588 = (i8)+257;
	*(i8*)(intptr_t)(ws+4248) = v1588;
	i8 v1589 = (i8)(intptr_t)(f71_InternalAlloc);

	((void(*)(void))(intptr_t)v1589)();

	i8 v1590 = *(i8*)(intptr_t)(ws+4256);
	i8 v1591 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v1591 = v1590;

	i8 v1592 = (i8)(intptr_t)(ws+4240);
	i8 v1593 = *(i8*)(intptr_t)v1592;
	i8 v1594 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v1594 = v1593;

c01_0185:;

	i8 v1595 = (i8)(intptr_t)(ws+4224);
	i1 v1596 = *(i1*)(intptr_t)v1595;
	i8 v1597 = (i8)(intptr_t)(ws+4232);
	i8 v1598 = *(i8*)(intptr_t)v1597;
	i8 v1599 = (0U+v1598)+(i8)(+256);
	*(i1*)(intptr_t)v1599 = v1596;

}

// FreeNode workspace at ws+4152 length ws+8
void f80_FreeNode(void) {

	i8 v1600 = (i8)(intptr_t)(ws+200);
	i8 v1601 = *(i8*)(intptr_t)v1600;
	i8 v1602 = (i8)(intptr_t)(ws+4152);
	i8 v1603 = *(i8*)(intptr_t)v1602;
	i8 v1604 = (0U+v1603)+(i8)(+24);
	*(i8*)(intptr_t)v1604 = v1601;

	i8 v1605 = (i8)(intptr_t)(ws+4152);
	i8 v1606 = *(i8*)(intptr_t)v1605;
	i8 v1607 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1607 = v1606;

}
	void f37_Free(void);

// PurgeAllFreeNodes workspace at ws+4280 length ws+8
void f72_PurgeAllFreeNodes(void) {

c01_018a:;

	i8 v1608 = (i8)(intptr_t)(ws+200);
	i8 v1609 = *(i8*)(intptr_t)v1608;
	i8 v1610 = (i8)+0;
	if (v1609==v1610) goto c01_018f; else goto c01_018e;

c01_018e:;

	i8 v1611 = (i8)(intptr_t)(ws+200);
	i8 v1612 = *(i8*)(intptr_t)v1611;
	i8 v1613 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v1613 = v1612;

	i8 v1614 = (i8)(intptr_t)(ws+200);
	i8 v1615 = *(i8*)(intptr_t)v1614;
	i8 v1616 = (0U+v1615)+(i8)(+24);
	i8 v1617 = *(i8*)(intptr_t)v1616;
	i8 v1618 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1618 = v1617;

	i8 v1619 = (i8)(intptr_t)(ws+4280);
	i8 v1620 = *(i8*)(intptr_t)v1619;
	*(i8*)(intptr_t)(ws+4288) = v1620;
	i8 v1621 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1621)();

	goto c01_018a;

c01_018f:;

}
	void f48_FCBPutChar(void);

// WriteB8 workspace at ws+4368 length ws+1
void f81_WriteB8(void) {

	i8 v1628 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4384) = v1628;
	i8 v1629 = (i8)(intptr_t)(ws+4368);
	i1 v1630 = *(i1*)(intptr_t)v1629;
	*(i1*)(intptr_t)(ws+4392) = v1630;
	i8 v1631 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1631)();

}
	void f81_WriteB8(void);
	void f81_WriteB8(void);

// WriteB16 workspace at ws+4360 length ws+2
void f82_WriteB16(void) {

	i8 v1632 = (i8)(intptr_t)(ws+4360);
	i2 v1633 = *(i2*)(intptr_t)v1632;
	i1 v1634 = v1633;
	*(i1*)(intptr_t)(ws+4368) = v1634;
	i8 v1635 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1635)();

	i8 v1636 = (i8)(intptr_t)(ws+4360);
	i2 v1637 = *(i2*)(intptr_t)v1636;
	i1 v1638 = (i1)+8;
	i2 v1639 = ((i2)v1637)>>v1638;
	i1 v1640 = v1639;
	*(i1*)(intptr_t)(ws+4368) = v1640;
	i8 v1641 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1641)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f60_FCBPutBlock(void);

// FlushCurrentStream workspace at ws+4352 length ws+1
void f83_FlushCurrentStream(void) {

	i1 v1642 = (i1)+70;
	*(i1*)(intptr_t)(ws+4368) = v1642;
	i8 v1643 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1643)();

	i8 v1644 = (i8)(intptr_t)(ws+2782);
	i2 v1645 = *(i2*)(intptr_t)v1644;
	i2 v1646 = (0U+v1645)+(i2)(+3);
	*(i2*)(intptr_t)(ws+4360) = v1646;
	i8 v1647 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1647)();

	i8 v1648 = (i8)(intptr_t)(ws+2808);
	i1 v1649 = *(i1*)(intptr_t)v1648;
	i8 v1650 = (i8)(intptr_t)(ws+4352);
	i1 v1651 = *(i1*)(intptr_t)v1650;
	i1 v1652 = (0U+v1649)|v1651;
	*(i1*)(intptr_t)(ws+4368) = v1652;
	i8 v1653 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1653)();

	i8 v1654 = (i8)(intptr_t)(ws+2800);
	i8 v1655 = *(i8*)(intptr_t)v1654;
	i2 v1656 = *(i2*)(intptr_t)v1655;
	*(i2*)(intptr_t)(ws+4360) = v1656;
	i8 v1657 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1657)();

	i8 v1658 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v1658;
	i8 v1659 = (i8)(intptr_t)(ws+734);
	i8 v1660 = (i8)+1;
	i8 v1661 = (0U+v1660)*(i8)(+0);
	i8 v1662 = (0U+v1659)+v1661;
	*(i8*)(intptr_t)(ws+4368) = v1662;
	i8 v1663 = (i8)(intptr_t)(ws+2782);
	i2 v1664 = *(i2*)(intptr_t)v1663;
	i8 v1665 = v1664;
	*(i8*)(intptr_t)(ws+4376) = v1665;
	i8 v1666 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v1666)();

	i2 v1667 = (i2)+0;
	i8 v1668 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1668 = v1667;

}
	void f83_FlushCurrentStream(void);

// E_b8 workspace at ws+4344 length ws+1
void f84_E_b8(void) {

	i8 v1669 = (i8)(intptr_t)(ws+2800);
	i8 v1670 = *(i8*)(intptr_t)v1669;
	i8 v1671 = (i8)+0;
	if (v1670==v1671) goto c01_0194; else goto c01_0193;

c01_0193:;

	i8 v1672 = (i8)(intptr_t)(ws+4344);
	i1 v1673 = *(i1*)(intptr_t)v1672;
	i8 v1674 = (i8)(intptr_t)(ws+734);
	i8 v1675 = (i8)(intptr_t)(ws+2782);
	i2 v1676 = *(i2*)(intptr_t)v1675;
	i8 v1677 = v1676;
	i8 v1678 = (0U+v1674)+v1677;
	*(i1*)(intptr_t)v1678 = v1673;

	i8 v1679 = (i8)(intptr_t)(ws+2782);
	i2 v1680 = *(i2*)(intptr_t)v1679;
	i2 v1681 = (0U+v1680)+(i2)(+1);
	i8 v1682 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1682 = v1681;

	i8 v1683 = (i8)(intptr_t)(ws+2782);
	i2 v1684 = *(i2*)(intptr_t)v1683;
	i2 v1685 = (i2)+2048;
	if (v1684==v1685) goto c01_0198; else goto c01_0199;

c01_0198:;

	i1 v1686 = (i1)+0;
	*(i1*)(intptr_t)(ws+4352) = v1686;
	i8 v1687 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1687)();

c01_0199:;

c01_0195:;

c01_0194:;

c01_0190:;

}
	void f84_E_b8(void);
	void f84_E_b8(void);

// E_b16 workspace at ws+4280 length ws+2
void f85_E_b16(void) {

	i8 v1688 = (i8)(intptr_t)(ws+4280);
	i2 v1689 = *(i2*)(intptr_t)v1688;
	i1 v1690 = v1689;
	*(i1*)(intptr_t)(ws+4344) = v1690;
	i8 v1691 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1691)();

	i8 v1692 = (i8)(intptr_t)(ws+4280);
	i2 v1693 = *(i2*)(intptr_t)v1692;
	i1 v1694 = (i1)+8;
	i2 v1695 = ((i2)v1693)>>v1694;
	i1 v1696 = v1695;
	*(i1*)(intptr_t)(ws+4344) = v1696;
	i8 v1697 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1697)();

}
	void f84_E_b8(void);

// E_space workspace at ws+4232 length ws+0
void f87_E_space(void) {

	i1 v1708 = (i1)+32;
	*(i1*)(intptr_t)(ws+4344) = v1708;
	i8 v1709 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1709)();

}
	void f84_E_b8(void);

// E_comma workspace at ws+4256 length ws+0
void f88_E_comma(void) {

	i1 v1710 = (i1)+44;
	*(i1*)(intptr_t)(ws+4344) = v1710;
	i8 v1711 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1711)();

}
	void f84_E_b8(void);

// E_tab workspace at ws+4232 length ws+0
void f89_E_tab(void) {

	i1 v1712 = (i1)+9;
	*(i1*)(intptr_t)(ws+4344) = v1712;
	i8 v1713 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1713)();

}
	void f84_E_b8(void);

// E_nl workspace at ws+4232 length ws+0
void f90_E_nl(void) {

	i1 v1714 = (i1)+10;
	*(i1*)(intptr_t)(ws+4344) = v1714;
	i8 v1715 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1715)();

}
	void f84_E_b8(void);

// E workspace at ws+4328 length ws+9
void f93_E(void) {

c01_019a:;

	i8 v1720 = (i8)(intptr_t)(ws+4328);
	i8 v1721 = *(i8*)(intptr_t)v1720;
	i1 v1722 = *(i1*)(intptr_t)v1721;
	i8 v1723 = (i8)(intptr_t)(ws+4336);
	*(i1*)(intptr_t)v1723 = v1722;

	i8 v1724 = (i8)(intptr_t)(ws+4328);
	i8 v1725 = *(i8*)(intptr_t)v1724;
	i8 v1726 = (0U+v1725)+(i8)(+1);
	i8 v1727 = (i8)(intptr_t)(ws+4328);
	*(i8*)(intptr_t)v1727 = v1726;

	i8 v1728 = (i8)(intptr_t)(ws+4336);
	i1 v1729 = *(i1*)(intptr_t)v1728;
	i1 v1730 = (i1)+0;
	if (v1729==v1730) goto c01_019f; else goto c01_01a0;

c01_019f:;

	goto c01_019b;

c01_01a0:;

c01_019c:;

	i8 v1731 = (i8)(intptr_t)(ws+4336);
	i1 v1732 = *(i1*)(intptr_t)v1731;
	*(i1*)(intptr_t)(ws+4344) = v1732;
	i8 v1733 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1733)();

	goto c01_019a;

c01_019b:;

}
	void f13_UIToA(void);
	void f84_E_b8(void);

// E_u32 workspace at ws+4288 length ws+41
void f94_E_u32(void) {

	i8 v1734 = (i8)(intptr_t)(ws+4292);
	i8 v1735 = (i8)+1;
	i8 v1736 = (0U+v1735)*(i8)(+0);
	i8 v1737 = (0U+v1734)+v1736;
	i8 v1738 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1738 = v1737;

	i8 v1739 = (i8)(intptr_t)(ws+4288);
	i4 v1740 = *(i4*)(intptr_t)v1739;
	*(i4*)(intptr_t)(ws+4336) = v1740;
	i1 v1741 = (i1)+10;
	*(i1*)(intptr_t)(ws+4340) = v1741;
	i8 v1742 = (i8)(intptr_t)(ws+4304);
	i8 v1743 = *(i8*)(intptr_t)v1742;
	*(i8*)(intptr_t)(ws+4344) = v1743;
	i8 v1744 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1744)();

	i8 v1745 = *(i8*)(intptr_t)(ws+4352);
	i8 v1746 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v1746 = v1745;

	i8 v1747 = (i8)(intptr_t)(ws+4312);
	i8 v1748 = *(i8*)(intptr_t)v1747;
	i8 v1749 = (i8)(intptr_t)(ws+4320);
	*(i8*)(intptr_t)v1749 = v1748;

c01_01a1:;

	i8 v1750 = (i8)(intptr_t)(ws+4304);
	i8 v1751 = *(i8*)(intptr_t)v1750;
	i1 v1752 = *(i1*)(intptr_t)v1751;
	i8 v1753 = (i8)(intptr_t)(ws+4328);
	*(i1*)(intptr_t)v1753 = v1752;

	i8 v1754 = (i8)(intptr_t)(ws+4328);
	i1 v1755 = *(i1*)(intptr_t)v1754;
	i1 v1756 = (i1)+0;
	if (v1755==v1756) goto c01_01a6; else goto c01_01a7;

c01_01a6:;

	goto c01_01a2;

c01_01a7:;

c01_01a3:;

	i8 v1757 = (i8)(intptr_t)(ws+4328);
	i1 v1758 = *(i1*)(intptr_t)v1757;
	*(i1*)(intptr_t)(ws+4344) = v1758;
	i8 v1759 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1759)();

	i8 v1760 = (i8)(intptr_t)(ws+4304);
	i8 v1761 = *(i8*)(intptr_t)v1760;
	i8 v1762 = (0U+v1761)+(i8)(+1);
	i8 v1763 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1763 = v1762;

	goto c01_01a1;

c01_01a2:;

}
	void f94_E_u32(void);

// E_u16 workspace at ws+4280 length ws+2
void f95_E_u16(void) {

	i8 v1764 = (i8)(intptr_t)(ws+4280);
	i2 v1765 = *(i2*)(intptr_t)v1764;
	i4 v1766 = v1765;
	*(i4*)(intptr_t)(ws+4288) = v1766;
	i8 v1767 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1767)();

}
	void f94_E_u32(void);

// E_u8 workspace at ws+4272 length ws+1
void f96_E_u8(void) {

	i8 v1768 = (i8)(intptr_t)(ws+4272);
	i1 v1769 = *(i1*)(intptr_t)v1768;
	i4 v1770 = v1769;
	*(i4*)(intptr_t)(ws+4288) = v1770;
	i8 v1771 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1771)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f95_E_u16(void);

// E_i16 workspace at ws+4272 length ws+2
void f98_E_i16(void) {

	i8 v1786 = (i8)(intptr_t)(ws+4272);
	i2 v1787 = *(i2*)(intptr_t)v1786;
	i2 v1788 = (i2)+0;
	if ((s2)v1787<(s2)v1788) goto c01_01b0; else goto c01_01b1;

c01_01b0:;

	i1 v1789 = (i1)+45;
	*(i1*)(intptr_t)(ws+4344) = v1789;
	i8 v1790 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1790)();

	i8 v1791 = (i8)(intptr_t)(ws+4272);
	i2 v1792 = *(i2*)(intptr_t)v1791;
	i2 v1793 = -v1792;
	i8 v1794 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v1794 = v1793;

	goto c01_01ad;

c01_01b1:;

	i1 v1795 = (i1)+43;
	*(i1*)(intptr_t)(ws+4344) = v1795;
	i8 v1796 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1796)();

c01_01ad:;

	i8 v1797 = (i8)(intptr_t)(ws+4272);
	i2 v1798 = *(i2*)(intptr_t)v1797;
	*(i2*)(intptr_t)(ws+4280) = v1798;
	i8 v1799 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v1799)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f94_E_u32(void);

// E_i32 workspace at ws+4264 length ws+4
void f99_E_i32(void) {

	i8 v1800 = (i8)(intptr_t)(ws+4264);
	i4 v1801 = *(i4*)(intptr_t)v1800;
	i4 v1802 = (i4)+0;
	if ((s4)v1801<(s4)v1802) goto c01_01b5; else goto c01_01b6;

c01_01b5:;

	i1 v1803 = (i1)+45;
	*(i1*)(intptr_t)(ws+4344) = v1803;
	i8 v1804 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1804)();

	i8 v1805 = (i8)(intptr_t)(ws+4264);
	i4 v1806 = *(i4*)(intptr_t)v1805;
	i4 v1807 = -v1806;
	i8 v1808 = (i8)(intptr_t)(ws+4264);
	*(i4*)(intptr_t)v1808 = v1807;

	goto c01_01b2;

c01_01b6:;

	i1 v1809 = (i1)+43;
	*(i1*)(intptr_t)(ws+4344) = v1809;
	i8 v1810 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1810)();

c01_01b2:;

	i8 v1811 = (i8)(intptr_t)(ws+4264);
	i4 v1812 = *(i4*)(intptr_t)v1811;
	*(i4*)(intptr_t)(ws+4288) = v1812;
	i8 v1813 = (i8)(intptr_t)(f94_E_u32);

	((void(*)(void))(intptr_t)v1813)();

}
	void f13_UIToA(void);
	void f84_E_b8(void);
	void f93_E(void);

// E_h workspace at ws+4288 length ws+33
void f100_E_h(void) {

	i8 v1814 = (i8)(intptr_t)(ws+4288);
	i4 v1815 = *(i4*)(intptr_t)v1814;
	*(i4*)(intptr_t)(ws+4336) = v1815;
	i1 v1816 = (i1)+16;
	*(i1*)(intptr_t)(ws+4340) = v1816;
	i8 v1817 = (i8)(intptr_t)(ws+4293);
	i8 v1818 = (i8)+1;
	i8 v1819 = (0U+v1818)*(i8)(+0);
	i8 v1820 = (0U+v1817)+v1819;
	*(i8*)(intptr_t)(ws+4344) = v1820;
	i8 v1821 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v1821)();

	i8 v1822 = *(i8*)(intptr_t)(ws+4352);
	i8 v1823 = (i8)(intptr_t)(ws+4304);
	*(i8*)(intptr_t)v1823 = v1822;

	i8 v1824 = (i8)(intptr_t)(ws+4304);
	i8 v1825 = *(i8*)(intptr_t)v1824;
	i8 v1826 = (i8)(intptr_t)(ws+4312);
	*(i8*)(intptr_t)v1826 = v1825;

	i8 v1827 = (i8)(intptr_t)(ws+4292);
	i1 v1828 = *(i1*)(intptr_t)v1827;
	i8 v1829 = (i8)(intptr_t)(ws+4312);
	i8 v1830 = *(i8*)(intptr_t)v1829;
	i8 v1831 = (i8)(intptr_t)(ws+4293);
	i8 v1832 = (i8)+1;
	i8 v1833 = (0U+v1832)*(i8)(+0);
	i8 v1834 = (0U+v1831)+v1833;
	i8 v1835 = (0U+v1830)-v1834;
	i1 v1836 = v1835;
	i1 v1837 = (0U+v1828)-v1836;
	i8 v1838 = (i8)(intptr_t)(ws+4320);
	*(i1*)(intptr_t)v1838 = v1837;

c01_01b7:;

	i8 v1839 = (i8)(intptr_t)(ws+4320);
	i1 v1840 = *(i1*)(intptr_t)v1839;
	i1 v1841 = (i1)+0;
	if (v1840==v1841) goto c01_01bc; else goto c01_01bb;

c01_01bb:;

	i1 v1842 = (i1)+48;
	*(i1*)(intptr_t)(ws+4344) = v1842;
	i8 v1843 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1843)();

	i8 v1844 = (i8)(intptr_t)(ws+4320);
	i1 v1845 = *(i1*)(intptr_t)v1844;
	i1 v1846 = (0U+v1845)+(i1)(-1);
	i8 v1847 = (i8)(intptr_t)(ws+4320);
	*(i1*)(intptr_t)v1847 = v1846;

	goto c01_01b7;

c01_01bc:;

	i8 v1848 = (i8)(intptr_t)(ws+4293);
	i8 v1849 = (i8)+1;
	i8 v1850 = (0U+v1849)*(i8)(+0);
	i8 v1851 = (0U+v1848)+v1850;
	*(i8*)(intptr_t)(ws+4328) = v1851;
	i8 v1852 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v1852)();

}
	void f100_E_h(void);

// E_h8 workspace at ws+4256 length ws+1
void f101_E_h8(void) {

	i8 v1853 = (i8)(intptr_t)(ws+4256);
	i1 v1854 = *(i1*)(intptr_t)v1853;
	i4 v1855 = v1854;
	*(i4*)(intptr_t)(ws+4288) = v1855;
	i1 v1856 = (i1)+2;
	*(i1*)(intptr_t)(ws+4292) = v1856;
	i8 v1857 = (i8)(intptr_t)(f100_E_h);

	((void(*)(void))(intptr_t)v1857)();

}
	void f100_E_h(void);

// E_h16 workspace at ws+4280 length ws+2
void f102_E_h16(void) {

	i8 v1858 = (i8)(intptr_t)(ws+4280);
	i2 v1859 = *(i2*)(intptr_t)v1858;
	i4 v1860 = v1859;
	*(i4*)(intptr_t)(ws+4288) = v1860;
	i1 v1861 = (i1)+4;
	*(i1*)(intptr_t)(ws+4292) = v1861;
	i8 v1862 = (i8)(intptr_t)(f100_E_h);

	((void(*)(void))(intptr_t)v1862)();

}
	void f84_E_b8(void);
	void f102_E_h16(void);

// E_labelref workspace at ws+4264 length ws+2
void f104_E_labelref(void) {

	i1 v1867 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v1867;
	i8 v1868 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1868)();

	i8 v1869 = (i8)(intptr_t)(ws+4264);
	i2 v1870 = *(i2*)(intptr_t)v1869;
	*(i2*)(intptr_t)(ws+4280) = v1870;
	i8 v1871 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v1871)();

}
	void f84_E_b8(void);
	void f84_E_b8(void);
	void f85_E_b16(void);

// E_subref workspace at ws+4248 length ws+8
void f105_E_subref(void) {

	i8 v1872 = (i8)(intptr_t)(ws+4248);
	i8 v1873 = *(i8*)(intptr_t)v1872;
	i8 v1874 = (i8)(intptr_t)(ws+48);
	i8 v1875 = *(i8*)(intptr_t)v1874;
	if (v1873==v1875) goto c01_01c0; else goto c01_01c1;

c01_01c0:;

	i1 v1876 = (i1)+4;
	*(i1*)(intptr_t)(ws+4344) = v1876;
	i8 v1877 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1877)();

	goto c01_01bd;

c01_01c1:;

	i1 v1878 = (i1)+1;
	*(i1*)(intptr_t)(ws+4344) = v1878;
	i8 v1879 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1879)();

	i8 v1880 = (i8)(intptr_t)(ws+4248);
	i8 v1881 = *(i8*)(intptr_t)v1880;
	i8 v1882 = (0U+v1881)+(i8)(+8);
	i2 v1883 = *(i2*)(intptr_t)v1882;
	*(i2*)(intptr_t)(ws+4280) = v1883;
	i8 v1884 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1884)();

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

	i8 v1885 = (i8)(intptr_t)(ws+4274);
	i1 v1886 = *(i1*)(intptr_t)v1885;
	i1 v1887 = (i1)+255;
	if (v1886==v1887) goto c01_01c5; else goto c01_01c6;

c01_01c5:;

	i1 v1888 = (i1)+1;
	*(i1*)(intptr_t)(ws+4344) = v1888;
	i8 v1889 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1889)();

	i8 v1890 = (i8)(intptr_t)(ws+4272);
	i2 v1891 = *(i2*)(intptr_t)v1890;
	*(i2*)(intptr_t)(ws+4280) = v1891;
	i8 v1892 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1892)();

	i8 v1893 = (i8)(intptr_t)c01_s00c7;
	*(i8*)(intptr_t)(ws+4328) = v1893;
	i8 v1894 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v1894)();

	i8 v1895 = (i8)(intptr_t)(ws+4276);
	i2 v1896 = *(i2*)(intptr_t)v1895;
	*(i2*)(intptr_t)(ws+4280) = v1896;
	i8 v1897 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v1897)();

	goto c01_01c2;

c01_01c6:;

	i1 v1898 = (i1)+2;
	*(i1*)(intptr_t)(ws+4344) = v1898;
	i8 v1899 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1899)();

	i8 v1900 = (i8)(intptr_t)(ws+4272);
	i2 v1901 = *(i2*)(intptr_t)v1900;
	*(i2*)(intptr_t)(ws+4280) = v1901;
	i8 v1902 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1902)();

	i8 v1903 = (i8)(intptr_t)(ws+4274);
	i1 v1904 = *(i1*)(intptr_t)v1903;
	*(i1*)(intptr_t)(ws+4344) = v1904;
	i8 v1905 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v1905)();

	i8 v1906 = (i8)(intptr_t)(ws+4276);
	i2 v1907 = *(i2*)(intptr_t)v1906;
	*(i2*)(intptr_t)(ws+4280) = v1907;
	i8 v1908 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v1908)();

c01_01c2:;

}
	void f83_FlushCurrentStream(void);

// EmitterOpenStream workspace at ws+4256 length ws+8
void f107_EmitterOpenStream(void) {

	i8 v1909 = (i8)(intptr_t)(ws+2800);
	i8 v1910 = *(i8*)(intptr_t)v1909;
	i8 v1911 = (i8)+0;
	if (v1910==v1911) goto c01_01ca; else goto c01_01cb;

c01_01ca:;

	i8 v1912 = (i8)(intptr_t)(ws+2784);
	i8 v1913 = (i8)+2;
	i8 v1914 = (0U+v1913)*(i8)(+0);
	i8 v1915 = (0U+v1912)+v1914;
	i8 v1916 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1916 = v1915;

	i1 v1917 = (i1)+0;
	i8 v1918 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1918 = v1917;

	goto c01_01c7;

c01_01cb:;

	i1 v1919 = (i1)+0;
	*(i1*)(intptr_t)(ws+4352) = v1919;
	i8 v1920 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1920)();

	i8 v1921 = (i8)(intptr_t)(ws+2800);
	i8 v1922 = *(i8*)(intptr_t)v1921;
	i8 v1923 = (0U+v1922)+(i8)(+2);
	i8 v1924 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1924 = v1923;

	i8 v1925 = (i8)(intptr_t)(ws+2808);
	i1 v1926 = *(i1*)(intptr_t)v1925;
	i1 v1927 = (0U+v1926)+(i1)(+1);
	i8 v1928 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1928 = v1927;

c01_01c7:;

	i8 v1929 = (i8)(intptr_t)(ws+4256);
	i8 v1930 = *(i8*)(intptr_t)v1929;
	i8 v1931 = (0U+v1930)+(i8)(+8);
	i2 v1932 = *(i2*)(intptr_t)v1931;
	i8 v1933 = (i8)(intptr_t)(ws+2800);
	i8 v1934 = *(i8*)(intptr_t)v1933;
	*(i2*)(intptr_t)v1934 = v1932;

}
	void f83_FlushCurrentStream(void);

// EmitterCloseStream workspace at ws+4256 length ws+0
void f108_EmitterCloseStream(void) {

	i1 v1935 = (i1)+128;
	*(i1*)(intptr_t)(ws+4352) = v1935;
	i8 v1936 = (i8)(intptr_t)(f83_FlushCurrentStream);

	((void(*)(void))(intptr_t)v1936)();

	i8 v1937 = (i8)(intptr_t)(ws+2800);
	i8 v1938 = *(i8*)(intptr_t)v1937;
	i8 v1939 = (i8)(intptr_t)(ws+2784);
	i8 v1940 = (i8)+2;
	i8 v1941 = (0U+v1940)*(i8)(+0);
	i8 v1942 = (0U+v1939)+v1941;
	if (v1938==v1942) goto c01_01cf; else goto c01_01d0;

c01_01cf:;

	i8 v1943 = (i8)+0;
	i8 v1944 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1944 = v1943;

	goto c01_01cc;

c01_01d0:;

	i8 v1945 = (i8)(intptr_t)(ws+2800);
	i8 v1946 = *(i8*)(intptr_t)v1945;
	i8 v1947 = (0U+v1946)+(i8)(-2);
	i8 v1948 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1948 = v1947;

	i8 v1949 = (i8)(intptr_t)(ws+2808);
	i1 v1950 = *(i1*)(intptr_t)v1949;
	i1 v1951 = (0U+v1950)+(i1)(-1);
	i8 v1952 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1952 = v1951;

c01_01cc:;

}
	void f55_FCBOpenOut(void);
const i1 c01_s00c8[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f69_SimpleError(void);

// EmitterOpenfile workspace at ws+3992 length ws+9
void f109_EmitterOpenfile(void) {

	i8 v1953 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4008) = v1953;
	i8 v1954 = (i8)(intptr_t)(ws+3992);
	i8 v1955 = *(i8*)(intptr_t)v1954;
	*(i8*)(intptr_t)(ws+4016) = v1955;
	i8 v1956 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v1956)();

	i1 v1957 = *(i1*)(intptr_t)(ws+4024);
	i8 v1958 = (i8)(intptr_t)(ws+4000);
	*(i1*)(intptr_t)v1958 = v1957;

	i8 v1959 = (i8)(intptr_t)(ws+4000);
	i1 v1960 = *(i1*)(intptr_t)v1959;
	i1 v1961 = (i1)+0;
	if (v1960==v1961) goto c01_01d5; else goto c01_01d4;

c01_01d4:;

	i8 v1962 = (i8)(intptr_t)c01_s00c8;
	*(i8*)(intptr_t)(ws+4288) = v1962;
	i8 v1963 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v1963)();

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

	i1 v1964 = (i1)+69;
	*(i1*)(intptr_t)(ws+4368) = v1964;
	i8 v1965 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1965)();

	i2 v1966 = (i2)+0;
	*(i2*)(intptr_t)(ws+4360) = v1966;
	i8 v1967 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1967)();

	i8 v1968 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4000) = v1968;
	i8 v1969 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1969)();

	i1 v1970 = *(i1*)(intptr_t)(ws+4008);
	i8 v1971 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v1971 = v1970;

	i8 v1972 = (i8)(intptr_t)(ws+3992);
	i1 v1973 = *(i1*)(intptr_t)v1972;
	i1 v1974 = (i1)+0;
	if (v1973==v1974) goto c01_01da; else goto c01_01d9;

c01_01d9:;

	i8 v1975 = (i8)(intptr_t)c01_s00c9;
	*(i8*)(intptr_t)(ws+4288) = v1975;
	i8 v1976 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v1976)();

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

	i8 v1977 = (i8)(intptr_t)(ws+4032);
	i8 v1978 = *(i8*)(intptr_t)v1977;
	i8 v1979 = *(i8*)(intptr_t)v1978;
	*(i8*)(intptr_t)(ws+4072) = v1979;
	i8 v1980 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v1980)();

	i8 v1981 = *(i8*)(intptr_t)(ws+4080);
	i8 v1982 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v1982 = v1981;

	i8 v1983 = (i8)(intptr_t)(ws+4040);
	i8 v1984 = *(i8*)(intptr_t)v1983;
	i2 v1985 = v1984;
	i8 v1986 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v1986 = v1985;

	i1 v1987 = (i1)+78;
	*(i1*)(intptr_t)(ws+4368) = v1987;
	i8 v1988 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v1988)();

	i8 v1989 = (i8)(intptr_t)(ws+4048);
	i2 v1990 = *(i2*)(intptr_t)v1989;
	i2 v1991 = (0U+v1990)+(i2)(+2);
	*(i2*)(intptr_t)(ws+4360) = v1991;
	i8 v1992 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1992)();

	i8 v1993 = (i8)(intptr_t)(ws+4032);
	i8 v1994 = *(i8*)(intptr_t)v1993;
	i8 v1995 = (0U+v1994)+(i8)(+8);
	i2 v1996 = *(i2*)(intptr_t)v1995;
	*(i2*)(intptr_t)(ws+4360) = v1996;
	i8 v1997 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v1997)();

	i8 v1998 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v1998;
	i8 v1999 = (i8)(intptr_t)(ws+4032);
	i8 v2000 = *(i8*)(intptr_t)v1999;
	i8 v2001 = *(i8*)(intptr_t)v2000;
	*(i8*)(intptr_t)(ws+4368) = v2001;
	i8 v2002 = (i8)(intptr_t)(ws+4048);
	i2 v2003 = *(i2*)(intptr_t)v2002;
	i8 v2004 = v2003;
	*(i8*)(intptr_t)(ws+4376) = v2004;
	i8 v2005 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v2005)();

}
	void f29_StrLen(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f60_FCBPutBlock(void);

// EmitterDeclareExternalSubroutine workspace at ws+4040 length ws+26
void f112_EmitterDeclareExternalSubroutine(void) {

	i8 v2006 = (i8)(intptr_t)(ws+4048);
	i8 v2007 = *(i8*)(intptr_t)v2006;
	*(i8*)(intptr_t)(ws+4072) = v2007;
	i8 v2008 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v2008)();

	i8 v2009 = *(i8*)(intptr_t)(ws+4080);
	i8 v2010 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v2010 = v2009;

	i8 v2011 = (i8)(intptr_t)(ws+4056);
	i8 v2012 = *(i8*)(intptr_t)v2011;
	i2 v2013 = v2012;
	i8 v2014 = (i8)(intptr_t)(ws+4064);
	*(i2*)(intptr_t)v2014 = v2013;

	i1 v2015 = (i1)+88;
	*(i1*)(intptr_t)(ws+4368) = v2015;
	i8 v2016 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v2016)();

	i8 v2017 = (i8)(intptr_t)(ws+4064);
	i2 v2018 = *(i2*)(intptr_t)v2017;
	i2 v2019 = (0U+v2018)+(i2)(+2);
	*(i2*)(intptr_t)(ws+4360) = v2019;
	i8 v2020 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2020)();

	i8 v2021 = (i8)(intptr_t)(ws+4040);
	i2 v2022 = *(i2*)(intptr_t)v2021;
	*(i2*)(intptr_t)(ws+4360) = v2022;
	i8 v2023 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2023)();

	i8 v2024 = (i8)(intptr_t)(ws+208);
	*(i8*)(intptr_t)(ws+4360) = v2024;
	i8 v2025 = (i8)(intptr_t)(ws+4048);
	i8 v2026 = *(i8*)(intptr_t)v2025;
	*(i8*)(intptr_t)(ws+4368) = v2026;
	i8 v2027 = (i8)(intptr_t)(ws+4064);
	i2 v2028 = *(i2*)(intptr_t)v2027;
	i8 v2029 = v2028;
	*(i8*)(intptr_t)(ws+4376) = v2029;
	i8 v2030 = (i8)(intptr_t)(f60_FCBPutBlock);

	((void(*)(void))(intptr_t)v2030)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);

// EmitterReferenceSubroutineById workspace at ws+4048 length ws+4
void f113_EmitterReferenceSubroutineById(void) {

	i1 v2031 = (i1)+82;
	*(i1*)(intptr_t)(ws+4368) = v2031;
	i8 v2032 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v2032)();

	i2 v2033 = (i2)+4;
	*(i2*)(intptr_t)(ws+4360) = v2033;
	i8 v2034 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2034)();

	i8 v2035 = (i8)(intptr_t)(ws+4048);
	i2 v2036 = *(i2*)(intptr_t)v2035;
	*(i2*)(intptr_t)(ws+4360) = v2036;
	i8 v2037 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2037)();

	i8 v2038 = (i8)(intptr_t)(ws+4050);
	i2 v2039 = *(i2*)(intptr_t)v2038;
	*(i2*)(intptr_t)(ws+4360) = v2039;
	i8 v2040 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2040)();

}
	void f81_WriteB8(void);
	void f82_WriteB16(void);
	void f82_WriteB16(void);
	void f81_WriteB8(void);
	void f82_WriteB16(void);

// EmitterDeclareWorkspace workspace at ws+4032 length ws+6
void f115_EmitterDeclareWorkspace(void) {

	i1 v2050 = (i1)+87;
	*(i1*)(intptr_t)(ws+4368) = v2050;
	i8 v2051 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v2051)();

	i2 v2052 = (i2)+5;
	*(i2*)(intptr_t)(ws+4360) = v2052;
	i8 v2053 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2053)();

	i8 v2054 = (i8)(intptr_t)(ws+4032);
	i2 v2055 = *(i2*)(intptr_t)v2054;
	*(i2*)(intptr_t)(ws+4360) = v2055;
	i8 v2056 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2056)();

	i8 v2057 = (i8)(intptr_t)(ws+4034);
	i1 v2058 = *(i1*)(intptr_t)v2057;
	*(i1*)(intptr_t)(ws+4368) = v2058;
	i8 v2059 = (i8)(intptr_t)(f81_WriteB8);

	((void(*)(void))(intptr_t)v2059)();

	i8 v2060 = (i8)(intptr_t)(ws+4036);
	i2 v2061 = *(i2*)(intptr_t)v2060;
	*(i2*)(intptr_t)(ws+4360) = v2061;
	i8 v2062 = (i8)(intptr_t)(f82_WriteB16);

	((void(*)(void))(intptr_t)v2062)();

}
	void f47_FCBGetChar(void);

// I_b8 workspace at ws+4160 length ws+2
void f116_I_b8(void) {

	i8 v2063 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4168) = v2063;
	i8 v2064 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v2064)();

	i1 v2065 = *(i1*)(intptr_t)(ws+4176);
	i8 v2066 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v2066 = v2065;

	i8 v2067 = (i8)(intptr_t)(ws+4161);
	i1 v2068 = *(i1*)(intptr_t)v2067;
	i8 v2069 = (i8)(intptr_t)(ws+4160);
	*(i1*)(intptr_t)v2069 = v2068;

}
	void f116_I_b8(void);
	void f116_I_b8(void);

// I_b16 workspace at ws+4144 length ws+4
void f117_I_b16(void) {

	i8 v2070 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2070)();

	i1 v2071 = *(i1*)(intptr_t)(ws+4160);
	i8 v2072 = (i8)(intptr_t)(ws+4146);
	*(i1*)(intptr_t)v2072 = v2071;

	i8 v2073 = (i8)(intptr_t)(ws+4146);
	i1 v2074 = *(i1*)(intptr_t)v2073;
	i2 v2075 = v2074;
	i8 v2076 = (i8)(intptr_t)(ws+4144);
	*(i2*)(intptr_t)v2076 = v2075;

	i8 v2077 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2077)();

	i1 v2078 = *(i1*)(intptr_t)(ws+4160);
	i8 v2079 = (i8)(intptr_t)(ws+4147);
	*(i1*)(intptr_t)v2079 = v2078;

	i8 v2080 = (i8)(intptr_t)(ws+4144);
	i2 v2081 = *(i2*)(intptr_t)v2080;
	i8 v2082 = (i8)(intptr_t)(ws+4147);
	i1 v2083 = *(i1*)(intptr_t)v2082;
	i2 v2084 = v2083;
	i1 v2085 = (i1)+8;
	i2 v2086 = ((i2)v2084)<<v2085;
	i2 v2087 = (0U+v2081)|v2086;
	i8 v2088 = (i8)(intptr_t)(ws+4144);
	*(i2*)(intptr_t)v2088 = v2087;

}
	void f117_I_b16(void);
	void f117_I_b16(void);

// I_b32 workspace at ws+4104 length ws+8
void f118_I_b32(void) {

	i8 v2089 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2089)();

	i2 v2090 = *(i2*)(intptr_t)(ws+4144);
	i8 v2091 = (i8)(intptr_t)(ws+4108);
	*(i2*)(intptr_t)v2091 = v2090;

	i8 v2092 = (i8)(intptr_t)(ws+4108);
	i2 v2093 = *(i2*)(intptr_t)v2092;
	i4 v2094 = v2093;
	i8 v2095 = (i8)(intptr_t)(ws+4104);
	*(i4*)(intptr_t)v2095 = v2094;

	i8 v2096 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2096)();

	i2 v2097 = *(i2*)(intptr_t)(ws+4144);
	i8 v2098 = (i8)(intptr_t)(ws+4110);
	*(i2*)(intptr_t)v2098 = v2097;

	i8 v2099 = (i8)(intptr_t)(ws+4104);
	i4 v2100 = *(i4*)(intptr_t)v2099;
	i8 v2101 = (i8)(intptr_t)(ws+4110);
	i2 v2102 = *(i2*)(intptr_t)v2101;
	i4 v2103 = v2102;
	i1 v2104 = (i1)+16;
	i4 v2105 = ((i4)v2103)<<v2104;
	i4 v2106 = (0U+v2100)|v2105;
	i8 v2107 = (i8)(intptr_t)(ws+4104);
	*(i4*)(intptr_t)v2107 = v2106;

}
	void f117_I_b16(void);

// I_bsize workspace at ws+4136 length ws+4
void f119_I_bsize(void) {

	i8 v2108 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2108)();

	i2 v2109 = *(i2*)(intptr_t)(ws+4144);
	i8 v2110 = (i8)(intptr_t)(ws+4138);
	*(i2*)(intptr_t)v2110 = v2109;

	i8 v2111 = (i8)(intptr_t)(ws+4138);
	i2 v2112 = *(i2*)(intptr_t)v2111;
	i8 v2113 = (i8)(intptr_t)(ws+4136);
	*(i2*)(intptr_t)v2113 = v2112;

}
	void f116_I_b8(void);
	void f35_Alloc(void);
	void f116_I_b8(void);

// I_countedstring workspace at ws+4120 length ws+33
void f120_I_countedstring(void) {

	i8 v2114 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2114)();

	i1 v2115 = *(i1*)(intptr_t)(ws+4160);
	i8 v2116 = (i8)(intptr_t)(ws+4128);
	*(i1*)(intptr_t)v2116 = v2115;

	i8 v2117 = (i8)(intptr_t)(ws+4128);
	i1 v2118 = *(i1*)(intptr_t)v2117;
	i8 v2119 = (i8)(intptr_t)(ws+4129);
	*(i1*)(intptr_t)v2119 = v2118;

	i8 v2120 = (i8)(intptr_t)(ws+4129);
	i1 v2121 = *(i1*)(intptr_t)v2120;
	i1 v2122 = (0U+v2121)+(i1)(+1);
	i8 v2123 = v2122;
	*(i8*)(intptr_t)(ws+4160) = v2123;
	i8 v2124 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v2124)();

	i8 v2125 = *(i8*)(intptr_t)(ws+4168);
	i8 v2126 = (i8)(intptr_t)(ws+4136);
	*(i8*)(intptr_t)v2126 = v2125;

	i8 v2127 = (i8)(intptr_t)(ws+4136);
	i8 v2128 = *(i8*)(intptr_t)v2127;
	i8 v2129 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2129 = v2128;

	i8 v2130 = (i8)(intptr_t)(ws+4120);
	i8 v2131 = *(i8*)(intptr_t)v2130;
	i8 v2132 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v2132 = v2131;

c01_01db:;

	i8 v2133 = (i8)(intptr_t)(ws+4129);
	i1 v2134 = *(i1*)(intptr_t)v2133;
	i1 v2135 = (i1)+0;
	if (v2134==v2135) goto c01_01e0; else goto c01_01df;

c01_01df:;

	i8 v2136 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2136)();

	i1 v2137 = *(i1*)(intptr_t)(ws+4160);
	i8 v2138 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v2138 = v2137;

	i8 v2139 = (i8)(intptr_t)(ws+4152);
	i1 v2140 = *(i1*)(intptr_t)v2139;
	i8 v2141 = (i8)(intptr_t)(ws+4144);
	i8 v2142 = *(i8*)(intptr_t)v2141;
	*(i1*)(intptr_t)v2142 = v2140;

	i8 v2143 = (i8)(intptr_t)(ws+4144);
	i8 v2144 = *(i8*)(intptr_t)v2143;
	i8 v2145 = (0U+v2144)+(i8)(+1);
	i8 v2146 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v2146 = v2145;

	i8 v2147 = (i8)(intptr_t)(ws+4129);
	i1 v2148 = *(i1*)(intptr_t)v2147;
	i1 v2149 = (0U+v2148)+(i1)(-1);
	i8 v2150 = (i8)(intptr_t)(ws+4129);
	*(i1*)(intptr_t)v2150 = v2149;

	goto c01_01db;

c01_01e0:;

	i1 v2151 = (i1)+0;
	i8 v2152 = (i8)(intptr_t)(ws+4144);
	i8 v2153 = *(i8*)(intptr_t)v2152;
	*(i1*)(intptr_t)v2153 = v2151;

}
	void f53_FCBOpenIn(void);
	void f70_CannotOpen(void);

// InputterOpenfile workspace at ws+3992 length ws+9
void f121_InputterOpenfile(void) {

	i8 v2154 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4008) = v2154;
	i8 v2155 = (i8)(intptr_t)(ws+3992);
	i8 v2156 = *(i8*)(intptr_t)v2155;
	*(i8*)(intptr_t)(ws+4016) = v2156;
	i8 v2157 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v2157)();

	i1 v2158 = *(i1*)(intptr_t)(ws+4024);
	i8 v2159 = (i8)(intptr_t)(ws+4000);
	*(i1*)(intptr_t)v2159 = v2158;

	i8 v2160 = (i8)(intptr_t)(ws+4000);
	i1 v2161 = *(i1*)(intptr_t)v2160;
	i1 v2162 = (i1)+0;
	if (v2161==v2162) goto c01_01e5; else goto c01_01e4;

c01_01e4:;

	i8 v2163 = (i8)(intptr_t)(ws+3992);
	i8 v2164 = *(i8*)(intptr_t)v2163;
	*(i8*)(intptr_t)(ws+4008) = v2164;
	i8 v2165 = (i8)(intptr_t)(f70_CannotOpen);

	((void(*)(void))(intptr_t)v2165)();

c01_01e5:;

c01_01e1:;

}
	void f56_FCBClose(void);

// InputterClosefile workspace at ws+3992 length ws+2
void f122_InputterClosefile(void) {

	i8 v2166 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4000) = v2166;
	i8 v2167 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v2167)();

	i1 v2168 = *(i1*)(intptr_t)(ws+4008);
	i8 v2169 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v2169 = v2168;

	i8 v2170 = (i8)(intptr_t)(ws+3992);
	i1 v2171 = *(i1*)(intptr_t)v2170;
	i8 v2172 = (i8)(intptr_t)(ws+3993);
	*(i1*)(intptr_t)v2172 = v2171;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);

// ReadMid0 workspace at ws+4096 length ws+16
void f123_ReadMid0(void) {

	i8 v2173 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2173)();

	i2 v2174 = *(i2*)(intptr_t)(ws+4144);
	i8 v2175 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2175 = v2174;

	i8 v2176 = (i8)(intptr_t)(ws+4096);
	i2 v2177 = *(i2*)(intptr_t)v2176;
	*(i2*)(intptr_t)(ws+4264) = v2177;
	i8 v2178 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2178)();

	i8 v2179 = *(i8*)(intptr_t)(ws+4272);
	i8 v2180 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2180 = v2179;

	i8 v2181 = (i8)(intptr_t)(ws+4104);
	i8 v2182 = *(i8*)(intptr_t)v2181;
	i8 v2183 = (i8)(intptr_t)(ws+4088);
	i8 v2184 = *(i8*)(intptr_t)v2183;
	*(i8*)(intptr_t)v2184 = v2182;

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

	i8 v2185 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2185)();

	i2 v2186 = *(i2*)(intptr_t)(ws+4144);
	i8 v2187 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2187 = v2186;

	i8 v2188 = (i8)(intptr_t)(ws+4096);
	i2 v2189 = *(i2*)(intptr_t)v2188;
	i8 v2190 = (i8)(intptr_t)(ws+4088);
	i8 v2191 = *(i8*)(intptr_t)v2190;
	*(i2*)(intptr_t)v2191 = v2189;

	i8 v2192 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2192)();

	i2 v2193 = *(i2*)(intptr_t)(ws+4144);
	i8 v2194 = (i8)(intptr_t)(ws+4098);
	*(i2*)(intptr_t)v2194 = v2193;

	i8 v2195 = (i8)(intptr_t)(ws+4098);
	i2 v2196 = *(i2*)(intptr_t)v2195;
	i8 v2197 = (i8)(intptr_t)(ws+4088);
	i8 v2198 = *(i8*)(intptr_t)v2197;
	i8 v2199 = (0U+v2198)+(i8)(+2);
	*(i2*)(intptr_t)v2199 = v2196;

	i8 v2200 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2200)();

	i2 v2201 = *(i2*)(intptr_t)(ws+4144);
	i8 v2202 = (i8)(intptr_t)(ws+4100);
	*(i2*)(intptr_t)v2202 = v2201;

	i8 v2203 = (i8)(intptr_t)(ws+4100);
	i2 v2204 = *(i2*)(intptr_t)v2203;
	i8 v2205 = (i8)(intptr_t)(ws+4088);
	i8 v2206 = *(i8*)(intptr_t)v2205;
	i8 v2207 = (0U+v2206)+(i8)(+4);
	*(i2*)(intptr_t)v2207 = v2204;

	i8 v2208 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2208)();

	i1 v2209 = *(i1*)(intptr_t)(ws+4160);
	i8 v2210 = (i8)(intptr_t)(ws+4102);
	*(i1*)(intptr_t)v2210 = v2209;

	i8 v2211 = (i8)(intptr_t)(ws+4102);
	i1 v2212 = *(i1*)(intptr_t)v2211;
	i8 v2213 = (i8)(intptr_t)(ws+4088);
	i8 v2214 = *(i8*)(intptr_t)v2213;
	i8 v2215 = (0U+v2214)+(i8)(+6);
	*(i1*)(intptr_t)v2215 = v2212;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f116_I_b8(void);

// ReadMid3 workspace at ws+4096 length ws+21
void f126_ReadMid3(void) {

	i8 v2216 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2216)();

	i2 v2217 = *(i2*)(intptr_t)(ws+4144);
	i8 v2218 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2218 = v2217;

	i8 v2219 = (i8)(intptr_t)(ws+4096);
	i2 v2220 = *(i2*)(intptr_t)v2219;
	*(i2*)(intptr_t)(ws+4264) = v2220;
	i8 v2221 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2221)();

	i8 v2222 = *(i8*)(intptr_t)(ws+4272);
	i8 v2223 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2223 = v2222;

	i8 v2224 = (i8)(intptr_t)(ws+4104);
	i8 v2225 = *(i8*)(intptr_t)v2224;
	i8 v2226 = (i8)(intptr_t)(ws+4088);
	i8 v2227 = *(i8*)(intptr_t)v2226;
	*(i8*)(intptr_t)v2227 = v2225;

	i8 v2228 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2228)();

	i1 v2229 = *(i1*)(intptr_t)(ws+4160);
	i8 v2230 = (i8)(intptr_t)(ws+4112);
	*(i1*)(intptr_t)v2230 = v2229;

	i8 v2231 = (i8)(intptr_t)(ws+4112);
	i1 v2232 = *(i1*)(intptr_t)v2231;
	i8 v2233 = (i8)(intptr_t)(ws+4088);
	i8 v2234 = *(i8*)(intptr_t)v2233;
	i8 v2235 = (0U+v2234)+(i8)(+10);
	*(i1*)(intptr_t)v2235 = v2232;

	i8 v2236 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2236)();

	i2 v2237 = *(i2*)(intptr_t)(ws+4136);
	i8 v2238 = (i8)(intptr_t)(ws+4114);
	*(i2*)(intptr_t)v2238 = v2237;

	i8 v2239 = (i8)(intptr_t)(ws+4114);
	i2 v2240 = *(i2*)(intptr_t)v2239;
	i8 v2241 = (i8)(intptr_t)(ws+4088);
	i8 v2242 = *(i8*)(intptr_t)v2241;
	i8 v2243 = (0U+v2242)+(i8)(+12);
	*(i2*)(intptr_t)v2243 = v2240;

	i8 v2244 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2244)();

	i1 v2245 = *(i1*)(intptr_t)(ws+4160);
	i8 v2246 = (i8)(intptr_t)(ws+4116);
	*(i1*)(intptr_t)v2246 = v2245;

	i8 v2247 = (i8)(intptr_t)(ws+4116);
	i1 v2248 = *(i1*)(intptr_t)v2247;
	i8 v2249 = (i8)(intptr_t)(ws+4088);
	i8 v2250 = *(i8*)(intptr_t)v2249;
	i8 v2251 = (0U+v2250)+(i8)(+14);
	*(i1*)(intptr_t)v2251 = v2248;

}
	void f120_I_countedstring(void);

// ReadMid4 workspace at ws+4096 length ws+8
void f127_ReadMid4(void) {

	i8 v2252 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v2252)();

	i8 v2253 = *(i8*)(intptr_t)(ws+4120);
	i8 v2254 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v2254 = v2253;

	i8 v2255 = (i8)(intptr_t)(ws+4096);
	i8 v2256 = *(i8*)(intptr_t)v2255;
	i8 v2257 = (i8)(intptr_t)(ws+4088);
	i8 v2258 = *(i8*)(intptr_t)v2257;
	*(i8*)(intptr_t)v2258 = v2256;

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

	i8 v2259 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2259)();

	i2 v2260 = *(i2*)(intptr_t)(ws+4144);
	i8 v2261 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2261 = v2260;

	i8 v2262 = (i8)(intptr_t)(ws+4096);
	i2 v2263 = *(i2*)(intptr_t)v2262;
	*(i2*)(intptr_t)(ws+4264) = v2263;
	i8 v2264 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2264)();

	i8 v2265 = *(i8*)(intptr_t)(ws+4272);
	i8 v2266 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2266 = v2265;

	i8 v2267 = (i8)(intptr_t)(ws+4104);
	i8 v2268 = *(i8*)(intptr_t)v2267;
	i8 v2269 = (i8)(intptr_t)(ws+4088);
	i8 v2270 = *(i8*)(intptr_t)v2269;
	*(i8*)(intptr_t)v2270 = v2268;

	i8 v2271 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2271)();

	i2 v2272 = *(i2*)(intptr_t)(ws+4144);
	i8 v2273 = (i8)(intptr_t)(ws+4112);
	*(i2*)(intptr_t)v2273 = v2272;

	i8 v2274 = (i8)(intptr_t)(ws+4112);
	i2 v2275 = *(i2*)(intptr_t)v2274;
	*(i2*)(intptr_t)(ws+4264) = v2275;
	i8 v2276 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2276)();

	i8 v2277 = *(i8*)(intptr_t)(ws+4272);
	i8 v2278 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v2278 = v2277;

	i8 v2279 = (i8)(intptr_t)(ws+4120);
	i8 v2280 = *(i8*)(intptr_t)v2279;
	i8 v2281 = (i8)(intptr_t)(ws+4088);
	i8 v2282 = *(i8*)(intptr_t)v2281;
	i8 v2283 = (0U+v2282)+(i8)(+8);
	*(i8*)(intptr_t)v2283 = v2280;

	i8 v2284 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2284)();

	i1 v2285 = *(i1*)(intptr_t)(ws+4160);
	i8 v2286 = (i8)(intptr_t)(ws+4128);
	*(i1*)(intptr_t)v2286 = v2285;

	i8 v2287 = (i8)(intptr_t)(ws+4128);
	i1 v2288 = *(i1*)(intptr_t)v2287;
	i8 v2289 = (i8)(intptr_t)(ws+4088);
	i8 v2290 = *(i8*)(intptr_t)v2289;
	i8 v2291 = (0U+v2290)+(i8)(+8);
	i8 v2292 = (0U+v2291)+(i8)(+10);
	*(i1*)(intptr_t)v2292 = v2288;

	i8 v2293 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2293)();

	i2 v2294 = *(i2*)(intptr_t)(ws+4136);
	i8 v2295 = (i8)(intptr_t)(ws+4130);
	*(i2*)(intptr_t)v2295 = v2294;

	i8 v2296 = (i8)(intptr_t)(ws+4130);
	i2 v2297 = *(i2*)(intptr_t)v2296;
	i8 v2298 = (i8)(intptr_t)(ws+4088);
	i8 v2299 = *(i8*)(intptr_t)v2298;
	i8 v2300 = (0U+v2299)+(i8)(+8);
	i8 v2301 = (0U+v2300)+(i8)(+12);
	*(i2*)(intptr_t)v2301 = v2297;

	i8 v2302 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2302)();

	i1 v2303 = *(i1*)(intptr_t)(ws+4160);
	i8 v2304 = (i8)(intptr_t)(ws+4132);
	*(i1*)(intptr_t)v2304 = v2303;

	i8 v2305 = (i8)(intptr_t)(ws+4132);
	i1 v2306 = *(i1*)(intptr_t)v2305;
	i8 v2307 = (i8)(intptr_t)(ws+4088);
	i8 v2308 = *(i8*)(intptr_t)v2307;
	i8 v2309 = (0U+v2308)+(i8)(+8);
	i8 v2310 = (0U+v2309)+(i8)(+14);
	*(i1*)(intptr_t)v2310 = v2306;

	i8 v2311 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2311)();

	i1 v2312 = *(i1*)(intptr_t)(ws+4160);
	i8 v2313 = (i8)(intptr_t)(ws+4133);
	*(i1*)(intptr_t)v2313 = v2312;

	i8 v2314 = (i8)(intptr_t)(ws+4133);
	i1 v2315 = *(i1*)(intptr_t)v2314;
	i8 v2316 = (i8)(intptr_t)(ws+4088);
	i8 v2317 = *(i8*)(intptr_t)v2316;
	i8 v2318 = (0U+v2317)+(i8)(+23);
	*(i1*)(intptr_t)v2318 = v2315;

}
	void f118_I_b32(void);

// ReadMid6 workspace at ws+4096 length ws+4
void f129_ReadMid6(void) {

	i8 v2319 = (i8)(intptr_t)(f118_I_b32);

	((void(*)(void))(intptr_t)v2319)();

	i4 v2320 = *(i4*)(intptr_t)(ws+4104);
	i8 v2321 = (i8)(intptr_t)(ws+4096);
	*(i4*)(intptr_t)v2321 = v2320;

	i8 v2322 = (i8)(intptr_t)(ws+4096);
	i4 v2323 = *(i4*)(intptr_t)v2322;
	i8 v2324 = (i8)(intptr_t)(ws+4088);
	i8 v2325 = *(i8*)(intptr_t)v2324;
	*(i4*)(intptr_t)v2325 = v2323;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);

// ReadMid7 workspace at ws+4096 length ws+24
void f130_ReadMid7(void) {

	i8 v2326 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2326)();

	i2 v2327 = *(i2*)(intptr_t)(ws+4144);
	i8 v2328 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2328 = v2327;

	i8 v2329 = (i8)(intptr_t)(ws+4096);
	i2 v2330 = *(i2*)(intptr_t)v2329;
	*(i2*)(intptr_t)(ws+4264) = v2330;
	i8 v2331 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v2331)();

	i8 v2332 = *(i8*)(intptr_t)(ws+4272);
	i8 v2333 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v2333 = v2332;

	i8 v2334 = (i8)(intptr_t)(ws+4104);
	i8 v2335 = *(i8*)(intptr_t)v2334;
	i8 v2336 = (i8)(intptr_t)(ws+4088);
	i8 v2337 = *(i8*)(intptr_t)v2336;
	*(i8*)(intptr_t)v2337 = v2335;

	i8 v2338 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2338)();

	i1 v2339 = *(i1*)(intptr_t)(ws+4160);
	i8 v2340 = (i8)(intptr_t)(ws+4112);
	*(i1*)(intptr_t)v2340 = v2339;

	i8 v2341 = (i8)(intptr_t)(ws+4112);
	i1 v2342 = *(i1*)(intptr_t)v2341;
	i8 v2343 = (i8)(intptr_t)(ws+4088);
	i8 v2344 = *(i8*)(intptr_t)v2343;
	i8 v2345 = (0U+v2344)+(i8)(+10);
	*(i1*)(intptr_t)v2345 = v2342;

	i8 v2346 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2346)();

	i2 v2347 = *(i2*)(intptr_t)(ws+4136);
	i8 v2348 = (i8)(intptr_t)(ws+4114);
	*(i2*)(intptr_t)v2348 = v2347;

	i8 v2349 = (i8)(intptr_t)(ws+4114);
	i2 v2350 = *(i2*)(intptr_t)v2349;
	i8 v2351 = (i8)(intptr_t)(ws+4088);
	i8 v2352 = *(i8*)(intptr_t)v2351;
	i8 v2353 = (0U+v2352)+(i8)(+12);
	*(i2*)(intptr_t)v2353 = v2350;

	i8 v2354 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2354)();

	i1 v2355 = *(i1*)(intptr_t)(ws+4160);
	i8 v2356 = (i8)(intptr_t)(ws+4116);
	*(i1*)(intptr_t)v2356 = v2355;

	i8 v2357 = (i8)(intptr_t)(ws+4116);
	i1 v2358 = *(i1*)(intptr_t)v2357;
	i8 v2359 = (i8)(intptr_t)(ws+4088);
	i8 v2360 = *(i8*)(intptr_t)v2359;
	i8 v2361 = (0U+v2360)+(i8)(+14);
	*(i1*)(intptr_t)v2361 = v2358;

	i8 v2362 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v2362)();

	i2 v2363 = *(i2*)(intptr_t)(ws+4136);
	i8 v2364 = (i8)(intptr_t)(ws+4118);
	*(i2*)(intptr_t)v2364 = v2363;

	i8 v2365 = (i8)(intptr_t)(ws+4118);
	i2 v2366 = *(i2*)(intptr_t)v2365;
	i8 v2367 = (i8)(intptr_t)(ws+4088);
	i8 v2368 = *(i8*)(intptr_t)v2367;
	i8 v2369 = (0U+v2368)+(i8)(+16);
	*(i2*)(intptr_t)v2369 = v2366;

}
	void f118_I_b32(void);
	void f117_I_b16(void);

// ReadMid8 workspace at ws+4096 length ws+6
void f131_ReadMid8(void) {

	i8 v2370 = (i8)(intptr_t)(f118_I_b32);

	((void(*)(void))(intptr_t)v2370)();

	i4 v2371 = *(i4*)(intptr_t)(ws+4104);
	i8 v2372 = (i8)(intptr_t)(ws+4096);
	*(i4*)(intptr_t)v2372 = v2371;

	i8 v2373 = (i8)(intptr_t)(ws+4096);
	i4 v2374 = *(i4*)(intptr_t)v2373;
	i8 v2375 = (i8)(intptr_t)(ws+4088);
	i8 v2376 = *(i8*)(intptr_t)v2375;
	*(i4*)(intptr_t)v2376 = v2374;

	i8 v2377 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2377)();

	i2 v2378 = *(i2*)(intptr_t)(ws+4144);
	i8 v2379 = (i8)(intptr_t)(ws+4100);
	*(i2*)(intptr_t)v2379 = v2378;

	i8 v2380 = (i8)(intptr_t)(ws+4100);
	i2 v2381 = *(i2*)(intptr_t)v2380;
	i8 v2382 = (i8)(intptr_t)(ws+4088);
	i8 v2383 = *(i8*)(intptr_t)v2382;
	i8 v2384 = (0U+v2383)+(i8)(+4);
	*(i2*)(intptr_t)v2384 = v2381;

}
	void f116_I_b8(void);

// ReadMid9 workspace at ws+4096 length ws+1
void f132_ReadMid9(void) {

	i8 v2385 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v2385)();

	i1 v2386 = *(i1*)(intptr_t)(ws+4160);
	i8 v2387 = (i8)(intptr_t)(ws+4096);
	*(i1*)(intptr_t)v2387 = v2386;

	i8 v2388 = (i8)(intptr_t)(ws+4096);
	i1 v2389 = *(i1*)(intptr_t)v2388;
	i8 v2390 = (i8)(intptr_t)(ws+4088);
	i8 v2391 = *(i8*)(intptr_t)v2390;
	*(i1*)(intptr_t)v2391 = v2389;

}
	void f117_I_b16(void);

// ReadMid10 workspace at ws+4096 length ws+2
void f133_ReadMid10(void) {

	i8 v2392 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v2392)();

	i2 v2393 = *(i2*)(intptr_t)(ws+4144);
	i8 v2394 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v2394 = v2393;

	i8 v2395 = (i8)(intptr_t)(ws+4096);
	i2 v2396 = *(i2*)(intptr_t)v2395;
	i8 v2397 = (i8)(intptr_t)(ws+4088);
	i8 v2398 = *(i8*)(intptr_t)v2397;
	*(i2*)(intptr_t)v2398 = v2396;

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

	i8 v3025 = (i8)(intptr_t)(ws+3584);
	*(i8*)(intptr_t)(ws+4184) = v3025;
	i8 v3026 = (i8)+116;
	*(i8*)(intptr_t)(ws+4192) = v3026;
	i8 v3027 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v3027)();

}
	void f149_PreferredValuesReset(void);

// AllocSubrId workspace at ws+4104 length ws+2
void f151_AllocSubrId(void) {

	i8 v3038 = (i8)(intptr_t)(ws+58);
	i2 v3039 = *(i2*)(intptr_t)v3038;
	i8 v3040 = (i8)(intptr_t)(ws+4104);
	*(i2*)(intptr_t)v3040 = v3039;

	i8 v3041 = (i8)(intptr_t)(ws+58);
	i2 v3042 = *(i2*)(intptr_t)v3041;
	i2 v3043 = (0U+v3042)+(i2)(+1);
	i8 v3044 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v3044 = v3043;

}
	void f6_MemSet(void);
	void f71_InternalAlloc(void);

// AllocNewInstruction workspace at ws+4120 length ws+16
void f152_AllocNewInstruction(void) {

	i8 v3047 = (i8)(intptr_t)(ws+3704);
	i8 v3048 = *(i8*)(intptr_t)v3047;
	i8 v3049 = (i8)+0;
	if (v3048==v3049) goto c01_02c1; else goto c01_02c0;

c01_02c0:;

	i8 v3050 = (i8)(intptr_t)(ws+3704);
	i8 v3051 = *(i8*)(intptr_t)v3050;
	i8 v3052 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v3052 = v3051;

	i8 v3053 = (i8)(intptr_t)(ws+3704);
	i8 v3054 = *(i8*)(intptr_t)v3053;
	i8 v3055 = *(i8*)(intptr_t)v3054;
	i8 v3056 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v3056 = v3055;

	i8 v3057 = (i8)(intptr_t)(ws+4120);
	i8 v3058 = *(i8*)(intptr_t)v3057;
	*(i8*)(intptr_t)(ws+4376) = v3058;
	i1 v3059 = (i1)+0;
	*(i1*)(intptr_t)(ws+4384) = v3059;
	i8 v3060 = (i8)+87;
	*(i8*)(intptr_t)(ws+4392) = v3060;
	i8 v3061 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v3061)();

	goto c01_02bd;

c01_02c1:;

	i8 v3062 = (i8)+87;
	*(i8*)(intptr_t)(ws+4248) = v3062;
	i8 v3063 = (i8)(intptr_t)(f71_InternalAlloc);

	((void(*)(void))(intptr_t)v3063)();

	i8 v3064 = *(i8*)(intptr_t)(ws+4256);
	i8 v3065 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v3065 = v3064;

	i8 v3066 = (i8)(intptr_t)(ws+4128);
	i8 v3067 = *(i8*)(intptr_t)v3066;
	i8 v3068 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v3068 = v3067;

c01_02bd:;

}

// FreeInstruction workspace at ws+4128 length ws+8
void f153_FreeInstruction(void) {

	i8 v3069 = (i8)(intptr_t)(ws+3704);
	i8 v3070 = *(i8*)(intptr_t)v3069;
	i8 v3071 = (i8)(intptr_t)(ws+4128);
	i8 v3072 = *(i8*)(intptr_t)v3071;
	*(i8*)(intptr_t)v3072 = v3070;

	i8 v3073 = (i8)(intptr_t)(ws+4128);
	i8 v3074 = *(i8*)(intptr_t)v3073;
	i8 v3075 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v3075 = v3074;

}
	void f37_Free(void);

// PurgeAllFreeInstructions workspace at ws+4280 length ws+8
void f73_PurgeAllFreeInstructions(void) {

c01_02c2:;

	i8 v3076 = (i8)(intptr_t)(ws+3704);
	i8 v3077 = *(i8*)(intptr_t)v3076;
	i8 v3078 = (i8)+0;
	if (v3077==v3078) goto c01_02c7; else goto c01_02c6;

c01_02c6:;

	i8 v3079 = (i8)(intptr_t)(ws+3704);
	i8 v3080 = *(i8*)(intptr_t)v3079;
	i8 v3081 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v3081 = v3080;

	i8 v3082 = (i8)(intptr_t)(ws+3704);
	i8 v3083 = *(i8*)(intptr_t)v3082;
	i8 v3084 = *(i8*)(intptr_t)v3083;
	i8 v3085 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v3085 = v3084;

	i8 v3086 = (i8)(intptr_t)(ws+4280);
	i8 v3087 = *(i8*)(intptr_t)v3086;
	*(i8*)(intptr_t)(ws+4288) = v3087;
	i8 v3088 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v3088)();

	goto c01_02c2;

c01_02c7:;

}

// FindConflictingRegisters workspace at ws+4160 length ws+16
void f154_FindConflictingRegisters(void) {

	i8 v3089 = (i8)(intptr_t)(ws+4160);
	i1 v3090 = *(i1*)(intptr_t)v3089;
	i8 v3091 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v3091 = v3090;

	i8 v3092 = (i8)(intptr_t)((i1*)f2___main_s0176);
	i8 v3093 = (i8)+16;
	i8 v3094 = (0U+v3093)*(i8)(+0);
	i8 v3095 = (0U+v3092)+v3094;
	i8 v3096 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v3096 = v3095;

c01_02c8:;

	i8 v3097 = (i8)(intptr_t)(ws+4168);
	i8 v3098 = *(i8*)(intptr_t)v3097;
	i8 v3099 = (i8)(intptr_t)((i1*)f2___main_s0176);
	i8 v3100 = (i8)+16;
	i8 v3101 = (0U+v3100)*(i8)(+5);
	i8 v3102 = (0U+v3099)+v3101;
	if (v3098==v3102) goto c01_02cd; else goto c01_02cc;

c01_02cc:;

	i8 v3103 = (i8)(intptr_t)(ws+4168);
	i8 v3104 = *(i8*)(intptr_t)v3103;
	i8 v3105 = (0U+v3104)+(i8)(+8);
	i1 v3106 = *(i1*)(intptr_t)v3105;
	i8 v3107 = (i8)(intptr_t)(ws+4160);
	i1 v3108 = *(i1*)(intptr_t)v3107;
	i1 v3109 = (0U+v3106)&v3108;
	i1 v3110 = (i1)+0;
	if (v3109==v3110) goto c01_02d2; else goto c01_02d1;

c01_02d1:;

	i8 v3111 = (i8)(intptr_t)(ws+4161);
	i1 v3112 = *(i1*)(intptr_t)v3111;
	i8 v3113 = (i8)(intptr_t)(ws+4168);
	i8 v3114 = *(i8*)(intptr_t)v3113;
	i8 v3115 = (0U+v3114)+(i8)(+9);
	i1 v3116 = *(i1*)(intptr_t)v3115;
	i1 v3117 = (0U+v3112)|v3116;
	i8 v3118 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v3118 = v3117;

c01_02d2:;

c01_02ce:;

	i8 v3119 = (i8)(intptr_t)(ws+4168);
	i8 v3120 = *(i8*)(intptr_t)v3119;
	i8 v3121 = (0U+v3120)+(i8)(+16);
	i8 v3122 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v3122 = v3121;

	goto c01_02c8;

c01_02cd:;

}

// FindCompatibleRegisters workspace at ws+4160 length ws+16
void f155_FindCompatibleRegisters(void) {

	i1 v3123 = (i1)-1;
	i8 v3124 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v3124 = v3123;

	i8 v3125 = (i8)(intptr_t)((i1*)f2___main_s0176);
	i8 v3126 = (i8)+16;
	i8 v3127 = (0U+v3126)*(i8)(+0);
	i8 v3128 = (0U+v3125)+v3127;
	i8 v3129 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v3129 = v3128;

c01_02d3:;

	i8 v3130 = (i8)(intptr_t)(ws+4168);
	i8 v3131 = *(i8*)(intptr_t)v3130;
	i8 v3132 = (i8)(intptr_t)((i1*)f2___main_s0176);
	i8 v3133 = (i8)+16;
	i8 v3134 = (0U+v3133)*(i8)(+5);
	i8 v3135 = (0U+v3132)+v3134;
	if (v3131==v3135) goto c01_02d8; else goto c01_02d7;

c01_02d7:;

	i8 v3136 = (i8)(intptr_t)(ws+4168);
	i8 v3137 = *(i8*)(intptr_t)v3136;
	i8 v3138 = (0U+v3137)+(i8)(+8);
	i1 v3139 = *(i1*)(intptr_t)v3138;
	i8 v3140 = (i8)(intptr_t)(ws+4160);
	i1 v3141 = *(i1*)(intptr_t)v3140;
	i1 v3142 = (0U+v3139)&v3141;
	i1 v3143 = (i1)+0;
	if (v3142==v3143) goto c01_02dd; else goto c01_02dc;

c01_02dc:;

	i8 v3144 = (i8)(intptr_t)(ws+4161);
	i1 v3145 = *(i1*)(intptr_t)v3144;
	i8 v3146 = (i8)(intptr_t)(ws+4168);
	i8 v3147 = *(i8*)(intptr_t)v3146;
	i8 v3148 = (0U+v3147)+(i8)(+10);
	i1 v3149 = *(i1*)(intptr_t)v3148;
	i1 v3150 = (0U+v3145)&v3149;
	i8 v3151 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v3151 = v3150;

c01_02dd:;

c01_02d9:;

	i8 v3152 = (i8)(intptr_t)(ws+4168);
	i8 v3153 = *(i8*)(intptr_t)v3152;
	i8 v3154 = (0U+v3153)+(i8)(+16);
	i8 v3155 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v3155 = v3154;

	goto c01_02d3;

c01_02d8:;

}

// FindFirst workspace at ws+4224 length ws+2
void f156_FindFirst(void) {

	i1 v3156 = (i1)+1;
	i8 v3157 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3157 = v3156;

c01_02de:;

	i8 v3158 = (i8)(intptr_t)(ws+4225);
	i1 v3159 = *(i1*)(intptr_t)v3158;
	i1 v3160 = (i1)+0;
	if (v3159==v3160) goto c01_02e3; else goto c01_02e2;

c01_02e2:;

	i8 v3161 = (i8)(intptr_t)(ws+4224);
	i1 v3162 = *(i1*)(intptr_t)v3161;
	i8 v3163 = (i8)(intptr_t)(ws+4225);
	i1 v3164 = *(i1*)(intptr_t)v3163;
	i1 v3165 = (0U+v3162)&v3164;
	i1 v3166 = (i1)+0;
	if (v3165==v3166) goto c01_02e8; else goto c01_02e7;

c01_02e7:;

	return;

c01_02e8:;

c01_02e4:;

	i8 v3167 = (i8)(intptr_t)(ws+4225);
	i1 v3168 = *(i1*)(intptr_t)v3167;
	i1 v3169 = (i1)+1;
	i1 v3170 = ((i1)v3168)<<v3169;
	i8 v3171 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3171 = v3170;

	goto c01_02de;

c01_02e3:;

	i1 v3172 = (i1)+0;
	i8 v3173 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v3173 = v3172;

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

	i8 v3241 = (i8)(intptr_t)(ws+48);
	i8 v3242 = *(i8*)(intptr_t)v3241;
	*(i8*)(intptr_t)(ws+4256) = v3242;
	i8 v3243 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v3243)();

	i8 v3244 = (i8)(intptr_t)c01_s00ca;
	*(i8*)(intptr_t)(ws+4328) = v3244;
	i8 v3245 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3245)();

	i8 v3246 = (i8)(intptr_t)(ws+4240);
	i8 v3247 = *(i8*)(intptr_t)v3246;
	*(i8*)(intptr_t)(ws+4248) = v3247;
	i8 v3248 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v3248)();

	i8 v3249 = (i8)(intptr_t)c01_s00cb;
	*(i8*)(intptr_t)(ws+4328) = v3249;
	i8 v3250 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3250)();

	i8 v3251 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v3251)();

	i8 v3252 = (i8)(intptr_t)(ws+4240);
	i8 v3253 = *(i8*)(intptr_t)v3252;
	*(i8*)(intptr_t)(ws+4248) = v3253;
	i8 v3254 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v3254)();

}
const i1 c01_s00cc[] = { 0x28,0x69,0x31,0x2a,0x29,0 };
	void f93_E(void);
	void f106_E_wsref(void);
	void f98_E_i16(void);
	void f106_E_wsref(void);

// E_symref workspace at ws+4256 length ws+10
void f162_E_symref(void) {

	i8 v3255 = (i8)(intptr_t)(ws+4256);
	i8 v3256 = *(i8*)(intptr_t)v3255;
	i8 v3257 = (0U+v3256)+(i8)(+10);
	i1 v3258 = *(i1*)(intptr_t)v3257;
	i1 v3259 = (i1)+255;
	if (v3258==v3259) goto c01_02fd; else goto c01_02fe;

c01_02fd:;

	i8 v3260 = (i8)(intptr_t)c01_s00cc;
	*(i8*)(intptr_t)(ws+4328) = v3260;
	i8 v3261 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3261)();

	i8 v3262 = (i8)(intptr_t)(ws+4256);
	i8 v3263 = *(i8*)(intptr_t)v3262;
	i8 v3264 = *(i8*)(intptr_t)v3263;
	i8 v3265 = (0U+v3264)+(i8)(+8);
	i2 v3266 = *(i2*)(intptr_t)v3265;
	*(i2*)(intptr_t)(ws+4272) = v3266;
	i8 v3267 = (i8)(intptr_t)(ws+4256);
	i8 v3268 = *(i8*)(intptr_t)v3267;
	i8 v3269 = (0U+v3268)+(i8)(+10);
	i1 v3270 = *(i1*)(intptr_t)v3269;
	*(i1*)(intptr_t)(ws+4274) = v3270;
	i8 v3271 = (i8)(intptr_t)(ws+4256);
	i8 v3272 = *(i8*)(intptr_t)v3271;
	i8 v3273 = (0U+v3272)+(i8)(+12);
	i2 v3274 = *(i2*)(intptr_t)v3273;
	*(i2*)(intptr_t)(ws+4276) = v3274;
	i8 v3275 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v3275)();

	i8 v3276 = (i8)(intptr_t)(ws+4264);
	i2 v3277 = *(i2*)(intptr_t)v3276;
	i2 v3278 = (i2)+0;
	if (v3277==v3278) goto c01_0303; else goto c01_0302;

c01_0302:;

	i8 v3279 = (i8)(intptr_t)(ws+4264);
	i2 v3280 = *(i2*)(intptr_t)v3279;
	*(i2*)(intptr_t)(ws+4272) = v3280;
	i8 v3281 = (i8)(intptr_t)(f98_E_i16);

	((void(*)(void))(intptr_t)v3281)();

c01_0303:;

c01_02ff:;

	goto c01_02fa;

c01_02fe:;

	i8 v3282 = (i8)(intptr_t)(ws+4256);
	i8 v3283 = *(i8*)(intptr_t)v3282;
	i8 v3284 = *(i8*)(intptr_t)v3283;
	i8 v3285 = (0U+v3284)+(i8)(+8);
	i2 v3286 = *(i2*)(intptr_t)v3285;
	*(i2*)(intptr_t)(ws+4272) = v3286;
	i8 v3287 = (i8)(intptr_t)(ws+4256);
	i8 v3288 = *(i8*)(intptr_t)v3287;
	i8 v3289 = (0U+v3288)+(i8)(+10);
	i1 v3290 = *(i1*)(intptr_t)v3289;
	*(i1*)(intptr_t)(ws+4274) = v3290;
	i8 v3291 = (i8)(intptr_t)(ws+4256);
	i8 v3292 = *(i8*)(intptr_t)v3291;
	i8 v3293 = (0U+v3292)+(i8)(+12);
	i2 v3294 = *(i2*)(intptr_t)v3293;
	i8 v3295 = (i8)(intptr_t)(ws+4264);
	i2 v3296 = *(i2*)(intptr_t)v3295;
	i2 v3297 = (0U+v3294)+v3296;
	*(i2*)(intptr_t)(ws+4276) = v3297;
	i8 v3298 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v3298)();

c01_02fa:;

}

// ArchEndInstruction workspace at ws+4128 length ws+0
void f163_ArchEndInstruction(void) {

}
	void f90_E_nl(void);

// ArchEndGroup workspace at ws+4120 length ws+0
void f164_ArchEndGroup(void) {

	i8 v3299 = (i8)(intptr_t)(f90_E_nl);

	((void(*)(void))(intptr_t)v3299)();

}
const i1 c01_s00cd[] = { 0x76,0x61,0x72,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// PushVid workspace at ws+4280 length ws+2
void f165_PushVid(void) {

	i8 v3300 = (i8)(intptr_t)(ws+3840);
	i1 v3301 = *(i1*)(intptr_t)v3300;
	i1 v3302 = (i1)+64;
	if (v3301==v3302) goto c01_0307; else goto c01_0308;

c01_0307:;

	i8 v3303 = (i8)(intptr_t)c01_s00cd;
	*(i8*)(intptr_t)(ws+4288) = v3303;
	i8 v3304 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v3304)();

c01_0308:;

c01_0304:;

	i8 v3305 = (i8)(intptr_t)(ws+4280);
	i2 v3306 = *(i2*)(intptr_t)v3305;
	i8 v3307 = (i8)(intptr_t)(ws+3712);
	i8 v3308 = (i8)(intptr_t)(ws+3840);
	i1 v3309 = *(i1*)(intptr_t)v3308;
	i8 v3310 = v3309;
	i1 v3311 = (i1)+1;
	i8 v3312 = ((i8)v3310)<<v3311;
	i8 v3313 = (0U+v3307)+v3312;
	*(i2*)(intptr_t)v3313 = v3306;

	i8 v3314 = (i8)(intptr_t)(ws+3840);
	i1 v3315 = *(i1*)(intptr_t)v3314;
	i1 v3316 = (0U+v3315)+(i1)(+1);
	i8 v3317 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v3317 = v3316;

}
	void f165_PushVid(void);

// Push workspace at ws+4272 length ws+2
void f166_Push(void) {

	i8 v3318 = (i8)(intptr_t)(ws+3842);
	i2 v3319 = *(i2*)(intptr_t)v3318;
	i8 v3320 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v3320 = v3319;

	i8 v3321 = (i8)(intptr_t)(ws+3842);
	i2 v3322 = *(i2*)(intptr_t)v3321;
	i2 v3323 = (0U+v3322)+(i2)(+1);
	i8 v3324 = (i8)(intptr_t)(ws+3842);
	*(i2*)(intptr_t)v3324 = v3323;

	i8 v3325 = (i8)(intptr_t)(ws+4272);
	i2 v3326 = *(i2*)(intptr_t)v3325;
	*(i2*)(intptr_t)(ws+4280) = v3326;
	i8 v3327 = (i8)(intptr_t)(f165_PushVid);

	((void(*)(void))(intptr_t)v3327)();

}
const i1 c01_s00ce[] = { 0x76,0x61,0x72,0x73,0x74,0x61,0x63,0x6b,0x20,0x75,0x6e,0x64,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// CheckVarstackUnderflow workspace at ws+4280 length ws+0
void f167_CheckVarstackUnderflow(void) {

	i8 v3328 = (i8)(intptr_t)(ws+3840);
	i1 v3329 = *(i1*)(intptr_t)v3328;
	i1 v3330 = (i1)+0;
	if (v3329==v3330) goto c01_030c; else goto c01_030d;

c01_030c:;

	i8 v3331 = (i8)(intptr_t)c01_s00ce;
	*(i8*)(intptr_t)(ws+4288) = v3331;
	i8 v3332 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v3332)();

c01_030d:;

c01_0309:;

}
	void f167_CheckVarstackUnderflow(void);

// Pop workspace at ws+4272 length ws+2
void f168_Pop(void) {

	i8 v3333 = (i8)(intptr_t)(f167_CheckVarstackUnderflow);

	((void(*)(void))(intptr_t)v3333)();

	i8 v3334 = (i8)(intptr_t)(ws+3840);
	i1 v3335 = *(i1*)(intptr_t)v3334;
	i1 v3336 = (0U+v3335)+(i1)(-1);
	i8 v3337 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v3337 = v3336;

	i8 v3338 = (i8)(intptr_t)(ws+3712);
	i8 v3339 = (i8)(intptr_t)(ws+3840);
	i1 v3340 = *(i1*)(intptr_t)v3339;
	i8 v3341 = v3340;
	i1 v3342 = (i1)+1;
	i8 v3343 = ((i8)v3341)<<v3342;
	i8 v3344 = (0U+v3338)+v3343;
	i2 v3345 = *(i2*)(intptr_t)v3344;
	i8 v3346 = (i8)(intptr_t)(ws+4272);
	*(i2*)(intptr_t)v3346 = v3345;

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

	i8 v3361 = (i8)(intptr_t)(ws+4232);
	i2 v3362 = *(i2*)(intptr_t)v3361;
	*(i2*)(intptr_t)(ws+4264) = v3362;
	i8 v3363 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v3363)();

	i8 v3364 = *(i8*)(intptr_t)(ws+4272);
	i8 v3365 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v3365 = v3364;

	i8 v3366 = (i8)(intptr_t)(ws+4240);
	i8 v3367 = *(i8*)(intptr_t)v3366;
	i8 v3368 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v3368 = v3367;

	i8 v3369 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3369)();

	i2 v3370 = *(i2*)(intptr_t)(ws+4272);
	i8 v3371 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3371 = v3370;

	i8 v3372 = (i8)(intptr_t)(ws+4256);
	i2 v3373 = *(i2*)(intptr_t)v3372;
	i8 v3374 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3374 = v3373;

	i8 v3375 = (i8)(intptr_t)c01_s00d0;
	*(i8*)(intptr_t)(ws+4328) = v3375;
	i8 v3376 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3376)();

	i8 v3377 = (i8)(intptr_t)(ws+4258);
	i2 v3378 = *(i2*)(intptr_t)v3377;
	*(i2*)(intptr_t)(ws+4280) = v3378;
	i8 v3379 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3379)();

	i8 v3380 = (i8)(intptr_t)c01_s00d1;
	*(i8*)(intptr_t)(ws+4328) = v3380;
	i8 v3381 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3381)();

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

	i8 v3382 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3382)();

	i2 v3383 = *(i2*)(intptr_t)(ws+4272);
	i8 v3384 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3384 = v3383;

	i8 v3385 = (i8)(intptr_t)(ws+4248);
	i2 v3386 = *(i2*)(intptr_t)v3385;
	i8 v3387 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3387 = v3386;

	i8 v3388 = (i8)(intptr_t)c01_s00d2;
	*(i8*)(intptr_t)(ws+4328) = v3388;
	i8 v3389 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3389)();

	i8 v3390 = (i8)(intptr_t)(ws+4232);
	i1 v3391 = *(i1*)(intptr_t)v3390;
	*(i1*)(intptr_t)(ws+4272) = v3391;
	i8 v3392 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3392)();

	i8 v3393 = (i8)(intptr_t)c01_s00d3;
	*(i8*)(intptr_t)(ws+4328) = v3393;
	i8 v3394 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3394)();

	i8 v3395 = (i8)(intptr_t)(ws+4240);
	i8 v3396 = *(i8*)(intptr_t)v3395;
	*(i8*)(intptr_t)(ws+4256) = v3396;
	i2 v3397 = (i2)+0;
	*(i2*)(intptr_t)(ws+4264) = v3397;
	i8 v3398 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v3398)();

	i8 v3399 = (i8)(intptr_t)c01_s00d4;
	*(i8*)(intptr_t)(ws+4328) = v3399;
	i8 v3400 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3400)();

	i8 v3401 = (i8)(intptr_t)(ws+4250);
	i2 v3402 = *(i2*)(intptr_t)v3401;
	*(i2*)(intptr_t)(ws+4280) = v3402;
	i8 v3403 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3403)();

	i8 v3404 = (i8)(intptr_t)c01_s00d5;
	*(i8*)(intptr_t)(ws+4328) = v3404;
	i8 v3405 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3405)();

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

	i8 v3406 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3406)();

	i2 v3407 = *(i2*)(intptr_t)(ws+4272);
	i8 v3408 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3408 = v3407;

	i8 v3409 = (i8)(intptr_t)(ws+4248);
	i2 v3410 = *(i2*)(intptr_t)v3409;
	i8 v3411 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3411 = v3410;

	i8 v3412 = (i8)(intptr_t)c01_s00d6;
	*(i8*)(intptr_t)(ws+4328) = v3412;
	i8 v3413 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3413)();

	i8 v3414 = (i8)(intptr_t)(ws+4232);
	i1 v3415 = *(i1*)(intptr_t)v3414;
	*(i1*)(intptr_t)(ws+4272) = v3415;
	i8 v3416 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3416)();

	i8 v3417 = (i8)(intptr_t)c01_s00d7;
	*(i8*)(intptr_t)(ws+4328) = v3417;
	i8 v3418 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3418)();

	i8 v3419 = (i8)(intptr_t)(ws+4250);
	i2 v3420 = *(i2*)(intptr_t)v3419;
	*(i2*)(intptr_t)(ws+4280) = v3420;
	i8 v3421 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3421)();

	i8 v3422 = (i8)(intptr_t)c01_s00d8;
	*(i8*)(intptr_t)(ws+4328) = v3422;
	i8 v3423 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3423)();

	i8 v3424 = (i8)(intptr_t)(ws+4232);
	i1 v3425 = *(i1*)(intptr_t)v3424;
	*(i1*)(intptr_t)(ws+4272) = v3425;
	i8 v3426 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3426)();

	i8 v3427 = (i8)(intptr_t)c01_s00d9;
	*(i8*)(intptr_t)(ws+4328) = v3427;
	i8 v3428 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3428)();

	i8 v3429 = (i8)(intptr_t)(ws+4240);
	i8 v3430 = *(i8*)(intptr_t)v3429;
	*(i8*)(intptr_t)(ws+4256) = v3430;
	i2 v3431 = (i2)+0;
	*(i2*)(intptr_t)(ws+4264) = v3431;
	i8 v3432 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v3432)();

	i8 v3433 = (i8)(intptr_t)c01_s00da;
	*(i8*)(intptr_t)(ws+4328) = v3433;
	i8 v3434 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3434)();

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

	i8 v3435 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3435)();

	i2 v3436 = *(i2*)(intptr_t)(ws+4272);
	i8 v3437 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3437 = v3436;

	i8 v3438 = (i8)(intptr_t)(ws+4240);
	i2 v3439 = *(i2*)(intptr_t)v3438;
	i8 v3440 = (i8)(intptr_t)(ws+4242);
	*(i2*)(intptr_t)v3440 = v3439;

	i8 v3441 = (i8)(intptr_t)c01_s00db;
	*(i8*)(intptr_t)(ws+4328) = v3441;
	i8 v3442 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3442)();

	i8 v3443 = (i8)(intptr_t)(ws+4232);
	i1 v3444 = *(i1*)(intptr_t)v3443;
	*(i1*)(intptr_t)(ws+4272) = v3444;
	i8 v3445 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3445)();

	i8 v3446 = (i8)(intptr_t)c01_s00dc;
	*(i8*)(intptr_t)(ws+4328) = v3446;
	i8 v3447 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3447)();

	i8 v3448 = (i8)(intptr_t)(ws+4242);
	i2 v3449 = *(i2*)(intptr_t)v3448;
	*(i2*)(intptr_t)(ws+4280) = v3449;
	i8 v3450 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3450)();

	i8 v3451 = (i8)(intptr_t)c01_s00dd;
	*(i8*)(intptr_t)(ws+4328) = v3451;
	i8 v3452 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3452)();

	i8 v3453 = (i8)(intptr_t)(ws+4232);
	i1 v3454 = *(i1*)(intptr_t)v3453;
	*(i1*)(intptr_t)(ws+4272) = v3454;
	i8 v3455 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3455)();

	i8 v3456 = (i8)(intptr_t)c01_s00de;
	*(i8*)(intptr_t)(ws+4328) = v3456;
	i8 v3457 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3457)();

	i8 v3458 = (i8)(intptr_t)(ws+4236);
	i4 v3459 = *(i4*)(intptr_t)v3458;
	*(i4*)(intptr_t)(ws+4264) = v3459;
	i8 v3460 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3460)();

	i8 v3461 = (i8)(intptr_t)c01_s00df;
	*(i8*)(intptr_t)(ws+4328) = v3461;
	i8 v3462 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3462)();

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

	i8 v3463 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3463)();

	i2 v3464 = *(i2*)(intptr_t)(ws+4272);
	i8 v3465 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v3465 = v3464;

	i8 v3466 = (i8)(intptr_t)(ws+4234);
	i2 v3467 = *(i2*)(intptr_t)v3466;
	i8 v3468 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3468 = v3467;

	i8 v3469 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3469)();

	i2 v3470 = *(i2*)(intptr_t)(ws+4272);
	i8 v3471 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3471 = v3470;

	i8 v3472 = (i8)(intptr_t)(ws+4238);
	i2 v3473 = *(i2*)(intptr_t)v3472;
	i8 v3474 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3474 = v3473;

	i8 v3475 = (i8)(intptr_t)c01_s00e0;
	*(i8*)(intptr_t)(ws+4328) = v3475;
	i8 v3476 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3476)();

	i8 v3477 = (i8)(intptr_t)(ws+4232);
	i1 v3478 = *(i1*)(intptr_t)v3477;
	*(i1*)(intptr_t)(ws+4272) = v3478;
	i8 v3479 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3479)();

	i8 v3480 = (i8)(intptr_t)c01_s00e1;
	*(i8*)(intptr_t)(ws+4328) = v3480;
	i8 v3481 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3481)();

	i8 v3482 = (i8)(intptr_t)(ws+4236);
	i2 v3483 = *(i2*)(intptr_t)v3482;
	*(i2*)(intptr_t)(ws+4280) = v3483;
	i8 v3484 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3484)();

	i8 v3485 = (i8)(intptr_t)c01_s00e2;
	*(i8*)(intptr_t)(ws+4328) = v3485;
	i8 v3486 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3486)();

	i8 v3487 = (i8)(intptr_t)(ws+4240);
	i2 v3488 = *(i2*)(intptr_t)v3487;
	*(i2*)(intptr_t)(ws+4280) = v3488;
	i8 v3489 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3489)();

	i8 v3490 = (i8)(intptr_t)c01_s00e3;
	*(i8*)(intptr_t)(ws+4328) = v3490;
	i8 v3491 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3491)();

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

	i8 v3492 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3492)();

	i2 v3493 = *(i2*)(intptr_t)(ws+4272);
	i8 v3494 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v3494 = v3493;

	i8 v3495 = (i8)(intptr_t)(ws+4234);
	i2 v3496 = *(i2*)(intptr_t)v3495;
	i8 v3497 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3497 = v3496;

	i8 v3498 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3498)();

	i2 v3499 = *(i2*)(intptr_t)(ws+4272);
	i8 v3500 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3500 = v3499;

	i8 v3501 = (i8)(intptr_t)(ws+4238);
	i2 v3502 = *(i2*)(intptr_t)v3501;
	i8 v3503 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3503 = v3502;

	i8 v3504 = (i8)(intptr_t)c01_s00e4;
	*(i8*)(intptr_t)(ws+4328) = v3504;
	i8 v3505 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3505)();

	i8 v3506 = (i8)(intptr_t)(ws+4232);
	i1 v3507 = *(i1*)(intptr_t)v3506;
	*(i1*)(intptr_t)(ws+4272) = v3507;
	i8 v3508 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3508)();

	i8 v3509 = (i8)(intptr_t)c01_s00e5;
	*(i8*)(intptr_t)(ws+4328) = v3509;
	i8 v3510 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3510)();

	i8 v3511 = (i8)(intptr_t)(ws+4240);
	i2 v3512 = *(i2*)(intptr_t)v3511;
	*(i2*)(intptr_t)(ws+4280) = v3512;
	i8 v3513 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3513)();

	i8 v3514 = (i8)(intptr_t)c01_s00e6;
	*(i8*)(intptr_t)(ws+4328) = v3514;
	i8 v3515 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3515)();

	i8 v3516 = (i8)(intptr_t)(ws+4232);
	i1 v3517 = *(i1*)(intptr_t)v3516;
	*(i1*)(intptr_t)(ws+4272) = v3517;
	i8 v3518 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3518)();

	i8 v3519 = (i8)(intptr_t)c01_s00e7;
	*(i8*)(intptr_t)(ws+4328) = v3519;
	i8 v3520 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3520)();

	i8 v3521 = (i8)(intptr_t)(ws+4236);
	i2 v3522 = *(i2*)(intptr_t)v3521;
	*(i2*)(intptr_t)(ws+4280) = v3522;
	i8 v3523 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3523)();

	i8 v3524 = (i8)(intptr_t)c01_s00e8;
	*(i8*)(intptr_t)(ws+4328) = v3524;
	i8 v3525 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3525)();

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

	i8 v3526 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3526)();

	i2 v3527 = *(i2*)(intptr_t)(ws+4272);
	i8 v3528 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3528 = v3527;

	i8 v3529 = (i8)(intptr_t)(ws+4248);
	i2 v3530 = *(i2*)(intptr_t)v3529;
	i8 v3531 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3531 = v3530;

	i8 v3532 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3532)();

	i2 v3533 = *(i2*)(intptr_t)(ws+4272);
	i8 v3534 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3534 = v3533;

	i8 v3535 = (i8)(intptr_t)(ws+4252);
	i2 v3536 = *(i2*)(intptr_t)v3535;
	i8 v3537 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3537 = v3536;

	i8 v3538 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3538)();

	i2 v3539 = *(i2*)(intptr_t)(ws+4272);
	i8 v3540 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3540 = v3539;

	i8 v3541 = (i8)(intptr_t)(ws+4256);
	i2 v3542 = *(i2*)(intptr_t)v3541;
	i8 v3543 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3543 = v3542;

	i8 v3544 = (i8)(intptr_t)c01_s00e9;
	*(i8*)(intptr_t)(ws+4328) = v3544;
	i8 v3545 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3545)();

	i8 v3546 = (i8)(intptr_t)(ws+4232);
	i1 v3547 = *(i1*)(intptr_t)v3546;
	*(i1*)(intptr_t)(ws+4272) = v3547;
	i8 v3548 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3548)();

	i8 v3549 = (i8)(intptr_t)c01_s00ea;
	*(i8*)(intptr_t)(ws+4328) = v3549;
	i8 v3550 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3550)();

	i8 v3551 = (i8)(intptr_t)(ws+4258);
	i2 v3552 = *(i2*)(intptr_t)v3551;
	*(i2*)(intptr_t)(ws+4280) = v3552;
	i8 v3553 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3553)();

	i8 v3554 = (i8)(intptr_t)c01_s00eb;
	*(i8*)(intptr_t)(ws+4328) = v3554;
	i8 v3555 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3555)();

	i8 v3556 = (i8)(intptr_t)(ws+4254);
	i2 v3557 = *(i2*)(intptr_t)v3556;
	*(i2*)(intptr_t)(ws+4280) = v3557;
	i8 v3558 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3558)();

	i8 v3559 = (i8)(intptr_t)c01_s00ec;
	*(i8*)(intptr_t)(ws+4328) = v3559;
	i8 v3560 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3560)();

	i8 v3561 = (i8)(intptr_t)(ws+4240);
	i8 v3562 = *(i8*)(intptr_t)v3561;
	*(i8*)(intptr_t)(ws+4328) = v3562;
	i8 v3563 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3563)();

	i8 v3564 = (i8)(intptr_t)c01_s00ed;
	*(i8*)(intptr_t)(ws+4328) = v3564;
	i8 v3565 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3565)();

	i8 v3566 = (i8)(intptr_t)(ws+4250);
	i2 v3567 = *(i2*)(intptr_t)v3566;
	*(i2*)(intptr_t)(ws+4280) = v3567;
	i8 v3568 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3568)();

	i8 v3569 = (i8)(intptr_t)c01_s00ee;
	*(i8*)(intptr_t)(ws+4328) = v3569;
	i8 v3570 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3570)();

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

	i8 v3571 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3571)();

	i2 v3572 = *(i2*)(intptr_t)(ws+4272);
	i8 v3573 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3573 = v3572;

	i8 v3574 = (i8)(intptr_t)(ws+4252);
	i2 v3575 = *(i2*)(intptr_t)v3574;
	i8 v3576 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3576 = v3575;

	i8 v3577 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3577)();

	i2 v3578 = *(i2*)(intptr_t)(ws+4272);
	i8 v3579 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3579 = v3578;

	i8 v3580 = (i8)(intptr_t)(ws+4256);
	i2 v3581 = *(i2*)(intptr_t)v3580;
	i8 v3582 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3582 = v3581;

	i8 v3583 = (i8)(intptr_t)c01_s00ef;
	*(i8*)(intptr_t)(ws+4328) = v3583;
	i8 v3584 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3584)();

	i8 v3585 = (i8)(intptr_t)(ws+4232);
	i1 v3586 = *(i1*)(intptr_t)v3585;
	*(i1*)(intptr_t)(ws+4272) = v3586;
	i8 v3587 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3587)();

	i8 v3588 = (i8)(intptr_t)c01_s00f0;
	*(i8*)(intptr_t)(ws+4328) = v3588;
	i8 v3589 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3589)();

	i8 v3590 = (i8)(intptr_t)(ws+4258);
	i2 v3591 = *(i2*)(intptr_t)v3590;
	*(i2*)(intptr_t)(ws+4280) = v3591;
	i8 v3592 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3592)();

	i8 v3593 = (i8)(intptr_t)c01_s00f1;
	*(i8*)(intptr_t)(ws+4328) = v3593;
	i8 v3594 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3594)();

	i8 v3595 = (i8)(intptr_t)(ws+4254);
	i2 v3596 = *(i2*)(intptr_t)v3595;
	*(i2*)(intptr_t)(ws+4280) = v3596;
	i8 v3597 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3597)();

	i8 v3598 = (i8)(intptr_t)c01_s00f2;
	*(i8*)(intptr_t)(ws+4328) = v3598;
	i8 v3599 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3599)();

	i8 v3600 = (i8)(intptr_t)(ws+4240);
	i8 v3601 = *(i8*)(intptr_t)v3600;
	*(i8*)(intptr_t)(ws+4328) = v3601;
	i8 v3602 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3602)();

	i8 v3603 = (i8)(intptr_t)c01_s00f3;
	*(i8*)(intptr_t)(ws+4328) = v3603;
	i8 v3604 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3604)();

	i8 v3605 = (i8)(intptr_t)(ws+4232);
	i1 v3606 = *(i1*)(intptr_t)v3605;
	*(i1*)(intptr_t)(ws+4272) = v3606;
	i8 v3607 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3607)();

	i8 v3608 = (i8)(intptr_t)c01_s00f4;
	*(i8*)(intptr_t)(ws+4328) = v3608;
	i8 v3609 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3609)();

	i8 v3610 = (i8)(intptr_t)(ws+4248);
	i4 v3611 = *(i4*)(intptr_t)v3610;
	*(i4*)(intptr_t)(ws+4264) = v3611;
	i8 v3612 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3612)();

	i8 v3613 = (i8)(intptr_t)c01_s00f5;
	*(i8*)(intptr_t)(ws+4328) = v3613;
	i8 v3614 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3614)();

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

	i8 v3615 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3615)();

	i2 v3616 = *(i2*)(intptr_t)(ws+4272);
	i8 v3617 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3617 = v3616;

	i8 v3618 = (i8)(intptr_t)(ws+4248);
	i2 v3619 = *(i2*)(intptr_t)v3618;
	i8 v3620 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3620 = v3619;

	i8 v3621 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3621)();

	i2 v3622 = *(i2*)(intptr_t)(ws+4272);
	i8 v3623 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3623 = v3622;

	i8 v3624 = (i8)(intptr_t)(ws+4252);
	i2 v3625 = *(i2*)(intptr_t)v3624;
	i8 v3626 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3626 = v3625;

	i8 v3627 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3627)();

	i2 v3628 = *(i2*)(intptr_t)(ws+4272);
	i8 v3629 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3629 = v3628;

	i8 v3630 = (i8)(intptr_t)(ws+4256);
	i2 v3631 = *(i2*)(intptr_t)v3630;
	i8 v3632 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3632 = v3631;

	i8 v3633 = (i8)(intptr_t)c01_s00f6;
	*(i8*)(intptr_t)(ws+4328) = v3633;
	i8 v3634 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3634)();

	i8 v3635 = (i8)(intptr_t)(ws+4232);
	i1 v3636 = *(i1*)(intptr_t)v3635;
	*(i1*)(intptr_t)(ws+4272) = v3636;
	i8 v3637 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3637)();

	i8 v3638 = (i8)(intptr_t)c01_s00f7;
	*(i8*)(intptr_t)(ws+4328) = v3638;
	i8 v3639 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3639)();

	i8 v3640 = (i8)(intptr_t)(ws+4258);
	i2 v3641 = *(i2*)(intptr_t)v3640;
	*(i2*)(intptr_t)(ws+4280) = v3641;
	i8 v3642 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3642)();

	i8 v3643 = (i8)(intptr_t)c01_s00f8;
	*(i8*)(intptr_t)(ws+4328) = v3643;
	i8 v3644 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3644)();

	i8 v3645 = (i8)(intptr_t)(ws+4232);
	i1 v3646 = *(i1*)(intptr_t)v3645;
	*(i1*)(intptr_t)(ws+4272) = v3646;
	i8 v3647 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3647)();

	i8 v3648 = (i8)(intptr_t)c01_s00f9;
	*(i8*)(intptr_t)(ws+4328) = v3648;
	i8 v3649 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3649)();

	i8 v3650 = (i8)(intptr_t)(ws+4250);
	i2 v3651 = *(i2*)(intptr_t)v3650;
	*(i2*)(intptr_t)(ws+4280) = v3651;
	i8 v3652 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3652)();

	i8 v3653 = (i8)(intptr_t)c01_s00fa;
	*(i8*)(intptr_t)(ws+4328) = v3653;
	i8 v3654 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3654)();

	i8 v3655 = (i8)(intptr_t)(ws+4240);
	i8 v3656 = *(i8*)(intptr_t)v3655;
	i1 v3657 = *(i1*)(intptr_t)v3656;
	i1 v3658 = (i1)+47;
	if (v3657==v3658) goto c01_0311; else goto c01_0312;

c01_0311:;

	i8 v3659 = (i8)(intptr_t)c01_s00fb;
	*(i8*)(intptr_t)(ws+4328) = v3659;
	i8 v3660 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3660)();

	i8 v3661 = (i8)(intptr_t)(ws+4254);
	i2 v3662 = *(i2*)(intptr_t)v3661;
	*(i2*)(intptr_t)(ws+4280) = v3662;
	i8 v3663 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3663)();

	i8 v3664 = (i8)(intptr_t)c01_s00fc;
	*(i8*)(intptr_t)(ws+4328) = v3664;
	i8 v3665 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3665)();

	goto c01_030e;

c01_0312:;

	i8 v3666 = (i8)(intptr_t)c01_s00fd;
	*(i8*)(intptr_t)(ws+4328) = v3666;
	i8 v3667 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3667)();

c01_030e:;

	i8 v3668 = (i8)(intptr_t)c01_s00fe;
	*(i8*)(intptr_t)(ws+4328) = v3668;
	i8 v3669 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3669)();

	i8 v3670 = (i8)(intptr_t)(ws+4232);
	i1 v3671 = *(i1*)(intptr_t)v3670;
	*(i1*)(intptr_t)(ws+4272) = v3671;
	i8 v3672 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3672)();

	i8 v3673 = (i8)(intptr_t)c01_s00ff;
	*(i8*)(intptr_t)(ws+4328) = v3673;
	i8 v3674 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3674)();

	i8 v3675 = (i8)(intptr_t)(ws+4254);
	i2 v3676 = *(i2*)(intptr_t)v3675;
	*(i2*)(intptr_t)(ws+4280) = v3676;
	i8 v3677 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3677)();

	i8 v3678 = (i8)(intptr_t)(ws+4240);
	i8 v3679 = *(i8*)(intptr_t)v3678;
	*(i8*)(intptr_t)(ws+4328) = v3679;
	i8 v3680 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3680)();

	i8 v3681 = (i8)(intptr_t)c01_s0100;
	*(i8*)(intptr_t)(ws+4328) = v3681;
	i8 v3682 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3682)();

	i8 v3683 = (i8)(intptr_t)(ws+4232);
	i1 v3684 = *(i1*)(intptr_t)v3683;
	*(i1*)(intptr_t)(ws+4272) = v3684;
	i8 v3685 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3685)();

	i8 v3686 = (i8)(intptr_t)c01_s0101;
	*(i8*)(intptr_t)(ws+4328) = v3686;
	i8 v3687 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3687)();

	i8 v3688 = (i8)(intptr_t)(ws+4250);
	i2 v3689 = *(i2*)(intptr_t)v3688;
	*(i2*)(intptr_t)(ws+4280) = v3689;
	i8 v3690 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3690)();

	i8 v3691 = (i8)(intptr_t)c01_s0102;
	*(i8*)(intptr_t)(ws+4328) = v3691;
	i8 v3692 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3692)();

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

	i8 v3693 = (i8)(intptr_t)(ws+4232);
	i1 v3694 = *(i1*)(intptr_t)v3693;

	if (v3694 != +1) goto c01_0314;

	i8 v3695 = (i8)(intptr_t)(ws+4248);
	i4 v3696 = *(i4*)(intptr_t)v3695;
	i1 v3697 = (s1)(s4)v3696;
	i4 v3698 = (s4)(s1)v3697;
	i8 v3699 = (i8)(intptr_t)(ws+4248);
	*(i4*)(intptr_t)v3699 = v3698;

	goto c01_0313;

c01_0314:;

	if (v3694 != +2) goto c01_0315;

	i8 v3700 = (i8)(intptr_t)(ws+4248);
	i4 v3701 = *(i4*)(intptr_t)v3700;
	i2 v3702 = (s2)(s4)v3701;
	i4 v3703 = (s4)(s2)v3702;
	i8 v3704 = (i8)(intptr_t)(ws+4248);
	*(i4*)(intptr_t)v3704 = v3703;

c01_0315:;

c01_0313:;


	i8 v3705 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3705)();

	i2 v3706 = *(i2*)(intptr_t)(ws+4272);
	i8 v3707 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3707 = v3706;

	i8 v3708 = (i8)(intptr_t)(ws+4252);
	i2 v3709 = *(i2*)(intptr_t)v3708;
	i8 v3710 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3710 = v3709;

	i8 v3711 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3711)();

	i2 v3712 = *(i2*)(intptr_t)(ws+4272);
	i8 v3713 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3713 = v3712;

	i8 v3714 = (i8)(intptr_t)(ws+4256);
	i2 v3715 = *(i2*)(intptr_t)v3714;
	i8 v3716 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3716 = v3715;

	i8 v3717 = (i8)(intptr_t)c01_s0103;
	*(i8*)(intptr_t)(ws+4328) = v3717;
	i8 v3718 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3718)();

	i8 v3719 = (i8)(intptr_t)(ws+4232);
	i1 v3720 = *(i1*)(intptr_t)v3719;
	*(i1*)(intptr_t)(ws+4272) = v3720;
	i8 v3721 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3721)();

	i8 v3722 = (i8)(intptr_t)c01_s0104;
	*(i8*)(intptr_t)(ws+4328) = v3722;
	i8 v3723 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3723)();

	i8 v3724 = (i8)(intptr_t)(ws+4258);
	i2 v3725 = *(i2*)(intptr_t)v3724;
	*(i2*)(intptr_t)(ws+4280) = v3725;
	i8 v3726 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3726)();

	i8 v3727 = (i8)(intptr_t)c01_s0105;
	*(i8*)(intptr_t)(ws+4328) = v3727;
	i8 v3728 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3728)();

	i8 v3729 = (i8)(intptr_t)(ws+4248);
	i4 v3730 = *(i4*)(intptr_t)v3729;
	i4 v3731 = (i4)-1;
	if (v3730==v3731) goto c01_0319; else goto c01_031a;

c01_0319:;

	i8 v3732 = (i8)(intptr_t)(ws+4240);
	i8 v3733 = *(i8*)(intptr_t)v3732;
	i1 v3734 = *(i1*)(intptr_t)v3733;
	i1 v3735 = (i1)+47;
	if (v3734==v3735) goto c01_031e; else goto c01_031f;

c01_031e:;

	i8 v3736 = (i8)(intptr_t)c01_s0106;
	*(i8*)(intptr_t)(ws+4328) = v3736;
	i8 v3737 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3737)();

	i8 v3738 = (i8)(intptr_t)(ws+4254);
	i2 v3739 = *(i2*)(intptr_t)v3738;
	*(i2*)(intptr_t)(ws+4280) = v3739;
	i8 v3740 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3740)();

	i8 v3741 = (i8)(intptr_t)c01_s0107;
	*(i8*)(intptr_t)(ws+4328) = v3741;
	i8 v3742 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3742)();

	goto c01_031b;

c01_031f:;

	i8 v3743 = (i8)(intptr_t)c01_s0108;
	*(i8*)(intptr_t)(ws+4328) = v3743;
	i8 v3744 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3744)();

c01_031b:;

	goto c01_0316;

c01_031a:;

	i8 v3745 = (i8)(intptr_t)c01_s0109;
	*(i8*)(intptr_t)(ws+4328) = v3745;
	i8 v3746 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3746)();

	i8 v3747 = (i8)(intptr_t)(ws+4232);
	i1 v3748 = *(i1*)(intptr_t)v3747;
	*(i1*)(intptr_t)(ws+4272) = v3748;
	i8 v3749 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3749)();

	i8 v3750 = (i8)(intptr_t)c01_s010a;
	*(i8*)(intptr_t)(ws+4328) = v3750;
	i8 v3751 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3751)();

	i8 v3752 = (i8)(intptr_t)(ws+4254);
	i2 v3753 = *(i2*)(intptr_t)v3752;
	*(i2*)(intptr_t)(ws+4280) = v3753;
	i8 v3754 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3754)();

	i8 v3755 = (i8)(intptr_t)(ws+4240);
	i8 v3756 = *(i8*)(intptr_t)v3755;
	*(i8*)(intptr_t)(ws+4328) = v3756;
	i8 v3757 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3757)();

	i8 v3758 = (i8)(intptr_t)c01_s010b;
	*(i8*)(intptr_t)(ws+4328) = v3758;
	i8 v3759 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3759)();

	i8 v3760 = (i8)(intptr_t)(ws+4248);
	i4 v3761 = *(i4*)(intptr_t)v3760;
	*(i4*)(intptr_t)(ws+4264) = v3761;
	i8 v3762 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3762)();

	i8 v3763 = (i8)(intptr_t)c01_s010c;
	*(i8*)(intptr_t)(ws+4328) = v3763;
	i8 v3764 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3764)();

c01_0316:;

	i8 v3765 = (i8)(intptr_t)c01_s010d;
	*(i8*)(intptr_t)(ws+4328) = v3765;
	i8 v3766 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3766)();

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

	i8 v3767 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3767)();

	i2 v3768 = *(i2*)(intptr_t)(ws+4272);
	i8 v3769 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3769 = v3768;

	i8 v3770 = (i8)(intptr_t)(ws+4248);
	i2 v3771 = *(i2*)(intptr_t)v3770;
	i8 v3772 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3772 = v3771;

	i8 v3773 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3773)();

	i2 v3774 = *(i2*)(intptr_t)(ws+4272);
	i8 v3775 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3775 = v3774;

	i8 v3776 = (i8)(intptr_t)(ws+4252);
	i2 v3777 = *(i2*)(intptr_t)v3776;
	i8 v3778 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3778 = v3777;

	i8 v3779 = (i8)(intptr_t)c01_s010e;
	*(i8*)(intptr_t)(ws+4328) = v3779;
	i8 v3780 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3780)();

	i8 v3781 = (i8)(intptr_t)(ws+4232);
	i1 v3782 = *(i1*)(intptr_t)v3781;
	*(i1*)(intptr_t)(ws+4272) = v3782;
	i8 v3783 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3783)();

	i8 v3784 = (i8)(intptr_t)c01_s010f;
	*(i8*)(intptr_t)(ws+4328) = v3784;
	i8 v3785 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3785)();

	i8 v3786 = (i8)(intptr_t)(ws+4254);
	i2 v3787 = *(i2*)(intptr_t)v3786;
	*(i2*)(intptr_t)(ws+4280) = v3787;
	i8 v3788 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3788)();

	i8 v3789 = (i8)(intptr_t)c01_s0110;
	*(i8*)(intptr_t)(ws+4328) = v3789;
	i8 v3790 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3790)();

	i8 v3791 = (i8)(intptr_t)(ws+4240);
	i8 v3792 = *(i8*)(intptr_t)v3791;
	*(i8*)(intptr_t)(ws+4328) = v3792;
	i8 v3793 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3793)();

	i8 v3794 = (i8)(intptr_t)c01_s0111;
	*(i8*)(intptr_t)(ws+4328) = v3794;
	i8 v3795 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3795)();

	i8 v3796 = (i8)(intptr_t)(ws+4250);
	i2 v3797 = *(i2*)(intptr_t)v3796;
	*(i2*)(intptr_t)(ws+4280) = v3797;
	i8 v3798 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3798)();

	i8 v3799 = (i8)(intptr_t)c01_s0112;
	*(i8*)(intptr_t)(ws+4328) = v3799;
	i8 v3800 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3800)();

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

	i8 v3801 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3801)();

	i2 v3802 = *(i2*)(intptr_t)(ws+4272);
	i8 v3803 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3803 = v3802;

	i8 v3804 = (i8)(intptr_t)(ws+4256);
	i2 v3805 = *(i2*)(intptr_t)v3804;
	i8 v3806 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3806 = v3805;

	i8 v3807 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3807)();

	i2 v3808 = *(i2*)(intptr_t)(ws+4272);
	i8 v3809 = (i8)(intptr_t)(ws+4260);
	*(i2*)(intptr_t)v3809 = v3808;

	i8 v3810 = (i8)(intptr_t)(ws+4260);
	i2 v3811 = *(i2*)(intptr_t)v3810;
	i8 v3812 = (i8)(intptr_t)(ws+4262);
	*(i2*)(intptr_t)v3812 = v3811;

	i8 v3813 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3813)();

	i2 v3814 = *(i2*)(intptr_t)(ws+4272);
	i8 v3815 = (i8)(intptr_t)(ws+4264);
	*(i2*)(intptr_t)v3815 = v3814;

	i8 v3816 = (i8)(intptr_t)(ws+4264);
	i2 v3817 = *(i2*)(intptr_t)v3816;
	i8 v3818 = (i8)(intptr_t)(ws+4266);
	*(i2*)(intptr_t)v3818 = v3817;

	i8 v3819 = (i8)(intptr_t)c01_s0113;
	*(i8*)(intptr_t)(ws+4328) = v3819;
	i8 v3820 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3820)();

	i8 v3821 = (i8)(intptr_t)(ws+4232);
	i1 v3822 = *(i1*)(intptr_t)v3821;
	*(i1*)(intptr_t)(ws+4272) = v3822;
	i8 v3823 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3823)();

	i8 v3824 = (i8)(intptr_t)c01_s0114;
	*(i8*)(intptr_t)(ws+4328) = v3824;
	i8 v3825 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3825)();

	i8 v3826 = (i8)(intptr_t)(ws+4266);
	i2 v3827 = *(i2*)(intptr_t)v3826;
	*(i2*)(intptr_t)(ws+4280) = v3827;
	i8 v3828 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3828)();

	i8 v3829 = (i8)(intptr_t)c01_s0115;
	*(i8*)(intptr_t)(ws+4328) = v3829;
	i8 v3830 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3830)();

	i8 v3831 = (i8)(intptr_t)(ws+4240);
	i8 v3832 = *(i8*)(intptr_t)v3831;
	*(i8*)(intptr_t)(ws+4328) = v3832;
	i8 v3833 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3833)();

	i8 v3834 = (i8)(intptr_t)c01_s0116;
	*(i8*)(intptr_t)(ws+4328) = v3834;
	i8 v3835 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3835)();

	i8 v3836 = (i8)(intptr_t)(ws+4262);
	i2 v3837 = *(i2*)(intptr_t)v3836;
	*(i2*)(intptr_t)(ws+4280) = v3837;
	i8 v3838 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3838)();

	i8 v3839 = (i8)(intptr_t)c01_s0117;
	*(i8*)(intptr_t)(ws+4328) = v3839;
	i8 v3840 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3840)();

	i8 v3841 = (i8)(intptr_t)(ws+4248);
	i8 v3842 = *(i8*)(intptr_t)v3841;
	*(i8*)(intptr_t)(ws+4328) = v3842;
	i8 v3843 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3843)();

	i8 v3844 = (i8)(intptr_t)c01_s0118;
	*(i8*)(intptr_t)(ws+4328) = v3844;
	i8 v3845 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3845)();

	i8 v3846 = (i8)(intptr_t)(ws+4258);
	i2 v3847 = *(i2*)(intptr_t)v3846;
	*(i2*)(intptr_t)(ws+4280) = v3847;
	i8 v3848 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3848)();

	i8 v3849 = (i8)(intptr_t)c01_s0119;
	*(i8*)(intptr_t)(ws+4328) = v3849;
	i8 v3850 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3850)();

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

	i8 v3851 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3851)();

	i2 v3852 = *(i2*)(intptr_t)(ws+4272);
	i8 v3853 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v3853 = v3852;

	i8 v3854 = (i8)(intptr_t)(ws+4248);
	i2 v3855 = *(i2*)(intptr_t)v3854;
	i8 v3856 = (i8)(intptr_t)(ws+4250);
	*(i2*)(intptr_t)v3856 = v3855;

	i8 v3857 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3857)();

	i2 v3858 = *(i2*)(intptr_t)(ws+4272);
	i8 v3859 = (i8)(intptr_t)(ws+4252);
	*(i2*)(intptr_t)v3859 = v3858;

	i8 v3860 = (i8)(intptr_t)(ws+4252);
	i2 v3861 = *(i2*)(intptr_t)v3860;
	i8 v3862 = (i8)(intptr_t)(ws+4254);
	*(i2*)(intptr_t)v3862 = v3861;

	i8 v3863 = (i8)(intptr_t)c01_s011a;
	*(i8*)(intptr_t)(ws+4328) = v3863;
	i8 v3864 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3864)();

	i8 v3865 = (i8)(intptr_t)(ws+4254);
	i2 v3866 = *(i2*)(intptr_t)v3865;
	*(i2*)(intptr_t)(ws+4280) = v3866;
	i8 v3867 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3867)();

	i8 v3868 = (i8)(intptr_t)(ws+4240);
	i8 v3869 = *(i8*)(intptr_t)v3868;
	*(i8*)(intptr_t)(ws+4328) = v3869;
	i8 v3870 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3870)();

	i8 v3871 = (i8)(intptr_t)c01_s011b;
	*(i8*)(intptr_t)(ws+4328) = v3871;
	i8 v3872 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3872)();

	i8 v3873 = (i8)(intptr_t)(ws+4250);
	i2 v3874 = *(i2*)(intptr_t)v3873;
	*(i2*)(intptr_t)(ws+4280) = v3874;
	i8 v3875 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3875)();

	i8 v3876 = (i8)(intptr_t)c01_s011c;
	*(i8*)(intptr_t)(ws+4328) = v3876;
	i8 v3877 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3877)();

	i8 v3878 = (i8)(intptr_t)(ws+4232);
	i8 v3879 = *(i8*)(intptr_t)v3878;
	i2 v3880 = *(i2*)(intptr_t)v3879;
	*(i2*)(intptr_t)(ws+4264) = v3880;
	i8 v3881 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3881)();

	i8 v3882 = (i8)(intptr_t)c01_s011d;
	*(i8*)(intptr_t)(ws+4328) = v3882;
	i8 v3883 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3883)();

	i8 v3884 = (i8)(intptr_t)(ws+4232);
	i8 v3885 = *(i8*)(intptr_t)v3884;
	i8 v3886 = (0U+v3885)+(i8)(+2);
	i2 v3887 = *(i2*)(intptr_t)v3886;
	*(i2*)(intptr_t)(ws+4264) = v3887;
	i8 v3888 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3888)();

	i8 v3889 = (i8)(intptr_t)c01_s011e;
	*(i8*)(intptr_t)(ws+4328) = v3889;
	i8 v3890 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3890)();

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

	i8 v3891 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3891)();

	i2 v3892 = *(i2*)(intptr_t)(ws+4272);
	i8 v3893 = (i8)(intptr_t)(ws+4256);
	*(i2*)(intptr_t)v3893 = v3892;

	i8 v3894 = (i8)(intptr_t)(ws+4256);
	i2 v3895 = *(i2*)(intptr_t)v3894;
	i8 v3896 = (i8)(intptr_t)(ws+4258);
	*(i2*)(intptr_t)v3896 = v3895;

	i8 v3897 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3897)();

	i2 v3898 = *(i2*)(intptr_t)(ws+4272);
	i8 v3899 = (i8)(intptr_t)(ws+4260);
	*(i2*)(intptr_t)v3899 = v3898;

	i8 v3900 = (i8)(intptr_t)(ws+4260);
	i2 v3901 = *(i2*)(intptr_t)v3900;
	i8 v3902 = (i8)(intptr_t)(ws+4262);
	*(i2*)(intptr_t)v3902 = v3901;

	i8 v3903 = (i8)(intptr_t)c01_s011f;
	*(i8*)(intptr_t)(ws+4328) = v3903;
	i8 v3904 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3904)();

	i8 v3905 = (i8)(intptr_t)(ws+4240);
	i1 v3906 = *(i1*)(intptr_t)v3905;
	*(i1*)(intptr_t)(ws+4272) = v3906;
	i8 v3907 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3907)();

	i8 v3908 = (i8)(intptr_t)c01_s0120;
	*(i8*)(intptr_t)(ws+4328) = v3908;
	i8 v3909 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3909)();

	i8 v3910 = (i8)(intptr_t)(ws+4262);
	i2 v3911 = *(i2*)(intptr_t)v3910;
	*(i2*)(intptr_t)(ws+4280) = v3911;
	i8 v3912 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3912)();

	i8 v3913 = (i8)(intptr_t)(ws+4248);
	i8 v3914 = *(i8*)(intptr_t)v3913;
	*(i8*)(intptr_t)(ws+4328) = v3914;
	i8 v3915 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3915)();

	i8 v3916 = (i8)(intptr_t)c01_s0121;
	*(i8*)(intptr_t)(ws+4328) = v3916;
	i8 v3917 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3917)();

	i8 v3918 = (i8)(intptr_t)(ws+4240);
	i1 v3919 = *(i1*)(intptr_t)v3918;
	*(i1*)(intptr_t)(ws+4272) = v3919;
	i8 v3920 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v3920)();

	i8 v3921 = (i8)(intptr_t)c01_s0122;
	*(i8*)(intptr_t)(ws+4328) = v3921;
	i8 v3922 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3922)();

	i8 v3923 = (i8)(intptr_t)(ws+4258);
	i2 v3924 = *(i2*)(intptr_t)v3923;
	*(i2*)(intptr_t)(ws+4280) = v3924;
	i8 v3925 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3925)();

	i8 v3926 = (i8)(intptr_t)c01_s0123;
	*(i8*)(intptr_t)(ws+4328) = v3926;
	i8 v3927 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3927)();

	i8 v3928 = (i8)(intptr_t)(ws+4232);
	i8 v3929 = *(i8*)(intptr_t)v3928;
	i2 v3930 = *(i2*)(intptr_t)v3929;
	*(i2*)(intptr_t)(ws+4264) = v3930;
	i8 v3931 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3931)();

	i8 v3932 = (i8)(intptr_t)c01_s0124;
	*(i8*)(intptr_t)(ws+4328) = v3932;
	i8 v3933 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3933)();

	i8 v3934 = (i8)(intptr_t)(ws+4232);
	i8 v3935 = *(i8*)(intptr_t)v3934;
	i8 v3936 = (0U+v3935)+(i8)(+2);
	i2 v3937 = *(i2*)(intptr_t)v3936;
	*(i2*)(intptr_t)(ws+4264) = v3937;
	i8 v3938 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3938)();

	i8 v3939 = (i8)(intptr_t)c01_s0125;
	*(i8*)(intptr_t)(ws+4328) = v3939;
	i8 v3940 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3940)();

}
const i1 c01_s0126[] = { 0x09,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
	void f104_E_labelref(void);
const i1 c01_s0127[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// BranchConstant workspace at ws+4232 length ws+16
void f187_BranchConstant(void) {

	i8 v3941 = (i8)(intptr_t)c01_s0126;
	*(i8*)(intptr_t)(ws+4328) = v3941;
	i8 v3942 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3942)();

	i8 v3943 = (i8)(intptr_t)(ws+4240);
	i4 v3944 = *(i4*)(intptr_t)v3943;
	i8 v3945 = (i8)(intptr_t)(ws+4244);
	i4 v3946 = *(i4*)(intptr_t)v3945;
	if (v3944==v3946) goto c01_0323; else goto c01_0324;

c01_0323:;

	i8 v3947 = (i8)(intptr_t)(ws+4232);
	i8 v3948 = *(i8*)(intptr_t)v3947;
	i2 v3949 = *(i2*)(intptr_t)v3948;
	*(i2*)(intptr_t)(ws+4264) = v3949;
	i8 v3950 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3950)();

	goto c01_0320;

c01_0324:;

	i8 v3951 = (i8)(intptr_t)(ws+4232);
	i8 v3952 = *(i8*)(intptr_t)v3951;
	i8 v3953 = (0U+v3952)+(i8)(+2);
	i2 v3954 = *(i2*)(intptr_t)v3953;
	*(i2*)(intptr_t)(ws+4264) = v3954;
	i8 v3955 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3955)();

c01_0320:;

	i8 v3956 = (i8)(intptr_t)c01_s0127;
	*(i8*)(intptr_t)(ws+4328) = v3956;
	i8 v3957 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3957)();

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

	i8 v3958 = (i8)(intptr_t)(ws+3712);
	i8 v3959 = (i8)(intptr_t)(ws+3840);
	i1 v3960 = *(i1*)(intptr_t)v3959;
	i1 v3961 = (0U+v3960)+(i1)(-1);
	i8 v3962 = v3961;
	i1 v3963 = (i1)+1;
	i8 v3964 = ((i8)v3962)<<v3963;
	i8 v3965 = (0U+v3958)+v3964;
	i2 v3966 = *(i2*)(intptr_t)v3965;
	i8 v3967 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3967 = v3966;

	i8 v3968 = (i8)(intptr_t)c01_s0128;
	*(i8*)(intptr_t)(ws+4328) = v3968;
	i8 v3969 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3969)();

	i8 v3970 = (i8)(intptr_t)(ws+4238);
	i2 v3971 = *(i2*)(intptr_t)v3970;
	*(i2*)(intptr_t)(ws+4280) = v3971;
	i8 v3972 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v3972)();

	i8 v3973 = (i8)(intptr_t)c01_s0129;
	*(i8*)(intptr_t)(ws+4328) = v3973;
	i8 v3974 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3974)();

	i8 v3975 = (i8)(intptr_t)(ws+4232);
	i4 v3976 = *(i4*)(intptr_t)v3975;
	*(i4*)(intptr_t)(ws+4264) = v3976;
	i8 v3977 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v3977)();

	i8 v3978 = (i8)(intptr_t)c01_s012a;
	*(i8*)(intptr_t)(ws+4328) = v3978;
	i8 v3979 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3979)();

	i8 v3980 = (i8)(intptr_t)(ws+4236);
	i2 v3981 = *(i2*)(intptr_t)v3980;
	*(i2*)(intptr_t)(ws+4264) = v3981;
	i8 v3982 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v3982)();

	i8 v3983 = (i8)(intptr_t)c01_s012b;
	*(i8*)(intptr_t)(ws+4328) = v3983;
	i8 v3984 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3984)();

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

	i8 v3985 = (i8)(intptr_t)(f168_Pop);

	((void(*)(void))(intptr_t)v3985)();

	i2 v3986 = *(i2*)(intptr_t)(ws+4272);
	i8 v3987 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v3987 = v3986;

	i8 v3988 = (i8)(intptr_t)(ws+4236);
	i2 v3989 = *(i2*)(intptr_t)v3988;
	i8 v3990 = (i8)(intptr_t)(ws+4238);
	*(i2*)(intptr_t)v3990 = v3989;

	i8 v3991 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v3991)();

	i2 v3992 = *(i2*)(intptr_t)(ws+4272);
	i8 v3993 = (i8)(intptr_t)(ws+4240);
	*(i2*)(intptr_t)v3993 = v3992;

	i8 v3994 = (i8)(intptr_t)(ws+4240);
	i2 v3995 = *(i2*)(intptr_t)v3994;
	i8 v3996 = (i8)(intptr_t)(ws+4242);
	*(i2*)(intptr_t)v3996 = v3995;

	i8 v3997 = (i8)(intptr_t)c01_s012c;
	*(i8*)(intptr_t)(ws+4328) = v3997;
	i8 v3998 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v3998)();

	i8 v3999 = (i8)(intptr_t)(ws+4233);
	i1 v4000 = *(i1*)(intptr_t)v3999;
	*(i1*)(intptr_t)(ws+4272) = v4000;
	i8 v4001 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v4001)();

	i8 v4002 = (i8)(intptr_t)c01_s012d;
	*(i8*)(intptr_t)(ws+4328) = v4002;
	i8 v4003 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4003)();

	i8 v4004 = (i8)(intptr_t)(ws+4242);
	i2 v4005 = *(i2*)(intptr_t)v4004;
	*(i2*)(intptr_t)(ws+4280) = v4005;
	i8 v4006 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4006)();

	i8 v4007 = (i8)(intptr_t)c01_s012e;
	*(i8*)(intptr_t)(ws+4328) = v4007;
	i8 v4008 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4008)();

	i8 v4009 = (i8)(intptr_t)(ws+4234);
	i1 v4010 = *(i1*)(intptr_t)v4009;
	i1 v4011 = (i1)+0;
	if (v4010==v4011) goto c01_0329; else goto c01_0328;

c01_0328:;

	i8 v4012 = (i8)(intptr_t)c01_s012f;
	*(i8*)(intptr_t)(ws+4328) = v4012;
	i8 v4013 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4013)();

	i8 v4014 = (i8)(intptr_t)(ws+4233);
	i1 v4015 = *(i1*)(intptr_t)v4014;
	*(i1*)(intptr_t)(ws+4272) = v4015;
	i8 v4016 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v4016)();

	i8 v4017 = (i8)(intptr_t)c01_s0130;
	*(i8*)(intptr_t)(ws+4328) = v4017;
	i8 v4018 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4018)();

	i8 v4019 = (i8)(intptr_t)(ws+4232);
	i1 v4020 = *(i1*)(intptr_t)v4019;
	*(i1*)(intptr_t)(ws+4272) = v4020;
	i8 v4021 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v4021)();

	i8 v4022 = (i8)(intptr_t)c01_s0131;
	*(i8*)(intptr_t)(ws+4328) = v4022;
	i8 v4023 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4023)();

c01_0329:;

c01_0325:;

	i8 v4024 = (i8)(intptr_t)c01_s0132;
	*(i8*)(intptr_t)(ws+4328) = v4024;
	i8 v4025 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4025)();

	i8 v4026 = (i8)(intptr_t)(ws+4238);
	i2 v4027 = *(i2*)(intptr_t)v4026;
	*(i2*)(intptr_t)(ws+4280) = v4027;
	i8 v4028 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4028)();

	i8 v4029 = (i8)(intptr_t)c01_s0133;
	*(i8*)(intptr_t)(ws+4328) = v4029;
	i8 v4030 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4030)();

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

	i8 v4033 = (i8)(intptr_t)(ws+3844);
	i2 v4034 = *(i2*)(intptr_t)v4033;
	i8 v4035 = (i8)(intptr_t)(ws+4248);
	*(i2*)(intptr_t)v4035 = v4034;

	i8 v4036 = (i8)(intptr_t)(ws+3844);
	i2 v4037 = *(i2*)(intptr_t)v4036;
	i2 v4038 = (0U+v4037)+(i2)(+1);
	i8 v4039 = (i8)(intptr_t)(ws+3844);
	*(i2*)(intptr_t)v4039 = v4038;

	i8 v4040 = (i8)(intptr_t)(ws+48);
	i8 v4041 = *(i8*)(intptr_t)v4040;
	*(i8*)(intptr_t)(ws+4256) = v4041;
	i8 v4042 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v4042)();

	i8 v4043 = (i8)(intptr_t)c01_s0134;
	*(i8*)(intptr_t)(ws+4328) = v4043;
	i8 v4044 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4044)();

	i1 v4045 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v4045;
	i8 v4046 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4046)();

	i1 v4047 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v4047;
	i8 v4048 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4048)();

	i8 v4049 = (i8)(intptr_t)(ws+4248);
	i2 v4050 = *(i2*)(intptr_t)v4049;
	*(i2*)(intptr_t)(ws+4280) = v4050;
	i8 v4051 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v4051)();

	i8 v4052 = (i8)(intptr_t)c01_s0135;
	*(i8*)(intptr_t)(ws+4328) = v4052;
	i8 v4053 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4053)();

	i1 v4054 = (i1)+1;
	i8 v4055 = (i8)(intptr_t)(ws+4250);
	*(i1*)(intptr_t)v4055 = v4054;

c01_032a:;

	i8 v4056 = (i8)(intptr_t)(ws+4240);
	i8 v4057 = *(i8*)(intptr_t)v4056;
	i1 v4058 = *(i1*)(intptr_t)v4057;
	i8 v4059 = (i8)(intptr_t)(ws+4251);
	*(i1*)(intptr_t)v4059 = v4058;

	i8 v4060 = (i8)(intptr_t)(ws+4240);
	i8 v4061 = *(i8*)(intptr_t)v4060;
	i8 v4062 = (0U+v4061)+(i8)(+1);
	i8 v4063 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v4063 = v4062;

	i8 v4064 = (i8)(intptr_t)(ws+4251);
	i1 v4065 = *(i1*)(intptr_t)v4064;
	i1 v4066 = (i1)+0;
	if (v4065==v4066) goto c01_032f; else goto c01_0330;

c01_032f:;

	goto c01_032b;

c01_0330:;

c01_032c:;

	i8 v4067 = (i8)(intptr_t)(ws+4250);
	i1 v4068 = *(i1*)(intptr_t)v4067;
	i1 v4069 = (i1)+0;
	if (v4068==v4069) goto c01_0334; else goto c01_0335;

c01_0334:;

	i8 v4070 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v4070)();

c01_0335:;

c01_0331:;

	i1 v4071 = (i1)+0;
	i8 v4072 = (i8)(intptr_t)(ws+4250);
	*(i1*)(intptr_t)v4072 = v4071;

	i8 v4073 = (i8)(intptr_t)c01_s0136;
	*(i8*)(intptr_t)(ws+4328) = v4073;
	i8 v4074 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4074)();

	i8 v4075 = (i8)(intptr_t)(ws+4251);
	i1 v4076 = *(i1*)(intptr_t)v4075;
	*(i1*)(intptr_t)(ws+4256) = v4076;
	i8 v4077 = (i8)(intptr_t)(f101_E_h8);

	((void(*)(void))(intptr_t)v4077)();

	goto c01_032a;

c01_032b:;

	i8 v4078 = (i8)(intptr_t)(ws+4250);
	i1 v4079 = *(i1*)(intptr_t)v4078;
	i1 v4080 = (i1)+0;
	if (v4079==v4080) goto c01_0339; else goto c01_033a;

c01_0339:;

	i8 v4081 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v4081)();

c01_033a:;

c01_0336:;

	i8 v4082 = (i8)(intptr_t)c01_s0137;
	*(i8*)(intptr_t)(ws+4328) = v4082;
	i8 v4083 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4083)();

	i8 v4084 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v4084)();

}
const i1 c01_s0138[] = { 0x09,0x7b,0x20,0x2e,0x69,0x31,0x20,0x3d,0x20,0x7b,0x20,0 };
	void f93_E(void);
	void f88_E_comma(void);
const i1 c01_s0139[] = { 0x30,0x78,0 };
	void f93_E(void);
	void f101_E_h8(void);
const i1 c01_s013a[] = { 0x7d,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// FlushInitialiserBuffer workspace at ws+4248 length ws+1
void f191_FlushInitialiserBuffer(void) {

	i8 v4089 = (i8)(intptr_t)(ws+3854);
	i1 v4090 = *(i1*)(intptr_t)v4089;
	i1 v4091 = (i1)+0;
	if (v4090==v4091) goto c01_033f; else goto c01_033e;

c01_033e:;

	i8 v4092 = (i8)(intptr_t)c01_s0138;
	*(i8*)(intptr_t)(ws+4328) = v4092;
	i8 v4093 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4093)();

	i1 v4094 = (i1)+0;
	i8 v4095 = (i8)(intptr_t)(ws+4248);
	*(i1*)(intptr_t)v4095 = v4094;

c01_0340:;

	i8 v4096 = (i8)(intptr_t)(ws+4248);
	i1 v4097 = *(i1*)(intptr_t)v4096;
	i8 v4098 = (i8)(intptr_t)(ws+3854);
	i1 v4099 = *(i1*)(intptr_t)v4098;
	if (v4097==v4099) goto c01_0345; else goto c01_0344;

c01_0344:;

	i8 v4100 = (i8)(intptr_t)(ws+4248);
	i1 v4101 = *(i1*)(intptr_t)v4100;
	i1 v4102 = (i1)+0;
	if (v4101==v4102) goto c01_034a; else goto c01_0349;

c01_0349:;

	i8 v4103 = (i8)(intptr_t)(f88_E_comma);

	((void(*)(void))(intptr_t)v4103)();

c01_034a:;

c01_0346:;

	i8 v4104 = (i8)(intptr_t)c01_s0139;
	*(i8*)(intptr_t)(ws+4328) = v4104;
	i8 v4105 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4105)();

	i8 v4106 = (i8)(intptr_t)(ws+3846);
	i8 v4107 = (i8)(intptr_t)(ws+4248);
	i1 v4108 = *(i1*)(intptr_t)v4107;
	i8 v4109 = v4108;
	i8 v4110 = (0U+v4106)+v4109;
	i1 v4111 = *(i1*)(intptr_t)v4110;
	*(i1*)(intptr_t)(ws+4256) = v4111;
	i8 v4112 = (i8)(intptr_t)(f101_E_h8);

	((void(*)(void))(intptr_t)v4112)();

	i8 v4113 = (i8)(intptr_t)(ws+4248);
	i1 v4114 = *(i1*)(intptr_t)v4113;
	i1 v4115 = (0U+v4114)+(i1)(+1);
	i8 v4116 = (i8)(intptr_t)(ws+4248);
	*(i1*)(intptr_t)v4116 = v4115;

	goto c01_0340;

c01_0345:;

	i8 v4117 = (i8)(intptr_t)c01_s013a;
	*(i8*)(intptr_t)(ws+4328) = v4117;
	i8 v4118 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4118)();

	i1 v4119 = (i1)+0;
	i8 v4120 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v4120 = v4119;

c01_033f:;

c01_033b:;

}
	void f191_FlushInitialiserBuffer(void);

// E_bytes workspace at ws+4232 length ws+9
void f192_E_bytes(void) {

	i1 v4121 = (i1)+1;
	i8 v4122 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v4122 = v4121;

c01_034b:;

	i8 v4123 = (i8)(intptr_t)(ws+4240);
	i1 v4124 = *(i1*)(intptr_t)v4123;
	i1 v4125 = (i1)+0;
	if (v4124==v4125) goto c01_0350; else goto c01_034f;

c01_034f:;

	i8 v4126 = (i8)(intptr_t)(ws+4232);
	i8 v4127 = *(i8*)(intptr_t)v4126;
	i1 v4128 = *(i1*)(intptr_t)v4127;
	i8 v4129 = (i8)(intptr_t)(ws+3846);
	i8 v4130 = (i8)(intptr_t)(ws+3854);
	i1 v4131 = *(i1*)(intptr_t)v4130;
	i8 v4132 = v4131;
	i8 v4133 = (0U+v4129)+v4132;
	*(i1*)(intptr_t)v4133 = v4128;

	i8 v4134 = (i8)(intptr_t)(ws+4232);
	i8 v4135 = *(i8*)(intptr_t)v4134;
	i8 v4136 = (0U+v4135)+(i8)(+1);
	i8 v4137 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v4137 = v4136;

	i8 v4138 = (i8)(intptr_t)(ws+3854);
	i1 v4139 = *(i1*)(intptr_t)v4138;
	i1 v4140 = (0U+v4139)+(i1)(+1);
	i8 v4141 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v4141 = v4140;

	i8 v4142 = (i8)(intptr_t)(ws+3854);
	i1 v4143 = *(i1*)(intptr_t)v4142;
	i1 v4144 = (i1)+8;
	if (v4143==v4144) goto c01_0354; else goto c01_0355;

c01_0354:;

	i8 v4145 = (i8)(intptr_t)(f191_FlushInitialiserBuffer);

	((void(*)(void))(intptr_t)v4145)();

c01_0355:;

c01_0351:;

	i8 v4146 = (i8)(intptr_t)(ws+4240);
	i1 v4147 = *(i1*)(intptr_t)v4146;
	i1 v4148 = (0U+v4147)+(i1)(-1);
	i8 v4149 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v4149 = v4148;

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

	i8 v4150 = (i8)(intptr_t)(ws+3854);
	i1 v4151 = *(i1*)(intptr_t)v4150;
	i1 v4152 = (i1)+0;
	if (v4151==v4152) goto c01_035a; else goto c01_0359;

c01_0359:;

	i8 v4153 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v4153)();

	i8 v4154 = (i8)(intptr_t)c01_s013b;
	*(i8*)(intptr_t)(ws+4296) = v4154;
	i8 v4155 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v4155)();

	i8 v4156 = (i8)(intptr_t)(ws+3854);
	i1 v4157 = *(i1*)(intptr_t)v4156;
	*(i1*)(intptr_t)(ws+4240) = v4157;
	i8 v4158 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v4158)();

	i8 v4159 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v4159)();

c01_035a:;

c01_0356:;

}
	void f31_MemCopy(void);

// MatchPredicate workspace at ws+4216 length ws+56
void f194_MatchPredicate(void) {

	i8 v4160 = (i8)(intptr_t)(ws+4224);
	i8 v4161 = *(i8*)(intptr_t)v4160;
	*(i8*)(intptr_t)(ws+4272) = v4161;
	i8 v4162 = (i8)+32;
	*(i8*)(intptr_t)(ws+4280) = v4162;
	i8 v4163 = (i8)(intptr_t)(ws+4240);
	i8 v4164 = (i8)+8;
	i8 v4165 = (0U+v4164)*(i8)(+0);
	i8 v4166 = (0U+v4163)+v4165;
	*(i8*)(intptr_t)(ws+4288) = v4166;
	i8 v4167 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v4167)();

	i1 v4168 = (i1)+0;
	i8 v4169 = (i8)(intptr_t)(ws+4232);
	*(i1*)(intptr_t)v4169 = v4168;

	i8 v4170 = (i8)(intptr_t)(ws+4216);
	i1 v4171 = *(i1*)(intptr_t)v4170;

c01_035b:;


}

// Emitter workspace at ws+4232 length ws+0
void f196_Emitter(void) {

}
	void f187_BranchConstant(void);

// emit_0 workspace at ws+4232 length ws+0
void f197_emit_0(void) {

	i8 v4223 = (i8)(intptr_t)(ws+4136);
	i8 v4224 = *(i8*)(intptr_t)v4223;
	i8 v4225 = (0U+v4224)+(i8)(+16);
	i8 v4226 = (i8)+8;
	i8 v4227 = (0U+v4226)*(i8)(+0);
	i8 v4228 = (0U+v4225)+v4227;
	i8 v4229 = *(i8*)(intptr_t)v4228;
	*(i8*)(intptr_t)(ws+4232) = v4229;
	i8 v4230 = (i8)(intptr_t)(ws+4144);
	i8 v4231 = (i8)+16;
	i8 v4232 = (0U+v4231)*(i8)(+1);
	i8 v4233 = (0U+v4230)+v4232;
	i8 v4234 = *(i8*)(intptr_t)v4233;
	i4 v4235 = *(i4*)(intptr_t)v4234;
	*(i4*)(intptr_t)(ws+4240) = v4235;
	i8 v4236 = (i8)(intptr_t)(ws+4144);
	i8 v4237 = (i8)+16;
	i8 v4238 = (0U+v4237)*(i8)(+2);
	i8 v4239 = (0U+v4236)+v4238;
	i8 v4240 = *(i8*)(intptr_t)v4239;
	i4 v4241 = *(i4*)(intptr_t)v4240;
	*(i4*)(intptr_t)(ws+4244) = v4241;
	i8 v4242 = (i8)(intptr_t)(f187_BranchConstant);

	((void(*)(void))(intptr_t)v4242)();

}
	void f177_StoreVV(void);

// emit_1 workspace at ws+4232 length ws+0
void f198_emit_1(void) {

	i1 v4243 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4243;
	i8 v4244 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4244)();

}
	void f177_StoreVV(void);

// emit_2 workspace at ws+4232 length ws+0
void f199_emit_2(void) {

	i1 v4245 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4245;
	i8 v4246 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4246)();

}
	void f177_StoreVV(void);

// emit_3 workspace at ws+4232 length ws+0
void f200_emit_3(void) {

	i1 v4247 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4247;
	i8 v4248 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4248)();

}
	void f177_StoreVV(void);

// emit_4 workspace at ws+4232 length ws+0
void f201_emit_4(void) {

	i1 v4249 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4249;
	i8 v4250 = (i8)(intptr_t)(f177_StoreVV);

	((void(*)(void))(intptr_t)v4250)();

}
const i1 c01_s013c[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_5 workspace at ws+4232 length ws+0
void f202_emit_5(void) {

	i1 v4251 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4251;
	i8 v4252 = (i8)(intptr_t)c01_s013c;
	*(i8*)(intptr_t)(ws+4240) = v4252;
	i8 v4253 = (i8)(intptr_t)(ws+4144);
	i8 v4254 = (i8)+16;
	i8 v4255 = (0U+v4254)*(i8)(+2);
	i8 v4256 = (0U+v4253)+v4255;
	i8 v4257 = *(i8*)(intptr_t)v4256;
	i4 v4258 = *(i4*)(intptr_t)v4257;
	*(i4*)(intptr_t)(ws+4248) = v4258;
	i8 v4259 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4259)();

}
const i1 c01_s013d[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_6 workspace at ws+4232 length ws+0
void f203_emit_6(void) {

	i1 v4260 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4260;
	i8 v4261 = (i8)(intptr_t)c01_s013d;
	*(i8*)(intptr_t)(ws+4240) = v4261;
	i8 v4262 = (i8)(intptr_t)(ws+4144);
	i8 v4263 = (i8)+16;
	i8 v4264 = (0U+v4263)*(i8)(+2);
	i8 v4265 = (0U+v4262)+v4264;
	i8 v4266 = *(i8*)(intptr_t)v4265;
	i4 v4267 = *(i4*)(intptr_t)v4266;
	*(i4*)(intptr_t)(ws+4248) = v4267;
	i8 v4268 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4268)();

}
const i1 c01_s013e[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_7 workspace at ws+4232 length ws+0
void f204_emit_7(void) {

	i1 v4269 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4269;
	i8 v4270 = (i8)(intptr_t)c01_s013e;
	*(i8*)(intptr_t)(ws+4240) = v4270;
	i8 v4271 = (i8)(intptr_t)(ws+4144);
	i8 v4272 = (i8)+16;
	i8 v4273 = (0U+v4272)*(i8)(+2);
	i8 v4274 = (0U+v4271)+v4273;
	i8 v4275 = *(i8*)(intptr_t)v4274;
	i4 v4276 = *(i4*)(intptr_t)v4275;
	*(i4*)(intptr_t)(ws+4248) = v4276;
	i8 v4277 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4277)();

}
const i1 c01_s013f[] = { 0x2b,0 };
	void f180_Op2VC(void);

// emit_8 workspace at ws+4232 length ws+0
void f205_emit_8(void) {

	i1 v4278 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4278;
	i8 v4279 = (i8)(intptr_t)c01_s013f;
	*(i8*)(intptr_t)(ws+4240) = v4279;
	i8 v4280 = (i8)(intptr_t)(ws+4144);
	i8 v4281 = (i8)+16;
	i8 v4282 = (0U+v4281)*(i8)(+2);
	i8 v4283 = (0U+v4280)+v4282;
	i8 v4284 = *(i8*)(intptr_t)v4283;
	i4 v4285 = *(i4*)(intptr_t)v4284;
	*(i4*)(intptr_t)(ws+4248) = v4285;
	i8 v4286 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4286)();

}
const i1 c01_s0140[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_9 workspace at ws+4232 length ws+0
void f206_emit_9(void) {

	i1 v4287 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4287;
	i8 v4288 = (i8)(intptr_t)c01_s0140;
	*(i8*)(intptr_t)(ws+4240) = v4288;
	i8 v4289 = (i8)(intptr_t)(ws+4144);
	i8 v4290 = (i8)+16;
	i8 v4291 = (0U+v4290)*(i8)(+2);
	i8 v4292 = (0U+v4289)+v4291;
	i8 v4293 = *(i8*)(intptr_t)v4292;
	i4 v4294 = *(i4*)(intptr_t)v4293;
	*(i4*)(intptr_t)(ws+4248) = v4294;
	i8 v4295 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4295)();

}
const i1 c01_s0141[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_10 workspace at ws+4232 length ws+0
void f207_emit_10(void) {

	i1 v4296 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4296;
	i8 v4297 = (i8)(intptr_t)c01_s0141;
	*(i8*)(intptr_t)(ws+4240) = v4297;
	i8 v4298 = (i8)(intptr_t)(ws+4144);
	i8 v4299 = (i8)+16;
	i8 v4300 = (0U+v4299)*(i8)(+2);
	i8 v4301 = (0U+v4298)+v4300;
	i8 v4302 = *(i8*)(intptr_t)v4301;
	i4 v4303 = *(i4*)(intptr_t)v4302;
	*(i4*)(intptr_t)(ws+4248) = v4303;
	i8 v4304 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4304)();

}
const i1 c01_s0142[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_11 workspace at ws+4232 length ws+0
void f208_emit_11(void) {

	i1 v4305 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4305;
	i8 v4306 = (i8)(intptr_t)c01_s0142;
	*(i8*)(intptr_t)(ws+4240) = v4306;
	i8 v4307 = (i8)(intptr_t)(ws+4144);
	i8 v4308 = (i8)+16;
	i8 v4309 = (0U+v4308)*(i8)(+2);
	i8 v4310 = (0U+v4307)+v4309;
	i8 v4311 = *(i8*)(intptr_t)v4310;
	i4 v4312 = *(i4*)(intptr_t)v4311;
	*(i4*)(intptr_t)(ws+4248) = v4312;
	i8 v4313 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4313)();

}
const i1 c01_s0143[] = { 0x2d,0 };
	void f180_Op2VC(void);

// emit_12 workspace at ws+4232 length ws+0
void f209_emit_12(void) {

	i1 v4314 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4314;
	i8 v4315 = (i8)(intptr_t)c01_s0143;
	*(i8*)(intptr_t)(ws+4240) = v4315;
	i8 v4316 = (i8)(intptr_t)(ws+4144);
	i8 v4317 = (i8)+16;
	i8 v4318 = (0U+v4317)*(i8)(+2);
	i8 v4319 = (0U+v4316)+v4318;
	i8 v4320 = *(i8*)(intptr_t)v4319;
	i4 v4321 = *(i4*)(intptr_t)v4320;
	*(i4*)(intptr_t)(ws+4248) = v4321;
	i8 v4322 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4322)();

}
const i1 c01_s0144[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_13 workspace at ws+4232 length ws+0
void f210_emit_13(void) {

	i1 v4323 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4323;
	i8 v4324 = (i8)(intptr_t)c01_s0144;
	*(i8*)(intptr_t)(ws+4240) = v4324;
	i8 v4325 = (i8)(intptr_t)(ws+4144);
	i8 v4326 = (i8)+16;
	i8 v4327 = (0U+v4326)*(i8)(+2);
	i8 v4328 = (0U+v4325)+v4327;
	i8 v4329 = *(i8*)(intptr_t)v4328;
	i4 v4330 = *(i4*)(intptr_t)v4329;
	*(i4*)(intptr_t)(ws+4248) = v4330;
	i8 v4331 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4331)();

}
const i1 c01_s0145[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_14 workspace at ws+4232 length ws+0
void f211_emit_14(void) {

	i1 v4332 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4332;
	i8 v4333 = (i8)(intptr_t)c01_s0145;
	*(i8*)(intptr_t)(ws+4240) = v4333;
	i8 v4334 = (i8)(intptr_t)(ws+4144);
	i8 v4335 = (i8)+16;
	i8 v4336 = (0U+v4335)*(i8)(+2);
	i8 v4337 = (0U+v4334)+v4336;
	i8 v4338 = *(i8*)(intptr_t)v4337;
	i4 v4339 = *(i4*)(intptr_t)v4338;
	*(i4*)(intptr_t)(ws+4248) = v4339;
	i8 v4340 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4340)();

}
const i1 c01_s0146[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_15 workspace at ws+4232 length ws+0
void f212_emit_15(void) {

	i1 v4341 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4341;
	i8 v4342 = (i8)(intptr_t)c01_s0146;
	*(i8*)(intptr_t)(ws+4240) = v4342;
	i8 v4343 = (i8)(intptr_t)(ws+4144);
	i8 v4344 = (i8)+16;
	i8 v4345 = (0U+v4344)*(i8)(+2);
	i8 v4346 = (0U+v4343)+v4345;
	i8 v4347 = *(i8*)(intptr_t)v4346;
	i4 v4348 = *(i4*)(intptr_t)v4347;
	*(i4*)(intptr_t)(ws+4248) = v4348;
	i8 v4349 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4349)();

}
const i1 c01_s0147[] = { 0x2a,0 };
	void f180_Op2VC(void);

// emit_16 workspace at ws+4232 length ws+0
void f213_emit_16(void) {

	i1 v4350 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4350;
	i8 v4351 = (i8)(intptr_t)c01_s0147;
	*(i8*)(intptr_t)(ws+4240) = v4351;
	i8 v4352 = (i8)(intptr_t)(ws+4144);
	i8 v4353 = (i8)+16;
	i8 v4354 = (0U+v4353)*(i8)(+2);
	i8 v4355 = (0U+v4352)+v4354;
	i8 v4356 = *(i8*)(intptr_t)v4355;
	i4 v4357 = *(i4*)(intptr_t)v4356;
	*(i4*)(intptr_t)(ws+4248) = v4357;
	i8 v4358 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4358)();

}
const i1 c01_s0148[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_17 workspace at ws+4232 length ws+0
void f214_emit_17(void) {

	i1 v4359 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4359;
	i8 v4360 = (i8)(intptr_t)c01_s0148;
	*(i8*)(intptr_t)(ws+4240) = v4360;
	i8 v4361 = (i8)(intptr_t)(ws+4144);
	i8 v4362 = (i8)+16;
	i8 v4363 = (0U+v4362)*(i8)(+2);
	i8 v4364 = (0U+v4361)+v4363;
	i8 v4365 = *(i8*)(intptr_t)v4364;
	i4 v4366 = *(i4*)(intptr_t)v4365;
	*(i4*)(intptr_t)(ws+4248) = v4366;
	i8 v4367 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4367)();

}
const i1 c01_s0149[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_18 workspace at ws+4232 length ws+0
void f215_emit_18(void) {

	i1 v4368 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4368;
	i8 v4369 = (i8)(intptr_t)c01_s0149;
	*(i8*)(intptr_t)(ws+4240) = v4369;
	i8 v4370 = (i8)(intptr_t)(ws+4144);
	i8 v4371 = (i8)+16;
	i8 v4372 = (0U+v4371)*(i8)(+2);
	i8 v4373 = (0U+v4370)+v4372;
	i8 v4374 = *(i8*)(intptr_t)v4373;
	i4 v4375 = *(i4*)(intptr_t)v4374;
	*(i4*)(intptr_t)(ws+4248) = v4375;
	i8 v4376 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4376)();

}
const i1 c01_s014a[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_19 workspace at ws+4232 length ws+0
void f216_emit_19(void) {

	i1 v4377 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4377;
	i8 v4378 = (i8)(intptr_t)c01_s014a;
	*(i8*)(intptr_t)(ws+4240) = v4378;
	i8 v4379 = (i8)(intptr_t)(ws+4144);
	i8 v4380 = (i8)+16;
	i8 v4381 = (0U+v4380)*(i8)(+2);
	i8 v4382 = (0U+v4379)+v4381;
	i8 v4383 = *(i8*)(intptr_t)v4382;
	i4 v4384 = *(i4*)(intptr_t)v4383;
	*(i4*)(intptr_t)(ws+4248) = v4384;
	i8 v4385 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4385)();

}
const i1 c01_s014b[] = { 0x2f,0 };
	void f180_Op2VC(void);

// emit_20 workspace at ws+4232 length ws+0
void f217_emit_20(void) {

	i1 v4386 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4386;
	i8 v4387 = (i8)(intptr_t)c01_s014b;
	*(i8*)(intptr_t)(ws+4240) = v4387;
	i8 v4388 = (i8)(intptr_t)(ws+4144);
	i8 v4389 = (i8)+16;
	i8 v4390 = (0U+v4389)*(i8)(+2);
	i8 v4391 = (0U+v4388)+v4390;
	i8 v4392 = *(i8*)(intptr_t)v4391;
	i4 v4393 = *(i4*)(intptr_t)v4392;
	*(i4*)(intptr_t)(ws+4248) = v4393;
	i8 v4394 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4394)();

}
const i1 c01_s014c[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_21 workspace at ws+4232 length ws+0
void f218_emit_21(void) {

	i1 v4395 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4395;
	i8 v4396 = (i8)(intptr_t)c01_s014c;
	*(i8*)(intptr_t)(ws+4240) = v4396;
	i8 v4397 = (i8)(intptr_t)(ws+4144);
	i8 v4398 = (i8)+16;
	i8 v4399 = (0U+v4398)*(i8)(+2);
	i8 v4400 = (0U+v4397)+v4399;
	i8 v4401 = *(i8*)(intptr_t)v4400;
	i4 v4402 = *(i4*)(intptr_t)v4401;
	*(i4*)(intptr_t)(ws+4248) = v4402;
	i8 v4403 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4403)();

}
const i1 c01_s014d[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_22 workspace at ws+4232 length ws+0
void f219_emit_22(void) {

	i1 v4404 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4404;
	i8 v4405 = (i8)(intptr_t)c01_s014d;
	*(i8*)(intptr_t)(ws+4240) = v4405;
	i8 v4406 = (i8)(intptr_t)(ws+4144);
	i8 v4407 = (i8)+16;
	i8 v4408 = (0U+v4407)*(i8)(+2);
	i8 v4409 = (0U+v4406)+v4408;
	i8 v4410 = *(i8*)(intptr_t)v4409;
	i4 v4411 = *(i4*)(intptr_t)v4410;
	*(i4*)(intptr_t)(ws+4248) = v4411;
	i8 v4412 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4412)();

}
const i1 c01_s014e[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_23 workspace at ws+4232 length ws+0
void f220_emit_23(void) {

	i1 v4413 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4413;
	i8 v4414 = (i8)(intptr_t)c01_s014e;
	*(i8*)(intptr_t)(ws+4240) = v4414;
	i8 v4415 = (i8)(intptr_t)(ws+4144);
	i8 v4416 = (i8)+16;
	i8 v4417 = (0U+v4416)*(i8)(+2);
	i8 v4418 = (0U+v4415)+v4417;
	i8 v4419 = *(i8*)(intptr_t)v4418;
	i4 v4420 = *(i4*)(intptr_t)v4419;
	*(i4*)(intptr_t)(ws+4248) = v4420;
	i8 v4421 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4421)();

}
const i1 c01_s014f[] = { 0x25,0 };
	void f180_Op2VC(void);

// emit_24 workspace at ws+4232 length ws+0
void f221_emit_24(void) {

	i1 v4422 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4422;
	i8 v4423 = (i8)(intptr_t)c01_s014f;
	*(i8*)(intptr_t)(ws+4240) = v4423;
	i8 v4424 = (i8)(intptr_t)(ws+4144);
	i8 v4425 = (i8)+16;
	i8 v4426 = (0U+v4425)*(i8)(+2);
	i8 v4427 = (0U+v4424)+v4426;
	i8 v4428 = *(i8*)(intptr_t)v4427;
	i4 v4429 = *(i4*)(intptr_t)v4428;
	*(i4*)(intptr_t)(ws+4248) = v4429;
	i8 v4430 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4430)();

}
const i1 c01_s0150[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_25 workspace at ws+4232 length ws+0
void f222_emit_25(void) {

	i1 v4431 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4431;
	i8 v4432 = (i8)(intptr_t)c01_s0150;
	*(i8*)(intptr_t)(ws+4240) = v4432;
	i8 v4433 = (i8)(intptr_t)(ws+4144);
	i8 v4434 = (i8)+16;
	i8 v4435 = (0U+v4434)*(i8)(+2);
	i8 v4436 = (0U+v4433)+v4435;
	i8 v4437 = *(i8*)(intptr_t)v4436;
	i4 v4438 = *(i4*)(intptr_t)v4437;
	*(i4*)(intptr_t)(ws+4248) = v4438;
	i8 v4439 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4439)();

}
const i1 c01_s0151[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_26 workspace at ws+4232 length ws+0
void f223_emit_26(void) {

	i1 v4440 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4440;
	i8 v4441 = (i8)(intptr_t)c01_s0151;
	*(i8*)(intptr_t)(ws+4240) = v4441;
	i8 v4442 = (i8)(intptr_t)(ws+4144);
	i8 v4443 = (i8)+16;
	i8 v4444 = (0U+v4443)*(i8)(+2);
	i8 v4445 = (0U+v4442)+v4444;
	i8 v4446 = *(i8*)(intptr_t)v4445;
	i4 v4447 = *(i4*)(intptr_t)v4446;
	*(i4*)(intptr_t)(ws+4248) = v4447;
	i8 v4448 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4448)();

}
const i1 c01_s0152[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_27 workspace at ws+4232 length ws+0
void f224_emit_27(void) {

	i1 v4449 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4449;
	i8 v4450 = (i8)(intptr_t)c01_s0152;
	*(i8*)(intptr_t)(ws+4240) = v4450;
	i8 v4451 = (i8)(intptr_t)(ws+4144);
	i8 v4452 = (i8)+16;
	i8 v4453 = (0U+v4452)*(i8)(+2);
	i8 v4454 = (0U+v4451)+v4453;
	i8 v4455 = *(i8*)(intptr_t)v4454;
	i4 v4456 = *(i4*)(intptr_t)v4455;
	*(i4*)(intptr_t)(ws+4248) = v4456;
	i8 v4457 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4457)();

}
const i1 c01_s0153[] = { 0x2f,0 };
	void f182_Op2VCSigned(void);

// emit_28 workspace at ws+4232 length ws+0
void f225_emit_28(void) {

	i1 v4458 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4458;
	i8 v4459 = (i8)(intptr_t)c01_s0153;
	*(i8*)(intptr_t)(ws+4240) = v4459;
	i8 v4460 = (i8)(intptr_t)(ws+4144);
	i8 v4461 = (i8)+16;
	i8 v4462 = (0U+v4461)*(i8)(+2);
	i8 v4463 = (0U+v4460)+v4462;
	i8 v4464 = *(i8*)(intptr_t)v4463;
	i4 v4465 = *(i4*)(intptr_t)v4464;
	*(i4*)(intptr_t)(ws+4248) = v4465;
	i8 v4466 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4466)();

}
const i1 c01_s0154[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_29 workspace at ws+4232 length ws+0
void f226_emit_29(void) {

	i1 v4467 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4467;
	i8 v4468 = (i8)(intptr_t)c01_s0154;
	*(i8*)(intptr_t)(ws+4240) = v4468;
	i8 v4469 = (i8)(intptr_t)(ws+4144);
	i8 v4470 = (i8)+16;
	i8 v4471 = (0U+v4470)*(i8)(+2);
	i8 v4472 = (0U+v4469)+v4471;
	i8 v4473 = *(i8*)(intptr_t)v4472;
	i4 v4474 = *(i4*)(intptr_t)v4473;
	*(i4*)(intptr_t)(ws+4248) = v4474;
	i8 v4475 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4475)();

}
const i1 c01_s0155[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_30 workspace at ws+4232 length ws+0
void f227_emit_30(void) {

	i1 v4476 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4476;
	i8 v4477 = (i8)(intptr_t)c01_s0155;
	*(i8*)(intptr_t)(ws+4240) = v4477;
	i8 v4478 = (i8)(intptr_t)(ws+4144);
	i8 v4479 = (i8)+16;
	i8 v4480 = (0U+v4479)*(i8)(+2);
	i8 v4481 = (0U+v4478)+v4480;
	i8 v4482 = *(i8*)(intptr_t)v4481;
	i4 v4483 = *(i4*)(intptr_t)v4482;
	*(i4*)(intptr_t)(ws+4248) = v4483;
	i8 v4484 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4484)();

}
const i1 c01_s0156[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_31 workspace at ws+4232 length ws+0
void f228_emit_31(void) {

	i1 v4485 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4485;
	i8 v4486 = (i8)(intptr_t)c01_s0156;
	*(i8*)(intptr_t)(ws+4240) = v4486;
	i8 v4487 = (i8)(intptr_t)(ws+4144);
	i8 v4488 = (i8)+16;
	i8 v4489 = (0U+v4488)*(i8)(+2);
	i8 v4490 = (0U+v4487)+v4489;
	i8 v4491 = *(i8*)(intptr_t)v4490;
	i4 v4492 = *(i4*)(intptr_t)v4491;
	*(i4*)(intptr_t)(ws+4248) = v4492;
	i8 v4493 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4493)();

}
const i1 c01_s0157[] = { 0x25,0 };
	void f182_Op2VCSigned(void);

// emit_32 workspace at ws+4232 length ws+0
void f229_emit_32(void) {

	i1 v4494 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4494;
	i8 v4495 = (i8)(intptr_t)c01_s0157;
	*(i8*)(intptr_t)(ws+4240) = v4495;
	i8 v4496 = (i8)(intptr_t)(ws+4144);
	i8 v4497 = (i8)+16;
	i8 v4498 = (0U+v4497)*(i8)(+2);
	i8 v4499 = (0U+v4496)+v4498;
	i8 v4500 = *(i8*)(intptr_t)v4499;
	i4 v4501 = *(i4*)(intptr_t)v4500;
	*(i4*)(intptr_t)(ws+4248) = v4501;
	i8 v4502 = (i8)(intptr_t)(f182_Op2VCSigned);

	((void(*)(void))(intptr_t)v4502)();

}
const i1 c01_s0158[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_33 workspace at ws+4232 length ws+0
void f230_emit_33(void) {

	i1 v4503 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4503;
	i8 v4504 = (i8)(intptr_t)c01_s0158;
	*(i8*)(intptr_t)(ws+4240) = v4504;
	i8 v4505 = (i8)(intptr_t)(ws+4144);
	i8 v4506 = (i8)+16;
	i8 v4507 = (0U+v4506)*(i8)(+2);
	i8 v4508 = (0U+v4505)+v4507;
	i8 v4509 = *(i8*)(intptr_t)v4508;
	i4 v4510 = *(i4*)(intptr_t)v4509;
	*(i4*)(intptr_t)(ws+4248) = v4510;
	i8 v4511 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4511)();

}
const i1 c01_s0159[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_34 workspace at ws+4232 length ws+0
void f231_emit_34(void) {

	i1 v4512 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4512;
	i8 v4513 = (i8)(intptr_t)c01_s0159;
	*(i8*)(intptr_t)(ws+4240) = v4513;
	i8 v4514 = (i8)(intptr_t)(ws+4144);
	i8 v4515 = (i8)+16;
	i8 v4516 = (0U+v4515)*(i8)(+2);
	i8 v4517 = (0U+v4514)+v4516;
	i8 v4518 = *(i8*)(intptr_t)v4517;
	i4 v4519 = *(i4*)(intptr_t)v4518;
	*(i4*)(intptr_t)(ws+4248) = v4519;
	i8 v4520 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4520)();

}
const i1 c01_s015a[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_35 workspace at ws+4232 length ws+0
void f232_emit_35(void) {

	i1 v4521 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4521;
	i8 v4522 = (i8)(intptr_t)c01_s015a;
	*(i8*)(intptr_t)(ws+4240) = v4522;
	i8 v4523 = (i8)(intptr_t)(ws+4144);
	i8 v4524 = (i8)+16;
	i8 v4525 = (0U+v4524)*(i8)(+2);
	i8 v4526 = (0U+v4523)+v4525;
	i8 v4527 = *(i8*)(intptr_t)v4526;
	i4 v4528 = *(i4*)(intptr_t)v4527;
	*(i4*)(intptr_t)(ws+4248) = v4528;
	i8 v4529 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4529)();

}
const i1 c01_s015b[] = { 0x26,0 };
	void f180_Op2VC(void);

// emit_36 workspace at ws+4232 length ws+0
void f233_emit_36(void) {

	i1 v4530 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4530;
	i8 v4531 = (i8)(intptr_t)c01_s015b;
	*(i8*)(intptr_t)(ws+4240) = v4531;
	i8 v4532 = (i8)(intptr_t)(ws+4144);
	i8 v4533 = (i8)+16;
	i8 v4534 = (0U+v4533)*(i8)(+2);
	i8 v4535 = (0U+v4532)+v4534;
	i8 v4536 = *(i8*)(intptr_t)v4535;
	i4 v4537 = *(i4*)(intptr_t)v4536;
	*(i4*)(intptr_t)(ws+4248) = v4537;
	i8 v4538 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4538)();

}
const i1 c01_s015c[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_37 workspace at ws+4232 length ws+0
void f234_emit_37(void) {

	i1 v4539 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4539;
	i8 v4540 = (i8)(intptr_t)c01_s015c;
	*(i8*)(intptr_t)(ws+4240) = v4540;
	i8 v4541 = (i8)(intptr_t)(ws+4144);
	i8 v4542 = (i8)+16;
	i8 v4543 = (0U+v4542)*(i8)(+2);
	i8 v4544 = (0U+v4541)+v4543;
	i8 v4545 = *(i8*)(intptr_t)v4544;
	i4 v4546 = *(i4*)(intptr_t)v4545;
	*(i4*)(intptr_t)(ws+4248) = v4546;
	i8 v4547 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4547)();

}
const i1 c01_s015d[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_38 workspace at ws+4232 length ws+0
void f235_emit_38(void) {

	i1 v4548 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4548;
	i8 v4549 = (i8)(intptr_t)c01_s015d;
	*(i8*)(intptr_t)(ws+4240) = v4549;
	i8 v4550 = (i8)(intptr_t)(ws+4144);
	i8 v4551 = (i8)+16;
	i8 v4552 = (0U+v4551)*(i8)(+2);
	i8 v4553 = (0U+v4550)+v4552;
	i8 v4554 = *(i8*)(intptr_t)v4553;
	i4 v4555 = *(i4*)(intptr_t)v4554;
	*(i4*)(intptr_t)(ws+4248) = v4555;
	i8 v4556 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4556)();

}
const i1 c01_s015e[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_39 workspace at ws+4232 length ws+0
void f236_emit_39(void) {

	i1 v4557 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4557;
	i8 v4558 = (i8)(intptr_t)c01_s015e;
	*(i8*)(intptr_t)(ws+4240) = v4558;
	i8 v4559 = (i8)(intptr_t)(ws+4144);
	i8 v4560 = (i8)+16;
	i8 v4561 = (0U+v4560)*(i8)(+2);
	i8 v4562 = (0U+v4559)+v4561;
	i8 v4563 = *(i8*)(intptr_t)v4562;
	i4 v4564 = *(i4*)(intptr_t)v4563;
	*(i4*)(intptr_t)(ws+4248) = v4564;
	i8 v4565 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4565)();

}
const i1 c01_s015f[] = { 0x7c,0 };
	void f180_Op2VC(void);

// emit_40 workspace at ws+4232 length ws+0
void f237_emit_40(void) {

	i1 v4566 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4566;
	i8 v4567 = (i8)(intptr_t)c01_s015f;
	*(i8*)(intptr_t)(ws+4240) = v4567;
	i8 v4568 = (i8)(intptr_t)(ws+4144);
	i8 v4569 = (i8)+16;
	i8 v4570 = (0U+v4569)*(i8)(+2);
	i8 v4571 = (0U+v4568)+v4570;
	i8 v4572 = *(i8*)(intptr_t)v4571;
	i4 v4573 = *(i4*)(intptr_t)v4572;
	*(i4*)(intptr_t)(ws+4248) = v4573;
	i8 v4574 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4574)();

}
const i1 c01_s0160[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_41 workspace at ws+4232 length ws+0
void f238_emit_41(void) {

	i1 v4575 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4575;
	i8 v4576 = (i8)(intptr_t)c01_s0160;
	*(i8*)(intptr_t)(ws+4240) = v4576;
	i8 v4577 = (i8)(intptr_t)(ws+4144);
	i8 v4578 = (i8)+16;
	i8 v4579 = (0U+v4578)*(i8)(+2);
	i8 v4580 = (0U+v4577)+v4579;
	i8 v4581 = *(i8*)(intptr_t)v4580;
	i4 v4582 = *(i4*)(intptr_t)v4581;
	*(i4*)(intptr_t)(ws+4248) = v4582;
	i8 v4583 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4583)();

}
const i1 c01_s0161[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_42 workspace at ws+4232 length ws+0
void f239_emit_42(void) {

	i1 v4584 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4584;
	i8 v4585 = (i8)(intptr_t)c01_s0161;
	*(i8*)(intptr_t)(ws+4240) = v4585;
	i8 v4586 = (i8)(intptr_t)(ws+4144);
	i8 v4587 = (i8)+16;
	i8 v4588 = (0U+v4587)*(i8)(+2);
	i8 v4589 = (0U+v4586)+v4588;
	i8 v4590 = *(i8*)(intptr_t)v4589;
	i4 v4591 = *(i4*)(intptr_t)v4590;
	*(i4*)(intptr_t)(ws+4248) = v4591;
	i8 v4592 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4592)();

}
const i1 c01_s0162[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_43 workspace at ws+4232 length ws+0
void f240_emit_43(void) {

	i1 v4593 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4593;
	i8 v4594 = (i8)(intptr_t)c01_s0162;
	*(i8*)(intptr_t)(ws+4240) = v4594;
	i8 v4595 = (i8)(intptr_t)(ws+4144);
	i8 v4596 = (i8)+16;
	i8 v4597 = (0U+v4596)*(i8)(+2);
	i8 v4598 = (0U+v4595)+v4597;
	i8 v4599 = *(i8*)(intptr_t)v4598;
	i4 v4600 = *(i4*)(intptr_t)v4599;
	*(i4*)(intptr_t)(ws+4248) = v4600;
	i8 v4601 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4601)();

}
const i1 c01_s0163[] = { 0x5e,0 };
	void f180_Op2VC(void);

// emit_44 workspace at ws+4232 length ws+0
void f241_emit_44(void) {

	i1 v4602 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4602;
	i8 v4603 = (i8)(intptr_t)c01_s0163;
	*(i8*)(intptr_t)(ws+4240) = v4603;
	i8 v4604 = (i8)(intptr_t)(ws+4144);
	i8 v4605 = (i8)+16;
	i8 v4606 = (0U+v4605)*(i8)(+2);
	i8 v4607 = (0U+v4604)+v4606;
	i8 v4608 = *(i8*)(intptr_t)v4607;
	i4 v4609 = *(i4*)(intptr_t)v4608;
	*(i4*)(intptr_t)(ws+4248) = v4609;
	i8 v4610 = (i8)(intptr_t)(f180_Op2VC);

	((void(*)(void))(intptr_t)v4610)();

}
	void f104_E_labelref(void);
const i1 c01_s0164[] = { 0x3a,0x3b,0x0a,0 };
	void f93_E(void);

// emit_47 workspace at ws+4232 length ws+0
void f242_emit_47(void) {

	i8 v4611 = (i8)(intptr_t)(ws+4144);
	i8 v4612 = (i8)+16;
	i8 v4613 = (0U+v4612)*(i8)(+0);
	i8 v4614 = (0U+v4611)+v4613;
	i8 v4615 = *(i8*)(intptr_t)v4614;
	i2 v4616 = *(i2*)(intptr_t)v4615;
	*(i2*)(intptr_t)(ws+4264) = v4616;
	i8 v4617 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v4617)();

	i8 v4618 = (i8)(intptr_t)c01_s0164;
	*(i8*)(intptr_t)(ws+4328) = v4618;
	i8 v4619 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4619)();

}
const i1 c01_s0165[] = { 0x09,0x67,0x6f,0x74,0x6f,0x20,0 };
	void f93_E(void);
	void f104_E_labelref(void);
const i1 c01_s0166[] = { 0x3b,0x0a,0 };
	void f93_E(void);

// emit_48 workspace at ws+4232 length ws+0
void f243_emit_48(void) {

	i8 v4620 = (i8)(intptr_t)c01_s0165;
	*(i8*)(intptr_t)(ws+4328) = v4620;
	i8 v4621 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4621)();

	i8 v4622 = (i8)(intptr_t)(ws+4144);
	i8 v4623 = (i8)+16;
	i8 v4624 = (0U+v4623)*(i8)(+0);
	i8 v4625 = (0U+v4622)+v4624;
	i8 v4626 = *(i8*)(intptr_t)v4625;
	i2 v4627 = *(i2*)(intptr_t)v4626;
	*(i2*)(intptr_t)(ws+4264) = v4627;
	i8 v4628 = (i8)(intptr_t)(f104_E_labelref);

	((void(*)(void))(intptr_t)v4628)();

	i8 v4629 = (i8)(intptr_t)c01_s0166;
	*(i8*)(intptr_t)(ws+4328) = v4629;
	i8 v4630 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4630)();

}
const i1 c01_s0167[] = { 0x09,0x72,0x65,0x74,0x75,0x72,0x6e,0x3b,0x0a,0 };
	void f93_E(void);

// emit_49 workspace at ws+4232 length ws+0
void f244_emit_49(void) {

	i8 v4631 = (i8)(intptr_t)c01_s0167;
	*(i8*)(intptr_t)(ws+4328) = v4631;
	i8 v4632 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4632)();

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

	i8 v4633 = (i8)(intptr_t)(ws+48);
	i8 v4634 = *(i8*)(intptr_t)v4633;
	*(i8*)(intptr_t)(ws+4256) = v4634;
	i8 v4635 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v4635)();

	i8 v4636 = (i8)(intptr_t)c01_s0168;
	*(i8*)(intptr_t)(ws+4328) = v4636;
	i8 v4637 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4637)();

	i8 v4638 = (i8)(intptr_t)(ws+48);
	i8 v4639 = *(i8*)(intptr_t)v4638;
	i8 v4640 = *(i8*)(intptr_t)v4639;
	*(i8*)(intptr_t)(ws+4328) = v4640;
	i8 v4641 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4641)();

	i8 v4642 = (i8)(intptr_t)c01_s0169;
	*(i8*)(intptr_t)(ws+4328) = v4642;
	i8 v4643 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4643)();

	i1 v4644 = (i1)+2;
	*(i1*)(intptr_t)(ws+4344) = v4644;
	i8 v4645 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4645)();

	i8 v4646 = (i8)(intptr_t)(ws+48);
	i8 v4647 = *(i8*)(intptr_t)v4646;
	i8 v4648 = (0U+v4647)+(i8)(+8);
	i2 v4649 = *(i2*)(intptr_t)v4648;
	*(i2*)(intptr_t)(ws+4280) = v4649;
	i8 v4650 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4650)();

	i1 v4651 = (i1)+0;
	*(i1*)(intptr_t)(ws+4344) = v4651;
	i8 v4652 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4652)();

	i2 v4653 = (i2)+0;
	*(i2*)(intptr_t)(ws+4280) = v4653;
	i8 v4654 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4654)();

	i8 v4655 = (i8)(intptr_t)c01_s016a;
	*(i8*)(intptr_t)(ws+4328) = v4655;
	i8 v4656 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4656)();

	i1 v4657 = (i1)+5;
	*(i1*)(intptr_t)(ws+4344) = v4657;
	i8 v4658 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4658)();

	i8 v4659 = (i8)(intptr_t)(ws+48);
	i8 v4660 = *(i8*)(intptr_t)v4659;
	i8 v4661 = (0U+v4660)+(i8)(+8);
	i2 v4662 = *(i2*)(intptr_t)v4661;
	*(i2*)(intptr_t)(ws+4280) = v4662;
	i8 v4663 = (i8)(intptr_t)(f85_E_b16);

	((void(*)(void))(intptr_t)v4663)();

	i1 v4664 = (i1)+0;
	*(i1*)(intptr_t)(ws+4344) = v4664;
	i8 v4665 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v4665)();

	i8 v4666 = (i8)(intptr_t)c01_s016b;
	*(i8*)(intptr_t)(ws+4328) = v4666;
	i8 v4667 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4667)();

	i8 v4668 = (i8)(intptr_t)(ws+48);
	i8 v4669 = *(i8*)(intptr_t)v4668;
	*(i8*)(intptr_t)(ws+4248) = v4669;
	i8 v4670 = (i8)(intptr_t)(f105_E_subref);

	((void(*)(void))(intptr_t)v4670)();

	i8 v4671 = (i8)(intptr_t)c01_s016c;
	*(i8*)(intptr_t)(ws+4328) = v4671;
	i8 v4672 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4672)();

}
const i1 c01_s016d[] = { 0x7d,0x0a,0 };
	void f93_E(void);
	void f108_EmitterCloseStream(void);

// emit_51 workspace at ws+4232 length ws+0
void f246_emit_51(void) {

	i8 v4673 = (i8)(intptr_t)c01_s016d;
	*(i8*)(intptr_t)(ws+4328) = v4673;
	i8 v4674 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4674)();

	i8 v4675 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v4675)();

}
	void f173_Call(void);

// emit_52 workspace at ws+4232 length ws+0
void f247_emit_52(void) {

	i8 v4676 = (i8)(intptr_t)(ws+4144);
	i8 v4677 = (i8)+16;
	i8 v4678 = (0U+v4677)*(i8)(+0);
	i8 v4679 = (0U+v4676)+v4678;
	i8 v4680 = *(i8*)(intptr_t)v4679;
	i8 v4681 = *(i8*)(intptr_t)v4680;
	i8 v4682 = (0U+v4681)+(i8)(+8);
	i2 v4683 = *(i2*)(intptr_t)v4682;
	*(i2*)(intptr_t)(ws+4232) = v4683;
	i8 v4684 = (i8)(intptr_t)(f173_Call);

	((void(*)(void))(intptr_t)v4684)();

}
	void f174_PokeArg(void);

// emit_54 workspace at ws+4232 length ws+0
void f248_emit_54(void) {

	i1 v4685 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4685;
	i8 v4686 = (i8)(intptr_t)(ws+4144);
	i8 v4687 = (i8)+16;
	i8 v4688 = (0U+v4687)*(i8)(+0);
	i8 v4689 = (0U+v4686)+v4688;
	i8 v4690 = *(i8*)(intptr_t)v4689;
	i8 v4691 = (0U+v4690)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4691;
	i8 v4692 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4692)();

}
	void f174_PokeArg(void);

// emit_55 workspace at ws+4232 length ws+0
void f249_emit_55(void) {

	i1 v4693 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4693;
	i8 v4694 = (i8)(intptr_t)(ws+4144);
	i8 v4695 = (i8)+16;
	i8 v4696 = (0U+v4695)*(i8)(+0);
	i8 v4697 = (0U+v4694)+v4696;
	i8 v4698 = *(i8*)(intptr_t)v4697;
	i8 v4699 = (0U+v4698)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4699;
	i8 v4700 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4700)();

}
	void f174_PokeArg(void);

// emit_56 workspace at ws+4232 length ws+0
void f250_emit_56(void) {

	i1 v4701 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4701;
	i8 v4702 = (i8)(intptr_t)(ws+4144);
	i8 v4703 = (i8)+16;
	i8 v4704 = (0U+v4703)*(i8)(+0);
	i8 v4705 = (0U+v4702)+v4704;
	i8 v4706 = *(i8*)(intptr_t)v4705;
	i8 v4707 = (0U+v4706)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4707;
	i8 v4708 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4708)();

}
	void f174_PokeArg(void);

// emit_57 workspace at ws+4232 length ws+0
void f251_emit_57(void) {

	i1 v4709 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4709;
	i8 v4710 = (i8)(intptr_t)(ws+4144);
	i8 v4711 = (i8)+16;
	i8 v4712 = (0U+v4711)*(i8)(+0);
	i8 v4713 = (0U+v4710)+v4712;
	i8 v4714 = *(i8*)(intptr_t)v4713;
	i8 v4715 = (0U+v4714)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4715;
	i8 v4716 = (i8)(intptr_t)(f174_PokeArg);

	((void(*)(void))(intptr_t)v4716)();

}
	void f175_PeekArg(void);

// emit_58 workspace at ws+4232 length ws+0
void f252_emit_58(void) {

	i1 v4717 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4717;
	i8 v4718 = (i8)(intptr_t)(ws+4144);
	i8 v4719 = (i8)+16;
	i8 v4720 = (0U+v4719)*(i8)(+0);
	i8 v4721 = (0U+v4718)+v4720;
	i8 v4722 = *(i8*)(intptr_t)v4721;
	i8 v4723 = (0U+v4722)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4723;
	i8 v4724 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4724)();

}
	void f175_PeekArg(void);

// emit_59 workspace at ws+4232 length ws+0
void f253_emit_59(void) {

	i1 v4725 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4725;
	i8 v4726 = (i8)(intptr_t)(ws+4144);
	i8 v4727 = (i8)+16;
	i8 v4728 = (0U+v4727)*(i8)(+0);
	i8 v4729 = (0U+v4726)+v4728;
	i8 v4730 = *(i8*)(intptr_t)v4729;
	i8 v4731 = (0U+v4730)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4731;
	i8 v4732 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4732)();

}
	void f175_PeekArg(void);

// emit_60 workspace at ws+4232 length ws+0
void f254_emit_60(void) {

	i1 v4733 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4733;
	i8 v4734 = (i8)(intptr_t)(ws+4144);
	i8 v4735 = (i8)+16;
	i8 v4736 = (0U+v4735)*(i8)(+0);
	i8 v4737 = (0U+v4734)+v4736;
	i8 v4738 = *(i8*)(intptr_t)v4737;
	i8 v4739 = (0U+v4738)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4739;
	i8 v4740 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4740)();

}
	void f175_PeekArg(void);

// emit_61 workspace at ws+4232 length ws+0
void f255_emit_61(void) {

	i1 v4741 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4741;
	i8 v4742 = (i8)(intptr_t)(ws+4144);
	i8 v4743 = (i8)+16;
	i8 v4744 = (0U+v4743)*(i8)(+0);
	i8 v4745 = (0U+v4742)+v4744;
	i8 v4746 = *(i8*)(intptr_t)v4745;
	i8 v4747 = (0U+v4746)+(i8)(+8);
	*(i8*)(intptr_t)(ws+4240) = v4747;
	i8 v4748 = (i8)(intptr_t)(f175_PeekArg);

	((void(*)(void))(intptr_t)v4748)();

}
	void f176_LoadConstant(void);

// emit_62 workspace at ws+4232 length ws+0
void f256_emit_62(void) {

	i1 v4749 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4749;
	i8 v4750 = (i8)(intptr_t)(ws+4144);
	i8 v4751 = (i8)+16;
	i8 v4752 = (0U+v4751)*(i8)(+0);
	i8 v4753 = (0U+v4750)+v4752;
	i8 v4754 = *(i8*)(intptr_t)v4753;
	i4 v4755 = *(i4*)(intptr_t)v4754;
	*(i4*)(intptr_t)(ws+4236) = v4755;
	i8 v4756 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4756)();

}
	void f176_LoadConstant(void);

// emit_63 workspace at ws+4232 length ws+0
void f257_emit_63(void) {

	i1 v4757 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4757;
	i8 v4758 = (i8)(intptr_t)(ws+4144);
	i8 v4759 = (i8)+16;
	i8 v4760 = (0U+v4759)*(i8)(+0);
	i8 v4761 = (0U+v4758)+v4760;
	i8 v4762 = *(i8*)(intptr_t)v4761;
	i4 v4763 = *(i4*)(intptr_t)v4762;
	*(i4*)(intptr_t)(ws+4236) = v4763;
	i8 v4764 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4764)();

}
	void f176_LoadConstant(void);

// emit_64 workspace at ws+4232 length ws+0
void f258_emit_64(void) {

	i1 v4765 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4765;
	i8 v4766 = (i8)(intptr_t)(ws+4144);
	i8 v4767 = (i8)+16;
	i8 v4768 = (0U+v4767)*(i8)(+0);
	i8 v4769 = (0U+v4766)+v4768;
	i8 v4770 = *(i8*)(intptr_t)v4769;
	i4 v4771 = *(i4*)(intptr_t)v4770;
	*(i4*)(intptr_t)(ws+4236) = v4771;
	i8 v4772 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4772)();

}
	void f176_LoadConstant(void);

// emit_65 workspace at ws+4232 length ws+0
void f259_emit_65(void) {

	i1 v4773 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4773;
	i8 v4774 = (i8)(intptr_t)(ws+4144);
	i8 v4775 = (i8)+16;
	i8 v4776 = (0U+v4775)*(i8)(+0);
	i8 v4777 = (0U+v4774)+v4776;
	i8 v4778 = *(i8*)(intptr_t)v4777;
	i4 v4779 = *(i4*)(intptr_t)v4778;
	*(i4*)(intptr_t)(ws+4236) = v4779;
	i8 v4780 = (i8)(intptr_t)(f176_LoadConstant);

	((void(*)(void))(intptr_t)v4780)();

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

	i8 v4781 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v4781)();

	i2 v4782 = *(i2*)(intptr_t)(ws+4272);
	i8 v4783 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4783 = v4782;

	i8 v4784 = (i8)(intptr_t)(ws+4232);
	i2 v4785 = *(i2*)(intptr_t)v4784;
	i8 v4786 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v4786 = v4785;

	i8 v4787 = (i8)(intptr_t)c01_s016e;
	*(i8*)(intptr_t)(ws+4328) = v4787;
	i8 v4788 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4788)();

	i8 v4789 = (i8)(intptr_t)(ws+4234);
	i2 v4790 = *(i2*)(intptr_t)v4789;
	*(i2*)(intptr_t)(ws+4280) = v4790;
	i8 v4791 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4791)();

	i8 v4792 = (i8)(intptr_t)c01_s016f;
	*(i8*)(intptr_t)(ws+4328) = v4792;
	i8 v4793 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4793)();

	i8 v4794 = (i8)(intptr_t)(ws+4144);
	i8 v4795 = (i8)+16;
	i8 v4796 = (0U+v4795)*(i8)(+0);
	i8 v4797 = (0U+v4794)+v4796;
	i8 v4798 = *(i8*)(intptr_t)v4797;
	*(i8*)(intptr_t)(ws+4256) = v4798;
	i8 v4799 = (i8)(intptr_t)(ws+4144);
	i8 v4800 = (i8)+16;
	i8 v4801 = (0U+v4800)*(i8)(+0);
	i8 v4802 = (0U+v4799)+v4801;
	i8 v4803 = *(i8*)(intptr_t)v4802;
	i8 v4804 = (0U+v4803)+(i8)(+16);
	i2 v4805 = *(i2*)(intptr_t)v4804;
	*(i2*)(intptr_t)(ws+4264) = v4805;
	i8 v4806 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v4806)();

	i8 v4807 = (i8)(intptr_t)c01_s0170;
	*(i8*)(intptr_t)(ws+4328) = v4807;
	i8 v4808 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4808)();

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

	i8 v4809 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v4809)();

	i2 v4810 = *(i2*)(intptr_t)(ws+4272);
	i8 v4811 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v4811 = v4810;

	i8 v4812 = (i8)(intptr_t)(ws+4232);
	i2 v4813 = *(i2*)(intptr_t)v4812;
	i8 v4814 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v4814 = v4813;

	i8 v4815 = (i8)(intptr_t)c01_s0171;
	*(i8*)(intptr_t)(ws+4328) = v4815;
	i8 v4816 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4816)();

	i8 v4817 = (i8)(intptr_t)(ws+4234);
	i2 v4818 = *(i2*)(intptr_t)v4817;
	*(i2*)(intptr_t)(ws+4280) = v4818;
	i8 v4819 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v4819)();

	i8 v4820 = (i8)(intptr_t)c01_s0172;
	*(i8*)(intptr_t)(ws+4328) = v4820;
	i8 v4821 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4821)();

	i8 v4822 = (i8)(intptr_t)(ws+4144);
	i8 v4823 = (i8)+16;
	i8 v4824 = (0U+v4823)*(i8)(+0);
	i8 v4825 = (0U+v4822)+v4824;
	i8 v4826 = *(i8*)(intptr_t)v4825;
	i8 v4827 = *(i8*)(intptr_t)v4826;
	*(i8*)(intptr_t)(ws+4240) = v4827;
	i8 v4828 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v4828)();

	i8 v4829 = (i8)(intptr_t)c01_s0173;
	*(i8*)(intptr_t)(ws+4328) = v4829;
	i8 v4830 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v4830)();

}
	void f178_LoadVV(void);

// emit_68 workspace at ws+4232 length ws+0
void f262_emit_68(void) {

	i1 v4831 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4831;
	i8 v4832 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4832)();

}
	void f178_LoadVV(void);

// emit_69 workspace at ws+4232 length ws+0
void f263_emit_69(void) {

	i1 v4833 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4833;
	i8 v4834 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4834)();

}
	void f178_LoadVV(void);

// emit_70 workspace at ws+4232 length ws+0
void f264_emit_70(void) {

	i1 v4835 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4835;
	i8 v4836 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4836)();

}
	void f178_LoadVV(void);

// emit_71 workspace at ws+4232 length ws+0
void f265_emit_71(void) {

	i1 v4837 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4837;
	i8 v4838 = (i8)(intptr_t)(f178_LoadVV);

	((void(*)(void))(intptr_t)v4838)();

}
const i1 c01_s0174[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_72 workspace at ws+4232 length ws+0
void f266_emit_72(void) {

	i1 v4839 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4839;
	i8 v4840 = (i8)(intptr_t)c01_s0174;
	*(i8*)(intptr_t)(ws+4240) = v4840;
	i8 v4841 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4841)();

}
const i1 c01_s0175[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_73 workspace at ws+4232 length ws+0
void f267_emit_73(void) {

	i1 v4842 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4842;
	i8 v4843 = (i8)(intptr_t)c01_s0175;
	*(i8*)(intptr_t)(ws+4240) = v4843;
	i8 v4844 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4844)();

}
const i1 c01_s0176[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_74 workspace at ws+4232 length ws+0
void f268_emit_74(void) {

	i1 v4845 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4845;
	i8 v4846 = (i8)(intptr_t)c01_s0176;
	*(i8*)(intptr_t)(ws+4240) = v4846;
	i8 v4847 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4847)();

}
const i1 c01_s0177[] = { 0x2b,0 };
	void f179_Op2VV(void);

// emit_75 workspace at ws+4232 length ws+0
void f269_emit_75(void) {

	i1 v4848 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4848;
	i8 v4849 = (i8)(intptr_t)c01_s0177;
	*(i8*)(intptr_t)(ws+4240) = v4849;
	i8 v4850 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4850)();

}
const i1 c01_s0178[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_76 workspace at ws+4232 length ws+0
void f270_emit_76(void) {

	i1 v4851 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4851;
	i8 v4852 = (i8)(intptr_t)c01_s0178;
	*(i8*)(intptr_t)(ws+4240) = v4852;
	i8 v4853 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4853)();

}
const i1 c01_s0179[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_77 workspace at ws+4232 length ws+0
void f271_emit_77(void) {

	i1 v4854 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4854;
	i8 v4855 = (i8)(intptr_t)c01_s0179;
	*(i8*)(intptr_t)(ws+4240) = v4855;
	i8 v4856 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4856)();

}
const i1 c01_s017a[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_78 workspace at ws+4232 length ws+0
void f272_emit_78(void) {

	i1 v4857 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4857;
	i8 v4858 = (i8)(intptr_t)c01_s017a;
	*(i8*)(intptr_t)(ws+4240) = v4858;
	i8 v4859 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4859)();

}
const i1 c01_s017b[] = { 0x2d,0 };
	void f179_Op2VV(void);

// emit_79 workspace at ws+4232 length ws+0
void f273_emit_79(void) {

	i1 v4860 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4860;
	i8 v4861 = (i8)(intptr_t)c01_s017b;
	*(i8*)(intptr_t)(ws+4240) = v4861;
	i8 v4862 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4862)();

}
const i1 c01_s017c[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_80 workspace at ws+4232 length ws+0
void f274_emit_80(void) {

	i1 v4863 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4863;
	i8 v4864 = (i8)(intptr_t)c01_s017c;
	*(i8*)(intptr_t)(ws+4240) = v4864;
	i8 v4865 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4865)();

}
const i1 c01_s017d[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_81 workspace at ws+4232 length ws+0
void f275_emit_81(void) {

	i1 v4866 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4866;
	i8 v4867 = (i8)(intptr_t)c01_s017d;
	*(i8*)(intptr_t)(ws+4240) = v4867;
	i8 v4868 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4868)();

}
const i1 c01_s017e[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_82 workspace at ws+4232 length ws+0
void f276_emit_82(void) {

	i1 v4869 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4869;
	i8 v4870 = (i8)(intptr_t)c01_s017e;
	*(i8*)(intptr_t)(ws+4240) = v4870;
	i8 v4871 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4871)();

}
const i1 c01_s017f[] = { 0x2a,0 };
	void f179_Op2VV(void);

// emit_83 workspace at ws+4232 length ws+0
void f277_emit_83(void) {

	i1 v4872 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4872;
	i8 v4873 = (i8)(intptr_t)c01_s017f;
	*(i8*)(intptr_t)(ws+4240) = v4873;
	i8 v4874 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4874)();

}
const i1 c01_s0180[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_84 workspace at ws+4232 length ws+0
void f278_emit_84(void) {

	i1 v4875 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4875;
	i8 v4876 = (i8)(intptr_t)c01_s0180;
	*(i8*)(intptr_t)(ws+4240) = v4876;
	i8 v4877 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4877)();

}
const i1 c01_s0181[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_85 workspace at ws+4232 length ws+0
void f279_emit_85(void) {

	i1 v4878 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4878;
	i8 v4879 = (i8)(intptr_t)c01_s0181;
	*(i8*)(intptr_t)(ws+4240) = v4879;
	i8 v4880 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4880)();

}
const i1 c01_s0182[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_86 workspace at ws+4232 length ws+0
void f280_emit_86(void) {

	i1 v4881 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4881;
	i8 v4882 = (i8)(intptr_t)c01_s0182;
	*(i8*)(intptr_t)(ws+4240) = v4882;
	i8 v4883 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4883)();

}
const i1 c01_s0183[] = { 0x2f,0 };
	void f179_Op2VV(void);

// emit_87 workspace at ws+4232 length ws+0
void f281_emit_87(void) {

	i1 v4884 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4884;
	i8 v4885 = (i8)(intptr_t)c01_s0183;
	*(i8*)(intptr_t)(ws+4240) = v4885;
	i8 v4886 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4886)();

}
const i1 c01_s0184[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_88 workspace at ws+4232 length ws+0
void f282_emit_88(void) {

	i1 v4887 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4887;
	i8 v4888 = (i8)(intptr_t)c01_s0184;
	*(i8*)(intptr_t)(ws+4240) = v4888;
	i8 v4889 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4889)();

}
const i1 c01_s0185[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_89 workspace at ws+4232 length ws+0
void f283_emit_89(void) {

	i1 v4890 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4890;
	i8 v4891 = (i8)(intptr_t)c01_s0185;
	*(i8*)(intptr_t)(ws+4240) = v4891;
	i8 v4892 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4892)();

}
const i1 c01_s0186[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_90 workspace at ws+4232 length ws+0
void f284_emit_90(void) {

	i1 v4893 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4893;
	i8 v4894 = (i8)(intptr_t)c01_s0186;
	*(i8*)(intptr_t)(ws+4240) = v4894;
	i8 v4895 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4895)();

}
const i1 c01_s0187[] = { 0x25,0 };
	void f179_Op2VV(void);

// emit_91 workspace at ws+4232 length ws+0
void f285_emit_91(void) {

	i1 v4896 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4896;
	i8 v4897 = (i8)(intptr_t)c01_s0187;
	*(i8*)(intptr_t)(ws+4240) = v4897;
	i8 v4898 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4898)();

}
const i1 c01_s0188[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_92 workspace at ws+4232 length ws+0
void f286_emit_92(void) {

	i1 v4899 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4899;
	i8 v4900 = (i8)(intptr_t)c01_s0188;
	*(i8*)(intptr_t)(ws+4240) = v4900;
	i8 v4901 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4901)();

}
const i1 c01_s0189[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_93 workspace at ws+4232 length ws+0
void f287_emit_93(void) {

	i1 v4902 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4902;
	i8 v4903 = (i8)(intptr_t)c01_s0189;
	*(i8*)(intptr_t)(ws+4240) = v4903;
	i8 v4904 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4904)();

}
const i1 c01_s018a[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_94 workspace at ws+4232 length ws+0
void f288_emit_94(void) {

	i1 v4905 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4905;
	i8 v4906 = (i8)(intptr_t)c01_s018a;
	*(i8*)(intptr_t)(ws+4240) = v4906;
	i8 v4907 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4907)();

}
const i1 c01_s018b[] = { 0x2f,0 };
	void f181_Op2VVSigned(void);

// emit_95 workspace at ws+4232 length ws+0
void f289_emit_95(void) {

	i1 v4908 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4908;
	i8 v4909 = (i8)(intptr_t)c01_s018b;
	*(i8*)(intptr_t)(ws+4240) = v4909;
	i8 v4910 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4910)();

}
const i1 c01_s018c[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_96 workspace at ws+4232 length ws+0
void f290_emit_96(void) {

	i1 v4911 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4911;
	i8 v4912 = (i8)(intptr_t)c01_s018c;
	*(i8*)(intptr_t)(ws+4240) = v4912;
	i8 v4913 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4913)();

}
const i1 c01_s018d[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_97 workspace at ws+4232 length ws+0
void f291_emit_97(void) {

	i1 v4914 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4914;
	i8 v4915 = (i8)(intptr_t)c01_s018d;
	*(i8*)(intptr_t)(ws+4240) = v4915;
	i8 v4916 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4916)();

}
const i1 c01_s018e[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_98 workspace at ws+4232 length ws+0
void f292_emit_98(void) {

	i1 v4917 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4917;
	i8 v4918 = (i8)(intptr_t)c01_s018e;
	*(i8*)(intptr_t)(ws+4240) = v4918;
	i8 v4919 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4919)();

}
const i1 c01_s018f[] = { 0x25,0 };
	void f181_Op2VVSigned(void);

// emit_99 workspace at ws+4232 length ws+0
void f293_emit_99(void) {

	i1 v4920 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4920;
	i8 v4921 = (i8)(intptr_t)c01_s018f;
	*(i8*)(intptr_t)(ws+4240) = v4921;
	i8 v4922 = (i8)(intptr_t)(f181_Op2VVSigned);

	((void(*)(void))(intptr_t)v4922)();

}
const i1 c01_s0190[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_100 workspace at ws+4232 length ws+0
void f294_emit_100(void) {

	i1 v4923 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4923;
	i8 v4924 = (i8)(intptr_t)c01_s0190;
	*(i8*)(intptr_t)(ws+4240) = v4924;
	i8 v4925 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4925)();

}
const i1 c01_s0191[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_101 workspace at ws+4232 length ws+0
void f295_emit_101(void) {

	i1 v4926 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4926;
	i8 v4927 = (i8)(intptr_t)c01_s0191;
	*(i8*)(intptr_t)(ws+4240) = v4927;
	i8 v4928 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4928)();

}
const i1 c01_s0192[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_102 workspace at ws+4232 length ws+0
void f296_emit_102(void) {

	i1 v4929 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4929;
	i8 v4930 = (i8)(intptr_t)c01_s0192;
	*(i8*)(intptr_t)(ws+4240) = v4930;
	i8 v4931 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4931)();

}
const i1 c01_s0193[] = { 0x26,0 };
	void f179_Op2VV(void);

// emit_103 workspace at ws+4232 length ws+0
void f297_emit_103(void) {

	i1 v4932 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4932;
	i8 v4933 = (i8)(intptr_t)c01_s0193;
	*(i8*)(intptr_t)(ws+4240) = v4933;
	i8 v4934 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4934)();

}
const i1 c01_s0194[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_104 workspace at ws+4232 length ws+0
void f298_emit_104(void) {

	i1 v4935 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4935;
	i8 v4936 = (i8)(intptr_t)c01_s0194;
	*(i8*)(intptr_t)(ws+4240) = v4936;
	i8 v4937 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4937)();

}
const i1 c01_s0195[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_105 workspace at ws+4232 length ws+0
void f299_emit_105(void) {

	i1 v4938 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4938;
	i8 v4939 = (i8)(intptr_t)c01_s0195;
	*(i8*)(intptr_t)(ws+4240) = v4939;
	i8 v4940 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4940)();

}
const i1 c01_s0196[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_106 workspace at ws+4232 length ws+0
void f300_emit_106(void) {

	i1 v4941 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4941;
	i8 v4942 = (i8)(intptr_t)c01_s0196;
	*(i8*)(intptr_t)(ws+4240) = v4942;
	i8 v4943 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4943)();

}
const i1 c01_s0197[] = { 0x7c,0 };
	void f179_Op2VV(void);

// emit_107 workspace at ws+4232 length ws+0
void f301_emit_107(void) {

	i1 v4944 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4944;
	i8 v4945 = (i8)(intptr_t)c01_s0197;
	*(i8*)(intptr_t)(ws+4240) = v4945;
	i8 v4946 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4946)();

}
const i1 c01_s0198[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_108 workspace at ws+4232 length ws+0
void f302_emit_108(void) {

	i1 v4947 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4947;
	i8 v4948 = (i8)(intptr_t)c01_s0198;
	*(i8*)(intptr_t)(ws+4240) = v4948;
	i8 v4949 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4949)();

}
const i1 c01_s0199[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_109 workspace at ws+4232 length ws+0
void f303_emit_109(void) {

	i1 v4950 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4950;
	i8 v4951 = (i8)(intptr_t)c01_s0199;
	*(i8*)(intptr_t)(ws+4240) = v4951;
	i8 v4952 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4952)();

}
const i1 c01_s019a[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_110 workspace at ws+4232 length ws+0
void f304_emit_110(void) {

	i1 v4953 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4953;
	i8 v4954 = (i8)(intptr_t)c01_s019a;
	*(i8*)(intptr_t)(ws+4240) = v4954;
	i8 v4955 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4955)();

}
const i1 c01_s019b[] = { 0x5e,0 };
	void f179_Op2VV(void);

// emit_111 workspace at ws+4232 length ws+0
void f305_emit_111(void) {

	i1 v4956 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4956;
	i8 v4957 = (i8)(intptr_t)c01_s019b;
	*(i8*)(intptr_t)(ws+4240) = v4957;
	i8 v4958 = (i8)(intptr_t)(f179_Op2VV);

	((void(*)(void))(intptr_t)v4958)();

}
const i1 c01_s019c[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_112 workspace at ws+4232 length ws+0
void f306_emit_112(void) {

	i1 v4959 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4959;
	i8 v4960 = (i8)(intptr_t)c01_s019c;
	*(i8*)(intptr_t)(ws+4240) = v4960;
	i8 v4961 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4961)();

}
const i1 c01_s019d[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_113 workspace at ws+4232 length ws+0
void f307_emit_113(void) {

	i1 v4962 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4962;
	i8 v4963 = (i8)(intptr_t)c01_s019d;
	*(i8*)(intptr_t)(ws+4240) = v4963;
	i8 v4964 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4964)();

}
const i1 c01_s019e[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_114 workspace at ws+4232 length ws+0
void f308_emit_114(void) {

	i1 v4965 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4965;
	i8 v4966 = (i8)(intptr_t)c01_s019e;
	*(i8*)(intptr_t)(ws+4240) = v4966;
	i8 v4967 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4967)();

}
const i1 c01_s019f[] = { 0x2d,0 };
	void f183_Op1V(void);

// emit_115 workspace at ws+4232 length ws+0
void f309_emit_115(void) {

	i1 v4968 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4968;
	i8 v4969 = (i8)(intptr_t)c01_s019f;
	*(i8*)(intptr_t)(ws+4240) = v4969;
	i8 v4970 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4970)();

}
const i1 c01_s01a0[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_116 workspace at ws+4232 length ws+0
void f310_emit_116(void) {

	i1 v4971 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4971;
	i8 v4972 = (i8)(intptr_t)c01_s01a0;
	*(i8*)(intptr_t)(ws+4240) = v4972;
	i8 v4973 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4973)();

}
const i1 c01_s01a1[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_117 workspace at ws+4232 length ws+0
void f311_emit_117(void) {

	i1 v4974 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4974;
	i8 v4975 = (i8)(intptr_t)c01_s01a1;
	*(i8*)(intptr_t)(ws+4240) = v4975;
	i8 v4976 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4976)();

}
const i1 c01_s01a2[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_118 workspace at ws+4232 length ws+0
void f312_emit_118(void) {

	i1 v4977 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4977;
	i8 v4978 = (i8)(intptr_t)c01_s01a2;
	*(i8*)(intptr_t)(ws+4240) = v4978;
	i8 v4979 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4979)();

}
const i1 c01_s01a3[] = { 0x7e,0 };
	void f183_Op1V(void);

// emit_119 workspace at ws+4232 length ws+0
void f313_emit_119(void) {

	i1 v4980 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4980;
	i8 v4981 = (i8)(intptr_t)c01_s01a3;
	*(i8*)(intptr_t)(ws+4240) = v4981;
	i8 v4982 = (i8)(intptr_t)(f183_Op1V);

	((void(*)(void))(intptr_t)v4982)();

}
const i1 c01_s01a4[] = { 0x69,0x31,0 };
const i1 c01_s01a5[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_120 workspace at ws+4232 length ws+0
void f314_emit_120(void) {

	i1 v4983 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4983;
	i8 v4984 = (i8)(intptr_t)c01_s01a4;
	*(i8*)(intptr_t)(ws+4240) = v4984;
	i8 v4985 = (i8)(intptr_t)c01_s01a5;
	*(i8*)(intptr_t)(ws+4248) = v4985;
	i8 v4986 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4986)();

}
const i1 c01_s01a6[] = { 0x69,0x32,0 };
const i1 c01_s01a7[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_121 workspace at ws+4232 length ws+0
void f315_emit_121(void) {

	i1 v4987 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v4987;
	i8 v4988 = (i8)(intptr_t)c01_s01a6;
	*(i8*)(intptr_t)(ws+4240) = v4988;
	i8 v4989 = (i8)(intptr_t)c01_s01a7;
	*(i8*)(intptr_t)(ws+4248) = v4989;
	i8 v4990 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4990)();

}
const i1 c01_s01a8[] = { 0x69,0x34,0 };
const i1 c01_s01a9[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_122 workspace at ws+4232 length ws+0
void f316_emit_122(void) {

	i1 v4991 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v4991;
	i8 v4992 = (i8)(intptr_t)c01_s01a8;
	*(i8*)(intptr_t)(ws+4240) = v4992;
	i8 v4993 = (i8)(intptr_t)c01_s01a9;
	*(i8*)(intptr_t)(ws+4248) = v4993;
	i8 v4994 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4994)();

}
const i1 c01_s01aa[] = { 0x69,0x38,0 };
const i1 c01_s01ab[] = { 0x3c,0x3c,0 };
	void f184_Shift(void);

// emit_123 workspace at ws+4232 length ws+0
void f317_emit_123(void) {

	i1 v4995 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v4995;
	i8 v4996 = (i8)(intptr_t)c01_s01aa;
	*(i8*)(intptr_t)(ws+4240) = v4996;
	i8 v4997 = (i8)(intptr_t)c01_s01ab;
	*(i8*)(intptr_t)(ws+4248) = v4997;
	i8 v4998 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v4998)();

}
const i1 c01_s01ac[] = { 0x69,0x31,0 };
const i1 c01_s01ad[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_124 workspace at ws+4232 length ws+0
void f318_emit_124(void) {

	i1 v4999 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v4999;
	i8 v5000 = (i8)(intptr_t)c01_s01ac;
	*(i8*)(intptr_t)(ws+4240) = v5000;
	i8 v5001 = (i8)(intptr_t)c01_s01ad;
	*(i8*)(intptr_t)(ws+4248) = v5001;
	i8 v5002 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v5002)();

}
const i1 c01_s01ae[] = { 0x69,0x32,0 };
const i1 c01_s01af[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_125 workspace at ws+4232 length ws+0
void f319_emit_125(void) {

	i1 v5003 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v5003;
	i8 v5004 = (i8)(intptr_t)c01_s01ae;
	*(i8*)(intptr_t)(ws+4240) = v5004;
	i8 v5005 = (i8)(intptr_t)c01_s01af;
	*(i8*)(intptr_t)(ws+4248) = v5005;
	i8 v5006 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v5006)();

}
const i1 c01_s01b0[] = { 0x69,0x34,0 };
const i1 c01_s01b1[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_126 workspace at ws+4232 length ws+0
void f320_emit_126(void) {

	i1 v5007 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v5007;
	i8 v5008 = (i8)(intptr_t)c01_s01b0;
	*(i8*)(intptr_t)(ws+4240) = v5008;
	i8 v5009 = (i8)(intptr_t)c01_s01b1;
	*(i8*)(intptr_t)(ws+4248) = v5009;
	i8 v5010 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v5010)();

}
const i1 c01_s01b2[] = { 0x69,0x38,0 };
const i1 c01_s01b3[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_127 workspace at ws+4232 length ws+0
void f321_emit_127(void) {

	i1 v5011 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v5011;
	i8 v5012 = (i8)(intptr_t)c01_s01b2;
	*(i8*)(intptr_t)(ws+4240) = v5012;
	i8 v5013 = (i8)(intptr_t)c01_s01b3;
	*(i8*)(intptr_t)(ws+4248) = v5013;
	i8 v5014 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v5014)();

}
const i1 c01_s01b4[] = { 0x73,0x31,0 };
const i1 c01_s01b5[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_128 workspace at ws+4232 length ws+0
void f322_emit_128(void) {

	i1 v5015 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v5015;
	i8 v5016 = (i8)(intptr_t)c01_s01b4;
	*(i8*)(intptr_t)(ws+4240) = v5016;
	i8 v5017 = (i8)(intptr_t)c01_s01b5;
	*(i8*)(intptr_t)(ws+4248) = v5017;
	i8 v5018 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v5018)();

}
const i1 c01_s01b6[] = { 0x73,0x32,0 };
const i1 c01_s01b7[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_129 workspace at ws+4232 length ws+0
void f323_emit_129(void) {

	i1 v5019 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v5019;
	i8 v5020 = (i8)(intptr_t)c01_s01b6;
	*(i8*)(intptr_t)(ws+4240) = v5020;
	i8 v5021 = (i8)(intptr_t)c01_s01b7;
	*(i8*)(intptr_t)(ws+4248) = v5021;
	i8 v5022 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v5022)();

}
const i1 c01_s01b8[] = { 0x73,0x34,0 };
const i1 c01_s01b9[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_130 workspace at ws+4232 length ws+0
void f324_emit_130(void) {

	i1 v5023 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v5023;
	i8 v5024 = (i8)(intptr_t)c01_s01b8;
	*(i8*)(intptr_t)(ws+4240) = v5024;
	i8 v5025 = (i8)(intptr_t)c01_s01b9;
	*(i8*)(intptr_t)(ws+4248) = v5025;
	i8 v5026 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v5026)();

}
const i1 c01_s01ba[] = { 0x73,0x38,0 };
const i1 c01_s01bb[] = { 0x3e,0x3e,0 };
	void f184_Shift(void);

// emit_131 workspace at ws+4232 length ws+0
void f325_emit_131(void) {

	i1 v5027 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v5027;
	i8 v5028 = (i8)(intptr_t)c01_s01ba;
	*(i8*)(intptr_t)(ws+4240) = v5028;
	i8 v5029 = (i8)(intptr_t)c01_s01bb;
	*(i8*)(intptr_t)(ws+4248) = v5029;
	i8 v5030 = (i8)(intptr_t)(f184_Shift);

	((void(*)(void))(intptr_t)v5030)();

}
const i1 c01_s01bc[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_132 workspace at ws+4232 length ws+0
void f326_emit_132(void) {

	i8 v5031 = (i8)(intptr_t)(ws+4136);
	i8 v5032 = *(i8*)(intptr_t)v5031;
	i8 v5033 = (0U+v5032)+(i8)(+16);
	i8 v5034 = (i8)+8;
	i8 v5035 = (0U+v5034)*(i8)(+0);
	i8 v5036 = (0U+v5033)+v5035;
	i8 v5037 = *(i8*)(intptr_t)v5036;
	*(i8*)(intptr_t)(ws+4232) = v5037;
	i8 v5038 = (i8)(intptr_t)c01_s01bc;
	*(i8*)(intptr_t)(ws+4240) = v5038;
	i8 v5039 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v5039)();

}
const i1 c01_s01bd[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_133 workspace at ws+4232 length ws+0
void f327_emit_133(void) {

	i8 v5040 = (i8)(intptr_t)(ws+4136);
	i8 v5041 = *(i8*)(intptr_t)v5040;
	i8 v5042 = (0U+v5041)+(i8)(+16);
	i8 v5043 = (i8)+8;
	i8 v5044 = (0U+v5043)*(i8)(+0);
	i8 v5045 = (0U+v5042)+v5044;
	i8 v5046 = *(i8*)(intptr_t)v5045;
	*(i8*)(intptr_t)(ws+4232) = v5046;
	i8 v5047 = (i8)(intptr_t)c01_s01bd;
	*(i8*)(intptr_t)(ws+4240) = v5047;
	i8 v5048 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v5048)();

}
const i1 c01_s01be[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_134 workspace at ws+4232 length ws+0
void f328_emit_134(void) {

	i8 v5049 = (i8)(intptr_t)(ws+4136);
	i8 v5050 = *(i8*)(intptr_t)v5049;
	i8 v5051 = (0U+v5050)+(i8)(+16);
	i8 v5052 = (i8)+8;
	i8 v5053 = (0U+v5052)*(i8)(+0);
	i8 v5054 = (0U+v5051)+v5053;
	i8 v5055 = *(i8*)(intptr_t)v5054;
	*(i8*)(intptr_t)(ws+4232) = v5055;
	i8 v5056 = (i8)(intptr_t)c01_s01be;
	*(i8*)(intptr_t)(ws+4240) = v5056;
	i8 v5057 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v5057)();

}
const i1 c01_s01bf[] = { 0x3d,0x3d,0 };
	void f185_Branch(void);

// emit_135 workspace at ws+4232 length ws+0
void f329_emit_135(void) {

	i8 v5058 = (i8)(intptr_t)(ws+4136);
	i8 v5059 = *(i8*)(intptr_t)v5058;
	i8 v5060 = (0U+v5059)+(i8)(+16);
	i8 v5061 = (i8)+8;
	i8 v5062 = (0U+v5061)*(i8)(+0);
	i8 v5063 = (0U+v5060)+v5062;
	i8 v5064 = *(i8*)(intptr_t)v5063;
	*(i8*)(intptr_t)(ws+4232) = v5064;
	i8 v5065 = (i8)(intptr_t)c01_s01bf;
	*(i8*)(intptr_t)(ws+4240) = v5065;
	i8 v5066 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v5066)();

}
const i1 c01_s01c0[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_136 workspace at ws+4232 length ws+0
void f330_emit_136(void) {

	i8 v5067 = (i8)(intptr_t)(ws+4136);
	i8 v5068 = *(i8*)(intptr_t)v5067;
	i8 v5069 = (0U+v5068)+(i8)(+16);
	i8 v5070 = (i8)+8;
	i8 v5071 = (0U+v5070)*(i8)(+0);
	i8 v5072 = (0U+v5069)+v5071;
	i8 v5073 = *(i8*)(intptr_t)v5072;
	*(i8*)(intptr_t)(ws+4232) = v5073;
	i8 v5074 = (i8)(intptr_t)c01_s01c0;
	*(i8*)(intptr_t)(ws+4240) = v5074;
	i8 v5075 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v5075)();

}
const i1 c01_s01c1[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_137 workspace at ws+4232 length ws+0
void f331_emit_137(void) {

	i8 v5076 = (i8)(intptr_t)(ws+4136);
	i8 v5077 = *(i8*)(intptr_t)v5076;
	i8 v5078 = (0U+v5077)+(i8)(+16);
	i8 v5079 = (i8)+8;
	i8 v5080 = (0U+v5079)*(i8)(+0);
	i8 v5081 = (0U+v5078)+v5080;
	i8 v5082 = *(i8*)(intptr_t)v5081;
	*(i8*)(intptr_t)(ws+4232) = v5082;
	i8 v5083 = (i8)(intptr_t)c01_s01c1;
	*(i8*)(intptr_t)(ws+4240) = v5083;
	i8 v5084 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v5084)();

}
const i1 c01_s01c2[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_138 workspace at ws+4232 length ws+0
void f332_emit_138(void) {

	i8 v5085 = (i8)(intptr_t)(ws+4136);
	i8 v5086 = *(i8*)(intptr_t)v5085;
	i8 v5087 = (0U+v5086)+(i8)(+16);
	i8 v5088 = (i8)+8;
	i8 v5089 = (0U+v5088)*(i8)(+0);
	i8 v5090 = (0U+v5087)+v5089;
	i8 v5091 = *(i8*)(intptr_t)v5090;
	*(i8*)(intptr_t)(ws+4232) = v5091;
	i8 v5092 = (i8)(intptr_t)c01_s01c2;
	*(i8*)(intptr_t)(ws+4240) = v5092;
	i8 v5093 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v5093)();

}
const i1 c01_s01c3[] = { 0x3c,0 };
	void f185_Branch(void);

// emit_139 workspace at ws+4232 length ws+0
void f333_emit_139(void) {

	i8 v5094 = (i8)(intptr_t)(ws+4136);
	i8 v5095 = *(i8*)(intptr_t)v5094;
	i8 v5096 = (0U+v5095)+(i8)(+16);
	i8 v5097 = (i8)+8;
	i8 v5098 = (0U+v5097)*(i8)(+0);
	i8 v5099 = (0U+v5096)+v5098;
	i8 v5100 = *(i8*)(intptr_t)v5099;
	*(i8*)(intptr_t)(ws+4232) = v5100;
	i8 v5101 = (i8)(intptr_t)c01_s01c3;
	*(i8*)(intptr_t)(ws+4240) = v5101;
	i8 v5102 = (i8)(intptr_t)(f185_Branch);

	((void(*)(void))(intptr_t)v5102)();

}
const i1 c01_s01c4[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_140 workspace at ws+4232 length ws+0
void f334_emit_140(void) {

	i8 v5103 = (i8)(intptr_t)(ws+4136);
	i8 v5104 = *(i8*)(intptr_t)v5103;
	i8 v5105 = (0U+v5104)+(i8)(+16);
	i8 v5106 = (i8)+8;
	i8 v5107 = (0U+v5106)*(i8)(+0);
	i8 v5108 = (0U+v5105)+v5107;
	i8 v5109 = *(i8*)(intptr_t)v5108;
	*(i8*)(intptr_t)(ws+4232) = v5109;
	i1 v5110 = (i1)+1;
	*(i1*)(intptr_t)(ws+4240) = v5110;
	i8 v5111 = (i8)(intptr_t)c01_s01c4;
	*(i8*)(intptr_t)(ws+4248) = v5111;
	i8 v5112 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v5112)();

}
const i1 c01_s01c5[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_141 workspace at ws+4232 length ws+0
void f335_emit_141(void) {

	i8 v5113 = (i8)(intptr_t)(ws+4136);
	i8 v5114 = *(i8*)(intptr_t)v5113;
	i8 v5115 = (0U+v5114)+(i8)(+16);
	i8 v5116 = (i8)+8;
	i8 v5117 = (0U+v5116)*(i8)(+0);
	i8 v5118 = (0U+v5115)+v5117;
	i8 v5119 = *(i8*)(intptr_t)v5118;
	*(i8*)(intptr_t)(ws+4232) = v5119;
	i1 v5120 = (i1)+2;
	*(i1*)(intptr_t)(ws+4240) = v5120;
	i8 v5121 = (i8)(intptr_t)c01_s01c5;
	*(i8*)(intptr_t)(ws+4248) = v5121;
	i8 v5122 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v5122)();

}
const i1 c01_s01c6[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_142 workspace at ws+4232 length ws+0
void f336_emit_142(void) {

	i8 v5123 = (i8)(intptr_t)(ws+4136);
	i8 v5124 = *(i8*)(intptr_t)v5123;
	i8 v5125 = (0U+v5124)+(i8)(+16);
	i8 v5126 = (i8)+8;
	i8 v5127 = (0U+v5126)*(i8)(+0);
	i8 v5128 = (0U+v5125)+v5127;
	i8 v5129 = *(i8*)(intptr_t)v5128;
	*(i8*)(intptr_t)(ws+4232) = v5129;
	i1 v5130 = (i1)+4;
	*(i1*)(intptr_t)(ws+4240) = v5130;
	i8 v5131 = (i8)(intptr_t)c01_s01c6;
	*(i8*)(intptr_t)(ws+4248) = v5131;
	i8 v5132 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v5132)();

}
const i1 c01_s01c7[] = { 0x3c,0 };
	void f186_BranchSigned(void);

// emit_143 workspace at ws+4232 length ws+0
void f337_emit_143(void) {

	i8 v5133 = (i8)(intptr_t)(ws+4136);
	i8 v5134 = *(i8*)(intptr_t)v5133;
	i8 v5135 = (0U+v5134)+(i8)(+16);
	i8 v5136 = (i8)+8;
	i8 v5137 = (0U+v5136)*(i8)(+0);
	i8 v5138 = (0U+v5135)+v5137;
	i8 v5139 = *(i8*)(intptr_t)v5138;
	*(i8*)(intptr_t)(ws+4232) = v5139;
	i1 v5140 = (i1)+8;
	*(i1*)(intptr_t)(ws+4240) = v5140;
	i8 v5141 = (i8)(intptr_t)c01_s01c7;
	*(i8*)(intptr_t)(ws+4248) = v5141;
	i8 v5142 = (i8)(intptr_t)(f186_BranchSigned);

	((void(*)(void))(intptr_t)v5142)();

}
	void f188_Whencase(void);

// emit_148 workspace at ws+4232 length ws+0
void f338_emit_148(void) {

	i8 v5143 = (i8)(intptr_t)(ws+4144);
	i8 v5144 = (i8)+16;
	i8 v5145 = (0U+v5144)*(i8)(+0);
	i8 v5146 = (0U+v5143)+v5145;
	i8 v5147 = *(i8*)(intptr_t)v5146;
	i4 v5148 = *(i4*)(intptr_t)v5147;
	i4 v5149 = (0U+v5148)&(i4)(+255);
	*(i4*)(intptr_t)(ws+4232) = v5149;
	i8 v5150 = (i8)(intptr_t)(ws+4144);
	i8 v5151 = (i8)+16;
	i8 v5152 = (0U+v5151)*(i8)(+0);
	i8 v5153 = (0U+v5150)+v5152;
	i8 v5154 = *(i8*)(intptr_t)v5153;
	i8 v5155 = (0U+v5154)+(i8)(+4);
	i2 v5156 = *(i2*)(intptr_t)v5155;
	*(i2*)(intptr_t)(ws+4236) = v5156;
	i8 v5157 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v5157)();

}
	void f188_Whencase(void);

// emit_149 workspace at ws+4232 length ws+0
void f339_emit_149(void) {

	i8 v5158 = (i8)(intptr_t)(ws+4144);
	i8 v5159 = (i8)+16;
	i8 v5160 = (0U+v5159)*(i8)(+0);
	i8 v5161 = (0U+v5158)+v5160;
	i8 v5162 = *(i8*)(intptr_t)v5161;
	i4 v5163 = *(i4*)(intptr_t)v5162;
	i4 v5164 = (0U+v5163)&(i4)(+65535);
	*(i4*)(intptr_t)(ws+4232) = v5164;
	i8 v5165 = (i8)(intptr_t)(ws+4144);
	i8 v5166 = (i8)+16;
	i8 v5167 = (0U+v5166)*(i8)(+0);
	i8 v5168 = (0U+v5165)+v5167;
	i8 v5169 = *(i8*)(intptr_t)v5168;
	i8 v5170 = (0U+v5169)+(i8)(+4);
	i2 v5171 = *(i2*)(intptr_t)v5170;
	*(i2*)(intptr_t)(ws+4236) = v5171;
	i8 v5172 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v5172)();

}
	void f188_Whencase(void);

// emit_150 workspace at ws+4232 length ws+0
void f340_emit_150(void) {

	i8 v5173 = (i8)(intptr_t)(ws+4144);
	i8 v5174 = (i8)+16;
	i8 v5175 = (0U+v5174)*(i8)(+0);
	i8 v5176 = (0U+v5173)+v5175;
	i8 v5177 = *(i8*)(intptr_t)v5176;
	i4 v5178 = *(i4*)(intptr_t)v5177;
	i4 v5179 = (0U+v5178)&(i4)(-1);
	*(i4*)(intptr_t)(ws+4232) = v5179;
	i8 v5180 = (i8)(intptr_t)(ws+4144);
	i8 v5181 = (i8)+16;
	i8 v5182 = (0U+v5181)*(i8)(+0);
	i8 v5183 = (0U+v5180)+v5182;
	i8 v5184 = *(i8*)(intptr_t)v5183;
	i8 v5185 = (0U+v5184)+(i8)(+4);
	i2 v5186 = *(i2*)(intptr_t)v5185;
	*(i2*)(intptr_t)(ws+4236) = v5186;
	i8 v5187 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v5187)();

}
	void f188_Whencase(void);

// emit_151 workspace at ws+4232 length ws+0
void f341_emit_151(void) {

	i8 v5188 = (i8)(intptr_t)(ws+4144);
	i8 v5189 = (i8)+16;
	i8 v5190 = (0U+v5189)*(i8)(+0);
	i8 v5191 = (0U+v5188)+v5190;
	i8 v5192 = *(i8*)(intptr_t)v5191;
	i4 v5193 = *(i4*)(intptr_t)v5192;
	*(i4*)(intptr_t)(ws+4232) = v5193;
	i8 v5194 = (i8)(intptr_t)(ws+4144);
	i8 v5195 = (i8)+16;
	i8 v5196 = (0U+v5195)*(i8)(+0);
	i8 v5197 = (0U+v5194)+v5196;
	i8 v5198 = *(i8*)(intptr_t)v5197;
	i8 v5199 = (0U+v5198)+(i8)(+4);
	i2 v5200 = *(i2*)(intptr_t)v5199;
	*(i2*)(intptr_t)(ws+4236) = v5200;
	i8 v5201 = (i8)(intptr_t)(f188_Whencase);

	((void(*)(void))(intptr_t)v5201)();

}

// emit_152 workspace at ws+4232 length ws+0
void f342_emit_152(void) {

	i8 v5202 = (i8)(intptr_t)(ws+3840);
	i1 v5203 = *(i1*)(intptr_t)v5202;
	i1 v5204 = (0U+v5203)+(i1)(-1);
	i8 v5205 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v5205 = v5204;

}

// emit_153 workspace at ws+4232 length ws+0
void f343_emit_153(void) {

	i8 v5206 = (i8)(intptr_t)(ws+3840);
	i1 v5207 = *(i1*)(intptr_t)v5206;
	i1 v5208 = (0U+v5207)+(i1)(-1);
	i8 v5209 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v5209 = v5208;

}

// emit_154 workspace at ws+4232 length ws+0
void f344_emit_154(void) {

	i8 v5210 = (i8)(intptr_t)(ws+3840);
	i1 v5211 = *(i1*)(intptr_t)v5210;
	i1 v5212 = (0U+v5211)+(i1)(-1);
	i8 v5213 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v5213 = v5212;

}

// emit_155 workspace at ws+4232 length ws+0
void f345_emit_155(void) {

	i8 v5214 = (i8)(intptr_t)(ws+3840);
	i1 v5215 = *(i1*)(intptr_t)v5214;
	i1 v5216 = (0U+v5215)+(i1)(-1);
	i8 v5217 = (i8)(intptr_t)(ws+3840);
	*(i1*)(intptr_t)v5217 = v5216;

}
	void f189_Cast(void);

// emit_156 workspace at ws+4232 length ws+0
void f346_emit_156(void) {

	i1 v5218 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v5218;
	i1 v5219 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v5219;
	i8 v5220 = (i8)(intptr_t)(ws+4144);
	i8 v5221 = (i8)+16;
	i8 v5222 = (0U+v5221)*(i8)(+0);
	i8 v5223 = (0U+v5220)+v5222;
	i8 v5224 = *(i8*)(intptr_t)v5223;
	i1 v5225 = *(i1*)(intptr_t)v5224;
	*(i1*)(intptr_t)(ws+4234) = v5225;
	i8 v5226 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v5226)();

}
	void f189_Cast(void);

// emit_157 workspace at ws+4232 length ws+0
void f347_emit_157(void) {

	i1 v5227 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v5227;
	i1 v5228 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v5228;
	i8 v5229 = (i8)(intptr_t)(ws+4144);
	i8 v5230 = (i8)+16;
	i8 v5231 = (0U+v5230)*(i8)(+0);
	i8 v5232 = (0U+v5229)+v5231;
	i8 v5233 = *(i8*)(intptr_t)v5232;
	i1 v5234 = *(i1*)(intptr_t)v5233;
	*(i1*)(intptr_t)(ws+4234) = v5234;
	i8 v5235 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v5235)();

}
	void f189_Cast(void);

// emit_158 workspace at ws+4232 length ws+0
void f348_emit_158(void) {

	i1 v5236 = (i1)+1;
	*(i1*)(intptr_t)(ws+4232) = v5236;
	i1 v5237 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v5237;
	i8 v5238 = (i8)(intptr_t)(ws+4144);
	i8 v5239 = (i8)+16;
	i8 v5240 = (0U+v5239)*(i8)(+0);
	i8 v5241 = (0U+v5238)+v5240;
	i8 v5242 = *(i8*)(intptr_t)v5241;
	i1 v5243 = *(i1*)(intptr_t)v5242;
	*(i1*)(intptr_t)(ws+4234) = v5243;
	i8 v5244 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v5244)();

}
	void f189_Cast(void);

// emit_159 workspace at ws+4232 length ws+0
void f349_emit_159(void) {

	i1 v5245 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v5245;
	i1 v5246 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v5246;
	i8 v5247 = (i8)(intptr_t)(ws+4144);
	i8 v5248 = (i8)+16;
	i8 v5249 = (0U+v5248)*(i8)(+0);
	i8 v5250 = (0U+v5247)+v5249;
	i8 v5251 = *(i8*)(intptr_t)v5250;
	i1 v5252 = *(i1*)(intptr_t)v5251;
	*(i1*)(intptr_t)(ws+4234) = v5252;
	i8 v5253 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v5253)();

}
	void f189_Cast(void);

// emit_160 workspace at ws+4232 length ws+0
void f350_emit_160(void) {

	i1 v5254 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v5254;
	i1 v5255 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v5255;
	i8 v5256 = (i8)(intptr_t)(ws+4144);
	i8 v5257 = (i8)+16;
	i8 v5258 = (0U+v5257)*(i8)(+0);
	i8 v5259 = (0U+v5256)+v5258;
	i8 v5260 = *(i8*)(intptr_t)v5259;
	i1 v5261 = *(i1*)(intptr_t)v5260;
	*(i1*)(intptr_t)(ws+4234) = v5261;
	i8 v5262 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v5262)();

}
	void f189_Cast(void);

// emit_161 workspace at ws+4232 length ws+0
void f351_emit_161(void) {

	i1 v5263 = (i1)+2;
	*(i1*)(intptr_t)(ws+4232) = v5263;
	i1 v5264 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v5264;
	i8 v5265 = (i8)(intptr_t)(ws+4144);
	i8 v5266 = (i8)+16;
	i8 v5267 = (0U+v5266)*(i8)(+0);
	i8 v5268 = (0U+v5265)+v5267;
	i8 v5269 = *(i8*)(intptr_t)v5268;
	i1 v5270 = *(i1*)(intptr_t)v5269;
	*(i1*)(intptr_t)(ws+4234) = v5270;
	i8 v5271 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v5271)();

}
	void f189_Cast(void);

// emit_162 workspace at ws+4232 length ws+0
void f352_emit_162(void) {

	i1 v5272 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v5272;
	i1 v5273 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v5273;
	i8 v5274 = (i8)(intptr_t)(ws+4144);
	i8 v5275 = (i8)+16;
	i8 v5276 = (0U+v5275)*(i8)(+0);
	i8 v5277 = (0U+v5274)+v5276;
	i8 v5278 = *(i8*)(intptr_t)v5277;
	i1 v5279 = *(i1*)(intptr_t)v5278;
	*(i1*)(intptr_t)(ws+4234) = v5279;
	i8 v5280 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v5280)();

}
	void f189_Cast(void);

// emit_163 workspace at ws+4232 length ws+0
void f353_emit_163(void) {

	i1 v5281 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v5281;
	i1 v5282 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v5282;
	i8 v5283 = (i8)(intptr_t)(ws+4144);
	i8 v5284 = (i8)+16;
	i8 v5285 = (0U+v5284)*(i8)(+0);
	i8 v5286 = (0U+v5283)+v5285;
	i8 v5287 = *(i8*)(intptr_t)v5286;
	i1 v5288 = *(i1*)(intptr_t)v5287;
	*(i1*)(intptr_t)(ws+4234) = v5288;
	i8 v5289 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v5289)();

}
	void f189_Cast(void);

// emit_164 workspace at ws+4232 length ws+0
void f354_emit_164(void) {

	i1 v5290 = (i1)+4;
	*(i1*)(intptr_t)(ws+4232) = v5290;
	i1 v5291 = (i1)+8;
	*(i1*)(intptr_t)(ws+4233) = v5291;
	i8 v5292 = (i8)(intptr_t)(ws+4144);
	i8 v5293 = (i8)+16;
	i8 v5294 = (0U+v5293)*(i8)(+0);
	i8 v5295 = (0U+v5292)+v5294;
	i8 v5296 = *(i8*)(intptr_t)v5295;
	i1 v5297 = *(i1*)(intptr_t)v5296;
	*(i1*)(intptr_t)(ws+4234) = v5297;
	i8 v5298 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v5298)();

}
	void f189_Cast(void);

// emit_165 workspace at ws+4232 length ws+0
void f355_emit_165(void) {

	i1 v5299 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v5299;
	i1 v5300 = (i1)+1;
	*(i1*)(intptr_t)(ws+4233) = v5300;
	i8 v5301 = (i8)(intptr_t)(ws+4144);
	i8 v5302 = (i8)+16;
	i8 v5303 = (0U+v5302)*(i8)(+0);
	i8 v5304 = (0U+v5301)+v5303;
	i8 v5305 = *(i8*)(intptr_t)v5304;
	i1 v5306 = *(i1*)(intptr_t)v5305;
	*(i1*)(intptr_t)(ws+4234) = v5306;
	i8 v5307 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v5307)();

}
	void f189_Cast(void);

// emit_166 workspace at ws+4232 length ws+0
void f356_emit_166(void) {

	i1 v5308 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v5308;
	i1 v5309 = (i1)+2;
	*(i1*)(intptr_t)(ws+4233) = v5309;
	i8 v5310 = (i8)(intptr_t)(ws+4144);
	i8 v5311 = (i8)+16;
	i8 v5312 = (0U+v5311)*(i8)(+0);
	i8 v5313 = (0U+v5310)+v5312;
	i8 v5314 = *(i8*)(intptr_t)v5313;
	i1 v5315 = *(i1*)(intptr_t)v5314;
	*(i1*)(intptr_t)(ws+4234) = v5315;
	i8 v5316 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v5316)();

}
	void f189_Cast(void);

// emit_167 workspace at ws+4232 length ws+0
void f357_emit_167(void) {

	i1 v5317 = (i1)+8;
	*(i1*)(intptr_t)(ws+4232) = v5317;
	i1 v5318 = (i1)+4;
	*(i1*)(intptr_t)(ws+4233) = v5318;
	i8 v5319 = (i8)(intptr_t)(ws+4144);
	i8 v5320 = (i8)+16;
	i8 v5321 = (0U+v5320)*(i8)(+0);
	i8 v5322 = (0U+v5319)+v5321;
	i8 v5323 = *(i8*)(intptr_t)v5322;
	i1 v5324 = *(i1*)(intptr_t)v5323;
	*(i1*)(intptr_t)(ws+4234) = v5324;
	i8 v5325 = (i8)(intptr_t)(f189_Cast);

	((void(*)(void))(intptr_t)v5325)();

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

	i8 v5326 = (i8)(intptr_t)(f166_Push);

	((void(*)(void))(intptr_t)v5326)();

	i2 v5327 = *(i2*)(intptr_t)(ws+4272);
	i8 v5328 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v5328 = v5327;

	i8 v5329 = (i8)(intptr_t)(ws+4232);
	i2 v5330 = *(i2*)(intptr_t)v5329;
	i8 v5331 = (i8)(intptr_t)(ws+4234);
	*(i2*)(intptr_t)v5331 = v5330;

	i8 v5332 = (i8)(intptr_t)c01_s01c8;
	*(i8*)(intptr_t)(ws+4328) = v5332;
	i8 v5333 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5333)();

	i8 v5334 = (i8)(intptr_t)(ws+4234);
	i2 v5335 = *(i2*)(intptr_t)v5334;
	*(i2*)(intptr_t)(ws+4280) = v5335;
	i8 v5336 = (i8)(intptr_t)(f95_E_u16);

	((void(*)(void))(intptr_t)v5336)();

	i8 v5337 = (i8)(intptr_t)c01_s01c9;
	*(i8*)(intptr_t)(ws+4328) = v5337;
	i8 v5338 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5338)();

	i1 v5339 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v5339;
	i8 v5340 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5340)();

	i1 v5341 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v5341;
	i8 v5342 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5342)();

	i8 v5343 = (i8)(intptr_t)(ws+4144);
	i8 v5344 = (i8)+16;
	i8 v5345 = (0U+v5344)*(i8)(+0);
	i8 v5346 = (0U+v5343)+v5345;
	i8 v5347 = *(i8*)(intptr_t)v5346;
	i8 v5348 = *(i8*)(intptr_t)v5347;
	*(i8*)(intptr_t)(ws+4240) = v5348;
	i8 v5349 = (i8)(intptr_t)(f190_E_string);

	((void(*)(void))(intptr_t)v5349)();

	i2 v5350 = *(i2*)(intptr_t)(ws+4248);
	i8 v5351 = (i8)(intptr_t)(ws+4236);
	*(i2*)(intptr_t)v5351 = v5350;

	i8 v5352 = (i8)(intptr_t)(ws+4236);
	i2 v5353 = *(i2*)(intptr_t)v5352;
	*(i2*)(intptr_t)(ws+4280) = v5353;
	i8 v5354 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v5354)();

	i8 v5355 = (i8)(intptr_t)c01_s01ca;
	*(i8*)(intptr_t)(ws+4328) = v5355;
	i8 v5356 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5356)();

}
	void f107_EmitterOpenStream(void);
const i1 c01_s01cb[] = { 0x73,0x74,0x61,0x74,0x69,0x63,0x20,0x64,0x61,0x74,0x61,0x20,0 };
	void f93_E(void);
	void f106_E_wsref(void);
const i1 c01_s01cc[] = { 0x5b,0x5d,0x20,0x3d,0x20,0x7b,0x0a,0 };
	void f93_E(void);

// emit_169 workspace at ws+4232 length ws+0
void f359_emit_169(void) {

	i8 v5357 = (i8)(intptr_t)(ws+48);
	i8 v5358 = *(i8*)(intptr_t)v5357;
	*(i8*)(intptr_t)(ws+4256) = v5358;
	i8 v5359 = (i8)(intptr_t)(f107_EmitterOpenStream);

	((void(*)(void))(intptr_t)v5359)();

	i8 v5360 = (i8)(intptr_t)c01_s01cb;
	*(i8*)(intptr_t)(ws+4328) = v5360;
	i8 v5361 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5361)();

	i8 v5362 = (i8)(intptr_t)(ws+4144);
	i8 v5363 = (i8)+16;
	i8 v5364 = (0U+v5363)*(i8)(+0);
	i8 v5365 = (0U+v5362)+v5364;
	i8 v5366 = *(i8*)(intptr_t)v5365;
	i8 v5367 = *(i8*)(intptr_t)v5366;
	i8 v5368 = (0U+v5367)+(i8)(+8);
	i2 v5369 = *(i2*)(intptr_t)v5368;
	*(i2*)(intptr_t)(ws+4272) = v5369;
	i8 v5370 = (i8)(intptr_t)(ws+4144);
	i8 v5371 = (i8)+16;
	i8 v5372 = (0U+v5371)*(i8)(+0);
	i8 v5373 = (0U+v5370)+v5372;
	i8 v5374 = *(i8*)(intptr_t)v5373;
	i8 v5375 = (0U+v5374)+(i8)(+10);
	i1 v5376 = *(i1*)(intptr_t)v5375;
	*(i1*)(intptr_t)(ws+4274) = v5376;
	i8 v5377 = (i8)(intptr_t)(ws+4144);
	i8 v5378 = (i8)+16;
	i8 v5379 = (0U+v5378)*(i8)(+0);
	i8 v5380 = (0U+v5377)+v5379;
	i8 v5381 = *(i8*)(intptr_t)v5380;
	i8 v5382 = (0U+v5381)+(i8)(+12);
	i2 v5383 = *(i2*)(intptr_t)v5382;
	*(i2*)(intptr_t)(ws+4276) = v5383;
	i8 v5384 = (i8)(intptr_t)(f106_E_wsref);

	((void(*)(void))(intptr_t)v5384)();

	i8 v5385 = (i8)(intptr_t)c01_s01cc;
	*(i8*)(intptr_t)(ws+4328) = v5385;
	i8 v5386 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5386)();

	i1 v5387 = (i1)+0;
	i8 v5388 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v5388 = v5387;

	i1 v5389 = (i1)+0;
	i8 v5390 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v5390 = v5389;

}
	void f192_E_bytes(void);

// emit_170 workspace at ws+4232 length ws+0
void f360_emit_170(void) {

	i8 v5391 = (i8)(intptr_t)(ws+4144);
	i8 v5392 = (i8)+16;
	i8 v5393 = (0U+v5392)*(i8)(+0);
	i8 v5394 = (0U+v5391)+v5393;
	i8 v5395 = *(i8*)(intptr_t)v5394;
	*(i8*)(intptr_t)(ws+4232) = v5395;
	i1 v5396 = (i1)+1;
	*(i1*)(intptr_t)(ws+4240) = v5396;
	i8 v5397 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v5397)();

}
	void f192_E_bytes(void);

// emit_171 workspace at ws+4232 length ws+0
void f361_emit_171(void) {

	i8 v5398 = (i8)(intptr_t)(ws+4144);
	i8 v5399 = (i8)+16;
	i8 v5400 = (0U+v5399)*(i8)(+0);
	i8 v5401 = (0U+v5398)+v5400;
	i8 v5402 = *(i8*)(intptr_t)v5401;
	*(i8*)(intptr_t)(ws+4232) = v5402;
	i1 v5403 = (i1)+2;
	*(i1*)(intptr_t)(ws+4240) = v5403;
	i8 v5404 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v5404)();

}
	void f192_E_bytes(void);

// emit_172 workspace at ws+4232 length ws+0
void f362_emit_172(void) {

	i8 v5405 = (i8)(intptr_t)(ws+4144);
	i8 v5406 = (i8)+16;
	i8 v5407 = (0U+v5406)*(i8)(+0);
	i8 v5408 = (0U+v5405)+v5407;
	i8 v5409 = *(i8*)(intptr_t)v5408;
	*(i8*)(intptr_t)(ws+4232) = v5409;
	i1 v5410 = (i1)+4;
	*(i1*)(intptr_t)(ws+4240) = v5410;
	i8 v5411 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v5411)();

}
	void f192_E_bytes(void);

// emit_173 workspace at ws+4232 length ws+0
void f363_emit_173(void) {

	i8 v5412 = (i8)(intptr_t)(ws+4144);
	i8 v5413 = (i8)+16;
	i8 v5414 = (0U+v5413)*(i8)(+0);
	i8 v5415 = (0U+v5412)+v5414;
	i8 v5416 = *(i8*)(intptr_t)v5415;
	*(i8*)(intptr_t)(ws+4232) = v5416;
	i1 v5417 = (i1)+8;
	*(i1*)(intptr_t)(ws+4240) = v5417;
	i8 v5418 = (i8)(intptr_t)(f192_E_bytes);

	((void(*)(void))(intptr_t)v5418)();

}
	void f193_CheckBufferAlignment(void);
const i1 c01_s01cd[] = { 0x09,0x7b,0x20,0x2e,0x70,0x74,0x72,0x20,0x3d,0x20,0x28,0x76,0x6f,0x69,0x64,0x2a,0x29,0 };
	void f93_E(void);
	void f161_E_subref_sig(void);
const i1 c01_s01ce[] = { 0x20,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// emit_174 workspace at ws+4232 length ws+0
void f364_emit_174(void) {

	i1 v5419 = (i1)+1;
	i8 v5420 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v5420 = v5419;

	i8 v5421 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v5421)();

	i8 v5422 = (i8)(intptr_t)c01_s01cd;
	*(i8*)(intptr_t)(ws+4328) = v5422;
	i8 v5423 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5423)();

	i8 v5424 = (i8)(intptr_t)(ws+4144);
	i8 v5425 = (i8)+16;
	i8 v5426 = (0U+v5425)*(i8)(+0);
	i8 v5427 = (0U+v5424)+v5426;
	i8 v5428 = *(i8*)(intptr_t)v5427;
	i8 v5429 = *(i8*)(intptr_t)v5428;
	*(i8*)(intptr_t)(ws+4240) = v5429;
	i8 v5430 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v5430)();

	i8 v5431 = (i8)(intptr_t)c01_s01ce;
	*(i8*)(intptr_t)(ws+4328) = v5431;
	i8 v5432 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5432)();

}
	void f193_CheckBufferAlignment(void);
const i1 c01_s01cf[] = { 0x09,0x7b,0x20,0x2e,0x70,0x74,0x72,0x20,0x3d,0x20,0x28,0x76,0x6f,0x69,0x64,0x2a,0x29,0 };
	void f93_E(void);
	void f162_E_symref(void);
const i1 c01_s01d0[] = { 0x20,0x7d,0x2c,0x0a,0 };
	void f93_E(void);

// emit_175 workspace at ws+4232 length ws+0
void f365_emit_175(void) {

	i1 v5433 = (i1)+1;
	i8 v5434 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v5434 = v5433;

	i8 v5435 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v5435)();

	i8 v5436 = (i8)(intptr_t)c01_s01cf;
	*(i8*)(intptr_t)(ws+4328) = v5436;
	i8 v5437 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5437)();

	i8 v5438 = (i8)(intptr_t)(ws+4144);
	i8 v5439 = (i8)+16;
	i8 v5440 = (0U+v5439)*(i8)(+0);
	i8 v5441 = (0U+v5438)+v5440;
	i8 v5442 = *(i8*)(intptr_t)v5441;
	*(i8*)(intptr_t)(ws+4256) = v5442;
	i8 v5443 = (i8)(intptr_t)(ws+4144);
	i8 v5444 = (i8)+16;
	i8 v5445 = (0U+v5444)*(i8)(+0);
	i8 v5446 = (0U+v5443)+v5445;
	i8 v5447 = *(i8*)(intptr_t)v5446;
	i8 v5448 = (0U+v5447)+(i8)(+16);
	i2 v5449 = *(i2*)(intptr_t)v5448;
	*(i2*)(intptr_t)(ws+4264) = v5449;
	i8 v5450 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v5450)();

	i8 v5451 = (i8)(intptr_t)c01_s01d0;
	*(i8*)(intptr_t)(ws+4328) = v5451;
	i8 v5452 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5452)();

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

	i1 v5453 = (i1)+1;
	i8 v5454 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v5454 = v5453;

	i8 v5455 = (i8)(intptr_t)(f193_CheckBufferAlignment);

	((void(*)(void))(intptr_t)v5455)();

	i8 v5456 = (i8)(intptr_t)c01_s01d1;
	*(i8*)(intptr_t)(ws+4328) = v5456;
	i8 v5457 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5457)();

	i1 v5458 = (i1)+3;
	*(i1*)(intptr_t)(ws+4344) = v5458;
	i8 v5459 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5459)();

	i1 v5460 = (i1)+115;
	*(i1*)(intptr_t)(ws+4344) = v5460;
	i8 v5461 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5461)();

	i8 v5462 = (i8)(intptr_t)(ws+4144);
	i8 v5463 = (i8)+16;
	i8 v5464 = (0U+v5463)*(i8)(+0);
	i8 v5465 = (0U+v5462)+v5464;
	i8 v5466 = *(i8*)(intptr_t)v5465;
	i8 v5467 = *(i8*)(intptr_t)v5466;
	*(i8*)(intptr_t)(ws+4240) = v5467;
	i8 v5468 = (i8)(intptr_t)(f190_E_string);

	((void(*)(void))(intptr_t)v5468)();

	i2 v5469 = *(i2*)(intptr_t)(ws+4248);
	i8 v5470 = (i8)(intptr_t)(ws+4232);
	*(i2*)(intptr_t)v5470 = v5469;

	i8 v5471 = (i8)(intptr_t)(ws+4232);
	i2 v5472 = *(i2*)(intptr_t)v5471;
	*(i2*)(intptr_t)(ws+4280) = v5472;
	i8 v5473 = (i8)(intptr_t)(f102_E_h16);

	((void(*)(void))(intptr_t)v5473)();

	i8 v5474 = (i8)(intptr_t)c01_s01d2;
	*(i8*)(intptr_t)(ws+4328) = v5474;
	i8 v5475 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5475)();

}
	void f191_FlushInitialiserBuffer(void);
const i1 c01_s01d3[] = { 0x09,0x7b,0x20,0x30,0x20,0x7d,0x0a,0 };
	void f93_E(void);
const i1 c01_s01d4[] = { 0x7d,0x3b,0x0a,0 };
	void f93_E(void);
	void f108_EmitterCloseStream(void);

// emit_177 workspace at ws+4232 length ws+0
void f367_emit_177(void) {

	i8 v5476 = (i8)(intptr_t)(f191_FlushInitialiserBuffer);

	((void(*)(void))(intptr_t)v5476)();

	i8 v5477 = (i8)(intptr_t)(ws+3855);
	i1 v5478 = *(i1*)(intptr_t)v5477;
	i1 v5479 = (i1)+0;
	if (v5478==v5479) goto c01_036a; else goto c01_036b;

c01_036a:;

	i8 v5480 = (i8)(intptr_t)c01_s01d3;
	*(i8*)(intptr_t)(ws+4328) = v5480;
	i8 v5481 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5481)();

c01_036b:;

c01_0367:;

	i8 v5482 = (i8)(intptr_t)c01_s01d4;
	*(i8*)(intptr_t)(ws+4328) = v5482;
	i8 v5483 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5483)();

	i8 v5484 = (i8)(intptr_t)(f108_EmitterCloseStream);

	((void(*)(void))(intptr_t)v5484)();

}
	void f89_E_tab(void);

// emit_180 workspace at ws+4232 length ws+0
void f368_emit_180(void) {

	i8 v5485 = (i8)(intptr_t)(f89_E_tab);

	((void(*)(void))(intptr_t)v5485)();

}
	void f93_E(void);
	void f87_E_space(void);

// emit_181 workspace at ws+4232 length ws+0
void f369_emit_181(void) {

	i8 v5486 = (i8)(intptr_t)(ws+4144);
	i8 v5487 = (i8)+16;
	i8 v5488 = (0U+v5487)*(i8)(+0);
	i8 v5489 = (0U+v5486)+v5488;
	i8 v5490 = *(i8*)(intptr_t)v5489;
	i8 v5491 = *(i8*)(intptr_t)v5490;
	*(i8*)(intptr_t)(ws+4328) = v5491;
	i8 v5492 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5492)();

	i8 v5493 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v5493)();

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

	i8 v5494 = (i8)(intptr_t)c01_s01d5;
	*(i8*)(intptr_t)(ws+4328) = v5494;
	i8 v5495 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5495)();

	i8 v5496 = (i8)(intptr_t)(ws+4144);
	i8 v5497 = (i8)+16;
	i8 v5498 = (0U+v5497)*(i8)(+0);
	i8 v5499 = (0U+v5496)+v5498;
	i8 v5500 = *(i8*)(intptr_t)v5499;
	i8 v5501 = (0U+v5500)+(i8)(+14);
	i1 v5502 = *(i1*)(intptr_t)v5501;
	*(i1*)(intptr_t)(ws+4272) = v5502;
	i8 v5503 = (i8)(intptr_t)(f96_E_u8);

	((void(*)(void))(intptr_t)v5503)();

	i8 v5504 = (i8)(intptr_t)c01_s01d6;
	*(i8*)(intptr_t)(ws+4328) = v5504;
	i8 v5505 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5505)();

	i8 v5506 = (i8)(intptr_t)(ws+4144);
	i8 v5507 = (i8)+16;
	i8 v5508 = (0U+v5507)*(i8)(+0);
	i8 v5509 = (0U+v5506)+v5508;
	i8 v5510 = *(i8*)(intptr_t)v5509;
	*(i8*)(intptr_t)(ws+4256) = v5510;
	i2 v5511 = (i2)+0;
	*(i2*)(intptr_t)(ws+4264) = v5511;
	i8 v5512 = (i8)(intptr_t)(f162_E_symref);

	((void(*)(void))(intptr_t)v5512)();

	i8 v5513 = (i8)(intptr_t)c01_s01d7;
	*(i8*)(intptr_t)(ws+4328) = v5513;
	i8 v5514 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5514)();

	i8 v5515 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v5515)();

}
const i1 c01_s01d8[] = { 0x28,0x69,0x6e,0x74,0x70,0x74,0x72,0x5f,0x74,0x29,0x28,0 };
	void f93_E(void);
	void f161_E_subref_sig(void);
const i1 c01_s01d9[] = { 0x29,0 };
	void f93_E(void);
	void f87_E_space(void);

// emit_183 workspace at ws+4232 length ws+0
void f371_emit_183(void) {

	i8 v5516 = (i8)(intptr_t)c01_s01d8;
	*(i8*)(intptr_t)(ws+4328) = v5516;
	i8 v5517 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5517)();

	i8 v5518 = (i8)(intptr_t)(ws+4144);
	i8 v5519 = (i8)+16;
	i8 v5520 = (0U+v5519)*(i8)(+0);
	i8 v5521 = (0U+v5518)+v5520;
	i8 v5522 = *(i8*)(intptr_t)v5521;
	i8 v5523 = *(i8*)(intptr_t)v5522;
	*(i8*)(intptr_t)(ws+4240) = v5523;
	i8 v5524 = (i8)(intptr_t)(f161_E_subref_sig);

	((void(*)(void))(intptr_t)v5524)();

	i8 v5525 = (i8)(intptr_t)c01_s01d9;
	*(i8*)(intptr_t)(ws+4328) = v5525;
	i8 v5526 = (i8)(intptr_t)(f93_E);

	((void(*)(void))(intptr_t)v5526)();

	i8 v5527 = (i8)(intptr_t)(f87_E_space);

	((void(*)(void))(intptr_t)v5527)();

}
	void f84_E_b8(void);
	void f99_E_i32(void);
	void f84_E_b8(void);

// emit_184 workspace at ws+4232 length ws+0
void f372_emit_184(void) {

	i1 v5528 = (i1)+40;
	*(i1*)(intptr_t)(ws+4344) = v5528;
	i8 v5529 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5529)();

	i8 v5530 = (i8)(intptr_t)(ws+4144);
	i8 v5531 = (i8)+16;
	i8 v5532 = (0U+v5531)*(i8)(+0);
	i8 v5533 = (0U+v5530)+v5532;
	i8 v5534 = *(i8*)(intptr_t)v5533;
	i4 v5535 = *(i4*)(intptr_t)v5534;
	*(i4*)(intptr_t)(ws+4264) = v5535;
	i8 v5536 = (i8)(intptr_t)(f99_E_i32);

	((void(*)(void))(intptr_t)v5536)();

	i1 v5537 = (i1)+41;
	*(i1*)(intptr_t)(ws+4344) = v5537;
	i8 v5538 = (i8)(intptr_t)(f84_E_b8);

	((void(*)(void))(intptr_t)v5538)();

}
	void f90_E_nl(void);

// emit_185 workspace at ws+4232 length ws+0
void f373_emit_185(void) {

	i8 v5539 = (i8)(intptr_t)(f90_E_nl);

	((void(*)(void))(intptr_t)v5539)();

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
static data f195_EmitOneInstruction_s036c[] = {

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

	i8 v4172 = (i8)(intptr_t)(ws+4136);
	i8 v4173 = *(i8*)(intptr_t)v4172;
	i8 v4174 = (0U+v4173)+(i8)(+16);
	i8 v4175 = (i8)+8;
	i8 v4176 = (0U+v4175)*(i8)(+0);
	i8 v4177 = (0U+v4174)+v4176;
	i8 v4178 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v4178 = v4177;

	i8 v4179 = (i8)(intptr_t)(ws+4144);
	i8 v4180 = (i8)+16;
	i8 v4181 = (0U+v4180)*(i8)(+0);
	i8 v4182 = (0U+v4179)+v4181;
	i8 v4183 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v4183 = v4182;

	i1 v4184 = (i1)+4;
	i8 v4185 = (i8)(intptr_t)(ws+4224);
	*(i1*)(intptr_t)v4185 = v4184;

c01_035c:;

	i8 v4186 = (i8)(intptr_t)(ws+4224);
	i1 v4187 = *(i1*)(intptr_t)v4186;
	i1 v4188 = (i1)+0;
	if (v4187==v4188) goto c01_0361; else goto c01_0360;

c01_0360:;

	i8 v4189 = (i8)(intptr_t)(ws+4208);
	i8 v4190 = *(i8*)(intptr_t)v4189;
	i8 v4191 = *(i8*)(intptr_t)v4190;
	i8 v4192 = (i8)(intptr_t)(ws+4216);
	i8 v4193 = *(i8*)(intptr_t)v4192;
	*(i8*)(intptr_t)v4193 = v4191;

	i8 v4194 = (i8)(intptr_t)(ws+4216);
	i8 v4195 = *(i8*)(intptr_t)v4194;
	i8 v4196 = *(i8*)(intptr_t)v4195;
	i8 v4197 = (i8)+0;
	if (v4196==v4197) goto c01_0366; else goto c01_0365;

c01_0365:;

	i8 v4198 = (i8)(intptr_t)(ws+4216);
	i8 v4199 = *(i8*)(intptr_t)v4198;
	i8 v4200 = *(i8*)(intptr_t)v4199;
	i8 v4201 = (0U+v4200)+(i8)(+57);
	i1 v4202 = *(i1*)(intptr_t)v4201;
	i8 v4203 = (i8)(intptr_t)(ws+4216);
	i8 v4204 = *(i8*)(intptr_t)v4203;
	i8 v4205 = (0U+v4204)+(i8)(+8);
	*(i1*)(intptr_t)v4205 = v4202;

c01_0366:;

c01_0362:;

	i8 v4206 = (i8)(intptr_t)(ws+4208);
	i8 v4207 = *(i8*)(intptr_t)v4206;
	i8 v4208 = (0U+v4207)+(i8)(+8);
	i8 v4209 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v4209 = v4208;

	i8 v4210 = (i8)(intptr_t)(ws+4216);
	i8 v4211 = *(i8*)(intptr_t)v4210;
	i8 v4212 = (0U+v4211)+(i8)(+16);
	i8 v4213 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v4213 = v4212;

	i8 v4214 = (i8)(intptr_t)(ws+4224);
	i1 v4215 = *(i1*)(intptr_t)v4214;
	i1 v4216 = (0U+v4215)+(i1)(-1);
	i8 v4217 = (i8)(intptr_t)(ws+4224);
	*(i1*)(intptr_t)v4217 = v4216;

	goto c01_035c;

c01_0361:;

	i8 v4218 = (i8)(intptr_t)(ws+4136);
	i8 v4219 = *(i8*)(intptr_t)v4218;
	i8 v4220 = (0U+v4219)+(i8)(+49);
	i1 v4221 = *(i1*)(intptr_t)v4220;
	i8 v4222 = (i8)(intptr_t)(ws+4225);
	*(i1*)(intptr_t)v4222 = v4221;





















































































































































































	i8 v5540 = (i8)(intptr_t)((i1*)f195_EmitOneInstruction_s036c);
	i8 v5541 = (i8)(intptr_t)(ws+4128);
	i1 v5542 = *(i1*)(intptr_t)v5541;
	i8 v5543 = v5542;
	i1 v5544 = (i1)+3;
	i8 v5545 = ((i8)v5543)<<v5544;
	i8 v5546 = (0U+v5540)+v5545;
	i8 v5547 = *(i8*)(intptr_t)v5546;

	((void(*)(void))(intptr_t)v5547)();

}
static data f2___main_s036d[] = {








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
static data f2___main_s036e[] = {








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
static data f2___main_s036f[] = {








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

	i8 v5548 = (i8)(intptr_t)(ws+4192);
	i8 v5549 = *(i8*)(intptr_t)v5548;
	i8 v5550 = *(i8*)(intptr_t)v5549;
	i8 v5551 = (0U+v5550)+(i8)(+256);
	i1 v5552 = *(i1*)(intptr_t)v5551;
	i8 v5553 = (i8)(intptr_t)(ws+4200);
	i8 v5554 = *(i8*)(intptr_t)v5553;
	*(i1*)(intptr_t)v5554 = v5552;

	i8 v5555 = (i8)(intptr_t)(ws+4192);
	i8 v5556 = *(i8*)(intptr_t)v5555;
	i8 v5557 = *(i8*)(intptr_t)v5556;
	i8 v5558 = (0U+v5557)+(i8)(+24);
	i8 v5559 = *(i8*)(intptr_t)v5558;
	i8 v5560 = (i8)(intptr_t)(ws+4192);
	i8 v5561 = *(i8*)(intptr_t)v5560;
	i8 v5562 = (0U+v5561)+(i8)(+8);
	*(i8*)(intptr_t)v5562 = v5559;

	i8 v5563 = (i8)(intptr_t)(ws+4192);
	i8 v5564 = *(i8*)(intptr_t)v5563;
	i8 v5565 = (0U+v5564)+(i8)(+8);
	i8 v5566 = *(i8*)(intptr_t)v5565;
	i8 v5567 = (i8)+0;
	if (v5566==v5567) goto c01_0374; else goto c01_0373;

c01_0373:;

	i8 v5568 = (i8)(intptr_t)(ws+4192);
	i8 v5569 = *(i8*)(intptr_t)v5568;
	i8 v5570 = (0U+v5569)+(i8)(+8);
	i8 v5571 = *(i8*)(intptr_t)v5570;
	i8 v5572 = (0U+v5571)+(i8)(+256);
	i1 v5573 = *(i1*)(intptr_t)v5572;
	i8 v5574 = (i8)(intptr_t)(ws+4200);
	i8 v5575 = *(i8*)(intptr_t)v5574;
	i8 v5576 = (0U+v5575)+(i8)(+1);
	*(i1*)(intptr_t)v5576 = v5573;

c01_0374:;

c01_0370:;

	i8 v5577 = (i8)(intptr_t)(ws+4192);
	i8 v5578 = *(i8*)(intptr_t)v5577;
	i8 v5579 = *(i8*)(intptr_t)v5578;
	i8 v5580 = (0U+v5579)+(i8)(+32);
	i8 v5581 = *(i8*)(intptr_t)v5580;
	i8 v5582 = (i8)(intptr_t)(ws+4192);
	i8 v5583 = *(i8*)(intptr_t)v5582;
	i8 v5584 = (0U+v5583)+(i8)(+16);
	*(i8*)(intptr_t)v5584 = v5581;

	i8 v5585 = (i8)(intptr_t)(ws+4192);
	i8 v5586 = *(i8*)(intptr_t)v5585;
	i8 v5587 = (0U+v5586)+(i8)(+16);
	i8 v5588 = *(i8*)(intptr_t)v5587;
	i8 v5589 = (i8)+0;
	if (v5588==v5589) goto c01_0379; else goto c01_0378;

c01_0378:;

	i8 v5590 = (i8)(intptr_t)(ws+4192);
	i8 v5591 = *(i8*)(intptr_t)v5590;
	i8 v5592 = (0U+v5591)+(i8)(+16);
	i8 v5593 = *(i8*)(intptr_t)v5592;
	i8 v5594 = (0U+v5593)+(i8)(+256);
	i1 v5595 = *(i1*)(intptr_t)v5594;
	i8 v5596 = (i8)(intptr_t)(ws+4200);
	i8 v5597 = *(i8*)(intptr_t)v5596;
	i8 v5598 = (0U+v5597)+(i8)(+2);
	*(i1*)(intptr_t)v5598 = v5595;

	i8 v5599 = (i8)(intptr_t)(ws+4192);
	i8 v5600 = *(i8*)(intptr_t)v5599;
	i8 v5601 = (0U+v5600)+(i8)(+16);
	i8 v5602 = *(i8*)(intptr_t)v5601;
	i8 v5603 = (0U+v5602)+(i8)(+24);
	i8 v5604 = *(i8*)(intptr_t)v5603;
	i8 v5605 = (i8)(intptr_t)(ws+4192);
	i8 v5606 = *(i8*)(intptr_t)v5605;
	i8 v5607 = (0U+v5606)+(i8)(+24);
	*(i8*)(intptr_t)v5607 = v5604;

	i8 v5608 = (i8)(intptr_t)(ws+4192);
	i8 v5609 = *(i8*)(intptr_t)v5608;
	i8 v5610 = (0U+v5609)+(i8)(+24);
	i8 v5611 = *(i8*)(intptr_t)v5610;
	i8 v5612 = (i8)+0;
	if (v5611==v5612) goto c01_037e; else goto c01_037d;

c01_037d:;

	i8 v5613 = (i8)(intptr_t)(ws+4192);
	i8 v5614 = *(i8*)(intptr_t)v5613;
	i8 v5615 = (0U+v5614)+(i8)(+24);
	i8 v5616 = *(i8*)(intptr_t)v5615;
	i8 v5617 = (0U+v5616)+(i8)(+256);
	i1 v5618 = *(i1*)(intptr_t)v5617;
	i8 v5619 = (i8)(intptr_t)(ws+4200);
	i8 v5620 = *(i8*)(intptr_t)v5619;
	i8 v5621 = (0U+v5620)+(i8)(+3);
	*(i1*)(intptr_t)v5621 = v5618;

c01_037e:;

c01_037a:;

c01_0379:;

c01_0375:;

}

// IsStackedRegister workspace at ws+4264 length ws+16
void f376_IsStackedRegister(void) {

	i1 v5622 = (i1)+0;
	i8 v5623 = (i8)(intptr_t)(ws+4265);
	*(i1*)(intptr_t)v5623 = v5622;

	i8 v5624 = (i8)(intptr_t)((i1*)f2___main_s0176);
	i8 v5625 = (i8)+16;
	i8 v5626 = (0U+v5625)*(i8)(+0);
	i8 v5627 = (0U+v5624)+v5626;
	i8 v5628 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v5628 = v5627;

c01_037f:;

	i8 v5629 = (i8)(intptr_t)(ws+4272);
	i8 v5630 = *(i8*)(intptr_t)v5629;
	i8 v5631 = (i8)(intptr_t)((i1*)f2___main_s0176);
	i8 v5632 = (i8)+16;
	i8 v5633 = (0U+v5632)*(i8)(+5);
	i8 v5634 = (0U+v5631)+v5633;
	if (v5630==v5634) goto c01_0384; else goto c01_0383;

c01_0383:;

	i8 v5635 = (i8)(intptr_t)(ws+4272);
	i8 v5636 = *(i8*)(intptr_t)v5635;
	i8 v5637 = (0U+v5636)+(i8)(+8);
	i1 v5638 = *(i1*)(intptr_t)v5637;
	i8 v5639 = (i8)(intptr_t)(ws+4264);
	i1 v5640 = *(i1*)(intptr_t)v5639;
	i1 v5641 = (0U+v5638)&v5640;
	i1 v5642 = (i1)+0;
	if (v5641==v5642) goto c01_0389; else goto c01_0388;

c01_0388:;

	i8 v5643 = (i8)(intptr_t)(ws+4272);
	i8 v5644 = *(i8*)(intptr_t)v5643;
	i8 v5645 = (0U+v5644)+(i8)(+11);
	i1 v5646 = *(i1*)(intptr_t)v5645;
	i8 v5647 = (i8)(intptr_t)(ws+4265);
	*(i1*)(intptr_t)v5647 = v5646;

	return;

c01_0389:;

c01_0385:;

	i8 v5648 = (i8)(intptr_t)(ws+4272);
	i8 v5649 = *(i8*)(intptr_t)v5648;
	i8 v5650 = (0U+v5649)+(i8)(+16);
	i8 v5651 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v5651 = v5650;

	goto c01_037f;

c01_0384:;

}

// CalculateBlockedRegisters workspace at ws+4160 length ws+17
void f377_CalculateBlockedRegisters(void) {

	i1 v5652 = (i1)+0;
	i8 v5653 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v5653 = v5652;

	i8 v5654 = (i8)(intptr_t)(ws+4160);
	i8 v5655 = *(i8*)(intptr_t)v5654;
	i8 v5656 = (i8)(intptr_t)(ws+4168);
	i8 v5657 = *(i8*)(intptr_t)v5656;
	if (v5655==v5657) goto c01_038d; else goto c01_038e;

c01_038d:;

	return;

c01_038e:;

c01_038a:;

	i8 v5658 = (i8)(intptr_t)(ws+4160);
	i8 v5659 = *(i8*)(intptr_t)v5658;
	i8 v5660 = *(i8*)(intptr_t)v5659;
	i8 v5661 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5661 = v5660;

c01_038f:;

	i8 v5662 = (i8)(intptr_t)(ws+4160);
	i8 v5663 = *(i8*)(intptr_t)v5662;
	i8 v5664 = (i8)(intptr_t)(ws+4168);
	i8 v5665 = *(i8*)(intptr_t)v5664;
	if (v5663==v5665) goto c01_0394; else goto c01_0393;

c01_0393:;

	i8 v5666 = (i8)(intptr_t)(ws+4176);
	i1 v5667 = *(i1*)(intptr_t)v5666;
	i8 v5668 = (i8)(intptr_t)(ws+4160);
	i8 v5669 = *(i8*)(intptr_t)v5668;
	i8 v5670 = (0U+v5669)+(i8)(+64);
	i1 v5671 = *(i1*)(intptr_t)v5670;
	i1 v5672 = (0U+v5667)|v5671;
	i8 v5673 = (i8)(intptr_t)(ws+4160);
	i8 v5674 = *(i8*)(intptr_t)v5673;
	i8 v5675 = (0U+v5674)+(i8)(+66);
	i1 v5676 = *(i1*)(intptr_t)v5675;
	i1 v5677 = (0U+v5672)|v5676;
	i8 v5678 = (i8)(intptr_t)(ws+4160);
	i8 v5679 = *(i8*)(intptr_t)v5678;
	i8 v5680 = (0U+v5679)+(i8)(+65);
	i1 v5681 = *(i1*)(intptr_t)v5680;
	i1 v5682 = (0U+v5677)|v5681;
	i8 v5683 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v5683 = v5682;

	i8 v5684 = (i8)(intptr_t)(ws+4160);
	i8 v5685 = *(i8*)(intptr_t)v5684;
	i8 v5686 = (i8)(intptr_t)(ws+4168);
	i8 v5687 = *(i8*)(intptr_t)v5686;
	if (v5685==v5687) goto c01_0398; else goto c01_0399;

c01_0398:;

	goto c01_0394;

c01_0399:;

c01_0395:;

	i8 v5688 = (i8)(intptr_t)(ws+4160);
	i8 v5689 = *(i8*)(intptr_t)v5688;
	i8 v5690 = *(i8*)(intptr_t)v5689;
	i8 v5691 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5691 = v5690;

	goto c01_038f;

c01_0394:;

}

// BlockRegisters workspace at ws+4160 length ws+17
void f379_BlockRegisters(void) {

	i8 v5719 = (i8)(intptr_t)(ws+4160);
	i8 v5720 = *(i8*)(intptr_t)v5719;
	i8 v5721 = (i8)(intptr_t)(ws+4168);
	i8 v5722 = *(i8*)(intptr_t)v5721;
	if (v5720==v5722) goto c01_03a2; else goto c01_03a3;

c01_03a2:;

	return;

c01_03a3:;

c01_039f:;

	i8 v5723 = (i8)(intptr_t)(ws+4160);
	i8 v5724 = *(i8*)(intptr_t)v5723;
	i8 v5725 = *(i8*)(intptr_t)v5724;
	i8 v5726 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5726 = v5725;

c01_03a4:;

	i8 v5727 = (i8)(intptr_t)(ws+4160);
	i8 v5728 = *(i8*)(intptr_t)v5727;
	i8 v5729 = (i8)(intptr_t)(ws+4168);
	i8 v5730 = *(i8*)(intptr_t)v5729;
	if (v5728==v5730) goto c01_03a9; else goto c01_03a8;

c01_03a8:;

	i8 v5731 = (i8)(intptr_t)(ws+4160);
	i8 v5732 = *(i8*)(intptr_t)v5731;
	i8 v5733 = (0U+v5732)+(i8)(+64);
	i1 v5734 = *(i1*)(intptr_t)v5733;
	i8 v5735 = (i8)(intptr_t)(ws+4176);
	i1 v5736 = *(i1*)(intptr_t)v5735;
	i1 v5737 = (0U+v5734)|v5736;
	i8 v5738 = (i8)(intptr_t)(ws+4160);
	i8 v5739 = *(i8*)(intptr_t)v5738;
	i8 v5740 = (0U+v5739)+(i8)(+64);
	*(i1*)(intptr_t)v5740 = v5737;

	i8 v5741 = (i8)(intptr_t)(ws+4160);
	i8 v5742 = *(i8*)(intptr_t)v5741;
	i8 v5743 = (0U+v5742)+(i8)(+65);
	i1 v5744 = *(i1*)(intptr_t)v5743;
	i8 v5745 = (i8)(intptr_t)(ws+4176);
	i1 v5746 = *(i1*)(intptr_t)v5745;
	i1 v5747 = (0U+v5744)|v5746;
	i8 v5748 = (i8)(intptr_t)(ws+4160);
	i8 v5749 = *(i8*)(intptr_t)v5748;
	i8 v5750 = (0U+v5749)+(i8)(+65);
	*(i1*)(intptr_t)v5750 = v5747;

	i8 v5751 = (i8)(intptr_t)(ws+4160);
	i8 v5752 = *(i8*)(intptr_t)v5751;
	i8 v5753 = (0U+v5752)+(i8)(+66);
	i1 v5754 = *(i1*)(intptr_t)v5753;
	i8 v5755 = (i8)(intptr_t)(ws+4176);
	i1 v5756 = *(i1*)(intptr_t)v5755;
	i1 v5757 = (0U+v5754)|v5756;
	i8 v5758 = (i8)(intptr_t)(ws+4160);
	i8 v5759 = *(i8*)(intptr_t)v5758;
	i8 v5760 = (0U+v5759)+(i8)(+66);
	*(i1*)(intptr_t)v5760 = v5757;

	i8 v5761 = (i8)(intptr_t)(ws+4160);
	i8 v5762 = *(i8*)(intptr_t)v5761;
	i8 v5763 = (i8)(intptr_t)(ws+4168);
	i8 v5764 = *(i8*)(intptr_t)v5763;
	if (v5762==v5764) goto c01_03ad; else goto c01_03ae;

c01_03ad:;

	goto c01_03a9;

c01_03ae:;

c01_03aa:;

	i8 v5765 = (i8)(intptr_t)(ws+4160);
	i8 v5766 = *(i8*)(intptr_t)v5765;
	i8 v5767 = *(i8*)(intptr_t)v5766;
	i8 v5768 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v5768 = v5767;

	goto c01_03a4;

c01_03a9:;

}
const i1 c01_s01da[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x73,0x70,0x69,0x6c,0x6c,0x73,0 };
	void f69_SimpleError(void);

// CreateSpill workspace at ws+4160 length ws+24
void f382_CreateSpill(void) {

	i8 v5838 = (i8)(intptr_t)(ws+4160);
	i8 v5839 = *(i8*)(intptr_t)v5838;
	i8 v5840 = (0U+v5839)+(i8)(+83);
	i1 v5841 = *(i1*)(intptr_t)v5840;
	i8 v5842 = (i8)(intptr_t)(ws+4170);
	*(i1*)(intptr_t)v5842 = v5841;

	i8 v5843 = (i8)(intptr_t)(ws+4170);
	i1 v5844 = *(i1*)(intptr_t)v5843;
	i1 v5845 = (i1)+5;
	if (v5844==v5845) goto c01_03c2; else goto c01_03c3;

c01_03c2:;

	i8 v5846 = (i8)(intptr_t)c01_s01da;
	*(i8*)(intptr_t)(ws+4288) = v5846;
	i8 v5847 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v5847)();

c01_03c3:;

c01_03bf:;

	i8 v5848 = (i8)(intptr_t)(ws+4160);
	i8 v5849 = *(i8*)(intptr_t)v5848;
	i8 v5850 = (0U+v5849)+(i8)(+67);
	i8 v5851 = (i8)(intptr_t)(ws+4170);
	i1 v5852 = *(i1*)(intptr_t)v5851;
	i8 v5853 = v5852;
	i1 v5854 = (i1)+1;
	i8 v5855 = ((i8)v5853)<<v5854;
	i8 v5856 = (0U+v5850)+v5855;
	i8 v5857 = (i8)(intptr_t)(ws+4176);
	*(i8*)(intptr_t)v5857 = v5856;

	i8 v5858 = (i8)(intptr_t)(ws+4168);
	i1 v5859 = *(i1*)(intptr_t)v5858;
	i8 v5860 = (i8)(intptr_t)(ws+4176);
	i8 v5861 = *(i8*)(intptr_t)v5860;
	*(i1*)(intptr_t)v5861 = v5859;

	i8 v5862 = (i8)(intptr_t)(ws+4169);
	i1 v5863 = *(i1*)(intptr_t)v5862;
	i8 v5864 = (i8)(intptr_t)(ws+4176);
	i8 v5865 = *(i8*)(intptr_t)v5864;
	i8 v5866 = (0U+v5865)+(i8)(+1);
	*(i1*)(intptr_t)v5866 = v5863;

	i8 v5867 = (i8)(intptr_t)(ws+4170);
	i1 v5868 = *(i1*)(intptr_t)v5867;
	i1 v5869 = (0U+v5868)+(i1)(+1);
	i8 v5870 = (i8)(intptr_t)(ws+4160);
	i8 v5871 = *(i8*)(intptr_t)v5870;
	i8 v5872 = (0U+v5871)+(i8)(+83);
	*(i1*)(intptr_t)v5872 = v5869;

}
const i1 c01_s01db[] = { 0x74,0x6f,0x6f,0x20,0x6d,0x61,0x6e,0x79,0x20,0x72,0x65,0x6c,0x6f,0x61,0x64,0x73,0 };
	void f69_SimpleError(void);

// CreateReload workspace at ws+4160 length ws+24
void f383_CreateReload(void) {

	i8 v5873 = (i8)(intptr_t)(ws+4160);
	i8 v5874 = *(i8*)(intptr_t)v5873;
	i8 v5875 = (0U+v5874)+(i8)(+84);
	i1 v5876 = *(i1*)(intptr_t)v5875;
	i8 v5877 = (i8)(intptr_t)(ws+4170);
	*(i1*)(intptr_t)v5877 = v5876;

	i8 v5878 = (i8)(intptr_t)(ws+4170);
	i1 v5879 = *(i1*)(intptr_t)v5878;
	i1 v5880 = (i1)+5;
	if (v5879==v5880) goto c01_03c7; else goto c01_03c8;

c01_03c7:;

	i8 v5881 = (i8)(intptr_t)c01_s01db;
	*(i8*)(intptr_t)(ws+4288) = v5881;
	i8 v5882 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v5882)();

c01_03c8:;

c01_03c4:;

	i8 v5883 = (i8)(intptr_t)(ws+4160);
	i8 v5884 = *(i8*)(intptr_t)v5883;
	i8 v5885 = (0U+v5884)+(i8)(+75);
	i8 v5886 = (i8)(intptr_t)(ws+4170);
	i1 v5887 = *(i1*)(intptr_t)v5886;
	i8 v5888 = v5887;
	i1 v5889 = (i1)+1;
	i8 v5890 = ((i8)v5888)<<v5889;
	i8 v5891 = (0U+v5885)+v5890;
	i8 v5892 = (i8)(intptr_t)(ws+4176);
	*(i8*)(intptr_t)v5892 = v5891;

	i8 v5893 = (i8)(intptr_t)(ws+4168);
	i1 v5894 = *(i1*)(intptr_t)v5893;
	i8 v5895 = (i8)(intptr_t)(ws+4176);
	i8 v5896 = *(i8*)(intptr_t)v5895;
	*(i1*)(intptr_t)v5896 = v5894;

	i8 v5897 = (i8)(intptr_t)(ws+4169);
	i1 v5898 = *(i1*)(intptr_t)v5897;
	i8 v5899 = (i8)(intptr_t)(ws+4176);
	i8 v5900 = *(i8*)(intptr_t)v5899;
	i8 v5901 = (0U+v5900)+(i8)(+1);
	*(i1*)(intptr_t)v5901 = v5898;

	i8 v5902 = (i8)(intptr_t)(ws+4170);
	i1 v5903 = *(i1*)(intptr_t)v5902;
	i1 v5904 = (0U+v5903)+(i1)(+1);
	i8 v5905 = (i8)(intptr_t)(ws+4160);
	i8 v5906 = *(i8*)(intptr_t)v5905;
	i8 v5907 = (0U+v5906)+(i8)(+84);
	*(i1*)(intptr_t)v5907 = v5904;

}
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);
	void f172_ArchEmitMove(void);

// ShuffleRegisters workspace at ws+4128 length ws+25
void f384_ShuffleRegisters(void) {

	i1 v5908 = (i1)+0;
	i8 v5909 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5909 = v5908;

	i1 v5910 = (i1)+0;
	i8 v5911 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5911 = v5910;

	i8 v5912 = (i8)(intptr_t)(ws+4128);
	i8 v5913 = *(i8*)(intptr_t)v5912;
	i8 v5914 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5914 = v5913;

	i1 v5915 = (i1)+4;
	i8 v5916 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5916 = v5915;

c01_03c9:;

	i8 v5917 = (i8)(intptr_t)(ws+4152);
	i1 v5918 = *(i1*)(intptr_t)v5917;
	i1 v5919 = (i1)+0;
	if (v5918==v5919) goto c01_03ce; else goto c01_03cd;

c01_03cd:;

	i8 v5920 = (i8)(intptr_t)(ws+4136);
	i1 v5921 = *(i1*)(intptr_t)v5920;
	i8 v5922 = (i8)(intptr_t)(ws+4144);
	i8 v5923 = *(i8*)(intptr_t)v5922;
	i8 v5924 = (0U+v5923)+(i8)(+1);
	i1 v5925 = *(i1*)(intptr_t)v5924;
	i1 v5926 = (0U+v5921)|v5925;
	i8 v5927 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v5927 = v5926;

	i8 v5928 = (i8)(intptr_t)(ws+4137);
	i1 v5929 = *(i1*)(intptr_t)v5928;
	i8 v5930 = (i8)(intptr_t)(ws+4144);
	i8 v5931 = *(i8*)(intptr_t)v5930;
	i1 v5932 = *(i1*)(intptr_t)v5931;
	i1 v5933 = (0U+v5929)|v5932;
	i8 v5934 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5934 = v5933;

	i8 v5935 = (i8)(intptr_t)(ws+4152);
	i1 v5936 = *(i1*)(intptr_t)v5935;
	i1 v5937 = (0U+v5936)+(i1)(-1);
	i8 v5938 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5938 = v5937;

	i8 v5939 = (i8)(intptr_t)(ws+4144);
	i8 v5940 = *(i8*)(intptr_t)v5939;
	i8 v5941 = (0U+v5940)+(i8)(+2);
	i8 v5942 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5942 = v5941;

	goto c01_03c9;

c01_03ce:;

c01_03cf:;

	i8 v5943 = (i8)(intptr_t)(ws+4128);
	i8 v5944 = *(i8*)(intptr_t)v5943;
	i8 v5945 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5945 = v5944;

	i1 v5946 = (i1)+4;
	i8 v5947 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5947 = v5946;

c01_03d1:;

	i8 v5948 = (i8)(intptr_t)(ws+4152);
	i1 v5949 = *(i1*)(intptr_t)v5948;
	i1 v5950 = (i1)+0;
	if (v5949==v5950) goto c01_03d6; else goto c01_03d5;

c01_03d5:;

	i8 v5951 = (i8)(intptr_t)(ws+4144);
	i8 v5952 = *(i8*)(intptr_t)v5951;
	i1 v5953 = *(i1*)(intptr_t)v5952;
	i1 v5954 = (i1)+0;
	if (v5953==v5954) goto c01_03dd; else goto c01_03de;

c01_03de:;

	i8 v5955 = (i8)(intptr_t)(ws+4144);
	i8 v5956 = *(i8*)(intptr_t)v5955;
	i8 v5957 = (0U+v5956)+(i8)(+1);
	i1 v5958 = *(i1*)(intptr_t)v5957;
	i1 v5959 = (i1)+0;
	if (v5958==v5959) goto c01_03dc; else goto c01_03dd;

c01_03dc:;

	goto c01_03d6;

c01_03dd:;

c01_03d7:;

	i8 v5960 = (i8)(intptr_t)(ws+4144);
	i8 v5961 = *(i8*)(intptr_t)v5960;
	i8 v5962 = (0U+v5961)+(i8)(+2);
	i8 v5963 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5963 = v5962;

	i8 v5964 = (i8)(intptr_t)(ws+4152);
	i1 v5965 = *(i1*)(intptr_t)v5964;
	i1 v5966 = (0U+v5965)+(i1)(-1);
	i8 v5967 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5967 = v5966;

	goto c01_03d1;

c01_03d6:;

	i8 v5968 = (i8)(intptr_t)(ws+4152);
	i1 v5969 = *(i1*)(intptr_t)v5968;
	i1 v5970 = (i1)+0;
	if (v5969==v5970) goto c01_03e3; else goto c01_03e2;

c01_03e2:;

	i8 v5971 = (i8)(intptr_t)(ws+4144);
	i8 v5972 = *(i8*)(intptr_t)v5971;
	i1 v5973 = *(i1*)(intptr_t)v5972;
	*(i1*)(intptr_t)(ws+4160) = v5973;
	i1 v5974 = (i1)+0;
	*(i1*)(intptr_t)(ws+4161) = v5974;
	i8 v5975 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v5975)();

	i8 v5976 = (i8)(intptr_t)(ws+4137);
	i1 v5977 = *(i1*)(intptr_t)v5976;
	i8 v5978 = (i8)(intptr_t)(ws+4144);
	i8 v5979 = *(i8*)(intptr_t)v5978;
	i1 v5980 = *(i1*)(intptr_t)v5979;
	i1 v5981 = ~v5980;
	i1 v5982 = (0U+v5977)&v5981;
	i8 v5983 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v5983 = v5982;

	i1 v5984 = (i1)+0;
	i8 v5985 = (i8)(intptr_t)(ws+4144);
	i8 v5986 = *(i8*)(intptr_t)v5985;
	*(i1*)(intptr_t)v5986 = v5984;

	goto c01_03cf;

c01_03e3:;

c01_03df:;

	i8 v5987 = (i8)(intptr_t)(ws+4128);
	i8 v5988 = *(i8*)(intptr_t)v5987;
	i8 v5989 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v5989 = v5988;

	i1 v5990 = (i1)+4;
	i8 v5991 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v5991 = v5990;

c01_03e4:;

	i8 v5992 = (i8)(intptr_t)(ws+4152);
	i1 v5993 = *(i1*)(intptr_t)v5992;
	i1 v5994 = (i1)+0;
	if (v5993==v5994) goto c01_03e9; else goto c01_03e8;

c01_03e8:;

	i8 v5995 = (i8)(intptr_t)(ws+4144);
	i8 v5996 = *(i8*)(intptr_t)v5995;
	i1 v5997 = *(i1*)(intptr_t)v5996;
	i1 v5998 = (i1)+0;
	if (v5997==v5998) goto c01_03f2; else goto c01_03f4;

c01_03f4:;

	i8 v5999 = (i8)(intptr_t)(ws+4144);
	i8 v6000 = *(i8*)(intptr_t)v5999;
	i8 v6001 = (0U+v6000)+(i8)(+1);
	i1 v6002 = *(i1*)(intptr_t)v6001;
	i1 v6003 = (i1)+0;
	if (v6002==v6003) goto c01_03f2; else goto c01_03f3;

c01_03f3:;

	i8 v6004 = (i8)(intptr_t)(ws+4144);
	i8 v6005 = *(i8*)(intptr_t)v6004;
	i8 v6006 = (0U+v6005)+(i8)(+1);
	i1 v6007 = *(i1*)(intptr_t)v6006;
	i8 v6008 = (i8)(intptr_t)(ws+4137);
	i1 v6009 = *(i1*)(intptr_t)v6008;
	i1 v6010 = (0U+v6007)&v6009;
	i1 v6011 = (i1)+0;
	if (v6010==v6011) goto c01_03f1; else goto c01_03f2;

c01_03f1:;

	goto c01_03e9;

c01_03f2:;

c01_03ea:;

	i8 v6012 = (i8)(intptr_t)(ws+4144);
	i8 v6013 = *(i8*)(intptr_t)v6012;
	i8 v6014 = (0U+v6013)+(i8)(+2);
	i8 v6015 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v6015 = v6014;

	i8 v6016 = (i8)(intptr_t)(ws+4152);
	i1 v6017 = *(i1*)(intptr_t)v6016;
	i1 v6018 = (0U+v6017)+(i1)(-1);
	i8 v6019 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v6019 = v6018;

	goto c01_03e4;

c01_03e9:;

	i8 v6020 = (i8)(intptr_t)(ws+4152);
	i1 v6021 = *(i1*)(intptr_t)v6020;
	i1 v6022 = (i1)+0;
	if (v6021==v6022) goto c01_03f9; else goto c01_03f8;

c01_03f8:;

	i8 v6023 = (i8)(intptr_t)(ws+4144);
	i8 v6024 = *(i8*)(intptr_t)v6023;
	i1 v6025 = *(i1*)(intptr_t)v6024;
	*(i1*)(intptr_t)(ws+4160) = v6025;
	i8 v6026 = (i8)(intptr_t)(ws+4144);
	i8 v6027 = *(i8*)(intptr_t)v6026;
	i8 v6028 = (0U+v6027)+(i8)(+1);
	i1 v6029 = *(i1*)(intptr_t)v6028;
	*(i1*)(intptr_t)(ws+4161) = v6029;
	i8 v6030 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v6030)();

	i8 v6031 = (i8)(intptr_t)(ws+4137);
	i1 v6032 = *(i1*)(intptr_t)v6031;
	i8 v6033 = (i8)(intptr_t)(ws+4144);
	i8 v6034 = *(i8*)(intptr_t)v6033;
	i1 v6035 = *(i1*)(intptr_t)v6034;
	i1 v6036 = ~v6035;
	i1 v6037 = (0U+v6032)&v6036;
	i8 v6038 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6038 = v6037;

	i8 v6039 = (i8)(intptr_t)(ws+4136);
	i1 v6040 = *(i1*)(intptr_t)v6039;
	i8 v6041 = (i8)(intptr_t)(ws+4144);
	i8 v6042 = *(i8*)(intptr_t)v6041;
	i8 v6043 = (0U+v6042)+(i8)(+1);
	i1 v6044 = *(i1*)(intptr_t)v6043;
	i1 v6045 = ~v6044;
	i1 v6046 = (0U+v6040)&v6045;
	i8 v6047 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v6047 = v6046;

	i1 v6048 = (i1)+0;
	i8 v6049 = (i8)(intptr_t)(ws+4144);
	i8 v6050 = *(i8*)(intptr_t)v6049;
	*(i1*)(intptr_t)v6050 = v6048;

	i1 v6051 = (i1)+0;
	i8 v6052 = (i8)(intptr_t)(ws+4144);
	i8 v6053 = *(i8*)(intptr_t)v6052;
	i8 v6054 = (0U+v6053)+(i8)(+1);
	*(i1*)(intptr_t)v6054 = v6051;

	goto c01_03cf;

c01_03f9:;

c01_03f5:;

	i8 v6055 = (i8)(intptr_t)(ws+4128);
	i8 v6056 = *(i8*)(intptr_t)v6055;
	i8 v6057 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v6057 = v6056;

	i1 v6058 = (i1)+4;
	i8 v6059 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v6059 = v6058;

c01_03fa:;

	i8 v6060 = (i8)(intptr_t)(ws+4152);
	i1 v6061 = *(i1*)(intptr_t)v6060;
	i1 v6062 = (i1)+0;
	if (v6061==v6062) goto c01_03ff; else goto c01_03fe;

c01_03fe:;

	i8 v6063 = (i8)(intptr_t)(ws+4144);
	i8 v6064 = *(i8*)(intptr_t)v6063;
	i1 v6065 = *(i1*)(intptr_t)v6064;
	i1 v6066 = (i1)+0;
	if (v6065==v6066) goto c01_0407; else goto c01_0406;

c01_0407:;

	i8 v6067 = (i8)(intptr_t)(ws+4144);
	i8 v6068 = *(i8*)(intptr_t)v6067;
	i8 v6069 = (0U+v6068)+(i8)(+1);
	i1 v6070 = *(i1*)(intptr_t)v6069;
	i1 v6071 = (i1)+0;
	if (v6070==v6071) goto c01_0406; else goto c01_0405;

c01_0405:;

	goto c01_03ff;

c01_0406:;

c01_0400:;

	i8 v6072 = (i8)(intptr_t)(ws+4144);
	i8 v6073 = *(i8*)(intptr_t)v6072;
	i8 v6074 = (0U+v6073)+(i8)(+2);
	i8 v6075 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v6075 = v6074;

	i8 v6076 = (i8)(intptr_t)(ws+4152);
	i1 v6077 = *(i1*)(intptr_t)v6076;
	i1 v6078 = (0U+v6077)+(i1)(-1);
	i8 v6079 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v6079 = v6078;

	goto c01_03fa;

c01_03ff:;

	i8 v6080 = (i8)(intptr_t)(ws+4152);
	i1 v6081 = *(i1*)(intptr_t)v6080;
	i1 v6082 = (i1)+0;
	if (v6081==v6082) goto c01_040c; else goto c01_040b;

c01_040b:;

	i1 v6083 = (i1)+0;
	*(i1*)(intptr_t)(ws+4160) = v6083;
	i8 v6084 = (i8)(intptr_t)(ws+4144);
	i8 v6085 = *(i8*)(intptr_t)v6084;
	i8 v6086 = (0U+v6085)+(i8)(+1);
	i1 v6087 = *(i1*)(intptr_t)v6086;
	*(i1*)(intptr_t)(ws+4161) = v6087;
	i8 v6088 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v6088)();

	i8 v6089 = (i8)(intptr_t)(ws+4136);
	i1 v6090 = *(i1*)(intptr_t)v6089;
	i8 v6091 = (i8)(intptr_t)(ws+4144);
	i8 v6092 = *(i8*)(intptr_t)v6091;
	i8 v6093 = (0U+v6092)+(i8)(+1);
	i1 v6094 = *(i1*)(intptr_t)v6093;
	i1 v6095 = ~v6094;
	i1 v6096 = (0U+v6090)&v6095;
	i8 v6097 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v6097 = v6096;

	i1 v6098 = (i1)+0;
	i8 v6099 = (i8)(intptr_t)(ws+4144);
	i8 v6100 = *(i8*)(intptr_t)v6099;
	i8 v6101 = (0U+v6100)+(i8)(+1);
	*(i1*)(intptr_t)v6101 = v6098;

	goto c01_03cf;

c01_040c:;

c01_0408:;

	i8 v6102 = (i8)(intptr_t)(ws+4128);
	i8 v6103 = *(i8*)(intptr_t)v6102;
	i8 v6104 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v6104 = v6103;

	i1 v6105 = (i1)+4;
	i8 v6106 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v6106 = v6105;

c01_040d:;

	i8 v6107 = (i8)(intptr_t)(ws+4152);
	i1 v6108 = *(i1*)(intptr_t)v6107;
	i1 v6109 = (i1)+0;
	if (v6108==v6109) goto c01_0412; else goto c01_0411;

c01_0411:;

	i8 v6110 = (i8)(intptr_t)(ws+4144);
	i8 v6111 = *(i8*)(intptr_t)v6110;
	i1 v6112 = *(i1*)(intptr_t)v6111;
	i1 v6113 = (i1)+0;
	if (v6112==v6113) goto c01_0419; else goto c01_041a;

c01_041a:;

	i8 v6114 = (i8)(intptr_t)(ws+4144);
	i8 v6115 = *(i8*)(intptr_t)v6114;
	i8 v6116 = (0U+v6115)+(i8)(+1);
	i1 v6117 = *(i1*)(intptr_t)v6116;
	i1 v6118 = (i1)+0;
	if (v6117==v6118) goto c01_0419; else goto c01_0418;

c01_0418:;

	goto c01_0412;

c01_0419:;

c01_0413:;

	i8 v6119 = (i8)(intptr_t)(ws+4144);
	i8 v6120 = *(i8*)(intptr_t)v6119;
	i8 v6121 = (0U+v6120)+(i8)(+2);
	i8 v6122 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v6122 = v6121;

	i8 v6123 = (i8)(intptr_t)(ws+4152);
	i1 v6124 = *(i1*)(intptr_t)v6123;
	i1 v6125 = (0U+v6124)+(i1)(-1);
	i8 v6126 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v6126 = v6125;

	goto c01_040d;

c01_0412:;

	i8 v6127 = (i8)(intptr_t)(ws+4152);
	i1 v6128 = *(i1*)(intptr_t)v6127;
	i1 v6129 = (i1)+0;
	if (v6128==v6129) goto c01_041f; else goto c01_041e;

c01_041e:;

	i8 v6130 = (i8)(intptr_t)(ws+4144);
	i8 v6131 = *(i8*)(intptr_t)v6130;
	i1 v6132 = *(i1*)(intptr_t)v6131;
	*(i1*)(intptr_t)(ws+4160) = v6132;
	i1 v6133 = (i1)+0;
	*(i1*)(intptr_t)(ws+4161) = v6133;
	i8 v6134 = (i8)(intptr_t)(f172_ArchEmitMove);

	((void(*)(void))(intptr_t)v6134)();

	i8 v6135 = (i8)(intptr_t)(ws+4137);
	i1 v6136 = *(i1*)(intptr_t)v6135;
	i8 v6137 = (i8)(intptr_t)(ws+4144);
	i8 v6138 = *(i8*)(intptr_t)v6137;
	i1 v6139 = *(i1*)(intptr_t)v6138;
	i1 v6140 = ~v6139;
	i1 v6141 = (0U+v6136)&v6140;
	i8 v6142 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v6142 = v6141;

	i1 v6143 = (i1)+0;
	i8 v6144 = (i8)(intptr_t)(ws+4144);
	i8 v6145 = *(i8*)(intptr_t)v6144;
	*(i1*)(intptr_t)v6145 = v6143;

	goto c01_03cf;

c01_041f:;

c01_041b:;

	goto c01_03d0;

c01_03d0:;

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

	i8 v6146 = (i8)(intptr_t)(ws+192);
	i8 v6147 = *(i8*)(intptr_t)v6146;
	i8 v6148 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6148 = v6147;

	i8 v6149 = (i8)(intptr_t)(ws+4184);
	i8 v6150 = *(i8*)(intptr_t)v6149;
	*(i8*)(intptr_t)(ws+4240) = v6150;
	i8 v6151 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v6151)();

c01_0420:;

	i8 v6152 = (i8)(intptr_t)(ws+192);
	i8 v6153 = *(i8*)(intptr_t)v6152;
	i8 v6154 = (i8)(intptr_t)(ws+4192);
	i8 v6155 = *(i8*)(intptr_t)v6154;
	if (v6153==v6155) goto c01_0425; else goto c01_0424;

c01_0424:;

	i8 v6156 = (i8)(intptr_t)(f64_NextNode);

	((void(*)(void))(intptr_t)v6156)();

	i8 v6157 = *(i8*)(intptr_t)(ws+4224);
	i8 v6158 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6158 = v6157;

	i8 v6159 = (i8)(intptr_t)(ws+4200);
	i8 v6160 = *(i8*)(intptr_t)v6159;
	i8 v6161 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6161 = v6160;

	i8 v6162 = (i8)(intptr_t)(ws+4208);
	i8 v6163 = *(i8*)(intptr_t)v6162;
	i8 v6164 = (i8)+0;
	if (v6163==v6164) goto c01_0429; else goto c01_042a;

c01_0429:;

	goto c01_0425;

c01_042a:;

c01_0426:;

	i8 v6165 = (i8)(intptr_t)(ws+4208);
	i8 v6166 = *(i8*)(intptr_t)v6165;
	i4 v6167 = v6166;
	*(i4*)(intptr_t)(ws+4296) = v6167;
	i8 v6168 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6168)();

	i1 v6169 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v6169;
	i8 v6170 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v6170)();

	i8 v6171 = (i8)(intptr_t)(ws+4208);
	i8 v6172 = *(i8*)(intptr_t)v6171;
	i8 v6173 = (0U+v6172)+(i8)(+256);
	i1 v6174 = *(i1*)(intptr_t)v6173;
	*(i1*)(intptr_t)(ws+4240) = v6174;
	i8 v6175 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v6175)();

	i1 v6176 = (i1)+61;
	*(i1*)(intptr_t)(ws+4312) = v6176;
	i8 v6177 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v6177)();

	i8 v6178 = (i8)(intptr_t)(ws+4208);
	i8 v6179 = *(i8*)(intptr_t)v6178;
	i8 v6180 = (0U+v6179)+(i8)(+256);
	i1 v6181 = *(i1*)(intptr_t)v6180;
	*(i1*)(intptr_t)(ws+4224) = v6181;
	i8 v6182 = (i8)(intptr_t)(f79_MidcodeName);

	((void(*)(void))(intptr_t)v6182)();

	i8 v6183 = *(i8*)(intptr_t)(ws+4232);
	i8 v6184 = (i8)(intptr_t)(ws+4216);
	*(i8*)(intptr_t)v6184 = v6183;

	i8 v6185 = (i8)(intptr_t)(ws+4216);
	i8 v6186 = *(i8*)(intptr_t)v6185;
	*(i8*)(intptr_t)(ws+4296) = v6186;
	i8 v6187 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6187)();

	i1 v6188 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v6188;
	i8 v6189 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v6189)();

	i8 v6190 = (i8)(intptr_t)(ws+4208);
	i8 v6191 = *(i8*)(intptr_t)v6190;
	i8 v6192 = (0U+v6191)+(i8)(+56);
	i1 v6193 = *(i1*)(intptr_t)v6192;
	i4 v6194 = v6193;
	*(i4*)(intptr_t)(ws+4296) = v6194;
	i8 v6195 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6195)();

	i1 v6196 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v6196;
	i8 v6197 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v6197)();

	i8 v6198 = (i8)(intptr_t)(ws+4208);
	i8 v6199 = *(i8*)(intptr_t)v6198;
	i8 v6200 = (0U+v6199)+(i8)(+57);
	i1 v6201 = *(i1*)(intptr_t)v6200;
	i4 v6202 = v6201;
	*(i4*)(intptr_t)(ws+4296) = v6202;
	i8 v6203 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6203)();

	i1 v6204 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v6204;
	i8 v6205 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v6205)();

	i8 v6206 = (i8)(intptr_t)(ws+4208);
	i8 v6207 = *(i8*)(intptr_t)v6206;
	i8 v6208 = (0U+v6207)+(i8)(+24);
	i8 v6209 = *(i8*)(intptr_t)v6208;
	i4 v6210 = v6209;
	*(i4*)(intptr_t)(ws+4296) = v6210;
	i8 v6211 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6211)();

	i1 v6212 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v6212;
	i8 v6213 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v6213)();

	i8 v6214 = (i8)(intptr_t)(ws+4208);
	i8 v6215 = *(i8*)(intptr_t)v6214;
	i8 v6216 = (0U+v6215)+(i8)(+32);
	i8 v6217 = *(i8*)(intptr_t)v6216;
	i4 v6218 = v6217;
	*(i4*)(intptr_t)(ws+4296) = v6218;
	i8 v6219 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6219)();

	i8 v6220 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v6220)();

	goto c01_0420;

c01_0425:;

}
	void f376_IsStackedRegister(void);
	void f376_IsStackedRegister(void);
	void f31_MemCopy(void);

// IsSimpleValue workspace at ws+4224 length ws+33
void f389_IsSimpleValue(void) {

	i1 v6354 = (i1)+0;
	i8 v6355 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v6355 = v6354;

	i8 v6356 = (i8)(intptr_t)(ws+4224);
	i8 v6357 = *(i8*)(intptr_t)v6356;
	i8 v6358 = (0U+v6357)+(i8)(+48);
	i1 v6359 = *(i1*)(intptr_t)v6358;
	*(i1*)(intptr_t)(ws+4264) = v6359;
	i8 v6360 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v6360)();

	i1 v6361 = *(i1*)(intptr_t)(ws+4265);
	i8 v6362 = (i8)(intptr_t)(ws+4241);
	*(i1*)(intptr_t)v6362 = v6361;

	i8 v6363 = (i8)(intptr_t)(ws+4241);
	i1 v6364 = *(i1*)(intptr_t)v6363;
	i1 v6365 = (i1)+0;
	if (v6364==v6365) goto c01_0456; else goto c01_0457;

c01_0456:;

	i8 v6366 = (i8)(intptr_t)(ws+4224);
	i8 v6367 = *(i8*)(intptr_t)v6366;
	i8 v6368 = (0U+v6367)+(i8)(+16);
	i8 v6369 = (i8)+8;
	i8 v6370 = (0U+v6369)*(i8)(+0);
	i8 v6371 = (0U+v6368)+v6370;
	i8 v6372 = *(i8*)(intptr_t)v6371;
	i8 v6373 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v6373 = v6372;

	i8 v6374 = (i8)(intptr_t)(ws+4248);
	i8 v6375 = *(i8*)(intptr_t)v6374;
	i8 v6376 = (0U+v6375)+(i8)(+256);
	i1 v6377 = *(i1*)(intptr_t)v6376;
	i1 v6378 = (i1)+24;
	if (v6377==v6378) goto c01_045b; else goto c01_045c;

c01_045b:;

	i8 v6379 = (i8)(intptr_t)(ws+4248);
	i8 v6380 = *(i8*)(intptr_t)v6379;
	i8 v6381 = (0U+v6380)+(i8)(+24);
	i8 v6382 = *(i8*)(intptr_t)v6381;
	i8 v6383 = (i8)(intptr_t)(ws+4248);
	*(i8*)(intptr_t)v6383 = v6382;

c01_045c:;

c01_0458:;

	i8 v6384 = (i8)(intptr_t)(ws+4248);
	i8 v6385 = *(i8*)(intptr_t)v6384;
	i8 v6386 = (0U+v6385)+(i8)(+57);
	i1 v6387 = *(i1*)(intptr_t)v6386;
	*(i1*)(intptr_t)(ws+4264) = v6387;
	i8 v6388 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v6388)();

	i1 v6389 = *(i1*)(intptr_t)(ws+4265);
	i8 v6390 = (i8)(intptr_t)(ws+4256);
	*(i1*)(intptr_t)v6390 = v6389;

	i8 v6391 = (i8)(intptr_t)(ws+4248);
	i8 v6392 = *(i8*)(intptr_t)v6391;
	i8 v6393 = (0U+v6392)+(i8)(+24);
	i8 v6394 = *(i8*)(intptr_t)v6393;
	i8 v6395 = (i8)+0;
	if (v6394==v6395) goto c01_0463; else goto c01_0464;

c01_0464:;

	i8 v6396 = (i8)(intptr_t)(ws+4256);
	i1 v6397 = *(i1*)(intptr_t)v6396;
	i1 v6398 = (i1)+0;
	if (v6397==v6398) goto c01_0462; else goto c01_0463;

c01_0462:;

	return;

c01_0463:;

c01_045d:;

	i8 v6399 = (i8)(intptr_t)(ws+4248);
	i8 v6400 = *(i8*)(intptr_t)v6399;
	i8 v6401 = (0U+v6400)+(i8)(+256);
	i1 v6402 = *(i1*)(intptr_t)v6401;
	i1 v6403 = (i1)+42;
	if (v6402==v6403) goto c01_0468; else goto c01_0469;

c01_0468:;

	i8 v6404 = (i8)(intptr_t)(ws+4248);
	i8 v6405 = *(i8*)(intptr_t)v6404;
	*(i8*)(intptr_t)(ws+4272) = v6405;
	i8 v6406 = (i8)+18;
	*(i8*)(intptr_t)(ws+4280) = v6406;
	i8 v6407 = (i8)(intptr_t)(ws+4232);
	i8 v6408 = *(i8*)(intptr_t)v6407;
	*(i8*)(intptr_t)(ws+4288) = v6408;
	i8 v6409 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v6409)();

	i1 v6410 = (i1)+42;
	i8 v6411 = (i8)(intptr_t)(ws+4232);
	i8 v6412 = *(i8*)(intptr_t)v6411;
	i8 v6413 = (0U+v6412)+(i8)(+19);
	*(i1*)(intptr_t)v6413 = v6410;

	i1 v6414 = (i1)+1;
	i8 v6415 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v6415 = v6414;

	goto c01_0465;

c01_0469:;

	i8 v6416 = (i8)(intptr_t)(ws+4248);
	i8 v6417 = *(i8*)(intptr_t)v6416;
	i8 v6418 = (0U+v6417)+(i8)(+256);
	i1 v6419 = *(i1*)(intptr_t)v6418;
	i1 v6420 = (i1)+40;
	if (v6419==v6420) goto c01_046c; else goto c01_046d;

c01_046c:;

	i8 v6421 = (i8)(intptr_t)(ws+4248);
	i8 v6422 = *(i8*)(intptr_t)v6421;
	i4 v6423 = *(i4*)(intptr_t)v6422;
	i8 v6424 = (i8)(intptr_t)(ws+4232);
	i8 v6425 = *(i8*)(intptr_t)v6424;
	*(i4*)(intptr_t)v6425 = v6423;

	i1 v6426 = (i1)+40;
	i8 v6427 = (i8)(intptr_t)(ws+4232);
	i8 v6428 = *(i8*)(intptr_t)v6427;
	i8 v6429 = (0U+v6428)+(i8)(+19);
	*(i1*)(intptr_t)v6429 = v6426;

	i1 v6430 = (i1)+1;
	i8 v6431 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v6431 = v6430;

c01_046d:;

c01_0465:;

c01_0457:;

c01_0453:;

}

// check_deref workspace at ws+4248 length ws+0
void f391_check_deref(void) {

	i8 v6442 = (i8)(intptr_t)(ws+4224);
	i8 v6443 = *(i8*)(intptr_t)v6442;
	i8 v6444 = *(i8*)(intptr_t)v6443;
	i8 v6445 = (i8)(intptr_t)(ws+4232);
	i8 v6446 = *(i8*)(intptr_t)v6445;
	i8 v6447 = *(i8*)(intptr_t)v6446;
	if (v6444==v6447) goto c01_047d; else goto c01_047b;

c01_047d:;

	i8 v6448 = (i8)(intptr_t)(ws+4224);
	i8 v6449 = *(i8*)(intptr_t)v6448;
	i8 v6450 = (0U+v6449)+(i8)(+12);
	i2 v6451 = *(i2*)(intptr_t)v6450;
	i8 v6452 = (i8)(intptr_t)(ws+4224);
	i8 v6453 = *(i8*)(intptr_t)v6452;
	i8 v6454 = (0U+v6453)+(i8)(+16);
	i2 v6455 = *(i2*)(intptr_t)v6454;
	i2 v6456 = (0U+v6451)+v6455;
	i8 v6457 = (i8)(intptr_t)(ws+4232);
	i8 v6458 = *(i8*)(intptr_t)v6457;
	i8 v6459 = (0U+v6458)+(i8)(+12);
	i2 v6460 = *(i2*)(intptr_t)v6459;
	i8 v6461 = (i8)(intptr_t)(ws+4232);
	i8 v6462 = *(i8*)(intptr_t)v6461;
	i8 v6463 = (0U+v6462)+(i8)(+16);
	i2 v6464 = *(i2*)(intptr_t)v6463;
	i2 v6465 = (0U+v6460)+v6464;
	if (v6456==v6465) goto c01_047c; else goto c01_047b;

c01_047c:;

	i8 v6466 = (i8)(intptr_t)(ws+4224);
	i8 v6467 = *(i8*)(intptr_t)v6466;
	i8 v6468 = (0U+v6467)+(i8)(+10);
	i1 v6469 = *(i1*)(intptr_t)v6468;
	i8 v6470 = (i8)(intptr_t)(ws+4232);
	i8 v6471 = *(i8*)(intptr_t)v6470;
	i8 v6472 = (0U+v6471)+(i8)(+10);
	i1 v6473 = *(i1*)(intptr_t)v6472;
	if (v6469==v6473) goto c01_047a; else goto c01_047b;

c01_047a:;

	i1 v6474 = (i1)+1;
	i8 v6475 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v6475 = v6474;

c01_047b:;

c01_0473:;

}
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);
	void f391_check_deref(void);

// SimpleValuesMatch workspace at ws+4224 length ws+17
void f390_SimpleValuesMatch(void) {

	i1 v6432 = (i1)+0;
	i8 v6433 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v6433 = v6432;

	i8 v6434 = (i8)(intptr_t)(ws+4224);
	i8 v6435 = *(i8*)(intptr_t)v6434;
	i8 v6436 = (0U+v6435)+(i8)(+19);
	i1 v6437 = *(i1*)(intptr_t)v6436;
	i8 v6438 = (i8)(intptr_t)(ws+4232);
	i8 v6439 = *(i8*)(intptr_t)v6438;
	i8 v6440 = (0U+v6439)+(i8)(+19);
	i1 v6441 = *(i1*)(intptr_t)v6440;
	if (v6437==v6441) goto c01_0472; else goto c01_0471;

c01_0471:;

	return;

c01_0472:;

c01_046e:;


	i8 v6476 = (i8)(intptr_t)(ws+4224);
	i8 v6477 = *(i8*)(intptr_t)v6476;
	i8 v6478 = (0U+v6477)+(i8)(+19);
	i1 v6479 = *(i1*)(intptr_t)v6478;

	if (v6479 != +45) goto c01_047f;

	i8 v6480 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6480)();

	goto c01_047e;

c01_047f:;

	if (v6479 != +46) goto c01_0480;

	i8 v6481 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6481)();

	goto c01_047e;

c01_0480:;

	if (v6479 != +47) goto c01_0481;

	i8 v6482 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6482)();

	goto c01_047e;

c01_0481:;

	if (v6479 != +48) goto c01_0482;

	i8 v6483 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6483)();

	goto c01_047e;

c01_0482:;

	if (v6479 != +42) goto c01_0483;

	i8 v6484 = (i8)(intptr_t)(f391_check_deref);

	((void(*)(void))(intptr_t)v6484)();

	goto c01_047e;

c01_0483:;

	if (v6479 != +40) goto c01_0484;

	i8 v6485 = (i8)(intptr_t)(ws+4224);
	i8 v6486 = *(i8*)(intptr_t)v6485;
	i4 v6487 = *(i4*)(intptr_t)v6486;
	i8 v6488 = (i8)(intptr_t)(ws+4232);
	i8 v6489 = *(i8*)(intptr_t)v6488;
	i4 v6490 = *(i4*)(intptr_t)v6489;
	if (v6487==v6490) goto c01_0488; else goto c01_0489;

c01_0488:;

	i1 v6491 = (i1)+1;
	i8 v6492 = (i8)(intptr_t)(ws+4240);
	*(i1*)(intptr_t)v6492 = v6491;

c01_0489:;

c01_0485:;

c01_0484:;

c01_047e:;


}
	void f62_PushNode(void);
	void f152_AllocNewInstruction(void);
	void f63_PopNode(void);
	void f22_MemZero(void);
	void f22_MemZero(void);
	void f375_PopulateMatchBuffer(void);

// RewindRulePointers workspace at ws+4184 length ws+0
void f394_RewindRulePointers(void) {

	i8 v6540 = (i8)(intptr_t)(ws+4120);
	i8 v6541 = (i8)+1;
	i8 v6542 = (0U+v6541)*(i8)(+0);
	i8 v6543 = (0U+v6540)+v6542;
	*(i8*)(intptr_t)(ws+4184) = v6543;
	i8 v6544 = (i8)+4;
	*(i8*)(intptr_t)(ws+4192) = v6544;
	i8 v6545 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v6545)();

	i8 v6546 = (i8)(intptr_t)(ws+4128);
	i8 v6547 = (i8)+8;
	i8 v6548 = (0U+v6547)*(i8)(+0);
	i8 v6549 = (0U+v6546)+v6548;
	*(i8*)(intptr_t)(ws+4184) = v6549;
	i8 v6550 = (i8)+32;
	*(i8*)(intptr_t)(ws+4192) = v6550;
	i8 v6551 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v6551)();

	i8 v6552 = (i8)(intptr_t)(ws+4096);
	i8 v6553 = *(i8*)(intptr_t)v6552;
	i8 v6554 = (i8)(intptr_t)(ws+4128);
	i8 v6555 = (i8)+8;
	i8 v6556 = (0U+v6555)*(i8)(+0);
	i8 v6557 = (0U+v6554)+v6556;
	*(i8*)(intptr_t)v6557 = v6553;

	i8 v6558 = (i8)(intptr_t)(ws+4080);
	i8 v6559 = *(i8*)(intptr_t)v6558;
	*(i8*)(intptr_t)(ws+4184) = v6559;
	i8 v6560 = (i8)(intptr_t)(ws+4128);
	i8 v6561 = (i8)+8;
	i8 v6562 = (0U+v6561)*(i8)(+0);
	i8 v6563 = (0U+v6560)+v6562;
	*(i8*)(intptr_t)(ws+4192) = v6563;
	i8 v6564 = (i8)(intptr_t)(ws+4120);
	i8 v6565 = (i8)+1;
	i8 v6566 = (0U+v6565)*(i8)(+0);
	i8 v6567 = (0U+v6564)+v6566;
	*(i8*)(intptr_t)(ws+4200) = v6567;
	i8 v6568 = (i8)(intptr_t)(f375_PopulateMatchBuffer);

	((void(*)(void))(intptr_t)v6568)();

	i1 v6569 = (i1)+255;
	i8 v6570 = (i8)(intptr_t)(ws+4104);
	*(i1*)(intptr_t)v6570 = v6569;

	i8 v6571 = (i8)(intptr_t)((i1*)f2___main_s036d);
	i8 v6572 = (i8)+1;
	i8 v6573 = (0U+v6572)*(i8)(+0);
	i8 v6574 = (0U+v6571)+v6573;
	i8 v6575 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v6575 = v6574;

	i8 v6576 = (i8)(intptr_t)((i1*)f2___main_s036e);
	i8 v6577 = (i8)+1;
	i8 v6578 = (0U+v6577)*(i8)(+0);
	i8 v6579 = (0U+v6576)+v6578;
	i8 v6580 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v6580 = v6579;

	i8 v6581 = (i8)(intptr_t)((i1*)f2___main_s036f);
	i8 v6582 = (i8)+7;
	i8 v6583 = (0U+v6582)*(i8)(+0);
	i8 v6584 = (0U+v6581)+v6583;
	i8 v6585 = (0U+v6584)+(i8)(-7);
	i8 v6586 = (i8)(intptr_t)(ws+4112);
	*(i8*)(intptr_t)v6586 = v6585;

}
	void f194_MatchPredicate(void);

// TestRule workspace at ws+4184 length ws+28
void f395_TestRule(void) {

	i1 v6587 = (i1)+0;
	i8 v6588 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6588 = v6587;

	i8 v6589 = (i8)(intptr_t)(ws+4112);
	i8 v6590 = *(i8*)(intptr_t)v6589;
	i8 v6591 = (0U+v6590)+(i8)(+1);
	i1 v6592 = *(i1*)(intptr_t)v6591;
	i1 v6593 = (i1)+0;
	if (v6592==v6593) goto c01_0499; else goto c01_0498;

c01_0498:;

	i8 v6594 = (i8)(intptr_t)(ws+4096);
	i8 v6595 = *(i8*)(intptr_t)v6594;
	i8 v6596 = (0U+v6595)+(i8)(+56);
	i1 v6597 = *(i1*)(intptr_t)v6596;
	i8 v6598 = (i8)(intptr_t)(ws+4112);
	i8 v6599 = *(i8*)(intptr_t)v6598;
	i8 v6600 = (0U+v6599)+(i8)(+1);
	i1 v6601 = *(i1*)(intptr_t)v6600;
	i1 v6602 = (0U+v6597)&v6601;
	i1 v6603 = (i1)+0;
	if (v6602==v6603) goto c01_049d; else goto c01_049e;

c01_049d:;

	return;

c01_049e:;

c01_049a:;

	goto c01_0495;

c01_0499:;

	i8 v6604 = (i8)(intptr_t)(ws+4096);
	i8 v6605 = *(i8*)(intptr_t)v6604;
	i8 v6606 = (0U+v6605)+(i8)(+56);
	i1 v6607 = *(i1*)(intptr_t)v6606;
	i1 v6608 = (i1)+0;
	if (v6607==v6608) goto c01_04a3; else goto c01_04a2;

c01_04a2:;

	return;

c01_04a3:;

c01_049f:;

c01_0495:;

	i8 v6609 = (i8)(intptr_t)(ws+4120);
	i8 v6610 = (i8)+1;
	i8 v6611 = (0U+v6610)*(i8)(+0);
	i8 v6612 = (0U+v6609)+v6611;
	i8 v6613 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6613 = v6612;

	i8 v6614 = (i8)(intptr_t)(ws+4160);
	i8 v6615 = *(i8*)(intptr_t)v6614;
	i8 v6616 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6616 = v6615;

	i8 v6617 = (i8)(intptr_t)(ws+4112);
	i8 v6618 = *(i8*)(intptr_t)v6617;
	i8 v6619 = (0U+v6618)+(i8)(+4);
	i1 v6620 = *(i1*)(intptr_t)v6619;
	i8 v6621 = (i8)(intptr_t)(ws+4208);
	*(i1*)(intptr_t)v6621 = v6620;

c01_04a4:;

	i8 v6622 = (i8)(intptr_t)(ws+4208);
	i1 v6623 = *(i1*)(intptr_t)v6622;
	i1 v6624 = (i1)+0;
	if (v6623==v6624) goto c01_04a9; else goto c01_04a8;

c01_04a8:;

	i8 v6625 = (i8)(intptr_t)(ws+4192);
	i8 v6626 = *(i8*)(intptr_t)v6625;
	i1 v6627 = *(i1*)(intptr_t)v6626;
	i8 v6628 = (i8)(intptr_t)(ws+4209);
	*(i1*)(intptr_t)v6628 = v6627;

	i8 v6629 = (i8)(intptr_t)(ws+4192);
	i8 v6630 = *(i8*)(intptr_t)v6629;
	i8 v6631 = (0U+v6630)+(i8)(+1);
	i8 v6632 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6632 = v6631;

	i8 v6633 = (i8)(intptr_t)(ws+4208);
	i1 v6634 = *(i1*)(intptr_t)v6633;
	i1 v6635 = (0U+v6634)&(i1)(+1);
	i1 v6636 = (i1)+0;
	if (v6635==v6636) goto c01_04ae; else goto c01_04ad;

c01_04ad:;

	i8 v6637 = (i8)(intptr_t)(ws+4200);
	i8 v6638 = *(i8*)(intptr_t)v6637;
	i1 v6639 = *(i1*)(intptr_t)v6638;
	i8 v6640 = (i8)(intptr_t)(ws+4210);
	*(i1*)(intptr_t)v6640 = v6639;

	i8 v6641 = (i8)(intptr_t)(ws+4200);
	i8 v6642 = *(i8*)(intptr_t)v6641;
	i8 v6643 = (0U+v6642)+(i8)(+1);
	i8 v6644 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6644 = v6643;

	i8 v6645 = (i8)(intptr_t)(ws+4209);
	i1 v6646 = *(i1*)(intptr_t)v6645;
	i8 v6647 = (i8)(intptr_t)(ws+4210);
	i1 v6648 = *(i1*)(intptr_t)v6647;
	if (v6646==v6648) goto c01_04b3; else goto c01_04b2;

c01_04b2:;

	return;

c01_04b3:;

c01_04af:;

c01_04ae:;

c01_04aa:;

	i8 v6649 = (i8)(intptr_t)(ws+4208);
	i1 v6650 = *(i1*)(intptr_t)v6649;
	i1 v6651 = (i1)+1;
	i1 v6652 = ((i1)v6650)>>v6651;
	i8 v6653 = (i8)(intptr_t)(ws+4208);
	*(i1*)(intptr_t)v6653 = v6652;

	goto c01_04a4;

c01_04a9:;

	i8 v6654 = (i8)(intptr_t)(ws+4104);
	i1 v6655 = *(i1*)(intptr_t)v6654;
	*(i1*)(intptr_t)(ws+4216) = v6655;
	i8 v6656 = (i8)(intptr_t)(ws+4128);
	i8 v6657 = (i8)+8;
	i8 v6658 = (0U+v6657)*(i8)(+0);
	i8 v6659 = (0U+v6656)+v6658;
	*(i8*)(intptr_t)(ws+4224) = v6659;
	i8 v6660 = (i8)(intptr_t)(f194_MatchPredicate);

	((void(*)(void))(intptr_t)v6660)();

	i1 v6661 = *(i1*)(intptr_t)(ws+4232);
	i8 v6662 = (i8)(intptr_t)(ws+4211);
	*(i1*)(intptr_t)v6662 = v6661;

	i8 v6663 = (i8)(intptr_t)(ws+4112);
	i8 v6664 = *(i8*)(intptr_t)v6663;
	i1 v6665 = *(i1*)(intptr_t)v6664;
	i1 v6666 = (0U+v6665)&(i1)(+1);
	i1 v6667 = (i1)+0;
	if (v6666==v6667) goto c01_04ba; else goto c01_04bb;

c01_04bb:;

	i8 v6668 = (i8)(intptr_t)(ws+4211);
	i1 v6669 = *(i1*)(intptr_t)v6668;
	i1 v6670 = (i1)+0;
	if (v6669==v6670) goto c01_04b9; else goto c01_04ba;

c01_04b9:;

	return;

c01_04ba:;

c01_04b4:;

	i1 v6671 = (i1)+1;
	i8 v6672 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6672 = v6671;

}
	void f394_RewindRulePointers(void);
	void f78_AllocateNewNode(void);

// ConvertNodeToFallback workspace at ws+4184 length ws+33
void f396_ConvertNodeToFallback(void) {

	i8 v6698 = (i8)(intptr_t)(ws+4096);
	i8 v6699 = *(i8*)(intptr_t)v6698;
	i8 v6700 = (i8)(intptr_t)(ws+4184);
	*(i8*)(intptr_t)v6700 = v6699;

	i1 v6701 = (i1)+24;
	*(i1*)(intptr_t)(ws+4224) = v6701;
	i8 v6702 = (i8)(intptr_t)(f78_AllocateNewNode);

	((void(*)(void))(intptr_t)v6702)();

	i8 v6703 = *(i8*)(intptr_t)(ws+4232);
	i8 v6704 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6704 = v6703;

	i8 v6705 = (i8)(intptr_t)(ws+4192);
	i8 v6706 = *(i8*)(intptr_t)v6705;
	i8 v6707 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v6707 = v6706;

	i8 v6708 = (i8)(intptr_t)(ws+4184);
	i8 v6709 = *(i8*)(intptr_t)v6708;
	i8 v6710 = (i8)(intptr_t)(ws+4096);
	i8 v6711 = *(i8*)(intptr_t)v6710;
	i8 v6712 = (0U+v6711)+(i8)(+24);
	*(i8*)(intptr_t)v6712 = v6709;

	i8 v6713 = (i8)(intptr_t)(ws+4184);
	i8 v6714 = *(i8*)(intptr_t)v6713;
	i8 v6715 = (0U+v6714)+(i8)(+48);
	i8 v6716 = *(i8*)(intptr_t)v6715;
	i8 v6717 = (i8)(intptr_t)(ws+4096);
	i8 v6718 = *(i8*)(intptr_t)v6717;
	i8 v6719 = (0U+v6718)+(i8)(+48);
	*(i8*)(intptr_t)v6719 = v6716;

	i8 v6720 = (i8)(intptr_t)(ws+4096);
	i8 v6721 = *(i8*)(intptr_t)v6720;
	i8 v6722 = (0U+v6721)+(i8)(+48);
	i8 v6723 = *(i8*)(intptr_t)v6722;
	i8 v6724 = (0U+v6723)+(i8)(+16);
	i8 v6725 = (i8)+8;
	i8 v6726 = (0U+v6725)*(i8)(+0);
	i8 v6727 = (0U+v6724)+v6726;
	i8 v6728 = *(i8*)(intptr_t)v6727;
	i8 v6729 = (i8)(intptr_t)(ws+4200);
	*(i8*)(intptr_t)v6729 = v6728;

	i8 v6730 = (i8)(intptr_t)(ws+4184);
	i8 v6731 = *(i8*)(intptr_t)v6730;
	i8 v6732 = (0U+v6731)+(i8)(+56);
	i1 v6733 = *(i1*)(intptr_t)v6732;
	i8 v6734 = (i8)(intptr_t)(ws+4096);
	i8 v6735 = *(i8*)(intptr_t)v6734;
	i8 v6736 = (0U+v6735)+(i8)(+56);
	*(i1*)(intptr_t)v6736 = v6733;

	i8 v6737 = (i8)(intptr_t)(ws+4200);
	i8 v6738 = *(i8*)(intptr_t)v6737;
	i8 v6739 = (0U+v6738)+(i8)(+40);
	i8 v6740 = *(i8*)(intptr_t)v6739;
	i8 v6741 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v6741 = v6740;

	i1 v6742 = (i1)+0;
	i8 v6743 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6743 = v6742;

c01_04cb:;

	i8 v6744 = (i8)(intptr_t)(ws+4216);
	i1 v6745 = *(i1*)(intptr_t)v6744;
	i1 v6746 = (i1)+4;
	if (v6745==v6746) goto c01_04d0; else goto c01_04cf;

c01_04cf:;

	i8 v6747 = (i8)(intptr_t)(ws+4208);
	i8 v6748 = *(i8*)(intptr_t)v6747;
	i8 v6749 = (0U+v6748)+(i8)(+16);
	i8 v6750 = (i8)(intptr_t)(ws+4216);
	i1 v6751 = *(i1*)(intptr_t)v6750;
	i8 v6752 = v6751;
	i1 v6753 = (i1)+3;
	i8 v6754 = ((i8)v6752)<<v6753;
	i8 v6755 = (0U+v6749)+v6754;
	i8 v6756 = *(i8*)(intptr_t)v6755;
	i8 v6757 = (i8)(intptr_t)(ws+4184);
	i8 v6758 = *(i8*)(intptr_t)v6757;
	if (v6756==v6758) goto c01_04d4; else goto c01_04d5;

c01_04d4:;

	i8 v6759 = (i8)(intptr_t)(ws+4096);
	i8 v6760 = *(i8*)(intptr_t)v6759;
	i8 v6761 = (i8)(intptr_t)(ws+4208);
	i8 v6762 = *(i8*)(intptr_t)v6761;
	i8 v6763 = (0U+v6762)+(i8)(+16);
	i8 v6764 = (i8)(intptr_t)(ws+4216);
	i1 v6765 = *(i1*)(intptr_t)v6764;
	i8 v6766 = v6765;
	i1 v6767 = (i1)+3;
	i8 v6768 = ((i8)v6766)<<v6767;
	i8 v6769 = (0U+v6763)+v6768;
	*(i8*)(intptr_t)v6769 = v6760;

c01_04d5:;

c01_04d1:;

	i8 v6770 = (i8)(intptr_t)(ws+4216);
	i1 v6771 = *(i1*)(intptr_t)v6770;
	i1 v6772 = (0U+v6771)+(i1)(+1);
	i8 v6773 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v6773 = v6772;

	goto c01_04cb;

c01_04d0:;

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

	i8 v6876 = (i8)(intptr_t)(ws+4112);
	i8 v6877 = *(i8*)(intptr_t)v6876;
	i8 v6878 = (0U+v6877)+(i8)(+5);
	i1 v6879 = *(i1*)(intptr_t)v6878;
	i8 v6880 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6880 = v6879;

	i8 v6881 = (i8)(intptr_t)(ws+4112);
	i8 v6882 = *(i8*)(intptr_t)v6881;
	i8 v6883 = (0U+v6882)+(i8)(+6);
	i1 v6884 = *(i1*)(intptr_t)v6883;
	i8 v6885 = (i8)(intptr_t)(ws+4185);
	*(i1*)(intptr_t)v6885 = v6884;

	i1 v6886 = (i1)+0;
	i8 v6887 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6887 = v6886;

c01_04f7:;

	i8 v6888 = (i8)(intptr_t)(ws+4040);
	i1 v6889 = *(i1*)(intptr_t)v6888;
	i1 v6890 = (i1)+4;
	if (v6889==v6890) goto c01_04fc; else goto c01_04fb;

c01_04fb:;

	i8 v6891 = (i8)(intptr_t)(ws+4128);
	i8 v6892 = (i8)(intptr_t)(ws+4040);
	i1 v6893 = *(i1*)(intptr_t)v6892;
	i8 v6894 = v6893;
	i1 v6895 = (i1)+3;
	i8 v6896 = ((i8)v6894)<<v6895;
	i8 v6897 = (0U+v6891)+v6896;
	i8 v6898 = *(i8*)(intptr_t)v6897;
	i8 v6899 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6899 = v6898;

	i8 v6900 = (i8)(intptr_t)(ws+4184);
	i1 v6901 = *(i1*)(intptr_t)v6900;
	i1 v6902 = (0U+v6901)&(i1)(+1);
	i1 v6903 = (i1)+0;
	if (v6902==v6903) goto c01_0501; else goto c01_0500;

c01_0500:;

	i8 v6904 = (i8)(intptr_t)(ws+4192);
	i8 v6905 = *(i8*)(intptr_t)v6904;
	i8 v6906 = (i8)(intptr_t)(ws+4080);
	i8 v6907 = *(i8*)(intptr_t)v6906;
	i8 v6908 = (0U+v6907)+(i8)(+16);
	i8 v6909 = (i8)(intptr_t)(ws+4040);
	i1 v6910 = *(i1*)(intptr_t)v6909;
	i8 v6911 = v6910;
	i1 v6912 = (i1)+3;
	i8 v6913 = ((i8)v6911)<<v6912;
	i8 v6914 = (0U+v6908)+v6913;
	*(i8*)(intptr_t)v6914 = v6905;

	i8 v6915 = (i8)(intptr_t)(ws+4185);
	i1 v6916 = *(i1*)(intptr_t)v6915;
	i1 v6917 = (0U+v6916)&(i1)(+1);
	i1 v6918 = (i1)+0;
	if (v6917==v6918) goto c01_0506; else goto c01_0505;

c01_0505:;

	i8 v6919 = (i8)(intptr_t)(ws+4192);
	i8 v6920 = *(i8*)(intptr_t)v6919;
	*(i8*)(intptr_t)(ws+4240) = v6920;
	i8 v6921 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v6921)();

	i8 v6922 = (i8)(intptr_t)(ws+4168);
	i8 v6923 = *(i8*)(intptr_t)v6922;
	i1 v6924 = *(i1*)(intptr_t)v6923;
	i8 v6925 = (i8)(intptr_t)(ws+4192);
	i8 v6926 = *(i8*)(intptr_t)v6925;
	i8 v6927 = (0U+v6926)+(i8)(+56);
	*(i1*)(intptr_t)v6927 = v6924;

	i8 v6928 = (i8)(intptr_t)(ws+4168);
	i8 v6929 = *(i8*)(intptr_t)v6928;
	i8 v6930 = (0U+v6929)+(i8)(+1);
	i8 v6931 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v6931 = v6930;

	i8 v6932 = (i8)(intptr_t)(ws+4080);
	i8 v6933 = *(i8*)(intptr_t)v6932;
	i8 v6934 = (i8)(intptr_t)(ws+4192);
	i8 v6935 = *(i8*)(intptr_t)v6934;
	i8 v6936 = (0U+v6935)+(i8)(+48);
	*(i8*)(intptr_t)v6936 = v6933;

c01_0506:;

c01_0502:;

c01_0501:;

c01_04fd:;

	i8 v6937 = (i8)(intptr_t)(ws+4184);
	i1 v6938 = *(i1*)(intptr_t)v6937;
	i1 v6939 = (i1)+1;
	i1 v6940 = ((i1)v6938)>>v6939;
	i8 v6941 = (i8)(intptr_t)(ws+4184);
	*(i1*)(intptr_t)v6941 = v6940;

	i8 v6942 = (i8)(intptr_t)(ws+4185);
	i1 v6943 = *(i1*)(intptr_t)v6942;
	i1 v6944 = (i1)+1;
	i1 v6945 = ((i1)v6943)>>v6944;
	i8 v6946 = (i8)(intptr_t)(ws+4185);
	*(i1*)(intptr_t)v6946 = v6945;

	i8 v6947 = (i8)(intptr_t)(ws+4040);
	i1 v6948 = *(i1*)(intptr_t)v6947;
	i1 v6949 = (0U+v6948)+(i1)(+1);
	i8 v6950 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6950 = v6949;

	goto c01_04f7;

c01_04fc:;

	i8 v6951 = (i8)(intptr_t)(ws+4080);
	i8 v6952 = *(i8*)(intptr_t)v6951;
	i8 v6953 = (i8)(intptr_t)(ws+4096);
	i8 v6954 = *(i8*)(intptr_t)v6953;
	i8 v6955 = (0U+v6954)+(i8)(+40);
	*(i8*)(intptr_t)v6955 = v6952;

	i8 v6956 = (i8)(intptr_t)(ws+4096);
	i8 v6957 = *(i8*)(intptr_t)v6956;
	i8 v6958 = (i8)(intptr_t)(ws+4080);
	i8 v6959 = *(i8*)(intptr_t)v6958;
	i8 v6960 = (0U+v6959)+(i8)(+56);
	*(i8*)(intptr_t)v6960 = v6957;

}
	void f397_CopyChildNodes(void);

// InstructionMatcher workspace at ws+4120 length ws+58
void f393_InstructionMatcher(void) {



	i8 v6673 = (i8)(intptr_t)(f394_RewindRulePointers);

	((void(*)(void))(intptr_t)v6673)();

c01_04bc:;

	i8 v6674 = (i8)(intptr_t)(ws+4112);
	i8 v6675 = *(i8*)(intptr_t)v6674;
	i8 v6676 = (0U+v6675)+(i8)(+7);
	i8 v6677 = (i8)(intptr_t)(ws+4112);
	*(i8*)(intptr_t)v6677 = v6676;

	i8 v6678 = (i8)(intptr_t)(ws+4104);
	i1 v6679 = *(i1*)(intptr_t)v6678;
	i1 v6680 = (0U+v6679)+(i1)(+1);
	i8 v6681 = (i8)(intptr_t)(ws+4104);
	*(i1*)(intptr_t)v6681 = v6680;

	i8 v6682 = (i8)(intptr_t)(ws+4112);
	i8 v6683 = *(i8*)(intptr_t)v6682;
	i8 v6684 = (i8)(intptr_t)((i1*)f2___main_s036f);
	i8 v6685 = (i8)+7;
	i8 v6686 = (0U+v6685)*(i8)(+186);
	i8 v6687 = (0U+v6684)+v6686;
	if (v6683==v6687) goto c01_04c1; else goto c01_04c2;

c01_04c1:;

	i8 v6688 = (i8)(intptr_t)(ws+4096);
	i8 v6689 = *(i8*)(intptr_t)v6688;
	i8 v6690 = (0U+v6689)+(i8)(+256);
	i1 v6691 = *(i1*)(intptr_t)v6690;
	i1 v6692 = (i1)+24;
	if (v6691==v6692) goto c01_04c9; else goto c01_04ca;

c01_04ca:;

	i8 v6693 = (i8)(intptr_t)(ws+4096);
	i8 v6694 = *(i8*)(intptr_t)v6693;
	i8 v6695 = (0U+v6694)+(i8)(+48);
	i8 v6696 = *(i8*)(intptr_t)v6695;
	i8 v6697 = (i8)+0;
	if (v6696==v6697) goto c01_04c9; else goto c01_04c8;

c01_04c8:;


	i8 v6774 = (i8)(intptr_t)(f396_ConvertNodeToFallback);

	((void(*)(void))(intptr_t)v6774)();

	i8 v6775 = (i8)(intptr_t)(f394_RewindRulePointers);

	((void(*)(void))(intptr_t)v6775)();

	goto c01_04bc;

c01_04c9:;

c01_04c3:;

	i8 v6776 = (i8)(intptr_t)(ws+4032);
	i8 v6777 = *(i8*)(intptr_t)v6776;
	*(i8*)(intptr_t)(ws+4184) = v6777;
	i8 v6778 = (i8)(intptr_t)(f385_PrintNodes);

	((void(*)(void))(intptr_t)v6778)();

	i8 v6779 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v6779)();

	i8 v6780 = (i8)(intptr_t)c01_s01dd;
	*(i8*)(intptr_t)(ws+4296) = v6780;
	i8 v6781 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6781)();

	i1 v6782 = (i1)+0;
	i8 v6783 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6783 = v6782;

c01_04d6:;

	i8 v6784 = (i8)(intptr_t)(ws+4040);
	i1 v6785 = *(i1*)(intptr_t)v6784;
	i1 v6786 = (i1)+4;
	if (v6785==v6786) goto c01_04db; else goto c01_04da;

c01_04da:;

	i8 v6787 = (i8)(intptr_t)(ws+4120);
	i8 v6788 = (i8)(intptr_t)(ws+4040);
	i1 v6789 = *(i1*)(intptr_t)v6788;
	i8 v6790 = v6789;
	i8 v6791 = (0U+v6787)+v6790;
	i1 v6792 = *(i1*)(intptr_t)v6791;
	*(i1*)(intptr_t)(ws+4240) = v6792;
	i8 v6793 = (i8)(intptr_t)(f17_print_i8);

	((void(*)(void))(intptr_t)v6793)();

	i1 v6794 = (i1)+32;
	*(i1*)(intptr_t)(ws+4312) = v6794;
	i8 v6795 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v6795)();

	i8 v6796 = (i8)(intptr_t)(ws+4040);
	i1 v6797 = *(i1*)(intptr_t)v6796;
	i1 v6798 = (0U+v6797)+(i1)(+1);
	i8 v6799 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v6799 = v6798;

	goto c01_04d6;

c01_04db:;

	i8 v6800 = (i8)(intptr_t)c01_s01de;
	*(i8*)(intptr_t)(ws+4296) = v6800;
	i8 v6801 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v6801)();

	i8 v6802 = (i8)(intptr_t)(ws+4096);
	i8 v6803 = *(i8*)(intptr_t)v6802;
	i8 v6804 = (0U+v6803)+(i8)(+56);
	i1 v6805 = *(i1*)(intptr_t)v6804;
	i4 v6806 = v6805;
	*(i4*)(intptr_t)(ws+4296) = v6806;
	i8 v6807 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v6807)();

	i8 v6808 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v6808)();

c01_04c2:;

c01_04be:;

	i8 v6809 = (i8)(intptr_t)(f395_TestRule);

	((void(*)(void))(intptr_t)v6809)();

	i1 v6810 = *(i1*)(intptr_t)(ws+4184);
	i8 v6811 = (i8)(intptr_t)(ws+4176);
	*(i1*)(intptr_t)v6811 = v6810;

	i8 v6812 = (i8)(intptr_t)(ws+4176);
	i1 v6813 = *(i1*)(intptr_t)v6812;
	i1 v6814 = (i1)+0;
	if (v6813==v6814) goto c01_04e0; else goto c01_04df;

c01_04df:;

	goto c01_04bd;

c01_04e0:;

c01_04dc:;

	i8 v6815 = (i8)(intptr_t)(ws+4112);
	i8 v6816 = *(i8*)(intptr_t)v6815;
	i8 v6817 = (0U+v6816)+(i8)(+4);
	i1 v6818 = *(i1*)(intptr_t)v6817;
	i8 v6819 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6819 = v6818;

c01_04e1:;

	i8 v6820 = (i8)(intptr_t)(ws+4177);
	i1 v6821 = *(i1*)(intptr_t)v6820;
	i1 v6822 = (i1)+0;
	if (v6821==v6822) goto c01_04e6; else goto c01_04e5;

c01_04e5:;

	i8 v6823 = (i8)(intptr_t)(ws+4177);
	i1 v6824 = *(i1*)(intptr_t)v6823;
	i1 v6825 = (0U+v6824)&(i1)(+1);
	i1 v6826 = (i1)+0;
	if (v6825==v6826) goto c01_04eb; else goto c01_04ea;

c01_04ea:;

	i8 v6827 = (i8)(intptr_t)(ws+4160);
	i8 v6828 = *(i8*)(intptr_t)v6827;
	i8 v6829 = (0U+v6828)+(i8)(+1);
	i8 v6830 = (i8)(intptr_t)(ws+4160);
	*(i8*)(intptr_t)v6830 = v6829;

c01_04eb:;

c01_04e7:;

	i8 v6831 = (i8)(intptr_t)(ws+4177);
	i1 v6832 = *(i1*)(intptr_t)v6831;
	i1 v6833 = (i1)+1;
	i1 v6834 = ((i1)v6832)>>v6833;
	i8 v6835 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6835 = v6834;

	goto c01_04e1;

c01_04e6:;

	i8 v6836 = (i8)(intptr_t)(ws+4112);
	i8 v6837 = *(i8*)(intptr_t)v6836;
	i8 v6838 = (0U+v6837)+(i8)(+6);
	i1 v6839 = *(i1*)(intptr_t)v6838;
	i8 v6840 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6840 = v6839;

c01_04ec:;

	i8 v6841 = (i8)(intptr_t)(ws+4177);
	i1 v6842 = *(i1*)(intptr_t)v6841;
	i1 v6843 = (i1)+0;
	if (v6842==v6843) goto c01_04f1; else goto c01_04f0;

c01_04f0:;

	i8 v6844 = (i8)(intptr_t)(ws+4177);
	i1 v6845 = *(i1*)(intptr_t)v6844;
	i1 v6846 = (0U+v6845)&(i1)(+1);
	i1 v6847 = (i1)+0;
	if (v6846==v6847) goto c01_04f6; else goto c01_04f5;

c01_04f5:;

	i8 v6848 = (i8)(intptr_t)(ws+4168);
	i8 v6849 = *(i8*)(intptr_t)v6848;
	i8 v6850 = (0U+v6849)+(i8)(+1);
	i8 v6851 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)v6851 = v6850;

c01_04f6:;

c01_04f2:;

	i8 v6852 = (i8)(intptr_t)(ws+4177);
	i1 v6853 = *(i1*)(intptr_t)v6852;
	i1 v6854 = (i1)+1;
	i1 v6855 = ((i1)v6853)>>v6854;
	i8 v6856 = (i8)(intptr_t)(ws+4177);
	*(i1*)(intptr_t)v6856 = v6855;

	goto c01_04ec;

c01_04f1:;

	goto c01_04bc;

c01_04bd:;

	i8 v6857 = (i8)(intptr_t)(ws+4104);
	i1 v6858 = *(i1*)(intptr_t)v6857;
	i8 v6859 = (i8)(intptr_t)(ws+4080);
	i8 v6860 = *(i8*)(intptr_t)v6859;
	i8 v6861 = (0U+v6860)+(i8)(+86);
	*(i1*)(intptr_t)v6861 = v6858;

	i8 v6862 = (i8)(intptr_t)(ws+4112);
	i8 v6863 = *(i8*)(intptr_t)v6862;
	i8 v6864 = (0U+v6863)+(i8)(+2);
	i1 v6865 = *(i1*)(intptr_t)v6864;
	i8 v6866 = (i8)(intptr_t)(ws+4080);
	i8 v6867 = *(i8*)(intptr_t)v6866;
	i8 v6868 = (0U+v6867)+(i8)(+48);
	*(i1*)(intptr_t)v6868 = v6865;

	i8 v6869 = (i8)(intptr_t)(ws+4112);
	i8 v6870 = *(i8*)(intptr_t)v6869;
	i8 v6871 = (0U+v6870)+(i8)(+3);
	i1 v6872 = *(i1*)(intptr_t)v6871;
	i8 v6873 = (i8)(intptr_t)(ws+4080);
	i8 v6874 = *(i8*)(intptr_t)v6873;
	i8 v6875 = (0U+v6874)+(i8)(+65);
	*(i1*)(intptr_t)v6875 = v6872;


	i8 v6961 = (i8)(intptr_t)(f397_CopyChildNodes);

	((void(*)(void))(intptr_t)v6961)();

}
	void f393_InstructionMatcher(void);
	void f389_IsSimpleValue(void);
	void f390_SimpleValuesMatch(void);
	void f31_MemCopy(void);
	void f156_FindFirst(void);

// FindPreferredRegister workspace at ws+4160 length ws+58
void f398_FindPreferredRegister(void) {

	i8 v6968 = (i8)(intptr_t)(ws+4080);
	i8 v6969 = *(i8*)(intptr_t)v6968;
	*(i8*)(intptr_t)(ws+4224) = v6969;
	i8 v6970 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4232) = v6970;
	i8 v6971 = (i8)(intptr_t)(f389_IsSimpleValue);

	((void(*)(void))(intptr_t)v6971)();

	i1 v6972 = *(i1*)(intptr_t)(ws+4240);
	i8 v6973 = (i8)(intptr_t)(ws+4188);
	*(i1*)(intptr_t)v6973 = v6972;

	i8 v6974 = (i8)(intptr_t)(ws+4188);
	i1 v6975 = *(i1*)(intptr_t)v6974;
	i1 v6976 = (i1)+0;
	if (v6975==v6976) goto c01_0510; else goto c01_050f;

c01_050f:;

	i8 v6977 = (i8)(intptr_t)(ws+3584);
	i8 v6978 = (i8)+24;
	i8 v6979 = (0U+v6978)*(i8)(+0);
	i8 v6980 = (0U+v6977)+v6979;
	i8 v6981 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v6981 = v6980;

c01_0511:;

	i8 v6982 = (i8)(intptr_t)(ws+4192);
	i8 v6983 = *(i8*)(intptr_t)v6982;
	i8 v6984 = (i8)(intptr_t)(ws+3584);
	i8 v6985 = (i8)+24;
	i8 v6986 = (0U+v6985)*(i8)(+5);
	i8 v6987 = (0U+v6984)+v6986;
	if (v6983==v6987) goto c01_0516; else goto c01_0515;

c01_0515:;

	i8 v6988 = (i8)(intptr_t)(ws+4192);
	i8 v6989 = *(i8*)(intptr_t)v6988;
	i8 v6990 = (0U+v6989)+(i8)(+18);
	i1 v6991 = *(i1*)(intptr_t)v6990;
	i1 v6992 = (i1)+0;
	if (v6991==v6992) goto c01_051b; else goto c01_051a;

c01_051a:;

	i8 v6993 = (i8)(intptr_t)(ws+4192);
	i8 v6994 = *(i8*)(intptr_t)v6993;
	i8 v6995 = (0U+v6994)+(i8)(+18);
	i1 v6996 = *(i1*)(intptr_t)v6995;
	i1 v6997 = (0U+v6996)+(i1)(-1);
	i8 v6998 = (i8)(intptr_t)(ws+4192);
	i8 v6999 = *(i8*)(intptr_t)v6998;
	i8 v7000 = (0U+v6999)+(i8)(+18);
	*(i1*)(intptr_t)v7000 = v6997;

c01_051b:;

c01_0517:;

	i8 v7001 = (i8)(intptr_t)(ws+4192);
	i8 v7002 = *(i8*)(intptr_t)v7001;
	i8 v7003 = (0U+v7002)+(i8)(+24);
	i8 v7004 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v7004 = v7003;

	goto c01_0511;

c01_0516:;

	i8 v7005 = (i8)(intptr_t)(ws+3584);
	i8 v7006 = (i8)+24;
	i8 v7007 = (0U+v7006)*(i8)(+0);
	i8 v7008 = (0U+v7005)+v7007;
	i8 v7009 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v7009 = v7008;

	i1 v7010 = (i1)+16;
	i8 v7011 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v7011 = v7010;

c01_051c:;

	i8 v7012 = (i8)(intptr_t)(ws+4192);
	i8 v7013 = *(i8*)(intptr_t)v7012;
	i8 v7014 = (i8)(intptr_t)(ws+3584);
	i8 v7015 = (i8)+24;
	i8 v7016 = (0U+v7015)*(i8)(+5);
	i8 v7017 = (0U+v7014)+v7016;
	if (v7013==v7017) goto c01_0521; else goto c01_0520;

c01_0520:;

	i8 v7018 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4224) = v7018;
	i8 v7019 = (i8)(intptr_t)(ws+4192);
	i8 v7020 = *(i8*)(intptr_t)v7019;
	*(i8*)(intptr_t)(ws+4232) = v7020;
	i8 v7021 = (i8)(intptr_t)(f390_SimpleValuesMatch);

	((void(*)(void))(intptr_t)v7021)();

	i1 v7022 = *(i1*)(intptr_t)(ws+4240);
	i8 v7023 = (i8)(intptr_t)(ws+4200);
	*(i1*)(intptr_t)v7023 = v7022;

	i8 v7024 = (i8)(intptr_t)(ws+4192);
	i8 v7025 = *(i8*)(intptr_t)v7024;
	i8 v7026 = (0U+v7025)+(i8)(+19);
	i1 v7027 = *(i1*)(intptr_t)v7026;
	i1 v7028 = (i1)+0;
	if (v7027==v7028) goto c01_052a; else goto c01_052c;

c01_052c:;

	i8 v7029 = (i8)(intptr_t)(ws+4161);
	i1 v7030 = *(i1*)(intptr_t)v7029;
	i8 v7031 = (i8)(intptr_t)(ws+4160);
	i1 v7032 = *(i1*)(intptr_t)v7031;
	i1 v7033 = (0U+v7030)&v7032;
	i1 v7034 = (i1)+0;
	if (v7033==v7034) goto c01_052a; else goto c01_052b;

c01_052b:;

	i8 v7035 = (i8)(intptr_t)(ws+4200);
	i1 v7036 = *(i1*)(intptr_t)v7035;
	i1 v7037 = (i1)+0;
	if (v7036==v7037) goto c01_052a; else goto c01_0529;

c01_0529:;

	i1 v7038 = (i1)+255;
	i8 v7039 = (i8)(intptr_t)(ws+4192);
	i8 v7040 = *(i8*)(intptr_t)v7039;
	i8 v7041 = (0U+v7040)+(i8)(+18);
	*(i1*)(intptr_t)v7041 = v7038;

	return;

c01_052a:;

c01_0522:;

	i8 v7042 = (i8)(intptr_t)(ws+4192);
	i8 v7043 = *(i8*)(intptr_t)v7042;
	i8 v7044 = (0U+v7043)+(i8)(+24);
	i8 v7045 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v7045 = v7044;

	i8 v7046 = (i8)(intptr_t)(ws+4161);
	i1 v7047 = *(i1*)(intptr_t)v7046;
	i1 v7048 = (i1)+1;
	i1 v7049 = ((i1)v7047)>>v7048;
	i8 v7050 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v7050 = v7049;

	goto c01_051c;

c01_0521:;

	i8 v7051 = (i8)+0;
	i8 v7052 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v7052 = v7051;

	i8 v7053 = (i8)(intptr_t)(ws+3584);
	i8 v7054 = (i8)+24;
	i8 v7055 = (0U+v7054)*(i8)(+0);
	i8 v7056 = (0U+v7053)+v7055;
	i8 v7057 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v7057 = v7056;

	i1 v7058 = (i1)+16;
	i8 v7059 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v7059 = v7058;

c01_052d:;

	i8 v7060 = (i8)(intptr_t)(ws+4192);
	i8 v7061 = *(i8*)(intptr_t)v7060;
	i8 v7062 = (i8)(intptr_t)(ws+3584);
	i8 v7063 = (i8)+24;
	i8 v7064 = (0U+v7063)*(i8)(+5);
	i8 v7065 = (0U+v7062)+v7064;
	if (v7061==v7065) goto c01_0532; else goto c01_0531;

c01_0531:;

	i8 v7066 = (i8)(intptr_t)(ws+4161);
	i1 v7067 = *(i1*)(intptr_t)v7066;
	i8 v7068 = (i8)(intptr_t)(ws+4160);
	i1 v7069 = *(i1*)(intptr_t)v7068;
	i1 v7070 = (0U+v7067)&v7069;
	i1 v7071 = (i1)+0;
	if (v7070==v7071) goto c01_0537; else goto c01_0536;

c01_0536:;

	i8 v7072 = (i8)(intptr_t)(ws+4192);
	i8 v7073 = *(i8*)(intptr_t)v7072;
	i8 v7074 = (0U+v7073)+(i8)(+19);
	i1 v7075 = *(i1*)(intptr_t)v7074;
	i1 v7076 = (i1)+0;
	if (v7075==v7076) goto c01_053b; else goto c01_053c;

c01_053b:;

	i8 v7077 = (i8)(intptr_t)(ws+4192);
	i8 v7078 = *(i8*)(intptr_t)v7077;
	i8 v7079 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v7079 = v7078;

	i8 v7080 = (i8)(intptr_t)(ws+4161);
	i1 v7081 = *(i1*)(intptr_t)v7080;
	i8 v7082 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v7082 = v7081;

	goto c01_0532;

c01_053c:;

c01_0538:;

	i8 v7083 = (i8)(intptr_t)(ws+4208);
	i8 v7084 = *(i8*)(intptr_t)v7083;
	i8 v7085 = (i8)+0;
	if (v7084==v7085) goto c01_0540; else goto c01_0541;

c01_0540:;

	i8 v7086 = (i8)(intptr_t)(ws+4192);
	i8 v7087 = *(i8*)(intptr_t)v7086;
	i8 v7088 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v7088 = v7087;

	i8 v7089 = (i8)(intptr_t)(ws+4161);
	i1 v7090 = *(i1*)(intptr_t)v7089;
	i8 v7091 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v7091 = v7090;

	goto c01_053d;

c01_0541:;

	i8 v7092 = (i8)(intptr_t)(ws+4192);
	i8 v7093 = *(i8*)(intptr_t)v7092;
	i8 v7094 = (0U+v7093)+(i8)(+18);
	i1 v7095 = *(i1*)(intptr_t)v7094;
	i8 v7096 = (i8)(intptr_t)(ws+4208);
	i8 v7097 = *(i8*)(intptr_t)v7096;
	i8 v7098 = (0U+v7097)+(i8)(+18);
	i1 v7099 = *(i1*)(intptr_t)v7098;
	if (v7095<v7099) goto c01_0545; else goto c01_0546;

c01_0545:;

	i8 v7100 = (i8)(intptr_t)(ws+4192);
	i8 v7101 = *(i8*)(intptr_t)v7100;
	i8 v7102 = (i8)(intptr_t)(ws+4208);
	*(i8*)(intptr_t)v7102 = v7101;

	i8 v7103 = (i8)(intptr_t)(ws+4161);
	i1 v7104 = *(i1*)(intptr_t)v7103;
	i8 v7105 = (i8)(intptr_t)(ws+4216);
	*(i1*)(intptr_t)v7105 = v7104;

c01_0546:;

c01_0542:;

c01_053d:;

c01_0537:;

c01_0533:;

	i8 v7106 = (i8)(intptr_t)(ws+4192);
	i8 v7107 = *(i8*)(intptr_t)v7106;
	i8 v7108 = (0U+v7107)+(i8)(+24);
	i8 v7109 = (i8)(intptr_t)(ws+4192);
	*(i8*)(intptr_t)v7109 = v7108;

	i8 v7110 = (i8)(intptr_t)(ws+4161);
	i1 v7111 = *(i1*)(intptr_t)v7110;
	i1 v7112 = (i1)+1;
	i1 v7113 = ((i1)v7111)>>v7112;
	i8 v7114 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v7114 = v7113;

	goto c01_052d;

c01_0532:;

	i8 v7115 = (i8)(intptr_t)(ws+4208);
	i8 v7116 = *(i8*)(intptr_t)v7115;
	i8 v7117 = (i8)+0;
	if (v7116==v7117) goto c01_054b; else goto c01_054a;

c01_054a:;

	i8 v7118 = (i8)(intptr_t)(ws+4168);
	*(i8*)(intptr_t)(ws+4272) = v7118;
	i8 v7119 = (i8)+20;
	*(i8*)(intptr_t)(ws+4280) = v7119;
	i8 v7120 = (i8)(intptr_t)(ws+4208);
	i8 v7121 = *(i8*)(intptr_t)v7120;
	*(i8*)(intptr_t)(ws+4288) = v7121;
	i8 v7122 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v7122)();

	i1 v7123 = (i1)+255;
	i8 v7124 = (i8)(intptr_t)(ws+4208);
	i8 v7125 = *(i8*)(intptr_t)v7124;
	i8 v7126 = (0U+v7125)+(i8)(+18);
	*(i1*)(intptr_t)v7126 = v7123;

	i8 v7127 = (i8)(intptr_t)(ws+4216);
	i1 v7128 = *(i1*)(intptr_t)v7127;
	i8 v7129 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v7129 = v7128;

	return;

c01_054b:;

c01_0547:;

c01_0510:;

c01_050c:;

	i8 v7130 = (i8)(intptr_t)(ws+4160);
	i1 v7131 = *(i1*)(intptr_t)v7130;
	*(i1*)(intptr_t)(ws+4224) = v7131;
	i8 v7132 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7132)();

	i1 v7133 = *(i1*)(intptr_t)(ws+4225);
	i8 v7134 = (i8)(intptr_t)(ws+4217);
	*(i1*)(intptr_t)v7134 = v7133;

	i8 v7135 = (i8)(intptr_t)(ws+4217);
	i1 v7136 = *(i1*)(intptr_t)v7135;
	i8 v7137 = (i8)(intptr_t)(ws+4161);
	*(i1*)(intptr_t)v7137 = v7136;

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

	i8 v7541 = (i8)(intptr_t)(ws+4032);
	i8 v7542 = *(i8*)(intptr_t)v7541;
	*(i8*)(intptr_t)(ws+4184) = v7542;
	i8 v7543 = (i8)(intptr_t)(f385_PrintNodes);

	((void(*)(void))(intptr_t)v7543)();

	i8 v7544 = (i8)(intptr_t)c01_s01df;
	*(i8*)(intptr_t)(ws+4296) = v7544;
	i8 v7545 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7545)();

	i8 v7546 = (i8)(intptr_t)(ws+4080);
	i8 v7547 = *(i8*)(intptr_t)v7546;
	i8 v7548 = (0U+v7547)+(i8)(+16);
	i8 v7549 = (i8)+8;
	i8 v7550 = (0U+v7549)*(i8)(+0);
	i8 v7551 = (0U+v7548)+v7550;
	i8 v7552 = *(i8*)(intptr_t)v7551;
	i4 v7553 = v7552;
	*(i4*)(intptr_t)(ws+4296) = v7553;
	i8 v7554 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7554)();

	i8 v7555 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7555)();

	i8 v7556 = (i8)(intptr_t)c01_s01e0;
	*(i8*)(intptr_t)(ws+4296) = v7556;
	i8 v7557 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7557)();

	i8 v7558 = (i8)(intptr_t)(ws+4128);
	i8 v7559 = *(i8*)(intptr_t)v7558;
	i8 v7560 = (0U+v7559)+(i8)(+16);
	i8 v7561 = (i8)+8;
	i8 v7562 = (0U+v7561)*(i8)(+0);
	i8 v7563 = (0U+v7560)+v7562;
	i8 v7564 = *(i8*)(intptr_t)v7563;
	i4 v7565 = v7564;
	*(i4*)(intptr_t)(ws+4296) = v7565;
	i8 v7566 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7566)();

	i8 v7567 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7567)();

	i8 v7568 = (i8)(intptr_t)c01_s01e1;
	*(i8*)(intptr_t)(ws+4296) = v7568;
	i8 v7569 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7569)();

	i8 v7570 = (i8)(intptr_t)(ws+4096);
	i8 v7571 = *(i8*)(intptr_t)v7570;
	i4 v7572 = v7571;
	*(i4*)(intptr_t)(ws+4296) = v7572;
	i8 v7573 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7573)();

	i8 v7574 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7574)();

	i8 v7575 = (i8)(intptr_t)c01_s01e2;
	*(i8*)(intptr_t)(ws+4296) = v7575;
	i8 v7576 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7576)();

	i8 v7577 = (i8)(intptr_t)(ws+4080);
	i8 v7578 = *(i8*)(intptr_t)v7577;
	i8 v7579 = (0U+v7578)+(i8)(+48);
	i1 v7580 = *(i1*)(intptr_t)v7579;
	i4 v7581 = v7580;
	*(i4*)(intptr_t)(ws+4296) = v7581;
	i8 v7582 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7582)();

	i8 v7583 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7583)();

	i8 v7584 = (i8)(intptr_t)c01_s01e3;
	*(i8*)(intptr_t)(ws+4296) = v7584;
	i8 v7585 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7585)();

	i8 v7586 = (i8)(intptr_t)(ws+4080);
	i8 v7587 = *(i8*)(intptr_t)v7586;
	i8 v7588 = (0U+v7587)+(i8)(+66);
	i1 v7589 = *(i1*)(intptr_t)v7588;
	i4 v7590 = v7589;
	*(i4*)(intptr_t)(ws+4296) = v7590;
	i8 v7591 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7591)();

	i8 v7592 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7592)();

	i8 v7593 = (i8)(intptr_t)c01_s01e4;
	*(i8*)(intptr_t)(ws+4296) = v7593;
	i8 v7594 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7594)();

	i8 v7595 = (i8)(intptr_t)(ws+4096);
	i8 v7596 = *(i8*)(intptr_t)v7595;
	i8 v7597 = (0U+v7596)+(i8)(+56);
	i1 v7598 = *(i1*)(intptr_t)v7597;
	i4 v7599 = v7598;
	*(i4*)(intptr_t)(ws+4296) = v7599;
	i8 v7600 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7600)();

	i8 v7601 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7601)();

	i8 v7602 = (i8)(intptr_t)c01_s01e5;
	*(i8*)(intptr_t)(ws+4296) = v7602;
	i8 v7603 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7603)();

	i8 v7604 = (i8)(intptr_t)(ws+4128);
	i8 v7605 = *(i8*)(intptr_t)v7604;
	i8 v7606 = (0U+v7605)+(i8)(+64);
	i1 v7607 = *(i1*)(intptr_t)v7606;
	i4 v7608 = v7607;
	*(i4*)(intptr_t)(ws+4296) = v7608;
	i8 v7609 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7609)();

	i8 v7610 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7610)();

	i8 v7611 = (i8)(intptr_t)c01_s01e6;
	*(i8*)(intptr_t)(ws+4296) = v7611;
	i8 v7612 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7612)();

	i8 v7613 = (i8)(intptr_t)(ws+4142);
	i1 v7614 = *(i1*)(intptr_t)v7613;
	i4 v7615 = v7614;
	*(i4*)(intptr_t)(ws+4296) = v7615;
	i8 v7616 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v7616)();

	i8 v7617 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v7617)();

	i8 v7618 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v7618)();

	i8 v7619 = (i8)(intptr_t)c01_s01e7;
	*(i8*)(intptr_t)(ws+4296) = v7619;
	i8 v7620 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7620)();

	i8 v7621 = (i8)(intptr_t)(ws+4160);
	i8 v7622 = *(i8*)(intptr_t)v7621;
	*(i8*)(intptr_t)(ws+4296) = v7622;
	i8 v7623 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v7623)();

	i8 v7624 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v7624)();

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

	i8 v7138 = (i8)(intptr_t)(ws+4080);
	i8 v7139 = *(i8*)(intptr_t)v7138;
	i8 v7140 = (0U+v7139)+(i8)(+48);
	i1 v7141 = *(i1*)(intptr_t)v7140;
	*(i1*)(intptr_t)(ws+4264) = v7141;
	i8 v7142 = (i8)(intptr_t)(f376_IsStackedRegister);

	((void(*)(void))(intptr_t)v7142)();

	i1 v7143 = *(i1*)(intptr_t)(ws+4265);
	i8 v7144 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v7144 = v7143;

	i8 v7145 = (i8)(intptr_t)(ws+4120);
	i1 v7146 = *(i1*)(intptr_t)v7145;
	i1 v7147 = (i1)+0;
	if (v7146==v7147) goto c01_0550; else goto c01_054f;

c01_054f:;

	i8 v7148 = (i8)(intptr_t)(ws+4096);
	i8 v7149 = *(i8*)(intptr_t)v7148;
	i8 v7150 = (0U+v7149)+(i8)(+56);
	i1 v7151 = *(i1*)(intptr_t)v7150;
	i8 v7152 = (i8)(intptr_t)(ws+4080);
	i8 v7153 = *(i8*)(intptr_t)v7152;
	i8 v7154 = (0U+v7153)+(i8)(+48);
	i1 v7155 = *(i1*)(intptr_t)v7154;
	i1 v7156 = (0U+v7151)&v7155;
	i8 v7157 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v7157 = v7156;

	i8 v7158 = (i8)(intptr_t)(ws+4121);
	i1 v7159 = *(i1*)(intptr_t)v7158;
	i1 v7160 = (i1)+0;
	if (v7159==v7160) goto c01_0555; else goto c01_0554;

c01_0554:;

	i8 v7161 = (i8)(intptr_t)(ws+4121);
	i1 v7162 = *(i1*)(intptr_t)v7161;
	*(i1*)(intptr_t)(ws+4224) = v7162;
	i8 v7163 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7163)();

	i1 v7164 = *(i1*)(intptr_t)(ws+4225);
	i8 v7165 = (i8)(intptr_t)(ws+4122);
	*(i1*)(intptr_t)v7165 = v7164;

	i8 v7166 = (i8)(intptr_t)(ws+4122);
	i1 v7167 = *(i1*)(intptr_t)v7166;
	i8 v7168 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v7168 = v7167;

	i8 v7169 = (i8)(intptr_t)(ws+4121);
	i1 v7170 = *(i1*)(intptr_t)v7169;
	i8 v7171 = (i8)(intptr_t)(ws+4096);
	i8 v7172 = *(i8*)(intptr_t)v7171;
	i8 v7173 = (0U+v7172)+(i8)(+57);
	*(i1*)(intptr_t)v7173 = v7170;

	i8 v7174 = (i8)(intptr_t)(ws+4121);
	i1 v7175 = *(i1*)(intptr_t)v7174;
	i8 v7176 = (i8)(intptr_t)(ws+4080);
	i8 v7177 = *(i8*)(intptr_t)v7176;
	i8 v7178 = (0U+v7177)+(i8)(+49);
	*(i1*)(intptr_t)v7178 = v7175;

	goto c01_0551;

c01_0555:;

	i8 v7179 = (i8)(intptr_t)(ws+4080);
	i8 v7180 = *(i8*)(intptr_t)v7179;
	i8 v7181 = (0U+v7180)+(i8)(+48);
	i1 v7182 = *(i1*)(intptr_t)v7181;
	*(i1*)(intptr_t)(ws+4224) = v7182;
	i8 v7183 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7183)();

	i1 v7184 = *(i1*)(intptr_t)(ws+4225);
	i8 v7185 = (i8)(intptr_t)(ws+4123);
	*(i1*)(intptr_t)v7185 = v7184;

	i8 v7186 = (i8)(intptr_t)(ws+4123);
	i1 v7187 = *(i1*)(intptr_t)v7186;
	i8 v7188 = (i8)(intptr_t)(ws+4080);
	i8 v7189 = *(i8*)(intptr_t)v7188;
	i8 v7190 = (0U+v7189)+(i8)(+49);
	*(i1*)(intptr_t)v7190 = v7187;

	i8 v7191 = (i8)(intptr_t)(ws+4096);
	i8 v7192 = *(i8*)(intptr_t)v7191;
	i8 v7193 = (0U+v7192)+(i8)(+56);
	i1 v7194 = *(i1*)(intptr_t)v7193;
	*(i1*)(intptr_t)(ws+4224) = v7194;
	i8 v7195 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7195)();

	i1 v7196 = *(i1*)(intptr_t)(ws+4225);
	i8 v7197 = (i8)(intptr_t)(ws+4124);
	*(i1*)(intptr_t)v7197 = v7196;

	i8 v7198 = (i8)(intptr_t)(ws+4124);
	i1 v7199 = *(i1*)(intptr_t)v7198;
	i8 v7200 = (i8)(intptr_t)(ws+4096);
	i8 v7201 = *(i8*)(intptr_t)v7200;
	i8 v7202 = (0U+v7201)+(i8)(+57);
	*(i1*)(intptr_t)v7202 = v7199;

	i8 v7203 = (i8)(intptr_t)(ws+4080);
	i8 v7204 = *(i8*)(intptr_t)v7203;
	*(i8*)(intptr_t)(ws+4160) = v7204;
	i8 v7205 = (i8)(intptr_t)(ws+4080);
	i8 v7206 = *(i8*)(intptr_t)v7205;
	i8 v7207 = (0U+v7206)+(i8)(+49);
	i1 v7208 = *(i1*)(intptr_t)v7207;
	*(i1*)(intptr_t)(ws+4168) = v7208;
	i8 v7209 = (i8)(intptr_t)(ws+4096);
	i8 v7210 = *(i8*)(intptr_t)v7209;
	i8 v7211 = (0U+v7210)+(i8)(+57);
	i1 v7212 = *(i1*)(intptr_t)v7211;
	*(i1*)(intptr_t)(ws+4169) = v7212;
	i8 v7213 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v7213)();

c01_0551:;

	goto c01_054c;

c01_0550:;

	i8 v7214 = (i8)(intptr_t)(ws+4096);
	i8 v7215 = *(i8*)(intptr_t)v7214;
	i8 v7216 = (0U+v7215)+(i8)(+48);
	i8 v7217 = *(i8*)(intptr_t)v7216;
	i8 v7218 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v7218 = v7217;

	i8 v7219 = (i8)(intptr_t)(ws+4128);
	i8 v7220 = *(i8*)(intptr_t)v7219;
	*(i8*)(intptr_t)(ws+4160) = v7220;
	i8 v7221 = (i8)(intptr_t)(ws+4080);
	i8 v7222 = *(i8*)(intptr_t)v7221;
	*(i8*)(intptr_t)(ws+4168) = v7222;
	i8 v7223 = (i8)(intptr_t)(f377_CalculateBlockedRegisters);

	((void(*)(void))(intptr_t)v7223)();

	i1 v7224 = *(i1*)(intptr_t)(ws+4176);
	i8 v7225 = (i8)(intptr_t)(ws+4136);
	*(i1*)(intptr_t)v7225 = v7224;

	i8 v7226 = (i8)(intptr_t)(ws+4136);
	i1 v7227 = *(i1*)(intptr_t)v7226;
	i8 v7228 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v7228 = v7227;

	i8 v7229 = (i8)(intptr_t)(ws+4096);
	i8 v7230 = *(i8*)(intptr_t)v7229;
	i8 v7231 = (0U+v7230)+(i8)(+56);
	i1 v7232 = *(i1*)(intptr_t)v7231;
	i8 v7233 = (i8)(intptr_t)(ws+4080);
	i8 v7234 = *(i8*)(intptr_t)v7233;
	i8 v7235 = (0U+v7234)+(i8)(+48);
	i1 v7236 = *(i1*)(intptr_t)v7235;
	i1 v7237 = (0U+v7232)&v7236;
	i8 v7238 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v7238 = v7237;

	i8 v7239 = (i8)(intptr_t)(ws+4121);
	i1 v7240 = *(i1*)(intptr_t)v7239;
	i8 v7241 = (i8)(intptr_t)(ws+4137);
	i1 v7242 = *(i1*)(intptr_t)v7241;
	i8 v7243 = (i8)(intptr_t)(ws+4080);
	i8 v7244 = *(i8*)(intptr_t)v7243;
	i8 v7245 = (0U+v7244)+(i8)(+66);
	i1 v7246 = *(i1*)(intptr_t)v7245;
	i1 v7247 = (0U+v7242)|v7246;
	i8 v7248 = (i8)(intptr_t)(ws+4128);
	i8 v7249 = *(i8*)(intptr_t)v7248;
	i8 v7250 = (0U+v7249)+(i8)(+64);
	i1 v7251 = *(i1*)(intptr_t)v7250;
	i1 v7252 = (0U+v7247)|v7251;
	i1 v7253 = ~v7252;
	i1 v7254 = (0U+v7240)&v7253;
	i8 v7255 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v7255 = v7254;

	i8 v7256 = (i8)(intptr_t)(ws+4138);
	i1 v7257 = *(i1*)(intptr_t)v7256;
	i1 v7258 = (i1)+0;
	if (v7257==v7258) goto c01_055a; else goto c01_0559;

c01_0559:;

	i8 v7259 = (i8)(intptr_t)(ws+4138);
	i1 v7260 = *(i1*)(intptr_t)v7259;
	*(i1*)(intptr_t)(ws+4160) = v7260;
	i8 v7261 = (i8)(intptr_t)(f398_FindPreferredRegister);

	((void(*)(void))(intptr_t)v7261)();

	i1 v7262 = *(i1*)(intptr_t)(ws+4161);
	i8 v7263 = (i8)(intptr_t)(ws+4139);
	*(i1*)(intptr_t)v7263 = v7262;

	i8 v7264 = (i8)(intptr_t)(ws+4139);
	i1 v7265 = *(i1*)(intptr_t)v7264;
	i8 v7266 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v7266 = v7265;

	i8 v7267 = (i8)(intptr_t)(ws+4121);
	i1 v7268 = *(i1*)(intptr_t)v7267;
	i8 v7269 = (i8)(intptr_t)(ws+4096);
	i8 v7270 = *(i8*)(intptr_t)v7269;
	i8 v7271 = (0U+v7270)+(i8)(+57);
	*(i1*)(intptr_t)v7271 = v7268;

	i8 v7272 = (i8)(intptr_t)(ws+4121);
	i1 v7273 = *(i1*)(intptr_t)v7272;
	i8 v7274 = (i8)(intptr_t)(ws+4080);
	i8 v7275 = *(i8*)(intptr_t)v7274;
	i8 v7276 = (0U+v7275)+(i8)(+49);
	*(i1*)(intptr_t)v7276 = v7273;

	i8 v7277 = (i8)(intptr_t)(ws+4121);
	i1 v7278 = *(i1*)(intptr_t)v7277;
	*(i1*)(intptr_t)(ws+4160) = v7278;
	i8 v7279 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7279)();

	i1 v7280 = *(i1*)(intptr_t)(ws+4161);
	i8 v7281 = (i8)(intptr_t)(ws+4140);
	*(i1*)(intptr_t)v7281 = v7280;

	i8 v7282 = (i8)(intptr_t)(ws+4140);
	i1 v7283 = *(i1*)(intptr_t)v7282;
	i8 v7284 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v7284 = v7283;

	i8 v7285 = (i8)(intptr_t)(ws+4128);
	i8 v7286 = *(i8*)(intptr_t)v7285;
	i8 v7287 = (0U+v7286)+(i8)(+64);
	i1 v7288 = *(i1*)(intptr_t)v7287;
	i8 v7289 = (i8)(intptr_t)(ws+4137);
	i1 v7290 = *(i1*)(intptr_t)v7289;
	i1 v7291 = (0U+v7288)|v7290;
	i8 v7292 = (i8)(intptr_t)(ws+4128);
	i8 v7293 = *(i8*)(intptr_t)v7292;
	i8 v7294 = (0U+v7293)+(i8)(+64);
	*(i1*)(intptr_t)v7294 = v7291;

	i8 v7295 = (i8)(intptr_t)(ws+4128);
	i8 v7296 = *(i8*)(intptr_t)v7295;
	*(i8*)(intptr_t)(ws+4160) = v7296;
	i8 v7297 = (i8)(intptr_t)(ws+4080);
	i8 v7298 = *(i8*)(intptr_t)v7297;
	*(i8*)(intptr_t)(ws+4168) = v7298;
	i8 v7299 = (i8)(intptr_t)(ws+4137);
	i1 v7300 = *(i1*)(intptr_t)v7299;
	*(i1*)(intptr_t)(ws+4176) = v7300;
	i8 v7301 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v7301)();

	i8 v7302 = (i8)(intptr_t)(ws+4080);
	i8 v7303 = *(i8*)(intptr_t)v7302;
	i8 v7304 = (0U+v7303)+(i8)(+66);
	i1 v7305 = *(i1*)(intptr_t)v7304;
	i8 v7306 = (i8)(intptr_t)(ws+4137);
	i1 v7307 = *(i1*)(intptr_t)v7306;
	i1 v7308 = (0U+v7305)|v7307;
	i8 v7309 = (i8)(intptr_t)(ws+4080);
	i8 v7310 = *(i8*)(intptr_t)v7309;
	i8 v7311 = (0U+v7310)+(i8)(+66);
	*(i1*)(intptr_t)v7311 = v7308;

	goto c01_0556;

c01_055a:;

	i8 v7312 = (i8)(intptr_t)(ws+4096);
	i8 v7313 = *(i8*)(intptr_t)v7312;
	i8 v7314 = (0U+v7313)+(i8)(+56);
	i1 v7315 = *(i1*)(intptr_t)v7314;
	i1 v7316 = (0U+v7315)&(i1)(+255);
	*(i1*)(intptr_t)(ws+4160) = v7316;
	i8 v7317 = (i8)(intptr_t)(f155_FindCompatibleRegisters);

	((void(*)(void))(intptr_t)v7317)();

	i1 v7318 = *(i1*)(intptr_t)(ws+4161);
	i8 v7319 = (i8)(intptr_t)(ws+4141);
	*(i1*)(intptr_t)v7319 = v7318;

	i8 v7320 = (i8)(intptr_t)(ws+4141);
	i1 v7321 = *(i1*)(intptr_t)v7320;
	i8 v7322 = (i8)(intptr_t)(ws+4142);
	*(i1*)(intptr_t)v7322 = v7321;

	i8 v7323 = (i8)(intptr_t)(ws+4080);
	i8 v7324 = *(i8*)(intptr_t)v7323;
	i8 v7325 = (0U+v7324)+(i8)(+48);
	i1 v7326 = *(i1*)(intptr_t)v7325;
	i8 v7327 = (i8)(intptr_t)(ws+4142);
	i1 v7328 = *(i1*)(intptr_t)v7327;
	i1 v7329 = (0U+v7326)&v7328;
	i8 v7330 = (i8)(intptr_t)(ws+4137);
	i1 v7331 = *(i1*)(intptr_t)v7330;
	i8 v7332 = (i8)(intptr_t)(ws+4080);
	i8 v7333 = *(i8*)(intptr_t)v7332;
	i8 v7334 = (0U+v7333)+(i8)(+66);
	i1 v7335 = *(i1*)(intptr_t)v7334;
	i1 v7336 = (0U+v7331)|v7335;
	i1 v7337 = ~v7336;
	i1 v7338 = (0U+v7329)&v7337;
	i8 v7339 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v7339 = v7338;

	i8 v7340 = (i8)(intptr_t)(ws+4096);
	i8 v7341 = *(i8*)(intptr_t)v7340;
	i8 v7342 = (0U+v7341)+(i8)(+56);
	i1 v7343 = *(i1*)(intptr_t)v7342;
	i8 v7344 = (i8)(intptr_t)(ws+4128);
	i8 v7345 = *(i8*)(intptr_t)v7344;
	i8 v7346 = (0U+v7345)+(i8)(+64);
	i1 v7347 = *(i1*)(intptr_t)v7346;
	i1 v7348 = ~v7347;
	i1 v7349 = (0U+v7343)&v7348;
	i8 v7350 = (i8)(intptr_t)(ws+4143);
	*(i1*)(intptr_t)v7350 = v7349;

	i8 v7351 = (i8)(intptr_t)(ws+4138);
	i1 v7352 = *(i1*)(intptr_t)v7351;
	i1 v7353 = (i1)+0;
	if (v7352==v7353) goto c01_0561; else goto c01_0562;

c01_0562:;

	i8 v7354 = (i8)(intptr_t)(ws+4143);
	i1 v7355 = *(i1*)(intptr_t)v7354;
	i1 v7356 = (i1)+0;
	if (v7355==v7356) goto c01_0561; else goto c01_0560;

c01_0560:;

	i8 v7357 = (i8)(intptr_t)(ws+4138);
	i1 v7358 = *(i1*)(intptr_t)v7357;
	*(i1*)(intptr_t)(ws+4224) = v7358;
	i8 v7359 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7359)();

	i1 v7360 = *(i1*)(intptr_t)(ws+4225);
	i8 v7361 = (i8)(intptr_t)(ws+4144);
	*(i1*)(intptr_t)v7361 = v7360;

	i8 v7362 = (i8)(intptr_t)(ws+4144);
	i1 v7363 = *(i1*)(intptr_t)v7362;
	i8 v7364 = (i8)(intptr_t)(ws+4080);
	i8 v7365 = *(i8*)(intptr_t)v7364;
	i8 v7366 = (0U+v7365)+(i8)(+49);
	*(i1*)(intptr_t)v7366 = v7363;

	i8 v7367 = (i8)(intptr_t)(ws+4143);
	i1 v7368 = *(i1*)(intptr_t)v7367;
	*(i1*)(intptr_t)(ws+4224) = v7368;
	i8 v7369 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7369)();

	i1 v7370 = *(i1*)(intptr_t)(ws+4225);
	i8 v7371 = (i8)(intptr_t)(ws+4145);
	*(i1*)(intptr_t)v7371 = v7370;

	i8 v7372 = (i8)(intptr_t)(ws+4145);
	i1 v7373 = *(i1*)(intptr_t)v7372;
	i8 v7374 = (i8)(intptr_t)(ws+4096);
	i8 v7375 = *(i8*)(intptr_t)v7374;
	i8 v7376 = (0U+v7375)+(i8)(+57);
	*(i1*)(intptr_t)v7376 = v7373;

	i8 v7377 = (i8)(intptr_t)(ws+4096);
	i8 v7378 = *(i8*)(intptr_t)v7377;
	i8 v7379 = (0U+v7378)+(i8)(+57);
	i1 v7380 = *(i1*)(intptr_t)v7379;
	*(i1*)(intptr_t)(ws+4160) = v7380;
	i8 v7381 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7381)();

	i1 v7382 = *(i1*)(intptr_t)(ws+4161);
	i8 v7383 = (i8)(intptr_t)(ws+4146);
	*(i1*)(intptr_t)v7383 = v7382;

	i8 v7384 = (i8)(intptr_t)(ws+4128);
	i8 v7385 = *(i8*)(intptr_t)v7384;
	i8 v7386 = (0U+v7385)+(i8)(+64);
	i1 v7387 = *(i1*)(intptr_t)v7386;
	i8 v7388 = (i8)(intptr_t)(ws+4146);
	i1 v7389 = *(i1*)(intptr_t)v7388;
	i1 v7390 = (0U+v7387)|v7389;
	i8 v7391 = (i8)(intptr_t)(ws+4128);
	i8 v7392 = *(i8*)(intptr_t)v7391;
	i8 v7393 = (0U+v7392)+(i8)(+64);
	*(i1*)(intptr_t)v7393 = v7390;

	i8 v7394 = (i8)(intptr_t)(ws+4080);
	i8 v7395 = *(i8*)(intptr_t)v7394;
	i8 v7396 = (0U+v7395)+(i8)(+49);
	i1 v7397 = *(i1*)(intptr_t)v7396;
	*(i1*)(intptr_t)(ws+4160) = v7397;
	i8 v7398 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7398)();

	i1 v7399 = *(i1*)(intptr_t)(ws+4161);
	i8 v7400 = (i8)(intptr_t)(ws+4147);
	*(i1*)(intptr_t)v7400 = v7399;

	i8 v7401 = (i8)(intptr_t)(ws+4147);
	i1 v7402 = *(i1*)(intptr_t)v7401;
	i8 v7403 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v7403 = v7402;

	i8 v7404 = (i8)(intptr_t)(ws+4128);
	i8 v7405 = *(i8*)(intptr_t)v7404;
	*(i8*)(intptr_t)(ws+4160) = v7405;
	i8 v7406 = (i8)(intptr_t)(ws+4080);
	i8 v7407 = *(i8*)(intptr_t)v7406;
	*(i8*)(intptr_t)(ws+4168) = v7407;
	i8 v7408 = (i8)(intptr_t)(ws+4137);
	i1 v7409 = *(i1*)(intptr_t)v7408;
	*(i1*)(intptr_t)(ws+4176) = v7409;
	i8 v7410 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v7410)();

	i8 v7411 = (i8)(intptr_t)(ws+4080);
	i8 v7412 = *(i8*)(intptr_t)v7411;
	i8 v7413 = (0U+v7412)+(i8)(+66);
	i1 v7414 = *(i1*)(intptr_t)v7413;
	i8 v7415 = (i8)(intptr_t)(ws+4137);
	i1 v7416 = *(i1*)(intptr_t)v7415;
	i1 v7417 = (0U+v7414)|v7416;
	i8 v7418 = (i8)(intptr_t)(ws+4080);
	i8 v7419 = *(i8*)(intptr_t)v7418;
	i8 v7420 = (0U+v7419)+(i8)(+66);
	*(i1*)(intptr_t)v7420 = v7417;

	i8 v7421 = (i8)(intptr_t)(ws+4128);
	i8 v7422 = *(i8*)(intptr_t)v7421;
	*(i8*)(intptr_t)(ws+4160) = v7422;
	i8 v7423 = (i8)(intptr_t)(ws+4080);
	i8 v7424 = *(i8*)(intptr_t)v7423;
	i8 v7425 = (0U+v7424)+(i8)(+49);
	i1 v7426 = *(i1*)(intptr_t)v7425;
	*(i1*)(intptr_t)(ws+4168) = v7426;
	i8 v7427 = (i8)(intptr_t)(ws+4096);
	i8 v7428 = *(i8*)(intptr_t)v7427;
	i8 v7429 = (0U+v7428)+(i8)(+57);
	i1 v7430 = *(i1*)(intptr_t)v7429;
	*(i1*)(intptr_t)(ws+4169) = v7430;
	i8 v7431 = (i8)(intptr_t)(f383_CreateReload);

	((void(*)(void))(intptr_t)v7431)();

	goto c01_055b;

c01_0561:;

	i8 v7432 = (i8)(intptr_t)(ws+4096);
	i8 v7433 = *(i8*)(intptr_t)v7432;
	i8 v7434 = (0U+v7433)+(i8)(+56);
	i1 v7435 = *(i1*)(intptr_t)v7434;
	i8 v7436 = (i8)(intptr_t)(ws+4137);
	i1 v7437 = *(i1*)(intptr_t)v7436;
	i8 v7438 = (i8)(intptr_t)(ws+4128);
	i8 v7439 = *(i8*)(intptr_t)v7438;
	i8 v7440 = (0U+v7439)+(i8)(+64);
	i1 v7441 = *(i1*)(intptr_t)v7440;
	i1 v7442 = (0U+v7437)|v7441;
	i1 v7443 = ~v7442;
	i1 v7444 = (0U+v7435)&v7443;
	i8 v7445 = (i8)(intptr_t)(ws+4138);
	*(i1*)(intptr_t)v7445 = v7444;

	i8 v7446 = (i8)(intptr_t)(ws+4080);
	i8 v7447 = *(i8*)(intptr_t)v7446;
	i8 v7448 = (0U+v7447)+(i8)(+48);
	i1 v7449 = *(i1*)(intptr_t)v7448;
	i8 v7450 = (i8)(intptr_t)(ws+4142);
	i1 v7451 = *(i1*)(intptr_t)v7450;
	i1 v7452 = (0U+v7449)&v7451;
	i8 v7453 = (i8)(intptr_t)(ws+4080);
	i8 v7454 = *(i8*)(intptr_t)v7453;
	i8 v7455 = (0U+v7454)+(i8)(+66);
	i1 v7456 = *(i1*)(intptr_t)v7455;
	i1 v7457 = ~v7456;
	i1 v7458 = (0U+v7452)&v7457;
	i8 v7459 = (i8)(intptr_t)(ws+4143);
	*(i1*)(intptr_t)v7459 = v7458;

	i8 v7460 = (i8)(intptr_t)(ws+4138);
	i1 v7461 = *(i1*)(intptr_t)v7460;
	i1 v7462 = (i1)+0;
	if (v7461==v7462) goto c01_0569; else goto c01_056a;

c01_056a:;

	i8 v7463 = (i8)(intptr_t)(ws+4143);
	i1 v7464 = *(i1*)(intptr_t)v7463;
	i1 v7465 = (i1)+0;
	if (v7464==v7465) goto c01_0569; else goto c01_0568;

c01_0568:;

	i8 v7466 = (i8)(intptr_t)(ws+4143);
	i1 v7467 = *(i1*)(intptr_t)v7466;
	*(i1*)(intptr_t)(ws+4224) = v7467;
	i8 v7468 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7468)();

	i1 v7469 = *(i1*)(intptr_t)(ws+4225);
	i8 v7470 = (i8)(intptr_t)(ws+4148);
	*(i1*)(intptr_t)v7470 = v7469;

	i8 v7471 = (i8)(intptr_t)(ws+4148);
	i1 v7472 = *(i1*)(intptr_t)v7471;
	i8 v7473 = (i8)(intptr_t)(ws+4080);
	i8 v7474 = *(i8*)(intptr_t)v7473;
	i8 v7475 = (0U+v7474)+(i8)(+49);
	*(i1*)(intptr_t)v7475 = v7472;

	i8 v7476 = (i8)(intptr_t)(ws+4138);
	i1 v7477 = *(i1*)(intptr_t)v7476;
	*(i1*)(intptr_t)(ws+4224) = v7477;
	i8 v7478 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7478)();

	i1 v7479 = *(i1*)(intptr_t)(ws+4225);
	i8 v7480 = (i8)(intptr_t)(ws+4149);
	*(i1*)(intptr_t)v7480 = v7479;

	i8 v7481 = (i8)(intptr_t)(ws+4149);
	i1 v7482 = *(i1*)(intptr_t)v7481;
	i8 v7483 = (i8)(intptr_t)(ws+4096);
	i8 v7484 = *(i8*)(intptr_t)v7483;
	i8 v7485 = (0U+v7484)+(i8)(+57);
	*(i1*)(intptr_t)v7485 = v7482;

	i8 v7486 = (i8)(intptr_t)(ws+4096);
	i8 v7487 = *(i8*)(intptr_t)v7486;
	i8 v7488 = (0U+v7487)+(i8)(+57);
	i1 v7489 = *(i1*)(intptr_t)v7488;
	*(i1*)(intptr_t)(ws+4160) = v7489;
	i8 v7490 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7490)();

	i1 v7491 = *(i1*)(intptr_t)(ws+4161);
	i8 v7492 = (i8)(intptr_t)(ws+4150);
	*(i1*)(intptr_t)v7492 = v7491;

	i8 v7493 = (i8)(intptr_t)(ws+4150);
	i1 v7494 = *(i1*)(intptr_t)v7493;
	i8 v7495 = (i8)(intptr_t)(ws+4137);
	*(i1*)(intptr_t)v7495 = v7494;

	i8 v7496 = (i8)(intptr_t)(ws+4128);
	i8 v7497 = *(i8*)(intptr_t)v7496;
	i8 v7498 = (0U+v7497)+(i8)(+64);
	i1 v7499 = *(i1*)(intptr_t)v7498;
	i8 v7500 = (i8)(intptr_t)(ws+4137);
	i1 v7501 = *(i1*)(intptr_t)v7500;
	i1 v7502 = (0U+v7499)|v7501;
	i8 v7503 = (i8)(intptr_t)(ws+4128);
	i8 v7504 = *(i8*)(intptr_t)v7503;
	i8 v7505 = (0U+v7504)+(i8)(+64);
	*(i1*)(intptr_t)v7505 = v7502;

	i8 v7506 = (i8)(intptr_t)(ws+4128);
	i8 v7507 = *(i8*)(intptr_t)v7506;
	*(i8*)(intptr_t)(ws+4160) = v7507;
	i8 v7508 = (i8)(intptr_t)(ws+4080);
	i8 v7509 = *(i8*)(intptr_t)v7508;
	*(i8*)(intptr_t)(ws+4168) = v7509;
	i8 v7510 = (i8)(intptr_t)(ws+4137);
	i1 v7511 = *(i1*)(intptr_t)v7510;
	*(i1*)(intptr_t)(ws+4176) = v7511;
	i8 v7512 = (i8)(intptr_t)(f379_BlockRegisters);

	((void(*)(void))(intptr_t)v7512)();

	i8 v7513 = (i8)(intptr_t)(ws+4080);
	i8 v7514 = *(i8*)(intptr_t)v7513;
	i8 v7515 = (0U+v7514)+(i8)(+49);
	i1 v7516 = *(i1*)(intptr_t)v7515;
	*(i1*)(intptr_t)(ws+4160) = v7516;
	i8 v7517 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7517)();

	i1 v7518 = *(i1*)(intptr_t)(ws+4161);
	i8 v7519 = (i8)(intptr_t)(ws+4151);
	*(i1*)(intptr_t)v7519 = v7518;

	i8 v7520 = (i8)(intptr_t)(ws+4080);
	i8 v7521 = *(i8*)(intptr_t)v7520;
	i8 v7522 = (0U+v7521)+(i8)(+66);
	i1 v7523 = *(i1*)(intptr_t)v7522;
	i8 v7524 = (i8)(intptr_t)(ws+4151);
	i1 v7525 = *(i1*)(intptr_t)v7524;
	i1 v7526 = (0U+v7523)|v7525;
	i8 v7527 = (i8)(intptr_t)(ws+4080);
	i8 v7528 = *(i8*)(intptr_t)v7527;
	i8 v7529 = (0U+v7528)+(i8)(+66);
	*(i1*)(intptr_t)v7529 = v7526;

	i8 v7530 = (i8)(intptr_t)(ws+4080);
	i8 v7531 = *(i8*)(intptr_t)v7530;
	*(i8*)(intptr_t)(ws+4160) = v7531;
	i8 v7532 = (i8)(intptr_t)(ws+4080);
	i8 v7533 = *(i8*)(intptr_t)v7532;
	i8 v7534 = (0U+v7533)+(i8)(+49);
	i1 v7535 = *(i1*)(intptr_t)v7534;
	*(i1*)(intptr_t)(ws+4168) = v7535;
	i8 v7536 = (i8)(intptr_t)(ws+4096);
	i8 v7537 = *(i8*)(intptr_t)v7536;
	i8 v7538 = (0U+v7537)+(i8)(+57);
	i1 v7539 = *(i1*)(intptr_t)v7538;
	*(i1*)(intptr_t)(ws+4169) = v7539;
	i8 v7540 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v7540)();

	goto c01_0563;

c01_0569:;


	i8 v7625 = (i8)(intptr_t)(ws+4080);
	i8 v7626 = *(i8*)(intptr_t)v7625;
	i8 v7627 = (0U+v7626)+(i8)(+48);
	i1 v7628 = *(i1*)(intptr_t)v7627;
	i8 v7629 = (i8)(intptr_t)(ws+4142);
	i1 v7630 = *(i1*)(intptr_t)v7629;
	i1 v7631 = (0U+v7628)&v7630;
	i8 v7632 = (i8)(intptr_t)(ws+4080);
	i8 v7633 = *(i8*)(intptr_t)v7632;
	i8 v7634 = (0U+v7633)+(i8)(+66);
	i1 v7635 = *(i1*)(intptr_t)v7634;
	i1 v7636 = ~v7635;
	i1 v7637 = (0U+v7631)&v7636;
	i8 v7638 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v7638 = v7637;

	i8 v7639 = (i8)(intptr_t)(ws+4121);
	i1 v7640 = *(i1*)(intptr_t)v7639;
	i1 v7641 = (i1)+0;
	if (v7640==v7641) goto c01_056e; else goto c01_056f;

c01_056e:;

	i8 v7642 = (i8)(intptr_t)c01_s01e8;
	*(i8*)(intptr_t)(ws+4160) = v7642;
	i8 v7643 = (i8)(intptr_t)(f400_deadlock);

	((void(*)(void))(intptr_t)v7643)();

c01_056f:;

c01_056b:;

	i8 v7644 = (i8)(intptr_t)(ws+4121);
	i1 v7645 = *(i1*)(intptr_t)v7644;
	*(i1*)(intptr_t)(ws+4224) = v7645;
	i8 v7646 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7646)();

	i1 v7647 = *(i1*)(intptr_t)(ws+4225);
	i8 v7648 = (i8)(intptr_t)(ws+4152);
	*(i1*)(intptr_t)v7648 = v7647;

	i8 v7649 = (i8)(intptr_t)(ws+4152);
	i1 v7650 = *(i1*)(intptr_t)v7649;
	i8 v7651 = (i8)(intptr_t)(ws+4080);
	i8 v7652 = *(i8*)(intptr_t)v7651;
	i8 v7653 = (0U+v7652)+(i8)(+49);
	*(i1*)(intptr_t)v7653 = v7650;

	i8 v7654 = (i8)(intptr_t)(ws+4080);
	i8 v7655 = *(i8*)(intptr_t)v7654;
	i8 v7656 = (0U+v7655)+(i8)(+49);
	i1 v7657 = *(i1*)(intptr_t)v7656;
	*(i1*)(intptr_t)(ws+4160) = v7657;
	i8 v7658 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7658)();

	i1 v7659 = *(i1*)(intptr_t)(ws+4161);
	i8 v7660 = (i8)(intptr_t)(ws+4153);
	*(i1*)(intptr_t)v7660 = v7659;

	i8 v7661 = (i8)(intptr_t)(ws+4080);
	i8 v7662 = *(i8*)(intptr_t)v7661;
	i8 v7663 = (0U+v7662)+(i8)(+66);
	i1 v7664 = *(i1*)(intptr_t)v7663;
	i8 v7665 = (i8)(intptr_t)(ws+4153);
	i1 v7666 = *(i1*)(intptr_t)v7665;
	i1 v7667 = (0U+v7664)|v7666;
	i8 v7668 = (i8)(intptr_t)(ws+4080);
	i8 v7669 = *(i8*)(intptr_t)v7668;
	i8 v7670 = (0U+v7669)+(i8)(+66);
	*(i1*)(intptr_t)v7670 = v7667;

	i8 v7671 = (i8)(intptr_t)(ws+4080);
	i8 v7672 = *(i8*)(intptr_t)v7671;
	*(i8*)(intptr_t)(ws+4160) = v7672;
	i8 v7673 = (i8)(intptr_t)(ws+4080);
	i8 v7674 = *(i8*)(intptr_t)v7673;
	i8 v7675 = (0U+v7674)+(i8)(+49);
	i1 v7676 = *(i1*)(intptr_t)v7675;
	*(i1*)(intptr_t)(ws+4168) = v7676;
	i1 v7677 = (i1)+0;
	*(i1*)(intptr_t)(ws+4169) = v7677;
	i8 v7678 = (i8)(intptr_t)(f382_CreateSpill);

	((void(*)(void))(intptr_t)v7678)();

	i8 v7679 = (i8)(intptr_t)(ws+4096);
	i8 v7680 = *(i8*)(intptr_t)v7679;
	i8 v7681 = (0U+v7680)+(i8)(+56);
	i1 v7682 = *(i1*)(intptr_t)v7681;
	i8 v7683 = (i8)(intptr_t)(ws+4128);
	i8 v7684 = *(i8*)(intptr_t)v7683;
	i8 v7685 = (0U+v7684)+(i8)(+64);
	i1 v7686 = *(i1*)(intptr_t)v7685;
	i1 v7687 = ~v7686;
	i1 v7688 = (0U+v7682)&v7687;
	i8 v7689 = (i8)(intptr_t)(ws+4121);
	*(i1*)(intptr_t)v7689 = v7688;

	i8 v7690 = (i8)(intptr_t)(ws+4121);
	i1 v7691 = *(i1*)(intptr_t)v7690;
	i1 v7692 = (i1)+0;
	if (v7691==v7692) goto c01_0573; else goto c01_0574;

c01_0573:;

	i8 v7693 = (i8)(intptr_t)c01_s01e9;
	*(i8*)(intptr_t)(ws+4160) = v7693;
	i8 v7694 = (i8)(intptr_t)(f400_deadlock);

	((void(*)(void))(intptr_t)v7694)();

c01_0574:;

c01_0570:;

	i8 v7695 = (i8)(intptr_t)(ws+4121);
	i1 v7696 = *(i1*)(intptr_t)v7695;
	*(i1*)(intptr_t)(ws+4224) = v7696;
	i8 v7697 = (i8)(intptr_t)(f156_FindFirst);

	((void(*)(void))(intptr_t)v7697)();

	i1 v7698 = *(i1*)(intptr_t)(ws+4225);
	i8 v7699 = (i8)(intptr_t)(ws+4154);
	*(i1*)(intptr_t)v7699 = v7698;

	i8 v7700 = (i8)(intptr_t)(ws+4154);
	i1 v7701 = *(i1*)(intptr_t)v7700;
	i8 v7702 = (i8)(intptr_t)(ws+4096);
	i8 v7703 = *(i8*)(intptr_t)v7702;
	i8 v7704 = (0U+v7703)+(i8)(+57);
	*(i1*)(intptr_t)v7704 = v7701;

	i8 v7705 = (i8)(intptr_t)(ws+4096);
	i8 v7706 = *(i8*)(intptr_t)v7705;
	i8 v7707 = (0U+v7706)+(i8)(+57);
	i1 v7708 = *(i1*)(intptr_t)v7707;
	*(i1*)(intptr_t)(ws+4160) = v7708;
	i8 v7709 = (i8)(intptr_t)(f154_FindConflictingRegisters);

	((void(*)(void))(intptr_t)v7709)();

	i1 v7710 = *(i1*)(intptr_t)(ws+4161);
	i8 v7711 = (i8)(intptr_t)(ws+4155);
	*(i1*)(intptr_t)v7711 = v7710;

	i8 v7712 = (i8)(intptr_t)(ws+4128);
	i8 v7713 = *(i8*)(intptr_t)v7712;
	i8 v7714 = (0U+v7713)+(i8)(+64);
	i1 v7715 = *(i1*)(intptr_t)v7714;
	i8 v7716 = (i8)(intptr_t)(ws+4155);
	i1 v7717 = *(i1*)(intptr_t)v7716;
	i1 v7718 = (0U+v7715)|v7717;
	i8 v7719 = (i8)(intptr_t)(ws+4128);
	i8 v7720 = *(i8*)(intptr_t)v7719;
	i8 v7721 = (0U+v7720)+(i8)(+64);
	*(i1*)(intptr_t)v7721 = v7718;

	i8 v7722 = (i8)(intptr_t)(ws+4128);
	i8 v7723 = *(i8*)(intptr_t)v7722;
	*(i8*)(intptr_t)(ws+4160) = v7723;
	i1 v7724 = (i1)+0;
	*(i1*)(intptr_t)(ws+4168) = v7724;
	i8 v7725 = (i8)(intptr_t)(ws+4096);
	i8 v7726 = *(i8*)(intptr_t)v7725;
	i8 v7727 = (0U+v7726)+(i8)(+57);
	i1 v7728 = *(i1*)(intptr_t)v7727;
	*(i1*)(intptr_t)(ws+4169) = v7728;
	i8 v7729 = (i8)(intptr_t)(f383_CreateReload);

	((void(*)(void))(intptr_t)v7729)();

c01_0563:;

c01_055b:;

c01_0556:;

c01_054c:;

}
	void f399_AllocateRegister(void);

// UpdateProducedRegisters workspace at ws+4120 length ws+1
void f401_UpdateProducedRegisters(void) {

	i1 v7731 = (i1)+0;
	i8 v7732 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7732 = v7731;

c01_0575:;

	i8 v7733 = (i8)(intptr_t)(ws+4040);
	i1 v7734 = *(i1*)(intptr_t)v7733;
	i1 v7735 = (i1)+4;
	if (v7734==v7735) goto c01_057a; else goto c01_0579;

c01_0579:;

	i8 v7736 = (i8)(intptr_t)(ws+4080);
	i8 v7737 = *(i8*)(intptr_t)v7736;
	i8 v7738 = (0U+v7737)+(i8)(+16);
	i8 v7739 = (i8)(intptr_t)(ws+4040);
	i1 v7740 = *(i1*)(intptr_t)v7739;
	i8 v7741 = v7740;
	i1 v7742 = (i1)+3;
	i8 v7743 = ((i8)v7741)<<v7742;
	i8 v7744 = (0U+v7738)+v7743;
	i8 v7745 = *(i8*)(intptr_t)v7744;
	i8 v7746 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v7746 = v7745;

	i8 v7747 = (i8)(intptr_t)(ws+4096);
	i8 v7748 = *(i8*)(intptr_t)v7747;
	i8 v7749 = (i8)+0;
	if (v7748==v7749) goto c01_0581; else goto c01_0582;

c01_0582:;

	i8 v7750 = (i8)(intptr_t)(ws+4096);
	i8 v7751 = *(i8*)(intptr_t)v7750;
	i8 v7752 = (0U+v7751)+(i8)(+56);
	i1 v7753 = *(i1*)(intptr_t)v7752;
	i1 v7754 = (i1)-1;
	if (v7753==v7754) goto c01_0580; else goto c01_0581;

c01_0580:;

	i8 v7755 = (i8)(intptr_t)(ws+4080);
	i8 v7756 = *(i8*)(intptr_t)v7755;
	i8 v7757 = (0U+v7756)+(i8)(+49);
	i1 v7758 = *(i1*)(intptr_t)v7757;
	i8 v7759 = (i8)(intptr_t)(ws+4096);
	i8 v7760 = *(i8*)(intptr_t)v7759;
	i8 v7761 = (0U+v7760)+(i8)(+56);
	*(i1*)(intptr_t)v7761 = v7758;

	i1 v7762 = (i1)+0;
	i8 v7763 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v7763 = v7762;

c01_0583:;

	i8 v7764 = (i8)(intptr_t)(ws+4120);
	i1 v7765 = *(i1*)(intptr_t)v7764;
	i1 v7766 = (i1)+4;
	if (v7765==v7766) goto c01_0588; else goto c01_0587;

c01_0587:;

	i8 v7767 = (i8)(intptr_t)(ws+4040);
	i1 v7768 = *(i1*)(intptr_t)v7767;
	i8 v7769 = (i8)(intptr_t)(ws+4120);
	i1 v7770 = *(i1*)(intptr_t)v7769;
	if (v7768==v7770) goto c01_058d; else goto c01_058c;

c01_058c:;

	i8 v7771 = (i8)(intptr_t)(ws+4080);
	i8 v7772 = *(i8*)(intptr_t)v7771;
	i8 v7773 = (0U+v7772)+(i8)(+16);
	i8 v7774 = (i8)(intptr_t)(ws+4120);
	i1 v7775 = *(i1*)(intptr_t)v7774;
	i8 v7776 = v7775;
	i1 v7777 = (i1)+3;
	i8 v7778 = ((i8)v7776)<<v7777;
	i8 v7779 = (0U+v7773)+v7778;
	i8 v7780 = *(i8*)(intptr_t)v7779;
	i8 v7781 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v7781 = v7780;

	i8 v7782 = (i8)(intptr_t)(ws+4096);
	i8 v7783 = *(i8*)(intptr_t)v7782;
	i8 v7784 = (i8)+0;
	if (v7783==v7784) goto c01_0592; else goto c01_0591;

c01_0591:;

	i8 v7785 = (i8)(intptr_t)(ws+4096);
	i8 v7786 = *(i8*)(intptr_t)v7785;
	i8 v7787 = (0U+v7786)+(i8)(+56);
	i1 v7788 = *(i1*)(intptr_t)v7787;
	i8 v7789 = (i8)(intptr_t)(ws+4080);
	i8 v7790 = *(i8*)(intptr_t)v7789;
	i8 v7791 = (0U+v7790)+(i8)(+49);
	i1 v7792 = *(i1*)(intptr_t)v7791;
	i1 v7793 = ~v7792;
	i1 v7794 = (0U+v7788)&v7793;
	i8 v7795 = (i8)(intptr_t)(ws+4096);
	i8 v7796 = *(i8*)(intptr_t)v7795;
	i8 v7797 = (0U+v7796)+(i8)(+56);
	*(i1*)(intptr_t)v7797 = v7794;

c01_0592:;

c01_058e:;

c01_058d:;

c01_0589:;

	i8 v7798 = (i8)(intptr_t)(ws+4120);
	i1 v7799 = *(i1*)(intptr_t)v7798;
	i1 v7800 = (0U+v7799)+(i1)(+1);
	i8 v7801 = (i8)(intptr_t)(ws+4120);
	*(i1*)(intptr_t)v7801 = v7800;

	goto c01_0583;

c01_0588:;

c01_0581:;

c01_057b:;

	i8 v7802 = (i8)(intptr_t)(ws+4040);
	i1 v7803 = *(i1*)(intptr_t)v7802;
	i1 v7804 = (0U+v7803)+(i1)(+1);
	i8 v7805 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v7805 = v7804;

	goto c01_0575;

c01_057a:;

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

c01_0593:;

	i8 v7807 = (i8)(intptr_t)(ws+4056);
	i8 v7808 = *(i8*)(intptr_t)v7807;
	i8 v7809 = (i8)(intptr_t)(ws+4120);
	*(i8*)(intptr_t)v7809 = v7808;

	i8 v7810 = (i8)(intptr_t)(ws+4120);
	i8 v7811 = *(i8*)(intptr_t)v7810;
	i8 v7812 = (i8)+0;
	if (v7811==v7812) goto c01_0598; else goto c01_0599;

c01_0598:;

	goto c01_0594;

c01_0599:;

c01_0595:;

	i8 v7813 = (i8)(intptr_t)(ws+4056);
	i8 v7814 = *(i8*)(intptr_t)v7813;
	i8 v7815 = (0U+v7814)+(i8)(+8);
	i8 v7816 = *(i8*)(intptr_t)v7815;
	i8 v7817 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v7817 = v7816;

	i8 v7818 = (i8)(intptr_t)(ws+4120);
	i8 v7819 = *(i8*)(intptr_t)v7818;
	i8 v7820 = (0U+v7819)+(i8)(+75);
	i8 v7821 = (i8)+2;
	i8 v7822 = (0U+v7821)*(i8)(+0);
	i8 v7823 = (0U+v7820)+v7822;
	*(i8*)(intptr_t)(ws+4128) = v7823;
	i8 v7824 = (i8)(intptr_t)(f384_ShuffleRegisters);

	((void(*)(void))(intptr_t)v7824)();

	i8 v7825 = (i8)(intptr_t)(ws+4120);
	i8 v7826 = *(i8*)(intptr_t)v7825;
	i8 v7827 = (0U+v7826)+(i8)(+16);
	i8 v7828 = (i8)+8;
	i8 v7829 = (0U+v7828)*(i8)(+0);
	i8 v7830 = (0U+v7827)+v7829;
	i8 v7831 = *(i8*)(intptr_t)v7830;
	i8 v7832 = (0U+v7831)+(i8)(+256);
	i1 v7833 = *(i1*)(intptr_t)v7832;
	i1 v7834 = (i1)+18;
	if (v7833==v7834) goto c01_059d; else goto c01_059e;

c01_059d:;

	i1 v7835 = (i1)+1;
	i8 v7836 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v7836 = v7835;

c01_059e:;

c01_059a:;

	i8 v7837 = (i8)(intptr_t)(ws+4120);
	i8 v7838 = *(i8*)(intptr_t)v7837;
	i8 v7839 = (0U+v7838)+(i8)(+86);
	i1 v7840 = *(i1*)(intptr_t)v7839;
	*(i1*)(intptr_t)(ws+4128) = v7840;
	i8 v7841 = (i8)(intptr_t)(ws+4120);
	i8 v7842 = *(i8*)(intptr_t)v7841;
	*(i8*)(intptr_t)(ws+4136) = v7842;
	i8 v7843 = (i8)(intptr_t)(f195_EmitOneInstruction);

	((void(*)(void))(intptr_t)v7843)();

	i8 v7844 = (i8)(intptr_t)(ws+4120);
	i8 v7845 = *(i8*)(intptr_t)v7844;
	i8 v7846 = (0U+v7845)+(i8)(+67);
	i8 v7847 = (i8)+2;
	i8 v7848 = (0U+v7847)*(i8)(+0);
	i8 v7849 = (0U+v7846)+v7848;
	*(i8*)(intptr_t)(ws+4128) = v7849;
	i8 v7850 = (i8)(intptr_t)(f384_ShuffleRegisters);

	((void(*)(void))(intptr_t)v7850)();

	i8 v7851 = (i8)(intptr_t)(f163_ArchEndInstruction);

	((void(*)(void))(intptr_t)v7851)();

	i8 v7852 = (i8)(intptr_t)(ws+4120);
	i8 v7853 = *(i8*)(intptr_t)v7852;
	i8 v7854 = (0U+v7853)+(i8)(+16);
	i8 v7855 = (i8)+8;
	i8 v7856 = (0U+v7855)*(i8)(+0);
	i8 v7857 = (0U+v7854)+v7856;
	i8 v7858 = *(i8*)(intptr_t)v7857;
	i8 v7859 = (0U+v7858)+(i8)(+256);
	i1 v7860 = *(i1*)(intptr_t)v7859;
	i1 v7861 = (i1)+23;
	if (v7860==v7861) goto c01_05a2; else goto c01_05a3;

c01_05a2:;

	i1 v7862 = (i1)+0;
	i8 v7863 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v7863 = v7862;

c01_05a3:;

c01_059f:;

	i8 v7864 = (i8)(intptr_t)(ws+4120);
	i8 v7865 = *(i8*)(intptr_t)v7864;
	i8 v7866 = (0U+v7865)+(i8)(+16);
	i8 v7867 = (i8)+8;
	i8 v7868 = (0U+v7867)*(i8)(+0);
	i8 v7869 = (0U+v7866)+v7868;
	i8 v7870 = *(i8*)(intptr_t)v7869;
	i8 v7871 = (0U+v7870)+(i8)(+256);
	i1 v7872 = *(i1*)(intptr_t)v7871;
	i1 v7873 = (i1)+24;
	if (v7872==v7873) goto c01_05a7; else goto c01_05a8;

c01_05a7:;

	i8 v7874 = (i8)(intptr_t)(ws+4120);
	i8 v7875 = *(i8*)(intptr_t)v7874;
	i8 v7876 = (0U+v7875)+(i8)(+16);
	i8 v7877 = (i8)+8;
	i8 v7878 = (0U+v7877)*(i8)(+0);
	i8 v7879 = (0U+v7876)+v7878;
	i8 v7880 = *(i8*)(intptr_t)v7879;
	*(i8*)(intptr_t)(ws+4152) = v7880;
	i8 v7881 = (i8)(intptr_t)(f80_FreeNode);

	((void(*)(void))(intptr_t)v7881)();

c01_05a8:;

c01_05a4:;

	i8 v7882 = (i8)(intptr_t)(ws+4120);
	i8 v7883 = *(i8*)(intptr_t)v7882;
	*(i8*)(intptr_t)(ws+4128) = v7883;
	i8 v7884 = (i8)(intptr_t)(f153_FreeInstruction);

	((void(*)(void))(intptr_t)v7884)();

	goto c01_0593;

c01_0594:;

}
	void f402_EmitAndFreeInstructions(void);
	void f164_ArchEndGroup(void);
	void f65_Discard(void);

// Generate workspace at ws+4032 length ws+88
void f392_Generate(void) {

	i8 v6493 = (i8)+0;
	i8 v6494 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v6494 = v6493;

	i8 v6495 = (i8)+0;
	i8 v6496 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v6496 = v6495;

	i8 v6497 = (i8)(intptr_t)(ws+192);
	i8 v6498 = *(i8*)(intptr_t)v6497;
	i8 v6499 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v6499 = v6498;

	i8 v6500 = (i8)(intptr_t)(ws+4032);
	i8 v6501 = *(i8*)(intptr_t)v6500;
	*(i8*)(intptr_t)(ws+4240) = v6501;
	i8 v6502 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v6502)();

c01_048a:;

	i8 v6503 = (i8)(intptr_t)(ws+192);
	i8 v6504 = *(i8*)(intptr_t)v6503;
	i8 v6505 = (i8)(intptr_t)(ws+4064);
	i8 v6506 = *(i8*)(intptr_t)v6505;
	if (v6504==v6506) goto c01_048f; else goto c01_048e;

c01_048e:;

	i8 v6507 = (i8)(intptr_t)(f152_AllocNewInstruction);

	((void(*)(void))(intptr_t)v6507)();

	i8 v6508 = *(i8*)(intptr_t)(ws+4120);
	i8 v6509 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v6509 = v6508;

	i8 v6510 = (i8)(intptr_t)(ws+4072);
	i8 v6511 = *(i8*)(intptr_t)v6510;
	i8 v6512 = (i8)(intptr_t)(ws+4080);
	*(i8*)(intptr_t)v6512 = v6511;

	i8 v6513 = (i8)(intptr_t)(ws+4048);
	i8 v6514 = *(i8*)(intptr_t)v6513;
	i8 v6515 = (i8)+0;
	if (v6514==v6515) goto c01_0493; else goto c01_0494;

c01_0493:;

	i8 v6516 = (i8)(intptr_t)(ws+4080);
	i8 v6517 = *(i8*)(intptr_t)v6516;
	i8 v6518 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v6518 = v6517;

	i8 v6519 = (i8)(intptr_t)(ws+4080);
	i8 v6520 = *(i8*)(intptr_t)v6519;
	i8 v6521 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v6521 = v6520;

	goto c01_0490;

c01_0494:;

	i8 v6522 = (i8)(intptr_t)(ws+4080);
	i8 v6523 = *(i8*)(intptr_t)v6522;
	i8 v6524 = (i8)(intptr_t)(ws+4056);
	i8 v6525 = *(i8*)(intptr_t)v6524;
	*(i8*)(intptr_t)v6525 = v6523;

	i8 v6526 = (i8)(intptr_t)(ws+4056);
	i8 v6527 = *(i8*)(intptr_t)v6526;
	i8 v6528 = (i8)(intptr_t)(ws+4080);
	i8 v6529 = *(i8*)(intptr_t)v6528;
	i8 v6530 = (0U+v6529)+(i8)(+8);
	*(i8*)(intptr_t)v6530 = v6527;

	i8 v6531 = (i8)(intptr_t)(ws+4080);
	i8 v6532 = *(i8*)(intptr_t)v6531;
	i8 v6533 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v6533 = v6532;

c01_0490:;

	i8 v6534 = (i8)(intptr_t)(f63_PopNode);

	((void(*)(void))(intptr_t)v6534)();

	i8 v6535 = *(i8*)(intptr_t)(ws+4240);
	i8 v6536 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v6536 = v6535;

	i8 v6537 = (i8)(intptr_t)(ws+4088);
	i8 v6538 = *(i8*)(intptr_t)v6537;
	i8 v6539 = (i8)(intptr_t)(ws+4096);
	*(i8*)(intptr_t)v6539 = v6538;


	i8 v6962 = (i8)(intptr_t)(f393_InstructionMatcher);

	((void(*)(void))(intptr_t)v6962)();

	i8 v6963 = (i8)(intptr_t)(ws+4080);
	i8 v6964 = *(i8*)(intptr_t)v6963;
	i8 v6965 = (0U+v6964)+(i8)(+48);
	i1 v6966 = *(i1*)(intptr_t)v6965;
	i1 v6967 = (i1)+0;
	if (v6966==v6967) goto c01_050b; else goto c01_050a;

c01_050a:;



	i8 v7730 = (i8)(intptr_t)(f399_AllocateRegister);

	((void(*)(void))(intptr_t)v7730)();


	i8 v7806 = (i8)(intptr_t)(f401_UpdateProducedRegisters);

	((void(*)(void))(intptr_t)v7806)();

c01_050b:;

c01_0507:;

	goto c01_048a;

c01_048f:;


	i8 v7885 = (i8)(intptr_t)(f402_EmitAndFreeInstructions);

	((void(*)(void))(intptr_t)v7885)();

	i8 v7886 = (i8)(intptr_t)(f164_ArchEndGroup);

	((void(*)(void))(intptr_t)v7886)();

	i8 v7887 = (i8)(intptr_t)(ws+4032);
	i8 v7888 = *(i8*)(intptr_t)v7887;
	*(i8*)(intptr_t)(ws+4120) = v7888;
	i8 v7889 = (i8)(intptr_t)(f65_Discard);

	((void(*)(void))(intptr_t)v7889)();

}
const i1 c01_s01ea[] = { 0x6e,0x6f,0x64,0x65,0x20,0x73,0x74,0x61,0x63,0x6b,0x20,0x6f,0x76,0x65,0x72,0x66,0x6c,0x6f,0x77,0 };
	void f69_SimpleError(void);

// PushNode workspace at ws+4240 length ws+8
void f62_PushNode(void) {

	i8 v8051 = (i8)(intptr_t)(ws+4240);
	i8 v8052 = *(i8*)(intptr_t)v8051;
	i8 v8053 = (i8)+0;
	if (v8052==v8053) goto c01_05c3; else goto c01_05c2;

c01_05c2:;

	i8 v8054 = (i8)(intptr_t)(ws+192);
	i8 v8055 = *(i8*)(intptr_t)v8054;
	i8 v8056 = (i8)(intptr_t)(ws+64);
	i8 v8057 = (i8)+8;
	i8 v8058 = (0U+v8057)*(i8)(+16);
	i8 v8059 = (0U+v8056)+v8058;
	if (v8055==v8059) goto c01_05c7; else goto c01_05c8;

c01_05c7:;

	i8 v8060 = (i8)(intptr_t)c01_s01ea;
	*(i8*)(intptr_t)(ws+4288) = v8060;
	i8 v8061 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v8061)();

c01_05c8:;

c01_05c4:;

	i8 v8062 = (i8)(intptr_t)(ws+4240);
	i8 v8063 = *(i8*)(intptr_t)v8062;
	i8 v8064 = (i8)(intptr_t)(ws+192);
	i8 v8065 = *(i8*)(intptr_t)v8064;
	*(i8*)(intptr_t)v8065 = v8063;

	i8 v8066 = (i8)(intptr_t)(ws+192);
	i8 v8067 = *(i8*)(intptr_t)v8066;
	i8 v8068 = (0U+v8067)+(i8)(+8);
	i8 v8069 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v8069 = v8068;

c01_05c3:;

c01_05bf:;

}

// PopNode workspace at ws+4240 length ws+8
void f63_PopNode(void) {

	i8 v8070 = (i8)(intptr_t)(ws+192);
	i8 v8071 = *(i8*)(intptr_t)v8070;
	i8 v8072 = (0U+v8071)+(i8)(-8);
	i8 v8073 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v8073 = v8072;

	i8 v8074 = (i8)(intptr_t)(ws+192);
	i8 v8075 = *(i8*)(intptr_t)v8074;
	i8 v8076 = *(i8*)(intptr_t)v8075;
	i8 v8077 = (i8)(intptr_t)(ws+4240);
	*(i8*)(intptr_t)v8077 = v8076;

}
	void f63_PopNode(void);
	void f62_PushNode(void);
	void f62_PushNode(void);

// NextNode workspace at ws+4224 length ws+16
void f64_NextNode(void) {

	i8 v8078 = (i8)(intptr_t)(f63_PopNode);

	((void(*)(void))(intptr_t)v8078)();

	i8 v8079 = *(i8*)(intptr_t)(ws+4240);
	i8 v8080 = (i8)(intptr_t)(ws+4232);
	*(i8*)(intptr_t)v8080 = v8079;

	i8 v8081 = (i8)(intptr_t)(ws+4232);
	i8 v8082 = *(i8*)(intptr_t)v8081;
	i8 v8083 = (i8)(intptr_t)(ws+4224);
	*(i8*)(intptr_t)v8083 = v8082;

	i8 v8084 = (i8)(intptr_t)(ws+4224);
	i8 v8085 = *(i8*)(intptr_t)v8084;
	i8 v8086 = (i8)+0;
	if (v8085==v8086) goto c01_05cd; else goto c01_05cc;

c01_05cc:;

	i8 v8087 = (i8)(intptr_t)(ws+4224);
	i8 v8088 = *(i8*)(intptr_t)v8087;
	i8 v8089 = (0U+v8088)+(i8)(+24);
	i8 v8090 = *(i8*)(intptr_t)v8089;
	*(i8*)(intptr_t)(ws+4240) = v8090;
	i8 v8091 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v8091)();

	i8 v8092 = (i8)(intptr_t)(ws+4224);
	i8 v8093 = *(i8*)(intptr_t)v8092;
	i8 v8094 = (0U+v8093)+(i8)(+32);
	i8 v8095 = *(i8*)(intptr_t)v8094;
	*(i8*)(intptr_t)(ws+4240) = v8095;
	i8 v8096 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v8096)();

c01_05cd:;

c01_05c9:;

}
	void f62_PushNode(void);
	void f64_NextNode(void);
	void f37_Free(void);
	void f37_Free(void);
	void f37_Free(void);
	void f80_FreeNode(void);

// Discard workspace at ws+4120 length ws+32
void f65_Discard(void) {

	i8 v8097 = (i8)(intptr_t)(ws+192);
	i8 v8098 = *(i8*)(intptr_t)v8097;
	i8 v8099 = (i8)(intptr_t)(ws+4128);
	*(i8*)(intptr_t)v8099 = v8098;

	i8 v8100 = (i8)(intptr_t)(ws+4120);
	i8 v8101 = *(i8*)(intptr_t)v8100;
	*(i8*)(intptr_t)(ws+4240) = v8101;
	i8 v8102 = (i8)(intptr_t)(f62_PushNode);

	((void(*)(void))(intptr_t)v8102)();

c01_05ce:;

	i8 v8103 = (i8)(intptr_t)(ws+192);
	i8 v8104 = *(i8*)(intptr_t)v8103;
	i8 v8105 = (i8)(intptr_t)(ws+4128);
	i8 v8106 = *(i8*)(intptr_t)v8105;
	if (v8104==v8106) goto c01_05d3; else goto c01_05d2;

c01_05d2:;

	i8 v8107 = (i8)(intptr_t)(f64_NextNode);

	((void(*)(void))(intptr_t)v8107)();

	i8 v8108 = *(i8*)(intptr_t)(ws+4224);
	i8 v8109 = (i8)(intptr_t)(ws+4136);
	*(i8*)(intptr_t)v8109 = v8108;

	i8 v8110 = (i8)(intptr_t)(ws+4136);
	i8 v8111 = *(i8*)(intptr_t)v8110;
	i8 v8112 = (i8)(intptr_t)(ws+4144);
	*(i8*)(intptr_t)v8112 = v8111;

	i8 v8113 = (i8)(intptr_t)(ws+4144);
	i8 v8114 = *(i8*)(intptr_t)v8113;
	i8 v8115 = (0U+v8114)+(i8)(+256);
	i1 v8116 = *(i1*)(intptr_t)v8115;

	if (v8116 != +19) goto c01_05d5;

	i8 v8117 = (i8)(intptr_t)(ws+4144);
	i8 v8118 = *(i8*)(intptr_t)v8117;
	i8 v8119 = *(i8*)(intptr_t)v8118;
	*(i8*)(intptr_t)(ws+4288) = v8119;
	i8 v8120 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8120)();

	goto c01_05d4;

c01_05d5:;

	if (v8116 != +12) goto c01_05d6;

	i8 v8121 = (i8)(intptr_t)(ws+4144);
	i8 v8122 = *(i8*)(intptr_t)v8121;
	i8 v8123 = *(i8*)(intptr_t)v8122;
	*(i8*)(intptr_t)(ws+4288) = v8123;
	i8 v8124 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8124)();

	goto c01_05d4;

c01_05d6:;

	if (v8116 != +41) goto c01_05d7;

	i8 v8125 = (i8)(intptr_t)(ws+4144);
	i8 v8126 = *(i8*)(intptr_t)v8125;
	i8 v8127 = *(i8*)(intptr_t)v8126;
	*(i8*)(intptr_t)(ws+4288) = v8127;
	i8 v8128 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8128)();

c01_05d7:;

c01_05d4:;


	i8 v8129 = (i8)(intptr_t)(ws+4144);
	i8 v8130 = *(i8*)(intptr_t)v8129;
	*(i8*)(intptr_t)(ws+4152) = v8130;
	i8 v8131 = (i8)(intptr_t)(f80_FreeNode);

	((void(*)(void))(intptr_t)v8131)();

	goto c01_05ce;

c01_05d3:;

}
	void f116_I_b8(void);
	void f78_AllocateNewNode(void);

// I_node workspace at ws+4032 length ws+49
void f405_I_node(void) {

	i1 v8132 = (i1)+1;
	i8 v8133 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v8133 = v8132;

	i8 v8134 = (i8)+0;
	i8 v8135 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v8135 = v8134;

c01_05d8:;

	i8 v8136 = (i8)(intptr_t)(ws+4040);
	i1 v8137 = *(i1*)(intptr_t)v8136;
	i1 v8138 = (i1)+0;
	if (v8137==v8138) goto c01_05dd; else goto c01_05dc;

c01_05dc:;

	i8 v8139 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8139)();

	i1 v8140 = *(i1*)(intptr_t)(ws+4160);
	i8 v8141 = (i8)(intptr_t)(ws+4041);
	*(i1*)(intptr_t)v8141 = v8140;

	i8 v8142 = (i8)(intptr_t)(ws+4041);
	i1 v8143 = *(i1*)(intptr_t)v8142;
	i8 v8144 = (i8)(intptr_t)(ws+4042);
	*(i1*)(intptr_t)v8144 = v8143;

	i8 v8145 = (i8)(intptr_t)(ws+4042);
	i1 v8146 = *(i1*)(intptr_t)v8145;
	*(i1*)(intptr_t)(ws+4224) = v8146;
	i8 v8147 = (i8)(intptr_t)(f78_AllocateNewNode);

	((void(*)(void))(intptr_t)v8147)();

	i8 v8148 = *(i8*)(intptr_t)(ws+4232);
	i8 v8149 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v8149 = v8148;

	i8 v8150 = (i8)(intptr_t)(ws+4048);
	i8 v8151 = *(i8*)(intptr_t)v8150;
	i8 v8152 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v8152 = v8151;

	i8 v8153 = (i8)(intptr_t)(ws+4032);
	i8 v8154 = *(i8*)(intptr_t)v8153;
	i8 v8155 = (i8)(intptr_t)(ws+4056);
	i8 v8156 = *(i8*)(intptr_t)v8155;
	i8 v8157 = (0U+v8156)+(i8)(+64);
	*(i8*)(intptr_t)v8157 = v8154;

	i8 v8158 = (i8)(intptr_t)(ws+4056);
	i8 v8159 = *(i8*)(intptr_t)v8158;
	i8 v8160 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v8160 = v8159;

	i8 v8161 = (i8)(intptr_t)((i1*)f2___main_s01e7);
	i8 v8162 = (i8)(intptr_t)(ws+4042);
	i1 v8163 = *(i1*)(intptr_t)v8162;
	i1 v8164 = (0U+v8163)+(i1)(-1);
	i8 v8165 = v8164;
	i8 v8166 = (0U+v8161)+v8165;
	i1 v8167 = *(i1*)(intptr_t)v8166;
	i8 v8168 = (i8)(intptr_t)(ws+4064);
	*(i1*)(intptr_t)v8168 = v8167;

	i8 v8169 = (i8)(intptr_t)(ws+4056);
	i8 v8170 = *(i8*)(intptr_t)v8169;
	*(i8*)(intptr_t)(ws+4088) = v8170;
	i8 v8171 = (i8)(intptr_t)((i1*)f2___main_s01e6);
	i8 v8172 = (i8)(intptr_t)(ws+4064);
	i1 v8173 = *(i1*)(intptr_t)v8172;
	i8 v8174 = v8173;
	i1 v8175 = (i1)+3;
	i8 v8176 = ((i8)v8174)<<v8175;
	i8 v8177 = (0U+v8171)+v8176;
	i8 v8178 = *(i8*)(intptr_t)v8177;

	((void(*)(void))(intptr_t)v8178)();

	i8 v8179 = (i8)(intptr_t)(ws+4040);
	i1 v8180 = *(i1*)(intptr_t)v8179;
	i8 v8181 = (i8)(intptr_t)((i1*)f2___main_s01e8);
	i8 v8182 = (i8)(intptr_t)(ws+4042);
	i1 v8183 = *(i1*)(intptr_t)v8182;
	i1 v8184 = (0U+v8183)+(i1)(-1);
	i8 v8185 = v8184;
	i8 v8186 = (0U+v8181)+v8185;
	i1 v8187 = *(i1*)(intptr_t)v8186;
	i1 v8188 = (0U+v8180)+v8187;
	i1 v8189 = (0U+v8188)+(i1)(-1);
	i8 v8190 = (i8)(intptr_t)(ws+4040);
	*(i1*)(intptr_t)v8190 = v8189;

	goto c01_05d8;

c01_05dd:;

	i8 v8191 = (i8)+0;
	i8 v8192 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v8192 = v8191;

c01_05de:;

	i8 v8193 = (i8)(intptr_t)(ws+4032);
	i8 v8194 = *(i8*)(intptr_t)v8193;
	i8 v8195 = (i8)+0;
	if (v8194==v8195) goto c01_05e3; else goto c01_05e2;

c01_05e2:;

	i8 v8196 = (i8)(intptr_t)(ws+4032);
	i8 v8197 = *(i8*)(intptr_t)v8196;
	i8 v8198 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v8198 = v8197;

	i8 v8199 = (i8)(intptr_t)(ws+4056);
	i8 v8200 = *(i8*)(intptr_t)v8199;
	i8 v8201 = (0U+v8200)+(i8)(+64);
	i8 v8202 = *(i8*)(intptr_t)v8201;
	i8 v8203 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v8203 = v8202;

	i8 v8204 = (i8)(intptr_t)((i1*)f2___main_s01e8);
	i8 v8205 = (i8)(intptr_t)(ws+4056);
	i8 v8206 = *(i8*)(intptr_t)v8205;
	i8 v8207 = (0U+v8206)+(i8)(+256);
	i1 v8208 = *(i1*)(intptr_t)v8207;
	i1 v8209 = (0U+v8208)+(i1)(-1);
	i8 v8210 = v8209;
	i8 v8211 = (0U+v8204)+v8210;
	i1 v8212 = *(i1*)(intptr_t)v8211;
	i8 v8213 = (i8)(intptr_t)(ws+4080);
	*(i1*)(intptr_t)v8213 = v8212;

	i8 v8214 = (i8)(intptr_t)(ws+4080);
	i1 v8215 = *(i1*)(intptr_t)v8214;
	i1 v8216 = (i1)+1;
	if (v8215<v8216) goto c01_05e8; else goto c01_05e7;

c01_05e7:;

	i8 v8217 = (i8)(intptr_t)(ws+4072);
	i8 v8218 = *(i8*)(intptr_t)v8217;
	i8 v8219 = (i8)(intptr_t)(ws+4056);
	i8 v8220 = *(i8*)(intptr_t)v8219;
	i8 v8221 = (0U+v8220)+(i8)(+24);
	*(i8*)(intptr_t)v8221 = v8218;

	i8 v8222 = (i8)(intptr_t)(ws+4056);
	i8 v8223 = *(i8*)(intptr_t)v8222;
	i8 v8224 = (0U+v8223)+(i8)(+24);
	i8 v8225 = *(i8*)(intptr_t)v8224;
	i8 v8226 = (0U+v8225)+(i8)(+64);
	i8 v8227 = *(i8*)(intptr_t)v8226;
	i8 v8228 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v8228 = v8227;

c01_05e8:;

c01_05e4:;

	i8 v8229 = (i8)(intptr_t)(ws+4080);
	i1 v8230 = *(i1*)(intptr_t)v8229;
	i1 v8231 = (i1)+2;
	if (v8230==v8231) goto c01_05ec; else goto c01_05ed;

c01_05ec:;

	i8 v8232 = (i8)(intptr_t)(ws+4056);
	i8 v8233 = *(i8*)(intptr_t)v8232;
	i8 v8234 = (0U+v8233)+(i8)(+24);
	i8 v8235 = *(i8*)(intptr_t)v8234;
	i8 v8236 = (i8)(intptr_t)(ws+4056);
	i8 v8237 = *(i8*)(intptr_t)v8236;
	i8 v8238 = (0U+v8237)+(i8)(+32);
	*(i8*)(intptr_t)v8238 = v8235;

	i8 v8239 = (i8)(intptr_t)(ws+4072);
	i8 v8240 = *(i8*)(intptr_t)v8239;
	i8 v8241 = (i8)(intptr_t)(ws+4056);
	i8 v8242 = *(i8*)(intptr_t)v8241;
	i8 v8243 = (0U+v8242)+(i8)(+24);
	*(i8*)(intptr_t)v8243 = v8240;

	i8 v8244 = (i8)(intptr_t)(ws+4056);
	i8 v8245 = *(i8*)(intptr_t)v8244;
	i8 v8246 = (0U+v8245)+(i8)(+24);
	i8 v8247 = *(i8*)(intptr_t)v8246;
	i8 v8248 = (0U+v8247)+(i8)(+64);
	i8 v8249 = *(i8*)(intptr_t)v8248;
	i8 v8250 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v8250 = v8249;

c01_05ed:;

c01_05e9:;

	i8 v8251 = (i8)(intptr_t)(ws+4072);
	i8 v8252 = *(i8*)(intptr_t)v8251;
	i8 v8253 = (i8)(intptr_t)(ws+4056);
	i8 v8254 = *(i8*)(intptr_t)v8253;
	i8 v8255 = (0U+v8254)+(i8)(+64);
	*(i8*)(intptr_t)v8255 = v8252;

	i8 v8256 = (i8)(intptr_t)(ws+4056);
	i8 v8257 = *(i8*)(intptr_t)v8256;
	i8 v8258 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v8258 = v8257;

	goto c01_05de;

c01_05e3:;

	i8 v8259 = (i8)(intptr_t)(ws+4072);
	i8 v8260 = *(i8*)(intptr_t)v8259;
	i8 v8261 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v8261 = v8260;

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

	i8 v8262 = (i8)(intptr_t)(ws+4032);
	i2 v8263 = *(i2*)(intptr_t)v8262;
	i8 v8264 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v8264 = v8263;

	i8 v8265 = (i8)(intptr_t)(ws+3856);
	i8 v8266 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v8266 = v8265;

c01_05ee:;

	i8 v8267 = (i8)(intptr_t)(ws+4048);
	i2 v8268 = *(i2*)(intptr_t)v8267;
	i2 v8269 = (i2)+16;
	if (v8268<v8269) goto c01_05f3; else goto c01_05f2;

c01_05f2:;

	i8 v8270 = (i8)(intptr_t)(ws+4056);
	i8 v8271 = *(i8*)(intptr_t)v8270;
	i8 v8272 = *(i8*)(intptr_t)v8271;
	i8 v8273 = (i8)+0;
	if (v8272==v8273) goto c01_05f7; else goto c01_05f8;

c01_05f7:;

	i8 v8274 = (i8)+136;
	*(i8*)(intptr_t)(ws+4160) = v8274;
	i8 v8275 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v8275)();

	i8 v8276 = *(i8*)(intptr_t)(ws+4168);
	i8 v8277 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v8277 = v8276;

	i8 v8278 = (i8)(intptr_t)(ws+4064);
	i8 v8279 = *(i8*)(intptr_t)v8278;
	i8 v8280 = (i8)(intptr_t)(ws+4056);
	i8 v8281 = *(i8*)(intptr_t)v8280;
	*(i8*)(intptr_t)v8281 = v8279;

c01_05f8:;

c01_05f4:;

	i8 v8282 = (i8)(intptr_t)(ws+4056);
	i8 v8283 = *(i8*)(intptr_t)v8282;
	i8 v8284 = *(i8*)(intptr_t)v8283;
	i8 v8285 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v8285 = v8284;

	i8 v8286 = (i8)(intptr_t)(ws+4048);
	i2 v8287 = *(i2*)(intptr_t)v8286;
	i2 v8288 = (0U+v8287)+(i2)(-16);
	i8 v8289 = (i8)(intptr_t)(ws+4048);
	*(i2*)(intptr_t)v8289 = v8288;

	goto c01_05ee;

c01_05f3:;

	i8 v8290 = (i8)(intptr_t)(ws+4056);
	i8 v8291 = *(i8*)(intptr_t)v8290;
	i8 v8292 = (0U+v8291)+(i8)(+8);
	i8 v8293 = (i8)(intptr_t)(ws+4048);
	i2 v8294 = *(i2*)(intptr_t)v8293;
	i1 v8295 = v8294;
	i8 v8296 = v8295;
	i1 v8297 = (i1)+3;
	i8 v8298 = ((i8)v8296)<<v8297;
	i8 v8299 = (0U+v8292)+v8298;
	i8 v8300 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v8300 = v8299;

	i8 v8301 = (i8)(intptr_t)(ws+4072);
	i8 v8302 = *(i8*)(intptr_t)v8301;
	i8 v8303 = *(i8*)(intptr_t)v8302;
	i8 v8304 = (i8)+0;
	if (v8303==v8304) goto c01_05fd; else goto c01_05fc;

c01_05fc:;

	i8 v8305 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v8305)();

	i8 v8306 = (i8)(intptr_t)c01_s01eb;
	*(i8*)(intptr_t)(ws+4296) = v8306;
	i8 v8307 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8307)();

	i8 v8308 = (i8)(intptr_t)(ws+4032);
	i2 v8309 = *(i2*)(intptr_t)v8308;
	*(i2*)(intptr_t)(ws+4296) = v8309;
	i8 v8310 = (i8)(intptr_t)(f19_print_hex_i16);

	((void(*)(void))(intptr_t)v8310)();

	i8 v8311 = (i8)(intptr_t)c01_s01ec;
	*(i8*)(intptr_t)(ws+4296) = v8311;
	i8 v8312 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8312)();

	i8 v8313 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v8313;
	i8 v8314 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v8314)();

	i4 v8315 = *(i4*)(intptr_t)(ws+4304);
	i8 v8316 = (i8)(intptr_t)(ws+4080);
	*(i4*)(intptr_t)v8316 = v8315;

	i8 v8317 = (i8)(intptr_t)(ws+4080);
	i4 v8318 = *(i4*)(intptr_t)v8317;
	*(i4*)(intptr_t)(ws+4296) = v8318;
	i8 v8319 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v8319)();

	i8 v8320 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v8320)();

c01_05fd:;

c01_05f9:;

	i8 v8321 = (i8)+51;
	*(i8*)(intptr_t)(ws+4160) = v8321;
	i8 v8322 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v8322)();

	i8 v8323 = *(i8*)(intptr_t)(ws+4168);
	i8 v8324 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v8324 = v8323;

	i8 v8325 = (i8)(intptr_t)(ws+4088);
	i8 v8326 = *(i8*)(intptr_t)v8325;
	i8 v8327 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v8327 = v8326;

	i8 v8328 = (i8)(intptr_t)(f151_AllocSubrId);

	((void(*)(void))(intptr_t)v8328)();

	i2 v8329 = *(i2*)(intptr_t)(ws+4104);
	i8 v8330 = (i8)(intptr_t)(ws+4096);
	*(i2*)(intptr_t)v8330 = v8329;

	i8 v8331 = (i8)(intptr_t)(ws+4096);
	i2 v8332 = *(i2*)(intptr_t)v8331;
	i8 v8333 = (i8)(intptr_t)(ws+4040);
	i8 v8334 = *(i8*)(intptr_t)v8333;
	i8 v8335 = (0U+v8334)+(i8)(+8);
	*(i2*)(intptr_t)v8335 = v8332;

	i8 v8336 = (i8)(intptr_t)(ws+4040);
	i8 v8337 = *(i8*)(intptr_t)v8336;
	i8 v8338 = (i8)(intptr_t)(ws+4072);
	i8 v8339 = *(i8*)(intptr_t)v8338;
	*(i8*)(intptr_t)v8339 = v8337;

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

	i8 v8340 = (i8)(intptr_t)(ws+3856);
	i8 v8341 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v8341 = v8340;

	i8 v8342 = (i8)(intptr_t)(ws+4264);
	i2 v8343 = *(i2*)(intptr_t)v8342;
	i8 v8344 = (i8)(intptr_t)(ws+4288);
	*(i2*)(intptr_t)v8344 = v8343;

c01_05fe:;

	i8 v8345 = (i8)(intptr_t)(ws+4288);
	i2 v8346 = *(i2*)(intptr_t)v8345;
	i2 v8347 = (i2)+16;
	if (v8346<v8347) goto c01_0603; else goto c01_0602;

c01_0602:;

	i8 v8348 = (i8)(intptr_t)(ws+4280);
	i8 v8349 = *(i8*)(intptr_t)v8348;
	i8 v8350 = *(i8*)(intptr_t)v8349;
	i8 v8351 = (i8)+0;
	if (v8350==v8351) goto c01_0607; else goto c01_0608;

c01_0607:;

	i8 v8352 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v8352)();

	i8 v8353 = (i8)(intptr_t)c01_s01ed;
	*(i8*)(intptr_t)(ws+4296) = v8353;
	i8 v8354 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8354)();

	i8 v8355 = (i8)(intptr_t)(ws+4264);
	i2 v8356 = *(i2*)(intptr_t)v8355;
	*(i2*)(intptr_t)(ws+4296) = v8356;
	i8 v8357 = (i8)(intptr_t)(f19_print_hex_i16);

	((void(*)(void))(intptr_t)v8357)();

	i8 v8358 = (i8)(intptr_t)c01_s01ee;
	*(i8*)(intptr_t)(ws+4296) = v8358;
	i8 v8359 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8359)();

	i8 v8360 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v8360;
	i8 v8361 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v8361)();

	i4 v8362 = *(i4*)(intptr_t)(ws+4304);
	i8 v8363 = (i8)(intptr_t)(ws+4292);
	*(i4*)(intptr_t)v8363 = v8362;

	i8 v8364 = (i8)(intptr_t)(ws+4292);
	i4 v8365 = *(i4*)(intptr_t)v8364;
	*(i4*)(intptr_t)(ws+4296) = v8365;
	i8 v8366 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v8366)();

	i8 v8367 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v8367)();

c01_0608:;

c01_0604:;

	i8 v8368 = (i8)(intptr_t)(ws+4280);
	i8 v8369 = *(i8*)(intptr_t)v8368;
	i8 v8370 = *(i8*)(intptr_t)v8369;
	i8 v8371 = (i8)(intptr_t)(ws+4280);
	*(i8*)(intptr_t)v8371 = v8370;

	i8 v8372 = (i8)(intptr_t)(ws+4288);
	i2 v8373 = *(i2*)(intptr_t)v8372;
	i2 v8374 = (0U+v8373)+(i2)(-16);
	i8 v8375 = (i8)(intptr_t)(ws+4288);
	*(i2*)(intptr_t)v8375 = v8374;

	goto c01_05fe;

c01_0603:;

	i8 v8376 = (i8)(intptr_t)(ws+4280);
	i8 v8377 = *(i8*)(intptr_t)v8376;
	i8 v8378 = (0U+v8377)+(i8)(+8);
	i8 v8379 = (i8)(intptr_t)(ws+4288);
	i2 v8380 = *(i2*)(intptr_t)v8379;
	i1 v8381 = v8380;
	i8 v8382 = v8381;
	i1 v8383 = (i1)+3;
	i8 v8384 = ((i8)v8382)<<v8383;
	i8 v8385 = (0U+v8378)+v8384;
	i8 v8386 = *(i8*)(intptr_t)v8385;
	i8 v8387 = (i8)(intptr_t)(ws+4272);
	*(i8*)(intptr_t)v8387 = v8386;

}
	void f117_I_b16(void);
	void f406_AddSubr(void);
	void f120_I_countedstring(void);
	void f111_EmitterDeclareSubroutine(void);

// ReadN workspace at ws+4000 length ws+32
void f407_ReadN(void) {

	i8 v8388 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8388)();

	i2 v8389 = *(i2*)(intptr_t)(ws+4144);
	i8 v8390 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8390 = v8389;

	i8 v8391 = (i8)(intptr_t)(ws+4000);
	i2 v8392 = *(i2*)(intptr_t)v8391;
	i8 v8393 = (i8)(intptr_t)(ws+4002);
	*(i2*)(intptr_t)v8393 = v8392;

	i8 v8394 = (i8)(intptr_t)(ws+4002);
	i2 v8395 = *(i2*)(intptr_t)v8394;
	*(i2*)(intptr_t)(ws+4032) = v8395;
	i8 v8396 = (i8)(intptr_t)(f406_AddSubr);

	((void(*)(void))(intptr_t)v8396)();

	i8 v8397 = *(i8*)(intptr_t)(ws+4040);
	i8 v8398 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8398 = v8397;

	i8 v8399 = (i8)(intptr_t)(ws+4008);
	i8 v8400 = *(i8*)(intptr_t)v8399;
	i8 v8401 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8401 = v8400;

	i8 v8402 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v8402)();

	i8 v8403 = *(i8*)(intptr_t)(ws+4120);
	i8 v8404 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v8404 = v8403;

	i8 v8405 = (i8)(intptr_t)(ws+4024);
	i8 v8406 = *(i8*)(intptr_t)v8405;
	i8 v8407 = (i8)(intptr_t)(ws+4016);
	i8 v8408 = *(i8*)(intptr_t)v8407;
	*(i8*)(intptr_t)v8408 = v8406;

	i8 v8409 = (i8)(intptr_t)(ws+4016);
	i8 v8410 = *(i8*)(intptr_t)v8409;
	*(i8*)(intptr_t)(ws+4032) = v8410;
	i8 v8411 = (i8)(intptr_t)(f111_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v8411)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f120_I_countedstring(void);
	void f112_EmitterDeclareExternalSubroutine(void);
	void f37_Free(void);

// ReadX workspace at ws+4000 length ws+40
void f408_ReadX(void) {

	i8 v8412 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8412)();

	i2 v8413 = *(i2*)(intptr_t)(ws+4144);
	i8 v8414 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8414 = v8413;

	i8 v8415 = (i8)(intptr_t)(ws+4000);
	i2 v8416 = *(i2*)(intptr_t)v8415;
	i8 v8417 = (i8)(intptr_t)(ws+4002);
	*(i2*)(intptr_t)v8417 = v8416;

	i8 v8418 = (i8)(intptr_t)(ws+4002);
	i2 v8419 = *(i2*)(intptr_t)v8418;
	*(i2*)(intptr_t)(ws+4264) = v8419;
	i8 v8420 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8420)();

	i8 v8421 = *(i8*)(intptr_t)(ws+4272);
	i8 v8422 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8422 = v8421;

	i8 v8423 = (i8)(intptr_t)(ws+4008);
	i8 v8424 = *(i8*)(intptr_t)v8423;
	i8 v8425 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8425 = v8424;

	i8 v8426 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v8426)();

	i8 v8427 = *(i8*)(intptr_t)(ws+4120);
	i8 v8428 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v8428 = v8427;

	i8 v8429 = (i8)(intptr_t)(ws+4024);
	i8 v8430 = *(i8*)(intptr_t)v8429;
	i8 v8431 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v8431 = v8430;

	i8 v8432 = (i8)(intptr_t)(ws+4016);
	i8 v8433 = *(i8*)(intptr_t)v8432;
	i8 v8434 = (0U+v8433)+(i8)(+8);
	i2 v8435 = *(i2*)(intptr_t)v8434;
	*(i2*)(intptr_t)(ws+4040) = v8435;
	i8 v8436 = (i8)(intptr_t)(ws+4032);
	i8 v8437 = *(i8*)(intptr_t)v8436;
	*(i8*)(intptr_t)(ws+4048) = v8437;
	i8 v8438 = (i8)(intptr_t)(f112_EmitterDeclareExternalSubroutine);

	((void(*)(void))(intptr_t)v8438)();

	i8 v8439 = (i8)(intptr_t)(ws+4032);
	i8 v8440 = *(i8*)(intptr_t)v8439;
	*(i8*)(intptr_t)(ws+4288) = v8440;
	i8 v8441 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v8441)();

}
	void f405_I_node(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f392_Generate(void);

// ReadM workspace at ws+4000 length ws+32
void f409_ReadM(void) {

	i8 v8442 = (i8)(intptr_t)(f405_I_node);

	((void(*)(void))(intptr_t)v8442)();

	i8 v8443 = *(i8*)(intptr_t)(ws+4032);
	i8 v8444 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v8444 = v8443;

	i8 v8445 = (i8)(intptr_t)(ws+4000);
	i8 v8446 = *(i8*)(intptr_t)v8445;
	i8 v8447 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8447 = v8446;

	i8 v8448 = (i8)(intptr_t)(ws+4008);
	i8 v8449 = *(i8*)(intptr_t)v8448;
	i8 v8450 = (0U+v8449)+(i8)(+256);
	i1 v8451 = *(i1*)(intptr_t)v8450;
	i8 v8452 = (i8)(intptr_t)(ws+4016);
	*(i1*)(intptr_t)v8452 = v8451;

	i8 v8453 = (i8)(intptr_t)(ws+4016);
	i1 v8454 = *(i1*)(intptr_t)v8453;
	i1 v8455 = (i1)+4;
	if (v8454==v8455) goto c01_060c; else goto c01_060d;

c01_060c:;

	i8 v8456 = (i8)(intptr_t)(ws+4008);
	i8 v8457 = *(i8*)(intptr_t)v8456;
	i8 v8458 = *(i8*)(intptr_t)v8457;
	i8 v8459 = (i8)(intptr_t)(ws+4024);
	*(i8*)(intptr_t)v8459 = v8458;

	i8 v8460 = (i8)(intptr_t)(ws+48);
	i8 v8461 = *(i8*)(intptr_t)v8460;
	i8 v8462 = (i8)(intptr_t)(ws+4024);
	i8 v8463 = *(i8*)(intptr_t)v8462;
	i8 v8464 = (0U+v8463)+(i8)(+16);
	*(i8*)(intptr_t)v8464 = v8461;

	i8 v8465 = (i8)(intptr_t)(ws+4024);
	i8 v8466 = *(i8*)(intptr_t)v8465;
	i8 v8467 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v8467 = v8466;

	i8 v8468 = (i8)(intptr_t)(ws+48);
	i8 v8469 = *(i8*)(intptr_t)v8468;
	i8 v8470 = *(i8*)(intptr_t)v8469;
	*(i8*)(intptr_t)(ws+4296) = v8470;
	i8 v8471 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8471)();

	i8 v8472 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v8472)();

c01_060d:;

c01_0609:;

	i8 v8473 = (i8)(intptr_t)(ws+4008);
	i8 v8474 = *(i8*)(intptr_t)v8473;
	*(i8*)(intptr_t)(ws+4032) = v8474;
	i8 v8475 = (i8)(intptr_t)(f392_Generate);

	((void(*)(void))(intptr_t)v8475)();

	i8 v8476 = (i8)(intptr_t)(ws+4016);
	i1 v8477 = *(i1*)(intptr_t)v8476;
	i1 v8478 = (i1)+5;
	if (v8477==v8478) goto c01_0611; else goto c01_0612;

c01_0611:;

	i8 v8479 = (i8)(intptr_t)(ws+48);
	i8 v8480 = *(i8*)(intptr_t)v8479;
	i8 v8481 = (0U+v8480)+(i8)(+16);
	i8 v8482 = *(i8*)(intptr_t)v8481;
	i8 v8483 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)v8483 = v8482;

c01_0612:;

c01_060e:;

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

	i8 v8484 = (i8)(intptr_t)(ws+4040);
	i8 v8485 = *(i8*)(intptr_t)v8484;
	i8 v8486 = *(i8*)(intptr_t)v8485;
	i8 v8487 = (i8)+0;
	if (v8486==v8487) goto c01_0617; else goto c01_0616;

c01_0616:;

	i8 v8488 = (i8)(intptr_t)c01_s01ef;
	*(i8*)(intptr_t)(ws+4288) = v8488;
	i8 v8489 = (i8)(intptr_t)(f69_SimpleError);

	((void(*)(void))(intptr_t)v8489)();

c01_0617:;

c01_0613:;

	i8 v8490 = (i8)(intptr_t)(ws+4032);
	i1 v8491 = *(i1*)(intptr_t)v8490;
	i8 v8492 = v8491;
	i1 v8493 = (i1)+3;
	i8 v8494 = ((i8)v8492)<<v8493;
	*(i8*)(intptr_t)(ws+4160) = v8494;
	i8 v8495 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v8495)();

	i8 v8496 = *(i8*)(intptr_t)(ws+4168);
	i8 v8497 = (i8)(intptr_t)(ws+4048);
	*(i8*)(intptr_t)v8497 = v8496;

	i8 v8498 = (i8)(intptr_t)(ws+4048);
	i8 v8499 = *(i8*)(intptr_t)v8498;
	i8 v8500 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v8500 = v8499;

	i8 v8501 = (i8)(intptr_t)(ws+4056);
	i8 v8502 = *(i8*)(intptr_t)v8501;
	i8 v8503 = (i8)(intptr_t)(ws+4040);
	i8 v8504 = *(i8*)(intptr_t)v8503;
	*(i8*)(intptr_t)v8504 = v8502;

c01_0618:;

	i8 v8505 = (i8)(intptr_t)(ws+4032);
	i1 v8506 = *(i1*)(intptr_t)v8505;
	i1 v8507 = (i1)+0;
	if (v8506==v8507) goto c01_061d; else goto c01_061c;

c01_061c:;

	i8 v8508 = (i8)+24;
	*(i8*)(intptr_t)(ws+4160) = v8508;
	i8 v8509 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v8509)();

	i8 v8510 = *(i8*)(intptr_t)(ws+4168);
	i8 v8511 = (i8)(intptr_t)(ws+4064);
	*(i8*)(intptr_t)v8511 = v8510;

	i8 v8512 = (i8)(intptr_t)(ws+4064);
	i8 v8513 = *(i8*)(intptr_t)v8512;
	i8 v8514 = (i8)(intptr_t)(ws+4072);
	*(i8*)(intptr_t)v8514 = v8513;

	i8 v8515 = (i8)(intptr_t)(ws+4072);
	i8 v8516 = *(i8*)(intptr_t)v8515;
	i8 v8517 = (i8)(intptr_t)(ws+4056);
	i8 v8518 = *(i8*)(intptr_t)v8517;
	*(i8*)(intptr_t)v8518 = v8516;

	i8 v8519 = (i8)(intptr_t)(ws+4056);
	i8 v8520 = *(i8*)(intptr_t)v8519;
	i8 v8521 = (0U+v8520)+(i8)(+8);
	i8 v8522 = (i8)(intptr_t)(ws+4056);
	*(i8*)(intptr_t)v8522 = v8521;

	i8 v8523 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8523)();

	i2 v8524 = *(i2*)(intptr_t)(ws+4144);
	i8 v8525 = (i8)(intptr_t)(ws+4080);
	*(i2*)(intptr_t)v8525 = v8524;

	i8 v8526 = (i8)(intptr_t)(ws+4080);
	i2 v8527 = *(i2*)(intptr_t)v8526;
	*(i2*)(intptr_t)(ws+4264) = v8527;
	i8 v8528 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8528)();

	i8 v8529 = *(i8*)(intptr_t)(ws+4272);
	i8 v8530 = (i8)(intptr_t)(ws+4088);
	*(i8*)(intptr_t)v8530 = v8529;

	i8 v8531 = (i8)(intptr_t)(ws+4088);
	i8 v8532 = *(i8*)(intptr_t)v8531;
	i8 v8533 = (i8)(intptr_t)(ws+4072);
	i8 v8534 = *(i8*)(intptr_t)v8533;
	*(i8*)(intptr_t)v8534 = v8532;

	i8 v8535 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8535)();

	i1 v8536 = *(i1*)(intptr_t)(ws+4160);
	i8 v8537 = (i8)(intptr_t)(ws+4096);
	*(i1*)(intptr_t)v8537 = v8536;

	i8 v8538 = (i8)(intptr_t)(ws+4096);
	i1 v8539 = *(i1*)(intptr_t)v8538;
	i8 v8540 = (i8)(intptr_t)(ws+4072);
	i8 v8541 = *(i8*)(intptr_t)v8540;
	i8 v8542 = (0U+v8541)+(i8)(+10);
	*(i1*)(intptr_t)v8542 = v8539;

	i8 v8543 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v8543)();

	i2 v8544 = *(i2*)(intptr_t)(ws+4136);
	i8 v8545 = (i8)(intptr_t)(ws+4098);
	*(i2*)(intptr_t)v8545 = v8544;

	i8 v8546 = (i8)(intptr_t)(ws+4098);
	i2 v8547 = *(i2*)(intptr_t)v8546;
	i8 v8548 = (i8)(intptr_t)(ws+4072);
	i8 v8549 = *(i8*)(intptr_t)v8548;
	i8 v8550 = (0U+v8549)+(i8)(+12);
	*(i2*)(intptr_t)v8550 = v8547;

	i8 v8551 = (i8)(intptr_t)(f120_I_countedstring);

	((void(*)(void))(intptr_t)v8551)();

	i8 v8552 = *(i8*)(intptr_t)(ws+4120);
	i8 v8553 = (i8)(intptr_t)(ws+4104);
	*(i8*)(intptr_t)v8553 = v8552;

	i8 v8554 = (i8)(intptr_t)(ws+4104);
	i8 v8555 = *(i8*)(intptr_t)v8554;
	i8 v8556 = (i8)(intptr_t)(ws+4072);
	i8 v8557 = *(i8*)(intptr_t)v8556;
	i8 v8558 = (0U+v8557)+(i8)(+16);
	*(i8*)(intptr_t)v8558 = v8555;

	i8 v8559 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8559)();

	i1 v8560 = *(i1*)(intptr_t)(ws+4160);
	i8 v8561 = (i8)(intptr_t)(ws+4112);
	*(i1*)(intptr_t)v8561 = v8560;

	i8 v8562 = (i8)(intptr_t)(ws+4112);
	i1 v8563 = *(i1*)(intptr_t)v8562;
	i8 v8564 = (i8)(intptr_t)(ws+4072);
	i8 v8565 = *(i8*)(intptr_t)v8564;
	i8 v8566 = (0U+v8565)+(i8)(+14);
	*(i1*)(intptr_t)v8566 = v8563;

	i8 v8567 = (i8)(intptr_t)(ws+4032);
	i1 v8568 = *(i1*)(intptr_t)v8567;
	i1 v8569 = (0U+v8568)+(i1)(-1);
	i8 v8570 = (i8)(intptr_t)(ws+4032);
	*(i1*)(intptr_t)v8570 = v8569;

	goto c01_0618;

c01_061d:;

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f410_ReadParameters(void);

// ReadI workspace at ws+4000 length ws+25
void f411_ReadI(void) {

	i8 v8571 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8571)();

	i2 v8572 = *(i2*)(intptr_t)(ws+4144);
	i8 v8573 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8573 = v8572;

	i8 v8574 = (i8)(intptr_t)(ws+4000);
	i2 v8575 = *(i2*)(intptr_t)v8574;
	*(i2*)(intptr_t)(ws+4264) = v8575;
	i8 v8576 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8576)();

	i8 v8577 = *(i8*)(intptr_t)(ws+4272);
	i8 v8578 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8578 = v8577;

	i8 v8579 = (i8)(intptr_t)(ws+4008);
	i8 v8580 = *(i8*)(intptr_t)v8579;
	i8 v8581 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8581 = v8580;

	i8 v8582 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8582)();

	i1 v8583 = *(i1*)(intptr_t)(ws+4160);
	i8 v8584 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8584 = v8583;

	i8 v8585 = (i8)(intptr_t)(ws+4024);
	i1 v8586 = *(i1*)(intptr_t)v8585;
	i8 v8587 = (i8)(intptr_t)(ws+4016);
	i8 v8588 = *(i8*)(intptr_t)v8587;
	i8 v8589 = (0U+v8588)+(i8)(+48);
	*(i1*)(intptr_t)v8589 = v8586;

	i8 v8590 = (i8)(intptr_t)(ws+4016);
	i8 v8591 = *(i8*)(intptr_t)v8590;
	i8 v8592 = (0U+v8591)+(i8)(+48);
	i1 v8593 = *(i1*)(intptr_t)v8592;
	*(i1*)(intptr_t)(ws+4032) = v8593;
	i8 v8594 = (i8)(intptr_t)(ws+4016);
	i8 v8595 = *(i8*)(intptr_t)v8594;
	i8 v8596 = (0U+v8595)+(i8)(+32);
	*(i8*)(intptr_t)(ws+4040) = v8596;
	i8 v8597 = (i8)(intptr_t)(f410_ReadParameters);

	((void(*)(void))(intptr_t)v8597)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f410_ReadParameters(void);

// ReadO workspace at ws+4000 length ws+25
void f412_ReadO(void) {

	i8 v8598 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8598)();

	i2 v8599 = *(i2*)(intptr_t)(ws+4144);
	i8 v8600 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8600 = v8599;

	i8 v8601 = (i8)(intptr_t)(ws+4000);
	i2 v8602 = *(i2*)(intptr_t)v8601;
	*(i2*)(intptr_t)(ws+4264) = v8602;
	i8 v8603 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8603)();

	i8 v8604 = *(i8*)(intptr_t)(ws+4272);
	i8 v8605 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8605 = v8604;

	i8 v8606 = (i8)(intptr_t)(ws+4008);
	i8 v8607 = *(i8*)(intptr_t)v8606;
	i8 v8608 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8608 = v8607;

	i8 v8609 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8609)();

	i1 v8610 = *(i1*)(intptr_t)(ws+4160);
	i8 v8611 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8611 = v8610;

	i8 v8612 = (i8)(intptr_t)(ws+4024);
	i1 v8613 = *(i1*)(intptr_t)v8612;
	i8 v8614 = (i8)(intptr_t)(ws+4016);
	i8 v8615 = *(i8*)(intptr_t)v8614;
	i8 v8616 = (0U+v8615)+(i8)(+49);
	*(i1*)(intptr_t)v8616 = v8613;

	i8 v8617 = (i8)(intptr_t)(ws+4016);
	i8 v8618 = *(i8*)(intptr_t)v8617;
	i8 v8619 = (0U+v8618)+(i8)(+49);
	i1 v8620 = *(i1*)(intptr_t)v8619;
	*(i1*)(intptr_t)(ws+4032) = v8620;
	i8 v8621 = (i8)(intptr_t)(ws+4016);
	i8 v8622 = *(i8*)(intptr_t)v8621;
	i8 v8623 = (0U+v8622)+(i8)(+40);
	*(i8*)(intptr_t)(ws+4040) = v8623;
	i8 v8624 = (i8)(intptr_t)(f410_ReadParameters);

	((void(*)(void))(intptr_t)v8624)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);
	void f119_I_bsize(void);
	void f115_EmitterDeclareWorkspace(void);

// ReadW workspace at ws+4000 length ws+30
void f413_ReadW(void) {

	i8 v8625 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8625)();

	i2 v8626 = *(i2*)(intptr_t)(ws+4144);
	i8 v8627 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8627 = v8626;

	i8 v8628 = (i8)(intptr_t)(ws+4000);
	i2 v8629 = *(i2*)(intptr_t)v8628;
	*(i2*)(intptr_t)(ws+4264) = v8629;
	i8 v8630 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8630)();

	i8 v8631 = *(i8*)(intptr_t)(ws+4272);
	i8 v8632 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8632 = v8631;

	i8 v8633 = (i8)(intptr_t)(ws+4008);
	i8 v8634 = *(i8*)(intptr_t)v8633;
	i8 v8635 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8635 = v8634;

	i8 v8636 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8636)();

	i1 v8637 = *(i1*)(intptr_t)(ws+4160);
	i8 v8638 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8638 = v8637;

	i8 v8639 = (i8)(intptr_t)(ws+4024);
	i1 v8640 = *(i1*)(intptr_t)v8639;
	i8 v8641 = (i8)(intptr_t)(ws+4025);
	*(i1*)(intptr_t)v8641 = v8640;

	i8 v8642 = (i8)(intptr_t)(f119_I_bsize);

	((void(*)(void))(intptr_t)v8642)();

	i2 v8643 = *(i2*)(intptr_t)(ws+4136);
	i8 v8644 = (i8)(intptr_t)(ws+4026);
	*(i2*)(intptr_t)v8644 = v8643;

	i8 v8645 = (i8)(intptr_t)(ws+4026);
	i2 v8646 = *(i2*)(intptr_t)v8645;
	i8 v8647 = (i8)(intptr_t)(ws+4028);
	*(i2*)(intptr_t)v8647 = v8646;

	i8 v8648 = (i8)(intptr_t)(ws+4016);
	i8 v8649 = *(i8*)(intptr_t)v8648;
	i8 v8650 = (0U+v8649)+(i8)(+8);
	i2 v8651 = *(i2*)(intptr_t)v8650;
	*(i2*)(intptr_t)(ws+4032) = v8651;
	i8 v8652 = (i8)(intptr_t)(ws+4025);
	i1 v8653 = *(i1*)(intptr_t)v8652;
	*(i1*)(intptr_t)(ws+4034) = v8653;
	i8 v8654 = (i8)(intptr_t)(ws+4028);
	i2 v8655 = *(i2*)(intptr_t)v8654;
	*(i2*)(intptr_t)(ws+4036) = v8655;
	i8 v8656 = (i8)(intptr_t)(f115_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v8656)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f113_EmitterReferenceSubroutineById(void);

// ReadR workspace at ws+4000 length ws+48
void f414_ReadR(void) {

	i8 v8657 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8657)();

	i2 v8658 = *(i2*)(intptr_t)(ws+4144);
	i8 v8659 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8659 = v8658;

	i8 v8660 = (i8)(intptr_t)(ws+4000);
	i2 v8661 = *(i2*)(intptr_t)v8660;
	*(i2*)(intptr_t)(ws+4264) = v8661;
	i8 v8662 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8662)();

	i8 v8663 = *(i8*)(intptr_t)(ws+4272);
	i8 v8664 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8664 = v8663;

	i8 v8665 = (i8)(intptr_t)(ws+4008);
	i8 v8666 = *(i8*)(intptr_t)v8665;
	i8 v8667 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8667 = v8666;

	i8 v8668 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8668)();

	i2 v8669 = *(i2*)(intptr_t)(ws+4144);
	i8 v8670 = (i8)(intptr_t)(ws+4024);
	*(i2*)(intptr_t)v8670 = v8669;

	i8 v8671 = (i8)(intptr_t)(ws+4024);
	i2 v8672 = *(i2*)(intptr_t)v8671;
	*(i2*)(intptr_t)(ws+4264) = v8672;
	i8 v8673 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8673)();

	i8 v8674 = *(i8*)(intptr_t)(ws+4272);
	i8 v8675 = (i8)(intptr_t)(ws+4032);
	*(i8*)(intptr_t)v8675 = v8674;

	i8 v8676 = (i8)(intptr_t)(ws+4032);
	i8 v8677 = *(i8*)(intptr_t)v8676;
	i8 v8678 = (i8)(intptr_t)(ws+4040);
	*(i8*)(intptr_t)v8678 = v8677;

	i8 v8679 = (i8)(intptr_t)(ws+4016);
	i8 v8680 = *(i8*)(intptr_t)v8679;
	i8 v8681 = (0U+v8680)+(i8)(+8);
	i2 v8682 = *(i2*)(intptr_t)v8681;
	*(i2*)(intptr_t)(ws+4048) = v8682;
	i8 v8683 = (i8)(intptr_t)(ws+4040);
	i8 v8684 = *(i8*)(intptr_t)v8683;
	i8 v8685 = (0U+v8684)+(i8)(+8);
	i2 v8686 = *(i2*)(intptr_t)v8685;
	*(i2*)(intptr_t)(ws+4050) = v8686;
	i8 v8687 = (i8)(intptr_t)(f113_EmitterReferenceSubroutineById);

	((void(*)(void))(intptr_t)v8687)();

}
	void f117_I_b16(void);
	void f66_FindSubr(void);
	void f116_I_b8(void);

// ReadF workspace at ws+4000 length ws+25
void f415_ReadF(void) {

	i8 v8688 = (i8)(intptr_t)(f117_I_b16);

	((void(*)(void))(intptr_t)v8688)();

	i2 v8689 = *(i2*)(intptr_t)(ws+4144);
	i8 v8690 = (i8)(intptr_t)(ws+4000);
	*(i2*)(intptr_t)v8690 = v8689;

	i8 v8691 = (i8)(intptr_t)(ws+4000);
	i2 v8692 = *(i2*)(intptr_t)v8691;
	*(i2*)(intptr_t)(ws+4264) = v8692;
	i8 v8693 = (i8)(intptr_t)(f66_FindSubr);

	((void(*)(void))(intptr_t)v8693)();

	i8 v8694 = *(i8*)(intptr_t)(ws+4272);
	i8 v8695 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8695 = v8694;

	i8 v8696 = (i8)(intptr_t)(ws+4008);
	i8 v8697 = *(i8*)(intptr_t)v8696;
	i8 v8698 = (i8)(intptr_t)(ws+4016);
	*(i8*)(intptr_t)v8698 = v8697;

	i8 v8699 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8699)();

	i1 v8700 = *(i1*)(intptr_t)(ws+4160);
	i8 v8701 = (i8)(intptr_t)(ws+4024);
	*(i1*)(intptr_t)v8701 = v8700;

	i8 v8702 = (i8)(intptr_t)(ws+4024);
	i1 v8703 = *(i1*)(intptr_t)v8702;
	i8 v8704 = (i8)(intptr_t)(ws+4016);
	i8 v8705 = *(i8*)(intptr_t)v8704;
	i8 v8706 = (0U+v8705)+(i8)(+50);
	*(i1*)(intptr_t)v8706 = v8703;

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

	i8 v8707 = (i8)(intptr_t)(ws+3856);
	*(i8*)(intptr_t)(ws+4184) = v8707;
	i8 v8708 = (i8)+136;
	*(i8*)(intptr_t)(ws+4192) = v8708;
	i8 v8709 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v8709)();

c01_061e:;

	i8 v8710 = (i8)(intptr_t)(f116_I_b8);

	((void(*)(void))(intptr_t)v8710)();

	i1 v8711 = *(i1*)(intptr_t)(ws+4160);
	i8 v8712 = (i8)(intptr_t)(ws+3992);
	*(i1*)(intptr_t)v8712 = v8711;

	i8 v8713 = (i8)(intptr_t)(ws+3992);
	i1 v8714 = *(i1*)(intptr_t)v8713;
	i8 v8715 = (i8)(intptr_t)(ws+3993);
	*(i1*)(intptr_t)v8715 = v8714;

	i8 v8716 = (i8)(intptr_t)(ws+3993);
	i1 v8717 = *(i1*)(intptr_t)v8716;

	if (v8717 != +69) goto c01_0621;

	return;

c01_0621:;

	if (v8717 != +78) goto c01_0622;

	i8 v8718 = (i8)(intptr_t)(f407_ReadN);

	((void(*)(void))(intptr_t)v8718)();

	goto c01_0620;

c01_0622:;

	if (v8717 != +88) goto c01_0623;

	i8 v8719 = (i8)(intptr_t)(f408_ReadX);

	((void(*)(void))(intptr_t)v8719)();

	goto c01_0620;

c01_0623:;

	if (v8717 != +77) goto c01_0624;

	i8 v8720 = (i8)(intptr_t)(f409_ReadM);

	((void(*)(void))(intptr_t)v8720)();

	goto c01_0620;

c01_0624:;

	if (v8717 != +73) goto c01_0625;

	i8 v8721 = (i8)(intptr_t)(f411_ReadI);

	((void(*)(void))(intptr_t)v8721)();

	goto c01_0620;

c01_0625:;

	if (v8717 != +79) goto c01_0626;

	i8 v8722 = (i8)(intptr_t)(f412_ReadO);

	((void(*)(void))(intptr_t)v8722)();

	goto c01_0620;

c01_0626:;

	if (v8717 != +87) goto c01_0627;

	i8 v8723 = (i8)(intptr_t)(f413_ReadW);

	((void(*)(void))(intptr_t)v8723)();

	goto c01_0620;

c01_0627:;

	if (v8717 != +82) goto c01_0628;

	i8 v8724 = (i8)(intptr_t)(f414_ReadR);

	((void(*)(void))(intptr_t)v8724)();

	goto c01_0620;

c01_0628:;

	if (v8717 != +70) goto c01_0629;

	i8 v8725 = (i8)(intptr_t)(f415_ReadF);

	((void(*)(void))(intptr_t)v8725)();

	goto c01_0620;

c01_0629:;

	i8 v8726 = (i8)(intptr_t)(f67_StartError);

	((void(*)(void))(intptr_t)v8726)();

	i8 v8727 = (i8)(intptr_t)c01_s01f0;
	*(i8*)(intptr_t)(ws+4296) = v8727;
	i8 v8728 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8728)();

	i8 v8729 = (i8)(intptr_t)(ws+3993);
	i1 v8730 = *(i1*)(intptr_t)v8729;
	*(i1*)(intptr_t)(ws+4304) = v8730;
	i8 v8731 = (i8)(intptr_t)(f18_print_hex_i8);

	((void(*)(void))(intptr_t)v8731)();

	i8 v8732 = (i8)(intptr_t)c01_s01f1;
	*(i8*)(intptr_t)(ws+4296) = v8732;
	i8 v8733 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8733)();

	i8 v8734 = (i8)(intptr_t)(ws+2812);
	*(i8*)(intptr_t)(ws+4296) = v8734;
	i8 v8735 = (i8)(intptr_t)(f49_FCBPos);

	((void(*)(void))(intptr_t)v8735)();

	i4 v8736 = *(i4*)(intptr_t)(ws+4304);
	i8 v8737 = (i8)(intptr_t)(ws+3996);
	*(i4*)(intptr_t)v8737 = v8736;

	i8 v8738 = (i8)(intptr_t)(ws+3996);
	i4 v8739 = *(i4*)(intptr_t)v8738;
	*(i4*)(intptr_t)(ws+4296) = v8739;
	i8 v8740 = (i8)(intptr_t)(f20_print_hex_i32);

	((void(*)(void))(intptr_t)v8740)();

	i8 v8741 = (i8)(intptr_t)(f68_EndError);

	((void(*)(void))(intptr_t)v8741)();

c01_0620:;


	goto c01_061e;

c01_061f:;

}
	void f38_GetFreeMemory(void);
	void f16_print_i16(void);
const i1 c01_s01f2[] = { 0x6b,0x42,0x20,0x66,0x72,0x65,0x65,0x0a,0 };
	void f11_print(void);

// PrintFreeMemory workspace at ws+3992 length ws+8
void f417_PrintFreeMemory(void) {

	i8 v8742 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v8742)();

	i8 v8743 = *(i8*)(intptr_t)(ws+4000);
	i8 v8744 = (i8)(intptr_t)(ws+3992);
	*(i8*)(intptr_t)v8744 = v8743;

	i8 v8745 = (i8)(intptr_t)(ws+3992);
	i8 v8746 = *(i8*)(intptr_t)v8745;
	i1 v8747 = (i1)+10;
	i8 v8748 = ((i8)v8746)>>v8747;
	i2 v8749 = v8748;
	*(i2*)(intptr_t)(ws+4000) = v8749;
	i8 v8750 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v8750)();

	i8 v8751 = (i8)(intptr_t)c01_s01f2;
	*(i8*)(intptr_t)(ws+4296) = v8751;
	i8 v8752 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8752)();

}
const i1 c01_s01f3[] = { 0x73,0x79,0x6e,0x74,0x61,0x78,0x20,0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0x63,0x6f,0x77,0x62,0x65,0x20,0x5b,0x2d,0x49,0x70,0x61,0x74,0x68,0x5d,0x20,0x3c,0x69,0x6e,0x66,0x69,0x6c,0x65,0x3e,0x20,0x3c,0x6f,0x75,0x74,0x66,0x69,0x6c,0x65,0x3e,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// SyntaxError workspace at ws+4016 length ws+0
void f418_SyntaxError(void) {

	i8 v8753 = (i8)(intptr_t)c01_s01f3;
	*(i8*)(intptr_t)(ws+4296) = v8753;
	i8 v8754 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8754)();

	i8 v8755 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v8755)();

}
	void f23_ArgvInit(void);
	void f24_ArgvNext(void);
	void f24_ArgvNext(void);
	void f24_ArgvNext(void);
	void f418_SyntaxError(void);

// ParseArguments workspace at ws+3992 length ws+24
void f419_ParseArguments(void) {

	i8 v8756 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v8756)();

	i8 v8757 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8757)();

	i8 v8758 = *(i8*)(intptr_t)(ws+4016);
	i8 v8759 = (i8)(intptr_t)(ws+3992);
	*(i8*)(intptr_t)v8759 = v8758;

	i8 v8760 = (i8)(intptr_t)(ws+3992);
	i8 v8761 = *(i8*)(intptr_t)v8760;
	i8 v8762 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v8762 = v8761;

	i8 v8763 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8763)();

	i8 v8764 = *(i8*)(intptr_t)(ws+4016);
	i8 v8765 = (i8)(intptr_t)(ws+4000);
	*(i8*)(intptr_t)v8765 = v8764;

	i8 v8766 = (i8)(intptr_t)(ws+4000);
	i8 v8767 = *(i8*)(intptr_t)v8766;
	i8 v8768 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v8768 = v8767;

	i8 v8769 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v8769)();

	i8 v8770 = *(i8*)(intptr_t)(ws+4016);
	i8 v8771 = (i8)(intptr_t)(ws+4008);
	*(i8*)(intptr_t)v8771 = v8770;

	i8 v8772 = (i8)(intptr_t)(ws+4008);
	i8 v8773 = *(i8*)(intptr_t)v8772;
	i8 v8774 = (i8)+0;
	if (v8773==v8774) goto c01_0634; else goto c01_0631;

c01_0634:;

	i8 v8775 = (i8)(intptr_t)(ws+32);
	i8 v8776 = *(i8*)(intptr_t)v8775;
	i8 v8777 = (i8)+0;
	if (v8776==v8777) goto c01_0631; else goto c01_0633;

c01_0633:;

	i8 v8778 = (i8)(intptr_t)(ws+40);
	i8 v8779 = *(i8*)(intptr_t)v8778;
	i8 v8780 = (i8)+0;
	if (v8779==v8780) goto c01_0631; else goto c01_0632;

c01_0631:;

	i8 v8781 = (i8)(intptr_t)(f418_SyntaxError);

	((void(*)(void))(intptr_t)v8781)();

c01_0632:;

c01_062a:;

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

	i2 v1452 = (i2)+0;
	i8 v1453 = (i8)(intptr_t)(ws+56);
	*(i2*)(intptr_t)v1453 = v1452;

	i2 v1454 = (i2)+0;
	i8 v1455 = (i8)(intptr_t)(ws+58);
	*(i2*)(intptr_t)v1455 = v1454;


	i8 v1456 = (i8)(intptr_t)(ws+64);
	i8 v1457 = (i8)+8;
	i8 v1458 = (0U+v1457)*(i8)(+0);
	i8 v1459 = (0U+v1456)+v1458;
	i8 v1460 = (i8)(intptr_t)(ws+192);
	*(i8*)(intptr_t)v1460 = v1459;












	i8 v1570 = (i8)+0;
	i8 v1571 = (i8)(intptr_t)(ws+200);
	*(i8*)(intptr_t)v1571 = v1570;




	i2 v1622 = (i2)+0;
	i8 v1623 = (i8)(intptr_t)(ws+2782);
	*(i2*)(intptr_t)v1623 = v1622;

	i8 v1624 = (i8)+0;
	i8 v1625 = (i8)(intptr_t)(ws+2800);
	*(i8*)(intptr_t)v1625 = v1624;

	i1 v1626 = (i1)+0;
	i8 v1627 = (i8)(intptr_t)(ws+2808);
	*(i1*)(intptr_t)v1627 = v1626;








































































	i8 v3022 = (i8)(intptr_t)(ws+3464);
	*(i8*)(intptr_t)(ws+4184) = v3022;
	i8 v3023 = (i8)+116;
	*(i8*)(intptr_t)(ws+4192) = v3023;
	i8 v3024 = (i8)(intptr_t)(f22_MemZero);

	((void(*)(void))(intptr_t)v3024)();


	i8 v3028 = (i8)(intptr_t)(f149_PreferredValuesReset);

	((void(*)(void))(intptr_t)v3028)();

	i1 v3029 = (i1)+0;
	i8 v3030 = (i8)(intptr_t)(ws+3700);
	*(i1*)(intptr_t)v3030 = v3029;



	i8 v3045 = (i8)+0;
	i8 v3046 = (i8)(intptr_t)(ws+3704);
	*(i8*)(intptr_t)v3046 = v3045;










	i2 v3224 = (i2)+1;
	i8 v3225 = (i8)(intptr_t)(ws+3842);
	*(i2*)(intptr_t)v3225 = v3224;































	i2 v4031 = (i2)+0;
	i8 v4032 = (i8)(intptr_t)(ws+3844);
	*(i2*)(intptr_t)v4032 = v4031;


	i1 v4085 = (i1)+0;
	i8 v4086 = (i8)(intptr_t)(ws+3854);
	*(i1*)(intptr_t)v4086 = v4085;

	i1 v4087 = (i1)+0;
	i8 v4088 = (i8)(intptr_t)(ws+3855);
	*(i1*)(intptr_t)v4088 = v4087;















































	i8 v8782 = (i8)(intptr_t)c01_s01f4;
	*(i8*)(intptr_t)(ws+4296) = v8782;
	i8 v8783 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8783)();

	i8 v8784 = (i8)(intptr_t)(f417_PrintFreeMemory);

	((void(*)(void))(intptr_t)v8784)();

	i8 v8785 = (i8)(intptr_t)(f419_ParseArguments);

	((void(*)(void))(intptr_t)v8785)();

	i8 v8786 = (i8)(intptr_t)(ws+32);
	i8 v8787 = *(i8*)(intptr_t)v8786;
	*(i8*)(intptr_t)(ws+3992) = v8787;
	i8 v8788 = (i8)(intptr_t)(f121_InputterOpenfile);

	((void(*)(void))(intptr_t)v8788)();

	i8 v8789 = (i8)(intptr_t)(ws+40);
	i8 v8790 = *(i8*)(intptr_t)v8789;
	*(i8*)(intptr_t)(ws+3992) = v8790;
	i8 v8791 = (i8)(intptr_t)(f109_EmitterOpenfile);

	((void(*)(void))(intptr_t)v8791)();

	i8 v8792 = (i8)(intptr_t)(f416_ProcessFile);

	((void(*)(void))(intptr_t)v8792)();

	i8 v8793 = (i8)(intptr_t)(f110_EmitterClosefile);

	((void(*)(void))(intptr_t)v8793)();

	i8 v8794 = (i8)(intptr_t)(f122_InputterClosefile);

	((void(*)(void))(intptr_t)v8794)();

	i8 v8795 = (i8)(intptr_t)c01_s01f5;
	*(i8*)(intptr_t)(ws+4296) = v8795;
	i8 v8796 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v8796)();

	i8 v8797 = (i8)(intptr_t)(f417_PrintFreeMemory);

	((void(*)(void))(intptr_t)v8797)();

}
void cmain(void) {
	f2___main();
}
