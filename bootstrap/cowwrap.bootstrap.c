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

	i8 v641 = (i8)(intptr_t)(ws+1416);
	i8 v642 = *(i8*)(intptr_t)v641;
	i8 v643 = (i8)(intptr_t)(ws+1392);
	i8 v644 = *(i8*)(intptr_t)v643;
	if (v642<v644) goto c01_00b3; else goto c01_00b5;

c01_00b5:;

	i8 v645 = (i8)(intptr_t)(ws+1416);
	i8 v646 = *(i8*)(intptr_t)v645;
	i8 v647 = (i8)(intptr_t)(ws+1392);
	i8 v648 = *(i8*)(intptr_t)v647;
	i8 v649 = (0U+v646)-v648;
	i8 v650 = (i8)+8;
	if (v649<v650) goto c01_00b3; else goto c01_00b4;

c01_00b3:;

	i8 v651 = (i8)+0;
	i8 v652 = (i8)(intptr_t)(ws+1400);
	*(i8*)(intptr_t)v652 = v651;

	return;

c01_00b4:;

c01_00ae:;

	i8 v653 = (i8)(intptr_t)(ws+24);
	i8 v654 = *(i8*)(intptr_t)v653;
	i8 v655 = (i8)(intptr_t)(ws+1424);
	*(i8*)(intptr_t)v655 = v654;

	i8 v656 = (i8)+0;
	i8 v657 = (i8)(intptr_t)(ws+1432);
	*(i8*)(intptr_t)v657 = v656;

	i8 v658 = (i8)+0;
	i8 v659 = (i8)(intptr_t)(ws+1440);
	*(i8*)(intptr_t)v659 = v658;

	i8 v660 = (i8)+0;
	i8 v661 = (i8)(intptr_t)(ws+1448);
	*(i8*)(intptr_t)v661 = v660;

	i8 v662 = (i8)-1;
	i8 v663 = (i8)(intptr_t)(ws+1456);
	*(i8*)(intptr_t)v663 = v662;

c01_00b6:;

	i8 v664 = (i8)(intptr_t)(ws+1424);
	i8 v665 = *(i8*)(intptr_t)v664;
	i8 v666 = (i8)+0;
	if (v665==v666) goto c01_00bb; else goto c01_00ba;

c01_00ba:;

	i8 v667 = (i8)(intptr_t)(ws+1424);
	i8 v668 = *(i8*)(intptr_t)v667;
	i8 v669 = (0U+v668)+(i8)(+8);
	i8 v670 = *(i8*)(intptr_t)v669;
	i8 v671 = (i8)(intptr_t)(ws+1464);
	*(i8*)(intptr_t)v671 = v670;

	i8 v672 = (i8)(intptr_t)(ws+1464);
	i8 v673 = *(i8*)(intptr_t)v672;
	i8 v674 = (i8)(intptr_t)(ws+1416);
	i8 v675 = *(i8*)(intptr_t)v674;
	if (v673<v675) goto c01_00c2; else goto c01_00c3;

c01_00c3:;

	i8 v676 = (i8)(intptr_t)(ws+1464);
	i8 v677 = *(i8*)(intptr_t)v676;
	i8 v678 = (i8)(intptr_t)(ws+1456);
	i8 v679 = *(i8*)(intptr_t)v678;
	if (v677<v679) goto c01_00c1; else goto c01_00c2;

c01_00c1:;

	i8 v680 = (i8)(intptr_t)(ws+1424);
	i8 v681 = *(i8*)(intptr_t)v680;
	i8 v682 = (i8)(intptr_t)(ws+1440);
	*(i8*)(intptr_t)v682 = v681;

	i8 v683 = (i8)(intptr_t)(ws+1464);
	i8 v684 = *(i8*)(intptr_t)v683;
	i8 v685 = (i8)(intptr_t)(ws+1456);
	*(i8*)(intptr_t)v685 = v684;

	i8 v686 = (i8)(intptr_t)(ws+1432);
	i8 v687 = *(i8*)(intptr_t)v686;
	i8 v688 = (i8)(intptr_t)(ws+1448);
	*(i8*)(intptr_t)v688 = v687;

	i8 v689 = (i8)(intptr_t)(ws+1456);
	i8 v690 = *(i8*)(intptr_t)v689;
	i8 v691 = (i8)(intptr_t)(ws+1416);
	i8 v692 = *(i8*)(intptr_t)v691;
	if (v690==v692) goto c01_00c7; else goto c01_00c8;

c01_00c7:;

	goto c01_00bb;

c01_00c8:;

c01_00c4:;

c01_00c2:;

c01_00bc:;

	i8 v693 = (i8)(intptr_t)(ws+1424);
	i8 v694 = *(i8*)(intptr_t)v693;
	i8 v695 = (i8)(intptr_t)(ws+1432);
	*(i8*)(intptr_t)v695 = v694;

	i8 v696 = (i8)(intptr_t)(ws+1424);
	i8 v697 = *(i8*)(intptr_t)v696;
	i8 v698 = *(i8*)(intptr_t)v697;
	i8 v699 = (i8)(intptr_t)(ws+1424);
	*(i8*)(intptr_t)v699 = v698;

	goto c01_00b6;

c01_00bb:;

	i8 v700 = (i8)(intptr_t)(ws+1440);
	i8 v701 = *(i8*)(intptr_t)v700;
	i8 v702 = (i8)+0;
	if (v701==v702) goto c01_00cc; else goto c01_00cd;

c01_00cc:;

	i8 v703 = (i8)+0;
	i8 v704 = (i8)(intptr_t)(ws+1400);
	*(i8*)(intptr_t)v704 = v703;

	return;

c01_00cd:;

c01_00c9:;

	i8 v705 = (i8)(intptr_t)(ws+1456);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = (i8)(intptr_t)(ws+1416);
	i8 v708 = *(i8*)(intptr_t)v707;
	i8 v709 = (0U+v706)-v708;
	i8 v710 = (i8)(intptr_t)(ws+1472);
	*(i8*)(intptr_t)v710 = v709;

	i8 v711 = (i8)(intptr_t)(ws+1472);
	i8 v712 = *(i8*)(intptr_t)v711;
	i8 v713 = (i8)+16;
	if (v712<v713) goto c01_00d1; else goto c01_00d2;

c01_00d1:;

	i8 v714 = (i8)(intptr_t)(ws+1448);
	i8 v715 = *(i8*)(intptr_t)v714;
	i8 v716 = (i8)+0;
	if (v715==v716) goto c01_00d7; else goto c01_00d6;

c01_00d6:;

	i8 v717 = (i8)(intptr_t)(ws+1440);
	i8 v718 = *(i8*)(intptr_t)v717;
	i8 v719 = *(i8*)(intptr_t)v718;
	i8 v720 = (i8)(intptr_t)(ws+1448);
	i8 v721 = *(i8*)(intptr_t)v720;
	*(i8*)(intptr_t)v721 = v719;

	goto c01_00d3;

c01_00d7:;

	i8 v722 = (i8)(intptr_t)(ws+1440);
	i8 v723 = *(i8*)(intptr_t)v722;
	i8 v724 = *(i8*)(intptr_t)v723;
	i8 v725 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v725 = v724;

c01_00d3:;

	i8 v726 = (i8)(intptr_t)(ws+1456);
	i8 v727 = *(i8*)(intptr_t)v726;
	i8 v728 = (i8)(intptr_t)(ws+1416);
	*(i8*)(intptr_t)v728 = v727;

	goto c01_00ce;

c01_00d2:;

	i8 v729 = (i8)(intptr_t)(ws+1472);
	i8 v730 = *(i8*)(intptr_t)v729;
	i8 v731 = (i8)(intptr_t)(ws+1440);
	i8 v732 = *(i8*)(intptr_t)v731;
	i8 v733 = (0U+v732)+(i8)(+8);
	*(i8*)(intptr_t)v733 = v730;

	i8 v734 = (i8)(intptr_t)(ws+1440);
	i8 v735 = *(i8*)(intptr_t)v734;
	i8 v736 = (i8)(intptr_t)(ws+1440);
	i8 v737 = *(i8*)(intptr_t)v736;
	i8 v738 = (0U+v737)+(i8)(+8);
	i8 v739 = *(i8*)(intptr_t)v738;
	i8 v740 = (0U+v735)+v739;
	i8 v741 = (i8)(intptr_t)(ws+1440);
	*(i8*)(intptr_t)v741 = v740;

c01_00ce:;

	i8 v742 = (i8)(intptr_t)(ws+1440);
	i8 v743 = *(i8*)(intptr_t)v742;
	i8 v744 = (i8)(intptr_t)(ws+1480);
	*(i8*)(intptr_t)v744 = v743;

	i8 v745 = (i8)(intptr_t)(ws+1416);
	i8 v746 = *(i8*)(intptr_t)v745;
	i8 v747 = (i8)(intptr_t)(ws+1480);
	i8 v748 = *(i8*)(intptr_t)v747;
	*(i8*)(intptr_t)v748 = v746;

	i8 v749 = (i8)(intptr_t)(ws+1480);
	i8 v750 = *(i8*)(intptr_t)v749;
	i8 v751 = (0U+v750)+(i8)(+8);
	i8 v752 = (i8)(intptr_t)(ws+1400);
	*(i8*)(intptr_t)v752 = v751;

	i8 v753 = (i8)(intptr_t)(ws+1400);
	i8 v754 = *(i8*)(intptr_t)v753;
	*(i8*)(intptr_t)(ws+1488) = v754;
	i1 v755 = (i1)+0;
	*(i1*)(intptr_t)(ws+1496) = v755;
	i8 v756 = (i8)(intptr_t)(ws+1416);
	i8 v757 = *(i8*)(intptr_t)v756;
	i8 v758 = (0U+v757)+(i8)(-8);
	*(i8*)(intptr_t)(ws+1504) = v758;
	i8 v759 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v759)();

}
	void f34_RawAlloc(void);
const i1 c01_s0008[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// Alloc workspace at ws+1368 length ws+24
void f35_Alloc(void) {

	i8 v760 = (i8)(intptr_t)(ws+1368);
	i8 v761 = *(i8*)(intptr_t)v760;
	*(i8*)(intptr_t)(ws+1392) = v761;
	i8 v762 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v762)();

	i8 v763 = *(i8*)(intptr_t)(ws+1400);
	i8 v764 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v764 = v763;

	i8 v765 = (i8)(intptr_t)(ws+1384);
	i8 v766 = *(i8*)(intptr_t)v765;
	i8 v767 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v767 = v766;

	i8 v768 = (i8)(intptr_t)(ws+1376);
	i8 v769 = *(i8*)(intptr_t)v768;
	i8 v770 = (i8)+0;
	if (v769==v770) goto c01_00db; else goto c01_00dc;

c01_00db:;

	i8 v771 = (i8)(intptr_t)c01_s0008;
	*(i8*)(intptr_t)(ws+1392) = v771;
	i8 v772 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v772)();

	i8 v773 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v773)();

c01_00dc:;

c01_00d8:;

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+1352 length ws+32
void f36_AddFreeBlock(void) {

	i8 v774 = (i8)(intptr_t)(ws+1352);
	i8 v775 = *(i8*)(intptr_t)v774;
	*(i8*)(intptr_t)(ws+1488) = v775;
	i1 v776 = (i1)+170;
	*(i1*)(intptr_t)(ws+1496) = v776;
	i8 v777 = (i8)(intptr_t)(ws+1360);
	i8 v778 = *(i8*)(intptr_t)v777;
	*(i8*)(intptr_t)(ws+1504) = v778;
	i8 v779 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v779)();

	i8 v780 = (i8)(intptr_t)(ws+1352);
	i8 v781 = *(i8*)(intptr_t)v780;
	i8 v782 = (i8)(intptr_t)(ws+1368);
	*(i8*)(intptr_t)v782 = v781;

	i8 v783 = (i8)(intptr_t)(ws+1360);
	i8 v784 = *(i8*)(intptr_t)v783;
	i8 v785 = (i8)(intptr_t)(ws+1368);
	i8 v786 = *(i8*)(intptr_t)v785;
	i8 v787 = (0U+v786)+(i8)(+8);
	*(i8*)(intptr_t)v787 = v784;

	i8 v788 = (i8)(intptr_t)(ws+24);
	i8 v789 = *(i8*)(intptr_t)v788;
	i8 v790 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v790 = v789;

	i8 v791 = (i8)(intptr_t)(ws+1376);
	i8 v792 = *(i8*)(intptr_t)v791;
	i8 v793 = (i8)+0;
	if (v792==v793) goto c01_00e0; else goto c01_00e1;

c01_00e0:;

	i8 v794 = (i8)+0;
	i8 v795 = (i8)(intptr_t)(ws+1368);
	i8 v796 = *(i8*)(intptr_t)v795;
	*(i8*)(intptr_t)v796 = v794;

	i8 v797 = (i8)(intptr_t)(ws+1368);
	i8 v798 = *(i8*)(intptr_t)v797;
	i8 v799 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v799 = v798;

	return;

c01_00e1:;

c01_00dd:;

	i8 v800 = (i8)(intptr_t)(ws+1368);
	i8 v801 = *(i8*)(intptr_t)v800;
	i8 v802 = (i8)(intptr_t)(ws+1376);
	i8 v803 = *(i8*)(intptr_t)v802;
	if (v801<v803) goto c01_00e5; else goto c01_00e6;

c01_00e5:;

	i8 v804 = (i8)(intptr_t)(ws+1368);
	i8 v805 = *(i8*)(intptr_t)v804;
	i8 v806 = (i8)(intptr_t)(ws+1368);
	i8 v807 = *(i8*)(intptr_t)v806;
	i8 v808 = (0U+v807)+(i8)(+8);
	i8 v809 = *(i8*)(intptr_t)v808;
	i8 v810 = (0U+v805)+v809;
	i8 v811 = (i8)(intptr_t)(ws+1376);
	i8 v812 = *(i8*)(intptr_t)v811;
	if (v810==v812) goto c01_00ea; else goto c01_00eb;

c01_00ea:;

	i8 v813 = (i8)(intptr_t)(ws+1360);
	i8 v814 = *(i8*)(intptr_t)v813;
	i8 v815 = (i8)(intptr_t)(ws+1376);
	i8 v816 = *(i8*)(intptr_t)v815;
	i8 v817 = (0U+v816)+(i8)(+8);
	i8 v818 = *(i8*)(intptr_t)v817;
	i8 v819 = (0U+v814)+v818;
	i8 v820 = (i8)(intptr_t)(ws+1368);
	i8 v821 = *(i8*)(intptr_t)v820;
	i8 v822 = (0U+v821)+(i8)(+8);
	*(i8*)(intptr_t)v822 = v819;

	i8 v823 = (i8)(intptr_t)(ws+1376);
	i8 v824 = *(i8*)(intptr_t)v823;
	i8 v825 = *(i8*)(intptr_t)v824;
	i8 v826 = (i8)(intptr_t)(ws+1368);
	i8 v827 = *(i8*)(intptr_t)v826;
	*(i8*)(intptr_t)v827 = v825;

	goto c01_00e7;

c01_00eb:;

	i8 v828 = (i8)(intptr_t)(ws+1376);
	i8 v829 = *(i8*)(intptr_t)v828;
	i8 v830 = (i8)(intptr_t)(ws+1368);
	i8 v831 = *(i8*)(intptr_t)v830;
	*(i8*)(intptr_t)v831 = v829;

