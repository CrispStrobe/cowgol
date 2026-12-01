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
	*(i8*)(intptr_t)(ws+1248) = v136;
	i8 v137 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v137)();

	i8 v138 = *(i8*)(intptr_t)(ws+1256);
	i8 v139 = (i8)(intptr_t)(ws+1224);
	*(i8*)(intptr_t)v139 = v138;

	i8 v140 = (i8)(intptr_t)(ws+1224);
	i8 v141 = *(i8*)(intptr_t)v140;
	i8 v142 = (i8)(intptr_t)(ws+1232);
	*(i8*)(intptr_t)v142 = v141;

	i8 v143 = (i8)(intptr_t)(ws+1212);
	*(i8*)(intptr_t)(ws+1392) = v143;
	i8 v144 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v144)();

}
	void f15_print_i32(void);

// print_i16 workspace at ws+1200 length ws+2
void f16_print_i16(void) {

	i8 v145 = (i8)(intptr_t)(ws+1200);
	i2 v146 = *(i2*)(intptr_t)v145;
	i4 v147 = v146;
	*(i4*)(intptr_t)(ws+1208) = v147;
	i8 v148 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v148)();

}

// AToI workspace at ws+1304 length ws+27
void f21_AToI(void) {

	i1 v218 = (i1)+0;
	i8 v219 = (i8)(intptr_t)(ws+1328);
	*(i1*)(intptr_t)v219 = v218;

	i1 v220 = (i1)+10;
	i8 v221 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v221 = v220;

	i8 v222 = (i8)(intptr_t)(ws+1304);
	i8 v223 = *(i8*)(intptr_t)v222;
	i8 v224 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v224 = v223;

	i4 v225 = (i4)+0;
	i8 v226 = (i8)(intptr_t)(ws+1312);
	*(i4*)(intptr_t)v226 = v225;

	i8 v227 = (i8)(intptr_t)(ws+1320);
	i8 v228 = *(i8*)(intptr_t)v227;
	i1 v229 = *(i1*)(intptr_t)v228;
	i8 v230 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v230 = v229;

	i8 v231 = (i8)(intptr_t)(ws+1330);
	i1 v232 = *(i1*)(intptr_t)v231;
	i1 v233 = (i1)+45;
	if (v232==v233) goto c01_002e; else goto c01_002f;

c01_002e:;

	i1 v234 = (i1)+1;
	i8 v235 = (i8)(intptr_t)(ws+1328);
	*(i1*)(intptr_t)v235 = v234;

	i8 v236 = (i8)(intptr_t)(ws+1320);
	i8 v237 = *(i8*)(intptr_t)v236;
	i8 v238 = (0U+v237)+(i8)(+1);
	i8 v239 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v239 = v238;

	i8 v240 = (i8)(intptr_t)(ws+1320);
	i8 v241 = *(i8*)(intptr_t)v240;
	i1 v242 = *(i1*)(intptr_t)v241;
	i8 v243 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v243 = v242;

c01_002f:;

c01_002b:;

	i8 v244 = (i8)(intptr_t)(ws+1330);
	i1 v245 = *(i1*)(intptr_t)v244;
	i1 v246 = (i1)+48;
	if (v245==v246) goto c01_0033; else goto c01_0034;

c01_0033:;

	i8 v247 = (i8)(intptr_t)(ws+1320);
	i8 v248 = *(i8*)(intptr_t)v247;
	i8 v249 = (0U+v248)+(i8)(+1);
	i1 v250 = *(i1*)(intptr_t)v249;

	if (v250 != (i1)(+120)) goto c01_0036;

	i1 v251 = (i1)+16;
	i8 v252 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v252 = v251;

	goto c01_0035;

c01_0036:;

	if (v250 != (i1)(+111)) goto c01_0037;

	i1 v253 = (i1)+8;
	i8 v254 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v254 = v253;

	goto c01_0035;

c01_0037:;

	if (v250 != (i1)(+98)) goto c01_0038;

	i1 v255 = (i1)+2;
	i8 v256 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v256 = v255;

	goto c01_0035;

c01_0038:;

	if (v250 != (i1)(+100)) goto c01_0039;

	i1 v257 = (i1)+10;
	i8 v258 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v258 = v257;

	goto c01_0035;

c01_0039:;

	i8 v259 = (i8)(intptr_t)(ws+1320);
	i8 v260 = *(i8*)(intptr_t)v259;
	i8 v261 = (0U+v260)+(i8)(-2);
	i8 v262 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v262 = v261;

c01_0035:;


	i8 v263 = (i8)(intptr_t)(ws+1320);
	i8 v264 = *(i8*)(intptr_t)v263;
	i8 v265 = (0U+v264)+(i8)(+2);
	i8 v266 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v266 = v265;

	i8 v267 = (i8)(intptr_t)(ws+1320);
	i8 v268 = *(i8*)(intptr_t)v267;
	i1 v269 = *(i1*)(intptr_t)v268;
	i8 v270 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v270 = v269;

c01_0034:;

c01_0030:;

c01_003a:;

	i8 v271 = (i8)(intptr_t)(ws+1330);
	i1 v272 = *(i1*)(intptr_t)v271;
	i1 v273 = (i1)+97;
	if (v272<v273) goto c01_0040; else goto c01_003f;

c01_003f:;

	i8 v274 = (i8)(intptr_t)(ws+1330);
	i1 v275 = *(i1*)(intptr_t)v274;
	i1 v276 = (0U+v275)+(i1)(+169);
	i8 v277 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v277 = v276;

	goto c01_003c;

c01_0040:;

	i8 v278 = (i8)(intptr_t)(ws+1330);
	i1 v279 = *(i1*)(intptr_t)v278;
	i1 v280 = (i1)+65;
	if (v279<v280) goto c01_0044; else goto c01_0043;

c01_0043:;

	i8 v281 = (i8)(intptr_t)(ws+1330);
	i1 v282 = *(i1*)(intptr_t)v281;
	i1 v283 = (0U+v282)+(i1)(+201);
	i8 v284 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v284 = v283;

	goto c01_003c;

c01_0044:;

	i8 v285 = (i8)(intptr_t)(ws+1330);
	i1 v286 = *(i1*)(intptr_t)v285;
	i1 v287 = (0U+v286)+(i1)(-48);
	i8 v288 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v288 = v287;

c01_003c:;

	i8 v289 = (i8)(intptr_t)(ws+1330);
	i1 v290 = *(i1*)(intptr_t)v289;
	i8 v291 = (i8)(intptr_t)(ws+1329);
	i1 v292 = *(i1*)(intptr_t)v291;
	if (v290<v292) goto c01_0049; else goto c01_0048;

c01_0048:;

	goto c01_003b;

c01_0049:;

c01_0045:;

	i8 v293 = (i8)(intptr_t)(ws+1312);
	i4 v294 = *(i4*)(intptr_t)v293;
	i8 v295 = (i8)(intptr_t)(ws+1329);
	i1 v296 = *(i1*)(intptr_t)v295;
	i4 v297 = v296;
	i4 v298 = (0U+v294)*v297;
	i8 v299 = (i8)(intptr_t)(ws+1330);
	i1 v300 = *(i1*)(intptr_t)v299;
	i4 v301 = v300;
	i4 v302 = (0U+v298)+v301;
	i8 v303 = (i8)(intptr_t)(ws+1312);
	*(i4*)(intptr_t)v303 = v302;

	i8 v304 = (i8)(intptr_t)(ws+1320);
	i8 v305 = *(i8*)(intptr_t)v304;
	i8 v306 = (0U+v305)+(i8)(+1);
	i8 v307 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v307 = v306;

	i8 v308 = (i8)(intptr_t)(ws+1320);
	i8 v309 = *(i8*)(intptr_t)v308;
	i1 v310 = *(i1*)(intptr_t)v309;
	i8 v311 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v311 = v310;

	goto c01_003a;

c01_003b:;

	i8 v312 = (i8)(intptr_t)(ws+1328);
	i1 v313 = *(i1*)(intptr_t)v312;
	i1 v314 = (i1)+0;
	if (v313==v314) goto c01_004e; else goto c01_004d;

c01_004d:;

	i8 v315 = (i8)(intptr_t)(ws+1312);
	i4 v316 = *(i4*)(intptr_t)v315;
	i4 v317 = -v316;
	i8 v318 = (i8)(intptr_t)(ws+1312);
	*(i4*)(intptr_t)v318 = v317;

c01_004e:;

c01_004a:;

}

// ArgvInit workspace at ws+1200 length ws+0
void f23_ArgvInit(void) {


	
*(i8*)(intptr_t)(ws+16) 
 = (i8)(intptr_t)global_argv; 



	i8 v325 = (i8)(intptr_t)(ws+16);
	i8 v326 = *(i8*)(intptr_t)v325;
	i8 v327 = (0U+v326)+(i8)(+8);
	i8 v328 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v328 = v327;

}

