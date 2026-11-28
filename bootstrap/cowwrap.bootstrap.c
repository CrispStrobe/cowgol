#include "cowgol.h"
static i8 workspace[0x00bd];
#define ws ((i1*)workspace)

// AlignUp workspace at ws+1488 length ws+16
void f3_AlignUp(void) {

	i8 v1 = (i8)(intptr_t)(ws+1488);
	i8 v2 = *(i8*)(intptr_t)v1;
	i8 v3 = v2+(+7);
	i8 v4 = v3&(-8);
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

	i8 v6 = (i8)(intptr_t)(ws+1392);
	i8 v7 = *(i8*)(intptr_t)v6;
	i1 v8 = *(i1*)(intptr_t)v7;
	i8 v9 = (i8)(intptr_t)(ws+1400);
	*(i1*)(intptr_t)v9 = v8;

	i8 v10 = (i8)(intptr_t)(ws+1400);
	i1 v11 = *(i1*)(intptr_t)v10;
	i1 v12 = (i1)+0;
	if (v11==v12) goto c01_0006; else goto c01_0007;

c01_0006:;

	return;

c01_0007:;

c01_0003:;

	i8 v13 = (i8)(intptr_t)(ws+1400);
	i1 v14 = *(i1*)(intptr_t)v13;
	*(i1*)(intptr_t)(ws+1408) = v14;
	i8 v15 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v15)();

	i8 v16 = (i8)(intptr_t)(ws+1392);
	i8 v17 = *(i8*)(intptr_t)v16;
	i8 v18 = v17+(+1);
	i8 v19 = (i8)(intptr_t)(ws+1392);
	*(i8*)(intptr_t)v19 = v18;

	goto c01_0001;

c01_0002:;

}
	void f8_print_char(void);

// print_nl workspace at ws+1320 length ws+0
void f12_print_nl(void) {

	i1 v20 = (i1)+10;
	*(i1*)(intptr_t)(ws+1408) = v20;
	i8 v21 = (i8)(intptr_t)(f8_print_char);

	((void(*)(void))(intptr_t)v21)();

}

// UIToA workspace at ws+1240 length ws+49
void f13_UIToA(void) {

	i8 v22 = (i8)(intptr_t)(ws+1248);
	i8 v23 = *(i8*)(intptr_t)v22;
	i8 v24 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v24 = v23;

c01_0008:;

	i8 v25 = (i8)(intptr_t)(ws+1240);
	i4 v26 = *(i4*)(intptr_t)v25;
	i8 v27 = (i8)(intptr_t)(ws+1244);
	i1 v28 = *(i1*)(intptr_t)v27;
	i4 v29 = v28;
	i4 v30 = v26%v29;
	i1 v31 = v30;
	i8 v32 = (i8)(intptr_t)(ws+1264);
	*(i1*)(intptr_t)v32 = v31;

	i8 v33 = (i8)(intptr_t)(ws+1240);
	i4 v34 = *(i4*)(intptr_t)v33;
	i8 v35 = (i8)(intptr_t)(ws+1244);
	i1 v36 = *(i1*)(intptr_t)v35;
	i4 v37 = v36;
	i4 v38 = v34/v37;
	i8 v39 = (i8)(intptr_t)(ws+1240);
	*(i4*)(intptr_t)v39 = v38;

	i8 v40 = (i8)(intptr_t)(ws+1264);
	i1 v41 = *(i1*)(intptr_t)v40;
	i1 v42 = (i1)+10;
	if (v41<v42) goto c01_000d; else goto c01_000e;

c01_000d:;

	i8 v43 = (i8)(intptr_t)(ws+1264);
	i1 v44 = *(i1*)(intptr_t)v43;
	i1 v45 = v44+(+48);
	i8 v46 = (i8)(intptr_t)(ws+1256);
	i8 v47 = *(i8*)(intptr_t)v46;
	*(i1*)(intptr_t)v47 = v45;

	goto c01_000a;

c01_000e:;

	i8 v48 = (i8)(intptr_t)(ws+1264);
	i1 v49 = *(i1*)(intptr_t)v48;
	i1 v50 = v49+(+87);
	i8 v51 = (i8)(intptr_t)(ws+1256);
	i8 v52 = *(i8*)(intptr_t)v51;
	*(i1*)(intptr_t)v52 = v50;

c01_000a:;

	i8 v53 = (i8)(intptr_t)(ws+1256);
	i8 v54 = *(i8*)(intptr_t)v53;
	i8 v55 = v54+(+1);
	i8 v56 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v56 = v55;

	i8 v57 = (i8)(intptr_t)(ws+1240);
	i4 v58 = *(i4*)(intptr_t)v57;
	i4 v59 = (i4)+0;
	if (v58==v59) goto c01_0012; else goto c01_0013;

c01_0012:;

	goto c01_0009;

c01_0013:;

c01_000f:;

	goto c01_0008;

c01_0009:;

	i8 v60 = (i8)(intptr_t)(ws+1248);
	i8 v61 = *(i8*)(intptr_t)v60;
	i8 v62 = (i8)(intptr_t)(ws+1272);
	*(i8*)(intptr_t)v62 = v61;

	i8 v63 = (i8)(intptr_t)(ws+1256);
	i8 v64 = *(i8*)(intptr_t)v63;
	i8 v65 = v64+(-1);
	i8 v66 = (i8)(intptr_t)(ws+1280);
	*(i8*)(intptr_t)v66 = v65;

c01_0014:;

	i8 v67 = (i8)(intptr_t)(ws+1272);
	i8 v68 = *(i8*)(intptr_t)v67;
	i8 v69 = (i8)(intptr_t)(ws+1280);
	i8 v70 = *(i8*)(intptr_t)v69;
	if (v68<v70) goto c01_0018; else goto c01_0019;

c01_0018:;

	i8 v71 = (i8)(intptr_t)(ws+1272);
	i8 v72 = *(i8*)(intptr_t)v71;
	i1 v73 = *(i1*)(intptr_t)v72;
	i8 v74 = (i8)(intptr_t)(ws+1288);
	*(i1*)(intptr_t)v74 = v73;

	i8 v75 = (i8)(intptr_t)(ws+1280);
	i8 v76 = *(i8*)(intptr_t)v75;
	i1 v77 = *(i1*)(intptr_t)v76;
	i8 v78 = (i8)(intptr_t)(ws+1272);
	i8 v79 = *(i8*)(intptr_t)v78;
	*(i1*)(intptr_t)v79 = v77;

	i8 v80 = (i8)(intptr_t)(ws+1288);
	i1 v81 = *(i1*)(intptr_t)v80;
	i8 v82 = (i8)(intptr_t)(ws+1280);
	i8 v83 = *(i8*)(intptr_t)v82;
	*(i1*)(intptr_t)v83 = v81;

	i8 v84 = (i8)(intptr_t)(ws+1272);
	i8 v85 = *(i8*)(intptr_t)v84;
	i8 v86 = v85+(+1);
	i8 v87 = (i8)(intptr_t)(ws+1272);
	*(i8*)(intptr_t)v87 = v86;

	i8 v88 = (i8)(intptr_t)(ws+1280);
	i8 v89 = *(i8*)(intptr_t)v88;
	i8 v90 = v89+(-1);
	i8 v91 = (i8)(intptr_t)(ws+1280);
	*(i8*)(intptr_t)v91 = v90;

	goto c01_0014;

c01_0019:;

	i1 v92 = (i1)+0;
	i8 v93 = (i8)(intptr_t)(ws+1256);
	i8 v94 = *(i8*)(intptr_t)v93;
	*(i1*)(intptr_t)v94 = v92;

}
	void f13_UIToA(void);
	void f11_print(void);

// print_i32 workspace at ws+1208 length ws+32
void f15_print_i32(void) {

	i8 v121 = (i8)(intptr_t)(ws+1208);
	i4 v122 = *(i4*)(intptr_t)v121;
	*(i4*)(intptr_t)(ws+1240) = v122;
	i1 v123 = (i1)+10;
	*(i1*)(intptr_t)(ws+1244) = v123;
	i8 v124 = (i8)(intptr_t)(ws+1212);
	*(i8*)(intptr_t)(ws+1248) = v124;
	i8 v125 = (i8)(intptr_t)(f13_UIToA);

	((void(*)(void))(intptr_t)v125)();

	i8 v126 = *(i8*)(intptr_t)(ws+1256);
	i8 v127 = (i8)(intptr_t)(ws+1224);
	*(i8*)(intptr_t)v127 = v126;

	i8 v128 = (i8)(intptr_t)(ws+1224);
	i8 v129 = *(i8*)(intptr_t)v128;
	i8 v130 = (i8)(intptr_t)(ws+1232);
	*(i8*)(intptr_t)v130 = v129;

	i8 v131 = (i8)(intptr_t)(ws+1212);
	*(i8*)(intptr_t)(ws+1392) = v131;
	i8 v132 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v132)();

}
	void f15_print_i32(void);

// print_i16 workspace at ws+1200 length ws+2
void f16_print_i16(void) {

	i8 v133 = (i8)(intptr_t)(ws+1200);
	i2 v134 = *(i2*)(intptr_t)v133;
	i4 v135 = v134;
	*(i4*)(intptr_t)(ws+1208) = v135;
	i8 v136 = (i8)(intptr_t)(f15_print_i32);

	((void(*)(void))(intptr_t)v136)();

}

// AToI workspace at ws+1304 length ws+27
void f21_AToI(void) {

	i1 v206 = (i1)+0;
	i8 v207 = (i8)(intptr_t)(ws+1328);
	*(i1*)(intptr_t)v207 = v206;

	i1 v208 = (i1)+10;
	i8 v209 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v209 = v208;

	i8 v210 = (i8)(intptr_t)(ws+1304);
	i8 v211 = *(i8*)(intptr_t)v210;
	i8 v212 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v212 = v211;

	i4 v213 = (i4)+0;
	i8 v214 = (i8)(intptr_t)(ws+1312);
	*(i4*)(intptr_t)v214 = v213;

	i8 v215 = (i8)(intptr_t)(ws+1320);
	i8 v216 = *(i8*)(intptr_t)v215;
	i1 v217 = *(i1*)(intptr_t)v216;
	i8 v218 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v218 = v217;

	i8 v219 = (i8)(intptr_t)(ws+1330);
	i1 v220 = *(i1*)(intptr_t)v219;
	i1 v221 = (i1)+45;
	if (v220==v221) goto c01_002e; else goto c01_002f;

c01_002e:;

	i1 v222 = (i1)+1;
	i8 v223 = (i8)(intptr_t)(ws+1328);
	*(i1*)(intptr_t)v223 = v222;

	i8 v224 = (i8)(intptr_t)(ws+1320);
	i8 v225 = *(i8*)(intptr_t)v224;
	i8 v226 = v225+(+1);
	i8 v227 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v227 = v226;

	i8 v228 = (i8)(intptr_t)(ws+1320);
	i8 v229 = *(i8*)(intptr_t)v228;
	i1 v230 = *(i1*)(intptr_t)v229;
	i8 v231 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v231 = v230;

c01_002f:;

c01_002b:;

	i8 v232 = (i8)(intptr_t)(ws+1330);
	i1 v233 = *(i1*)(intptr_t)v232;
	i1 v234 = (i1)+48;
	if (v233==v234) goto c01_0033; else goto c01_0034;

c01_0033:;

	i8 v235 = (i8)(intptr_t)(ws+1320);
	i8 v236 = *(i8*)(intptr_t)v235;
	i8 v237 = v236+(+1);
	i1 v238 = *(i1*)(intptr_t)v237;

	if (v238 != +120) goto c01_0036;

	i1 v239 = (i1)+16;
	i8 v240 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v240 = v239;

	goto c01_0035;

c01_0036:;

	if (v238 != +111) goto c01_0037;

	i1 v241 = (i1)+8;
	i8 v242 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v242 = v241;

	goto c01_0035;

c01_0037:;

	if (v238 != +98) goto c01_0038;

	i1 v243 = (i1)+2;
	i8 v244 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v244 = v243;

	goto c01_0035;

c01_0038:;

	if (v238 != +100) goto c01_0039;

	i1 v245 = (i1)+10;
	i8 v246 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v246 = v245;

	goto c01_0035;

c01_0039:;

	i8 v247 = (i8)(intptr_t)(ws+1320);
	i8 v248 = *(i8*)(intptr_t)v247;
	i8 v249 = v248+(-2);
	i8 v250 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v250 = v249;

c01_0035:;


	i8 v251 = (i8)(intptr_t)(ws+1320);
	i8 v252 = *(i8*)(intptr_t)v251;
	i8 v253 = v252+(+2);
	i8 v254 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v254 = v253;

	i8 v255 = (i8)(intptr_t)(ws+1320);
	i8 v256 = *(i8*)(intptr_t)v255;
	i1 v257 = *(i1*)(intptr_t)v256;
	i8 v258 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v258 = v257;

c01_0034:;

c01_0030:;

c01_003a:;

	i8 v259 = (i8)(intptr_t)(ws+1330);
	i1 v260 = *(i1*)(intptr_t)v259;
	i1 v261 = (i1)+97;
	if (v260<v261) goto c01_0040; else goto c01_003f;

c01_003f:;

	i8 v262 = (i8)(intptr_t)(ws+1330);
	i1 v263 = *(i1*)(intptr_t)v262;
	i1 v264 = v263+(-87);
	i8 v265 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v265 = v264;

	goto c01_003c;

c01_0040:;

	i8 v266 = (i8)(intptr_t)(ws+1330);
	i1 v267 = *(i1*)(intptr_t)v266;
	i1 v268 = (i1)+65;
	if (v267<v268) goto c01_0044; else goto c01_0043;

c01_0043:;

	i8 v269 = (i8)(intptr_t)(ws+1330);
	i1 v270 = *(i1*)(intptr_t)v269;
	i1 v271 = v270+(-55);
	i8 v272 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v272 = v271;

	goto c01_003c;

c01_0044:;

	i8 v273 = (i8)(intptr_t)(ws+1330);
	i1 v274 = *(i1*)(intptr_t)v273;
	i1 v275 = v274+(-48);
	i8 v276 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v276 = v275;

c01_003c:;

	i8 v277 = (i8)(intptr_t)(ws+1330);
	i1 v278 = *(i1*)(intptr_t)v277;
	i8 v279 = (i8)(intptr_t)(ws+1329);
	i1 v280 = *(i1*)(intptr_t)v279;
	if (v278<v280) goto c01_0049; else goto c01_0048;

c01_0048:;

	goto c01_003b;

c01_0049:;

c01_0045:;

	i8 v281 = (i8)(intptr_t)(ws+1312);
	i4 v282 = *(i4*)(intptr_t)v281;
	i8 v283 = (i8)(intptr_t)(ws+1329);
	i1 v284 = *(i1*)(intptr_t)v283;
	i4 v285 = v284;
	i4 v286 = v282*v285;
	i8 v287 = (i8)(intptr_t)(ws+1330);
	i1 v288 = *(i1*)(intptr_t)v287;
	i4 v289 = v288;
	i4 v290 = v286+v289;
	i8 v291 = (i8)(intptr_t)(ws+1312);
	*(i4*)(intptr_t)v291 = v290;

	i8 v292 = (i8)(intptr_t)(ws+1320);
	i8 v293 = *(i8*)(intptr_t)v292;
	i8 v294 = v293+(+1);
	i8 v295 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v295 = v294;

	i8 v296 = (i8)(intptr_t)(ws+1320);
	i8 v297 = *(i8*)(intptr_t)v296;
	i1 v298 = *(i1*)(intptr_t)v297;
	i8 v299 = (i8)(intptr_t)(ws+1330);
	*(i1*)(intptr_t)v299 = v298;

	goto c01_003a;

c01_003b:;

	i8 v300 = (i8)(intptr_t)(ws+1328);
	i1 v301 = *(i1*)(intptr_t)v300;
	i1 v302 = (i1)+0;
	if (v301==v302) goto c01_004e; else goto c01_004d;

c01_004d:;

	i8 v303 = (i8)(intptr_t)(ws+1312);
	i4 v304 = *(i4*)(intptr_t)v303;
	i4 v305 = -v304;
	i8 v306 = (i8)(intptr_t)(ws+1312);
	*(i4*)(intptr_t)v306 = v305;

c01_004e:;

c01_004a:;

}

// ArgvInit workspace at ws+1200 length ws+0
void f23_ArgvInit(void) {


	
*(i8*)(intptr_t)(ws+16) 
 = (i8)(intptr_t)global_argv; 



	i8 v313 = (i8)(intptr_t)(ws+16);
	i8 v314 = *(i8*)(intptr_t)v313;
	i8 v315 = v314+(+8);
	i8 v316 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v316 = v315;

}

// ArgvNext workspace at ws+1200 length ws+8
void f24_ArgvNext(void) {

	i8 v317 = (i8)(intptr_t)(ws+16);
	i8 v318 = *(i8*)(intptr_t)v317;
	i8 v319 = (i8)+0;
	if (v318==v319) goto c01_0052; else goto c01_0053;

c01_0052:;

	i8 v320 = (i8)+0;
	i8 v321 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v321 = v320;

	return;

c01_0053:;

c01_004f:;

	i8 v322 = (i8)(intptr_t)(ws+16);
	i8 v323 = *(i8*)(intptr_t)v322;
	i8 v324 = *(i8*)(intptr_t)v323;
	i8 v325 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v325 = v324;

	i8 v326 = (i8)(intptr_t)(ws+1200);
	i8 v327 = *(i8*)(intptr_t)v326;
	i8 v328 = (i8)+0;
	if (v327==v328) goto c01_0057; else goto c01_0058;

c01_0057:;

	i8 v329 = (i8)+0;
	i8 v330 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v330 = v329;

	goto c01_0054;

c01_0058:;

	i8 v331 = (i8)(intptr_t)(ws+16);
	i8 v332 = *(i8*)(intptr_t)v331;
	i8 v333 = v332+(+8);
	i8 v334 = (i8)(intptr_t)(ws+16);
	*(i8*)(intptr_t)v334 = v333;

c01_0054:;

}