c01_00e7:;

	i8 v832 = (i8)(intptr_t)(ws+1368);
	i8 v833 = *(i8*)(intptr_t)v832;
	i8 v834 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v834 = v833;

	goto c01_00e2;

c01_00e6:;

c01_00ec:;

	i8 v835 = (i8)(intptr_t)(ws+1376);
	i8 v836 = *(i8*)(intptr_t)v835;
	i8 v837 = *(i8*)(intptr_t)v836;
	i8 v838 = (i8)+0;
	if (v837==v838) goto c01_00f1; else goto c01_00f2;

c01_00f1:;

	i8 v839 = (i8)(intptr_t)(ws+1368);
	i8 v840 = *(i8*)(intptr_t)v839;
	i8 v841 = (i8)(intptr_t)(ws+1376);
	i8 v842 = *(i8*)(intptr_t)v841;
	*(i8*)(intptr_t)v842 = v840;

	i8 v843 = (i8)+0;
	i8 v844 = (i8)(intptr_t)(ws+1368);
	i8 v845 = *(i8*)(intptr_t)v844;
	*(i8*)(intptr_t)v845 = v843;

	goto c01_00ed;

c01_00f2:;

c01_00ee:;

	i8 v846 = (i8)(intptr_t)(ws+1368);
	i8 v847 = *(i8*)(intptr_t)v846;
	i8 v848 = (i8)(intptr_t)(ws+1376);
	i8 v849 = *(i8*)(intptr_t)v848;
	i8 v850 = *(i8*)(intptr_t)v849;
	if (v847<v850) goto c01_00f6; else goto c01_00f7;

c01_00f6:;

	i8 v851 = (i8)(intptr_t)(ws+1368);
	i8 v852 = *(i8*)(intptr_t)v851;
	i8 v853 = (i8)(intptr_t)(ws+1360);
	i8 v854 = *(i8*)(intptr_t)v853;
	i8 v855 = (0U+v852)+v854;
	i8 v856 = (i8)(intptr_t)(ws+1376);
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = *(i8*)(intptr_t)v857;
	if (v855==v858) goto c01_00fb; else goto c01_00fc;

c01_00fb:;

	i8 v859 = (i8)(intptr_t)(ws+1360);
	i8 v860 = *(i8*)(intptr_t)v859;
	i8 v861 = (i8)(intptr_t)(ws+1376);
	i8 v862 = *(i8*)(intptr_t)v861;
	i8 v863 = *(i8*)(intptr_t)v862;
	i8 v864 = (0U+v863)+(i8)(+8);
	i8 v865 = *(i8*)(intptr_t)v864;
	i8 v866 = (0U+v860)+v865;
	i8 v867 = (i8)(intptr_t)(ws+1368);
	i8 v868 = *(i8*)(intptr_t)v867;
	i8 v869 = (0U+v868)+(i8)(+8);
	*(i8*)(intptr_t)v869 = v866;

	i8 v870 = (i8)(intptr_t)(ws+1376);
	i8 v871 = *(i8*)(intptr_t)v870;
	i8 v872 = *(i8*)(intptr_t)v871;
	i8 v873 = *(i8*)(intptr_t)v872;
	i8 v874 = (i8)(intptr_t)(ws+1368);
	i8 v875 = *(i8*)(intptr_t)v874;
	*(i8*)(intptr_t)v875 = v873;

	goto c01_00f8;

c01_00fc:;

	i8 v876 = (i8)(intptr_t)(ws+1376);
	i8 v877 = *(i8*)(intptr_t)v876;
	i8 v878 = *(i8*)(intptr_t)v877;
	i8 v879 = (i8)(intptr_t)(ws+1368);
	i8 v880 = *(i8*)(intptr_t)v879;
	*(i8*)(intptr_t)v880 = v878;

c01_00f8:;

	i8 v881 = (i8)(intptr_t)(ws+1368);
	i8 v882 = *(i8*)(intptr_t)v881;
	i8 v883 = (i8)(intptr_t)(ws+1376);
	i8 v884 = *(i8*)(intptr_t)v883;
	*(i8*)(intptr_t)v884 = v882;

	goto c01_00ed;

c01_00f7:;

c01_00f3:;

	i8 v885 = (i8)(intptr_t)(ws+1376);
	i8 v886 = *(i8*)(intptr_t)v885;
	i8 v887 = *(i8*)(intptr_t)v886;
	i8 v888 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v888 = v887;

	goto c01_00ec;

c01_00ed:;

	i8 v889 = (i8)(intptr_t)(ws+1376);
	i8 v890 = *(i8*)(intptr_t)v889;
	i8 v891 = (i8)(intptr_t)(ws+1376);
	i8 v892 = *(i8*)(intptr_t)v891;
	i8 v893 = (0U+v892)+(i8)(+8);
	i8 v894 = *(i8*)(intptr_t)v893;
	i8 v895 = (0U+v890)+v894;
	i8 v896 = (i8)(intptr_t)(ws+1368);
	i8 v897 = *(i8*)(intptr_t)v896;
	if (v895==v897) goto c01_0100; else goto c01_0101;

c01_0100:;

	i8 v898 = (i8)(intptr_t)(ws+1376);
	i8 v899 = *(i8*)(intptr_t)v898;
	i8 v900 = (0U+v899)+(i8)(+8);
	i8 v901 = *(i8*)(intptr_t)v900;
	i8 v902 = (i8)(intptr_t)(ws+1368);
	i8 v903 = *(i8*)(intptr_t)v902;
	i8 v904 = (0U+v903)+(i8)(+8);
	i8 v905 = *(i8*)(intptr_t)v904;
	i8 v906 = (0U+v901)+v905;
	i8 v907 = (i8)(intptr_t)(ws+1376);
	i8 v908 = *(i8*)(intptr_t)v907;
	i8 v909 = (0U+v908)+(i8)(+8);
	*(i8*)(intptr_t)v909 = v906;

	i8 v910 = (i8)(intptr_t)(ws+1368);
	i8 v911 = *(i8*)(intptr_t)v910;
	i8 v912 = *(i8*)(intptr_t)v911;
	i8 v913 = (i8)(intptr_t)(ws+1376);
	i8 v914 = *(i8*)(intptr_t)v913;
	*(i8*)(intptr_t)v914 = v912;

c01_0101:;

c01_00fd:;

c01_00e2:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+1336 length ws+16
void f37_Free(void) {

	i8 v915 = (i8)(intptr_t)(ws+1336);
	i8 v916 = *(i8*)(intptr_t)v915;
	i8 v917 = (i8)+0;
	if (v916==v917) goto c01_0106; else goto c01_0105;

c01_0105:;

	i8 v918 = (i8)(intptr_t)(ws+1336);
	i8 v919 = *(i8*)(intptr_t)v918;
	i8 v920 = (0U+v919)+(i8)(-8);
	i8 v921 = (i8)(intptr_t)(ws+1344);
	*(i8*)(intptr_t)v921 = v920;

	i8 v922 = (i8)(intptr_t)(ws+1344);
	i8 v923 = *(i8*)(intptr_t)v922;
	*(i8*)(intptr_t)(ws+1352) = v923;
	i8 v924 = (i8)(intptr_t)(ws+1344);
	i8 v925 = *(i8*)(intptr_t)v924;
	i8 v926 = *(i8*)(intptr_t)v925;
	*(i8*)(intptr_t)(ws+1360) = v926;
	i8 v927 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v927)();

c01_0106:;

c01_0102:;

}

// GetFreeMemory workspace at ws+1200 length ws+16
void f38_GetFreeMemory(void) {

	i8 v928 = (i8)+0;
	i8 v929 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v929 = v928;

	i8 v930 = (i8)(intptr_t)(ws+24);
	i8 v931 = *(i8*)(intptr_t)v930;
	i8 v932 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v932 = v931;

c01_0107:;

	i8 v933 = (i8)(intptr_t)(ws+1208);
	i8 v934 = *(i8*)(intptr_t)v933;
	i8 v935 = (i8)+0;
	if (v934==v935) goto c01_010c; else goto c01_010b;

c01_010b:;

	i8 v936 = (i8)(intptr_t)(ws+1200);
	i8 v937 = *(i8*)(intptr_t)v936;
	i8 v938 = (i8)(intptr_t)(ws+1208);
	i8 v939 = *(i8*)(intptr_t)v938;
	i8 v940 = (0U+v939)+(i8)(+8);
	i8 v941 = *(i8*)(intptr_t)v940;
	i8 v942 = (0U+v937)+v941;
	i8 v943 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v943 = v942;

	i8 v944 = (i8)(intptr_t)(ws+1208);
	i8 v945 = *(i8*)(intptr_t)v944;
	i8 v946 = *(i8*)(intptr_t)v945;
	i8 v947 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v947 = v946;

	goto c01_0107;

c01_010c:;

}
	void f29_StrLen(void);
	void f35_Alloc(void);
	void f31_MemCopy(void);

// StrDup workspace at ws+1328 length ws+40
void f39_StrDup(void) {

	i8 v948 = (i8)(intptr_t)(ws+1328);
	i8 v949 = *(i8*)(intptr_t)v948;
	*(i8*)(intptr_t)(ws+1368) = v949;
	i8 v950 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v950)();

	i8 v951 = *(i8*)(intptr_t)(ws+1376);
	i8 v952 = (i8)(intptr_t)(ws+1344);
	*(i8*)(intptr_t)v952 = v951;

	i8 v953 = (i8)(intptr_t)(ws+1344);
	i8 v954 = *(i8*)(intptr_t)v953;
	i8 v955 = (0U+v954)+(i8)(+1);
	i8 v956 = (i8)(intptr_t)(ws+1352);
	*(i8*)(intptr_t)v956 = v955;

	i8 v957 = (i8)(intptr_t)(ws+1352);
	i8 v958 = *(i8*)(intptr_t)v957;
	*(i8*)(intptr_t)(ws+1368) = v958;
	i8 v959 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v959)();

	i8 v960 = *(i8*)(intptr_t)(ws+1376);
	i8 v961 = (i8)(intptr_t)(ws+1360);
	*(i8*)(intptr_t)v961 = v960;

	i8 v962 = (i8)(intptr_t)(ws+1360);
	i8 v963 = *(i8*)(intptr_t)v962;
	i8 v964 = (i8)(intptr_t)(ws+1336);
	*(i8*)(intptr_t)v964 = v963;

	i8 v965 = (i8)(intptr_t)(ws+1328);
	i8 v966 = *(i8*)(intptr_t)v965;
	*(i8*)(intptr_t)(ws+1368) = v966;
	i8 v967 = (i8)(intptr_t)(ws+1352);
	i8 v968 = *(i8*)(intptr_t)v967;
	*(i8*)(intptr_t)(ws+1376) = v968;
	i8 v969 = (i8)(intptr_t)(ws+1336);
	i8 v970 = *(i8*)(intptr_t)v969;
	*(i8*)(intptr_t)(ws+1384) = v970;
	i8 v971 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v971)();

}

// _fcb_init workspace at ws+1272 length ws+8
void f42__fcb_init(void) {

	i4 v972 = (i4)+0;
	i8 v973 = (i8)(intptr_t)(ws+1272);
	i8 v974 = *(i8*)(intptr_t)v973;
	i8 v975 = (0U+v974)+(i8)(+4);
	*(i4*)(intptr_t)v975 = v972;

	i2 v976 = (i2)+0;
	i8 v977 = (i8)(intptr_t)(ws+1272);
	i8 v978 = *(i8*)(intptr_t)v977;
	i8 v979 = (0U+v978)+(i8)(+8);
	*(i2*)(intptr_t)v979 = v976;

	i2 v980 = (i2)+0;
	i8 v981 = (i8)(intptr_t)(ws+1272);
	i8 v982 = *(i8*)(intptr_t)v981;
	i8 v983 = (0U+v982)+(i8)(+10);
	*(i2*)(intptr_t)v983 = v980;

	i1 v984 = (i1)+0;
	i8 v985 = (i8)(intptr_t)(ws+1272);
	i8 v986 = *(i8*)(intptr_t)v985;
	i8 v987 = (0U+v986)+(i8)(+524);
	*(i1*)(intptr_t)v987 = v984;

	i1 v988 = (i1)+0;
	i8 v989 = (i8)(intptr_t)(ws+1272);
	i8 v990 = *(i8*)(intptr_t)v989;
	i8 v991 = (0U+v990)+(i8)(+525);
	*(i1*)(intptr_t)v991 = v988;

}

// _fcb_advance workspace at ws+1368 length ws+8
void f43__fcb_advance(void) {

	i8 v992 = (i8)(intptr_t)(ws+1368);
	i8 v993 = *(i8*)(intptr_t)v992;
	i8 v994 = (0U+v993)+(i8)(+10);
	i2 v995 = *(i2*)(intptr_t)v994;
	i2 v996 = (0U+v995)+(i2)(+1);
	i8 v997 = (i8)(intptr_t)(ws+1368);
	i8 v998 = *(i8*)(intptr_t)v997;
	i8 v999 = (0U+v998)+(i8)(+10);
	*(i2*)(intptr_t)v999 = v996;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+1336 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v1000 = (i8)(intptr_t)(ws+1336);
	i8 v1001 = *(i8*)(intptr_t)v1000;
	i8 v1002 = (0U+v1001)+(i8)(+4);
	i4 v1003 = *(i4*)(intptr_t)v1002;
	i8 v1004 = (i8)(intptr_t)(ws+1336);
	i8 v1005 = *(i8*)(intptr_t)v1004;
	i8 v1006 = (0U+v1005)+(i8)(+10);
	i2 v1007 = *(i2*)(intptr_t)v1006;
	i4 v1008 = v1007;
	i4 v1009 = (0U+v1003)+v1008;
	i8 v1010 = (i8)(intptr_t)(ws+1348);
	*(i4*)(intptr_t)v1010 = v1009;

	i8 v1011 = (i8)(intptr_t)(ws+1336);
	i8 v1012 = *(i8*)(intptr_t)v1011;
	*(i8*)(intptr_t)(ws+1360) = v1012;
	i8 v1013 = (i8)(intptr_t)(ws+1348);
	i4 v1014 = *(i4*)(intptr_t)v1013;
	*(i4*)(intptr_t)(ws+1368) = v1014;
	i2 v1015 = (i2)+512;
	*(i2*)(intptr_t)(ws+1372) = v1015;
	i8 v1016 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v1016)();

	i2 v1017 = *(i2*)(intptr_t)(ws+1374);
	i8 v1018 = (i8)(intptr_t)(ws+1352);
	*(i2*)(intptr_t)v1018 = v1017;

	i8 v1019 = (i8)(intptr_t)(ws+1352);
	i2 v1020 = *(i2*)(intptr_t)v1019;
	i8 v1021 = (i8)(intptr_t)(ws+1336);
	i8 v1022 = *(i8*)(intptr_t)v1021;
	i8 v1023 = (0U+v1022)+(i8)(+8);
	*(i2*)(intptr_t)v1023 = v1020;

	i1 v1024 = (i1)+0;
	i8 v1025 = (i8)(intptr_t)(ws+1344);
	*(i1*)(intptr_t)v1025 = v1024;

	i8 v1026 = (i8)(intptr_t)(ws+1336);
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
	i8 v1033 = (i8)(intptr_t)(ws+1336);
	i8 v1034 = *(i8*)(intptr_t)v1033;
	i8 v1035 = (0U+v1034)+(i8)(+524);
	*(i1*)(intptr_t)v1035 = v1032;

	i8 v1036 = (i8)(intptr_t)(ws+1348);
	i4 v1037 = *(i4*)(intptr_t)v1036;
	i8 v1038 = (i8)(intptr_t)(ws+1336);
	i8 v1039 = *(i8*)(intptr_t)v1038;
	i8 v1040 = (0U+v1039)+(i8)(+4);
	*(i4*)(intptr_t)v1040 = v1037;

	i2 v1041 = (i2)+0;
	i8 v1042 = (i8)(intptr_t)(ws+1336);
	i8 v1043 = *(i8*)(intptr_t)v1042;
	i8 v1044 = (0U+v1043)+(i8)(+10);
	*(i2*)(intptr_t)v1044 = v1041;

	i8 v1045 = (i8)(intptr_t)(ws+1336);
	i8 v1046 = *(i8*)(intptr_t)v1045;
	i8 v1047 = (0U+v1046)+(i8)(+8);
	i2 v1048 = *(i2*)(intptr_t)v1047;
	i2 v1049 = (i2)+0;
	if (v1048==v1049) goto c01_0116; else goto c01_0115;