// ArgvNext workspace at ws+1200 length ws+8
void f24_ArgvNext(void) {

	i8 v329 = (i8)(intptr_t)(ws+16);
	i8 v330 = *(i8*)(intptr_t)v329;
	i8 v331 = (i8)+0;
	if (v330==v331) goto c01_0052; else goto c01_0053;

c01_0052:;

	i8 v332 = (i8)+0;
	i8 v333 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v333 = v332;

	return;

c01_0053:;

c01_004f:;

	i8 v334 = (i8)(intptr_t)(ws+16);
	i8 v335 = *(i8*)(intptr_t)v334;
	i8 v336 = *(i8*)(intptr_t)v335;
	i8 v337 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v337 = v336;

	i8 v338 = (i8)(intptr_t)(ws+1200);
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

// StrCmp workspace at ws+1328 length ws+17
void f25_StrCmp(void) {

c01_0059:;

	i8 v347 = (i8)(intptr_t)(ws+1328);
	i8 v348 = *(i8*)(intptr_t)v347;
	i1 v349 = *(i1*)(intptr_t)v348;
	i8 v350 = (i8)(intptr_t)(ws+1336);
	i8 v351 = *(i8*)(intptr_t)v350;
	i1 v352 = *(i1*)(intptr_t)v351;
	i1 v353 = (0U+v349)-v352;
	i8 v354 = (i8)(intptr_t)(ws+1344);
	*(i1*)(intptr_t)v354 = v353;

	i8 v355 = (i8)(intptr_t)(ws+1344);
	i1 v356 = *(i1*)(intptr_t)v355;
	i1 v357 = (i1)+0;
	if (v356==v357) goto c01_0062; else goto c01_0060;

c01_0062:;

	i8 v358 = (i8)(intptr_t)(ws+1328);
	i8 v359 = *(i8*)(intptr_t)v358;
	i1 v360 = *(i1*)(intptr_t)v359;
	i1 v361 = (i1)+0;
	if (v360==v361) goto c01_0060; else goto c01_0061;

c01_0060:;

	goto c01_005a;

c01_0061:;

c01_005b:;

	i8 v362 = (i8)(intptr_t)(ws+1328);
	i8 v363 = *(i8*)(intptr_t)v362;
	i8 v364 = (0U+v363)+(i8)(+1);
	i8 v365 = (i8)(intptr_t)(ws+1328);
	*(i8*)(intptr_t)v365 = v364;

	i8 v366 = (i8)(intptr_t)(ws+1336);
	i8 v367 = *(i8*)(intptr_t)v366;
	i8 v368 = (0U+v367)+(i8)(+1);
	i8 v369 = (i8)(intptr_t)(ws+1336);
	*(i8*)(intptr_t)v369 = v368;

	goto c01_0059;

c01_005a:;

}

// StrLen workspace at ws+1368 length ws+25
void f29_StrLen(void) {

	i8 v445 = (i8)(intptr_t)(ws+1368);
	i8 v446 = *(i8*)(intptr_t)v445;
	i8 v447 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v447 = v446;

c01_007f:;

	i8 v448 = (i8)(intptr_t)(ws+1384);
	i8 v449 = *(i8*)(intptr_t)v448;
	i1 v450 = *(i1*)(intptr_t)v449;
	i8 v451 = (i8)(intptr_t)(ws+1392);
	*(i1*)(intptr_t)v451 = v450;

	i8 v452 = (i8)(intptr_t)(ws+1392);
	i1 v453 = *(i1*)(intptr_t)v452;
	i1 v454 = (i1)+0;
	if (v453==v454) goto c01_0084; else goto c01_0085;

c01_0084:;

	goto c01_0080;

c01_0085:;

c01_0081:;

	i8 v455 = (i8)(intptr_t)(ws+1384);
	i8 v456 = *(i8*)(intptr_t)v455;
	i8 v457 = (0U+v456)+(i8)(+1);
	i8 v458 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v458 = v457;

	goto c01_007f;

c01_0080:;

	i8 v459 = (i8)(intptr_t)(ws+1384);
	i8 v460 = *(i8*)(intptr_t)v459;
	i8 v461 = (i8)(intptr_t)(ws+1368);
	i8 v462 = *(i8*)(intptr_t)v461;
	i8 v463 = (0U+v460)-v462;
	i8 v464 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v464 = v463;

}

// MemCopy workspace at ws+1368 length ws+24
void f31_MemCopy(void) {

c01_008d:;

	i8 v484 = (i8)(intptr_t)(ws+1376);
	i8 v485 = *(i8*)(intptr_t)v484;
	i8 v486 = (i8)+0;
	if (v485==v486) goto c01_0092; else goto c01_0091;

c01_0091:;

	i8 v487 = (i8)(intptr_t)(ws+1368);
	i8 v488 = *(i8*)(intptr_t)v487;
	i1 v489 = *(i1*)(intptr_t)v488;
	i8 v490 = (i8)(intptr_t)(ws+1384);
	i8 v491 = *(i8*)(intptr_t)v490;
	*(i1*)(intptr_t)v491 = v489;

	i8 v492 = (i8)(intptr_t)(ws+1384);
	i8 v493 = *(i8*)(intptr_t)v492;
	i8 v494 = (0U+v493)+(i8)(+1);
	i8 v495 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v495 = v494;

	i8 v496 = (i8)(intptr_t)(ws+1368);
	i8 v497 = *(i8*)(intptr_t)v496;
	i8 v498 = (0U+v497)+(i8)(+1);
	i8 v499 = (i8)(intptr_t)(ws+1368);
	*(i8*)(intptr_t)v499 = v498;

	i8 v500 = (i8)(intptr_t)(ws+1376);
	i8 v501 = *(i8*)(intptr_t)v500;
	i8 v502 = (0U+v501)+(i8)(-1);
	i8 v503 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v503 = v502;

	goto c01_008d;

c01_0092:;

}
	void f3_AlignUp(void);
	void f6_MemSet(void);

// RawAlloc workspace at ws+1392 length ws+96
void f34_RawAlloc(void) {

	i8 v622 = (i8)(intptr_t)(ws+1392);
	i8 v623 = *(i8*)(intptr_t)v622;
	i8 v624 = (0U+v623)+(i8)(+8);
	*(i8*)(intptr_t)(ws+1488) = v624;
	i8 v625 = (i8)(intptr_t)(f3_AlignUp);

	((void(*)(void))(intptr_t)v625)();

	i8 v626 = *(i8*)(intptr_t)(ws+1496);
	i8 v627 = (i8)(intptr_t)(ws+1408);
	*(i8*)(intptr_t)v627 = v626;

	i8 v628 = (i8)(intptr_t)(ws+1408);
	i8 v629 = *(i8*)(intptr_t)v628;
	i8 v630 = (i8)(intptr_t)(ws+1416);
	*(i8*)(intptr_t)v630 = v629;

	i8 v631 = (i8)(intptr_t)(ws+1416);
	i8 v632 = *(i8*)(intptr_t)v631;
	i8 v633 = (i8)+16;
	if (v632<v633) goto c01_00ac; else goto c01_00ad;

c01_00ac:;

	i8 v634 = (i8)+16;
	i8 v635 = (i8)(intptr_t)(ws+1416);
	*(i8*)(intptr_t)v635 = v634;

c01_00ad:;

c01_00a9:;

	i8 v636 = (i8)(intptr_t)(ws+1416);
	i8 v637 = *(i8*)(intptr_t)v636;
	i8 v638 = (0U+v637)+(i8)(+7);
	i8 v639 = (0U+v638)&(i8)(-8);
	i8 v640 = (i8)(intptr_t)(ws+1416);
	*(i8*)(intptr_t)v640 = v639;

	i8 v641 = (i8)(intptr_t)(ws+24);
	i8 v642 = *(i8*)(intptr_t)v641;
	i8 v643 = (i8)(intptr_t)(ws+1424);
	*(i8*)(intptr_t)v643 = v642;

	i8 v644 = (i8)+0;
	i8 v645 = (i8)(intptr_t)(ws+1432);
	*(i8*)(intptr_t)v645 = v644;

	i8 v646 = (i8)+0;
	i8 v647 = (i8)(intptr_t)(ws+1440);
	*(i8*)(intptr_t)v647 = v646;

	i8 v648 = (i8)+0;
	i8 v649 = (i8)(intptr_t)(ws+1448);
	*(i8*)(intptr_t)v649 = v648;

	i8 v650 = (i8)-1;
	i8 v651 = (i8)(intptr_t)(ws+1456);
	*(i8*)(intptr_t)v651 = v650;

c01_00ae:;

	i8 v652 = (i8)(intptr_t)(ws+1424);
	i8 v653 = *(i8*)(intptr_t)v652;
	i8 v654 = (i8)+0;
	if (v653==v654) goto c01_00b3; else goto c01_00b2;

c01_00b2:;

	i8 v655 = (i8)(intptr_t)(ws+1424);
	i8 v656 = *(i8*)(intptr_t)v655;
	i8 v657 = (0U+v656)+(i8)(+8);
	i8 v658 = *(i8*)(intptr_t)v657;
	i8 v659 = (i8)(intptr_t)(ws+1464);
	*(i8*)(intptr_t)v659 = v658;

	i8 v660 = (i8)(intptr_t)(ws+1464);
	i8 v661 = *(i8*)(intptr_t)v660;
	i8 v662 = (i8)(intptr_t)(ws+1416);
	i8 v663 = *(i8*)(intptr_t)v662;
	if (v661<v663) goto c01_00ba; else goto c01_00bb;

c01_00bb:;

	i8 v664 = (i8)(intptr_t)(ws+1464);
	i8 v665 = *(i8*)(intptr_t)v664;
	i8 v666 = (i8)(intptr_t)(ws+1456);
	i8 v667 = *(i8*)(intptr_t)v666;
	if (v665<v667) goto c01_00b9; else goto c01_00ba;

c01_00b9:;

	i8 v668 = (i8)(intptr_t)(ws+1424);
	i8 v669 = *(i8*)(intptr_t)v668;
	i8 v670 = (i8)(intptr_t)(ws+1440);
	*(i8*)(intptr_t)v670 = v669;

	i8 v671 = (i8)(intptr_t)(ws+1464);
	i8 v672 = *(i8*)(intptr_t)v671;
	i8 v673 = (i8)(intptr_t)(ws+1456);
	*(i8*)(intptr_t)v673 = v672;

	i8 v674 = (i8)(intptr_t)(ws+1432);
	i8 v675 = *(i8*)(intptr_t)v674;
	i8 v676 = (i8)(intptr_t)(ws+1448);
	*(i8*)(intptr_t)v676 = v675;

	i8 v677 = (i8)(intptr_t)(ws+1456);
	i8 v678 = *(i8*)(intptr_t)v677;
	i8 v679 = (i8)(intptr_t)(ws+1416);
	i8 v680 = *(i8*)(intptr_t)v679;
	if (v678==v680) goto c01_00bf; else goto c01_00c0;

c01_00bf:;

	goto c01_00b3;

c01_00c0:;

c01_00bc:;

c01_00ba:;

c01_00b4:;

	i8 v681 = (i8)(intptr_t)(ws+1424);
	i8 v682 = *(i8*)(intptr_t)v681;
	i8 v683 = (i8)(intptr_t)(ws+1432);
	*(i8*)(intptr_t)v683 = v682;

	i8 v684 = (i8)(intptr_t)(ws+1424);
	i8 v685 = *(i8*)(intptr_t)v684;
	i8 v686 = *(i8*)(intptr_t)v685;
	i8 v687 = (i8)(intptr_t)(ws+1424);
	*(i8*)(intptr_t)v687 = v686;

	goto c01_00ae;

c01_00b3:;

	i8 v688 = (i8)(intptr_t)(ws+1440);
	i8 v689 = *(i8*)(intptr_t)v688;
	i8 v690 = (i8)+0;
	if (v689==v690) goto c01_00c4; else goto c01_00c5;

c01_00c4:;

	i8 v691 = (i8)+0;
	i8 v692 = (i8)(intptr_t)(ws+1400);
	*(i8*)(intptr_t)v692 = v691;

	return;

c01_00c5:;

c01_00c1:;

	i8 v693 = (i8)(intptr_t)(ws+1456);
	i8 v694 = *(i8*)(intptr_t)v693;
	i8 v695 = (i8)(intptr_t)(ws+1416);
	i8 v696 = *(i8*)(intptr_t)v695;
	i8 v697 = (0U+v694)-v696;
	i8 v698 = (i8)(intptr_t)(ws+1472);
	*(i8*)(intptr_t)v698 = v697;

	i8 v699 = (i8)(intptr_t)(ws+1472);
	i8 v700 = *(i8*)(intptr_t)v699;
	i8 v701 = (i8)+16;
	if (v700<v701) goto c01_00c9; else goto c01_00ca;

c01_00c9:;

	i8 v702 = (i8)(intptr_t)(ws+1448);
	i8 v703 = *(i8*)(intptr_t)v702;
	i8 v704 = (i8)+0;
	if (v703==v704) goto c01_00cf; else goto c01_00ce;

c01_00ce:;

	i8 v705 = (i8)(intptr_t)(ws+1440);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = *(i8*)(intptr_t)v706;
	i8 v708 = (i8)(intptr_t)(ws+1448);
	i8 v709 = *(i8*)(intptr_t)v708;
	*(i8*)(intptr_t)v709 = v707;

	goto c01_00cb;

c01_00cf:;

	i8 v710 = (i8)(intptr_t)(ws+1440);
	i8 v711 = *(i8*)(intptr_t)v710;
	i8 v712 = *(i8*)(intptr_t)v711;
	i8 v713 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v713 = v712;

c01_00cb:;

	i8 v714 = (i8)(intptr_t)(ws+1456);
	i8 v715 = *(i8*)(intptr_t)v714;
	i8 v716 = (i8)(intptr_t)(ws+1416);
	*(i8*)(intptr_t)v716 = v715;

	goto c01_00c6;

c01_00ca:;

	i8 v717 = (i8)(intptr_t)(ws+1472);
	i8 v718 = *(i8*)(intptr_t)v717;
	i8 v719 = (i8)(intptr_t)(ws+1440);
	i8 v720 = *(i8*)(intptr_t)v719;
	i8 v721 = (0U+v720)+(i8)(+8);
	*(i8*)(intptr_t)v721 = v718;

	i8 v722 = (i8)(intptr_t)(ws+1440);
	i8 v723 = *(i8*)(intptr_t)v722;
	i8 v724 = (i8)(intptr_t)(ws+1440);
	i8 v725 = *(i8*)(intptr_t)v724;
	i8 v726 = (0U+v725)+(i8)(+8);
	i8 v727 = *(i8*)(intptr_t)v726;
	i8 v728 = (0U+v723)+v727;
	i8 v729 = (i8)(intptr_t)(ws+1440);
	*(i8*)(intptr_t)v729 = v728;

c01_00c6:;

	i8 v730 = (i8)(intptr_t)(ws+1440);
	i8 v731 = *(i8*)(intptr_t)v730;
	i8 v732 = (i8)(intptr_t)(ws+1480);
	*(i8*)(intptr_t)v732 = v731;

	i8 v733 = (i8)(intptr_t)(ws+1416);
	i8 v734 = *(i8*)(intptr_t)v733;
	i8 v735 = (i8)(intptr_t)(ws+1480);
	i8 v736 = *(i8*)(intptr_t)v735;
	*(i8*)(intptr_t)v736 = v734;

	i8 v737 = (i8)(intptr_t)(ws+1480);
	i8 v738 = *(i8*)(intptr_t)v737;
	i8 v739 = (0U+v738)+(i8)(+8);
	i8 v740 = (i8)(intptr_t)(ws+1400);
	*(i8*)(intptr_t)v740 = v739;

	i8 v741 = (i8)(intptr_t)(ws+1400);
	i8 v742 = *(i8*)(intptr_t)v741;
	*(i8*)(intptr_t)(ws+1488) = v742;
	i1 v743 = (i1)+0;
	*(i1*)(intptr_t)(ws+1496) = v743;
	i8 v744 = (i8)(intptr_t)(ws+1416);
	i8 v745 = *(i8*)(intptr_t)v744;
	i8 v746 = (0U+v745)+(i8)(-8);
	*(i8*)(intptr_t)(ws+1504) = v746;
	i8 v747 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v747)();

}
	void f34_RawAlloc(void);
const i1 c01_s0008[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// Alloc workspace at ws+1368 length ws+24
void f35_Alloc(void) {

	i8 v748 = (i8)(intptr_t)(ws+1368);
	i8 v749 = *(i8*)(intptr_t)v748;
	*(i8*)(intptr_t)(ws+1392) = v749;
	i8 v750 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v750)();

	i8 v751 = *(i8*)(intptr_t)(ws+1400);
	i8 v752 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v752 = v751;

	i8 v753 = (i8)(intptr_t)(ws+1384);
	i8 v754 = *(i8*)(intptr_t)v753;
	i8 v755 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v755 = v754;

	i8 v756 = (i8)(intptr_t)(ws+1376);
	i8 v757 = *(i8*)(intptr_t)v756;
	i8 v758 = (i8)+0;
	if (v757==v758) goto c01_00d3; else goto c01_00d4;

c01_00d3:;

	i8 v759 = (i8)(intptr_t)c01_s0008;
	*(i8*)(intptr_t)(ws+1392) = v759;
	i8 v760 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v760)();

	i8 v761 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v761)();

c01_00d4:;

c01_00d0:;

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+1352 length ws+32
void f36_AddFreeBlock(void) {

	i8 v762 = (i8)(intptr_t)(ws+1352);
	i8 v763 = *(i8*)(intptr_t)v762;
	*(i8*)(intptr_t)(ws+1488) = v763;
	i1 v764 = (i1)+170;
	*(i1*)(intptr_t)(ws+1496) = v764;
	i8 v765 = (i8)(intptr_t)(ws+1360);
	i8 v766 = *(i8*)(intptr_t)v765;
	*(i8*)(intptr_t)(ws+1504) = v766;
	i8 v767 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v767)();

	i8 v768 = (i8)(intptr_t)(ws+1352);
	i8 v769 = *(i8*)(intptr_t)v768;
	i8 v770 = (i8)(intptr_t)(ws+1368);
	*(i8*)(intptr_t)v770 = v769;

	i8 v771 = (i8)(intptr_t)(ws+1360);
	i8 v772 = *(i8*)(intptr_t)v771;
	i8 v773 = (i8)(intptr_t)(ws+1368);
	i8 v774 = *(i8*)(intptr_t)v773;
	i8 v775 = (0U+v774)+(i8)(+8);
	*(i8*)(intptr_t)v775 = v772;

	i8 v776 = (i8)(intptr_t)(ws+24);
	i8 v777 = *(i8*)(intptr_t)v776;
	i8 v778 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v778 = v777;

	i8 v779 = (i8)(intptr_t)(ws+1368);
	i8 v780 = *(i8*)(intptr_t)v779;
	i8 v781 = (i8)(intptr_t)(ws+1376);
	i8 v782 = *(i8*)(intptr_t)v781;
	if (v780<v782) goto c01_00d8; else goto c01_00d9;

c01_00d8:;

	i8 v783 = (i8)(intptr_t)(ws+1368);
	i8 v784 = *(i8*)(intptr_t)v783;
	i8 v785 = (i8)(intptr_t)(ws+1368);
	i8 v786 = *(i8*)(intptr_t)v785;
	i8 v787 = (0U+v786)+(i8)(+8);
	i8 v788 = *(i8*)(intptr_t)v787;
	i8 v789 = (0U+v784)+v788;
	i8 v790 = (i8)(intptr_t)(ws+1376);
	i8 v791 = *(i8*)(intptr_t)v790;
	if (v789==v791) goto c01_00dd; else goto c01_00de;

c01_00dd:;

	i8 v792 = (i8)(intptr_t)(ws+1360);
	i8 v793 = *(i8*)(intptr_t)v792;
	i8 v794 = (i8)(intptr_t)(ws+1376);
	i8 v795 = *(i8*)(intptr_t)v794;
	i8 v796 = (0U+v795)+(i8)(+8);
	i8 v797 = *(i8*)(intptr_t)v796;
	i8 v798 = (0U+v793)+v797;
	i8 v799 = (i8)(intptr_t)(ws+1368);
	i8 v800 = *(i8*)(intptr_t)v799;
	i8 v801 = (0U+v800)+(i8)(+8);
	*(i8*)(intptr_t)v801 = v798;

	i8 v802 = (i8)(intptr_t)(ws+1376);
	i8 v803 = *(i8*)(intptr_t)v802;
	i8 v804 = *(i8*)(intptr_t)v803;
	i8 v805 = (i8)(intptr_t)(ws+1368);
	i8 v806 = *(i8*)(intptr_t)v805;
	*(i8*)(intptr_t)v806 = v804;

	goto c01_00da;

c01_00de:;

	i8 v807 = (i8)(intptr_t)(ws+1376);
	i8 v808 = *(i8*)(intptr_t)v807;
	i8 v809 = (i8)(intptr_t)(ws+1368);
	i8 v810 = *(i8*)(intptr_t)v809;
	*(i8*)(intptr_t)v810 = v808;

c01_00da:;

	i8 v811 = (i8)(intptr_t)(ws+1368);
	i8 v812 = *(i8*)(intptr_t)v811;
	i8 v813 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v813 = v812;

	goto c01_00d5;

c01_00d9:;

c01_00df:;

	i8 v814 = (i8)(intptr_t)(ws+1376);
	i8 v815 = *(i8*)(intptr_t)v814;
	i8 v816 = *(i8*)(intptr_t)v815;
	i8 v817 = (i8)+0;
	if (v816==v817) goto c01_00e4; else goto c01_00e5;

c01_00e4:;

	i8 v818 = (i8)(intptr_t)(ws+1368);
	i8 v819 = *(i8*)(intptr_t)v818;
	i8 v820 = (i8)(intptr_t)(ws+1376);
	i8 v821 = *(i8*)(intptr_t)v820;
	*(i8*)(intptr_t)v821 = v819;

	i8 v822 = (i8)+0;
	i8 v823 = (i8)(intptr_t)(ws+1368);
	i8 v824 = *(i8*)(intptr_t)v823;
	*(i8*)(intptr_t)v824 = v822;

	goto c01_00e0;

c01_00e5:;

c01_00e1:;

	i8 v825 = (i8)(intptr_t)(ws+1368);
	i8 v826 = *(i8*)(intptr_t)v825;
	i8 v827 = (i8)(intptr_t)(ws+1376);
	i8 v828 = *(i8*)(intptr_t)v827;
	i8 v829 = *(i8*)(intptr_t)v828;
	if (v826<v829) goto c01_00e9; else goto c01_00ea;

c01_00e9:;

	i8 v830 = (i8)(intptr_t)(ws+1368);
	i8 v831 = *(i8*)(intptr_t)v830;
	i8 v832 = (i8)(intptr_t)(ws+1360);
	i8 v833 = *(i8*)(intptr_t)v832;
	i8 v834 = (0U+v831)+v833;
	i8 v835 = (i8)(intptr_t)(ws+1376);
	i8 v836 = *(i8*)(intptr_t)v835;
	i8 v837 = *(i8*)(intptr_t)v836;
	if (v834==v837) goto c01_00ee; else goto c01_00ef;

c01_00ee:;

	i8 v838 = (i8)(intptr_t)(ws+1360);
	i8 v839 = *(i8*)(intptr_t)v838;
	i8 v840 = (i8)(intptr_t)(ws+1376);
	i8 v841 = *(i8*)(intptr_t)v840;
	i8 v842 = *(i8*)(intptr_t)v841;
	i8 v843 = (0U+v842)+(i8)(+8);
	i8 v844 = *(i8*)(intptr_t)v843;
	i8 v845 = (0U+v839)+v844;
	i8 v846 = (i8)(intptr_t)(ws+1368);
	i8 v847 = *(i8*)(intptr_t)v846;
	i8 v848 = (0U+v847)+(i8)(+8);
	*(i8*)(intptr_t)v848 = v845;

	i8 v849 = (i8)(intptr_t)(ws+1376);
	i8 v850 = *(i8*)(intptr_t)v849;
	i8 v851 = *(i8*)(intptr_t)v850;
	i8 v852 = *(i8*)(intptr_t)v851;
	i8 v853 = (i8)(intptr_t)(ws+1368);
	i8 v854 = *(i8*)(intptr_t)v853;
	*(i8*)(intptr_t)v854 = v852;

	goto c01_00eb;