// StrCmp workspace at ws+1328 length ws+17
void f25_StrCmp(void) {

c01_0059:;

	i8 v335 = (i8)(intptr_t)(ws+1328);
	i8 v336 = *(i8*)(intptr_t)v335;
	i1 v337 = *(i1*)(intptr_t)v336;
	i8 v338 = (i8)(intptr_t)(ws+1336);
	i8 v339 = *(i8*)(intptr_t)v338;
	i1 v340 = *(i1*)(intptr_t)v339;
	i1 v341 = v337-v340;
	i8 v342 = (i8)(intptr_t)(ws+1344);
	*(i1*)(intptr_t)v342 = v341;

	i8 v343 = (i8)(intptr_t)(ws+1344);
	i1 v344 = *(i1*)(intptr_t)v343;
	i1 v345 = (i1)+0;
	if (v344==v345) goto c01_0062; else goto c01_0060;

c01_0062:;

	i8 v346 = (i8)(intptr_t)(ws+1328);
	i8 v347 = *(i8*)(intptr_t)v346;
	i1 v348 = *(i1*)(intptr_t)v347;
	i1 v349 = (i1)+0;
	if (v348==v349) goto c01_0060; else goto c01_0061;

c01_0060:;

	goto c01_005a;

c01_0061:;

c01_005b:;

	i8 v350 = (i8)(intptr_t)(ws+1328);
	i8 v351 = *(i8*)(intptr_t)v350;
	i8 v352 = v351+(+1);
	i8 v353 = (i8)(intptr_t)(ws+1328);
	*(i8*)(intptr_t)v353 = v352;

	i8 v354 = (i8)(intptr_t)(ws+1336);
	i8 v355 = *(i8*)(intptr_t)v354;
	i8 v356 = v355+(+1);
	i8 v357 = (i8)(intptr_t)(ws+1336);
	*(i8*)(intptr_t)v357 = v356;

	goto c01_0059;

c01_005a:;

}

// StrLen workspace at ws+1368 length ws+25
void f29_StrLen(void) {

	i8 v433 = (i8)(intptr_t)(ws+1368);
	i8 v434 = *(i8*)(intptr_t)v433;
	i8 v435 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v435 = v434;

c01_007f:;

	i8 v436 = (i8)(intptr_t)(ws+1384);
	i8 v437 = *(i8*)(intptr_t)v436;
	i1 v438 = *(i1*)(intptr_t)v437;
	i8 v439 = (i8)(intptr_t)(ws+1392);
	*(i1*)(intptr_t)v439 = v438;

	i8 v440 = (i8)(intptr_t)(ws+1392);
	i1 v441 = *(i1*)(intptr_t)v440;
	i1 v442 = (i1)+0;
	if (v441==v442) goto c01_0084; else goto c01_0085;

c01_0084:;

	goto c01_0080;

c01_0085:;

c01_0081:;

	i8 v443 = (i8)(intptr_t)(ws+1384);
	i8 v444 = *(i8*)(intptr_t)v443;
	i8 v445 = v444+(+1);
	i8 v446 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v446 = v445;

	goto c01_007f;

c01_0080:;

	i8 v447 = (i8)(intptr_t)(ws+1384);
	i8 v448 = *(i8*)(intptr_t)v447;
	i8 v449 = (i8)(intptr_t)(ws+1368);
	i8 v450 = *(i8*)(intptr_t)v449;
	i8 v451 = v448-v450;
	i8 v452 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v452 = v451;

}

// MemCopy workspace at ws+1368 length ws+24
void f31_MemCopy(void) {

c01_008d:;

	i8 v472 = (i8)(intptr_t)(ws+1376);
	i8 v473 = *(i8*)(intptr_t)v472;
	i8 v474 = (i8)+0;
	if (v473==v474) goto c01_0092; else goto c01_0091;

c01_0091:;

	i8 v475 = (i8)(intptr_t)(ws+1368);
	i8 v476 = *(i8*)(intptr_t)v475;
	i1 v477 = *(i1*)(intptr_t)v476;
	i8 v478 = (i8)(intptr_t)(ws+1384);
	i8 v479 = *(i8*)(intptr_t)v478;
	*(i1*)(intptr_t)v479 = v477;

	i8 v480 = (i8)(intptr_t)(ws+1384);
	i8 v481 = *(i8*)(intptr_t)v480;
	i8 v482 = v481+(+1);
	i8 v483 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v483 = v482;

	i8 v484 = (i8)(intptr_t)(ws+1368);
	i8 v485 = *(i8*)(intptr_t)v484;
	i8 v486 = v485+(+1);
	i8 v487 = (i8)(intptr_t)(ws+1368);
	*(i8*)(intptr_t)v487 = v486;

	i8 v488 = (i8)(intptr_t)(ws+1376);
	i8 v489 = *(i8*)(intptr_t)v488;
	i8 v490 = v489+(-1);
	i8 v491 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v491 = v490;

	goto c01_008d;

c01_0092:;

}
	void f3_AlignUp(void);
	void f6_MemSet(void);

// RawAlloc workspace at ws+1392 length ws+96
void f34_RawAlloc(void) {

	i8 v610 = (i8)(intptr_t)(ws+1392);
	i8 v611 = *(i8*)(intptr_t)v610;
	i8 v612 = v611+(+8);
	*(i8*)(intptr_t)(ws+1488) = v612;
	i8 v613 = (i8)(intptr_t)(f3_AlignUp);

	((void(*)(void))(intptr_t)v613)();

	i8 v614 = *(i8*)(intptr_t)(ws+1496);
	i8 v615 = (i8)(intptr_t)(ws+1408);
	*(i8*)(intptr_t)v615 = v614;

	i8 v616 = (i8)(intptr_t)(ws+1408);
	i8 v617 = *(i8*)(intptr_t)v616;
	i8 v618 = (i8)(intptr_t)(ws+1416);
	*(i8*)(intptr_t)v618 = v617;

	i8 v619 = (i8)(intptr_t)(ws+1416);
	i8 v620 = *(i8*)(intptr_t)v619;
	i8 v621 = (i8)+16;
	if (v620<v621) goto c01_00ac; else goto c01_00ad;

c01_00ac:;

	i8 v622 = (i8)+16;
	i8 v623 = (i8)(intptr_t)(ws+1416);
	*(i8*)(intptr_t)v623 = v622;

c01_00ad:;

c01_00a9:;

	i8 v624 = (i8)(intptr_t)(ws+1416);
	i8 v625 = *(i8*)(intptr_t)v624;
	i8 v626 = v625+(+7);
	i8 v627 = v626&(-8);
	i8 v628 = (i8)(intptr_t)(ws+1416);
	*(i8*)(intptr_t)v628 = v627;

	i8 v629 = (i8)(intptr_t)(ws+24);
	i8 v630 = *(i8*)(intptr_t)v629;
	i8 v631 = (i8)(intptr_t)(ws+1424);
	*(i8*)(intptr_t)v631 = v630;

	i8 v632 = (i8)+0;
	i8 v633 = (i8)(intptr_t)(ws+1432);
	*(i8*)(intptr_t)v633 = v632;

	i8 v634 = (i8)+0;
	i8 v635 = (i8)(intptr_t)(ws+1440);
	*(i8*)(intptr_t)v635 = v634;

	i8 v636 = (i8)+0;
	i8 v637 = (i8)(intptr_t)(ws+1448);
	*(i8*)(intptr_t)v637 = v636;

	i8 v638 = (i8)-1;
	i8 v639 = (i8)(intptr_t)(ws+1456);
	*(i8*)(intptr_t)v639 = v638;

c01_00ae:;

	i8 v640 = (i8)(intptr_t)(ws+1424);
	i8 v641 = *(i8*)(intptr_t)v640;
	i8 v642 = (i8)+0;
	if (v641==v642) goto c01_00b3; else goto c01_00b2;

c01_00b2:;

	i8 v643 = (i8)(intptr_t)(ws+1424);
	i8 v644 = *(i8*)(intptr_t)v643;
	i8 v645 = v644+(+8);
	i8 v646 = *(i8*)(intptr_t)v645;
	i8 v647 = (i8)(intptr_t)(ws+1464);
	*(i8*)(intptr_t)v647 = v646;

	i8 v648 = (i8)(intptr_t)(ws+1464);
	i8 v649 = *(i8*)(intptr_t)v648;
	i8 v650 = (i8)(intptr_t)(ws+1416);
	i8 v651 = *(i8*)(intptr_t)v650;
	if (v649<v651) goto c01_00ba; else goto c01_00bb;

c01_00bb:;

	i8 v652 = (i8)(intptr_t)(ws+1464);
	i8 v653 = *(i8*)(intptr_t)v652;
	i8 v654 = (i8)(intptr_t)(ws+1456);
	i8 v655 = *(i8*)(intptr_t)v654;
	if (v653<v655) goto c01_00b9; else goto c01_00ba;

c01_00b9:;

	i8 v656 = (i8)(intptr_t)(ws+1424);
	i8 v657 = *(i8*)(intptr_t)v656;
	i8 v658 = (i8)(intptr_t)(ws+1440);
	*(i8*)(intptr_t)v658 = v657;

	i8 v659 = (i8)(intptr_t)(ws+1464);
	i8 v660 = *(i8*)(intptr_t)v659;
	i8 v661 = (i8)(intptr_t)(ws+1456);
	*(i8*)(intptr_t)v661 = v660;

	i8 v662 = (i8)(intptr_t)(ws+1432);
	i8 v663 = *(i8*)(intptr_t)v662;
	i8 v664 = (i8)(intptr_t)(ws+1448);
	*(i8*)(intptr_t)v664 = v663;

	i8 v665 = (i8)(intptr_t)(ws+1456);
	i8 v666 = *(i8*)(intptr_t)v665;
	i8 v667 = (i8)(intptr_t)(ws+1416);
	i8 v668 = *(i8*)(intptr_t)v667;
	if (v666==v668) goto c01_00bf; else goto c01_00c0;

c01_00bf:;

	goto c01_00b3;

c01_00c0:;

c01_00bc:;

c01_00ba:;

c01_00b4:;

	i8 v669 = (i8)(intptr_t)(ws+1424);
	i8 v670 = *(i8*)(intptr_t)v669;
	i8 v671 = (i8)(intptr_t)(ws+1432);
	*(i8*)(intptr_t)v671 = v670;

	i8 v672 = (i8)(intptr_t)(ws+1424);
	i8 v673 = *(i8*)(intptr_t)v672;
	i8 v674 = *(i8*)(intptr_t)v673;
	i8 v675 = (i8)(intptr_t)(ws+1424);
	*(i8*)(intptr_t)v675 = v674;

	goto c01_00ae;

c01_00b3:;

	i8 v676 = (i8)(intptr_t)(ws+1440);
	i8 v677 = *(i8*)(intptr_t)v676;
	i8 v678 = (i8)+0;
	if (v677==v678) goto c01_00c4; else goto c01_00c5;

c01_00c4:;

	i8 v679 = (i8)+0;
	i8 v680 = (i8)(intptr_t)(ws+1400);
	*(i8*)(intptr_t)v680 = v679;

	return;

c01_00c5:;

c01_00c1:;

	i8 v681 = (i8)(intptr_t)(ws+1456);
	i8 v682 = *(i8*)(intptr_t)v681;
	i8 v683 = (i8)(intptr_t)(ws+1416);
	i8 v684 = *(i8*)(intptr_t)v683;
	i8 v685 = v682-v684;
	i8 v686 = (i8)(intptr_t)(ws+1472);
	*(i8*)(intptr_t)v686 = v685;

	i8 v687 = (i8)(intptr_t)(ws+1472);
	i8 v688 = *(i8*)(intptr_t)v687;
	i8 v689 = (i8)+16;
	if (v688<v689) goto c01_00c9; else goto c01_00ca;

c01_00c9:;

	i8 v690 = (i8)(intptr_t)(ws+1448);
	i8 v691 = *(i8*)(intptr_t)v690;
	i8 v692 = (i8)+0;
	if (v691==v692) goto c01_00cf; else goto c01_00ce;

c01_00ce:;

	i8 v693 = (i8)(intptr_t)(ws+1440);
	i8 v694 = *(i8*)(intptr_t)v693;
	i8 v695 = *(i8*)(intptr_t)v694;
	i8 v696 = (i8)(intptr_t)(ws+1448);
	i8 v697 = *(i8*)(intptr_t)v696;
	*(i8*)(intptr_t)v697 = v695;

	goto c01_00cb;

c01_00cf:;

	i8 v698 = (i8)(intptr_t)(ws+1440);
	i8 v699 = *(i8*)(intptr_t)v698;
	i8 v700 = *(i8*)(intptr_t)v699;
	i8 v701 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v701 = v700;

c01_00cb:;

	i8 v702 = (i8)(intptr_t)(ws+1456);
	i8 v703 = *(i8*)(intptr_t)v702;
	i8 v704 = (i8)(intptr_t)(ws+1416);
	*(i8*)(intptr_t)v704 = v703;

	goto c01_00c6;

c01_00ca:;

	i8 v705 = (i8)(intptr_t)(ws+1472);
	i8 v706 = *(i8*)(intptr_t)v705;
	i8 v707 = (i8)(intptr_t)(ws+1440);
	i8 v708 = *(i8*)(intptr_t)v707;
	i8 v709 = v708+(+8);
	*(i8*)(intptr_t)v709 = v706;

	i8 v710 = (i8)(intptr_t)(ws+1440);
	i8 v711 = *(i8*)(intptr_t)v710;
	i8 v712 = (i8)(intptr_t)(ws+1440);
	i8 v713 = *(i8*)(intptr_t)v712;
	i8 v714 = v713+(+8);
	i8 v715 = *(i8*)(intptr_t)v714;
	i8 v716 = v711+v715;
	i8 v717 = (i8)(intptr_t)(ws+1440);
	*(i8*)(intptr_t)v717 = v716;

c01_00c6:;

	i8 v718 = (i8)(intptr_t)(ws+1440);
	i8 v719 = *(i8*)(intptr_t)v718;
	i8 v720 = (i8)(intptr_t)(ws+1480);
	*(i8*)(intptr_t)v720 = v719;

	i8 v721 = (i8)(intptr_t)(ws+1416);
	i8 v722 = *(i8*)(intptr_t)v721;
	i8 v723 = (i8)(intptr_t)(ws+1480);
	i8 v724 = *(i8*)(intptr_t)v723;
	*(i8*)(intptr_t)v724 = v722;

	i8 v725 = (i8)(intptr_t)(ws+1480);
	i8 v726 = *(i8*)(intptr_t)v725;
	i8 v727 = v726+(+8);
	i8 v728 = (i8)(intptr_t)(ws+1400);
	*(i8*)(intptr_t)v728 = v727;

	i8 v729 = (i8)(intptr_t)(ws+1400);
	i8 v730 = *(i8*)(intptr_t)v729;
	*(i8*)(intptr_t)(ws+1488) = v730;
	i1 v731 = (i1)+0;
	*(i1*)(intptr_t)(ws+1496) = v731;
	i8 v732 = (i8)(intptr_t)(ws+1416);
	i8 v733 = *(i8*)(intptr_t)v732;
	i8 v734 = v733+(-8);
	*(i8*)(intptr_t)(ws+1504) = v734;
	i8 v735 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v735)();

}
	void f34_RawAlloc(void);
const i1 c01_s0008[] = { 0x4f,0x75,0x74,0x20,0x6f,0x66,0x20,0x6d,0x65,0x6d,0x6f,0x72,0x79,0 };
	void f11_print(void);
	void f5_ExitWithError(void);

// Alloc workspace at ws+1368 length ws+24
void f35_Alloc(void) {

	i8 v736 = (i8)(intptr_t)(ws+1368);
	i8 v737 = *(i8*)(intptr_t)v736;
	*(i8*)(intptr_t)(ws+1392) = v737;
	i8 v738 = (i8)(intptr_t)(f34_RawAlloc);

	((void(*)(void))(intptr_t)v738)();

	i8 v739 = *(i8*)(intptr_t)(ws+1400);
	i8 v740 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v740 = v739;

	i8 v741 = (i8)(intptr_t)(ws+1384);
	i8 v742 = *(i8*)(intptr_t)v741;
	i8 v743 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v743 = v742;

	i8 v744 = (i8)(intptr_t)(ws+1376);
	i8 v745 = *(i8*)(intptr_t)v744;
	i8 v746 = (i8)+0;
	if (v745==v746) goto c01_00d3; else goto c01_00d4;

c01_00d3:;

	i8 v747 = (i8)(intptr_t)c01_s0008;
	*(i8*)(intptr_t)(ws+1392) = v747;
	i8 v748 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v748)();

	i8 v749 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v749)();

c01_00d4:;

c01_00d0:;

}
	void f6_MemSet(void);