c01_0115:;

	i8 v1050 = (i8)(intptr_t)(ws+1336);
	i8 v1051 = *(i8*)(intptr_t)v1050;
	i8 v1052 = (0U+v1051)+(i8)(+12);
	i1 v1053 = *(i1*)(intptr_t)v1052;
	i8 v1054 = (i8)(intptr_t)(ws+1344);
	*(i1*)(intptr_t)v1054 = v1053;

	i8 v1055 = (i8)(intptr_t)(ws+1336);
	i8 v1056 = *(i8*)(intptr_t)v1055;
	*(i8*)(intptr_t)(ws+1368) = v1056;
	i8 v1057 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1057)();

c01_0116:;

c01_0112:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+1368 length ws+8
void f45_FCBFlush(void) {

	i8 v1058 = (i8)(intptr_t)(ws+1368);
	i8 v1059 = *(i8*)(intptr_t)v1058;
	i8 v1060 = (0U+v1059)+(i8)(+524);
	i1 v1061 = *(i1*)(intptr_t)v1060;
	i1 v1062 = (0U+v1061)&(i1)(+4);
	i1 v1063 = (i1)+0;
	if (v1062==v1063) goto c01_011b; else goto c01_011a;

c01_011a:;

	i8 v1064 = (i8)(intptr_t)(ws+1368);
	i8 v1065 = *(i8*)(intptr_t)v1064;
	i8 v1066 = (0U+v1065)+(i8)(+525);
	i1 v1067 = *(i1*)(intptr_t)v1066;
	i1 v1068 = (i1)+0;
	if (v1067==v1068) goto c01_0120; else goto c01_011f;

c01_011f:;

	i8 v1069 = (i8)(intptr_t)(ws+1368);
	i8 v1070 = *(i8*)(intptr_t)v1069;
	i8 v1071 = (0U+v1070)+(i8)(+524);
	i1 v1072 = *(i1*)(intptr_t)v1071;
	i1 v1073 = (0U+v1072)|(i1)(+1);
	i8 v1074 = (i8)(intptr_t)(ws+1368);
	i8 v1075 = *(i8*)(intptr_t)v1074;
	i8 v1076 = (0U+v1075)+(i8)(+524);
	*(i1*)(intptr_t)v1076 = v1073;

	goto c01_011c;

c01_0120:;

	i8 v1077 = (i8)(intptr_t)(ws+1368);
	i8 v1078 = *(i8*)(intptr_t)v1077;
	*(i8*)(intptr_t)(ws+1376) = v1078;
	i8 v1079 = (i8)(intptr_t)(ws+1368);
	i8 v1080 = *(i8*)(intptr_t)v1079;
	i8 v1081 = (0U+v1080)+(i8)(+4);
	i4 v1082 = *(i4*)(intptr_t)v1081;
	*(i4*)(intptr_t)(ws+1384) = v1082;
	i8 v1083 = (i8)(intptr_t)(ws+1368);
	i8 v1084 = *(i8*)(intptr_t)v1083;
	i8 v1085 = (0U+v1084)+(i8)(+10);
	i2 v1086 = *(i2*)(intptr_t)v1085;
	*(i2*)(intptr_t)(ws+1388) = v1086;
	i8 v1087 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1087)();

c01_011c:;

	i8 v1088 = (i8)(intptr_t)(ws+1368);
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

	i8 v1094 = (i8)(intptr_t)(ws+1368);
	i8 v1095 = *(i8*)(intptr_t)v1094;
	i8 v1096 = (0U+v1095)+(i8)(+4);
	i4 v1097 = *(i4*)(intptr_t)v1096;
	i8 v1098 = (i8)(intptr_t)(ws+1368);
	i8 v1099 = *(i8*)(intptr_t)v1098;
	i8 v1100 = (0U+v1099)+(i8)(+10);
	i2 v1101 = *(i2*)(intptr_t)v1100;
	i4 v1102 = v1101;
	i4 v1103 = (0U+v1097)+v1102;
	i8 v1104 = (i8)(intptr_t)(ws+1368);
	i8 v1105 = *(i8*)(intptr_t)v1104;
	i8 v1106 = (0U+v1105)+(i8)(+4);
	*(i4*)(intptr_t)v1106 = v1103;

	i1 v1107 = (i1)+0;
	i8 v1108 = (i8)(intptr_t)(ws+1368);
	i8 v1109 = *(i8*)(intptr_t)v1108;
	i8 v1110 = (0U+v1109)+(i8)(+524);
	*(i1*)(intptr_t)v1110 = v1107;

	i2 v1111 = (i2)+0;
	i8 v1112 = (i8)(intptr_t)(ws+1368);
	i8 v1113 = *(i8*)(intptr_t)v1112;
	i8 v1114 = (0U+v1113)+(i8)(+10);
	*(i2*)(intptr_t)v1114 = v1111;

	i2 v1115 = (i2)+0;
	i8 v1116 = (i8)(intptr_t)(ws+1368);
	i8 v1117 = *(i8*)(intptr_t)v1116;
	i8 v1118 = (0U+v1117)+(i8)(+8);
	*(i2*)(intptr_t)v1118 = v1115;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+1352 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1119 = (i8)(intptr_t)(ws+1352);
	i8 v1120 = *(i8*)(intptr_t)v1119;
	*(i8*)(intptr_t)(ws+1368) = v1120;
	i8 v1121 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1121)();

	i8 v1122 = (i8)(intptr_t)(ws+1352);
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
	i8 v1129 = (i8)(intptr_t)(ws+1352);
	i8 v1130 = *(i8*)(intptr_t)v1129;
	i8 v1131 = (0U+v1130)+(i8)(+524);
	*(i1*)(intptr_t)v1131 = v1128;

	i8 v1132 = (i8)(intptr_t)(ws+1360);
	i1 v1133 = *(i1*)(intptr_t)v1132;
	i8 v1134 = (i8)(intptr_t)(ws+1352);
	i8 v1135 = *(i8*)(intptr_t)v1134;
	i8 v1136 = (0U+v1135)+(i8)(+12);
	*(i1*)(intptr_t)v1136 = v1133;

	i8 v1137 = (i8)(intptr_t)(ws+1352);
	i8 v1138 = *(i8*)(intptr_t)v1137;
	*(i8*)(intptr_t)(ws+1368) = v1138;
	i8 v1139 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1139)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+1320 length ws+10
void f47_FCBGetChar(void) {

	i8 v1140 = (i8)(intptr_t)(ws+1320);
	i8 v1141 = *(i8*)(intptr_t)v1140;
	i8 v1142 = (0U+v1141)+(i8)(+524);
	i1 v1143 = *(i1*)(intptr_t)v1142;
	i1 v1144 = (0U+v1143)&(i1)(+4);
	i1 v1145 = (i1)+0;
	if (v1144==v1145) goto c01_012f; else goto c01_012e;

c01_012e:;

	i8 v1146 = (i8)(intptr_t)(ws+1320);
	i8 v1147 = *(i8*)(intptr_t)v1146;
	*(i8*)(intptr_t)(ws+1368) = v1147;
	i8 v1148 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1148)();

c01_012f:;

c01_012b:;

	i8 v1149 = (i8)(intptr_t)(ws+1320);
	i8 v1150 = *(i8*)(intptr_t)v1149;
	i8 v1151 = (0U+v1150)+(i8)(+10);
	i2 v1152 = *(i2*)(intptr_t)v1151;
	i8 v1153 = (i8)(intptr_t)(ws+1320);
	i8 v1154 = *(i8*)(intptr_t)v1153;
	i8 v1155 = (0U+v1154)+(i8)(+8);
	i2 v1156 = *(i2*)(intptr_t)v1155;
	if (v1152==v1156) goto c01_0133; else goto c01_0134;

c01_0133:;

	i8 v1157 = (i8)(intptr_t)(ws+1320);
	i8 v1158 = *(i8*)(intptr_t)v1157;
	*(i8*)(intptr_t)(ws+1336) = v1158;
	i8 v1159 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1159)();

	i1 v1160 = *(i1*)(intptr_t)(ws+1344);
	i8 v1161 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v1161 = v1160;

	i8 v1162 = (i8)(intptr_t)(ws+1329);
	i1 v1163 = *(i1*)(intptr_t)v1162;
	i8 v1164 = (i8)(intptr_t)(ws+1328);
	*(i1*)(intptr_t)v1164 = v1163;

	goto c01_0130;

c01_0134:;

	i8 v1165 = (i8)(intptr_t)(ws+1320);
	i8 v1166 = *(i8*)(intptr_t)v1165;
	i8 v1167 = (0U+v1166)+(i8)(+12);
	i8 v1168 = (i8)(intptr_t)(ws+1320);
	i8 v1169 = *(i8*)(intptr_t)v1168;
	i8 v1170 = (0U+v1169)+(i8)(+10);
	i2 v1171 = *(i2*)(intptr_t)v1170;
	i8 v1172 = v1171;
	i8 v1173 = (0U+v1167)+v1172;
	i1 v1174 = *(i1*)(intptr_t)v1173;
	i8 v1175 = (i8)(intptr_t)(ws+1328);
	*(i1*)(intptr_t)v1175 = v1174;

	i8 v1176 = (i8)(intptr_t)(ws+1320);
	i8 v1177 = *(i8*)(intptr_t)v1176;
	*(i8*)(intptr_t)(ws+1368) = v1177;
	i8 v1178 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1178)();

c01_0130:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+1336 length ws+9
void f48_FCBPutChar(void) {

	i8 v1179 = (i8)(intptr_t)(ws+1336);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = (0U+v1180)+(i8)(+524);
	i1 v1182 = *(i1*)(intptr_t)v1181;
	i1 v1183 = (0U+v1182)&(i1)(+2);
	i1 v1184 = (i1)+0;
	if (v1183==v1184) goto c01_0139; else goto c01_0138;

c01_0138:;

	i8 v1185 = (i8)(intptr_t)(ws+1336);
	i8 v1186 = *(i8*)(intptr_t)v1185;
	*(i8*)(intptr_t)(ws+1368) = v1186;
	i8 v1187 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1187)();

c01_0139:;

c01_0135:;

	i8 v1188 = (i8)(intptr_t)(ws+1336);
	i8 v1189 = *(i8*)(intptr_t)v1188;
	i8 v1190 = (0U+v1189)+(i8)(+10);
	i2 v1191 = *(i2*)(intptr_t)v1190;
	i2 v1192 = (i2)+512;
	if (v1191==v1192) goto c01_013d; else goto c01_013e;

c01_013d:;

	i8 v1193 = (i8)(intptr_t)(ws+1336);
	i8 v1194 = *(i8*)(intptr_t)v1193;
	*(i8*)(intptr_t)(ws+1352) = v1194;
	i8 v1195 = (i8)(intptr_t)(ws+1344);
	i1 v1196 = *(i1*)(intptr_t)v1195;
	*(i1*)(intptr_t)(ws+1360) = v1196;
	i8 v1197 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1197)();

	goto c01_013a;

c01_013e:;

	i8 v1198 = (i8)(intptr_t)(ws+1344);
	i1 v1199 = *(i1*)(intptr_t)v1198;
	i8 v1200 = (i8)(intptr_t)(ws+1336);
	i8 v1201 = *(i8*)(intptr_t)v1200;
	i8 v1202 = (0U+v1201)+(i8)(+12);
	i8 v1203 = (i8)(intptr_t)(ws+1336);
	i8 v1204 = *(i8*)(intptr_t)v1203;
	i8 v1205 = (0U+v1204)+(i8)(+10);
	i2 v1206 = *(i2*)(intptr_t)v1205;
	i8 v1207 = v1206;
	i8 v1208 = (0U+v1202)+v1207;
	*(i1*)(intptr_t)v1208 = v1199;

	i8 v1209 = (i8)(intptr_t)(ws+1336);
	i8 v1210 = *(i8*)(intptr_t)v1209;
	*(i8*)(intptr_t)(ws+1368) = v1210;
	i8 v1211 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1211)();

c01_013a:;

	i8 v1212 = (i8)(intptr_t)(ws+1336);
	i8 v1213 = *(i8*)(intptr_t)v1212;
	i8 v1214 = (0U+v1213)+(i8)(+524);
	i1 v1215 = *(i1*)(intptr_t)v1214;
	i1 v1216 = (0U+v1215)|(i1)(+4);
	i8 v1217 = (i8)(intptr_t)(ws+1336);
	i8 v1218 = *(i8*)(intptr_t)v1217;
	i8 v1219 = (0U+v1218)+(i8)(+524);
	*(i1*)(intptr_t)v1219 = v1216;

}

// FCBError workspace at ws+1232 length ws+9
void f50_FCBError(void) {

	i1 v1231 = (i1)+0;
	i8 v1232 = (i8)(intptr_t)(ws+1240);
	*(i1*)(intptr_t)v1232 = v1231;

	i8 v1233 = (i8)(intptr_t)(ws+1232);
	i8 v1234 = *(i8*)(intptr_t)v1233;
	i8 v1235 = (0U+v1234)+(i8)(+524);
	i1 v1236 = *(i1*)(intptr_t)v1235;
	i1 v1237 = (0U+v1236)&(i1)(+1);
	i1 v1238 = (i1)+0;
	if (v1237==v1238) goto c01_0143; else goto c01_0142;

c01_0142:;

	i1 v1239 = (i1)+1;
	i8 v1240 = (i8)(intptr_t)(ws+1240);
	*(i1*)(intptr_t)v1240 = v1239;

c01_0143:;

c01_013f:;

}

