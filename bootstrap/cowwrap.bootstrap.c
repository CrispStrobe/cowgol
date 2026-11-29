#include "cowgol.h"
static i8 workspace[0x00bd];
#define ws ((i1*)workspace)

// AlignUp workspace at ws+1488 length ws+16
void f3_AlignUp(void) {

	i8 v1 = (i8)(intptr_t)(ws+1488);
	i8 v2 = *(i8*)(intptr_t)v1;
	i8 v3 = (0U+v2)+(i8)(+7);
	i8 v4 = (0U+v3)&(i8)(-8);
	i8 v5 = (i8)(intptr_t)(ws+1496);
	*(i8*)(intptr_t)v5 = v4;

}

// ExitWithError workspace at ws+1392 length ws+0
void f5_ExitWithError(void) {


	
exit(1); 



}

// MemSet workspace at ws+1488 length ws+24
void f6_MemSet(void) {


	
memset((void*)(intptr_t) 
*(i8*)(intptr_t)(ws+1488) 
,  
*(i1*)(intptr_t)(ws+1496) 
,  
*(i8*)(intptr_t)(ws+1504) 
); 



}

// print_char workspace at ws+1408 length ws+1
void f8_print_char(void) {


	
putchar( 
*(i1*)(intptr_t)(ws+1408) 
); 



}
	void f8_print_char(void);

// print workspace at ws+1392 length ws+9
void f11_print(void) {

c01_0001:;

	i8 v18 = (i8)(intptr_t)(ws+1392);
	i8 v19 = *(i8*)(intptr_t)v18;
	i1 v20 = *(i1*)(intptr_t)v19;
	i8 v21 = (i8)(intptr_t)(ws+1400);
	*(i1*)(intptr_t)v21 = v20;

	i8 v22 = (i8)(intptr_t)(ws+1400);
	i1 v23 = *(i1*)(intptr_t)v22;
	i1 v24 = (i1)+0;
	if (v23==v24) goto c01_0006; else goto c01_0007;

c01_0006:;

	return;

c01_0007:;

c01_0003:;

	i8 v25 = (i8)(intptr_t)(ws+1400);
	i1 v26 = *(i1*)(intptr_t)v25;
	*(i1*)(intptr_t)(ws+1408) = v26;
	i8 v27 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v27)();

	i8 v28 = (i8)(intptr_t)(ws+1392);
	i8 v29 = *(i8*)(intptr_t)v28;
	i8 v30 = (0U+v29)+(i8)(+1);
	i8 v31 = (i8)(intptr_t)(ws+1392);
	*(i8*)(intptr_t)v31 = v30;

	goto c01_0001;

c01_0002:;

}
	void f8_print_char(void);

// print_nl workspace at ws+1320 length ws+0
void f12_print_nl(void) {

	i1 v32 = (i1)+10;
	*(i1*)(intptr_t)(ws+1408) = v32;
	i8 v33 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v33)();

}

// UIToA workspace at ws+1240 length ws+49
void f13_UIToA(void) {

	i8 v34 = (i8)(intptr_t)(ws+1248);
	i8 v35 = *(i8*)(intptr_t)v34;
	i8 v36 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v36 = v35;

c01_0008:;

	i8 v37 = (i8)(intptr_t)(ws+1240);
	i4 v38 = *(i4*)(intptr_t)v37;
	i8 v39 = (i8)(intptr_t)(ws+1244);
	i1 v40 = *(i1*)(intptr_t)v39;
	i4 v41 = v40;
	i4 v42 = (0U+v38)%v41;
	i1 v43 = v42;
	i8 v44 = (i8)(intptr_t)(ws+1264);
	*(i1*)(intptr_t)v44 = v43;

	i8 v45 = (i8)(intptr_t)(ws+1240);
	i4 v46 = *(i4*)(intptr_t)v45;
	i8 v47 = (i8)(intptr_t)(ws+1244);
	i1 v48 = *(i1*)(intptr_t)v47;
	i4 v49 = v48;
	i4 v50 = (0U+v46)/v49;
	i8 v51 = (i8)(intptr_t)(ws+1240);
	*(i4*)(intptr_t)v51 = v50;

	i8 v52 = (i8)(intptr_t)(ws+1264);
	i1 v53 = *(i1*)(intptr_t)v52;
	i1 v54 = (i1)+10;
	if (v53<v54) goto c01_000d; else goto c01_000e;

c01_000d:;

	i8 v55 = (i8)(intptr_t)(ws+1264);
	i1 v56 = *(i1*)(intptr_t)v55;
	i1 v57 = (0U+v56)+(i1)(+48);
	i8 v58 = (i8)(intptr_t)(ws+1256);
	i8 v59 = *(i8*)(intptr_t)v58;
	*(i1*)(intptr_t)v59 = v57;

	goto c01_000a;

c01_000e:;

	i8 v60 = (i8)(intptr_t)(ws+1264);
	i1 v61 = *(i1*)(intptr_t)v60;
	i1 v62 = (0U+v61)+(i1)(+87);
	i8 v63 = (i8)(intptr_t)(ws+1256);
	i8 v64 = *(i8*)(intptr_t)v63;
	*(i1*)(intptr_t)v64 = v62;

c01_000a:;

	i8 v65 = (i8)(intptr_t)(ws+1256);
	i8 v66 = *(i8*)(intptr_t)v65;
	i8 v67 = (0U+v66)+(i8)(+1);
	i8 v68 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v68 = v67;

	i8 v69 = (i8)(intptr_t)(ws+1240);
	i4 v70 = *(i4*)(intptr_t)v69;
	i4 v71 = (i4)+0;
	if (v70==v71) goto c01_0012; else goto c01_0013;

c01_0012:;

	goto c01_0009;

c01_0013:;

c01_000f:;

	goto c01_0008;

c01_0009:;

	i8 v72 = (i8)(intptr_t)(ws+1248);
	i8 v73 = *(i8*)(intptr_t)v72;
	i8 v74 = (i8)(intptr_t)(ws+1272);
	*(i8*)(intptr_t)v74 = v73;

	i8 v75 = (i8)(intptr_t)(ws+1256);
	i8 v76 = *(i8*)(intptr_t)v75;
	i8 v77 = (0U+v76)+(i8)(-1);
	i8 v78 = (i8)(intptr_t)(ws+1280);
	*(i8*)(intptr_t)v78 = v77;

c01_0014:;

	i8 v79 = (i8)(intptr_t)(ws+1272);
	i8 v80 = *(i8*)(intptr_t)v79;
	i8 v81 = (i8)(intptr_t)(ws+1280);
	i8 v82 = *(i8*)(intptr_t)v81;
	if (v80<v82) goto c01_0018; else goto c01_0019;

c01_0018:;

	i8 v83 = (i8)(intptr_t)(ws+1272);
	i8 v84 = *(i8*)(intptr_t)v83;
	i1 v85 = *(i1*)(intptr_t)v84;
	i8 v86 = (i8)(intptr_t)(ws+1288);
	*(i1*)(intptr_t)v86 = v85;

	i8 v87 = (i8)(intptr_t)(ws+1280);
	i8 v88 = *(i8*)(intptr_t)v87;
	i1 v89 = *(i1*)(intptr_t)v88;
	i8 v90 = (i8)(intptr_t)(ws+1272);
	i8 v91 = *(i8*)(intptr_t)v90;
	*(i1*)(intptr_t)v91 = v89;

	i8 v92 = (i8)(intptr_t)(ws+1288);
	i1 v93 = *(i1*)(intptr_t)v92;
	i8 v94 = (i8)(intptr_t)(ws+1280);
	i8 v95 = *(i8*)(intptr_t)v94;
	*(i1*)(intptr_t)v95 = v93;

	i8 v96 = (i8)(intptr_t)(ws+1272);
	i8 v97 = *(i8*)(intptr_t)v96;
	i8 v98 = (0U+v97)+(i8)(+1);
	i8 v99 = (i8)(intptr_t)(ws+1272);
	*(i8*)(intptr_t)v99 = v98;

	i8 v100 = (i8)(intptr_t)(ws+1280);
	i8 v101 = *(i8*)(intptr_t)v100;
	i8 v102 = (0U+v101)+(i8)(-1);
	i8 v103 = (i8)(intptr_t)(ws+1280);
	*(i8*)(intptr_t)v103 = v102;

	goto c01_0014;

c01_0019:;

	i1 v104 = (i1)+0;
	i8 v105 = (i8)(intptr_t)(ws+1256);
	i8 v106 = *(i8*)(intptr_t)v105;
	*(i1*)(intptr_t)v106 = v104;

}
	void f13_UIToA(void);
	void f11_print(void);

// print_i32 workspace at ws+1208 length ws+32
void f15_print_i32(void) {

	i8 v133 = (i8)(intptr_t)(ws+1208);
	i4 v134 = *(i4*)(intptr_t)v133;
	*(i4*)(intptr_t)(ws+1240) = v134;
	i1 v135 = (i1)+10;
	*(i1*)(intptr_t)(ws+1244) = v135;
	i8 v136 = (i8)(intptr_t)(ws+1212);
	i8 v137 = (i8)+1;
	i8 v138 = (0U+v137)*(i8)(+0);
	i8 v139 = (0U+v136)+v138;
	*(i8*)(intptr_t)(ws+1248) = v139;
	i8 v140 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v140)();

	i8 v141 = *(i8*)(intptr_t)(ws+1256);
	i8 v142 = (i8)(intptr_t)(ws+1224);
	*(i8*)(intptr_t)v142 = v141;

	i8 v143 = (i8)(intptr_t)(ws+1224);
	i8 v144 = *(i8*)(intptr_t)v143;
	i8 v145 = (i8)(intptr_t)(ws+1232);
	*(i8*)(intptr_t)v145 = v144;

	i8 v146 = (i8)(intptr_t)(ws+1212);
	i8 v147 = (i8)+1;
	i8 v148 = (0U+v147)*(i8)(+0);
	i8 v149 = (0U+v146)+v148;
	*(i8*)(intptr_t)(ws+1392) = v149;
	i8 v150 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v150)();

}
	void f15_print_i32(void);

// print_i16 workspace at ws+1200 length ws+2
void f16_print_i16(void) {

	i8 v151 = (i8)(intptr_t)(ws+1200);
	i2 v152 = *(i2*)(intptr_t)v151;
	i4 v153 = v152;
	*(i4*)(intptr_t)(ws+1208) = v153;
	i8 v154 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v154)();

}

// AToI workspace at ws+1304 length ws+27
void f21_AToI(void) {

	i1 v224 = (i1)+0;
	i8 v225 = (i8)(intptr_t)(ws+1328);
	*(i1*)(intptr_t)v225 = v224;

	i1 v226 = (i1)+10;
	i8 v227 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v227 = v226;

	i8 v228 = (i8)(intptr_t)(ws+1304);
	i8 v229 = *(i8*)(intptr_t)v228;
	i8 v230 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v230 = v229;

	i4 v231 = (i4)+0;
	i8 v232 = (i8)(intptr_t)(ws+1312);
	*(i4*)(intptr_t)v232 = v231;

	i8 v233 = (i8)(intptr_t)(ws+1320);
	i8 v234 = *(i8*)(intptr_t)v233;
	i1 v235 = *(i1*)(intptr_t)v234;
	i8 v236 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v236 = v235;

	i8 v237 = (i8)(intptr_t)(ws+1330);
	i1 v238 = *(i1*)(intptr_t)v237;
	i1 v239 = (i1)+45;
	if (v238==v239) goto c01_002e; else goto c01_002f;

c01_002e:;

	i1 v240 = (i1)+1;
	i8 v241 = (i8)(intptr_t)(ws+1328);
	*(i1*)(intptr_t)v241 = v240;

	i8 v242 = (i8)(intptr_t)(ws+1320);
	i8 v243 = *(i8*)(intptr_t)v242;
	i8 v244 = (0U+v243)+(i8)(+1);
	i8 v245 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v245 = v244;

	i8 v246 = (i8)(intptr_t)(ws+1320);
	i8 v247 = *(i8*)(intptr_t)v246;
	i1 v248 = *(i1*)(intptr_t)v247;
	i8 v249 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v249 = v248;

c01_002f:;

c01_002b:;

	i8 v250 = (i8)(intptr_t)(ws+1330);
	i1 v251 = *(i1*)(intptr_t)v250;
	i1 v252 = (i1)+48;
	if (v251==v252) goto c01_0033; else goto c01_0034;

c01_0033:;

	i8 v253 = (i8)(intptr_t)(ws+1320);
	i8 v254 = *(i8*)(intptr_t)v253;
	i8 v255 = (0U+v254)+(i8)(+1);
	i1 v256 = *(i1*)(intptr_t)v255;

	if (v256 != +120) goto c01_0036;

	i1 v257 = (i1)+16;
	i8 v258 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v258 = v257;

	goto c01_0035;

c01_0036:;

	if (v256 != +111) goto c01_0037;

	i1 v259 = (i1)+8;
	i8 v260 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v260 = v259;

	goto c01_0035;

c01_0037:;

	if (v256 != +98) goto c01_0038;

	i1 v261 = (i1)+2;
	i8 v262 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v262 = v261;

	goto c01_0035;

c01_0038:;

	if (v256 != +100) goto c01_0039;

	i1 v263 = (i1)+10;
	i8 v264 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v264 = v263;

	goto c01_0035;

c01_0039:;

	i8 v265 = (i8)(intptr_t)(ws+1320);
	i8 v266 = *(i8*)(intptr_t)v265;
	i8 v267 = (0U+v266)+(i8)(-2);
	i8 v268 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v268 = v267;

c01_0035:;


	i8 v269 = (i8)(intptr_t)(ws+1320);
	i8 v270 = *(i8*)(intptr_t)v269;
	i8 v271 = (0U+v270)+(i8)(+2);
	i8 v272 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v272 = v271;

	i8 v273 = (i8)(intptr_t)(ws+1320);
	i8 v274 = *(i8*)(intptr_t)v273;
	i1 v275 = *(i1*)(intptr_t)v274;
	i8 v276 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v276 = v275;

c01_0034:;

c01_0030:;

c01_003a:;

	i8 v277 = (i8)(intptr_t)(ws+1330);
	i1 v278 = *(i1*)(intptr_t)v277;
	i1 v279 = (i1)+97;
	if (v278<v279) goto c01_0040; else goto c01_003f;

c01_003f:;

	i8 v280 = (i8)(intptr_t)(ws+1330);
	i1 v281 = *(i1*)(intptr_t)v280;
	i1 v282 = (0U+v281)+(i1)(+169);
	i8 v283 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v283 = v282;

	goto c01_003c;

c01_0040:;

	i8 v284 = (i8)(intptr_t)(ws+1330);
	i1 v285 = *(i1*)(intptr_t)v284;
	i1 v286 = (i1)+65;
	if (v285<v286) goto c01_0044; else goto c01_0043;

c01_0043:;

	i8 v287 = (i8)(intptr_t)(ws+1330);
	i1 v288 = *(i1*)(intptr_t)v287;
	i1 v289 = (0U+v288)+(i1)(+201);
	i8 v290 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v290 = v289;

	goto c01_003c;

c01_0044:;

	i8 v291 = (i8)(intptr_t)(ws+1330);
	i1 v292 = *(i1*)(intptr_t)v291;
	i1 v293 = (0U+v292)+(i1)(-48);
	i8 v294 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v294 = v293;

c01_003c:;

	i8 v295 = (i8)(intptr_t)(ws+1330);
	i1 v296 = *(i1*)(intptr_t)v295;
	i8 v297 = (i8)(intptr_t)(ws+1329);
	i1 v298 = *(i1*)(intptr_t)v297;
	if (v296<v298) goto c01_0049; else goto c01_0048;

c01_0048:;

	goto c01_003b;

c01_0049:;

c01_0045:;

	i8 v299 = (i8)(intptr_t)(ws+1312);
	i4 v300 = *(i4*)(intptr_t)v299;
	i8 v301 = (i8)(intptr_t)(ws+1329);
	i1 v302 = *(i1*)(intptr_t)v301;
	i4 v303 = v302;
	i4 v304 = (0U+v300)*v303;
	i8 v305 = (i8)(intptr_t)(ws+1330);
	i1 v306 = *(i1*)(intptr_t)v305;
	i4 v307 = v306;
	i4 v308 = (0U+v304)+v307;
	i8 v309 = (i8)(intptr_t)(ws+1312);
	*(i4*)(intptr_t)v309 = v308;

	i8 v310 = (i8)(intptr_t)(ws+1320);
	i8 v311 = *(i8*)(intptr_t)v310;
	i8 v312 = (0U+v311)+(i8)(+1);
	i8 v313 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v313 = v312;

	i8 v314 = (i8)(intptr_t)(ws+1320);
	i8 v315 = *(i8*)(intptr_t)v314;
	i1 v316 = *(i1*)(intptr_t)v315;
	i8 v317 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v317 = v316;

	goto c01_003a;

c01_003b:;

	i8 v318 = (i8)(intptr_t)(ws+1328);
	i1 v319 = *(i1*)(intptr_t)v318;
	i1 v320 = (i1)+0;
	if (v319==v320) goto c01_004e; else goto c01_004d;

c01_004d:;

	i8 v321 = (i8)(intptr_t)(ws+1312);
	i4 v322 = *(i4*)(intptr_t)v321;
	i4 v323 = -v322;
	i8 v324 = (i8)(intptr_t)(ws+1312);
	*(i4*)(intptr_t)v324 = v323;

c01_004e:;

c01_004a:;

}

// ArgvInit workspace at ws+1200 length ws+0
void f23_ArgvInit(void) {


	
*(i8*)(intptr_t)(ws+16) 
 = (i8)(intptr_t)global_argv; 



	i8 v331 = (i8)(intptr_t)(ws+16);
	i8 v332 = *(i8*)(intptr_t)v331;
	i8 v333 = (0U+v332)+(i8)(+8);
	i8 v334 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v334 = v333;

}