// AddFreeBlock workspace at ws+1352 length ws+32
void f36_AddFreeBlock(void) {

	i8 v750 = (i8)(intptr_t)(ws+1352);
	i8 v751 = *(i8*)(intptr_t)v750;
	*(i8*)(intptr_t)(ws+1488) = v751;
	i1 v752 = (i1)+170;
	*(i1*)(intptr_t)(ws+1496) = v752;
	i8 v753 = (i8)(intptr_t)(ws+1360);
	i8 v754 = *(i8*)(intptr_t)v753;
	*(i8*)(intptr_t)(ws+1504) = v754;
	i8 v755 = (i8)(intptr_t)(f6_MemSet);

	((void(*)(void))(intptr_t)v755)();

	i8 v756 = (i8)(intptr_t)(ws+1352);
	i8 v757 = *(i8*)(intptr_t)v756;
	i8 v758 = (i8)(intptr_t)(ws+1368);
	*(i8*)(intptr_t)v758 = v757;

	i8 v759 = (i8)(intptr_t)(ws+1360);
	i8 v760 = *(i8*)(intptr_t)v759;
	i8 v761 = (i8)(intptr_t)(ws+1368);
	i8 v762 = *(i8*)(intptr_t)v761;
	i8 v763 = v762+(+8);
	*(i8*)(intptr_t)v763 = v760;

	i8 v764 = (i8)(intptr_t)(ws+24);
	i8 v765 = *(i8*)(intptr_t)v764;
	i8 v766 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v766 = v765;

	i8 v767 = (i8)(intptr_t)(ws+1368);
	i8 v768 = *(i8*)(intptr_t)v767;
	i8 v769 = (i8)(intptr_t)(ws+1376);
	i8 v770 = *(i8*)(intptr_t)v769;
	if (v768<v770) goto c01_00d8; else goto c01_00d9;

c01_00d8:;

	i8 v771 = (i8)(intptr_t)(ws+1368);
	i8 v772 = *(i8*)(intptr_t)v771;
	i8 v773 = (i8)(intptr_t)(ws+1368);
	i8 v774 = *(i8*)(intptr_t)v773;
	i8 v775 = v774+(+8);
	i8 v776 = *(i8*)(intptr_t)v775;
	i8 v777 = v772+v776;
	i8 v778 = (i8)(intptr_t)(ws+1376);
	i8 v779 = *(i8*)(intptr_t)v778;
	if (v777==v779) goto c01_00dd; else goto c01_00de;

c01_00dd:;

	i8 v780 = (i8)(intptr_t)(ws+1360);
	i8 v781 = *(i8*)(intptr_t)v780;
	i8 v782 = (i8)(intptr_t)(ws+1376);
	i8 v783 = *(i8*)(intptr_t)v782;
	i8 v784 = v783+(+8);
	i8 v785 = *(i8*)(intptr_t)v784;
	i8 v786 = v781+v785;
	i8 v787 = (i8)(intptr_t)(ws+1368);
	i8 v788 = *(i8*)(intptr_t)v787;
	i8 v789 = v788+(+8);
	*(i8*)(intptr_t)v789 = v786;

	i8 v790 = (i8)(intptr_t)(ws+1376);
	i8 v791 = *(i8*)(intptr_t)v790;
	i8 v792 = *(i8*)(intptr_t)v791;
	i8 v793 = (i8)(intptr_t)(ws+1368);
	i8 v794 = *(i8*)(intptr_t)v793;
	*(i8*)(intptr_t)v794 = v792;

	goto c01_00da;

c01_00de:;

	i8 v795 = (i8)(intptr_t)(ws+1376);
	i8 v796 = *(i8*)(intptr_t)v795;
	i8 v797 = (i8)(intptr_t)(ws+1368);
	i8 v798 = *(i8*)(intptr_t)v797;
	*(i8*)(intptr_t)v798 = v796;

c01_00da:;

	i8 v799 = (i8)(intptr_t)(ws+1368);
	i8 v800 = *(i8*)(intptr_t)v799;
	i8 v801 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v801 = v800;

	goto c01_00d5;

c01_00d9:;

c01_00df:;

	i8 v802 = (i8)(intptr_t)(ws+1376);
	i8 v803 = *(i8*)(intptr_t)v802;
	i8 v804 = *(i8*)(intptr_t)v803;
	i8 v805 = (i8)+0;
	if (v804==v805) goto c01_00e4; else goto c01_00e5;

c01_00e4:;

	i8 v806 = (i8)(intptr_t)(ws+1368);
	i8 v807 = *(i8*)(intptr_t)v806;
	i8 v808 = (i8)(intptr_t)(ws+1376);
	i8 v809 = *(i8*)(intptr_t)v808;
	*(i8*)(intptr_t)v809 = v807;

	i8 v810 = (i8)+0;
	i8 v811 = (i8)(intptr_t)(ws+1368);
	i8 v812 = *(i8*)(intptr_t)v811;
	*(i8*)(intptr_t)v812 = v810;

	goto c01_00e0;

c01_00e5:;

c01_00e1:;

	i8 v813 = (i8)(intptr_t)(ws+1368);
	i8 v814 = *(i8*)(intptr_t)v813;
	i8 v815 = (i8)(intptr_t)(ws+1376);
	i8 v816 = *(i8*)(intptr_t)v815;
	i8 v817 = *(i8*)(intptr_t)v816;
	if (v814<v817) goto c01_00e9; else goto c01_00ea;

c01_00e9:;

	i8 v818 = (i8)(intptr_t)(ws+1368);
	i8 v819 = *(i8*)(intptr_t)v818;
	i8 v820 = (i8)(intptr_t)(ws+1360);
	i8 v821 = *(i8*)(intptr_t)v820;
	i8 v822 = v819+v821;
	i8 v823 = (i8)(intptr_t)(ws+1376);
	i8 v824 = *(i8*)(intptr_t)v823;
	i8 v825 = *(i8*)(intptr_t)v824;
	if (v822==v825) goto c01_00ee; else goto c01_00ef;

c01_00ee:;

	i8 v826 = (i8)(intptr_t)(ws+1360);
	i8 v827 = *(i8*)(intptr_t)v826;
	i8 v828 = (i8)(intptr_t)(ws+1376);
	i8 v829 = *(i8*)(intptr_t)v828;
	i8 v830 = *(i8*)(intptr_t)v829;
	i8 v831 = v830+(+8);
	i8 v832 = *(i8*)(intptr_t)v831;
	i8 v833 = v827+v832;
	i8 v834 = (i8)(intptr_t)(ws+1368);
	i8 v835 = *(i8*)(intptr_t)v834;
	i8 v836 = v835+(+8);
	*(i8*)(intptr_t)v836 = v833;

	i8 v837 = (i8)(intptr_t)(ws+1376);
	i8 v838 = *(i8*)(intptr_t)v837;
	i8 v839 = *(i8*)(intptr_t)v838;
	i8 v840 = *(i8*)(intptr_t)v839;
	i8 v841 = (i8)(intptr_t)(ws+1368);
	i8 v842 = *(i8*)(intptr_t)v841;
	*(i8*)(intptr_t)v842 = v840;

	goto c01_00eb;

c01_00ef:;

	i8 v843 = (i8)(intptr_t)(ws+1376);
	i8 v844 = *(i8*)(intptr_t)v843;
	i8 v845 = *(i8*)(intptr_t)v844;
	i8 v846 = (i8)(intptr_t)(ws+1368);
	i8 v847 = *(i8*)(intptr_t)v846;
	*(i8*)(intptr_t)v847 = v845;

c01_00eb:;

	i8 v848 = (i8)(intptr_t)(ws+1368);
	i8 v849 = *(i8*)(intptr_t)v848;
	i8 v850 = (i8)(intptr_t)(ws+1376);
	i8 v851 = *(i8*)(intptr_t)v850;
	*(i8*)(intptr_t)v851 = v849;

	goto c01_00e0;

c01_00ea:;

c01_00e6:;

	i8 v852 = (i8)(intptr_t)(ws+1376);
	i8 v853 = *(i8*)(intptr_t)v852;
	i8 v854 = *(i8*)(intptr_t)v853;
	i8 v855 = (i8)(intptr_t)(ws+1376);
	*(i8*)(intptr_t)v855 = v854;

	goto c01_00df;

c01_00e0:;

	i8 v856 = (i8)(intptr_t)(ws+1376);
	i8 v857 = *(i8*)(intptr_t)v856;
	i8 v858 = (i8)(intptr_t)(ws+1376);
	i8 v859 = *(i8*)(intptr_t)v858;
	i8 v860 = v859+(+8);
	i8 v861 = *(i8*)(intptr_t)v860;
	i8 v862 = v857+v861;
	i8 v863 = (i8)(intptr_t)(ws+1368);
	i8 v864 = *(i8*)(intptr_t)v863;
	if (v862==v864) goto c01_00f3; else goto c01_00f4;

c01_00f3:;

	i8 v865 = (i8)(intptr_t)(ws+1376);
	i8 v866 = *(i8*)(intptr_t)v865;
	i8 v867 = v866+(+8);
	i8 v868 = *(i8*)(intptr_t)v867;
	i8 v869 = (i8)(intptr_t)(ws+1368);
	i8 v870 = *(i8*)(intptr_t)v869;
	i8 v871 = v870+(+8);
	i8 v872 = *(i8*)(intptr_t)v871;
	i8 v873 = v868+v872;
	i8 v874 = (i8)(intptr_t)(ws+1376);
	i8 v875 = *(i8*)(intptr_t)v874;
	i8 v876 = v875+(+8);
	*(i8*)(intptr_t)v876 = v873;

	i8 v877 = (i8)(intptr_t)(ws+1368);
	i8 v878 = *(i8*)(intptr_t)v877;
	i8 v879 = *(i8*)(intptr_t)v878;
	i8 v880 = (i8)(intptr_t)(ws+1376);
	i8 v881 = *(i8*)(intptr_t)v880;
	*(i8*)(intptr_t)v881 = v879;

c01_00f4:;

c01_00f0:;

c01_00d5:;

}
	void f36_AddFreeBlock(void);

// Free workspace at ws+1336 length ws+16
void f37_Free(void) {

	i8 v882 = (i8)(intptr_t)(ws+1336);
	i8 v883 = *(i8*)(intptr_t)v882;
	i8 v884 = (i8)+0;
	if (v883==v884) goto c01_00f9; else goto c01_00f8;

c01_00f8:;

	i8 v885 = (i8)(intptr_t)(ws+1336);
	i8 v886 = *(i8*)(intptr_t)v885;
	i8 v887 = v886+(-8);
	i8 v888 = (i8)(intptr_t)(ws+1344);
	*(i8*)(intptr_t)v888 = v887;

	i8 v889 = (i8)(intptr_t)(ws+1344);
	i8 v890 = *(i8*)(intptr_t)v889;
	*(i8*)(intptr_t)(ws+1352) = v890;
	i8 v891 = (i8)(intptr_t)(ws+1344);
	i8 v892 = *(i8*)(intptr_t)v891;
	i8 v893 = *(i8*)(intptr_t)v892;
	*(i8*)(intptr_t)(ws+1360) = v893;
	i8 v894 = (i8)(intptr_t)(f36_AddFreeBlock);

	((void(*)(void))(intptr_t)v894)();

c01_00f9:;

c01_00f5:;

}

// GetFreeMemory workspace at ws+1200 length ws+16
void f38_GetFreeMemory(void) {

	i8 v895 = (i8)+0;
	i8 v896 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v896 = v895;

	i8 v897 = (i8)(intptr_t)(ws+24);
	i8 v898 = *(i8*)(intptr_t)v897;
	i8 v899 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v899 = v898;

c01_00fa:;

	i8 v900 = (i8)(intptr_t)(ws+1208);
	i8 v901 = *(i8*)(intptr_t)v900;
	i8 v902 = (i8)+0;
	if (v901==v902) goto c01_00ff; else goto c01_00fe;

c01_00fe:;

	i8 v903 = (i8)(intptr_t)(ws+1200);
	i8 v904 = *(i8*)(intptr_t)v903;
	i8 v905 = (i8)(intptr_t)(ws+1208);
	i8 v906 = *(i8*)(intptr_t)v905;
	i8 v907 = v906+(+8);
	i8 v908 = *(i8*)(intptr_t)v907;
	i8 v909 = v904+v908;
	i8 v910 = (i8)(intptr_t)(ws+1200);
	*(i8*)(intptr_t)v910 = v909;

	i8 v911 = (i8)(intptr_t)(ws+1208);
	i8 v912 = *(i8*)(intptr_t)v911;
	i8 v913 = *(i8*)(intptr_t)v912;
	i8 v914 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v914 = v913;

	goto c01_00fa;

c01_00ff:;

}
	void f29_StrLen(void);
	void f35_Alloc(void);
	void f31_MemCopy(void);

// StrDup workspace at ws+1328 length ws+40
void f39_StrDup(void) {

	i8 v915 = (i8)(intptr_t)(ws+1328);
	i8 v916 = *(i8*)(intptr_t)v915;
	*(i8*)(intptr_t)(ws+1368) = v916;
	i8 v917 = (i8)(intptr_t)(f29_StrLen);

	((void(*)(void))(intptr_t)v917)();

	i8 v918 = *(i8*)(intptr_t)(ws+1376);
	i8 v919 = (i8)(intptr_t)(ws+1344);
	*(i8*)(intptr_t)v919 = v918;

	i8 v920 = (i8)(intptr_t)(ws+1344);
	i8 v921 = *(i8*)(intptr_t)v920;
	i8 v922 = v921+(+1);
	i8 v923 = (i8)(intptr_t)(ws+1352);
	*(i8*)(intptr_t)v923 = v922;

	i8 v924 = (i8)(intptr_t)(ws+1352);
	i8 v925 = *(i8*)(intptr_t)v924;
	*(i8*)(intptr_t)(ws+1368) = v925;
	i8 v926 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v926)();

	i8 v927 = *(i8*)(intptr_t)(ws+1376);
	i8 v928 = (i8)(intptr_t)(ws+1360);
	*(i8*)(intptr_t)v928 = v927;

	i8 v929 = (i8)(intptr_t)(ws+1360);
	i8 v930 = *(i8*)(intptr_t)v929;
	i8 v931 = (i8)(intptr_t)(ws+1336);
	*(i8*)(intptr_t)v931 = v930;

	i8 v932 = (i8)(intptr_t)(ws+1328);
	i8 v933 = *(i8*)(intptr_t)v932;
	*(i8*)(intptr_t)(ws+1368) = v933;
	i8 v934 = (i8)(intptr_t)(ws+1352);
	i8 v935 = *(i8*)(intptr_t)v934;
	*(i8*)(intptr_t)(ws+1376) = v935;
	i8 v936 = (i8)(intptr_t)(ws+1336);
	i8 v937 = *(i8*)(intptr_t)v936;
	*(i8*)(intptr_t)(ws+1384) = v937;
	i8 v938 = (i8)(intptr_t)(f31_MemCopy);

	((void(*)(void))(intptr_t)v938)();

}

// _fcb_init workspace at ws+1272 length ws+8
void f42__fcb_init(void) {

	i4 v939 = (i4)+0;
	i8 v940 = (i8)(intptr_t)(ws+1272);
	i8 v941 = *(i8*)(intptr_t)v940;
	i8 v942 = v941+(+4);
	*(i4*)(intptr_t)v942 = v939;

	i2 v943 = (i2)+0;
	i8 v944 = (i8)(intptr_t)(ws+1272);
	i8 v945 = *(i8*)(intptr_t)v944;
	i8 v946 = v945+(+8);
	*(i2*)(intptr_t)v946 = v943;

	i2 v947 = (i2)+0;
	i8 v948 = (i8)(intptr_t)(ws+1272);
	i8 v949 = *(i8*)(intptr_t)v948;
	i8 v950 = v949+(+10);
	*(i2*)(intptr_t)v950 = v947;

	i1 v951 = (i1)+0;
	i8 v952 = (i8)(intptr_t)(ws+1272);
	i8 v953 = *(i8*)(intptr_t)v952;
	i8 v954 = v953+(+524);
	*(i1*)(intptr_t)v954 = v951;

	i1 v955 = (i1)+0;
	i8 v956 = (i8)(intptr_t)(ws+1272);
	i8 v957 = *(i8*)(intptr_t)v956;
	i8 v958 = v957+(+525);
	*(i1*)(intptr_t)v958 = v955;

}

// _fcb_advance workspace at ws+1368 length ws+8
void f43__fcb_advance(void) {

	i8 v959 = (i8)(intptr_t)(ws+1368);
	i8 v960 = *(i8*)(intptr_t)v959;
	i8 v961 = v960+(+10);
	i2 v962 = *(i2*)(intptr_t)v961;
	i2 v963 = v962+(+1);
	i8 v964 = (i8)(intptr_t)(ws+1368);
	i8 v965 = *(i8*)(intptr_t)v964;
	i8 v966 = v965+(+10);
	*(i2*)(intptr_t)v966 = v963;

}
	void f40_FCBRawRead(void);
	void f43__fcb_advance(void);

// _fcb_fillbuffer workspace at ws+1336 length ws+18
void f44__fcb_fillbuffer(void) {

	i8 v967 = (i8)(intptr_t)(ws+1336);
	i8 v968 = *(i8*)(intptr_t)v967;
	i8 v969 = v968+(+4);
	i4 v970 = *(i4*)(intptr_t)v969;
	i8 v971 = (i8)(intptr_t)(ws+1336);
	i8 v972 = *(i8*)(intptr_t)v971;
	i8 v973 = v972+(+10);
	i2 v974 = *(i2*)(intptr_t)v973;
	i4 v975 = v974;
	i4 v976 = v970+v975;
	i8 v977 = (i8)(intptr_t)(ws+1348);
	*(i4*)(intptr_t)v977 = v976;

	i8 v978 = (i8)(intptr_t)(ws+1336);
	i8 v979 = *(i8*)(intptr_t)v978;
	*(i8*)(intptr_t)(ws+1360) = v979;
	i8 v980 = (i8)(intptr_t)(ws+1348);
	i4 v981 = *(i4*)(intptr_t)v980;
	*(i4*)(intptr_t)(ws+1368) = v981;
	i2 v982 = (i2)+512;
	*(i2*)(intptr_t)(ws+1372) = v982;
	i8 v983 = (i8)(intptr_t)(f40_FCBRawRead);

	((void(*)(void))(intptr_t)v983)();

	i2 v984 = *(i2*)(intptr_t)(ws+1374);
	i8 v985 = (i8)(intptr_t)(ws+1352);
	*(i2*)(intptr_t)v985 = v984;

	i8 v986 = (i8)(intptr_t)(ws+1352);
	i2 v987 = *(i2*)(intptr_t)v986;
	i8 v988 = (i8)(intptr_t)(ws+1336);
	i8 v989 = *(i8*)(intptr_t)v988;
	i8 v990 = v989+(+8);
	*(i2*)(intptr_t)v990 = v987;

	i1 v991 = (i1)+0;
	i8 v992 = (i8)(intptr_t)(ws+1344);
	*(i1*)(intptr_t)v992 = v991;

	i8 v993 = (i8)(intptr_t)(ws+1336);
	i8 v994 = *(i8*)(intptr_t)v993;
	i8 v995 = v994+(+524);
	i1 v996 = *(i1*)(intptr_t)v995;
	i1 v997 = v996&(+1);
	i1 v998 = (i1)+0;
	if (v997==v998) goto c01_0104; else goto c01_0103;

c01_0103:;

	return;

c01_0104:;

c01_0100:;

	i1 v999 = (i1)+2;
	i8 v1000 = (i8)(intptr_t)(ws+1336);
	i8 v1001 = *(i8*)(intptr_t)v1000;
	i8 v1002 = v1001+(+524);
	*(i1*)(intptr_t)v1002 = v999;

	i8 v1003 = (i8)(intptr_t)(ws+1348);
	i4 v1004 = *(i4*)(intptr_t)v1003;
	i8 v1005 = (i8)(intptr_t)(ws+1336);
	i8 v1006 = *(i8*)(intptr_t)v1005;
	i8 v1007 = v1006+(+4);
	*(i4*)(intptr_t)v1007 = v1004;

	i2 v1008 = (i2)+0;
	i8 v1009 = (i8)(intptr_t)(ws+1336);
	i8 v1010 = *(i8*)(intptr_t)v1009;
	i8 v1011 = v1010+(+10);
	*(i2*)(intptr_t)v1011 = v1008;

	i8 v1012 = (i8)(intptr_t)(ws+1336);
	i8 v1013 = *(i8*)(intptr_t)v1012;
	i8 v1014 = v1013+(+8);
	i2 v1015 = *(i2*)(intptr_t)v1014;
	i2 v1016 = (i2)+0;
	if (v1015==v1016) goto c01_0109; else goto c01_0108;

c01_0108:;

	i8 v1017 = (i8)(intptr_t)(ws+1336);
	i8 v1018 = *(i8*)(intptr_t)v1017;
	i8 v1019 = v1018+(+12);
	i1 v1020 = *(i1*)(intptr_t)v1019;
	i8 v1021 = (i8)(intptr_t)(ws+1344);
	*(i1*)(intptr_t)v1021 = v1020;

	i8 v1022 = (i8)(intptr_t)(ws+1336);
	i8 v1023 = *(i8*)(intptr_t)v1022;
	*(i8*)(intptr_t)(ws+1368) = v1023;
	i8 v1024 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1024)();