// FCBRawRead workspace at ws+1360 length ws+36
void f40_FCBRawRead(void) {

	i8 v1295 = (i8)(intptr_t)(ws+1360);
	i8 v1296 = *(i8*)(intptr_t)v1295;
	i4 v1297 = *(i4*)(intptr_t)v1296;
	i8 v1298 = (i8)(intptr_t)(ws+1376);
	*(i4*)(intptr_t)v1298 = v1297;

	i8 v1299 = (i8)(intptr_t)(ws+1360);
	i8 v1300 = *(i8*)(intptr_t)v1299;
	i8 v1301 = (0U+v1300)+(i8)(+12);
	i8 v1302 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v1302 = v1301;


	
*(i4*)(intptr_t)(ws+1392) 
=cowgol_fcb_pread( 
*(i4*)(intptr_t)(ws+1376) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+1384) 
,  
*(i2*)(intptr_t)(ws+1372) 
,  
*(i4*)(intptr_t)(ws+1368) 
); 



	i8 v1303 = (i8)(intptr_t)(ws+1392);
	i4 v1304 = *(i4*)(intptr_t)v1303;
	i4 v1305 = (i4)-1;
	if (v1304==v1305) goto c01_015a; else goto c01_015b;

c01_015a:;

	i2 v1306 = (i2)+0;
	i8 v1307 = (i8)(intptr_t)(ws+1374);
	*(i2*)(intptr_t)v1307 = v1306;

	i8 v1308 = (i8)(intptr_t)(ws+1360);
	i8 v1309 = *(i8*)(intptr_t)v1308;
	i8 v1310 = (0U+v1309)+(i8)(+524);
	i1 v1311 = *(i1*)(intptr_t)v1310;
	i1 v1312 = (0U+v1311)|(i1)(+1);
	i8 v1313 = (i8)(intptr_t)(ws+1360);
	i8 v1314 = *(i8*)(intptr_t)v1313;
	i8 v1315 = (0U+v1314)+(i8)(+524);
	*(i1*)(intptr_t)v1315 = v1312;

	goto c01_0157;

c01_015b:;

	i8 v1316 = (i8)(intptr_t)(ws+1392);
	i4 v1317 = *(i4*)(intptr_t)v1316;
	i2 v1318 = (s2)(s4)v1317;
	i8 v1319 = (i8)(intptr_t)(ws+1374);
	*(i2*)(intptr_t)v1319 = v1318;

c01_0157:;

}

// FCBRawWrite workspace at ws+1376 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1320 = (i8)(intptr_t)(ws+1376);
	i8 v1321 = *(i8*)(intptr_t)v1320;
	i4 v1322 = *(i4*)(intptr_t)v1321;
	i8 v1323 = (i8)(intptr_t)(ws+1392);
	*(i4*)(intptr_t)v1323 = v1322;

	i8 v1324 = (i8)(intptr_t)(ws+1376);
	i8 v1325 = *(i8*)(intptr_t)v1324;
	i8 v1326 = (0U+v1325)+(i8)(+12);
	i8 v1327 = (i8)(intptr_t)(ws+1400);
	*(i8*)(intptr_t)v1327 = v1326;


	
*(i4*)(intptr_t)(ws+1408) 
=cowgol_fcb_pwrite( 
*(i4*)(intptr_t)(ws+1392) 
, (void*)(intptr_t) 
*(i8*)(intptr_t)(ws+1400) 
,  
*(i2*)(intptr_t)(ws+1388) 
,  
*(i4*)(intptr_t)(ws+1384) 
); 



	i8 v1328 = (i8)(intptr_t)(ws+1408);
	i4 v1329 = *(i4*)(intptr_t)v1328;
	i8 v1330 = (i8)(intptr_t)(ws+1388);
	i2 v1331 = *(i2*)(intptr_t)v1330;
	i4 v1332 = v1331;
	if (v1329==v1332) goto c01_0160; else goto c01_015f;

c01_015f:;

	i8 v1333 = (i8)(intptr_t)(ws+1376);
	i8 v1334 = *(i8*)(intptr_t)v1333;
	i8 v1335 = (0U+v1334)+(i8)(+524);
	i1 v1336 = *(i1*)(intptr_t)v1335;
	i1 v1337 = (0U+v1336)|(i1)(+1);
	i8 v1338 = (i8)(intptr_t)(ws+1376);
	i8 v1339 = *(i8*)(intptr_t)v1338;
	i8 v1340 = (0U+v1339)+(i8)(+524);
	*(i1*)(intptr_t)v1340 = v1337;

c01_0160:;

c01_015c:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+1240 length ws+28
void f52_fcb_i_open(void) {

	i8 v1341 = (i8)(intptr_t)(ws+1240);
	i8 v1342 = *(i8*)(intptr_t)v1341;
	*(i8*)(intptr_t)(ws+1272) = v1342;
	i8 v1343 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1343)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+1264) 
 = cowgol_fcb_open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+1248) 
, ( 
*(i4*)(intptr_t)(ws+1256) 
 == 0 ? O_RDONLY : ( 
*(i4*)(intptr_t)(ws+1256) 
 == 1 ? O_RDWR : (O_RDWR | O_CREAT | O_TRUNC))),  
(+438)
); 



	i8 v1344 = (i8)(intptr_t)(ws+1264);
	i4 v1345 = *(i4*)(intptr_t)v1344;
	i8 v1346 = (i8)(intptr_t)(ws+1240);
	i8 v1347 = *(i8*)(intptr_t)v1346;
	*(i4*)(intptr_t)v1347 = v1345;

	i8 v1348 = (i8)(intptr_t)(ws+1264);
	i4 v1349 = *(i4*)(intptr_t)v1348;
	i4 v1350 = (i4)+0;
	if ((s4)v1349<(s4)v1350) goto c01_0164; else goto c01_0165;

c01_0164:;


	
*(i1*)(intptr_t)(ws+1260) 
 = errno; 



	goto c01_0161;

c01_0165:;

	i1 v1351 = (i1)+0;
	i8 v1352 = (i8)(intptr_t)(ws+1260);
	*(i1*)(intptr_t)v1352 = v1351;

c01_0161:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+1200 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1353 = (i8)(intptr_t)(ws+1200);
	i8 v1354 = *(i8*)(intptr_t)v1353;
	*(i8*)(intptr_t)(ws+1240) = v1354;
	i8 v1355 = (i8)(intptr_t)(ws+1208);
	i8 v1356 = *(i8*)(intptr_t)v1355;
	*(i8*)(intptr_t)(ws+1248) = v1356;
	i4 v1357 = (i4)+0;
	*(i4*)(intptr_t)(ws+1256) = v1357;
	i8 v1358 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1358)();

	i1 v1359 = *(i1*)(intptr_t)(ws+1260);
	i8 v1360 = (i8)(intptr_t)(ws+1217);
	*(i1*)(intptr_t)v1360 = v1359;

	i8 v1361 = (i8)(intptr_t)(ws+1217);
	i1 v1362 = *(i1*)(intptr_t)v1361;
	i8 v1363 = (i8)(intptr_t)(ws+1216);
	*(i1*)(intptr_t)v1363 = v1362;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+1216 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1375 = (i8)(intptr_t)(ws+1216);
	i8 v1376 = *(i8*)(intptr_t)v1375;
	*(i8*)(intptr_t)(ws+1240) = v1376;
	i8 v1377 = (i8)(intptr_t)(ws+1224);
	i8 v1378 = *(i8*)(intptr_t)v1377;
	*(i8*)(intptr_t)(ws+1248) = v1378;
	i4 v1379 = (i4)+2;
	*(i4*)(intptr_t)(ws+1256) = v1379;
	i8 v1380 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1380)();

	i1 v1381 = *(i1*)(intptr_t)(ws+1260);
	i8 v1382 = (i8)(intptr_t)(ws+1233);
	*(i1*)(intptr_t)v1382 = v1381;

	i8 v1383 = (i8)(intptr_t)(ws+1233);
	i1 v1384 = *(i1*)(intptr_t)v1383;
	i8 v1385 = (i8)(intptr_t)(ws+1232);
	*(i1*)(intptr_t)v1385 = v1384;

}
	void f45_FCBFlush(void);
	void f50_FCBError(void);

// FCBClose workspace at ws+1208 length ws+17
void f56_FCBClose(void) {

	i8 v1386 = (i8)(intptr_t)(ws+1208);
	i8 v1387 = *(i8*)(intptr_t)v1386;
	*(i8*)(intptr_t)(ws+1368) = v1387;
	i8 v1388 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1388)();

	i8 v1389 = (i8)(intptr_t)(ws+1208);
	i8 v1390 = *(i8*)(intptr_t)v1389;
	i4 v1391 = *(i4*)(intptr_t)v1390;
	i8 v1392 = (i8)(intptr_t)(ws+1220);
	*(i4*)(intptr_t)v1392 = v1391;


	
errno = 0; 


	
cowgol_fcb_close( 
*(i4*)(intptr_t)(ws+1220) 
); 


	
*(i1*)(intptr_t)(ws+1216) 
 = errno; 



	i8 v1393 = (i8)(intptr_t)(ws+1216);
	i1 v1394 = *(i1*)(intptr_t)v1393;
	i1 v1395 = (i1)+0;
	if (v1394==v1395) goto c01_0169; else goto c01_016a;

c01_0169:;

	i8 v1396 = (i8)(intptr_t)(ws+1208);
	i8 v1397 = *(i8*)(intptr_t)v1396;
	*(i8*)(intptr_t)(ws+1232) = v1397;
	i8 v1398 = (i8)(intptr_t)(f50_FCBError);

	((void(*)(void))(intptr_t)v1398)();

	i1 v1399 = *(i1*)(intptr_t)(ws+1240);
	i8 v1400 = (i8)(intptr_t)(ws+1224);
	*(i1*)(intptr_t)v1400 = v1399;

	i8 v1401 = (i8)(intptr_t)(ws+1224);
	i1 v1402 = *(i1*)(intptr_t)v1401;
	i8 v1403 = (i8)(intptr_t)(ws+1216);
	*(i1*)(intptr_t)v1403 = v1402;

c01_016a:;

c01_0166:;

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

	i8 v1481 = (i8)(intptr_t)c01_s000b;
	*(i8*)(intptr_t)(ws+1392) = v1481;
	i8 v1482 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1482)();

	i8 v1483 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1483)();

}
const i1 c01_s000c[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// FatalError workspace at ws+1312 length ws+8
void f62_FatalError(void) {

	i8 v1484 = (i8)(intptr_t)c01_s000c;
	*(i8*)(intptr_t)(ws+1392) = v1484;
	i8 v1485 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1485)();

	i8 v1486 = (i8)(intptr_t)(ws+1312);
	i8 v1487 = *(i8*)(intptr_t)v1486;
	*(i8*)(intptr_t)(ws+1392) = v1487;
	i8 v1488 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1488)();

	i8 v1489 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1489)();

	i8 v1490 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1490)();

}
	void f35_Alloc(void);

// E_b8 workspace at ws+1304 length ws+24
void f63_E_b8(void) {

	i8 v1491 = (i8)(intptr_t)(ws+1112);
	i8 v1492 = *(i8*)(intptr_t)v1491;
	i8 v1493 = (i8)+0;
	if (v1492==v1493) goto c01_0182; else goto c01_0181;

c01_0181:;

	i8 v1494 = (i8)(intptr_t)(ws+1112);
	i8 v1495 = *(i8*)(intptr_t)v1494;
	i8 v1496 = (0U+v1495)+(i8)(+16);
	i8 v1497 = *(i8*)(intptr_t)v1496;
	i8 v1498 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1498 = v1497;

	i8 v1499 = (i8)(intptr_t)(ws+1312);
	i8 v1500 = *(i8*)(intptr_t)v1499;
	i8 v1501 = (0U+v1500)+(i8)(+255);
	i1 v1502 = *(i1*)(intptr_t)v1501;
	i1 v1503 = (i1)+255;
	if (v1502==v1503) goto c01_0186; else goto c01_0187;

c01_0186:;

	i8 v1504 = (i8)+264;
	*(i8*)(intptr_t)(ws+1368) = v1504;
	i8 v1505 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1505)();

	i8 v1506 = *(i8*)(intptr_t)(ws+1376);
	i8 v1507 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v1507 = v1506;

	i8 v1508 = (i8)(intptr_t)(ws+1320);
	i8 v1509 = *(i8*)(intptr_t)v1508;
	i8 v1510 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1510 = v1509;

	i8 v1511 = (i8)(intptr_t)(ws+1312);
	i8 v1512 = *(i8*)(intptr_t)v1511;
	i8 v1513 = (i8)(intptr_t)(ws+1112);
	i8 v1514 = *(i8*)(intptr_t)v1513;
	i8 v1515 = (0U+v1514)+(i8)(+16);
	i8 v1516 = *(i8*)(intptr_t)v1515;
	i8 v1517 = (0U+v1516)+(i8)(+256);
	*(i8*)(intptr_t)v1517 = v1512;

	i8 v1518 = (i8)(intptr_t)(ws+1312);
	i8 v1519 = *(i8*)(intptr_t)v1518;
	i8 v1520 = (i8)(intptr_t)(ws+1112);
	i8 v1521 = *(i8*)(intptr_t)v1520;
	i8 v1522 = (0U+v1521)+(i8)(+16);
	*(i8*)(intptr_t)v1522 = v1519;

c01_0187:;

c01_0183:;

	i8 v1523 = (i8)(intptr_t)(ws+1304);
	i1 v1524 = *(i1*)(intptr_t)v1523;
	i8 v1525 = (i8)(intptr_t)(ws+1312);
	i8 v1526 = *(i8*)(intptr_t)v1525;
	i8 v1527 = (i8)(intptr_t)(ws+1312);
	i8 v1528 = *(i8*)(intptr_t)v1527;
	i8 v1529 = (0U+v1528)+(i8)(+255);
	i1 v1530 = *(i1*)(intptr_t)v1529;
	i8 v1531 = v1530;
	i8 v1532 = (0U+v1526)+v1531;
	*(i1*)(intptr_t)v1532 = v1524;

	i8 v1533 = (i8)(intptr_t)(ws+1312);
	i8 v1534 = *(i8*)(intptr_t)v1533;
	i8 v1535 = (0U+v1534)+(i8)(+255);
	i1 v1536 = *(i1*)(intptr_t)v1535;
	i1 v1537 = (0U+v1536)+(i1)(+1);
	i8 v1538 = (i8)(intptr_t)(ws+1312);
	i8 v1539 = *(i8*)(intptr_t)v1538;
	i8 v1540 = (0U+v1539)+(i8)(+255);
	*(i1*)(intptr_t)v1540 = v1537;

	i8 v1541 = (i8)(intptr_t)(ws+1112);
	i8 v1542 = *(i8*)(intptr_t)v1541;
	i8 v1543 = (0U+v1542)+(i8)(+24);
	i2 v1544 = *(i2*)(intptr_t)v1543;
	i2 v1545 = (0U+v1544)+(i2)(+1);
	i8 v1546 = (i8)(intptr_t)(ws+1112);
	i8 v1547 = *(i8*)(intptr_t)v1546;
	i8 v1548 = (0U+v1547)+(i8)(+24);
	*(i2*)(intptr_t)v1548 = v1545;

c01_0182:;

c01_017e:;

}
	void f63_E_b8(void);