// ArgvNext workspace at ws+1200 length ws+8
void f24_ArgvNext(void) {

	i8 v335 = (i8)(intptr_t)(ws+16);
	i8 v336 = *(i8*)(intptr_t)v335;
	i8 v337 = (i8)+0;
	if (v336==v337) goto c01_0052; else goto c01_0053;

c01_0052:;

	i8 v338 = (i8)+0;
	i8 v339 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v339 = v338;

	return;

c01_0053:;

c01_004f:;

	i8 v340 = (i8)(intptr_t)(ws+16);
	i8 v341 = *(i8*)(intptr_t)v340;
	i8 v342 = *(i8*)(intptr_t)v341;
	i8 v343 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v343 = v342;

	i8 v344 = (i8)(intptr_t)(ws+1200);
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

// StrCmp workspace at ws+1328 length ws+17
void f25_StrCmp(void) {

c01_0059:;

	i8 v353 = (i8)(intptr_t)(ws+1328);
	i8 v354 = *(i8*)(intptr_t)v353;
	i1 v355 = *(i1*)(intptr_t)v354;
	i8 v356 = (i8)(intptr_t)(ws+1336);
	i8 v357 = *(i8*)(intptr_t)v356;
	i1 v358 = *(i1*)(intptr_t)v357;
	i1 v359 = (0U+v355)-v358;
	i8 v360 = (i8)(intptr_t)(ws+1344);
	*(i1*)(intptr_t)v360 = v359;

	i8 v361 = (i8)(intptr_t)(ws+1344);
	i1 v362 = *(i1*)(intptr_t)v361;
	i1 v363 = (i1)+0;
	if (v362==v363) goto c01_0062; else goto c01_0060;

c01_0062:;

	i8 v364 = (i8)(intptr_t)(ws+1328);
	i8 v365 = *(i8*)(intptr_t)v364;
	i1 v366 = *(i1*)(intptr_t)v365;
	i1 v367 = (i1)+0;
	if (v366==v367) goto c01_0060; else goto c01_0061;

c01_0060:;

	goto c01_005a;

c01_0061:;

c01_005b:;

	i8 v368 = (i8)(intptr_t)(ws+1328);
	i8 v369 = *(i8*)(intptr_t)v368;
	i8 v370 = (0U+v369)+(i8)(+1);
	i8 v371 = (i8)(intptr_t)(ws+1328);
	*(i8*)(intptr_t)v371 = v370;

	i8 v372 = (i8)(intptr_t)(ws+1336);
	i8 v373 = *(i8*)(intptr_t)v372;
	i8 v374 = (0U+v373)+(i8)(+1);
	i8 v375 = (i8)(intptr_t)(ws+1336);
	*(i8*)(intptr_t)v375 = v374;

	goto c01_0059;

c01_005a:;

}

// StrLen workspace at ws+1368 length ws+25
void f29_StrLen(void) {

	i8 v451 = (i8)(intptr_t)(ws+1368);
	i8 v452 = *(i8*)(intptr_t)v451;
	i8 v453 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v453 = v452;

c01_007f:;

	i8 v454 = (i8)(intptr_t)(ws+1384);
	i8 v455 = *(i8*)(intptr_t)v454;
	i1 v456 = *(i1*)(intptr_t)v455;
	i8 v457 = (i8)(intptr_t)(ws+1392);
	*(i1*)(intptr_t)v457 = v456;

	i8 v458 = (i8)(intptr_t)(ws+1392);
	i1 v459 = *(i1*)(intptr_t)v458;
	i1 v460 = (i1)+0;
	if (v459==v460) goto c01_0084; else goto c01_0085;

c01_0084:;

	goto c01_0080;

c01_0085:;

c01_0081:;

	i8 v461 = (i8)(intptr_t)(ws+1384);
	i8 v462 = *(i8*)(intptr_t)v461;
	i8 v463 = (0U+v462)+(i8)(+1);
	i8 v464 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v464 = v463;

	goto c01_007f;

c01_0080:;

	i8 v465 = (i8)(intptr_t)(ws+1384);
	i8 v466 = *(i8*)(intptr_t)v465;
	i8 v467 = (i8)(intptr_t)(ws+1368);
	i8 v468 = *(i8*)(intptr_t)v467;
	i8 v469 = (0U+v466)-v468;
	i8 v470 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v470 = v469;

}

// MemCopy workspace at ws+1368 length ws+24
void f31_MemCopy(void) {

c01_008d:;

	i8 v490 = (i8)(intptr_t)(ws+1376);
	i8 v491 = *(i8*)(intptr_t)v490;
	i8 v492 = (i8)+0;
	if (v491==v492) goto c01_0092; else goto c01_0091;

c01_0091:;

	i8 v493 = (i8)(intptr_t)(ws+1368);
	i8 v494 = *(i8*)(intptr_t)v493;
	i1 v495 = *(i1*)(intptr_t)v494;
	i8 v496 = (i8)(intptr_t)(ws+1384);
	i8 v497 = *(i8*)(intptr_t)v496;
	*(i1*)(intptr_t)v497 = v495;

	i8 v498 = (i8)(intptr_t)(ws+1384);
	i8 v499 = *(i8*)(intptr_t)v498;
	i8 v500 = (0U+v499)+(i8)(+1);
	i8 v501 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v501 = v500;

	i8 v502 = (i8)(intptr_t)(ws+1368);
	i8 v503 = *(i8*)(intptr_t)v502;
	i8 v504 = (0U+v503)+(i8)(+1);
	i8 v505 = (i8)(intptr_t)(ws+1368);
	*(i8*)(intptr_t)v505 = v504;

	i8 v506 = (i8)(intptr_t)(ws+1376);
	i8 v507 = *(i8*)(intptr_t)v506;
	i8 v508 = (0U+v507)+(i8)(-1);
	i8 v509 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v509 = v508;

	goto c01_008d;

c01_0092:;

}
	void f3_AlignUp(void);
	void f6_MemSet(void);

// RawAlloc workspace at ws+1392 length ws+96
void f34_RawAlloc(void) {

	i8 v628 = (i8)(intptr_t)(ws+1392);
	i8 v629 = *(i8*)(intptr_t)v628;
	i8 v630 = (0U+v629)+(i8)(+8);
	*(i8*)(intptr_t)(ws+1488) = v630;
	i8 v631 = (i8)(intptr_t)(f3_AlignUp);

	((void(*)(void))(intptr_t)v631)();

	i8 v632 = *(i8*)(intptr_t)(ws+1496);
	i8 v633 = (i8)(intptr_t)(ws+1408);
	*(i8*)(intptr_t)v633 = v632;

	i8 v634 = (i8)(intptr_t)(ws+1408);
	i8 v635 = *(i8*)(intptr_t)v634;
	i8 v636 = (i8)(intptr_t)(ws+1416);
	*(i8*)(intptr_t)v636 = v635;

	i8 v637 = (i8)(intptr_t)(ws+1416);
	i8 v638 = *(i8*)(intptr_t)v637;
	i8 v639 = (i8)+16;
	if (v638<v639) goto c01_00ac; else goto c01_00ad;

c01_00ac:;

	i8 v640 = (i8)+16;
	i8 v641 = (i8)(intptr_t)(ws+1416);
	*(i8*)(intptr_t)v641 = v640;

c01_00ad:;

c01_00a9:;

	i8 v642 = (i8)(intptr_t)(ws+1416);
	i8 v643 = *(i8*)(intptr_t)v642;
	i8 v644 = (0U+v643)+(i8)(+7);
	i8 v645 = (0U+v644)&(i8)(-8);
	i8 v646 = (i8)(intptr_t)(ws+1416);
	*(i8*)(intptr_t)v646 = v645;

	i8 v647 = (i8)(intptr_t)(ws+24);
	i8 v648 = *(i8*)(intptr_t)v647;
	i8 v649 = (i8)(intptr_t)(ws+1424);
	*(i8*)(intptr_t)v649 = v648;

	i8 v650 = (i8)+0;
	i8 v651 = (i8)(intptr_t)(ws+1432);
	*(i8*)(intptr_t)v651 = v650;

	i8 v652 = (i8)+0;
	i8 v653 = (i8)(intptr_t)(ws+1440);
	*(i8*)(intptr_t)v653 = v652;

	i8 v654 = (i8)+0;
	i8 v655 = (i8)(intptr_t)(ws+1448);
	*(i8*)(intptr_t)v655 = v654;

	i8 v656 = (i8)-1;
	i8 v657 = (i8)(intptr_t)(ws+1456);
	*(i8*)(intptr_t)v657 = v656;

c01_00ae:;

	i8 v658 = (i8)(intptr_t)(ws+1424);
	i8 v659 = *(i8*)(intptr_t)v658;
	i8 v660 = (i8)+0;
	if (v659==v660) goto c01_00b3; else goto c01_00b2;

c01_00b2:;

	i8 v661 = (i8)(intptr_t)(ws+1424);
	i8 v662 = *(i8*)(intptr_t)v661;
	i8 v663 = (0U+v662)+(i8)(+8);
	i8 v664 = *(i8*)(intptr_t)v663;
	i8 v665 = (i8)(intptr_t)(ws+1464);
	*(i8*)(intptr_t)v665 = v664;

	i8 v666 = (i8)(intptr_t)(ws+1464);
	i8 v667 = *(i8*)(intptr_t)v666;
	i8 v668 = (i8)(intptr_t)(ws+1416);
	i8 v669 = *(i8*)(intptr_t)v668;
	if (v667<v669) goto c01_00ba; else goto c01_00bb;

c01_00bb:;

	i8 v670 = (i8)(intptr_t)(ws+1464);
	i8 v671 = *(i8*)(intptr_t)v670;
	i8 v672 = (i8)(intptr_t)(ws+1456);
	i8 v673 = *(i8*)(intptr_t)v672;
	if (v671<v673) goto c01_00b9; else goto c01_00ba;

c01_00b9:;

	i8 v674 = (i8)(intptr_t)(ws+1424);
	i8 v675 = *(i8*)(intptr_t)v674;
	i8 v676 = (i8)(intptr_t)(ws+1440);
	*(i8*)(intptr_t)v676 = v675;

	i8 v677 = (i8)(intptr_t)(ws+1464);
	i8 v678 = *(i8*)(intptr_t)v677;
	i8 v679 = (i8)(intptr_t)(ws+1456);
	*(i8*)(intptr_t)v679 = v678;

	i8 v680 = (i8)(intptr_t)(ws+1432);
	i8 v681 = *(i8*)(intptr_t)v680;
	i8 v682 = (i8)(intptr_t)(ws+1448);
	*(i8*)(intptr_t)v682 = v681;

	i8 v683 = (i8)(intptr_t)(ws+1456);
	i8 v684 = *(i8*)(intptr_t)v683;
	i8 v685 = (i8)(intptr_t)(ws+1416);
	i8 v686 = *(i8*)(intptr_t)v685;
	if (v684==v686) goto c01_00bf; else goto c01_00c0;

c01_00bf:;

	goto c01_00b3;

c01_00c0:;

c01_00bc:;

c01_00ba:;

c01_00b4:;

	i8 v687 = (i8)(intptr_t)(ws+1424);
	i8 v688 = *(i8*)(intptr_t)v687;
	i8 v689 = (i8)(intptr_t)(ws+1432);
	*(i8*)(intptr_t)v689 = v688;

	i8 v690 = (i8)(intptr_t)(ws+1424);
	i8 v691 = *(i8*)(intptr_t)v690;
	i8 v692 = *(i8*)(intptr_t)v691;
	i8 v693 = (i8)(intptr_t)(ws+1424);
	*(i8*)(intptr_t)v693 = v692;

	goto c01_00ae;

c01_00b3:;

	i8 v694 = (i8)(intptr_t)(ws+1440);
	i8 v695 = *(i8*)(intptr_t)v694;
	i8 v696 = (i8)+0;
	if (v695==v696) goto c01_00c4; else goto c01_00c5;

c01_00c4:;

	i8 v697 = (i8)+0;
	i8 v698 = (i8)(intptr_t)(ws+1400);
	*(i8*)(intptr_t)v698 = v697;

	return;

c01_00c5:;

c01_00c1:;

	i8 v699 = (i8)(intptr_t)(ws+1456);
	i8 v700 = *(i8*)(intptr_t)v699;
	i8 v701 = (i8)(intptr_t)(ws+1416);
	i8 v702 = *(i8*)(intptr_t)v701;
	i8 v703 = (0U+v700)-v702;
	i8 v704 = (i8)(intptr_t)(ws+1472);
	*(i8*)(intptr_t)v704 = v703;

	i8 v705 = (i8)(intptr_t)(ws+1472);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = (i8)+16;
	if (v706<v707) goto c01_00c9; else goto c01_00ca;

c01_00c9:;

	i8 v708 = (i8)(intptr_t)(ws+1448);
	i8 v709 = *(i8*)(intptr_t)v708;
	i8 v710 = (i8)+0;
	if (v709==v710) goto c01_00cf; else goto c01_00ce;

c01_00ce:;

	i8 v711 = (i8)(intptr_t)(ws+1440);
	i8 v712 = *(i8*)(intptr_t)v711;
	i8 v713 = *(i8*)(intptr_t)v712;
	i8 v714 = (i8)(intptr_t)(ws+1448);
	i8 v715 = *(i8*)(intptr_t)v714;
	*(i8*)(intptr_t)v715 = v713;

	goto c01_00cb;

c01_00cf:;

	i8 v716 = (i8)(intptr_t)(ws+1440);
	i8 v717 = *(i8*)(intptr_t)v716;
	i8 v718 = *(i8*)(intptr_t)v717;
	i8 v719 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v719 = v718;

c01_00cb:;

	i8 v720 = (i8)(intptr_t)(ws+1456);
	i8 v721 = *(i8*)(intptr_t)v720;
	i8 v722 = (i8)(intptr_t)(ws+1416);
	*(i8*)(intptr_t)v722 = v721;

	goto c01_00c6;

c01_00ca:;

	i8 v723 = (i8)(intptr_t)(ws+1472);
	i8 v724 = *(i8*)(intptr_t)v723;
	i8 v725 = (i8)(intptr_t)(ws+1440);
	i8 v726 = *(i8*)(intptr_t)v725;
	i8 v727 = (0U+v726)+(i8)(+8);
	*(i8*)(intptr_t)v727 = v724;

	i8 v728 = (i8)(intptr_t)(ws+1440);
	i8 v729 = *(i8*)(intptr_t)v728;
	i8 v730 = (i8)(intptr_t)(ws+1440);
	i8 v731 = *(i8*)(intptr_t)v730;
	i8 v732 = (0U+v731)+(i8)(+8);
	i8 v733 = *(i8*)(intptr_t)v732;
	i8 v734 = (0U+v729)+v733;
	i8 v735 = (i8)(intptr_t)(ws+1440);
	*(i8*)(intptr_t)v735 = v734;

c01_00c6:;

	i8 v736 = (i8)(intptr_t)(ws+1440);
	i8 v737 = *(i8*)(intptr_t)v736;
	i8 v738 = (i8)(intptr_t)(ws+1480);
	*(i8*)(intptr_t)v738 = v737;

	i8 v739 = (i8)(intptr_t)(ws+1416);
	i8 v740 = *(i8*)(intptr_t)v739;
	i8 v741 = (i8)(intptr_t)(ws+1480);
	i8 v742 = *(i8*)(intptr_t)v741;
	*(i8*)(intptr_t)v742 = v740;

	i8 v743 = (i8)(intptr_t)(ws+1480);
	i8 v744 = *(i8*)(intptr_t)v743;
	i8 v745 = (0U+v744)+(i8)(+8);
	i8 v746 = (i8)(intptr_t)(ws+1400);
	*(i8*)(intptr_t)v746 = v745;

	i8 v747 = (i8)(intptr_t)(ws+1400);
	i8 v748 = *(i8*)(intptr_t)v747;
	*(i8*)(intptr_t)(ws+1488) = v748;
	i1 v749 = (i1)+0;
	*(i1*)(intptr_t)(ws+1496) = v749;
	i8 v750 = (i8)(intptr_t)(ws+1416);
	i8 v751 = *(i8*)(intptr_t)v750;
	i8 v752 = (0U+v751)+(i8)(-8);
	*(i8*)(intptr_t)(ws+1504) = v752;
	i8 v753 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v753)();

}
	void f34_RawAlloc(void);
const i1 c01_s0008[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// Alloc workspace at ws+1368 length ws+24
void f35_Alloc(void) {

	i8 v754 = (i8)(intptr_t)(ws+1368);
	i8 v755 = *(i8*)(intptr_t)v754;
	*(i8*)(intptr_t)(ws+1392) = v755;
	i8 v756 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v756)();

	i8 v757 = *(i8*)(intptr_t)(ws+1400);
	i8 v758 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v758 = v757;

	i8 v759 = (i8)(intptr_t)(ws+1384);
	i8 v760 = *(i8*)(intptr_t)v759;
	i8 v761 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v761 = v760;

	i8 v762 = (i8)(intptr_t)(ws+1376);
	i8 v763 = *(i8*)(intptr_t)v762;
	i8 v764 = (i8)+0;
	if (v763==v764) goto c01_00d3; else goto c01_00d4;

c01_00d3:;

	i8 v765 = (i8)(intptr_t)c01_s0008;
	*(i8*)(intptr_t)(ws+1392) = v765;
	i8 v766 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v766)();

	i8 v767 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v767)();

c01_00d4:;

c01_00d0:;

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+1352 length ws+32
void f36_AddFreeBlock(void) {

	i8 v768 = (i8)(intptr_t)(ws+1352);
	i8 v769 = *(i8*)(intptr_t)v768;
	*(i8*)(intptr_t)(ws+1488) = v769;
	i1 v770 = (i1)+170;
	*(i1*)(intptr_t)(ws+1496) = v770;
	i8 v771 = (i8)(intptr_t)(ws+1360);
	i8 v772 = *(i8*)(intptr_t)v771;
	*(i8*)(intptr_t)(ws+1504) = v772;
	i8 v773 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v773)();

	i8 v774 = (i8)(intptr_t)(ws+1352);
	i8 v775 = *(i8*)(intptr_t)v774;
	i8 v776 = (i8)(intptr_t)(ws+1368);
	*(i8*)(intptr_t)v776 = v775;

	i8 v777 = (i8)(intptr_t)(ws+1360);
	i8 v778 = *(i8*)(intptr_t)v777;
	i8 v779 = (i8)(intptr_t)(ws+1368);
	i8 v780 = *(i8*)(intptr_t)v779;
	i8 v781 = (0U+v780)+(i8)(+8);
	*(i8*)(intptr_t)v781 = v778;

	i8 v782 = (i8)(intptr_t)(ws+24);
	i8 v783 = *(i8*)(intptr_t)v782;
	i8 v784 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v784 = v783;

	i8 v785 = (i8)(intptr_t)(ws+1368);
	i8 v786 = *(i8*)(intptr_t)v785;
	i8 v787 = (i8)(intptr_t)(ws+1376);
	i8 v788 = *(i8*)(intptr_t)v787;
	if (v786<v788) goto c01_00d8; else goto c01_00d9;

c01_00d8:;

	i8 v789 = (i8)(intptr_t)(ws+1368);
	i8 v790 = *(i8*)(intptr_t)v789;
	i8 v791 = (i8)(intptr_t)(ws+1368);
	i8 v792 = *(i8*)(intptr_t)v791;
	i8 v793 = (0U+v792)+(i8)(+8);
	i8 v794 = *(i8*)(intptr_t)v793;
	i8 v795 = (0U+v790)+v794;
	i8 v796 = (i8)(intptr_t)(ws+1376);
	i8 v797 = *(i8*)(intptr_t)v796;
	if (v795==v797) goto c01_00dd; else goto c01_00de;