c01_00ef:;

	i8 v855 = (i8)(intptr_t)(ws+1376);
	i8 v856 = *(i8*)(intptr_t)v855;
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = (i8)(intptr_t)(ws+1368);
	i8 v859 = *(i8*)(intptr_t)v858;
	*(i8*)(intptr_t)v859 = v857;

c01_00eb:;

	i8 v860 = (i8)(intptr_t)(ws+1368);
	i8 v861 = *(i8*)(intptr_t)v860;
	i8 v862 = (i8)(intptr_t)(ws+1376);
	i8 v863 = *(i8*)(intptr_t)v862;
	*(i8*)(intptr_t)v863 = v861;

	goto c01_00e0;

c01_00ea:;

c01_00e6:;

	i8 v864 = (i8)(intptr_t)(ws+1376);
	i8 v865 = *(i8*)(intptr_t)v864;
	i8 v866 = *(i8*)(intptr_t)v865;
	i8 v867 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v867 = v866;

	goto c01_00df;

c01_00e0:;

	i8 v868 = (i8)(intptr_t)(ws+1376);
	i8 v869 = *(i8*)(intptr_t)v868;
	i8 v870 = (i8)(intptr_t)(ws+1376);
	i8 v871 = *(i8*)(intptr_t)v870;
	i8 v872 = (0U+v871)+(i8)(+8);
	i8 v873 = *(i8*)(intptr_t)v872;
	i8 v874 = (0U+v869)+v873;
	i8 v875 = (i8)(intptr_t)(ws+1368);
	i8 v876 = *(i8*)(intptr_t)v875;
	if (v874==v876) goto c01_00f3; else goto c01_00f4;

c01_00f3:;

	i8 v877 = (i8)(intptr_t)(ws+1376);
	i8 v878 = *(i8*)(intptr_t)v877;
	i8 v879 = (0U+v878)+(i8)(+8);
	i8 v880 = *(i8*)(intptr_t)v879;
	i8 v881 = (i8)(intptr_t)(ws+1368);
	i8 v882 = *(i8*)(intptr_t)v881;
	i8 v883 = (0U+v882)+(i8)(+8);
	i8 v884 = *(i8*)(intptr_t)v883;
	i8 v885 = (0U+v880)+v884;
	i8 v886 = (i8)(intptr_t)(ws+1376);
	i8 v887 = *(i8*)(intptr_t)v886;
	i8 v888 = (0U+v887)+(i8)(+8);
	*(i8*)(intptr_t)v888 = v885;

	i8 v889 = (i8)(intptr_t)(ws+1368);
	i8 v890 = *(i8*)(intptr_t)v889;
	i8 v891 = *(i8*)(intptr_t)v890;
	i8 v892 = (i8)(intptr_t)(ws+1376);
	i8 v893 = *(i8*)(intptr_t)v892;
	*(i8*)(intptr_t)v893 = v891;

c01_00f4:;

c01_00f0:;

c01_00d5:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+1336 length ws+16
void f37_Free(void) {

	i8 v894 = (i8)(intptr_t)(ws+1336);
	i8 v895 = *(i8*)(intptr_t)v894;
	i8 v896 = (i8)+0;
	if (v895==v896) goto c01_00f9; else goto c01_00f8;

c01_00f8:;

	i8 v897 = (i8)(intptr_t)(ws+1336);
	i8 v898 = *(i8*)(intptr_t)v897;
	i8 v899 = (0U+v898)+(i8)(-8);
	i8 v900 = (i8)(intptr_t)(ws+1344);
	*(i8*)(intptr_t)v900 = v899;

	i8 v901 = (i8)(intptr_t)(ws+1344);
	i8 v902 = *(i8*)(intptr_t)v901;
	*(i8*)(intptr_t)(ws+1352) = v902;
	i8 v903 = (i8)(intptr_t)(ws+1344);
	i8 v904 = *(i8*)(intptr_t)v903;
	i8 v905 = *(i8*)(intptr_t)v904;
	*(i8*)(intptr_t)(ws+1360) = v905;
	i8 v906 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v906)();

c01_00f9:;

c01_00f5:;

}

// GetFreeMemory workspace at ws+1200 length ws+16
void f38_GetFreeMemory(void) {

	i8 v907 = (i8)+0;
	i8 v908 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v908 = v907;

	i8 v909 = (i8)(intptr_t)(ws+24);
	i8 v910 = *(i8*)(intptr_t)v909;
	i8 v911 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v911 = v910;

c01_00fa:;

	i8 v912 = (i8)(intptr_t)(ws+1208);
	i8 v913 = *(i8*)(intptr_t)v912;
	i8 v914 = (i8)+0;
	if (v913==v914) goto c01_00ff; else goto c01_00fe;

c01_00fe:;

	i8 v915 = (i8)(intptr_t)(ws+1200);
	i8 v916 = *(i8*)(intptr_t)v915;
	i8 v917 = (i8)(intptr_t)(ws+1208);
	i8 v918 = *(i8*)(intptr_t)v917;
	i8 v919 = (0U+v918)+(i8)(+8);
	i8 v920 = *(i8*)(intptr_t)v919;
	i8 v921 = (0U+v916)+v920;
	i8 v922 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v922 = v921;

	i8 v923 = (i8)(intptr_t)(ws+1208);
	i8 v924 = *(i8*)(intptr_t)v923;
	i8 v925 = *(i8*)(intptr_t)v924;
	i8 v926 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v926 = v925;

	goto c01_00fa;

c01_00ff:;

}
	void f29_StrLen(void);
	void f35_Alloc(void);
	void f31_MemCopy(void);

// StrDup workspace at ws+1328 length ws+40
void f39_StrDup(void) {

	i8 v927 = (i8)(intptr_t)(ws+1328);
	i8 v928 = *(i8*)(intptr_t)v927;
	*(i8*)(intptr_t)(ws+1368) = v928;
	i8 v929 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v929)();

	i8 v930 = *(i8*)(intptr_t)(ws+1376);
	i8 v931 = (i8)(intptr_t)(ws+1344);
	*(i8*)(intptr_t)v931 = v930;

	i8 v932 = (i8)(intptr_t)(ws+1344);
	i8 v933 = *(i8*)(intptr_t)v932;
	i8 v934 = (0U+v933)+(i8)(+1);
	i8 v935 = (i8)(intptr_t)(ws+1352);
	*(i8*)(intptr_t)v935 = v934;

	i8 v936 = (i8)(intptr_t)(ws+1352);
	i8 v937 = *(i8*)(intptr_t)v936;
	*(i8*)(intptr_t)(ws+1368) = v937;
	i8 v938 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v938)();

	i8 v939 = *(i8*)(intptr_t)(ws+1376);
	i8 v940 = (i8)(intptr_t)(ws+1360);
	*(i8*)(intptr_t)v940 = v939;

	i8 v941 = (i8)(intptr_t)(ws+1360);
	i8 v942 = *(i8*)(intptr_t)v941;
	i8 v943 = (i8)(intptr_t)(ws+1336);
	*(i8*)(intptr_t)v943 = v942;

	i8 v944 = (i8)(intptr_t)(ws+1328);
	i8 v945 = *(i8*)(intptr_t)v944;
	*(i8*)(intptr_t)(ws+1368) = v945;
	i8 v946 = (i8)(intptr_t)(ws+1352);
	i8 v947 = *(i8*)(intptr_t)v946;
	*(i8*)(intptr_t)(ws+1376) = v947;
	i8 v948 = (i8)(intptr_t)(ws+1336);
	i8 v949 = *(i8*)(intptr_t)v948;
	*(i8*)(intptr_t)(ws+1384) = v949;
	i8 v950 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v950)();

}

// _fcb_init workspace at ws+1272 length ws+8
void f42__fcb_init(void) {

	i4 v951 = (i4)+0;
	i8 v952 = (i8)(intptr_t)(ws+1272);
	i8 v953 = *(i8*)(intptr_t)v952;
	i8 v954 = (0U+v953)+(i8)(+4);
	*(i4*)(intptr_t)v954 = v951;

	i2 v955 = (i2)+0;
	i8 v956 = (i8)(intptr_t)(ws+1272);
	i8 v957 = *(i8*)(intptr_t)v956;
	i8 v958 = (0U+v957)+(i8)(+8);
	*(i2*)(intptr_t)v958 = v955;

	i2 v959 = (i2)+0;
	i8 v960 = (i8)(intptr_t)(ws+1272);
	i8 v961 = *(i8*)(intptr_t)v960;
	i8 v962 = (0U+v961)+(i8)(+10);
	*(i2*)(intptr_t)v962 = v959;

	i1 v963 = (i1)+0;
	i8 v964 = (i8)(intptr_t)(ws+1272);
	i8 v965 = *(i8*)(intptr_t)v964;
	i8 v966 = (0U+v965)+(i8)(+524);
	*(i1*)(intptr_t)v966 = v963;

	i1 v967 = (i1)+0;
	i8 v968 = (i8)(intptr_t)(ws+1272);
	i8 v969 = *(i8*)(intptr_t)v968;
	i8 v970 = (0U+v969)+(i8)(+525);
	*(i1*)(intptr_t)v970 = v967;

}

// _fcb_advance workspace at ws+1368 length ws+8
void f43__fcb_advance(void) {

	i8 v971 = (i8)(intptr_t)(ws+1368);
	i8 v972 = *(i8*)(intptr_t)v971;
	i8 v973 = (0U+v972)+(i8)(+10);
	i2 v974 = *(i2*)(intptr_t)v973;
	i2 v975 = (0U+v974)+(i2)(+1);
	i8 v976 = (i8)(intptr_t)(ws+1368);
	i8 v977 = *(i8*)(intptr_t)v976;
	i8 v978 = (0U+v977)+(i8)(+10);
	*(i2*)(intptr_t)v978 = v975;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+1336 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v979 = (i8)(intptr_t)(ws+1336);
	i8 v980 = *(i8*)(intptr_t)v979;
	i8 v981 = (0U+v980)+(i8)(+4);
	i4 v982 = *(i4*)(intptr_t)v981;
	i8 v983 = (i8)(intptr_t)(ws+1336);
	i8 v984 = *(i8*)(intptr_t)v983;
	i8 v985 = (0U+v984)+(i8)(+10);
	i2 v986 = *(i2*)(intptr_t)v985;
	i4 v987 = v986;
	i4 v988 = (0U+v982)+v987;
	i8 v989 = (i8)(intptr_t)(ws+1348);
	*(i4*)(intptr_t)v989 = v988;

	i8 v990 = (i8)(intptr_t)(ws+1336);
	i8 v991 = *(i8*)(intptr_t)v990;
	*(i8*)(intptr_t)(ws+1360) = v991;
	i8 v992 = (i8)(intptr_t)(ws+1348);
	i4 v993 = *(i4*)(intptr_t)v992;
	*(i4*)(intptr_t)(ws+1368) = v993;
	i2 v994 = (i2)+512;
	*(i2*)(intptr_t)(ws+1372) = v994;
	i8 v995 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v995)();

	i2 v996 = *(i2*)(intptr_t)(ws+1374);
	i8 v997 = (i8)(intptr_t)(ws+1352);
	*(i2*)(intptr_t)v997 = v996;

	i8 v998 = (i8)(intptr_t)(ws+1352);
	i2 v999 = *(i2*)(intptr_t)v998;
	i8 v1000 = (i8)(intptr_t)(ws+1336);
	i8 v1001 = *(i8*)(intptr_t)v1000;
	i8 v1002 = (0U+v1001)+(i8)(+8);
	*(i2*)(intptr_t)v1002 = v999;

	i1 v1003 = (i1)+0;
	i8 v1004 = (i8)(intptr_t)(ws+1344);
	*(i1*)(intptr_t)v1004 = v1003;

	i8 v1005 = (i8)(intptr_t)(ws+1336);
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
	i8 v1012 = (i8)(intptr_t)(ws+1336);
	i8 v1013 = *(i8*)(intptr_t)v1012;
	i8 v1014 = (0U+v1013)+(i8)(+524);
	*(i1*)(intptr_t)v1014 = v1011;

	i8 v1015 = (i8)(intptr_t)(ws+1348);
	i4 v1016 = *(i4*)(intptr_t)v1015;
	i8 v1017 = (i8)(intptr_t)(ws+1336);
	i8 v1018 = *(i8*)(intptr_t)v1017;
	i8 v1019 = (0U+v1018)+(i8)(+4);
	*(i4*)(intptr_t)v1019 = v1016;

	i2 v1020 = (i2)+0;
	i8 v1021 = (i8)(intptr_t)(ws+1336);
	i8 v1022 = *(i8*)(intptr_t)v1021;
	i8 v1023 = (0U+v1022)+(i8)(+10);
	*(i2*)(intptr_t)v1023 = v1020;

	i8 v1024 = (i8)(intptr_t)(ws+1336);
	i8 v1025 = *(i8*)(intptr_t)v1024;
	i8 v1026 = (0U+v1025)+(i8)(+8);
	i2 v1027 = *(i2*)(intptr_t)v1026;
	i2 v1028 = (i2)+0;
	if (v1027==v1028) goto c01_0109; else goto c01_0108;

c01_0108:;

	i8 v1029 = (i8)(intptr_t)(ws+1336);
	i8 v1030 = *(i8*)(intptr_t)v1029;
	i8 v1031 = (0U+v1030)+(i8)(+12);
	i1 v1032 = *(i1*)(intptr_t)v1031;
	i8 v1033 = (i8)(intptr_t)(ws+1344);
	*(i1*)(intptr_t)v1033 = v1032;

	i8 v1034 = (i8)(intptr_t)(ws+1336);
	i8 v1035 = *(i8*)(intptr_t)v1034;
	*(i8*)(intptr_t)(ws+1368) = v1035;
	i8 v1036 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1036)();

c01_0109:;

c01_0105:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+1368 length ws+8
void f45_FCBFlush(void) {

	i8 v1037 = (i8)(intptr_t)(ws+1368);
	i8 v1038 = *(i8*)(intptr_t)v1037;
	i8 v1039 = (0U+v1038)+(i8)(+524);
	i1 v1040 = *(i1*)(intptr_t)v1039;
	i1 v1041 = (0U+v1040)&(i1)(+4);
	i1 v1042 = (i1)+0;
	if (v1041==v1042) goto c01_010e; else goto c01_010d;

c01_010d:;

	i8 v1043 = (i8)(intptr_t)(ws+1368);
	i8 v1044 = *(i8*)(intptr_t)v1043;
	i8 v1045 = (0U+v1044)+(i8)(+525);
	i1 v1046 = *(i1*)(intptr_t)v1045;
	i1 v1047 = (i1)+0;
	if (v1046==v1047) goto c01_0113; else goto c01_0112;

c01_0112:;

	i8 v1048 = (i8)(intptr_t)(ws+1368);
	i8 v1049 = *(i8*)(intptr_t)v1048;
	i8 v1050 = (0U+v1049)+(i8)(+524);
	i1 v1051 = *(i1*)(intptr_t)v1050;
	i1 v1052 = (0U+v1051)|(i1)(+1);
	i8 v1053 = (i8)(intptr_t)(ws+1368);
	i8 v1054 = *(i8*)(intptr_t)v1053;
	i8 v1055 = (0U+v1054)+(i8)(+524);
	*(i1*)(intptr_t)v1055 = v1052;

	goto c01_010f;

c01_0113:;

	i8 v1056 = (i8)(intptr_t)(ws+1368);
	i8 v1057 = *(i8*)(intptr_t)v1056;
	*(i8*)(intptr_t)(ws+1376) = v1057;
	i8 v1058 = (i8)(intptr_t)(ws+1368);
	i8 v1059 = *(i8*)(intptr_t)v1058;
	i8 v1060 = (0U+v1059)+(i8)(+4);
	i4 v1061 = *(i4*)(intptr_t)v1060;
	*(i4*)(intptr_t)(ws+1384) = v1061;
	i8 v1062 = (i8)(intptr_t)(ws+1368);
	i8 v1063 = *(i8*)(intptr_t)v1062;
	i8 v1064 = (0U+v1063)+(i8)(+10);
	i2 v1065 = *(i2*)(intptr_t)v1064;
	*(i2*)(intptr_t)(ws+1388) = v1065;
	i8 v1066 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1066)();