// E workspace at ws+1280 length ws+9
void f64_E(void) {

c01_0188:;

	i8 v1549 = (i8)(intptr_t)(ws+1280);
	i8 v1550 = *(i8*)(intptr_t)v1549;
	i1 v1551 = *(i1*)(intptr_t)v1550;
	i8 v1552 = (i8)(intptr_t)(ws+1288);
	*(i1*)(intptr_t)v1552 = v1551;

	i8 v1553 = (i8)(intptr_t)(ws+1280);
	i8 v1554 = *(i8*)(intptr_t)v1553;
	i8 v1555 = (0U+v1554)+(i8)(+1);
	i8 v1556 = (i8)(intptr_t)(ws+1280);
	*(i8*)(intptr_t)v1556 = v1555;

	i8 v1557 = (i8)(intptr_t)(ws+1288);
	i1 v1558 = *(i1*)(intptr_t)v1557;
	i1 v1559 = (i1)+0;
	if (v1558==v1559) goto c01_018d; else goto c01_018e;

c01_018d:;

	goto c01_0189;

c01_018e:;

c01_018a:;

	i8 v1560 = (i8)(intptr_t)(ws+1288);
	i1 v1561 = *(i1*)(intptr_t)v1560;
	*(i1*)(intptr_t)(ws+1304) = v1561;
	i8 v1562 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1562)();

	goto c01_0188;

c01_0189:;

}
	void f63_E_b8(void);
	void f63_E_b8(void);

// E_b16 workspace at ws+1296 length ws+2
void f65_E_b16(void) {

	i8 v1563 = (i8)(intptr_t)(ws+1296);
	i2 v1564 = *(i2*)(intptr_t)v1563;
	i1 v1565 = v1564;
	*(i1*)(intptr_t)(ws+1304) = v1565;
	i8 v1566 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1566)();

	i8 v1567 = (i8)(intptr_t)(ws+1296);
	i2 v1568 = *(i2*)(intptr_t)v1567;
	i1 v1569 = (i1)+8;
	i2 v1570 = ((i2)v1568)>>v1569;
	i1 v1571 = v1570;
	*(i1*)(intptr_t)(ws+1304) = v1571;
	i8 v1572 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1572)();

}
	void f35_Alloc(void);
	void f35_Alloc(void);

// EmitterPushChunk workspace at ws+1296 length ws+24
void f67_EmitterPushChunk(void) {

	i8 v1583 = (i8)+26;
	*(i8*)(intptr_t)(ws+1368) = v1583;
	i8 v1584 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1584)();

	i8 v1585 = *(i8*)(intptr_t)(ws+1376);
	i8 v1586 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1586 = v1585;

	i8 v1587 = (i8)(intptr_t)(ws+1296);
	i8 v1588 = *(i8*)(intptr_t)v1587;
	i8 v1589 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1589 = v1588;

	i8 v1590 = (i8)+264;
	*(i8*)(intptr_t)(ws+1368) = v1590;
	i8 v1591 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1591)();

	i8 v1592 = *(i8*)(intptr_t)(ws+1376);
	i8 v1593 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1593 = v1592;

	i8 v1594 = (i8)(intptr_t)(ws+1312);
	i8 v1595 = *(i8*)(intptr_t)v1594;
	i8 v1596 = (i8)(intptr_t)(ws+1304);
	i8 v1597 = *(i8*)(intptr_t)v1596;
	i8 v1598 = (0U+v1597)+(i8)(+16);
	*(i8*)(intptr_t)v1598 = v1595;

	i8 v1599 = (i8)(intptr_t)(ws+1304);
	i8 v1600 = *(i8*)(intptr_t)v1599;
	i8 v1601 = (0U+v1600)+(i8)(+16);
	i8 v1602 = *(i8*)(intptr_t)v1601;
	i8 v1603 = (i8)(intptr_t)(ws+1304);
	i8 v1604 = *(i8*)(intptr_t)v1603;
	i8 v1605 = (0U+v1604)+(i8)(+8);
	*(i8*)(intptr_t)v1605 = v1602;

	i8 v1606 = (i8)(intptr_t)(ws+1112);
	i8 v1607 = *(i8*)(intptr_t)v1606;
	i8 v1608 = (i8)(intptr_t)(ws+1304);
	i8 v1609 = *(i8*)(intptr_t)v1608;
	*(i8*)(intptr_t)v1609 = v1607;

	i8 v1610 = (i8)(intptr_t)(ws+1304);
	i8 v1611 = *(i8*)(intptr_t)v1610;
	i8 v1612 = (i8)(intptr_t)(ws+1112);
	*(i8*)(intptr_t)v1612 = v1611;

}
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f37_Free(void);
	void f37_Free(void);

// EmitterPopChunk workspace at ws+1296 length ws+40
void f68_EmitterPopChunk(void) {

	i8 v1613 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1613;
	i8 v1614 = (i8)(intptr_t)(ws+1296);
	i1 v1615 = *(i1*)(intptr_t)v1614;
	*(i1*)(intptr_t)(ws+1344) = v1615;
	i8 v1616 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1616)();

	i8 v1617 = (i8)(intptr_t)(ws+1112);
	i8 v1618 = *(i8*)(intptr_t)v1617;
	i8 v1619 = (0U+v1618)+(i8)(+24);
	i2 v1620 = *(i2*)(intptr_t)v1619;
	i8 v1621 = (i8)(intptr_t)(ws+1298);
	*(i2*)(intptr_t)v1621 = v1620;

	i8 v1622 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1622;
	i8 v1623 = (i8)(intptr_t)(ws+1298);
	i2 v1624 = *(i2*)(intptr_t)v1623;
	i1 v1625 = v1624;
	*(i1*)(intptr_t)(ws+1344) = v1625;
	i8 v1626 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1626)();

	i8 v1627 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1627;
	i8 v1628 = (i8)(intptr_t)(ws+1298);
	i2 v1629 = *(i2*)(intptr_t)v1628;
	i1 v1630 = (i1)+8;
	i2 v1631 = ((i2)v1629)>>v1630;
	i1 v1632 = v1631;
	*(i1*)(intptr_t)(ws+1344) = v1632;
	i8 v1633 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1633)();

	i8 v1634 = (i8)(intptr_t)(ws+1112);
	i8 v1635 = *(i8*)(intptr_t)v1634;
	i8 v1636 = (0U+v1635)+(i8)(+8);
	i8 v1637 = *(i8*)(intptr_t)v1636;
	i8 v1638 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1638 = v1637;

c01_018f:;

	i8 v1639 = (i8)(intptr_t)(ws+1304);
	i8 v1640 = *(i8*)(intptr_t)v1639;
	i8 v1641 = (i8)+0;
	if (v1640==v1641) goto c01_0194; else goto c01_0193;

c01_0193:;

	i1 v1642 = (i1)+0;
	i8 v1643 = (i8)(intptr_t)(ws+1312);
	*(i1*)(intptr_t)v1643 = v1642;

c01_0195:;

	i8 v1644 = (i8)(intptr_t)(ws+1312);
	i1 v1645 = *(i1*)(intptr_t)v1644;
	i8 v1646 = (i8)(intptr_t)(ws+1304);
	i8 v1647 = *(i8*)(intptr_t)v1646;
	i8 v1648 = (0U+v1647)+(i8)(+255);
	i1 v1649 = *(i1*)(intptr_t)v1648;
	if (v1645==v1649) goto c01_019a; else goto c01_0199;

c01_0199:;

	i8 v1650 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1650;
	i8 v1651 = (i8)(intptr_t)(ws+1304);
	i8 v1652 = *(i8*)(intptr_t)v1651;
	i8 v1653 = (i8)(intptr_t)(ws+1312);
	i1 v1654 = *(i1*)(intptr_t)v1653;
	i8 v1655 = v1654;
	i8 v1656 = (0U+v1652)+v1655;
	i1 v1657 = *(i1*)(intptr_t)v1656;
	*(i1*)(intptr_t)(ws+1344) = v1657;
	i8 v1658 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1658)();

	i8 v1659 = (i8)(intptr_t)(ws+1312);
	i1 v1660 = *(i1*)(intptr_t)v1659;
	i1 v1661 = (0U+v1660)+(i1)(+1);
	i8 v1662 = (i8)(intptr_t)(ws+1312);
	*(i1*)(intptr_t)v1662 = v1661;

	goto c01_0195;

c01_019a:;

	i8 v1663 = (i8)(intptr_t)(ws+1304);
	i8 v1664 = *(i8*)(intptr_t)v1663;
	i8 v1665 = (0U+v1664)+(i8)(+256);
	i8 v1666 = *(i8*)(intptr_t)v1665;
	i8 v1667 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v1667 = v1666;

	i8 v1668 = (i8)(intptr_t)(ws+1304);
	i8 v1669 = *(i8*)(intptr_t)v1668;
	*(i8*)(intptr_t)(ws+1336) = v1669;
	i8 v1670 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1670)();

	i8 v1671 = (i8)(intptr_t)(ws+1320);
	i8 v1672 = *(i8*)(intptr_t)v1671;
	i8 v1673 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1673 = v1672;

	goto c01_018f;

c01_0194:;

	i8 v1674 = (i8)(intptr_t)(ws+1112);
	i8 v1675 = *(i8*)(intptr_t)v1674;
	i8 v1676 = *(i8*)(intptr_t)v1675;
	i8 v1677 = (i8)(intptr_t)(ws+1328);
	*(i8*)(intptr_t)v1677 = v1676;

	i8 v1678 = (i8)(intptr_t)(ws+1112);
	i8 v1679 = *(i8*)(intptr_t)v1678;
	*(i8*)(intptr_t)(ws+1336) = v1679;
	i8 v1680 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1680)();

	i8 v1681 = (i8)(intptr_t)(ws+1328);
	i8 v1682 = *(i8*)(intptr_t)v1681;
	i8 v1683 = (i8)(intptr_t)(ws+1112);
	*(i8*)(intptr_t)v1683 = v1682;

}
	void f55_FCBOpenOut(void);
const i1 c01_s000d[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f62_FatalError(void);

// EmitterOpenfile workspace at ws+1200 length ws+9
void f69_EmitterOpenfile(void) {

	i8 v1684 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1216) = v1684;
	i8 v1685 = (i8)(intptr_t)(ws+1200);
	i8 v1686 = *(i8*)(intptr_t)v1685;
	*(i8*)(intptr_t)(ws+1224) = v1686;
	i8 v1687 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v1687)();

	i1 v1688 = *(i1*)(intptr_t)(ws+1232);
	i8 v1689 = (i8)(intptr_t)(ws+1208);
	*(i1*)(intptr_t)v1689 = v1688;

	i8 v1690 = (i8)(intptr_t)(ws+1208);
	i1 v1691 = *(i1*)(intptr_t)v1690;
	i1 v1692 = (i1)+0;
	if (v1691==v1692) goto c01_019f; else goto c01_019e;

c01_019e:;

	i8 v1693 = (i8)(intptr_t)c01_s000d;
	*(i8*)(intptr_t)(ws+1312) = v1693;
	i8 v1694 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1694)();

c01_019f:;

c01_019b:;

}
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f56_FCBClose(void);
const i1 c01_s000e[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x63,0x6c,0x6f,0x73,0x65,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f62_FatalError(void);

// EmitterClosefile workspace at ws+1200 length ws+1
void f70_EmitterClosefile(void) {

	i8 v1695 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1695;
	i1 v1696 = (i1)+69;
	*(i1*)(intptr_t)(ws+1344) = v1696;
	i8 v1697 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1697)();

	i8 v1698 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1698;
	i1 v1699 = (i1)+0;
	*(i1*)(intptr_t)(ws+1344) = v1699;
	i8 v1700 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1700)();

	i8 v1701 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1701;
	i1 v1702 = (i1)+0;
	*(i1*)(intptr_t)(ws+1344) = v1702;
	i8 v1703 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1703)();

	i8 v1704 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1208) = v1704;
	i8 v1705 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1705)();

	i1 v1706 = *(i1*)(intptr_t)(ws+1216);
	i8 v1707 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v1707 = v1706;

	i8 v1708 = (i8)(intptr_t)(ws+1200);
	i1 v1709 = *(i1*)(intptr_t)v1708;
	i1 v1710 = (i1)+0;
	if (v1709==v1710) goto c01_01a4; else goto c01_01a3;

c01_01a3:;

	i8 v1711 = (i8)(intptr_t)c01_s000e;
	*(i8*)(intptr_t)(ws+1312) = v1711;
	i8 v1712 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1712)();

c01_01a4:;

c01_01a0:;

}
	void f67_EmitterPushChunk(void);
	void f65_E_b16(void);
	void f64_E(void);
	void f68_EmitterPopChunk(void);

// EmitterDeclareSubroutine workspace at ws+1256 length ws+16
void f71_EmitterDeclareSubroutine(void) {

	i8 v1713 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1713)();

	i8 v1714 = (i8)(intptr_t)(ws+1256);
	i2 v1715 = *(i2*)(intptr_t)v1714;
	*(i2*)(intptr_t)(ws+1296) = v1715;
	i8 v1716 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1716)();

	i8 v1717 = (i8)(intptr_t)(ws+1264);
	i8 v1718 = *(i8*)(intptr_t)v1717;
	*(i8*)(intptr_t)(ws+1280) = v1718;
	i8 v1719 = (i8)(intptr_t)(f64_E);

	((void(*)(void))(intptr_t)v1719)();

	i1 v1720 = (i1)+78;
	*(i1*)(intptr_t)(ws+1296) = v1720;
	i8 v1721 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1721)();

}
	void f67_EmitterPushChunk(void);
	void f65_E_b16(void);
	void f64_E(void);
	void f68_EmitterPopChunk(void);

// EmitterDeclareExternal workspace at ws+1264 length ws+16
void f72_EmitterDeclareExternal(void) {

	i8 v1722 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1722)();

	i8 v1723 = (i8)(intptr_t)(ws+1264);
	i2 v1724 = *(i2*)(intptr_t)v1723;
	*(i2*)(intptr_t)(ws+1296) = v1724;
	i8 v1725 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1725)();

	i8 v1726 = (i8)(intptr_t)(ws+1272);
	i8 v1727 = *(i8*)(intptr_t)v1726;
	*(i8*)(intptr_t)(ws+1280) = v1727;
	i8 v1728 = (i8)(intptr_t)(f64_E);

	((void(*)(void))(intptr_t)v1728)();

	i1 v1729 = (i1)+88;
	*(i1*)(intptr_t)(ws+1296) = v1729;
	i8 v1730 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1730)();

}
	void f67_EmitterPushChunk(void);
	void f65_E_b16(void);
	void f65_E_b16(void);
	void f68_EmitterPopChunk(void);

// EmitterReferenceSubroutine workspace at ws+1288 length ws+4
void f73_EmitterReferenceSubroutine(void) {

	i8 v1731 = (i8)(intptr_t)(ws+1288);
	i2 v1732 = *(i2*)(intptr_t)v1731;
	i8 v1733 = (i8)(intptr_t)(ws+1290);
	i2 v1734 = *(i2*)(intptr_t)v1733;
	if (v1732==v1734) goto c01_01a9; else goto c01_01a8;

c01_01a8:;

	i8 v1735 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1735)();

	i8 v1736 = (i8)(intptr_t)(ws+1288);
	i2 v1737 = *(i2*)(intptr_t)v1736;
	*(i2*)(intptr_t)(ws+1296) = v1737;
	i8 v1738 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1738)();

	i8 v1739 = (i8)(intptr_t)(ws+1290);
	i2 v1740 = *(i2*)(intptr_t)v1739;
	*(i2*)(intptr_t)(ws+1296) = v1740;
	i8 v1741 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1741)();

	i1 v1742 = (i1)+82;
	*(i1*)(intptr_t)(ws+1296) = v1742;
	i8 v1743 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1743)();

c01_01a9:;