c01_00dd:;

	i8 v798 = (i8)(intptr_t)(ws+1360);
	i8 v799 = *(i8*)(intptr_t)v798;
	i8 v800 = (i8)(intptr_t)(ws+1376);
	i8 v801 = *(i8*)(intptr_t)v800;
	i8 v802 = (0U+v801)+(i8)(+8);
	i8 v803 = *(i8*)(intptr_t)v802;
	i8 v804 = (0U+v799)+v803;
	i8 v805 = (i8)(intptr_t)(ws+1368);
	i8 v806 = *(i8*)(intptr_t)v805;
	i8 v807 = (0U+v806)+(i8)(+8);
	*(i8*)(intptr_t)v807 = v804;

	i8 v808 = (i8)(intptr_t)(ws+1376);
	i8 v809 = *(i8*)(intptr_t)v808;
	i8 v810 = *(i8*)(intptr_t)v809;
	i8 v811 = (i8)(intptr_t)(ws+1368);
	i8 v812 = *(i8*)(intptr_t)v811;
	*(i8*)(intptr_t)v812 = v810;

	goto c01_00da;

c01_00de:;

	i8 v813 = (i8)(intptr_t)(ws+1376);
	i8 v814 = *(i8*)(intptr_t)v813;
	i8 v815 = (i8)(intptr_t)(ws+1368);
	i8 v816 = *(i8*)(intptr_t)v815;
	*(i8*)(intptr_t)v816 = v814;

c01_00da:;

	i8 v817 = (i8)(intptr_t)(ws+1368);
	i8 v818 = *(i8*)(intptr_t)v817;
	i8 v819 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v819 = v818;

	goto c01_00d5;

c01_00d9:;

c01_00df:;

	i8 v820 = (i8)(intptr_t)(ws+1376);
	i8 v821 = *(i8*)(intptr_t)v820;
	i8 v822 = *(i8*)(intptr_t)v821;
	i8 v823 = (i8)+0;
	if (v822==v823) goto c01_00e4; else goto c01_00e5;

c01_00e4:;

	i8 v824 = (i8)(intptr_t)(ws+1368);
	i8 v825 = *(i8*)(intptr_t)v824;
	i8 v826 = (i8)(intptr_t)(ws+1376);
	i8 v827 = *(i8*)(intptr_t)v826;
	*(i8*)(intptr_t)v827 = v825;

	i8 v828 = (i8)+0;
	i8 v829 = (i8)(intptr_t)(ws+1368);
	i8 v830 = *(i8*)(intptr_t)v829;
	*(i8*)(intptr_t)v830 = v828;

	goto c01_00e0;

c01_00e5:;

c01_00e1:;

	i8 v831 = (i8)(intptr_t)(ws+1368);
	i8 v832 = *(i8*)(intptr_t)v831;
	i8 v833 = (i8)(intptr_t)(ws+1376);
	i8 v834 = *(i8*)(intptr_t)v833;
	i8 v835 = *(i8*)(intptr_t)v834;
	if (v832<v835) goto c01_00e9; else goto c01_00ea;

c01_00e9:;

	i8 v836 = (i8)(intptr_t)(ws+1368);
	i8 v837 = *(i8*)(intptr_t)v836;
	i8 v838 = (i8)(intptr_t)(ws+1360);
	i8 v839 = *(i8*)(intptr_t)v838;
	i8 v840 = (0U+v837)+v839;
	i8 v841 = (i8)(intptr_t)(ws+1376);
	i8 v842 = *(i8*)(intptr_t)v841;
	i8 v843 = *(i8*)(intptr_t)v842;
	if (v840==v843) goto c01_00ee; else goto c01_00ef;

c01_00ee:;

	i8 v844 = (i8)(intptr_t)(ws+1360);
	i8 v845 = *(i8*)(intptr_t)v844;
	i8 v846 = (i8)(intptr_t)(ws+1376);
	i8 v847 = *(i8*)(intptr_t)v846;
	i8 v848 = *(i8*)(intptr_t)v847;
	i8 v849 = (0U+v848)+(i8)(+8);
	i8 v850 = *(i8*)(intptr_t)v849;
	i8 v851 = (0U+v845)+v850;
	i8 v852 = (i8)(intptr_t)(ws+1368);
	i8 v853 = *(i8*)(intptr_t)v852;
	i8 v854 = (0U+v853)+(i8)(+8);
	*(i8*)(intptr_t)v854 = v851;

	i8 v855 = (i8)(intptr_t)(ws+1376);
	i8 v856 = *(i8*)(intptr_t)v855;
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = *(i8*)(intptr_t)v857;
	i8 v859 = (i8)(intptr_t)(ws+1368);
	i8 v860 = *(i8*)(intptr_t)v859;
	*(i8*)(intptr_t)v860 = v858;

	goto c01_00eb;

c01_00ef:;

	i8 v861 = (i8)(intptr_t)(ws+1376);
	i8 v862 = *(i8*)(intptr_t)v861;
	i8 v863 = *(i8*)(intptr_t)v862;
	i8 v864 = (i8)(intptr_t)(ws+1368);
	i8 v865 = *(i8*)(intptr_t)v864;
	*(i8*)(intptr_t)v865 = v863;

c01_00eb:;

	i8 v866 = (i8)(intptr_t)(ws+1368);
	i8 v867 = *(i8*)(intptr_t)v866;
	i8 v868 = (i8)(intptr_t)(ws+1376);
	i8 v869 = *(i8*)(intptr_t)v868;
	*(i8*)(intptr_t)v869 = v867;

	goto c01_00e0;

c01_00ea:;

c01_00e6:;

	i8 v870 = (i8)(intptr_t)(ws+1376);
	i8 v871 = *(i8*)(intptr_t)v870;
	i8 v872 = *(i8*)(intptr_t)v871;
	i8 v873 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v873 = v872;

	goto c01_00df;

c01_00e0:;

	i8 v874 = (i8)(intptr_t)(ws+1376);
	i8 v875 = *(i8*)(intptr_t)v874;
	i8 v876 = (i8)(intptr_t)(ws+1376);
	i8 v877 = *(i8*)(intptr_t)v876;
	i8 v878 = (0U+v877)+(i8)(+8);
	i8 v879 = *(i8*)(intptr_t)v878;
	i8 v880 = (0U+v875)+v879;
	i8 v881 = (i8)(intptr_t)(ws+1368);
	i8 v882 = *(i8*)(intptr_t)v881;
	if (v880==v882) goto c01_00f3; else goto c01_00f4;

c01_00f3:;

	i8 v883 = (i8)(intptr_t)(ws+1376);
	i8 v884 = *(i8*)(intptr_t)v883;
	i8 v885 = (0U+v884)+(i8)(+8);
	i8 v886 = *(i8*)(intptr_t)v885;
	i8 v887 = (i8)(intptr_t)(ws+1368);
	i8 v888 = *(i8*)(intptr_t)v887;
	i8 v889 = (0U+v888)+(i8)(+8);
	i8 v890 = *(i8*)(intptr_t)v889;
	i8 v891 = (0U+v886)+v890;
	i8 v892 = (i8)(intptr_t)(ws+1376);
	i8 v893 = *(i8*)(intptr_t)v892;
	i8 v894 = (0U+v893)+(i8)(+8);
	*(i8*)(intptr_t)v894 = v891;

	i8 v895 = (i8)(intptr_t)(ws+1368);
	i8 v896 = *(i8*)(intptr_t)v895;
	i8 v897 = *(i8*)(intptr_t)v896;
	i8 v898 = (i8)(intptr_t)(ws+1376);
	i8 v899 = *(i8*)(intptr_t)v898;
	*(i8*)(intptr_t)v899 = v897;

c01_00f4:;

c01_00f0:;

c01_00d5:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+1336 length ws+16
void f37_Free(void) {

	i8 v900 = (i8)(intptr_t)(ws+1336);
	i8 v901 = *(i8*)(intptr_t)v900;
	i8 v902 = (i8)+0;
	if (v901==v902) goto c01_00f9; else goto c01_00f8;

c01_00f8:;

	i8 v903 = (i8)(intptr_t)(ws+1336);
	i8 v904 = *(i8*)(intptr_t)v903;
	i8 v905 = (0U+v904)+(i8)(-8);
	i8 v906 = (i8)(intptr_t)(ws+1344);
	*(i8*)(intptr_t)v906 = v905;

	i8 v907 = (i8)(intptr_t)(ws+1344);
	i8 v908 = *(i8*)(intptr_t)v907;
	*(i8*)(intptr_t)(ws+1352) = v908;
	i8 v909 = (i8)(intptr_t)(ws+1344);
	i8 v910 = *(i8*)(intptr_t)v909;
	i8 v911 = *(i8*)(intptr_t)v910;
	*(i8*)(intptr_t)(ws+1360) = v911;
	i8 v912 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v912)();

c01_00f9:;

c01_00f5:;

}

// GetFreeMemory workspace at ws+1200 length ws+16
void f38_GetFreeMemory(void) {

	i8 v913 = (i8)+0;
	i8 v914 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v914 = v913;

	i8 v915 = (i8)(intptr_t)(ws+24);
	i8 v916 = *(i8*)(intptr_t)v915;
	i8 v917 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v917 = v916;

c01_00fa:;

	i8 v918 = (i8)(intptr_t)(ws+1208);
	i8 v919 = *(i8*)(intptr_t)v918;
	i8 v920 = (i8)+0;
	if (v919==v920) goto c01_00ff; else goto c01_00fe;

c01_00fe:;

	i8 v921 = (i8)(intptr_t)(ws+1200);
	i8 v922 = *(i8*)(intptr_t)v921;
	i8 v923 = (i8)(intptr_t)(ws+1208);
	i8 v924 = *(i8*)(intptr_t)v923;
	i8 v925 = (0U+v924)+(i8)(+8);
	i8 v926 = *(i8*)(intptr_t)v925;
	i8 v927 = (0U+v922)+v926;
	i8 v928 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v928 = v927;

	i8 v929 = (i8)(intptr_t)(ws+1208);
	i8 v930 = *(i8*)(intptr_t)v929;
	i8 v931 = *(i8*)(intptr_t)v930;
	i8 v932 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v932 = v931;

	goto c01_00fa;

c01_00ff:;

}
	void f29_StrLen(void);
	void f35_Alloc(void);
	void f31_MemCopy(void);

// StrDup workspace at ws+1328 length ws+40
void f39_StrDup(void) {

	i8 v933 = (i8)(intptr_t)(ws+1328);
	i8 v934 = *(i8*)(intptr_t)v933;
	*(i8*)(intptr_t)(ws+1368) = v934;
	i8 v935 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v935)();

	i8 v936 = *(i8*)(intptr_t)(ws+1376);
	i8 v937 = (i8)(intptr_t)(ws+1344);
	*(i8*)(intptr_t)v937 = v936;

	i8 v938 = (i8)(intptr_t)(ws+1344);
	i8 v939 = *(i8*)(intptr_t)v938;
	i8 v940 = (0U+v939)+(i8)(+1);
	i8 v941 = (i8)(intptr_t)(ws+1352);
	*(i8*)(intptr_t)v941 = v940;

	i8 v942 = (i8)(intptr_t)(ws+1352);
	i8 v943 = *(i8*)(intptr_t)v942;
	*(i8*)(intptr_t)(ws+1368) = v943;
	i8 v944 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v944)();

	i8 v945 = *(i8*)(intptr_t)(ws+1376);
	i8 v946 = (i8)(intptr_t)(ws+1360);
	*(i8*)(intptr_t)v946 = v945;

	i8 v947 = (i8)(intptr_t)(ws+1360);
	i8 v948 = *(i8*)(intptr_t)v947;
	i8 v949 = (i8)(intptr_t)(ws+1336);
	*(i8*)(intptr_t)v949 = v948;

	i8 v950 = (i8)(intptr_t)(ws+1328);
	i8 v951 = *(i8*)(intptr_t)v950;
	*(i8*)(intptr_t)(ws+1368) = v951;
	i8 v952 = (i8)(intptr_t)(ws+1352);
	i8 v953 = *(i8*)(intptr_t)v952;
	*(i8*)(intptr_t)(ws+1376) = v953;
	i8 v954 = (i8)(intptr_t)(ws+1336);
	i8 v955 = *(i8*)(intptr_t)v954;
	*(i8*)(intptr_t)(ws+1384) = v955;
	i8 v956 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v956)();

}

// _fcb_init workspace at ws+1272 length ws+8
void f42__fcb_init(void) {

	i4 v957 = (i4)+0;
	i8 v958 = (i8)(intptr_t)(ws+1272);
	i8 v959 = *(i8*)(intptr_t)v958;
	i8 v960 = (0U+v959)+(i8)(+4);
	*(i4*)(intptr_t)v960 = v957;

	i2 v961 = (i2)+0;
	i8 v962 = (i8)(intptr_t)(ws+1272);
	i8 v963 = *(i8*)(intptr_t)v962;
	i8 v964 = (0U+v963)+(i8)(+8);
	*(i2*)(intptr_t)v964 = v961;

	i2 v965 = (i2)+0;
	i8 v966 = (i8)(intptr_t)(ws+1272);
	i8 v967 = *(i8*)(intptr_t)v966;
	i8 v968 = (0U+v967)+(i8)(+10);
	*(i2*)(intptr_t)v968 = v965;

	i1 v969 = (i1)+0;
	i8 v970 = (i8)(intptr_t)(ws+1272);
	i8 v971 = *(i8*)(intptr_t)v970;
	i8 v972 = (0U+v971)+(i8)(+524);
	*(i1*)(intptr_t)v972 = v969;

	i1 v973 = (i1)+0;
	i8 v974 = (i8)(intptr_t)(ws+1272);
	i8 v975 = *(i8*)(intptr_t)v974;
	i8 v976 = (0U+v975)+(i8)(+525);
	*(i1*)(intptr_t)v976 = v973;

}

// _fcb_advance workspace at ws+1368 length ws+8
void f43__fcb_advance(void) {

	i8 v977 = (i8)(intptr_t)(ws+1368);
	i8 v978 = *(i8*)(intptr_t)v977;
	i8 v979 = (0U+v978)+(i8)(+10);
	i2 v980 = *(i2*)(intptr_t)v979;
	i2 v981 = (0U+v980)+(i2)(+1);
	i8 v982 = (i8)(intptr_t)(ws+1368);
	i8 v983 = *(i8*)(intptr_t)v982;
	i8 v984 = (0U+v983)+(i8)(+10);
	*(i2*)(intptr_t)v984 = v981;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+1336 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v985 = (i8)(intptr_t)(ws+1336);
	i8 v986 = *(i8*)(intptr_t)v985;
	i8 v987 = (0U+v986)+(i8)(+4);
	i4 v988 = *(i4*)(intptr_t)v987;
	i8 v989 = (i8)(intptr_t)(ws+1336);
	i8 v990 = *(i8*)(intptr_t)v989;
	i8 v991 = (0U+v990)+(i8)(+10);
	i2 v992 = *(i2*)(intptr_t)v991;
	i4 v993 = v992;
	i4 v994 = (0U+v988)+v993;
	i8 v995 = (i8)(intptr_t)(ws+1348);
	*(i4*)(intptr_t)v995 = v994;

	i8 v996 = (i8)(intptr_t)(ws+1336);
	i8 v997 = *(i8*)(intptr_t)v996;
	*(i8*)(intptr_t)(ws+1360) = v997;
	i8 v998 = (i8)(intptr_t)(ws+1348);
	i4 v999 = *(i4*)(intptr_t)v998;
	*(i4*)(intptr_t)(ws+1368) = v999;
	i2 v1000 = (i2)+512;
	*(i2*)(intptr_t)(ws+1372) = v1000;
	i8 v1001 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v1001)();

	i2 v1002 = *(i2*)(intptr_t)(ws+1374);
	i8 v1003 = (i8)(intptr_t)(ws+1352);
	*(i2*)(intptr_t)v1003 = v1002;

	i8 v1004 = (i8)(intptr_t)(ws+1352);
	i2 v1005 = *(i2*)(intptr_t)v1004;
	i8 v1006 = (i8)(intptr_t)(ws+1336);
	i8 v1007 = *(i8*)(intptr_t)v1006;
	i8 v1008 = (0U+v1007)+(i8)(+8);
	*(i2*)(intptr_t)v1008 = v1005;

	i1 v1009 = (i1)+0;
	i8 v1010 = (i8)(intptr_t)(ws+1344);
	*(i1*)(intptr_t)v1010 = v1009;

	i8 v1011 = (i8)(intptr_t)(ws+1336);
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
	i8 v1018 = (i8)(intptr_t)(ws+1336);
	i8 v1019 = *(i8*)(intptr_t)v1018;
	i8 v1020 = (0U+v1019)+(i8)(+524);
	*(i1*)(intptr_t)v1020 = v1017;

	i8 v1021 = (i8)(intptr_t)(ws+1348);
	i4 v1022 = *(i4*)(intptr_t)v1021;
	i8 v1023 = (i8)(intptr_t)(ws+1336);
	i8 v1024 = *(i8*)(intptr_t)v1023;
	i8 v1025 = (0U+v1024)+(i8)(+4);
	*(i4*)(intptr_t)v1025 = v1022;

	i2 v1026 = (i2)+0;
	i8 v1027 = (i8)(intptr_t)(ws+1336);
	i8 v1028 = *(i8*)(intptr_t)v1027;
	i8 v1029 = (0U+v1028)+(i8)(+10);
	*(i2*)(intptr_t)v1029 = v1026;

	i8 v1030 = (i8)(intptr_t)(ws+1336);
	i8 v1031 = *(i8*)(intptr_t)v1030;
	i8 v1032 = (0U+v1031)+(i8)(+8);
	i2 v1033 = *(i2*)(intptr_t)v1032;
	i2 v1034 = (i2)+0;
	if (v1033==v1034) goto c01_0109; else goto c01_0108;

c01_0108:;

	i8 v1035 = (i8)(intptr_t)(ws+1336);
	i8 v1036 = *(i8*)(intptr_t)v1035;
	i8 v1037 = (0U+v1036)+(i8)(+12);
	i8 v1038 = (i8)+1;
	i8 v1039 = (0U+v1038)*(i8)(+0);
	i8 v1040 = (0U+v1037)+v1039;
	i1 v1041 = *(i1*)(intptr_t)v1040;
	i8 v1042 = (i8)(intptr_t)(ws+1344);
	*(i1*)(intptr_t)v1042 = v1041;

	i8 v1043 = (i8)(intptr_t)(ws+1336);
	i8 v1044 = *(i8*)(intptr_t)v1043;
	*(i8*)(intptr_t)(ws+1368) = v1044;
	i8 v1045 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1045)();

c01_0109:;