c01_0109:;

c01_0105:;

}
	void f41_FCBRawWrite(void);

// FCBFlush workspace at ws+1368 length ws+8
void f45_FCBFlush(void) {

	i8 v1025 = (i8)(intptr_t)(ws+1368);
	i8 v1026 = *(i8*)(intptr_t)v1025;
	i8 v1027 = v1026+(+524);
	i1 v1028 = *(i1*)(intptr_t)v1027;
	i1 v1029 = v1028&(+4);
	i1 v1030 = (i1)+0;
	if (v1029==v1030) goto c01_010e; else goto c01_010d;

c01_010d:;

	i8 v1031 = (i8)(intptr_t)(ws+1368);
	i8 v1032 = *(i8*)(intptr_t)v1031;
	i8 v1033 = v1032+(+525);
	i1 v1034 = *(i1*)(intptr_t)v1033;
	i1 v1035 = (i1)+0;
	if (v1034==v1035) goto c01_0113; else goto c01_0112;

c01_0112:;

	i8 v1036 = (i8)(intptr_t)(ws+1368);
	i8 v1037 = *(i8*)(intptr_t)v1036;
	i8 v1038 = v1037+(+524);
	i1 v1039 = *(i1*)(intptr_t)v1038;
	i1 v1040 = v1039|(+1);
	i8 v1041 = (i8)(intptr_t)(ws+1368);
	i8 v1042 = *(i8*)(intptr_t)v1041;
	i8 v1043 = v1042+(+524);
	*(i1*)(intptr_t)v1043 = v1040;

	goto c01_010f;

c01_0113:;

	i8 v1044 = (i8)(intptr_t)(ws+1368);
	i8 v1045 = *(i8*)(intptr_t)v1044;
	*(i8*)(intptr_t)(ws+1376) = v1045;
	i8 v1046 = (i8)(intptr_t)(ws+1368);
	i8 v1047 = *(i8*)(intptr_t)v1046;
	i8 v1048 = v1047+(+4);
	i4 v1049 = *(i4*)(intptr_t)v1048;
	*(i4*)(intptr_t)(ws+1384) = v1049;
	i8 v1050 = (i8)(intptr_t)(ws+1368);
	i8 v1051 = *(i8*)(intptr_t)v1050;
	i8 v1052 = v1051+(+10);
	i2 v1053 = *(i2*)(intptr_t)v1052;
	*(i2*)(intptr_t)(ws+1388) = v1053;
	i8 v1054 = (i8)(intptr_t)(f41_FCBRawWrite);

	((void(*)(void))(intptr_t)v1054)();

c01_010f:;

	i8 v1055 = (i8)(intptr_t)(ws+1368);
	i8 v1056 = *(i8*)(intptr_t)v1055;
	i8 v1057 = v1056+(+524);
	i1 v1058 = *(i1*)(intptr_t)v1057;
	i1 v1059 = v1058&(+1);
	i1 v1060 = (i1)+0;
	if (v1059==v1060) goto c01_0118; else goto c01_0117;

c01_0117:;

	return;

c01_0118:;

c01_0114:;

c01_010e:;

c01_010a:;

	i8 v1061 = (i8)(intptr_t)(ws+1368);
	i8 v1062 = *(i8*)(intptr_t)v1061;
	i8 v1063 = v1062+(+4);
	i4 v1064 = *(i4*)(intptr_t)v1063;
	i8 v1065 = (i8)(intptr_t)(ws+1368);
	i8 v1066 = *(i8*)(intptr_t)v1065;
	i8 v1067 = v1066+(+10);
	i2 v1068 = *(i2*)(intptr_t)v1067;
	i4 v1069 = v1068;
	i4 v1070 = v1064+v1069;
	i8 v1071 = (i8)(intptr_t)(ws+1368);
	i8 v1072 = *(i8*)(intptr_t)v1071;
	i8 v1073 = v1072+(+4);
	*(i4*)(intptr_t)v1073 = v1070;

	i1 v1074 = (i1)+0;
	i8 v1075 = (i8)(intptr_t)(ws+1368);
	i8 v1076 = *(i8*)(intptr_t)v1075;
	i8 v1077 = v1076+(+524);
	*(i1*)(intptr_t)v1077 = v1074;

	i2 v1078 = (i2)+0;
	i8 v1079 = (i8)(intptr_t)(ws+1368);
	i8 v1080 = *(i8*)(intptr_t)v1079;
	i8 v1081 = v1080+(+10);
	*(i2*)(intptr_t)v1081 = v1078;

	i2 v1082 = (i2)+0;
	i8 v1083 = (i8)(intptr_t)(ws+1368);
	i8 v1084 = *(i8*)(intptr_t)v1083;
	i8 v1085 = v1084+(+8);
	*(i2*)(intptr_t)v1085 = v1082;

}
	void f45_FCBFlush(void);
	void f43__fcb_advance(void);

// _fcb_flushbuffer workspace at ws+1352 length ws+9
void f46__fcb_flushbuffer(void) {

	i8 v1086 = (i8)(intptr_t)(ws+1352);
	i8 v1087 = *(i8*)(intptr_t)v1086;
	*(i8*)(intptr_t)(ws+1368) = v1087;
	i8 v1088 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1088)();

	i8 v1089 = (i8)(intptr_t)(ws+1352);
	i8 v1090 = *(i8*)(intptr_t)v1089;
	i8 v1091 = v1090+(+524);
	i1 v1092 = *(i1*)(intptr_t)v1091;
	i1 v1093 = v1092&(+1);
	i1 v1094 = (i1)+0;
	if (v1093==v1094) goto c01_011d; else goto c01_011c;

c01_011c:;

	return;

c01_011d:;

c01_0119:;

	i1 v1095 = (i1)+4;
	i8 v1096 = (i8)(intptr_t)(ws+1352);
	i8 v1097 = *(i8*)(intptr_t)v1096;
	i8 v1098 = v1097+(+524);
	*(i1*)(intptr_t)v1098 = v1095;

	i8 v1099 = (i8)(intptr_t)(ws+1360);
	i1 v1100 = *(i1*)(intptr_t)v1099;
	i8 v1101 = (i8)(intptr_t)(ws+1352);
	i8 v1102 = *(i8*)(intptr_t)v1101;
	i8 v1103 = v1102+(+12);
	*(i1*)(intptr_t)v1103 = v1100;

	i8 v1104 = (i8)(intptr_t)(ws+1352);
	i8 v1105 = *(i8*)(intptr_t)v1104;
	*(i8*)(intptr_t)(ws+1368) = v1105;
	i8 v1106 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1106)();

}
	void f45_FCBFlush(void);
	void f44__fcb_fillbuffer(void);
	void f43__fcb_advance(void);

// FCBGetChar workspace at ws+1320 length ws+10
void f47_FCBGetChar(void) {

	i8 v1107 = (i8)(intptr_t)(ws+1320);
	i8 v1108 = *(i8*)(intptr_t)v1107;
	i8 v1109 = v1108+(+524);
	i1 v1110 = *(i1*)(intptr_t)v1109;
	i1 v1111 = v1110&(+4);
	i1 v1112 = (i1)+0;
	if (v1111==v1112) goto c01_0122; else goto c01_0121;

c01_0121:;

	i8 v1113 = (i8)(intptr_t)(ws+1320);
	i8 v1114 = *(i8*)(intptr_t)v1113;
	*(i8*)(intptr_t)(ws+1368) = v1114;
	i8 v1115 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1115)();

c01_0122:;

c01_011e:;

	i8 v1116 = (i8)(intptr_t)(ws+1320);
	i8 v1117 = *(i8*)(intptr_t)v1116;
	i8 v1118 = v1117+(+10);
	i2 v1119 = *(i2*)(intptr_t)v1118;
	i8 v1120 = (i8)(intptr_t)(ws+1320);
	i8 v1121 = *(i8*)(intptr_t)v1120;
	i8 v1122 = v1121+(+8);
	i2 v1123 = *(i2*)(intptr_t)v1122;
	if (v1119==v1123) goto c01_0126; else goto c01_0127;

c01_0126:;

	i8 v1124 = (i8)(intptr_t)(ws+1320);
	i8 v1125 = *(i8*)(intptr_t)v1124;
	*(i8*)(intptr_t)(ws+1336) = v1125;
	i8 v1126 = (i8)(intptr_t)(f44__fcb_fillbuffer);

	((void(*)(void))(intptr_t)v1126)();

	i1 v1127 = *(i1*)(intptr_t)(ws+1344);
	i8 v1128 = (i8)(intptr_t)(ws+1329);
	*(i1*)(intptr_t)v1128 = v1127;

	i8 v1129 = (i8)(intptr_t)(ws+1329);
	i1 v1130 = *(i1*)(intptr_t)v1129;
	i8 v1131 = (i8)(intptr_t)(ws+1328);
	*(i1*)(intptr_t)v1131 = v1130;

	goto c01_0123;

c01_0127:;

	i8 v1132 = (i8)(intptr_t)(ws+1320);
	i8 v1133 = *(i8*)(intptr_t)v1132;
	i8 v1134 = v1133+(+12);
	i8 v1135 = (i8)(intptr_t)(ws+1320);
	i8 v1136 = *(i8*)(intptr_t)v1135;
	i8 v1137 = v1136+(+10);
	i2 v1138 = *(i2*)(intptr_t)v1137;
	i8 v1139 = v1138;
	i8 v1140 = v1134+v1139;
	i1 v1141 = *(i1*)(intptr_t)v1140;
	i8 v1142 = (i8)(intptr_t)(ws+1328);
	*(i1*)(intptr_t)v1142 = v1141;

	i8 v1143 = (i8)(intptr_t)(ws+1320);
	i8 v1144 = *(i8*)(intptr_t)v1143;
	*(i8*)(intptr_t)(ws+1368) = v1144;
	i8 v1145 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1145)();

c01_0123:;

}
	void f45_FCBFlush(void);
	void f46__fcb_flushbuffer(void);
	void f43__fcb_advance(void);

// FCBPutChar workspace at ws+1336 length ws+9
void f48_FCBPutChar(void) {

	i8 v1146 = (i8)(intptr_t)(ws+1336);
	i8 v1147 = *(i8*)(intptr_t)v1146;
	i8 v1148 = v1147+(+524);
	i1 v1149 = *(i1*)(intptr_t)v1148;
	i1 v1150 = v1149&(+2);
	i1 v1151 = (i1)+0;
	if (v1150==v1151) goto c01_012c; else goto c01_012b;

c01_012b:;

	i8 v1152 = (i8)(intptr_t)(ws+1336);
	i8 v1153 = *(i8*)(intptr_t)v1152;
	*(i8*)(intptr_t)(ws+1368) = v1153;
	i8 v1154 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1154)();

c01_012c:;

c01_0128:;

	i8 v1155 = (i8)(intptr_t)(ws+1336);
	i8 v1156 = *(i8*)(intptr_t)v1155;
	i8 v1157 = v1156+(+10);
	i2 v1158 = *(i2*)(intptr_t)v1157;
	i2 v1159 = (i2)+512;
	if (v1158==v1159) goto c01_0130; else goto c01_0131;

c01_0130:;

	i8 v1160 = (i8)(intptr_t)(ws+1336);
	i8 v1161 = *(i8*)(intptr_t)v1160;
	*(i8*)(intptr_t)(ws+1352) = v1161;
	i8 v1162 = (i8)(intptr_t)(ws+1344);
	i1 v1163 = *(i1*)(intptr_t)v1162;
	*(i1*)(intptr_t)(ws+1360) = v1163;
	i8 v1164 = (i8)(intptr_t)(f46__fcb_flushbuffer);

	((void(*)(void))(intptr_t)v1164)();

	goto c01_012d;

c01_0131:;

	i8 v1165 = (i8)(intptr_t)(ws+1344);
	i1 v1166 = *(i1*)(intptr_t)v1165;
	i8 v1167 = (i8)(intptr_t)(ws+1336);
	i8 v1168 = *(i8*)(intptr_t)v1167;
	i8 v1169 = v1168+(+12);
	i8 v1170 = (i8)(intptr_t)(ws+1336);
	i8 v1171 = *(i8*)(intptr_t)v1170;
	i8 v1172 = v1171+(+10);
	i2 v1173 = *(i2*)(intptr_t)v1172;
	i8 v1174 = v1173;
	i8 v1175 = v1169+v1174;
	*(i1*)(intptr_t)v1175 = v1166;

	i8 v1176 = (i8)(intptr_t)(ws+1336);
	i8 v1177 = *(i8*)(intptr_t)v1176;
	*(i8*)(intptr_t)(ws+1368) = v1177;
	i8 v1178 = (i8)(intptr_t)(f43__fcb_advance);

	((void(*)(void))(intptr_t)v1178)();

c01_012d:;

	i8 v1179 = (i8)(intptr_t)(ws+1336);
	i8 v1180 = *(i8*)(intptr_t)v1179;
	i8 v1181 = v1180+(+524);
	i1 v1182 = *(i1*)(intptr_t)v1181;
	i1 v1183 = v1182|(+4);
	i8 v1184 = (i8)(intptr_t)(ws+1336);
	i8 v1185 = *(i8*)(intptr_t)v1184;
	i8 v1186 = v1185+(+524);
	*(i1*)(intptr_t)v1186 = v1183;

}

// FCBRawRead workspace at ws+1360 length ws+36
void f40_FCBRawRead(void) {

	i8 v1262 = (i8)(intptr_t)(ws+1360);
	i8 v1263 = *(i8*)(intptr_t)v1262;
	i4 v1264 = *(i4*)(intptr_t)v1263;
	i8 v1265 = (i8)(intptr_t)(ws+1376);
	*(i4*)(intptr_t)v1265 = v1264;

	i8 v1266 = (i8)(intptr_t)(ws+1360);
	i8 v1267 = *(i8*)(intptr_t)v1266;
	i8 v1268 = v1267+(+12);
	i8 v1269 = (i8)(intptr_t)(ws+1384);
	*(i8*)(intptr_t)v1269 = v1268;


	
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



	i8 v1270 = (i8)(intptr_t)(ws+1392);
	i4 v1271 = *(i4*)(intptr_t)v1270;
	i4 v1272 = (i4)-1;
	if (v1271==v1272) goto c01_014d; else goto c01_014e;

c01_014d:;

	i2 v1273 = (i2)+0;
	i8 v1274 = (i8)(intptr_t)(ws+1374);
	*(i2*)(intptr_t)v1274 = v1273;

	i8 v1275 = (i8)(intptr_t)(ws+1360);
	i8 v1276 = *(i8*)(intptr_t)v1275;
	i8 v1277 = v1276+(+524);
	i1 v1278 = *(i1*)(intptr_t)v1277;
	i1 v1279 = v1278|(+1);
	i8 v1280 = (i8)(intptr_t)(ws+1360);
	i8 v1281 = *(i8*)(intptr_t)v1280;
	i8 v1282 = v1281+(+524);
	*(i1*)(intptr_t)v1282 = v1279;

	goto c01_014a;

c01_014e:;

	i8 v1283 = (i8)(intptr_t)(ws+1392);
	i4 v1284 = *(i4*)(intptr_t)v1283;
	i2 v1285 = (s2)(s4)v1284;
	i8 v1286 = (i8)(intptr_t)(ws+1374);
	*(i2*)(intptr_t)v1286 = v1285;

c01_014a:;

}

// FCBRawWrite workspace at ws+1376 length ws+36
void f41_FCBRawWrite(void) {

	i8 v1287 = (i8)(intptr_t)(ws+1376);
	i8 v1288 = *(i8*)(intptr_t)v1287;
	i4 v1289 = *(i4*)(intptr_t)v1288;
	i8 v1290 = (i8)(intptr_t)(ws+1392);
	*(i4*)(intptr_t)v1290 = v1289;

	i8 v1291 = (i8)(intptr_t)(ws+1376);
	i8 v1292 = *(i8*)(intptr_t)v1291;
	i8 v1293 = v1292+(+12);
	i8 v1294 = (i8)(intptr_t)(ws+1400);
	*(i8*)(intptr_t)v1294 = v1293;


	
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



	i8 v1295 = (i8)(intptr_t)(ws+1408);
	i4 v1296 = *(i4*)(intptr_t)v1295;
	i4 v1297 = (i4)-1;
	if (v1296==v1297) goto c01_0152; else goto c01_0153;

c01_0152:;

	i8 v1298 = (i8)(intptr_t)(ws+1376);
	i8 v1299 = *(i8*)(intptr_t)v1298;
	i8 v1300 = v1299+(+524);
	i1 v1301 = *(i1*)(intptr_t)v1300;
	i1 v1302 = v1301|(+1);
	i8 v1303 = (i8)(intptr_t)(ws+1376);
	i8 v1304 = *(i8*)(intptr_t)v1303;
	i8 v1305 = v1304+(+524);
	*(i1*)(intptr_t)v1305 = v1302;

c01_0153:;

c01_014f:;

}
	void f42__fcb_init(void);

// fcb_i_open workspace at ws+1240 length ws+28
void f52_fcb_i_open(void) {

	i8 v1306 = (i8)(intptr_t)(ws+1240);
	i8 v1307 = *(i8*)(intptr_t)v1306;
	*(i8*)(intptr_t)(ws+1272) = v1307;
	i8 v1308 = (i8)(intptr_t)(f42__fcb_init);

	((void(*)(void))(intptr_t)v1308)();


	
errno = 0; 


	
*(i4*)(intptr_t)(ws+1264) 
 = open((char*)(intptr_t) 
*(i8*)(intptr_t)(ws+1248) 
,  
*(i4*)(intptr_t)(ws+1256) 
,  
(+438)
); 



	i8 v1309 = (i8)(intptr_t)(ws+1264);
	i4 v1310 = *(i4*)(intptr_t)v1309;
	i8 v1311 = (i8)(intptr_t)(ws+1240);
	i8 v1312 = *(i8*)(intptr_t)v1311;
	*(i4*)(intptr_t)v1312 = v1310;

	i8 v1313 = (i8)(intptr_t)(ws+1264);
	i4 v1314 = *(i4*)(intptr_t)v1313;
	i4 v1315 = (i4)+0;
	if ((s4)v1314<(s4)v1315) goto c01_0157; else goto c01_0158;

c01_0157:;


	
*(i1*)(intptr_t)(ws+1260) 
 = errno; 



	goto c01_0154;

c01_0158:;

	i1 v1316 = (i1)+0;
	i8 v1317 = (i8)(intptr_t)(ws+1260);
	*(i1*)(intptr_t)v1317 = v1316;

c01_0154:;

}
	void f52_fcb_i_open(void);