c01_01a5:;

}
	void f67_EmitterPushChunk(void);
	void f65_E_b16(void);
	void f63_E_b8(void);
	void f65_E_b16(void);
	void f68_EmitterPopChunk(void);

// EmitterDeclareWorkspace workspace at ws+1272 length ws+6
void f74_EmitterDeclareWorkspace(void) {

	i8 v1744 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1744)();

	i8 v1745 = (i8)(intptr_t)(ws+1272);
	i2 v1746 = *(i2*)(intptr_t)v1745;
	*(i2*)(intptr_t)(ws+1296) = v1746;
	i8 v1747 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1747)();

	i8 v1748 = (i8)(intptr_t)(ws+1274);
	i1 v1749 = *(i1*)(intptr_t)v1748;
	*(i1*)(intptr_t)(ws+1304) = v1749;
	i8 v1750 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1750)();

	i8 v1751 = (i8)(intptr_t)(ws+1276);
	i2 v1752 = *(i2*)(intptr_t)v1751;
	*(i2*)(intptr_t)(ws+1296) = v1752;
	i8 v1753 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1753)();

	i1 v1754 = (i1)+87;
	*(i1*)(intptr_t)(ws+1296) = v1754;
	i8 v1755 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1755)();

}
	void f25_StrCmp(void);
	void f35_Alloc(void);
	void f39_StrDup(void);

// GetSymbol workspace at ws+1288 length ws+40
void f75_GetSymbol(void) {

	i8 v1762 = (i8)(intptr_t)(ws+1144);
	i8 v1763 = *(i8*)(intptr_t)v1762;
	i8 v1764 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1764 = v1763;

c01_01aa:;

	i8 v1765 = (i8)(intptr_t)(ws+1296);
	i8 v1766 = *(i8*)(intptr_t)v1765;
	i8 v1767 = (i8)+0;
	if (v1766==v1767) goto c01_01af; else goto c01_01ae;

c01_01ae:;

	i8 v1768 = (i8)(intptr_t)(ws+1288);
	i8 v1769 = *(i8*)(intptr_t)v1768;
	*(i8*)(intptr_t)(ws+1328) = v1769;
	i8 v1770 = (i8)(intptr_t)(ws+1296);
	i8 v1771 = *(i8*)(intptr_t)v1770;
	i8 v1772 = (0U+v1771)+(i8)(+8);
	i8 v1773 = *(i8*)(intptr_t)v1772;
	*(i8*)(intptr_t)(ws+1336) = v1773;
	i8 v1774 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v1774)();

	i1 v1775 = *(i1*)(intptr_t)(ws+1344);
	i8 v1776 = (i8)(intptr_t)(ws+1304);
	*(i1*)(intptr_t)v1776 = v1775;

	i8 v1777 = (i8)(intptr_t)(ws+1304);
	i1 v1778 = *(i1*)(intptr_t)v1777;
	i1 v1779 = (i1)+0;
	if (v1778==v1779) goto c01_01b3; else goto c01_01b4;

c01_01b3:;

	return;

c01_01b4:;

c01_01b0:;

	i8 v1780 = (i8)(intptr_t)(ws+1296);
	i8 v1781 = *(i8*)(intptr_t)v1780;
	i8 v1782 = *(i8*)(intptr_t)v1781;
	i8 v1783 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1783 = v1782;

	goto c01_01aa;

c01_01af:;

	i8 v1784 = (i8)+19;
	*(i8*)(intptr_t)(ws+1368) = v1784;
	i8 v1785 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1785)();

	i8 v1786 = *(i8*)(intptr_t)(ws+1376);
	i8 v1787 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1787 = v1786;

	i8 v1788 = (i8)(intptr_t)(ws+1312);
	i8 v1789 = *(i8*)(intptr_t)v1788;
	i8 v1790 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1790 = v1789;

	i8 v1791 = (i8)(intptr_t)(ws+1288);
	i8 v1792 = *(i8*)(intptr_t)v1791;
	*(i8*)(intptr_t)(ws+1328) = v1792;
	i8 v1793 = (i8)(intptr_t)(f39_StrDup);

	((void(*)(void))(intptr_t)v1793)();

	i8 v1794 = *(i8*)(intptr_t)(ws+1336);
	i8 v1795 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v1795 = v1794;

	i8 v1796 = (i8)(intptr_t)(ws+1320);
	i8 v1797 = *(i8*)(intptr_t)v1796;
	i8 v1798 = (i8)(intptr_t)(ws+1296);
	i8 v1799 = *(i8*)(intptr_t)v1798;
	i8 v1800 = (0U+v1799)+(i8)(+8);
	*(i8*)(intptr_t)v1800 = v1797;

	i8 v1801 = (i8)(intptr_t)(ws+1152);
	i2 v1802 = *(i2*)(intptr_t)v1801;
	i8 v1803 = (i8)(intptr_t)(ws+1296);
	i8 v1804 = *(i8*)(intptr_t)v1803;
	i8 v1805 = (0U+v1804)+(i8)(+16);
	*(i2*)(intptr_t)v1805 = v1802;

	i8 v1806 = (i8)(intptr_t)(ws+1152);
	i2 v1807 = *(i2*)(intptr_t)v1806;
	i2 v1808 = (0U+v1807)+(i2)(+1);
	i8 v1809 = (i8)(intptr_t)(ws+1152);
	*(i2*)(intptr_t)v1809 = v1808;

	i8 v1810 = (i8)(intptr_t)(ws+1144);
	i8 v1811 = *(i8*)(intptr_t)v1810;
	i8 v1812 = (i8)(intptr_t)(ws+1296);
	i8 v1813 = *(i8*)(intptr_t)v1812;
	*(i8*)(intptr_t)v1813 = v1811;

	i8 v1814 = (i8)(intptr_t)(ws+1296);
	i8 v1815 = *(i8*)(intptr_t)v1814;
	i8 v1816 = (i8)(intptr_t)(ws+1144);
	*(i8*)(intptr_t)v1816 = v1815;

}
const i1 c01_s000f[] = { 0x40,0 };
	void f47_FCBGetChar(void);

// GetC workspace at ws+1312 length ws+1
void f77_GetC(void) {

	i8 v1823 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)(ws+1320) = v1823;
	i8 v1824 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v1824)();

	i1 v1825 = *(i1*)(intptr_t)(ws+1328);
	i8 v1826 = (i8)(intptr_t)(ws+1312);
	*(i1*)(intptr_t)v1826 = v1825;

	i8 v1827 = (i8)(intptr_t)(ws+1312);
	i1 v1828 = *(i1*)(intptr_t)v1827;
	i8 v1829 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v1829 = v1828;

}
const i1 c01_s0010[] = { 0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0x63,0x6f,0x77,0x77,0x72,0x61,0x70,0x20,0x64,0x69,0x72,0x65,0x63,0x74,0x69,0x76,0x65,0 };
	void f62_FatalError(void);
	void f77_GetC(void);

// ExpectC workspace at ws+1288 length ws+1
void f78_ExpectC(void) {

	i8 v1830 = (i8)(intptr_t)(ws+1200);
	i1 v1831 = *(i1*)(intptr_t)v1830;
	i8 v1832 = (i8)(intptr_t)(ws+1288);
	i1 v1833 = *(i1*)(intptr_t)v1832;
	if (v1831==v1833) goto c01_01b9; else goto c01_01b8;

c01_01b8:;

	i8 v1834 = (i8)(intptr_t)c01_s0010;
	*(i8*)(intptr_t)(ws+1312) = v1834;
	i8 v1835 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1835)();

c01_01b9:;

c01_01b5:;

	i8 v1836 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1836)();

}
	void f77_GetC(void);

// SkipToEndOfLine workspace at ws+1240 length ws+0
void f79_SkipToEndOfLine(void) {

c01_01ba:;

	i8 v1837 = (i8)(intptr_t)(ws+1200);
	i1 v1838 = *(i1*)(intptr_t)v1837;
	i1 v1839 = (i1)+0;
	if (v1838==v1839) goto c01_01c3; else goto c01_01c6;

c01_01c6:;

	i8 v1840 = (i8)(intptr_t)(ws+1200);
	i1 v1841 = *(i1*)(intptr_t)v1840;
	i1 v1842 = (i1)+26;
	if (v1841==v1842) goto c01_01c3; else goto c01_01c5;

c01_01c5:;

	i8 v1843 = (i8)(intptr_t)(ws+1200);
	i1 v1844 = *(i1*)(intptr_t)v1843;
	i1 v1845 = (i1)+10;
	if (v1844==v1845) goto c01_01c3; else goto c01_01c4;

c01_01c3:;

	goto c01_01bb;

c01_01c4:;

c01_01bc:;

	i8 v1846 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1846)();

	goto c01_01ba;

c01_01bb:;

}
	void f77_GetC(void);

// SkipWhitespace workspace at ws+1312 length ws+0
void f80_SkipWhitespace(void) {

c01_01c7:;

	i8 v1847 = (i8)(intptr_t)(ws+1200);
	i1 v1848 = *(i1*)(intptr_t)v1847;
	i1 v1849 = (i1)+32;
	if (v1848==v1849) goto c01_01cf; else goto c01_01d0;

c01_01d0:;

	i8 v1850 = (i8)(intptr_t)(ws+1200);
	i1 v1851 = *(i1*)(intptr_t)v1850;
	i1 v1852 = (i1)+9;
	if (v1851==v1852) goto c01_01cf; else goto c01_01ce;

c01_01ce:;

	goto c01_01c8;

c01_01cf:;

c01_01c9:;

	i8 v1853 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1853)();

	goto c01_01c7;

c01_01c8:;

}
	void f80_SkipWhitespace(void);
const i1 c01_s0011[] = { 0x77,0x6f,0x72,0x64,0x20,0x74,0x6f,0x6f,0x20,0x6c,0x6f,0x6e,0x67,0 };
	void f62_FatalError(void);
	void f77_GetC(void);

// ReadWord workspace at ws+1304 length ws+8
void f81_ReadWord(void) {

	i8 v1854 = (i8)(intptr_t)(f80_SkipWhitespace);

	((void(*)(void))(intptr_t)v1854)();

	i8 v1855 = (i8)(intptr_t)(ws+1204);
	i8 v1856 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1856 = v1855;

c01_01d1:;

	i8 v1857 = (i8)(intptr_t)(ws+1200);
	i1 v1858 = *(i1*)(intptr_t)v1857;
	i1 v1859 = (i1)+48;
	if (v1858<v1859) goto c01_01e9; else goto c01_01ea;

c01_01ea:;

	i1 v1860 = (i1)+57;
	i8 v1861 = (i8)(intptr_t)(ws+1200);
	i1 v1862 = *(i1*)(intptr_t)v1861;
	if (v1860<v1862) goto c01_01e9; else goto c01_01e5;

c01_01e9:;

	i8 v1863 = (i8)(intptr_t)(ws+1200);
	i1 v1864 = *(i1*)(intptr_t)v1863;
	i1 v1865 = (i1)+97;
	if (v1864<v1865) goto c01_01e8; else goto c01_01eb;

c01_01eb:;

	i1 v1866 = (i1)+122;
	i8 v1867 = (i8)(intptr_t)(ws+1200);
	i1 v1868 = *(i1*)(intptr_t)v1867;
	if (v1866<v1868) goto c01_01e8; else goto c01_01e5;

c01_01e8:;

	i8 v1869 = (i8)(intptr_t)(ws+1200);
	i1 v1870 = *(i1*)(intptr_t)v1869;
	i1 v1871 = (i1)+65;
	if (v1870<v1871) goto c01_01e7; else goto c01_01ec;

c01_01ec:;

	i1 v1872 = (i1)+90;
	i8 v1873 = (i8)(intptr_t)(ws+1200);
	i1 v1874 = *(i1*)(intptr_t)v1873;
	if (v1872<v1874) goto c01_01e7; else goto c01_01e5;

c01_01e7:;

	i8 v1875 = (i8)(intptr_t)(ws+1200);
	i1 v1876 = *(i1*)(intptr_t)v1875;
	i1 v1877 = (i1)+95;
	if (v1876==v1877) goto c01_01e5; else goto c01_01e6;

c01_01e6:;

	i8 v1878 = (i8)(intptr_t)(ws+1200);
	i1 v1879 = *(i1*)(intptr_t)v1878;
	i1 v1880 = (i1)+64;
	if (v1879==v1880) goto c01_01e5; else goto c01_01e4;

c01_01e4:;

	goto c01_01d2;

c01_01e5:;

c01_01d3:;

	i8 v1881 = (i8)(intptr_t)(ws+1200);
	i1 v1882 = *(i1*)(intptr_t)v1881;
	i8 v1883 = (i8)(intptr_t)(ws+1304);
	i8 v1884 = *(i8*)(intptr_t)v1883;
	*(i1*)(intptr_t)v1884 = v1882;

	i8 v1885 = (i8)(intptr_t)(ws+1304);
	i8 v1886 = *(i8*)(intptr_t)v1885;
	i8 v1887 = (0U+v1886)+(i8)(+1);
	i8 v1888 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1888 = v1887;

	i8 v1889 = (i8)(intptr_t)(ws+1304);
	i8 v1890 = *(i8*)(intptr_t)v1889;
	i8 v1891 = (i8)(intptr_t)(ws+1236);
	if (v1890==v1891) goto c01_01f0; else goto c01_01f1;

c01_01f0:;

	i8 v1892 = (i8)(intptr_t)c01_s0011;
	*(i8*)(intptr_t)(ws+1312) = v1892;
	i8 v1893 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1893)();

c01_01f1:;

c01_01ed:;

	i8 v1894 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1894)();

	goto c01_01d1;

c01_01d2:;

	i1 v1895 = (i1)+0;
	i8 v1896 = (i8)(intptr_t)(ws+1304);
	i8 v1897 = *(i8*)(intptr_t)v1896;
	*(i1*)(intptr_t)v1897 = v1895;

}
	void f81_ReadWord(void);
	void f21_AToI(void);
const i1 c01_s0012[] = { 0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0 };
	void f62_FatalError(void);

// ReadNumber workspace at ws+1288 length ws+16
void f82_ReadNumber(void) {

	i8 v1898 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v1898)();

	i8 v1899 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1304) = v1899;
	i8 v1900 = (i8)(intptr_t)(f21_AToI);

	((void(*)(void))(intptr_t)v1900)();

	i8 v1901 = *(i8*)(intptr_t)(ws+1320);
	i8 v1902 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1902 = v1901;

	i4 v1903 = *(i4*)(intptr_t)(ws+1312);
	i8 v1904 = (i8)(intptr_t)(ws+1288);
	*(i4*)(intptr_t)v1904 = v1903;

	i8 v1905 = (i8)(intptr_t)(ws+1296);
	i8 v1906 = *(i8*)(intptr_t)v1905;
	i8 v1907 = (i8)(intptr_t)(ws+1204);
	if (v1906==v1907) goto c01_01f5; else goto c01_01f6;

c01_01f5:;

	i8 v1908 = (i8)(intptr_t)c01_s0012;
	*(i8*)(intptr_t)(ws+1312) = v1908;
	i8 v1909 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1909)();

c01_01f6:;

c01_01f2:;

}
	void f72_EmitterDeclareExternal(void);