c01_0105:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+1368 length ws+8
void f45_FCBFlush(void) {

	i8 v1046 = (i8)(intptr_t)(ws+1368);
	i8 v1047 = *(i8*)(intptr_t)v1046;
	i8 v1048 = (0U+v1047)+(i8)(+524);
	i1 v1049 = *(i1*)(intptr_t)v1048;
	i1 v1050 = (0U+v1049)&(i1)(+4);
	i1 v1051 = (i1)+0;
	if (v1050==v1051) goto c01_010e; else goto c01_010d;

c01_010d:;

	i8 v1052 = (i8)(intptr_t)(ws+1368);
	i8 v1053 = *(i8*)(intptr_t)v1052;
	i8 v1054 = (0U+v1053)+(i8)(+525);
	i1 v1055 = *(i1*)(intptr_t)v1054;
	i1 v1056 = (i1)+0;
	if (v1055==v1056) goto c01_0113; else goto c01_0112;

c01_0112:;

	i8 v1057 = (i8)(intptr_t)(ws+1368);
	i8 v1058 = *(i8*)(intptr_t)v1057;
	i8 v1059 = (0U+v1058)+(i8)(+524);
	i1 v1060 = *(i1*)(intptr_t)v1059;
	i1 v1061 = (0U+v1060)|(i1)(+1);
	i8 v1062 = (i8)(intptr_t)(ws+1368);
	i8 v1063 = *(i8*)(intptr_t)v1062;
	i8 v1064 = (0U+v1063)+(i8)(+524);
	*(i1*)(intptr_t)v1064 = v1061;

	goto c01_010f;

c01_0113:;

	i8 v1065 = (i8)(intptr_t)(ws+1368);
	i8 v1066 = *(i8*)(intptr_t)v1065;
	*(i8*)(intptr_t)(ws+1376) = v1066;
	i8 v1067 = (i8)(intptr_t)(ws+1368);
	i8 v1068 = *(i8*)(intptr_t)v1067;
	i8 v1069 = (0U+v1068)+(i8)(+4);
	i4 v1070 = *(i4*)(intptr_t)v1069;
	*(i4*)(intptr_t)(ws+1384) = v1070;
	i8 v1071 = (i8)(intptr_t)(ws+1368);
	i8 v1072 = *(i8*)(intptr_t)v1071;
	i8 v1073 = (0U+v1072)+(i8)(+10);
	i2 v1074 = *(i2*)(intptr_t)v1073;
	*(i2*)(intptr_t)(ws+1388) = v1074;
	i8 v1075 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1075)();

c01_010f:;

	i8 v1076 = (i8)(intptr_t)(ws+1368);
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

	i8 v1082 = (i8)(intptr_t)(ws+1368);
	i8 v1083 = *(i8*)(intptr_t)v1082;
	i8 v1084 = (0U+v1083)+(i8)(+4);
	i4 v1085 = *(i4*)(intptr_t)v1084;
	i8 v1086 = (i8)(intptr_t)(ws+1368);
	i8 v1087 = *(i8*)(intptr_t)v1086;
	i8 v1088 = (0U+v1087)+(i8)(+10);
	i2 v1089 = *(i2*)(intptr_t)v1088;
	i4 v1090 = v1089;
	i4 v1091 = (0U+v1085)+v1090;
	i8 v1092 = (i8)(intptr_t)(ws+1368);
	i8 v1093 = *(i8*)(intptr_t)v1092;
	i8 v1094 = (0U+v1093)+(i8)(+4);
	*(i4*)(intptr_t)v1094 = v1091;

	i1 v1095 = (i1)+0;
	i8 v1096 = (i8)(intptr_t)(ws+1368);
	i8 v1097 = *(i8*)(intptr_t)v1096;
	i8 v1098 = (0U+v1097)+(i8)(+524);
	*(i1*)(intptr_t)v1098 = v1095;

	i2 v1099 = (i2)+0;
	i8 v1100 = (i8)(intptr_t)(ws+1368);
	i8 v1101 = *(i8*)(intptr_t)v1100;
	i8 v1102 = (0U+v1101)+(i8)(+10);
	*(i2*)(intptr_t)v1102 = v1099;

	i2 v1103 = (i2)+0;
	i8 v1104 = (i8)(intptr_t)(ws+1368);
	i8 v1105 = *(i8*)(intptr_t)v1104;
	i8 v1106 = (0U+v1105)+(i8)(+8);
	*(i2*)(intptr_t)v1106 = v1103;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+1352 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1107 = (i8)(intptr_t)(ws+1352);
	i8 v1108 = *(i8*)(intptr_t)v1107;
	*(i8*)(intptr_t)(ws+1368) = v1108;
	i8 v1109 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1109)();

	i8 v1110 = (i8)(intptr_t)(ws+1352);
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
	i8 v1117 = (i8)(intptr_t)(ws+1352);
	i8 v1118 = *(i8*)(intptr_t)v1117;
	i8 v1119 = (0U+v1118)+(i8)(+524);
	*(i1*)(intptr_t)v1119 = v1116;

	i8 v1120 = (i8)(intptr_t)(ws+1360);
	i1 v1121 = *(i1*)(intptr_t)v1120;
	i8 v1122 = (i8)(intptr_t)(ws+1352);
	i8 v1123 = *(i8*)(intptr_t)v1122;
	i8 v1124 = (0U+v1123)+(i8)(+12);
	i8 v1125 = (i8)+1;
	i8 v1126 = (0U+v1125)*(i8)(+0);
	i8 v1127 = (0U+v1124)+v1126;
	*(i1*)(intptr_t)v1127 = v1121;

	i8 v1128 = (i8)(intptr_t)(ws+1352);
	i8 v1129 = *(i8*)(intptr_t)v1128;
	*(i8*)(intptr_t)(ws+1368) = v1129;
	i8 v1130 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1130)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+1320 length ws+10
void f47_FCBGetChar(void) {

	i8 v1131 = (i8)(intptr_t)(ws+1320);
	i8 v1132 = *(i8*)(intptr_t)v1131;
	i8 v1133 = (0U+v1132)+(i8)(+524);
	i1 v1134 = *(i1*)(intptr_t)v1133;
	i1 v1135 = (0U+v1134)&(i1)(+4);
	i1 v1136 = (i1)+0;
	if (v1135==v1136) goto c01_0122; else goto c01_0121;

c01_0121:;

	i8 v1137 = (i8)(intptr_t)(ws+1320);
	i8 v1138 = *(i8*)(intptr_t)v1137;
	*(i8*)(intptr_t)(ws+1368) = v1138;
	i8 v1139 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1139)();

c01_0122:;

c01_011e:;

	i8 v1140 = (i8)(intptr_t)(ws+1320);
	i8 v1141 = *(i8*)(intptr_t)v1140;
	i8 v1142 = (0U+v1141)+(i8)(+10);
	i2 v1143 = *(i2*)(intptr_t)v1142;
	i8 v1144 = (i8)(intptr_t)(ws+1320);
	i8 v1145 = *(i8*)(intptr_t)v1144;
	i8 v1146 = (0U+v1145)+(i8)(+8);
	i2 v1147 = *(i2*)(intptr_t)v1146;
	if (v1143==v1147) goto c01_0126; else goto c01_0127;

c01_0126:;

	i8 v1148 = (i8)(intptr_t)(ws+1320);
	i8 v1149 = *(i8*)(intptr_t)v1148;
	*(i8*)(intptr_t)(ws+1336) = v1149;
	i8 v1150 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1150)();

	i1 v1151 = *(i1*)(intptr_t)(ws+1344);
	i8 v1152 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v1152 = v1151;

	i8 v1153 = (i8)(intptr_t)(ws+1329);
	i1 v1154 = *(i1*)(intptr_t)v1153;
	i8 v1155 = (i8)(intptr_t)(ws+1328);
	*(i1*)(intptr_t)v1155 = v1154;

	goto c01_0123;

c01_0127:;

	i8 v1156 = (i8)(intptr_t)(ws+1320);
	i8 v1157 = *(i8*)(intptr_t)v1156;
	i8 v1158 = (0U+v1157)+(i8)(+12);
	i8 v1159 = (i8)(intptr_t)(ws+1320);
	i8 v1160 = *(i8*)(intptr_t)v1159;
	i8 v1161 = (0U+v1160)+(i8)(+10);
	i2 v1162 = *(i2*)(intptr_t)v1161;
	i8 v1163 = v1162;
	i8 v1164 = (0U+v1158)+v1163;
	i1 v1165 = *(i1*)(intptr_t)v1164;
	i8 v1166 = (i8)(intptr_t)(ws+1328);
	*(i1*)(intptr_t)v1166 = v1165;

	i8 v1167 = (i8)(intptr_t)(ws+1320);
	i8 v1168 = *(i8*)(intptr_t)v1167;
	*(i8*)(intptr_t)(ws+1368) = v1168;
	i8 v1169 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1169)();

c01_0123:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+1336 length ws+9
void f48_FCBPutChar(void) {

	i8 v1170 = (i8)(intptr_t)(ws+1336);
	i8 v1171 = *(i8*)(intptr_t)v1170;
	i8 v1172 = (0U+v1171)+(i8)(+524);
	i1 v1173 = *(i1*)(intptr_t)v1172;
	i1 v1174 = (0U+v1173)&(i1)(+2);
	i1 v1175 = (i1)+0;
	if (v1174==v1175) goto c01_012c; else goto c01_012b;

c01_012b:;

	i8 v1176 = (i8)(intptr_t)(ws+1336);
	i8 v1177 = *(i8*)(intptr_t)v1176;
	*(i8*)(intptr_t)(ws+1368) = v1177;
	i8 v1178 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1178)();

c01_012c:;

c01_0128:;

	i8 v1179 = (i8)(intptr_t)(ws+1336);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = (0U+v1180)+(i8)(+10);
	i2 v1182 = *(i2*)(intptr_t)v1181;
	i2 v1183 = (i2)+512;
	if (v1182==v1183) goto c01_0130; else goto c01_0131;

c01_0130:;

	i8 v1184 = (i8)(intptr_t)(ws+1336);
	i8 v1185 = *(i8*)(intptr_t)v1184;
	*(i8*)(intptr_t)(ws+1352) = v1185;
	i8 v1186 = (i8)(intptr_t)(ws+1344);
	i1 v1187 = *(i1*)(intptr_t)v1186;
	*(i1*)(intptr_t)(ws+1360) = v1187;
	i8 v1188 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1188)();

	goto c01_012d;

c01_0131:;

	i8 v1189 = (i8)(intptr_t)(ws+1344);
	i1 v1190 = *(i1*)(intptr_t)v1189;
	i8 v1191 = (i8)(intptr_t)(ws+1336);
	i8 v1192 = *(i8*)(intptr_t)v1191;
	i8 v1193 = (0U+v1192)+(i8)(+12);
	i8 v1194 = (i8)(intptr_t)(ws+1336);
	i8 v1195 = *(i8*)(intptr_t)v1194;
	i8 v1196 = (0U+v1195)+(i8)(+10);
	i2 v1197 = *(i2*)(intptr_t)v1196;
	i8 v1198 = v1197;
	i8 v1199 = (0U+v1193)+v1198;
	*(i1*)(intptr_t)v1199 = v1190;

	i8 v1200 = (i8)(intptr_t)(ws+1336);
	i8 v1201 = *(i8*)(intptr_t)v1200;
	*(i8*)(intptr_t)(ws+1368) = v1201;
	i8 v1202 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1202)();

c01_012d:;

	i8 v1203 = (i8)(intptr_t)(ws+1336);
	i8 v1204 = *(i8*)(intptr_t)v1203;
	i8 v1205 = (0U+v1204)+(i8)(+524);
	i1 v1206 = *(i1*)(intptr_t)v1205;
	i1 v1207 = (0U+v1206)|(i1)(+4);
	i8 v1208 = (i8)(intptr_t)(ws+1336);
	i8 v1209 = *(i8*)(intptr_t)v1208;
	i8 v1210 = (0U+v1209)+(i8)(+524);
	*(i1*)(intptr_t)v1210 = v1207;

}

// FCBRawRead workspace at ws+1360 length ws+36
void f40_FCBRawRead(void) {

	i8 v1286 = (i8)(intptr_t)(ws+1360);
	i8 v1287 = *(i8*)(intptr_t)v1286;
	i4 v1288 = *(i4*)(intptr_t)v1287;
	i8 v1289 = (i8)(intptr_t)(ws+1376);
	*(i4*)(intptr_t)v1289 = v1288;

	i8 v1290 = (i8)(intptr_t)(ws+1360);
	i8 v1291 = *(i8*)(intptr_t)v1290;
	i8 v1292 = (0U+v1291)+(i8)(+12);
	i8 v1293 = (i8)+1;
	i8 v1294 = (0U+v1293)*(i8)(+0);
	i8 v1295 = (0U+v1292)+v1294;
	i8 v1296 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v1296 = v1295;


	
*(i4*)(intptr_t)(ws+1392) 
=pread( 
*(i4*)(intptr_t)(ws+1376) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+1384) 
,  
*(i2*)(intptr_t)(ws+1372) 
,  
*(i4*)(intptr_t)(ws+1368) 
); 



	i8 v1297 = (i8)(intptr_t)(ws+1392);
	i4 v1298 = *(i4*)(intptr_t)v1297;
	i4 v1299 = (i4)-1;
	if (v1298==v1299) goto c01_014d; else goto c01_014e;

c01_014d:;

	i2 v1300 = (i2)+0;
	i8 v1301 = (i8)(intptr_t)(ws+1374);
	*(i2*)(intptr_t)v1301 = v1300;

	i8 v1302 = (i8)(intptr_t)(ws+1360);
	i8 v1303 = *(i8*)(intptr_t)v1302;
	i8 v1304 = (0U+v1303)+(i8)(+524);
	i1 v1305 = *(i1*)(intptr_t)v1304;
	i1 v1306 = (0U+v1305)|(i1)(+1);
	i8 v1307 = (i8)(intptr_t)(ws+1360);
	i8 v1308 = *(i8*)(intptr_t)v1307;
	i8 v1309 = (0U+v1308)+(i8)(+524);
	*(i1*)(intptr_t)v1309 = v1306;

	goto c01_014a;

c01_014e:;

	i8 v1310 = (i8)(intptr_t)(ws+1392);
	i4 v1311 = *(i4*)(intptr_t)v1310;
	i2 v1312 = (s2)(s4)v1311;
	i8 v1313 = (i8)(intptr_t)(ws+1374);
	*(i2*)(intptr_t)v1313 = v1312;

c01_014a:;

}

// FCBRawWrite workspace at ws+1376 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1314 = (i8)(intptr_t)(ws+1376);
	i8 v1315 = *(i8*)(intptr_t)v1314;
	i4 v1316 = *(i4*)(intptr_t)v1315;
	i8 v1317 = (i8)(intptr_t)(ws+1392);
	*(i4*)(intptr_t)v1317 = v1316;

	i8 v1318 = (i8)(intptr_t)(ws+1376);
	i8 v1319 = *(i8*)(intptr_t)v1318;
	i8 v1320 = (0U+v1319)+(i8)(+12);
	i8 v1321 = (i8)+1;
	i8 v1322 = (0U+v1321)*(i8)(+0);
	i8 v1323 = (0U+v1320)+v1322;
	i8 v1324 = (i8)(intptr_t)(ws+1400);
	*(i8*)(intptr_t)v1324 = v1323;


	
*(i4*)(intptr_t)(ws+1408) 
=pwrite( 
*(i4*)(intptr_t)(ws+1392) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+1400) 
,  
*(i2*)(intptr_t)(ws+1388) 
,  
*(i4*)(intptr_t)(ws+1384) 
); 



	i8 v1325 = (i8)(intptr_t)(ws+1408);
	i4 v1326 = *(i4*)(intptr_t)v1325;
	i4 v1327 = (i4)-1;
	if (v1326==v1327) goto c01_0152; else goto c01_0153;

c01_0152:;

	i8 v1328 = (i8)(intptr_t)(ws+1376);
	i8 v1329 = *(i8*)(intptr_t)v1328;
	i8 v1330 = (0U+v1329)+(i8)(+524);
	i1 v1331 = *(i1*)(intptr_t)v1330;
	i1 v1332 = (0U+v1331)|(i1)(+1);
	i8 v1333 = (i8)(intptr_t)(ws+1376);
	i8 v1334 = *(i8*)(intptr_t)v1333;
	i8 v1335 = (0U+v1334)+(i8)(+524);
	*(i1*)(intptr_t)v1335 = v1332;

c01_0153:;

c01_014f:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+1240 length ws+28
void f52_fcb_i_open(void) {

	i8 v1336 = (i8)(intptr_t)(ws+1240);
	i8 v1337 = *(i8*)(intptr_t)v1336;
	*(i8*)(intptr_t)(ws+1272) = v1337;
	i8 v1338 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1338)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+1264) 
 = open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+1248) 
,  
*(i4*)(intptr_t)(ws+1256) 
,  
(+438)
); 



	i8 v1339 = (i8)(intptr_t)(ws+1264);
	i4 v1340 = *(i4*)(intptr_t)v1339;
	i8 v1341 = (i8)(intptr_t)(ws+1240);
	i8 v1342 = *(i8*)(intptr_t)v1341;
	*(i4*)(intptr_t)v1342 = v1340;

	i8 v1343 = (i8)(intptr_t)(ws+1264);
	i4 v1344 = *(i4*)(intptr_t)v1343;
	i4 v1345 = (i4)+0;
	if ((s4)v1344<(s4)v1345) goto c01_0157; else goto c01_0158;

c01_0157:;


	
*(i1*)(intptr_t)(ws+1260) 
 = errno; 



	goto c01_0154;

c01_0158:;

	i1 v1346 = (i1)+0;
	i8 v1347 = (i8)(intptr_t)(ws+1260);
	*(i1*)(intptr_t)v1347 = v1346;

c01_0154:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+1200 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1348 = (i8)(intptr_t)(ws+1200);
	i8 v1349 = *(i8*)(intptr_t)v1348;
	*(i8*)(intptr_t)(ws+1240) = v1349;
	i8 v1350 = (i8)(intptr_t)(ws+1208);
	i8 v1351 = *(i8*)(intptr_t)v1350;
	*(i8*)(intptr_t)(ws+1248) = v1351;
	i4 v1352 = (i4)+0;
	*(i4*)(intptr_t)(ws+1256) = v1352;
	i8 v1353 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1353)();

	i1 v1354 = *(i1*)(intptr_t)(ws+1260);
	i8 v1355 = (i8)(intptr_t)(ws+1217);
	*(i1*)(intptr_t)v1355 = v1354;

	i8 v1356 = (i8)(intptr_t)(ws+1217);
	i1 v1357 = *(i1*)(intptr_t)v1356;
	i8 v1358 = (i8)(intptr_t)(ws+1216);
	*(i1*)(intptr_t)v1358 = v1357;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+1216 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1370 = (i8)(intptr_t)(ws+1216);
	i8 v1371 = *(i8*)(intptr_t)v1370;
	*(i8*)(intptr_t)(ws+1240) = v1371;
	i8 v1372 = (i8)(intptr_t)(ws+1224);
	i8 v1373 = *(i8*)(intptr_t)v1372;
	*(i8*)(intptr_t)(ws+1248) = v1373;
	i4 v1374 = (i4)+578;
	*(i4*)(intptr_t)(ws+1256) = v1374;
	i8 v1375 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1375)();

	i1 v1376 = *(i1*)(intptr_t)(ws+1260);
	i8 v1377 = (i8)(intptr_t)(ws+1233);
	*(i1*)(intptr_t)v1377 = v1376;

	i8 v1378 = (i8)(intptr_t)(ws+1233);
	i1 v1379 = *(i1*)(intptr_t)v1378;
	i8 v1380 = (i8)(intptr_t)(ws+1232);
	*(i1*)(intptr_t)v1380 = v1379;

}
	void f45_FCBFlush(void);