c01_010f:;

	i8 v1067 = (i8)(intptr_t)(ws+1368);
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

	i8 v1073 = (i8)(intptr_t)(ws+1368);
	i8 v1074 = *(i8*)(intptr_t)v1073;
	i8 v1075 = (0U+v1074)+(i8)(+4);
	i4 v1076 = *(i4*)(intptr_t)v1075;
	i8 v1077 = (i8)(intptr_t)(ws+1368);
	i8 v1078 = *(i8*)(intptr_t)v1077;
	i8 v1079 = (0U+v1078)+(i8)(+10);
	i2 v1080 = *(i2*)(intptr_t)v1079;
	i4 v1081 = v1080;
	i4 v1082 = (0U+v1076)+v1081;
	i8 v1083 = (i8)(intptr_t)(ws+1368);
	i8 v1084 = *(i8*)(intptr_t)v1083;
	i8 v1085 = (0U+v1084)+(i8)(+4);
	*(i4*)(intptr_t)v1085 = v1082;

	i1 v1086 = (i1)+0;
	i8 v1087 = (i8)(intptr_t)(ws+1368);
	i8 v1088 = *(i8*)(intptr_t)v1087;
	i8 v1089 = (0U+v1088)+(i8)(+524);
	*(i1*)(intptr_t)v1089 = v1086;

	i2 v1090 = (i2)+0;
	i8 v1091 = (i8)(intptr_t)(ws+1368);
	i8 v1092 = *(i8*)(intptr_t)v1091;
	i8 v1093 = (0U+v1092)+(i8)(+10);
	*(i2*)(intptr_t)v1093 = v1090;

	i2 v1094 = (i2)+0;
	i8 v1095 = (i8)(intptr_t)(ws+1368);
	i8 v1096 = *(i8*)(intptr_t)v1095;
	i8 v1097 = (0U+v1096)+(i8)(+8);
	*(i2*)(intptr_t)v1097 = v1094;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+1352 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1098 = (i8)(intptr_t)(ws+1352);
	i8 v1099 = *(i8*)(intptr_t)v1098;
	*(i8*)(intptr_t)(ws+1368) = v1099;
	i8 v1100 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1100)();

	i8 v1101 = (i8)(intptr_t)(ws+1352);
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
	i8 v1108 = (i8)(intptr_t)(ws+1352);
	i8 v1109 = *(i8*)(intptr_t)v1108;
	i8 v1110 = (0U+v1109)+(i8)(+524);
	*(i1*)(intptr_t)v1110 = v1107;

	i8 v1111 = (i8)(intptr_t)(ws+1360);
	i1 v1112 = *(i1*)(intptr_t)v1111;
	i8 v1113 = (i8)(intptr_t)(ws+1352);
	i8 v1114 = *(i8*)(intptr_t)v1113;
	i8 v1115 = (0U+v1114)+(i8)(+12);
	*(i1*)(intptr_t)v1115 = v1112;

	i8 v1116 = (i8)(intptr_t)(ws+1352);
	i8 v1117 = *(i8*)(intptr_t)v1116;
	*(i8*)(intptr_t)(ws+1368) = v1117;
	i8 v1118 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1118)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+1320 length ws+10
void f47_FCBGetChar(void) {

	i8 v1119 = (i8)(intptr_t)(ws+1320);
	i8 v1120 = *(i8*)(intptr_t)v1119;
	i8 v1121 = (0U+v1120)+(i8)(+524);
	i1 v1122 = *(i1*)(intptr_t)v1121;
	i1 v1123 = (0U+v1122)&(i1)(+4);
	i1 v1124 = (i1)+0;
	if (v1123==v1124) goto c01_0122; else goto c01_0121;

c01_0121:;

	i8 v1125 = (i8)(intptr_t)(ws+1320);
	i8 v1126 = *(i8*)(intptr_t)v1125;
	*(i8*)(intptr_t)(ws+1368) = v1126;
	i8 v1127 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1127)();

c01_0122:;

c01_011e:;

	i8 v1128 = (i8)(intptr_t)(ws+1320);
	i8 v1129 = *(i8*)(intptr_t)v1128;
	i8 v1130 = (0U+v1129)+(i8)(+10);
	i2 v1131 = *(i2*)(intptr_t)v1130;
	i8 v1132 = (i8)(intptr_t)(ws+1320);
	i8 v1133 = *(i8*)(intptr_t)v1132;
	i8 v1134 = (0U+v1133)+(i8)(+8);
	i2 v1135 = *(i2*)(intptr_t)v1134;
	if (v1131==v1135) goto c01_0126; else goto c01_0127;

c01_0126:;

	i8 v1136 = (i8)(intptr_t)(ws+1320);
	i8 v1137 = *(i8*)(intptr_t)v1136;
	*(i8*)(intptr_t)(ws+1336) = v1137;
	i8 v1138 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1138)();

	i1 v1139 = *(i1*)(intptr_t)(ws+1344);
	i8 v1140 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v1140 = v1139;

	i8 v1141 = (i8)(intptr_t)(ws+1329);
	i1 v1142 = *(i1*)(intptr_t)v1141;
	i8 v1143 = (i8)(intptr_t)(ws+1328);
	*(i1*)(intptr_t)v1143 = v1142;

	goto c01_0123;

c01_0127:;

	i8 v1144 = (i8)(intptr_t)(ws+1320);
	i8 v1145 = *(i8*)(intptr_t)v1144;
	i8 v1146 = (0U+v1145)+(i8)(+12);
	i8 v1147 = (i8)(intptr_t)(ws+1320);
	i8 v1148 = *(i8*)(intptr_t)v1147;
	i8 v1149 = (0U+v1148)+(i8)(+10);
	i2 v1150 = *(i2*)(intptr_t)v1149;
	i8 v1151 = v1150;
	i8 v1152 = (0U+v1146)+v1151;
	i1 v1153 = *(i1*)(intptr_t)v1152;
	i8 v1154 = (i8)(intptr_t)(ws+1328);
	*(i1*)(intptr_t)v1154 = v1153;

	i8 v1155 = (i8)(intptr_t)(ws+1320);
	i8 v1156 = *(i8*)(intptr_t)v1155;
	*(i8*)(intptr_t)(ws+1368) = v1156;
	i8 v1157 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1157)();

c01_0123:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+1336 length ws+9
void f48_FCBPutChar(void) {

	i8 v1158 = (i8)(intptr_t)(ws+1336);
	i8 v1159 = *(i8*)(intptr_t)v1158;
	i8 v1160 = (0U+v1159)+(i8)(+524);
	i1 v1161 = *(i1*)(intptr_t)v1160;
	i1 v1162 = (0U+v1161)&(i1)(+2);
	i1 v1163 = (i1)+0;
	if (v1162==v1163) goto c01_012c; else goto c01_012b;

c01_012b:;

	i8 v1164 = (i8)(intptr_t)(ws+1336);
	i8 v1165 = *(i8*)(intptr_t)v1164;
	*(i8*)(intptr_t)(ws+1368) = v1165;
	i8 v1166 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1166)();

c01_012c:;

c01_0128:;

	i8 v1167 = (i8)(intptr_t)(ws+1336);
	i8 v1168 = *(i8*)(intptr_t)v1167;
	i8 v1169 = (0U+v1168)+(i8)(+10);
	i2 v1170 = *(i2*)(intptr_t)v1169;
	i2 v1171 = (i2)+512;
	if (v1170==v1171) goto c01_0130; else goto c01_0131;

c01_0130:;

	i8 v1172 = (i8)(intptr_t)(ws+1336);
	i8 v1173 = *(i8*)(intptr_t)v1172;
	*(i8*)(intptr_t)(ws+1352) = v1173;
	i8 v1174 = (i8)(intptr_t)(ws+1344);
	i1 v1175 = *(i1*)(intptr_t)v1174;
	*(i1*)(intptr_t)(ws+1360) = v1175;
	i8 v1176 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1176)();

	goto c01_012d;

c01_0131:;

	i8 v1177 = (i8)(intptr_t)(ws+1344);
	i1 v1178 = *(i1*)(intptr_t)v1177;
	i8 v1179 = (i8)(intptr_t)(ws+1336);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = (0U+v1180)+(i8)(+12);
	i8 v1182 = (i8)(intptr_t)(ws+1336);
	i8 v1183 = *(i8*)(intptr_t)v1182;
	i8 v1184 = (0U+v1183)+(i8)(+10);
	i2 v1185 = *(i2*)(intptr_t)v1184;
	i8 v1186 = v1185;
	i8 v1187 = (0U+v1181)+v1186;
	*(i1*)(intptr_t)v1187 = v1178;

	i8 v1188 = (i8)(intptr_t)(ws+1336);
	i8 v1189 = *(i8*)(intptr_t)v1188;
	*(i8*)(intptr_t)(ws+1368) = v1189;
	i8 v1190 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1190)();

c01_012d:;

	i8 v1191 = (i8)(intptr_t)(ws+1336);
	i8 v1192 = *(i8*)(intptr_t)v1191;
	i8 v1193 = (0U+v1192)+(i8)(+524);
	i1 v1194 = *(i1*)(intptr_t)v1193;
	i1 v1195 = (0U+v1194)|(i1)(+4);
	i8 v1196 = (i8)(intptr_t)(ws+1336);
	i8 v1197 = *(i8*)(intptr_t)v1196;
	i8 v1198 = (0U+v1197)+(i8)(+524);
	*(i1*)(intptr_t)v1198 = v1195;

}

// FCBRawRead workspace at ws+1360 length ws+36
void f40_FCBRawRead(void) {

	i8 v1274 = (i8)(intptr_t)(ws+1360);
	i8 v1275 = *(i8*)(intptr_t)v1274;
	i4 v1276 = *(i4*)(intptr_t)v1275;
	i8 v1277 = (i8)(intptr_t)(ws+1376);
	*(i4*)(intptr_t)v1277 = v1276;

	i8 v1278 = (i8)(intptr_t)(ws+1360);
	i8 v1279 = *(i8*)(intptr_t)v1278;
	i8 v1280 = (0U+v1279)+(i8)(+12);
	i8 v1281 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v1281 = v1280;


	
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



	i8 v1282 = (i8)(intptr_t)(ws+1392);
	i4 v1283 = *(i4*)(intptr_t)v1282;
	i4 v1284 = (i4)-1;
	if (v1283==v1284) goto c01_014d; else goto c01_014e;

c01_014d:;

	i2 v1285 = (i2)+0;
	i8 v1286 = (i8)(intptr_t)(ws+1374);
	*(i2*)(intptr_t)v1286 = v1285;

	i8 v1287 = (i8)(intptr_t)(ws+1360);
	i8 v1288 = *(i8*)(intptr_t)v1287;
	i8 v1289 = (0U+v1288)+(i8)(+524);
	i1 v1290 = *(i1*)(intptr_t)v1289;
	i1 v1291 = (0U+v1290)|(i1)(+1);
	i8 v1292 = (i8)(intptr_t)(ws+1360);
	i8 v1293 = *(i8*)(intptr_t)v1292;
	i8 v1294 = (0U+v1293)+(i8)(+524);
	*(i1*)(intptr_t)v1294 = v1291;

	goto c01_014a;

c01_014e:;

	i8 v1295 = (i8)(intptr_t)(ws+1392);
	i4 v1296 = *(i4*)(intptr_t)v1295;
	i2 v1297 = (s2)(s4)v1296;
	i8 v1298 = (i8)(intptr_t)(ws+1374);
	*(i2*)(intptr_t)v1298 = v1297;

c01_014a:;

}

// FCBRawWrite workspace at ws+1376 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1299 = (i8)(intptr_t)(ws+1376);
	i8 v1300 = *(i8*)(intptr_t)v1299;
	i4 v1301 = *(i4*)(intptr_t)v1300;
	i8 v1302 = (i8)(intptr_t)(ws+1392);
	*(i4*)(intptr_t)v1302 = v1301;

	i8 v1303 = (i8)(intptr_t)(ws+1376);
	i8 v1304 = *(i8*)(intptr_t)v1303;
	i8 v1305 = (0U+v1304)+(i8)(+12);
	i8 v1306 = (i8)(intptr_t)(ws+1400);
	*(i8*)(intptr_t)v1306 = v1305;


	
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



	i8 v1307 = (i8)(intptr_t)(ws+1408);
	i4 v1308 = *(i4*)(intptr_t)v1307;
	i8 v1309 = (i8)(intptr_t)(ws+1388);
	i2 v1310 = *(i2*)(intptr_t)v1309;
	i4 v1311 = v1310;
	if (v1308==v1311) goto c01_0153; else goto c01_0152;

c01_0152:;

	i8 v1312 = (i8)(intptr_t)(ws+1376);
	i8 v1313 = *(i8*)(intptr_t)v1312;
	i8 v1314 = (0U+v1313)+(i8)(+524);
	i1 v1315 = *(i1*)(intptr_t)v1314;
	i1 v1316 = (0U+v1315)|(i1)(+1);
	i8 v1317 = (i8)(intptr_t)(ws+1376);
	i8 v1318 = *(i8*)(intptr_t)v1317;
	i8 v1319 = (0U+v1318)+(i8)(+524);
	*(i1*)(intptr_t)v1319 = v1316;

c01_0153:;

c01_014f:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+1240 length ws+28
void f52_fcb_i_open(void) {

	i8 v1320 = (i8)(intptr_t)(ws+1240);
	i8 v1321 = *(i8*)(intptr_t)v1320;
	*(i8*)(intptr_t)(ws+1272) = v1321;
	i8 v1322 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1322)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+1264) 
 = open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+1248) 
, ( 
*(i4*)(intptr_t)(ws+1256) 
 == 0 ? O_RDONLY : ( 
*(i4*)(intptr_t)(ws+1256) 
 == 1 ? O_RDWR : (O_RDWR | O_CREAT | O_TRUNC))),  
(+438)
); 



	i8 v1323 = (i8)(intptr_t)(ws+1264);
	i4 v1324 = *(i4*)(intptr_t)v1323;
	i8 v1325 = (i8)(intptr_t)(ws+1240);
	i8 v1326 = *(i8*)(intptr_t)v1325;
	*(i4*)(intptr_t)v1326 = v1324;

	i8 v1327 = (i8)(intptr_t)(ws+1264);
	i4 v1328 = *(i4*)(intptr_t)v1327;
	i4 v1329 = (i4)+0;
	if ((s4)v1328<(s4)v1329) goto c01_0157; else goto c01_0158;

c01_0157:;


	
*(i1*)(intptr_t)(ws+1260) 
 = errno; 



	goto c01_0154;

c01_0158:;

	i1 v1330 = (i1)+0;
	i8 v1331 = (i8)(intptr_t)(ws+1260);
	*(i1*)(intptr_t)v1331 = v1330;

c01_0154:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+1200 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1332 = (i8)(intptr_t)(ws+1200);
	i8 v1333 = *(i8*)(intptr_t)v1332;
	*(i8*)(intptr_t)(ws+1240) = v1333;
	i8 v1334 = (i8)(intptr_t)(ws+1208);
	i8 v1335 = *(i8*)(intptr_t)v1334;
	*(i8*)(intptr_t)(ws+1248) = v1335;
	i4 v1336 = (i4)+0;
	*(i4*)(intptr_t)(ws+1256) = v1336;
	i8 v1337 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1337)();

	i1 v1338 = *(i1*)(intptr_t)(ws+1260);
	i8 v1339 = (i8)(intptr_t)(ws+1217);
	*(i1*)(intptr_t)v1339 = v1338;

	i8 v1340 = (i8)(intptr_t)(ws+1217);
	i1 v1341 = *(i1*)(intptr_t)v1340;
	i8 v1342 = (i8)(intptr_t)(ws+1216);
	*(i1*)(intptr_t)v1342 = v1341;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+1216 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1354 = (i8)(intptr_t)(ws+1216);
	i8 v1355 = *(i8*)(intptr_t)v1354;
	*(i8*)(intptr_t)(ws+1240) = v1355;
	i8 v1356 = (i8)(intptr_t)(ws+1224);
	i8 v1357 = *(i8*)(intptr_t)v1356;
	*(i8*)(intptr_t)(ws+1248) = v1357;
	i4 v1358 = (i4)+2;
	*(i4*)(intptr_t)(ws+1256) = v1358;
	i8 v1359 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1359)();

	i1 v1360 = *(i1*)(intptr_t)(ws+1260);
	i8 v1361 = (i8)(intptr_t)(ws+1233);
	*(i1*)(intptr_t)v1361 = v1360;

	i8 v1362 = (i8)(intptr_t)(ws+1233);
	i1 v1363 = *(i1*)(intptr_t)v1362;
	i8 v1364 = (i8)(intptr_t)(ws+1232);
	*(i1*)(intptr_t)v1364 = v1363;

}
	void f45_FCBFlush(void);