// MarkSubroutinePublic workspace at ws+1256 length ws+8
void f83_MarkSubroutinePublic(void) {

	i8 v1910 = (i8)(intptr_t)(ws+1256);
	i8 v1911 = *(i8*)(intptr_t)v1910;
	i8 v1912 = (0U+v1911)+(i8)(+18);
	i1 v1913 = *(i1*)(intptr_t)v1912;
	i1 v1914 = (0U+v1913)&(i1)(+2);
	i1 v1915 = (i1)+0;
	if (v1914==v1915) goto c01_01fa; else goto c01_01fb;

c01_01fa:;

	i8 v1916 = (i8)(intptr_t)(ws+1256);
	i8 v1917 = *(i8*)(intptr_t)v1916;
	i8 v1918 = (0U+v1917)+(i8)(+18);
	i1 v1919 = *(i1*)(intptr_t)v1918;
	i1 v1920 = (0U+v1919)|(i1)(+2);
	i8 v1921 = (i8)(intptr_t)(ws+1256);
	i8 v1922 = *(i8*)(intptr_t)v1921;
	i8 v1923 = (0U+v1922)+(i8)(+18);
	*(i1*)(intptr_t)v1923 = v1920;

	i8 v1924 = (i8)(intptr_t)(ws+1256);
	i8 v1925 = *(i8*)(intptr_t)v1924;
	i8 v1926 = (0U+v1925)+(i8)(+16);
	i2 v1927 = *(i2*)(intptr_t)v1926;
	*(i2*)(intptr_t)(ws+1264) = v1927;
	i8 v1928 = (i8)(intptr_t)(ws+1256);
	i8 v1929 = *(i8*)(intptr_t)v1928;
	i8 v1930 = (0U+v1929)+(i8)(+8);
	i8 v1931 = *(i8*)(intptr_t)v1930;
	*(i8*)(intptr_t)(ws+1272) = v1931;
	i8 v1932 = (i8)(intptr_t)(f72_EmitterDeclareExternal);

	((void(*)(void))(intptr_t)v1932)();

c01_01fb:;

c01_01f7:;

}
	void f68_EmitterPopChunk(void);

// CloseChunk workspace at ws+1256 length ws+0
void f85_CloseChunk(void) {

	i8 v1942 = (i8)(intptr_t)(ws+1160);
	i8 v1943 = *(i8*)(intptr_t)v1942;
	i8 v1944 = (i8)+0;
	if (v1943==v1944) goto c01_0200; else goto c01_01ff;

c01_01ff:;

	i1 v1945 = (i1)+70;
	*(i1*)(intptr_t)(ws+1296) = v1945;
	i8 v1946 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1946)();

	i8 v1947 = (i8)+0;
	i8 v1948 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v1948 = v1947;

c01_0200:;

c01_01fc:;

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

	i8 v1949 = (i8)(intptr_t)(f85_CloseChunk);

	((void(*)(void))(intptr_t)v1949)();

	i8 v1950 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1950)();

	i8 v1951 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v1951)();

	i8 v1952 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1288) = v1952;
	i8 v1953 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v1953)();

	i8 v1954 = *(i8*)(intptr_t)(ws+1296);
	i8 v1955 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v1955 = v1954;

	i8 v1956 = (i8)(intptr_t)(ws+1248);
	i8 v1957 = *(i8*)(intptr_t)v1956;
	i8 v1958 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v1958 = v1957;

	i8 v1959 = (i8)(intptr_t)(ws+1160);
	i8 v1960 = *(i8*)(intptr_t)v1959;
	i8 v1961 = (0U+v1960)+(i8)(+18);
	i1 v1962 = *(i1*)(intptr_t)v1961;
	i1 v1963 = (0U+v1962)|(i1)(+1);
	i8 v1964 = (i8)(intptr_t)(ws+1160);
	i8 v1965 = *(i8*)(intptr_t)v1964;
	i8 v1966 = (0U+v1965)+(i8)(+18);
	*(i1*)(intptr_t)v1966 = v1963;

	i8 v1967 = (i8)(intptr_t)(ws+1240);
	i1 v1968 = *(i1*)(intptr_t)v1967;
	i1 v1969 = (i1)+0;
	if (v1968==v1969) goto c01_0205; else goto c01_0204;

c01_0204:;

	i8 v1970 = (i8)(intptr_t)(ws+1160);
	i8 v1971 = *(i8*)(intptr_t)v1970;
	*(i8*)(intptr_t)(ws+1256) = v1971;
	i8 v1972 = (i8)(intptr_t)(f83_MarkSubroutinePublic);

	((void(*)(void))(intptr_t)v1972)();

c01_0205:;

c01_0201:;

	i8 v1973 = (i8)(intptr_t)(ws+1160);
	i8 v1974 = *(i8*)(intptr_t)v1973;
	i8 v1975 = (0U+v1974)+(i8)(+18);
	i1 v1976 = *(i1*)(intptr_t)v1975;
	i1 v1977 = (0U+v1976)&(i1)(+4);
	i1 v1978 = (i1)+0;
	if (v1977==v1978) goto c01_0209; else goto c01_020a;

c01_0209:;

	i8 v1979 = (i8)(intptr_t)(ws+1160);
	i8 v1980 = *(i8*)(intptr_t)v1979;
	i8 v1981 = (0U+v1980)+(i8)(+16);
	i2 v1982 = *(i2*)(intptr_t)v1981;
	*(i2*)(intptr_t)(ws+1256) = v1982;
	i8 v1983 = (i8)(intptr_t)(ws+1160);
	i8 v1984 = *(i8*)(intptr_t)v1983;
	i8 v1985 = (0U+v1984)+(i8)(+8);
	i8 v1986 = *(i8*)(intptr_t)v1985;
	*(i8*)(intptr_t)(ws+1264) = v1986;
	i8 v1987 = (i8)(intptr_t)(f71_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v1987)();

	i8 v1988 = (i8)(intptr_t)(ws+1160);
	i8 v1989 = *(i8*)(intptr_t)v1988;
	i8 v1990 = (0U+v1989)+(i8)(+18);
	i1 v1991 = *(i1*)(intptr_t)v1990;
	i1 v1992 = (0U+v1991)|(i1)(+4);
	i8 v1993 = (i8)(intptr_t)(ws+1160);
	i8 v1994 = *(i8*)(intptr_t)v1993;
	i8 v1995 = (0U+v1994)+(i8)(+18);
	*(i1*)(intptr_t)v1995 = v1992;

c01_020a:;

c01_0206:;

	i8 v1996 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1996)();

	i1 v1997 = (i1)+128;
	*(i1*)(intptr_t)(ws+1304) = v1997;
	i8 v1998 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1998)();

	i8 v1999 = (i8)(intptr_t)(ws+1160);
	i8 v2000 = *(i8*)(intptr_t)v1999;
	i8 v2001 = (0U+v2000)+(i8)(+16);
	i2 v2002 = *(i2*)(intptr_t)v2001;
	*(i2*)(intptr_t)(ws+1296) = v2002;
	i8 v2003 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v2003)();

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

	i8 v2004 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2004)();

	i8 v2005 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v2005)();

	i8 v2006 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1288) = v2006;
	i8 v2007 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v2007)();

	i8 v2008 = *(i8*)(intptr_t)(ws+1296);
	i8 v2009 = (i8)(intptr_t)(ws+1240);
	*(i8*)(intptr_t)v2009 = v2008;

	i8 v2010 = (i8)(intptr_t)(ws+1240);
	i8 v2011 = *(i8*)(intptr_t)v2010;
	i8 v2012 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v2012 = v2011;

	i8 v2013 = (i8)(intptr_t)(f80_SkipWhitespace);

	((void(*)(void))(intptr_t)v2013)();

	i8 v2014 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v2014)();

	i4 v2015 = *(i4*)(intptr_t)(ws+1288);
	i8 v2016 = (i8)(intptr_t)(ws+1256);
	*(i4*)(intptr_t)v2016 = v2015;

	i8 v2017 = (i8)(intptr_t)(ws+1256);
	i4 v2018 = *(i4*)(intptr_t)v2017;
	i1 v2019 = (s1)(s4)v2018;
	i8 v2020 = (i8)(intptr_t)(ws+1260);
	*(i1*)(intptr_t)v2020 = v2019;

	i8 v2021 = (i8)(intptr_t)(f80_SkipWhitespace);

	((void(*)(void))(intptr_t)v2021)();

	i8 v2022 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v2022)();

	i4 v2023 = *(i4*)(intptr_t)(ws+1288);
	i8 v2024 = (i8)(intptr_t)(ws+1264);
	*(i4*)(intptr_t)v2024 = v2023;

	i8 v2025 = (i8)(intptr_t)(ws+1264);
	i4 v2026 = *(i4*)(intptr_t)v2025;
	i2 v2027 = (s2)(s4)v2026;
	i8 v2028 = (i8)(intptr_t)(ws+1268);
	*(i2*)(intptr_t)v2028 = v2027;

	i8 v2029 = (i8)(intptr_t)(ws+1248);
	i8 v2030 = *(i8*)(intptr_t)v2029;
	i8 v2031 = (0U+v2030)+(i8)(+16);
	i2 v2032 = *(i2*)(intptr_t)v2031;
	*(i2*)(intptr_t)(ws+1272) = v2032;
	i8 v2033 = (i8)(intptr_t)(ws+1260);
	i1 v2034 = *(i1*)(intptr_t)v2033;
	*(i1*)(intptr_t)(ws+1274) = v2034;
	i8 v2035 = (i8)(intptr_t)(ws+1268);
	i2 v2036 = *(i2*)(intptr_t)v2035;
	*(i2*)(intptr_t)(ws+1276) = v2036;
	i8 v2037 = (i8)(intptr_t)(f74_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v2037)();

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

	i8 v2038 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2038)();

	i8 v2039 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v2039)();

	i8 v2040 = (i8)(intptr_t)(ws+1160);
	i8 v2041 = *(i8*)(intptr_t)v2040;
	i8 v2042 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v2042 = v2041;

	i8 v2043 = (i8)(intptr_t)(ws+1204);
	i1 v2044 = *(i1*)(intptr_t)v2043;
	i1 v2045 = (i1)+0;
	if (v2044==v2045) goto c01_020f; else goto c01_020e;

c01_020e:;

	i8 v2046 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1288) = v2046;
	i8 v2047 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v2047)();

	i8 v2048 = *(i8*)(intptr_t)(ws+1296);
	i8 v2049 = (i8)(intptr_t)(ws+1264);
	*(i8*)(intptr_t)v2049 = v2048;

	i8 v2050 = (i8)(intptr_t)(ws+1264);
	i8 v2051 = *(i8*)(intptr_t)v2050;
	i8 v2052 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v2052 = v2051;

	i8 v2053 = (i8)(intptr_t)(ws+1160);
	i8 v2054 = *(i8*)(intptr_t)v2053;
	i8 v2055 = (0U+v2054)+(i8)(+16);
	i2 v2056 = *(i2*)(intptr_t)v2055;
	*(i2*)(intptr_t)(ws+1288) = v2056;
	i8 v2057 = (i8)(intptr_t)(ws+1256);
	i8 v2058 = *(i8*)(intptr_t)v2057;
	i8 v2059 = (0U+v2058)+(i8)(+16);
	i2 v2060 = *(i2*)(intptr_t)v2059;
	*(i2*)(intptr_t)(ws+1290) = v2060;
	i8 v2061 = (i8)(intptr_t)(f73_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v2061)();

c01_020f:;

c01_020b:;

	i1 v2062 = (i1)+46;
	*(i1*)(intptr_t)(ws+1288) = v2062;
	i8 v2063 = (i8)(intptr_t)(f78_ExpectC);

	((void(*)(void))(intptr_t)v2063)();

	i8 v2064 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v2064)();

	i4 v2065 = *(i4*)(intptr_t)(ws+1288);
	i8 v2066 = (i8)(intptr_t)(ws+1272);
	*(i4*)(intptr_t)v2066 = v2065;

	i8 v2067 = (i8)(intptr_t)(ws+1272);
	i4 v2068 = *(i4*)(intptr_t)v2067;
	i1 v2069 = (s1)(s4)v2068;
	i8 v2070 = (i8)(intptr_t)(ws+1276);
	*(i1*)(intptr_t)v2070 = v2069;

	i1 v2071 = (i1)+46;
	*(i1*)(intptr_t)(ws+1288) = v2071;
	i8 v2072 = (i8)(intptr_t)(f78_ExpectC);

	((void(*)(void))(intptr_t)v2072)();

	i8 v2073 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v2073)();

	i4 v2074 = *(i4*)(intptr_t)(ws+1288);
	i8 v2075 = (i8)(intptr_t)(ws+1280);
	*(i4*)(intptr_t)v2075 = v2074;

	i8 v2076 = (i8)(intptr_t)(ws+1280);
	i4 v2077 = *(i4*)(intptr_t)v2076;
	i2 v2078 = (s2)(s4)v2077;
	i8 v2079 = (i8)(intptr_t)(ws+1284);
	*(i2*)(intptr_t)v2079 = v2078;

	i1 v2080 = (i1)+2;
	*(i1*)(intptr_t)(ws+1304) = v2080;
	i8 v2081 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2081)();

	i8 v2082 = (i8)(intptr_t)(ws+1256);
	i8 v2083 = *(i8*)(intptr_t)v2082;
	i8 v2084 = (0U+v2083)+(i8)(+16);
	i2 v2085 = *(i2*)(intptr_t)v2084;
	*(i2*)(intptr_t)(ws+1296) = v2085;
	i8 v2086 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v2086)();

	i8 v2087 = (i8)(intptr_t)(ws+1276);
	i1 v2088 = *(i1*)(intptr_t)v2087;
	*(i1*)(intptr_t)(ws+1304) = v2088;
	i8 v2089 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2089)();

	i8 v2090 = (i8)(intptr_t)(ws+1284);
	i2 v2091 = *(i2*)(intptr_t)v2090;
	*(i2*)(intptr_t)(ws+1296) = v2091;
	i8 v2092 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v2092)();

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
	void f77_GetC(void);
	void f63_E_b8(void);

// SourceLine workspace at ws+1240 length ws+16
void f89_SourceLine(void) {

	i8 v2093 = (i8)(intptr_t)(ws+1160);
	i8 v2094 = *(i8*)(intptr_t)v2093;
	i8 v2095 = (i8)+0;
	if (v2094==v2095) goto c01_0213; else goto c01_0214;

c01_0213:;

	i8 v2096 = (i8)(intptr_t)c01_s0013;
	*(i8*)(intptr_t)(ws+1312) = v2096;
	i8 v2097 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2097)();

c01_0214:;

c01_0210:;

c01_0215:;

	i8 v2098 = (i8)(intptr_t)(ws+1200);
	i1 v2099 = *(i1*)(intptr_t)v2098;
	i1 v2100 = (i1)+0;
	if (v2099==v2100) goto c01_021e; else goto c01_0221;

c01_0221:;

	i8 v2101 = (i8)(intptr_t)(ws+1200);
	i1 v2102 = *(i1*)(intptr_t)v2101;
	i1 v2103 = (i1)+10;
	if (v2102==v2103) goto c01_021e; else goto c01_0220;

c01_0220:;

	i8 v2104 = (i8)(intptr_t)(ws+1200);
	i1 v2105 = *(i1*)(intptr_t)v2104;
	i1 v2106 = (i1)+26;
	if (v2105==v2106) goto c01_021e; else goto c01_021f;

c01_021e:;

	goto c01_0216;

c01_021f:;