// FCBClose workspace at ws+1208 length ws+16
void f56_FCBClose(void) {

	i8 v1381 = (i8)(intptr_t)(ws+1208);
	i8 v1382 = *(i8*)(intptr_t)v1381;
	*(i8*)(intptr_t)(ws+1368) = v1382;
	i8 v1383 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1383)();

	i8 v1384 = (i8)(intptr_t)(ws+1208);
	i8 v1385 = *(i8*)(intptr_t)v1384;
	i4 v1386 = *(i4*)(intptr_t)v1385;
	i8 v1387 = (i8)(intptr_t)(ws+1220);
	*(i4*)(intptr_t)v1387 = v1386;


	
errno = 0; 


	
close( 
*(i4*)(intptr_t)(ws+1220) 
); 


	
*(i1*)(intptr_t)(ws+1216) 
 = errno; 



}
const i1 c01_s0009[] = { 0x43,0x4f,0x57,0x57,0x52,0x41,0x50,0x3a,0x20,0 };
	void f11_print(void);
	void f38_GetFreeMemory(void);
	void f16_print_i16(void);
const i1 c01_s000a[] = { 0x6b,0x42,0x20,0x66,0x72,0x65,0x65,0x0a,0 };
	void f11_print(void);
const i1 c01_s000b[] = { 0x63,0x6f,0x77,0x77,0x72,0x61,0x70,0x20,0x3c,0x69,0x6e,0x70,0x75,0x74,0x66,0x69,0x6c,0x65,0x3e,0x20,0x3c,0x6f,0x75,0x74,0x70,0x75,0x74,0x66,0x69,0x6c,0x65,0x3e,0x0a,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// SyntaxError workspace at ws+1200 length ws+0
void f61_SyntaxError(void) {

	i8 v1465 = (i8)(intptr_t)c01_s000b;
	*(i8*)(intptr_t)(ws+1392) = v1465;
	i8 v1466 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1466)();

	i8 v1467 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1467)();

}
const i1 c01_s000c[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// FatalError workspace at ws+1312 length ws+8
void f62_FatalError(void) {

	i8 v1468 = (i8)(intptr_t)c01_s000c;
	*(i8*)(intptr_t)(ws+1392) = v1468;
	i8 v1469 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1469)();

	i8 v1470 = (i8)(intptr_t)(ws+1312);
	i8 v1471 = *(i8*)(intptr_t)v1470;
	*(i8*)(intptr_t)(ws+1392) = v1471;
	i8 v1472 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1472)();

	i8 v1473 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1473)();

	i8 v1474 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1474)();

}
	void f35_Alloc(void);

// E_b8 workspace at ws+1304 length ws+24
void f63_E_b8(void) {

	i8 v1475 = (i8)(intptr_t)(ws+1112);
	i8 v1476 = *(i8*)(intptr_t)v1475;
	i8 v1477 = (i8)+0;
	if (v1476==v1477) goto c01_0170; else goto c01_016f;

c01_016f:;

	i8 v1478 = (i8)(intptr_t)(ws+1112);
	i8 v1479 = *(i8*)(intptr_t)v1478;
	i8 v1480 = (0U+v1479)+(i8)(+16);
	i8 v1481 = *(i8*)(intptr_t)v1480;
	i8 v1482 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1482 = v1481;

	i8 v1483 = (i8)(intptr_t)(ws+1312);
	i8 v1484 = *(i8*)(intptr_t)v1483;
	i8 v1485 = (0U+v1484)+(i8)(+255);
	i1 v1486 = *(i1*)(intptr_t)v1485;
	i1 v1487 = (i1)+255;
	if (v1486==v1487) goto c01_0174; else goto c01_0175;

c01_0174:;

	i8 v1488 = (i8)+264;
	*(i8*)(intptr_t)(ws+1368) = v1488;
	i8 v1489 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1489)();

	i8 v1490 = *(i8*)(intptr_t)(ws+1376);
	i8 v1491 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v1491 = v1490;

	i8 v1492 = (i8)(intptr_t)(ws+1320);
	i8 v1493 = *(i8*)(intptr_t)v1492;
	i8 v1494 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1494 = v1493;

	i8 v1495 = (i8)(intptr_t)(ws+1312);
	i8 v1496 = *(i8*)(intptr_t)v1495;
	i8 v1497 = (i8)(intptr_t)(ws+1112);
	i8 v1498 = *(i8*)(intptr_t)v1497;
	i8 v1499 = (0U+v1498)+(i8)(+16);
	i8 v1500 = *(i8*)(intptr_t)v1499;
	i8 v1501 = (0U+v1500)+(i8)(+256);
	*(i8*)(intptr_t)v1501 = v1496;

	i8 v1502 = (i8)(intptr_t)(ws+1312);
	i8 v1503 = *(i8*)(intptr_t)v1502;
	i8 v1504 = (i8)(intptr_t)(ws+1112);
	i8 v1505 = *(i8*)(intptr_t)v1504;
	i8 v1506 = (0U+v1505)+(i8)(+16);
	*(i8*)(intptr_t)v1506 = v1503;

c01_0175:;

c01_0171:;

	i8 v1507 = (i8)(intptr_t)(ws+1304);
	i1 v1508 = *(i1*)(intptr_t)v1507;
	i8 v1509 = (i8)(intptr_t)(ws+1312);
	i8 v1510 = *(i8*)(intptr_t)v1509;
	i8 v1511 = (i8)(intptr_t)(ws+1312);
	i8 v1512 = *(i8*)(intptr_t)v1511;
	i8 v1513 = (0U+v1512)+(i8)(+255);
	i1 v1514 = *(i1*)(intptr_t)v1513;
	i8 v1515 = v1514;
	i8 v1516 = (0U+v1510)+v1515;
	*(i1*)(intptr_t)v1516 = v1508;

	i8 v1517 = (i8)(intptr_t)(ws+1312);
	i8 v1518 = *(i8*)(intptr_t)v1517;
	i8 v1519 = (0U+v1518)+(i8)(+255);
	i1 v1520 = *(i1*)(intptr_t)v1519;
	i1 v1521 = (0U+v1520)+(i1)(+1);
	i8 v1522 = (i8)(intptr_t)(ws+1312);
	i8 v1523 = *(i8*)(intptr_t)v1522;
	i8 v1524 = (0U+v1523)+(i8)(+255);
	*(i1*)(intptr_t)v1524 = v1521;

	i8 v1525 = (i8)(intptr_t)(ws+1112);
	i8 v1526 = *(i8*)(intptr_t)v1525;
	i8 v1527 = (0U+v1526)+(i8)(+24);
	i2 v1528 = *(i2*)(intptr_t)v1527;
	i2 v1529 = (0U+v1528)+(i2)(+1);
	i8 v1530 = (i8)(intptr_t)(ws+1112);
	i8 v1531 = *(i8*)(intptr_t)v1530;
	i8 v1532 = (0U+v1531)+(i8)(+24);
	*(i2*)(intptr_t)v1532 = v1529;

c01_0170:;

c01_016c:;

}
	void f63_E_b8(void);

// E workspace at ws+1280 length ws+9
void f64_E(void) {

c01_0176:;

	i8 v1533 = (i8)(intptr_t)(ws+1280);
	i8 v1534 = *(i8*)(intptr_t)v1533;
	i1 v1535 = *(i1*)(intptr_t)v1534;
	i8 v1536 = (i8)(intptr_t)(ws+1288);
	*(i1*)(intptr_t)v1536 = v1535;

	i8 v1537 = (i8)(intptr_t)(ws+1280);
	i8 v1538 = *(i8*)(intptr_t)v1537;
	i8 v1539 = (0U+v1538)+(i8)(+1);
	i8 v1540 = (i8)(intptr_t)(ws+1280);
	*(i8*)(intptr_t)v1540 = v1539;

	i8 v1541 = (i8)(intptr_t)(ws+1288);
	i1 v1542 = *(i1*)(intptr_t)v1541;
	i1 v1543 = (i1)+0;
	if (v1542==v1543) goto c01_017b; else goto c01_017c;

c01_017b:;

	goto c01_0177;

c01_017c:;

c01_0178:;

	i8 v1544 = (i8)(intptr_t)(ws+1288);
	i1 v1545 = *(i1*)(intptr_t)v1544;
	*(i1*)(intptr_t)(ws+1304) = v1545;
	i8 v1546 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1546)();

	goto c01_0176;

c01_0177:;

}
	void f63_E_b8(void);
	void f63_E_b8(void);

// E_b16 workspace at ws+1296 length ws+2
void f65_E_b16(void) {

	i8 v1547 = (i8)(intptr_t)(ws+1296);
	i2 v1548 = *(i2*)(intptr_t)v1547;
	i1 v1549 = v1548;
	*(i1*)(intptr_t)(ws+1304) = v1549;
	i8 v1550 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1550)();

	i8 v1551 = (i8)(intptr_t)(ws+1296);
	i2 v1552 = *(i2*)(intptr_t)v1551;
	i1 v1553 = (i1)+8;
	i2 v1554 = ((i2)v1552)>>v1553;
	i1 v1555 = v1554;
	*(i1*)(intptr_t)(ws+1304) = v1555;
	i8 v1556 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1556)();

}
	void f35_Alloc(void);
	void f35_Alloc(void);

// EmitterPushChunk workspace at ws+1296 length ws+24
void f67_EmitterPushChunk(void) {

	i8 v1567 = (i8)+26;
	*(i8*)(intptr_t)(ws+1368) = v1567;
	i8 v1568 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1568)();

	i8 v1569 = *(i8*)(intptr_t)(ws+1376);
	i8 v1570 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1570 = v1569;

	i8 v1571 = (i8)(intptr_t)(ws+1296);
	i8 v1572 = *(i8*)(intptr_t)v1571;
	i8 v1573 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1573 = v1572;

	i8 v1574 = (i8)+264;
	*(i8*)(intptr_t)(ws+1368) = v1574;
	i8 v1575 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1575)();

	i8 v1576 = *(i8*)(intptr_t)(ws+1376);
	i8 v1577 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1577 = v1576;

	i8 v1578 = (i8)(intptr_t)(ws+1312);
	i8 v1579 = *(i8*)(intptr_t)v1578;
	i8 v1580 = (i8)(intptr_t)(ws+1304);
	i8 v1581 = *(i8*)(intptr_t)v1580;
	i8 v1582 = (0U+v1581)+(i8)(+16);
	*(i8*)(intptr_t)v1582 = v1579;

	i8 v1583 = (i8)(intptr_t)(ws+1304);
	i8 v1584 = *(i8*)(intptr_t)v1583;
	i8 v1585 = (0U+v1584)+(i8)(+16);
	i8 v1586 = *(i8*)(intptr_t)v1585;
	i8 v1587 = (i8)(intptr_t)(ws+1304);
	i8 v1588 = *(i8*)(intptr_t)v1587;
	i8 v1589 = (0U+v1588)+(i8)(+8);
	*(i8*)(intptr_t)v1589 = v1586;

	i8 v1590 = (i8)(intptr_t)(ws+1112);
	i8 v1591 = *(i8*)(intptr_t)v1590;
	i8 v1592 = (i8)(intptr_t)(ws+1304);
	i8 v1593 = *(i8*)(intptr_t)v1592;
	*(i8*)(intptr_t)v1593 = v1591;

	i8 v1594 = (i8)(intptr_t)(ws+1304);
	i8 v1595 = *(i8*)(intptr_t)v1594;
	i8 v1596 = (i8)(intptr_t)(ws+1112);
	*(i8*)(intptr_t)v1596 = v1595;

}
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f37_Free(void);
	void f37_Free(void);

// EmitterPopChunk workspace at ws+1296 length ws+40
void f68_EmitterPopChunk(void) {

	i8 v1597 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1597;
	i8 v1598 = (i8)(intptr_t)(ws+1296);
	i1 v1599 = *(i1*)(intptr_t)v1598;
	*(i1*)(intptr_t)(ws+1344) = v1599;
	i8 v1600 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1600)();

	i8 v1601 = (i8)(intptr_t)(ws+1112);
	i8 v1602 = *(i8*)(intptr_t)v1601;
	i8 v1603 = (0U+v1602)+(i8)(+24);
	i2 v1604 = *(i2*)(intptr_t)v1603;
	i8 v1605 = (i8)(intptr_t)(ws+1298);
	*(i2*)(intptr_t)v1605 = v1604;

	i8 v1606 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1606;
	i8 v1607 = (i8)(intptr_t)(ws+1298);
	i2 v1608 = *(i2*)(intptr_t)v1607;
	i1 v1609 = v1608;
	*(i1*)(intptr_t)(ws+1344) = v1609;
	i8 v1610 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1610)();

	i8 v1611 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1611;
	i8 v1612 = (i8)(intptr_t)(ws+1298);
	i2 v1613 = *(i2*)(intptr_t)v1612;
	i1 v1614 = (i1)+8;
	i2 v1615 = ((i2)v1613)>>v1614;
	i1 v1616 = v1615;
	*(i1*)(intptr_t)(ws+1344) = v1616;
	i8 v1617 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1617)();

	i8 v1618 = (i8)(intptr_t)(ws+1112);
	i8 v1619 = *(i8*)(intptr_t)v1618;
	i8 v1620 = (0U+v1619)+(i8)(+8);
	i8 v1621 = *(i8*)(intptr_t)v1620;
	i8 v1622 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1622 = v1621;

c01_017d:;

	i8 v1623 = (i8)(intptr_t)(ws+1304);
	i8 v1624 = *(i8*)(intptr_t)v1623;
	i8 v1625 = (i8)+0;
	if (v1624==v1625) goto c01_0182; else goto c01_0181;

c01_0181:;

	i1 v1626 = (i1)+0;
	i8 v1627 = (i8)(intptr_t)(ws+1312);
	*(i1*)(intptr_t)v1627 = v1626;

c01_0183:;

	i8 v1628 = (i8)(intptr_t)(ws+1312);
	i1 v1629 = *(i1*)(intptr_t)v1628;
	i8 v1630 = (i8)(intptr_t)(ws+1304);
	i8 v1631 = *(i8*)(intptr_t)v1630;
	i8 v1632 = (0U+v1631)+(i8)(+255);
	i1 v1633 = *(i1*)(intptr_t)v1632;
	if (v1629==v1633) goto c01_0188; else goto c01_0187;

c01_0187:;

	i8 v1634 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1634;
	i8 v1635 = (i8)(intptr_t)(ws+1304);
	i8 v1636 = *(i8*)(intptr_t)v1635;
	i8 v1637 = (i8)(intptr_t)(ws+1312);
	i1 v1638 = *(i1*)(intptr_t)v1637;
	i8 v1639 = v1638;
	i8 v1640 = (0U+v1636)+v1639;
	i1 v1641 = *(i1*)(intptr_t)v1640;
	*(i1*)(intptr_t)(ws+1344) = v1641;
	i8 v1642 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1642)();

	i8 v1643 = (i8)(intptr_t)(ws+1312);
	i1 v1644 = *(i1*)(intptr_t)v1643;
	i1 v1645 = (0U+v1644)+(i1)(+1);
	i8 v1646 = (i8)(intptr_t)(ws+1312);
	*(i1*)(intptr_t)v1646 = v1645;

	goto c01_0183;

c01_0188:;

	i8 v1647 = (i8)(intptr_t)(ws+1304);
	i8 v1648 = *(i8*)(intptr_t)v1647;
	i8 v1649 = (0U+v1648)+(i8)(+256);
	i8 v1650 = *(i8*)(intptr_t)v1649;
	i8 v1651 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v1651 = v1650;

	i8 v1652 = (i8)(intptr_t)(ws+1304);
	i8 v1653 = *(i8*)(intptr_t)v1652;
	*(i8*)(intptr_t)(ws+1336) = v1653;
	i8 v1654 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1654)();

	i8 v1655 = (i8)(intptr_t)(ws+1320);
	i8 v1656 = *(i8*)(intptr_t)v1655;
	i8 v1657 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1657 = v1656;

	goto c01_017d;

c01_0182:;

	i8 v1658 = (i8)(intptr_t)(ws+1112);
	i8 v1659 = *(i8*)(intptr_t)v1658;
	i8 v1660 = *(i8*)(intptr_t)v1659;
	i8 v1661 = (i8)(intptr_t)(ws+1328);
	*(i8*)(intptr_t)v1661 = v1660;

	i8 v1662 = (i8)(intptr_t)(ws+1112);
	i8 v1663 = *(i8*)(intptr_t)v1662;
	*(i8*)(intptr_t)(ws+1336) = v1663;
	i8 v1664 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1664)();

	i8 v1665 = (i8)(intptr_t)(ws+1328);
	i8 v1666 = *(i8*)(intptr_t)v1665;
	i8 v1667 = (i8)(intptr_t)(ws+1112);
	*(i8*)(intptr_t)v1667 = v1666;

}
	void f55_FCBOpenOut(void);
const i1 c01_s000d[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f62_FatalError(void);

// EmitterOpenfile workspace at ws+1200 length ws+9
void f69_EmitterOpenfile(void) {

	i8 v1668 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1216) = v1668;
	i8 v1669 = (i8)(intptr_t)(ws+1200);
	i8 v1670 = *(i8*)(intptr_t)v1669;
	*(i8*)(intptr_t)(ws+1224) = v1670;
	i8 v1671 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v1671)();

	i1 v1672 = *(i1*)(intptr_t)(ws+1232);
	i8 v1673 = (i8)(intptr_t)(ws+1208);
	*(i1*)(intptr_t)v1673 = v1672;

	i8 v1674 = (i8)(intptr_t)(ws+1208);
	i1 v1675 = *(i1*)(intptr_t)v1674;
	i1 v1676 = (i1)+0;
	if (v1675==v1676) goto c01_018d; else goto c01_018c;

c01_018c:;

	i8 v1677 = (i8)(intptr_t)c01_s000d;
	*(i8*)(intptr_t)(ws+1312) = v1677;
	i8 v1678 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1678)();

c01_018d:;