// FCBOpenIn workspace at ws+1200 length ws+18
void f53_FCBOpenIn(void) {

	i8 v1318 = (i8)(intptr_t)(ws+1200);
	i8 v1319 = *(i8*)(intptr_t)v1318;
	*(i8*)(intptr_t)(ws+1240) = v1319;
	i8 v1320 = (i8)(intptr_t)(ws+1208);
	i8 v1321 = *(i8*)(intptr_t)v1320;
	*(i8*)(intptr_t)(ws+1248) = v1321;
	i4 v1322 = (i4)+0;
	*(i4*)(intptr_t)(ws+1256) = v1322;
	i8 v1323 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1323)();

	i1 v1324 = *(i1*)(intptr_t)(ws+1260);
	i8 v1325 = (i8)(intptr_t)(ws+1217);
	*(i1*)(intptr_t)v1325 = v1324;

	i8 v1326 = (i8)(intptr_t)(ws+1217);
	i1 v1327 = *(i1*)(intptr_t)v1326;
	i8 v1328 = (i8)(intptr_t)(ws+1216);
	*(i1*)(intptr_t)v1328 = v1327;

}
	void f52_fcb_i_open(void);

// FCBOpenOut workspace at ws+1216 length ws+18
void f55_FCBOpenOut(void) {

	i8 v1340 = (i8)(intptr_t)(ws+1216);
	i8 v1341 = *(i8*)(intptr_t)v1340;
	*(i8*)(intptr_t)(ws+1240) = v1341;
	i8 v1342 = (i8)(intptr_t)(ws+1224);
	i8 v1343 = *(i8*)(intptr_t)v1342;
	*(i8*)(intptr_t)(ws+1248) = v1343;
	i4 v1344 = (i4)+578;
	*(i4*)(intptr_t)(ws+1256) = v1344;
	i8 v1345 = (i8)(intptr_t)(f52_fcb_i_open);

	((void(*)(void))(intptr_t)v1345)();

	i1 v1346 = *(i1*)(intptr_t)(ws+1260);
	i8 v1347 = (i8)(intptr_t)(ws+1233);
	*(i1*)(intptr_t)v1347 = v1346;

	i8 v1348 = (i8)(intptr_t)(ws+1233);
	i1 v1349 = *(i1*)(intptr_t)v1348;
	i8 v1350 = (i8)(intptr_t)(ws+1232);
	*(i1*)(intptr_t)v1350 = v1349;

}
	void f45_FCBFlush(void);

// FCBClose workspace at ws+1208 length ws+16
void f56_FCBClose(void) {

	i8 v1351 = (i8)(intptr_t)(ws+1208);
	i8 v1352 = *(i8*)(intptr_t)v1351;
	*(i8*)(intptr_t)(ws+1368) = v1352;
	i8 v1353 = (i8)(intptr_t)(f45_FCBFlush);

	((void(*)(void))(intptr_t)v1353)();

	i8 v1354 = (i8)(intptr_t)(ws+1208);
	i8 v1355 = *(i8*)(intptr_t)v1354;
	i4 v1356 = *(i4*)(intptr_t)v1355;
	i8 v1357 = (i8)(intptr_t)(ws+1220);
	*(i4*)(intptr_t)v1357 = v1356;


	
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

	i8 v1435 = (i8)(intptr_t)c01_s000b;
	*(i8*)(intptr_t)(ws+1392) = v1435;
	i8 v1436 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1436)();

	i8 v1437 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1437)();

}
const i1 c01_s000c[] = { 0x65,0x72,0x72,0x6f,0x72,0x3a,0x20,0 };
	void f11_print(void);
	void f11_print(void);
	void f12_print_nl(void);
	void f5_ExitWithError(void);

// FatalError workspace at ws+1312 length ws+8
void f62_FatalError(void) {

	i8 v1438 = (i8)(intptr_t)c01_s000c;
	*(i8*)(intptr_t)(ws+1392) = v1438;
	i8 v1439 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1439)();

	i8 v1440 = (i8)(intptr_t)(ws+1312);
	i8 v1441 = *(i8*)(intptr_t)v1440;
	*(i8*)(intptr_t)(ws+1392) = v1441;
	i8 v1442 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1442)();

	i8 v1443 = (i8)(intptr_t)(f12_print_nl);

	((void(*)(void))(intptr_t)v1443)();

	i8 v1444 = (i8)(intptr_t)(f5_ExitWithError);

	((void(*)(void))(intptr_t)v1444)();

}
	void f35_Alloc(void);

// E_b8 workspace at ws+1304 length ws+24
void f63_E_b8(void) {

	i8 v1445 = (i8)(intptr_t)(ws+1112);
	i8 v1446 = *(i8*)(intptr_t)v1445;
	i8 v1447 = (i8)+0;
	if (v1446==v1447) goto c01_0170; else goto c01_016f;

c01_016f:;

	i8 v1448 = (i8)(intptr_t)(ws+1112);
	i8 v1449 = *(i8*)(intptr_t)v1448;
	i8 v1450 = v1449+(+16);
	i8 v1451 = *(i8*)(intptr_t)v1450;
	i8 v1452 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1452 = v1451;

	i8 v1453 = (i8)(intptr_t)(ws+1312);
	i8 v1454 = *(i8*)(intptr_t)v1453;
	i8 v1455 = v1454+(+255);
	i1 v1456 = *(i1*)(intptr_t)v1455;
	i1 v1457 = (i1)+255;
	if (v1456==v1457) goto c01_0174; else goto c01_0175;

c01_0174:;

	i8 v1458 = (i8)+264;
	*(i8*)(intptr_t)(ws+1368) = v1458;
	i8 v1459 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1459)();

	i8 v1460 = *(i8*)(intptr_t)(ws+1376);
	i8 v1461 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v1461 = v1460;

	i8 v1462 = (i8)(intptr_t)(ws+1320);
	i8 v1463 = *(i8*)(intptr_t)v1462;
	i8 v1464 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1464 = v1463;

	i8 v1465 = (i8)(intptr_t)(ws+1312);
	i8 v1466 = *(i8*)(intptr_t)v1465;
	i8 v1467 = (i8)(intptr_t)(ws+1112);
	i8 v1468 = *(i8*)(intptr_t)v1467;
	i8 v1469 = v1468+(+16);
	i8 v1470 = *(i8*)(intptr_t)v1469;
	i8 v1471 = v1470+(+256);
	*(i8*)(intptr_t)v1471 = v1466;

	i8 v1472 = (i8)(intptr_t)(ws+1312);
	i8 v1473 = *(i8*)(intptr_t)v1472;
	i8 v1474 = (i8)(intptr_t)(ws+1112);
	i8 v1475 = *(i8*)(intptr_t)v1474;
	i8 v1476 = v1475+(+16);
	*(i8*)(intptr_t)v1476 = v1473;

c01_0175:;

c01_0171:;

	i8 v1477 = (i8)(intptr_t)(ws+1304);
	i1 v1478 = *(i1*)(intptr_t)v1477;
	i8 v1479 = (i8)(intptr_t)(ws+1312);
	i8 v1480 = *(i8*)(intptr_t)v1479;
	i8 v1481 = (i8)(intptr_t)(ws+1312);
	i8 v1482 = *(i8*)(intptr_t)v1481;
	i8 v1483 = v1482+(+255);
	i1 v1484 = *(i1*)(intptr_t)v1483;
	i8 v1485 = v1484;
	i8 v1486 = v1480+v1485;
	*(i1*)(intptr_t)v1486 = v1478;

	i8 v1487 = (i8)(intptr_t)(ws+1312);
	i8 v1488 = *(i8*)(intptr_t)v1487;
	i8 v1489 = v1488+(+255);
	i1 v1490 = *(i1*)(intptr_t)v1489;
	i1 v1491 = v1490+(+1);
	i8 v1492 = (i8)(intptr_t)(ws+1312);
	i8 v1493 = *(i8*)(intptr_t)v1492;
	i8 v1494 = v1493+(+255);
	*(i1*)(intptr_t)v1494 = v1491;

	i8 v1495 = (i8)(intptr_t)(ws+1112);
	i8 v1496 = *(i8*)(intptr_t)v1495;
	i8 v1497 = v1496+(+24);
	i2 v1498 = *(i2*)(intptr_t)v1497;
	i2 v1499 = v1498+(+1);
	i8 v1500 = (i8)(intptr_t)(ws+1112);
	i8 v1501 = *(i8*)(intptr_t)v1500;
	i8 v1502 = v1501+(+24);
	*(i2*)(intptr_t)v1502 = v1499;

c01_0170:;

c01_016c:;

}
	void f63_E_b8(void);

// E workspace at ws+1280 length ws+9
void f64_E(void) {

c01_0176:;

	i8 v1503 = (i8)(intptr_t)(ws+1280);
	i8 v1504 = *(i8*)(intptr_t)v1503;
	i1 v1505 = *(i1*)(intptr_t)v1504;
	i8 v1506 = (i8)(intptr_t)(ws+1288);
	*(i1*)(intptr_t)v1506 = v1505;

	i8 v1507 = (i8)(intptr_t)(ws+1280);
	i8 v1508 = *(i8*)(intptr_t)v1507;
	i8 v1509 = v1508+(+1);
	i8 v1510 = (i8)(intptr_t)(ws+1280);
	*(i8*)(intptr_t)v1510 = v1509;

	i8 v1511 = (i8)(intptr_t)(ws+1288);
	i1 v1512 = *(i1*)(intptr_t)v1511;
	i1 v1513 = (i1)+0;
	if (v1512==v1513) goto c01_017b; else goto c01_017c;

c01_017b:;

	goto c01_0177;

c01_017c:;

c01_0178:;

	i8 v1514 = (i8)(intptr_t)(ws+1288);
	i1 v1515 = *(i1*)(intptr_t)v1514;
	*(i1*)(intptr_t)(ws+1304) = v1515;
	i8 v1516 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1516)();

	goto c01_0176;

c01_0177:;

}
	void f63_E_b8(void);
	void f63_E_b8(void);

// E_b16 workspace at ws+1296 length ws+2
void f65_E_b16(void) {

	i8 v1517 = (i8)(intptr_t)(ws+1296);
	i2 v1518 = *(i2*)(intptr_t)v1517;
	i1 v1519 = v1518;
	*(i1*)(intptr_t)(ws+1304) = v1519;
	i8 v1520 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1520)();

	i8 v1521 = (i8)(intptr_t)(ws+1296);
	i2 v1522 = *(i2*)(intptr_t)v1521;
	i1 v1523 = (i1)+8;
	i2 v1524 = ((i2)v1522)>>v1523;
	i1 v1525 = v1524;
	*(i1*)(intptr_t)(ws+1304) = v1525;
	i8 v1526 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1526)();

}
	void f35_Alloc(void);
	void f35_Alloc(void);

// EmitterPushChunk workspace at ws+1296 length ws+24
void f67_EmitterPushChunk(void) {

	i8 v1537 = (i8)+26;
	*(i8*)(intptr_t)(ws+1368) = v1537;
	i8 v1538 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1538)();

	i8 v1539 = *(i8*)(intptr_t)(ws+1376);
	i8 v1540 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1540 = v1539;

	i8 v1541 = (i8)(intptr_t)(ws+1296);
	i8 v1542 = *(i8*)(intptr_t)v1541;
	i8 v1543 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1543 = v1542;

	i8 v1544 = (i8)+264;
	*(i8*)(intptr_t)(ws+1368) = v1544;
	i8 v1545 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1545)();

	i8 v1546 = *(i8*)(intptr_t)(ws+1376);
	i8 v1547 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1547 = v1546;

	i8 v1548 = (i8)(intptr_t)(ws+1312);
	i8 v1549 = *(i8*)(intptr_t)v1548;
	i8 v1550 = (i8)(intptr_t)(ws+1304);
	i8 v1551 = *(i8*)(intptr_t)v1550;
	i8 v1552 = v1551+(+16);
	*(i8*)(intptr_t)v1552 = v1549;

	i8 v1553 = (i8)(intptr_t)(ws+1304);
	i8 v1554 = *(i8*)(intptr_t)v1553;
	i8 v1555 = v1554+(+16);
	i8 v1556 = *(i8*)(intptr_t)v1555;
	i8 v1557 = (i8)(intptr_t)(ws+1304);
	i8 v1558 = *(i8*)(intptr_t)v1557;
	i8 v1559 = v1558+(+8);
	*(i8*)(intptr_t)v1559 = v1556;

	i8 v1560 = (i8)(intptr_t)(ws+1112);
	i8 v1561 = *(i8*)(intptr_t)v1560;
	i8 v1562 = (i8)(intptr_t)(ws+1304);
	i8 v1563 = *(i8*)(intptr_t)v1562;
	*(i8*)(intptr_t)v1563 = v1561;

	i8 v1564 = (i8)(intptr_t)(ws+1304);
	i8 v1565 = *(i8*)(intptr_t)v1564;
	i8 v1566 = (i8)(intptr_t)(ws+1112);
	*(i8*)(intptr_t)v1566 = v1565;

}
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f48_FCBPutChar(void);
	void f37_Free(void);
	void f37_Free(void);

// EmitterPopChunk workspace at ws+1296 length ws+40
void f68_EmitterPopChunk(void) {

	i8 v1567 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1567;
	i8 v1568 = (i8)(intptr_t)(ws+1296);
	i1 v1569 = *(i1*)(intptr_t)v1568;
	*(i1*)(intptr_t)(ws+1344) = v1569;
	i8 v1570 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1570)();

	i8 v1571 = (i8)(intptr_t)(ws+1112);
	i8 v1572 = *(i8*)(intptr_t)v1571;
	i8 v1573 = v1572+(+24);
	i2 v1574 = *(i2*)(intptr_t)v1573;
	i8 v1575 = (i8)(intptr_t)(ws+1298);
	*(i2*)(intptr_t)v1575 = v1574;

	i8 v1576 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1576;
	i8 v1577 = (i8)(intptr_t)(ws+1298);
	i2 v1578 = *(i2*)(intptr_t)v1577;
	i1 v1579 = v1578;
	*(i1*)(intptr_t)(ws+1344) = v1579;
	i8 v1580 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1580)();

	i8 v1581 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1581;
	i8 v1582 = (i8)(intptr_t)(ws+1298);
	i2 v1583 = *(i2*)(intptr_t)v1582;
	i1 v1584 = (i1)+8;
	i2 v1585 = ((i2)v1583)>>v1584;
	i1 v1586 = v1585;
	*(i1*)(intptr_t)(ws+1344) = v1586;
	i8 v1587 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1587)();

	i8 v1588 = (i8)(intptr_t)(ws+1112);
	i8 v1589 = *(i8*)(intptr_t)v1588;
	i8 v1590 = v1589+(+8);
	i8 v1591 = *(i8*)(intptr_t)v1590;
	i8 v1592 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1592 = v1591;

c01_017d:;

	i8 v1593 = (i8)(intptr_t)(ws+1304);
	i8 v1594 = *(i8*)(intptr_t)v1593;
	i8 v1595 = (i8)+0;
	if (v1594==v1595) goto c01_0182; else goto c01_0181;

c01_0181:;

	i1 v1596 = (i1)+0;
	i8 v1597 = (i8)(intptr_t)(ws+1312);
	*(i1*)(intptr_t)v1597 = v1596;

c01_0183:;

	i8 v1598 = (i8)(intptr_t)(ws+1312);
	i1 v1599 = *(i1*)(intptr_t)v1598;
	i8 v1600 = (i8)(intptr_t)(ws+1304);
	i8 v1601 = *(i8*)(intptr_t)v1600;
	i8 v1602 = v1601+(+255);
	i1 v1603 = *(i1*)(intptr_t)v1602;
	if (v1599==v1603) goto c01_0188; else goto c01_0187;

c01_0187:;

	i8 v1604 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1604;
	i8 v1605 = (i8)(intptr_t)(ws+1304);
	i8 v1606 = *(i8*)(intptr_t)v1605;
	i8 v1607 = (i8)(intptr_t)(ws+1312);
	i1 v1608 = *(i1*)(intptr_t)v1607;
	i8 v1609 = v1608;
	i8 v1610 = v1606+v1609;
	i1 v1611 = *(i1*)(intptr_t)v1610;
	*(i1*)(intptr_t)(ws+1344) = v1611;
	i8 v1612 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1612)();

	i8 v1613 = (i8)(intptr_t)(ws+1312);
	i1 v1614 = *(i1*)(intptr_t)v1613;
	i1 v1615 = v1614+(+1);
	i8 v1616 = (i8)(intptr_t)(ws+1312);
	*(i1*)(intptr_t)v1616 = v1615;

	goto c01_0183;

c01_0188:;

	i8 v1617 = (i8)(intptr_t)(ws+1304);
	i8 v1618 = *(i8*)(intptr_t)v1617;
	i8 v1619 = v1618+(+256);
	i8 v1620 = *(i8*)(intptr_t)v1619;
	i8 v1621 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v1621 = v1620;

	i8 v1622 = (i8)(intptr_t)(ws+1304);
	i8 v1623 = *(i8*)(intptr_t)v1622;
	*(i8*)(intptr_t)(ws+1336) = v1623;
	i8 v1624 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1624)();

	i8 v1625 = (i8)(intptr_t)(ws+1320);
	i8 v1626 = *(i8*)(intptr_t)v1625;
	i8 v1627 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1627 = v1626;

	goto c01_017d;