c01_0217:;

	i8 v2107 = (i8)(intptr_t)(ws+1200);
	i1 v2108 = *(i1*)(intptr_t)v2107;
	i1 v2109 = (i1)+13;
	if (v2108==v2109) goto c01_0226; else goto c01_0225;

c01_0225:;

	i8 v2110 = (i8)(intptr_t)(ws+1200);
	i1 v2111 = *(i1*)(intptr_t)v2110;
	i1 v2112 = (i1)+96;
	if (v2111==v2112) goto c01_022a; else goto c01_022b;

c01_022a:;

	i8 v2113 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2113)();

	i8 v2114 = (i8)(intptr_t)(ws+1200);
	i1 v2115 = *(i1*)(intptr_t)v2114;

	if (v2115 != (i1)(+96)) goto c01_022d;

	i1 v2116 = (i1)+4;
	*(i1*)(intptr_t)(ws+1304) = v2116;
	i8 v2117 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2117)();

	i8 v2118 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2118)();

	goto c01_022c;

c01_022d:;

	if (v2115 != (i1)(+94)) goto c01_022e;

	i1 v2119 = (i1)+3;
	*(i1*)(intptr_t)(ws+1304) = v2119;
	i8 v2120 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2120)();

	i8 v2121 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2121)();

	goto c01_022c;

c01_022e:;

	if (v2115 != (i1)(+36)) goto c01_022f;

	i8 v2122 = (i8)(intptr_t)(f88_EmitWorkspaceRef);

	((void(*)(void))(intptr_t)v2122)();

	goto c01_022c;

c01_022f:;

	i8 v2123 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v2123)();

	i8 v2124 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1288) = v2124;
	i8 v2125 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v2125)();

	i8 v2126 = *(i8*)(intptr_t)(ws+1296);
	i8 v2127 = (i8)(intptr_t)(ws+1240);
	*(i8*)(intptr_t)v2127 = v2126;

	i8 v2128 = (i8)(intptr_t)(ws+1240);
	i8 v2129 = *(i8*)(intptr_t)v2128;
	i8 v2130 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v2130 = v2129;

	i1 v2131 = (i1)+1;
	*(i1*)(intptr_t)(ws+1304) = v2131;
	i8 v2132 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2132)();

	i8 v2133 = (i8)(intptr_t)(ws+1248);
	i8 v2134 = *(i8*)(intptr_t)v2133;
	i8 v2135 = (0U+v2134)+(i8)(+16);
	i2 v2136 = *(i2*)(intptr_t)v2135;
	*(i2*)(intptr_t)(ws+1296) = v2136;
	i8 v2137 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v2137)();

	i8 v2138 = (i8)(intptr_t)(ws+1160);
	i8 v2139 = *(i8*)(intptr_t)v2138;
	i8 v2140 = (0U+v2139)+(i8)(+16);
	i2 v2141 = *(i2*)(intptr_t)v2140;
	*(i2*)(intptr_t)(ws+1288) = v2141;
	i8 v2142 = (i8)(intptr_t)(ws+1248);
	i8 v2143 = *(i8*)(intptr_t)v2142;
	i8 v2144 = (0U+v2143)+(i8)(+16);
	i2 v2145 = *(i2*)(intptr_t)v2144;
	*(i2*)(intptr_t)(ws+1290) = v2145;
	i8 v2146 = (i8)(intptr_t)(f73_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v2146)();

c01_022c:;


	goto c01_0227;

c01_022b:;

	i8 v2147 = (i8)(intptr_t)(ws+1200);
	i1 v2148 = *(i1*)(intptr_t)v2147;
	*(i1*)(intptr_t)(ws+1304) = v2148;
	i8 v2149 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2149)();

	i8 v2150 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2150)();

c01_0227:;

	goto c01_0222;

c01_0226:;

	i8 v2151 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2151)();

c01_0222:;

	goto c01_0215;

c01_0216:;

	i1 v2152 = (i1)+10;
	*(i1*)(intptr_t)(ws+1304) = v2152;
	i8 v2153 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2153)();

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

	i8 v1817 = (i8)(intptr_t)c01_s000f;
	i8 v1818 = (i8)(intptr_t)(ws+1128);
	*(i8*)(intptr_t)v1818 = v1817;

	i1 v1819 = (i1)+5;
	i8 v1820 = (i8)(intptr_t)(ws+1138);
	*(i1*)(intptr_t)v1820 = v1819;

	i2 v1821 = (i2)+0;
	i8 v1822 = (i8)(intptr_t)(ws+1202);
	*(i2*)(intptr_t)v1822 = v1821;














	i8 v2154 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2154)();

c01_0230:;

	i8 v2155 = (i8)(intptr_t)(ws+1200);
	i1 v2156 = *(i1*)(intptr_t)v2155;
	i1 v2157 = (i1)+0;
	if (v2156==v2157) goto c01_0237; else goto c01_0239;

c01_0239:;

	i8 v2158 = (i8)(intptr_t)(ws+1200);
	i1 v2159 = *(i1*)(intptr_t)v2158;
	i1 v2160 = (i1)+26;
	if (v2159==v2160) goto c01_0237; else goto c01_0238;

c01_0237:;

	goto c01_0231;

c01_0238:;

c01_0232:;

	i8 v2161 = (i8)(intptr_t)(ws+1200);
	i1 v2162 = *(i1*)(intptr_t)v2161;

	if (v2162 != (i1)(+38)) goto c01_023b;

	i8 v2163 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2163)();

	i8 v2164 = (i8)(intptr_t)(ws+1200);
	i1 v2165 = *(i1*)(intptr_t)v2164;

	if (v2165 != (i1)(+88)) goto c01_023d;

	i1 v2166 = (i1)+1;
	*(i1*)(intptr_t)(ws+1240) = v2166;
	i8 v2167 = (i8)(intptr_t)(f86_DeclareSubroutine);

	((void(*)(void))(intptr_t)v2167)();

	goto c01_023c;

c01_023d:;

	if (v2165 != (i1)(+83)) goto c01_023e;

	i1 v2168 = (i1)+0;
	*(i1*)(intptr_t)(ws+1240) = v2168;
	i8 v2169 = (i8)(intptr_t)(f86_DeclareSubroutine);

	((void(*)(void))(intptr_t)v2169)();

	goto c01_023c;

c01_023e:;

	if (v2165 != (i1)(+87)) goto c01_023f;

	i8 v2170 = (i8)(intptr_t)(f87_SetSubroutineWorkspace);

	((void(*)(void))(intptr_t)v2170)();

	goto c01_023c;

c01_023f:;

	i8 v2171 = (i8)(intptr_t)c01_s0014;
	*(i8*)(intptr_t)(ws+1312) = v2171;
	i8 v2172 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2172)();

c01_023c:;


	i8 v2173 = (i8)(intptr_t)(f79_SkipToEndOfLine);

	((void(*)(void))(intptr_t)v2173)();

	goto c01_023a;

c01_023b:;

	if (v2162 != (i1)(+35)) goto c01_0240;

	i8 v2174 = (i8)(intptr_t)(f79_SkipToEndOfLine);

	((void(*)(void))(intptr_t)v2174)();

	goto c01_023a;

c01_0240:;

	i8 v2175 = (i8)(intptr_t)(f89_SourceLine);

	((void(*)(void))(intptr_t)v2175)();

c01_023a:;


	i8 v2176 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2176)();

	goto c01_0230;

c01_0231:;

	i8 v2177 = (i8)(intptr_t)(f85_CloseChunk);

	((void(*)(void))(intptr_t)v2177)();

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

	i1 v2178 = (i1)+1;
	i8 v2179 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v2179 = v2178;

	i8 v2180 = (i8)(intptr_t)(ws+1144);
	i8 v2181 = *(i8*)(intptr_t)v2180;
	i8 v2182 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v2182 = v2181;

c01_0241:;

	i8 v2183 = (i8)(intptr_t)(ws+1208);
	i8 v2184 = *(i8*)(intptr_t)v2183;
	i8 v2185 = (i8)+0;
	if (v2184==v2185) goto c01_0246; else goto c01_0245;

c01_0245:;

	i8 v2186 = (i8)(intptr_t)(ws+1208);
	i8 v2187 = *(i8*)(intptr_t)v2186;
	i8 v2188 = (0U+v2187)+(i8)(+18);
	i1 v2189 = *(i1*)(intptr_t)v2188;
	i1 v2190 = (i1)+0;
	if (v2189==v2190) goto c01_024a; else goto c01_024b;

c01_024a:;

	i8 v2191 = (i8)(intptr_t)c01_s0015;
	*(i8*)(intptr_t)(ws+1392) = v2191;
	i8 v2192 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2192)();

	i8 v2193 = (i8)(intptr_t)(ws+1208);
	i8 v2194 = *(i8*)(intptr_t)v2193;
	i8 v2195 = (0U+v2194)+(i8)(+8);
	i8 v2196 = *(i8*)(intptr_t)v2195;
	*(i8*)(intptr_t)(ws+1392) = v2196;
	i8 v2197 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2197)();

	i8 v2198 = (i8)(intptr_t)c01_s0016;
	*(i8*)(intptr_t)(ws+1392) = v2198;
	i8 v2199 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2199)();

	i1 v2200 = (i1)+0;
	i8 v2201 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v2201 = v2200;

c01_024b:;

c01_0247:;

	i8 v2202 = (i8)(intptr_t)(ws+1208);
	i8 v2203 = *(i8*)(intptr_t)v2202;
	i8 v2204 = *(i8*)(intptr_t)v2203;
	i8 v2205 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v2205 = v2204;

	goto c01_0241;

c01_0246:;

	i8 v2206 = (i8)(intptr_t)(ws+1200);
	i1 v2207 = *(i1*)(intptr_t)v2206;
	i1 v2208 = (i1)+0;
	if (v2207==v2208) goto c01_024f; else goto c01_0250;

c01_024f:;

	i8 v2209 = (i8)(intptr_t)c01_s0017;
	*(i8*)(intptr_t)(ws+1312) = v2209;
	i8 v2210 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2210)();

c01_0250:;

c01_024c:;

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






























	i8 v1464 = (i8)+0;
	i8 v1465 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v1465 = v1464;

	i8 v1466 = (i8)+0;
	i8 v1467 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v1467 = v1466;

	i8 v1468 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+1392) = v1468;
	i8 v1469 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1469)();

	i8 v1470 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v1470)();

	i8 v1471 = *(i8*)(intptr_t)(ws+1200);
	i8 v1472 = (i8)(intptr_t)(ws+576);
	*(i8*)(intptr_t)v1472 = v1471;

	i8 v1473 = (i8)(intptr_t)(ws+576);
	i8 v1474 = *(i8*)(intptr_t)v1473;
	i1 v1475 = (i1)+10;
	i8 v1476 = ((i8)v1474)>>v1475;
	i2 v1477 = v1476;
	*(i2*)(intptr_t)(ws+1200) = v1477;
	i8 v1478 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v1478)();

	i8 v1479 = (i8)(intptr_t)c01_s000a;
	*(i8*)(intptr_t)(ws+1392) = v1479;
	i8 v1480 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1480)();















	i8 v1756 = (i8)(intptr_t)(ws+1120);
	i8 v1757 = (i8)(intptr_t)(ws+1144);
	*(i8*)(intptr_t)v1757 = v1756;

	i2 v1758 = (i2)+1;
	i8 v1759 = (i8)(intptr_t)(ws+1152);
	*(i2*)(intptr_t)v1759 = v1758;

	i8 v1760 = (i8)+0;
	i8 v1761 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v1761 = v1760;




	i8 v2211 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v2211)();

	i8 v2212 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v2212)();

	i8 v2213 = *(i8*)(intptr_t)(ws+1200);
	i8 v2214 = (i8)(intptr_t)(ws+1168);
	*(i8*)(intptr_t)v2214 = v2213;

	i8 v2215 = (i8)(intptr_t)(ws+1168);
	i8 v2216 = *(i8*)(intptr_t)v2215;
	i8 v2217 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v2217 = v2216;

	i8 v2218 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v2218)();

	i8 v2219 = *(i8*)(intptr_t)(ws+1200);
	i8 v2220 = (i8)(intptr_t)(ws+1176);
	*(i8*)(intptr_t)v2220 = v2219;

	i8 v2221 = (i8)(intptr_t)(ws+1176);
	i8 v2222 = *(i8*)(intptr_t)v2221;
	i8 v2223 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v2223 = v2222;

	i8 v2224 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v2224)();

	i8 v2225 = *(i8*)(intptr_t)(ws+1200);
	i8 v2226 = (i8)(intptr_t)(ws+1184);
	*(i8*)(intptr_t)v2226 = v2225;

	i8 v2227 = (i8)(intptr_t)(ws+32);
	i8 v2228 = *(i8*)(intptr_t)v2227;
	i8 v2229 = (i8)+0;
	if (v2228==v2229) goto c01_0258; else goto c01_025b;

c01_025b:;

	i8 v2230 = (i8)(intptr_t)(ws+40);
	i8 v2231 = *(i8*)(intptr_t)v2230;
	i8 v2232 = (i8)+0;
	if (v2231==v2232) goto c01_0258; else goto c01_025a;

c01_025a:;

	i8 v2233 = (i8)(intptr_t)(ws+1184);
	i8 v2234 = *(i8*)(intptr_t)v2233;
	i8 v2235 = (i8)+0;
	if (v2234==v2235) goto c01_0259; else goto c01_0258;

c01_0258:;

	i8 v2236 = (i8)(intptr_t)(f61_SyntaxError);

	((void(*)(void))(intptr_t)v2236)();

c01_0259:;

c01_0251:;

	i8 v2237 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)(ws+1200) = v2237;
	i8 v2238 = (i8)(intptr_t)(ws+32);
	i8 v2239 = *(i8*)(intptr_t)v2238;
	*(i8*)(intptr_t)(ws+1208) = v2239;
	i8 v2240 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v2240)();

	i1 v2241 = *(i1*)(intptr_t)(ws+1216);
	i8 v2242 = (i8)(intptr_t)(ws+1192);
	*(i1*)(intptr_t)v2242 = v2241;

	i8 v2243 = (i8)(intptr_t)(ws+1192);
	i1 v2244 = *(i1*)(intptr_t)v2243;
	i1 v2245 = (i1)+0;
	if (v2244==v2245) goto c01_0260; else goto c01_025f;

c01_025f:;

	i8 v2246 = (i8)(intptr_t)c01_s0018;
	*(i8*)(intptr_t)(ws+1312) = v2246;
	i8 v2247 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2247)();

c01_0260:;

c01_025c:;

	i8 v2248 = (i8)(intptr_t)(ws+40);
	i8 v2249 = *(i8*)(intptr_t)v2248;
	*(i8*)(intptr_t)(ws+1200) = v2249;
	i8 v2250 = (i8)(intptr_t)(f69_EmitterOpenfile);

	((void(*)(void))(intptr_t)v2250)();

	i8 v2251 = (i8)(intptr_t)(f76_ProcessFile);

	((void(*)(void))(intptr_t)v2251)();

	i8 v2252 = (i8)(intptr_t)(f90_CheckSymbols);

	((void(*)(void))(intptr_t)v2252)();

	i8 v2253 = (i8)(intptr_t)(f70_EmitterClosefile);

	((void(*)(void))(intptr_t)v2253)();

}
void cmain(void) {
	f2___main();
}