c01_0189:;

}
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f56_FCBClose(void);
const i1 c01_s000e[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f62_FatalError(void);

// EmitterClosefile workspace at ws+1200 length ws+1
void f70_EmitterClosefile(void) {

	i8 v1679 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1679;
	i1 v1680 = (i1)+69;
	*(i1*)(intptr_t)(ws+1344) = v1680;
	i8 v1681 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1681)();

	i8 v1682 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1682;
	i1 v1683 = (i1)+0;
	*(i1*)(intptr_t)(ws+1344) = v1683;
	i8 v1684 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1684)();

	i8 v1685 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1685;
	i1 v1686 = (i1)+0;
	*(i1*)(intptr_t)(ws+1344) = v1686;
	i8 v1687 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1687)();

	i8 v1688 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1208) = v1688;
	i8 v1689 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1689)();

	i1 v1690 = *(i1*)(intptr_t)(ws+1216);
	i8 v1691 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v1691 = v1690;

	i8 v1692 = (i8)(intptr_t)(ws+1200);
	i1 v1693 = *(i1*)(intptr_t)v1692;
	i1 v1694 = (i1)+0;
	if (v1693==v1694) goto c01_0192; else goto c01_0191;

c01_0191:;

	i8 v1695 = (i8)(intptr_t)c01_s000e;
	*(i8*)(intptr_t)(ws+1312) = v1695;
	i8 v1696 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1696)();

c01_0192:;

c01_018e:;

}
	void f67_EmitterPushChunk(void);
	void f65_E_b16(void);
	void f64_E(void);
	void f68_EmitterPopChunk(void);

// EmitterDeclareSubroutine workspace at ws+1256 length ws+16
void f71_EmitterDeclareSubroutine(void) {

	i8 v1697 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1697)();

	i8 v1698 = (i8)(intptr_t)(ws+1256);
	i2 v1699 = *(i2*)(intptr_t)v1698;
	*(i2*)(intptr_t)(ws+1296) = v1699;
	i8 v1700 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1700)();

	i8 v1701 = (i8)(intptr_t)(ws+1264);
	i8 v1702 = *(i8*)(intptr_t)v1701;
	*(i8*)(intptr_t)(ws+1280) = v1702;
	i8 v1703 = (i8)(intptr_t)(f64_E);

	((void(*)(void))(intptr_t)v1703)();

	i1 v1704 = (i1)+78;
	*(i1*)(intptr_t)(ws+1296) = v1704;
	i8 v1705 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1705)();

}
	void f67_EmitterPushChunk(void);
	void f65_E_b16(void);
	void f64_E(void);
	void f68_EmitterPopChunk(void);

// EmitterDeclareExternal workspace at ws+1264 length ws+16
void f72_EmitterDeclareExternal(void) {

	i8 v1706 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1706)();

	i8 v1707 = (i8)(intptr_t)(ws+1264);
	i2 v1708 = *(i2*)(intptr_t)v1707;
	*(i2*)(intptr_t)(ws+1296) = v1708;
	i8 v1709 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1709)();

	i8 v1710 = (i8)(intptr_t)(ws+1272);
	i8 v1711 = *(i8*)(intptr_t)v1710;
	*(i8*)(intptr_t)(ws+1280) = v1711;
	i8 v1712 = (i8)(intptr_t)(f64_E);

	((void(*)(void))(intptr_t)v1712)();

	i1 v1713 = (i1)+88;
	*(i1*)(intptr_t)(ws+1296) = v1713;
	i8 v1714 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1714)();

}
	void f67_EmitterPushChunk(void);
	void f65_E_b16(void);
	void f65_E_b16(void);
	void f68_EmitterPopChunk(void);

// EmitterReferenceSubroutine workspace at ws+1288 length ws+4
void f73_EmitterReferenceSubroutine(void) {

	i8 v1715 = (i8)(intptr_t)(ws+1288);
	i2 v1716 = *(i2*)(intptr_t)v1715;
	i8 v1717 = (i8)(intptr_t)(ws+1290);
	i2 v1718 = *(i2*)(intptr_t)v1717;
	if (v1716==v1718) goto c01_0197; else goto c01_0196;

c01_0196:;

	i8 v1719 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1719)();

	i8 v1720 = (i8)(intptr_t)(ws+1288);
	i2 v1721 = *(i2*)(intptr_t)v1720;
	*(i2*)(intptr_t)(ws+1296) = v1721;
	i8 v1722 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1722)();

	i8 v1723 = (i8)(intptr_t)(ws+1290);
	i2 v1724 = *(i2*)(intptr_t)v1723;
	*(i2*)(intptr_t)(ws+1296) = v1724;
	i8 v1725 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1725)();

	i1 v1726 = (i1)+82;
	*(i1*)(intptr_t)(ws+1296) = v1726;
	i8 v1727 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1727)();

c01_0197:;

c01_0193:;

}
	void f67_EmitterPushChunk(void);
	void f65_E_b16(void);
	void f63_E_b8(void);
	void f65_E_b16(void);
	void f68_EmitterPopChunk(void);

// EmitterDeclareWorkspace workspace at ws+1272 length ws+6
void f74_EmitterDeclareWorkspace(void) {

	i8 v1728 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1728)();

	i8 v1729 = (i8)(intptr_t)(ws+1272);
	i2 v1730 = *(i2*)(intptr_t)v1729;
	*(i2*)(intptr_t)(ws+1296) = v1730;
	i8 v1731 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1731)();

	i8 v1732 = (i8)(intptr_t)(ws+1274);
	i1 v1733 = *(i1*)(intptr_t)v1732;
	*(i1*)(intptr_t)(ws+1304) = v1733;
	i8 v1734 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1734)();

	i8 v1735 = (i8)(intptr_t)(ws+1276);
	i2 v1736 = *(i2*)(intptr_t)v1735;
	*(i2*)(intptr_t)(ws+1296) = v1736;
	i8 v1737 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1737)();

	i1 v1738 = (i1)+87;
	*(i1*)(intptr_t)(ws+1296) = v1738;
	i8 v1739 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1739)();

}
	void f25_StrCmp(void);
	void f35_Alloc(void);
	void f39_StrDup(void);

// GetSymbol workspace at ws+1288 length ws+40
void f75_GetSymbol(void) {

	i8 v1746 = (i8)(intptr_t)(ws+1144);
	i8 v1747 = *(i8*)(intptr_t)v1746;
	i8 v1748 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1748 = v1747;

c01_0198:;

	i8 v1749 = (i8)(intptr_t)(ws+1296);
	i8 v1750 = *(i8*)(intptr_t)v1749;
	i8 v1751 = (i8)+0;
	if (v1750==v1751) goto c01_019d; else goto c01_019c;

c01_019c:;

	i8 v1752 = (i8)(intptr_t)(ws+1288);
	i8 v1753 = *(i8*)(intptr_t)v1752;
	*(i8*)(intptr_t)(ws+1328) = v1753;
	i8 v1754 = (i8)(intptr_t)(ws+1296);
	i8 v1755 = *(i8*)(intptr_t)v1754;
	i8 v1756 = (0U+v1755)+(i8)(+8);
	i8 v1757 = *(i8*)(intptr_t)v1756;
	*(i8*)(intptr_t)(ws+1336) = v1757;
	i8 v1758 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v1758)();

	i1 v1759 = *(i1*)(intptr_t)(ws+1344);
	i8 v1760 = (i8)(intptr_t)(ws+1304);
	*(i1*)(intptr_t)v1760 = v1759;

	i8 v1761 = (i8)(intptr_t)(ws+1304);
	i1 v1762 = *(i1*)(intptr_t)v1761;
	i1 v1763 = (i1)+0;
	if (v1762==v1763) goto c01_01a1; else goto c01_01a2;

c01_01a1:;

	return;

c01_01a2:;

c01_019e:;

	i8 v1764 = (i8)(intptr_t)(ws+1296);
	i8 v1765 = *(i8*)(intptr_t)v1764;
	i8 v1766 = *(i8*)(intptr_t)v1765;
	i8 v1767 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1767 = v1766;

	goto c01_0198;

c01_019d:;

	i8 v1768 = (i8)+19;
	*(i8*)(intptr_t)(ws+1368) = v1768;
	i8 v1769 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1769)();

	i8 v1770 = *(i8*)(intptr_t)(ws+1376);
	i8 v1771 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1771 = v1770;

	i8 v1772 = (i8)(intptr_t)(ws+1312);
	i8 v1773 = *(i8*)(intptr_t)v1772;
	i8 v1774 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1774 = v1773;

	i8 v1775 = (i8)(intptr_t)(ws+1288);
	i8 v1776 = *(i8*)(intptr_t)v1775;
	*(i8*)(intptr_t)(ws+1328) = v1776;
	i8 v1777 = (i8)(intptr_t)(f39_StrDup);

	((void(*)(void))(intptr_t)v1777)();

	i8 v1778 = *(i8*)(intptr_t)(ws+1336);
	i8 v1779 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v1779 = v1778;

	i8 v1780 = (i8)(intptr_t)(ws+1320);
	i8 v1781 = *(i8*)(intptr_t)v1780;
	i8 v1782 = (i8)(intptr_t)(ws+1296);
	i8 v1783 = *(i8*)(intptr_t)v1782;
	i8 v1784 = (0U+v1783)+(i8)(+8);
	*(i8*)(intptr_t)v1784 = v1781;

	i8 v1785 = (i8)(intptr_t)(ws+1152);
	i2 v1786 = *(i2*)(intptr_t)v1785;
	i8 v1787 = (i8)(intptr_t)(ws+1296);
	i8 v1788 = *(i8*)(intptr_t)v1787;
	i8 v1789 = (0U+v1788)+(i8)(+16);
	*(i2*)(intptr_t)v1789 = v1786;

	i8 v1790 = (i8)(intptr_t)(ws+1152);
	i2 v1791 = *(i2*)(intptr_t)v1790;
	i2 v1792 = (0U+v1791)+(i2)(+1);
	i8 v1793 = (i8)(intptr_t)(ws+1152);
	*(i2*)(intptr_t)v1793 = v1792;

	i8 v1794 = (i8)(intptr_t)(ws+1144);
	i8 v1795 = *(i8*)(intptr_t)v1794;
	i8 v1796 = (i8)(intptr_t)(ws+1296);
	i8 v1797 = *(i8*)(intptr_t)v1796;
	*(i8*)(intptr_t)v1797 = v1795;

	i8 v1798 = (i8)(intptr_t)(ws+1296);
	i8 v1799 = *(i8*)(intptr_t)v1798;
	i8 v1800 = (i8)(intptr_t)(ws+1144);
	*(i8*)(intptr_t)v1800 = v1799;

}
const i1 c01_s000f[] = { 0x40,0 };
	void f47_FCBGetChar(void);

// GetC workspace at ws+1312 length ws+1
void f77_GetC(void) {

	i8 v1807 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)(ws+1320) = v1807;
	i8 v1808 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v1808)();

	i1 v1809 = *(i1*)(intptr_t)(ws+1328);
	i8 v1810 = (i8)(intptr_t)(ws+1312);
	*(i1*)(intptr_t)v1810 = v1809;

	i8 v1811 = (i8)(intptr_t)(ws+1312);
	i1 v1812 = *(i1*)(intptr_t)v1811;
	i8 v1813 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v1813 = v1812;

}
const i1 c01_s0010[] = { 0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0x63,0x6f,0x77,0x77,0x72,0x61,0x70,0x20,0x64,0x69,0x72,0x65,0x63,0x74,0x69,0x76,0x65,0 };
	void f62_FatalError(void);
	void f77_GetC(void);

// ExpectC workspace at ws+1288 length ws+1
void f78_ExpectC(void) {

	i8 v1814 = (i8)(intptr_t)(ws+1200);
	i1 v1815 = *(i1*)(intptr_t)v1814;
	i8 v1816 = (i8)(intptr_t)(ws+1288);
	i1 v1817 = *(i1*)(intptr_t)v1816;
	if (v1815==v1817) goto c01_01a7; else goto c01_01a6;

c01_01a6:;

	i8 v1818 = (i8)(intptr_t)c01_s0010;
	*(i8*)(intptr_t)(ws+1312) = v1818;
	i8 v1819 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1819)();

c01_01a7:;

c01_01a3:;

	i8 v1820 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1820)();

}
	void f77_GetC(void);

// SkipToEndOfLine workspace at ws+1240 length ws+0
void f79_SkipToEndOfLine(void) {

c01_01a8:;

	i8 v1821 = (i8)(intptr_t)(ws+1200);
	i1 v1822 = *(i1*)(intptr_t)v1821;
	i1 v1823 = (i1)+0;
	if (v1822==v1823) goto c01_01b1; else goto c01_01b4;

c01_01b4:;

	i8 v1824 = (i8)(intptr_t)(ws+1200);
	i1 v1825 = *(i1*)(intptr_t)v1824;
	i1 v1826 = (i1)+26;
	if (v1825==v1826) goto c01_01b1; else goto c01_01b3;

c01_01b3:;

	i8 v1827 = (i8)(intptr_t)(ws+1200);
	i1 v1828 = *(i1*)(intptr_t)v1827;
	i1 v1829 = (i1)+10;
	if (v1828==v1829) goto c01_01b1; else goto c01_01b2;

c01_01b1:;

	goto c01_01a9;

c01_01b2:;

c01_01aa:;

	i8 v1830 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1830)();

	goto c01_01a8;

c01_01a9:;

}
	void f77_GetC(void);

// SkipWhitespace workspace at ws+1312 length ws+0
void f80_SkipWhitespace(void) {

c01_01b5:;

	i8 v1831 = (i8)(intptr_t)(ws+1200);
	i1 v1832 = *(i1*)(intptr_t)v1831;
	i1 v1833 = (i1)+32;
	if (v1832==v1833) goto c01_01bd; else goto c01_01be;

c01_01be:;

	i8 v1834 = (i8)(intptr_t)(ws+1200);
	i1 v1835 = *(i1*)(intptr_t)v1834;
	i1 v1836 = (i1)+9;
	if (v1835==v1836) goto c01_01bd; else goto c01_01bc;

c01_01bc:;

	goto c01_01b6;

c01_01bd:;

c01_01b7:;

	i8 v1837 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1837)();

	goto c01_01b5;

c01_01b6:;

}
	void f80_SkipWhitespace(void);
const i1 c01_s0011[] = { 0x77,0x6f,0x72,0x64,0x20,0x74,0x6f,0x6f,0x20,0x6c,0x6f,0x6e,0x67,0 };
	void f62_FatalError(void);
	void f77_GetC(void);

// ReadWord workspace at ws+1304 length ws+8
void f81_ReadWord(void) {

	i8 v1838 = (i8)(intptr_t)(f80_SkipWhitespace);

	((void(*)(void))(intptr_t)v1838)();

	i8 v1839 = (i8)(intptr_t)(ws+1204);
	i8 v1840 = (i8)+1;
	i8 v1841 = (0U+v1840)*(i8)(+0);
	i8 v1842 = (0U+v1839)+v1841;
	i8 v1843 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1843 = v1842;

c01_01bf:;

	i8 v1844 = (i8)(intptr_t)(ws+1200);
	i1 v1845 = *(i1*)(intptr_t)v1844;
	i1 v1846 = (i1)+48;
	if (v1845<v1846) goto c01_01d7; else goto c01_01d8;

c01_01d8:;

	i1 v1847 = (i1)+57;
	i8 v1848 = (i8)(intptr_t)(ws+1200);
	i1 v1849 = *(i1*)(intptr_t)v1848;
	if (v1847<v1849) goto c01_01d7; else goto c01_01d3;

c01_01d7:;

	i8 v1850 = (i8)(intptr_t)(ws+1200);
	i1 v1851 = *(i1*)(intptr_t)v1850;
	i1 v1852 = (i1)+97;
	if (v1851<v1852) goto c01_01d6; else goto c01_01d9;

c01_01d9:;

	i1 v1853 = (i1)+122;
	i8 v1854 = (i8)(intptr_t)(ws+1200);
	i1 v1855 = *(i1*)(intptr_t)v1854;
	if (v1853<v1855) goto c01_01d6; else goto c01_01d3;

c01_01d6:;

	i8 v1856 = (i8)(intptr_t)(ws+1200);
	i1 v1857 = *(i1*)(intptr_t)v1856;
	i1 v1858 = (i1)+65;
	if (v1857<v1858) goto c01_01d5; else goto c01_01da;

c01_01da:;

	i1 v1859 = (i1)+90;
	i8 v1860 = (i8)(intptr_t)(ws+1200);
	i1 v1861 = *(i1*)(intptr_t)v1860;
	if (v1859<v1861) goto c01_01d5; else goto c01_01d3;

c01_01d5:;

	i8 v1862 = (i8)(intptr_t)(ws+1200);
	i1 v1863 = *(i1*)(intptr_t)v1862;
	i1 v1864 = (i1)+95;
	if (v1863==v1864) goto c01_01d3; else goto c01_01d4;

c01_01d4:;

	i8 v1865 = (i8)(intptr_t)(ws+1200);
	i1 v1866 = *(i1*)(intptr_t)v1865;
	i1 v1867 = (i1)+64;
	if (v1866==v1867) goto c01_01d3; else goto c01_01d2;

c01_01d2:;

	goto c01_01c0;

c01_01d3:;

c01_01c1:;

	i8 v1868 = (i8)(intptr_t)(ws+1200);
	i1 v1869 = *(i1*)(intptr_t)v1868;
	i8 v1870 = (i8)(intptr_t)(ws+1304);
	i8 v1871 = *(i8*)(intptr_t)v1870;
	*(i1*)(intptr_t)v1871 = v1869;

	i8 v1872 = (i8)(intptr_t)(ws+1304);
	i8 v1873 = *(i8*)(intptr_t)v1872;
	i8 v1874 = (0U+v1873)+(i8)(+1);
	i8 v1875 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1875 = v1874;

	i8 v1876 = (i8)(intptr_t)(ws+1304);
	i8 v1877 = *(i8*)(intptr_t)v1876;
	i8 v1878 = (i8)(intptr_t)(ws+1204);
	i8 v1879 = (i8)+1;
	i8 v1880 = (0U+v1879)*(i8)(+32);
	i8 v1881 = (0U+v1878)+v1880;
	if (v1877==v1881) goto c01_01de; else goto c01_01df;

c01_01de:;

	i8 v1882 = (i8)(intptr_t)c01_s0011;
	*(i8*)(intptr_t)(ws+1312) = v1882;
	i8 v1883 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1883)();

c01_01df:;

c01_01db:;

	i8 v1884 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1884)();

	goto c01_01bf;

c01_01c0:;

	i1 v1885 = (i1)+0;
	i8 v1886 = (i8)(intptr_t)(ws+1304);
	i8 v1887 = *(i8*)(intptr_t)v1886;
	*(i1*)(intptr_t)v1887 = v1885;

}
	void f81_ReadWord(void);
	void f21_AToI(void);