c01_0182:;

	i8 v1628 = (i8)(intptr_t)(ws+1112);
	i8 v1629 = *(i8*)(intptr_t)v1628;
	i8 v1630 = *(i8*)(intptr_t)v1629;
	i8 v1631 = (i8)(intptr_t)(ws+1328);
	*(i8*)(intptr_t)v1631 = v1630;

	i8 v1632 = (i8)(intptr_t)(ws+1112);
	i8 v1633 = *(i8*)(intptr_t)v1632;
	*(i8*)(intptr_t)(ws+1336) = v1633;
	i8 v1634 = (i8)(intptr_t)(f37_Free);

	((void(*)(void))(intptr_t)v1634)();

	i8 v1635 = (i8)(intptr_t)(ws+1328);
	i8 v1636 = *(i8*)(intptr_t)v1635;
	i8 v1637 = (i8)(intptr_t)(ws+1112);
	*(i8*)(intptr_t)v1637 = v1636;

}
	void f55_FCBOpenOut(void);
const i1 c01_s000d[] = { 0x63,0x61,0x6e,0x6e,0x6f,0x74,0x20,0x6f,0x70,0x65,0x6e,0x20,0x6f,0x75,0x74,0x70,0x75,0x74,0x20,0x66,0x69,0x6c,0x65,0 };
	void f62_FatalError(void);

// EmitterOpenfile workspace at ws+1200 length ws+9
void f69_EmitterOpenfile(void) {

	i8 v1638 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1216) = v1638;
	i8 v1639 = (i8)(intptr_t)(ws+1200);
	i8 v1640 = *(i8*)(intptr_t)v1639;
	*(i8*)(intptr_t)(ws+1224) = v1640;
	i8 v1641 = (i8)(intptr_t)(f55_FCBOpenOut);

	((void(*)(void))(intptr_t)v1641)();

	i1 v1642 = *(i1*)(intptr_t)(ws+1232);
	i8 v1643 = (i8)(intptr_t)(ws+1208);
	*(i1*)(intptr_t)v1643 = v1642;

	i8 v1644 = (i8)(intptr_t)(ws+1208);
	i1 v1645 = *(i1*)(intptr_t)v1644;
	i1 v1646 = (i1)+0;
	if (v1645==v1646) goto c01_018d; else goto c01_018c;

c01_018c:;

	i8 v1647 = (i8)(intptr_t)c01_s000d;
	*(i8*)(intptr_t)(ws+1312) = v1647;
	i8 v1648 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1648)();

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

	i8 v1649 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1649;
	i1 v1650 = (i1)+69;
	*(i1*)(intptr_t)(ws+1344) = v1650;
	i8 v1651 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1651)();

	i8 v1652 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1652;
	i1 v1653 = (i1)+0;
	*(i1*)(intptr_t)(ws+1344) = v1653;
	i8 v1654 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1654)();

	i8 v1655 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1336) = v1655;
	i1 v1656 = (i1)+0;
	*(i1*)(intptr_t)(ws+1344) = v1656;
	i8 v1657 = (i8)(intptr_t)(f48_FCBPutChar);

	((void(*)(void))(intptr_t)v1657)();

	i8 v1658 = (i8)(intptr_t)(ws+584);
	*(i8*)(intptr_t)(ws+1208) = v1658;
	i8 v1659 = (i8)(intptr_t)(f56_FCBClose);

	((void(*)(void))(intptr_t)v1659)();

	i1 v1660 = *(i1*)(intptr_t)(ws+1216);
	i8 v1661 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v1661 = v1660;

	i8 v1662 = (i8)(intptr_t)(ws+1200);
	i1 v1663 = *(i1*)(intptr_t)v1662;
	i1 v1664 = (i1)+0;
	if (v1663==v1664) goto c01_0192; else goto c01_0191;

c01_0191:;

	i8 v1665 = (i8)(intptr_t)c01_s000e;
	*(i8*)(intptr_t)(ws+1312) = v1665;
	i8 v1666 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1666)();

c01_0192:;

c01_018e:;

}
	void f67_EmitterPushChunk(void);
	void f65_E_b16(void);
	void f64_E(void);
	void f68_EmitterPopChunk(void);

// EmitterDeclareSubroutine workspace at ws+1256 length ws+16
void f71_EmitterDeclareSubroutine(void) {

	i8 v1667 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1667)();

	i8 v1668 = (i8)(intptr_t)(ws+1256);
	i2 v1669 = *(i2*)(intptr_t)v1668;
	*(i2*)(intptr_t)(ws+1296) = v1669;
	i8 v1670 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1670)();

	i8 v1671 = (i8)(intptr_t)(ws+1264);
	i8 v1672 = *(i8*)(intptr_t)v1671;
	*(i8*)(intptr_t)(ws+1280) = v1672;
	i8 v1673 = (i8)(intptr_t)(f64_E);

	((void(*)(void))(intptr_t)v1673)();

	i1 v1674 = (i1)+78;
	*(i1*)(intptr_t)(ws+1296) = v1674;
	i8 v1675 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1675)();

}
	void f67_EmitterPushChunk(void);
	void f65_E_b16(void);
	void f64_E(void);
	void f68_EmitterPopChunk(void);

// EmitterDeclareExternal workspace at ws+1264 length ws+16
void f72_EmitterDeclareExternal(void) {

	i8 v1676 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1676)();

	i8 v1677 = (i8)(intptr_t)(ws+1264);
	i2 v1678 = *(i2*)(intptr_t)v1677;
	*(i2*)(intptr_t)(ws+1296) = v1678;
	i8 v1679 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1679)();

	i8 v1680 = (i8)(intptr_t)(ws+1272);
	i8 v1681 = *(i8*)(intptr_t)v1680;
	*(i8*)(intptr_t)(ws+1280) = v1681;
	i8 v1682 = (i8)(intptr_t)(f64_E);

	((void(*)(void))(intptr_t)v1682)();

	i1 v1683 = (i1)+88;
	*(i1*)(intptr_t)(ws+1296) = v1683;
	i8 v1684 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1684)();

}
	void f67_EmitterPushChunk(void);
	void f65_E_b16(void);
	void f65_E_b16(void);
	void f68_EmitterPopChunk(void);

// EmitterReferenceSubroutine workspace at ws+1288 length ws+4
void f73_EmitterReferenceSubroutine(void) {

	i8 v1685 = (i8)(intptr_t)(ws+1288);
	i2 v1686 = *(i2*)(intptr_t)v1685;
	i8 v1687 = (i8)(intptr_t)(ws+1290);
	i2 v1688 = *(i2*)(intptr_t)v1687;
	if (v1686==v1688) goto c01_0197; else goto c01_0196;

c01_0196:;

	i8 v1689 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1689)();

	i8 v1690 = (i8)(intptr_t)(ws+1288);
	i2 v1691 = *(i2*)(intptr_t)v1690;
	*(i2*)(intptr_t)(ws+1296) = v1691;
	i8 v1692 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1692)();

	i8 v1693 = (i8)(intptr_t)(ws+1290);
	i2 v1694 = *(i2*)(intptr_t)v1693;
	*(i2*)(intptr_t)(ws+1296) = v1694;
	i8 v1695 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1695)();

	i1 v1696 = (i1)+82;
	*(i1*)(intptr_t)(ws+1296) = v1696;
	i8 v1697 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1697)();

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

	i8 v1698 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1698)();

	i8 v1699 = (i8)(intptr_t)(ws+1272);
	i2 v1700 = *(i2*)(intptr_t)v1699;
	*(i2*)(intptr_t)(ws+1296) = v1700;
	i8 v1701 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1701)();

	i8 v1702 = (i8)(intptr_t)(ws+1274);
	i1 v1703 = *(i1*)(intptr_t)v1702;
	*(i1*)(intptr_t)(ws+1304) = v1703;
	i8 v1704 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1704)();

	i8 v1705 = (i8)(intptr_t)(ws+1276);
	i2 v1706 = *(i2*)(intptr_t)v1705;
	*(i2*)(intptr_t)(ws+1296) = v1706;
	i8 v1707 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1707)();

	i1 v1708 = (i1)+87;
	*(i1*)(intptr_t)(ws+1296) = v1708;
	i8 v1709 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1709)();

}
	void f25_StrCmp(void);
	void f35_Alloc(void);
	void f39_StrDup(void);

// GetSymbol workspace at ws+1288 length ws+40
void f75_GetSymbol(void) {

	i8 v1716 = (i8)(intptr_t)(ws+1144);
	i8 v1717 = *(i8*)(intptr_t)v1716;
	i8 v1718 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1718 = v1717;

c01_0198:;

	i8 v1719 = (i8)(intptr_t)(ws+1296);
	i8 v1720 = *(i8*)(intptr_t)v1719;
	i8 v1721 = (i8)+0;
	if (v1720==v1721) goto c01_019d; else goto c01_019c;

c01_019c:;

	i8 v1722 = (i8)(intptr_t)(ws+1288);
	i8 v1723 = *(i8*)(intptr_t)v1722;
	*(i8*)(intptr_t)(ws+1328) = v1723;
	i8 v1724 = (i8)(intptr_t)(ws+1296);
	i8 v1725 = *(i8*)(intptr_t)v1724;
	i8 v1726 = v1725+(+8);
	i8 v1727 = *(i8*)(intptr_t)v1726;
	*(i8*)(intptr_t)(ws+1336) = v1727;
	i8 v1728 = (i8)(intptr_t)(f25_StrCmp);

	((void(*)(void))(intptr_t)v1728)();

	i1 v1729 = *(i1*)(intptr_t)(ws+1344);
	i8 v1730 = (i8)(intptr_t)(ws+1304);
	*(i1*)(intptr_t)v1730 = v1729;

	i8 v1731 = (i8)(intptr_t)(ws+1304);
	i1 v1732 = *(i1*)(intptr_t)v1731;
	i1 v1733 = (i1)+0;
	if (v1732==v1733) goto c01_01a1; else goto c01_01a2;

c01_01a1:;

	return;

c01_01a2:;

c01_019e:;

	i8 v1734 = (i8)(intptr_t)(ws+1296);
	i8 v1735 = *(i8*)(intptr_t)v1734;
	i8 v1736 = *(i8*)(intptr_t)v1735;
	i8 v1737 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1737 = v1736;

	goto c01_0198;

c01_019d:;

	i8 v1738 = (i8)+19;
	*(i8*)(intptr_t)(ws+1368) = v1738;
	i8 v1739 = (i8)(intptr_t)(f35_Alloc);

	((void(*)(void))(intptr_t)v1739)();

	i8 v1740 = *(i8*)(intptr_t)(ws+1376);
	i8 v1741 = (i8)(intptr_t)(ws+1312);
	*(i8*)(intptr_t)v1741 = v1740;

	i8 v1742 = (i8)(intptr_t)(ws+1312);
	i8 v1743 = *(i8*)(intptr_t)v1742;
	i8 v1744 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1744 = v1743;

	i8 v1745 = (i8)(intptr_t)(ws+1288);
	i8 v1746 = *(i8*)(intptr_t)v1745;
	*(i8*)(intptr_t)(ws+1328) = v1746;
	i8 v1747 = (i8)(intptr_t)(f39_StrDup);

	((void(*)(void))(intptr_t)v1747)();

	i8 v1748 = *(i8*)(intptr_t)(ws+1336);
	i8 v1749 = (i8)(intptr_t)(ws+1320);
	*(i8*)(intptr_t)v1749 = v1748;

	i8 v1750 = (i8)(intptr_t)(ws+1320);
	i8 v1751 = *(i8*)(intptr_t)v1750;
	i8 v1752 = (i8)(intptr_t)(ws+1296);
	i8 v1753 = *(i8*)(intptr_t)v1752;
	i8 v1754 = v1753+(+8);
	*(i8*)(intptr_t)v1754 = v1751;

	i8 v1755 = (i8)(intptr_t)(ws+1152);
	i2 v1756 = *(i2*)(intptr_t)v1755;
	i8 v1757 = (i8)(intptr_t)(ws+1296);
	i8 v1758 = *(i8*)(intptr_t)v1757;
	i8 v1759 = v1758+(+16);
	*(i2*)(intptr_t)v1759 = v1756;

	i8 v1760 = (i8)(intptr_t)(ws+1152);
	i2 v1761 = *(i2*)(intptr_t)v1760;
	i2 v1762 = v1761+(+1);
	i8 v1763 = (i8)(intptr_t)(ws+1152);
	*(i2*)(intptr_t)v1763 = v1762;

	i8 v1764 = (i8)(intptr_t)(ws+1144);
	i8 v1765 = *(i8*)(intptr_t)v1764;
	i8 v1766 = (i8)(intptr_t)(ws+1296);
	i8 v1767 = *(i8*)(intptr_t)v1766;
	*(i8*)(intptr_t)v1767 = v1765;

	i8 v1768 = (i8)(intptr_t)(ws+1296);
	i8 v1769 = *(i8*)(intptr_t)v1768;
	i8 v1770 = (i8)(intptr_t)(ws+1144);
	*(i8*)(intptr_t)v1770 = v1769;

}
const i1 c01_s000f[] = { 0x40,0 };
	void f47_FCBGetChar(void);

// GetC workspace at ws+1312 length ws+1
void f77_GetC(void) {

	i8 v1777 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)(ws+1320) = v1777;
	i8 v1778 = (i8)(intptr_t)(f47_FCBGetChar);

	((void(*)(void))(intptr_t)v1778)();

	i1 v1779 = *(i1*)(intptr_t)(ws+1328);
	i8 v1780 = (i8)(intptr_t)(ws+1312);
	*(i1*)(intptr_t)v1780 = v1779;

	i8 v1781 = (i8)(intptr_t)(ws+1312);
	i1 v1782 = *(i1*)(intptr_t)v1781;
	i8 v1783 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v1783 = v1782;

}
const i1 c01_s0010[] = { 0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0x63,0x6f,0x77,0x77,0x72,0x61,0x70,0x20,0x64,0x69,0x72,0x65,0x63,0x74,0x69,0x76,0x65,0 };
	void f62_FatalError(void);
	void f77_GetC(void);

// ExpectC workspace at ws+1288 length ws+1
void f78_ExpectC(void) {

	i8 v1784 = (i8)(intptr_t)(ws+1200);
	i1 v1785 = *(i1*)(intptr_t)v1784;
	i8 v1786 = (i8)(intptr_t)(ws+1288);
	i1 v1787 = *(i1*)(intptr_t)v1786;
	if (v1785==v1787) goto c01_01a7; else goto c01_01a6;

c01_01a6:;

	i8 v1788 = (i8)(intptr_t)c01_s0010;
	*(i8*)(intptr_t)(ws+1312) = v1788;
	i8 v1789 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1789)();

c01_01a7:;

c01_01a3:;

	i8 v1790 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1790)();

}
	void f77_GetC(void);

// SkipToEndOfLine workspace at ws+1240 length ws+0
void f79_SkipToEndOfLine(void) {

c01_01a8:;

	i8 v1791 = (i8)(intptr_t)(ws+1200);
	i1 v1792 = *(i1*)(intptr_t)v1791;
	i1 v1793 = (i1)+0;
	if (v1792==v1793) goto c01_01b1; else goto c01_01b4;

c01_01b4:;

	i8 v1794 = (i8)(intptr_t)(ws+1200);
	i1 v1795 = *(i1*)(intptr_t)v1794;
	i1 v1796 = (i1)+26;
	if (v1795==v1796) goto c01_01b1; else goto c01_01b3;

c01_01b3:;

	i8 v1797 = (i8)(intptr_t)(ws+1200);
	i1 v1798 = *(i1*)(intptr_t)v1797;
	i1 v1799 = (i1)+10;
	if (v1798==v1799) goto c01_01b1; else goto c01_01b2;

c01_01b1:;

	goto c01_01a9;

c01_01b2:;

c01_01aa:;

	i8 v1800 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1800)();

	goto c01_01a8;

c01_01a9:;

}
	void f77_GetC(void);

// SkipWhitespace workspace at ws+1312 length ws+0
void f80_SkipWhitespace(void) {

c01_01b5:;

	i8 v1801 = (i8)(intptr_t)(ws+1200);
	i1 v1802 = *(i1*)(intptr_t)v1801;
	i1 v1803 = (i1)+32;
	if (v1802==v1803) goto c01_01bd; else goto c01_01be;

c01_01be:;

	i8 v1804 = (i8)(intptr_t)(ws+1200);
	i1 v1805 = *(i1*)(intptr_t)v1804;
	i1 v1806 = (i1)+9;
	if (v1805==v1806) goto c01_01bd; else goto c01_01bc;

c01_01bc:;

	goto c01_01b6;

c01_01bd:;

c01_01b7:;

	i8 v1807 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1807)();

	goto c01_01b5;

c01_01b6:;

}
	void f80_SkipWhitespace(void);
const i1 c01_s0011[] = { 0x77,0x6f,0x72,0x64,0x20,0x74,0x6f,0x6f,0x20,0x6c,0x6f,0x6e,0x67,0 };
	void f62_FatalError(void);
	void f77_GetC(void);

// ReadWord workspace at ws+1304 length ws+8
void f81_ReadWord(void) {

	i8 v1808 = (i8)(intptr_t)(f80_SkipWhitespace);

	((void(*)(void))(intptr_t)v1808)();

	i8 v1809 = (i8)(intptr_t)(ws+1204);
	i8 v1810 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1810 = v1809;

c01_01bf:;

	i8 v1811 = (i8)(intptr_t)(ws+1200);
	i1 v1812 = *(i1*)(intptr_t)v1811;
	i1 v1813 = (i1)+48;
	if (v1812<v1813) goto c01_01d7; else goto c01_01d8;

c01_01d8:;

	i1 v1814 = (i1)+57;
	i8 v1815 = (i8)(intptr_t)(ws+1200);
	i1 v1816 = *(i1*)(intptr_t)v1815;
	if (v1814<v1816) goto c01_01d7; else goto c01_01d3;

c01_01d7:;

	i8 v1817 = (i8)(intptr_t)(ws+1200);
	i1 v1818 = *(i1*)(intptr_t)v1817;
	i1 v1819 = (i1)+97;
	if (v1818<v1819) goto c01_01d6; else goto c01_01d9;

c01_01d9:;

	i1 v1820 = (i1)+122;
	i8 v1821 = (i8)(intptr_t)(ws+1200);
	i1 v1822 = *(i1*)(intptr_t)v1821;
	if (v1820<v1822) goto c01_01d6; else goto c01_01d3;

c01_01d6:;

	i8 v1823 = (i8)(intptr_t)(ws+1200);
	i1 v1824 = *(i1*)(intptr_t)v1823;
	i1 v1825 = (i1)+65;
	if (v1824<v1825) goto c01_01d5; else goto c01_01da;

c01_01da:;

	i1 v1826 = (i1)+90;
	i8 v1827 = (i8)(intptr_t)(ws+1200);
	i1 v1828 = *(i1*)(intptr_t)v1827;
	if (v1826<v1828) goto c01_01d5; else goto c01_01d3;

c01_01d5:;

	i8 v1829 = (i8)(intptr_t)(ws+1200);
	i1 v1830 = *(i1*)(intptr_t)v1829;
	i1 v1831 = (i1)+95;
	if (v1830==v1831) goto c01_01d3; else goto c01_01d4;

c01_01d4:;

	i8 v1832 = (i8)(intptr_t)(ws+1200);
	i1 v1833 = *(i1*)(intptr_t)v1832;
	i1 v1834 = (i1)+64;
	if (v1833==v1834) goto c01_01d3; else goto c01_01d2;

c01_01d2:;

	goto c01_01c0;

c01_01d3:;

c01_01c1:;

	i8 v1835 = (i8)(intptr_t)(ws+1200);
	i1 v1836 = *(i1*)(intptr_t)v1835;
	i8 v1837 = (i8)(intptr_t)(ws+1304);
	i8 v1838 = *(i8*)(intptr_t)v1837;
	*(i1*)(intptr_t)v1838 = v1836;

	i8 v1839 = (i8)(intptr_t)(ws+1304);
	i8 v1840 = *(i8*)(intptr_t)v1839;
	i8 v1841 = v1840+(+1);
	i8 v1842 = (i8)(intptr_t)(ws+1304);
	*(i8*)(intptr_t)v1842 = v1841;

	i8 v1843 = (i8)(intptr_t)(ws+1304);
	i8 v1844 = *(i8*)(intptr_t)v1843;
	i8 v1845 = (i8)(intptr_t)(ws+1236);
	if (v1844==v1845) goto c01_01de; else goto c01_01df;

c01_01de:;

	i8 v1846 = (i8)(intptr_t)c01_s0011;
	*(i8*)(intptr_t)(ws+1312) = v1846;
	i8 v1847 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1847)();

