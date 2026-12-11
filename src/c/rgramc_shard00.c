/* rgramc_shard00.c -- generated verify shard 0/19 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard0(const uint8_t *raw, long rawlen, long n) {
    const uint8_t *pay = 0;
    long paylen = 0;
    enum { PAIRW_P2 = 2 };
    long off = 0;
    long edge = 0;
    long g234 = 0;
    long op3 = 0;
    long exp = 0;
    long want275 = 0;
    long m = 0;
    long g307 = 0;
    long g270 = 0;
    long g51 = 0;
    long g240 = 0;
    long g249 = 0;
    long ew[2] = {0};
    long g332 = 0;
    long e32 = 0;
    long c = 0;
    long lit = 0;
    long b = 0;
    long v = 0;
    long p245 = 0;
    long p217 = 0;
    long cc = 0;
    long f = 0;
    long j = 0;
    const long (*consts)[PAIRW_P2] = 0;
    long consts_n = 0;
    char tag[512] = {0};
    long k = 0;
    long k2 = 0;
    long l10 = 0;
    long i = 0;
    long s = 0;
    long ok = 0;
    long ramp = 0; int ramp_none = 1;
    char row[512] = {0};
    long q = 0;
    long pauses = 0;
    char cells[512] = {0};
    char krow[512] = {0};
    char kcells[512] = {0};
    long b5bump = 0;
    char blk[512] = {0};
    char tab[512] = {0};
    char walk[512] = {0};
    char body[512] = {0};
    char exp__v1[512] = {0};
    long b5 = 0;
    long lo = 0;
    char _f[512] = {0};
    char _o[512] = {0};
    long _e1 = 0;
    char _w[512] = {0};
    long b5v = 0;
    char _t1[512];
    char _t2[512];
    char _t3[512];
    char _t4[512];
    char _t5[512];
    char _t6[512];
    char _t7[512];
    char _t8[512];
    char _t9[512];
    char _t10[512];
    char _t11[512];
    char _t12[512];
    char _t13[512];
    char _t14[512];
    char _t15[512];
    char _t16[512];
    char _t17[512];
    char _t18[512];
    char _t19[512];
    char _t20[512];
    char _t21[512];
    char _t22[512];
    char _t23[512];
    char _t24[512];
    char _t25[512];
    char _t26[512];
    char _t27[512];
    char _t28[512];
    char _t29[512];
    char _t30[512];
    char _t31[512];
    char _t32[512];
    char _t33[512];
    char _t34[512];
    char _t35[512];
    char _t36[512];
    char _t37[512];
    char _t38[512];
    char _t39[512];
    char _t40[512];
    char _t41[512];
    char _t42[512];
    char _t43[512];
    char _t44[512];
    char _t45[512];
    char _t46[512];
    char _t47[512];
    char _t48[512];
    char _t49[512];
    char _t50[512];
    char _t51[512];
    char _t52[512];
    char _t53[512];
    char _t54[512];
    char _t55[512];
    char _t56[512];
    char _t57[512];
    char _t58[512];
    char _t59[512];
    char _t60[512];
    char _t61[512];
    char _t62[512];
    char _t63[512];
    char _t64[512];
    char _t65[512];
    char _t66[512];
    char _t67[512];
    char _t68[512];
    char _t69[512];
    char _t70[512];
    char _t71[512];
    char _t72[512];
    char _t73[512];
    char _t74[512];
    char _t75[512];
    char _t76[512];
    char _t77[512];
    char _t78[512];
    char _t79[512];
    char _t80[512];
    char _t81[512];
    char _t82[512];
    char _t83[512];
    char _t84[512];
    char _t85[512];
    char _t86[512];
    char _t87[512];
    char _t88[512];
    char _t89[512];
    char _t90[512];
    char _t91[512];
    char _t92[512];
    char _t93[512];
    char _t94[512];
    char _t95[512];
    char _t96[512];
    char _t97[512];
    char _t98[512];
    char _t99[512];
    char _t100[512];
    char _t101[512];
    char _t102[512];
    char _t103[512];
    char _t104[512];
    char _t105[512];
    char _t106[512];
    char _t107[512];
    char _t108[512];
    char _t109[512];
    char _t110[512];
    char _t111[512];
    char _t112[512];
    char _t113[512];
    char _t114[512];
    char _t115[512];
    char _t116[512];
    char _t117[512];
    char _t118[512];
    char _t119[512];
    char _t120[512];
    char _t121[512];
    char _t122[512];
    char _t123[512];
    char _t124[512];
    char _t125[512];
    char _t126[512];
    char _t127[512];
    char _t128[512];
    char _t129[512];
    char _t130[512];
    char _t131[512];
    char _t132[512];
    char _t133[512];
    char _t134[512];
    char _t135[512];
    char _t136[512];
    char _t137[512];
    char _t138[512];
    char _t139[512];
    char _t140[512];
    char _t141[512];
    char _t142[512];
    char _t143[512];
    char _t144[512];
    char _t145[512];
    char _t146[512];
    char _t147[512];
    char _t148[512];
    char _t149[512];
    char _t150[512];
    char _t151[512];
    char _t152[512];
    char _t153[512];
    char _t154[512];
    char _t155[512];
    char _t156[512];
    char _t157[512];
    char _t158[512];
    char _t159[512];
    char _t160[512];
    char _t161[512];
    char _t162[512];
    char _t163[512];
    char _t164[512];
    char _t165[512];
    char _t166[512];
    char _t167[512];
    char _t168[512];
    char _t169[512];
    char _t170[512];
    char _t171[512];
    char _t172[512];
    char _t173[512];
    char _t174[512];
    char _t175[512];
    char _t176[512];
    char _t177[512];
    char _t178[512];
    char _t179[512];
    char _t180[512];
    char _t181[512];
    char _t182[512];
    char _t183[512];
    char _t184[512];
    char _t185[512];
    char _t186[512];
    char _t187[512];
    char _t188[512];
    char _t189[512];
    char _t190[512];
    char _t191[512];
    char _t192[512];
    char _t193[512];
    char _t194[512];
    char _t195[512];
    char _t196[512];
    char _t197[512];
    char _t198[512];
    char _t199[512];
    char _t200[512];
    char _t201[512];
    char _t202[512];
    char _t203[512];
    char _t204[512];
    char _t205[512];
    char _t206[512];
    char _t207[512];
    char _t208[512];
    char _t209[512];
    char _t210[512];
    char _t211[512];
    char _t212[512];
    char _t213[512];
    char _t214[512];
    char _t215[512];
    char _t216[512];
    char _t217[512];
    char _t218[512];
    char _t219[512];
    char _t220[512];
    char _t221[512];
    char _t222[512];
    char _t223[512];
    char _t224[512];
    char _t225[512];
    char _t226[512];
    char _t227[512];
    char _t228[512];
    char _t229[512];
    char _t230[512];
    char _t231[512];
    char _t232[512];
    char _t233[512];
    char _t234[512];
    char _t235[512];
    char _t236[512];
    char _t237[512];
    char _t238[512];
    char _t239[512];
    char _t240[512];
    char _t241[512];
    char _t242[512];
    char _t243[512];
    char _t244[512];
    char _t245[512];
    char _t246[512];
    char _t247[512];
    char _t248[512];
    char _t249[512];
    char _t250[512];
    char _t251[512];
    char _t252[512];
    char _t253[512];
    char _t254[512];
    char _t255[512];
    char _t256[512];
    char _t257[512];
    char _t258[512];
    char _t259[512];
    char _t260[512];
    char _t261[512];
    char _t262[512];
    char _t263[512];
    char _t264[512];
    char _t265[512];
    char _t266[512];
    char _t267[512];
    char _t268[512];
    char _t269[512];
    char _t270[512];
    char _t271[512];
    char _t272[512];
    char _t273[512];
    char _t274[512];
    char _t275[512];
    char _t276[512];
    char _t277[512];
    char _t278[512];
    char _t279[512];
    char _t280[512];
    char _t281[512];
    char _t282[512];
    char _t283[512];
    char _t284[512];
    char _t285[512];
    char _t286[512];
    char _t287[512];
    char _t288[512];
    char _t289[512];
    char _t290[512];
    char _t291[512];
    char _t292[512];
    char _t293[512];
    char _t294[512];
    char _t295[512];
    char _t296[512];
    char _t297[512];
    char _t298[512];
    char _t299[512];
    char _t300[512];
    char _t301[512];
    char _t302[512];
    char _t303[512];
    char _t304[512];
    char _t305[512];
    char _t306[512];
    char _t307[512];
    char _t308[512];
    char _t309[512];
    char _t310[512];
    char _t311[512];
    char _t312[512];
    char _t313[512];
    char _t314[512];
    char _t315[512];
    char _t316[512];
    char _t317[512];
    char _t318[512];
    char _t319[512];
    char _t320[512];
    char _t321[512];
    char _t322[512];
    char _t323[512];
    char _t324[512];
    char _t325[512];
    char _t326[512];
    char _t327[512];
    char _t328[512];
    char _t329[512];
    char _t330[512];
    char _t331[512];
    char _t332[512];
    char _t333[512];
    char _t334[512];
    char _t335[512];
    char _t336[512];
    char _t337[512];
    char _t338[512];
    char _t339[512];
    char _t340[512];
    char _t341[512];
    char _t342[512];
    char _t343[512];
    char _t344[512];
    char _t345[512];
    char _t346[512];
    char _t347[512];
    char _t348[512];
    char _t349[512];
    char _t350[512];
    char _t351[512];
    char _t352[512];
    char _t353[512];
    char _t354[512];
    char _t355[512];
    char _t356[512];
    char _t357[512];
    char _t358[512];
    char _t359[512];
    char _t360[512];
    char _t361[512];
    char _t362[512];
    char _t363[512];
    char _t364[512];
    char _t365[512];
    char _t366[512];
    char _t367[512];
    char _t368[512];
    char _t369[512];
    char _t370[512];
    char _t371[512];
    char _t372[512];
    char _t373[512];
    char _t374[512];
    char _t375[512];
    char _t376[512];
    char _t377[512];
    char _t378[512];
    char _t379[512];
    char _t380[512];
    char _t381[512];
    char _t382[512];
    char _t383[512];
    char _t384[512];
    char _t385[512];
    char _t386[512];
    char _t387[512];
    char _t388[512];
    char _t389[512];
    char _t390[512];
    char _t391[512];
    char _t392[512];
    char _t393[512];
    char _t394[512];
    char _t395[512];
    char _t396[512];
    char _t397[512];
    char _t398[512];
    char _t399[512];
    char _t400[512];
    char _t401[512];
    char _t402[512];
    char _t403[512];
    char _t404[512];
    char _t405[512];
    char _t406[512];
    char _t407[512];
    char _t408[512];
    char _t409[512];
    char _t410[512];
    char _t411[512];
    char _t412[512];
    char _t413[512];
    char _t414[512];
    char _t415[512];
    char _t416[512];
    char _t417[512];
    char _t418[512];
    char _t419[512];
    char _t420[512];
    char _t421[512];
    char _t422[512];
    char _t423[512];
    char _t424[512];
    char _t425[512];
    char _t426[512];
    char _t427[512];
    char _t428[512];
    char _t429[512];
    char _t430[512];
    char _t431[512];
    char _t432[512];
    char _t433[512];
    char _t434[512];
    char _t435[512];
    char _t436[512];
    char _t437[512];
    char _t438[512];
    char _t439[512];
    char _t440[512];
    char _t441[512];
    char _t442[512];
    char _t443[512];
    char _t444[512];
    char _t445[512];
    char _t446[512];
    char _t447[512];
    char _t448[512];
    char _t449[512];
    char _t450[512];
    char _t451[512];
    char _t452[512];
    char _t453[512];
    char _t454[512];
    char _t455[512];
    char _t456[512];
    char _t457[512];
    char _t458[512];
    char _t459[512];
    char _t460[512];
    char _t461[512];
    char _t462[512];
    char _t463[512];
    char _t464[512];
    char _t465[512];
    char _t466[512];
    char _t467[512];
    char _t468[512];
    char _t469[512];
    char _t470[512];
    char _t471[512];
    char _t472[512];
    char _t473[512];
    char _t474[512];
    char _t475[512];
    char _t476[512];
    char _t477[512];
    char _t478[512];
    char _t479[512];
    char _t480[512];
    char _t481[512];
    char _t482[512];
    char _t483[512];
    char _t484[512];
    char _t485[512];
    char _t486[512];
    char _t487[512];
    char _t488[512];
    char _t489[512];
    char _t490[512];
    char _t491[512];
    char _t492[512];
    char _t493[512];
    char _t494[512];
    char _t495[512];
    char _t496[512];
    char _t497[512];
    char _t498[512];
    char _t499[512];
    char _t500[512];
    char _t501[512];
    char _t502[512];
    char _t503[512];
    char _t504[512];
    char _t505[512];
    char _t506[512];
    char _t507[512];
    char _t508[512];
    char _t509[512];
    char _t510[512];
    char _t511[512];
    char _t512[512];
    char _t513[512];
    char _t514[512];
    char _t515[512];
    char _t516[512];
    char _t517[512];
    char _t518[512];
    char _t519[512];
    char _t520[512];
    char _t521[512];
    char _t522[512];
    char _t523[512];
    char _t524[512];
    char _t525[512];
    char _t526[512];
    char _t527[512];
    char _t528[512];
    char _t529[512];
    char _t530[512];
    char _t531[512];
    char _t532[512];
    char _t533[512];
    char _t534[512];
    char _t535[512];
    char _t536[512];
    char _t537[512];
    char _t538[512];
    char _t539[512];
    char _t540[512];
    char _t541[512];
    char _t542[512];
    char _t543[512];
    char _t544[512];
    char _t545[512];
    char _t546[512];
    char _t547[512];
    char _t548[512];
    char _t549[512];
    char _t550[512];
    char _t551[512];
    char _t552[512];
    char _t553[512];
    char _t554[512];
    char _t555[512];
    char _t556[512];
    char _t557[512];
    char _t558[512];
    char _t559[512];
    char _t560[512];
    char _t561[512];
    char _t562[512];
    char _t563[512];
    char _t564[512];
    char _t565[512];
    char _t566[512];
    char _t567[512];
    char _t568[512];
    char _t569[512];
    char _t570[512];
    char _t571[512];
    char _t572[512];
    char _t573[512];
    char _t574[512];
    char _t575[512];
    char _t576[512];
    char _t577[512];
    char _t578[512];
    char _t579[512];
    char _t580[512];
    char _t581[512];
    char _t582[512];
    char _t583[512];
    char _t584[512];
    char _t585[512];
    char _t586[512];
    char _t587[512];
    char _t588[512];
    char _t589[512];
    char _t590[512];
    char _t591[512];
    char _t592[512];
    char _t593[512];
    char _t594[512];
    char _t595[512];
    char _t596[512];
    char _t597[512];
    char _t598[512];
    char _t599[512];
    char _t600[512];
    char _t601[512];
    char _t602[512];
    char _t603[512];
    char _t604[512];
    char _t605[512];
    char _t606[512];
    char _t607[512];
    char _t608[512];
    char _t609[512];
    char _t610[512];
    char _t611[512];
    char _t612[512];
    char _t613[512];
    char _t614[512];
    char _t615[512];
    char _t616[512];
    char _t617[512];
    char _t618[512];
    char _t619[512];
    char _t620[512];
    char _t621[512];
    char _t622[512];
    char _t623[512];
    char _t624[512];
    char _t625[512];
    char _t626[512];
    char _t627[512];
    char _t628[512];
    char _t629[512];
    char _t630[512];
    char _t631[512];
    char _t632[512];
    char _t633[512];
    char _t634[512];
    char _t635[512];
    char _t636[512];
    char _t637[512];
    char _t638[512];
    char _t639[512];
    char _t640[512];
    char _t641[512];
    char _t642[512];
    char _t643[512];
    char _t644[512];
    char _t645[512];
    char _t646[512];
    char _t647[512];
    char _t648[512];
    char _t649[512];
    char _t650[512];
    char _t651[512];
    char _t652[512];
    char _t653[512];
    char _t654[512];
    char _t655[512];
    char _t656[512];
    char _t657[512];
    char _t658[512];
    char _t659[512];
    char _t660[512];
    char _t661[512];
    char _t662[512];
    char _t663[512];
    char _t664[512];
    char _t665[512];
    char _t666[512];
    char _t667[512];
    char _t668[512];
    char _t669[512];
    char _t670[512];
    char _t671[512];
    char _t672[512];
    char _t673[512];
    char _t674[512];
    char _t675[512];
    char _t676[512];
    char _t677[512];
    char _t678[512];
    char _t679[512];
    char _t680[512];
    char _t681[512];
    char _t682[512];
    char _t683[512];
    char _t684[512];
    char _t685[512];
    char _t686[512];
    char _t687[512];
    char _t688[512];
    char _t689[512];
    char _t690[512];
    char _t691[512];
    char _t692[512];
    char _t693[512];
    char _t694[512];
    char _t695[512];
    char _t696[512];
    char _t697[512];
    char _t698[512];
    char _t699[512];
    char _t700[512];
    char _t701[512];
    char _t702[512];
    char _t703[512];
    char _t704[512];
    char _t705[512];
    char _t706[512];
    char _t707[512];
    char _t708[512];
    char _t709[512];
    char _t710[512];
    char _t711[512];
    char _t712[512];
    char _t713[512];
    char _t714[512];
    char _t715[512];
    char _t716[512];
    char _t717[512];
    char _t718[512];
    char _t719[512];
    char _t720[512];
    char _t721[512];
    char _t722[512];
    char _t723[512];
    char _t724[512];
    char _t725[512];
    char _t726[512];
    char _t727[512];
    char _t728[512];
    char _t729[512];
    char _t730[512];
    char _t731[512];
    char _t732[512];
    char _t733[512];
    char _t734[512];
    char _t735[512];
    char _t736[512];
    char _t737[512];
    char _t738[512];
    char _t739[512];
    char _t740[512];
    char _t741[512];
    char _t742[512];
    char _t743[512];
    char _t744[512];
    char _t745[512];
    char _t746[512];
    char _t747[512];
    char _t748[512];
    char _t749[512];
    char _t750[512];
    char _t751[512];
    char _t752[512];
    char _t753[512];
    char _t754[512];
    char _t755[512];
    char _t756[512];
    char _t757[512];
    char _t758[512];
    char _t759[512];
    char _t760[512];
    char _t761[512];
    char _t762[512];
    char _t763[512];
    char _t764[512];
    char _t765[512];
    char _t766[512];
    char _t767[512];
    char _t768[512];
    char _t769[512];
    char _t770[512];
    char _t771[512];
    char _t772[512];
    char _t773[512];
    char _t774[512];
    char _t775[512];
    char _t776[512];
    char _t777[512];
    char _t778[512];
    char _t779[512];
    char _t780[512];
    char _t781[512];
    char _t782[512];
    char _t783[512];
    char _t784[512];
    char _t785[512];
    char _t786[512];
    char _t787[512];
    char _t788[512];
    char _t789[512];
    char _t790[512];
    char _t791[512];
    char _t792[512];
    char _t793[512];
    char _t794[512];
    char _t795[512];
    char _t796[512];
    char _t797[512];
    char _t798[512];
    char _t799[512];
    char _t800[512];
    char _t801[512];
    char _t802[512];
    char _t803[512];
    char _t804[512];
    char _t805[512];
    char _t806[512];
    char _t807[512];
    char _t808[512];
    char _t809[512];
    char _t810[512];
    char _t811[512];
    char _t812[512];
    char _t813[512];
    char _t814[512];
    char _t815[512];
    char _t816[512];
    char _t817[512];
    char _t818[512];
    char _t819[512];
    char _t820[512];
    char _t821[512];
    char _t822[512];
    char _t823[512];
    char _t824[512];
    char _t825[512];
    char _t826[512];
    char _t827[512];
    char _t828[512];
    char _t829[512];
    char _t830[512];
    char _t831[512];
    char _t832[512];
    char _t833[512];
    char _t834[512];
    char _t835[512];
    char _t836[512];
    char _t837[512];
    char _t838[512];
    char _t839[512];
    char _t840[512];
    char _t841[512];
    char _t842[512];
    char _t843[512];
    char _t844[512];
    char _t845[512];
    char _t846[512];
    char _t847[512];
    char _t848[512];
    char _t849[512];
    char _t850[512];
    char _t851[512];
    char _t852[512];
    char _t853[512];
    char _t854[512];
    char _t855[512];
    char _t856[512];
    char _t857[512];
    char _t858[512];
    char _t859[512];
    char _t860[512];
    char _t861[512];
    char _t862[512];
    char _t863[512];
    char _t864[512];
    char _t865[512];
    char _t866[512];
    char _t867[512];
    char _t868[512];
    char _t869[512];
    char _t870[512];
    char _t871[512];
    char _t872[512];
    char _t873[512];
    char _t874[512];
    char _t875[512];
    char _t876[512];
    char _t877[512];
    char _t878[512];
    char _t879[512];
    char _t880[512];
    char _t881[512];
    char _t882[512];
    char _t883[512];
    char _t884[512];
    char _t885[512];
    char _t886[512];
    char _t887[512];
    char _t888[512];
    char _t889[512];
    char _t890[512];
    char _t891[512];
    char _t892[512];
    char _t893[512];
    char _t894[512];
    char _t895[512];
    char _t896[512];
    char _t897[512];
    char _t898[512];
    char _t899[512];
    char _t900[512];
    char _t901[512];
    char _t902[512];
    char _t903[512];
    char _t904[512];
    char _t905[512];
    char _t906[512];
    char _t907[512];
    char _t908[512];
    char _t909[512];
    char _t910[512];
    char _t911[512];
    char _t912[512];
    char _t913[512];
    char _t914[512];
    char _t915[512];
    char _t916[512];
    char _t917[512];
    char _t918[512];
    char _t919[512];
    char _t920[512];
    char _t921[512];
    char _t922[512];
    char _t923[512];
    char _t924[512];
    char _t925[512];
    char _t926[512];
    char _t927[512];
    char _t928[512];
    char _t929[512];
    char _t930[512];
    char _t931[512];
    char _t932[512];
    char _t933[512];
    char _t934[512];
    char _t935[512];
    char _t936[512];
    char _t937[512];
    char _t938[512];
    char _t939[512];
    char _t940[512];
    char _t941[512];
    char _t942[512];
    char _t943[512];
    char _t944[512];
    char _t945[512];
    char _t946[512];
    char _t947[512];
    char _t948[512];
    char _t949[512];
    char _t950[512];
    char _t951[512];
    char _t952[512];
    char _t953[512];
    char _t954[512];
    char _t955[512];
    char _t956[512];
    char _t957[512];
    char _t958[512];
    char _t959[512];
    char _t960[512];
    char _t961[512];
    char _t962[512];
    char _t963[512];
    char _t964[512];
    char _t965[512];
    char _t966[512];
    char _t967[512];
    char _t968[512];
    char _t969[512];
    char _t970[512];
    char _t971[512];
    char _t972[512];
    char _t973[512];
    char _t974[512];
    char _t975[512];
    char _t976[512];
    char _t977[512];
    char _t978[512];
    char _t979[512];
    char _t980[512];
    char _t981[512];
    char _t982[512];
    char _t983[512];
    char _t984[512];
    char _t985[512];
    char _t986[512];
    char _t987[512];
    char _t988[512];
    char _t989[512];
    char _t990[512];
    char _t991[512];
    char _t992[512];
    char _t993[512];
    char _t994[512];
    char _t995[512];
    char _t996[512];
    char _t997[512];
    char _t998[512];
    char _t999[512];
    char _t1000[512];
    char _t1001[512];
    char _t1002[512];
    char _t1003[512];
    char _t1004[512];
    char _t1005[512];
    char _t1006[512];
    char _t1007[512];
    char _t1008[512];
    char _t1009[512];
    char _t1010[512];
    char _t1011[512];
    char _t1012[512];
    char _t1013[512];
    char _t1014[512];
    char _t1015[512];
    char _t1016[512];
    char _t1017[512];
    char _t1018[512];
    char _t1019[512];
    char _t1020[512];
    char _t1021[512];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T162464: stored zeros */
    if ((n) <= (63)) {
        if ((paylen) != (n)) {
            return failf("stored paylen %ld != %ld", (long)(paylen), (long)(n));
        }
        if (!(((paylen == (n)) && (memcmp((pay), ZERO76, (n)) == 0)))) {
            return failf("stored content not zeros");
        }
        printf("CLOSED stored N=%ld\n", (long)(n));
        return 0;
    }

    /* T162473: T0 */
    if ((n) <= (127)) {
        if ((paylen) != (44)) {
            return failf("T0 paylen");
        }
        off = (((n) - (64)));
        if (((pay[4])) != (((((off) << (1))) | (1)))) {
            return failf("T0 byte4 %02lx", (long)((pay[4])));
        }
        if (((pay[8])) != (7)) {
            return failf("T0 b8 %02lx", (long)((pay[8])));
        }
        if ((bit_at(pay, paylen, 131)) != (1) || (bit_at(pay, paylen, 290)) != (1) || (bit_at(pay, paylen, 67)) != (0)) {
            return failf("T0 markers");
        }
        edge = ((((n) >= (125)) ? (1) : (0)));
        if ((bit_at(pay, paylen, 226)) != (edge) || (bit_at(pay, paylen, 322)) != (edge)) {
            return failf("T0 form edge");
        }
        if (!((((n) <= (124)) ? (((((pay[0])) == (64)) && (((pay[1])) == (0)))) : (((((pay[0])) == (0)) && (((pay[1])) == (4))))))) {
            return failf("T0 head %02lx%02lx", (long)((pay[0])), (long)((pay[1])));
        }
        if ((n) <= (124)) {
            if ((grp_list(pay, paylen, (const long[]){(long)(275), (long)(276), (long)(277), (long)(278)}, 4)) != (((((off) + (3))) & (15)))) {
                return failf("T0 echo-low");
            }
            g234 = (grp_list(pay, paylen, (const long[]){(long)(234), (long)(235), (long)(236), (long)(237)}, 4));
            op3 = (((off) + (3)));
            exp = (((((((((((op3) >> (4))) & (1))) | (((((1) - (((((op3) >> (5))) & (1))))) << (1))))) | (((((((op3) >> (5))) & (1))) << (2))))) | (((1) << (3)))));
            if ((g234) != (exp)) {
                return failf("T0 echo-mid");
            }
            if ((grp_list(pay, paylen, (const long[]){(long)(307), (long)(308)}, 2)) != (0)) {
                return failf("T0 g307");
            }
            if ((grp_list(pay, paylen, (const long[]){(long)(325), (long)(326), (long)(327), (long)(329), (long)(330), (long)(331)}, 6)) != (7)) {
                return failf("T0 g325");
            }
        } else {
            if ((grp_list(pay, paylen, (const long[]){(long)(234), (long)(235), (long)(236), (long)(237)}, 4)) != (0)) {
                return failf("T0e g234");
            }
            if ((grp_list(pay, paylen, (const long[]){(long)(214), (long)(215), (long)(216)}, 3)) != (7)) {
                return failf("T0e g214");
            }
            if ((bit_at(pay, paylen, 258)) != (0)) {
                return failf("T0e b258");
            }
            if ((grp_list(pay, paylen, (const long[]){(long)(325), (long)(326), (long)(327), (long)(329), (long)(330), (long)(331)}, 6)) != (56)) {
                return failf("T0e g325");
            }
            if ((grp_list(pay, paylen, (const long[]){(long)(307), (long)(308)}, 2)) != (((n) - (125)))) {
                return failf("T0e g307");
            }
            want275 = ((((n) == (125)) ? (((((off) + (3))) & (15))) : (0)));
            if ((grp_list(pay, paylen, (const long[]){(long)(275), (long)(276), (long)(277), (long)(278)}, 4)) != (want275)) {
                return failf("T0e echo-low");
            }
        }
        printf("CLOSED T0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T162517: T1 */
    if ((n) <= (255)) {
        if ((paylen) != (44)) {
            return failf("T1 paylen");
        }
        off = (((n) - (128)));
        if (((pay[4])) != (((((((off) << (1))) | (1))) & (255)))) {
            return failf("T1 lencode");
        }
        if ((grp_list(pay, paylen, (const long[]){(long)(307), (long)(308), (long)(309), (long)(310)}, 4)) != (((((off) + (3))) & (15)))) {
            return failf("T1 echo-low");
        }
        if ((grp_list(pay, paylen, (const long[]){(long)(270), (long)(271), (long)(272), (long)(273)}, 4)) != (((((off) + (3))) >> (4)))) {
            return failf("T1 echo-high");
        }
        if (!((((pay[0])) == (0)) && (((pay[1])) == (8)) && (((pay[8])) == (8)))) {
            return failf("T1 head");
        }
        { const long _a1[] = {(long)(11), (long)(67), (long)(131), (long)(226), (long)(290), (long)(322), (long)(160), (long)(176), (long)(177), (long)(178), (long)(179), (long)(193), (long)(194), (long)(332)};
            for (long _i1 = 0; _i1 < 14; _i1++) {
                m = _a1[_i1];
                if ((bit_at(pay, paylen, m)) != (1)) {
                    return failf("T1 marker %ld", (long)(m));
                }
            }
        }
        printf("CLOSED T1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T162535: T2 (NOTE-w2s6-9/10: pre-edge echo + regimes) */
    if ((n) <= (511)) {
        if ((paylen) != (44)) {
            return failf("T2 paylen");
        }
        off = (((n) - (256)));
        if ((grp_list(pay, paylen, (const long[]){(long)(32), (long)(33), (long)(34), (long)(35), (long)(36), (long)(37), (long)(38), (long)(39), (long)(40)}, 9)) != (((((off) << (1))) | (1)))) {
            return failf("T2 lencode");
        }
        op3 = (((off) + (3)));
        g307 = (grp_list(pay, paylen, (const long[]){(long)(307), (long)(308), (long)(309), (long)(310)}, 4));
        g270 = (grp_list(pay, paylen, (const long[]){(long)(270), (long)(271), (long)(272), (long)(273)}, 4));
        g51 = (grp_list(pay, paylen, (const long[]){(long)(51), (long)(52), (long)(53), (long)(54)}, 4));
        if ((off) <= (124)) {
            if (!((((pay[0])) == (0)) && (((pay[1])) == (16)) && (((pay[2])) == (0)) && (((pay[8])) == (9)))) {
                return failf("T2 pre-head");
            }
            if ((g307) != (((op3) & (15))) || (g270) != (((((op3) >> (4))) | (8)))) {
                return failf("T2 pre-echo");
            }
        } else {
            if ((off) == (125)) {
                if (!((((pay[0])) == (16)) && (((pay[1])) == (0)) && (((pay[2])) == (0)) && (((pay[8])) == (9)) && ((g307) == (0)))) {
                    return failf("T2 r125");
                }
            } else {
                if ((off) == (126)) {
                    if (!((((pay[0])) == (0)) && (((pay[1])) == (8)) && ((g307) == (1)))) {
                        return failf("T2 r126");
                    }
                } else {
                    if ((off) <= (152)) {
                        if (!((((pay[1])) == (128)) && (((pay[2])) == (0)) && (((pay[8])) == (9)) && ((g307) == (1)))) {
                            return failf("T2 regA");
                        }
                    } else {
                        if ((off) <= (216)) {
                            if (!((((pay[1])) == (0)) && (((pay[2])) == (8)) && (((pay[8])) == (13))) || (g51) != (((((off) - (153))) & (15)))) {
                                return failf("T2 regB");
                            }
                        } else {
                            if ((off) == (217)) {
                                if (!((((pay[0])) == (0)) && (((pay[1])) == (0)) && (((pay[2])) == (128)) && (((pay[8])) == (13)) && ((g51) == (0)))) {
                                    return failf("T2 piv217");
                                }
                            } else {
                                if (((pay[0])) != (((((((off) - (217))) & (15))) << (4))) || !((((pay[1])) == (0)) && (((pay[2])) == (128)) && (((pay[8])) == (13)))) {
                                    return failf("T2 regC");
                                }
                            }
                        }
                    }
                }
            }
        }
        g240 = (grp_range(pay, paylen, 240, 248));
        g249 = (grp_range(pay, paylen, 249, 254));
        if ((off) == (125)) {
            ew[0] = (15);
            ew[1] = (0);
        } else {
            if ((143) <= (off) && (off) <= (152)) {
                if (((off) & (1))) {
                    ew[0] = (130);
                    ew[1] = (16);
                } else {
                    ew[0] = (114);
                    ew[1] = (15);
                }
            } else {
                if ((off) >= (153)) {
                    ew[0] = _T2W240[lmin(((((off) - (153))) >> (4)), 4)][0];
                    ew[1] = _T2W240[lmin(((((off) - (153))) >> (4)), 4)][1];
                } else {
                    ew[0] = (0);
                    ew[1] = (0);
                }
            }
        }
        if (!(((g240) == ((ew[0]))) && ((g249) == ((ew[1]))))) {
            return failf("T2 window");
        }
        g332 = (grp_list(pay, paylen, (const long[]){(long)(332), (long)(334), (long)(336), (long)(337), (long)(338), (long)(339), (long)(340), (long)(341), (long)(342), (long)(343), (long)(344), (long)(346), (long)(347), (long)(348), (long)(349), (long)(350)}, 16));
        if ((off) <= (124)) {
            e32 = (1);
        } else {
            if ((off) == (125)) {
                e32 = (0);
            } else {
                if ((off) <= (127)) {
                    e32 = (2);
                } else {
                    if ((off) <= (142)) {
                        e32 = (((((((off) - (127))) << (11))) | (2)));
                    } else {
                        if ((off) == (143)) {
                            e32 = (1026);
                        } else {
                            if ((off) <= (153)) {
                                e32 = ((_T2SCRAM[((off) - (144))]));
                            } else {
                                e32 = ((_T2W32[lmin(((((off) - (153))) >> (4)), 4)]));
                            }
                        }
                    }
                }
            }
        }
        if ((g332) != (e32)) {
            return failf("T2 w332");
        }
        printf("CLOSED T2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T162605: T3 (NOTE-w2s7-2/3: halted clock C + cascade table) */
    if ((n) <= (820)) {
        if ((paylen) != (44)) {
            return failf("T3 paylen");
        }
        off = (((n) - (512)));
        if ((grp_range(pay, paylen, 32, 42)) != (((((off) << (1))) | (1)))) {
            return failf("T3 lencode");
        }
        if (((pay[5])) != (((off) >> (7)))) {
            return failf("T3 b5");
        }
        c = (lmin(((off) + (7)), 225));
        if ((grp_list(pay, paylen, (const long[]){(long)(5), (long)(6), (long)(7), (long)(8)}, 4)) != (((c) & (15)))) {
            return failf("T3 clock");
        }
        if (((pay[1])) != (((((((c) >> (3))) & (1))) | ((((c) == (224)) << (7)))))) {
            return failf("T3 b1");
        }
        if ((grp_list(pay, paylen, (const long[]){(long)(52), (long)(53), (long)(54), (long)(55)}, 4)) != (((((((c) >> (4))) + (2))) & (15)))) {
            return failf("T3 g5255");
        }
        lit = ((((off) <= (217)) ? (0) : ((((off) == (218)) ? (23) : ((((off) <= (234)) ? (24) : (28)))))));
        if (((pay[0])) != (((((((c) & (7))) << (5))) | (lit)))) {
            return failf("T3 b0");
        }
        if (((pay[2])) != ((((off) == (218)) ? (96) : (0)))) {
            return failf("T3 b2");
        }
        if (((pay[3])) != ((((off) <= (216)) ? (1) : ((((off) <= (218)) ? (0) : ((((off) <= (244)) ? (6) : (96)))))))) {
            return failf("T3 b3");
        }
        if (((pay[6])) != (((((((((c) >> (4))) + (2))) & (15))) << (4)))) {
            return failf("T3 b6");
        }
        if (((pay[8])) != ((((off) <= (216)) ? (14) : ((((off) == (217)) ? (10) : (11)))))) {
            return failf("T3 b8");
        }
        { const long _a2[][2] = {{7,0}, {9,0}, {10,0}, {11,0}, {13,0}, {14,0}, {21,0}, {25,0}, {28,4}, {32,0}, {33,0}, {34,0}, {35,0}, {36,1}, {37,0}, {38,15}, {39,0}, {40,6}, {41,80}};
            for (long _i2 = 0; _i2 < 19; _i2++) {
                b = _a2[_i2][0]; v = _a2[_i2][1];
                if (((pay[b])) != (v)) {
                    return failf("T3 const %ld", (long)(b));
                }
            }
        }
        if (((pay[12])) != ((((off) <= (216)) ? (12) : ((((off) == (217)) ? (8) : (14)))))) {
            return failf("T3 b12");
        }
        if (((pay[15])) != ((((off) == (217)) ? (128) : (0)))) {
            return failf("T3 b15");
        }
        if (((pay[20])) != ((((off) <= (218)) ? (1) : ((((off) == (235)) ? (37) : (5)))))) {
            return failf("T3 b20");
        }
        if (((pay[22])) != ((((off) <= (218)) ? (15) : (240)))) {
            return failf("T3 b22");
        }
        if (((pay[23])) != ((((off) <= (244)) ? (0) : (((((((off) - (245))) & (15))) << (2)))))) {
            return failf("T3 b23");
        }
        p245 = ((off) >= (245));
        if (((pay[24])) != (((p245) ? (10) : (6)))) {
            return failf("T3 b24");
        }
        if (((pay[26])) != (((p245) ? (0) : (224)))) {
            return failf("T3 b26");
        }
        if (((pay[27])) != (((p245) ? (30) : (1)))) {
            return failf("T3 b27");
        }
        p217 = ((off) >= (217));
        if (((pay[29])) != (((p217) ? (128) : (0)))) {
            return failf("T3 b29");
        }
        if (((pay[30])) != (((p217) ? (96) : (130)))) {
            return failf("T3 b30");
        }
        if (((pay[31])) != (((p217) ? (132) : (32)))) {
            return failf("T3 b31");
        }
        if (((pay[42])) != (((p217) ? (184) : (39)))) {
            return failf("T3 b42");
        }
        if (((pay[43])) != (((p217) ? (253) : (56)))) {
            return failf("T3 b43");
        }
        if ((off) <= (219)) {
            if (!((memcmp((pay + 16), ZERO76, 4) == 0))) {
                return failf("T3 cascade0");
            }
        } else {
            if ((off) <= (234)) {
                cc = (((off) - (219)));
                if (!(((pay[16]) == (0)) && ((pay[17]) == (((((((cc) & (7))) << (2))) | (((((cc) & (8))) << (3)))))) && ((pay[18]) == (0)) && ((pay[19]) == (0)))) {
                    return failf("T3 byte17");
                }
            } else {
                if ((off) <= (244)) {
                    hex_of(pay + 16, 4, _t1);
                    strcpy(_t2, _T3CASC[((off) - (235))]);
                    if (!((strcmp(_t1, _t2) == 0))) {
                        return failf("T3 cascade");
                    }
                } else {
                    if ((off) <= (260)) {
                        hex_of(pay + 16, 4, _t3);
                        strcpy(_t4, _T3P245[0]);
                        if (!((strcmp(_t3, _t4) == 0))) {
                            return failf("T3 p245");
                        }
                    } else {
                        if ((off) <= (276)) {
                            hex_of(pay + 16, 4, _t5);
                            strcpy(_t6, _T3P245[1]);
                            if (!((strcmp(_t5, _t6) == 0))) {
                                return failf("T3 p261");
                            }
                        } else {
                            if ((off) <= (292)) {
                                hex_of(pay + 16, 4, _t7);
                                strcpy(_t8, _T3P245[2]);
                                if (!((strcmp(_t7, _t8) == 0))) {
                                    return failf("T3 p277");
                                }
                            } else {
                                hex_of(pay + 16, 4, _t9);
                                strcpy(_t10, _T3P245[3]);
                                if (!((strcmp(_t9, _t10) == 0))) {
                                    return failf("T3 p293");
                                }
                            }
                        }
                    }
                }
            }
        }
        printf("CLOSED T3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T162695: T4 plateau A (NOTE-w2s7-11: unified L10 + 1024 flip) */
    if ((n) <= (1076)) {
        if ((paylen) != (48)) {
            return failf("T4A paylen");
        }
        off = (((n) - (821)));
        if ((grp_range(pay, paylen, 32, 42)) != (((((((n) << (1))) | (1))) & (1023)))) {
            return failf("T4A lencode");
        }
        if (((((pay[5])) & (252))) != (0)) {
            return failf("T4A b5hi");
        }
        f = ((off) >= (203));
        if (((pay[0])) != (((f) ? (13) : (6)))) {
            return failf("T4A b0");
        }
        if (((pay[8])) != (((f) ? (108) : (43)))) {
            return failf("T4A b8");
        }
        if (((pay[11])) != (((f) ? (0) : (128)))) {
            return failf("T4A b11");
        }
        if (((pay[15])) != (((f) ? (192) : (224)))) {
            return failf("T4A b15");
        }
        if (((pay[45])) != (((f) ? (88) : (80)))) {
            return failf("T4A b45");
        }
        if (((pay[19])) != (((((((off) >> (3))) & (1))) ? (32) : (0)))) {
            return failf("T4A b19");
        }
        if (((pay[27])) != (((((off) >> (4))) << (2)))) {
            return failf("T4A b27");
        }
        if (((pay[31])) != (((30) | (((((off) & (7))) << (5)))))) {
            return failf("T4A b31");
        }
        { const long _a3[][2] = {{1,0}, {2,0}, {3,0}, {6,0}, {7,0}, {9,0}, {10,0}, {12,0}, {13,0}, {14,0}, {16,14}, {17,0}, {18,0}, {20,85}, {21,86}, {22,190}, {23,255}, {24,5}, {25,0}, {26,240}, {28,10}, {29,0}, {30,0}, {32,8}, {33,0}, {34,8}, {35,70}, {36,0}, {37,0}, {38,0}, {39,0}, {40,1}, {41,0}, {42,15}, {43,0}, {44,6}, {46,184}, {47,253}};
            for (long _i3 = 0; _i3 < 38; _i3++) {
                b = _a3[_i3][0]; v = _a3[_i3][1];
                if (((pay[b])) != (v)) {
                    return failf("T4A const %ld", (long)(b));
                }
            }
        }
        printf("CLOSED T4A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T162732: dip-44 literal (formula OPEN) */
    if ((n) == (1077)) {
        if ((paylen) != (44)) {
            return failf("dip1077 paylen");
        }
        hex_of(pay, paylen, _t11);
        strcpy(_t12, _T4DIP1077);
        if (!((strcmp(_t11, _t12) == 0))) {
            return failf("dip1077 bytes");
        }
        printf("CLOSED DIP44 N=1077\n");
        return 0;
    }

    /* T162739: T4 plateau B (NOTE-w2s7-13/15: B1..B5 dispatch) */
    if ((n) <= (1168)) {
        if ((n) <= (1077)) {
            fprintf(stderr, "N out of scope\n");
            return 2;
        }
        if ((paylen) != (48)) {
            return failf("T4B paylen");
        }
        off = (((n) - (821)));
        if ((grp_range(pay, paylen, 32, 42)) != (((((((n) << (1))) | (1))) & (1023)))) {
            return failf("T4B lencode");
        }
        if (((((pay[5])) & (252))) != (0)) {
            return failf("T4B b5hi");
        }
        if ((off) == (257)) {
            hex_of(pay, paylen, _t13);
            strcpy(_t14, _T4B1);
            if (!((strcmp(_t13, _t14) == 0))) {
                return failf("T4B1 bytes");
            }
            printf("CLOSED T4B1 N=%ld\n", (long)(n));
            return 0;
        }
        if ((off) <= (273)) {
            j = (((off) - (258)));
            if (((pay[37])) != (((((((j) & (7))) << (2))) | (((((j) & (8))) << (3)))))) {
                return failf("T4B2 b37");
            }
            static const long _c4[][2] = {{0,16}, {1,0}, {2,0}, {3,0}, {6,0}, {7,0}, {8,108}, {9,0}, {10,124}, {11,209}, {12,0}, {13,0}, {14,0}, {15,192}, {16,14}, {17,0}, {18,0}, {19,235}, {20,36}, {21,16}, {22,20}, {23,161}, {24,6}, {25,192}, {26,67}, {27,240}, {28,134}, {29,71}, {30,249}, {31,59}, {32,10}, {33,2}, {34,0}, {35,130}, {36,0}, {38,0}, {39,0}, {40,5}, {41,0}, {42,240}, {43,0}, {44,6}, {45,88}, {46,184}, {47,253}};
            consts = _c4; consts_n = 45;
            strcpy(_t15, "T4B2");
            strcpy(tag, _t15);
        } else {
            if ((off) <= (283)) {
                { long _a = 36, _b = 40; hex_of(pay + _a, _b - _a, _t16); }
                strcpy(_t17, _T4B3TAB[((off) - (274))]);
                if (!((strcmp(_t16, _t17) == 0))) {
                    return failf("T4B3 tab");
                }
                static const long _c5[][2] = {{0,13}, {1,0}, {2,0}, {3,0}, {6,0}, {7,0}, {8,108}, {9,0}, {10,60}, {11,8}, {12,0}, {13,0}, {14,0}, {15,192}, {16,14}, {17,0}, {18,240}, {19,225}, {20,96}, {21,221}, {22,23}, {23,13}, {24,196}, {25,0}, {26,120}, {27,8}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {33,1}, {34,0}, {35,193}, {40,37}, {41,0}, {42,240}, {43,0}, {44,6}, {45,88}, {46,184}, {47,253}};
                consts = _c5; consts_n = 42;
                strcpy(_t18, "T4B3");
                strcpy(tag, _t18);
            } else {
                if ((off) <= (331)) {
                    k = (((((off) - (284))) >> (4)));
                    j = (((((off) - (284))) & (15)));
                    if (((pay[33])) != (((65) | (((((k) & (1))) << (7)))))) {
                        return failf("T4B4 b33");
                    }
                    if (((pay[34])) != (((((130) | (((((k) >> (1))) & (1))))) | (((((9) - (((3) * (k))))) << (2)))))) {
                        return failf("T4B4 b34");
                    }
                    if (((pay[35])) != (((208) | (((k) + (1)))))) {
                        return failf("T4B4 b35");
                    }
                    if (((pay[42])) != (((7) | (((((j) & (7))) << (5)))))) {
                        return failf("T4B4 b42");
                    }
                    if (((pay[43])) != (((((j) >> (3))) & (1)))) {
                        return failf("T4B4 b43");
                    }
                    static const long _c6[][2] = {{0,224}, {1,0}, {2,0}, {3,0}, {6,0}, {7,0}, {8,12}, {9,0}, {10,124}, {11,209}, {12,0}, {13,0}, {14,60}, {15,0}, {16,14}, {17,0}, {18,0}, {19,235}, {20,36}, {21,220}, {22,51}, {23,5}, {24,6}, {25,192}, {26,67}, {27,240}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {36,5}, {37,124}, {38,48}, {39,66}, {40,1}, {41,128}, {44,10}, {45,128}, {46,133}, {47,219}};
                    consts = _c6; consts_n = 41;
                    strcpy(_t19, "T4B4");
                    strcpy(tag, _t19);
                } else {
                    j = (((off) - (332)));
                    if (((pay[42])) != (((7) | (((((j) & (7))) << (5)))))) {
                        return failf("T4B5 b42");
                    }
                    if (((pay[43])) != (((((j) >> (3))) & (1)))) {
                        return failf("T4B5 b43");
                    }
                    static const long _c7[][2] = {{0,208}, {1,0}, {2,0}, {3,0}, {6,0}, {7,0}, {8,12}, {9,0}, {10,124}, {11,209}, {12,0}, {13,0}, {14,60}, {15,0}, {16,14}, {17,0}, {18,0}, {19,235}, {20,36}, {21,220}, {22,51}, {23,226}, {24,6}, {25,192}, {26,67}, {27,240}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {33,193}, {34,184}, {35,20}, {36,5}, {37,124}, {38,48}, {39,66}, {40,1}, {41,128}, {44,10}, {45,128}, {46,133}, {47,219}};
                    consts = _c7; consts_n = 44;
                    strcpy(_t20, "T4B5");
                    strcpy(tag, _t20);
                }
            }
        }
        for (long _i8 = 0; _i8 < consts_n; _i8++) {
            b = consts[_i8][0]; v = consts[_i8][1];
            if (((pay[b])) != (v)) {
                return failf("%s const %ld", tag, (long)(b));
            }
        }
        printf("CLOSED %s N=%ld off=%ld\n", tag, (long)(n), (long)(off));
        return 0;
    }

    /* T162830: T4 plateau C (NOTE-w2s7-16: 16-table + block counter) */
    if ((n) <= (1424)) {
        if ((paylen) != (48)) {
            return failf("T4C paylen");
        }
        off = (((n) - (821)));
        if ((grp_range(pay, paylen, 32, 42)) != (((((((n) << (1))) | (1))) & (1023)))) {
            return failf("T4C lencode");
        }
        if (((((pay[5])) & (252))) != (0)) {
            return failf("T4C b5hi");
        }
        { uint8_t _b9[4];
        _b9[0] = (uint8_t)((pay[37]));
        _b9[1] = (uint8_t)((pay[38]));
        _b9[2] = (uint8_t)((pay[46]));
        _b9[3] = (uint8_t)((pay[47]));
        hex_of(_b9, 4, _t21); }
        strcpy(_t22, _T4CTAB[((((off) - (348))) & (15))]);
        if (!((strcmp(_t21, _t22) == 0))) {
            return failf("T4C tab16");
        }
        if (((pay[42])) != (((((off) - (348))) >> (4))) || ((pay[43])) != (0)) {
            return failf("T4C b42");
        }
        { const long _a10[][2] = {{0,32}, {1,13}, {2,0}, {3,0}, {6,0}, {7,0}, {8,12}, {9,0}, {10,124}, {11,209}, {12,0}, {13,0}, {14,60}, {15,0}, {16,14}, {17,0}, {18,0}, {19,235}, {20,196}, {21,220}, {22,51}, {23,5}, {24,0}, {25,60}, {26,4}, {27,31}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {33,129}, {34,120}, {35,213}, {36,37}, {39,35}, {40,0}, {41,60}, {44,10}, {45,128}};
            for (long _i10 = 0; _i10 < 40; _i10++) {
                b = _a10[_i10][0]; v = _a10[_i10][1];
                if (((pay[b])) != (v)) {
                    return failf("T4C const %ld", (long)(b));
                }
            }
        }
        printf("CLOSED T4C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T162856: T4 plateau D (NOTE-w2s7-17: D1..D4 dispatch) */
    if ((n) <= (1516)) {
        if ((paylen) != (48)) {
            return failf("T4D paylen");
        }
        off = (((n) - (821)));
        if ((grp_range(pay, paylen, 32, 42)) != (((((((n) << (1))) | (1))) & (1023)))) {
            return failf("T4D lencode");
        }
        if ((off) <= (605)) {
            hex_of(pay, paylen, _t23);
            strcpy(_t24, _T4D1[((off) - (604))]);
            if (!((strcmp(_t23, _t24) == 0))) {
                return failf("T4D1 bytes");
            }
            printf("CLOSED T4D1 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((off) <= (621)) {
            cc = (((off) - (606)));
            if (((((pay[5])) & (252))) != (0)) {
                return failf("T4D2 b5hi");
            }
            if (((pay[6])) != (((((cc) & (7))) << (5))) || ((pay[7])) != (((((cc) & (8))) >> (2)))) {
                return failf("T4D2 hole");
            }
            static const long _c11[][2] = {{0,13}, {1,24}, {2,0}, {3,0}, {8,16}, {9,0}, {10,192}, {11,23}, {12,0}, {13,0}, {14,60}, {15,0}, {16,14}, {17,0}, {18,0}, {19,235}, {20,36}, {21,220}, {22,131}, {23,143}, {24,6}, {25,192}, {26,67}, {27,240}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {33,1}, {34,76}, {35,215}, {36,36}, {37,233}, {38,71}, {39,179}, {40,131}, {41,198}, {42,67}, {43,77}, {44,6}, {45,95}, {46,247}, {47,254}};
            consts = _c11; consts_n = 44;
            strcpy(_t25, "T4D2");
            strcpy(tag, _t25);
        } else {
            if ((off) <= (631)) {
                { long _a = 5, _b = 11; hex_of(pay + _a, _b - _a, _t26); }
                strcpy(_t27, _T4D3TAB[((off) - (622))]);
                if (!((strcmp(_t26, _t27) == 0))) {
                    return failf("T4D3 tab");
                }
                static const long _c12[][2] = {{0,13}, {1,8}, {2,0}, {3,0}, {11,23}, {12,0}, {13,0}, {14,60}, {15,0}, {16,14}, {17,0}, {18,0}, {19,235}, {20,36}, {21,220}, {22,131}, {23,143}, {24,6}, {25,192}, {26,67}, {27,240}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {33,1}, {34,76}, {35,215}, {36,36}, {37,167}, {38,214}, {39,62}, {40,131}, {41,198}, {42,67}, {43,77}, {44,6}, {45,95}, {46,166}, {47,252}};
                consts = _c12; consts_n = 41;
                strcpy(_t28, "T4D3");
                strcpy(tag, _t28);
            } else {
                k2 = (((((off) - (632))) >> (4)));
                l10 = (((((((((n) << (1))) | (1))) & (1023))) >> (8)));
                if (((((pay[5])) & (3))) != (l10) || ((((pay[5])) & (252))) != (((const long[]){(long)(88), (long)(112), (long)(136), (long)(184)}[k2]))) {
                    return failf("T4D4 b5");
                }
                if (((pay[6])) != (((const long[]){(long)(69), (long)(99), (long)(129), (long)(144)}[k2])) || ((pay[7])) != (((const long[]){(long)(74), (long)(74), (long)(74), (long)(222)}[k2]))) {
                    return failf("T4D4 b67");
                }
                static const long _u13[][ 3 ] = {{240, 6, 194}, {240, 6, 194}, {240, 6, 194}, {208, 244, 193}};
                if (!((((pay[8])) == ((_u13[k2][0]))) && (((pay[9])) == ((_u13[k2][1]))) && (((pay[10])) == ((_u13[k2][2]))))) {
                    return failf("T4D4 b8910");
                }
                if (((pay[15])) != (((((off) - (632))) & (15)))) {
                    return failf("T4D4 b15");
                }
                static const long _c14[][2] = {{0,209}, {1,128}, {2,0}, {3,0}, {11,125}, {12,0}, {13,0}, {14,60}, {16,18}, {17,0}, {18,0}, {19,176}, {20,36}, {21,220}, {22,131}, {23,143}, {24,6}, {25,192}, {26,67}, {27,240}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {33,1}, {34,76}, {35,215}, {36,36}, {37,167}, {38,214}, {39,62}, {40,131}, {41,198}, {42,67}, {43,77}, {44,6}, {45,95}, {46,166}, {47,252}};
                consts = _c14; consts_n = 40;
                strcpy(_t29, "T4D4");
                strcpy(tag, _t29);
            }
        }
        for (long _i15 = 0; _i15 < consts_n; _i15++) {
            b = consts[_i15][0]; v = consts[_i15][1];
            if (((pay[b])) != (v)) {
                return failf("%s const %ld", tag, (long)(b));
            }
        }
        printf("CLOSED %s N=%ld off=%ld\n", tag, (long)(n), (long)(off));
        return 0;
    }

    /* T162930: T4 plateau E1 (NOTE-w2s7-18: 7-field + slip-16) */
    if ((n) <= (1772)) {
        if ((paylen) != (48)) {
            return failf("T4E1 paylen");
        }
        off = (((n) - (821)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T4E1 lencode");
        }
        i = (((off) - (696)));
        if (((pay[0])) != ((((((i) & (15))) >= (11)) ? (24) : (23)))) {
            return failf("T4E1 b0");
        }
        if (((pay[5])) != (((((l10) >> (8))) | ((((off) <= (714)) ? (200) : (204)))))) {
            return failf("T4E1 b5");
        }
        s = ((((i) < (10)) ? (0) : (((((((i) - (10))) >> (4))) + (1)))));
        if (((pay[10])) != (((const long[]){(long)(226), (long)(194), (long)(162)}[((((i) - (s))) % (3))]))) {
            return failf("T4E1 b10");
        }
        if (((pay[11])) != ((_T4E1T11[((i) & (15))])) || ((pay[19])) != ((_T4E1T19[((i) & (15))]))) {
            return failf("T4E1 b1119");
        }
        if (((pay[15])) != (((i) >> (4)))) {
            return failf("T4E1 b15");
        }
        { const long _a16[][2] = {{1,141}, {2,8}, {3,0}, {6,189}, {7,74}, {8,240}, {9,6}, {12,0}, {13,0}, {14,60}, {16,18}, {17,0}, {18,0}, {20,8}, {21,204}, {22,61}, {23,248}, {24,0}, {25,60}, {26,4}, {27,31}, {28,134}, {29,239}, {30,248}, {31,189}, {32,105}, {33,1}, {34,76}, {35,215}, {36,36}, {37,167}, {38,214}, {39,62}, {40,131}, {41,198}, {42,67}, {43,77}, {44,6}, {45,95}, {46,166}, {47,252}};
            for (long _i16 = 0; _i16 < 41; _i16++) {
                b = _a16[_i16][0]; v = _a16[_i16][1];
                if (((pay[b])) != (v)) {
                    return failf("T4E1 const %ld", (long)(b));
                }
            }
        }
        printf("CLOSED T4E1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T162963: T4 plateau F = D2a (NOTE-w2s7-19: transition tables) */
    if ((n) <= (1800)) {
        if ((paylen) != (48)) {
            return failf("T4F paylen");
        }
        off = (((n) - (821)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T4F lencode");
        }
        if ((off) <= (953)) {
            hex_of(pay, paylen, _t30);
            strcpy(_t31, _T4F12[((off) - (952))]);
            if (!((strcmp(_t30, _t31) == 0))) {
                return failf("T4F12 bytes");
            }
            printf("CLOSED T4F12 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if (((pay[5])) != (((36) | (((l10) >> (8)))))) {
            return failf("T4F b5");
        }
        if ((off) <= (969)) {
            { long _a = 25, _b = 27; hex_of(pay + _a, _b - _a, _t32); }
            strcpy(_t33, _T4F2526[((off) - (954))]);
            if (!((strcmp(_t32, _t33) == 0))) {
                return failf("T4F2526 tab");
            }
            static const long _c17[][2] = {{0,202}, {1,63}, {2,28}, {3,0}, {6,197}, {7,134}, {8,111}, {9,241}, {10,0}, {11,0}, {12,238}, {13,34}, {14,245}, {15,17}, {16,87}, {17,245}, {18,63}, {19,151}, {20,138}, {21,183}, {22,117}, {23,15}, {24,0}, {27,240}, {28,42}, {29,248}, {30,142}, {31,223}, {32,105}, {33,1}, {34,76}, {35,215}, {36,36}, {37,167}, {38,214}, {39,62}, {40,131}, {41,198}, {42,67}, {43,77}, {44,6}, {45,95}, {46,166}, {47,252}};
            consts = _c17; consts_n = 44;
            strcpy(_t34, "T4F3");
            strcpy(tag, _t34);
        } else {
            { long _a = 24, _b = 30; hex_of(pay + _a, _b - _a, _t35); }
            strcpy(_t36, _T4F2429[((off) - (970))]);
            if (!((strcmp(_t35, _t36) == 0))) {
                return failf("T4F2429 tab");
            }
            static const long _c18[][2] = {{0,164}, {1,143}, {2,8}, {3,0}, {6,197}, {7,134}, {8,111}, {9,241}, {10,32}, {11,70}, {12,0}, {13,160}, {14,252}, {15,195}, {16,238}, {17,170}, {18,54}, {19,215}, {20,8}, {21,238}, {22,186}, {23,7}, {30,29}, {31,191}, {32,105}, {33,1}, {34,76}, {35,215}, {36,36}, {37,167}, {38,214}, {39,62}, {40,131}, {41,198}, {42,67}, {43,77}, {44,6}, {45,95}, {46,166}, {47,252}};
            consts = _c18; consts_n = 40;
            strcpy(_t37, "T4F4");
            strcpy(tag, _t37);
        }
        for (long _i19 = 0; _i19 < consts_n; _i19++) {
            b = consts[_i19][0]; v = consts[_i19][1];
            if (((pay[b])) != (v)) {
                return failf("%s const %ld", tag, (long)(b));
            }
        }
        printf("CLOSED %s N=%ld off=%ld\n", tag, (long)(n), (long)(off));
        return 0;
    }

    /* T163011: T4 plateau G = D2b1 (NOTE-w2s7-20: bands + 16-tabs) */
    if ((n) <= (1864)) {
        if ((paylen) != (48)) {
            return failf("T4G paylen");
        }
        off = (((n) - (821)));
        if ((grp_range(pay, paylen, 32, 42)) != (((((((n) << (1))) | (1))) & (1023)))) {
            return failf("T4G lencode");
        }
        if (((pay[5])) != (38)) {
            return failf("T4G b5");
        }
        k = (((((off) - (980))) >> (4)));
        m = (((((off) - (980))) & (15)));
        if (!((((pay[14])) == ((_T4GBAND[k][0]))) && (((pay[15])) == ((_T4GBAND[k][1]))) && (((pay[21])) == ((_T4GBAND[k][2]))) && (((pay[22])) == ((_T4GBAND[k][3]))) && (((pay[23])) == ((_T4GBAND[k][4]))) && (((pay[28])) == ((_T4GBAND[k][5]))))) {
            return failf("T4G band");
        }
        if (((pay[24])) != (((const long[]){(long)(75), (long)(107), (long)(139), (long)(171)}[((m) >> (2))]))) {
            return failf("T4G b24");
        }
        if (((pay[29])) != ((_T4GB29[m])) || ((pay[30])) != ((_T4GB30[m])) || ((pay[31])) != ((_T4GB31[m]))) {
            return failf("T4G tab16");
        }
        { const long _a20[][2] = {{0,202}, {1,63}, {2,140}, {3,0}, {6,197}, {7,134}, {8,111}, {9,241}, {10,0}, {11,0}, {12,110}, {13,68}, {16,87}, {17,181}, {18,185}, {19,22}, {20,8}, {25,221}, {26,141}, {27,143}, {32,109}, {33,22}, {34,192}, {35,116}, {36,36}, {37,167}, {38,214}, {39,62}, {40,131}, {41,198}, {42,67}, {43,77}, {44,6}, {45,95}, {46,166}, {47,252}};
            for (long _i20 = 0; _i20 < 36; _i20++) {
                b = _a20[_i20][0]; v = _a20[_i20][1];
                if (((pay[b])) != (v)) {
                    return failf("T4G const %ld", (long)(b));
                }
            }
        }
        printf("CLOSED T4G N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163042: T4 plateau H = D2b2 (NOTE-w2s7-21: tabs + counters) */
    if ((n) <= (2047)) {
        if ((paylen) != (48)) {
            return failf("T4H paylen");
        }
        off = (((n) - (821)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T4H lencode");
        }
        if (((pay[5])) != (((36) | (((l10) >> (8)))))) {
            return failf("T4H b5");
        }
        k2 = (((((off) - (1044))) >> (4)));
        m = (((((off) - (1044))) & (15)));
        if (((pay[26])) != ((_T4HT26[m])) || ((pay[34])) != ((_T4HT34[m])) || ((pay[35])) != ((_T4HT35[m]))) {
            return failf("T4H tab16");
        }
        if (((pay[28])) != (((((134) + (((k2) * (22))))) & (255))) || ((pay[30])) != (((((67) + (((k2) * (8))))) & (255)))) {
            return failf("T4H ctr");
        }
        if (((pay[29])) != ((((k2) >= (6)) ? (252) : (191)))) {
            return failf("T4H b29");
        }
        { const long _a21[][2] = {{0,202}, {1,63}, {2,204}, {3,8}, {6,197}, {7,134}, {8,111}, {9,241}, {10,0}, {11,0}, {12,238}, {13,170}, {14,102}, {15,38}, {16,230}, {17,90}, {18,140}, {19,72}, {20,8}, {21,110}, {22,150}, {23,119}, {24,43}, {25,12}, {27,248}, {31,221}, {32,109}, {33,22}, {36,72}, {37,102}, {38,106}, {39,237}, {40,104}, {41,60}, {42,212}, {43,148}, {44,6}, {45,95}, {46,166}, {47,252}};
            for (long _i21 = 0; _i21 < 40; _i21++) {
                b = _a21[_i21][0]; v = _a21[_i21][1];
                if (((pay[b])) != (v)) {
                    return failf("T4H const %ld", (long)(b));
                }
            }
        }
        printf("CLOSED T4H N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163075: T4 plateau I = D2c1 (NOTE-w2s7-22: H-regime cont) */
    if ((n) <= (2120)) {
        if ((paylen) != (48)) {
            return failf("T4I paylen");
        }
        off = (((n) - (821)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T4I lencode");
        }
        if (((pay[5])) != (((64) | (((l10) >> (8))))) || ((pay[29])) != (252)) {
            return failf("T4I b5b29");
        }
        m = (((((off) - (1044))) & (15)));
        k2 = (((((off) - (1044))) >> (4)));
        if (((pay[26])) != ((_T4HT26[m])) || ((pay[34])) != ((_T4HT34[m])) || ((pay[35])) != ((_T4HT35[m]))) {
            return failf("T4I tab16");
        }
        if (((pay[28])) != (((((134) + (((k2) * (22))))) & (255))) || ((pay[30])) != (((((67) + (((k2) * (8))))) & (255)))) {
            return failf("T4I ctr");
        }
        { const long _a22[][2] = {{0,148}, {1,127}, {2,152}, {3,17}, {6,138}, {7,13}, {8,240}, {9,226}, {10,1}, {11,0}, {12,238}, {13,170}, {14,102}, {15,38}, {16,230}, {17,90}, {18,140}, {19,72}, {20,8}, {21,110}, {22,150}, {23,119}, {24,43}, {25,12}, {27,248}, {31,221}, {32,109}, {33,22}, {36,72}, {37,102}, {38,106}, {39,237}, {40,104}, {41,60}, {42,212}, {43,148}, {44,6}, {45,103}, {46,166}, {47,252}};
            for (long _i22 = 0; _i22 < 40; _i22++) {
                b = _a22[_i22][0]; v = _a22[_i22][1];
                if (((pay[b])) != (v)) {
                    return failf("T4I const %ld", (long)(b));
                }
            }
        }
        printf("CLOSED T4I N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163106: T4 tail J (NOTE-w2s7-23: singletons + c3/c4/c5) */
    if ((n) <= (2212)) {
        if ((paylen) != (48)) {
            return failf("T4J paylen");
        }
        off = (((n) - (821)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T4J lencode");
        }
        if ((off) <= (1301)) {
            hex_of(pay, paylen, _t38);
            strcpy(_t39, _T4JSING[((off) - (1300))]);
            if (!((strcmp(_t38, _t39) == 0))) {
                return failf("T4J sing");
            }
            printf("CLOSED T4JS N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if (((pay[5])) != (((64) | (((l10) >> (8)))))) {
            return failf("T4J b5");
        }
        if ((off) <= (1317)) {
            if ((off) <= (1304)) {
                ok = (((((pay[40])) == (184)) && (((pay[41])) == (60))) && ((pay[42])) == (((118) + (((off) - (1302))))));
            } else {
                if ((off) <= (1312)) {
                    ok = (((((pay[40])) == (192)) && (((pay[41])) == (188))) && ((pay[42])) == (((128) + (((off) - (1305))))));
                } else {
                    ok = (((((pay[40])) == (200)) && (((pay[41])) == (60))) && ((pay[42])) == (((144) + (((off) - (1313))))));
                }
            }
            if ((!(ok))) {
                return failf("T4J c3");
            }
            static const long _c23[][2] = {{0,148}, {1,127}, {2,248}, {3,17}, {6,138}, {7,13}, {8,240}, {9,226}, {10,1}, {11,0}, {12,238}, {13,170}, {14,38}, {15,139}, {16,230}, {17,90}, {18,140}, {19,72}, {20,8}, {21,142}, {22,132}, {23,95}, {24,9}, {25,246}, {26,104}, {27,189}, {28,190}, {29,191}, {30,163}, {31,19}, {32,233}, {33,244}, {34,45}, {35,183}, {36,234}, {37,161}, {38,159}, {39,90}, {43,77}, {44,42}, {45,113}, {46,102}, {47,202}};
            consts = _c23; consts_n = 43;
            strcpy(_t40, "T4J3");
            strcpy(tag, _t40);
        } else {
            if ((off) <= (1327)) {
                { long _a = 40, _b = 46; hex_of(pay + _a, _b - _a, _t41); }
                strcpy(_t42, _T4JC4[((off) - (1318))]);
                if (!((strcmp(_t41, _t42) == 0))) {
                    return failf("T4J c4");
                }
                static const long _c24[][2] = {{0,148}, {1,127}, {2,248}, {3,8}, {6,138}, {7,13}, {8,240}, {9,226}, {10,1}, {11,0}, {12,238}, {13,170}, {14,38}, {15,139}, {16,230}, {17,90}, {18,140}, {19,72}, {20,8}, {21,142}, {22,132}, {23,95}, {24,9}, {25,54}, {26,158}, {27,209}, {28,190}, {29,191}, {30,163}, {31,19}, {32,233}, {33,52}, {34,173}, {35,183}, {36,72}, {37,224}, {38,79}, {39,173}, {46,204}, {47,148}};
                consts = _c24; consts_n = 40;
                strcpy(_t43, "T4J4");
                strcpy(tag, _t43);
            } else {
                m = (((((off) - (1328))) & (15)));
                k = (((((off) - (1328))) >> (4)));
                { uint8_t _b25[4];
                _b25[0] = (uint8_t)((pay[40]));
                _b25[1] = (uint8_t)((pay[41]));
                _b25[2] = (uint8_t)((pay[46]));
                _b25[3] = (uint8_t)((pay[47]));
                hex_of(_b25, 4, _t44); }
                strcpy(_t45, _T4JT5[m]);
                if (!((strcmp(_t44, _t45) == 0))) {
                    return failf("T4J c5tab");
                }
                if (!((((pay[2])) == ((_T4JBAND[k][0]))) && (((pay[3])) == ((_T4JBAND[k][1]))) && (((pay[27])) == ((_T4JBAND[k][2]))) && (((pay[37])) == ((_T4JBAND[k][3]))) && (((pay[38])) == ((_T4JBAND[k][4]))) && (((pay[39])) == ((_T4JBAND[k][5]))) && (((pay[44])) == ((_T4JBAND[k][6]))))) {
                    return failf("T4J c5band");
                }
                static const long _c26[][2] = {{0,148}, {1,127}, {6,138}, {7,13}, {8,240}, {9,226}, {10,1}, {11,0}, {12,238}, {13,170}, {14,38}, {15,139}, {16,230}, {17,90}, {18,140}, {19,72}, {20,8}, {21,142}, {22,132}, {23,95}, {24,9}, {25,54}, {26,158}, {28,190}, {29,191}, {30,163}, {31,19}, {32,233}, {33,52}, {34,173}, {35,183}, {36,72}, {42,214}, {43,62}, {45,96}};
                consts = _c26; consts_n = 35;
                strcpy(_t46, "T4J5");
                strcpy(tag, _t46);
            }
        }
        for (long _i27 = 0; _i27 < consts_n; _i27++) {
            b = consts[_i27][0]; v = consts[_i27][1];
            if (((pay[b])) != (v)) {
                return failf("%s const %ld", tag, (long)(b));
            }
        }
        printf("CLOSED %s N=%ld off=%ld\n", tag, (long)(n), (long)(off));
        return 0;
    }

    /* T163182: T5 E-plateau (NOTE-w2s7-24: tabs + k2-tabs) */
    if ((n) <= (2468)) {
        if ((paylen) != (52)) {
            return failf("T5E paylen");
        }
        off = (((n) - (2213)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5E lencode");
        }
        m = (((off) & (15)));
        k2 = (((off) >> (4)));
        if (((pay[5])) != ((((_T5ET5H[m])) | (((l10) >> (8)))))) {
            return failf("T5E b5");
        }
        if (((pay[6])) != ((_T5ET6[m])) || ((pay[7])) != ((_T5ET7[m]))) {
            return failf("T5E b67");
        }
        if (((pay[44])) != ((_T5EK44[k2])) || ((pay[45])) != ((_T5EK45[k2])) || ((pay[50])) != ((_T5EK50[k2])) || ((pay[51])) != ((_T5EK51[k2]))) {
            return failf("T5E K");
        }
        { const long _a28[][2] = {{0,8}, {1,0}, {2,0}, {3,0}, {8,84}, {9,249}, {10,135}, {11,215}, {12,112}, {13,241}, {14,0}, {15,0}, {16,238}, {17,170}, {18,38}, {19,139}, {20,230}, {21,90}, {22,140}, {23,72}, {24,8}, {25,142}, {26,132}, {27,95}, {28,9}, {29,54}, {30,158}, {31,129}, {32,190}, {33,191}, {34,163}, {35,19}, {36,233}, {37,52}, {38,173}, {39,183}, {40,72}, {41,192}, {42,133}, {43,183}, {46,214}, {47,62}, {48,67}, {49,96}};
            for (long _i28 = 0; _i28 < 44; _i28++) {
                b = _a28[_i28][0]; v = _a28[_i28][1];
                if (((pay[b])) != (v)) {
                    return failf("T5E const %ld", (long)(b));
                }
            }
        }
        printf("CLOSED T5E N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163213: T5 F-head: dip-pair + F1 ramp + F2 */
    if ((n) <= (2496)) {
        off = (((n) - (2213)));
        if ((off) <= (257)) {
            hex_of(pay, paylen, _t47);
            strcpy(_t48, _T5DIP[((off) - (256))]);
            if ((paylen) != (48) || !((strcmp(_t47, _t48) == 0))) {
                return failf("T5DIP N=%ld", (long)(n));
            }
            printf("CLOSED T5DIP N=%ld\n", (long)(n));
            return 0;
        }
        if ((paylen) != (52)) {
            return failf("T5F paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5F lencode");
        }
        if ((off) <= (273)) {
            if ((off) <= (265)) {
                consts = _T5F1A; consts_n = _T5F1A_N;
                ramp = (((((139) + (((((off) - (258))) * (8))))) & (255))); ramp_none = 0;
            } else {
                consts = _T5F1B; consts_n = _T5F1B_N;
                ramp = (((((5) + (((((off) - (266))) * (8))))) & (255))); ramp_none = 0;
            }
            strcpy(_t49, "T5F1");
            strcpy(tag, _t49);
        } else {
            consts = _T5F2C; consts_n = _T5F2C_N;
            ramp_none = 1;
            strcpy(_t50, "T5F2");
            strcpy(tag, _t50);
        }
        if ((!ramp_none) && ((pay[10])) != (ramp)) {
            return failf("T5F1 b10");
        }
        if ((ramp_none)) {
            strcpy(_t51, _T5F2T[((off) - (274))]);
            strcpy(row, _t51);
            { long _a = 8, _b = 11; hex_of(pay + _a, _b - _a, _t52); }
            { long _a = 15, _b = 19; hex_of(pay + _a, _b - _a, _t54); }
            strcat(_t52, _t54);
            strcpy(_t53, row);
            if (!((strcmp(_t52, _t53) == 0))) {
                return failf("T5F2 row");
            }
        }
        for (long _i29 = 0; _i29 < consts_n; _i29++) {
            b = consts[_i29][0]; v = consts[_i29][1];
            if (((pay[b])) != (v)) {
                return failf("%s const %ld", tag, (long)(b));
            }
        }
        printf("CLOSED %s N=%ld off=%ld\n", tag, (long)(n), (long)(off));
        return 0;
    }

    /* T163245: T5F3: 16-tabs + k2 b13-18 + b5 edge flip */
    if ((n) <= (2560)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5F3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5F3 lencode");
        }
        m = (((((off) - (284))) & (15)));
        k2 = (((((off) - (284))) >> (4)));
        if (((pay[5])) != (((83) + ((off) == (347))))) {
            return failf("T5F3 b5");
        }
        { long _a = 13, _b = 19; hex_of(pay + _a, _b - _a, _t55); }
        strcpy(_t56, _T5F3K[k2]);
        if (!((strcmp(_t55, _t56) == 0))) {
            return failf("T5F3 k2");
        }
        if (((pay[20])) != ((_T5F3T20[m])) || ((pay[21])) != ((_T5F3T21[m])) || ((pay[22])) != ((_T5F3T22[m]))) {
            return failf("T5F3 tab");
        }
        for (long _i30 = 0; _i30 < _T5F3C_N; _i30++) {
            b = _T5F3C[_i30][0]; v = _T5F3C[_i30][1];
            if (((pay[b])) != (v)) {
                return failf("T5F3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5F3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163266: T5F4/F5: unified tabs+walk+b11; F5 cont F4 */
    if ((n) <= (2816)) {
        off = (((n) - (2213)));
        if ((off) <= (487)) {
        strcpy(_t57, "T5F4");
        } else {
        strcpy(_t57, "T5F5");
        }
        strcpy(tag, _t57);
        if ((paylen) != (52)) {
            return failf("T5F4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5F4 lencode");
        }
        m = (((((off) - (348))) & (15)));
        k2 = (((((off) - (348))) >> (4)));
        if (((pay[5])) != (((((84) + ((off) >= (475)))) + ((off) == (603))))) {
            return failf("T5F4 b5");
        }
        q = (((((off) - (348))) >> (2)));
        pauses = ((((q) >= (2)) ? (((((((q) - (2))) >> (2))) + (1))) : (0)));
        if (((pay[11])) != (((const long[]){(long)(99), (long)(100), (long)(101)}[((((q) - (pauses))) % (3))]))) {
            return failf("T5F4 b11");
        }
        if (((pay[19])) != ((_T5F4T19[m]))) {
            return failf("T5F4 b19");
        }
        if (((pay[20])) != ((_T5F3T20[k2])) || ((pay[21])) != ((_T5F3T21[k2])) || ((pay[22])) != ((_T5F3T22[k2]))) {
            return failf("T5F4 walk");
        }
        if (((pay[26])) != ((_T5F4T26[m])) || ((pay[27])) != ((_T5F4T27[m]))) {
            return failf("T5F4 tab");
        }
        for (long _i31 = 0; _i31 < _T5F4C_N; _i31++) {
            b = _T5F4C[_i31][0]; v = _T5F4C[_i31][1];
            if (((pay[b])) != (v)) {
                return failf("%s const %ld", tag, (long)(b));
            }
        }
        printf("CLOSED %s N=%ld off=%ld\n", tag, (long)(n), (long)(off));
        return 0;
    }

    /* T163294: 48B short-form dip (off=604) */
    if ((n) == (2817)) {
        hex_of(pay, paylen, _t58);
        strcpy(_t59, _T5DIP604);
        if ((paylen) != (48) || !((strcmp(_t58, _t59) == 0))) {
            return failf("T5DIP604");
        }
        printf("CLOSED T5DIP604 N=2817\n");
        return 0;
    }

    /* T163299: 52B transition singleton (off=605) */
    if ((n) == (2818)) {
        hex_of(pay, paylen, _t60);
        strcpy(_t61, _T5G0);
        if ((paylen) != (52) || !((strcmp(_t60, _t61) == 0))) {
            return failf("T5G0");
        }
        printf("CLOSED T5G0 N=2818\n");
        return 0;
    }

    /* T163304: T5G1: 16-row b32-35 tab + frozen body */
    if ((n) <= (2834)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5G1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5G1 lencode");
        }
        { long _a = 32, _b = 36; hex_of(pay + _a, _b - _a, _t62); }
        strcpy(_t63, _T5G1T[((off) - (606))]);
        if (!((strcmp(_t62, _t63) == 0))) {
            return failf("T5G1 row");
        }
        for (long _i32 = 0; _i32 < _T5G1C_N; _i32++) {
            b = _T5G1C[_i32][0]; v = _T5G1C[_i32][1];
            if (((pay[b])) != (v)) {
                return failf("T5G1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5G1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163318: T5G2: 10-row b32-37 tab + frozen body */
    if ((n) <= (2844)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5G2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5G2 lencode");
        }
        { long _a = 32, _b = 38; hex_of(pay + _a, _b - _a, _t64); }
        strcpy(_t65, _T5G2T[((off) - (622))]);
        if (!((strcmp(_t64, _t65) == 0))) {
            return failf("T5G2 row");
        }
        for (long _i33 = 0; _i33 < _T5G2C_N; _i33++) {
            b = _T5G2C[_i33][0]; v = _T5G2C[_i33][1];
            if (((pay[b])) != (v)) {
                return failf("T5G2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5G2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163332: T5G3: 16-tabs b30/31/38/39 + k2 b32-37 */
    if ((n) <= (2908)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5G3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5G3 lencode");
        }
        m = (((((off) - (632))) & (15)));
        k2 = (((((off) - (632))) >> (4)));
        if (((pay[30])) != ((_T5G3T30[m])) || ((pay[31])) != ((_T5G3T31[m]))) {
            return failf("T5G3 tab30");
        }
        { long _a = 32, _b = 38; hex_of(pay + _a, _b - _a, _t66); }
        strcpy(_t67, _T5G3K[k2]);
        if (!((strcmp(_t66, _t67) == 0))) {
            return failf("T5G3 k2");
        }
        if (((pay[38])) != ((_T5G3T38[m])) || ((pay[39])) != ((_T5G3T39[m]))) {
            return failf("T5G3 tab38");
        }
        for (long _i34 = 0; _i34 < _T5G3C_N; _i34++) {
            b = _T5G3C[_i34][0]; v = _T5G3C[_i34][1];
            if (((pay[b])) != (v)) {
                return failf("T5G3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5G3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163352: T5H: 16-tabs b44-47 + k2 b32/37/38/39 + edges */
    if ((n) <= (3164)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5H paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5H lencode");
        }
        m = (((((off) - (696))) & (15)));
        k2 = (((((off) - (696))) >> (4)));
        if (((pay[5])) != (((((86) + ((off) >= (731)))) + ((off) >= (859))))) {
            return failf("T5H b5");
        }
        if (((pay[32])) != ((_T5HK32[k2])) || ((pay[37])) != ((_T5HK37[k2]))) {
            return failf("T5H k2a");
        }
        if (((pay[33])) != (((((240) + ((k2) >= (4)))) + ((k2) >= (12))))) {
            return failf("T5H b33");
        }
        if (((pay[38])) != ((_T5HK38[k2])) || ((pay[39])) != ((_T5HK39[k2]))) {
            return failf("T5H k2b");
        }
        if (((pay[44])) != ((_T5HT44[m])) || ((pay[45])) != ((_T5HT45[m])) || ((pay[46])) != ((_T5HT46[m])) || ((pay[47])) != ((_T5HT47[m]))) {
            return failf("T5H tab");
        }
        for (long _i35 = 0; _i35 < _T5HC_N; _i35++) {
            b = _T5HC[_i35][0]; v = _T5HC[_i35][1];
            if (((pay[b])) != (v)) {
                return failf("T5H const %ld", (long)(b));
            }
        }
        printf("CLOSED T5H N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163377: T5I0: transition pair literals (off=952/953) */
    if ((n) <= (3166)) {
        off = (((n) - (2213)));
        hex_of(pay, paylen, _t68);
        strcpy(_t69, _T5I0[((off) - (952))]);
        if ((paylen) != (52) || !((strcmp(_t68, _t69) == 0))) {
            return failf("T5I0");
        }
        printf("CLOSED T5I0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163383: T5I1a: 16-row b48-51 tab + frozen body */
    if ((n) <= (3182)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5I1a paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5I1a lencode");
        }
        { long _a = 48, _b = 52; hex_of(pay + _a, _b - _a, _t70); }
        strcpy(_t71, _T5I1AT[((off) - (954))]);
        if (!((strcmp(_t70, _t71) == 0))) {
            return failf("T5I1a row");
        }
        for (long _i36 = 0; _i36 < _T5I1AC_N; _i36++) {
            b = _T5I1AC[_i36][0]; v = _T5I1AC[_i36][1];
            if (((pay[b])) != (v)) {
                return failf("T5I1a const %ld", (long)(b));
            }
        }
        printf("CLOSED T5I1a N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163397: T5I1b: 10-row b35/b44-47/b50-51 tab */
    if ((n) <= (3192)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5I1b paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5I1b lencode");
        }
        strcpy(_t72, _T5I1BT[((off) - (970))]);
        strcpy(row, _t72);
        { long _a = 35, _b = 36; hex_of(pay + _a, _b - _a, _t73); }
        { long _a = 44, _b = 48; hex_of(pay + _a, _b - _a, _t75); }
        strcat(_t73, _t75);
        { long _a = 50, _b = 52; hex_of(pay + _a, _b - _a, _t76); }
        strcat(_t73, _t76);
        strcpy(_t74, row);
        if (!((strcmp(_t73, _t74) == 0))) {
            return failf("T5I1b row");
        }
        for (long _i37 = 0; _i37 < _T5I1BC_N; _i37++) {
            b = _T5I1BC[_i37][0]; v = _T5I1BC[_i37][1];
            if (((pay[b])) != (v)) {
                return failf("T5I1b const %ld", (long)(b));
            }
        }
        printf("CLOSED T5I1b N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163412: T5I2: 16-tabs b5/6/7 + b8 bands + k2 segs */
    if ((n) <= (3256)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5I2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5I2 lencode");
        }
        m = (((((off) - (980))) & (15)));
        k2 = (((((off) - (980))) >> (4)));
        if (((pay[5])) != ((((((_T5I2T5[m])) + ((k2) >= (1) && (m) <= (6)))) & (255)))) {
            return failf("T5I2 b5");
        }
        if (((pay[6])) != ((_T5I2T6[m])) || ((pay[7])) != ((_T5I2T7[m]))) {
            return failf("T5I2 tab67");
        }
        if (((pay[8])) != (((const long[]){(long)(55), (long)(87), (long)(119)}[(((m) >= (6)) + ((m) >= (11)))]))) {
            return failf("T5I2 b8");
        }
        strcpy(_t77, _T5I2K[k2]);
        strcpy(row, _t77);
        { long _a = 35, _b = 36; hex_of(pay + _a, _b - _a, _t78); }
        { long _a = 44, _b = 48; hex_of(pay + _a, _b - _a, _t80); }
        strcat(_t78, _t80);
        { long _a = 50, _b = 52; hex_of(pay + _a, _b - _a, _t81); }
        strcat(_t78, _t81);
        strcpy(_t79, row);
        if (!((strcmp(_t78, _t79) == 0))) {
            return failf("T5I2 k2");
        }
        for (long _i38 = 0; _i38 < _T5I2C_N; _i38++) {
            b = _T5I2C[_i38][0]; v = _T5I2C[_i38][1];
            if (((pay[b])) != (v)) {
                return failf("T5I2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5I2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163435: T5I3: I2-walk b6/7 + b5 k2-tab + b8 + tabs */
    if ((n) <= (3512)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5I3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5I3 lencode");
        }
        m = (((((off) - (1044))) & (15)));
        k2 = (((((off) - (1044))) >> (4)));
        if (((pay[5])) != ((((((_T5I3K5[k2])) + ((m) >= (7) && (((k2) == (4)) || ((k2) == (12)))))) & (255)))) {
            return failf("T5I3 b5");
        }
        if (((pay[6])) != ((_T5I2T6[k2])) || ((pay[7])) != ((_T5I2T7[k2]))) {
            return failf("T5I3 walk");
        }
        if (((pay[8])) != (((const long[]){(long)(55), (long)(87), (long)(119)}[(((k2) >= (6)) + ((k2) >= (11)))]))) {
            return failf("T5I3 b8");
        }
        if (((pay[13])) != ((_T5I3T13[m])) || ((pay[14])) != ((_T5I3T14[m])) || ((pay[15])) != ((_T5I3T15[m])) || ((pay[16])) != ((_T5I3T16[m]))) {
            return failf("T5I3 tab");
        }
        for (long _i39 = 0; _i39 < _T5I3C_N; _i39++) {
            b = _T5I3C[_i39][0]; v = _T5I3C[_i39][1];
            if (((pay[b])) != (v)) {
                return failf("T5I3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5I3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163458: T5J0: 3 transition literals (off=1300..1302) */
    if ((n) <= (3515)) {
        off = (((n) - (2213)));
        hex_of(pay, paylen, _t82);
        strcpy(_t83, _T5J0[((off) - (1300))]);
        if ((paylen) != (52) || !((strcmp(_t82, _t83) == 0))) {
            return failf("T5J0");
        }
        printf("CLOSED T5J0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163464: T5J1: 15-row b0/b1/b11/b19 tab */
    if ((n) <= (3530)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5J1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5J1 lencode");
        }
        { uint8_t _b40[4];
        _b40[0] = (uint8_t)((pay[0]));
        _b40[1] = (uint8_t)((pay[1]));
        _b40[2] = (uint8_t)((pay[11]));
        _b40[3] = (uint8_t)((pay[19]));
        hex_of(_b40, 4, _t84); }
        strcpy(cells, _t84);
        strcpy(_t85, cells);
        strcpy(_t86, _T5J1T[((off) - (1303))]);
        if (!((strcmp(_t85, _t86) == 0))) {
            return failf("T5J1 row");
        }
        for (long _i41 = 0; _i41 < _T5J1C_N; _i41++) {
            b = _T5J1C[_i41][0]; v = _T5J1C[_i41][1];
            if (((pay[b])) != (v)) {
                return failf("T5J1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5J1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163479: T5J2: 10-row tab b0/b1/b2/b11/b19/b24 */
    if ((n) <= (3540)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5J2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5J2 lencode");
        }
        { uint8_t _b42[6];
        _b42[0] = (uint8_t)((pay[0]));
        _b42[1] = (uint8_t)((pay[1]));
        _b42[2] = (uint8_t)((pay[2]));
        _b42[3] = (uint8_t)((pay[11]));
        _b42[4] = (uint8_t)((pay[19]));
        _b42[5] = (uint8_t)((pay[24]));
        hex_of(_b42, 6, _t87); }
        strcpy(cells, _t87);
        strcpy(_t88, cells);
        strcpy(_t89, _T5J2T[((off) - (1318))]);
        if (!((strcmp(_t88, _t89) == 0))) {
            return failf("T5J2 row");
        }
        for (long _i43 = 0; _i43 < _T5J2C_N; _i43++) {
            b = _T5J2C[_i43][0]; v = _T5J2C[_i43][1];
            if (((pay[b])) != (v)) {
                return failf("T5J2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5J2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163495: T5J3-6: shared b24-27 tab + k2 overrides */
    if ((n) <= (3604)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5J3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5J3 lencode");
        }
        m = (((((off) - (1328))) & (15)));
        k2 = (((((off) - (1328))) >> (4)));
        snprintf(_t90, sizeof _t90, "T5J%ld", (long)(((k2) + (3))));
        strcpy(tag, _t90);
        if (((pay[5])) != (((251) + ((off) >= (1371))))) {
            return failf("T5J3 b5");
        }
        { long _a = 13, _b = 16; hex_of(pay + _a, _b - _a, _t91); }
        { long _a = 18, _b = 22; hex_of(pay + _a, _b - _a, _t93); }
        strcat(_t91, _t93);
        strcpy(_t92, _T5J3K[k2]);
        if (!((strcmp(_t91, _t92) == 0))) {
            return failf("T5J3 k2");
        }
        { long _a = 24, _b = 28; hex_of(pay + _a, _b - _a, _t94); }
        strcpy(_t95, _T5J3T[m]);
        if (!((strcmp(_t94, _t95) == 0))) {
            return failf("T5J3 tab");
        }
        for (long _i44 = 0; _i44 < _T5J3C_N; _i44++) {
            b = _T5J3C[_i44][0]; v = _T5J3C[_i44][1];
            if (((pay[b])) != (v)) {
                return failf("%s const %ld", tag, (long)(b));
            }
        }
        printf("CLOSED %s N=%ld off=%ld\n", tag, (long)(n), (long)(off));
        return 0;
    }

    /* T163516: T5K: 16-tabs + J3-walk b24-27 + b5 edge */
    if ((n) <= (3860)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5K paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5K lencode");
        }
        m = (((((off) - (1392))) & (15)));
        k2 = (((((off) - (1392))) >> (4)));
        if (((pay[5])) != (((((252) + ((off) >= (1499)))) + ((off) >= (1627))))) {
            return failf("T5K b5");
        }
        if (((pay[15])) != ((_T5KT15[m])) || ((pay[22])) != ((_T5KT22[m])) || ((pay[23])) != ((_T5KT23[m]))) {
            return failf("T5K tabA");
        }
        { long _a = 24, _b = 28; hex_of(pay + _a, _b - _a, _t96); }
        strcpy(_t97, _T5J3T[k2]);
        if (!((strcmp(_t96, _t97) == 0))) {
            return failf("T5K walk");
        }
        if (((pay[30])) != ((_T5KT30[m])) || ((pay[31])) != ((_T5KT31[m]))) {
            return failf("T5K tabB");
        }
        for (long _i45 = 0; _i45 < _T5KC_N; _i45++) {
            b = _T5KC[_i45][0]; v = _T5KC[_i45][1];
            if (((pay[b])) != (v)) {
                return failf("T5K const %ld", (long)(b));
            }
        }
        printf("CLOSED T5K N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163539: T5L0: 2 transition literals (off=1648/1649) */
    if ((n) <= (3862)) {
        off = (((n) - (2213)));
        hex_of(pay, paylen, _t98);
        strcpy(_t99, _T5L0[((off) - (1648))]);
        if ((paylen) != (52) || !((strcmp(_t98, _t99) == 0))) {
            return failf("T5L0");
        }
        printf("CLOSED T5L0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163545: T5L1: 16-row b36-39 tab */
    if ((n) <= (3878)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5L1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5L1 lencode");
        }
        { long _a = 36, _b = 40; hex_of(pay + _a, _b - _a, _t100); }
        strcpy(_t101, _T5L1T[((off) - (1650))]);
        if (!((strcmp(_t100, _t101) == 0))) {
            return failf("T5L1 row");
        }
        for (long _i46 = 0; _i46 < _T5L1C_N; _i46++) {
            b = _T5L1C[_i46][0]; v = _T5L1C[_i46][1];
            if (((pay[b])) != (v)) {
                return failf("T5L1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5L1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163559: T5L2: 10-row tab b3/15/34-43 */
    if ((n) <= (3888)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5L2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5L2 lencode");
        }
        { long _a = 3, _b = 4; hex_of(pay + _a, _b - _a, _t102); }
        { long _a = 15, _b = 16; hex_of(pay + _a, _b - _a, _t103); }
        strcat(_t102, _t103);
        { long _a = 34, _b = 44; hex_of(pay + _a, _b - _a, _t104); }
        strcat(_t102, _t104);
        strcpy(row, _t102);
        strcpy(_t105, row);
        strcpy(_t106, _T5L2T[((off) - (1666))]);
        if (!((strcmp(_t105, _t106) == 0))) {
            return failf("T5L2 row");
        }
        for (long _i47 = 0; _i47 < _T5L2C_N; _i47++) {
            b = _T5L2C[_i47][0]; v = _T5L2C[_i47][1];
            if (((pay[b])) != (v)) {
                return failf("T5L2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5L2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163574: T5L3: 16-tabs b34/35/42/43 + k2 b36-41 */
    if ((n) <= (3952)) {
        off = (((n) - (2213)));
        if ((paylen) != (52)) {
            return failf("T5L3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T5L3 lencode");
        }
        m = (((((off) - (1676))) & (15)));
        k2 = (((((off) - (1676))) >> (4)));
        if (((pay[34])) != ((_T5L3T34[m])) || ((pay[35])) != ((_T5L3T35[m]))) {
            return failf("T5L3 tabA");
        }
        { long _a = 36, _b = 42; hex_of(pay + _a, _b - _a, _t107); }
        strcpy(_t108, _T5L3K[k2]);
        if (!((strcmp(_t107, _t108) == 0))) {
            return failf("T5L3 k2");
        }
        if (((pay[42])) != ((_T5L3T42[m])) || ((pay[43])) != ((_T5L3T43[m]))) {
            return failf("T5L3 tabB");
        }
        for (long _i48 = 0; _i48 < _T5L3C_N; _i48++) {
            b = _T5L3C[_i48][0]; v = _T5L3C[_i48][1];
            if (((pay[b])) != (v)) {
                return failf("T5L3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T5L3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163594: T6A: 56-tier head, tabs b52-55 + k2 segs */
    if ((n) <= (4095)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6A lencode");
        }
        m = (((off) & (15)));
        k2 = (((off) >> (4)));
        if (((pay[5])) != (((254) + ((off) >= (15))))) {
            return failf("T6A b5");
        }
        { uint8_t _b49[4];
        _b49[0] = (uint8_t)((pay[38]));
        _b49[1] = (uint8_t)((pay[39]));
        _b49[2] = (uint8_t)((pay[46]));
        _b49[3] = (uint8_t)((pay[47]));
        hex_of(_b49, 4, _t109); }
        strcpy(krow, _t109);
        strcpy(_t110, krow);
        strcpy(_t111, _T6AK[k2]);
        if (!((strcmp(_t110, _t111) == 0))) {
            return failf("T6A k2");
        }
        if (((pay[52])) != ((_T6AT52[m])) || ((pay[53])) != ((_T6AT53[m])) || ((pay[54])) != ((_T6AT54[m])) || ((pay[55])) != ((_T6AT55[m]))) {
            return failf("T6A tab");
        }
        for (long _i50 = 0; _i50 < _T6AC_N; _i50++) {
            b = _T6AC[_i50][0]; v = _T6AC[_i50][1];
            if (((pay[b])) != (v)) {
                return failf("T6A const %ld", (long)(b));
            }
        }
        printf("CLOSED T6A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163616: T6B: post-reframe, shared tabs + new segs */
    if ((n) <= (4208)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6B lencode");
        }
        m = (((off) & (15)));
        k2 = (((off) >> (4)));
        { uint8_t _b51[4];
        _b51[0] = (uint8_t)((pay[38]));
        _b51[1] = (uint8_t)((pay[39]));
        _b51[2] = (uint8_t)((pay[46]));
        _b51[3] = (uint8_t)((pay[47]));
        hex_of(_b51, 4, _t112); }
        strcpy(krow, _t112);
        strcpy(_t113, krow);
        strcpy(_t114, _T6BK[((k2) - (8))]);
        if (!((strcmp(_t113, _t114) == 0))) {
            return failf("T6B k2");
        }
        if (((pay[52])) != ((_T6BT52[m])) || ((pay[53])) != ((_T6AT53[m])) || ((pay[54])) != ((_T6AT54[m])) || ((pay[55])) != ((_T6AT55[m]))) {
            return failf("T6B tab");
        }
        for (long _i52 = 0; _i52 < _T6BC_N; _i52++) {
            b = _T6BC[_i52][0]; v = _T6BC[_i52][1];
            if (((pay[b])) != (v)) {
                return failf("T6B const %ld", (long)(b));
            }
        }
        printf("CLOSED T6B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163636: 52B short-form dip (off=256, +256 rule) */
    if ((n) == (4209)) {
        hex_of(pay, paylen, _t115);
        strcpy(_t116, _T6DIP256);
        if ((paylen) != (52) || !((strcmp(_t115, _t116) == 0))) {
            return failf("T6DIP256");
        }
        printf("CLOSED T6DIP256 N=4209\n");
        return 0;
    }

    /* T163641: T6C0: 2 transition literals (off=257/258) */
    if ((n) <= (4211)) {
        off = (((n) - (3953)));
        hex_of(pay, paylen, _t117);
        strcpy(_t118, _T6C0[((off) - (257))]);
        if ((paylen) != (56) || !((strcmp(_t117, _t118) == 0))) {
            return failf("T6C0");
        }
        printf("CLOSED T6C0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163647: T6C1: 15-row b5-8 tab */
    if ((n) <= (4226)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6C1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6C1 lencode");
        }
        { long _a = 5, _b = 9; hex_of(pay + _a, _b - _a, _t119); }
        strcpy(_t120, _T6C1T[((off) - (259))]);
        if (!((strcmp(_t119, _t120) == 0))) {
            return failf("T6C1 row");
        }
        for (long _i53 = 0; _i53 < _T6C1C_N; _i53++) {
            b = _T6C1C[_i53][0]; v = _T6C1C[_i53][1];
            if (((pay[b])) != (v)) {
                return failf("T6C1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6C1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163661: T6C2: 10-row tab b5-7/b12-14 */
    if ((n) <= (4236)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6C2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6C2 lencode");
        }
        { uint8_t _b54[6];
        _b54[0] = (uint8_t)((pay[5]));
        _b54[1] = (uint8_t)((pay[6]));
        _b54[2] = (uint8_t)((pay[7]));
        _b54[3] = (uint8_t)((pay[12]));
        _b54[4] = (uint8_t)((pay[13]));
        _b54[5] = (uint8_t)((pay[14]));
        hex_of(_b54, 6, _t121); }
        strcpy(cells, _t121);
        strcpy(_t122, cells);
        strcpy(_t123, _T6C2T[((off) - (274))]);
        if (!((strcmp(_t122, _t123) == 0))) {
            return failf("T6C2 row");
        }
        for (long _i55 = 0; _i55 < _T6C2C_N; _i55++) {
            b = _T6C2C[_i55][0]; v = _T6C2C[_i55][1];
            if (((pay[b])) != (v)) {
                return failf("T6C2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6C2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163677: T6C3-6: shared b13-17 tab + k2 b5-11 */
    if ((n) <= (4300)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6C3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6C3 lencode");
        }
        m = (((((off) - (284))) & (15)));
        k2 = (((((off) - (284))) >> (4)));
        { long _a = 5, _b = 12; hex_of(pay + _a, _b - _a, _t124); }
        strcpy(_t125, _T6C3K[k2]);
        if (!((strcmp(_t124, _t125) == 0))) {
            return failf("T6C3 k2");
        }
        { uint8_t _b56[5];
        _b56[0] = (uint8_t)((pay[13]));
        _b56[1] = (uint8_t)((pay[14]));
        _b56[2] = (uint8_t)((pay[15]));
        _b56[3] = (uint8_t)((pay[16]));
        _b56[4] = (uint8_t)((pay[17]));
        hex_of(_b56, 5, _t126); }
        strcpy(cells, _t126);
        strcpy(_t127, cells);
        strcpy(_t128, _T6C3T[m]);
        if (!((strcmp(_t127, _t128) == 0))) {
            return failf("T6C3 tab");
        }
        for (long _i57 = 0; _i57 < _T6C3C_N; _i57++) {
            b = _T6C3C[_i57][0]; v = _T6C3C[_i57][1];
            if (((pay[b])) != (v)) {
                return failf("T6C3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6C3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163697: T6D: quiet-256, tabs + C3-walk + b5 edges */
    if ((n) <= (4556)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6D paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6D lencode");
        }
        m = (((((off) - (348))) & (15)));
        k2 = (((((off) - (348))) >> (4)));
        if (((pay[5])) != (((((33) + ((off) >= (399)))) + ((off) >= (527))))) {
            return failf("T6D b5");
        }
        { uint8_t _b58[5];
        _b58[0] = (uint8_t)((pay[13]));
        _b58[1] = (uint8_t)((pay[14]));
        _b58[2] = (uint8_t)((pay[15]));
        _b58[3] = (uint8_t)((pay[16]));
        _b58[4] = (uint8_t)((pay[17]));
        hex_of(_b58, 5, _t129); }
        strcpy(cells, _t129);
        strcpy(_t130, cells);
        strcpy(_t131, _T6C3T[k2]);
        if (!((strcmp(_t130, _t131) == 0))) {
            return failf("T6D walk");
        }
        if (((pay[20])) != ((_T6DT20[m])) || ((pay[21])) != ((_T6DT21[m])) || ((pay[22])) != ((_T6DT22[m])) || ((pay[23])) != ((_T6DT23[m]))) {
            return failf("T6D tab");
        }
        for (long _i59 = 0; _i59 < _T6DC_N; _i59++) {
            b = _T6DC[_i59][0]; v = _T6DC[_i59][1];
            if (((pay[b])) != (v)) {
                return failf("T6D const %ld", (long)(b));
            }
        }
        printf("CLOSED T6D N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163720: T6E0: 3 transition literals (off=604..606) */
    if ((n) <= (4559)) {
        off = (((n) - (3953)));
        hex_of(pay, paylen, _t132);
        strcpy(_t133, _T6E0[((off) - (604))]);
        if ((paylen) != (56) || !((strcmp(_t132, _t133) == 0))) {
            return failf("T6E0");
        }
        printf("CLOSED T6E0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163726: T6E1: 15-row b28-31 tab */
    if ((n) <= (4574)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6E1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6E1 lencode");
        }
        { long _a = 28, _b = 32; hex_of(pay + _a, _b - _a, _t134); }
        strcpy(_t135, _T6E1T[((off) - (607))]);
        if (!((strcmp(_t134, _t135) == 0))) {
            return failf("T6E1 row");
        }
        for (long _i60 = 0; _i60 < _T6E1C_N; _i60++) {
            b = _T6E1C[_i60][0]; v = _T6E1C[_i60][1];
            if (((pay[b])) != (v)) {
                return failf("T6E1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6E1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163740: T6E2: 10-row scattered tab */
    if ((n) <= (4584)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6E2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6E2 lencode");
        }
        { uint8_t _b61[8];
        _b61[0] = (uint8_t)((pay[0]));
        _b61[1] = (uint8_t)((pay[1]));
        _b61[2] = (uint8_t)((pay[11]));
        _b61[3] = (uint8_t)((pay[19]));
        _b61[4] = (uint8_t)((pay[26]));
        _b61[5] = (uint8_t)((pay[27]));
        _b61[6] = (uint8_t)((pay[32]));
        _b61[7] = (uint8_t)((pay[33]));
        hex_of(_b61, 8, _t136); }
        strcpy(cells, _t136);
        strcpy(_t137, cells);
        strcpy(_t138, _T6E2T[((off) - (622))]);
        if (!((strcmp(_t137, _t138) == 0))) {
            return failf("T6E2 row");
        }
        for (long _i62 = 0; _i62 < _T6E2C_N; _i62++) {
            b = _T6E2C[_i62][0]; v = _T6E2C[_i62][1];
            if (((pay[b])) != (v)) {
                return failf("T6E2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6E2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163756: T6E3-6: shared tab + k2 + b5 edge */
    if ((n) <= (4648)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6E3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6E3 lencode");
        }
        m = (((((off) - (632))) & (15)));
        k2 = (((((off) - (632))) >> (4)));
        if (((pay[5])) != (((35) + ((off) >= (655))))) {
            return failf("T6E3 b5");
        }
        { uint8_t _b63[8];
        _b63[0] = (uint8_t)((pay[0]));
        _b63[1] = (uint8_t)((pay[1]));
        _b63[2] = (uint8_t)((pay[11]));
        _b63[3] = (uint8_t)((pay[19]));
        _b63[4] = (uint8_t)((pay[26]));
        _b63[5] = (uint8_t)((pay[27]));
        _b63[6] = (uint8_t)((pay[32]));
        _b63[7] = (uint8_t)((pay[33]));
        hex_of(_b63, 8, _t139); }
        strcpy(kcells, _t139);
        strcpy(_t140, kcells);
        strcpy(_t141, _T6E3K[k2]);
        if (!((strcmp(_t140, _t141) == 0))) {
            return failf("T6E3 k2");
        }
        { uint8_t _b64[5];
        _b64[0] = (uint8_t)((pay[28]));
        _b64[1] = (uint8_t)((pay[29]));
        _b64[2] = (uint8_t)((pay[30]));
        _b64[3] = (uint8_t)((pay[34]));
        _b64[4] = (uint8_t)((pay[35]));
        hex_of(_b64, 5, _t142); }
        strcpy(cells, _t142);
        strcpy(_t143, cells);
        strcpy(_t144, _T6E3T[m]);
        if (!((strcmp(_t143, _t144) == 0))) {
            return failf("T6E3 tab");
        }
        for (long _i65 = 0; _i65 < _T6E3C_N; _i65++) {
            b = _T6E3C[_i65][0]; v = _T6E3C[_i65][1];
            if (((pay[b])) != (v)) {
                return failf("T6E3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6E3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163780: T6F: quiet-256, tabs b40-43 + k2 b32-35 */
    if ((n) <= (4904)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6F paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6F lencode");
        }
        m = (((((off) - (696))) & (15)));
        k2 = (((((off) - (696))) >> (4)));
        if (((pay[5])) != (((((36) + ((off) >= (783)))) + ((off) >= (911))))) {
            return failf("T6F b5");
        }
        { long _a = 32, _b = 36; hex_of(pay + _a, _b - _a, _t145); }
        strcpy(_t146, _T6FK[k2]);
        if (!((strcmp(_t145, _t146) == 0))) {
            return failf("T6F k2");
        }
        if (((pay[40])) != ((_T6FT40[m])) || ((pay[41])) != ((_T6FT41[m])) || ((pay[42])) != ((_T6FT42[m])) || ((pay[43])) != ((_T6FT43[m]))) {
            return failf("T6F tab");
        }
        for (long _i66 = 0; _i66 < _T6FC_N; _i66++) {
            b = _T6FC[_i66][0]; v = _T6FC[_i66][1];
            if (((pay[b])) != (v)) {
                return failf("T6F const %ld", (long)(b));
            }
        }
        printf("CLOSED T6F N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163801: T6G0: 3 transition literals (off=952..954) */
    if ((n) <= (4907)) {
        off = (((n) - (3953)));
        hex_of(pay, paylen, _t147);
        strcpy(_t148, _T6G0[((off) - (952))]);
        if ((paylen) != (56) || !((strcmp(_t147, _t148) == 0))) {
            return failf("T6G0");
        }
        printf("CLOSED T6G0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163807: T6G1: 15-row tab b30/31/39/46/47 */
    if ((n) <= (4922)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6G1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6G1 lencode");
        }
        { uint8_t _b67[5];
        _b67[0] = (uint8_t)((pay[30]));
        _b67[1] = (uint8_t)((pay[31]));
        _b67[2] = (uint8_t)((pay[39]));
        _b67[3] = (uint8_t)((pay[46]));
        _b67[4] = (uint8_t)((pay[47]));
        hex_of(_b67, 5, _t149); }
        strcpy(cells, _t149);
        strcpy(_t150, cells);
        strcpy(_t151, _T6G1T[((off) - (955))]);
        if (!((strcmp(_t150, _t151) == 0))) {
            return failf("T6G1 row");
        }
        for (long _i68 = 0; _i68 < _T6G1C_N; _i68++) {
            b = _T6G1C[_i68][0]; v = _T6G1C[_i68][1];
            if (((pay[b])) != (v)) {
                return failf("T6G1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6G1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163823: T6G2: 10-row tab b30/31/38/39/46-50 */
    if ((n) <= (4932)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6G2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6G2 lencode");
        }
        { uint8_t _b69[9];
        _b69[0] = (uint8_t)((pay[30]));
        _b69[1] = (uint8_t)((pay[31]));
        _b69[2] = (uint8_t)((pay[38]));
        _b69[3] = (uint8_t)((pay[39]));
        _b69[4] = (uint8_t)((pay[46]));
        _b69[5] = (uint8_t)((pay[47]));
        _b69[6] = (uint8_t)((pay[48]));
        _b69[7] = (uint8_t)((pay[49]));
        _b69[8] = (uint8_t)((pay[50]));
        hex_of(_b69, 9, _t152); }
        strcpy(cells, _t152);
        strcpy(_t153, cells);
        strcpy(_t154, _T6G2T[((off) - (970))]);
        if (!((strcmp(_t153, _t154) == 0))) {
            return failf("T6G2 row");
        }
        for (long _i70 = 0; _i70 < _T6G2C_N; _i70++) {
            b = _T6G2C[_i70][0]; v = _T6G2C[_i70][1];
            if (((pay[b])) != (v)) {
                return failf("T6G2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6G2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163839: T6G3-6: shared b50-55 tab + k2 + b5 edge */
    if ((n) <= (4996)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6G3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6G3 lencode");
        }
        m = (((((off) - (980))) & (15)));
        k2 = (((((off) - (980))) >> (4)));
        if (((pay[5])) != (((38) + ((off) >= (1039))))) {
            return failf("T6G3 b5");
        }
        { long _a = 30, _b = 32; hex_of(pay + _a, _b - _a, _t155); }
        { long _a = 38, _b = 40; hex_of(pay + _a, _b - _a, _t156); }
        strcat(_t155, _t156);
        { long _a = 46, _b = 50; hex_of(pay + _a, _b - _a, _t157); }
        strcat(_t155, _t157);
        strcpy(kcells, _t155);
        strcpy(_t158, kcells);
        strcpy(_t159, _T6G3K[k2]);
        if (!((strcmp(_t158, _t159) == 0))) {
            return failf("T6G3 k2");
        }
        if (((pay[50])) != ((((((_T6G3T50[m])) + ((k2) == (2)))) & (255)))) {
            return failf("T6G3 b50");
        }
        { long _a = 51, _b = 56; hex_of(pay + _a, _b - _a, _t160); }
        strcpy(_t161, _T6G3T51[m]);
        if (!((strcmp(_t160, _t161) == 0))) {
            return failf("T6G3 tab");
        }
        for (long _i71 = 0; _i71 < _T6G3C_N; _i71++) {
            b = _T6G3C[_i71][0]; v = _T6G3C[_i71][1];
            if (((pay[b])) != (v)) {
                return failf("T6G3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6G3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163863: T6H: run-256, tabs + G3-walk + bands */
    if ((n) <= (5252)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6H paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6H lencode");
        }
        m = (((((off) - (1044))) & (15)));
        k2 = (((((off) - (1044))) >> (4)));
        if (((pay[5])) != ((((((((_T6HT5[m])) + ((off) >= (1167)))) + ((off) >= (1295)))) & (255)))) {
            return failf("T6H b5");
        }
        if (((pay[6])) != ((_T6HT6[m])) || ((pay[7])) != ((_T6HT7[m])) || ((pay[8])) != ((_T6HT8[m])) || ((pay[9])) != ((_T6HT9[m]))) {
            return failf("T6H tab");
        }
        if (((pay[50])) != (((const long[]){(long)(173), (long)(237), (long)(45)}[(((k2) >= (7)) + ((k2) >= (14)))]))) {
            return failf("T6H b50");
        }
        if (((pay[51])) != (((93) + ((k2) >= (14))))) {
            return failf("T6H b51");
        }
        { long _a = 52, _b = 56; hex_of(pay + _a, _b - _a, _t162); }
        strcpy(_t163, ((_T6G3T51[k2]) + (2)));
        if (!((strcmp(_t162, _t163) == 0))) {
            return failf("T6H walk");
        }
        for (long _i72 = 0; _i72 < _T6HC_N; _i72++) {
            b = _T6HC[_i72][0]; v = _T6HC[_i72][1];
            if (((pay[b])) != (v)) {
                return failf("T6H const %ld", (long)(b));
            }
        }
        printf("CLOSED T6H N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163888: T6I0: 3 transition literals (off=1300..1302) */
    if ((n) <= (5255)) {
        off = (((n) - (3953)));
        hex_of(pay, paylen, _t164);
        strcpy(_t165, _T6I0[((off) - (1300))]);
        if ((paylen) != (56) || !((strcmp(_t164, _t165) == 0))) {
            return failf("T6I0");
        }
        printf("CLOSED T6I0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163894: T6I1: 15-row b13-16 tab */
    if ((n) <= (5270)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6I1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6I1 lencode");
        }
        { long _a = 13, _b = 17; hex_of(pay + _a, _b - _a, _t166); }
        strcpy(_t167, _T6I1T[((off) - (1303))]);
        if (!((strcmp(_t166, _t167) == 0))) {
            return failf("T6I1 row");
        }
        for (long _i73 = 0; _i73 < _T6I1C_N; _i73++) {
            b = _T6I1C[_i73][0]; v = _T6I1C[_i73][1];
            if (((pay[b])) != (v)) {
                return failf("T6I1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6I1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163908: T6I2: 10-row tab b13-19 */
    if ((n) <= (5280)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6I2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6I2 lencode");
        }
        { long _a = 13, _b = 20; hex_of(pay + _a, _b - _a, _t168); }
        strcpy(_t169, _T6I2T[((off) - (1318))]);
        if (!((strcmp(_t168, _t169) == 0))) {
            return failf("T6I2 row");
        }
        for (long _i74 = 0; _i74 < _T6I2C_N; _i74++) {
            b = _T6I2C[_i74][0]; v = _T6I2C[_i74][1];
            if (((pay[b])) != (v)) {
                return failf("T6I2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6I2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163922: T6I3-6: shared b20-23 tab + k2 b13-18 */
    if ((n) <= (5344)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6I3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6I3 lencode");
        }
        m = (((((off) - (1328))) & (15)));
        k2 = (((((off) - (1328))) >> (4)));
        { long _a = 13, _b = 19; hex_of(pay + _a, _b - _a, _t170); }
        strcpy(_t171, _T6I3K[k2]);
        if (!((strcmp(_t170, _t171) == 0))) {
            return failf("T6I3 k2");
        }
        { long _a = 20, _b = 24; hex_of(pay + _a, _b - _a, _t172); }
        strcpy(_t173, _T6I3T[m]);
        if (!((strcmp(_t172, _t173) == 0))) {
            return failf("T6I3 tab");
        }
        for (long _i75 = 0; _i75 < _T6I3C_N; _i75++) {
            b = _T6I3C[_i75][0]; v = _T6I3C[_i75][1];
            if (((pay[b])) != (v)) {
                return failf("T6I3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6I3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163940: T6J: run-256, tabs + I3-walk + b5 edges */
    if ((n) <= (5600)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6J paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6J lencode");
        }
        m = (((((off) - (1392))) & (15)));
        k2 = (((((off) - (1392))) >> (4)));
        if (((pay[5])) != (((((105) + ((off) >= (1423)))) + ((off) >= (1551))))) {
            return failf("T6J b5");
        }
        if (((pay[0])) != ((_T6JT0[m])) || ((pay[1])) != ((_T6JT1[m])) || ((pay[2])) != ((_T6JT2[m]))) {
            return failf("T6J tabA");
        }
        { long _a = 20, _b = 24; hex_of(pay + _a, _b - _a, _t174); }
        strcpy(_t175, _T6I3T[k2]);
        if (!((strcmp(_t174, _t175) == 0))) {
            return failf("T6J walk");
        }
        if (((pay[26])) != ((_T6JT26[m])) || ((pay[27])) != ((_T6JT27[m]))) {
            return failf("T6J tabB");
        }
        for (long _i76 = 0; _i76 < _T6JC_N; _i76++) {
            b = _T6JC[_i76][0]; v = _T6JC[_i76][1];
            if (((pay[b])) != (v)) {
                return failf("T6J const %ld", (long)(b));
            }
        }
        printf("CLOSED T6J N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163963: T6K0: 3 transition literals (off=1648..1650) */
    if ((n) <= (5603)) {
        off = (((n) - (3953)));
        hex_of(pay, paylen, _t176);
        strcpy(_t177, _T6K0[((off) - (1648))]);
        if ((paylen) != (56) || !((strcmp(_t176, _t177) == 0))) {
            return failf("T6K0");
        }
        printf("CLOSED T6K0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T163969: T6K1: 15-row tab b32-36 */
    if ((n) <= (5618)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6K1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6K1 lencode");
        }
        { uint8_t _b77[5];
        _b77[0] = (uint8_t)((pay[32]));
        _b77[1] = (uint8_t)((pay[33]));
        _b77[2] = (uint8_t)((pay[34]));
        _b77[3] = (uint8_t)((pay[35]));
        _b77[4] = (uint8_t)((pay[36]));
        hex_of(_b77, 5, _t178); }
        strcpy(cells, _t178);
        strcpy(_t179, cells);
        strcpy(_t180, _T6K1T[((off) - (1651))]);
        if (!((strcmp(_t179, _t180) == 0))) {
            return failf("T6K1 row");
        }
        for (long _i78 = 0; _i78 < _T6K1C_N; _i78++) {
            b = _T6K1C[_i78][0]; v = _T6K1C[_i78][1];
            if (((pay[b])) != (v)) {
                return failf("T6K1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6K1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163985: T6K2: 10-row tab b32-38 */
    if ((n) <= (5628)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6K2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6K2 lencode");
        }
        { long _a = 32, _b = 39; hex_of(pay + _a, _b - _a, _t181); }
        strcpy(_t182, _T6K2T[((off) - (1666))]);
        if (!((strcmp(_t181, _t182) == 0))) {
            return failf("T6K2 row");
        }
        for (long _i79 = 0; _i79 < _T6K2C_N; _i79++) {
            b = _T6K2C[_i79][0]; v = _T6K2C[_i79][1];
            if (((pay[b])) != (v)) {
                return failf("T6K2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6K2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T163999: T6K3-6: shared b40-43 tab + k2 + b5 edge */
    if ((n) <= (5692)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6K3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6K3 lencode");
        }
        m = (((((off) - (1676))) & (15)));
        k2 = (((((off) - (1676))) >> (4)));
        if (((pay[5])) != (((107) + ((off) >= (1679))))) {
            return failf("T6K3 b5");
        }
        { long _a = 32, _b = 39; hex_of(pay + _a, _b - _a, _t183); }
        strcpy(_t184, _T6K3K[k2]);
        if (!((strcmp(_t183, _t184) == 0))) {
            return failf("T6K3 k2");
        }
        { long _a = 40, _b = 44; hex_of(pay + _a, _b - _a, _t185); }
        strcpy(_t186, _T6K3T[m]);
        if (!((strcmp(_t185, _t186) == 0))) {
            return failf("T6K3 tab");
        }
        for (long _i80 = 0; _i80 < _T6K3C_N; _i80++) {
            b = _T6K3C[_i80][0]; v = _T6K3C[_i80][1];
            if (((pay[b])) != (v)) {
                return failf("T6K3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6K3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164019: T6L: run-256, tabs + k2 + b15/b5 edges */
    if ((n) <= (5948)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6L paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6L lencode");
        }
        m = (((((off) - (1740))) & (15)));
        k2 = (((((off) - (1740))) >> (4)));
        if (((pay[5])) != (((((108) + ((off) >= (1807)))) + ((off) >= (1935))))) {
            return failf("T6L b5");
        }
        if (((pay[15])) != (((191) + ((((k2) >= (1)) << (4)))))) {
            return failf("T6L b15");
        }
        { uint8_t _b81[5];
        _b81[0] = (uint8_t)((pay[22]));
        _b81[1] = (uint8_t)((pay[23]));
        _b81[2] = (uint8_t)((pay[30]));
        _b81[3] = (uint8_t)((pay[31]));
        _b81[4] = (uint8_t)((pay[39]));
        hex_of(_b81, 5, _t187); }
        strcpy(kcells, _t187);
        strcpy(_t188, kcells);
        strcpy(_t189, _T6LK[k2]);
        if (!((strcmp(_t188, _t189) == 0))) {
            return failf("T6L k2");
        }
        if (((pay[40])) != ((_T6LT40[m])) || ((pay[41])) != ((_T6LT41[m])) || ((pay[42])) != ((_T6LT42[m]))) {
            return failf("T6L tabA");
        }
        if (((pay[46])) != ((_T6LT46[m])) || ((pay[47])) != ((_T6LT47[m])) || ((pay[48])) != ((_T6LT48[m]))) {
            return failf("T6L tabB");
        }
        for (long _i82 = 0; _i82 < _T6LC_N; _i82++) {
            b = _T6LC[_i82][0]; v = _T6LC[_i82][1];
            if (((pay[b])) != (v)) {
                return failf("T6L const %ld", (long)(b));
            }
        }
        printf("CLOSED T6L N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164047: T6M0: 3 transition literals (off=1996..1998) */
    if ((n) <= (5951)) {
        off = (((n) - (3953)));
        hex_of(pay, paylen, _t190);
        strcpy(_t191, _T6M0[((off) - (1996))]);
        if ((paylen) != (56) || !((strcmp(_t190, _t191) == 0))) {
            return failf("T6M0");
        }
        printf("CLOSED T6M0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T164053: T6M1: 15-row b51-55 tab */
    if ((n) <= (5966)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6M1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6M1 lencode");
        }
        { long _a = 51, _b = 56; hex_of(pay + _a, _b - _a, _t192); }
        strcpy(_t193, _T6M1T[((off) - (1999))]);
        if (!((strcmp(_t192, _t193) == 0))) {
            return failf("T6M1 row");
        }
        for (long _i83 = 0; _i83 < _T6M1C_N; _i83++) {
            b = _T6M1C[_i83][0]; v = _T6M1C[_i83][1];
            if (((pay[b])) != (v)) {
                return failf("T6M1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6M1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164067: T6M2: 10-row tab b42/43/50-55 */
    if ((n) <= (5976)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6M2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6M2 lencode");
        }
        { long _a = 42, _b = 44; hex_of(pay + _a, _b - _a, _t194); }
        { long _a = 50, _b = 56; hex_of(pay + _a, _b - _a, _t195); }
        strcat(_t194, _t195);
        strcpy(cells, _t194);
        strcpy(_t196, cells);
        strcpy(_t197, _T6M2T[((off) - (2014))]);
        if (!((strcmp(_t196, _t197) == 0))) {
            return failf("T6M2 row");
        }
        for (long _i84 = 0; _i84 < _T6M2C_N; _i84++) {
            b = _T6M2C[_i84][0]; v = _T6M2C[_i84][1];
            if (((pay[b])) != (v)) {
                return failf("T6M2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6M2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164082: T6M3-6: shared b5-10 tab + k2 (tier end) */
    if ((n) <= (6040)) {
        off = (((n) - (3953)));
        if ((paylen) != (56)) {
            return failf("T6M3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T6M3 lencode");
        }
        m = (((((off) - (2024))) & (15)));
        k2 = (((((off) - (2024))) >> (4)));
        b5bump = ((((k2) == (3)) + ((k2) == (2) && (m) >= (7))));
        if (((pay[5])) != ((((((_T6M3T5[m])) + (b5bump))) & (255)))) {
            return failf("T6M3 b5");
        }
        if (((pay[6])) != ((_T6M3T6[m])) || ((pay[7])) != ((_T6M3T7[m])) || ((pay[8])) != ((_T6M3T8[m]))) {
            return failf("T6M3 tabA");
        }
        if (((pay[9])) != ((_T6M3T9[m])) || ((pay[10])) != ((_T6M3T10[m]))) {
            return failf("T6M3 tabB");
        }
        { long _a = 42, _b = 44; hex_of(pay + _a, _b - _a, _t198); }
        { long _a = 50, _b = 56; hex_of(pay + _a, _b - _a, _t199); }
        strcat(_t198, _t199);
        strcpy(kcells, _t198);
        strcpy(_t200, kcells);
        strcpy(_t201, _T6M3K[k2]);
        if (!((strcmp(_t200, _t201) == 0))) {
            return failf("T6M3 k2");
        }
        for (long _i85 = 0; _i85 < _T6M3C_N; _i85++) {
            b = _T6M3C[_i85][0]; v = _T6M3C[_i85][1];
            if (((pay[b])) != (v)) {
                return failf("T6M3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T6M3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164107: T7A: 60-tier head, tabs + M3-walk + steps */
    if ((n) <= (6296)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T7A lencode");
        }
        m = (((off) & (15)));
        k2 = (((off) >> (4)));
        b5bump = (((((((1) + ((k2) >= (7)))) + ((k2) == (15)))) + ((((k2) == (6)) || ((k2) == (14))) && (m) >= (7))));
        if (((pay[5])) != ((((((_T6M3T5[k2])) + (b5bump))) & (255)))) {
            return failf("T7A b5");
        }
        if (((pay[6])) != ((_T6M3T6[k2])) || ((pay[7])) != ((_T6M3T7[k2]))) {
            return failf("T7A walk");
        }
        if (((pay[0])) != ((_T7AT0[m])) || ((pay[9])) != ((_T7AT9[m])) || ((pay[10])) != ((_T7AT10[m])) || ((pay[11])) != ((_T7AT11[m]))) {
            return failf("T7A tabA");
        }
        if (((pay[12])) != ((_T7AK12[k2]))) {
            return failf("T7A b12");
        }
        if (((pay[13])) != (((111) + ((off) >= (96))))) {
            return failf("T7A b13");
        }
        if (((pay[20])) != ((_T7AT20[m])) || ((pay[21])) != ((_T7AT21[m]))) {
            return failf("T7A tabB");
        }
        for (long _i86 = 0; _i86 < _T7AC_N; _i86++) {
            b = _T7AC[_i86][0]; v = _T7AC[_i86][1];
            if (((pay[b])) != (v)) {
                return failf("T7A const %ld", (long)(b));
            }
        }
        printf("CLOSED T7A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164136: 56B dip pair (off=256/257, +256 rule) */
    if ((n) <= (6298)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _t202);
        strcpy(_t203, _T7DIP256[((off) - (256))]);
        if ((paylen) != (56) || !((strcmp(_t202, _t203) == 0))) {
            return failf("T7DIP256");
        }
        printf("CLOSED T7DIP256 N=%ld\n", (long)(n));
        return 0;
    }

    /* T164142: T7B1: 16-row tab b16-19/23 */
    if ((n) <= (6314)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7B1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T7B1 lencode");
        }
        { uint8_t _b87[5];
        _b87[0] = (uint8_t)((pay[16]));
        _b87[1] = (uint8_t)((pay[17]));
        _b87[2] = (uint8_t)((pay[18]));
        _b87[3] = (uint8_t)((pay[19]));
        _b87[4] = (uint8_t)((pay[23]));
        hex_of(_b87, 5, _t204); }
        strcpy(cells, _t204);
        strcpy(_t205, cells);
        strcpy(_t206, _T7B1T[((off) - (258))]);
        if (!((strcmp(_t205, _t206) == 0))) {
            return failf("T7B1 row");
        }
        for (long _i88 = 0; _i88 < _T7B1C_N; _i88++) {
            b = _T7B1C[_i88][0]; v = _T7B1C[_i88][1];
            if (((pay[b])) != (v)) {
                return failf("T7B1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7B1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164158: T7B2: 10-row tab b16-19/23/28-30 */
    if ((n) <= (6324)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7B2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T7B2 lencode");
        }
        { uint8_t _b89[8];
        _b89[0] = (uint8_t)((pay[16]));
        _b89[1] = (uint8_t)((pay[17]));
        _b89[2] = (uint8_t)((pay[18]));
        _b89[3] = (uint8_t)((pay[19]));
        _b89[4] = (uint8_t)((pay[23]));
        _b89[5] = (uint8_t)((pay[28]));
        _b89[6] = (uint8_t)((pay[29]));
        _b89[7] = (uint8_t)((pay[30]));
        hex_of(_b89, 8, _t207); }
        strcpy(cells, _t207);
        strcpy(_t208, cells);
        strcpy(_t209, _T7B2T[((off) - (274))]);
        if (!((strcmp(_t208, _t209) == 0))) {
            return failf("T7B2 row");
        }
        for (long _i90 = 0; _i90 < _T7B2C_N; _i90++) {
            b = _T7B2C[_i90][0]; v = _T7B2C[_i90][1];
            if (((pay[b])) != (v)) {
                return failf("T7B2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7B2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164174: T7B3-6: shared b28-32 tab + k2 b20-26 */
    if ((n) <= (6388)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7B3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if ((grp_range(pay, paylen, 32, 42)) != (l10)) {
            return failf("T7B3 lencode");
        }
        m = (((((off) - (284))) & (15)));
        k2 = (((((off) - (284))) >> (4)));
        { long _a = 20, _b = 27; hex_of(pay + _a, _b - _a, _t210); }
        strcpy(_t211, _T7B3K[k2]);
        if (!((strcmp(_t210, _t211) == 0))) {
            return failf("T7B3 k2");
        }
        { long _a = 28, _b = 33; hex_of(pay + _a, _b - _a, _t212); }
        strcpy(_t213, _T7B3T[m]);
        if (!((strcmp(_t212, _t213) == 0))) {
            return failf("T7B3 tab");
        }
        for (long _i91 = 0; _i91 < _T7B3C_N; _i91++) {
            b = _T7B3C[_i91][0]; v = _T7B3C[_i91][1];
            if (((pay[b])) != (v)) {
                return failf("T7B3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7B3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164192: T7C: quiet-256, tabs b36-40 + B3-walk + b5 */
    if ((n) <= (6644)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7C paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7C lencode");
        }
        m = (((((off) - (348))) & (15)));
        k2 = (((((off) - (348))) >> (4)));
        if (((pay[5])) != (((((81) + ((off) >= (359)))) + ((off) >= (487))))) {
            return failf("T7C b5");
        }
        { long _a = 28, _b = 33; hex_of(pay + _a, _b - _a, _t214); }
        strcpy(_t215, _T7B3T[k2]);
        if (!((strcmp(_t214, _t215) == 0))) {
            return failf("T7C walk");
        }
        if (((pay[36])) != ((_T7CT36[m])) || ((pay[37])) != ((_T7CT37[m])) || ((pay[38])) != ((_T7CT38[m])) || ((pay[39])) != ((_T7CT39[m])) || ((pay[40])) != ((_T7CT40[m]))) {
            return failf("T7C tab");
        }
        for (long _i92 = 0; _i92 < _T7CC_N; _i92++) {
            b = _T7CC[_i92][0]; v = _T7CC[_i92][1];
            if (((pay[b])) != (v)) {
                return failf("T7C const %ld", (long)(b));
            }
        }
        printf("CLOSED T7C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164214: solo 56B dip (off=604) */
    if ((n) == (6645)) {
        hex_of(pay, paylen, _t216);
        strcpy(_t217, _T7DIP604);
        if ((paylen) != (56) || !((strcmp(_t216, _t217) == 0))) {
            return failf("T7DIP604");
        }
        printf("CLOSED T7DIP604 N=%ld\n", (long)(n));
        return 0;
    }

    /* T164219: T7D0: 2 post-dip singletons (off=605/606) */
    if ((n) <= (6647)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _t218);
        strcpy(_t219, _T7D0[((off) - (605))]);
        if ((paylen) != (60) || !((strcmp(_t218, _t219) == 0))) {
            return failf("T7D0");
        }
        printf("CLOSED T7D0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164225: T7D1: 15-row table b0/5/11/27/34/35/43 */
    if ((n) <= (6662)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7D1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7D1 lencode");
        }
        { uint8_t _b93[7];
        _b93[0] = (uint8_t)((pay[0]));
        _b93[1] = (uint8_t)((pay[5]));
        _b93[2] = (uint8_t)((pay[11]));
        _b93[3] = (uint8_t)((pay[27]));
        _b93[4] = (uint8_t)((pay[34]));
        _b93[5] = (uint8_t)((pay[35]));
        _b93[6] = (uint8_t)((pay[43]));
        hex_of(_b93, 7, _t220); }
        strcpy(cells, _t220);
        strcpy(_t221, cells);
        strcpy(_t222, _T7D1T[((off) - (607))]);
        if (!((strcmp(_t221, _t222) == 0))) {
            return failf("T7D1 row");
        }
        for (long _i94 = 0; _i94 < _T7D1C_N; _i94++) {
            b = _T7D1C[_i94][0]; v = _T7D1C[_i94][1];
            if (((pay[b])) != (v)) {
                return failf("T7D1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7D1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164241: T7D2 singleton (off=622) */
    if ((n) == (6663)) {
        hex_of(pay, paylen, _t223);
        strcpy(_t224, _T7D2S);
        if ((paylen) != (60) || !((strcmp(_t223, _t224) == 0))) {
            return failf("T7D2S");
        }
        printf("CLOSED T7D2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164246: T7D2: 9-row chatter table */
    if ((n) <= (6672)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7D2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7D2 lencode");
        }
        { uint8_t _b95[10];
        _b95[0] = (uint8_t)((pay[0]));
        _b95[1] = (uint8_t)((pay[11]));
        _b95[2] = (uint8_t)((pay[19]));
        _b95[3] = (uint8_t)((pay[26]));
        _b95[4] = (uint8_t)((pay[27]));
        _b95[5] = (uint8_t)((pay[34]));
        _b95[6] = (uint8_t)((pay[35]));
        _b95[7] = (uint8_t)((pay[43]));
        _b95[8] = (uint8_t)((pay[48]));
        _b95[9] = (uint8_t)((pay[49]));
        hex_of(_b95, 10, _t225); }
        strcpy(cells, _t225);
        strcpy(_t226, cells);
        strcpy(_t227, _T7D2T[((off) - (623))]);
        if (!((strcmp(_t226, _t227) == 0))) {
            return failf("T7D2 row");
        }
        for (long _i96 = 0; _i96 < _T7D2C_N; _i96++) {
            b = _T7D2C[_i96][0]; v = _T7D2C[_i96][1];
            if (((pay[b])) != (v)) {
                return failf("T7D2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7D2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164263: T7D3: 4x16 shared tab b48-51 + block words */
    if ((n) <= (6736)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7D3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7D3 lencode");
        }
        m = (((((off) - (632))) & (15)));
        q = (((((off) - (632))) >> (4)));
        { long _a = 48, _b = 52; hex_of(pay + _a, _b - _a, _t228); }
        strcpy(_t229, _T7D3T[m]);
        if (!((strcmp(_t228, _t229) == 0))) {
            return failf("T7D3 tab");
        }
        { uint8_t _b97[11];
        _b97[0] = (uint8_t)((pay[0]));
        _b97[1] = (uint8_t)((pay[11]));
        _b97[2] = (uint8_t)((pay[19]));
        _b97[3] = (uint8_t)((pay[26]));
        _b97[4] = (uint8_t)((pay[27]));
        _b97[5] = (uint8_t)((pay[34]));
        _b97[6] = (uint8_t)((pay[35]));
        _b97[7] = (uint8_t)((pay[43]));
        _b97[8] = (uint8_t)((pay[44]));
        _b97[9] = (uint8_t)((pay[45]));
        _b97[10] = (uint8_t)((pay[46]));
        hex_of(_b97, 11, _t230); }
        strcpy(blk, _t230);
        strcpy(_t231, blk);
        strcpy(_t232, _T7D3B[q]);
        if (!((strcmp(_t231, _t232) == 0))) {
            return failf("T7D3 blk");
        }
        for (long _i98 = 0; _i98 < _T7D3C_N; _i98++) {
            b = _T7D3C[_i98][0]; v = _T7D3C[_i98][1];
            if (((pay[b])) != (v)) {
                return failf("T7D3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7D3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164284: T7E: 16x16 walk D3T[0..15] + tab b55-59 */
    if ((n) <= (6992)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7E paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7E lencode");
        }
        m = (((((off) - (696))) & (15)));
        q = (((((off) - (696))) >> (4)));
        if (((pay[5])) != (((((84) + ((off) >= (743)))) + ((off) >= (871))))) {
            return failf("T7E b5");
        }
        { long _a = 48, _b = 52; hex_of(pay + _a, _b - _a, _t233); }
        strcpy(_t234, _T7D3T[q]);
        if (!((strcmp(_t233, _t234) == 0))) {
            return failf("T7E walk");
        }
        { long _a = 55, _b = 60; hex_of(pay + _a, _b - _a, _t235); }
        strcpy(_t236, _T7ET[m]);
        if (!((strcmp(_t235, _t236) == 0))) {
            return failf("T7E tab");
        }
        for (long _i99 = 0; _i99 < _T7EC_N; _i99++) {
            b = _T7EC[_i99][0]; v = _T7EC[_i99][1];
            if (((pay[b])) != (v)) {
                return failf("T7E const %ld", (long)(b));
            }
        }
        printf("CLOSED T7E N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164304: T7G0: 3 transition literals (off=952..954) */
    if ((n) <= (6995)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _t237);
        strcpy(_t238, _T7G0[((off) - (952))]);
        if ((paylen) != (60) || !((strcmp(_t237, _t238) == 0))) {
            return failf("T7G0");
        }
        printf("CLOSED T7G0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164310: T7G1: 15-row table b5-9 */
    if ((n) <= (7010)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7G1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7G1 lencode");
        }
        { long _a = 5, _b = 10; hex_of(pay + _a, _b - _a, _t239); }
        strcpy(_t240, _T7G1T[((off) - (955))]);
        if (!((strcmp(_t239, _t240) == 0))) {
            return failf("T7G1 row");
        }
        for (long _i100 = 0; _i100 < _T7G1C_N; _i100++) {
            b = _T7G1C[_i100][0]; v = _T7G1C[_i100][1];
            if (((pay[b])) != (v)) {
                return failf("T7G1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7G1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164324: T7G2 singleton (off=970) */
    if ((n) == (7011)) {
        hex_of(pay, paylen, _t241);
        strcpy(_t242, _T7G2S);
        if ((paylen) != (60) || !((strcmp(_t241, _t242) == 0))) {
            return failf("T7G2S");
        }
        printf("CLOSED T7G2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164329: T7G2: 9-row chatter table */
    if ((n) <= (7020)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7G2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7G2 lencode");
        }
        { uint8_t _b101[8];
        _b101[0] = (uint8_t)((pay[0]));
        _b101[1] = (uint8_t)((pay[5]));
        _b101[2] = (uint8_t)((pay[6]));
        _b101[3] = (uint8_t)((pay[7]));
        _b101[4] = (uint8_t)((pay[8]));
        _b101[5] = (uint8_t)((pay[9]));
        _b101[6] = (uint8_t)((pay[10]));
        _b101[7] = (uint8_t)((pay[11]));
        hex_of(_b101, 8, _t243); }
        strcpy(cells, _t243);
        strcpy(_t244, cells);
        strcpy(_t245, _T7G2T[((off) - (971))]);
        if (!((strcmp(_t244, _t245) == 0))) {
            return failf("T7G2 row");
        }
        for (long _i102 = 0; _i102 < _T7G2C_N; _i102++) {
            b = _T7G2C[_i102][0]; v = _T7G2C[_i102][1];
            if (((pay[b])) != (v)) {
                return failf("T7G2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7G2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164345: T7G3: 4x16 shared tab b13-17 + block words */
    if ((n) <= (7084)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7G3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7G3 lencode");
        }
        m = (((((off) - (980))) & (15)));
        q = (((((off) - (980))) >> (4)));
        { long _a = 13, _b = 18; hex_of(pay + _a, _b - _a, _t246); }
        strcpy(_t247, _T7G3T[m]);
        if (!((strcmp(_t246, _t247) == 0))) {
            return failf("T7G3 tab");
        }
        { uint8_t _b103[8];
        _b103[0] = (uint8_t)((pay[0]));
        _b103[1] = (uint8_t)((((pay[5])) - ((q) == (1) && (off) >= (999))));
        _b103[2] = (uint8_t)((pay[6]));
        _b103[3] = (uint8_t)((pay[7]));
        _b103[4] = (uint8_t)((pay[8]));
        _b103[5] = (uint8_t)((pay[9]));
        _b103[6] = (uint8_t)((pay[10]));
        _b103[7] = (uint8_t)((pay[11]));
        hex_of(_b103, 8, _t248); }
        strcpy(blk, _t248);
        strcpy(_t249, blk);
        strcpy(_t250, _T7G3B[q]);
        if (!((strcmp(_t249, _t250) == 0))) {
            return failf("T7G3 blk");
        }
        for (long _i104 = 0; _i104 < _T7G3C_N; _i104++) {
            b = _T7G3C[_i104][0]; v = _T7G3C[_i104][1];
            if (((pay[b])) != (v)) {
                return failf("T7G3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7G3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164366: T7H: 16x16 walk G3T[0..15] + tab b20-23 */
    if ((n) <= (7340)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7H paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7H lencode");
        }
        m = (((((off) - (1044))) & (15)));
        q = (((((off) - (1044))) >> (4)));
        if (((pay[5])) != (((((247) + ((off) >= (1127)))) + ((off) >= (1255))))) {
            return failf("T7H b5");
        }
        { long _a = 13, _b = 18; hex_of(pay + _a, _b - _a, _t251); }
        strcpy(_t252, _T7G3T[q]);
        if (!((strcmp(_t251, _t252) == 0))) {
            return failf("T7H walk");
        }
        { long _a = 20, _b = 24; hex_of(pay + _a, _b - _a, _t253); }
        strcpy(_t254, _T7HT[m]);
        if (!((strcmp(_t253, _t254) == 0))) {
            return failf("T7H tab");
        }
        for (long _i105 = 0; _i105 < _T7HC_N; _i105++) {
            b = _T7HC[_i105][0]; v = _T7HC[_i105][1];
            if (((pay[b])) != (v)) {
                return failf("T7H const %ld", (long)(b));
            }
        }
        printf("CLOSED T7H N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164386: T7I0: 2 transition literals (off=1300/1301) */
    if ((n) <= (7342)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _t255);
        strcpy(_t256, _T7I0[((off) - (1300))]);
        if ((paylen) != (60) || !((strcmp(_t255, _t256) == 0))) {
            return failf("T7I0");
        }
        printf("CLOSED T7I0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164392: T7I1: 16-row table b28-32 */
    if ((n) <= (7358)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7I1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7I1 lencode");
        }
        { long _a = 28, _b = 33; hex_of(pay + _a, _b - _a, _t257); }
        strcpy(_t258, _T7I1T[((off) - (1302))]);
        if (!((strcmp(_t257, _t258) == 0))) {
            return failf("T7I1 row");
        }
        for (long _i106 = 0; _i106 < _T7I1C_N; _i106++) {
            b = _T7I1C[_i106][0]; v = _T7I1C[_i106][1];
            if (((pay[b])) != (v)) {
                return failf("T7I1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7I1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164406: T7I2: 10-row chatter b28-34 */
    if ((n) <= (7368)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7I2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7I2 lencode");
        }
        { uint8_t _b107[7];
        _b107[0] = (uint8_t)((pay[28]));
        _b107[1] = (uint8_t)((pay[29]));
        _b107[2] = (uint8_t)((pay[30]));
        _b107[3] = (uint8_t)((pay[31]));
        _b107[4] = (uint8_t)((pay[32]));
        _b107[5] = (uint8_t)((pay[33]));
        _b107[6] = (uint8_t)((pay[34]));
        hex_of(_b107, 7, _t259); }
        strcpy(cells, _t259);
        strcpy(_t260, cells);
        strcpy(_t261, _T7I2T[((off) - (1318))]);
        if (!((strcmp(_t260, _t261) == 0))) {
            return failf("T7I2 row");
        }
        for (long _i108 = 0; _i108 < _T7I2C_N; _i108++) {
            b = _T7I2C[_i108][0]; v = _T7I2C[_i108][1];
            if (((pay[b])) != (v)) {
                return failf("T7I2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7I2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164422: T7I3: 64-body, 16-tabs b36-40 */
    if ((n) <= (7432)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7I3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7I3 lencode");
        }
        m = (((((off) - (1328))) & (15)));
        q = (((((off) - (1328))) >> (4)));
        if (((pay[5])) != (((217) + ((off) >= (1383))))) {
            return failf("T7I3 b5");
        }
        { long _a = 28, _b = 35; hex_of(pay + _a, _b - _a, _t262); }
        strcpy(_t263, _T7I3B[q]);
        if (!((strcmp(_t262, _t263) == 0))) {
            return failf("T7I3 blk");
        }
        if (((pay[36])) != ((_T7I3T36[m])) || ((pay[37])) != ((_T7I3T37[m])) || ((pay[38])) != ((_T7I3T38[m])) || ((pay[39])) != ((_T7I3T39[m])) || ((pay[40])) != ((_T7I3T40[m]))) {
            return failf("T7I3 tab");
        }
        for (long _i109 = 0; _i109 < _T7I3C_N; _i109++) {
            b = _T7I3C[_i109][0]; v = _T7I3C[_i109][1];
            if (((pay[b])) != (v)) {
                return failf("T7I3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7I3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164444: T7J: 16x16 band-run, tab + 8B block words */
    if ((n) <= (7688)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7J paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7J lencode");
        }
        m = (((((off) - (1392))) & (15)));
        q = (((((off) - (1392))) >> (4)));
        if (((pay[5])) != (((((218) + ((off) >= (1511)))) + ((off) >= (1639))))) {
            return failf("T7J b5");
        }
        { uint8_t _b110[6];
        _b110[0] = (uint8_t)((pay[36]));
        _b110[1] = (uint8_t)((pay[37]));
        _b110[2] = (uint8_t)((pay[38]));
        _b110[3] = (uint8_t)((pay[39]));
        _b110[4] = (uint8_t)((pay[42]));
        _b110[5] = (uint8_t)((pay[43]));
        hex_of(_b110, 6, _t264); }
        strcpy(tab, _t264);
        strcpy(_t265, tab);
        strcpy(_t266, _T7JT[m]);
        if (!((strcmp(_t265, _t266) == 0))) {
            return failf("T7J tab");
        }
        { uint8_t _b111[8];
        _b111[0] = (uint8_t)((pay[0]));
        _b111[1] = (uint8_t)((pay[1]));
        _b111[2] = (uint8_t)((pay[2]));
        _b111[3] = (uint8_t)((pay[19]));
        _b111[4] = (uint8_t)((pay[26]));
        _b111[5] = (uint8_t)((pay[27]));
        _b111[6] = (uint8_t)((pay[35]));
        _b111[7] = (uint8_t)((pay[40]));
        hex_of(_b111, 8, _t267); }
        strcpy(blk, _t267);
        strcpy(_t268, blk);
        strcpy(_t269, _T7JB[q]);
        if (!((strcmp(_t268, _t269) == 0))) {
            return failf("T7J blk");
        }
        for (long _i112 = 0; _i112 < _T7JC_N; _i112++) {
            b = _T7JC[_i112][0]; v = _T7JC[_i112][1];
            if (((pay[b])) != (v)) {
                return failf("T7J const %ld", (long)(b));
            }
        }
        printf("CLOSED T7J N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164468: T7K0: 3 transition literals (off=1648..1650) */
    if ((n) <= (7691)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _t270);
        strcpy(_t271, _T7K0[((off) - (1648))]);
        if ((paylen) != (60) || !((strcmp(_t270, _t271) == 0))) {
            return failf("T7K0");
        }
        printf("CLOSED T7K0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164474: T7K1: 15-row table b48-52 */
    if ((n) <= (7706)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7K1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7K1 lencode");
        }
        { long _a = 48, _b = 53; hex_of(pay + _a, _b - _a, _t272); }
        strcpy(_t273, _T7K1T[((off) - (1651))]);
        if (!((strcmp(_t272, _t273) == 0))) {
            return failf("T7K1 row");
        }
        for (long _i113 = 0; _i113 < _T7K1C_N; _i113++) {
            b = _T7K1C[_i113][0]; v = _T7K1C[_i113][1];
            if (((pay[b])) != (v)) {
                return failf("T7K1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7K1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164488: T7K2 singleton (off=1666) */
    if ((n) == (7707)) {
        hex_of(pay, paylen, _t274);
        strcpy(_t275, _T7K2S);
        if ((paylen) != (60) || !((strcmp(_t274, _t275) == 0))) {
            return failf("T7K2S");
        }
        printf("CLOSED T7K2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164493: T7K2a: 9-row table b48-54 */
    if ((n) <= (7716)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7K2a paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7K2a lencode");
        }
        { long _a = 48, _b = 55; hex_of(pay + _a, _b - _a, _t276); }
        strcpy(_t277, _T7K2AT[((off) - (1667))]);
        if (!((strcmp(_t276, _t277) == 0))) {
            return failf("T7K2a row");
        }
        for (long _i114 = 0; _i114 < _T7K2AC_N; _i114++) {
            b = _T7K2AC[_i114][0]; v = _T7K2AC[_i114][1];
            if (((pay[b])) != (v)) {
                return failf("T7K2a const %ld", (long)(b));
            }
        }
        printf("CLOSED T7K2a N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164507: T7K2 singleton2 (off=1676) */
    if ((n) == (7717)) {
        hex_of(pay, paylen, _t278);
        strcpy(_t279, _T7K2S2);
        if ((paylen) != (60) || !((strcmp(_t278, _t279) == 0))) {
            return failf("T7K2S2");
        }
        printf("CLOSED T7K2S2 N=%ld\n", (long)(n));
        return 0;
    }

    /* T164512: T7K2b: 3-row table b46/47/55-59 */
    if ((n) <= (7720)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7K2b paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7K2b lencode");
        }
        { uint8_t _b115[7];
        _b115[0] = (uint8_t)((pay[46]));
        _b115[1] = (uint8_t)((pay[47]));
        _b115[2] = (uint8_t)((pay[55]));
        _b115[3] = (uint8_t)((pay[56]));
        _b115[4] = (uint8_t)((pay[57]));
        _b115[5] = (uint8_t)((pay[58]));
        _b115[6] = (uint8_t)((pay[59]));
        hex_of(_b115, 7, _t280); }
        strcpy(cells, _t280);
        strcpy(_t281, cells);
        strcpy(_t282, _T7K2BT[((off) - (1677))]);
        if (!((strcmp(_t281, _t282) == 0))) {
            return failf("T7K2b row");
        }
        for (long _i116 = 0; _i116 < _T7K2BC_N; _i116++) {
            b = _T7K2BC[_i116][0]; v = _T7K2BC[_i116][1];
            if (((pay[b])) != (v)) {
                return failf("T7K2b const %ld", (long)(b));
            }
        }
        printf("CLOSED T7K2b N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164528: T7K3a: 12-row table b46/55-59 */
    if ((n) <= (7732)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7K3a paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7K3a lencode");
        }
        { uint8_t _b117[6];
        _b117[0] = (uint8_t)((pay[46]));
        _b117[1] = (uint8_t)((pay[55]));
        _b117[2] = (uint8_t)((pay[56]));
        _b117[3] = (uint8_t)((pay[57]));
        _b117[4] = (uint8_t)((pay[58]));
        _b117[5] = (uint8_t)((pay[59]));
        hex_of(_b117, 6, _t283); }
        strcpy(cells, _t283);
        strcpy(_t284, cells);
        strcpy(_t285, _T7K3AT[((off) - (1680))]);
        if (!((strcmp(_t284, _t285) == 0))) {
            return failf("T7K3a row");
        }
        for (long _i118 = 0; _i118 < _T7K3AC_N; _i118++) {
            b = _T7K3AC[_i118][0]; v = _T7K3AC[_i118][1];
            if (((pay[b])) != (v)) {
                return failf("T7K3a const %ld", (long)(b));
            }
        }
        printf("CLOSED T7K3a N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164544: T7K3: 3x16 shared 7B tab b46/47/55-59 */
    if ((n) <= (7780)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7K3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7K3 lencode");
        }
        m = (((((off) - (1692))) & (15)));
        q = (((((off) - (1692))) >> (4)));
        { uint8_t _b119[7];
        _b119[0] = (uint8_t)((pay[46]));
        _b119[1] = (uint8_t)((pay[47]));
        _b119[2] = (uint8_t)((pay[55]));
        _b119[3] = (uint8_t)((pay[56]));
        _b119[4] = (uint8_t)((pay[57]));
        _b119[5] = (uint8_t)((pay[58]));
        _b119[6] = (uint8_t)((pay[59]));
        hex_of(_b119, 7, _t286); }
        strcpy(cells, _t286);
        strcpy(_t287, cells);
        strcpy(_t288, _T7K3T[m]);
        if (!((strcmp(_t287, _t288) == 0))) {
            return failf("T7K3 tab");
        }
        { long _a = 48, _b = 55; hex_of(pay + _a, _b - _a, _t289); }
        strcpy(_t290, _T7K3B[q]);
        if (!((strcmp(_t289, _t290) == 0))) {
            return failf("T7K3 blk");
        }
        for (long _i120 = 0; _i120 < _T7K3C_N; _i120++) {
            b = _T7K3C[_i120][0]; v = _T7K3C[_i120][1];
            if (((pay[b])) != (v)) {
                return failf("T7K3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7K3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164564: T7L: 16x16 walk K3T[0..15] + tab b56-59 */
    if ((n) <= (8036)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7L paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7L lencode");
        }
        m = (((((off) - (1740))) & (15)));
        q = (((((off) - (1740))) >> (4)));
        if (((pay[5])) != (((((252) + ((off) >= (1767)))) + ((off) >= (1895))))) {
            return failf("T7L b5");
        }
        { uint8_t _b121[7];
        _b121[0] = (uint8_t)((pay[42]));
        _b121[1] = (uint8_t)((pay[43]));
        _b121[2] = (uint8_t)((pay[51]));
        _b121[3] = (uint8_t)((pay[52]));
        _b121[4] = (uint8_t)((pay[53]));
        _b121[5] = (uint8_t)((pay[54]));
        _b121[6] = (uint8_t)((pay[55]));
        hex_of(_b121, 7, _t291); }
        strcpy(walk, _t291);
        strcpy(_t292, walk);
        strcpy(_t293, _T7K3T[q]);
        if (!((strcmp(_t292, _t293) == 0))) {
            return failf("T7L walk");
        }
        { long _a = 56, _b = 60; hex_of(pay + _a, _b - _a, _t294); }
        strcpy(_t295, _T7LT[m]);
        if (!((strcmp(_t294, _t295) == 0))) {
            return failf("T7L tab");
        }
        for (long _i122 = 0; _i122 < _T7LC_N; _i122++) {
            b = _T7LC[_i122][0]; v = _T7LC[_i122][1];
            if (((pay[b])) != (v)) {
                return failf("T7L const %ld", (long)(b));
            }
        }
        printf("CLOSED T7L N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164586: T7M0: 2 reframe literals (off=1996/1997) */
    if ((n) <= (8038)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _t296);
        strcpy(_t297, _T7M0[((off) - (1996))]);
        if ((paylen) != (60) || !((strcmp(_t296, _t297) == 0))) {
            return failf("T7M0");
        }
        printf("CLOSED T7M0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164592: T7M1: 16-row table b0/9-13 */
    if ((n) <= (8054)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7M1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7M1 lencode");
        }
        { uint8_t _b123[6];
        _b123[0] = (uint8_t)((pay[0]));
        _b123[1] = (uint8_t)((pay[9]));
        _b123[2] = (uint8_t)((pay[10]));
        _b123[3] = (uint8_t)((pay[11]));
        _b123[4] = (uint8_t)((pay[12]));
        _b123[5] = (uint8_t)((pay[13]));
        hex_of(_b123, 6, _t298); }
        strcpy(cells, _t298);
        strcpy(_t299, cells);
        strcpy(_t300, _T7M1T[((off) - (1998))]);
        if (!((strcmp(_t299, _t300) == 0))) {
            return failf("T7M1 row");
        }
        for (long _i124 = 0; _i124 < _T7M1C_N; _i124++) {
            b = _T7M1C[_i124][0]; v = _T7M1C[_i124][1];
            if (((pay[b])) != (v)) {
                return failf("T7M1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7M1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164608: T7M2 singleton (off=2014) */
    if ((n) == (8055)) {
        hex_of(pay, paylen, _t301);
        strcpy(_t302, _T7M2S);
        if ((paylen) != (60) || !((strcmp(_t301, _t302) == 0))) {
            return failf("T7M2S");
        }
        printf("CLOSED T7M2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164613: T7MB: 9-row bridge b5/13-19 */
    if ((n) <= (8064)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7MB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7MB lencode");
        }
        { uint8_t _b125[8];
        _b125[0] = (uint8_t)((pay[5]));
        _b125[1] = (uint8_t)((pay[13]));
        _b125[2] = (uint8_t)((pay[14]));
        _b125[3] = (uint8_t)((pay[15]));
        _b125[4] = (uint8_t)((pay[16]));
        _b125[5] = (uint8_t)((pay[17]));
        _b125[6] = (uint8_t)((pay[18]));
        _b125[7] = (uint8_t)((pay[19]));
        hex_of(_b125, 8, _t303); }
        strcpy(cells, _t303);
        strcpy(_t304, cells);
        strcpy(_t305, _T7MBT[((off) - (2015))]);
        if (!((strcmp(_t304, _t305) == 0))) {
            return failf("T7MB row");
        }
        for (long _i126 = 0; _i126 < _T7MBC_N; _i126++) {
            b = _T7MBC[_i126][0]; v = _T7MBC[_i126][1];
            if (((pay[b])) != (v)) {
                return failf("T7MB const %ld", (long)(b));
            }
        }
        printf("CLOSED T7MB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164629: T7RA: 4x16 regime-A tab b20-25 + blk b13-19 */
    if ((n) <= (8128)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7RA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7RA lencode");
        }
        m = (((((off) - (2024))) & (15)));
        q = (((((off) - (2024))) >> (4)));
        { long _a = 20, _b = 26; hex_of(pay + _a, _b - _a, _t306); }
        strcpy(_t307, _T7RAT[m]);
        if (!((strcmp(_t306, _t307) == 0))) {
            return failf("T7RA tab");
        }
        { long _a = 13, _b = 20; hex_of(pay + _a, _b - _a, _t308); }
        strcpy(_t309, _T7RAB[q]);
        if (!((strcmp(_t308, _t309) == 0))) {
            return failf("T7RA blk");
        }
        for (long _i127 = 0; _i127 < _T7RAC_N; _i127++) {
            b = _T7RAC[_i127][0]; v = _T7RAC[_i127][1];
            if (((pay[b])) != (v)) {
                return failf("T7RA const %ld", (long)(b));
            }
        }
        printf("CLOSED T7RA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164647: T7RB: 16x16 walk RAT[0..15] + tab b28-32 + B/C/D */
    if ((n) <= (8384)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7RB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7RB lencode");
        }
        m = (((((off) - (2088))) & (15)));
        q = (((((off) - (2088))) >> (4)));
        { long _a = 20, _b = 26; hex_of(pay + _a, _b - _a, _t310); }
        strcpy(_t311, _T7RAT[q]);
        if (!((strcmp(_t310, _t311) == 0))) {
            return failf("T7RB walk");
        }
        { long _a = 28, _b = 33; hex_of(pay + _a, _b - _a, _t312); }
        strcpy(_t313, _T7RBT[m]);
        if (!((strcmp(_t312, _t313) == 0))) {
            return failf("T7RB tab");
        }
        { uint8_t _b128[12];
        _b128[0] = (uint8_t)((pay[0]));
        _b128[1] = (uint8_t)((pay[1]));
        _b128[2] = (uint8_t)((pay[2]));
        _b128[3] = (uint8_t)((pay[3]));
        _b128[4] = (uint8_t)((pay[5]));
        _b128[5] = (uint8_t)((pay[6]));
        _b128[6] = (uint8_t)((pay[7]));
        _b128[7] = (uint8_t)((pay[8]));
        _b128[8] = (uint8_t)((pay[9]));
        _b128[9] = (uint8_t)((pay[10]));
        _b128[10] = (uint8_t)((pay[11]));
        _b128[11] = (uint8_t)((pay[56]));
        hex_of(_b128, 12, _t314); }
        strcpy(body, _t314);
        strcpy(_t315, _T7RBB[(off) >= (2151)]);
        strcpy(exp__v1, _t315);
        if ((off) >= (2279)) {
            { long _n = ((8) - (0)); memcpy(_t316, ((exp__v1) + (0)), _n); _t316[_n] = 0; }
            strcpy(_t317, "81");
            strcat(_t316, _t317);
            strcpy(_t318, ((exp__v1) + (10)));
            strcat(_t316, _t318);
            strcpy(exp__v1, _t316);
        }
        strcpy(_t319, body);
        strcpy(_t320, exp__v1);
        if (!((strcmp(_t319, _t320) == 0))) {
            return failf("T7RB body");
        }
        for (long _i129 = 0; _i129 < _T7RBC_N; _i129++) {
            b = _T7RBC[_i129][0]; v = _T7RBC[_i129][1];
            if (((pay[b])) != (v)) {
                return failf("T7RB const %ld", (long)(b));
            }
        }
        printf("CLOSED T7RB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164673: T7N0: 3 transition literals (off=2344..2346) */
    if ((n) <= (8387)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _t321);
        strcpy(_t322, _T7N0[((off) - (2344))]);
        if ((paylen) != (60) || !((strcmp(_t321, _t322) == 0))) {
            return failf("T7N0");
        }
        printf("CLOSED T7N0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164679: T7N1: 15-row table b28-31/35/40 */
    if ((n) <= (8402)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7N1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7N1 lencode");
        }
        { uint8_t _b130[6];
        _b130[0] = (uint8_t)((pay[28]));
        _b130[1] = (uint8_t)((pay[29]));
        _b130[2] = (uint8_t)((pay[30]));
        _b130[3] = (uint8_t)((pay[31]));
        _b130[4] = (uint8_t)((pay[35]));
        _b130[5] = (uint8_t)((pay[40]));
        hex_of(_b130, 6, _t323); }
        strcpy(cells, _t323);
        strcpy(_t324, cells);
        strcpy(_t325, _T7N1T[((off) - (2347))]);
        if (!((strcmp(_t324, _t325) == 0))) {
            return failf("T7N1 row");
        }
        for (long _i131 = 0; _i131 < _T7N1C_N; _i131++) {
            b = _T7N1C[_i131][0]; v = _T7N1C[_i131][1];
            if (((pay[b])) != (v)) {
                return failf("T7N1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7N1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164695: T7N2 singleton (off=2362) */
    if ((n) == (8403)) {
        hex_of(pay, paylen, _t326);
        strcpy(_t327, _T7N2S);
        if ((paylen) != (60) || !((strcmp(_t326, _t327) == 0))) {
            return failf("T7N2S");
        }
        printf("CLOSED T7N2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164700: T7N2: 9-row chatter table */
    if ((n) <= (8412)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7N2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7N2 lencode");
        }
        { uint8_t _b132[9];
        _b132[0] = (uint8_t)((pay[0]));
        _b132[1] = (uint8_t)((pay[1]));
        _b132[2] = (uint8_t)((pay[2]));
        _b132[3] = (uint8_t)((pay[26]));
        _b132[4] = (uint8_t)((pay[27]));
        _b132[5] = (uint8_t)((pay[35]));
        _b132[6] = (uint8_t)((pay[40]));
        _b132[7] = (uint8_t)((pay[41]));
        _b132[8] = (uint8_t)((pay[42]));
        hex_of(_b132, 9, _t328); }
        strcpy(cells, _t328);
        strcpy(_t329, cells);
        strcpy(_t330, _T7N2T[((off) - (2363))]);
        if (!((strcmp(_t329, _t330) == 0))) {
            return failf("T7N2 row");
        }
        for (long _i133 = 0; _i133 < _T7N2C_N; _i133++) {
            b = _T7N2C[_i133][0]; v = _T7N2C[_i133][1];
            if (((pay[b])) != (v)) {
                return failf("T7N2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7N2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164716: T7N3 singleton (off=2372) */
    if ((n) == (8413)) {
        hex_of(pay, paylen, _t331);
        strcpy(_t332, _T7N3S);
        if ((paylen) != (60) || !((strcmp(_t331, _t332) == 0))) {
            return failf("T7N3S");
        }
        printf("CLOSED T7N3S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164721: T7N3: 15-row table b40-45 */
    if ((n) <= (8428)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7N3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7N3 lencode");
        }
        { long _a = 40, _b = 46; hex_of(pay + _a, _b - _a, _t333); }
        strcpy(_t334, _T7N3T[((off) - (2373))]);
        if (!((strcmp(_t333, _t334) == 0))) {
            return failf("T7N3 row");
        }
        for (long _i134 = 0; _i134 < _T7N3C_N; _i134++) {
            b = _T7N3C[_i134][0]; v = _T7N3C[_i134][1];
            if (((pay[b])) != (v)) {
                return failf("T7N3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7N3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164735: T7N4: 3x16 shared tab b40-45 + block words */
    if ((n) <= (8476)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7N4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7N4 lencode");
        }
        m = (((((off) - (2388))) & (15)));
        q = (((((off) - (2388))) >> (4)));
        { long _a = 40, _b = 46; hex_of(pay + _a, _b - _a, _t335); }
        strcpy(_t336, _T7N4T[m]);
        if (!((strcmp(_t335, _t336) == 0))) {
            return failf("T7N4 tab");
        }
        { uint8_t _b135[9];
        _b135[0] = (uint8_t)((((pay[5])) - ((q) == (1) && (off) >= (2407))));
        _b135[1] = (uint8_t)((pay[30]));
        _b135[2] = (uint8_t)((pay[31]));
        _b135[3] = (uint8_t)((pay[34]));
        _b135[4] = (uint8_t)((pay[35]));
        _b135[5] = (uint8_t)((pay[36]));
        _b135[6] = (uint8_t)((pay[37]));
        _b135[7] = (uint8_t)((pay[38]));
        _b135[8] = (uint8_t)((pay[39]));
        hex_of(_b135, 9, _t337); }
        strcpy(blk, _t337);
        strcpy(_t338, blk);
        strcpy(_t339, _T7N4B[q]);
        if (!((strcmp(_t338, _t339) == 0))) {
            return failf("T7N4 blk");
        }
        for (long _i136 = 0; _i136 < _T7N4C_N; _i136++) {
            b = _T7N4C[_i136][0]; v = _T7N4C[_i136][1];
            if (((pay[b])) != (v)) {
                return failf("T7N4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T7N4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164756: T7O: 16x16 walk N4T[0..15] + tab b48-52 */
    if ((n) <= (8732)) {
        off = (((n) - (6041)));
        if ((paylen) != (60)) {
            return failf("T7O paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T7O lencode");
        }
        m = (((((off) - (2436))) & (15)));
        q = (((((off) - (2436))) >> (4)));
        if (((pay[5])) != (((((130) + ((off) >= (2535)))) + ((off) >= (2663))))) {
            return failf("T7O b5");
        }
        { long _a = 40, _b = 46; hex_of(pay + _a, _b - _a, _t340); }
        strcpy(_t341, _T7N4T[q]);
        if (!((strcmp(_t340, _t341) == 0))) {
            return failf("T7O walk");
        }
        { long _a = 48, _b = 53; hex_of(pay + _a, _b - _a, _t342); }
        strcpy(_t343, _T7OT[m]);
        if (!((strcmp(_t342, _t343) == 0))) {
            return failf("T7O tab");
        }
        for (long _i137 = 0; _i137 < _T7OC_N; _i137++) {
            b = _T7OC[_i137][0]; v = _T7OC[_i137][1];
            if (((pay[b])) != (v)) {
                return failf("T7O const %ld", (long)(b));
            }
        }
        printf("CLOSED T7O N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164776: 60-tier tail literals (off=2692/2693) */
    if ((n) <= (8734)) {
        off = (((n) - (6041)));
        hex_of(pay, paylen, _t344);
        strcpy(_t345, _T7TAIL[((off) - (2692))]);
        if ((paylen) != (60) || !((strcmp(_t344, _t345) == 0))) {
            return failf("T7TAIL");
        }
        printf("CLOSED T7TAIL N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164782: T8HEAD: 16-row 64B head b50/51/59-63 */
    if ((n) <= (8750)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8HEAD paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8HEAD lencode");
        }
        { uint8_t _b138[7];
        _b138[0] = (uint8_t)((pay[50]));
        _b138[1] = (uint8_t)((pay[51]));
        _b138[2] = (uint8_t)((pay[59]));
        _b138[3] = (uint8_t)((pay[60]));
        _b138[4] = (uint8_t)((pay[61]));
        _b138[5] = (uint8_t)((pay[62]));
        _b138[6] = (uint8_t)((pay[63]));
        hex_of(_b138, 7, _t346); }
        strcpy(cells, _t346);
        strcpy(_t347, cells);
        strcpy(_t348, _T8HT[off]);
        if (!((strcmp(_t347, _t348) == 0))) {
            return failf("T8HEAD row");
        }
        for (long _i139 = 0; _i139 < _T8HC_N; _i139++) {
            b = _T8HC[_i139][0]; v = _T8HC[_i139][1];
            if (((pay[b])) != (v)) {
                return failf("T8HEAD const %ld", (long)(b));
            }
        }
        printf("CLOSED T8HEAD N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164798: T8DIPW: wide dip 8751..8760 (60B lits) */
    if ((n) <= (8760)) {
        off = (((n) - (8735)));
        hex_of(pay, paylen, _t349);
        strcpy(_t350, _T8DIPW[((off) - (16))]);
        if ((paylen) != (60) || !((strcmp(_t349, _t350) == 0))) {
            return failf("T8DIPW");
        }
        printf("CLOSED T8DIPW N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164804: T8R: 4x16 resume tab b60-63 + block words */
    if ((n) <= (8824)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8R paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8R lencode");
        }
        m = (((((off) - (26))) & (15)));
        q = (((((off) - (26))) >> (4)));
        { long _a = 60, _b = 64; hex_of(pay + _a, _b - _a, _t351); }
        strcpy(_t352, _T8RT[m]);
        if (!((strcmp(_t351, _t352) == 0))) {
            return failf("T8R tab");
        }
        { uint8_t _b140[9];
        _b140[0] = (uint8_t)((pay[31]));
        _b140[1] = (uint8_t)((pay[39]));
        _b140[2] = (uint8_t)((pay[46]));
        _b140[3] = (uint8_t)((pay[47]));
        _b140[4] = (uint8_t)((pay[55]));
        _b140[5] = (uint8_t)((pay[56]));
        _b140[6] = (uint8_t)((pay[57]));
        _b140[7] = (uint8_t)((pay[58]));
        _b140[8] = (uint8_t)((pay[59]));
        hex_of(_b140, 9, _t353); }
        strcpy(blk, _t353);
        strcpy(_t354, blk);
        strcpy(_t355, _T8RB[q]);
        if (!((strcmp(_t354, _t355) == 0))) {
            return failf("T8R blk");
        }
        for (long _i141 = 0; _i141 < _T8RC_N; _i141++) {
            b = _T8RC[_i141][0]; v = _T8RC[_i141][1];
            if (((pay[b])) != (v)) {
                return failf("T8R const %ld", (long)(b));
            }
        }
        printf("CLOSED T8R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164824: T8S1: 16x16 walk T8RT[0..15] + tab b8/13-17 */
    if ((n) <= (9080)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8S1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8S1 lencode");
        }
        m = (((((off) - (90))) & (15)));
        q = (((((off) - (90))) >> (4)));
        if (((pay[5])) != (((((4) + ((off) >= (97)))) + ((off) >= (225))))) {
            return failf("T8S1 b5");
        }
        { long _a = 60, _b = 64; hex_of(pay + _a, _b - _a, _t356); }
        strcpy(_t357, _T8RT[q]);
        if (!((strcmp(_t356, _t357) == 0))) {
            return failf("T8S1 walk");
        }
        { uint8_t _b142[6];
        _b142[0] = (uint8_t)((pay[8]));
        _b142[1] = (uint8_t)((pay[13]));
        _b142[2] = (uint8_t)((pay[14]));
        _b142[3] = (uint8_t)((pay[15]));
        _b142[4] = (uint8_t)((pay[16]));
        _b142[5] = (uint8_t)((pay[17]));
        hex_of(_b142, 6, _t358); }
        strcpy(tab, _t358);
        strcpy(_t359, tab);
        strcpy(_t360, _T8S1T[m]);
        if (!((strcmp(_t359, _t360) == 0))) {
            return failf("T8S1 tab");
        }
        for (long _i143 = 0; _i143 < _T8S1C_N; _i143++) {
            b = _T8S1C[_i143][0]; v = _T8S1C[_i143][1];
            if (((pay[b])) != (v)) {
                return failf("T8S1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8S1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164846: solo 60B dip (off=346) */
    if ((n) == (9081)) {
        hex_of(pay, paylen, _t361);
        strcpy(_t362, _T8DIP346);
        if ((paylen) != (60) || !((strcmp(_t361, _t362) == 0))) {
            return failf("T8DIP346");
        }
        printf("CLOSED T8DIP346 N=%ld\n", (long)(n));
        return 0;
    }

    /* T164851: T8P0: 3 post-dip literals (off=347..349) */
    if ((n) <= (9084)) {
        off = (((n) - (8735)));
        hex_of(pay, paylen, _t363);
        strcpy(_t364, _T8P0[((off) - (347))]);
        if ((paylen) != (64) || !((strcmp(_t363, _t364) == 0))) {
            return failf("T8P0");
        }
        printf("CLOSED T8P0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164857: T8P1: 14-row table b5/16/20-24 */
    if ((n) <= (9098)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8P1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8P1 lencode");
        }
        { uint8_t _b144[7];
        _b144[0] = (uint8_t)((pay[5]));
        _b144[1] = (uint8_t)((pay[16]));
        _b144[2] = (uint8_t)((pay[20]));
        _b144[3] = (uint8_t)((pay[21]));
        _b144[4] = (uint8_t)((pay[22]));
        _b144[5] = (uint8_t)((pay[23]));
        _b144[6] = (uint8_t)((pay[24]));
        hex_of(_b144, 7, _t365); }
        strcpy(cells, _t365);
        strcpy(_t366, cells);
        strcpy(_t367, _T8P1T[((off) - (350))]);
        if (!((strcmp(_t366, _t367) == 0))) {
            return failf("T8P1 row");
        }
        for (long _i145 = 0; _i145 < _T8P1C_N; _i145++) {
            b = _T8P1C[_i145][0]; v = _T8P1C[_i145][1];
            if (((pay[b])) != (v)) {
                return failf("T8P1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8P1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164873: T8P2 singleton (off=364) */
    if ((n) == (9099)) {
        hex_of(pay, paylen, _t368);
        strcpy(_t369, _T8P2S);
        if ((paylen) != (64) || !((strcmp(_t368, _t369) == 0))) {
            return failf("T8P2S");
        }
        printf("CLOSED T8P2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164878: T8P2: 9-row table b24-30 */
    if ((n) <= (9108)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8P2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8P2 lencode");
        }
        { long _a = 24, _b = 31; hex_of(pay + _a, _b - _a, _t370); }
        strcpy(_t371, _T8P2T[((off) - (365))]);
        if (!((strcmp(_t370, _t371) == 0))) {
            return failf("T8P2 row");
        }
        for (long _i146 = 0; _i146 < _T8P2C_N; _i146++) {
            b = _T8P2C[_i146][0]; v = _T8P2C[_i146][1];
            if (((pay[b])) != (v)) {
                return failf("T8P2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8P2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164892: T8P3 singleton (off=374) */
    if ((n) == (9109)) {
        hex_of(pay, paylen, _t372);
        strcpy(_t373, _T8P3S);
        if ((paylen) != (64) || !((strcmp(_t372, _t373) == 0))) {
            return failf("T8P3S");
        }
        printf("CLOSED T8P3S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164897: T8P3: 15-row table b17-19/23/31/36/37 */
    if ((n) <= (9124)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8P3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8P3 lencode");
        }
        { uint8_t _b147[7];
        _b147[0] = (uint8_t)((pay[17]));
        _b147[1] = (uint8_t)((pay[18]));
        _b147[2] = (uint8_t)((pay[19]));
        _b147[3] = (uint8_t)((pay[23]));
        _b147[4] = (uint8_t)((pay[31]));
        _b147[5] = (uint8_t)((pay[36]));
        _b147[6] = (uint8_t)((pay[37]));
        hex_of(_b147, 7, _t374); }
        strcpy(cells, _t374);
        strcpy(_t375, cells);
        strcpy(_t376, _T8P3T[((off) - (375))]);
        if (!((strcmp(_t375, _t376) == 0))) {
            return failf("T8P3 row");
        }
        for (long _i148 = 0; _i148 < _T8P3C_N; _i148++) {
            b = _T8P3C[_i148][0]; v = _T8P3C[_i148][1];
            if (((pay[b])) != (v)) {
                return failf("T8P3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8P3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164913: T8P4: 3x16 shared 7B tab + 7B block words */
    if ((n) <= (9172)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8P4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8P4 lencode");
        }
        m = (((((off) - (390))) & (15)));
        q = (((((off) - (390))) >> (4)));
        { uint8_t _b149[7];
        _b149[0] = (uint8_t)((pay[17]));
        _b149[1] = (uint8_t)((pay[18]));
        _b149[2] = (uint8_t)((pay[19]));
        _b149[3] = (uint8_t)((pay[23]));
        _b149[4] = (uint8_t)((pay[31]));
        _b149[5] = (uint8_t)((pay[36]));
        _b149[6] = (uint8_t)((pay[37]));
        hex_of(_b149, 7, _t377); }
        strcpy(cells, _t377);
        strcpy(_t378, cells);
        strcpy(_t379, _T8P4T[m]);
        if (!((strcmp(_t378, _t379) == 0))) {
            return failf("T8P4 tab");
        }
        { long _a = 24, _b = 31; hex_of(pay + _a, _b - _a, _t380); }
        strcpy(_t381, _T8P4B[q]);
        if (!((strcmp(_t380, _t381) == 0))) {
            return failf("T8P4 blk");
        }
        for (long _i150 = 0; _i150 < _T8P4C_N; _i150++) {
            b = _T8P4C[_i150][0]; v = _T8P4C[_i150][1];
            if (((pay[b])) != (v)) {
                return failf("T8P4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8P4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164933: T8Q: 16x16 tab b36-41 + 7B block words */
    if ((n) <= (9428)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8Q lencode");
        }
        m = (((((off) - (438))) & (15)));
        q = (((((off) - (438))) >> (4)));
        if (((pay[5])) != (((((71) + ((off) >= (481)))) + ((off) >= (609))))) {
            return failf("T8Q b5");
        }
        { uint8_t _b151[6];
        _b151[0] = (uint8_t)((pay[36]));
        _b151[1] = (uint8_t)((pay[37]));
        _b151[2] = (uint8_t)((pay[38]));
        _b151[3] = (uint8_t)((pay[39]));
        _b151[4] = (uint8_t)((pay[40]));
        _b151[5] = (uint8_t)((pay[41]));
        hex_of(_b151, 6, _t382); }
        strcpy(tab, _t382);
        strcpy(_t383, tab);
        strcpy(_t384, _T8QT[m]);
        if (!((strcmp(_t383, _t384) == 0))) {
            return failf("T8Q tab");
        }
        { uint8_t _b152[7];
        _b152[0] = (uint8_t)((pay[25]));
        _b152[1] = (uint8_t)((pay[26]));
        _b152[2] = (uint8_t)((pay[27]));
        _b152[3] = (uint8_t)((pay[30]));
        _b152[4] = (uint8_t)((pay[31]));
        _b152[5] = (uint8_t)((pay[32]));
        _b152[6] = (uint8_t)((pay[33]));
        hex_of(_b152, 7, _t385); }
        strcpy(blk, _t385);
        strcpy(_t386, blk);
        strcpy(_t387, _T8QB[q]);
        if (!((strcmp(_t386, _t387) == 0))) {
            return failf("T8Q blk");
        }
        for (long _i153 = 0; _i153 < _T8QC_N; _i153++) {
            b = _T8QC[_i153][0]; v = _T8QC[_i153][1];
            if (((pay[b])) != (v)) {
                return failf("T8Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T8Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164957: solo 60B dip (off=694) */
    if ((n) == (9429)) {
        hex_of(pay, paylen, _t388);
        strcpy(_t389, _T8DIP694);
        if ((paylen) != (60) || !((strcmp(_t388, _t389) == 0))) {
            return failf("T8DIP694");
        }
        printf("CLOSED T8DIP694 N=%ld\n", (long)(n));
        return 0;
    }

    /* T164962: T8R0: 2 post-dip literals (off=695/696) */
    if ((n) <= (9431)) {
        off = (((n) - (8735)));
        hex_of(pay, paylen, _t390);
        strcpy(_t391, _T8R0[((off) - (695))]);
        if ((paylen) != (64) || !((strcmp(_t390, _t391) == 0))) {
            return failf("T8R0");
        }
        printf("CLOSED T8R0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164968: T8R1: 15-row table b44-48 */
    if ((n) <= (9446)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8R1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8R1 lencode");
        }
        { long _a = 44, _b = 49; hex_of(pay + _a, _b - _a, _t392); }
        strcpy(_t393, _T8R1T[((off) - (697))]);
        if (!((strcmp(_t392, _t393) == 0))) {
            return failf("T8R1 row");
        }
        for (long _i154 = 0; _i154 < _T8R1C_N; _i154++) {
            b = _T8R1C[_i154][0]; v = _T8R1C[_i154][1];
            if (((pay[b])) != (v)) {
                return failf("T8R1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8R1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T164982: T8R2 singleton (off=712) */
    if ((n) == (9447)) {
        hex_of(pay, paylen, _t394);
        strcpy(_t395, _T8R2S);
        if ((paylen) != (64) || !((strcmp(_t394, _t395) == 0))) {
            return failf("T8R2S");
        }
        printf("CLOSED T8R2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T164987: T8R2: 9-row table b44-50 */
    if ((n) <= (9456)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8R2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8R2 lencode");
        }
        { long _a = 44, _b = 51; hex_of(pay + _a, _b - _a, _t396); }
        strcpy(_t397, _T8R2T[((off) - (713))]);
        if (!((strcmp(_t396, _t397) == 0))) {
            return failf("T8R2 row");
        }
        for (long _i155 = 0; _i155 < _T8R2C_N; _i155++) {
            b = _T8R2C[_i155][0]; v = _T8R2C[_i155][1];
            if (((pay[b])) != (v)) {
                return failf("T8R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165001: T8R3 singleton (off=722) */
    if ((n) == (9457)) {
        hex_of(pay, paylen, _t398);
        strcpy(_t399, _T8R3S);
        if ((paylen) != (64) || !((strcmp(_t398, _t399) == 0))) {
            return failf("T8R3S");
        }
        printf("CLOSED T8R3S N=%ld\n", (long)(n));
        return 0;
    }

    /* T165006: T8R3: 15-row table b5/52-57 */
    if ((n) <= (9472)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8R3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8R3 lencode");
        }
        { uint8_t _b156[7];
        _b156[0] = (uint8_t)((pay[5]));
        _b156[1] = (uint8_t)((pay[52]));
        _b156[2] = (uint8_t)((pay[53]));
        _b156[3] = (uint8_t)((pay[54]));
        _b156[4] = (uint8_t)((pay[55]));
        _b156[5] = (uint8_t)((pay[56]));
        _b156[6] = (uint8_t)((pay[57]));
        hex_of(_b156, 7, _t400); }
        strcpy(cells, _t400);
        strcpy(_t401, cells);
        strcpy(_t402, _T8R3T[((off) - (723))]);
        if (!((strcmp(_t401, _t402) == 0))) {
            return failf("T8R3 row");
        }
        for (long _i157 = 0; _i157 < _T8R3C_N; _i157++) {
            b = _T8R3C[_i157][0]; v = _T8R3C[_i157][1];
            if (((pay[b])) != (v)) {
                return failf("T8R3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8R3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165022: T8R4: 3x16 shared 6B tab + 7B block words */
    if ((n) <= (9520)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8R4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8R4 lencode");
        }
        m = (((((off) - (738))) & (15)));
        q = (((((off) - (738))) >> (4)));
        { long _a = 52, _b = 58; hex_of(pay + _a, _b - _a, _t403); }
        strcpy(_t404, _T8R4T[m]);
        if (!((strcmp(_t403, _t404) == 0))) {
            return failf("T8R4 tab");
        }
        { long _a = 44, _b = 51; hex_of(pay + _a, _b - _a, _t405); }
        strcpy(_t406, _T8R4B[q]);
        if (!((strcmp(_t405, _t406) == 0))) {
            return failf("T8R4 blk");
        }
        for (long _i158 = 0; _i158 < _T8R4C_N; _i158++) {
            b = _T8R4C[_i158][0]; v = _T8R4C[_i158][1];
            if (((pay[b])) != (v)) {
                return failf("T8R4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8R4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165040: T8S: 16x16 walk R4T[0..15] + tab b43/51/59-63 */
    if ((n) <= (9776)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8S paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8S lencode");
        }
        m = (((((off) - (786))) & (15)));
        q = (((((off) - (786))) >> (4)));
        if (((pay[5])) != (((((74) + ((off) >= (865)))) + ((off) >= (993))))) {
            return failf("T8S b5");
        }
        { long _a = 52, _b = 58; hex_of(pay + _a, _b - _a, _t407); }
        strcpy(_t408, _T8R4T[q]);
        if (!((strcmp(_t407, _t408) == 0))) {
            return failf("T8S walk");
        }
        { uint8_t _b159[7];
        _b159[0] = (uint8_t)((pay[43]));
        _b159[1] = (uint8_t)((pay[51]));
        _b159[2] = (uint8_t)((pay[59]));
        _b159[3] = (uint8_t)((pay[60]));
        _b159[4] = (uint8_t)((pay[61]));
        _b159[5] = (uint8_t)((pay[62]));
        _b159[6] = (uint8_t)((pay[63]));
        hex_of(_b159, 7, _t409); }
        strcpy(tab, _t409);
        strcpy(_t410, tab);
        strcpy(_t411, _T8ST[m]);
        if (!((strcmp(_t410, _t411) == 0))) {
            return failf("T8S tab");
        }
        for (long _i160 = 0; _i160 < _T8SC_N; _i160++) {
            b = _T8SC[_i160][0]; v = _T8SC[_i160][1];
            if (((pay[b])) != (v)) {
                return failf("T8S const %ld", (long)(b));
            }
        }
        printf("CLOSED T8S N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165062: T8T0: 3 reframe literals (off=1042..1044) */
    if ((n) <= (9779)) {
        off = (((n) - (8735)));
        hex_of(pay, paylen, _t412);
        strcpy(_t413, _T8T0[((off) - (1042))]);
        if ((paylen) != (64) || !((strcmp(_t412, _t413) == 0))) {
            return failf("T8T0");
        }
        printf("CLOSED T8T0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165068: T8T1: 15-row table b60-63 */
    if ((n) <= (9794)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8T1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8T1 lencode");
        }
        { long _a = 60, _b = 64; hex_of(pay + _a, _b - _a, _t414); }
        strcpy(_t415, _T8T1T[((off) - (1045))]);
        if (!((strcmp(_t414, _t415) == 0))) {
            return failf("T8T1 row");
        }
        for (long _i161 = 0; _i161 < _T8T1C_N; _i161++) {
            b = _T8T1C[_i161][0]; v = _T8T1C[_i161][1];
            if (((pay[b])) != (v)) {
                return failf("T8T1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8T1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165082: T8T2 singleton (off=1060) */
    if ((n) == (9795)) {
        hex_of(pay, paylen, _t416);
        strcpy(_t417, _T8T2S);
        if ((paylen) != (64) || !((strcmp(_t416, _t417) == 0))) {
            return failf("T8T2S");
        }
        printf("CLOSED T8T2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T165087: T8T2: 9-row table b5-7/60-63 */
    if ((n) <= (9804)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8T2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8T2 lencode");
        }
        { uint8_t _b162[7];
        _b162[0] = (uint8_t)((pay[5]));
        _b162[1] = (uint8_t)((pay[6]));
        _b162[2] = (uint8_t)((pay[7]));
        _b162[3] = (uint8_t)((pay[60]));
        _b162[4] = (uint8_t)((pay[61]));
        _b162[5] = (uint8_t)((pay[62]));
        _b162[6] = (uint8_t)((pay[63]));
        hex_of(_b162, 7, _t418); }
        strcpy(cells, _t418);
        strcpy(_t419, cells);
        strcpy(_t420, _T8T2T[((off) - (1061))]);
        if (!((strcmp(_t419, _t420) == 0))) {
            return failf("T8T2 row");
        }
        for (long _i163 = 0; _i163 < _T8T2C_N; _i163++) {
            b = _T8T2C[_i163][0]; v = _T8T2C[_i163][1];
            if (((pay[b])) != (v)) {
                return failf("T8T2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8T2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165103: T8T3 singleton (off=1070) */
    if ((n) == (9805)) {
        hex_of(pay, paylen, _t421);
        strcpy(_t422, _T8T3S);
        if ((paylen) != (64) || !((strcmp(_t421, _t422) == 0))) {
            return failf("T8T3S");
        }
        printf("CLOSED T8T3S N=%ld\n", (long)(n));
        return 0;
    }

    /* T165108: T8T3: 15-row table b10/60-63 */
    if ((n) <= (9820)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8T3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8T3 lencode");
        }
        { uint8_t _b164[5];
        _b164[0] = (uint8_t)((pay[10]));
        _b164[1] = (uint8_t)((pay[60]));
        _b164[2] = (uint8_t)((pay[61]));
        _b164[3] = (uint8_t)((pay[62]));
        _b164[4] = (uint8_t)((pay[63]));
        hex_of(_b164, 5, _t423); }
        strcpy(cells, _t423);
        strcpy(_t424, cells);
        strcpy(_t425, _T8T3T[((off) - (1071))]);
        if (!((strcmp(_t424, _t425) == 0))) {
            return failf("T8T3 row");
        }
        for (long _i165 = 0; _i165 < _T8T3C_N; _i165++) {
            b = _T8T3C[_i165][0]; v = _T8T3C[_i165][1];
            if (((pay[b])) != (v)) {
                return failf("T8T3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8T3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165124: T8T4: 3x16 shared 5B tab + 7B block words */
    if ((n) <= (9868)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8T4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8T4 lencode");
        }
        m = (((((off) - (1086))) & (15)));
        q = (((((off) - (1086))) >> (4)));
        { uint8_t _b166[5];
        _b166[0] = (uint8_t)((pay[10]));
        _b166[1] = (uint8_t)((pay[60]));
        _b166[2] = (uint8_t)((pay[61]));
        _b166[3] = (uint8_t)((pay[62]));
        _b166[4] = (uint8_t)((pay[63]));
        hex_of(_b166, 5, _t426); }
        strcpy(cells, _t426);
        strcpy(_t427, cells);
        strcpy(_t428, _T8T4T[m]);
        if (!((strcmp(_t427, _t428) == 0))) {
            return failf("T8T4 tab");
        }
        { uint8_t _b167[7];
        _b167[0] = (uint8_t)((((pay[5])) - ((q) == (2) && (off) >= (1121))));
        _b167[1] = (uint8_t)((pay[6]));
        _b167[2] = (uint8_t)((pay[7]));
        _b167[3] = (uint8_t)((pay[56]));
        _b167[4] = (uint8_t)((pay[57]));
        _b167[5] = (uint8_t)((pay[58]));
        _b167[6] = (uint8_t)((pay[59]));
        hex_of(_b167, 7, _t429); }
        strcpy(blk, _t429);
        strcpy(_t430, blk);
        strcpy(_t431, _T8T4B[q]);
        if (!((strcmp(_t430, _t431) == 0))) {
            return failf("T8T4 blk");
        }
        for (long _i168 = 0; _i168 < _T8T4C_N; _i168++) {
            b = _T8T4C[_i168][0]; v = _T8T4C[_i168][1];
            if (((pay[b])) != (v)) {
                return failf("T8T4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8T4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165147: T8U: 16x16 walk T4T[0..15] + tab b1/12-15/20 */
    if ((n) <= (10124)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8U paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8U lencode");
        }
        m = (((((off) - (1134))) & (15)));
        q = (((((off) - (1134))) >> (4)));
        if (((pay[5])) != (((((77) + ((off) >= (1249)))) + ((off) >= (1377))))) {
            return failf("T8U b5");
        }
        { uint8_t _b169[5];
        _b169[0] = (uint8_t)((pay[10]));
        _b169[1] = (uint8_t)((pay[60]));
        _b169[2] = (uint8_t)((pay[61]));
        _b169[3] = (uint8_t)((pay[62]));
        _b169[4] = (uint8_t)((pay[63]));
        hex_of(_b169, 5, _t432); }
        strcpy(walk, _t432);
        strcpy(_t433, walk);
        strcpy(_t434, _T8T4T[q]);
        if (!((strcmp(_t433, _t434) == 0))) {
            return failf("T8U walk");
        }
        { uint8_t _b170[6];
        _b170[0] = (uint8_t)((pay[1]));
        _b170[1] = (uint8_t)((pay[12]));
        _b170[2] = (uint8_t)((pay[13]));
        _b170[3] = (uint8_t)((pay[14]));
        _b170[4] = (uint8_t)((pay[15]));
        _b170[5] = (uint8_t)((pay[20]));
        hex_of(_b170, 6, _t435); }
        strcpy(tab, _t435);
        strcpy(_t436, tab);
        strcpy(_t437, _T8UT[m]);
        if (!((strcmp(_t436, _t437) == 0))) {
            return failf("T8U tab");
        }
        for (long _i171 = 0; _i171 < _T8UC_N; _i171++) {
            b = _T8UC[_i171][0]; v = _T8UC[_i171][1];
            if (((pay[b])) != (v)) {
                return failf("T8U const %ld", (long)(b));
            }
        }
        printf("CLOSED T8U N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165171: T8V0: 3 reframe literals (off=1390..1392) */
    if ((n) <= (10127)) {
        off = (((n) - (8735)));
        hex_of(pay, paylen, _t438);
        strcpy(_t439, _T8V0[((off) - (1390))]);
        if ((paylen) != (64) || !((strcmp(_t438, _t439) == 0))) {
            return failf("T8V0");
        }
        printf("CLOSED T8V0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165177: T8V1: 15-row table b24-29 */
    if ((n) <= (10142)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8V1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8V1 lencode");
        }
        { long _a = 24, _b = 30; hex_of(pay + _a, _b - _a, _t440); }
        strcpy(_t441, _T8V1T[((off) - (1393))]);
        if (!((strcmp(_t440, _t441) == 0))) {
            return failf("T8V1 row");
        }
        for (long _i172 = 0; _i172 < _T8V1C_N; _i172++) {
            b = _T8V1C[_i172][0]; v = _T8V1C[_i172][1];
            if (((pay[b])) != (v)) {
                return failf("T8V1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8V1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165191: T8V2 singleton (off=1408) */
    if ((n) == (10143)) {
        hex_of(pay, paylen, _t442);
        strcpy(_t443, _T8V2S);
        if ((paylen) != (64) || !((strcmp(_t442, _t443) == 0))) {
            return failf("T8V2S");
        }
        printf("CLOSED T8V2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T165196: T8V2: 9-row chatter table */
    if ((n) <= (10152)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8V2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8V2 lencode");
        }
        { uint8_t _b173[9];
        _b173[0] = (uint8_t)((pay[21]));
        _b173[1] = (uint8_t)((pay[22]));
        _b173[2] = (uint8_t)((pay[23]));
        _b173[3] = (uint8_t)((pay[26]));
        _b173[4] = (uint8_t)((pay[27]));
        _b173[5] = (uint8_t)((pay[28]));
        _b173[6] = (uint8_t)((pay[29]));
        _b173[7] = (uint8_t)((pay[30]));
        _b173[8] = (uint8_t)((pay[31]));
        hex_of(_b173, 9, _t444); }
        strcpy(cells, _t444);
        strcpy(_t445, cells);
        strcpy(_t446, _T8V2T[((off) - (1409))]);
        if (!((strcmp(_t445, _t446) == 0))) {
            return failf("T8V2 row");
        }
        for (long _i174 = 0; _i174 < _T8V2C_N; _i174++) {
            b = _T8V2C[_i174][0]; v = _T8V2C[_i174][1];
            if (((pay[b])) != (v)) {
                return failf("T8V2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8V2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165212: T8V3 singleton (off=1418) */
    if ((n) == (10153)) {
        hex_of(pay, paylen, _t447);
        strcpy(_t448, _T8V3S);
        if ((paylen) != (64) || !((strcmp(_t447, _t448) == 0))) {
            return failf("T8V3S");
        }
        printf("CLOSED T8V3S N=%ld\n", (long)(n));
        return 0;
    }

    /* T165217: T8V3: 15-row table b32-37 */
    if ((n) <= (10168)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8V3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8V3 lencode");
        }
        { long _a = 32, _b = 38; hex_of(pay + _a, _b - _a, _t449); }
        strcpy(_t450, _T8V3T[((off) - (1419))]);
        if (!((strcmp(_t449, _t450) == 0))) {
            return failf("T8V3 row");
        }
        for (long _i175 = 0; _i175 < _T8V3C_N; _i175++) {
            b = _T8V3C[_i175][0]; v = _T8V3C[_i175][1];
            if (((pay[b])) != (v)) {
                return failf("T8V3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8V3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165231: T8V4: 3x16 shared 6B tab + 8B block words */
    if ((n) <= (10216)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8V4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8V4 lencode");
        }
        m = (((((off) - (1434))) & (15)));
        q = (((((off) - (1434))) >> (4)));
        { long _a = 32, _b = 38; hex_of(pay + _a, _b - _a, _t451); }
        strcpy(_t452, _T8V4T[m]);
        if (!((strcmp(_t451, _t452) == 0))) {
            return failf("T8V4 tab");
        }
        { long _a = 24, _b = 32; hex_of(pay + _a, _b - _a, _t453); }
        strcpy(_t454, _T8V4B[q]);
        if (!((strcmp(_t453, _t454) == 0))) {
            return failf("T8V4 blk");
        }
        for (long _i176 = 0; _i176 < _T8V4C_N; _i176++) {
            b = _T8V4C[_i176][0]; v = _T8V4C[_i176][1];
            if (((pay[b])) != (v)) {
                return failf("T8V4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8V4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165249: T8W: 16x16 walk V4T[0..15] + tab b40-45 */
    if ((n) <= (10472)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8W paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8W lencode");
        }
        m = (((((off) - (1482))) & (15)));
        q = (((((off) - (1482))) >> (4)));
        if (((pay[5])) != (((((79) + ((off) >= (1505)))) + ((off) >= (1633))))) {
            return failf("T8W b5");
        }
        { long _a = 32, _b = 38; hex_of(pay + _a, _b - _a, _t455); }
        strcpy(_t456, _T8V4T[q]);
        if (!((strcmp(_t455, _t456) == 0))) {
            return failf("T8W walk");
        }
        { long _a = 40, _b = 46; hex_of(pay + _a, _b - _a, _t457); }
        strcpy(_t458, _T8WT[m]);
        if (!((strcmp(_t457, _t458) == 0))) {
            return failf("T8W tab");
        }
        for (long _i177 = 0; _i177 < _T8WC_N; _i177++) {
            b = _T8WC[_i177][0]; v = _T8WC[_i177][1];
            if (((pay[b])) != (v)) {
                return failf("T8W const %ld", (long)(b));
            }
        }
        printf("CLOSED T8W N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165269: T8X0: 3 transition literals (off=1738..1740) */
    if ((n) <= (10475)) {
        off = (((n) - (8735)));
        hex_of(pay, paylen, _t459);
        strcpy(_t460, _T8X0[((off) - (1738))]);
        if ((paylen) != (64) || !((strcmp(_t459, _t460) == 0))) {
            return failf("T8X0");
        }
        printf("CLOSED T8X0 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165275: T8X1: 15-row table b48-53 */
    if ((n) <= (10490)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8X1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8X1 lencode");
        }
        { long _a = 48, _b = 54; hex_of(pay + _a, _b - _a, _t461); }
        strcpy(_t462, _T8X1T[((off) - (1741))]);
        if (!((strcmp(_t461, _t462) == 0))) {
            return failf("T8X1 row");
        }
        for (long _i178 = 0; _i178 < _T8X1C_N; _i178++) {
            b = _T8X1C[_i178][0]; v = _T8X1C[_i178][1];
            if (((pay[b])) != (v)) {
                return failf("T8X1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8X1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165289: T8X2 singleton (off=1756) */
    if ((n) == (10491)) {
        hex_of(pay, paylen, _t463);
        strcpy(_t464, _T8X2S);
        if ((paylen) != (64) || !((strcmp(_t463, _t464) == 0))) {
            return failf("T8X2S");
        }
        printf("CLOSED T8X2S N=%ld\n", (long)(n));
        return 0;
    }

    /* T165294: T8X2: 9-row table b5/48-55 */
    if ((n) <= (10500)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8X2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8X2 lencode");
        }
        { uint8_t _b179[9];
        _b179[0] = (uint8_t)((pay[5]));
        _b179[1] = (uint8_t)((pay[48]));
        _b179[2] = (uint8_t)((pay[49]));
        _b179[3] = (uint8_t)((pay[50]));
        _b179[4] = (uint8_t)((pay[51]));
        _b179[5] = (uint8_t)((pay[52]));
        _b179[6] = (uint8_t)((pay[53]));
        _b179[7] = (uint8_t)((pay[54]));
        _b179[8] = (uint8_t)((pay[55]));
        hex_of(_b179, 9, _t465); }
        strcpy(cells, _t465);
        strcpy(_t466, cells);
        strcpy(_t467, _T8X2T[((off) - (1757))]);
        if (!((strcmp(_t466, _t467) == 0))) {
            return failf("T8X2 row");
        }
        for (long _i180 = 0; _i180 < _T8X2C_N; _i180++) {
            b = _T8X2C[_i180][0]; v = _T8X2C[_i180][1];
            if (((pay[b])) != (v)) {
                return failf("T8X2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8X2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165310: T8X3 singleton (off=1766) */
    if ((n) == (10501)) {
        hex_of(pay, paylen, _t468);
        strcpy(_t469, _T8X3S);
        if ((paylen) != (64) || !((strcmp(_t468, _t469) == 0))) {
            return failf("T8X3S");
        }
        printf("CLOSED T8X3S N=%ld\n", (long)(n));
        return 0;
    }

    /* T165315: T8X3: 15-row table b39/47/55-59 */
    if ((n) <= (10516)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8X3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8X3 lencode");
        }
        { uint8_t _b181[7];
        _b181[0] = (uint8_t)((pay[39]));
        _b181[1] = (uint8_t)((pay[47]));
        _b181[2] = (uint8_t)((pay[55]));
        _b181[3] = (uint8_t)((pay[56]));
        _b181[4] = (uint8_t)((pay[57]));
        _b181[5] = (uint8_t)((pay[58]));
        _b181[6] = (uint8_t)((pay[59]));
        hex_of(_b181, 7, _t470); }
        strcpy(cells, _t470);
        strcpy(_t471, cells);
        strcpy(_t472, _T8X3T[((off) - (1767))]);
        if (!((strcmp(_t471, _t472) == 0))) {
            return failf("T8X3 row");
        }
        for (long _i182 = 0; _i182 < _T8X3C_N; _i182++) {
            b = _T8X3C[_i182][0]; v = _T8X3C[_i182][1];
            if (((pay[b])) != (v)) {
                return failf("T8X3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8X3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165331: T8X4: 3x16 shared 7B tab + 6B block words */
    if ((n) <= (10564)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8X4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8X4 lencode");
        }
        m = (((((off) - (1782))) & (15)));
        q = (((((off) - (1782))) >> (4)));
        { uint8_t _b183[7];
        _b183[0] = (uint8_t)((pay[39]));
        _b183[1] = (uint8_t)((pay[47]));
        _b183[2] = (uint8_t)((((pay[55])) - ((q) == (1))));
        _b183[3] = (uint8_t)((pay[56]));
        _b183[4] = (uint8_t)((pay[57]));
        _b183[5] = (uint8_t)((pay[58]));
        _b183[6] = (uint8_t)((pay[59]));
        hex_of(_b183, 7, _t473); }
        strcpy(cells, _t473);
        strcpy(_t474, cells);
        strcpy(_t475, _T8X4T[m]);
        if (!((strcmp(_t474, _t475) == 0))) {
            return failf("T8X4 tab");
        }
        { long _a = 48, _b = 54; hex_of(pay + _a, _b - _a, _t476); }
        strcpy(_t477, _T8X4B[q]);
        if (!((strcmp(_t476, _t477) == 0))) {
            return failf("T8X4 blk");
        }
        for (long _i184 = 0; _i184 < _T8X4C_N; _i184++) {
            b = _T8X4C[_i184][0]; v = _T8X4C[_i184][1];
            if (((pay[b])) != (v)) {
                return failf("T8X4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8X4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165352: T8Y: 16x16 tab b60-63 + 7B block words */
    if ((n) <= (10820)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8Y paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8Y lencode");
        }
        m = (((((off) - (1830))) & (15)));
        q = (((((off) - (1830))) >> (4)));
        b5 = (((((((((((82) + ((off) >= (1889)))) + ((off) >= (2017)))) + ((((m) >= (6)) * (64))))) + ((((m) >= (13)) * (64))))) & (255)));
        if (((pay[5])) != (b5)) {
            return failf("T8Y b5");
        }
        { long _a = 60, _b = 64; hex_of(pay + _a, _b - _a, _t478); }
        strcpy(_t479, _T8YT[m]);
        if (!((strcmp(_t478, _t479) == 0))) {
            return failf("T8Y tab");
        }
        { uint8_t _b185[7];
        _b185[0] = (uint8_t)((pay[39]));
        _b185[1] = (uint8_t)((pay[47]));
        _b185[2] = (uint8_t)((pay[55]));
        _b185[3] = (uint8_t)((pay[56]));
        _b185[4] = (uint8_t)((pay[57]));
        _b185[5] = (uint8_t)((pay[58]));
        _b185[6] = (uint8_t)((pay[59]));
        hex_of(_b185, 7, _t480); }
        strcpy(blk, _t480);
        strcpy(_t481, blk);
        strcpy(_t482, _T8YB[q]);
        if (!((strcmp(_t481, _t482) == 0))) {
            return failf("T8Y blk");
        }
        for (long _i186 = 0; _i186 < _T8YC_N; _i186++) {
            b = _T8YC[_i186][0]; v = _T8YC[_i186][1];
            if (((pay[b])) != (v)) {
                return failf("T8Y const %ld", (long)(b));
            }
        }
        printf("CLOSED T8Y N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165376: T8Z storm: 5 singles + Z1 15-row + Z2 9-row + Z3 15-row + Z4 3x16 */
    if ((n) <= (10912)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8Z paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8Z lencode");
        }
        if (dict_has(_T8Z0_KEYS, _T8Z0_N, (n))) {
            hex_of(pay, paylen, _t483);
            strcpy(_t484, dictstr(_T8Z0_KEYS, _T8Z0_VALS, _T8Z0_N, n));
            if (!((strcmp(_t483, _t484) == 0))) {
                return failf("T8Z0 lit %ld", (long)(n));
            }
            printf("CLOSED T8Z0 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((10824) <= (n) && (n) <= (10838)) {
            m = (((off) - (2089)));
            { uint8_t _b187[6];
            _b187[0] = (uint8_t)((pay[10]));
            _b187[1] = (uint8_t)((pay[11]));
            _b187[2] = (uint8_t)((pay[60]));
            _b187[3] = (uint8_t)((pay[61]));
            _b187[4] = (uint8_t)((pay[62]));
            _b187[5] = (uint8_t)((pay[63]));
            hex_of(_b187, 6, _t485); }
            strcpy(_t486, _T8Z1T[m]);
            if (!((strcmp(_t485, _t486) == 0))) {
                return failf("T8Z1 tab");
            }
            for (long _i188 = 0; _i188 < _T8Z1C_N; _i188++) {
                b = _T8Z1C[_i188][0]; v = _T8Z1C[_i188][1];
                if (((pay[b])) != (v)) {
                    return failf("T8Z1 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8Z1 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((10840) <= (n) && (n) <= (10848)) {
            m = (((off) - (2105)));
            { uint8_t _b189[8];
            _b189[0] = (uint8_t)((pay[0]));
            _b189[1] = (uint8_t)((pay[9]));
            _b189[2] = (uint8_t)((pay[10]));
            _b189[3] = (uint8_t)((pay[11]));
            _b189[4] = (uint8_t)((pay[60]));
            _b189[5] = (uint8_t)((pay[61]));
            _b189[6] = (uint8_t)((pay[62]));
            _b189[7] = (uint8_t)((pay[63]));
            hex_of(_b189, 8, _t487); }
            strcpy(_t488, _T8Z2T[m]);
            if (!((strcmp(_t487, _t488) == 0))) {
                return failf("T8Z2 tab");
            }
            for (long _i190 = 0; _i190 < _T8Z2C_N; _i190++) {
                b = _T8Z2C[_i190][0]; v = _T8Z2C[_i190][1];
                if (((pay[b])) != (v)) {
                    return failf("T8Z2 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8Z2 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((10850) <= (n) && (n) <= (10864)) {
            m = (((off) - (2115)));
            { uint8_t _b191[8];
            _b191[0] = (uint8_t)((pay[0]));
            _b191[1] = (uint8_t)((pay[1]));
            _b191[2] = (uint8_t)((pay[12]));
            _b191[3] = (uint8_t)((pay[13]));
            _b191[4] = (uint8_t)((pay[14]));
            _b191[5] = (uint8_t)((pay[15]));
            _b191[6] = (uint8_t)((pay[16]));
            _b191[7] = (uint8_t)((pay[17]));
            hex_of(_b191, 8, _t489); }
            strcpy(_t490, _T8Z3T[m]);
            if (!((strcmp(_t489, _t490) == 0))) {
                return failf("T8Z3 tab");
            }
            for (long _i192 = 0; _i192 < _T8Z3C_N; _i192++) {
                b = _T8Z3C[_i192][0]; v = _T8Z3C[_i192][1];
                if (((pay[b])) != (v)) {
                    return failf("T8Z3 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8Z3 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((10865) <= (n) && (n) <= (10912)) {
            m = (((off) - (2130)));
            q = (((((off) - (2130))) >> (4)));
            { uint8_t _b193[8];
            _b193[0] = (uint8_t)((pay[0]));
            _b193[1] = (uint8_t)((pay[1]));
            _b193[2] = (uint8_t)((pay[12]));
            _b193[3] = (uint8_t)((pay[13]));
            _b193[4] = (uint8_t)((pay[14]));
            _b193[5] = (uint8_t)((pay[15]));
            _b193[6] = (uint8_t)((pay[16]));
            _b193[7] = (uint8_t)((pay[17]));
            hex_of(_b193, 8, _t491); }
            strcpy(_t492, _T8Z4T[m]);
            if (!((strcmp(_t491, _t492) == 0))) {
                return failf("T8Z4 tab");
            }
            if (((pay[5])) != (((84) + ((off) >= (2145))))) {
                return failf("T8Z4 b5");
            }
            { uint8_t _b194[7];
            _b194[0] = (uint8_t)((pay[9]));
            _b194[1] = (uint8_t)((pay[10]));
            _b194[2] = (uint8_t)((pay[11]));
            _b194[3] = (uint8_t)((pay[60]));
            _b194[4] = (uint8_t)((pay[61]));
            _b194[5] = (uint8_t)((pay[62]));
            _b194[6] = (uint8_t)((pay[63]));
            hex_of(_b194, 7, _t493); }
            strcpy(blk, _t493);
            strcpy(_t494, blk);
            strcpy(_t495, _T8Z4B[q]);
            if (!((strcmp(_t494, _t495) == 0))) {
                return failf("T8Z4 blk");
            }
            for (long _i195 = 0; _i195 < _T8Z4C_N; _i195++) {
                b = _T8Z4C[_i195][0]; v = _T8Z4C[_i195][1];
                if (((pay[b])) != (v)) {
                    return failf("T8Z4 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8Z4 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T8Z gap %ld", (long)(n));
    }

    /* T165436: T8A1: 16x16 tab b20-25 + 8B block words */
    if ((n) <= (11168)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8A1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8A1 lencode");
        }
        m = (((((off) - (2178))) & (15)));
        q = (((((off) - (2178))) >> (4)));
        if (((pay[5])) != (((((85) + ((off) >= (2273)))) + ((off) >= (2401))))) {
            return failf("T8A1 b5");
        }
        { uint8_t _b196[6];
        _b196[0] = (uint8_t)((pay[20]));
        _b196[1] = (uint8_t)((pay[21]));
        _b196[2] = (uint8_t)((pay[22]));
        _b196[3] = (uint8_t)((pay[23]));
        _b196[4] = (uint8_t)((pay[24]));
        _b196[5] = (uint8_t)((pay[25]));
        hex_of(_b196, 6, _t496); }
        strcpy(_t497, _T8A1T[m]);
        if (!((strcmp(_t496, _t497) == 0))) {
            return failf("T8A1 tab");
        }
        { uint8_t _b197[8];
        _b197[0] = (uint8_t)((pay[0]));
        _b197[1] = (uint8_t)((pay[1]));
        _b197[2] = (uint8_t)((pay[12]));
        _b197[3] = (uint8_t)((pay[13]));
        _b197[4] = (uint8_t)((pay[14]));
        _b197[5] = (uint8_t)((pay[15]));
        _b197[6] = (uint8_t)((pay[16]));
        _b197[7] = (uint8_t)((pay[17]));
        hex_of(_b197, 8, _t498); }
        strcpy(blk, _t498);
        strcpy(_t499, blk);
        strcpy(_t500, _T8A1B[q]);
        if (!((strcmp(_t499, _t500) == 0))) {
            return failf("T8A1 blk");
        }
        for (long _i198 = 0; _i198 < _T8A1C_N; _i198++) {
            b = _T8A1C[_i198][0]; v = _T8A1C[_i198][1];
            if (((pay[b])) != (v)) {
                return failf("T8A1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8A1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165459: T8B1 storm: 5 singles + A 15-row + B 9-row */
    if ((n) <= (11197)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8B1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8B1 lencode");
        }
        if (dict_has(_T8B10_KEYS, _T8B10_N, (n))) {
            hex_of(pay, paylen, _t501);
            strcpy(_t502, dictstr(_T8B10_KEYS, _T8B10_VALS, _T8B10_N, n));
            if (!((strcmp(_t501, _t502) == 0))) {
                return failf("T8B10 lit %ld", (long)(n));
            }
            printf("CLOSED T8B10 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11172) <= (n) && (n) <= (11186)) {
            m = (((off) - (2437)));
            { uint8_t _b199[6];
            _b199[0] = (uint8_t)((pay[32]));
            _b199[1] = (uint8_t)((pay[33]));
            _b199[2] = (uint8_t)((pay[34]));
            _b199[3] = (uint8_t)((pay[35]));
            _b199[4] = (uint8_t)((pay[36]));
            _b199[5] = (uint8_t)((pay[37]));
            hex_of(_b199, 6, _t503); }
            strcpy(_t504, _T8B1AT[m]);
            if (!((strcmp(_t503, _t504) == 0))) {
                return failf("T8B1A tab");
            }
            for (long _i200 = 0; _i200 < _T8B1AC_N; _i200++) {
                b = _T8B1AC[_i200][0]; v = _T8B1AC[_i200][1];
                if (((pay[b])) != (v)) {
                    return failf("T8B1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T8B1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11188) <= (n) && (n) <= (11196)) {
            m = (((off) - (2453)));
            { uint8_t _b201[8];
            _b201[0] = (uint8_t)((pay[32]));
            _b201[1] = (uint8_t)((pay[33]));
            _b201[2] = (uint8_t)((pay[34]));
            _b201[3] = (uint8_t)((pay[35]));
            _b201[4] = (uint8_t)((pay[36]));
            _b201[5] = (uint8_t)((pay[37]));
            _b201[6] = (uint8_t)((pay[38]));
            _b201[7] = (uint8_t)((pay[39]));
            hex_of(_b201, 8, _t505); }
            strcpy(_t506, _T8B1BT[m]);
            if (!((strcmp(_t505, _t506) == 0))) {
                return failf("T8B1B tab");
            }
            for (long _i202 = 0; _i202 < _T8B1BC_N; _i202++) {
                b = _T8B1BC[_i202][0]; v = _T8B1BC[_i202][1];
                if (((pay[b])) != (v)) {
                    return failf("T8B1B const %ld", (long)(b));
                }
            }
            printf("CLOSED T8B1B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T8B1 gap %ld", (long)(n));
    }

    /* T165492: T8B1Q: 4x16 tab b40-45 + 8B words, k15 early-edge */
    if ((n) <= (11260)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8B1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8B1Q lencode");
        }
        m = (((((off) - (2463))) & (15)));
        q = (((((off) - (2463))) >> (4)));
        { uint8_t _b203[6];
        _b203[0] = (uint8_t)((pay[40]));
        _b203[1] = (uint8_t)((pay[41]));
        _b203[2] = (uint8_t)((pay[42]));
        _b203[3] = (uint8_t)((pay[43]));
        _b203[4] = (uint8_t)((pay[44]));
        _b203[5] = (uint8_t)((pay[45]));
        hex_of(_b203, 6, _t507); }
        strcpy(_t508, _T8B1QT[m]);
        if (!((strcmp(_t507, _t508) == 0))) {
            return failf("T8B1Q tab");
        }
        { uint8_t _b204[8];
        _b204[0] = (uint8_t)((pay[32]));
        _b204[1] = (uint8_t)((pay[33]));
        _b204[2] = (uint8_t)((pay[34]));
        _b204[3] = (uint8_t)((pay[35]));
        _b204[4] = (uint8_t)((pay[36]));
        _b204[5] = (uint8_t)((pay[37]));
        _b204[6] = (uint8_t)((pay[38]));
        _b204[7] = (uint8_t)((pay[39]));
        hex_of(_b204, 8, _t509); }
        strcpy(blk, _t509);
        if ((m) < (15)) {
        strcpy(_t510, _T8B1QB[q]);
        } else {
        strcpy(_t510, _T8B1QB[((q) + (1))]);
        }
        strcpy(exp__v1, _t510);
        strcpy(_t511, blk);
        strcpy(_t512, exp__v1);
        if (!((strcmp(_t511, _t512) == 0))) {
            return failf("T8B1Q blk");
        }
        for (long _i205 = 0; _i205 < _T8B1QC_N; _i205++) {
            b = _T8B1QC[_i205][0]; v = _T8B1QC[_i205][1];
            if (((pay[b])) != (v)) {
                return failf("T8B1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T8B1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165514: T8C1: 16x16 tab b48-53 + 6B block words */
    if ((n) <= (11516)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8C1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8C1 lencode");
        }
        m = (((((off) - (2526))) & (15)));
        q = (((((off) - (2526))) >> (4)));
        if (((pay[5])) != (((((87) + ((off) >= (2529)))) + ((off) >= (2657))))) {
            return failf("T8C1 b5");
        }
        { uint8_t _b206[6];
        _b206[0] = (uint8_t)((pay[48]));
        _b206[1] = (uint8_t)((pay[49]));
        _b206[2] = (uint8_t)((pay[50]));
        _b206[3] = (uint8_t)((pay[51]));
        _b206[4] = (uint8_t)((pay[52]));
        _b206[5] = (uint8_t)((pay[53]));
        hex_of(_b206, 6, _t513); }
        strcpy(_t514, _T8C1T[m]);
        if (!((strcmp(_t513, _t514) == 0))) {
            return failf("T8C1 tab");
        }
        { uint8_t _b207[6];
        _b207[0] = (uint8_t)((pay[40]));
        _b207[1] = (uint8_t)((pay[41]));
        _b207[2] = (uint8_t)((pay[42]));
        _b207[3] = (uint8_t)((pay[43]));
        _b207[4] = (uint8_t)((pay[44]));
        _b207[5] = (uint8_t)((pay[45]));
        hex_of(_b207, 6, _t515); }
        strcpy(blk, _t515);
        strcpy(_t516, blk);
        strcpy(_t517, _T8C1B[q]);
        if (!((strcmp(_t516, _t517) == 0))) {
            return failf("T8C1 blk");
        }
        for (long _i208 = 0; _i208 < _T8C1C_N; _i208++) {
            b = _T8C1C[_i208][0]; v = _T8C1C[_i208][1];
            if (((pay[b])) != (v)) {
                return failf("T8C1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8C1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165537: T8D1 storm: 5 singles + A 15-row + B 9-row */
    if ((n) <= (11545)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8D1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8D1 lencode");
        }
        if (dict_has(_T8D10_KEYS, _T8D10_N, (n))) {
            hex_of(pay, paylen, _t518);
            strcpy(_t519, dictstr(_T8D10_KEYS, _T8D10_VALS, _T8D10_N, n));
            if (!((strcmp(_t518, _t519) == 0))) {
                return failf("T8D10 lit %ld", (long)(n));
            }
            printf("CLOSED T8D10 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11520) <= (n) && (n) <= (11534)) {
            m = (((off) - (2785)));
            { uint8_t _b209[7];
            _b209[0] = (uint8_t)((pay[48]));
            _b209[1] = (uint8_t)((pay[49]));
            _b209[2] = (uint8_t)((pay[55]));
            _b209[3] = (uint8_t)((pay[56]));
            _b209[4] = (uint8_t)((pay[57]));
            _b209[5] = (uint8_t)((pay[58]));
            _b209[6] = (uint8_t)((pay[59]));
            hex_of(_b209, 7, _t520); }
            strcpy(_t521, _T8D1AT[m]);
            if (!((strcmp(_t520, _t521) == 0))) {
                return failf("T8D1A tab");
            }
            for (long _i210 = 0; _i210 < _T8D1AC_N; _i210++) {
                b = _T8D1AC[_i210][0]; v = _T8D1AC[_i210][1];
                if (((pay[b])) != (v)) {
                    return failf("T8D1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T8D1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11536) <= (n) && (n) <= (11544)) {
            m = (((off) - (2801)));
            { uint8_t _b211[10];
            _b211[0] = (uint8_t)((pay[1]));
            _b211[1] = (uint8_t)((pay[2]));
            _b211[2] = (uint8_t)((pay[23]));
            _b211[3] = (uint8_t)((pay[31]));
            _b211[4] = (uint8_t)((pay[39]));
            _b211[5] = (uint8_t)((pay[47]));
            _b211[6] = (uint8_t)((pay[56]));
            _b211[7] = (uint8_t)((pay[57]));
            _b211[8] = (uint8_t)((pay[58]));
            _b211[9] = (uint8_t)((pay[59]));
            hex_of(_b211, 10, _t522); }
            strcpy(_t523, _T8D1BT[m]);
            if (!((strcmp(_t522, _t523) == 0))) {
                return failf("T8D1B tab");
            }
            for (long _i212 = 0; _i212 < _T8D1BC_N; _i212++) {
                b = _T8D1BC[_i212][0]; v = _T8D1BC[_i212][1];
                if (((pay[b])) != (v)) {
                    return failf("T8D1B const %ld", (long)(b));
                }
            }
            printf("CLOSED T8D1B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T8D1 gap %ld", (long)(n));
    }

    /* T165570: T8D1Q: 3x16 tab b60-63 + 9B words, k15 early-edge */
    if ((n) <= (11593)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8D1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8D1Q lencode");
        }
        m = (((((off) - (2811))) & (15)));
        q = (((((off) - (2811))) >> (4)));
        if (((pay[5])) != ((((((m) == (0)) || ((m) == (1)) || ((m) == (2)) || ((m) == (15)))) ? (26) : (((const long[]){(long)(90), (long)(154), (long)(218)}[lmin(((((m) / (3))) - (1)), 2)]))))) {
            return failf("T8D1Q b5");
        }
        { long _a = 60, _b = 64; hex_of(pay + _a, _b - _a, _t524); }
        strcpy(_t525, _T8D1QT[m]);
        if (!((strcmp(_t524, _t525) == 0))) {
            return failf("T8D1Q tab");
        }
        { uint8_t _b213[9];
        _b213[0] = (uint8_t)((pay[1]));
        _b213[1] = (uint8_t)((pay[2]));
        _b213[2] = (uint8_t)((pay[23]));
        _b213[3] = (uint8_t)((pay[39]));
        _b213[4] = (uint8_t)((pay[47]));
        _b213[5] = (uint8_t)((pay[56]));
        _b213[6] = (uint8_t)((pay[57]));
        _b213[7] = (uint8_t)((pay[58]));
        _b213[8] = (uint8_t)((pay[59]));
        hex_of(_b213, 9, _t526); }
        strcpy(blk, _t526);
        if ((m) < (15)) {
        strcpy(_t527, _T8D1QB[q]);
        } else {
        if ((q) < (2)) {
        strcpy(_t527, _T8D1QB[((q) + (1))]);
        } else {
        strcpy(_t527, _T8D1QN);
        }
        }
        strcpy(exp__v1, _t527);
        strcpy(_t528, blk);
        strcpy(_t529, exp__v1);
        if (!((strcmp(_t528, _t529) == 0))) {
            return failf("T8D1Q blk");
        }
        if (((pay[31])) != ((((n) == (11593)) ? (141) : (13)))) {
            return failf("T8D1Q b31");
        }
        for (long _i214 = 0; _i214 < _T8D1QC_N; _i214++) {
            b = _T8D1QC[_i214][0]; v = _T8D1QC[_i214][1];
            if (((pay[b])) != (v)) {
                return failf("T8D1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T8D1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165597: T8E1: 15-row (b5+b60-63) + single 11609 */
    if ((n) <= (11609)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8E1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8E1 lencode");
        }
        if ((n) == (11609)) {
            hex_of(pay, paylen, _t530);
            strcpy(_t531, _T8E10);
            if (!((strcmp(_t530, _t531) == 0))) {
                return failf("T8E10 lit");
            }
            printf("CLOSED T8E10 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        m = (((off) - (2859)));
        { uint8_t _b215[5];
        _b215[0] = (uint8_t)((pay[5]));
        _b215[1] = (uint8_t)((pay[60]));
        _b215[2] = (uint8_t)((pay[61]));
        _b215[3] = (uint8_t)((pay[62]));
        _b215[4] = (uint8_t)((pay[63]));
        hex_of(_b215, 5, _t532); }
        strcpy(_t533, _T8E1T[m]);
        if (!((strcmp(_t532, _t533) == 0))) {
            return failf("T8E1 tab");
        }
        for (long _i216 = 0; _i216 < _T8E1C_N; _i216++) {
            b = _T8E1C[_i216][0]; v = _T8E1C[_i216][1];
            if (((pay[b])) != (v)) {
                return failf("T8E1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T8E1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165618: T8E1Q: 15x16 tab b60-63 + 4B words, k15 early-edge */
    if ((n) <= (11849)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8E1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8E1Q lencode");
        }
        m = (((((off) - (2875))) & (15)));
        q = (((((off) - (2875))) >> (4)));
        b5 = (26);
        if ((off) >= (2913)) {
            b5 = (27);
        }
        if ((off) >= (2938)) {
            b5 = (91);
        }
        if ((off) >= (2986)) {
            b5 = (155);
        }
        if ((off) >= (3034)) {
            b5 = (219);
        }
        if ((off) >= (3041)) {
            b5 = (220);
        }
        if (((pay[5])) != (b5)) {
            return failf("T8E1Q b5");
        }
        static const uint8_t _f217[] = {120, 120, 120, 120, 136, 176, 184, 192, 192, 192, 200, 0, 0, 0, 16, 120};
        if (((pay[10])) != ((_f217[m]))) {
            return failf("T8E1Q b10");
        }
        if (((pay[11])) != ((((((m) == (11)) || ((m) == (12)) || ((m) == (13)) || ((m) == (14)))) ? (89) : (88)))) {
            return failf("T8E1Q b11");
        }
        { long _a = 60, _b = 64; hex_of(pay + _a, _b - _a, _t534); }
        strcpy(_t535, _T8E1QT[m]);
        if (!((strcmp(_t534, _t535) == 0))) {
            return failf("T8E1Q tab");
        }
        { uint8_t _b218[4];
        _b218[0] = (uint8_t)((pay[56]));
        _b218[1] = (uint8_t)((pay[57]));
        _b218[2] = (uint8_t)((pay[58]));
        _b218[3] = (uint8_t)((pay[59]));
        hex_of(_b218, 4, _t536); }
        strcpy(blk, _t536);
        if ((m) < (15)) {
        strcpy(_t537, _T8E1QB[q]);
        } else {
        if ((q) < (14)) {
        strcpy(_t537, _T8E1QB[((q) + (1))]);
        } else {
        strcpy(_t537, _T8E1QN);
        }
        }
        strcpy(exp__v1, _t537);
        strcpy(_t538, blk);
        strcpy(_t539, exp__v1);
        if (!((strcmp(_t538, _t539) == 0))) {
            return failf("T8E1Q blk");
        }
        for (long _i219 = 0; _i219 < _T8E1QC_N; _i219++) {
            b = _T8E1QC[_i219][0]; v = _T8E1QC[_i219][1];
            if (((pay[b])) != (v)) {
                return failf("T8E1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T8E1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165656: T8F tail: F1 15-row + F2 16-row + F3 9-row + F4 3blk + F5 15-row + 5 singles */
    if ((n) <= (11956)) {
        off = (((n) - (8735)));
        if ((paylen) != (64)) {
            return failf("T8F paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T8F lencode");
        }
        if (dict_has(_T8F10_KEYS, _T8F10_N, (n))) {
            hex_of(pay, paylen, _t540);
            strcpy(_t541, dictstr(_T8F10_KEYS, _T8F10_VALS, _T8F10_N, n));
            if (!((strcmp(_t540, _t541) == 0))) {
                return failf("T8F0 lit %ld", (long)(n));
            }
            printf("CLOSED T8F0 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11850) <= (n) && (n) <= (11864)) {
            m = (((off) - (3115)));
            { uint8_t _b220[6];
            _b220[0] = (uint8_t)((pay[10]));
            _b220[1] = (uint8_t)((pay[11]));
            _b220[2] = (uint8_t)((pay[60]));
            _b220[3] = (uint8_t)((pay[61]));
            _b220[4] = (uint8_t)((pay[62]));
            _b220[5] = (uint8_t)((pay[63]));
            hex_of(_b220, 6, _t542); }
            strcpy(_t543, _T8F1T[m]);
            if (!((strcmp(_t542, _t543) == 0))) {
                return failf("T8F1 tab");
            }
            for (long _i221 = 0; _i221 < _T8F1C_N; _i221++) {
                b = _T8F1C[_i221][0]; v = _T8F1C[_i221][1];
                if (((pay[b])) != (v)) {
                    return failf("T8F1 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8F1 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11867) <= (n) && (n) <= (11882)) {
            m = (((off) - (3132)));
            { uint8_t _b222[8];
            _b222[0] = (uint8_t)((pay[0]));
            _b222[1] = (uint8_t)((pay[1]));
            _b222[2] = (uint8_t)((pay[2]));
            _b222[3] = (uint8_t)((pay[13]));
            _b222[4] = (uint8_t)((pay[14]));
            _b222[5] = (uint8_t)((pay[15]));
            _b222[6] = (uint8_t)((pay[16]));
            _b222[7] = (uint8_t)((pay[17]));
            hex_of(_b222, 8, _t544); }
            strcpy(_t545, _T8F2T[m]);
            if (!((strcmp(_t544, _t545) == 0))) {
                return failf("T8F2 tab");
            }
            for (long _i223 = 0; _i223 < _T8F2C_N; _i223++) {
                b = _T8F2C[_i223][0]; v = _T8F2C[_i223][1];
                if (((pay[b])) != (v)) {
                    return failf("T8F2 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8F2 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11884) <= (n) && (n) <= (11892)) {
            m = (((off) - (3149)));
            { uint8_t _b224[8];
            _b224[0] = (uint8_t)((pay[16]));
            _b224[1] = (uint8_t)((pay[17]));
            _b224[2] = (uint8_t)((pay[18]));
            _b224[3] = (uint8_t)((pay[19]));
            _b224[4] = (uint8_t)((pay[20]));
            _b224[5] = (uint8_t)((pay[21]));
            _b224[6] = (uint8_t)((pay[22]));
            _b224[7] = (uint8_t)((pay[23]));
            hex_of(_b224, 8, _t546); }
            strcpy(_t547, _T8F3T[m]);
            if (!((strcmp(_t546, _t547) == 0))) {
                return failf("T8F3 tab");
            }
            for (long _i225 = 0; _i225 < _T8F3C_N; _i225++) {
                b = _T8F3C[_i225][0]; v = _T8F3C[_i225][1];
                if (((pay[b])) != (v)) {
                    return failf("T8F3 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8F3 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11894) <= (n) && (n) <= (11940)) {
            m = (((((off) - (3159))) & (15)));
            q = (((((off) - (3159))) >> (4)));
            { uint8_t _b226[6];
            _b226[0] = (uint8_t)((pay[24]));
            _b226[1] = (uint8_t)((pay[25]));
            _b226[2] = (uint8_t)((pay[26]));
            _b226[3] = (uint8_t)((pay[27]));
            _b226[4] = (uint8_t)((pay[28]));
            _b226[5] = (uint8_t)((pay[29]));
            hex_of(_b226, 6, _t548); }
            strcpy(_t549, _T8F4T[m]);
            if (!((strcmp(_t548, _t549) == 0))) {
                return failf("T8F4 tab");
            }
            { uint8_t _b227[9];
            _b227[0] = (uint8_t)((pay[5]));
            _b227[1] = (uint8_t)((pay[16]));
            _b227[2] = (uint8_t)((pay[17]));
            _b227[3] = (uint8_t)((pay[18]));
            _b227[4] = (uint8_t)((pay[19]));
            _b227[5] = (uint8_t)((pay[20]));
            _b227[6] = (uint8_t)((pay[21]));
            _b227[7] = (uint8_t)((pay[22]));
            _b227[8] = (uint8_t)((pay[23]));
            hex_of(_b227, 9, _t550); }
            strcpy(blk, _t550);
            if ((m) < (15)) {
            strcpy(_t551, _T8F4B[q]);
            } else {
            strcpy(_t551, _T8F4B[((q) + (1))]);
            }
            strcpy(exp__v1, _t551);
            if ((q) == (0) && (m) < (10)) {
                strcpy(_t552, "5c");
                strcpy(_t553, ((exp__v1) + (2)));
                strcat(_t552, _t553);
                strcpy(exp__v1, _t552);
            }
            if ((q) == (0) && (10) <= (m) && (m) < (15)) {
                strcpy(_t554, "5d");
                strcpy(_t555, ((exp__v1) + (2)));
                strcat(_t554, _t555);
                strcpy(exp__v1, _t554);
            }
            strcpy(_t556, blk);
            strcpy(_t557, exp__v1);
            if (!((strcmp(_t556, _t557) == 0))) {
                return failf("T8F4 blk");
            }
            for (long _i228 = 0; _i228 < _T8F4C_N; _i228++) {
                b = _T8F4C[_i228][0]; v = _T8F4C[_i228][1];
                if (((pay[b])) != (v)) {
                    return failf("T8F4 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8F4 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((11942) <= (n) && (n) <= (11956)) {
            m = (((off) - (3207)));
            { uint8_t _b229[6];
            _b229[0] = (uint8_t)((pay[24]));
            _b229[1] = (uint8_t)((pay[25]));
            _b229[2] = (uint8_t)((pay[26]));
            _b229[3] = (uint8_t)((pay[27]));
            _b229[4] = (uint8_t)((pay[28]));
            _b229[5] = (uint8_t)((pay[29]));
            hex_of(_b229, 6, _t558); }
            strcpy(_t559, _T8F4T[m]);
            if (!((strcmp(_t558, _t559) == 0))) {
                return failf("T8F5 tab");
            }
            for (long _i230 = 0; _i230 < _T8F5C_N; _i230++) {
                b = _T8F5C[_i230][0]; v = _T8F5C[_i230][1];
                if (((pay[b])) != (v)) {
                    return failf("T8F5 const %ld", (long)(b));
                }
            }
            printf("CLOSED T8F5 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T8F gap %ld", (long)(n));
    }

    /* T165729: T9HEAD: 16x16 tab b36-41 + 6B block words b28-33 */
    if ((n) <= (12212)) {
        off = (((n) - (11957)));
        if ((paylen) != (68)) {
            return failf("T9HEAD paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9HEAD lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((93) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T9HEAD b5");
        }
        { uint8_t _b231[6];
        _b231[0] = (uint8_t)((pay[36]));
        _b231[1] = (uint8_t)((pay[37]));
        _b231[2] = (uint8_t)((pay[38]));
        _b231[3] = (uint8_t)((pay[39]));
        _b231[4] = (uint8_t)((pay[40]));
        _b231[5] = (uint8_t)((pay[41]));
        hex_of(_b231, 6, _t560); }
        strcpy(_t561, _T9HT[m]);
        if (!((strcmp(_t560, _t561) == 0))) {
            return failf("T9HEAD tab");
        }
        { uint8_t _b232[6];
        _b232[0] = (uint8_t)((pay[28]));
        _b232[1] = (uint8_t)((pay[29]));
        _b232[2] = (uint8_t)((pay[30]));
        _b232[3] = (uint8_t)((pay[31]));
        _b232[4] = (uint8_t)((pay[32]));
        _b232[5] = (uint8_t)((pay[33]));
        hex_of(_b232, 6, _t562); }
        strcpy(blk, _t562);
        strcpy(_t563, blk);
        strcpy(_t564, _T9HB[q]);
        if (!((strcmp(_t563, _t564) == 0))) {
            return failf("T9HEAD blk");
        }
        for (long _i233 = 0; _i233 < _T9HC_N; _i233++) {
            b = _T9HC[_i233][0]; v = _T9HC[_i233][1];
            if (((pay[b])) != (v)) {
                return failf("T9HEAD const %ld", (long)(b));
            }
        }
        printf("CLOSED T9HEAD N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165752: T9DIPR: 64B dip pair + R 16-row tab b44-49 */
    if ((n) <= (12230)) {
        off = (((n) - (11957)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9DIPR lencode");
        }
        if (dict_has(_T9DIP_KEYS, _T9DIP_N, (n))) {
            if ((paylen) != (64)) {
                return failf("T9DIP paylen");
            }
            hex_of(pay, paylen, _t565);
            strcpy(_t566, dictstr(_T9DIP_KEYS, _T9DIP_VALS, _T9DIP_N, n));
            if (!((strcmp(_t565, _t566) == 0))) {
                return failf("T9DIP lit %ld", (long)(n));
            }
            printf("CLOSED T9DIP N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((paylen) != (68)) {
            return failf("T9R paylen");
        }
        m = (((off) - (258)));
        { uint8_t _b234[6];
        _b234[0] = (uint8_t)((pay[44]));
        _b234[1] = (uint8_t)((pay[45]));
        _b234[2] = (uint8_t)((pay[46]));
        _b234[3] = (uint8_t)((pay[47]));
        _b234[4] = (uint8_t)((pay[48]));
        _b234[5] = (uint8_t)((pay[49]));
        hex_of(_b234, 6, _t567); }
        strcpy(_t568, _T9RT[m]);
        if (!((strcmp(_t567, _t568) == 0))) {
            return failf("T9R tab");
        }
        for (long _i235 = 0; _i235 < _T9RC_N; _i235++) {
            b = _T9RC[_i235][0]; v = _T9RC[_i235][1];
            if (((pay[b])) != (v)) {
                return failf("T9R const %ld", (long)(b));
            }
        }
        printf("CLOSED T9R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165775: T9D2 dip band: 3 singles + A 8-row + Q 4blk (paylen 64) */
    if ((n) <= (12304)) {
        off = (((n) - (12231)));
        if ((paylen) != (64)) {
            return failf("T9D2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9D2 lencode");
        }
        if (dict_has(_T9D20_KEYS, _T9D20_N, (n))) {
            hex_of(pay, paylen, _t569);
            strcpy(_t570, dictstr(_T9D20_KEYS, _T9D20_VALS, _T9D20_N, n));
            if (!((strcmp(_t569, _t570) == 0))) {
                return failf("T9D20 lit %ld", (long)(n));
            }
            printf("CLOSED T9D20 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((12233) <= (n) && (n) <= (12240)) {
            m = (((off) - (2)));
            { uint8_t _b236[8];
            _b236[0] = (uint8_t)((pay[40]));
            _b236[1] = (uint8_t)((pay[41]));
            _b236[2] = (uint8_t)((pay[42]));
            _b236[3] = (uint8_t)((pay[43]));
            _b236[4] = (uint8_t)((pay[44]));
            _b236[5] = (uint8_t)((pay[45]));
            _b236[6] = (uint8_t)((pay[46]));
            _b236[7] = (uint8_t)((pay[47]));
            hex_of(_b236, 8, _t571); }
            strcpy(_t572, _T9D2AT[m]);
            if (!((strcmp(_t571, _t572) == 0))) {
                return failf("T9D2A tab");
            }
            for (long _i237 = 0; _i237 < _T9D2AC_N; _i237++) {
                b = _T9D2AC[_i237][0]; v = _T9D2AC[_i237][1];
                if (((pay[b])) != (v)) {
                    return failf("T9D2A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9D2A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        m = (((((off) - (11))) & (15)));
        q = (((((off) - (11))) >> (4)));
        if (((pay[5])) != (((95) + ((n) >= (12288))))) {
            return failf("T9D2Q b5");
        }
        { uint8_t _b238[6];
        _b238[0] = (uint8_t)((pay[48]));
        _b238[1] = (uint8_t)((pay[49]));
        _b238[2] = (uint8_t)((pay[50]));
        _b238[3] = (uint8_t)((pay[51]));
        _b238[4] = (uint8_t)((pay[52]));
        _b238[5] = (uint8_t)((pay[53]));
        hex_of(_b238, 6, _t573); }
        strcpy(_t574, _T9D2QT[m]);
        if (!((strcmp(_t573, _t574) == 0))) {
            return failf("T9D2Q tab");
        }
        { uint8_t _b239[8];
        _b239[0] = (uint8_t)((pay[40]));
        _b239[1] = (uint8_t)((pay[41]));
        _b239[2] = (uint8_t)((pay[42]));
        _b239[3] = (uint8_t)((pay[43]));
        _b239[4] = (uint8_t)((pay[44]));
        _b239[5] = (uint8_t)((pay[45]));
        _b239[6] = (uint8_t)((pay[46]));
        _b239[7] = (uint8_t)((pay[47]));
        hex_of(_b239, 8, _t575); }
        strcpy(blk, _t575);
        if ((m) < (15)) {
        strcpy(_t576, _T9D2QB[q]);
        } else {
        strcpy(_t576, _T9D2QB[((q) + (1))]);
        }
        strcpy(exp__v1, _t576);
        strcpy(_t577, blk);
        strcpy(_t578, exp__v1);
        if (!((strcmp(_t577, _t578) == 0))) {
            return failf("T9D2Q blk");
        }
        for (long _i240 = 0; _i240 < _T9D2QC_N; _i240++) {
            b = _T9D2QC[_i240][0]; v = _T9D2QC[_i240][1];
            if (((pay[b])) != (v)) {
                return failf("T9D2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9D2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165814: T9S1: 16x16 tab b52,53,b60-63 + 8B block words */
    if ((n) <= (12560)) {
        off = (((n) - (12305)));
        if ((paylen) != (68)) {
            return failf("T9S1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9S1 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((96) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T9S1 b5");
        }
        { uint8_t _b241[6];
        _b241[0] = (uint8_t)((pay[52]));
        _b241[1] = (uint8_t)((pay[53]));
        _b241[2] = (uint8_t)((pay[60]));
        _b241[3] = (uint8_t)((pay[61]));
        _b241[4] = (uint8_t)((pay[62]));
        _b241[5] = (uint8_t)((pay[63]));
        hex_of(_b241, 6, _t579); }
        strcpy(_t580, _T9S1T[m]);
        if (!((strcmp(_t579, _t580) == 0))) {
            return failf("T9S1 tab");
        }
        { uint8_t _b242[8];
        _b242[0] = (uint8_t)((pay[0]));
        _b242[1] = (uint8_t)((pay[10]));
        _b242[2] = (uint8_t)((pay[11]));
        _b242[3] = (uint8_t)((pay[27]));
        _b242[4] = (uint8_t)((pay[35]));
        _b242[5] = (uint8_t)((pay[43]));
        _b242[6] = (uint8_t)((pay[51]));
        _b242[7] = (uint8_t)((pay[56]));
        hex_of(_b242, 8, _t581); }
        strcpy(blk, _t581);
        strcpy(_t582, blk);
        strcpy(_t583, _T9S1B[q]);
        if (!((strcmp(_t582, _t583) == 0))) {
            return failf("T9S1 blk");
        }
        for (long _i243 = 0; _i243 < _T9S1C_N; _i243++) {
            b = _T9S1C[_i243][0]; v = _T9S1C[_i243][1];
            if (((pay[b])) != (v)) {
                return failf("T9S1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9S1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165837: T9D3: 64B dip pair + R 16-row tab b5,6,b64-67 */
    if ((n) <= (12578)) {
        off = (((n) - (12561)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9D3 lencode");
        }
        if (dict_has(_T9D3P_KEYS, _T9D3P_N, (n))) {
            if ((paylen) != (64)) {
                return failf("T9D3P paylen");
            }
            hex_of(pay, paylen, _t584);
            strcpy(_t585, dictstr(_T9D3P_KEYS, _T9D3P_VALS, _T9D3P_N, n));
            if (!((strcmp(_t584, _t585) == 0))) {
                return failf("T9D3P lit %ld", (long)(n));
            }
            printf("CLOSED T9D3P N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((paylen) != (68)) {
            return failf("T9D3R paylen");
        }
        m = (((off) - (2)));
        { uint8_t _b244[6];
        _b244[0] = (uint8_t)((pay[5]));
        _b244[1] = (uint8_t)((pay[6]));
        _b244[2] = (uint8_t)((pay[64]));
        _b244[3] = (uint8_t)((pay[65]));
        _b244[4] = (uint8_t)((pay[66]));
        _b244[5] = (uint8_t)((pay[67]));
        hex_of(_b244, 6, _t586); }
        strcpy(_t587, _T9D3T[m]);
        if (!((strcmp(_t586, _t587) == 0))) {
            return failf("T9D3R tab");
        }
        for (long _i245 = 0; _i245 < _T9D3C_N; _i245++) {
            b = _T9D3C[_i245][0]; v = _T9D3C[_i245][1];
            if (((pay[b])) != (v)) {
                return failf("T9D3R const %ld", (long)(b));
            }
        }
        printf("CLOSED T9D3R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165860: T9D4: 10-row dip band tab b5-9,b60-63 (paylen 64) */
    if ((n) <= (12588)) {
        off = (((n) - (12579)));
        if ((paylen) != (64)) {
            return failf("T9D4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9D4 lencode");
        }
        { uint8_t _b246[9];
        _b246[0] = (uint8_t)((pay[5]));
        _b246[1] = (uint8_t)((pay[6]));
        _b246[2] = (uint8_t)((pay[7]));
        _b246[3] = (uint8_t)((pay[8]));
        _b246[4] = (uint8_t)((pay[9]));
        _b246[5] = (uint8_t)((pay[60]));
        _b246[6] = (uint8_t)((pay[61]));
        _b246[7] = (uint8_t)((pay[62]));
        _b246[8] = (uint8_t)((pay[63]));
        hex_of(_b246, 9, _t588); }
        strcpy(_t589, _T9D4T[off]);
        if (!((strcmp(_t588, _t589) == 0))) {
            return failf("T9D4 tab");
        }
        for (long _i247 = 0; _i247 < _T9D4C_N; _i247++) {
            b = _T9D4C[_i247][0]; v = _T9D4C[_i247][1];
            if (((pay[b])) != (v)) {
                return failf("T9D4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9D4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165875: T9T1: 4x16 tab b13,14,b64-67 + 8B block words */
    if ((n) <= (12652)) {
        off = (((n) - (12589)));
        if ((paylen) != (68)) {
            return failf("T9T1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9T1 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b248[6];
        _b248[0] = (uint8_t)((pay[13]));
        _b248[1] = (uint8_t)((pay[14]));
        _b248[2] = (uint8_t)((pay[64]));
        _b248[3] = (uint8_t)((pay[65]));
        _b248[4] = (uint8_t)((pay[66]));
        _b248[5] = (uint8_t)((pay[67]));
        hex_of(_b248, 6, _t590); }
        strcpy(_t591, _T9T1T[m]);
        if (!((strcmp(_t590, _t591) == 0))) {
            return failf("T9T1 tab");
        }
        { uint8_t _b249[8];
        _b249[0] = (uint8_t)((pay[5]));
        _b249[1] = (uint8_t)((pay[6]));
        _b249[2] = (uint8_t)((pay[7]));
        _b249[3] = (uint8_t)((pay[12]));
        _b249[4] = (uint8_t)((pay[60]));
        _b249[5] = (uint8_t)((pay[61]));
        _b249[6] = (uint8_t)((pay[62]));
        _b249[7] = (uint8_t)((pay[63]));
        hex_of(_b249, 8, _t592); }
        strcpy(blk, _t592);
        strcpy(_t593, blk);
        strcpy(_t594, _T9T1B[q]);
        if (!((strcmp(_t593, _t594) == 0))) {
            return failf("T9T1 blk");
        }
        for (long _i250 = 0; _i250 < _T9T1C_N; _i250++) {
            b = _T9T1C[_i250][0]; v = _T9T1C[_i250][1];
            if (((pay[b])) != (v)) {
                return failf("T9T1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9T1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165896: T9U1: 16x16 tab b9,10,b17-21 + 5B block words */
    if ((n) <= (12908)) {
        off = (((n) - (12653)));
        if ((paylen) != (68)) {
            return failf("T9U1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9U1 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((98) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T9U1 b5");
        }
        { uint8_t _b251[7];
        _b251[0] = (uint8_t)((pay[9]));
        _b251[1] = (uint8_t)((pay[10]));
        _b251[2] = (uint8_t)((pay[17]));
        _b251[3] = (uint8_t)((pay[18]));
        _b251[4] = (uint8_t)((pay[19]));
        _b251[5] = (uint8_t)((pay[20]));
        _b251[6] = (uint8_t)((pay[21]));
        hex_of(_b251, 7, _t595); }
        strcpy(_t596, _T9U1T[m]);
        if (!((strcmp(_t595, _t596) == 0))) {
            return failf("T9U1 tab");
        }
        { uint8_t _b252[5];
        _b252[0] = (uint8_t)((pay[13]));
        _b252[1] = (uint8_t)((pay[64]));
        _b252[2] = (uint8_t)((pay[65]));
        _b252[3] = (uint8_t)((pay[66]));
        _b252[4] = (uint8_t)((pay[67]));
        hex_of(_b252, 5, _t597); }
        strcpy(blk, _t597);
        strcpy(_t598, blk);
        strcpy(_t599, _T9U1B[q]);
        if (!((strcmp(_t598, _t599) == 0))) {
            return failf("T9U1 blk");
        }
        for (long _i253 = 0; _i253 < _T9U1C_N; _i253++) {
            b = _T9U1C[_i253][0]; v = _T9U1C[_i253][1];
            if (((pay[b])) != (v)) {
                return failf("T9U1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9U1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165919: T9V1 storm: dip + 4 singles + A 15-row + B 9-row */
    if ((n) <= (12937)) {
        off = (((n) - (11957)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9V1 lencode");
        }
        if ((n) == (12909)) {
            if ((paylen) != (64)) {
                return failf("T9V1D paylen");
            }
            hex_of(pay, paylen, _t600);
            strcpy(_t601, _T9V1D);
            if (!((strcmp(_t600, _t601) == 0))) {
                return failf("T9V1D lit");
            }
            printf("CLOSED T9V1D N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((paylen) != (68)) {
            return failf("T9V1 paylen");
        }
        if (dict_has(_T9V10_KEYS, _T9V10_N, (n))) {
            hex_of(pay, paylen, _t602);
            strcpy(_t603, dictstr(_T9V10_KEYS, _T9V10_VALS, _T9V10_N, n));
            if (!((strcmp(_t602, _t603) == 0))) {
                return failf("T9V10 lit %ld", (long)(n));
            }
            printf("CLOSED T9V10 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((12912) <= (n) && (n) <= (12926)) {
            m = (((off) - (955)));
            { uint8_t _b254[6];
            _b254[0] = (uint8_t)((pay[24]));
            _b254[1] = (uint8_t)((pay[25]));
            _b254[2] = (uint8_t)((pay[26]));
            _b254[3] = (uint8_t)((pay[27]));
            _b254[4] = (uint8_t)((pay[28]));
            _b254[5] = (uint8_t)((pay[29]));
            hex_of(_b254, 6, _t604); }
            strcpy(_t605, _T9V1AT[m]);
            if (!((strcmp(_t604, _t605) == 0))) {
                return failf("T9V1A tab");
            }
            for (long _i255 = 0; _i255 < _T9V1AC_N; _i255++) {
                b = _T9V1AC[_i255][0]; v = _T9V1AC[_i255][1];
                if (((pay[b])) != (v)) {
                    return failf("T9V1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9V1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((12928) <= (n) && (n) <= (12936)) {
            m = (((off) - (971)));
            { uint8_t _b256[8];
            _b256[0] = (uint8_t)((pay[24]));
            _b256[1] = (uint8_t)((pay[25]));
            _b256[2] = (uint8_t)((pay[26]));
            _b256[3] = (uint8_t)((pay[27]));
            _b256[4] = (uint8_t)((pay[28]));
            _b256[5] = (uint8_t)((pay[29]));
            _b256[6] = (uint8_t)((pay[30]));
            _b256[7] = (uint8_t)((pay[31]));
            hex_of(_b256, 8, _t606); }
            strcpy(_t607, _T9V1BT[m]);
            if (!((strcmp(_t606, _t607) == 0))) {
                return failf("T9V1B tab");
            }
            for (long _i257 = 0; _i257 < _T9V1BC_N; _i257++) {
                b = _T9V1BC[_i257][0]; v = _T9V1BC[_i257][1];
                if (((pay[b])) != (v)) {
                    return failf("T9V1B const %ld", (long)(b));
                }
            }
            printf("CLOSED T9V1B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T9V1 gap %ld", (long)(n));
    }

    /* T165959: T9V1Q: 4x16 tab b32-37 + 8B words, k15 early-edge */
    if ((n) <= (13000)) {
        off = (((n) - (11957)));
        if ((paylen) != (68)) {
            return failf("T9V1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9V1Q lencode");
        }
        m = (((((off) - (981))) & (15)));
        q = (((((off) - (981))) >> (4)));
        { uint8_t _b258[6];
        _b258[0] = (uint8_t)((pay[32]));
        _b258[1] = (uint8_t)((pay[33]));
        _b258[2] = (uint8_t)((pay[34]));
        _b258[3] = (uint8_t)((pay[35]));
        _b258[4] = (uint8_t)((pay[36]));
        _b258[5] = (uint8_t)((pay[37]));
        hex_of(_b258, 6, _t608); }
        strcpy(_t609, _T9V1QT[m]);
        if (!((strcmp(_t608, _t609) == 0))) {
            return failf("T9V1Q tab");
        }
        { uint8_t _b259[8];
        _b259[0] = (uint8_t)((pay[24]));
        _b259[1] = (uint8_t)((pay[25]));
        _b259[2] = (uint8_t)((pay[26]));
        _b259[3] = (uint8_t)((pay[27]));
        _b259[4] = (uint8_t)((pay[28]));
        _b259[5] = (uint8_t)((pay[29]));
        _b259[6] = (uint8_t)((pay[30]));
        _b259[7] = (uint8_t)((pay[31]));
        hex_of(_b259, 8, _t610); }
        strcpy(blk, _t610);
        if ((m) < (15)) {
        strcpy(_t611, _T9V1QB[q]);
        } else {
        strcpy(_t611, _T9V1QB[((q) + (1))]);
        }
        strcpy(exp__v1, _t611);
        strcpy(_t612, blk);
        strcpy(_t613, exp__v1);
        if (!((strcmp(_t612, _t613) == 0))) {
            return failf("T9V1Q blk");
        }
        for (long _i260 = 0; _i260 < _T9V1QC_N; _i260++) {
            b = _T9V1QC[_i260][0]; v = _T9V1QC[_i260][1];
            if (((pay[b])) != (v)) {
                return failf("T9V1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9V1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T165981: T9W1: 16x16 tab b40-45 + 6B block words b32-37 */
    if ((n) <= (13256)) {
        off = (((n) - (13001)));
        if ((paylen) != (68)) {
            return failf("T9W1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9W1 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((101) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T9W1 b5");
        }
        { uint8_t _b261[6];
        _b261[0] = (uint8_t)((pay[40]));
        _b261[1] = (uint8_t)((pay[41]));
        _b261[2] = (uint8_t)((pay[42]));
        _b261[3] = (uint8_t)((pay[43]));
        _b261[4] = (uint8_t)((pay[44]));
        _b261[5] = (uint8_t)((pay[45]));
        hex_of(_b261, 6, _t614); }
        strcpy(_t615, _T9W1T[m]);
        if (!((strcmp(_t614, _t615) == 0))) {
            return failf("T9W1 tab");
        }
        { uint8_t _b262[6];
        _b262[0] = (uint8_t)((pay[32]));
        _b262[1] = (uint8_t)((pay[33]));
        _b262[2] = (uint8_t)((pay[34]));
        _b262[3] = (uint8_t)((pay[35]));
        _b262[4] = (uint8_t)((pay[36]));
        _b262[5] = (uint8_t)((pay[37]));
        hex_of(_b262, 6, _t616); }
        strcpy(blk, _t616);
        strcpy(_t617, blk);
        strcpy(_t618, _T9W1B[q]);
        if (!((strcmp(_t617, _t618) == 0))) {
            return failf("T9W1 blk");
        }
        for (long _i263 = 0; _i263 < _T9W1C_N; _i263++) {
            b = _T9W1C[_i263][0]; v = _T9W1C[_i263][1];
            if (((pay[b])) != (v)) {
                return failf("T9W1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9W1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166004: T9X1 storm: dip + 4 singles + A 15-row + B 9-row */
    if ((n) <= (13285)) {
        off = (((n) - (11957)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9X1 lencode");
        }
        if ((n) == (13257)) {
            if ((paylen) != (64)) {
                return failf("T9X1D paylen");
            }
            hex_of(pay, paylen, _t619);
            strcpy(_t620, _T9X1D);
            if (!((strcmp(_t619, _t620) == 0))) {
                return failf("T9X1D lit");
            }
            printf("CLOSED T9X1D N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((paylen) != (68)) {
            return failf("T9X1 paylen");
        }
        if (dict_has(_T9X10_KEYS, _T9X10_N, (n))) {
            hex_of(pay, paylen, _t621);
            strcpy(_t622, dictstr(_T9X10_KEYS, _T9X10_VALS, _T9X10_N, n));
            if (!((strcmp(_t621, _t622) == 0))) {
                return failf("T9X10 lit %ld", (long)(n));
            }
            printf("CLOSED T9X10 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((13260) <= (n) && (n) <= (13274)) {
            m = (((off) - (1303)));
            { uint8_t _b264[6];
            _b264[0] = (uint8_t)((pay[48]));
            _b264[1] = (uint8_t)((pay[49]));
            _b264[2] = (uint8_t)((pay[50]));
            _b264[3] = (uint8_t)((pay[51]));
            _b264[4] = (uint8_t)((pay[52]));
            _b264[5] = (uint8_t)((pay[53]));
            hex_of(_b264, 6, _t623); }
            strcpy(_t624, _T9X1AT[m]);
            if (!((strcmp(_t623, _t624) == 0))) {
                return failf("T9X1A tab");
            }
            for (long _i265 = 0; _i265 < _T9X1AC_N; _i265++) {
                b = _T9X1AC[_i265][0]; v = _T9X1AC[_i265][1];
                if (((pay[b])) != (v)) {
                    return failf("T9X1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9X1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((13276) <= (n) && (n) <= (13284)) {
            m = (((off) - (1319)));
            { uint8_t _b266[8];
            _b266[0] = (uint8_t)((pay[48]));
            _b266[1] = (uint8_t)((pay[49]));
            _b266[2] = (uint8_t)((pay[50]));
            _b266[3] = (uint8_t)((pay[51]));
            _b266[4] = (uint8_t)((pay[52]));
            _b266[5] = (uint8_t)((pay[53]));
            _b266[6] = (uint8_t)((pay[54]));
            _b266[7] = (uint8_t)((pay[55]));
            hex_of(_b266, 8, _t625); }
            strcpy(_t626, _T9X1BT[m]);
            if (!((strcmp(_t625, _t626) == 0))) {
                return failf("T9X1B tab");
            }
            for (long _i267 = 0; _i267 < _T9X1BC_N; _i267++) {
                b = _T9X1BC[_i267][0]; v = _T9X1BC[_i267][1];
                if (((pay[b])) != (v)) {
                    return failf("T9X1B const %ld", (long)(b));
                }
            }
            printf("CLOSED T9X1B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T9X1 gap %ld", (long)(n));
    }

    /* T166044: T9X1Q: 4x16 tab b48,49,b56-59 + 11B words, k15 edge */
    if ((n) <= (13348)) {
        off = (((n) - (11957)));
        if ((paylen) != (68)) {
            return failf("T9X1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9X1Q lencode");
        }
        m = (((((off) - (1329))) & (15)));
        q = (((((off) - (1329))) >> (4)));
        { uint8_t _b268[6];
        _b268[0] = (uint8_t)((pay[48]));
        _b268[1] = (uint8_t)((pay[49]));
        _b268[2] = (uint8_t)((pay[56]));
        _b268[3] = (uint8_t)((pay[57]));
        _b268[4] = (uint8_t)((pay[58]));
        _b268[5] = (uint8_t)((pay[59]));
        hex_of(_b268, 6, _t627); }
        strcpy(_t628, _T9X1QT[m]);
        if (!((strcmp(_t627, _t628) == 0))) {
            return failf("T9X1Q tab");
        }
        { uint8_t _b269[11];
        _b269[0] = (uint8_t)((pay[0]));
        _b269[1] = (uint8_t)((pay[5]));
        _b269[2] = (uint8_t)((pay[10]));
        _b269[3] = (uint8_t)((pay[11]));
        _b269[4] = (uint8_t)((pay[23]));
        _b269[5] = (uint8_t)((pay[31]));
        _b269[6] = (uint8_t)((pay[39]));
        _b269[7] = (uint8_t)((pay[47]));
        _b269[8] = (uint8_t)((pay[52]));
        _b269[9] = (uint8_t)((pay[53]));
        _b269[10] = (uint8_t)((pay[54]));
        hex_of(_b269, 11, _t629); }
        strcpy(blk, _t629);
        if ((m) < (15)) {
        strcpy(_t630, _T9X1QB[q]);
        } else {
        strcpy(_t630, _T9X1QB[((q) + (1))]);
        }
        strcpy(exp__v1, _t630);
        if ((q) == (1) && (10) <= (m) && (m) < (15)) {
            { long _n = ((2) - (0)); memcpy(_t631, ((exp__v1) + (0)), _n); _t631[_n] = 0; }
            strcpy(_t632, "68");
            strcat(_t631, _t632);
            strcpy(_t633, ((exp__v1) + (4)));
            strcat(_t631, _t633);
            strcpy(exp__v1, _t631);
        }
        strcpy(_t634, blk);
        strcpy(_t635, exp__v1);
        if (!((strcmp(_t634, _t635) == 0))) {
            return failf("T9X1Q blk");
        }
        for (long _i270 = 0; _i270 < _T9X1QC_N; _i270++) {
            b = _T9X1QC[_i270][0]; v = _T9X1QC[_i270][1];
            if (((pay[b])) != (v)) {
                return failf("T9X1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9X1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166068: T9Y1: 5x16 tab b5,6,b60-63 + 6B block words */
    if ((n) <= (13428)) {
        off = (((n) - (13349)));
        if ((paylen) != (68)) {
            return failf("T9Y1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9Y1 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b271[6];
        _b271[0] = (uint8_t)((pay[5]));
        _b271[1] = (uint8_t)((pay[6]));
        _b271[2] = (uint8_t)((pay[60]));
        _b271[3] = (uint8_t)((pay[61]));
        _b271[4] = (uint8_t)((pay[62]));
        _b271[5] = (uint8_t)((pay[63]));
        hex_of(_b271, 6, _t636); }
        strcpy(_t637, _T9Y1T[m]);
        if (!((strcmp(_t636, _t637) == 0))) {
            return failf("T9Y1 tab");
        }
        { uint8_t _b272[6];
        _b272[0] = (uint8_t)((pay[48]));
        _b272[1] = (uint8_t)((pay[49]));
        _b272[2] = (uint8_t)((pay[56]));
        _b272[3] = (uint8_t)((pay[57]));
        _b272[4] = (uint8_t)((pay[58]));
        _b272[5] = (uint8_t)((pay[59]));
        hex_of(_b272, 6, _t638); }
        strcpy(blk, _t638);
        strcpy(_t639, blk);
        strcpy(_t640, _T9Y1B[q]);
        if (!((strcmp(_t639, _t640) == 0))) {
            return failf("T9Y1 blk");
        }
        for (long _i273 = 0; _i273 < _T9Y1C_N; _i273++) {
            b = _T9Y1C[_i273][0]; v = _T9Y1C[_i273][1];
            if (((pay[b])) != (v)) {
                return failf("T9Y1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9Y1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166089: T9Z1: 11x16 tab b6,b60-63 + 6B words + b5 HI/LO */
    if ((n) <= (13604)) {
        off = (((n) - (13429)));
        if ((paylen) != (68)) {
            return failf("T9Z1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9Z1 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        lo = ((((m) >= (11) && (q) < (10)) ? ((_T9Z1LO[((q) + (1))])) : ((_T9Z1LO[q]))));
        if (((pay[5])) != ((((((_T9Z1HI[m])) << (4))) | (lo)))) {
            return failf("T9Z1 b5");
        }
        { uint8_t _b274[5];
        _b274[0] = (uint8_t)((pay[6]));
        _b274[1] = (uint8_t)((pay[60]));
        _b274[2] = (uint8_t)((pay[61]));
        _b274[3] = (uint8_t)((pay[62]));
        _b274[4] = (uint8_t)((pay[63]));
        hex_of(_b274, 5, _t641); }
        strcpy(_t642, _T9Z1T[m]);
        if (!((strcmp(_t641, _t642) == 0))) {
            return failf("T9Z1 tab");
        }
        { uint8_t _b275[6];
        _b275[0] = (uint8_t)((pay[48]));
        _b275[1] = (uint8_t)((pay[49]));
        _b275[2] = (uint8_t)((pay[56]));
        _b275[3] = (uint8_t)((pay[57]));
        _b275[4] = (uint8_t)((pay[58]));
        _b275[5] = (uint8_t)((pay[59]));
        hex_of(_b275, 6, _t643); }
        strcpy(blk, _t643);
        strcpy(_t644, blk);
        strcpy(_t645, _T9Z1B[q]);
        if (!((strcmp(_t644, _t645) == 0))) {
            return failf("T9Z1 blk");
        }
        for (long _i276 = 0; _i276 < _T9Z1C_N; _i276++) {
            b = _T9Z1C[_i276][0]; v = _T9Z1C[_i276][1];
            if (((pay[b])) != (v)) {
                return failf("T9Z1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9Z1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166113: T9A2 storm: dip + 5 singles + A 15-row + B 8-row */
    if ((n) <= (13633)) {
        off = (((n) - (11957)));
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9A2 lencode");
        }
        if ((n) == (13605)) {
            if ((paylen) != (64)) {
                return failf("T9A2D paylen");
            }
            hex_of(pay, paylen, _t646);
            strcpy(_t647, _T9A2D);
            if (!((strcmp(_t646, _t647) == 0))) {
                return failf("T9A2D lit");
            }
            printf("CLOSED T9A2D N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((paylen) != (68)) {
            return failf("T9A2 paylen");
        }
        if (dict_has(_T9A20_KEYS, _T9A20_N, (n))) {
            hex_of(pay, paylen, _t648);
            strcpy(_t649, dictstr(_T9A20_KEYS, _T9A20_VALS, _T9A20_N, n));
            if (!((strcmp(_t648, _t649) == 0))) {
                return failf("T9A20 lit %ld", (long)(n));
            }
            printf("CLOSED T9A20 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((13608) <= (n) && (n) <= (13622)) {
            m = (((off) - (1651)));
            { uint8_t _b277[5];
            _b277[0] = (uint8_t)((pay[13]));
            _b277[1] = (uint8_t)((pay[64]));
            _b277[2] = (uint8_t)((pay[65]));
            _b277[3] = (uint8_t)((pay[66]));
            _b277[4] = (uint8_t)((pay[67]));
            hex_of(_b277, 5, _t650); }
            strcpy(_t651, _T9A2AT[m]);
            if (!((strcmp(_t650, _t651) == 0))) {
                return failf("T9A2A tab");
            }
            for (long _i278 = 0; _i278 < _T9A2AC_N; _i278++) {
                b = _T9A2AC[_i278][0]; v = _T9A2AC[_i278][1];
                if (((pay[b])) != (v)) {
                    return failf("T9A2A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9A2A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((13625) <= (n) && (n) <= (13632)) {
            m = (((off) - (1668)));
            { uint8_t _b279[7];
            _b279[0] = (uint8_t)((pay[13]));
            _b279[1] = (uint8_t)((pay[14]));
            _b279[2] = (uint8_t)((pay[15]));
            _b279[3] = (uint8_t)((pay[64]));
            _b279[4] = (uint8_t)((pay[65]));
            _b279[5] = (uint8_t)((pay[66]));
            _b279[6] = (uint8_t)((pay[67]));
            hex_of(_b279, 7, _t652); }
            strcpy(_t653, _T9A2BT[m]);
            if (!((strcmp(_t652, _t653) == 0))) {
                return failf("T9A2B tab");
            }
            for (long _i280 = 0; _i280 < _T9A2BC_N; _i280++) {
                b = _T9A2BC[_i280][0]; v = _T9A2BC[_i280][1];
                if (((pay[b])) != (v)) {
                    return failf("T9A2B const %ld", (long)(b));
                }
            }
            printf("CLOSED T9A2B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T9A2 gap %ld", (long)(n));
    }

    /* T166153: T9A2Q: 4x16 tab b12,b16-21 + 7B words, k15 edge */
    if ((n) <= (13696)) {
        off = (((n) - (11957)));
        if ((paylen) != (68)) {
            return failf("T9A2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9A2Q lencode");
        }
        m = (((((off) - (1677))) & (15)));
        q = (((((off) - (1677))) >> (4)));
        if (((pay[5])) != ((((n) >= (13696)) ? (235) : (234)))) {
            return failf("T9A2Q b5");
        }
        if (((pay[13])) != ((((((m) == (1)) || ((m) == (4)) || ((m) == (11)) || ((m) == (15)))) ? (214) : (215)))) {
            return failf("T9A2Q b13");
        }
        { uint8_t _b281[7];
        _b281[0] = (uint8_t)((pay[12]));
        _b281[1] = (uint8_t)((pay[16]));
        _b281[2] = (uint8_t)((pay[17]));
        _b281[3] = (uint8_t)((pay[18]));
        _b281[4] = (uint8_t)((pay[19]));
        _b281[5] = (uint8_t)((pay[20]));
        _b281[6] = (uint8_t)((pay[21]));
        hex_of(_b281, 7, _t654); }
        strcpy(_t655, _T9A2QT[m]);
        if (!((strcmp(_t654, _t655) == 0))) {
            return failf("T9A2Q tab");
        }
        { uint8_t _b282[7];
        _b282[0] = (uint8_t)((pay[0]));
        _b282[1] = (uint8_t)((pay[10]));
        _b282[2] = (uint8_t)((pay[11]));
        _b282[3] = (uint8_t)((pay[64]));
        _b282[4] = (uint8_t)((pay[65]));
        _b282[5] = (uint8_t)((pay[66]));
        _b282[6] = (uint8_t)((pay[67]));
        hex_of(_b282, 7, _t656); }
        strcpy(blk, _t656);
        if ((m) < (15)) {
        strcpy(_t657, _T9A2QB[q]);
        } else {
        if ((q) < (3)) {
        strcpy(_t657, _T9A2QB[((q) + (1))]);
        } else {
        strcpy(_t657, _T9A2QN);
        }
        }
        strcpy(exp__v1, _t657);
        strcpy(_t658, blk);
        strcpy(_t659, exp__v1);
        if (!((strcmp(_t658, _t659) == 0))) {
            return failf("T9A2Q blk");
        }
        for (long _i283 = 0; _i283 < _T9A2QC_N; _i283++) {
            b = _T9A2QC[_i283][0]; v = _T9A2QC[_i283][1];
            if (((pay[b])) != (v)) {
                return failf("T9A2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9A2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166180: T9B2: 16x16 tab b24-29 + 8B block words + b30 rule */
    if ((n) <= (13952)) {
        off = (((n) - (13697)));
        if ((paylen) != (68)) {
            return failf("T9B2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9B2 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((235) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T9B2 b5");
        }
        if (((pay[30])) != (((98) + ((m) >= (8))))) {
            return failf("T9B2 b30");
        }
        { uint8_t _b284[6];
        _b284[0] = (uint8_t)((pay[24]));
        _b284[1] = (uint8_t)((pay[25]));
        _b284[2] = (uint8_t)((pay[26]));
        _b284[3] = (uint8_t)((pay[27]));
        _b284[4] = (uint8_t)((pay[28]));
        _b284[5] = (uint8_t)((pay[29]));
        hex_of(_b284, 6, _t660); }
        strcpy(_t661, _T9B2T[m]);
        if (!((strcmp(_t660, _t661) == 0))) {
            return failf("T9B2 tab");
        }
        { uint8_t _b285[8];
        _b285[0] = (uint8_t)((pay[12]));
        _b285[1] = (uint8_t)((pay[13]));
        _b285[2] = (uint8_t)((pay[16]));
        _b285[3] = (uint8_t)((pay[17]));
        _b285[4] = (uint8_t)((pay[18]));
        _b285[5] = (uint8_t)((pay[19]));
        _b285[6] = (uint8_t)((pay[20]));
        _b285[7] = (uint8_t)((pay[21]));
        hex_of(_b285, 8, _t662); }
        strcpy(blk, _t662);
        strcpy(_t663, blk);
        strcpy(_t664, _T9B2B[q]);
        if (!((strcmp(_t663, _t664) == 0))) {
            return failf("T9B2 blk");
        }
        for (long _i286 = 0; _i286 < _T9B2C_N; _i286++) {
            b = _T9B2C[_i286][0]; v = _T9B2C[_i286][1];
            if (((pay[b])) != (v)) {
                return failf("T9B2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9B2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166205: T9C2 storm: 5 singles + A 15-row + B 9-row */
    if ((n) <= (13981)) {
        off = (((n) - (11957)));
        if ((paylen) != (68)) {
            return failf("T9C2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9C2 lencode");
        }
        if (dict_has(_T9C20_KEYS, _T9C20_N, (n))) {
            hex_of(pay, paylen, _t665);
            strcpy(_t666, dictstr(_T9C20_KEYS, _T9C20_VALS, _T9C20_N, n));
            if (!((strcmp(_t665, _t666) == 0))) {
                return failf("T9C20 lit %ld", (long)(n));
            }
            printf("CLOSED T9C20 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((13956) <= (n) && (n) <= (13970)) {
            m = (((off) - (1999)));
            { uint8_t _b287[7];
            _b287[0] = (uint8_t)((pay[24]));
            _b287[1] = (uint8_t)((pay[28]));
            _b287[2] = (uint8_t)((pay[29]));
            _b287[3] = (uint8_t)((pay[30]));
            _b287[4] = (uint8_t)((pay[31]));
            _b287[5] = (uint8_t)((pay[32]));
            _b287[6] = (uint8_t)((pay[33]));
            hex_of(_b287, 7, _t667); }
            strcpy(_t668, _T9C2AT[m]);
            if (!((strcmp(_t667, _t668) == 0))) {
                return failf("T9C2A tab");
            }
            if (((pay[34])) != ((((m) >= (6)) ? (173) : (172)))) {
                return failf("T9C2A b34");
            }
            for (long _i288 = 0; _i288 < _T9C2AC_N; _i288++) {
                b = _T9C2AC[_i288][0]; v = _T9C2AC[_i288][1];
                if (((pay[b])) != (v)) {
                    return failf("T9C2A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9C2A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        if ((13972) <= (n) && (n) <= (13980)) {
            m = (((off) - (2015)));
            { uint8_t _b289[8];
            _b289[0] = (uint8_t)((pay[32]));
            _b289[1] = (uint8_t)((pay[33]));
            _b289[2] = (uint8_t)((pay[34]));
            _b289[3] = (uint8_t)((pay[35]));
            _b289[4] = (uint8_t)((pay[36]));
            _b289[5] = (uint8_t)((pay[37]));
            _b289[6] = (uint8_t)((pay[38]));
            _b289[7] = (uint8_t)((pay[39]));
            hex_of(_b289, 8, _t669); }
            strcpy(_t670, _T9C2BT[m]);
            if (!((strcmp(_t669, _t670) == 0))) {
                return failf("T9C2B tab");
            }
            if (((pay[23])) != ((((m) == (5)) ? (186) : (154)))) {
                return failf("T9C2B b23");
            }
            for (long _i290 = 0; _i290 < _T9C2BC_N; _i290++) {
                b = _T9C2BC[_i290][0]; v = _T9C2BC[_i290][1];
                if (((pay[b])) != (v)) {
                    return failf("T9C2B const %ld", (long)(b));
                }
            }
            printf("CLOSED T9C2B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        return failf("T9C2 gap %ld", (long)(n));
    }

    /* T166242: T9C2Q: 3x16 tab b40-45 + 8B words, k15 early-edge */
    if ((n) <= (14029)) {
        off = (((n) - (11957)));
        if ((paylen) != (68)) {
            return failf("T9C2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9C2Q lencode");
        }
        m = (((((off) - (2025))) & (15)));
        q = (((((off) - (2025))) >> (4)));
        { uint8_t _b291[6];
        _b291[0] = (uint8_t)((pay[40]));
        _b291[1] = (uint8_t)((pay[41]));
        _b291[2] = (uint8_t)((pay[42]));
        _b291[3] = (uint8_t)((pay[43]));
        _b291[4] = (uint8_t)((pay[44]));
        _b291[5] = (uint8_t)((pay[45]));
        hex_of(_b291, 6, _t671); }
        strcpy(_t672, _T9C2QT[m]);
        if (!((strcmp(_t671, _t672) == 0))) {
            return failf("T9C2Q tab");
        }
        { uint8_t _b292[8];
        _b292[0] = (uint8_t)((pay[25]));
        _b292[1] = (uint8_t)((pay[26]));
        _b292[2] = (uint8_t)((pay[27]));
        _b292[3] = (uint8_t)((pay[31]));
        _b292[4] = (uint8_t)((pay[36]));
        _b292[5] = (uint8_t)((pay[37]));
        _b292[6] = (uint8_t)((pay[38]));
        _b292[7] = (uint8_t)((pay[39]));
        hex_of(_b292, 8, _t673); }
        strcpy(blk, _t673);
        if ((m) < (15)) {
        strcpy(_t674, _T9C2QB[q]);
        } else {
        if ((q) < (2)) {
        strcpy(_t674, _T9C2QB[((q) + (1))]);
        } else {
        strcpy(_t674, _T9C2QN);
        }
        }
        strcpy(exp__v1, _t674);
        strcpy(_t675, blk);
        strcpy(_t676, exp__v1);
        if (!((strcmp(_t675, _t676) == 0))) {
            return failf("T9C2Q blk");
        }
        if (((pay[24])) != ((((n) == (14029)) ? (219) : (123)))) {
            return failf("T9C2Q b24");
        }
        for (long _i293 = 0; _i293 < _T9C2QC_N; _i293++) {
            b = _T9C2QC[_i293][0]; v = _T9C2QC[_i293][1];
            if (((pay[b])) != (v)) {
                return failf("T9C2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9C2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166267: T9E2: 15-row tab b40-45 + single 14045 */
    if ((n) <= (14045)) {
        off = (((n) - (14030)));
        if ((paylen) != (68)) {
            return failf("T9E2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9E2 lencode");
        }
        if ((n) == (14045)) {
            hex_of(pay, paylen, _t677);
            strcpy(_t678, _T9E20);
            if (!((strcmp(_t677, _t678) == 0))) {
                return failf("T9E20 lit");
            }
            printf("CLOSED T9E20 N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        { uint8_t _b294[6];
        _b294[0] = (uint8_t)((pay[40]));
        _b294[1] = (uint8_t)((pay[41]));
        _b294[2] = (uint8_t)((pay[42]));
        _b294[3] = (uint8_t)((pay[43]));
        _b294[4] = (uint8_t)((pay[44]));
        _b294[5] = (uint8_t)((pay[45]));
        hex_of(_b294, 6, _t679); }
        strcpy(_t680, _T9E2T[off]);
        if (!((strcmp(_t679, _t680) == 0))) {
            return failf("T9E2 tab");
        }
        for (long _i295 = 0; _i295 < _T9E2C_N; _i295++) {
            b = _T9E2C[_i295][0]; v = _T9E2C[_i295][1];
            if (((pay[b])) != (v)) {
                return failf("T9E2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9E2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166287: T9E2Q: 15x16 tab b40-43,47,52,53 + 8B words, k15 edge; q15 ext */
    if ((n) <= (14300)) {
        off = (((n) - (14046)));
        if ((paylen) != (68)) {
            return failf("T9E2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9E2Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((237) + ((off) >= (34)))) + ((off) >= (162))))) {
            return failf("T9E2Q b5");
        }
        { uint8_t _b296[7];
        _b296[0] = (uint8_t)((pay[40]));
        _b296[1] = (uint8_t)((pay[41]));
        _b296[2] = (uint8_t)((pay[42]));
        _b296[3] = (uint8_t)((pay[43]));
        _b296[4] = (uint8_t)((pay[47]));
        _b296[5] = (uint8_t)((pay[52]));
        _b296[6] = (uint8_t)((pay[53]));
        hex_of(_b296, 7, _t681); }
        strcpy(_t682, _T9E2QT[m]);
        if (!((strcmp(_t681, _t682) == 0))) {
            return failf("T9E2Q tab");
        }
        { uint8_t _b297[8];
        _b297[0] = (uint8_t)((pay[1]));
        _b297[1] = (uint8_t)((pay[19]));
        _b297[2] = (uint8_t)((pay[32]));
        _b297[3] = (uint8_t)((pay[33]));
        _b297[4] = (uint8_t)((pay[34]));
        _b297[5] = (uint8_t)((pay[35]));
        _b297[6] = (uint8_t)((pay[39]));
        _b297[7] = (uint8_t)((pay[44]));
        hex_of(_b297, 8, _t683); }
        strcpy(blk, _t683);
        if ((m) < (15)) {
        if ((q) < (15)) {
        strcpy(_t684, _T9E2QB[q]);
        } else {
        strcpy(_t684, _T9E2QN);
        }
        } else {
        if ((q) < (14)) {
        strcpy(_t684, _T9E2QB[((q) + (1))]);
        } else {
        strcpy(_t684, _T9E2QN);
        }
        }
        strcpy(exp__v1, _t684);
        strcpy(_t685, blk);
        strcpy(_t686, exp__v1);
        if (!((strcmp(_t685, _t686) == 0))) {
            return failf("T9E2Q blk");
        }
        for (long _i298 = 0; _i298 < _T9E2QC_N; _i298++) {
            b = _T9E2QC[_i298][0]; v = _T9E2QC[_i298][1];
            if (((pay[b])) != (v)) {
                return failf("T9E2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9E2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166312: T9F2: 3 singles + B 15-row + s14319 + C 9-row + s14329 */
    if ((n) <= (14329)) {
        if ((paylen) != (68)) {
            return failf("T9F2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9F2 lencode");
        }
        static const long _s_KEYS[] = {14301, 14302, 14303, 14319, 14329};
        static const char *_s_VALS[] = {_T9F2S1, _T9F2S2, _T9F2S3, _T9F2S4, _T9F2S5};
        enum { _s_N = 5 };
        if (dict_has(_s_KEYS, _s_N, (n))) {
            hex_of(pay, paylen, _t687);
            strcpy(_t688, dictstr(_s_KEYS, _s_VALS, _s_N, n));
            if (!((strcmp(_t687, _t688) == 0))) {
                return failf("T9F2S lit");
            }
            printf("CLOSED T9F2S N=%ld\n", (long)(n));
            return 0;
        }
        if ((n) <= (14318)) {
            off = (((n) - (14304)));
            { uint8_t _b300[6];
            _b300[0] = (uint8_t)((pay[49]));
            _b300[1] = (uint8_t)((pay[50]));
            _b300[2] = (uint8_t)((pay[52]));
            _b300[3] = (uint8_t)((pay[53]));
            _b300[4] = (uint8_t)((pay[54]));
            _b300[5] = (uint8_t)((pay[55]));
            hex_of(_b300, 6, _t689); }
            strcpy(_t690, _T9F2BT[off]);
            if (!((strcmp(_t689, _t690) == 0))) {
                return failf("T9F2B tab");
            }
            for (long _i301 = 0; _i301 < _T9F2BC_N; _i301++) {
                b = _T9F2BC[_i301][0]; v = _T9F2BC[_i301][1];
                if (((pay[b])) != (v)) {
                    return failf("T9F2B const %ld", (long)(b));
                }
            }
            printf("CLOSED T9F2B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        off = (((n) - (14320)));
        { uint8_t _b302[8];
        _b302[0] = (uint8_t)((pay[48]));
        _b302[1] = (uint8_t)((pay[49]));
        _b302[2] = (uint8_t)((pay[50]));
        _b302[3] = (uint8_t)((pay[51]));
        _b302[4] = (uint8_t)((pay[56]));
        _b302[5] = (uint8_t)((pay[57]));
        _b302[6] = (uint8_t)((pay[58]));
        _b302[7] = (uint8_t)((pay[59]));
        hex_of(_b302, 8, _t691); }
        strcpy(_t692, _T9F2CT[off]);
        if (!((strcmp(_t691, _t692) == 0))) {
            return failf("T9F2C tab");
        }
        for (long _i303 = 0; _i303 < _T9F2CC_N; _i303++) {
            b = _T9F2CC[_i303][0]; v = _T9F2CC[_i303][1];
            if (((pay[b])) != (v)) {
                return failf("T9F2C const %ld", (long)(b));
            }
        }
        printf("CLOSED T9F2C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166344: T9F2Q: 3x16+15 tab b6,b60-63 + b5 + 8B words, k15 carry */
    if ((n) <= (14392)) {
        off = (((n) - (14330)));
        if ((paylen) != (68)) {
            return failf("T9F2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9F2Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T9F2Q5[m])) + ((q) >= (1) && (m) < (6))))) {
            return failf("T9F2Q b5");
        }
        { uint8_t _b304[5];
        _b304[0] = (uint8_t)((pay[6]));
        _b304[1] = (uint8_t)((pay[60]));
        _b304[2] = (uint8_t)((pay[61]));
        _b304[3] = (uint8_t)((pay[62]));
        _b304[4] = (uint8_t)((pay[63]));
        hex_of(_b304, 5, _t693); }
        strcpy(_t694, _T9F2QT[m]);
        if (!((strcmp(_t693, _t694) == 0))) {
            return failf("T9F2Q tab");
        }
        { uint8_t _b305[8];
        _b305[0] = (uint8_t)((pay[48]));
        _b305[1] = (uint8_t)((pay[49]));
        _b305[2] = (uint8_t)((pay[50]));
        _b305[3] = (uint8_t)((pay[51]));
        _b305[4] = (uint8_t)((pay[56]));
        _b305[5] = (uint8_t)((pay[57]));
        _b305[6] = (uint8_t)((pay[58]));
        _b305[7] = (uint8_t)((pay[59]));
        hex_of(_b305, 8, _t695); }
        strcpy(blk, _t695);
        strcpy(_t696, _T9F2QB[q]);
        strcpy(_t697, _T9F2QB[((q) + (1))]);
        strcpy(_t698, blk);
        if (!((strcmp(_t698, ((m) < (15)) ? _t696 : _t697) == 0))) {
            return failf("T9F2Q blk");
        }
        for (long _i306 = 0; _i306 < _T9F2QC_N; _i306++) {
            b = _T9F2QC[_i306][0]; v = _T9F2QC[_i306][1];
            if (((pay[b])) != (v)) {
                return failf("T9F2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9F2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166367: T9G2: 16x16 tab b10,11,b64-67 + b5[q] + F2QT-rot words */
    if ((n) <= (14648)) {
        off = (((n) - (14393)));
        if ((paylen) != (68)) {
            return failf("T9G2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9G2 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T9G2B5[q])) + ((m) >= (7) && (((q) == (4)) || ((q) == (12))))))) {
            return failf("T9G2 b5");
        }
        strcpy(_t699, _T9F2QT[((((q) + (15))) & (15))]);
        strcpy(_f, _t699);
        if (((pay[6])) != (hexval(((_f) + (0)), ((2) - (0))))) {
            return failf("T9G2 b6");
        }
        { uint8_t _b307[4];
        _b307[0] = (uint8_t)((pay[60]));
        _b307[1] = (uint8_t)((pay[61]));
        _b307[2] = (uint8_t)((pay[62]));
        _b307[3] = (uint8_t)((pay[63]));
        hex_of(_b307, 4, _t700); }
        strcpy(_t701, ((_f) + (2)));
        if (!((strcmp(_t700, _t701) == 0))) {
            return failf("T9G2 blk");
        }
        { uint8_t _b308[6];
        _b308[0] = (uint8_t)((pay[10]));
        _b308[1] = (uint8_t)((pay[11]));
        _b308[2] = (uint8_t)((pay[64]));
        _b308[3] = (uint8_t)((pay[65]));
        _b308[4] = (uint8_t)((pay[66]));
        _b308[5] = (uint8_t)((pay[67]));
        hex_of(_b308, 6, _t702); }
        strcpy(_t703, _T9G2T[m]);
        if (!((strcmp(_t702, _t703) == 0))) {
            return failf("T9G2 tab");
        }
        for (long _i309 = 0; _i309 < _T9G2C_N; _i309++) {
            b = _T9G2C[_i309][0]; v = _T9G2C[_i309][1];
            if (((pay[b])) != (v)) {
                return failf("T9G2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9G2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166391: T9H3: 3 singles + A 15-row + B 10-row */
    if ((n) <= (14676)) {
        if ((paylen) != (68)) {
            return failf("T9H3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9H3 lencode");
        }
        static const long _s__v1_KEYS[] = {14649, 14650, 14651};
        static const char *_s__v1_VALS[] = {_T9H3S1, _T9H3S2, _T9H3S3};
        enum { _s__v1_N = 3 };
        if (dict_has(_s__v1_KEYS, _s__v1_N, (n))) {
            hex_of(pay, paylen, _t704);
            strcpy(_t705, dictstr(_s__v1_KEYS, _s__v1_VALS, _s__v1_N, n));
            if (!((strcmp(_t704, _t705) == 0))) {
                return failf("T9H3S lit");
            }
            printf("CLOSED T9H3S N=%ld\n", (long)(n));
            return 0;
        }
        if ((n) <= (14666)) {
            off = (((n) - (14652)));
            { uint8_t _b311[6];
            _b311[0] = (uint8_t)((pay[16]));
            _b311[1] = (uint8_t)((pay[17]));
            _b311[2] = (uint8_t)((pay[18]));
            _b311[3] = (uint8_t)((pay[19]));
            _b311[4] = (uint8_t)((pay[20]));
            _b311[5] = (uint8_t)((pay[21]));
            hex_of(_b311, 6, _t706); }
            strcpy(_t707, _T9H3AT[off]);
            if (!((strcmp(_t706, _t707) == 0))) {
                return failf("T9H3A tab");
            }
            for (long _i312 = 0; _i312 < _T9H3AC_N; _i312++) {
                b = _T9H3AC[_i312][0]; v = _T9H3AC[_i312][1];
                if (((pay[b])) != (v)) {
                    return failf("T9H3A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9H3A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        off = (((n) - (14667)));
        { uint8_t _b313[9];
        _b313[0] = (uint8_t)((pay[12]));
        _b313[1] = (uint8_t)((pay[16]));
        _b313[2] = (uint8_t)((pay[17]));
        _b313[3] = (uint8_t)((pay[18]));
        _b313[4] = (uint8_t)((pay[19]));
        _b313[5] = (uint8_t)((pay[20]));
        _b313[6] = (uint8_t)((pay[21]));
        _b313[7] = (uint8_t)((pay[22]));
        _b313[8] = (uint8_t)((pay[23]));
        hex_of(_b313, 9, _t708); }
        strcpy(_t709, _T9H3BT[off]);
        if (!((strcmp(_t708, _t709) == 0))) {
            return failf("T9H3B tab");
        }
        for (long _i314 = 0; _i314 < _T9H3BC_N; _i314++) {
            b = _T9H3BC[_i314][0]; v = _T9H3BC[_i314][1];
            if (((pay[b])) != (v)) {
                return failf("T9H3B const %ld", (long)(b));
            }
        }
        printf("CLOSED T9H3B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166423: T9H3Q: 4x16 tab b24-30 + 9B block words */
    if ((n) <= (14740)) {
        off = (((n) - (14677)));
        if ((paylen) != (68)) {
            return failf("T9H3Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9H3Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b315[7];
        _b315[0] = (uint8_t)((pay[24]));
        _b315[1] = (uint8_t)((pay[25]));
        _b315[2] = (uint8_t)((pay[26]));
        _b315[3] = (uint8_t)((pay[27]));
        _b315[4] = (uint8_t)((pay[28]));
        _b315[5] = (uint8_t)((pay[29]));
        _b315[6] = (uint8_t)((pay[30]));
        hex_of(_b315, 7, _t710); }
        strcpy(_t711, _T9H3QT[m]);
        if (!((strcmp(_t710, _t711) == 0))) {
            return failf("T9H3Q tab");
        }
        if (((pay[5])) != ((((q) == (3) || ((q) == (2) && (m) >= (11))) ? (115) : (114)))) {
            return failf("T9H3Q b5");
        }
        { uint8_t _b316[8];
        _b316[0] = (uint8_t)((pay[1]));
        _b316[1] = (uint8_t)((pay[12]));
        _b316[2] = (uint8_t)((pay[13]));
        _b316[3] = (uint8_t)((pay[14]));
        _b316[4] = (uint8_t)((pay[15]));
        _b316[5] = (uint8_t)((pay[20]));
        _b316[6] = (uint8_t)((pay[21]));
        _b316[7] = (uint8_t)((pay[22]));
        hex_of(_b316, 8, _t712); }
        strcpy(blk, _t712);
        strcpy(_t713, blk);
        strcpy(_t714, _T9H3QB[q]);
        if (!((strcmp(_t713, _t714) == 0))) {
            return failf("T9H3Q blk");
        }
        for (long _i317 = 0; _i317 < _T9H3QC_N; _i317++) {
            b = _T9H3QC[_i317][0]; v = _T9H3QC[_i317][1];
            if (((pay[b])) != (v)) {
                return failf("T9H3Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9H3Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166447: T9I1: 16x16 tab b32-38 + H3QT words + b28/29 + b5 */
    if ((n) <= (14996)) {
        off = (((n) - (14741)));
        if ((paylen) != (68)) {
            return failf("T9I1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9I1 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T9I1B5[q])) + ((m) >= (11) && (((q) == (6)) || ((q) == (14))))))) {
            return failf("T9I1 b5");
        }
        { uint8_t _b318[4];
        _b318[0] = (uint8_t)((pay[20]));
        _b318[1] = (uint8_t)((pay[21]));
        _b318[2] = (uint8_t)((pay[22]));
        _b318[3] = (uint8_t)((pay[23]));
        hex_of(_b318, 4, _t715); }
        { long _n = ((8) - (0)); memcpy(_t716, ((_T9H3QT[q]) + (0)), _n); _t716[_n] = 0; }
        if (!((strcmp(_t715, _t716) == 0))) {
            return failf("T9I1 blk");
        }
        { uint8_t _b319[2];
        _b319[0] = (uint8_t)((pay[28]));
        _b319[1] = (uint8_t)((pay[29]));
        hex_of(_b319, 2, _t717); }
        strcpy(_t718, _T9I1W[q]);
        if (!((strcmp(_t717, _t718) == 0))) {
            return failf("T9I1 w");
        }
        { uint8_t _b320[7];
        _b320[0] = (uint8_t)((pay[32]));
        _b320[1] = (uint8_t)((pay[33]));
        _b320[2] = (uint8_t)((pay[34]));
        _b320[3] = (uint8_t)((pay[35]));
        _b320[4] = (uint8_t)((pay[36]));
        _b320[5] = (uint8_t)((pay[37]));
        _b320[6] = (uint8_t)((pay[38]));
        hex_of(_b320, 7, _t719); }
        strcpy(_t720, _T9I1T[m]);
        if (!((strcmp(_t719, _t720) == 0))) {
            return failf("T9I1 tab");
        }
        for (long _i321 = 0; _i321 < _T9I1C_N; _i321++) {
            b = _T9I1C[_i321][0]; v = _T9I1C[_i321][1];
            if (((pay[b])) != (v)) {
                return failf("T9I1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T9I1 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166471: T9J1: 5 singles + A 15-row + B 8-row */
    if ((n) <= (15024)) {
        if ((paylen) != (68)) {
            return failf("T9J1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9J1 lencode");
        }
        static const long _s__v2_KEYS[] = {14997, 14998, 14999, 15015, 15016};
        static const char *_s__v2_VALS[] = {_T9J1S1, _T9J1S2, _T9J1S3, _T9J1S4, _T9J1S5};
        enum { _s__v2_N = 5 };
        if (dict_has(_s__v2_KEYS, _s__v2_N, (n))) {
            hex_of(pay, paylen, _t721);
            strcpy(_t722, dictstr(_s__v2_KEYS, _s__v2_VALS, _s__v2_N, n));
            if (!((strcmp(_t721, _t722) == 0))) {
                return failf("T9J1S lit");
            }
            printf("CLOSED T9J1S N=%ld\n", (long)(n));
            return 0;
        }
        if ((n) <= (15014)) {
            off = (((n) - (15000)));
            { uint8_t _b323[6];
            _b323[0] = (uint8_t)((pay[36]));
            _b323[1] = (uint8_t)((pay[37]));
            _b323[2] = (uint8_t)((pay[38]));
            _b323[3] = (uint8_t)((pay[39]));
            _b323[4] = (uint8_t)((pay[40]));
            _b323[5] = (uint8_t)((pay[41]));
            hex_of(_b323, 6, _t723); }
            strcpy(_t724, _T9J1AT[off]);
            if (!((strcmp(_t723, _t724) == 0))) {
                return failf("T9J1A tab");
            }
            for (long _i324 = 0; _i324 < _T9J1AC_N; _i324++) {
                b = _T9J1AC[_i324][0]; v = _T9J1AC[_i324][1];
                if (((pay[b])) != (v)) {
                    return failf("T9J1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9J1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        off = (((n) - (15017)));
        { uint8_t _b325[10];
        _b325[0] = (uint8_t)((pay[19]));
        _b325[1] = (uint8_t)((pay[32]));
        _b325[2] = (uint8_t)((pay[33]));
        _b325[3] = (uint8_t)((pay[34]));
        _b325[4] = (uint8_t)((pay[35]));
        _b325[5] = (uint8_t)((pay[39]));
        _b325[6] = (uint8_t)((pay[44]));
        _b325[7] = (uint8_t)((pay[45]));
        _b325[8] = (uint8_t)((pay[46]));
        _b325[9] = (uint8_t)((pay[47]));
        hex_of(_b325, 10, _t725); }
        strcpy(_t726, _T9J1BT[off]);
        if (!((strcmp(_t725, _t726) == 0))) {
            return failf("T9J1B tab");
        }
        for (long _i326 = 0; _i326 < _T9J1BC_N; _i326++) {
            b = _T9J1BC[_i326][0]; v = _T9J1BC[_i326][1];
            if (((pay[b])) != (v)) {
                return failf("T9J1B const %ld", (long)(b));
            }
        }
        printf("CLOSED T9J1B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166504: T9J1Q: 4x16 tab b2,b40-43,47,52,53 + 7B words */
    if ((n) <= (15088)) {
        off = (((n) - (15025)));
        if ((paylen) != (68)) {
            return failf("T9J1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9J1Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[2])) != ((_T9J1Q2[m]))) {
            return failf("T9J1Q b2");
        }
        { uint8_t _b327[6];
        _b327[0] = (uint8_t)((pay[40]));
        _b327[1] = (uint8_t)((pay[41]));
        _b327[2] = (uint8_t)((pay[42]));
        _b327[3] = (uint8_t)((pay[43]));
        _b327[4] = (uint8_t)((pay[52]));
        _b327[5] = (uint8_t)((pay[53]));
        hex_of(_b327, 6, _t727); }
        strcpy(_t728, _T9J1QT[m]);
        if (!((strcmp(_t727, _t728) == 0))) {
            return failf("T9J1Q tab");
        }
        if (((pay[47])) != ((((((q) % (2))) == (0)) ? ((_T9J1Q7E[m])) : ((_T9J1Q7O[m]))))) {
            return failf("T9J1Q b47");
        }
        { uint8_t _b328[7];
        _b328[0] = (uint8_t)((pay[36]));
        _b328[1] = (uint8_t)((pay[37]));
        _b328[2] = (uint8_t)((pay[38]));
        _b328[3] = (uint8_t)((pay[39]));
        _b328[4] = (uint8_t)((pay[44]));
        _b328[5] = (uint8_t)((pay[45]));
        _b328[6] = (uint8_t)((pay[46]));
        hex_of(_b328, 7, _t729); }
        strcpy(blk, _t729);
        strcpy(_t730, blk);
        strcpy(_t731, _T9J1QB[q]);
        if (!((strcmp(_t730, _t731) == 0))) {
            return failf("T9J1Q blk");
        }
        for (long _i329 = 0; _i329 < _T9J1QC_N; _i329++) {
            b = _T9J1QC[_i329][0]; v = _T9J1QC[_i329][1];
            if (((pay[b])) != (v)) {
                return failf("T9J1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9J1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166529: T9J2Q: 16x16 tab b52,53,56-59 + 6B words + b5 */
    if ((n) <= (15344)) {
        off = (((n) - (15089)));
        if ((paylen) != (68)) {
            return failf("T9J2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9J2Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T9J2B5[q])) + ((m) == (15) && (((q) == (0)) || ((q) == (8))))))) {
            return failf("T9J2Q b5");
        }
        { uint8_t _b330[6];
        _b330[0] = (uint8_t)((pay[44]));
        _b330[1] = (uint8_t)((pay[45]));
        _b330[2] = (uint8_t)((pay[46]));
        _b330[3] = (uint8_t)((pay[47]));
        _b330[4] = (uint8_t)((pay[48]));
        _b330[5] = (uint8_t)((pay[49]));
        hex_of(_b330, 6, _t732); }
        strcpy(blk, _t732);
        strcpy(_t733, blk);
        strcpy(_t734, _T9J2QB[q]);
        if (!((strcmp(_t733, _t734) == 0))) {
            return failf("T9J2Q blk");
        }
        { uint8_t _b331[6];
        _b331[0] = (uint8_t)((pay[52]));
        _b331[1] = (uint8_t)((pay[53]));
        _b331[2] = (uint8_t)((pay[56]));
        _b331[3] = (uint8_t)((pay[57]));
        _b331[4] = (uint8_t)((pay[58]));
        _b331[5] = (uint8_t)((pay[59]));
        hex_of(_b331, 6, _t735); }
        strcpy(_t736, _T9J2QT[m]);
        if (!((strcmp(_t735, _t736) == 0))) {
            return failf("T9J2Q tab");
        }
        for (long _i332 = 0; _i332 < _T9J2QC_N; _i332++) {
            b = _T9J2QC[_i332][0]; v = _T9J2QC[_i332][1];
            if (((pay[b])) != (v)) {
                return failf("T9J2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9J2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166552: T9K1: 5 singles + A 15-row + B 8-row */
    if ((n) <= (15372)) {
        if ((paylen) != (68)) {
            return failf("T9K1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9K1 lencode");
        }
        static const long _s__v3_KEYS[] = {15345, 15346, 15347, 15363, 15364};
        static const char *_s__v3_VALS[] = {_T9K1S1, _T9K1S2, _T9K1S3, _T9K1S4, _T9K1S5};
        enum { _s__v3_N = 5 };
        if (dict_has(_s__v3_KEYS, _s__v3_N, (n))) {
            hex_of(pay, paylen, _t737);
            strcpy(_t738, dictstr(_s__v3_KEYS, _s__v3_VALS, _s__v3_N, n));
            if (!((strcmp(_t737, _t738) == 0))) {
                return failf("T9K1S lit");
            }
            printf("CLOSED T9K1S N=%ld\n", (long)(n));
            return 0;
        }
        if ((n) <= (15362)) {
            off = (((n) - (15348)));
            { uint8_t _b334[6];
            _b334[0] = (uint8_t)((pay[5]));
            _b334[1] = (uint8_t)((pay[6]));
            _b334[2] = (uint8_t)((pay[56]));
            _b334[3] = (uint8_t)((pay[57]));
            _b334[4] = (uint8_t)((pay[58]));
            _b334[5] = (uint8_t)((pay[59]));
            hex_of(_b334, 6, _t739); }
            strcpy(_t740, _T9K1AT[off]);
            if (!((strcmp(_t739, _t740) == 0))) {
                return failf("T9K1A tab");
            }
            for (long _i335 = 0; _i335 < _T9K1AC_N; _i335++) {
                b = _T9K1AC[_i335][0]; v = _T9K1AC[_i335][1];
                if (((pay[b])) != (v)) {
                    return failf("T9K1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9K1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        off = (((n) - (15365)));
        { uint8_t _b336[9];
        _b336[0] = (uint8_t)((pay[5]));
        _b336[1] = (uint8_t)((pay[6]));
        _b336[2] = (uint8_t)((pay[7]));
        _b336[3] = (uint8_t)((pay[8]));
        _b336[4] = (uint8_t)((pay[9]));
        _b336[5] = (uint8_t)((pay[60]));
        _b336[6] = (uint8_t)((pay[61]));
        _b336[7] = (uint8_t)((pay[62]));
        _b336[8] = (uint8_t)((pay[63]));
        hex_of(_b336, 9, _t741); }
        strcpy(_t742, _T9K1BT[off]);
        if (!((strcmp(_t741, _t742) == 0))) {
            return failf("T9K1B tab");
        }
        for (long _i337 = 0; _i337 < _T9K1BC_N; _i337++) {
            b = _T9K1BC[_i337][0]; v = _T9K1BC[_i337][1];
            if (((pay[b])) != (v)) {
                return failf("T9K1B const %ld", (long)(b));
            }
        }
        printf("CLOSED T9K1B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166584: T9K1Q: 4x16 tab b10,11,64-67 + 9B words */
    if ((n) <= (15436)) {
        off = (((n) - (15373)));
        if ((paylen) != (68)) {
            return failf("T9K1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9K1Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b338[6];
        _b338[0] = (uint8_t)((pay[10]));
        _b338[1] = (uint8_t)((pay[11]));
        _b338[2] = (uint8_t)((pay[64]));
        _b338[3] = (uint8_t)((pay[65]));
        _b338[4] = (uint8_t)((pay[66]));
        _b338[5] = (uint8_t)((pay[67]));
        hex_of(_b338, 6, _t743); }
        strcpy(_t744, _T9K1QT[m]);
        if (!((strcmp(_t743, _t744) == 0))) {
            return failf("T9K1Q tab");
        }
        { uint8_t _b339[9];
        _b339[0] = (uint8_t)((pay[5]));
        _b339[1] = (uint8_t)((pay[6]));
        _b339[2] = (uint8_t)((pay[7]));
        _b339[3] = (uint8_t)((pay[8]));
        _b339[4] = (uint8_t)((pay[9]));
        _b339[5] = (uint8_t)((pay[60]));
        _b339[6] = (uint8_t)((pay[61]));
        _b339[7] = (uint8_t)((pay[62]));
        _b339[8] = (uint8_t)((pay[63]));
        hex_of(_b339, 9, _t745); }
        strcpy(blk, _t745);
        strcpy(_t746, blk);
        strcpy(_t747, _T9K1QB[q]);
        if (!((strcmp(_t746, _t747) == 0))) {
            return failf("T9K1Q blk");
        }
        for (long _i340 = 0; _i340 < _T9K1QC_N; _i340++) {
            b = _T9K1QC[_i340][0]; v = _T9K1QC[_i340][1];
            if (((pay[b])) != (v)) {
                return failf("T9K1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9K1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166606: T9K2Q: 16x16 tab b1-3,13-15,20,21 + K1QT words + b5 */
    if ((n) <= (15692)) {
        off = (((n) - (15437)));
        if ((paylen) != (68)) {
            return failf("T9K2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9K2Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T9K2B5[q])) + ((m) >= (3) && (((q) == (3)) || ((q) == (11))))))) {
            return failf("T9K2Q b5");
        }
        { uint8_t _b341[6];
        _b341[0] = (uint8_t)((pay[10]));
        _b341[1] = (uint8_t)((pay[11]));
        _b341[2] = (uint8_t)((pay[64]));
        _b341[3] = (uint8_t)((pay[65]));
        _b341[4] = (uint8_t)((pay[66]));
        _b341[5] = (uint8_t)((pay[67]));
        hex_of(_b341, 6, _t748); }
        strcpy(_t749, _T9K1QT[q]);
        if (!((strcmp(_t748, _t749) == 0))) {
            return failf("T9K2Q blk");
        }
        { uint8_t _b342[8];
        _b342[0] = (uint8_t)((pay[1]));
        _b342[1] = (uint8_t)((pay[2]));
        _b342[2] = (uint8_t)((pay[3]));
        _b342[3] = (uint8_t)((pay[13]));
        _b342[4] = (uint8_t)((pay[14]));
        _b342[5] = (uint8_t)((pay[15]));
        _b342[6] = (uint8_t)((pay[20]));
        _b342[7] = (uint8_t)((pay[21]));
        hex_of(_b342, 8, _t750); }
        strcpy(_t751, _T9K2QT[m]);
        if (!((strcmp(_t750, _t751) == 0))) {
            return failf("T9K2Q tab");
        }
        for (long _i343 = 0; _i343 < _T9K2QC_N; _i343++) {
            b = _T9K2QC[_i343][0]; v = _T9K2QC[_i343][1];
            if (((pay[b])) != (v)) {
                return failf("T9K2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9K2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166628: T9L1: 6 singles + A 15-row + B 7-row */
    if ((n) <= (15720)) {
        if ((paylen) != (68)) {
            return failf("T9L1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9L1 lencode");
        }
        static const long _s__v4_KEYS[] = {15693, 15694, 15695, 15711, 15712, 15713};
        static const char *_s__v4_VALS[] = {_T9L1S1, _T9L1S2, _T9L1S3, _T9L1S4, _T9L1S5, _T9L1S6};
        enum { _s__v4_N = 6 };
        if (dict_has(_s__v4_KEYS, _s__v4_N, (n))) {
            hex_of(pay, paylen, _t752);
            strcpy(_t753, dictstr(_s__v4_KEYS, _s__v4_VALS, _s__v4_N, n));
            if (!((strcmp(_t752, _t753) == 0))) {
                return failf("T9L1S lit");
            }
            printf("CLOSED T9L1S N=%ld\n", (long)(n));
            return 0;
        }
        if ((n) <= (15710)) {
            off = (((n) - (15696)));
            { uint8_t _b345[6];
            _b345[0] = (uint8_t)((pay[16]));
            _b345[1] = (uint8_t)((pay[17]));
            _b345[2] = (uint8_t)((pay[64]));
            _b345[3] = (uint8_t)((pay[65]));
            _b345[4] = (uint8_t)((pay[66]));
            _b345[5] = (uint8_t)((pay[67]));
            hex_of(_b345, 6, _t754); }
            strcpy(_t755, _T9L1AT[off]);
            if (!((strcmp(_t754, _t755) == 0))) {
                return failf("T9L1A tab");
            }
            for (long _i346 = 0; _i346 < _T9L1AC_N; _i346++) {
                b = _T9L1AC[_i346][0]; v = _T9L1AC[_i346][1];
                if (((pay[b])) != (v)) {
                    return failf("T9L1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9L1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        off = (((n) - (15714)));
        { uint8_t _b347[18];
        _b347[0] = (uint8_t)((pay[2]));
        _b347[1] = (uint8_t)((pay[16]));
        _b347[2] = (uint8_t)((pay[17]));
        _b347[3] = (uint8_t)((pay[18]));
        _b347[4] = (uint8_t)((pay[19]));
        _b347[5] = (uint8_t)((pay[23]));
        _b347[6] = (uint8_t)((pay[24]));
        _b347[7] = (uint8_t)((pay[25]));
        _b347[8] = (uint8_t)((pay[26]));
        _b347[9] = (uint8_t)((pay[27]));
        _b347[10] = (uint8_t)((pay[28]));
        _b347[11] = (uint8_t)((pay[29]));
        _b347[12] = (uint8_t)((pay[30]));
        _b347[13] = (uint8_t)((pay[31]));
        _b347[14] = (uint8_t)((pay[64]));
        _b347[15] = (uint8_t)((pay[65]));
        _b347[16] = (uint8_t)((pay[66]));
        _b347[17] = (uint8_t)((pay[67]));
        hex_of(_b347, 18, _t756); }
        strcpy(_t757, _T9L1BT[off]);
        if (!((strcmp(_t756, _t757) == 0))) {
            return failf("T9L1B tab");
        }
        for (long _i348 = 0; _i348 < _T9L1BC_N; _i348++) {
            b = _T9L1BC[_i348][0]; v = _T9L1BC[_i348][1];
            if (((pay[b])) != (v)) {
                return failf("T9L1B const %ld", (long)(b));
            }
        }
        printf("CLOSED T9L1B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166662: T9L1Q: 4x16 tab b64-67 + 11B words + b5 + b24/25 tabs */
    if ((n) <= (15784)) {
        off = (((n) - (15721)));
        if ((paylen) != (68)) {
            return failf("T9L1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9L1Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b349[4];
        _b349[0] = (uint8_t)((pay[64]));
        _b349[1] = (uint8_t)((pay[65]));
        _b349[2] = (uint8_t)((pay[66]));
        _b349[3] = (uint8_t)((pay[67]));
        hex_of(_b349, 4, _t758); }
        strcpy(_t759, _T9L1QT[m]);
        if (!((strcmp(_t758, _t759) == 0))) {
            return failf("T9L1Q tab");
        }
        if ((q) == (1) && (m) >= (7)) {
            if (!((((pay[5])) == (58)) || (((pay[5])) == (59)))) {
                return failf("T9L1Q b5nd");
            }
        } else {
            if (((pay[5])) != ((_T9L1QB5[q]))) {
                return failf("T9L1Q b5");
            }
        }
        { uint8_t _b350[11];
        _b350[0] = (uint8_t)((pay[2]));
        _b350[1] = (uint8_t)((pay[3]));
        _b350[2] = (uint8_t)((pay[20]));
        _b350[3] = (uint8_t)((pay[22]));
        _b350[4] = (uint8_t)((pay[23]));
        _b350[5] = (uint8_t)((pay[26]));
        _b350[6] = (uint8_t)((pay[27]));
        _b350[7] = (uint8_t)((pay[60]));
        _b350[8] = (uint8_t)((pay[61]));
        _b350[9] = (uint8_t)((pay[62]));
        _b350[10] = (uint8_t)((pay[63]));
        hex_of(_b350, 11, _t760); }
        strcpy(blk, _t760);
        strcpy(_t761, blk);
        strcpy(_t762, _T9L1QB[q]);
        if (!((strcmp(_t761, _t762) == 0))) {
            return failf("T9L1Q blk");
        }
        if ((q) < (3)) {
            if (((pay[24])) != ((_T9L1Q24A[m])) || ((pay[25])) != ((_T9L1Q25A[m]))) {
                return failf("T9L1Q t25A");
            }
        } else {
            if (((pay[24])) != ((_T9L1Q24B[m])) || ((pay[25])) != ((_T9L1Q25B[m]))) {
                return failf("T9L1Q t25B");
            }
        }
        for (long _i351 = 0; _i351 < _T9L1QC_N; _i351++) {
            b = _T9L1QC[_i351][0]; v = _T9L1QC[_i351][1];
            if (((pay[b])) != (v)) {
                return failf("T9L1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9L1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166695: T9M1Q: 16x16 tab b2,3,28-31,36 + L1Q words + b5 */
    if ((n) <= (16040)) {
        off = (((n) - (15785)));
        if ((paylen) != (68)) {
            return failf("T9M1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9M1Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T9M1B5[q])) + ((m) >= (7) && (((q) == (5)) || ((q) == (13))))))) {
            return failf("T9M1Q b5");
        }
        if (((pay[24])) != ((_T9L1Q24A[q])) || ((pay[25])) != ((_T9L1Q25A[q]))) {
            return failf("T9M1Q t25");
        }
        { uint8_t _b352[4];
        _b352[0] = (uint8_t)((pay[64]));
        _b352[1] = (uint8_t)((pay[65]));
        _b352[2] = (uint8_t)((pay[66]));
        _b352[3] = (uint8_t)((pay[67]));
        hex_of(_b352, 4, _t763); }
        strcpy(_t764, _T9L1QT[q]);
        if (!((strcmp(_t763, _t764) == 0))) {
            return failf("T9M1Q blk");
        }
        { uint8_t _b353[7];
        _b353[0] = (uint8_t)((pay[2]));
        _b353[1] = (uint8_t)((pay[3]));
        _b353[2] = (uint8_t)((pay[28]));
        _b353[3] = (uint8_t)((pay[29]));
        _b353[4] = (uint8_t)((pay[30]));
        _b353[5] = (uint8_t)((pay[31]));
        _b353[6] = (uint8_t)((pay[36]));
        hex_of(_b353, 7, _t765); }
        strcpy(_t766, _T9M1QT[m]);
        if (!((strcmp(_t765, _t766) == 0))) {
            return failf("T9M1Q tab");
        }
        for (long _i354 = 0; _i354 < _T9M1QC_N; _i354++) {
            b = _T9M1QC[_i354][0]; v = _T9M1QC[_i354][1];
            if (((pay[b])) != (v)) {
                return failf("T9M1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9M1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166719: T9N1: 5 singles + A 15-row + B 8-row */
    if ((n) <= (16068)) {
        if ((paylen) != (68)) {
            return failf("T9N1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9N1 lencode");
        }
        static const long _s__v5_KEYS[] = {16041, 16042, 16043, 16059, 16060};
        static const char *_s__v5_VALS[] = {_T9N1S1, _T9N1S2, _T9N1S3, _T9N1S4, _T9N1S5};
        enum { _s__v5_N = 5 };
        if (dict_has(_s__v5_KEYS, _s__v5_N, (n))) {
            hex_of(pay, paylen, _t767);
            strcpy(_t768, dictstr(_s__v5_KEYS, _s__v5_VALS, _s__v5_N, n));
            if (!((strcmp(_t767, _t768) == 0))) {
                return failf("T9N1S lit");
            }
            printf("CLOSED T9N1S N=%ld\n", (long)(n));
            return 0;
        }
        if ((n) <= (16058)) {
            off = (((n) - (16044)));
            { uint8_t _b356[6];
            _b356[0] = (uint8_t)((pay[44]));
            _b356[1] = (uint8_t)((pay[45]));
            _b356[2] = (uint8_t)((pay[46]));
            _b356[3] = (uint8_t)((pay[47]));
            _b356[4] = (uint8_t)((pay[52]));
            _b356[5] = (uint8_t)((pay[53]));
            hex_of(_b356, 6, _t769); }
            strcpy(_t770, _T9N1AT[off]);
            if (!((strcmp(_t769, _t770) == 0))) {
                return failf("T9N1A tab");
            }
            for (long _i357 = 0; _i357 < _T9N1AC_N; _i357++) {
                b = _T9N1AC[_i357][0]; v = _T9N1AC[_i357][1];
                if (((pay[b])) != (v)) {
                    return failf("T9N1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9N1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        off = (((n) - (16061)));
        { uint8_t _b358[9];
        _b358[0] = (uint8_t)((pay[40]));
        _b358[1] = (uint8_t)((pay[41]));
        _b358[2] = (uint8_t)((pay[42]));
        _b358[3] = (uint8_t)((pay[43]));
        _b358[4] = (uint8_t)((pay[47]));
        _b358[5] = (uint8_t)((pay[64]));
        _b358[6] = (uint8_t)((pay[65]));
        _b358[7] = (uint8_t)((pay[66]));
        _b358[8] = (uint8_t)((pay[67]));
        hex_of(_b358, 9, _t771); }
        strcpy(_t772, _T9N1BT[off]);
        if (!((strcmp(_t771, _t772) == 0))) {
            return failf("T9N1B tab");
        }
        for (long _i359 = 0; _i359 < _T9N1BC_N; _i359++) {
            b = _T9N1BC[_i359][0]; v = _T9N1BC[_i359][1];
            if (((pay[b])) != (v)) {
                return failf("T9N1B const %ld", (long)(b));
            }
        }
        printf("CLOSED T9N1B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166752: T9N1Q: 4x16 tab b49,50,52-55 + 8B words + b5 */
    if ((n) <= (16132)) {
        off = (((n) - (16069)));
        if ((paylen) != (68)) {
            return failf("T9N1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9N1Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((61) + ((m) >= (11) && (q) == (3))))) {
            return failf("T9N1Q b5");
        }
        { uint8_t _b360[8];
        _b360[0] = (uint8_t)((pay[44]));
        _b360[1] = (uint8_t)((pay[45]));
        _b360[2] = (uint8_t)((pay[46]));
        _b360[3] = (uint8_t)((pay[47]));
        _b360[4] = (uint8_t)((pay[64]));
        _b360[5] = (uint8_t)((pay[65]));
        _b360[6] = (uint8_t)((pay[66]));
        _b360[7] = (uint8_t)((pay[67]));
        hex_of(_b360, 8, _t773); }
        strcpy(blk, _t773);
        strcpy(_t774, blk);
        strcpy(_t775, _T9N1QB[q]);
        if (!((strcmp(_t774, _t775) == 0))) {
            return failf("T9N1Q blk");
        }
        { uint8_t _b361[6];
        _b361[0] = (uint8_t)((pay[49]));
        _b361[1] = (uint8_t)((pay[50]));
        _b361[2] = (uint8_t)((pay[52]));
        _b361[3] = (uint8_t)((pay[53]));
        _b361[4] = (uint8_t)((pay[54]));
        _b361[5] = (uint8_t)((pay[55]));
        hex_of(_b361, 6, _t776); }
        strcpy(_t777, _T9N1QT[m]);
        if (!((strcmp(_t776, _t777) == 0))) {
            return failf("T9N1Q tab");
        }
        for (long _i362 = 0; _i362 < _T9N1QC_N; _i362++) {
            b = _T9N1QC[_i362][0]; v = _T9N1QC[_i362][1];
            if (((pay[b])) != (v)) {
                return failf("T9N1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9N1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166775: T9O1Q: 7x16 tab b5,6,7,56-59 + N1QT words */
    if ((n) <= (16244)) {
        off = (((n) - (16133)));
        if ((paylen) != (68)) {
            return failf("T9O1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9O1Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b363[7];
        _b363[0] = (uint8_t)((pay[5]));
        _b363[1] = (uint8_t)((pay[6]));
        _b363[2] = (uint8_t)((pay[7]));
        _b363[3] = (uint8_t)((pay[56]));
        _b363[4] = (uint8_t)((pay[57]));
        _b363[5] = (uint8_t)((pay[58]));
        _b363[6] = (uint8_t)((pay[59]));
        hex_of(_b363, 7, _t778); }
        strcpy(_t779, _T9O1QT[m]);
        if (!((strcmp(_t778, _t779) == 0))) {
            return failf("T9O1Q tab");
        }
        { uint8_t _b364[6];
        _b364[0] = (uint8_t)((pay[49]));
        _b364[1] = (uint8_t)((pay[50]));
        _b364[2] = (uint8_t)((pay[52]));
        _b364[3] = (uint8_t)((pay[53]));
        _b364[4] = (uint8_t)((pay[54]));
        _b364[5] = (uint8_t)((pay[55]));
        hex_of(_b364, 6, _t780); }
        strcpy(blk, _t780);
        strcpy(_t781, blk);
        strcpy(_t782, _T9N1QT[q]);
        if (!((strcmp(_t781, _t782) == 0))) {
            return failf("T9O1Q blk");
        }
        for (long _i365 = 0; _i365 < _T9O1QC_N; _i365++) {
            b = _T9O1QC[_i365][0]; v = _T9O1QC[_i365][1];
            if (((pay[b])) != (v)) {
                return failf("T9O1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9O1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166796: T9O2Q: 8x16+11 O1QT tab + N1QT[7+] words + b5 */
    if ((n) <= (16383)) {
        off = (((n) - (16245)));
        if ((paylen) != (68)) {
            return failf("T9O2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9O2Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        strcpy(_t783, _T9O1QT[m]);
        strcpy(_o, _t783);
        if (((pay[5])) != (((hexval(((_o) + (0)), ((2) - (0)))) + ((q) >= (1) || (m) >= (11))))) {
            return failf("T9O2Q b5");
        }
        { uint8_t _b366[6];
        _b366[0] = (uint8_t)((pay[6]));
        _b366[1] = (uint8_t)((pay[7]));
        _b366[2] = (uint8_t)((pay[56]));
        _b366[3] = (uint8_t)((pay[57]));
        _b366[4] = (uint8_t)((pay[58]));
        _b366[5] = (uint8_t)((pay[59]));
        hex_of(_b366, 6, _t784); }
        strcpy(_t785, ((_o) + (2)));
        if (!((strcmp(_t784, _t785) == 0))) {
            return failf("T9O2Q tab");
        }
        { uint8_t _b367[6];
        _b367[0] = (uint8_t)((pay[49]));
        _b367[1] = (uint8_t)((pay[50]));
        _b367[2] = (uint8_t)((pay[52]));
        _b367[3] = (uint8_t)((pay[53]));
        _b367[4] = (uint8_t)((pay[54]));
        _b367[5] = (uint8_t)((pay[55]));
        hex_of(_b367, 6, _t786); }
        strcpy(blk, _t786);
        strcpy(_t787, blk);
        strcpy(_t788, _T9N1QT[((q) + (7))]);
        if (!((strcmp(_t787, _t788) == 0))) {
            return failf("T9O2Q blk");
        }
        for (long _i368 = 0; _i368 < _T9O1QC_N; _i368++) {
            b = _T9O1QC[_i368][0]; v = _T9O1QC[_i368][1];
            if (((pay[b])) != (v)) {
                return failf("T9O2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9O2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166820: T9P1: A 5-row + 3 singles + B 15-row + C 10-row */
    if ((n) <= (16416)) {
        if ((paylen) != (68)) {
            return failf("T9P1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9P1 lencode");
        }
        if ((n) <= (16388)) {
            off = (((n) - (16384)));
            { uint8_t _b369[6];
            _b369[0] = (uint8_t)((pay[5]));
            _b369[1] = (uint8_t)((pay[6]));
            _b369[2] = (uint8_t)((pay[56]));
            _b369[3] = (uint8_t)((pay[57]));
            _b369[4] = (uint8_t)((pay[58]));
            _b369[5] = (uint8_t)((pay[59]));
            hex_of(_b369, 6, _t789); }
            strcpy(_t790, _T9P1AT[off]);
            if (!((strcmp(_t789, _t790) == 0))) {
                return failf("T9P1A tab");
            }
            for (long _i370 = 0; _i370 < _T9P1AC_N; _i370++) {
                b = _T9P1AC[_i370][0]; v = _T9P1AC[_i370][1];
                if (((pay[b])) != (v)) {
                    return failf("T9P1A const %ld", (long)(b));
                }
            }
            printf("CLOSED T9P1A N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        static const long _s__v6_KEYS[] = {16389, 16390, 16391};
        static const char *_s__v6_VALS[] = {_T9P1S1, _T9P1S2, _T9P1S3};
        enum { _s__v6_N = 3 };
        if (dict_has(_s__v6_KEYS, _s__v6_N, (n))) {
            hex_of(pay, paylen, _t791);
            strcpy(_t792, dictstr(_s__v6_KEYS, _s__v6_VALS, _s__v6_N, n));
            if (!((strcmp(_t791, _t792) == 0))) {
                return failf("T9P1S lit");
            }
            printf("CLOSED T9P1S N=%ld\n", (long)(n));
            return 0;
        }
        if ((n) <= (16406)) {
            off = (((n) - (16392)));
            { uint8_t _b372[6];
            _b372[0] = (uint8_t)((pay[0]));
            _b372[1] = (uint8_t)((pay[11]));
            _b372[2] = (uint8_t)((pay[64]));
            _b372[3] = (uint8_t)((pay[65]));
            _b372[4] = (uint8_t)((pay[66]));
            _b372[5] = (uint8_t)((pay[67]));
            hex_of(_b372, 6, _t793); }
            strcpy(_t794, _T9P1BT[off]);
            if (!((strcmp(_t793, _t794) == 0))) {
                return failf("T9P1B tab");
            }
            for (long _i373 = 0; _i373 < _T9P1BC_N; _i373++) {
                b = _T9P1BC[_i373][0]; v = _T9P1BC[_i373][1];
                if (((pay[b])) != (v)) {
                    return failf("T9P1B const %ld", (long)(b));
                }
            }
            printf("CLOSED T9P1B N=%ld off=%ld\n", (long)(n), (long)(off));
            return 0;
        }
        off = (((n) - (16407)));
        { uint8_t _b374[10];
        _b374[0] = (uint8_t)((pay[0]));
        _b374[1] = (uint8_t)((pay[1]));
        _b374[2] = (uint8_t)((pay[10]));
        _b374[3] = (uint8_t)((pay[11]));
        _b374[4] = (uint8_t)((pay[12]));
        _b374[5] = (uint8_t)((pay[13]));
        _b374[6] = (uint8_t)((pay[64]));
        _b374[7] = (uint8_t)((pay[65]));
        _b374[8] = (uint8_t)((pay[66]));
        _b374[9] = (uint8_t)((pay[67]));
        hex_of(_b374, 10, _t795); }
        strcpy(_t796, _T9P1CT[off]);
        if (!((strcmp(_t795, _t796) == 0))) {
            return failf("T9P1C tab");
        }
        for (long _i375 = 0; _i375 < _T9P1CC_N; _i375++) {
            b = _T9P1CC[_i375][0]; v = _T9P1CC[_i375][1];
            if (((pay[b])) != (v)) {
                return failf("T9P1C const %ld", (long)(b));
            }
        }
        printf("CLOSED T9P1C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166862: T9P1Q: 4x16 tab b2,13-15,20,21 + words + b0/b1 */
    if ((n) <= (16480)) {
        off = (((n) - (16417)));
        if ((paylen) != (68)) {
            return failf("T9P1Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T9P1Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b376[6];
        _b376[0] = (uint8_t)((pay[2]));
        _b376[1] = (uint8_t)((pay[13]));
        _b376[2] = (uint8_t)((pay[14]));
        _b376[3] = (uint8_t)((pay[15]));
        _b376[4] = (uint8_t)((pay[20]));
        _b376[5] = (uint8_t)((pay[21]));
        hex_of(_b376, 6, _t797); }
        strcpy(_t798, _T9P1QT[m]);
        if (!((strcmp(_t797, _t798) == 0))) {
            return failf("T9P1Q tab");
        }
        _e1 = ((((m) < (15)) ? ((((((_T9P1Q1H[m])) << (4))) | ((_T9P1Q1Q[q])))) : ((_T9P1Q1Q[q]))));
        if (((pay[1])) != (_e1)) {
            return failf("T9P1Q b1");
        }
        if (((pay[0])) != ((_T9P1Q0[q]))) {
            return failf("T9P1Q b0");
        }
        { uint8_t _b377[7];
        _b377[0] = (uint8_t)((pay[10]));
        _b377[1] = (uint8_t)((pay[11]));
        _b377[2] = (uint8_t)((pay[12]));
        _b377[3] = (uint8_t)((pay[64]));
        _b377[4] = (uint8_t)((pay[65]));
        _b377[5] = (uint8_t)((pay[66]));
        _b377[6] = (uint8_t)((pay[67]));
        hex_of(_b377, 7, _t799); }
        strcpy(blk, _t799);
        strcpy(_t800, blk);
        strcpy(_t801, _T9P1QB[q]);
        if (!((strcmp(_t800, _t801) == 0))) {
            return failf("T9P1Q blk");
        }
        for (long _i378 = 0; _i378 < _T9P1QC_N; _i378++) {
            b = _T9P1QC[_i378][0]; v = _T9P1QC[_i378][1];
            if (((pay[b])) != (v)) {
                return failf("T9P1Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T9P1Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166889: T10HEAD: 16x16 tab b24,68-71 + 7B words + b5 */
    if ((n) <= (16736)) {
        off = (((n) - (16481)));
        if ((paylen) != (72)) {
            return failf("T10HEAD paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10HEAD lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10HB5[q])) + ((m) == (15) && (((q) == (1)) || ((q) == (9))))))) {
            return failf("T10HEAD b5");
        }
        { uint8_t _b379[7];
        _b379[0] = (uint8_t)((pay[9]));
        _b379[1] = (uint8_t)((pay[10]));
        _b379[2] = (uint8_t)((pay[17]));
        _b379[3] = (uint8_t)((pay[18]));
        _b379[4] = (uint8_t)((pay[19]));
        _b379[5] = (uint8_t)((pay[20]));
        _b379[6] = (uint8_t)((pay[21]));
        hex_of(_b379, 7, _t802); }
        strcpy(blk, _t802);
        strcpy(_t803, blk);
        strcpy(_t804, _T10HB[q]);
        if (!((strcmp(_t803, _t804) == 0))) {
            return failf("T10HEAD blk");
        }
        { uint8_t _b380[5];
        _b380[0] = (uint8_t)((pay[24]));
        _b380[1] = (uint8_t)((pay[68]));
        _b380[2] = (uint8_t)((pay[69]));
        _b380[3] = (uint8_t)((pay[70]));
        _b380[4] = (uint8_t)((pay[71]));
        hex_of(_b380, 5, _t805); }
        strcpy(_t806, _T10HT[m]);
        if (!((strcmp(_t805, _t806) == 0))) {
            return failf("T10HEAD tab");
        }
        for (long _i381 = 0; _i381 < _T10HC_N; _i381++) {
            b = _T10HC[_i381][0]; v = _T10HC[_i381][1];
            if (((pay[b])) != (v)) {
                return failf("T10HEAD const %ld", (long)(b));
            }
        }
        printf("CLOSED T10HEAD N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166912: T10 dip pair (paylen 68) */
    if ((n) <= (16738)) {
        if ((paylen) != (68)) {
            return failf("T10DIP paylen");
        }
        strcpy(_t807, _T10D1);
        strcpy(_t808, _T10D2);
        hex_of(pay, paylen, _t809);
        if (!((strcmp(_t809, ((n) == (16737)) ? _t807 : _t808) == 0))) {
            return failf("T10DIP lit");
        }
        printf("CLOSED T10DIP N=%ld\n", (long)(n));
        return 0;
    }

    /* T166919: T10A: 16-row tab b29,30,68-71 */
    if ((n) <= (16754)) {
        off = (((n) - (16739)));
        if ((paylen) != (72)) {
            return failf("T10A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10A lencode");
        }
        { uint8_t _b382[6];
        _b382[0] = (uint8_t)((pay[29]));
        _b382[1] = (uint8_t)((pay[30]));
        _b382[2] = (uint8_t)((pay[68]));
        _b382[3] = (uint8_t)((pay[69]));
        _b382[4] = (uint8_t)((pay[70]));
        _b382[5] = (uint8_t)((pay[71]));
        hex_of(_b382, 6, _t810); }
        strcpy(_t811, _T10AT[off]);
        if (!((strcmp(_t810, _t811) == 0))) {
            return failf("T10A tab");
        }
        for (long _i383 = 0; _i383 < _T10AC_N; _i383++) {
            b = _T10AC[_i383][0]; v = _T10AC[_i383][1];
            if (((pay[b])) != (v)) {
                return failf("T10A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166934: T10 band head: 10-row tab b28-31,64-67 */
    if ((n) <= (16764)) {
        off = (((n) - (16755)));
        if ((paylen) != (68)) {
            return failf("T10BH paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10BH lencode");
        }
        { uint8_t _b384[8];
        _b384[0] = (uint8_t)((pay[28]));
        _b384[1] = (uint8_t)((pay[29]));
        _b384[2] = (uint8_t)((pay[30]));
        _b384[3] = (uint8_t)((pay[31]));
        _b384[4] = (uint8_t)((pay[64]));
        _b384[5] = (uint8_t)((pay[65]));
        _b384[6] = (uint8_t)((pay[66]));
        _b384[7] = (uint8_t)((pay[67]));
        hex_of(_b384, 8, _t812); }
        strcpy(_t813, _T10BHT[off]);
        if (!((strcmp(_t812, _t813) == 0))) {
            return failf("T10BH tab");
        }
        for (long _i385 = 0; _i385 < _T10BHC_N; _i385++) {
            b = _T10BHC[_i385][0]; v = _T10BHC[_i385][1];
            if (((pay[b])) != (v)) {
                return failf("T10BH const %ld", (long)(b));
            }
        }
        printf("CLOSED T10BH N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166949: T10 band Q: 4x16 tab + 8B words + b5 */
    if ((n) <= (16828)) {
        off = (((n) - (16765)));
        if ((paylen) != (68)) {
            return failf("T10BQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10BQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((2) + ((q) >= (1) || (m) >= (3))))) {
            return failf("T10BQ b5");
        }
        { uint8_t _b386[8];
        _b386[0] = (uint8_t)((pay[28]));
        _b386[1] = (uint8_t)((pay[29]));
        _b386[2] = (uint8_t)((pay[30]));
        _b386[3] = (uint8_t)((pay[31]));
        _b386[4] = (uint8_t)((pay[64]));
        _b386[5] = (uint8_t)((pay[65]));
        _b386[6] = (uint8_t)((pay[66]));
        _b386[7] = (uint8_t)((pay[67]));
        hex_of(_b386, 8, _t814); }
        strcpy(blk, _t814);
        strcpy(_t815, blk);
        strcpy(_t816, _T10BQB[q]);
        if (!((strcmp(_t815, _t816) == 0))) {
            return failf("T10BQ blk");
        }
        { uint8_t _b387[8];
        _b387[0] = (uint8_t)((pay[2]));
        _b387[1] = (uint8_t)((pay[3]));
        _b387[2] = (uint8_t)((pay[32]));
        _b387[3] = (uint8_t)((pay[33]));
        _b387[4] = (uint8_t)((pay[34]));
        _b387[5] = (uint8_t)((pay[35]));
        _b387[6] = (uint8_t)((pay[40]));
        _b387[7] = (uint8_t)((pay[41]));
        hex_of(_b387, 8, _t817); }
        strcpy(_t818, _T10BQT[m]);
        if (!((strcmp(_t817, _t818) == 0))) {
            return failf("T10BQ tab");
        }
        for (long _i388 = 0; _i388 < _T10BQC_N; _i388++) {
            b = _T10BQC[_i388][0]; v = _T10BQC[_i388][1];
            if (((pay[b])) != (v)) {
                return failf("T10BQC const %ld", (long)(b));
            }
        }
        printf("CLOSED T10BQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166972: T10B: 16-row tab b44,68-71 */
    if ((n) <= (16844)) {
        off = (((n) - (16829)));
        if ((paylen) != (72)) {
            return failf("T10B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10B lencode");
        }
        { uint8_t _b389[5];
        _b389[0] = (uint8_t)((pay[44]));
        _b389[1] = (uint8_t)((pay[68]));
        _b389[2] = (uint8_t)((pay[69]));
        _b389[3] = (uint8_t)((pay[70]));
        _b389[4] = (uint8_t)((pay[71]));
        hex_of(_b389, 5, _t819); }
        strcpy(_t820, _T10BT[off]);
        if (!((strcmp(_t819, _t820) == 0))) {
            return failf("T10B tab");
        }
        for (long _i390 = 0; _i390 < _T10BC_N; _i390++) {
            b = _T10BC[_i390][0]; v = _T10BC[_i390][1];
            if (((pay[b])) != (v)) {
                return failf("T10B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T166987: T10Q: 15x16 T10BT tab + BQT words + q-words */
    if ((n) <= (17084)) {
        off = (((n) - (16845)));
        if ((paylen) != (72)) {
            return failf("T10Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10QB5[q])) + ((m) >= (3) && (((q) == (3)) || ((q) == (11))))))) {
            return failf("T10Q b5");
        }
        if (((pay[11])) != ((_T10QB1[q])) || ((pay[40])) != ((_T10QB4[q]))) {
            return failf("T10Q w1");
        }
        if (((pay[41])) != ((_T10QB41[q]))) {
            return failf("T10Q w2");
        }
        strcpy(_t821, _T10BQT[((q) + (1))]);
        strcpy(_w, _t821);
        { uint8_t _b391[5];
        _b391[0] = (uint8_t)((pay[10]));
        _b391[1] = (uint8_t)((pay[36]));
        _b391[2] = (uint8_t)((pay[37]));
        _b391[3] = (uint8_t)((pay[38]));
        _b391[4] = (uint8_t)((pay[39]));
        hex_of(_b391, 5, _t822); }
        { long _n = ((2) - (0)); memcpy(_t823, ((_w) + (0)), _n); _t823[_n] = 0; }
        { long _n = ((12) - (4)); memcpy(_t824, ((_w) + (4)), _n); _t824[_n] = 0; }
        strcat(_t823, _t824);
        if (!((strcmp(_t822, _t823) == 0))) {
            return failf("T10Q blk");
        }
        { uint8_t _b392[5];
        _b392[0] = (uint8_t)((pay[44]));
        _b392[1] = (uint8_t)((pay[68]));
        _b392[2] = (uint8_t)((pay[69]));
        _b392[3] = (uint8_t)((pay[70]));
        _b392[4] = (uint8_t)((pay[71]));
        hex_of(_b392, 5, _t825); }
        strcpy(_t826, _T10BT[m]);
        if (!((strcmp(_t825, _t826) == 0))) {
            return failf("T10Q tab");
        }
        for (long _i393 = 0; _i393 < _T10QQC_N; _i393++) {
            b = _T10QQC[_i393][0]; v = _T10QQC[_i393][1];
            if (((pay[b])) != (v)) {
                return failf("T10Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167014: T10 dip-2 pair (paylen 68) */
    if ((n) <= (17086)) {
        if ((paylen) != (68)) {
            return failf("T10E paylen");
        }
        strcpy(_t827, _T10E1);
        strcpy(_t828, _T10E2);
        hex_of(pay, paylen, _t829);
        if (!((strcmp(_t829, ((n) == (17085)) ? _t827 : _t828) == 0))) {
            return failf("T10E lit");
        }
        printf("CLOSED T10E N=%ld\n", (long)(n));
        return 0;
    }

    /* T167021: T10C: 16-row tab b53-59 */
    if ((n) <= (17102)) {
        off = (((n) - (17087)));
        if ((paylen) != (72)) {
            return failf("T10C paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10C lencode");
        }
        { uint8_t _b394[7];
        _b394[0] = (uint8_t)((pay[53]));
        _b394[1] = (uint8_t)((pay[54]));
        _b394[2] = (uint8_t)((pay[55]));
        _b394[3] = (uint8_t)((pay[56]));
        _b394[4] = (uint8_t)((pay[57]));
        _b394[5] = (uint8_t)((pay[58]));
        _b394[6] = (uint8_t)((pay[59]));
        hex_of(_b394, 7, _t830); }
        strcpy(_t831, _T10CT[off]);
        if (!((strcmp(_t830, _t831) == 0))) {
            return failf("T10C tab");
        }
        for (long _i395 = 0; _i395 < _T10CC_N; _i395++) {
            b = _T10CC[_i395][0]; v = _T10CC[_i395][1];
            if (((pay[b])) != (v)) {
                return failf("T10C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167036: T10 band-2: 10-row tab b3,52-55,64-67 */
    if ((n) <= (17112)) {
        off = (((n) - (17103)));
        if ((paylen) != (68)) {
            return failf("T10EH paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10EH lencode");
        }
        { uint8_t _b396[9];
        _b396[0] = (uint8_t)((pay[3]));
        _b396[1] = (uint8_t)((pay[52]));
        _b396[2] = (uint8_t)((pay[53]));
        _b396[3] = (uint8_t)((pay[54]));
        _b396[4] = (uint8_t)((pay[55]));
        _b396[5] = (uint8_t)((pay[64]));
        _b396[6] = (uint8_t)((pay[65]));
        _b396[7] = (uint8_t)((pay[66]));
        _b396[8] = (uint8_t)((pay[67]));
        hex_of(_b396, 9, _t832); }
        strcpy(_t833, _T10EHT[off]);
        if (!((strcmp(_t832, _t833) == 0))) {
            return failf("T10EH tab");
        }
        for (long _i397 = 0; _i397 < _T10EHC_N; _i397++) {
            b = _T10EHC[_i397][0]; v = _T10EHC[_i397][1];
            if (((pay[b])) != (v)) {
                return failf("T10EH const %ld", (long)(b));
            }
        }
        printf("CLOSED T10EH N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167052: T10Q2: 4x16 tab b5,6,60-63 + 8B words + b5 */
    if ((n) <= (17176)) {
        off = (((n) - (17113)));
        if ((paylen) != (72)) {
            return failf("T10Q2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10Q2 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        strcpy(_t834, _T10Q2T[m]);
        strcpy(_o, _t834);
        if (((pay[5])) != (((hexval(((_o) + (0)), ((2) - (0)))) + ((q) == (3) || ((q) == (2) && (m) >= (7)))))) {
            return failf("T10Q2 b5");
        }
        { uint8_t _b398[5];
        _b398[0] = (uint8_t)((pay[6]));
        _b398[1] = (uint8_t)((pay[60]));
        _b398[2] = (uint8_t)((pay[61]));
        _b398[3] = (uint8_t)((pay[62]));
        _b398[4] = (uint8_t)((pay[63]));
        hex_of(_b398, 5, _t835); }
        strcpy(_t836, ((_o) + (2)));
        if (!((strcmp(_t835, _t836) == 0))) {
            return failf("T10Q2 tab");
        }
        { uint8_t _b399[8];
        _b399[0] = (uint8_t)((pay[56]));
        _b399[1] = (uint8_t)((pay[57]));
        _b399[2] = (uint8_t)((pay[58]));
        _b399[3] = (uint8_t)((pay[59]));
        _b399[4] = (uint8_t)((pay[68]));
        _b399[5] = (uint8_t)((pay[69]));
        _b399[6] = (uint8_t)((pay[70]));
        _b399[7] = (uint8_t)((pay[71]));
        hex_of(_b399, 8, _t837); }
        strcpy(blk, _t837);
        strcpy(_t838, blk);
        strcpy(_t839, _T10Q2B[q]);
        if (!((strcmp(_t838, _t839) == 0))) {
            return failf("T10Q2 blk");
        }
        for (long _i400 = 0; _i400 < _T10Q2C_N; _i400++) {
            b = _T10Q2C[_i400][0]; v = _T10Q2C[_i400][1];
            if (((pay[b])) != (v)) {
                return failf("T10Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167077: T10S: 16x16 storm m-tab + q-tab(shares Q2T words) */
    if ((n) <= (17432)) {
        off = (((n) - (17177)));
        if ((paylen) != (72)) {
            return failf("T10S paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10S lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b401[6];
        _b401[0] = (uint8_t)((pay[13]));
        _b401[1] = (uint8_t)((pay[14]));
        _b401[2] = (uint8_t)((pay[64]));
        _b401[3] = (uint8_t)((pay[65]));
        _b401[4] = (uint8_t)((pay[66]));
        _b401[5] = (uint8_t)((pay[67]));
        hex_of(_b401, 6, _t840); }
        strcpy(_t841, _T10SM[m]);
        if (!((strcmp(_t840, _t841) == 0))) {
            return failf("T10S mtab");
        }
        if (((pay[5])) != ((((_T10SB5[q])) + ((((q) == (6)) || ((q) == (14))) && (m) >= (7))))) {
            return failf("T10S b5");
        }
        { uint8_t _b402[5];
        _b402[0] = (uint8_t)((pay[6]));
        _b402[1] = (uint8_t)((pay[60]));
        _b402[2] = (uint8_t)((pay[61]));
        _b402[3] = (uint8_t)((pay[62]));
        _b402[4] = (uint8_t)((pay[63]));
        hex_of(_b402, 5, _t842); }
        strcpy(_t843, ((_T10Q2T[q]) + (2)));
        if (!((strcmp(_t842, _t843) == 0))) {
            return failf("T10S qtab");
        }
        for (long _i403 = 0; _i403 < _T10SC_N; _i403++) {
            b = _T10SC[_i403][0]; v = _T10SC[_i403][1];
            if (((pay[b])) != (v)) {
                return failf("T10S const %ld", (long)(b));
            }
        }
        printf("CLOSED T10S N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167099: T10D33: singleton 68B dip */
    if ((n) <= (17433)) {
        if ((paylen) != (68)) {
            return failf("T10D33 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10D33 lencode");
        }
        for (long _i404 = 0; _i404 < _T10D33C_N; _i404++) {
            b = _T10D33C[_i404][0]; v = _T10D33C[_i404][1];
            if (((pay[b])) != (v)) {
                return failf("T10D33 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10D33 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167110: T10P0: singleton P-head row b0=02 */
    if ((n) <= (17434)) {
        if ((paylen) != (72)) {
            return failf("T10P0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P0 lencode");
        }
        for (long _i405 = 0; _i405 < _T10P0C_N; _i405++) {
            b = _T10P0C[_i405][0]; v = _T10P0C[_i405][1];
            if (((pay[b])) != (v)) {
                return failf("T10P0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167121: T10PA: 16-row b0=2f tab b9-11,17-21 */
    if ((n) <= (17450)) {
        off = (((n) - (17435)));
        if ((paylen) != (72)) {
            return failf("T10PA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PA lencode");
        }
        { uint8_t _b406[8];
        _b406[0] = (uint8_t)((pay[9]));
        _b406[1] = (uint8_t)((pay[10]));
        _b406[2] = (uint8_t)((pay[11]));
        _b406[3] = (uint8_t)((pay[17]));
        _b406[4] = (uint8_t)((pay[18]));
        _b406[5] = (uint8_t)((pay[19]));
        _b406[6] = (uint8_t)((pay[20]));
        _b406[7] = (uint8_t)((pay[21]));
        hex_of(_b406, 8, _t844); }
        strcpy(_t845, _T10PA[off]);
        if (!((strcmp(_t844, _t845) == 0))) {
            return failf("T10PA tab");
        }
        for (long _i407 = 0; _i407 < _T10PAC_N; _i407++) {
            b = _T10PAC[_i407][0]; v = _T10PAC[_i407][1];
            if (((pay[b])) != (v)) {
                return failf("T10PA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167136: T10PB: 10-row b0=01 tab b9,10,17-19,68-71 */
    if ((n) <= (17460)) {
        off = (((n) - (17451)));
        if ((paylen) != (72)) {
            return failf("T10PB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PB lencode");
        }
        { uint8_t _b408[9];
        _b408[0] = (uint8_t)((pay[9]));
        _b408[1] = (uint8_t)((pay[10]));
        _b408[2] = (uint8_t)((pay[17]));
        _b408[3] = (uint8_t)((pay[18]));
        _b408[4] = (uint8_t)((pay[19]));
        _b408[5] = (uint8_t)((pay[68]));
        _b408[6] = (uint8_t)((pay[69]));
        _b408[7] = (uint8_t)((pay[70]));
        _b408[8] = (uint8_t)((pay[71]));
        hex_of(_b408, 9, _t846); }
        strcpy(_t847, _T10PB[off]);
        if (!((strcmp(_t846, _t847) == 0))) {
            return failf("T10PB tab");
        }
        for (long _i409 = 0; _i409 < _T10PBC_N; _i409++) {
            b = _T10PBC[_i409][0]; v = _T10PBC[_i409][1];
            if (((pay[b])) != (v)) {
                return failf("T10PB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167152: T10P2Q: 4x16 m-tab b20-22,68-71 + q b9,10,17-19,64-67 */
    if ((n) <= (17524)) {
        off = (((n) - (17461)));
        if ((paylen) != (72)) {
            return failf("T10P2Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P2Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b410[7];
        _b410[0] = (uint8_t)((pay[20]));
        _b410[1] = (uint8_t)((pay[21]));
        _b410[2] = (uint8_t)((pay[22]));
        _b410[3] = (uint8_t)((pay[68]));
        _b410[4] = (uint8_t)((pay[69]));
        _b410[5] = (uint8_t)((pay[70]));
        _b410[6] = (uint8_t)((pay[71]));
        hex_of(_b410, 7, _t848); }
        strcpy(_t849, _T10P2M[m]);
        if (!((strcmp(_t848, _t849) == 0))) {
            return failf("T10P2Q mtab");
        }
        { uint8_t _b411[9];
        _b411[0] = (uint8_t)((pay[9]));
        _b411[1] = (uint8_t)((pay[10]));
        _b411[2] = (uint8_t)((pay[17]));
        _b411[3] = (uint8_t)((pay[18]));
        _b411[4] = (uint8_t)((pay[19]));
        _b411[5] = (uint8_t)((pay[64]));
        _b411[6] = (uint8_t)((pay[65]));
        _b411[7] = (uint8_t)((pay[66]));
        _b411[8] = (uint8_t)((pay[67]));
        hex_of(_b411, 9, _t850); }
        strcpy(_t851, _T10P2Q[q]);
        if (!((strcmp(_t850, _t851) == 0))) {
            return failf("T10P2Q qtab");
        }
        for (long _i412 = 0; _i412 < _T10P2QC_N; _i412++) {
            b = _T10P2QC[_i412][0]; v = _T10P2QC[_i412][1];
            if (((pay[b])) != (v)) {
                return failf("T10P2Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P2Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167173: T10R: 16x16 m-tab b24,25,68-71 + q=P2M b20-22,64-67 */
    if ((n) <= (17780)) {
        off = (((n) - (17525)));
        if ((paylen) != (72)) {
            return failf("T10R paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10RB5[q])) + ((((q) == (0)) || ((q) == (8))) && (m) >= (11))))) {
            return failf("T10R b5");
        }
        { uint8_t _b413[6];
        _b413[0] = (uint8_t)((pay[24]));
        _b413[1] = (uint8_t)((pay[25]));
        _b413[2] = (uint8_t)((pay[68]));
        _b413[3] = (uint8_t)((pay[69]));
        _b413[4] = (uint8_t)((pay[70]));
        _b413[5] = (uint8_t)((pay[71]));
        hex_of(_b413, 6, _t852); }
        strcpy(_t853, _T10RM[m]);
        if (!((strcmp(_t852, _t853) == 0))) {
            return failf("T10R mtab");
        }
        { uint8_t _b414[7];
        _b414[0] = (uint8_t)((pay[20]));
        _b414[1] = (uint8_t)((pay[21]));
        _b414[2] = (uint8_t)((pay[22]));
        _b414[3] = (uint8_t)((pay[64]));
        _b414[4] = (uint8_t)((pay[65]));
        _b414[5] = (uint8_t)((pay[66]));
        _b414[6] = (uint8_t)((pay[67]));
        hex_of(_b414, 7, _t854); }
        strcpy(_t855, _T10P2M[q]);
        if (!((strcmp(_t854, _t855) == 0))) {
            return failf("T10R qtab");
        }
        for (long _i415 = 0; _i415 < _T10RC_N; _i415++) {
            b = _T10RC[_i415][0]; v = _T10RC[_i415][1];
            if (((pay[b])) != (v)) {
                return failf("T10R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167195: T10D81: singleton 68B dip */
    if ((n) <= (17781)) {
        if ((paylen) != (68)) {
            return failf("T10D81 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10D81 lencode");
        }
        for (long _i416 = 0; _i416 < _T10D81C_N; _i416++) {
            b = _T10D81C[_i416][0]; v = _T10D81C[_i416][1];
            if (((pay[b])) != (v)) {
                return failf("T10D81 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10D81 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167206: T10P30: singleton P-head row b0=0b */
    if ((n) <= (17782)) {
        if ((paylen) != (72)) {
            return failf("T10P30 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P30 lencode");
        }
        for (long _i417 = 0; _i417 < _T10P30C_N; _i417++) {
            b = _T10P30C[_i417][0]; v = _T10P30C[_i417][1];
            if (((pay[b])) != (v)) {
                return failf("T10P30 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P30 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167217: T10P3A: 16-row tab b0,5,11,37-41 */
    if ((n) <= (17798)) {
        off = (((n) - (17783)));
        if ((paylen) != (72)) {
            return failf("T10P3A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P3A lencode");
        }
        { uint8_t _b418[8];
        _b418[0] = (uint8_t)((pay[0]));
        _b418[1] = (uint8_t)((pay[5]));
        _b418[2] = (uint8_t)((pay[11]));
        _b418[3] = (uint8_t)((pay[37]));
        _b418[4] = (uint8_t)((pay[38]));
        _b418[5] = (uint8_t)((pay[39]));
        _b418[6] = (uint8_t)((pay[40]));
        _b418[7] = (uint8_t)((pay[41]));
        hex_of(_b418, 8, _t856); }
        strcpy(_t857, _T10P3A[off]);
        if (!((strcmp(_t856, _t857) == 0))) {
            return failf("T10P3A tab");
        }
        for (long _i419 = 0; _i419 < _T10P3AC_N; _i419++) {
            b = _T10P3AC[_i419][0]; v = _T10P3AC[_i419][1];
            if (((pay[b])) != (v)) {
                return failf("T10P3A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P3A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167232: T10P3B: 10-row b0=09 tab b11,40-47 */
    if ((n) <= (17808)) {
        off = (((n) - (17799)));
        if ((paylen) != (72)) {
            return failf("T10P3B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P3B lencode");
        }
        { uint8_t _b420[9];
        _b420[0] = (uint8_t)((pay[11]));
        _b420[1] = (uint8_t)((pay[40]));
        _b420[2] = (uint8_t)((pay[41]));
        _b420[3] = (uint8_t)((pay[42]));
        _b420[4] = (uint8_t)((pay[43]));
        _b420[5] = (uint8_t)((pay[44]));
        _b420[6] = (uint8_t)((pay[45]));
        _b420[7] = (uint8_t)((pay[46]));
        _b420[8] = (uint8_t)((pay[47]));
        hex_of(_b420, 9, _t858); }
        strcpy(_t859, _T10P3B[off]);
        if (!((strcmp(_t858, _t859) == 0))) {
            return failf("T10P3B tab");
        }
        for (long _i421 = 0; _i421 < _T10P3BC_N; _i421++) {
            b = _T10P3BC[_i421][0]; v = _T10P3BC[_i421][1];
            if (((pay[b])) != (v)) {
                return failf("T10P3B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P3B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167248: T10P3Q: 4x16 m-tab b48,68-71 + q b11,40-47 */
    if ((n) <= (17872)) {
        off = (((n) - (17809)));
        if ((paylen) != (72)) {
            return failf("T10P3Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P3Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b422[5];
        _b422[0] = (uint8_t)((pay[48]));
        _b422[1] = (uint8_t)((pay[68]));
        _b422[2] = (uint8_t)((pay[69]));
        _b422[3] = (uint8_t)((pay[70]));
        _b422[4] = (uint8_t)((pay[71]));
        hex_of(_b422, 5, _t860); }
        strcpy(_t861, _T10P3M[m]);
        if (!((strcmp(_t860, _t861) == 0))) {
            return failf("T10P3Q mtab");
        }
        { uint8_t _b423[9];
        _b423[0] = (uint8_t)((pay[11]));
        _b423[1] = (uint8_t)((pay[40]));
        _b423[2] = (uint8_t)((pay[41]));
        _b423[3] = (uint8_t)((pay[42]));
        _b423[4] = (uint8_t)((pay[43]));
        _b423[5] = (uint8_t)((pay[44]));
        _b423[6] = (uint8_t)((pay[45]));
        _b423[7] = (uint8_t)((pay[46]));
        _b423[8] = (uint8_t)((pay[47]));
        hex_of(_b423, 9, _t862); }
        strcpy(_t863, _T10P3Q[q]);
        if (!((strcmp(_t862, _t863) == 0))) {
            return failf("T10P3Q qtab");
        }
        for (long _i424 = 0; _i424 < _T10P3QC_N; _i424++) {
            b = _T10P3QC[_i424][0]; v = _T10P3QC[_i424][1];
            if (((pay[b])) != (v)) {
                return failf("T10P3Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P3Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167269: T10R2: 16x16 m-tab b53,54,68-71 + q=P3M b48,64-67 */
    if ((n) <= (18128)) {
        off = (((n) - (17873)));
        if ((paylen) != (72)) {
            return failf("T10R2 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R2 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R2B5[q])) + ((((q) == (2)) || ((q) == (10))) && (m) >= (15))))) {
            return failf("T10R2 b5");
        }
        { uint8_t _b425[6];
        _b425[0] = (uint8_t)((pay[53]));
        _b425[1] = (uint8_t)((pay[54]));
        _b425[2] = (uint8_t)((pay[68]));
        _b425[3] = (uint8_t)((pay[69]));
        _b425[4] = (uint8_t)((pay[70]));
        _b425[5] = (uint8_t)((pay[71]));
        hex_of(_b425, 6, _t864); }
        strcpy(_t865, _T10R2M[m]);
        if (!((strcmp(_t864, _t865) == 0))) {
            return failf("T10R2 mtab");
        }
        { uint8_t _b426[5];
        _b426[0] = (uint8_t)((pay[48]));
        _b426[1] = (uint8_t)((pay[64]));
        _b426[2] = (uint8_t)((pay[65]));
        _b426[3] = (uint8_t)((pay[66]));
        _b426[4] = (uint8_t)((pay[67]));
        hex_of(_b426, 5, _t866); }
        strcpy(_t867, _T10P3M[q]);
        if (!((strcmp(_t866, _t867) == 0))) {
            return failf("T10R2 qtab");
        }
        for (long _i427 = 0; _i427 < _T10R2C_N; _i427++) {
            b = _T10R2C[_i427][0]; v = _T10R2C[_i427][1];
            if (((pay[b])) != (v)) {
                return failf("T10R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167291: T10D29: singleton 68B dip */
    if ((n) <= (18129)) {
        if ((paylen) != (68)) {
            return failf("T10D29 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10D29 lencode");
        }
        for (long _i428 = 0; _i428 < _T10D29C_N; _i428++) {
            b = _T10D29C[_i428][0]; v = _T10D29C[_i428][1];
            if (((pay[b])) != (v)) {
                return failf("T10D29 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10D29 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167302: T10P40: singleton P-head row b0=22 */
    if ((n) <= (18130)) {
        if ((paylen) != (72)) {
            return failf("T10P40 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P40 lencode");
        }
        for (long _i429 = 0; _i429 < _T10P40C_N; _i429++) {
            b = _T10P40C[_i429][0]; v = _T10P40C[_i429][1];
            if (((pay[b])) != (v)) {
                return failf("T10P40 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P40 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167313: T10P4A: 16-row tab b5,6,60-63 */
    if ((n) <= (18146)) {
        off = (((n) - (18131)));
        if ((paylen) != (72)) {
            return failf("T10P4A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P4A lencode");
        }
        { uint8_t _b430[6];
        _b430[0] = (uint8_t)((pay[5]));
        _b430[1] = (uint8_t)((pay[6]));
        _b430[2] = (uint8_t)((pay[60]));
        _b430[3] = (uint8_t)((pay[61]));
        _b430[4] = (uint8_t)((pay[62]));
        _b430[5] = (uint8_t)((pay[63]));
        hex_of(_b430, 6, _t868); }
        strcpy(_t869, _T10P4A[off]);
        if (!((strcmp(_t868, _t869) == 0))) {
            return failf("T10P4A tab");
        }
        for (long _i431 = 0; _i431 < _T10P4AC_N; _i431++) {
            b = _T10P4AC[_i431][0]; v = _T10P4AC[_i431][1];
            if (((pay[b])) != (v)) {
                return failf("T10P4A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P4A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167328: T10P4B: 10-row b0=11 tab b5-7,12,13,64-67 */
    if ((n) <= (18156)) {
        off = (((n) - (18147)));
        if ((paylen) != (72)) {
            return failf("T10P4B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P4B lencode");
        }
        { uint8_t _b432[9];
        _b432[0] = (uint8_t)((pay[5]));
        _b432[1] = (uint8_t)((pay[6]));
        _b432[2] = (uint8_t)((pay[7]));
        _b432[3] = (uint8_t)((pay[12]));
        _b432[4] = (uint8_t)((pay[13]));
        _b432[5] = (uint8_t)((pay[64]));
        _b432[6] = (uint8_t)((pay[65]));
        _b432[7] = (uint8_t)((pay[66]));
        _b432[8] = (uint8_t)((pay[67]));
        hex_of(_b432, 9, _t870); }
        strcpy(_t871, _T10P4B[off]);
        if (!((strcmp(_t870, _t871) == 0))) {
            return failf("T10P4B tab");
        }
        for (long _i433 = 0; _i433 < _T10P4BC_N; _i433++) {
            b = _T10P4BC[_i433][0]; v = _T10P4BC[_i433][1];
            if (((pay[b])) != (v)) {
                return failf("T10P4B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P4B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167344: T10P4Q: 4x16 m-tab b13,68-71 + q b5-9,64-67 */
    if ((n) <= (18220)) {
        off = (((n) - (18157)));
        if ((paylen) != (72)) {
            return failf("T10P4Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P4Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10P4B5[q])) + ((q) == (1) && (m) >= (3))))) {
            return failf("T10P4Q b5");
        }
        { uint8_t _b434[5];
        _b434[0] = (uint8_t)((pay[13]));
        _b434[1] = (uint8_t)((pay[68]));
        _b434[2] = (uint8_t)((pay[69]));
        _b434[3] = (uint8_t)((pay[70]));
        _b434[4] = (uint8_t)((pay[71]));
        hex_of(_b434, 5, _t872); }
        strcpy(_t873, _T10P4M[m]);
        if (!((strcmp(_t872, _t873) == 0))) {
            return failf("T10P4Q mtab");
        }
        { uint8_t _b435[8];
        _b435[0] = (uint8_t)((pay[6]));
        _b435[1] = (uint8_t)((pay[7]));
        _b435[2] = (uint8_t)((pay[8]));
        _b435[3] = (uint8_t)((pay[9]));
        _b435[4] = (uint8_t)((pay[64]));
        _b435[5] = (uint8_t)((pay[65]));
        _b435[6] = (uint8_t)((pay[66]));
        _b435[7] = (uint8_t)((pay[67]));
        hex_of(_b435, 8, _t874); }
        strcpy(_t875, _T10P4Q[q]);
        if (!((strcmp(_t874, _t875) == 0))) {
            return failf("T10P4Q qtab");
        }
        for (long _i436 = 0; _i436 < _T10P4QC_N; _i436++) {
            b = _T10P4QC[_i436][0]; v = _T10P4QC[_i436][1];
            if (((pay[b])) != (v)) {
                return failf("T10P4Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P4Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167366: T10R3: 16x16 m-tab b10,11,17-21 + q=P4M b13,68-71 */
    if ((n) <= (18476)) {
        off = (((n) - (18221)));
        if ((paylen) != (72)) {
            return failf("T10R3 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R3 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R3B5[q])) + ((((q) == (5)) || ((q) == (13))) && (m) >= (3))))) {
            return failf("T10R3 b5");
        }
        { uint8_t _b437[7];
        _b437[0] = (uint8_t)((pay[10]));
        _b437[1] = (uint8_t)((pay[11]));
        _b437[2] = (uint8_t)((pay[17]));
        _b437[3] = (uint8_t)((pay[18]));
        _b437[4] = (uint8_t)((pay[19]));
        _b437[5] = (uint8_t)((pay[20]));
        _b437[6] = (uint8_t)((pay[21]));
        hex_of(_b437, 7, _t876); }
        strcpy(_t877, _T10R3M[m]);
        if (!((strcmp(_t876, _t877) == 0))) {
            return failf("T10R3 mtab");
        }
        { uint8_t _b438[5];
        _b438[0] = (uint8_t)((pay[13]));
        _b438[1] = (uint8_t)((pay[68]));
        _b438[2] = (uint8_t)((pay[69]));
        _b438[3] = (uint8_t)((pay[70]));
        _b438[4] = (uint8_t)((pay[71]));
        hex_of(_b438, 5, _t878); }
        strcpy(_t879, _T10P4M[q]);
        if (!((strcmp(_t878, _t879) == 0))) {
            return failf("T10R3 qtab");
        }
        for (long _i439 = 0; _i439 < _T10R3C_N; _i439++) {
            b = _T10R3C[_i439][0]; v = _T10R3C[_i439][1];
            if (((pay[b])) != (v)) {
                return failf("T10R3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167388: T10D77: singleton 68B dip */
    if ((n) <= (18477)) {
        if ((paylen) != (68)) {
            return failf("T10D77 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10D77 lencode");
        }
        for (long _i440 = 0; _i440 < _T10D77C_N; _i440++) {
            b = _T10D77C[_i440][0]; v = _T10D77C[_i440][1];
            if (((pay[b])) != (v)) {
                return failf("T10D77 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10D77 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167399: T10P50: singleton P-head row b0=44 */
    if ((n) <= (18478)) {
        if ((paylen) != (72)) {
            return failf("T10P50 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P50 lencode");
        }
        for (long _i441 = 0; _i441 < _T10P50C_N; _i441++) {
            b = _T10P50C[_i441][0]; v = _T10P50C[_i441][1];
            if (((pay[b])) != (v)) {
                return failf("T10P50 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P50 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167410: T10P5A: 16-row tab b20,21,64-67 */
    if ((n) <= (18494)) {
        off = (((n) - (18479)));
        if ((paylen) != (72)) {
            return failf("T10P5A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P5A lencode");
        }
        { uint8_t _b442[6];
        _b442[0] = (uint8_t)((pay[20]));
        _b442[1] = (uint8_t)((pay[21]));
        _b442[2] = (uint8_t)((pay[64]));
        _b442[3] = (uint8_t)((pay[65]));
        _b442[4] = (uint8_t)((pay[66]));
        _b442[5] = (uint8_t)((pay[67]));
        hex_of(_b442, 6, _t880); }
        strcpy(_t881, _T10P5A[off]);
        if (!((strcmp(_t880, _t881) == 0))) {
            return failf("T10P5A tab");
        }
        for (long _i443 = 0; _i443 < _T10P5AC_N; _i443++) {
            b = _T10P5AC[_i443][0]; v = _T10P5AC[_i443][1];
            if (((pay[b])) != (v)) {
                return failf("T10P5A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P5A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167425: T10P5B: 10-row b0=22 tab b24-27,68-71 */
    if ((n) <= (18504)) {
        off = (((n) - (18495)));
        if ((paylen) != (72)) {
            return failf("T10P5B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P5B lencode");
        }
        { uint8_t _b444[8];
        _b444[0] = (uint8_t)((pay[24]));
        _b444[1] = (uint8_t)((pay[25]));
        _b444[2] = (uint8_t)((pay[26]));
        _b444[3] = (uint8_t)((pay[27]));
        _b444[4] = (uint8_t)((pay[68]));
        _b444[5] = (uint8_t)((pay[69]));
        _b444[6] = (uint8_t)((pay[70]));
        _b444[7] = (uint8_t)((pay[71]));
        hex_of(_b444, 8, _t882); }
        strcpy(_t883, _T10P5B[off]);
        if (!((strcmp(_t882, _t883) == 0))) {
            return failf("T10P5B tab");
        }
        for (long _i445 = 0; _i445 < _T10P5BC_N; _i445++) {
            b = _T10P5BC[_i445][0]; v = _T10P5BC[_i445][1];
            if (((pay[b])) != (v)) {
                return failf("T10P5B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P5B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167440: T10P5Q: 4x16 m-tab b29,30,68-71 + q b24-27,64-67 */
    if ((n) <= (18568)) {
        off = (((n) - (18505)));
        if ((paylen) != (72)) {
            return failf("T10P5Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P5Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((16) + ((q) == (3) && (m) >= (7))))) {
            return failf("T10P5Q b5");
        }
        { uint8_t _b446[6];
        _b446[0] = (uint8_t)((pay[29]));
        _b446[1] = (uint8_t)((pay[30]));
        _b446[2] = (uint8_t)((pay[68]));
        _b446[3] = (uint8_t)((pay[69]));
        _b446[4] = (uint8_t)((pay[70]));
        _b446[5] = (uint8_t)((pay[71]));
        hex_of(_b446, 6, _t884); }
        strcpy(_t885, _T10P5M[m]);
        if (!((strcmp(_t884, _t885) == 0))) {
            return failf("T10P5Q mtab");
        }
        { uint8_t _b447[8];
        _b447[0] = (uint8_t)((pay[24]));
        _b447[1] = (uint8_t)((pay[25]));
        _b447[2] = (uint8_t)((pay[26]));
        _b447[3] = (uint8_t)((pay[27]));
        _b447[4] = (uint8_t)((pay[64]));
        _b447[5] = (uint8_t)((pay[65]));
        _b447[6] = (uint8_t)((pay[66]));
        _b447[7] = (uint8_t)((pay[67]));
        hex_of(_b447, 8, _t886); }
        strcpy(_t887, _T10P5Q[q]);
        if (!((strcmp(_t886, _t887) == 0))) {
            return failf("T10P5Q qtab");
        }
        for (long _i448 = 0; _i448 < _T10P5QC_N; _i448++) {
            b = _T10P5QC[_i448][0]; v = _T10P5QC[_i448][1];
            if (((pay[b])) != (v)) {
                return failf("T10P5Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P5Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167462: T10R4: 16x16 m-tab b14,15,32-37 + q=P5M b29,30,68-71 */
    if ((n) <= (18824)) {
        off = (((n) - (18569)));
        if ((paylen) != (72)) {
            return failf("T10R4 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R4 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R4B5[q])) + ((((q) == (7)) || ((q) == (15))) && (m) >= (7))))) {
            return failf("T10R4 b5");
        }
        { uint8_t _b449[8];
        _b449[0] = (uint8_t)((pay[14]));
        _b449[1] = (uint8_t)((pay[15]));
        _b449[2] = (uint8_t)((pay[32]));
        _b449[3] = (uint8_t)((pay[33]));
        _b449[4] = (uint8_t)((pay[34]));
        _b449[5] = (uint8_t)((pay[35]));
        _b449[6] = (uint8_t)((pay[36]));
        _b449[7] = (uint8_t)((pay[37]));
        hex_of(_b449, 8, _t888); }
        strcpy(_t889, _T10R4M[m]);
        if (!((strcmp(_t888, _t889) == 0))) {
            return failf("T10R4 mtab");
        }
        { uint8_t _b450[6];
        _b450[0] = (uint8_t)((pay[29]));
        _b450[1] = (uint8_t)((pay[30]));
        _b450[2] = (uint8_t)((pay[68]));
        _b450[3] = (uint8_t)((pay[69]));
        _b450[4] = (uint8_t)((pay[70]));
        _b450[5] = (uint8_t)((pay[71]));
        hex_of(_b450, 6, _t890); }
        strcpy(_t891, _T10P5M[q]);
        if (!((strcmp(_t890, _t891) == 0))) {
            return failf("T10R4 qtab");
        }
        for (long _i451 = 0; _i451 < _T10R4C_N; _i451++) {
            b = _T10R4C[_i451][0]; v = _T10R4C[_i451][1];
            if (((pay[b])) != (v)) {
                return failf("T10R4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167484: T10P60: singleton P-head row b0=01 */
    if ((n) <= (18825)) {
        if ((paylen) != (72)) {
            return failf("T10P60 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P60 lencode");
        }
        for (long _i452 = 0; _i452 < _T10P60C_N; _i452++) {
            b = _T10P60C[_i452][0]; v = _T10P60C[_i452][1];
            if (((pay[b])) != (v)) {
                return failf("T10P60 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P60 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167495: T10P61: singleton P-head row b0=80 */
    if ((n) <= (18826)) {
        if ((paylen) != (72)) {
            return failf("T10P61 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P61 lencode");
        }
        for (long _i453 = 0; _i453 < _T10P61C_N; _i453++) {
            b = _T10P61C[_i453][0]; v = _T10P61C[_i453][1];
            if (((pay[b])) != (v)) {
                return failf("T10P61 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P61 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167506: T10P6A: 16-row tab b44,45,64-67 */
    if ((n) <= (18842)) {
        off = (((n) - (18827)));
        if ((paylen) != (72)) {
            return failf("T10P6A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P6A lencode");
        }
        { uint8_t _b454[6];
        _b454[0] = (uint8_t)((pay[44]));
        _b454[1] = (uint8_t)((pay[45]));
        _b454[2] = (uint8_t)((pay[64]));
        _b454[3] = (uint8_t)((pay[65]));
        _b454[4] = (uint8_t)((pay[66]));
        _b454[5] = (uint8_t)((pay[67]));
        hex_of(_b454, 6, _t892); }
        strcpy(_t893, _T10P6A[off]);
        if (!((strcmp(_t892, _t893) == 0))) {
            return failf("T10P6A tab");
        }
        for (long _i455 = 0; _i455 < _T10P6AC_N; _i455++) {
            b = _T10P6AC[_i455][0]; v = _T10P6AC[_i455][1];
            if (((pay[b])) != (v)) {
                return failf("T10P6A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P6A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167521: T10P6B: 10-row b0=43 tab b48-51,68-71 */
    if ((n) <= (18852)) {
        off = (((n) - (18843)));
        if ((paylen) != (72)) {
            return failf("T10P6B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P6B lencode");
        }
        { uint8_t _b456[8];
        _b456[0] = (uint8_t)((pay[48]));
        _b456[1] = (uint8_t)((pay[49]));
        _b456[2] = (uint8_t)((pay[50]));
        _b456[3] = (uint8_t)((pay[51]));
        _b456[4] = (uint8_t)((pay[68]));
        _b456[5] = (uint8_t)((pay[69]));
        _b456[6] = (uint8_t)((pay[70]));
        _b456[7] = (uint8_t)((pay[71]));
        hex_of(_b456, 8, _t894); }
        strcpy(_t895, _T10P6B[off]);
        if (!((strcmp(_t894, _t895) == 0))) {
            return failf("T10P6B tab");
        }
        for (long _i457 = 0; _i457 < _T10P6BC_N; _i457++) {
            b = _T10P6BC[_i457][0]; v = _T10P6BC[_i457][1];
            if (((pay[b])) != (v)) {
                return failf("T10P6B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P6B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167536: T10P6Q: 4x16 m-tab b53,54,68-71 + q b48-51,64-67 */
    if ((n) <= (18916)) {
        off = (((n) - (18853)));
        if ((paylen) != (72)) {
            return failf("T10P6Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P6Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (19)) {
            return failf("T10P6Q b5");
        }
        { uint8_t _b458[6];
        _b458[0] = (uint8_t)((pay[53]));
        _b458[1] = (uint8_t)((pay[54]));
        _b458[2] = (uint8_t)((pay[68]));
        _b458[3] = (uint8_t)((pay[69]));
        _b458[4] = (uint8_t)((pay[70]));
        _b458[5] = (uint8_t)((pay[71]));
        hex_of(_b458, 6, _t896); }
        strcpy(_t897, _T10P6M[m]);
        if (!((strcmp(_t896, _t897) == 0))) {
            return failf("T10P6Q mtab");
        }
        { uint8_t _b459[8];
        _b459[0] = (uint8_t)((pay[48]));
        _b459[1] = (uint8_t)((pay[49]));
        _b459[2] = (uint8_t)((pay[50]));
        _b459[3] = (uint8_t)((pay[51]));
        _b459[4] = (uint8_t)((pay[64]));
        _b459[5] = (uint8_t)((pay[65]));
        _b459[6] = (uint8_t)((pay[66]));
        _b459[7] = (uint8_t)((pay[67]));
        hex_of(_b459, 8, _t898); }
        strcpy(_t899, _T10P6Q[q]);
        if (!((strcmp(_t898, _t899) == 0))) {
            return failf("T10P6Q qtab");
        }
        for (long _i460 = 0; _i460 < _T10P6QC_N; _i460++) {
            b = _T10P6QC[_i460][0]; v = _T10P6QC[_i460][1];
            if (((pay[b])) != (v)) {
                return failf("T10P6Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P6Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167558: T10R5: 16x16 m-tab b6,56-59 + b5tab + q=P6M */
    if ((n) <= (19172)) {
        off = (((n) - (18917)));
        if ((paylen) != (72)) {
            return failf("T10R5 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R5 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((((((_T10R5B5[m])) + ((q) >= (2)))) + ((q) >= (10)))) + ((((q) == (1)) || ((q) == (9))) && (m) >= (11))))) {
            return failf("T10R5 b5");
        }
        { uint8_t _b461[5];
        _b461[0] = (uint8_t)((pay[6]));
        _b461[1] = (uint8_t)((pay[56]));
        _b461[2] = (uint8_t)((pay[57]));
        _b461[3] = (uint8_t)((pay[58]));
        _b461[4] = (uint8_t)((pay[59]));
        hex_of(_b461, 5, _t900); }
        strcpy(_t901, _T10R5M[m]);
        if (!((strcmp(_t900, _t901) == 0))) {
            return failf("T10R5 mtab");
        }
        { uint8_t _b462[6];
        _b462[0] = (uint8_t)((pay[53]));
        _b462[1] = (uint8_t)((pay[54]));
        _b462[2] = (uint8_t)((pay[68]));
        _b462[3] = (uint8_t)((pay[69]));
        _b462[4] = (uint8_t)((pay[70]));
        _b462[5] = (uint8_t)((pay[71]));
        hex_of(_b462, 6, _t902); }
        strcpy(_t903, _T10P6M[q]);
        if (!((strcmp(_t902, _t903) == 0))) {
            return failf("T10R5 qtab");
        }
        for (long _i463 = 0; _i463 < _T10R5C_N; _i463++) {
            b = _T10R5C[_i463][0]; v = _T10R5C[_i463][1];
            if (((pay[b])) != (v)) {
                return failf("T10R5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167581: T10P70: singleton P-head row b0=04 */
    if ((n) <= (19173)) {
        if ((paylen) != (72)) {
            return failf("T10P70 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P70 lencode");
        }
        for (long _i464 = 0; _i464 < _T10P70C_N; _i464++) {
            b = _T10P70C[_i464][0]; v = _T10P70C[_i464][1];
            if (((pay[b])) != (v)) {
                return failf("T10P70 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P70 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167592: T10P71: singleton P-head row b0=0b */
    if ((n) <= (19174)) {
        if ((paylen) != (72)) {
            return failf("T10P71 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P71 lencode");
        }
        for (long _i465 = 0; _i465 < _T10P71C_N; _i465++) {
            b = _T10P71C[_i465][0]; v = _T10P71C[_i465][1];
            if (((pay[b])) != (v)) {
                return failf("T10P71 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P71 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167603: T10P7A: 16-row tab b13,68-71 */
    if ((n) <= (19190)) {
        off = (((n) - (19175)));
        if ((paylen) != (72)) {
            return failf("T10P7A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P7A lencode");
        }
        { uint8_t _b466[5];
        _b466[0] = (uint8_t)((pay[13]));
        _b466[1] = (uint8_t)((pay[68]));
        _b466[2] = (uint8_t)((pay[69]));
        _b466[3] = (uint8_t)((pay[70]));
        _b466[4] = (uint8_t)((pay[71]));
        hex_of(_b466, 5, _t904); }
        strcpy(_t905, _T10P7A[off]);
        if (!((strcmp(_t904, _t905) == 0))) {
            return failf("T10P7A tab");
        }
        for (long _i467 = 0; _i467 < _T10P7AC_N; _i467++) {
            b = _T10P7AC[_i467][0]; v = _T10P7AC[_i467][1];
            if (((pay[b])) != (v)) {
                return failf("T10P7A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P7A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167618: T10P7B: 10-row tab b5,13-17,68-71 */
    if ((n) <= (19200)) {
        off = (((n) - (19191)));
        if ((paylen) != (72)) {
            return failf("T10P7B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P7B lencode");
        }
        { uint8_t _b468[10];
        _b468[0] = (uint8_t)((pay[5]));
        _b468[1] = (uint8_t)((pay[13]));
        _b468[2] = (uint8_t)((pay[14]));
        _b468[3] = (uint8_t)((pay[15]));
        _b468[4] = (uint8_t)((pay[16]));
        _b468[5] = (uint8_t)((pay[17]));
        _b468[6] = (uint8_t)((pay[68]));
        _b468[7] = (uint8_t)((pay[69]));
        _b468[8] = (uint8_t)((pay[70]));
        _b468[9] = (uint8_t)((pay[71]));
        hex_of(_b468, 10, _t906); }
        strcpy(_t907, _T10P7B[off]);
        if (!((strcmp(_t906, _t907) == 0))) {
            return failf("T10P7B tab");
        }
        for (long _i469 = 0; _i469 < _T10P7BC_N; _i469++) {
            b = _T10P7BC[_i469][0]; v = _T10P7BC[_i469][1];
            if (((pay[b])) != (v)) {
                return failf("T10P7B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P7B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167634: T10P7Q: 4x16 m-tab b17-19,64-67 + q b13-16,68-71 */
    if ((n) <= (19264)) {
        off = (((n) - (19201)));
        if ((paylen) != (72)) {
            return failf("T10P7Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P7Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (150)) {
            return failf("T10P7Q b5");
        }
        strcpy(_t908, _T10P7M[m]);
        strcpy(_o, _t908);
        if (((pay[17])) != (((hexval(((_o) + (0)), ((2) - (0)))) - ((q) == (3))))) {
            return failf("T10P7Q b17");
        }
        { uint8_t _b470[6];
        _b470[0] = (uint8_t)((pay[18]));
        _b470[1] = (uint8_t)((pay[19]));
        _b470[2] = (uint8_t)((pay[64]));
        _b470[3] = (uint8_t)((pay[65]));
        _b470[4] = (uint8_t)((pay[66]));
        _b470[5] = (uint8_t)((pay[67]));
        hex_of(_b470, 6, _t909); }
        strcpy(_t910, ((_o) + (2)));
        if (!((strcmp(_t909, _t910) == 0))) {
            return failf("T10P7Q mtab");
        }
        { uint8_t _b471[8];
        _b471[0] = (uint8_t)((pay[13]));
        _b471[1] = (uint8_t)((pay[14]));
        _b471[2] = (uint8_t)((pay[15]));
        _b471[3] = (uint8_t)((pay[16]));
        _b471[4] = (uint8_t)((pay[68]));
        _b471[5] = (uint8_t)((pay[69]));
        _b471[6] = (uint8_t)((pay[70]));
        _b471[7] = (uint8_t)((pay[71]));
        hex_of(_b471, 8, _t911); }
        strcpy(_t912, _T10P7Q[q]);
        if (!((strcmp(_t911, _t912) == 0))) {
            return failf("T10P7Q qtab");
        }
        for (long _i472 = 0; _i472 < _T10P7QC_N; _i472++) {
            b = _T10P7QC[_i472][0]; v = _T10P7QC[_i472][1];
            if (((pay[b])) != (v)) {
                return failf("T10P7Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P7Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167659: T10R6: 16x16 m-tab b20-22,64-67 + b17tab + b60-63=P7M */
    if ((n) <= (19520)) {
        off = (((n) - (19265)));
        if ((paylen) != (72)) {
            return failf("T10R6 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R6 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R6B5[q])) + ((((q) == (3)) || ((q) == (11))) && (m) >= (15))))) {
            return failf("T10R6 b5");
        }
        if (((pay[17])) != ((_T10R6B17[q]))) {
            return failf("T10R6 b17");
        }
        if (((pay[18])) != ((_T10R6B18[q]))) {
            return failf("T10R6 b18");
        }
        { uint8_t _b473[7];
        _b473[0] = (uint8_t)((pay[20]));
        _b473[1] = (uint8_t)((pay[21]));
        _b473[2] = (uint8_t)((pay[22]));
        _b473[3] = (uint8_t)((pay[64]));
        _b473[4] = (uint8_t)((pay[65]));
        _b473[5] = (uint8_t)((pay[66]));
        _b473[6] = (uint8_t)((pay[67]));
        hex_of(_b473, 7, _t913); }
        strcpy(_t914, _T10R6M[m]);
        if (!((strcmp(_t913, _t914) == 0))) {
            return failf("T10R6 mtab");
        }
        { uint8_t _b474[4];
        _b474[0] = (uint8_t)((pay[60]));
        _b474[1] = (uint8_t)((pay[61]));
        _b474[2] = (uint8_t)((pay[62]));
        _b474[3] = (uint8_t)((pay[63]));
        hex_of(_b474, 4, _t915); }
        strcpy(_t916, ((_T10P7M[q]) + (6)));
        if (!((strcmp(_t915, _t916) == 0))) {
            return failf("T10R6 qtab");
        }
        for (long _i475 = 0; _i475 < _T10R6C_N; _i475++) {
            b = _T10R6C[_i475][0]; v = _T10R6C[_i475][1];
            if (((pay[b])) != (v)) {
                return failf("T10R6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167685: T10P80: singleton P-head row b0=10 */
    if ((n) <= (19521)) {
        if ((paylen) != (72)) {
            return failf("T10P80 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P80 lencode");
        }
        for (long _i476 = 0; _i476 < _T10P80C_N; _i476++) {
            b = _T10P80C[_i476][0]; v = _T10P80C[_i476][1];
            if (((pay[b])) != (v)) {
                return failf("T10P80 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P80 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167696: T10P81: singleton P-head row b0=28 */
    if ((n) <= (19522)) {
        if ((paylen) != (72)) {
            return failf("T10P81 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P81 lencode");
        }
        for (long _i477 = 0; _i477 < _T10P81C_N; _i477++) {
            b = _T10P81C[_i477][0]; v = _T10P81C[_i477][1];
            if (((pay[b])) != (v)) {
                return failf("T10P81 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P81 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167707: T10P8A: 16-row tab b29,30,68-71 */
    if ((n) <= (19538)) {
        off = (((n) - (19523)));
        if ((paylen) != (72)) {
            return failf("T10P8A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P8A lencode");
        }
        { uint8_t _b478[6];
        _b478[0] = (uint8_t)((pay[29]));
        _b478[1] = (uint8_t)((pay[30]));
        _b478[2] = (uint8_t)((pay[68]));
        _b478[3] = (uint8_t)((pay[69]));
        _b478[4] = (uint8_t)((pay[70]));
        _b478[5] = (uint8_t)((pay[71]));
        hex_of(_b478, 6, _t917); }
        strcpy(_t918, _T10P8A[off]);
        if (!((strcmp(_t917, _t918) == 0))) {
            return failf("T10P8A tab");
        }
        for (long _i479 = 0; _i479 < _T10P8AC_N; _i479++) {
            b = _T10P8AC[_i479][0]; v = _T10P8AC[_i479][1];
            if (((pay[b])) != (v)) {
                return failf("T10P8A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P8A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167722: T10P8B: 10-row tab b0,1,11,32-39,68-71 */
    if ((n) <= (19548)) {
        off = (((n) - (19539)));
        if ((paylen) != (72)) {
            return failf("T10P8B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P8B lencode");
        }
        { uint8_t _b480[15];
        _b480[0] = (uint8_t)((pay[0]));
        _b480[1] = (uint8_t)((pay[1]));
        _b480[2] = (uint8_t)((pay[11]));
        _b480[3] = (uint8_t)((pay[32]));
        _b480[4] = (uint8_t)((pay[33]));
        _b480[5] = (uint8_t)((pay[34]));
        _b480[6] = (uint8_t)((pay[35]));
        _b480[7] = (uint8_t)((pay[36]));
        _b480[8] = (uint8_t)((pay[37]));
        _b480[9] = (uint8_t)((pay[38]));
        _b480[10] = (uint8_t)((pay[39]));
        _b480[11] = (uint8_t)((pay[68]));
        _b480[12] = (uint8_t)((pay[69]));
        _b480[13] = (uint8_t)((pay[70]));
        _b480[14] = (uint8_t)((pay[71]));
        hex_of(_b480, 15, _t919); }
        strcpy(_t920, _T10P8B[off]);
        if (!((strcmp(_t919, _t920) == 0))) {
            return failf("T10P8B tab");
        }
        for (long _i481 = 0; _i481 < _T10P8BC_N; _i481++) {
            b = _T10P8BC[_i481][0]; v = _T10P8BC[_i481][1];
            if (((pay[b])) != (v)) {
                return failf("T10P8B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P8B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167739: T10P8Q: 4x16 m-tab b13,14,37-41 + q b32-35,68-71 */
    if ((n) <= (19612)) {
        off = (((n) - (19549)));
        if ((paylen) != (72)) {
            return failf("T10P8Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P8Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((152) + ((q) == (3)))) + ((q) == (2) && (m) >= (3))))) {
            return failf("T10P8Q b5");
        }
        { uint8_t _b482[7];
        _b482[0] = (uint8_t)((pay[13]));
        _b482[1] = (uint8_t)((pay[14]));
        _b482[2] = (uint8_t)((pay[37]));
        _b482[3] = (uint8_t)((pay[38]));
        _b482[4] = (uint8_t)((pay[39]));
        _b482[5] = (uint8_t)((pay[40]));
        _b482[6] = (uint8_t)((pay[41]));
        hex_of(_b482, 7, _t921); }
        strcpy(_t922, _T10P8M[m]);
        if (!((strcmp(_t921, _t922) == 0))) {
            return failf("T10P8Q mtab");
        }
        { uint8_t _b483[8];
        _b483[0] = (uint8_t)((pay[32]));
        _b483[1] = (uint8_t)((pay[33]));
        _b483[2] = (uint8_t)((pay[34]));
        _b483[3] = (uint8_t)((pay[35]));
        _b483[4] = (uint8_t)((pay[68]));
        _b483[5] = (uint8_t)((pay[69]));
        _b483[6] = (uint8_t)((pay[70]));
        _b483[7] = (uint8_t)((pay[71]));
        hex_of(_b483, 8, _t923); }
        strcpy(_t924, _T10P8Q[q]);
        if (!((strcmp(_t923, _t924) == 0))) {
            return failf("T10P8Q qtab");
        }
        for (long _i484 = 0; _i484 < _T10P8QC_N; _i484++) {
            b = _T10P8QC[_i484][0]; v = _T10P8QC[_i484][1];
            if (((pay[b])) != (v)) {
                return failf("T10P8Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P8Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167761: T10R7: 16x16 m-tab b44,68-71 + q=P8M b13,14,37-41 */
    if ((n) <= (19868)) {
        off = (((n) - (19613)));
        if ((paylen) != (72)) {
            return failf("T10R7 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R7 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R7B5[q])) + ((((q) == (6)) || ((q) == (14))) && (m) >= (3))))) {
            return failf("T10R7 b5");
        }
        { uint8_t _b485[5];
        _b485[0] = (uint8_t)((pay[44]));
        _b485[1] = (uint8_t)((pay[68]));
        _b485[2] = (uint8_t)((pay[69]));
        _b485[3] = (uint8_t)((pay[70]));
        _b485[4] = (uint8_t)((pay[71]));
        hex_of(_b485, 5, _t925); }
        strcpy(_t926, _T10R7M[m]);
        if (!((strcmp(_t925, _t926) == 0))) {
            return failf("T10R7 mtab");
        }
        { uint8_t _b486[7];
        _b486[0] = (uint8_t)((pay[13]));
        _b486[1] = (uint8_t)((pay[14]));
        _b486[2] = (uint8_t)((pay[37]));
        _b486[3] = (uint8_t)((pay[38]));
        _b486[4] = (uint8_t)((pay[39]));
        _b486[5] = (uint8_t)((pay[40]));
        _b486[6] = (uint8_t)((pay[41]));
        hex_of(_b486, 7, _t927); }
        strcpy(_t928, _T10P8M[q]);
        if (!((strcmp(_t927, _t928) == 0))) {
            return failf("T10R7 qtab");
        }
        for (long _i487 = 0; _i487 < _T10R7C_N; _i487++) {
            b = _T10R7C[_i487][0]; v = _T10R7C[_i487][1];
            if (((pay[b])) != (v)) {
                return failf("T10R7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167783: T10P90: singleton P-head row b0=40 */
    if ((n) <= (19869)) {
        if ((paylen) != (72)) {
            return failf("T10P90 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P90 lencode");
        }
        for (long _i488 = 0; _i488 < _T10P90C_N; _i488++) {
            b = _T10P90C[_i488][0]; v = _T10P90C[_i488][1];
            if (((pay[b])) != (v)) {
                return failf("T10P90 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P90 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167794: T10P91: singleton P-head row b0=04 */
    if ((n) <= (19870)) {
        if ((paylen) != (72)) {
            return failf("T10P91 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P91 lencode");
        }
        for (long _i489 = 0; _i489 < _T10P91C_N; _i489++) {
            b = _T10P91C[_i489][0]; v = _T10P91C[_i489][1];
            if (((pay[b])) != (v)) {
                return failf("T10P91 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P91 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167805: T10P9A: 16-row tab b53,54,68-71 */
    if ((n) <= (19886)) {
        off = (((n) - (19871)));
        if ((paylen) != (72)) {
            return failf("T10P9A paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P9A lencode");
        }
        { uint8_t _b490[6];
        _b490[0] = (uint8_t)((pay[53]));
        _b490[1] = (uint8_t)((pay[54]));
        _b490[2] = (uint8_t)((pay[68]));
        _b490[3] = (uint8_t)((pay[69]));
        _b490[4] = (uint8_t)((pay[70]));
        _b490[5] = (uint8_t)((pay[71]));
        hex_of(_b490, 6, _t929); }
        strcpy(_t930, _T10P9A[off]);
        if (!((strcmp(_t929, _t930) == 0))) {
            return failf("T10P9A tab");
        }
        for (long _i491 = 0; _i491 < _T10P9AC_N; _i491++) {
            b = _T10P9AC[_i491][0]; v = _T10P9AC[_i491][1];
            if (((pay[b])) != (v)) {
                return failf("T10P9A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P9A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167820: T10P9B: 10-row tab b0,1,56-59,68-71 */
    if ((n) <= (19896)) {
        off = (((n) - (19887)));
        if ((paylen) != (72)) {
            return failf("T10P9B paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P9B lencode");
        }
        { uint8_t _b492[10];
        _b492[0] = (uint8_t)((pay[0]));
        _b492[1] = (uint8_t)((pay[1]));
        _b492[2] = (uint8_t)((pay[56]));
        _b492[3] = (uint8_t)((pay[57]));
        _b492[4] = (uint8_t)((pay[58]));
        _b492[5] = (uint8_t)((pay[59]));
        _b492[6] = (uint8_t)((pay[68]));
        _b492[7] = (uint8_t)((pay[69]));
        _b492[8] = (uint8_t)((pay[70]));
        _b492[9] = (uint8_t)((pay[71]));
        hex_of(_b492, 10, _t931); }
        strcpy(_t932, _T10P9B[off]);
        if (!((strcmp(_t931, _t932) == 0))) {
            return failf("T10P9B tab");
        }
        for (long _i493 = 0; _i493 < _T10P9BC_N; _i493++) {
            b = _T10P9BC[_i493][0]; v = _T10P9BC[_i493][1];
            if (((pay[b])) != (v)) {
                return failf("T10P9B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P9B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167836: T10P9Q: 4x16 m-tab b5-7,60-63 + q b1,56-59,68-71 */
    if ((n) <= (19960)) {
        off = (((n) - (19897)));
        if ((paylen) != (72)) {
            return failf("T10P9Q paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10P9Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b494[7];
        _b494[0] = (uint8_t)((pay[5]));
        _b494[1] = (uint8_t)((pay[6]));
        _b494[2] = (uint8_t)((pay[7]));
        _b494[3] = (uint8_t)((pay[60]));
        _b494[4] = (uint8_t)((pay[61]));
        _b494[5] = (uint8_t)((pay[62]));
        _b494[6] = (uint8_t)((pay[63]));
        hex_of(_b494, 7, _t933); }
        strcpy(_t934, _T10P9M[m]);
        if (!((strcmp(_t933, _t934) == 0))) {
            return failf("T10P9Q mtab");
        }
        { uint8_t _b495[9];
        _b495[0] = (uint8_t)((pay[1]));
        _b495[1] = (uint8_t)((pay[56]));
        _b495[2] = (uint8_t)((pay[57]));
        _b495[3] = (uint8_t)((pay[58]));
        _b495[4] = (uint8_t)((pay[59]));
        _b495[5] = (uint8_t)((pay[68]));
        _b495[6] = (uint8_t)((pay[69]));
        _b495[7] = (uint8_t)((pay[70]));
        _b495[8] = (uint8_t)((pay[71]));
        hex_of(_b495, 9, _t935); }
        strcpy(_t936, _T10P9Q[q]);
        if (!((strcmp(_t935, _t936) == 0))) {
            return failf("T10P9Q qtab");
        }
        for (long _i496 = 0; _i496 < _T10P9QC_N; _i496++) {
            b = _T10P9QC[_i496][0]; v = _T10P9QC[_i496][1];
            if (((pay[b])) != (v)) {
                return failf("T10P9Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P9Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167857: T10R8: 16x16 m-tab b0,11,68-71 + q=P9M b5,6,60-63 */
    if ((n) <= (20216)) {
        off = (((n) - (19961)));
        if ((paylen) != (72)) {
            return failf("T10R8 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R8 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        strcpy(_t937, _T10P9M[q]);
        strcpy(_o, _t937);
        if (((pay[5])) != (((((((((hexval(((_o) + (0)), ((2) - (0)))) + ((q) >= (1)))) + ((q) >= (9)))) + ((((q) == (0)) || ((q) == (8))) && (m) >= (7)))) & (255)))) {
            return failf("T10R8 b5");
        }
        if (((pay[6])) != (hexval(((_o) + (2)), ((4) - (2))))) {
            return failf("T10R8 b6");
        }
        if (((pay[7])) != (hexval(((_o) + (4)), ((6) - (4))))) {
            return failf("T10R8 b7");
        }
        { uint8_t _b497[6];
        _b497[0] = (uint8_t)((pay[0]));
        _b497[1] = (uint8_t)((pay[11]));
        _b497[2] = (uint8_t)((pay[68]));
        _b497[3] = (uint8_t)((pay[69]));
        _b497[4] = (uint8_t)((pay[70]));
        _b497[5] = (uint8_t)((pay[71]));
        hex_of(_b497, 6, _t938); }
        strcpy(_t939, _T10R8M[m]);
        if (!((strcmp(_t938, _t939) == 0))) {
            return failf("T10R8 mtab");
        }
        { uint8_t _b498[4];
        _b498[0] = (uint8_t)((pay[60]));
        _b498[1] = (uint8_t)((pay[61]));
        _b498[2] = (uint8_t)((pay[62]));
        _b498[3] = (uint8_t)((pay[63]));
        hex_of(_b498, 4, _t940); }
        strcpy(_t941, ((_o) + (6)));
        if (!((strcmp(_t940, _t941) == 0))) {
            return failf("T10R8 qtab");
        }
        for (long _i499 = 0; _i499 < _T10R8C_N; _i499++) {
            b = _T10R8C[_i499][0]; v = _T10R8C[_i499][1];
            if (((pay[b])) != (v)) {
                return failf("T10R8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167885: T10PA0: singleton P-head row b0=7c */
    if ((n) <= (20217)) {
        if ((paylen) != (72)) {
            return failf("T10PA0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PA0 lencode");
        }
        for (long _i500 = 0; _i500 < _T10PA0C_N; _i500++) {
            b = _T10PA0C[_i500][0]; v = _T10PA0C[_i500][1];
            if (((pay[b])) != (v)) {
                return failf("T10PA0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PA0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167896: T10PA1: singleton P-head row b0=6a */
    if ((n) <= (20218)) {
        if ((paylen) != (72)) {
            return failf("T10PA1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PA1 lencode");
        }
        for (long _i501 = 0; _i501 < _T10PA1C_N; _i501++) {
            b = _T10PA1C[_i501][0]; v = _T10PA1C[_i501][1];
            if (((pay[b])) != (v)) {
                return failf("T10PA1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PA1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167907: T10PAA: 16-row tab b5,17-19,64-67 */
    if ((n) <= (20234)) {
        off = (((n) - (20219)));
        if ((paylen) != (72)) {
            return failf("T10PAA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PAA lencode");
        }
        { uint8_t _b502[8];
        _b502[0] = (uint8_t)((pay[5]));
        _b502[1] = (uint8_t)((pay[17]));
        _b502[2] = (uint8_t)((pay[18]));
        _b502[3] = (uint8_t)((pay[19]));
        _b502[4] = (uint8_t)((pay[64]));
        _b502[5] = (uint8_t)((pay[65]));
        _b502[6] = (uint8_t)((pay[66]));
        _b502[7] = (uint8_t)((pay[67]));
        hex_of(_b502, 8, _t942); }
        strcpy(_t943, _T10PAA[off]);
        if (!((strcmp(_t942, _t943) == 0))) {
            return failf("T10PAA tab");
        }
        for (long _i503 = 0; _i503 < _T10PAAC_N; _i503++) {
            b = _T10PAAC[_i503][0]; v = _T10PAAC[_i503][1];
            if (((pay[b])) != (v)) {
                return failf("T10PAA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PAA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167922: T10PAB: 10-row tab b9-11,17-19,68-71 */
    if ((n) <= (20244)) {
        off = (((n) - (20235)));
        if ((paylen) != (72)) {
            return failf("T10PAB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PAB lencode");
        }
        { uint8_t _b504[10];
        _b504[0] = (uint8_t)((pay[9]));
        _b504[1] = (uint8_t)((pay[10]));
        _b504[2] = (uint8_t)((pay[11]));
        _b504[3] = (uint8_t)((pay[17]));
        _b504[4] = (uint8_t)((pay[18]));
        _b504[5] = (uint8_t)((pay[19]));
        _b504[6] = (uint8_t)((pay[68]));
        _b504[7] = (uint8_t)((pay[69]));
        _b504[8] = (uint8_t)((pay[70]));
        _b504[9] = (uint8_t)((pay[71]));
        hex_of(_b504, 10, _t944); }
        strcpy(_t945, _T10PAB[off]);
        if (!((strcmp(_t944, _t945) == 0))) {
            return failf("T10PAB tab");
        }
        for (long _i505 = 0; _i505 < _T10PABC_N; _i505++) {
            b = _T10PABC[_i505][0]; v = _T10PABC[_i505][1];
            if (((pay[b])) != (v)) {
                return failf("T10PAB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PAB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167938: T10PAQ: 4x16 m-tab b20-22,64-67 + q b12,13,16-19,68-71 */
    if ((n) <= (20308)) {
        off = (((n) - (20245)));
        if ((paylen) != (72)) {
            return failf("T10PAQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PAQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (158)) {
            return failf("T10PAQ b5");
        }
        { uint8_t _b506[7];
        _b506[0] = (uint8_t)((pay[20]));
        _b506[1] = (uint8_t)((pay[21]));
        _b506[2] = (uint8_t)((pay[22]));
        _b506[3] = (uint8_t)((pay[64]));
        _b506[4] = (uint8_t)((pay[65]));
        _b506[5] = (uint8_t)((pay[66]));
        _b506[6] = (uint8_t)((pay[67]));
        hex_of(_b506, 7, _t946); }
        strcpy(_t947, _T10PAM[m]);
        if (!((strcmp(_t946, _t947) == 0))) {
            return failf("T10PAQ mtab");
        }
        { uint8_t _b507[10];
        _b507[0] = (uint8_t)((pay[12]));
        _b507[1] = (uint8_t)((pay[13]));
        _b507[2] = (uint8_t)((pay[16]));
        _b507[3] = (uint8_t)((pay[17]));
        _b507[4] = (uint8_t)((pay[18]));
        _b507[5] = (uint8_t)((pay[19]));
        _b507[6] = (uint8_t)((pay[68]));
        _b507[7] = (uint8_t)((pay[69]));
        _b507[8] = (uint8_t)((pay[70]));
        _b507[9] = (uint8_t)((pay[71]));
        hex_of(_b507, 10, _t948); }
        strcpy(_t949, _T10PAQ[q]);
        if (!((strcmp(_t948, _t949) == 0))) {
            return failf("T10PAQ qtab");
        }
        for (long _i508 = 0; _i508 < _T10PAQC_N; _i508++) {
            b = _T10PAQC[_i508][0]; v = _T10PAQC[_i508][1];
            if (((pay[b])) != (v)) {
                return failf("T10PAQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PAQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167961: T10R9: 16x16 m-tab b25-27,64-67 + q=PAM b20-22,60-63 */
    if ((n) <= (20564)) {
        off = (((n) - (20309)));
        if ((paylen) != (72)) {
            return failf("T10R9 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R9 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R9B5[q])) + ((((q) == (2)) || ((q) == (10))) && (m) >= (11))))) {
            return failf("T10R9 b5");
        }
        { uint8_t _b509[7];
        _b509[0] = (uint8_t)((pay[25]));
        _b509[1] = (uint8_t)((pay[26]));
        _b509[2] = (uint8_t)((pay[27]));
        _b509[3] = (uint8_t)((pay[64]));
        _b509[4] = (uint8_t)((pay[65]));
        _b509[5] = (uint8_t)((pay[66]));
        _b509[6] = (uint8_t)((pay[67]));
        hex_of(_b509, 7, _t950); }
        strcpy(_t951, _T10R9M[m]);
        if (!((strcmp(_t950, _t951) == 0))) {
            return failf("T10R9 mtab");
        }
        { uint8_t _b510[7];
        _b510[0] = (uint8_t)((pay[20]));
        _b510[1] = (uint8_t)((pay[21]));
        _b510[2] = (uint8_t)((pay[22]));
        _b510[3] = (uint8_t)((pay[60]));
        _b510[4] = (uint8_t)((pay[61]));
        _b510[5] = (uint8_t)((pay[62]));
        _b510[6] = (uint8_t)((pay[63]));
        hex_of(_b510, 7, _t952); }
        strcpy(_t953, _T10PAM[q]);
        if (!((strcmp(_t952, _t953) == 0))) {
            return failf("T10R9 qtab");
        }
        for (long _i511 = 0; _i511 < _T10R9C_N; _i511++) {
            b = _T10R9C[_i511][0]; v = _T10R9C[_i511][1];
            if (((pay[b])) != (v)) {
                return failf("T10R9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T167983: T10PB0: singleton P-head row b0=f3 */
    if ((n) <= (20565)) {
        if ((paylen) != (72)) {
            return failf("T10PB0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PB0 lencode");
        }
        for (long _i512 = 0; _i512 < _T10PB0C_N; _i512++) {
            b = _T10PB0C[_i512][0]; v = _T10PB0C[_i512][1];
            if (((pay[b])) != (v)) {
                return failf("T10PB0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PB0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T167994: T10PB1: singleton P-head row b0=9c */
    if ((n) <= (20566)) {
        if ((paylen) != (72)) {
            return failf("T10PB1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PB1 lencode");
        }
        for (long _i513 = 0; _i513 < _T10PB1C_N; _i513++) {
            b = _T10PB1C[_i513][0]; v = _T10PB1C[_i513][1];
            if (((pay[b])) != (v)) {
                return failf("T10PB1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PB1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168005: T10PBA: 16-row tab b14,15,37-41 */
    if ((n) <= (20582)) {
        off = (((n) - (20567)));
        if ((paylen) != (72)) {
            return failf("T10PBA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PBA lencode");
        }
        { uint8_t _b514[7];
        _b514[0] = (uint8_t)((pay[14]));
        _b514[1] = (uint8_t)((pay[15]));
        _b514[2] = (uint8_t)((pay[37]));
        _b514[3] = (uint8_t)((pay[38]));
        _b514[4] = (uint8_t)((pay[39]));
        _b514[5] = (uint8_t)((pay[40]));
        _b514[6] = (uint8_t)((pay[41]));
        hex_of(_b514, 7, _t954); }
        strcpy(_t955, _T10PBA[off]);
        if (!((strcmp(_t954, _t955) == 0))) {
            return failf("T10PBA tab");
        }
        for (long _i515 = 0; _i515 < _T10PBAC_N; _i515++) {
            b = _T10PBAC[_i515][0]; v = _T10PBAC[_i515][1];
            if (((pay[b])) != (v)) {
                return failf("T10PBA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PBA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168020: T10PBB: 10-row tab b14,36-39,68-71 */
    if ((n) <= (20592)) {
        off = (((n) - (20583)));
        if ((paylen) != (72)) {
            return failf("T10PBB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PBB lencode");
        }
        { uint8_t _b516[9];
        _b516[0] = (uint8_t)((pay[14]));
        _b516[1] = (uint8_t)((pay[36]));
        _b516[2] = (uint8_t)((pay[37]));
        _b516[3] = (uint8_t)((pay[38]));
        _b516[4] = (uint8_t)((pay[39]));
        _b516[5] = (uint8_t)((pay[68]));
        _b516[6] = (uint8_t)((pay[69]));
        _b516[7] = (uint8_t)((pay[70]));
        _b516[8] = (uint8_t)((pay[71]));
        hex_of(_b516, 9, _t956); }
        strcpy(_t957, _T10PBB[off]);
        if (!((strcmp(_t956, _t957) == 0))) {
            return failf("T10PBB tab");
        }
        for (long _i517 = 0; _i517 < _T10PBBC_N; _i517++) {
            b = _T10PBBC[_i517][0]; v = _T10PBBC[_i517][1];
            if (((pay[b])) != (v)) {
                return failf("T10PBB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PBB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168036: T10PBQ: 4x16 m-tab b40-42,64-67 + q b14,36-39,68-71 */
    if ((n) <= (20656)) {
        off = (((n) - (20593)));
        if ((paylen) != (72)) {
            return failf("T10PBQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PBQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((160) + ((q) > (0) || (m) == (15))))) {
            return failf("T10PBQ b5");
        }
        { uint8_t _b518[7];
        _b518[0] = (uint8_t)((pay[40]));
        _b518[1] = (uint8_t)((pay[41]));
        _b518[2] = (uint8_t)((pay[42]));
        _b518[3] = (uint8_t)((pay[64]));
        _b518[4] = (uint8_t)((pay[65]));
        _b518[5] = (uint8_t)((pay[66]));
        _b518[6] = (uint8_t)((pay[67]));
        hex_of(_b518, 7, _t958); }
        strcpy(_t959, _T10PBM[m]);
        if (!((strcmp(_t958, _t959) == 0))) {
            return failf("T10PBQ mtab");
        }
        { uint8_t _b519[9];
        _b519[0] = (uint8_t)((pay[14]));
        _b519[1] = (uint8_t)((pay[36]));
        _b519[2] = (uint8_t)((pay[37]));
        _b519[3] = (uint8_t)((pay[38]));
        _b519[4] = (uint8_t)((pay[39]));
        _b519[5] = (uint8_t)((pay[68]));
        _b519[6] = (uint8_t)((pay[69]));
        _b519[7] = (uint8_t)((pay[70]));
        _b519[8] = (uint8_t)((pay[71]));
        hex_of(_b519, 9, _t960); }
        strcpy(_t961, _T10PBQ[q]);
        if (!((strcmp(_t960, _t961) == 0))) {
            return failf("T10PBQ qtab");
        }
        for (long _i520 = 0; _i520 < _T10PBQC_N; _i520++) {
            b = _T10PBQC[_i520][0]; v = _T10PBQC[_i520][1];
            if (((pay[b])) != (v)) {
                return failf("T10PBQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PBQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168059: T10R10: 16x16 m-tab b45-47,64-67 + q=PBM b40-42,60-63 */
    if ((n) <= (20912)) {
        off = (((n) - (20657)));
        if ((paylen) != (72)) {
            return failf("T10R10 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R10 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R10B5[q])) + ((((q) == (4)) || ((q) == (12))) && (m) == (15))))) {
            return failf("T10R10 b5");
        }
        { uint8_t _b521[7];
        _b521[0] = (uint8_t)((pay[45]));
        _b521[1] = (uint8_t)((pay[46]));
        _b521[2] = (uint8_t)((pay[47]));
        _b521[3] = (uint8_t)((pay[64]));
        _b521[4] = (uint8_t)((pay[65]));
        _b521[5] = (uint8_t)((pay[66]));
        _b521[6] = (uint8_t)((pay[67]));
        hex_of(_b521, 7, _t962); }
        strcpy(_t963, _T10R10M[m]);
        if (!((strcmp(_t962, _t963) == 0))) {
            return failf("T10R10 mtab");
        }
        { uint8_t _b522[7];
        _b522[0] = (uint8_t)((pay[40]));
        _b522[1] = (uint8_t)((pay[41]));
        _b522[2] = (uint8_t)((pay[42]));
        _b522[3] = (uint8_t)((pay[60]));
        _b522[4] = (uint8_t)((pay[61]));
        _b522[5] = (uint8_t)((pay[62]));
        _b522[6] = (uint8_t)((pay[63]));
        hex_of(_b522, 7, _t964); }
        strcpy(_t965, _T10PBM[q]);
        if (!((strcmp(_t964, _t965) == 0))) {
            return failf("T10R10 qtab");
        }
        for (long _i523 = 0; _i523 < _T10R10C_N; _i523++) {
            b = _T10R10C[_i523][0]; v = _T10R10C[_i523][1];
            if (((pay[b])) != (v)) {
                return failf("T10R10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168081: T10PC0: singleton P-head row b0=c9 */
    if ((n) <= (20913)) {
        if ((paylen) != (72)) {
            return failf("T10PC0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PC0 lencode");
        }
        for (long _i524 = 0; _i524 < _T10PC0C_N; _i524++) {
            b = _T10PC0C[_i524][0]; v = _T10PC0C[_i524][1];
            if (((pay[b])) != (v)) {
                return failf("T10PC0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PC0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168092: T10PC1: singleton P-head row b0=9c */
    if ((n) <= (20914)) {
        if ((paylen) != (72)) {
            return failf("T10PC1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PC1 lencode");
        }
        for (long _i525 = 0; _i525 < _T10PC1C_N; _i525++) {
            b = _T10PC1C[_i525][0]; v = _T10PC1C[_i525][1];
            if (((pay[b])) != (v)) {
                return failf("T10PC1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PC1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168103: T10PCA: 16-row tab b5-7,56-59 */
    if ((n) <= (20930)) {
        off = (((n) - (20915)));
        if ((paylen) != (72)) {
            return failf("T10PCA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PCA lencode");
        }
        { uint8_t _b526[7];
        _b526[0] = (uint8_t)((pay[5]));
        _b526[1] = (uint8_t)((pay[6]));
        _b526[2] = (uint8_t)((pay[7]));
        _b526[3] = (uint8_t)((pay[56]));
        _b526[4] = (uint8_t)((pay[57]));
        _b526[5] = (uint8_t)((pay[58]));
        _b526[6] = (uint8_t)((pay[59]));
        hex_of(_b526, 7, _t966); }
        strcpy(_t967, _T10PCA[off]);
        if (!((strcmp(_t966, _t967) == 0))) {
            return failf("T10PCA tab");
        }
        for (long _i527 = 0; _i527 < _T10PCAC_N; _i527++) {
            b = _T10PCAC[_i527][0]; v = _T10PCAC[_i527][1];
            if (((pay[b])) != (v)) {
                return failf("T10PCA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PCA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168118: T10PCB: 10-row tab b5-10,68-71 */
    if ((n) <= (20940)) {
        off = (((n) - (20931)));
        if ((paylen) != (72)) {
            return failf("T10PCB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PCB lencode");
        }
        { uint8_t _b528[10];
        _b528[0] = (uint8_t)((pay[5]));
        _b528[1] = (uint8_t)((pay[6]));
        _b528[2] = (uint8_t)((pay[7]));
        _b528[3] = (uint8_t)((pay[8]));
        _b528[4] = (uint8_t)((pay[9]));
        _b528[5] = (uint8_t)((pay[10]));
        _b528[6] = (uint8_t)((pay[68]));
        _b528[7] = (uint8_t)((pay[69]));
        _b528[8] = (uint8_t)((pay[70]));
        _b528[9] = (uint8_t)((pay[71]));
        hex_of(_b528, 10, _t968); }
        strcpy(_t969, _T10PCB[off]);
        if (!((strcmp(_t968, _t969) == 0))) {
            return failf("T10PCB tab");
        }
        for (long _i529 = 0; _i529 < _T10PCBC_N; _i529++) {
            b = _T10PCBC[_i529][0]; v = _T10PCBC[_i529][1];
            if (((pay[b])) != (v)) {
                return failf("T10PCB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PCB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168134: T10PCQ: 4x16 m-tab b0,1,11,68-71 + q b6-10,64-67 */
    if ((n) <= (21004)) {
        off = (((n) - (20941)));
        if ((paylen) != (72)) {
            return failf("T10PCQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PCQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10PCQ5[q])) - ((q) == (3) && (m) < (3))))) {
            return failf("T10PCQ b5");
        }
        { uint8_t _b530[7];
        _b530[0] = (uint8_t)((pay[0]));
        _b530[1] = (uint8_t)((pay[1]));
        _b530[2] = (uint8_t)((pay[11]));
        _b530[3] = (uint8_t)((pay[68]));
        _b530[4] = (uint8_t)((pay[69]));
        _b530[5] = (uint8_t)((pay[70]));
        _b530[6] = (uint8_t)((pay[71]));
        hex_of(_b530, 7, _t970); }
        strcpy(_t971, _T10PCM[m]);
        if (!((strcmp(_t970, _t971) == 0))) {
            return failf("T10PCQ mtab");
        }
        { uint8_t _b531[9];
        _b531[0] = (uint8_t)((pay[6]));
        _b531[1] = (uint8_t)((pay[7]));
        _b531[2] = (uint8_t)((pay[8]));
        _b531[3] = (uint8_t)((pay[9]));
        _b531[4] = (uint8_t)((pay[10]));
        _b531[5] = (uint8_t)((pay[64]));
        _b531[6] = (uint8_t)((pay[65]));
        _b531[7] = (uint8_t)((pay[66]));
        _b531[8] = (uint8_t)((pay[67]));
        hex_of(_b531, 9, _t972); }
        strcpy(_t973, _T10PCQ[q]);
        if (!((strcmp(_t972, _t973) == 0))) {
            return failf("T10PCQ qtab");
        }
        for (long _i532 = 0; _i532 < _T10PCQC_N; _i532++) {
            b = _T10PCQC[_i532][0]; v = _T10PCQC[_i532][1];
            if (((pay[b])) != (v)) {
                return failf("T10PCQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PCQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168157: T10R11: 16x16 m-tab b16,17,68-71 + q=PCM b0,1,11,64-67 */
    if ((n) <= (21260)) {
        off = (((n) - (21005)));
        if ((paylen) != (72)) {
            return failf("T10R11 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R11 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((36) + (((q) >> (3))))) + ((((q) == (7)) || ((q) == (15))) && (m) >= (3))))) {
            return failf("T10R11 b5");
        }
        { uint8_t _b533[6];
        _b533[0] = (uint8_t)((pay[16]));
        _b533[1] = (uint8_t)((pay[17]));
        _b533[2] = (uint8_t)((pay[68]));
        _b533[3] = (uint8_t)((pay[69]));
        _b533[4] = (uint8_t)((pay[70]));
        _b533[5] = (uint8_t)((pay[71]));
        hex_of(_b533, 6, _t974); }
        strcpy(_t975, _T10R11M[m]);
        if (!((strcmp(_t974, _t975) == 0))) {
            return failf("T10R11 mtab");
        }
        { uint8_t _b534[7];
        _b534[0] = (uint8_t)((pay[0]));
        _b534[1] = (uint8_t)((pay[1]));
        _b534[2] = (uint8_t)((pay[11]));
        _b534[3] = (uint8_t)((pay[64]));
        _b534[4] = (uint8_t)((pay[65]));
        _b534[5] = (uint8_t)((pay[66]));
        _b534[6] = (uint8_t)((pay[67]));
        hex_of(_b534, 7, _t976); }
        strcpy(_t977, _T10PCM[q]);
        if (!((strcmp(_t976, _t977) == 0))) {
            return failf("T10R11 qtab");
        }
        for (long _i535 = 0; _i535 < _T10R11C_N; _i535++) {
            b = _T10R11C[_i535][0]; v = _T10R11C[_i535][1];
            if (((pay[b])) != (v)) {
                return failf("T10R11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168179: T10PD0: singleton P-head row b0=d2 */
    if ((n) <= (21261)) {
        if ((paylen) != (72)) {
            return failf("T10PD0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PD0 lencode");
        }
        for (long _i536 = 0; _i536 < _T10PD0C_N; _i536++) {
            b = _T10PD0C[_i536][0]; v = _T10PD0C[_i536][1];
            if (((pay[b])) != (v)) {
                return failf("T10PD0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PD0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168190: T10PD1: singleton P-head row b0=2d */
    if ((n) <= (21262)) {
        if ((paylen) != (72)) {
            return failf("T10PD1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PD1 lencode");
        }
        for (long _i537 = 0; _i537 < _T10PD1C_N; _i537++) {
            b = _T10PD1C[_i537][0]; v = _T10PD1C[_i537][1];
            if (((pay[b])) != (v)) {
                return failf("T10PD1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PD1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168201: T10PDA: 16-row tab b21-23,60-63 */
    if ((n) <= (21278)) {
        off = (((n) - (21263)));
        if ((paylen) != (72)) {
            return failf("T10PDA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PDA lencode");
        }
        { uint8_t _b538[7];
        _b538[0] = (uint8_t)((pay[21]));
        _b538[1] = (uint8_t)((pay[22]));
        _b538[2] = (uint8_t)((pay[23]));
        _b538[3] = (uint8_t)((pay[60]));
        _b538[4] = (uint8_t)((pay[61]));
        _b538[5] = (uint8_t)((pay[62]));
        _b538[6] = (uint8_t)((pay[63]));
        hex_of(_b538, 7, _t978); }
        strcpy(_t979, _T10PDA[off]);
        if (!((strcmp(_t978, _t979) == 0))) {
            return failf("T10PDA tab");
        }
        for (long _i539 = 0; _i539 < _T10PDAC_N; _i539++) {
            b = _T10PDAC[_i539][0]; v = _T10PDAC[_i539][1];
            if (((pay[b])) != (v)) {
                return failf("T10PDA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PDA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168216: T10PDB: 10-row tab b24-28,64-67 */
    if ((n) <= (21288)) {
        off = (((n) - (21279)));
        if ((paylen) != (72)) {
            return failf("T10PDB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PDB lencode");
        }
        { uint8_t _b540[9];
        _b540[0] = (uint8_t)((pay[24]));
        _b540[1] = (uint8_t)((pay[25]));
        _b540[2] = (uint8_t)((pay[26]));
        _b540[3] = (uint8_t)((pay[27]));
        _b540[4] = (uint8_t)((pay[28]));
        _b540[5] = (uint8_t)((pay[64]));
        _b540[6] = (uint8_t)((pay[65]));
        _b540[7] = (uint8_t)((pay[66]));
        _b540[8] = (uint8_t)((pay[67]));
        hex_of(_b540, 9, _t980); }
        strcpy(_t981, _T10PDB[off]);
        if (!((strcmp(_t980, _t981) == 0))) {
            return failf("T10PDB tab");
        }
        for (long _i541 = 0; _i541 < _T10PDBC_N; _i541++) {
            b = _T10PDBC[_i541][0]; v = _T10PDBC[_i541][1];
            if (((pay[b])) != (v)) {
                return failf("T10PDB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PDB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168232: T10PDQ: 4x16 m-tab b29,30,68-71 + q b24-27,64-67 */
    if ((n) <= (21352)) {
        off = (((n) - (21289)));
        if ((paylen) != (72)) {
            return failf("T10PDQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PDQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b542[6];
        _b542[0] = (uint8_t)((pay[29]));
        _b542[1] = (uint8_t)((pay[30]));
        _b542[2] = (uint8_t)((pay[68]));
        _b542[3] = (uint8_t)((pay[69]));
        _b542[4] = (uint8_t)((pay[70]));
        _b542[5] = (uint8_t)((pay[71]));
        hex_of(_b542, 6, _t982); }
        strcpy(_t983, _T10PDM[m]);
        if (!((strcmp(_t982, _t983) == 0))) {
            return failf("T10PDQ mtab");
        }
        { uint8_t _b543[8];
        _b543[0] = (uint8_t)((pay[24]));
        _b543[1] = (uint8_t)((pay[25]));
        _b543[2] = (uint8_t)((pay[26]));
        _b543[3] = (uint8_t)((pay[27]));
        _b543[4] = (uint8_t)((pay[64]));
        _b543[5] = (uint8_t)((pay[65]));
        _b543[6] = (uint8_t)((pay[66]));
        _b543[7] = (uint8_t)((pay[67]));
        hex_of(_b543, 8, _t984); }
        strcpy(_t985, _T10PDQ[q]);
        if (!((strcmp(_t984, _t985) == 0))) {
            return failf("T10PDQ qtab");
        }
        for (long _i544 = 0; _i544 < _T10PDQC_N; _i544++) {
            b = _T10PDQC[_i544][0]; v = _T10PDQC[_i544][1];
            if (((pay[b])) != (v)) {
                return failf("T10PDQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PDQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168252: T10R12: 16x16 m-tab b33,34,64-67 + q=PDM b29,30,68-71 */
    if ((n) <= (21608)) {
        off = (((n) - (21353)));
        if ((paylen) != (72)) {
            return failf("T10R12 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R12 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != ((((_T10R12B5[q])) + ((((q) == (1)) || ((q) == (9))) && (m) >= (7))))) {
            return failf("T10R12 b5");
        }
        { uint8_t _b545[6];
        _b545[0] = (uint8_t)((pay[33]));
        _b545[1] = (uint8_t)((pay[34]));
        _b545[2] = (uint8_t)((pay[64]));
        _b545[3] = (uint8_t)((pay[65]));
        _b545[4] = (uint8_t)((pay[66]));
        _b545[5] = (uint8_t)((pay[67]));
        hex_of(_b545, 6, _t986); }
        strcpy(_t987, _T10R12M[m]);
        if (!((strcmp(_t986, _t987) == 0))) {
            return failf("T10R12 mtab");
        }
        { uint8_t _b546[6];
        _b546[0] = (uint8_t)((pay[29]));
        _b546[1] = (uint8_t)((pay[30]));
        _b546[2] = (uint8_t)((pay[68]));
        _b546[3] = (uint8_t)((pay[69]));
        _b546[4] = (uint8_t)((pay[70]));
        _b546[5] = (uint8_t)((pay[71]));
        hex_of(_b546, 6, _t988); }
        strcpy(_t989, _T10PDM[q]);
        if (!((strcmp(_t988, _t989) == 0))) {
            return failf("T10R12 qtab");
        }
        for (long _i547 = 0; _i547 < _T10R12C_N; _i547++) {
            b = _T10R12C[_i547][0]; v = _T10R12C[_i547][1];
            if (((pay[b])) != (v)) {
                return failf("T10R12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168274: T10PE0: singleton P-head row b0=48 */
    if ((n) <= (21609)) {
        if ((paylen) != (72)) {
            return failf("T10PE0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PE0 lencode");
        }
        for (long _i548 = 0; _i548 < _T10PE0C_N; _i548++) {
            b = _T10PE0C[_i548][0]; v = _T10PE0C[_i548][1];
            if (((pay[b])) != (v)) {
                return failf("T10PE0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PE0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168285: T10PE1: singleton P-head row b0=2d */
    if ((n) <= (21610)) {
        if ((paylen) != (72)) {
            return failf("T10PE1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PE1 lencode");
        }
        for (long _i549 = 0; _i549 < _T10PE1C_N; _i549++) {
            b = _T10PE1C[_i549][0]; v = _T10PE1C[_i549][1];
            if (((pay[b])) != (v)) {
                return failf("T10PE1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PE1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168296: T10PEA: 16-row tab b37,64-67 */
    if ((n) <= (21626)) {
        off = (((n) - (21611)));
        if ((paylen) != (72)) {
            return failf("T10PEA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PEA lencode");
        }
        { uint8_t _b550[5];
        _b550[0] = (uint8_t)((pay[37]));
        _b550[1] = (uint8_t)((pay[64]));
        _b550[2] = (uint8_t)((pay[65]));
        _b550[3] = (uint8_t)((pay[66]));
        _b550[4] = (uint8_t)((pay[67]));
        hex_of(_b550, 5, _t990); }
        strcpy(_t991, _T10PEA[off]);
        if (!((strcmp(_t990, _t991) == 0))) {
            return failf("T10PEA tab");
        }
        for (long _i551 = 0; _i551 < _T10PEAC_N; _i551++) {
            b = _T10PEAC[_i551][0]; v = _T10PEAC[_i551][1];
            if (((pay[b])) != (v)) {
                return failf("T10PEA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PEA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168311: T10PEB: 10-row tab b5,40-44,68-71 */
    if ((n) <= (21636)) {
        off = (((n) - (21627)));
        if ((paylen) != (72)) {
            return failf("T10PEB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PEB lencode");
        }
        { uint8_t _b552[10];
        _b552[0] = (uint8_t)((pay[5]));
        _b552[1] = (uint8_t)((pay[40]));
        _b552[2] = (uint8_t)((pay[41]));
        _b552[3] = (uint8_t)((pay[42]));
        _b552[4] = (uint8_t)((pay[43]));
        _b552[5] = (uint8_t)((pay[44]));
        _b552[6] = (uint8_t)((pay[68]));
        _b552[7] = (uint8_t)((pay[69]));
        _b552[8] = (uint8_t)((pay[70]));
        _b552[9] = (uint8_t)((pay[71]));
        hex_of(_b552, 10, _t992); }
        strcpy(_t993, _T10PEB[off]);
        if (!((strcmp(_t992, _t993) == 0))) {
            return failf("T10PEB tab");
        }
        for (long _i553 = 0; _i553 < _T10PEBC_N; _i553++) {
            b = _T10PEBC[_i553][0]; v = _T10PEBC[_i553][1];
            if (((pay[b])) != (v)) {
                return failf("T10PEB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PEB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168327: T10PEQ: 4x16 m-tab b45,46,68-71 + q b40-43,64-67 */
    if ((n) <= (21700)) {
        off = (((n) - (21637)));
        if ((paylen) != (72)) {
            return failf("T10PEQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PEQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b554[6];
        _b554[0] = (uint8_t)((pay[45]));
        _b554[1] = (uint8_t)((pay[46]));
        _b554[2] = (uint8_t)((pay[68]));
        _b554[3] = (uint8_t)((pay[69]));
        _b554[4] = (uint8_t)((pay[70]));
        _b554[5] = (uint8_t)((pay[71]));
        hex_of(_b554, 6, _t994); }
        strcpy(_t995, _T10PEM[m]);
        if (!((strcmp(_t994, _t995) == 0))) {
            return failf("T10PEQ mtab");
        }
        { uint8_t _b555[8];
        _b555[0] = (uint8_t)((pay[40]));
        _b555[1] = (uint8_t)((pay[41]));
        _b555[2] = (uint8_t)((pay[42]));
        _b555[3] = (uint8_t)((pay[43]));
        _b555[4] = (uint8_t)((pay[64]));
        _b555[5] = (uint8_t)((pay[65]));
        _b555[6] = (uint8_t)((pay[66]));
        _b555[7] = (uint8_t)((pay[67]));
        hex_of(_b555, 8, _t996); }
        strcpy(_t997, _T10PEQ[q]);
        if (!((strcmp(_t996, _t997) == 0))) {
            return failf("T10PEQ qtab");
        }
        for (long _i556 = 0; _i556 < _T10PEQC_N; _i556++) {
            b = _T10PEQC[_i556][0]; v = _T10PEQC[_i556][1];
            if (((pay[b])) != (v)) {
                return failf("T10PEQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PEQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168347: T10R13: 16x16 m-tab b6,7,48-51 + q=PEM b45,46,68-71 */
    if ((n) <= (21956)) {
        off = (((n) - (21701)));
        if ((paylen) != (72)) {
            return failf("T10R13 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R13 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        b5v = ((((_T10R13B5[q])) + ((((q) == (3)) || ((q) == (11))) && (m) >= (11))));
        if ((((m) == (1)) || ((m) == (2)) || ((m) == (3)) || ((m) == (8)))) {
            b5v = ((b5v) | (128));
        }
        if (((pay[5])) != (b5v)) {
            return failf("T10R13 b5");
        }
        { uint8_t _b557[6];
        _b557[0] = (uint8_t)((pay[6]));
        _b557[1] = (uint8_t)((pay[7]));
        _b557[2] = (uint8_t)((pay[48]));
        _b557[3] = (uint8_t)((pay[49]));
        _b557[4] = (uint8_t)((pay[50]));
        _b557[5] = (uint8_t)((pay[51]));
        hex_of(_b557, 6, _t998); }
        strcpy(_t999, _T10R13M[m]);
        if (!((strcmp(_t998, _t999) == 0))) {
            return failf("T10R13 mtab");
        }
        { uint8_t _b558[6];
        _b558[0] = (uint8_t)((pay[45]));
        _b558[1] = (uint8_t)((pay[46]));
        _b558[2] = (uint8_t)((pay[68]));
        _b558[3] = (uint8_t)((pay[69]));
        _b558[4] = (uint8_t)((pay[70]));
        _b558[5] = (uint8_t)((pay[71]));
        hex_of(_b558, 6, _t1000); }
        strcpy(_t1001, _T10PEM[q]);
        if (!((strcmp(_t1000, _t1001) == 0))) {
            return failf("T10R13 qtab");
        }
        for (long _i559 = 0; _i559 < _T10R13C_N; _i559++) {
            b = _T10R13C[_i559][0]; v = _T10R13C[_i559][1];
            if (((pay[b])) != (v)) {
                return failf("T10R13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168372: T10PF0: singleton P-head row b0=2d */
    if ((n) <= (21957)) {
        if ((paylen) != (72)) {
            return failf("T10PF0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PF0 lencode");
        }
        for (long _i560 = 0; _i560 < _T10PF0C_N; _i560++) {
            b = _T10PF0C[_i560][0]; v = _T10PF0C[_i560][1];
            if (((pay[b])) != (v)) {
                return failf("T10PF0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PF0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168383: T10PF1: singleton P-head row b0=a7 */
    if ((n) <= (21958)) {
        if ((paylen) != (72)) {
            return failf("T10PF1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PF1 lencode");
        }
        for (long _i561 = 0; _i561 < _T10PF1C_N; _i561++) {
            b = _T10PF1C[_i561][0]; v = _T10PF1C[_i561][1];
            if (((pay[b])) != (v)) {
                return failf("T10PF1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PF1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168394: T10PFA: 16-row tab b0,11,64-67 */
    if ((n) <= (21974)) {
        off = (((n) - (21959)));
        if ((paylen) != (72)) {
            return failf("T10PFA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PFA lencode");
        }
        { uint8_t _b562[6];
        _b562[0] = (uint8_t)((pay[0]));
        _b562[1] = (uint8_t)((pay[11]));
        _b562[2] = (uint8_t)((pay[64]));
        _b562[3] = (uint8_t)((pay[65]));
        _b562[4] = (uint8_t)((pay[66]));
        _b562[5] = (uint8_t)((pay[67]));
        hex_of(_b562, 6, _t1002); }
        strcpy(_t1003, _T10PFA[off]);
        if (!((strcmp(_t1002, _t1003) == 0))) {
            return failf("T10PFA tab");
        }
        for (long _i563 = 0; _i563 < _T10PFAC_N; _i563++) {
            b = _T10PFAC[_i563][0]; v = _T10PFAC[_i563][1];
            if (((pay[b])) != (v)) {
                return failf("T10PFA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PFA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168409: T10PFB: 10-row tab b0,1,11-13,68-71 */
    if ((n) <= (21984)) {
        off = (((n) - (21975)));
        if ((paylen) != (72)) {
            return failf("T10PFB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PFB lencode");
        }
        { uint8_t _b564[9];
        _b564[0] = (uint8_t)((pay[0]));
        _b564[1] = (uint8_t)((pay[1]));
        _b564[2] = (uint8_t)((pay[11]));
        _b564[3] = (uint8_t)((pay[12]));
        _b564[4] = (uint8_t)((pay[13]));
        _b564[5] = (uint8_t)((pay[68]));
        _b564[6] = (uint8_t)((pay[69]));
        _b564[7] = (uint8_t)((pay[70]));
        _b564[8] = (uint8_t)((pay[71]));
        hex_of(_b564, 9, _t1004); }
        strcpy(_t1005, _T10PFB[off]);
        if (!((strcmp(_t1004, _t1005) == 0))) {
            return failf("T10PFB tab");
        }
        for (long _i565 = 0; _i565 < _T10PFBC_N; _i565++) {
            b = _T10PFBC[_i565][0]; v = _T10PFBC[_i565][1];
            if (((pay[b])) != (v)) {
                return failf("T10PFB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PFB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168425: T10PFQ: 4x16 m-tab b16,17,68-71 + q b0,1,11-13,64-67 */
    if ((n) <= (22048)) {
        off = (((n) - (21985)));
        if ((paylen) != (72)) {
            return failf("T10PFQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PFQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((171) + ((off) >= (31))))) {
            return failf("T10PFQ b5");
        }
        { uint8_t _b566[6];
        _b566[0] = (uint8_t)((pay[16]));
        _b566[1] = (uint8_t)((pay[17]));
        _b566[2] = (uint8_t)((pay[68]));
        _b566[3] = (uint8_t)((pay[69]));
        _b566[4] = (uint8_t)((pay[70]));
        _b566[5] = (uint8_t)((pay[71]));
        hex_of(_b566, 6, _t1006); }
        strcpy(_t1007, _T10PFM[m]);
        if (!((strcmp(_t1006, _t1007) == 0))) {
            return failf("T10PFQ mtab");
        }
        { uint8_t _b567[9];
        _b567[0] = (uint8_t)((pay[0]));
        _b567[1] = (uint8_t)((pay[1]));
        _b567[2] = (uint8_t)((pay[11]));
        _b567[3] = (uint8_t)((pay[12]));
        _b567[4] = (uint8_t)((pay[13]));
        _b567[5] = (uint8_t)((pay[64]));
        _b567[6] = (uint8_t)((pay[65]));
        _b567[7] = (uint8_t)((pay[66]));
        _b567[8] = (uint8_t)((pay[67]));
        hex_of(_b567, 9, _t1008); }
        strcpy(_t1009, _T10PFQ[q]);
        if (!((strcmp(_t1008, _t1009) == 0))) {
            return failf("T10PFQ qtab");
        }
        for (long _i568 = 0; _i568 < _T10PFQC_N; _i568++) {
            b = _T10PFQC[_i568][0]; v = _T10PFQC[_i568][1];
            if (((pay[b])) != (v)) {
                return failf("T10PFQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PFQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168448: T10R14: 16x16 m-tab b20-22,56-59 + q=PFM b16,17,68-71 */
    if ((n) <= (22304)) {
        off = (((n) - (22049)));
        if ((paylen) != (72)) {
            return failf("T10R14 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10R14 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[5])) != (((((172) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10R14 b5");
        }
        { uint8_t _b569[7];
        _b569[0] = (uint8_t)((pay[20]));
        _b569[1] = (uint8_t)((pay[21]));
        _b569[2] = (uint8_t)((pay[22]));
        _b569[3] = (uint8_t)((pay[56]));
        _b569[4] = (uint8_t)((pay[57]));
        _b569[5] = (uint8_t)((pay[58]));
        _b569[6] = (uint8_t)((pay[59]));
        hex_of(_b569, 7, _t1010); }
        strcpy(_t1011, _T10R14M[m]);
        if (!((strcmp(_t1010, _t1011) == 0))) {
            return failf("T10R14 mtab");
        }
        { uint8_t _b570[6];
        _b570[0] = (uint8_t)((pay[16]));
        _b570[1] = (uint8_t)((pay[17]));
        _b570[2] = (uint8_t)((pay[68]));
        _b570[3] = (uint8_t)((pay[69]));
        _b570[4] = (uint8_t)((pay[70]));
        _b570[5] = (uint8_t)((pay[71]));
        hex_of(_b570, 6, _t1012); }
        strcpy(_t1013, _T10PFM[q]);
        if (!((strcmp(_t1012, _t1013) == 0))) {
            return failf("T10R14 qtab");
        }
        for (long _i571 = 0; _i571 < _T10R14C_N; _i571++) {
            b = _T10R14C[_i571][0]; v = _T10R14C[_i571][1];
            if (((pay[b])) != (v)) {
                return failf("T10R14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168470: T10PG0: singleton P-head row b0=7a */
    if ((n) <= (22305)) {
        if ((paylen) != (72)) {
            return failf("T10PG0 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PG0 lencode");
        }
        for (long _i572 = 0; _i572 < _T10PG0C_N; _i572++) {
            b = _T10PG0C[_i572][0]; v = _T10PG0C[_i572][1];
            if (((pay[b])) != (v)) {
                return failf("T10PG0 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PG0 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168481: T10PG1: singleton P-head row b2=d0 */
    if ((n) <= (22306)) {
        if ((paylen) != (72)) {
            return failf("T10PG1 paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PG1 lencode");
        }
        for (long _i573 = 0; _i573 < _T10PG1C_N; _i573++) {
            b = _T10PG1C[_i573][0]; v = _T10PG1C[_i573][1];
            if (((pay[b])) != (v)) {
                return failf("T10PG1 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PG1 N=%ld\n", (long)(n));
        return 0;
    }

    /* T168492: T10PGA: 16-row tab b29,30,64-67 */
    if ((n) <= (22322)) {
        off = (((n) - (22307)));
        if ((paylen) != (72)) {
            return failf("T10PGA paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PGA lencode");
        }
        { uint8_t _b574[6];
        _b574[0] = (uint8_t)((pay[29]));
        _b574[1] = (uint8_t)((pay[30]));
        _b574[2] = (uint8_t)((pay[64]));
        _b574[3] = (uint8_t)((pay[65]));
        _b574[4] = (uint8_t)((pay[66]));
        _b574[5] = (uint8_t)((pay[67]));
        hex_of(_b574, 6, _t1014); }
        strcpy(_t1015, _T10PGA[off]);
        if (!((strcmp(_t1014, _t1015) == 0))) {
            return failf("T10PGA tab");
        }
        for (long _i575 = 0; _i575 < _T10PGAC_N; _i575++) {
            b = _T10PGAC[_i575][0]; v = _T10PGAC[_i575][1];
            if (((pay[b])) != (v)) {
                return failf("T10PGA const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PGA N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168507: T10PGB: 10-row tab b13,14,28-33,68-71 */
    if ((n) <= (22332)) {
        off = (((n) - (22323)));
        if ((paylen) != (72)) {
            return failf("T10PGB paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PGB lencode");
        }
        { uint8_t _b576[12];
        _b576[0] = (uint8_t)((pay[13]));
        _b576[1] = (uint8_t)((pay[14]));
        _b576[2] = (uint8_t)((pay[28]));
        _b576[3] = (uint8_t)((pay[29]));
        _b576[4] = (uint8_t)((pay[30]));
        _b576[5] = (uint8_t)((pay[31]));
        _b576[6] = (uint8_t)((pay[32]));
        _b576[7] = (uint8_t)((pay[33]));
        _b576[8] = (uint8_t)((pay[68]));
        _b576[9] = (uint8_t)((pay[69]));
        _b576[10] = (uint8_t)((pay[70]));
        _b576[11] = (uint8_t)((pay[71]));
        hex_of(_b576, 12, _t1016); }
        strcpy(_t1017, _T10PGB[off]);
        if (!((strcmp(_t1016, _t1017) == 0))) {
            return failf("T10PGB tab");
        }
        for (long _i577 = 0; _i577 < _T10PGBC_N; _i577++) {
            b = _T10PGBC[_i577][0]; v = _T10PGBC[_i577][1];
            if (((pay[b])) != (v)) {
                return failf("T10PGB const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PGB N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T168523: T10PGQ: 4x16 m-tab b33,34,68-71 + q b16,17,23,28-32,64-67 */
    if ((n) <= (22396)) {
        off = (((n) - (22333)));
        if ((paylen) != (72)) {
            return failf("T10PGQ paylen");
        }
        l10 = (((((((n) << (1))) | (1))) & (1023)));
        if (((pay[4])) != (((l10) & (255)))) {
            return failf("T10PGQ lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b578[6];
        _b578[0] = (uint8_t)((pay[33]));
        _b578[1] = (uint8_t)((pay[34]));
        _b578[2] = (uint8_t)((pay[68]));
        _b578[3] = (uint8_t)((pay[69]));
        _b578[4] = (uint8_t)((pay[70]));
        _b578[5] = (uint8_t)((pay[71]));
        hex_of(_b578, 6, _t1018); }
        strcpy(_t1019, _T10PGM[m]);
        if (!((strcmp(_t1018, _t1019) == 0))) {
            return failf("T10PGQ mtab");
        }
        { uint8_t _b579[12];
        _b579[0] = (uint8_t)((pay[16]));
        _b579[1] = (uint8_t)((pay[17]));
        _b579[2] = (uint8_t)((pay[23]));
        _b579[3] = (uint8_t)((pay[28]));
        _b579[4] = (uint8_t)((pay[29]));
        _b579[5] = (uint8_t)((pay[30]));
        _b579[6] = (uint8_t)((pay[31]));
        _b579[7] = (uint8_t)((pay[32]));
        _b579[8] = (uint8_t)((pay[64]));
        _b579[9] = (uint8_t)((pay[65]));
        _b579[10] = (uint8_t)((pay[66]));
        _b579[11] = (uint8_t)((pay[67]));
        hex_of(_b579, 12, _t1020); }
        strcpy(_t1021, _T10PGQ[q]);
        if (!((strcmp(_t1020, _t1021) == 0))) {
            return failf("T10PGQ qtab");
        }
        for (long _i580 = 0; _i580 < _T10PGQC_N; _i580++) {
            b = _T10PGQC[_i580][0]; v = _T10PGQC[_i580][1];
            if (((pay[b])) != (v)) {
                return failf("T10PGQ const %ld", (long)(b));
            }
        }
        printf("CLOSED T10PGQ N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