// FCBClose workspace at ws+1208 length ws+16
void f56_FCBClose(void) {

	i8 v1365 = (i8)(intptr_t)(ws+1208);
	i8 v1366 = *(i8*)(intptr_t)v1365;
	*(i8*)(intptr_t)(ws+1368) = v1366;
	i8 v1367 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1367)();

	i8 v1368 = (i8)(intptr_t)(ws+1208);
	i8 v1369 = *(i8*)(intptr_t)v1368;
	i4 v1370 = *(i4*)(intptr_t)v1369;
	i8 v1371 = (i8)(intptr_t)(ws+1220);
	*(i4*)(intptr_t)v1371 = v1370;


	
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

	i8 v1449 = (i8)(intptr_t)c01_s000b;
	*(i8*)(intptr_t)(ws+1392) = v1449;
	i8 v1450 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1450)();

	i8 v1451 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1451)();

}
const i1 c01_s000c[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// FatalError workspace at ws+1312 length ws+8
void f62_FatalError(void) {

	i8 v1452 = (i8)(intptr_t)c01_s000c;
	*(i8*)(intptr_t)(ws+1392) = v1452;
	i8 v1453 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1453)();

	i8 v1454 = (i8)(intptr_t)(ws+1312);
	i8 v1455 = *(i8*)(intptr_t)v1454;
	*(i8*)(intptr_t)(ws+1392) = v1455;
	i8 v1456 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1456)();

	i8 v1457 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1457)();

	i8 v1458 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1458)();

}
	void f35_Alloc(void);

// E_b8 workspace at ws+1304 length ws+24
void f63_E_b8(void) {

	i8 v1459 = (i8)(intptr_t)(ws+1112);
	i8 v1460 = *(i8*)(intptr_t)v1459;
	i8 v1461 = (i8)+0;
	if (v1460==v1461) goto c01_0170; else goto c01_016f;

c01_016f:;

	i8 v1462 = (i8)(intptr_t)(ws+1112);
	i8 v1463 = *(i8*)(intptr_t)v1462;
	i8 v1464 = (0U+v1463)+(i8)(+16);
	i8 v1465 = *(i8*)(intptr_t)v1464;
	i8 v1466 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1466 = v1465;

	i8 v1467 = (i8)(intptr_t)(ws+1312);
	i8 v1468 = *(i8*)(intptr_t)v1467;
	i8 v1469 = (0U+v1468)+(i8)(+255);
	i1 v1470 = *(i1*)(intptr_t)v1469;
	i1 v1471 = (i1)+255;
	if (v1470==v1471) goto c01_0174; else goto c01_0175;

c01_0174:;

	i8 v1472 = (i8)+264;
	*(i8*)(intptr_t)(ws+1368) = v1472;
	i8 v1473 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1473)();

	i8 v1474 = *(i8*)(intptr_t)(ws+1376);
	i8 v1475 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v1475 = v1474;

	i8 v1476 = (i8)(intptr_t)(ws+1320);
	i8 v1477 = *(i8*)(intptr_t)v1476;
	i8 v1478 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1478 = v1477;

	i8 v1479 = (i8)(intptr_t)(ws+1312);
	i8 v1480 = *(i8*)(intptr_t)v1479;
	i8 v1481 = (i8)(intptr_t)(ws+1112);
	i8 v1482 = *(i8*)(intptr_t)v1481;
	i8 v1483 = (0U+v1482)+(i8)(+16);
	i8 v1484 = *(i8*)(intptr_t)v1483;
	i8 v1485 = (0U+v1484)+(i8)(+256);
	*(i8*)(intptr_t)v1485 = v1480;

	i8 v1486 = (i8)(intptr_t)(ws+1312);
	i8 v1487 = *(i8*)(intptr_t)v1486;
	i8 v1488 = (i8)(intptr_t)(ws+1112);
	i8 v1489 = *(i8*)(intptr_t)v1488;
	i8 v1490 = (0U+v1489)+(i8)(+16);
	*(i8*)(intptr_t)v1490 = v1487;

c01_0175:;

c01_0171:;

	i8 v1491 = (i8)(intptr_t)(ws+1304);
	i1 v1492 = *(i1*)(intptr_t)v1491;
	i8 v1493 = (i8)(intptr_t)(ws+1312);
	i8 v1494 = *(i8*)(intptr_t)v1493;
	i8 v1495 = (i8)(intptr_t)(ws+1312);
	i8 v1496 = *(i8*)(intptr_t)v1495;
	i8 v1497 = (0U+v1496)+(i8)(+255);
	i1 v1498 = *(i1*)(intptr_t)v1497;
	i8 v1499 = v1498;
	i8 v1500 = (0U+v1494)+v1499;
	*(i1*)(intptr_t)v1500 = v1492;

	i8 v1501 = (i8)(intptr_t)(ws+1312);
	i8 v1502 = *(i8*)(intptr_t)v1501;
	i8 v1503 = (0U+v1502)+(i8)(+255);
	i1 v1504 = *(i1*)(intptr_t)v1503;
	i1 v1505 = (0U+v1504)+(i1)(+1);
	i8 v1506 = (i8)(intptr_t)(ws+1312);
	i8 v1507 = *(i8*)(intptr_t)v1506;
	i8 v1508 = (0U+v1507)+(i8)(+255);
	*(i1*)(intptr_t)v1508 = v1505;

	i8 v1509 = (i8)(intptr_t)(ws+1112);
	i8 v1510 = *(i8*)(intptr_t)v1509;
	i8 v1511 = (0U+v1510)+(i8)(+24);
	i2 v1512 = *(i2*)(intptr_t)v1511;
	i2 v1513 = (0U+v1512)+(i2)(+1);
	i8 v1514 = (i8)(intptr_t)(ws+1112);
	i8 v1515 = *(i8*)(intptr_t)v1514;
	i8 v1516 = (0U+v1515)+(i8)(+24);
	*(i2*)(intptr_t)v1516 = v1513;

c01_0170:;

c01_016c:;

}
	void f63_E_b8(void);

// E workspace at ws+1280 length ws+9
void f64_E(void) {

c01_0176:;

	i8 v1517 = (i8)(intptr_t)(ws+1280);
	i8 v1518 = *(i8*)(intptr_t)v1517;
	i1 v1519 = *(i1*)(intptr_t)v1518;
	i8 v1520 = (i8)(intptr_t)(ws+1288);
	*(i1*)(intptr_t)v1520 = v1519;

	i8 v1521 = (i8)(intptr_t)(ws+1280);
	i8 v1522 = *(i8*)(intptr_t)v1521;
	i8 v1523 = (0U+v1522)+(i8)(+1);
	i8 v1524 = (i8)(intptr_t)(ws+1280);
	*(i8*)(intptr_t)v1524 = v1523;

	i8 v1525 = (i8)(intptr_t)(ws+1288);
	i1 v1526 = *(i1*)(intptr_t)v1525;
	i1 v1527 = (i1)+0;
	if (v1526==v1527) goto c01_017b; else goto c01_017c;

c01_017b:;

	goto c01_0177;

c01_017c:;

c01_0178:;

	i8 v1528 = (i8)(intptr_t)(ws+1288);
	i1 v1529 = *(i1*)(intptr_t)v1528;
	*(i1*)(intptr_t)(ws+1304) = v1529;
	i8 v1530 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1530)();

	goto c01_0176;

c01_0177:;

}
	void f63_E_b8(void);
	void f63_E_b8(void);

// E_b16 workspace at ws+1296 length ws+2
void f65_E_b16(void) {

	i8 v1531 = (i8)(intptr_t)(ws+1296);
	i2 v1532 = *(i2*)(intptr_t)v1531;
	i1 v1533 = v1532;
	*(i1*)(intptr_t)(ws+1304) = v1533;
	i8 v1534 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1534)();

	i8 v1535 = (i8)(intptr_t)(ws+1296);
	i2 v1536 = *(i2*)(intptr_t)v1535;
	i1 v1537 = (i1)+8;
	i2 v1538 = ((i2)v1536)>>v1537;
	i1 v1539 = v1538;
	*(i1*)(intptr_t)(ws+1304) = v1539;
	i8 v1540 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1540)();

}
	void f35_Alloc(void);
	void f35_Alloc(void);

// EmitterPushChunk workspace at ws+1296 length ws+24
void f67_EmitterPushChunk(void) {

	i8 v1551 = (i8)+26;
	*(i8*)(intptr_t)(ws+1368) = v1551;
	i8 v1552 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1552)();

	i8 v1553 = *(i8*)(intptr_t)(ws+1376);
	i8 v1554 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1554 = v1553;

	i8 v1555 = (i8)(intptr_t)(ws+1296);
	i8 v1556 = *(i8*)(intptr_t)v1555;
	i8 v1557 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1557 = v1556;

	i8 v1558 = (i8)+264;
	*(i8*)(intptr_t)(ws+1368) = v1558;
	i8 v1559 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1559)();

	i8 v1560 = *(i8*)(intptr_t)(ws+1376);
	i8 v1561 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1561 = v1560;

	i8 v1562 = (i8)(intptr_t)(ws+1312);
	i8 v1563 = *(i8*)(intptr_t)v1562;
	i8 v1564 = (i8)(intptr_t)(ws+1304);
	i8 v1565 = *(i8*)(intptr_t)v1564;
	i8 v1566 = (0U+v1565)+(i8)(+16);
	*(i8*)(intptr_t)v1566 = v1563;

	i8 v1567 = (i8)(intptr_t)(ws+1304);
	i8 v1568 = *(i8*)(intptr_t)v1567;
	i8 v1569 = (0U+v1568)+(i8)(+16);
	i8 v1570 = *(i8*)(intptr_t)v1569;
	i8 v1571 = (i8)(intptr_t)(ws+1304);
	i8 v1572 = *(i8*)(intptr_t)v1571;
	i8 v1573 = (0U+v1572)+(i8)(+8);
	*(i8*)(intptr_t)v1573 = v1570;

	i8 v1574 = (i8)(intptr_t)(ws+1112);
	i8 v1575 = *(i8*)(intptr_t)v1574;
	i8 v1576 = (i8)(intptr_t)(ws+1304);
	i8 v1577 = *(i8*)(intptr_t)v1576;
	*(i8*)(intptr_t)v1577 = v1575;

	i8 v1578 = (i8)(intptr_t)(ws+1304);
	i8 v1579 = *(i8*)(intptr_t)v1578;
	i8 v1580 = (i8)(intptr_t)(ws+1112);
	*(i8*)(intptr_t)v1580 = v1579;

}
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f37_Free(void);
	void f37_Free(void);

// EmitterPopChunk workspace at ws+1296 length ws+40
void f68_EmitterPopChunk(void) {

	i8 v1581 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1581;
	i8 v1582 = (i8)(intptr_t)(ws+1296);
	i1 v1583 = *(i1*)(intptr_t)v1582;
	*(i1*)(intptr_t)(ws+1344) = v1583;
	i8 v1584 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1584)();

	i8 v1585 = (i8)(intptr_t)(ws+1112);
	i8 v1586 = *(i8*)(intptr_t)v1585;
	i8 v1587 = (0U+v1586)+(i8)(+24);
	i2 v1588 = *(i2*)(intptr_t)v1587;
	i8 v1589 = (i8)(intptr_t)(ws+1298);
	*(i2*)(intptr_t)v1589 = v1588;

	i8 v1590 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1590;
	i8 v1591 = (i8)(intptr_t)(ws+1298);
	i2 v1592 = *(i2*)(intptr_t)v1591;
	i1 v1593 = v1592;
	*(i1*)(intptr_t)(ws+1344) = v1593;
	i8 v1594 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1594)();

	i8 v1595 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1595;
	i8 v1596 = (i8)(intptr_t)(ws+1298);
	i2 v1597 = *(i2*)(intptr_t)v1596;
	i1 v1598 = (i1)+8;
	i2 v1599 = ((i2)v1597)>>v1598;
	i1 v1600 = v1599;
	*(i1*)(intptr_t)(ws+1344) = v1600;
	i8 v1601 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1601)();

	i8 v1602 = (i8)(intptr_t)(ws+1112);
	i8 v1603 = *(i8*)(intptr_t)v1602;
	i8 v1604 = (0U+v1603)+(i8)(+8);
	i8 v1605 = *(i8*)(intptr_t)v1604;
	i8 v1606 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1606 = v1605;

c01_017d:;

	i8 v1607 = (i8)(intptr_t)(ws+1304);
	i8 v1608 = *(i8*)(intptr_t)v1607;
	i8 v1609 = (i8)+0;
	if (v1608==v1609) goto c01_0182; else goto c01_0181;

c01_0181:;

	i1 v1610 = (i1)+0;
	i8 v1611 = (i8)(intptr_t)(ws+1312);
	*(i1*)(intptr_t)v1611 = v1610;

c01_0183:;

	i8 v1612 = (i8)(intptr_t)(ws+1312);
	i1 v1613 = *(i1*)(intptr_t)v1612;
	i8 v1614 = (i8)(intptr_t)(ws+1304);
	i8 v1615 = *(i8*)(intptr_t)v1614;
	i8 v1616 = (0U+v1615)+(i8)(+255);
	i1 v1617 = *(i1*)(intptr_t)v1616;
	if (v1613==v1617) goto c01_0188; else goto c01_0187;

c01_0187:;

	i8 v1618 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1618;
	i8 v1619 = (i8)(intptr_t)(ws+1304);
	i8 v1620 = *(i8*)(intptr_t)v1619;
	i8 v1621 = (i8)(intptr_t)(ws+1312);
	i1 v1622 = *(i1*)(intptr_t)v1621;
	i8 v1623 = v1622;
	i8 v1624 = (0U+v1620)+v1623;
	i1 v1625 = *(i1*)(intptr_t)v1624;
	*(i1*)(intptr_t)(ws+1344) = v1625;
	i8 v1626 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1626)();

	i8 v1627 = (i8)(intptr_t)(ws+1312);
	i1 v1628 = *(i1*)(intptr_t)v1627;
	i1 v1629 = (0U+v1628)+(i1)(+1);
	i8 v1630 = (i8)(intptr_t)(ws+1312);
	*(i1*)(intptr_t)v1630 = v1629;

	goto c01_0183;

c01_0188:;

	i8 v1631 = (i8)(intptr_t)(ws+1304);
	i8 v1632 = *(i8*)(intptr_t)v1631;
	i8 v1633 = (0U+v1632)+(i8)(+256);
	i8 v1634 = *(i8*)(intptr_t)v1633;
	i8 v1635 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v1635 = v1634;

	i8 v1636 = (i8)(intptr_t)(ws+1304);
	i8 v1637 = *(i8*)(intptr_t)v1636;
	*(i8*)(intptr_t)(ws+1336) = v1637;
	i8 v1638 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1638)();

	i8 v1639 = (i8)(intptr_t)(ws+1320);
	i8 v1640 = *(i8*)(intptr_t)v1639;
	i8 v1641 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1641 = v1640;

	goto c01_017d;

c01_0182:;

	i8 v1642 = (i8)(intptr_t)(ws+1112);
	i8 v1643 = *(i8*)(intptr_t)v1642;
	i8 v1644 = *(i8*)(intptr_t)v1643;
	i8 v1645 = (i8)(intptr_t)(ws+1328);
	*(i8*)(intptr_t)v1645 = v1644;

	i8 v1646 = (i8)(intptr_t)(ws+1112);
	i8 v1647 = *(i8*)(intptr_t)v1646;
	*(i8*)(intptr_t)(ws+1336) = v1647;
	i8 v1648 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1648)();

	i8 v1649 = (i8)(intptr_t)(ws+1328);
	i8 v1650 = *(i8*)(intptr_t)v1649;
	i8 v1651 = (i8)(intptr_t)(ws+1112);
	*(i8*)(intptr_t)v1651 = v1650;

}
	void f55_FCBOpenOut(void);
const i1 c01_s000d[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f62_FatalError(void);

// EmitterOpenfile workspace at ws+1200 length ws+9
void f69_EmitterOpenfile(void) {

	i8 v1652 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1216) = v1652;
	i8 v1653 = (i8)(intptr_t)(ws+1200);
	i8 v1654 = *(i8*)(intptr_t)v1653;
	*(i8*)(intptr_t)(ws+1224) = v1654;
	i8 v1655 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v1655)();

	i1 v1656 = *(i1*)(intptr_t)(ws+1232);
	i8 v1657 = (i8)(intptr_t)(ws+1208);
	*(i1*)(intptr_t)v1657 = v1656;

	i8 v1658 = (i8)(intptr_t)(ws+1208);
	i1 v1659 = *(i1*)(intptr_t)v1658;
	i1 v1660 = (i1)+0;
	if (v1659==v1660) goto c01_018d; else goto c01_018c;