c01_01df:;

c01_01db:;

	i8 v1848 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1848)();

	goto c01_01bf;

c01_01c0:;

	i1 v1849 = (i1)+0;
	i8 v1850 = (i8)(intptr_t)(ws+1304);
	i8 v1851 = *(i8*)(intptr_t)v1850;
	*(i1*)(intptr_t)v1851 = v1849;

}
	void f81_ReadWord(void);
	void f21_AToI(void);
const i1 c01_s0012[] = { 0x6d,0x61,0x6c,0x66,0x6f,0x72,0x6d,0x65,0x64,0x20,0x6e,0x75,0x6d,0x62,0x65,0x72,0 };
	void f62_FatalError(void);

// ReadNumber workspace at ws+1288 length ws+16
void f82_ReadNumber(void) {

	i8 v1852 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v1852)();

	i8 v1853 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1304) = v1853;
	i8 v1854 = (i8)(intptr_t)(f21_AToI);

	((void(*)(void))(intptr_t)v1854)();

	i8 v1855 = *(i8*)(intptr_t)(ws+1320);
	i8 v1856 = (i8)(intptr_t)(ws+1296);
	*(i8*)(intptr_t)v1856 = v1855;

	i4 v1857 = *(i4*)(intptr_t)(ws+1312);
	i8 v1858 = (i8)(intptr_t)(ws+1288);
	*(i4*)(intptr_t)v1858 = v1857;

	i8 v1859 = (i8)(intptr_t)(ws+1296);
	i8 v1860 = *(i8*)(intptr_t)v1859;
	i8 v1861 = (i8)(intptr_t)(ws+1204);
	if (v1860==v1861) goto c01_01e3; else goto c01_01e4;

c01_01e3:;

	i8 v1862 = (i8)(intptr_t)c01_s0012;
	*(i8*)(intptr_t)(ws+1312) = v1862;
	i8 v1863 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v1863)();

c01_01e4:;

c01_01e0:;

}
	void f72_EmitterDeclareExternal(void);

// MarkSubroutinePublic workspace at ws+1256 length ws+8
void f83_MarkSubroutinePublic(void) {

	i8 v1864 = (i8)(intptr_t)(ws+1256);
	i8 v1865 = *(i8*)(intptr_t)v1864;
	i8 v1866 = v1865+(+18);
	i1 v1867 = *(i1*)(intptr_t)v1866;
	i1 v1868 = v1867&(+2);
	i1 v1869 = (i1)+0;
	if (v1868==v1869) goto c01_01e8; else goto c01_01e9;

c01_01e8:;

	i8 v1870 = (i8)(intptr_t)(ws+1256);
	i8 v1871 = *(i8*)(intptr_t)v1870;
	i8 v1872 = v1871+(+18);
	i1 v1873 = *(i1*)(intptr_t)v1872;
	i1 v1874 = v1873|(+2);
	i8 v1875 = (i8)(intptr_t)(ws+1256);
	i8 v1876 = *(i8*)(intptr_t)v1875;
	i8 v1877 = v1876+(+18);
	*(i1*)(intptr_t)v1877 = v1874;

	i8 v1878 = (i8)(intptr_t)(ws+1256);
	i8 v1879 = *(i8*)(intptr_t)v1878;
	i8 v1880 = v1879+(+16);
	i2 v1881 = *(i2*)(intptr_t)v1880;
	*(i2*)(intptr_t)(ws+1264) = v1881;
	i8 v1882 = (i8)(intptr_t)(ws+1256);
	i8 v1883 = *(i8*)(intptr_t)v1882;
	i8 v1884 = v1883+(+8);
	i8 v1885 = *(i8*)(intptr_t)v1884;
	*(i8*)(intptr_t)(ws+1272) = v1885;
	i8 v1886 = (i8)(intptr_t)(f72_EmitterDeclareExternal);

	((void(*)(void))(intptr_t)v1886)();

c01_01e9:;

c01_01e5:;

}
	void f68_EmitterPopChunk(void);

// CloseChunk workspace at ws+1256 length ws+0
void f85_CloseChunk(void) {

	i8 v1896 = (i8)(intptr_t)(ws+1160);
	i8 v1897 = *(i8*)(intptr_t)v1896;
	i8 v1898 = (i8)+0;
	if (v1897==v1898) goto c01_01ee; else goto c01_01ed;

c01_01ed:;

	i1 v1899 = (i1)+70;
	*(i1*)(intptr_t)(ws+1296) = v1899;
	i8 v1900 = (i8)(intptr_t)(f68_EmitterPopChunk);

	((void(*)(void))(intptr_t)v1900)();

	i8 v1901 = (i8)+0;
	i8 v1902 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v1902 = v1901;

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

	i8 v1903 = (i8)(intptr_t)(f85_CloseChunk);

	((void(*)(void))(intptr_t)v1903)();

	i8 v1904 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1904)();

	i8 v1905 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v1905)();

	i8 v1906 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1288) = v1906;
	i8 v1907 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v1907)();

	i8 v1908 = *(i8*)(intptr_t)(ws+1296);
	i8 v1909 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v1909 = v1908;

	i8 v1910 = (i8)(intptr_t)(ws+1248);
	i8 v1911 = *(i8*)(intptr_t)v1910;
	i8 v1912 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v1912 = v1911;

	i8 v1913 = (i8)(intptr_t)(ws+1160);
	i8 v1914 = *(i8*)(intptr_t)v1913;
	i8 v1915 = v1914+(+18);
	i1 v1916 = *(i1*)(intptr_t)v1915;
	i1 v1917 = v1916|(+1);
	i8 v1918 = (i8)(intptr_t)(ws+1160);
	i8 v1919 = *(i8*)(intptr_t)v1918;
	i8 v1920 = v1919+(+18);
	*(i1*)(intptr_t)v1920 = v1917;

	i8 v1921 = (i8)(intptr_t)(ws+1240);
	i1 v1922 = *(i1*)(intptr_t)v1921;
	i1 v1923 = (i1)+0;
	if (v1922==v1923) goto c01_01f3; else goto c01_01f2;

c01_01f2:;

	i8 v1924 = (i8)(intptr_t)(ws+1160);
	i8 v1925 = *(i8*)(intptr_t)v1924;
	*(i8*)(intptr_t)(ws+1256) = v1925;
	i8 v1926 = (i8)(intptr_t)(f83_MarkSubroutinePublic);

	((void(*)(void))(intptr_t)v1926)();

c01_01f3:;

c01_01ef:;

	i8 v1927 = (i8)(intptr_t)(ws+1160);
	i8 v1928 = *(i8*)(intptr_t)v1927;
	i8 v1929 = v1928+(+18);
	i1 v1930 = *(i1*)(intptr_t)v1929;
	i1 v1931 = v1930&(+4);
	i1 v1932 = (i1)+0;
	if (v1931==v1932) goto c01_01f7; else goto c01_01f8;

c01_01f7:;

	i8 v1933 = (i8)(intptr_t)(ws+1160);
	i8 v1934 = *(i8*)(intptr_t)v1933;
	i8 v1935 = v1934+(+16);
	i2 v1936 = *(i2*)(intptr_t)v1935;
	*(i2*)(intptr_t)(ws+1256) = v1936;
	i8 v1937 = (i8)(intptr_t)(ws+1160);
	i8 v1938 = *(i8*)(intptr_t)v1937;
	i8 v1939 = v1938+(+8);
	i8 v1940 = *(i8*)(intptr_t)v1939;
	*(i8*)(intptr_t)(ws+1264) = v1940;
	i8 v1941 = (i8)(intptr_t)(f71_EmitterDeclareSubroutine);

	((void(*)(void))(intptr_t)v1941)();

	i8 v1942 = (i8)(intptr_t)(ws+1160);
	i8 v1943 = *(i8*)(intptr_t)v1942;
	i8 v1944 = v1943+(+18);
	i1 v1945 = *(i1*)(intptr_t)v1944;
	i1 v1946 = v1945|(+4);
	i8 v1947 = (i8)(intptr_t)(ws+1160);
	i8 v1948 = *(i8*)(intptr_t)v1947;
	i8 v1949 = v1948+(+18);
	*(i1*)(intptr_t)v1949 = v1946;

c01_01f8:;

c01_01f4:;

	i8 v1950 = (i8)(intptr_t)(f67_EmitterPushChunk);

	((void(*)(void))(intptr_t)v1950)();

	i1 v1951 = (i1)+128;
	*(i1*)(intptr_t)(ws+1304) = v1951;
	i8 v1952 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v1952)();

	i8 v1953 = (i8)(intptr_t)(ws+1160);
	i8 v1954 = *(i8*)(intptr_t)v1953;
	i8 v1955 = v1954+(+16);
	i2 v1956 = *(i2*)(intptr_t)v1955;
	*(i2*)(intptr_t)(ws+1296) = v1956;
	i8 v1957 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v1957)();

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

	i8 v1958 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1958)();

	i8 v1959 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v1959)();

	i8 v1960 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1288) = v1960;
	i8 v1961 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v1961)();

	i8 v1962 = *(i8*)(intptr_t)(ws+1296);
	i8 v1963 = (i8)(intptr_t)(ws+1240);
	*(i8*)(intptr_t)v1963 = v1962;

	i8 v1964 = (i8)(intptr_t)(ws+1240);
	i8 v1965 = *(i8*)(intptr_t)v1964;
	i8 v1966 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v1966 = v1965;

	i8 v1967 = (i8)(intptr_t)(f80_SkipWhitespace);

	((void(*)(void))(intptr_t)v1967)();

	i8 v1968 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v1968)();

	i4 v1969 = *(i4*)(intptr_t)(ws+1288);
	i8 v1970 = (i8)(intptr_t)(ws+1256);
	*(i4*)(intptr_t)v1970 = v1969;

	i8 v1971 = (i8)(intptr_t)(ws+1256);
	i4 v1972 = *(i4*)(intptr_t)v1971;
	i1 v1973 = (s1)(s4)v1972;
	i8 v1974 = (i8)(intptr_t)(ws+1260);
	*(i1*)(intptr_t)v1974 = v1973;

	i8 v1975 = (i8)(intptr_t)(f80_SkipWhitespace);

	((void(*)(void))(intptr_t)v1975)();

	i8 v1976 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v1976)();

	i4 v1977 = *(i4*)(intptr_t)(ws+1288);
	i8 v1978 = (i8)(intptr_t)(ws+1264);
	*(i4*)(intptr_t)v1978 = v1977;

	i8 v1979 = (i8)(intptr_t)(ws+1264);
	i4 v1980 = *(i4*)(intptr_t)v1979;
	i2 v1981 = (s2)(s4)v1980;
	i8 v1982 = (i8)(intptr_t)(ws+1268);
	*(i2*)(intptr_t)v1982 = v1981;

	i8 v1983 = (i8)(intptr_t)(ws+1248);
	i8 v1984 = *(i8*)(intptr_t)v1983;
	i8 v1985 = v1984+(+16);
	i2 v1986 = *(i2*)(intptr_t)v1985;
	*(i2*)(intptr_t)(ws+1272) = v1986;
	i8 v1987 = (i8)(intptr_t)(ws+1260);
	i1 v1988 = *(i1*)(intptr_t)v1987;
	*(i1*)(intptr_t)(ws+1274) = v1988;
	i8 v1989 = (i8)(intptr_t)(ws+1268);
	i2 v1990 = *(i2*)(intptr_t)v1989;
	*(i2*)(intptr_t)(ws+1276) = v1990;
	i8 v1991 = (i8)(intptr_t)(f74_EmitterDeclareWorkspace);

	((void(*)(void))(intptr_t)v1991)();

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

	i8 v1992 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v1992)();

	i8 v1993 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v1993)();

	i8 v1994 = (i8)(intptr_t)(ws+1160);
	i8 v1995 = *(i8*)(intptr_t)v1994;
	i8 v1996 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v1996 = v1995;

	i8 v1997 = (i8)(intptr_t)(ws+1204);
	i1 v1998 = *(i1*)(intptr_t)v1997;
	i1 v1999 = (i1)+0;
	if (v1998==v1999) goto c01_01fd; else goto c01_01fc;

c01_01fc:;

	i8 v2000 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1288) = v2000;
	i8 v2001 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v2001)();

	i8 v2002 = *(i8*)(intptr_t)(ws+1296);
	i8 v2003 = (i8)(intptr_t)(ws+1264);
	*(i8*)(intptr_t)v2003 = v2002;

	i8 v2004 = (i8)(intptr_t)(ws+1264);
	i8 v2005 = *(i8*)(intptr_t)v2004;
	i8 v2006 = (i8)(intptr_t)(ws+1256);
	*(i8*)(intptr_t)v2006 = v2005;

	i8 v2007 = (i8)(intptr_t)(ws+1160);
	i8 v2008 = *(i8*)(intptr_t)v2007;
	i8 v2009 = v2008+(+16);
	i2 v2010 = *(i2*)(intptr_t)v2009;
	*(i2*)(intptr_t)(ws+1288) = v2010;
	i8 v2011 = (i8)(intptr_t)(ws+1256);
	i8 v2012 = *(i8*)(intptr_t)v2011;
	i8 v2013 = v2012+(+16);
	i2 v2014 = *(i2*)(intptr_t)v2013;
	*(i2*)(intptr_t)(ws+1290) = v2014;
	i8 v2015 = (i8)(intptr_t)(f73_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v2015)();

c01_01fd:;

c01_01f9:;

	i1 v2016 = (i1)+46;
	*(i1*)(intptr_t)(ws+1288) = v2016;
	i8 v2017 = (i8)(intptr_t)(f78_ExpectC);

	((void(*)(void))(intptr_t)v2017)();

	i8 v2018 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v2018)();

	i4 v2019 = *(i4*)(intptr_t)(ws+1288);
	i8 v2020 = (i8)(intptr_t)(ws+1272);
	*(i4*)(intptr_t)v2020 = v2019;

	i8 v2021 = (i8)(intptr_t)(ws+1272);
	i4 v2022 = *(i4*)(intptr_t)v2021;
	i1 v2023 = (s1)(s4)v2022;
	i8 v2024 = (i8)(intptr_t)(ws+1276);
	*(i1*)(intptr_t)v2024 = v2023;

	i1 v2025 = (i1)+46;
	*(i1*)(intptr_t)(ws+1288) = v2025;
	i8 v2026 = (i8)(intptr_t)(f78_ExpectC);

	((void(*)(void))(intptr_t)v2026)();

	i8 v2027 = (i8)(intptr_t)(f82_ReadNumber);

	((void(*)(void))(intptr_t)v2027)();

	i4 v2028 = *(i4*)(intptr_t)(ws+1288);
	i8 v2029 = (i8)(intptr_t)(ws+1280);
	*(i4*)(intptr_t)v2029 = v2028;

	i8 v2030 = (i8)(intptr_t)(ws+1280);
	i4 v2031 = *(i4*)(intptr_t)v2030;
	i2 v2032 = (s2)(s4)v2031;
	i8 v2033 = (i8)(intptr_t)(ws+1284);
	*(i2*)(intptr_t)v2033 = v2032;

	i1 v2034 = (i1)+2;
	*(i1*)(intptr_t)(ws+1304) = v2034;
	i8 v2035 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2035)();

	i8 v2036 = (i8)(intptr_t)(ws+1256);
	i8 v2037 = *(i8*)(intptr_t)v2036;
	i8 v2038 = v2037+(+16);
	i2 v2039 = *(i2*)(intptr_t)v2038;
	*(i2*)(intptr_t)(ws+1296) = v2039;
	i8 v2040 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v2040)();

	i8 v2041 = (i8)(intptr_t)(ws+1276);
	i1 v2042 = *(i1*)(intptr_t)v2041;
	*(i1*)(intptr_t)(ws+1304) = v2042;
	i8 v2043 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2043)();

	i8 v2044 = (i8)(intptr_t)(ws+1284);
	i2 v2045 = *(i2*)(intptr_t)v2044;
	*(i2*)(intptr_t)(ws+1296) = v2045;
	i8 v2046 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v2046)();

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

	i8 v2047 = (i8)(intptr_t)(ws+1160);
	i8 v2048 = *(i8*)(intptr_t)v2047;
	i8 v2049 = (i8)+0;
	if (v2048==v2049) goto c01_0201; else goto c01_0202;

c01_0201:;

	i8 v2050 = (i8)(intptr_t)c01_s0013;
	*(i8*)(intptr_t)(ws+1312) = v2050;
	i8 v2051 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2051)();

c01_0202:;

c01_01fe:;

c01_0203:;

	i8 v2052 = (i8)(intptr_t)(ws+1200);
	i1 v2053 = *(i1*)(intptr_t)v2052;
	i1 v2054 = (i1)+0;
	if (v2053==v2054) goto c01_020c; else goto c01_020f;