const i1 c01_s0012[] = { 0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0 };
	void f62_FatalError(void);

// ReadNumber workspace at ws+1288 length ws+16
void f82_ReadNumber(void) {

	i8 v1888 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v1888)();

	i8 v1889 = (i8)(intptr_t)(ws+1204);
	i8 v1890 = (i8)+1;
	i8 v1891 = (0U+v1890)*(i8)(+0);
	i8 v1892 = (0U+v1889)+v1891;
	*(i8*)(intptr_t)(ws+1304) = v1892;
	i8 v1893 = (i8)(intptr_t)(f21_AToI);

	((void(*)(void))(intptr_t)v1893)();

	i8 v1894 = *(i8*)(intptr_t)(ws+1320);
	i8 v1895 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1895 = v1894;

	i4 v1896 = *(i4*)(intptr_t)(ws+1312);
	i8 v1897 = (i8)(intptr_t)(ws+1288);
	*(i4*)(intptr_t)v1897 = v1896;

	i8 v1898 = (i8)(intptr_t)(ws+1296);
	i8 v1899 = *(i8*)(intptr_t)v1898;
	i8 v1900 = (i8)(intptr_t)(ws+1204);
	i8 v1901 = (i8)+1;
	i8 v1902 = (0U+v1901)*(i8)(+0);
	i8 v1903 = (0U+v1900)+v1902;
	if (v1899==v1903) goto c01_01e3; else goto c01_01e4;

c01_01e3:;

	i8 v1904 = (i8)(intptr_t)c01_s0012;
	*(i8*)(intptr_t)(ws+1312) = v1904;
	i8 v1905 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1905)();

c01_01e4:;

c01_01e0:;

}
	void f72_EmitterDeclareExternal(void);

// MarkSubroutinePublic workspace at ws+1256 length ws+8
void f83_MarkSubroutinePublic(void) {

	i8 v1906 = (i8)(intptr_t)(ws+1256);
	i8 v1907 = *(i8*)(intptr_t)v1906;
	i8 v1908 = (0U+v1907)+(i8)(+18);
	i1 v1909 = *(i1*)(intptr_t)v1908;
	i1 v1910 = (0U+v1909)&(i1)(+2);
	i1 v1911 = (i1)+0;
	if (v1910==v1911) goto c01_01e8; else goto c01_01e9;

c01_01e8:;

	i8 v1912 = (i8)(intptr_t)(ws+1256);
	i8 v1913 = *(i8*)(intptr_t)v1912;
	i8 v1914 = (0U+v1913)+(i8)(+18);
	i1 v1915 = *(i1*)(intptr_t)v1914;
	i1 v1916 = (0U+v1915)|(i1)(+2);
	i8 v1917 = (i8)(intptr_t)(ws+1256);
	i8 v1918 = *(i8*)(intptr_t)v1917;
	i8 v1919 = (0U+v1918)+(i8)(+18);
	*(i1*)(intptr_t)v1919 = v1916;

	i8 v1920 = (i8)(intptr_t)(ws+1256);
	i8 v1921 = *(i8*)(intptr_t)v1920;
	i8 v1922 = (0U+v1921)+(i8)(+16);
	i2 v1923 = *(i2*)(intptr_t)v1922;
	*(i2*)(intptr_t)(ws+1264) = v1923;
	i8 v1924 = (i8)(intptr_t)(ws+1256);
	i8 v1925 = *(i8*)(intptr_t)v1924;
	i8 v1926 = (0U+v1925)+(i8)(+8);
	i8 v1927 = *(i8*)(intptr_t)v1926;
	*(i8*)(intptr_t)(ws+1272) = v1927;
	i8 v1928 = (i8)(intptr_t)(f72_EmitterDeclareExternal);

	((void(*)(void))(intptr_t)v1928)();

c01_01e9:;

c01_01e5:;

}
	void f68_EmitterPopChunk(void);

// CloseChunk workspace at ws+1256 length ws+0
void f85_CloseChunk(void) {

	i8 v1941 = (i8)(intptr_t)(ws+1160);
	i8 v1942 = *(i8*)(intptr_t)v1941;
	i8 v1943 = (i8)+0;
	if (v1942==v1943) goto c01_01ee; else goto c01_01ed;

c01_01ed:;

	i1 v1944 = (i1)+70;
	*(i1*)(intptr_t)(ws+1296) = v1944;
	i8 v1945 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1945)();

	i8 v1946 = (i8)+0;
	i8 v1947 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v1947 = v1946;

c01_01ee:;

c01_01ea:;

}
	void f85_CloseChunk(void);
	void f77_GetC(void);
	void f81_ReadWord(void);
	void f75_GetSymbol(void);
	void f83_MarkSubroutinePublic(void);
	void f71_EmitterDeclareSubroutine(void);
	void f67_EmitterPushChunk(void);
	void f63_E_b8(void);
	void f65_E_b16(void);

// DeclareSubroutine workspace at ws+1240 length ws+16
void f86_DeclareSubroutine(void) {

	i8 v1948 = (i8)(intptr_t)(f85_CloseChunk);

	((void(*)(void))(intptr_t)v1948)();

	i8 v1949 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1949)();

	i8 v1950 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v1950)();

	i8 v1951 = (i8)(intptr_t)(ws+1204);
	i8 v1952 = (i8)+1;
	i8 v1953 = (0U+v1952)*(i8)(+0);
	i8 v1954 = (0U+v1951)+v1953;
	*(i8*)(intptr_t)(ws+1288) = v1954;
	i8 v1955 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v1955)();

	i8 v1956 = *(i8*)(intptr_t)(ws+1296);
	i8 v1957 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v1957 = v1956;

	i8 v1958 = (i8)(intptr_t)(ws+1248);
	i8 v1959 = *(i8*)(intptr_t)v1958;
	i8 v1960 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v1960 = v1959;

	i8 v1961 = (i8)(intptr_t)(ws+1160);
	i8 v1962 = *(i8*)(intptr_t)v1961;
	i8 v1963 = (0U+v1962)+(i8)(+18);
	i1 v1964 = *(i1*)(intptr_t)v1963;
	i1 v1965 = (0U+v1964)|(i1)(+1);
	i8 v1966 = (i8)(intptr_t)(ws+1160);
	i8 v1967 = *(i8*)(intptr_t)v1966;
	i8 v1968 = (0U+v1967)+(i8)(+18);
	*(i1*)(intptr_t)v1968 = v1965;

	i8 v1969 = (i8)(intptr_t)(ws+1240);
	i1 v1970 = *(i1*)(intptr_t)v1969;
	i1 v1971 = (i1)+0;
	if (v1970==v1971) goto c01_01f3; else goto c01_01f2;

c01_01f2:;

	i8 v1972 = (i8)(intptr_t)(ws+1160);
	i8 v1973 = *(i8*)(intptr_t)v1972;
	*(i8*)(intptr_t)(ws+1256) = v1973;
	i8 v1974 = (i8)(intptr_t)(f83_MarkSubroutinePublic);

	((void(*)(void))(intptr_t)v1974)();

c01_01f3:;

c01_01ef:;

	i8 v1975 = (i8)(intptr_t)(ws+1160);
	i8 v1976 = *(i8*)(intptr_t)v1975;
	i8 v1977 = (0U+v1976)+(i8)(+18);
	i1 v1978 = *(i1*)(intptr_t)v1977;
	i1 v1979 = (0U+v1978)&(i1)(+4);
	i1 v1980 = (i1)+0;
	if (v1979==v1980) goto c01_01f7; else goto c01_01f8;

c01_01f7:;

	i8 v1981 = (i8)(intptr_t)(ws+1160);
	i8 v1982 = *(i8*)(intptr_t)v1981;
	i8 v1983 = (0U+v1982)+(i8)(+16);
	i2 v1984 = *(i2*)(intptr_t)v1983;
	*(i2*)(intptr_t)(ws+1256) = v1984;
	i8 v1985 = (i8)(intptr_t)(ws+1160);
	i8 v1986 = *(i8*)(intptr_t)v1985;
	i8 v1987 = (0U+v1986)+(i8)(+8);
	i8 v1988 = *(i8*)(intptr_t)v1987;
	*(i8*)(intptr_t)(ws+1264) = v1988;
	i8 v1989 = (i8)(intptr_t)(f71_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v1989)();

	i8 v1990 = (i8)(intptr_t)(ws+1160);
	i8 v1991 = *(i8*)(intptr_t)v1990;
	i8 v1992 = (0U+v1991)+(i8)(+18);
	i1 v1993 = *(i1*)(intptr_t)v1992;
	i1 v1994 = (0U+v1993)|(i1)(+4);
	i8 v1995 = (i8)(intptr_t)(ws+1160);
	i8 v1996 = *(i8*)(intptr_t)v1995;
	i8 v1997 = (0U+v1996)+(i8)(+18);
	*(i1*)(intptr_t)v1997 = v1994;

c01_01f8:;

c01_01f4:;

	i8 v1998 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1998)();

	i1 v1999 = (i1)+128;
	*(i1*)(intptr_t)(ws+1304) = v1999;
	i8 v2000 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2000)();

	i8 v2001 = (i8)(intptr_t)(ws+1160);
	i8 v2002 = *(i8*)(intptr_t)v2001;
	i8 v2003 = (0U+v2002)+(i8)(+16);
	i2 v2004 = *(i2*)(intptr_t)v2003;
	*(i2*)(intptr_t)(ws+1296) = v2004;
	i8 v2005 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v2005)();

}
	void f77_GetC(void);
	void f81_ReadWord(void);
	void f75_GetSymbol(void);
	void f80_SkipWhitespace(void);
	void f82_ReadNumber(void);
	void f80_SkipWhitespace(void);
	void f82_ReadNumber(void);
	void f74_EmitterDeclareWorkspace(void);

// SetSubroutineWorkspace workspace at ws+1240 length ws+30
void f87_SetSubroutineWorkspace(void) {

	i8 v2006 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2006)();

	i8 v2007 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v2007)();

	i8 v2008 = (i8)(intptr_t)(ws+1204);
	i8 v2009 = (i8)+1;
	i8 v2010 = (0U+v2009)*(i8)(+0);
	i8 v2011 = (0U+v2008)+v2010;
	*(i8*)(intptr_t)(ws+1288) = v2011;
	i8 v2012 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v2012)();

	i8 v2013 = *(i8*)(intptr_t)(ws+1296);
	i8 v2014 = (i8)(intptr_t)(ws+1240);
	*(i8*)(intptr_t)v2014 = v2013;

	i8 v2015 = (i8)(intptr_t)(ws+1240);
	i8 v2016 = *(i8*)(intptr_t)v2015;
	i8 v2017 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v2017 = v2016;

	i8 v2018 = (i8)(intptr_t)(f80_SkipWhitespace);

	((void(*)(void))(intptr_t)v2018)();

	i8 v2019 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v2019)();

	i4 v2020 = *(i4*)(intptr_t)(ws+1288);
	i8 v2021 = (i8)(intptr_t)(ws+1256);
	*(i4*)(intptr_t)v2021 = v2020;

	i8 v2022 = (i8)(intptr_t)(ws+1256);
	i4 v2023 = *(i4*)(intptr_t)v2022;
	i1 v2024 = (s1)(s4)v2023;
	i8 v2025 = (i8)(intptr_t)(ws+1260);
	*(i1*)(intptr_t)v2025 = v2024;

	i8 v2026 = (i8)(intptr_t)(f80_SkipWhitespace);

	((void(*)(void))(intptr_t)v2026)();

	i8 v2027 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v2027)();

	i4 v2028 = *(i4*)(intptr_t)(ws+1288);
	i8 v2029 = (i8)(intptr_t)(ws+1264);
	*(i4*)(intptr_t)v2029 = v2028;

	i8 v2030 = (i8)(intptr_t)(ws+1264);
	i4 v2031 = *(i4*)(intptr_t)v2030;
	i2 v2032 = (s2)(s4)v2031;
	i8 v2033 = (i8)(intptr_t)(ws+1268);
	*(i2*)(intptr_t)v2033 = v2032;

	i8 v2034 = (i8)(intptr_t)(ws+1248);
	i8 v2035 = *(i8*)(intptr_t)v2034;
	i8 v2036 = (0U+v2035)+(i8)(+16);
	i2 v2037 = *(i2*)(intptr_t)v2036;
	*(i2*)(intptr_t)(ws+1272) = v2037;
	i8 v2038 = (i8)(intptr_t)(ws+1260);
	i1 v2039 = *(i1*)(intptr_t)v2038;
	*(i1*)(intptr_t)(ws+1274) = v2039;
	i8 v2040 = (i8)(intptr_t)(ws+1268);
	i2 v2041 = *(i2*)(intptr_t)v2040;
	*(i2*)(intptr_t)(ws+1276) = v2041;
	i8 v2042 = (i8)(intptr_t)(f74_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v2042)();

}
	void f77_GetC(void);
	void f81_ReadWord(void);
	void f75_GetSymbol(void);
	void f73_EmitterReferenceSubroutine(void);
	void f78_ExpectC(void);
	void f82_ReadNumber(void);
	void f78_ExpectC(void);
	void f82_ReadNumber(void);
	void f63_E_b8(void);
	void f65_E_b16(void);
	void f63_E_b8(void);
	void f65_E_b16(void);

// EmitWorkspaceRef workspace at ws+1256 length ws+30
void f88_EmitWorkspaceRef(void) {

	i8 v2043 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2043)();

	i8 v2044 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v2044)();

	i8 v2045 = (i8)(intptr_t)(ws+1160);
	i8 v2046 = *(i8*)(intptr_t)v2045;
	i8 v2047 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v2047 = v2046;

	i8 v2048 = (i8)(intptr_t)(ws+1204);
	i8 v2049 = (i8)+1;
	i8 v2050 = (0U+v2049)*(i8)(+0);
	i8 v2051 = (0U+v2048)+v2050;
	i1 v2052 = *(i1*)(intptr_t)v2051;
	i1 v2053 = (i1)+0;
	if (v2052==v2053) goto c01_01fd; else goto c01_01fc;

c01_01fc:;

	i8 v2054 = (i8)(intptr_t)(ws+1204);
	i8 v2055 = (i8)+1;
	i8 v2056 = (0U+v2055)*(i8)(+0);
	i8 v2057 = (0U+v2054)+v2056;
	*(i8*)(intptr_t)(ws+1288) = v2057;
	i8 v2058 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v2058)();

	i8 v2059 = *(i8*)(intptr_t)(ws+1296);
	i8 v2060 = (i8)(intptr_t)(ws+1264);
	*(i8*)(intptr_t)v2060 = v2059;

	i8 v2061 = (i8)(intptr_t)(ws+1264);
	i8 v2062 = *(i8*)(intptr_t)v2061;
	i8 v2063 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v2063 = v2062;

	i8 v2064 = (i8)(intptr_t)(ws+1160);
	i8 v2065 = *(i8*)(intptr_t)v2064;
	i8 v2066 = (0U+v2065)+(i8)(+16);
	i2 v2067 = *(i2*)(intptr_t)v2066;
	*(i2*)(intptr_t)(ws+1288) = v2067;
	i8 v2068 = (i8)(intptr_t)(ws+1256);
	i8 v2069 = *(i8*)(intptr_t)v2068;
	i8 v2070 = (0U+v2069)+(i8)(+16);
	i2 v2071 = *(i2*)(intptr_t)v2070;
	*(i2*)(intptr_t)(ws+1290) = v2071;
	i8 v2072 = (i8)(intptr_t)(f73_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v2072)();

c01_01fd:;

c01_01f9:;

	i1 v2073 = (i1)+46;
	*(i1*)(intptr_t)(ws+1288) = v2073;
	i8 v2074 = (i8)(intptr_t)(f78_ExpectC);

	((void(*)(void))(intptr_t)v2074)();

	i8 v2075 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v2075)();

	i4 v2076 = *(i4*)(intptr_t)(ws+1288);
	i8 v2077 = (i8)(intptr_t)(ws+1272);
	*(i4*)(intptr_t)v2077 = v2076;

	i8 v2078 = (i8)(intptr_t)(ws+1272);
	i4 v2079 = *(i4*)(intptr_t)v2078;
	i1 v2080 = (s1)(s4)v2079;
	i8 v2081 = (i8)(intptr_t)(ws+1276);
	*(i1*)(intptr_t)v2081 = v2080;

	i1 v2082 = (i1)+46;
	*(i1*)(intptr_t)(ws+1288) = v2082;
	i8 v2083 = (i8)(intptr_t)(f78_ExpectC);

	((void(*)(void))(intptr_t)v2083)();

	i8 v2084 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v2084)();

	i4 v2085 = *(i4*)(intptr_t)(ws+1288);
	i8 v2086 = (i8)(intptr_t)(ws+1280);
	*(i4*)(intptr_t)v2086 = v2085;

	i8 v2087 = (i8)(intptr_t)(ws+1280);
	i4 v2088 = *(i4*)(intptr_t)v2087;
	i2 v2089 = (s2)(s4)v2088;
	i8 v2090 = (i8)(intptr_t)(ws+1284);
	*(i2*)(intptr_t)v2090 = v2089;

	i1 v2091 = (i1)+2;
	*(i1*)(intptr_t)(ws+1304) = v2091;
	i8 v2092 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2092)();

	i8 v2093 = (i8)(intptr_t)(ws+1256);
	i8 v2094 = *(i8*)(intptr_t)v2093;
	i8 v2095 = (0U+v2094)+(i8)(+16);
	i2 v2096 = *(i2*)(intptr_t)v2095;
	*(i2*)(intptr_t)(ws+1296) = v2096;
	i8 v2097 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v2097)();

	i8 v2098 = (i8)(intptr_t)(ws+1276);
	i1 v2099 = *(i1*)(intptr_t)v2098;
	*(i1*)(intptr_t)(ws+1304) = v2099;
	i8 v2100 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2100)();

	i8 v2101 = (i8)(intptr_t)(ws+1284);
	i2 v2102 = *(i2*)(intptr_t)v2101;
	*(i2*)(intptr_t)(ws+1296) = v2102;
	i8 v2103 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v2103)();

}
const i1 c01_s0013[] = { 0x73,0x6f,0x75,0x72,0x63,0x65,0x20,0x74,0x65,0x78,0x74,0x20,0x77,0x69,0x74,0x68,0x20,0x6e,0x6f,0x20,0x73,0x75,0x62,0x72,0x6f,0x75,0x74,0x69,0x6e,0x65,0x20,0x64,0x65,0x66,0x69,0x6e,0x65,0x64,0 };
	void f62_FatalError(void);
	void f77_GetC(void);
	void f63_E_b8(void);
	void f77_GetC(void);
	void f63_E_b8(void);
	void f77_GetC(void);
	void f88_EmitWorkspaceRef(void);
	void f81_ReadWord(void);
	void f75_GetSymbol(void);
	void f63_E_b8(void);
	void f65_E_b16(void);
	void f73_EmitterReferenceSubroutine(void);
	void f63_E_b8(void);
	void f77_GetC(void);
	void f63_E_b8(void);