c01_018c:;

	i8 v1661 = (i8)(intptr_t)c01_s000d;
	*(i8*)(intptr_t)(ws+1312) = v1661;
	i8 v1662 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1662)();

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

	i8 v1663 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1663;
	i1 v1664 = (i1)+69;
	*(i1*)(intptr_t)(ws+1344) = v1664;
	i8 v1665 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1665)();

	i8 v1666 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1666;
	i1 v1667 = (i1)+0;
	*(i1*)(intptr_t)(ws+1344) = v1667;
	i8 v1668 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1668)();

	i8 v1669 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1669;
	i1 v1670 = (i1)+0;
	*(i1*)(intptr_t)(ws+1344) = v1670;
	i8 v1671 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1671)();

	i8 v1672 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1208) = v1672;
	i8 v1673 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1673)();

	i1 v1674 = *(i1*)(intptr_t)(ws+1216);
	i8 v1675 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v1675 = v1674;

	i8 v1676 = (i8)(intptr_t)(ws+1200);
	i1 v1677 = *(i1*)(intptr_t)v1676;
	i1 v1678 = (i1)+0;
	if (v1677==v1678) goto c01_0192; else goto c01_0191;

c01_0191:;

	i8 v1679 = (i8)(intptr_t)c01_s000e;
	*(i8*)(intptr_t)(ws+1312) = v1679;
	i8 v1680 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1680)();

c01_0192:;

c01_018e:;

}
	void f67_EmitterPushChunk(void);
	void f65_E_b16(void);
	void f64_E(void);
	void f68_EmitterPopChunk(void);

// EmitterDeclareSubroutine workspace at ws+1256 length ws+16
void f71_EmitterDeclareSubroutine(void) {

	i8 v1681 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1681)();

	i8 v1682 = (i8)(intptr_t)(ws+1256);
	i2 v1683 = *(i2*)(intptr_t)v1682;
	*(i2*)(intptr_t)(ws+1296) = v1683;
	i8 v1684 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1684)();

	i8 v1685 = (i8)(intptr_t)(ws+1264);
	i8 v1686 = *(i8*)(intptr_t)v1685;
	*(i8*)(intptr_t)(ws+1280) = v1686;
	i8 v1687 = (i8)(intptr_t)(f64_E);

	((void(*)(void))(intptr_t)v1687)();

	i1 v1688 = (i1)+78;
	*(i1*)(intptr_t)(ws+1296) = v1688;
	i8 v1689 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1689)();

}
	void f67_EmitterPushChunk(void);
	void f65_E_b16(void);
	void f64_E(void);
	void f68_EmitterPopChunk(void);

// EmitterDeclareExternal workspace at ws+1264 length ws+16
void f72_EmitterDeclareExternal(void) {

	i8 v1690 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1690)();

	i8 v1691 = (i8)(intptr_t)(ws+1264);
	i2 v1692 = *(i2*)(intptr_t)v1691;
	*(i2*)(intptr_t)(ws+1296) = v1692;
	i8 v1693 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1693)();

	i8 v1694 = (i8)(intptr_t)(ws+1272);
	i8 v1695 = *(i8*)(intptr_t)v1694;
	*(i8*)(intptr_t)(ws+1280) = v1695;
	i8 v1696 = (i8)(intptr_t)(f64_E);

	((void(*)(void))(intptr_t)v1696)();

	i1 v1697 = (i1)+88;
	*(i1*)(intptr_t)(ws+1296) = v1697;
	i8 v1698 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1698)();

}
	void f67_EmitterPushChunk(void);
	void f65_E_b16(void);
	void f65_E_b16(void);
	void f68_EmitterPopChunk(void);

// EmitterReferenceSubroutine workspace at ws+1288 length ws+4
void f73_EmitterReferenceSubroutine(void) {

	i8 v1699 = (i8)(intptr_t)(ws+1288);
	i2 v1700 = *(i2*)(intptr_t)v1699;
	i8 v1701 = (i8)(intptr_t)(ws+1290);
	i2 v1702 = *(i2*)(intptr_t)v1701;
	if (v1700==v1702) goto c01_0197; else goto c01_0196;

c01_0196:;

	i8 v1703 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1703)();

	i8 v1704 = (i8)(intptr_t)(ws+1288);
	i2 v1705 = *(i2*)(intptr_t)v1704;
	*(i2*)(intptr_t)(ws+1296) = v1705;
	i8 v1706 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1706)();

	i8 v1707 = (i8)(intptr_t)(ws+1290);
	i2 v1708 = *(i2*)(intptr_t)v1707;
	*(i2*)(intptr_t)(ws+1296) = v1708;
	i8 v1709 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1709)();

	i1 v1710 = (i1)+82;
	*(i1*)(intptr_t)(ws+1296) = v1710;
	i8 v1711 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1711)();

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

	i8 v1712 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1712)();

	i8 v1713 = (i8)(intptr_t)(ws+1272);
	i2 v1714 = *(i2*)(intptr_t)v1713;
	*(i2*)(intptr_t)(ws+1296) = v1714;
	i8 v1715 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1715)();

	i8 v1716 = (i8)(intptr_t)(ws+1274);
	i1 v1717 = *(i1*)(intptr_t)v1716;
	*(i1*)(intptr_t)(ws+1304) = v1717;
	i8 v1718 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1718)();

	i8 v1719 = (i8)(intptr_t)(ws+1276);
	i2 v1720 = *(i2*)(intptr_t)v1719;
	*(i2*)(intptr_t)(ws+1296) = v1720;
	i8 v1721 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1721)();

	i1 v1722 = (i1)+87;
	*(i1*)(intptr_t)(ws+1296) = v1722;
	i8 v1723 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1723)();

}
	void f25_StrCmp(void);
	void f35_Alloc(void);
	void f39_StrDup(void);

// GetSymbol workspace at ws+1288 length ws+40
void f75_GetSymbol(void) {

	i8 v1730 = (i8)(intptr_t)(ws+1144);
	i8 v1731 = *(i8*)(intptr_t)v1730;
	i8 v1732 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1732 = v1731;

c01_0198:;

	i8 v1733 = (i8)(intptr_t)(ws+1296);
	i8 v1734 = *(i8*)(intptr_t)v1733;
	i8 v1735 = (i8)+0;
	if (v1734==v1735) goto c01_019d; else goto c01_019c;

c01_019c:;

	i8 v1736 = (i8)(intptr_t)(ws+1288);
	i8 v1737 = *(i8*)(intptr_t)v1736;
	*(i8*)(intptr_t)(ws+1328) = v1737;
	i8 v1738 = (i8)(intptr_t)(ws+1296);
	i8 v1739 = *(i8*)(intptr_t)v1738;
	i8 v1740 = (0U+v1739)+(i8)(+8);
	i8 v1741 = *(i8*)(intptr_t)v1740;
	*(i8*)(intptr_t)(ws+1336) = v1741;
	i8 v1742 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v1742)();

	i1 v1743 = *(i1*)(intptr_t)(ws+1344);
	i8 v1744 = (i8)(intptr_t)(ws+1304);
	*(i1*)(intptr_t)v1744 = v1743;

	i8 v1745 = (i8)(intptr_t)(ws+1304);
	i1 v1746 = *(i1*)(intptr_t)v1745;
	i1 v1747 = (i1)+0;
	if (v1746==v1747) goto c01_01a1; else goto c01_01a2;

c01_01a1:;

	return;

c01_01a2:;

c01_019e:;

	i8 v1748 = (i8)(intptr_t)(ws+1296);
	i8 v1749 = *(i8*)(intptr_t)v1748;
	i8 v1750 = *(i8*)(intptr_t)v1749;
	i8 v1751 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1751 = v1750;

	goto c01_0198;

c01_019d:;

	i8 v1752 = (i8)+19;
	*(i8*)(intptr_t)(ws+1368) = v1752;
	i8 v1753 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1753)();

	i8 v1754 = *(i8*)(intptr_t)(ws+1376);
	i8 v1755 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1755 = v1754;

	i8 v1756 = (i8)(intptr_t)(ws+1312);
	i8 v1757 = *(i8*)(intptr_t)v1756;
	i8 v1758 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1758 = v1757;

	i8 v1759 = (i8)(intptr_t)(ws+1288);
	i8 v1760 = *(i8*)(intptr_t)v1759;
	*(i8*)(intptr_t)(ws+1328) = v1760;
	i8 v1761 = (i8)(intptr_t)(f39_StrDup);

	((void(*)(void))(intptr_t)v1761)();

	i8 v1762 = *(i8*)(intptr_t)(ws+1336);
	i8 v1763 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v1763 = v1762;

	i8 v1764 = (i8)(intptr_t)(ws+1320);
	i8 v1765 = *(i8*)(intptr_t)v1764;
	i8 v1766 = (i8)(intptr_t)(ws+1296);
	i8 v1767 = *(i8*)(intptr_t)v1766;
	i8 v1768 = (0U+v1767)+(i8)(+8);
	*(i8*)(intptr_t)v1768 = v1765;

	i8 v1769 = (i8)(intptr_t)(ws+1152);
	i2 v1770 = *(i2*)(intptr_t)v1769;
	i8 v1771 = (i8)(intptr_t)(ws+1296);
	i8 v1772 = *(i8*)(intptr_t)v1771;
	i8 v1773 = (0U+v1772)+(i8)(+16);
	*(i2*)(intptr_t)v1773 = v1770;

	i8 v1774 = (i8)(intptr_t)(ws+1152);
	i2 v1775 = *(i2*)(intptr_t)v1774;
	i2 v1776 = (0U+v1775)+(i2)(+1);
	i8 v1777 = (i8)(intptr_t)(ws+1152);
	*(i2*)(intptr_t)v1777 = v1776;

	i8 v1778 = (i8)(intptr_t)(ws+1144);
	i8 v1779 = *(i8*)(intptr_t)v1778;
	i8 v1780 = (i8)(intptr_t)(ws+1296);
	i8 v1781 = *(i8*)(intptr_t)v1780;
	*(i8*)(intptr_t)v1781 = v1779;

	i8 v1782 = (i8)(intptr_t)(ws+1296);
	i8 v1783 = *(i8*)(intptr_t)v1782;
	i8 v1784 = (i8)(intptr_t)(ws+1144);
	*(i8*)(intptr_t)v1784 = v1783;

}
const i1 c01_s000f[] = { 0x40,0 };
	void f47_FCBGetChar(void);

// GetC workspace at ws+1312 length ws+1
void f77_GetC(void) {

	i8 v1791 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)(ws+1320) = v1791;
	i8 v1792 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v1792)();

	i1 v1793 = *(i1*)(intptr_t)(ws+1328);
	i8 v1794 = (i8)(intptr_t)(ws+1312);
	*(i1*)(intptr_t)v1794 = v1793;

	i8 v1795 = (i8)(intptr_t)(ws+1312);
	i1 v1796 = *(i1*)(intptr_t)v1795;
	i8 v1797 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v1797 = v1796;

}
const i1 c01_s0010[] = { 0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0x63,0x6f,0x77,0x77,0x72,0x61,0x70,0x20,0x64,0x69,0x72,0x65,0x63,0x74,0x69,0x76,0x65,0 };
	void f62_FatalError(void);
	void f77_GetC(void);

// ExpectC workspace at ws+1288 length ws+1
void f78_ExpectC(void) {

	i8 v1798 = (i8)(intptr_t)(ws+1200);
	i1 v1799 = *(i1*)(intptr_t)v1798;
	i8 v1800 = (i8)(intptr_t)(ws+1288);
	i1 v1801 = *(i1*)(intptr_t)v1800;
	if (v1799==v1801) goto c01_01a7; else goto c01_01a6;

c01_01a6:;

	i8 v1802 = (i8)(intptr_t)c01_s0010;
	*(i8*)(intptr_t)(ws+1312) = v1802;
	i8 v1803 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1803)();

c01_01a7:;

c01_01a3:;

	i8 v1804 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1804)();

}
	void f77_GetC(void);

// SkipToEndOfLine workspace at ws+1240 length ws+0
void f79_SkipToEndOfLine(void) {

c01_01a8:;

	i8 v1805 = (i8)(intptr_t)(ws+1200);
	i1 v1806 = *(i1*)(intptr_t)v1805;
	i1 v1807 = (i1)+0;
	if (v1806==v1807) goto c01_01b1; else goto c01_01b4;

c01_01b4:;

	i8 v1808 = (i8)(intptr_t)(ws+1200);
	i1 v1809 = *(i1*)(intptr_t)v1808;
	i1 v1810 = (i1)+26;
	if (v1809==v1810) goto c01_01b1; else goto c01_01b3;

c01_01b3:;

	i8 v1811 = (i8)(intptr_t)(ws+1200);
	i1 v1812 = *(i1*)(intptr_t)v1811;
	i1 v1813 = (i1)+10;
	if (v1812==v1813) goto c01_01b1; else goto c01_01b2;

c01_01b1:;

	goto c01_01a9;

c01_01b2:;

c01_01aa:;

	i8 v1814 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1814)();

	goto c01_01a8;

c01_01a9:;

}
	void f77_GetC(void);

// SkipWhitespace workspace at ws+1312 length ws+0
void f80_SkipWhitespace(void) {

c01_01b5:;

	i8 v1815 = (i8)(intptr_t)(ws+1200);
	i1 v1816 = *(i1*)(intptr_t)v1815;
	i1 v1817 = (i1)+32;
	if (v1816==v1817) goto c01_01bd; else goto c01_01be;

c01_01be:;

	i8 v1818 = (i8)(intptr_t)(ws+1200);
	i1 v1819 = *(i1*)(intptr_t)v1818;
	i1 v1820 = (i1)+9;
	if (v1819==v1820) goto c01_01bd; else goto c01_01bc;

c01_01bc:;

	goto c01_01b6;

c01_01bd:;

c01_01b7:;

	i8 v1821 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1821)();

	goto c01_01b5;

c01_01b6:;

}
	void f80_SkipWhitespace(void);
const i1 c01_s0011[] = { 0x77,0x6f,0x72,0x64,0x20,0x74,0x6f,0x6f,0x20,0x6c,0x6f,0x6e,0x67,0 };
	void f62_FatalError(void);
	void f77_GetC(void);

// ReadWord workspace at ws+1304 length ws+8
void f81_ReadWord(void) {

	i8 v1822 = (i8)(intptr_t)(f80_SkipWhitespace);

	((void(*)(void))(intptr_t)v1822)();

	i8 v1823 = (i8)(intptr_t)(ws+1204);
	i8 v1824 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1824 = v1823;

c01_01bf:;

	i8 v1825 = (i8)(intptr_t)(ws+1200);
	i1 v1826 = *(i1*)(intptr_t)v1825;
	i1 v1827 = (i1)+48;
	if (v1826<v1827) goto c01_01d7; else goto c01_01d8;

c01_01d8:;

	i1 v1828 = (i1)+57;
	i8 v1829 = (i8)(intptr_t)(ws+1200);
	i1 v1830 = *(i1*)(intptr_t)v1829;
	if (v1828<v1830) goto c01_01d7; else goto c01_01d3;

c01_01d7:;

	i8 v1831 = (i8)(intptr_t)(ws+1200);
	i1 v1832 = *(i1*)(intptr_t)v1831;
	i1 v1833 = (i1)+97;
	if (v1832<v1833) goto c01_01d6; else goto c01_01d9;

c01_01d9:;

	i1 v1834 = (i1)+122;
	i8 v1835 = (i8)(intptr_t)(ws+1200);
	i1 v1836 = *(i1*)(intptr_t)v1835;
	if (v1834<v1836) goto c01_01d6; else goto c01_01d3;

c01_01d6:;

	i8 v1837 = (i8)(intptr_t)(ws+1200);
	i1 v1838 = *(i1*)(intptr_t)v1837;
	i1 v1839 = (i1)+65;
	if (v1838<v1839) goto c01_01d5; else goto c01_01da;

c01_01da:;

	i1 v1840 = (i1)+90;
	i8 v1841 = (i8)(intptr_t)(ws+1200);
	i1 v1842 = *(i1*)(intptr_t)v1841;
	if (v1840<v1842) goto c01_01d5; else goto c01_01d3;

c01_01d5:;

	i8 v1843 = (i8)(intptr_t)(ws+1200);
	i1 v1844 = *(i1*)(intptr_t)v1843;
	i1 v1845 = (i1)+95;
	if (v1844==v1845) goto c01_01d3; else goto c01_01d4;

c01_01d4:;

	i8 v1846 = (i8)(intptr_t)(ws+1200);
	i1 v1847 = *(i1*)(intptr_t)v1846;
	i1 v1848 = (i1)+64;
	if (v1847==v1848) goto c01_01d3; else goto c01_01d2;

c01_01d2:;

	goto c01_01c0;

c01_01d3:;

c01_01c1:;

	i8 v1849 = (i8)(intptr_t)(ws+1200);
	i1 v1850 = *(i1*)(intptr_t)v1849;
	i8 v1851 = (i8)(intptr_t)(ws+1304);
	i8 v1852 = *(i8*)(intptr_t)v1851;
	*(i1*)(intptr_t)v1852 = v1850;

	i8 v1853 = (i8)(intptr_t)(ws+1304);
	i8 v1854 = *(i8*)(intptr_t)v1853;
	i8 v1855 = (0U+v1854)+(i8)(+1);
	i8 v1856 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1856 = v1855;

	i8 v1857 = (i8)(intptr_t)(ws+1304);
	i8 v1858 = *(i8*)(intptr_t)v1857;
	i8 v1859 = (i8)(intptr_t)(ws+1236);
	if (v1858==v1859) goto c01_01de; else goto c01_01df;

c01_01de:;

	i8 v1860 = (i8)(intptr_t)c01_s0011;
	*(i8*)(intptr_t)(ws+1312) = v1860;
	i8 v1861 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1861)();