c01_020f:;

	i8 v2055 = (i8)(intptr_t)(ws+1200);
	i1 v2056 = *(i1*)(intptr_t)v2055;
	i1 v2057 = (i1)+10;
	if (v2056==v2057) goto c01_020c; else goto c01_020e;

c01_020e:;

	i8 v2058 = (i8)(intptr_t)(ws+1200);
	i1 v2059 = *(i1*)(intptr_t)v2058;
	i1 v2060 = (i1)+26;
	if (v2059==v2060) goto c01_020c; else goto c01_020d;

c01_020c:;

	goto c01_0204;

c01_020d:;

c01_0205:;

	i8 v2061 = (i8)(intptr_t)(ws+1200);
	i1 v2062 = *(i1*)(intptr_t)v2061;
	i1 v2063 = (i1)+13;
	if (v2062==v2063) goto c01_0214; else goto c01_0213;

c01_0213:;

	i8 v2064 = (i8)(intptr_t)(ws+1200);
	i1 v2065 = *(i1*)(intptr_t)v2064;
	i1 v2066 = (i1)+96;
	if (v2065==v2066) goto c01_0218; else goto c01_0219;

c01_0218:;

	i8 v2067 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2067)();

	i8 v2068 = (i8)(intptr_t)(ws+1200);
	i1 v2069 = *(i1*)(intptr_t)v2068;

	if (v2069 != +96) goto c01_021b;

	i1 v2070 = (i1)+4;
	*(i1*)(intptr_t)(ws+1304) = v2070;
	i8 v2071 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2071)();

	i8 v2072 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2072)();

	goto c01_021a;

c01_021b:;

	if (v2069 != +94) goto c01_021c;

	i1 v2073 = (i1)+3;
	*(i1*)(intptr_t)(ws+1304) = v2073;
	i8 v2074 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2074)();

	i8 v2075 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2075)();

	goto c01_021a;

c01_021c:;

	if (v2069 != +36) goto c01_021d;

	i8 v2076 = (i8)(intptr_t)(f88_EmitWorkspaceRef);

	((void(*)(void))(intptr_t)v2076)();

	goto c01_021a;

c01_021d:;

	i8 v2077 = (i8)(intptr_t)(f81_ReadWord);

	((void(*)(void))(intptr_t)v2077)();

	i8 v2078 = (i8)(intptr_t)(ws+1204);
	*(i8*)(intptr_t)(ws+1288) = v2078;
	i8 v2079 = (i8)(intptr_t)(f75_GetSymbol);

	((void(*)(void))(intptr_t)v2079)();

	i8 v2080 = *(i8*)(intptr_t)(ws+1296);
	i8 v2081 = (i8)(intptr_t)(ws+1240);
	*(i8*)(intptr_t)v2081 = v2080;

	i8 v2082 = (i8)(intptr_t)(ws+1240);
	i8 v2083 = *(i8*)(intptr_t)v2082;
	i8 v2084 = (i8)(intptr_t)(ws+1248);
	*(i8*)(intptr_t)v2084 = v2083;

	i1 v2085 = (i1)+1;
	*(i1*)(intptr_t)(ws+1304) = v2085;
	i8 v2086 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2086)();

	i8 v2087 = (i8)(intptr_t)(ws+1248);
	i8 v2088 = *(i8*)(intptr_t)v2087;
	i8 v2089 = v2088+(+16);
	i2 v2090 = *(i2*)(intptr_t)v2089;
	*(i2*)(intptr_t)(ws+1296) = v2090;
	i8 v2091 = (i8)(intptr_t)(f65_E_b16);

	((void(*)(void))(intptr_t)v2091)();

	i8 v2092 = (i8)(intptr_t)(ws+1160);
	i8 v2093 = *(i8*)(intptr_t)v2092;
	i8 v2094 = v2093+(+16);
	i2 v2095 = *(i2*)(intptr_t)v2094;
	*(i2*)(intptr_t)(ws+1288) = v2095;
	i8 v2096 = (i8)(intptr_t)(ws+1248);
	i8 v2097 = *(i8*)(intptr_t)v2096;
	i8 v2098 = v2097+(+16);
	i2 v2099 = *(i2*)(intptr_t)v2098;
	*(i2*)(intptr_t)(ws+1290) = v2099;
	i8 v2100 = (i8)(intptr_t)(f73_EmitterReferenceSubroutine);

	((void(*)(void))(intptr_t)v2100)();

c01_021a:;


	goto c01_0215;

c01_0219:;

	i8 v2101 = (i8)(intptr_t)(ws+1200);
	i1 v2102 = *(i1*)(intptr_t)v2101;
	*(i1*)(intptr_t)(ws+1304) = v2102;
	i8 v2103 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2103)();

	i8 v2104 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2104)();

c01_0215:;

c01_0214:;

c01_0210:;

	goto c01_0203;

c01_0204:;

	i1 v2105 = (i1)+10;
	*(i1*)(intptr_t)(ws+1304) = v2105;
	i8 v2106 = (i8)(intptr_t)(f63_E_b8);

	((void(*)(void))(intptr_t)v2106)();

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

	i8 v1771 = (i8)(intptr_t)c01_s000f;
	i8 v1772 = (i8)(intptr_t)(ws+1128);
	*(i8*)(intptr_t)v1772 = v1771;

	i1 v1773 = (i1)+5;
	i8 v1774 = (i8)(intptr_t)(ws+1138);
	*(i1*)(intptr_t)v1774 = v1773;

	i2 v1775 = (i2)+0;
	i8 v1776 = (i8)(intptr_t)(ws+1202);
	*(i2*)(intptr_t)v1776 = v1775;














	i8 v2107 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2107)();

c01_021e:;

	i8 v2108 = (i8)(intptr_t)(ws+1200);
	i1 v2109 = *(i1*)(intptr_t)v2108;
	i1 v2110 = (i1)+0;
	if (v2109==v2110) goto c01_0225; else goto c01_0227;

c01_0227:;

	i8 v2111 = (i8)(intptr_t)(ws+1200);
	i1 v2112 = *(i1*)(intptr_t)v2111;
	i1 v2113 = (i1)+26;
	if (v2112==v2113) goto c01_0225; else goto c01_0226;

c01_0225:;

	goto c01_021f;

c01_0226:;

c01_0220:;

	i8 v2114 = (i8)(intptr_t)(ws+1200);
	i1 v2115 = *(i1*)(intptr_t)v2114;

	if (v2115 != +38) goto c01_0229;

	i8 v2116 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2116)();

	i8 v2117 = (i8)(intptr_t)(ws+1200);
	i1 v2118 = *(i1*)(intptr_t)v2117;

	if (v2118 != +88) goto c01_022b;

	i1 v2119 = (i1)+1;
	*(i1*)(intptr_t)(ws+1240) = v2119;
	i8 v2120 = (i8)(intptr_t)(f86_DeclareSubroutine);

	((void(*)(void))(intptr_t)v2120)();

	goto c01_022a;

c01_022b:;

	if (v2118 != +83) goto c01_022c;

	i1 v2121 = (i1)+0;
	*(i1*)(intptr_t)(ws+1240) = v2121;
	i8 v2122 = (i8)(intptr_t)(f86_DeclareSubroutine);

	((void(*)(void))(intptr_t)v2122)();

	goto c01_022a;

c01_022c:;

	if (v2118 != +87) goto c01_022d;

	i8 v2123 = (i8)(intptr_t)(f87_SetSubroutineWorkspace);

	((void(*)(void))(intptr_t)v2123)();

	goto c01_022a;

c01_022d:;

	i8 v2124 = (i8)(intptr_t)c01_s0014;
	*(i8*)(intptr_t)(ws+1312) = v2124;
	i8 v2125 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2125)();

c01_022a:;


	i8 v2126 = (i8)(intptr_t)(f79_SkipToEndOfLine);

	((void(*)(void))(intptr_t)v2126)();

	goto c01_0228;

c01_0229:;

	if (v2115 != +35) goto c01_022e;

	i8 v2127 = (i8)(intptr_t)(f79_SkipToEndOfLine);

	((void(*)(void))(intptr_t)v2127)();

	goto c01_0228;

c01_022e:;

	i8 v2128 = (i8)(intptr_t)(f89_SourceLine);

	((void(*)(void))(intptr_t)v2128)();

c01_0228:;


	i8 v2129 = (i8)(intptr_t)(f77_GetC);

	((void(*)(void))(intptr_t)v2129)();

	goto c01_021e;

c01_021f:;

	i8 v2130 = (i8)(intptr_t)(f85_CloseChunk);

	((void(*)(void))(intptr_t)v2130)();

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

	i1 v2131 = (i1)+1;
	i8 v2132 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v2132 = v2131;

	i8 v2133 = (i8)(intptr_t)(ws+1144);
	i8 v2134 = *(i8*)(intptr_t)v2133;
	i8 v2135 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v2135 = v2134;

c01_022f:;

	i8 v2136 = (i8)(intptr_t)(ws+1208);
	i8 v2137 = *(i8*)(intptr_t)v2136;
	i8 v2138 = (i8)+0;
	if (v2137==v2138) goto c01_0234; else goto c01_0233;

c01_0233:;

	i8 v2139 = (i8)(intptr_t)(ws+1208);
	i8 v2140 = *(i8*)(intptr_t)v2139;
	i8 v2141 = v2140+(+18);
	i1 v2142 = *(i1*)(intptr_t)v2141;
	i1 v2143 = (i1)+0;
	if (v2142==v2143) goto c01_0238; else goto c01_0239;

c01_0238:;

	i8 v2144 = (i8)(intptr_t)c01_s0015;
	*(i8*)(intptr_t)(ws+1392) = v2144;
	i8 v2145 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2145)();

	i8 v2146 = (i8)(intptr_t)(ws+1208);
	i8 v2147 = *(i8*)(intptr_t)v2146;
	i8 v2148 = v2147+(+8);
	i8 v2149 = *(i8*)(intptr_t)v2148;
	*(i8*)(intptr_t)(ws+1392) = v2149;
	i8 v2150 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2150)();

	i8 v2151 = (i8)(intptr_t)c01_s0016;
	*(i8*)(intptr_t)(ws+1392) = v2151;
	i8 v2152 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v2152)();

	i1 v2153 = (i1)+0;
	i8 v2154 = (i8)(intptr_t)(ws+1200);
	*(i1*)(intptr_t)v2154 = v2153;

c01_0239:;

c01_0235:;

	i8 v2155 = (i8)(intptr_t)(ws+1208);
	i8 v2156 = *(i8*)(intptr_t)v2155;
	i8 v2157 = *(i8*)(intptr_t)v2156;
	i8 v2158 = (i8)(intptr_t)(ws+1208);
	*(i8*)(intptr_t)v2158 = v2157;

	goto c01_022f;

c01_0234:;

	i8 v2159 = (i8)(intptr_t)(ws+1200);
	i1 v2160 = *(i1*)(intptr_t)v2159;
	i1 v2161 = (i1)+0;
	if (v2160==v2161) goto c01_023d; else goto c01_023e;

c01_023d:;

	i8 v2162 = (i8)(intptr_t)c01_s0017;
	*(i8*)(intptr_t)(ws+1312) = v2162;
	i8 v2163 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2163)();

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
































	i8 v492 = (i8)(intptr_t)(ws+0);
	i8 v493 = *(i8*)(intptr_t)v492;
	i8 v494 = (i8)(intptr_t)(ws+24);
	*(i8*)(intptr_t)v494 = v493;

	i8 v495 = (i8)+0;
	i8 v496 = (i8)(intptr_t)(ws+24);
	i8 v497 = *(i8*)(intptr_t)v496;
	*(i8*)(intptr_t)v497 = v495;

	i8 v498 = (i8)(intptr_t)(ws+8);
	i8 v499 = *(i8*)(intptr_t)v498;
	i8 v500 = (i8)(intptr_t)(ws+0);
	i8 v501 = *(i8*)(intptr_t)v500;
	i8 v502 = v499-v501;
	i8 v503 = (i8)(intptr_t)(ws+24);
	i8 v504 = *(i8*)(intptr_t)v503;
	i8 v505 = v504+(+8);
	*(i8*)(intptr_t)v505 = v502;






























	i8 v1418 = (i8)+0;
	i8 v1419 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v1419 = v1418;

	i8 v1420 = (i8)+0;
	i8 v1421 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v1421 = v1420;

	i8 v1422 = (i8)(intptr_t)c01_s0009;
	*(i8*)(intptr_t)(ws+1392) = v1422;
	i8 v1423 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1423)();

	i8 v1424 = (i8)(intptr_t)(f38_GetFreeMemory);

	((void(*)(void))(intptr_t)v1424)();

	i8 v1425 = *(i8*)(intptr_t)(ws+1200);
	i8 v1426 = (i8)(intptr_t)(ws+576);
	*(i8*)(intptr_t)v1426 = v1425;

	i8 v1427 = (i8)(intptr_t)(ws+576);
	i8 v1428 = *(i8*)(intptr_t)v1427;
	i1 v1429 = (i1)+10;
	i8 v1430 = ((i8)v1428)>>v1429;
	i2 v1431 = v1430;
	*(i2*)(intptr_t)(ws+1200) = v1431;
	i8 v1432 = (i8)(intptr_t)(f16_print_i16);

	((void(*)(void))(intptr_t)v1432)();

	i8 v1433 = (i8)(intptr_t)c01_s000a;
	*(i8*)(intptr_t)(ws+1392) = v1433;
	i8 v1434 = (i8)(intptr_t)(f11_print);

	((void(*)(void))(intptr_t)v1434)();















	i8 v1710 = (i8)(intptr_t)(ws+1120);
	i8 v1711 = (i8)(intptr_t)(ws+1144);
	*(i8*)(intptr_t)v1711 = v1710;

	i2 v1712 = (i2)+1;
	i8 v1713 = (i8)(intptr_t)(ws+1152);
	*(i2*)(intptr_t)v1713 = v1712;

	i8 v1714 = (i8)+0;
	i8 v1715 = (i8)(intptr_t)(ws+1160);
	*(i8*)(intptr_t)v1715 = v1714;




	i8 v2164 = (i8)(intptr_t)(f23_ArgvInit);

	((void(*)(void))(intptr_t)v2164)();

	i8 v2165 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v2165)();

	i8 v2166 = *(i8*)(intptr_t)(ws+1200);
	i8 v2167 = (i8)(intptr_t)(ws+1168);
	*(i8*)(intptr_t)v2167 = v2166;

	i8 v2168 = (i8)(intptr_t)(ws+1168);
	i8 v2169 = *(i8*)(intptr_t)v2168;
	i8 v2170 = (i8)(intptr_t)(ws+32);
	*(i8*)(intptr_t)v2170 = v2169;

	i8 v2171 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v2171)();

	i8 v2172 = *(i8*)(intptr_t)(ws+1200);
	i8 v2173 = (i8)(intptr_t)(ws+1176);
	*(i8*)(intptr_t)v2173 = v2172;

	i8 v2174 = (i8)(intptr_t)(ws+1176);
	i8 v2175 = *(i8*)(intptr_t)v2174;
	i8 v2176 = (i8)(intptr_t)(ws+40);
	*(i8*)(intptr_t)v2176 = v2175;

	i8 v2177 = (i8)(intptr_t)(f24_ArgvNext);

	((void(*)(void))(intptr_t)v2177)();

	i8 v2178 = *(i8*)(intptr_t)(ws+1200);
	i8 v2179 = (i8)(intptr_t)(ws+1184);
	*(i8*)(intptr_t)v2179 = v2178;

	i8 v2180 = (i8)(intptr_t)(ws+32);
	i8 v2181 = *(i8*)(intptr_t)v2180;
	i8 v2182 = (i8)+0;
	if (v2181==v2182) goto c01_0246; else goto c01_0249;

c01_0249:;

	i8 v2183 = (i8)(intptr_t)(ws+40);
	i8 v2184 = *(i8*)(intptr_t)v2183;
	i8 v2185 = (i8)+0;
	if (v2184==v2185) goto c01_0246; else goto c01_0248;

c01_0248:;

	i8 v2186 = (i8)(intptr_t)(ws+1184);
	i8 v2187 = *(i8*)(intptr_t)v2186;
	i8 v2188 = (i8)+0;
	if (v2187==v2188) goto c01_0247; else goto c01_0246;

c01_0246:;

	i8 v2189 = (i8)(intptr_t)(f61_SyntaxError);

	((void(*)(void))(intptr_t)v2189)();

c01_0247:;

c01_023f:;

	i8 v2190 = (i8)(intptr_t)(ws+48);
	*(i8*)(intptr_t)(ws+1200) = v2190;
	i8 v2191 = (i8)(intptr_t)(ws+32);
	i8 v2192 = *(i8*)(intptr_t)v2191;
	*(i8*)(intptr_t)(ws+1208) = v2192;
	i8 v2193 = (i8)(intptr_t)(f53_FCBOpenIn);

	((void(*)(void))(intptr_t)v2193)();

	i1 v2194 = *(i1*)(intptr_t)(ws+1216);
	i8 v2195 = (i8)(intptr_t)(ws+1192);
	*(i1*)(intptr_t)v2195 = v2194;

	i8 v2196 = (i8)(intptr_t)(ws+1192);
	i1 v2197 = *(i1*)(intptr_t)v2196;
	i1 v2198 = (i1)+0;
	if (v2197==v2198) goto c01_024e; else goto c01_024d;

c01_024d:;

	i8 v2199 = (i8)(intptr_t)c01_s0018;
	*(i8*)(intptr_t)(ws+1312) = v2199;
	i8 v2200 = (i8)(intptr_t)(f62_FatalError);

	((void(*)(void))(intptr_t)v2200)();

c01_024e:;

c01_024a:;

	i8 v2201 = (i8)(intptr_t)(ws+40);
	i8 v2202 = *(i8*)(intptr_t)v2201;
	*(i8*)(intptr_t)(ws+1200) = v2202;
	i8 v2203 = (i8)(intptr_t)(f69_EmitterOpenfile);

	((void(*)(void))(intptr_t)v2203)();

	i8 v2204 = (i8)(intptr_t)(f76_ProcessFile);

	((void(*)(void))(intptr_t)v2204)();

	i8 v2205 = (i8)(intptr_t)(f90_CheckSymbols);

	((void(*)(void))(intptr_t)v2205)();

	i8 v2206 = (i8)(intptr_t)(f70_EmitterClosefile);

	((void(*)(void))(intptr_t)v2206)();

}
void cmain(void) {
	f2___main();
}