// SourceLine workspace at ws+1240 length ws+16
void f89_SourceLine(void) {

	i8 v2104 = (i8)(intptr_t)(ws+1160);
	i8 v2105 = *(i8*)(intptr_t)v2104;
	i8 v2106 = (i8)+0;
	if (v2105==v2106) goto c01_0201; else goto c01_0202;

c01_0201:;

	i8 v2107 = (i8)(intptr_t)c01_s0013;
	*(i8*)(intptr_t)(ws+1312) = v2107;
	i8 v2108 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2108)();

c01_0202:;

c01_01fe:;

c01_0203:;

	i8 v2109 = (i8)(intptr_t)(ws+1200);
	i1 v2110 = *(i1*)(intptr_t)v2109;
	i1 v2111 = (i1)+0;
	if (v2110==v2111) goto c01_020c; else goto c01_020f;

c01_020f:;

	i8 v2112 = (i8)(intptr_t)(ws+1200);
	i1 v2113 = *(i1*)(intptr_t)v2112;
	i1 v2114 = (i1)+10;
	if (v2113==v2114) goto c01_020c; else goto c01_020e;

c01_020e:;

	i8 v2115 = (i8)(intptr_t)(ws+1200);
	i1 v2116 = *(i1*)(intptr_t)v2115;
	i1 v2117 = (i1)+26;
	if (v2116==v2117) goto c01_020c; else goto c01_020d;

c01_020c:;

	goto c01_0204;

c01_020d:;

c01_0205:;

	i8 v2118 = (i8)(intptr_t)(ws+1200);
	i1 v2119 = *(i1*)(intptr_t)v2118;
	i1 v2120 = (i1)+13;
	if (v2119==v2120) goto c01_0214; else goto c01_0213;

c01_0213:;

	i8 v2121 = (i8)(intptr_t)(ws+1200);
	i1 v2122 = *(i1*)(intptr_t)v2121;
	i1 v2123 = (i1)+96;
	if (v2122==v2123) goto c01_0218; else goto c01_0219;

c01_0218:;

	i8 v2124 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2124)();

	i8 v2125 = (i8)(intptr_t)(ws+1200);
	i1 v2126 = *(i1*)(intptr_t)v2125;

	if (v2126 != +96) goto c01_021b;

	i1 v2127 = (i1)+4;
	*(i1*)(intptr_t)(ws+1304) = v2127;
	i8 v2128 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2128)();

	i8 v2129 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2129)();

	goto c01_021a;

c01_021b:;

	if (v2126 != +94) goto c01_021c;

	i1 v2130 = (i1)+3;
	*(i1*)(intptr_t)(ws+1304) = v2130;
	i8 v2131 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2131)();

	i8 v2132 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2132)();

	goto c01_021a;

c01_021c:;

	if (v2126 != +36) goto c01_021d;

	i8 v2133 = (i8)(intptr_t)(f88_EmitWorkspaceRef);

	((void(*)(void))(intptr_t)v2133)();

	goto c01_021a;

c01_021d:;

	i8 v2134 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v2134)();

	i8 v2135 = (i8)(intptr_t)(ws+1204);
	i8 v2136 = (i8)+1;
	i8 v2137 = (0U+v2136)*(i8)(+0);
	i8 v2138 = (0U+v2135)+v2137;
	*(i8*)(intptr_t)(ws+1288) = v2138;
	i8 v2139 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v2139)();

	i8 v2140 = *(i8*)(intptr_t)(ws+1296);
	i8 v2141 = (i8)(intptr_t)(ws+1240);
	*(i8*)(intptr_t)v2141 = v2140;

	i8 v2142 = (i8)(intptr_t)(ws+1240);
	i8 v2143 = *(i8*)(intptr_t)v2142;
	i8 v2144 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v2144 = v2143;

	i1 v2145 = (i1)+1;
	*(i1*)(intptr_t)(ws+1304) = v2145;
	i8 v2146 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2146)();

	i8 v2147 = (i8)(intptr_t)(ws+1248);
	i8 v2148 = *(i8*)(intptr_t)v2147;
	i8 v2149 = (0U+v2148)+(i8)(+16);
	i2 v2150 = *(i2*)(intptr_t)v2149;
	*(i2*)(intptr_t)(ws+1296) = v2150;
	i8 v2151 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v2151)();

	i8 v2152 = (i8)(intptr_t)(ws+1160);
	i8 v2153 = *(i8*)(intptr_t)v2152;
	i8 v2154 = (0U+v2153)+(i8)(+16);
	i2 v2155 = *(i2*)(intptr_t)v2154;
	*(i2*)(intptr_t)(ws+1288) = v2155;
	i8 v2156 = (i8)(intptr_t)(ws+1248);
	i8 v2157 = *(i8*)(intptr_t)v2156;
	i8 v2158 = (0U+v2157)+(i8)(+16);
	i2 v2159 = *(i2*)(intptr_t)v2158;
	*(i2*)(intptr_t)(ws+1290) = v2159;
	i8 v2160 = (i8)(intptr_t)(f73_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v2160)();

c01_021a:;


	goto c01_0215;

c01_0219:;

	i8 v2161 = (i8)(intptr_t)(ws+1200);
	i1 v2162 = *(i1*)(intptr_t)v2161;
	*(i1*)(intptr_t)(ws+1304) = v2162;
	i8 v2163 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2163)();

	i8 v2164 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2164)();

c01_0215:;

c01_0214:;

c01_0210:;

	goto c01_0203;

c01_0204:;

	i1 v2165 = (i1)+10;
	*(i1*)(intptr_t)(ws+1304) = v2165;
	i8 v2166 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2166)();

}
	void f77_GetC(void);
	void f77_GetC(void);
	void f86_DeclareSubroutine(void);
	void f86_DeclareSubroutine(void);
	void f87_SetSubroutineWorkspace(void);
const i1 c01_s0014[] = { 0x62,0x61,0x64,0x20,0x63,0x6f,0x77,0x77,0x72,0x61,0x70,0x20,0x63,0x6f,0x6d,0x6d,0x61,0x6e,0x64,0 };
	void f62_FatalError(void);
	void f79_SkipToEndOfLine(void);
	void f79_SkipToEndOfLine(void);
	void f89_SourceLine(void);
	void f77_GetC(void);
	void f85_CloseChunk(void);

// ProcessFile workspace at ws+1200 length ws+36
void f76_ProcessFile(void) {

	i8 v1801 = (i8)(intptr_t)c01_s000f;
	i8 v1802 = (i8)(intptr_t)(ws+1128);
	*(i8*)(intptr_t)v1802 = v1801;

	i1 v1803 = (i1)+5;
	i8 v1804 = (i8)(intptr_t)(ws+1138);
	*(i1*)(intptr_t)v1804 = v1803;

	i2 v1805 = (i2)+0;
	i8 v1806 = (i8)(intptr_t)(ws+1202);
	*(i2*)(intptr_t)v1806 = v1805;














	i8 v2167 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2167)();

c01_021e:;

	i8 v2168 = (i8)(intptr_t)(ws+1200);
	i1 v2169 = *(i1*)(intptr_t)v2168;
	i1 v2170 = (i1)+0;
	if (v2169==v2170) goto c01_0225; else goto c01_0227;

c01_0227:;

	i8 v2171 = (i8)(intptr_t)(ws+1200);
	i1 v2172 = *(i1*)(intptr_t)v2171;
	i1 v2173 = (i1)+26;
	if (v2172==v2173) goto c01_0225; else goto c01_0226;

c01_0225:;

	goto c01_021f;

c01_0226:;

c01_0220:;

	i8 v2174 = (i8)(intptr_t)(ws+1200);
	i1 v2175 = *(i1*)(intptr_t)v2174;

	if (v2175 != +38) goto c01_0229;

	i8 v2176 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2176)();

	i8 v2177 = (i8)(intptr_t)(ws+1200);
	i1 v2178 = *(i1*)(intptr_t)v2177;

	if (v2178 != +88) goto c01_022b;

	i1 v2179 = (i1)+1;
	*(i1*)(intptr_t)(ws+1240) = v2179;
	i8 v2180 = (i8)(intptr_t)(f86_DeclareSubroutine);

	((void(*)(void))(intptr_t)v2180)();

	goto c01_022a;

c01_022b:;

	if (v2178 != +83) goto c01_022c;

	i1 v2181 = (i1)+0;
	*(i1*)(intptr_t)(ws+1240) = v2181;
	i8 v2182 = (i8)(intptr_t)(f86_DeclareSubroutine);

	((void(*)(void))(intptr_t)v2182)();

	goto c01_022a;

c01_022c:;

	if (v2178 != +87) goto c01_022d;

	i8 v2183 = (i8)(intptr_t)(f87_SetSubroutineWorkspace);

	((void(*)(void))(intptr_t)v2183)();

	goto c01_022a;

c01_022d:;

	i8 v2184 = (i8)(intptr_t)c01_s0014;
	*(i8*)(intptr_t)(ws+1312) = v2184;
	i8 v2185 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2185)();

c01_022a:;


	i8 v2186 = (i8)(intptr_t)(f79_SkipToEndOfLine);

	((void(*)(void))(intptr_t)v2186)();

	goto c01_0228;

c01_0229:;

	if (v2175 != +35) goto c01_022e;

	i8 v2187 = (i8)(intptr_t)(f79_SkipToEndOfLine);

	((void(*)(void))(intptr_t)v2187)();

	goto c01_0228;

c01_022e:;

	i8 v2188 = (i8)(intptr_t)(f89_SourceLine);

	((void(*)(void))(intptr_t)v2188)();

c01_0228:;


	i8 v2189 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2189)();

	goto c01_021e;

c01_021f:;

	i8 v2190 = (i8)(intptr_t)(f85_CloseChunk);

	((void(*)(void))(intptr_t)v2190)();

}
const i1 c01_s0015[] = { 0x72,0x65,0x66,0x65,0x72,0x65,0x6e,0x63,0x65,0x20,0x74,0x6f,0x20,0x75,0x6e,0x64,0x65,0x63,0x6c,0x61,0x72,0x65,0x64,0x20,0x73,0x79,0x6d,0x62,0x6f,0x6c,0x20,0x27,0 };
	void f11_print(void);
	void f11_print(void);
const i1 c01_s0016[] = { 0x27,0x0a,0 };
	void f11_print(void);
const i1 c01_s0017[] = { 0x66,0x61,0x69,0x6c,0x65,0x64,0 };
	void f62_FatalError(void);

// CheckSymbols workspace at ws+1200 length ws+16
void f90_CheckSymbols(void) {

	i1 v2191 = (i1)+1;
	i8 v2192 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v2192 = v2191;

	i8 v2193 = (i8)(intptr_t)(ws+1144);
	i8 v2194 = *(i8*)(intptr_t)v2193;
	i8 v2195 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v2195 = v2194;

c01_022f:;

	i8 v2196 = (i8)(intptr_t)(ws+1208);
	i8 v2197 = *(i8*)(intptr_t)v2196;
	i8 v2198 = (i8)+0;
	if (v2197==v2198) goto c01_0234; else goto c01_0233;

c01_0233:;

	i8 v2199 = (i8)(intptr_t)(ws+1208);
	i8 v2200 = *(i8*)(intptr_t)v2199;
	i8 v2201 = (0U+v2200)+(i8)(+18);
	i1 v2202 = *(i1*)(intptr_t)v2201;
	i1 v2203 = (i1)+0;
	if (v2202==v2203) goto c01_0238; else goto c01_0239;

c01_0238:;

	i8 v2204 = (i8)(intptr_t)c01_s0015;
	*(i8*)(intptr_t)(ws+1392) = v2204;
	i8 v2205 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2205)();

	i8 v2206 = (i8)(intptr_t)(ws+1208);
	i8 v2207 = *(i8*)(intptr_t)v2206;
	i8 v2208 = (0U+v2207)+(i8)(+8);
	i8 v2209 = *(i8*)(intptr_t)v2208;
	*(i8*)(intptr_t)(ws+1392) = v2209;
	i8 v2210 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2210)();

	i8 v2211 = (i8)(intptr_t)c01_s0016;
	*(i8*)(intptr_t)(ws+1392) = v2211;
	i8 v2212 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2212)();

	i1 v2213 = (i1)+0;
	i8 v2214 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v2214 = v2213;

c01_0239:;

c01_0235:;

	i8 v2215 = (i8)(intptr_t)(ws+1208);
	i8 v2216 = *(i8*)(intptr_t)v2215;
	i8 v2217 = *(i8*)(intptr_t)v2216;
	i8 v2218 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v2218 = v2217;

	goto c01_022f;

c01_0234:;

	i8 v2219 = (i8)(intptr_t)(ws+1200);
	i1 v2220 = *(i1*)(intptr_t)v2219;
	i1 v2221 = (i1)+0;
	if (v2220==v2221) goto c01_023d; else goto c01_023e;

c01_023d:;

	i8 v2222 = (i8)(intptr_t)c01_s0017;
	*(i8*)(intptr_t)(ws+1312) = v2222;
	i8 v2223 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2223)();

c01_023e:;

c01_023a:;

}
	void f23_ArgvInit(void);
	void f24_ArgvNext(void);
	void f24_ArgvNext(void);
	void f24_ArgvNext(void);
	void f61_SyntaxError(void);
	void f53_FCBOpenIn(void);
const i1 c01_s0018[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x69,0x6e,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f62_FatalError(void);
	void f69_EmitterOpenfile(void);
	void f76_ProcessFile(void);
	void f90_CheckSymbols(void);
	void f70_EmitterClosefile(void);

// __main workspace at ws+0 length ws+1193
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

	i8 v1452 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+1392) = v1452;
	i8 v1453 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1453)();

	i8 v1454 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v1454)();

	i8 v1455 = *(i8*)(intptr_t)(ws+1200);
	i8 v1456 = (i8)(intptr_t)(ws+576);
	*(i8*)(intptr_t)v1456 = v1455;

	i8 v1457 = (i8)(intptr_t)(ws+576);
	i8 v1458 = *(i8*)(intptr_t)v1457;
	i1 v1459 = (i1)+10;
	i8 v1460 = ((i8)v1458)>>v1459;
	i2 v1461 = v1460;
	*(i2*)(intptr_t)(ws+1200) = v1461;
	i8 v1462 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v1462)();

	i8 v1463 = (i8)(intptr_t)c01_s000a;
	*(i8*)(intptr_t)(ws+1392) = v1463;
	i8 v1464 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1464)();















	i8 v1740 = (i8)(intptr_t)(ws+1120);
	i8 v1741 = (i8)(intptr_t)(ws+1144);
	*(i8*)(intptr_t)v1741 = v1740;

	i2 v1742 = (i2)+1;
	i8 v1743 = (i8)(intptr_t)(ws+1152);
	*(i2*)(intptr_t)v1743 = v1742;

	i8 v1744 = (i8)+0;
	i8 v1745 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v1745 = v1744;




	i8 v2224 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v2224)();

	i8 v2225 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v2225)();

	i8 v2226 = *(i8*)(intptr_t)(ws+1200);
	i8 v2227 = (i8)(intptr_t)(ws+1168);
	*(i8*)(intptr_t)v2227 = v2226;

	i8 v2228 = (i8)(intptr_t)(ws+1168);
	i8 v2229 = *(i8*)(intptr_t)v2228;
	i8 v2230 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v2230 = v2229;

	i8 v2231 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v2231)();

	i8 v2232 = *(i8*)(intptr_t)(ws+1200);
	i8 v2233 = (i8)(intptr_t)(ws+1176);
	*(i8*)(intptr_t)v2233 = v2232;

	i8 v2234 = (i8)(intptr_t)(ws+1176);
	i8 v2235 = *(i8*)(intptr_t)v2234;
	i8 v2236 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v2236 = v2235;

	i8 v2237 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v2237)();

	i8 v2238 = *(i8*)(intptr_t)(ws+1200);
	i8 v2239 = (i8)(intptr_t)(ws+1184);
	*(i8*)(intptr_t)v2239 = v2238;

	i8 v2240 = (i8)(intptr_t)(ws+32);
	i8 v2241 = *(i8*)(intptr_t)v2240;
	i8 v2242 = (i8)+0;
	if (v2241==v2242) goto c01_0246; else goto c01_0249;

c01_0249:;

	i8 v2243 = (i8)(intptr_t)(ws+40);
	i8 v2244 = *(i8*)(intptr_t)v2243;
	i8 v2245 = (i8)+0;
	if (v2244==v2245) goto c01_0246; else goto c01_0248;

c01_0248:;

	i8 v2246 = (i8)(intptr_t)(ws+1184);
	i8 v2247 = *(i8*)(intptr_t)v2246;
	i8 v2248 = (i8)+0;
	if (v2247==v2248) goto c01_0247; else goto c01_0246;

c01_0246:;

	i8 v2249 = (i8)(intptr_t)(f61_SyntaxError);

	((void(*)(void))(intptr_t)v2249)();

c01_0247:;

c01_023f:;

	i8 v2250 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)(ws+1200) = v2250;
	i8 v2251 = (i8)(intptr_t)(ws+32);
	i8 v2252 = *(i8*)(intptr_t)v2251;
	*(i8*)(intptr_t)(ws+1208) = v2252;
	i8 v2253 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v2253)();

	i1 v2254 = *(i1*)(intptr_t)(ws+1216);
	i8 v2255 = (i8)(intptr_t)(ws+1192);
	*(i1*)(intptr_t)v2255 = v2254;

	i8 v2256 = (i8)(intptr_t)(ws+1192);
	i1 v2257 = *(i1*)(intptr_t)v2256;
	i1 v2258 = (i1)+0;
	if (v2257==v2258) goto c01_024e; else goto c01_024d;

c01_024d:;

	i8 v2259 = (i8)(intptr_t)c01_s0018;
	*(i8*)(intptr_t)(ws+1312) = v2259;
	i8 v2260 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2260)();

c01_024e:;

c01_024a:;

	i8 v2261 = (i8)(intptr_t)(ws+40);
	i8 v2262 = *(i8*)(intptr_t)v2261;
	*(i8*)(intptr_t)(ws+1200) = v2262;
	i8 v2263 = (i8)(intptr_t)(f69_EmitterOpenfile);

	((void(*)(void))(intptr_t)v2263)();

	i8 v2264 = (i8)(intptr_t)(f76_ProcessFile);

	((void(*)(void))(intptr_t)v2264)();

	i8 v2265 = (i8)(intptr_t)(f90_CheckSymbols);

	((void(*)(void))(intptr_t)v2265)();

	i8 v2266 = (i8)(intptr_t)(f70_EmitterClosefile);

	((void(*)(void))(intptr_t)v2266)();

}
void cmain(void) {
	f2___main();
}