c01_01df:;

c01_01db:;

	i8 v1862 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1862)();

	goto c01_01bf;

c01_01c0:;

	i1 v1863 = (i1)+0;
	i8 v1864 = (i8)(intptr_t)(ws+1304);
	i8 v1865 = *(i8*)(intptr_t)v1864;
	*(i1*)(intptr_t)v1865 = v1863;

}
	void f81_ReadWord(void);
	void f21_AToI(void);
const i1 c01_s0012[] = { 0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0 };
	void f62_FatalError(void);

// ReadNumber workspace at ws+1288 length ws+16
void f82_ReadNumber(void) {

	i8 v1866 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v1866)();

	i8 v1867 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1304) = v1867;
	i8 v1868 = (i8)(intptr_t)(f21_AToI);

	((void(*)(void))(intptr_t)v1868)();

	i8 v1869 = *(i8*)(intptr_t)(ws+1320);
	i8 v1870 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1870 = v1869;

	i4 v1871 = *(i4*)(intptr_t)(ws+1312);
	i8 v1872 = (i8)(intptr_t)(ws+1288);
	*(i4*)(intptr_t)v1872 = v1871;

	i8 v1873 = (i8)(intptr_t)(ws+1296);
	i8 v1874 = *(i8*)(intptr_t)v1873;
	i8 v1875 = (i8)(intptr_t)(ws+1204);
	if (v1874==v1875) goto c01_01e3; else goto c01_01e4;

c01_01e3:;

	i8 v1876 = (i8)(intptr_t)c01_s0012;
	*(i8*)(intptr_t)(ws+1312) = v1876;
	i8 v1877 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1877)();

c01_01e4:;

c01_01e0:;

}
	void f72_EmitterDeclareExternal(void);

// MarkSubroutinePublic workspace at ws+1256 length ws+8
void f83_MarkSubroutinePublic(void) {

	i8 v1878 = (i8)(intptr_t)(ws+1256);
	i8 v1879 = *(i8*)(intptr_t)v1878;
	i8 v1880 = (0U+v1879)+(i8)(+18);
	i1 v1881 = *(i1*)(intptr_t)v1880;
	i1 v1882 = (0U+v1881)&(i1)(+2);
	i1 v1883 = (i1)+0;
	if (v1882==v1883) goto c01_01e8; else goto c01_01e9;

c01_01e8:;

	i8 v1884 = (i8)(intptr_t)(ws+1256);
	i8 v1885 = *(i8*)(intptr_t)v1884;
	i8 v1886 = (0U+v1885)+(i8)(+18);
	i1 v1887 = *(i1*)(intptr_t)v1886;
	i1 v1888 = (0U+v1887)|(i1)(+2);
	i8 v1889 = (i8)(intptr_t)(ws+1256);
	i8 v1890 = *(i8*)(intptr_t)v1889;
	i8 v1891 = (0U+v1890)+(i8)(+18);
	*(i1*)(intptr_t)v1891 = v1888;

	i8 v1892 = (i8)(intptr_t)(ws+1256);
	i8 v1893 = *(i8*)(intptr_t)v1892;
	i8 v1894 = (0U+v1893)+(i8)(+16);
	i2 v1895 = *(i2*)(intptr_t)v1894;
	*(i2*)(intptr_t)(ws+1264) = v1895;
	i8 v1896 = (i8)(intptr_t)(ws+1256);
	i8 v1897 = *(i8*)(intptr_t)v1896;
	i8 v1898 = (0U+v1897)+(i8)(+8);
	i8 v1899 = *(i8*)(intptr_t)v1898;
	*(i8*)(intptr_t)(ws+1272) = v1899;
	i8 v1900 = (i8)(intptr_t)(f72_EmitterDeclareExternal);

	((void(*)(void))(intptr_t)v1900)();

c01_01e9:;

c01_01e5:;

}
	void f68_EmitterPopChunk(void);

// CloseChunk workspace at ws+1256 length ws+0
void f85_CloseChunk(void) {

	i8 v1910 = (i8)(intptr_t)(ws+1160);
	i8 v1911 = *(i8*)(intptr_t)v1910;
	i8 v1912 = (i8)+0;
	if (v1911==v1912) goto c01_01ee; else goto c01_01ed;

c01_01ed:;

	i1 v1913 = (i1)+70;
	*(i1*)(intptr_t)(ws+1296) = v1913;
	i8 v1914 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1914)();

	i8 v1915 = (i8)+0;
	i8 v1916 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v1916 = v1915;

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

	i8 v1917 = (i8)(intptr_t)(f85_CloseChunk);

	((void(*)(void))(intptr_t)v1917)();

	i8 v1918 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1918)();

	i8 v1919 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v1919)();

	i8 v1920 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1288) = v1920;
	i8 v1921 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v1921)();

	i8 v1922 = *(i8*)(intptr_t)(ws+1296);
	i8 v1923 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v1923 = v1922;

	i8 v1924 = (i8)(intptr_t)(ws+1248);
	i8 v1925 = *(i8*)(intptr_t)v1924;
	i8 v1926 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v1926 = v1925;

	i8 v1927 = (i8)(intptr_t)(ws+1160);
	i8 v1928 = *(i8*)(intptr_t)v1927;
	i8 v1929 = (0U+v1928)+(i8)(+18);
	i1 v1930 = *(i1*)(intptr_t)v1929;
	i1 v1931 = (0U+v1930)|(i1)(+1);
	i8 v1932 = (i8)(intptr_t)(ws+1160);
	i8 v1933 = *(i8*)(intptr_t)v1932;
	i8 v1934 = (0U+v1933)+(i8)(+18);
	*(i1*)(intptr_t)v1934 = v1931;

	i8 v1935 = (i8)(intptr_t)(ws+1240);
	i1 v1936 = *(i1*)(intptr_t)v1935;
	i1 v1937 = (i1)+0;
	if (v1936==v1937) goto c01_01f3; else goto c01_01f2;

c01_01f2:;

	i8 v1938 = (i8)(intptr_t)(ws+1160);
	i8 v1939 = *(i8*)(intptr_t)v1938;
	*(i8*)(intptr_t)(ws+1256) = v1939;
	i8 v1940 = (i8)(intptr_t)(f83_MarkSubroutinePublic);

	((void(*)(void))(intptr_t)v1940)();

c01_01f3:;

c01_01ef:;

	i8 v1941 = (i8)(intptr_t)(ws+1160);
	i8 v1942 = *(i8*)(intptr_t)v1941;
	i8 v1943 = (0U+v1942)+(i8)(+18);
	i1 v1944 = *(i1*)(intptr_t)v1943;
	i1 v1945 = (0U+v1944)&(i1)(+4);
	i1 v1946 = (i1)+0;
	if (v1945==v1946) goto c01_01f7; else goto c01_01f8;

c01_01f7:;

	i8 v1947 = (i8)(intptr_t)(ws+1160);
	i8 v1948 = *(i8*)(intptr_t)v1947;
	i8 v1949 = (0U+v1948)+(i8)(+16);
	i2 v1950 = *(i2*)(intptr_t)v1949;
	*(i2*)(intptr_t)(ws+1256) = v1950;
	i8 v1951 = (i8)(intptr_t)(ws+1160);
	i8 v1952 = *(i8*)(intptr_t)v1951;
	i8 v1953 = (0U+v1952)+(i8)(+8);
	i8 v1954 = *(i8*)(intptr_t)v1953;
	*(i8*)(intptr_t)(ws+1264) = v1954;
	i8 v1955 = (i8)(intptr_t)(f71_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v1955)();

	i8 v1956 = (i8)(intptr_t)(ws+1160);
	i8 v1957 = *(i8*)(intptr_t)v1956;
	i8 v1958 = (0U+v1957)+(i8)(+18);
	i1 v1959 = *(i1*)(intptr_t)v1958;
	i1 v1960 = (0U+v1959)|(i1)(+4);
	i8 v1961 = (i8)(intptr_t)(ws+1160);
	i8 v1962 = *(i8*)(intptr_t)v1961;
	i8 v1963 = (0U+v1962)+(i8)(+18);
	*(i1*)(intptr_t)v1963 = v1960;

c01_01f8:;

c01_01f4:;

	i8 v1964 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1964)();

	i1 v1965 = (i1)+128;
	*(i1*)(intptr_t)(ws+1304) = v1965;
	i8 v1966 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1966)();

	i8 v1967 = (i8)(intptr_t)(ws+1160);
	i8 v1968 = *(i8*)(intptr_t)v1967;
	i8 v1969 = (0U+v1968)+(i8)(+16);
	i2 v1970 = *(i2*)(intptr_t)v1969;
	*(i2*)(intptr_t)(ws+1296) = v1970;
	i8 v1971 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1971)();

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

	i8 v1972 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1972)();

	i8 v1973 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v1973)();

	i8 v1974 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1288) = v1974;
	i8 v1975 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v1975)();

	i8 v1976 = *(i8*)(intptr_t)(ws+1296);
	i8 v1977 = (i8)(intptr_t)(ws+1240);
	*(i8*)(intptr_t)v1977 = v1976;

	i8 v1978 = (i8)(intptr_t)(ws+1240);
	i8 v1979 = *(i8*)(intptr_t)v1978;
	i8 v1980 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v1980 = v1979;

	i8 v1981 = (i8)(intptr_t)(f80_SkipWhitespace);

	((void(*)(void))(intptr_t)v1981)();

	i8 v1982 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v1982)();

	i4 v1983 = *(i4*)(intptr_t)(ws+1288);
	i8 v1984 = (i8)(intptr_t)(ws+1256);
	*(i4*)(intptr_t)v1984 = v1983;

	i8 v1985 = (i8)(intptr_t)(ws+1256);
	i4 v1986 = *(i4*)(intptr_t)v1985;
	i1 v1987 = (s1)(s4)v1986;
	i8 v1988 = (i8)(intptr_t)(ws+1260);
	*(i1*)(intptr_t)v1988 = v1987;

	i8 v1989 = (i8)(intptr_t)(f80_SkipWhitespace);

	((void(*)(void))(intptr_t)v1989)();

	i8 v1990 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v1990)();

	i4 v1991 = *(i4*)(intptr_t)(ws+1288);
	i8 v1992 = (i8)(intptr_t)(ws+1264);
	*(i4*)(intptr_t)v1992 = v1991;

	i8 v1993 = (i8)(intptr_t)(ws+1264);
	i4 v1994 = *(i4*)(intptr_t)v1993;
	i2 v1995 = (s2)(s4)v1994;
	i8 v1996 = (i8)(intptr_t)(ws+1268);
	*(i2*)(intptr_t)v1996 = v1995;

	i8 v1997 = (i8)(intptr_t)(ws+1248);
	i8 v1998 = *(i8*)(intptr_t)v1997;
	i8 v1999 = (0U+v1998)+(i8)(+16);
	i2 v2000 = *(i2*)(intptr_t)v1999;
	*(i2*)(intptr_t)(ws+1272) = v2000;
	i8 v2001 = (i8)(intptr_t)(ws+1260);
	i1 v2002 = *(i1*)(intptr_t)v2001;
	*(i1*)(intptr_t)(ws+1274) = v2002;
	i8 v2003 = (i8)(intptr_t)(ws+1268);
	i2 v2004 = *(i2*)(intptr_t)v2003;
	*(i2*)(intptr_t)(ws+1276) = v2004;
	i8 v2005 = (i8)(intptr_t)(f74_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v2005)();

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

	i8 v2006 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2006)();

	i8 v2007 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v2007)();

	i8 v2008 = (i8)(intptr_t)(ws+1160);
	i8 v2009 = *(i8*)(intptr_t)v2008;
	i8 v2010 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v2010 = v2009;

	i8 v2011 = (i8)(intptr_t)(ws+1204);
	i1 v2012 = *(i1*)(intptr_t)v2011;
	i1 v2013 = (i1)+0;
	if (v2012==v2013) goto c01_01fd; else goto c01_01fc;

c01_01fc:;

	i8 v2014 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1288) = v2014;
	i8 v2015 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v2015)();

	i8 v2016 = *(i8*)(intptr_t)(ws+1296);
	i8 v2017 = (i8)(intptr_t)(ws+1264);
	*(i8*)(intptr_t)v2017 = v2016;

	i8 v2018 = (i8)(intptr_t)(ws+1264);
	i8 v2019 = *(i8*)(intptr_t)v2018;
	i8 v2020 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v2020 = v2019;

	i8 v2021 = (i8)(intptr_t)(ws+1160);
	i8 v2022 = *(i8*)(intptr_t)v2021;
	i8 v2023 = (0U+v2022)+(i8)(+16);
	i2 v2024 = *(i2*)(intptr_t)v2023;
	*(i2*)(intptr_t)(ws+1288) = v2024;
	i8 v2025 = (i8)(intptr_t)(ws+1256);
	i8 v2026 = *(i8*)(intptr_t)v2025;
	i8 v2027 = (0U+v2026)+(i8)(+16);
	i2 v2028 = *(i2*)(intptr_t)v2027;
	*(i2*)(intptr_t)(ws+1290) = v2028;
	i8 v2029 = (i8)(intptr_t)(f73_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v2029)();

c01_01fd:;

c01_01f9:;

	i1 v2030 = (i1)+46;
	*(i1*)(intptr_t)(ws+1288) = v2030;
	i8 v2031 = (i8)(intptr_t)(f78_ExpectC);

	((void(*)(void))(intptr_t)v2031)();

	i8 v2032 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v2032)();

	i4 v2033 = *(i4*)(intptr_t)(ws+1288);
	i8 v2034 = (i8)(intptr_t)(ws+1272);
	*(i4*)(intptr_t)v2034 = v2033;

	i8 v2035 = (i8)(intptr_t)(ws+1272);
	i4 v2036 = *(i4*)(intptr_t)v2035;
	i1 v2037 = (s1)(s4)v2036;
	i8 v2038 = (i8)(intptr_t)(ws+1276);
	*(i1*)(intptr_t)v2038 = v2037;

	i1 v2039 = (i1)+46;
	*(i1*)(intptr_t)(ws+1288) = v2039;
	i8 v2040 = (i8)(intptr_t)(f78_ExpectC);

	((void(*)(void))(intptr_t)v2040)();

	i8 v2041 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v2041)();

	i4 v2042 = *(i4*)(intptr_t)(ws+1288);
	i8 v2043 = (i8)(intptr_t)(ws+1280);
	*(i4*)(intptr_t)v2043 = v2042;

	i8 v2044 = (i8)(intptr_t)(ws+1280);
	i4 v2045 = *(i4*)(intptr_t)v2044;
	i2 v2046 = (s2)(s4)v2045;
	i8 v2047 = (i8)(intptr_t)(ws+1284);
	*(i2*)(intptr_t)v2047 = v2046;

	i1 v2048 = (i1)+2;
	*(i1*)(intptr_t)(ws+1304) = v2048;
	i8 v2049 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2049)();

	i8 v2050 = (i8)(intptr_t)(ws+1256);
	i8 v2051 = *(i8*)(intptr_t)v2050;
	i8 v2052 = (0U+v2051)+(i8)(+16);
	i2 v2053 = *(i2*)(intptr_t)v2052;
	*(i2*)(intptr_t)(ws+1296) = v2053;
	i8 v2054 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v2054)();

	i8 v2055 = (i8)(intptr_t)(ws+1276);
	i1 v2056 = *(i1*)(intptr_t)v2055;
	*(i1*)(intptr_t)(ws+1304) = v2056;
	i8 v2057 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2057)();

	i8 v2058 = (i8)(intptr_t)(ws+1284);
	i2 v2059 = *(i2*)(intptr_t)v2058;
	*(i2*)(intptr_t)(ws+1296) = v2059;
	i8 v2060 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v2060)();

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

	i8 v2061 = (i8)(intptr_t)(ws+1160);
	i8 v2062 = *(i8*)(intptr_t)v2061;
	i8 v2063 = (i8)+0;
	if (v2062==v2063) goto c01_0201; else goto c01_0202;

c01_0201:;

	i8 v2064 = (i8)(intptr_t)c01_s0013;
	*(i8*)(intptr_t)(ws+1312) = v2064;
	i8 v2065 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2065)();

c01_0202:;

c01_01fe:;

c01_0203:;

	i8 v2066 = (i8)(intptr_t)(ws+1200);
	i1 v2067 = *(i1*)(intptr_t)v2066;
	i1 v2068 = (i1)+0;
	if (v2067==v2068) goto c01_020c; else goto c01_020f;

c01_020f:;

	i8 v2069 = (i8)(intptr_t)(ws+1200);
	i1 v2070 = *(i1*)(intptr_t)v2069;
	i1 v2071 = (i1)+10;
	if (v2070==v2071) goto c01_020c; else goto c01_020e;

c01_020e:;

	i8 v2072 = (i8)(intptr_t)(ws+1200);
	i1 v2073 = *(i1*)(intptr_t)v2072;
	i1 v2074 = (i1)+26;
	if (v2073==v2074) goto c01_020c; else goto c01_020d;

c01_020c:;

	goto c01_0204;

c01_020d:;

c01_0205:;

	i8 v2075 = (i8)(intptr_t)(ws+1200);
	i1 v2076 = *(i1*)(intptr_t)v2075;
	i1 v2077 = (i1)+13;
	if (v2076==v2077) goto c01_0214; else goto c01_0213;

c01_0213:;

	i8 v2078 = (i8)(intptr_t)(ws+1200);
	i1 v2079 = *(i1*)(intptr_t)v2078;
	i1 v2080 = (i1)+96;
	if (v2079==v2080) goto c01_0218; else goto c01_0219;

c01_0218:;

	i8 v2081 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2081)();

	i8 v2082 = (i8)(intptr_t)(ws+1200);
	i1 v2083 = *(i1*)(intptr_t)v2082;

	if (v2083 != (i1)(+96)) goto c01_021b;

	i1 v2084 = (i1)+4;
	*(i1*)(intptr_t)(ws+1304) = v2084;
	i8 v2085 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2085)();

	i8 v2086 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2086)();

	goto c01_021a;

c01_021b:;

	if (v2083 != (i1)(+94)) goto c01_021c;

	i1 v2087 = (i1)+3;
	*(i1*)(intptr_t)(ws+1304) = v2087;
	i8 v2088 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2088)();

	i8 v2089 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2089)();

	goto c01_021a;

c01_021c:;

	if (v2083 != (i1)(+36)) goto c01_021d;

	i8 v2090 = (i8)(intptr_t)(f88_EmitWorkspaceRef);

	((void(*)(void))(intptr_t)v2090)();

	goto c01_021a;

c01_021d:;

	i8 v2091 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v2091)();

	i8 v2092 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1288) = v2092;
	i8 v2093 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v2093)();

	i8 v2094 = *(i8*)(intptr_t)(ws+1296);
	i8 v2095 = (i8)(intptr_t)(ws+1240);
	*(i8*)(intptr_t)v2095 = v2094;

	i8 v2096 = (i8)(intptr_t)(ws+1240);
	i8 v2097 = *(i8*)(intptr_t)v2096;
	i8 v2098 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v2098 = v2097;

	i1 v2099 = (i1)+1;
	*(i1*)(intptr_t)(ws+1304) = v2099;
	i8 v2100 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2100)();

	i8 v2101 = (i8)(intptr_t)(ws+1248);
	i8 v2102 = *(i8*)(intptr_t)v2101;
	i8 v2103 = (0U+v2102)+(i8)(+16);
	i2 v2104 = *(i2*)(intptr_t)v2103;
	*(i2*)(intptr_t)(ws+1296) = v2104;
	i8 v2105 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v2105)();

	i8 v2106 = (i8)(intptr_t)(ws+1160);
	i8 v2107 = *(i8*)(intptr_t)v2106;
	i8 v2108 = (0U+v2107)+(i8)(+16);
	i2 v2109 = *(i2*)(intptr_t)v2108;
	*(i2*)(intptr_t)(ws+1288) = v2109;
	i8 v2110 = (i8)(intptr_t)(ws+1248);
	i8 v2111 = *(i8*)(intptr_t)v2110;
	i8 v2112 = (0U+v2111)+(i8)(+16);
	i2 v2113 = *(i2*)(intptr_t)v2112;
	*(i2*)(intptr_t)(ws+1290) = v2113;
	i8 v2114 = (i8)(intptr_t)(f73_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v2114)();

c01_021a:;


	goto c01_0215;

c01_0219:;

	i8 v2115 = (i8)(intptr_t)(ws+1200);
	i1 v2116 = *(i1*)(intptr_t)v2115;
	*(i1*)(intptr_t)(ws+1304) = v2116;
	i8 v2117 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2117)();

	i8 v2118 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2118)();

c01_0215:;

c01_0214:;

c01_0210:;

	goto c01_0203;

c01_0204:;

	i1 v2119 = (i1)+10;
	*(i1*)(intptr_t)(ws+1304) = v2119;
	i8 v2120 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2120)();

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

	i8 v1785 = (i8)(intptr_t)c01_s000f;
	i8 v1786 = (i8)(intptr_t)(ws+1128);
	*(i8*)(intptr_t)v1786 = v1785;

	i1 v1787 = (i1)+5;
	i8 v1788 = (i8)(intptr_t)(ws+1138);
	*(i1*)(intptr_t)v1788 = v1787;

	i2 v1789 = (i2)+0;
	i8 v1790 = (i8)(intptr_t)(ws+1202);
	*(i2*)(intptr_t)v1790 = v1789;














	i8 v2121 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2121)();

c01_021e:;

	i8 v2122 = (i8)(intptr_t)(ws+1200);
	i1 v2123 = *(i1*)(intptr_t)v2122;
	i1 v2124 = (i1)+0;
	if (v2123==v2124) goto c01_0225; else goto c01_0227;

c01_0227:;

	i8 v2125 = (i8)(intptr_t)(ws+1200);
	i1 v2126 = *(i1*)(intptr_t)v2125;
	i1 v2127 = (i1)+26;
	if (v2126==v2127) goto c01_0225; else goto c01_0226;

c01_0225:;

	goto c01_021f;

c01_0226:;

c01_0220:;

	i8 v2128 = (i8)(intptr_t)(ws+1200);
	i1 v2129 = *(i1*)(intptr_t)v2128;

	if (v2129 != (i1)(+38)) goto c01_0229;

	i8 v2130 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2130)();

	i8 v2131 = (i8)(intptr_t)(ws+1200);
	i1 v2132 = *(i1*)(intptr_t)v2131;

	if (v2132 != (i1)(+88)) goto c01_022b;

	i1 v2133 = (i1)+1;
	*(i1*)(intptr_t)(ws+1240) = v2133;
	i8 v2134 = (i8)(intptr_t)(f86_DeclareSubroutine);

	((void(*)(void))(intptr_t)v2134)();

	goto c01_022a;

c01_022b:;

	if (v2132 != (i1)(+83)) goto c01_022c;

	i1 v2135 = (i1)+0;
	*(i1*)(intptr_t)(ws+1240) = v2135;
	i8 v2136 = (i8)(intptr_t)(f86_DeclareSubroutine);

	((void(*)(void))(intptr_t)v2136)();

	goto c01_022a;

c01_022c:;

	if (v2132 != (i1)(+87)) goto c01_022d;

	i8 v2137 = (i8)(intptr_t)(f87_SetSubroutineWorkspace);

	((void(*)(void))(intptr_t)v2137)();

	goto c01_022a;

c01_022d:;

	i8 v2138 = (i8)(intptr_t)c01_s0014;
	*(i8*)(intptr_t)(ws+1312) = v2138;
	i8 v2139 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2139)();

c01_022a:;


	i8 v2140 = (i8)(intptr_t)(f79_SkipToEndOfLine);

	((void(*)(void))(intptr_t)v2140)();

	goto c01_0228;

c01_0229:;

	if (v2129 != (i1)(+35)) goto c01_022e;

	i8 v2141 = (i8)(intptr_t)(f79_SkipToEndOfLine);

	((void(*)(void))(intptr_t)v2141)();

	goto c01_0228;

c01_022e:;

	i8 v2142 = (i8)(intptr_t)(f89_SourceLine);

	((void(*)(void))(intptr_t)v2142)();

c01_0228:;


	i8 v2143 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2143)();

	goto c01_021e;

c01_021f:;

	i8 v2144 = (i8)(intptr_t)(f85_CloseChunk);

	((void(*)(void))(intptr_t)v2144)();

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

	i1 v2145 = (i1)+1;
	i8 v2146 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v2146 = v2145;

	i8 v2147 = (i8)(intptr_t)(ws+1144);
	i8 v2148 = *(i8*)(intptr_t)v2147;
	i8 v2149 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v2149 = v2148;

c01_022f:;

	i8 v2150 = (i8)(intptr_t)(ws+1208);
	i8 v2151 = *(i8*)(intptr_t)v2150;
	i8 v2152 = (i8)+0;
	if (v2151==v2152) goto c01_0234; else goto c01_0233;

c01_0233:;

	i8 v2153 = (i8)(intptr_t)(ws+1208);
	i8 v2154 = *(i8*)(intptr_t)v2153;
	i8 v2155 = (0U+v2154)+(i8)(+18);
	i1 v2156 = *(i1*)(intptr_t)v2155;
	i1 v2157 = (i1)+0;
	if (v2156==v2157) goto c01_0238; else goto c01_0239;

c01_0238:;

	i8 v2158 = (i8)(intptr_t)c01_s0015;
	*(i8*)(intptr_t)(ws+1392) = v2158;
	i8 v2159 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2159)();

	i8 v2160 = (i8)(intptr_t)(ws+1208);
	i8 v2161 = *(i8*)(intptr_t)v2160;
	i8 v2162 = (0U+v2161)+(i8)(+8);
	i8 v2163 = *(i8*)(intptr_t)v2162;
	*(i8*)(intptr_t)(ws+1392) = v2163;
	i8 v2164 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2164)();

	i8 v2165 = (i8)(intptr_t)c01_s0016;
	*(i8*)(intptr_t)(ws+1392) = v2165;
	i8 v2166 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2166)();

	i1 v2167 = (i1)+0;
	i8 v2168 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v2168 = v2167;

c01_0239:;

c01_0235:;

	i8 v2169 = (i8)(intptr_t)(ws+1208);
	i8 v2170 = *(i8*)(intptr_t)v2169;
	i8 v2171 = *(i8*)(intptr_t)v2170;
	i8 v2172 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v2172 = v2171;

	goto c01_022f;

c01_0234:;

	i8 v2173 = (i8)(intptr_t)(ws+1200);
	i1 v2174 = *(i1*)(intptr_t)v2173;
	i1 v2175 = (i1)+0;
	if (v2174==v2175) goto c01_023d; else goto c01_023e;

c01_023d:;

	i8 v2176 = (i8)(intptr_t)c01_s0017;
	*(i8*)(intptr_t)(ws+1312) = v2176;
	i8 v2177 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2177)();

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

	i8 v1436 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+1392) = v1436;
	i8 v1437 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1437)();

	i8 v1438 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v1438)();

	i8 v1439 = *(i8*)(intptr_t)(ws+1200);
	i8 v1440 = (i8)(intptr_t)(ws+576);
	*(i8*)(intptr_t)v1440 = v1439;

	i8 v1441 = (i8)(intptr_t)(ws+576);
	i8 v1442 = *(i8*)(intptr_t)v1441;
	i1 v1443 = (i1)+10;
	i8 v1444 = ((i8)v1442)>>v1443;
	i2 v1445 = v1444;
	*(i2*)(intptr_t)(ws+1200) = v1445;
	i8 v1446 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v1446)();

	i8 v1447 = (i8)(intptr_t)c01_s000a;
	*(i8*)(intptr_t)(ws+1392) = v1447;
	i8 v1448 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1448)();















	i8 v1724 = (i8)(intptr_t)(ws+1120);
	i8 v1725 = (i8)(intptr_t)(ws+1144);
	*(i8*)(intptr_t)v1725 = v1724;

	i2 v1726 = (i2)+1;
	i8 v1727 = (i8)(intptr_t)(ws+1152);
	*(i2*)(intptr_t)v1727 = v1726;

	i8 v1728 = (i8)+0;
	i8 v1729 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v1729 = v1728;




	i8 v2178 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v2178)();

	i8 v2179 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v2179)();

	i8 v2180 = *(i8*)(intptr_t)(ws+1200);
	i8 v2181 = (i8)(intptr_t)(ws+1168);
	*(i8*)(intptr_t)v2181 = v2180;

	i8 v2182 = (i8)(intptr_t)(ws+1168);
	i8 v2183 = *(i8*)(intptr_t)v2182;
	i8 v2184 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v2184 = v2183;

	i8 v2185 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v2185)();

	i8 v2186 = *(i8*)(intptr_t)(ws+1200);
	i8 v2187 = (i8)(intptr_t)(ws+1176);
	*(i8*)(intptr_t)v2187 = v2186;

	i8 v2188 = (i8)(intptr_t)(ws+1176);
	i8 v2189 = *(i8*)(intptr_t)v2188;
	i8 v2190 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v2190 = v2189;

	i8 v2191 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v2191)();

	i8 v2192 = *(i8*)(intptr_t)(ws+1200);
	i8 v2193 = (i8)(intptr_t)(ws+1184);
	*(i8*)(intptr_t)v2193 = v2192;

	i8 v2194 = (i8)(intptr_t)(ws+32);
	i8 v2195 = *(i8*)(intptr_t)v2194;
	i8 v2196 = (i8)+0;
	if (v2195==v2196) goto c01_0246; else goto c01_0249;

c01_0249:;

	i8 v2197 = (i8)(intptr_t)(ws+40);
	i8 v2198 = *(i8*)(intptr_t)v2197;
	i8 v2199 = (i8)+0;
	if (v2198==v2199) goto c01_0246; else goto c01_0248;

c01_0248:;

	i8 v2200 = (i8)(intptr_t)(ws+1184);
	i8 v2201 = *(i8*)(intptr_t)v2200;
	i8 v2202 = (i8)+0;
	if (v2201==v2202) goto c01_0247; else goto c01_0246;

c01_0246:;

	i8 v2203 = (i8)(intptr_t)(f61_SyntaxError);

	((void(*)(void))(intptr_t)v2203)();

c01_0247:;

c01_023f:;

	i8 v2204 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)(ws+1200) = v2204;
	i8 v2205 = (i8)(intptr_t)(ws+32);
	i8 v2206 = *(i8*)(intptr_t)v2205;
	*(i8*)(intptr_t)(ws+1208) = v2206;
	i8 v2207 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v2207)();

	i1 v2208 = *(i1*)(intptr_t)(ws+1216);
	i8 v2209 = (i8)(intptr_t)(ws+1192);
	*(i1*)(intptr_t)v2209 = v2208;

	i8 v2210 = (i8)(intptr_t)(ws+1192);
	i1 v2211 = *(i1*)(intptr_t)v2210;
	i1 v2212 = (i1)+0;
	if (v2211==v2212) goto c01_024e; else goto c01_024d;

c01_024d:;

	i8 v2213 = (i8)(intptr_t)c01_s0018;
	*(i8*)(intptr_t)(ws+1312) = v2213;
	i8 v2214 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2214)();

c01_024e:;

c01_024a:;

	i8 v2215 = (i8)(intptr_t)(ws+40);
	i8 v2216 = *(i8*)(intptr_t)v2215;
	*(i8*)(intptr_t)(ws+1200) = v2216;
	i8 v2217 = (i8)(intptr_t)(f69_EmitterOpenfile);

	((void(*)(void))(intptr_t)v2217)();

	i8 v2218 = (i8)(intptr_t)(f76_ProcessFile);

	((void(*)(void))(intptr_t)v2218)();

	i8 v2219 = (i8)(intptr_t)(f90_CheckSymbols);

	((void(*)(void))(intptr_t)v2219)();

	i8 v2220 = (i8)(intptr_t)(f70_EmitterClosefile);

	((void(*)(void))(intptr_t)v2220)();

}
void cmain(void) {
	f2___main();
}
