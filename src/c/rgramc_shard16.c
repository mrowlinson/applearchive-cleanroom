/* rgramc_shard16.c -- generated verify shard 16/19 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard16(const uint8_t *raw, long rawlen, long n) {
    const uint8_t *pay = 0;
    long paylen = 0;
    long off = 0;
    long m = 0;
    long b = 0;
    long v = 0;
    long q = 0;
    long l16 = 0;
    char _t16319[512];
    char _t16320[512];
    char _t16321[512];
    char _t16322[512];
    char _t16323[512];
    char _t16324[512];
    char _t16325[512];
    char _t16326[512];
    char _t16327[512];
    char _t16328[512];
    char _t16329[512];
    char _t16330[512];
    char _t16331[512];
    char _t16332[512];
    char _t16333[512];
    char _t16334[512];
    char _t16335[512];
    char _t16336[512];
    char _t16337[512];
    char _t16338[512];
    char _t16339[512];
    char _t16340[512];
    char _t16341[512];
    char _t16342[512];
    char _t16343[512];
    char _t16344[512];
    char _t16345[512];
    char _t16346[512];
    char _t16347[512];
    char _t16348[512];
    char _t16349[512];
    char _t16350[512];
    char _t16351[512];
    char _t16352[512];
    char _t16353[512];
    char _t16354[512];
    char _t16355[512];
    char _t16356[512];
    char _t16357[512];
    char _t16358[512];
    char _t16359[512];
    char _t16360[512];
    char _t16361[512];
    char _t16362[512];
    char _t16363[512];
    char _t16364[512];
    char _t16365[512];
    char _t16366[512];
    char _t16367[512];
    char _t16368[512];
    char _t16369[512];
    char _t16370[512];
    char _t16371[512];
    char _t16372[512];
    char _t16373[512];
    char _t16374[512];
    char _t16375[512];
    char _t16376[512];
    char _t16377[512];
    char _t16378[512];
    char _t16379[512];
    char _t16380[512];
    char _t16381[512];
    char _t16382[512];
    char _t16383[512];
    char _t16384[512];
    char _t16385[512];
    char _t16386[512];
    char _t16387[512];
    char _t16388[512];
    char _t16389[512];
    char _t16390[512];
    char _t16391[512];
    char _t16392[512];
    char _t16393[512];
    char _t16394[512];
    char _t16395[512];
    char _t16396[512];
    char _t16397[512];
    char _t16398[512];
    char _t16399[512];
    char _t16400[512];
    char _t16401[512];
    char _t16402[512];
    char _t16403[512];
    char _t16404[512];
    char _t16405[512];
    char _t16406[512];
    char _t16407[512];
    char _t16408[512];
    char _t16409[512];
    char _t16410[512];
    char _t16411[512];
    char _t16412[512];
    char _t16413[512];
    char _t16414[512];
    char _t16415[512];
    char _t16416[512];
    char _t16417[512];
    char _t16418[512];
    char _t16419[512];
    char _t16420[512];
    char _t16421[512];
    char _t16422[512];
    char _t16423[512];
    char _t16424[512];
    char _t16425[512];
    char _t16426[512];
    char _t16427[512];
    char _t16428[512];
    char _t16429[512];
    char _t16430[512];
    char _t16431[512];
    char _t16432[512];
    char _t16433[512];
    char _t16434[512];
    char _t16435[512];
    char _t16436[512];
    char _t16437[512];
    char _t16438[512];
    char _t16439[512];
    char _t16440[512];
    char _t16441[512];
    char _t16442[512];
    char _t16443[512];
    char _t16444[512];
    char _t16445[512];
    char _t16446[512];
    char _t16447[512];
    char _t16448[512];
    char _t16449[512];
    char _t16450[512];
    char _t16451[512];
    char _t16452[512];
    char _t16453[512];
    char _t16454[512];
    char _t16455[512];
    char _t16456[512];
    char _t16457[512];
    char _t16458[512];
    char _t16459[512];
    char _t16460[512];
    char _t16461[512];
    char _t16462[512];
    char _t16463[512];
    char _t16464[512];
    char _t16465[512];
    char _t16466[512];
    char _t16467[512];
    char _t16468[512];
    char _t16469[512];
    char _t16470[512];
    char _t16471[512];
    char _t16472[512];
    char _t16473[512];
    char _t16474[512];
    char _t16475[512];
    char _t16476[512];
    char _t16477[512];
    char _t16478[512];
    char _t16479[512];
    char _t16480[512];
    char _t16481[512];
    char _t16482[512];
    char _t16483[512];
    char _t16484[512];
    char _t16485[512];
    char _t16486[512];
    char _t16487[512];
    char _t16488[512];
    char _t16489[512];
    char _t16490[512];
    char _t16491[512];
    char _t16492[512];
    char _t16493[512];
    char _t16494[512];
    char _t16495[512];
    char _t16496[512];
    char _t16497[512];
    char _t16498[512];
    char _t16499[512];
    char _t16500[512];
    char _t16501[512];
    char _t16502[512];
    char _t16503[512];
    char _t16504[512];
    char _t16505[512];
    char _t16506[512];
    char _t16507[512];
    char _t16508[512];
    char _t16509[512];
    char _t16510[512];
    char _t16511[512];
    char _t16512[512];
    char _t16513[512];
    char _t16514[512];
    char _t16515[512];
    char _t16516[512];
    char _t16517[512];
    char _t16518[512];
    char _t16519[512];
    char _t16520[512];
    char _t16521[512];
    char _t16522[512];
    char _t16523[512];
    char _t16524[512];
    char _t16525[512];
    char _t16526[512];
    char _t16527[512];
    char _t16528[512];
    char _t16529[512];
    char _t16530[512];
    char _t16531[512];
    char _t16532[512];
    char _t16533[512];
    char _t16534[512];
    char _t16535[512];
    char _t16536[512];
    char _t16537[512];
    char _t16538[512];
    char _t16539[512];
    char _t16540[512];
    char _t16541[512];
    char _t16542[512];
    char _t16543[512];
    char _t16544[512];
    char _t16545[512];
    char _t16546[512];
    char _t16547[512];
    char _t16548[512];
    char _t16549[512];
    char _t16550[512];
    char _t16551[512];
    char _t16552[512];
    char _t16553[512];
    char _t16554[512];
    char _t16555[512];
    char _t16556[512];
    char _t16557[512];
    char _t16558[512];
    char _t16559[512];
    char _t16560[512];
    char _t16561[512];
    char _t16562[512];
    char _t16563[512];
    char _t16564[512];
    char _t16565[512];
    char _t16566[512];
    char _t16567[512];
    char _t16568[512];
    char _t16569[512];
    char _t16570[512];
    char _t16571[512];
    char _t16572[512];
    char _t16573[512];
    char _t16574[512];
    char _t16575[512];
    char _t16576[512];
    char _t16577[512];
    char _t16578[512];
    char _t16579[512];
    char _t16580[512];
    char _t16581[512];
    char _t16582[512];
    char _t16583[512];
    char _t16584[512];
    char _t16585[512];
    char _t16586[512];
    char _t16587[512];
    char _t16588[512];
    char _t16589[512];
    char _t16590[512];
    char _t16591[512];
    char _t16592[512];
    char _t16593[512];
    char _t16594[512];
    char _t16595[512];
    char _t16596[512];
    char _t16597[512];
    char _t16598[512];
    char _t16599[512];
    char _t16600[512];
    char _t16601[512];
    char _t16602[512];
    char _t16603[512];
    char _t16604[512];
    char _t16605[512];
    char _t16606[512];
    char _t16607[512];
    char _t16608[512];
    char _t16609[512];
    char _t16610[512];
    char _t16611[512];
    char _t16612[512];
    char _t16613[512];
    char _t16614[512];
    char _t16615[512];
    char _t16616[512];
    char _t16617[512];
    char _t16618[512];
    char _t16619[512];
    char _t16620[512];
    char _t16621[512];
    char _t16622[512];
    char _t16623[512];
    char _t16624[512];
    char _t16625[512];
    char _t16626[512];
    char _t16627[512];
    char _t16628[512];
    char _t16629[512];
    char _t16630[512];
    char _t16631[512];
    char _t16632[512];
    char _t16633[512];
    char _t16634[512];
    char _t16635[512];
    char _t16636[512];
    char _t16637[512];
    char _t16638[512];
    char _t16639[512];
    char _t16640[512];
    char _t16641[512];
    char _t16642[512];
    char _t16643[512];
    char _t16644[512];
    char _t16645[512];
    char _t16646[512];
    char _t16647[512];
    char _t16648[512];
    char _t16649[512];
    char _t16650[512];
    char _t16651[512];
    char _t16652[512];
    char _t16653[512];
    char _t16654[512];
    char _t16655[512];
    char _t16656[512];
    char _t16657[512];
    char _t16658[512];
    char _t16659[512];
    char _t16660[512];
    char _t16661[512];
    char _t16662[512];
    char _t16663[512];
    char _t16664[512];
    char _t16665[512];
    char _t16666[512];
    char _t16667[512];
    char _t16668[512];
    char _t16669[512];
    char _t16670[512];
    char _t16671[512];
    char _t16672[512];
    char _t16673[512];
    char _t16674[512];
    char _t16675[512];
    char _t16676[512];
    char _t16677[512];
    char _t16678[512];
    char _t16679[512];
    char _t16680[512];
    char _t16681[512];
    char _t16682[512];
    char _t16683[512];
    char _t16684[512];
    char _t16685[512];
    char _t16686[512];
    char _t16687[512];
    char _t16688[512];
    char _t16689[512];
    char _t16690[512];
    char _t16691[512];
    char _t16692[512];
    char _t16693[512];
    char _t16694[512];
    char _t16695[512];
    char _t16696[512];
    char _t16697[512];
    char _t16698[512];
    char _t16699[512];
    char _t16700[512];
    char _t16701[512];
    char _t16702[512];
    char _t16703[512];
    char _t16704[512];
    char _t16705[512];
    char _t16706[512];
    char _t16707[512];
    char _t16708[512];
    char _t16709[512];
    char _t16710[512];
    char _t16711[512];
    char _t16712[512];
    char _t16713[512];
    char _t16714[512];
    char _t16715[512];
    char _t16716[512];
    char _t16717[512];
    char _t16718[512];
    char _t16719[512];
    char _t16720[512];
    char _t16721[512];
    char _t16722[512];
    char _t16723[512];
    char _t16724[512];
    char _t16725[512];
    char _t16726[512];
    char _t16727[512];
    char _t16728[512];
    char _t16729[512];
    char _t16730[512];
    char _t16731[512];
    char _t16732[512];
    char _t16733[512];
    char _t16734[512];
    char _t16735[512];
    char _t16736[512];
    char _t16737[512];
    char _t16738[512];
    char _t16739[512];
    char _t16740[512];
    char _t16741[512];
    char _t16742[512];
    char _t16743[512];
    char _t16744[512];
    char _t16745[512];
    char _t16746[512];
    char _t16747[512];
    char _t16748[512];
    char _t16749[512];
    char _t16750[512];
    char _t16751[512];
    char _t16752[512];
    char _t16753[512];
    char _t16754[512];
    char _t16755[512];
    char _t16756[512];
    char _t16757[512];
    char _t16758[512];
    char _t16759[512];
    char _t16760[512];
    char _t16761[512];
    char _t16762[512];
    char _t16763[512];
    char _t16764[512];
    char _t16765[512];
    char _t16766[512];
    char _t16767[512];
    char _t16768[512];
    char _t16769[512];
    char _t16770[512];
    char _t16771[512];
    char _t16772[512];
    char _t16773[512];
    char _t16774[512];
    char _t16775[512];
    char _t16776[512];
    char _t16777[512];
    char _t16778[512];
    char _t16779[512];
    char _t16780[512];
    char _t16781[512];
    char _t16782[512];
    char _t16783[512];
    char _t16784[512];
    char _t16785[512];
    char _t16786[512];
    char _t16787[512];
    char _t16788[512];
    char _t16789[512];
    char _t16790[512];
    char _t16791[512];
    char _t16792[512];
    char _t16793[512];
    char _t16794[512];
    char _t16795[512];
    char _t16796[512];
    char _t16797[512];
    char _t16798[512];
    char _t16799[512];
    char _t16800[512];
    char _t16801[512];
    char _t16802[512];
    char _t16803[512];
    char _t16804[512];
    char _t16805[512];
    char _t16806[512];
    char _t16807[512];
    char _t16808[512];
    char _t16809[512];
    char _t16810[512];
    char _t16811[512];
    char _t16812[512];
    char _t16813[512];
    char _t16814[512];
    char _t16815[512];
    char _t16816[512];
    char _t16817[512];
    char _t16818[512];
    char _t16819[512];
    char _t16820[512];
    char _t16821[512];
    char _t16822[512];
    char _t16823[512];
    char _t16824[512];
    char _t16825[512];
    char _t16826[512];
    char _t16827[512];
    char _t16828[512];
    char _t16829[512];
    char _t16830[512];
    char _t16831[512];
    char _t16832[512];
    char _t16833[512];
    char _t16834[512];
    char _t16835[512];
    char _t16836[512];
    char _t16837[512];
    char _t16838[512];
    char _t16839[512];
    char _t16840[512];
    char _t16841[512];
    char _t16842[512];
    char _t16843[512];
    char _t16844[512];
    char _t16845[512];
    char _t16846[512];
    char _t16847[512];
    char _t16848[512];
    char _t16849[512];
    char _t16850[512];
    char _t16851[512];
    char _t16852[512];
    char _t16853[512];
    char _t16854[512];
    char _t16855[512];
    char _t16856[512];
    char _t16857[512];
    char _t16858[512];
    char _t16859[512];
    char _t16860[512];
    char _t16861[512];
    char _t16862[512];
    char _t16863[512];
    char _t16864[512];
    char _t16865[512];
    char _t16866[512];
    char _t16867[512];
    char _t16868[512];
    char _t16869[512];
    char _t16870[512];
    char _t16871[512];
    char _t16872[512];
    char _t16873[512];
    char _t16874[512];
    char _t16875[512];
    char _t16876[512];
    char _t16877[512];
    char _t16878[512];
    char _t16879[512];
    char _t16880[512];
    char _t16881[512];
    char _t16882[512];
    char _t16883[512];
    char _t16884[512];
    char _t16885[512];
    char _t16886[512];
    char _t16887[512];
    char _t16888[512];
    char _t16889[512];
    char _t16890[512];
    char _t16891[512];
    char _t16892[512];
    char _t16893[512];
    char _t16894[512];
    char _t16895[512];
    char _t16896[512];
    char _t16897[512];
    char _t16898[512];
    char _t16899[512];
    char _t16900[512];
    char _t16901[512];
    char _t16902[512];
    char _t16903[512];
    char _t16904[512];
    char _t16905[512];
    char _t16906[512];
    char _t16907[512];
    char _t16908[512];
    char _t16909[512];
    char _t16910[512];
    char _t16911[512];
    char _t16912[512];
    char _t16913[512];
    char _t16914[512];
    char _t16915[512];
    char _t16916[512];
    char _t16917[512];
    char _t16918[512];
    char _t16919[512];
    char _t16920[512];
    char _t16921[512];
    char _t16922[512];
    char _t16923[512];
    char _t16924[512];
    char _t16925[512];
    char _t16926[512];
    char _t16927[512];
    char _t16928[512];
    char _t16929[512];
    char _t16930[512];
    char _t16931[512];
    char _t16932[512];
    char _t16933[512];
    char _t16934[512];
    char _t16935[512];
    char _t16936[512];
    char _t16937[512];
    char _t16938[512];
    char _t16939[512];
    char _t16940[512];
    char _t16941[512];
    char _t16942[512];
    char _t16943[512];
    char _t16944[512];
    char _t16945[512];
    char _t16946[512];
    char _t16947[512];
    char _t16948[512];
    char _t16949[512];
    char _t16950[512];
    char _t16951[512];
    char _t16952[512];
    char _t16953[512];
    char _t16954[512];
    char _t16955[512];
    char _t16956[512];
    char _t16957[512];
    char _t16958[512];
    char _t16959[512];
    char _t16960[512];
    char _t16961[512];
    char _t16962[512];
    char _t16963[512];
    char _t16964[512];
    char _t16965[512];
    char _t16966[512];
    char _t16967[512];
    char _t16968[512];
    char _t16969[512];
    char _t16970[512];
    char _t16971[512];
    char _t16972[512];
    char _t16973[512];
    char _t16974[512];
    char _t16975[512];
    char _t16976[512];
    char _t16977[512];
    char _t16978[512];
    char _t16979[512];
    char _t16980[512];
    char _t16981[512];
    char _t16982[512];
    char _t16983[512];
    char _t16984[512];
    char _t16985[512];
    char _t16986[512];
    char _t16987[512];
    char _t16988[512];
    char _t16989[512];
    char _t16990[512];
    char _t16991[512];
    char _t16992[512];
    char _t16993[512];
    char _t16994[512];
    char _t16995[512];
    char _t16996[512];
    char _t16997[512];
    char _t16998[512];
    char _t16999[512];
    char _t17000[512];
    char _t17001[512];
    char _t17002[512];
    char _t17003[512];
    char _t17004[512];
    char _t17005[512];
    char _t17006[512];
    char _t17007[512];
    char _t17008[512];
    char _t17009[512];
    char _t17010[512];
    char _t17011[512];
    char _t17012[512];
    char _t17013[512];
    char _t17014[512];
    char _t17015[512];
    char _t17016[512];
    char _t17017[512];
    char _t17018[512];
    char _t17019[512];
    char _t17020[512];
    char _t17021[512];
    char _t17022[512];
    char _t17023[512];
    char _t17024[512];
    char _t17025[512];
    char _t17026[512];
    char _t17027[512];
    char _t17028[512];
    char _t17029[512];
    char _t17030[512];
    char _t17031[512];
    char _t17032[512];
    char _t17033[512];
    char _t17034[512];
    char _t17035[512];
    char _t17036[512];
    char _t17037[512];
    char _t17038[512];
    char _t17039[512];
    char _t17040[512];
    char _t17041[512];
    char _t17042[512];
    char _t17043[512];
    char _t17044[512];
    char _t17045[512];
    char _t17046[512];
    char _t17047[512];
    char _t17048[512];
    char _t17049[512];
    char _t17050[512];
    char _t17051[512];
    char _t17052[512];
    char _t17053[512];
    char _t17054[512];
    char _t17055[512];
    char _t17056[512];
    char _t17057[512];
    char _t17058[512];
    char _t17059[512];
    char _t17060[512];
    char _t17061[512];
    char _t17062[512];
    char _t17063[512];
    char _t17064[512];
    char _t17065[512];
    char _t17066[512];
    char _t17067[512];
    char _t17068[512];
    char _t17069[512];
    char _t17070[512];
    char _t17071[512];
    char _t17072[512];
    char _t17073[512];
    char _t17074[512];
    char _t17075[512];
    char _t17076[512];
    char _t17077[512];
    char _t17078[512];
    char _t17079[512];
    char _t17080[512];
    char _t17081[512];
    char _t17082[512];
    char _t17083[512];
    char _t17084[512];
    char _t17085[512];
    char _t17086[512];
    char _t17087[512];
    char _t17088[512];
    char _t17089[512];
    char _t17090[512];
    char _t17091[512];
    char _t17092[512];
    char _t17093[512];
    char _t17094[512];
    char _t17095[512];
    char _t17096[512];
    char _t17097[512];
    char _t17098[512];
    char _t17099[512];
    char _t17100[512];
    char _t17101[512];
    char _t17102[512];
    char _t17103[512];
    char _t17104[512];
    char _t17105[512];
    char _t17106[512];
    char _t17107[512];
    char _t17108[512];
    char _t17109[512];
    char _t17110[512];
    char _t17111[512];
    char _t17112[512];
    char _t17113[512];
    char _t17114[512];
    char _t17115[512];
    char _t17116[512];
    char _t17117[512];
    char _t17118[512];
    char _t17119[512];
    char _t17120[512];
    char _t17121[512];
    char _t17122[512];
    char _t17123[512];
    char _t17124[512];
    char _t17125[512];
    char _t17126[512];
    char _t17127[512];
    char _t17128[512];
    char _t17129[512];
    char _t17130[512];
    char _t17131[512];
    char _t17132[512];
    char _t17133[512];
    char _t17134[512];
    char _t17135[512];
    char _t17136[512];
    char _t17137[512];
    char _t17138[512];
    char _t17139[512];
    char _t17140[512];
    char _t17141[512];
    char _t17142[512];
    char _t17143[512];
    char _t17144[512];
    char _t17145[512];
    char _t17146[512];
    char _t17147[512];
    char _t17148[512];
    char _t17149[512];
    char _t17150[512];
    char _t17151[512];
    char _t17152[512];
    char _t17153[512];
    char _t17154[512];
    char _t17155[512];
    char _t17156[512];
    char _t17157[512];
    char _t17158[512];
    char _t17159[512];
    char _t17160[512];
    char _t17161[512];
    char _t17162[512];
    char _t17163[512];
    char _t17164[512];
    char _t17165[512];
    char _t17166[512];
    char _t17167[512];
    char _t17168[512];
    char _t17169[512];
    char _t17170[512];
    char _t17171[512];
    char _t17172[512];
    char _t17173[512];
    char _t17174[512];
    char _t17175[512];
    char _t17176[512];
    char _t17177[512];
    char _t17178[512];
    char _t17179[512];
    char _t17180[512];
    char _t17181[512];
    char _t17182[512];
    char _t17183[512];
    char _t17184[512];
    char _t17185[512];
    char _t17186[512];
    char _t17187[512];
    char _t17188[512];
    char _t17189[512];
    char _t17190[512];
    char _t17191[512];
    char _t17192[512];
    char _t17193[512];
    char _t17194[512];
    char _t17195[512];
    char _t17196[512];
    char _t17197[512];
    char _t17198[512];
    char _t17199[512];
    char _t17200[512];
    char _t17201[512];
    char _t17202[512];
    char _t17203[512];
    char _t17204[512];
    char _t17205[512];
    char _t17206[512];
    char _t17207[512];
    char _t17208[512];
    char _t17209[512];
    char _t17210[512];
    char _t17211[512];
    char _t17212[512];
    char _t17213[512];
    char _t17214[512];
    char _t17215[512];
    char _t17216[512];
    char _t17217[512];
    char _t17218[512];
    char _t17219[512];
    char _t17220[512];
    char _t17221[512];
    char _t17222[512];
    char _t17223[512];
    char _t17224[512];
    char _t17225[512];
    char _t17226[512];
    char _t17227[512];
    char _t17228[512];
    char _t17229[512];
    char _t17230[512];
    char _t17231[512];
    char _t17232[512];
    char _t17233[512];
    char _t17234[512];
    char _t17235[512];
    char _t17236[512];
    char _t17237[512];
    char _t17238[512];
    char _t17239[512];
    char _t17240[512];
    char _t17241[512];
    char _t17242[512];
    char _t17243[512];
    char _t17244[512];
    char _t17245[512];
    char _t17246[512];
    char _t17247[512];
    char _t17248[512];
    char _t17249[512];
    char _t17250[512];
    char _t17251[512];
    char _t17252[512];
    char _t17253[512];
    char _t17254[512];
    char _t17255[512];
    char _t17256[512];
    char _t17257[512];
    char _t17258[512];
    char _t17259[512];
    char _t17260[512];
    char _t17261[512];
    char _t17262[512];
    char _t17263[512];
    char _t17264[512];
    char _t17265[512];
    char _t17266[512];
    char _t17267[512];
    char _t17268[512];
    char _t17269[512];
    char _t17270[512];
    char _t17271[512];
    char _t17272[512];
    char _t17273[512];
    char _t17274[512];
    char _t17275[512];
    char _t17276[512];
    char _t17277[512];
    char _t17278[512];
    char _t17279[512];
    char _t17280[512];
    char _t17281[512];
    char _t17282[512];
    char _t17283[512];
    char _t17284[512];
    char _t17285[512];
    char _t17286[512];
    char _t17287[512];
    char _t17288[512];
    char _t17289[512];
    char _t17290[512];
    char _t17291[512];
    char _t17292[512];
    char _t17293[512];
    char _t17294[512];
    char _t17295[512];
    char _t17296[512];
    char _t17297[512];
    char _t17298[512];
    char _t17299[512];
    char _t17300[512];
    char _t17301[512];
    char _t17302[512];
    char _t17303[512];
    char _t17304[512];
    char _t18781[512];
    char _t18782[512];
    char _t18783[512];
    char _t18784[512];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T245548: T10P877Q: 64x92B sig f479bd01 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 + R5 b24,88,89,90,91 by row */
    if ((321961) <= (n) && (n) <= (322024)) {
        off = (((n) - (321961)));
        if ((paylen) != (92)) {
            return failf("T10P877Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P877Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10225[8];
        _b10225[0] = (uint8_t)((pay[32]));
        _b10225[1] = (uint8_t)((pay[33]));
        _b10225[2] = (uint8_t)((pay[34]));
        _b10225[3] = (uint8_t)((pay[35]));
        _b10225[4] = (uint8_t)((pay[84]));
        _b10225[5] = (uint8_t)((pay[85]));
        _b10225[6] = (uint8_t)((pay[86]));
        _b10225[7] = (uint8_t)((pay[87]));
        hex_of(_b10225, 8, _t16319); }
        strcpy(_t16320, _T10P877MQ[m]);
        if (!((strcmp(_t16319, _t16320) == 0))) {
            return failf("T10P877Q mtab");
        }
        { uint8_t _b10226[5];
        _b10226[0] = (uint8_t)((pay[24]));
        _b10226[1] = (uint8_t)((pay[88]));
        _b10226[2] = (uint8_t)((pay[89]));
        _b10226[3] = (uint8_t)((pay[90]));
        _b10226[4] = (uint8_t)((pay[91]));
        hex_of(_b10226, 5, _t16321); }
        strcpy(_t16322, _T10P877RQ[q]);
        if (!((strcmp(_t16321, _t16322) == 0))) {
            return failf("T10P877Q rtab");
        }
        for (long _i10227 = 0; _i10227 < _T10P877CQ_N; _i10227++) {
            b = _T10P877CQ[_i10227][0]; v = _T10P877CQ[_i10227][1];
            if (((pay[b])) != (v)) {
                return failf("T10P877Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P877Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245568: T10P877R: 256x92B sig f40a8c18 const, raw lencode exact l16, M7 b32,38,39,84,85,86,87 + R9 b24,25,26,27,31,80,81,82,83 by row */
    if ((322025) <= (n) && (n) <= (322280)) {
        off = (((n) - (322025)));
        if ((paylen) != (92)) {
            return failf("T10P877R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P877R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10228[7];
        _b10228[0] = (uint8_t)((pay[32]));
        _b10228[1] = (uint8_t)((pay[38]));
        _b10228[2] = (uint8_t)((pay[39]));
        _b10228[3] = (uint8_t)((pay[84]));
        _b10228[4] = (uint8_t)((pay[85]));
        _b10228[5] = (uint8_t)((pay[86]));
        _b10228[6] = (uint8_t)((pay[87]));
        hex_of(_b10228, 7, _t16323); }
        strcpy(_t16324, _T10P877MR[m]);
        if (!((strcmp(_t16323, _t16324) == 0))) {
            return failf("T10P877R mtab");
        }
        { uint8_t _b10229[9];
        _b10229[0] = (uint8_t)((pay[24]));
        _b10229[1] = (uint8_t)((pay[25]));
        _b10229[2] = (uint8_t)((pay[26]));
        _b10229[3] = (uint8_t)((pay[27]));
        _b10229[4] = (uint8_t)((pay[31]));
        _b10229[5] = (uint8_t)((pay[80]));
        _b10229[6] = (uint8_t)((pay[81]));
        _b10229[7] = (uint8_t)((pay[82]));
        _b10229[8] = (uint8_t)((pay[83]));
        hex_of(_b10229, 9, _t16325); }
        strcpy(_t16326, _T10P877RR[q]);
        if (!((strcmp(_t16325, _t16326) == 0))) {
            return failf("T10P877R rtab");
        }
        for (long _i10230 = 0; _i10230 < _T10P877CR_N; _i10230++) {
            b = _T10P877CR[_i10230][0]; v = _T10P877CR[_i10230][1];
            if (((pay[b])) != (v)) {
                return failf("T10P877R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P877R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245589: T10P8780 singleton 92B (sig f40d0000) */
    if ((n) == (322281)) {
        hex_of(pay, paylen, _t16327);
        strcpy(_t16328, _T10P878S0);
        if ((paylen) != (92) || !((strcmp(_t16327, _t16328) == 0))) {
            return failf("T10P8780 const");
        }
        printf("CLOSED T10P8780 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245594: T10P8781 singleton 92B (sig b40b1a00) */
    if ((n) == (322282)) {
        hex_of(pay, paylen, _t16329);
        strcpy(_t16330, _T10P878S1);
        if ((paylen) != (92) || !((strcmp(_t16329, _t16330) == 0))) {
            return failf("T10P8781 const");
        }
        printf("CLOSED T10P8781 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245599: T10P878A: 16x92B sig b40b8a01 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((322283) <= (n) && (n) <= (322298)) {
        off = (((n) - (322283)));
        if ((paylen) != (92)) {
            return failf("T10P878A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P878A lencode");
        }
        { uint8_t _b10231[8];
        _b10231[0] = (uint8_t)((pay[44]));
        _b10231[1] = (uint8_t)((pay[45]));
        _b10231[2] = (uint8_t)((pay[46]));
        _b10231[3] = (uint8_t)((pay[47]));
        _b10231[4] = (uint8_t)((pay[84]));
        _b10231[5] = (uint8_t)((pay[85]));
        _b10231[6] = (uint8_t)((pay[86]));
        _b10231[7] = (uint8_t)((pay[87]));
        hex_of(_b10231, 8, _t16331); }
        strcpy(_t16332, _T10P878MA[off]);
        if (!((strcmp(_t16331, _t16332) == 0))) {
            return failf("T10P878A mtab");
        }
        for (long _i10232 = 0; _i10232 < _T10P878CA_N; _i10232++) {
            b = _T10P878CA[_i10232][0]; v = _T10P878CA[_i10232][1];
            if (((pay[b])) != (v)) {
                return failf("T10P878A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P878A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245614: T10P878C: 10x92B sig b40b1a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((322299) <= (n) && (n) <= (322308)) {
        off = (((n) - (322299)));
        if ((paylen) != (92)) {
            return failf("T10P878C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P878C lencode");
        }
        { uint8_t _b10233[4];
        _b10233[0] = (uint8_t)((pay[88]));
        _b10233[1] = (uint8_t)((pay[89]));
        _b10233[2] = (uint8_t)((pay[90]));
        _b10233[3] = (uint8_t)((pay[91]));
        hex_of(_b10233, 4, _t16333); }
        strcpy(_t16334, _T10P878MC[off]);
        if (!((strcmp(_t16333, _t16334) == 0))) {
            return failf("T10P878C mtab");
        }
        for (long _i10234 = 0; _i10234 < _T10P878CC_N; _i10234++) {
            b = _T10P878CC[_i10234][0]; v = _T10P878CC[_i10234][1];
            if (((pay[b])) != (v)) {
                return failf("T10P878C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P878C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245628: T10P878Q: 64x92B sig b40b8a01 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((322309) <= (n) && (n) <= (322372)) {
        off = (((n) - (322309)));
        if ((paylen) != (92)) {
            return failf("T10P878Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P878Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10235[10];
        _b10235[0] = (uint8_t)((pay[42]));
        _b10235[1] = (uint8_t)((pay[43]));
        _b10235[2] = (uint8_t)((pay[52]));
        _b10235[3] = (uint8_t)((pay[53]));
        _b10235[4] = (uint8_t)((pay[54]));
        _b10235[5] = (uint8_t)((pay[55]));
        _b10235[6] = (uint8_t)((pay[84]));
        _b10235[7] = (uint8_t)((pay[85]));
        _b10235[8] = (uint8_t)((pay[86]));
        _b10235[9] = (uint8_t)((pay[87]));
        hex_of(_b10235, 10, _t16335); }
        strcpy(_t16336, _T10P878MQ[m]);
        if (!((strcmp(_t16335, _t16336) == 0))) {
            return failf("T10P878Q mtab");
        }
        { uint8_t _b10236[4];
        _b10236[0] = (uint8_t)((pay[88]));
        _b10236[1] = (uint8_t)((pay[89]));
        _b10236[2] = (uint8_t)((pay[90]));
        _b10236[3] = (uint8_t)((pay[91]));
        hex_of(_b10236, 4, _t16337); }
        strcpy(_t16338, _T10P878RQ[q]);
        if (!((strcmp(_t16337, _t16338) == 0))) {
            return failf("T10P878Q rtab");
        }
        for (long _i10237 = 0; _i10237 < _T10P878CQ_N; _i10237++) {
            b = _T10P878CQ[_i10237][0]; v = _T10P878CQ[_i10237][1];
            if (((pay[b])) != (v)) {
                return failf("T10P878Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P878Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245648: T10P878R: 256x92B sig 46bba018 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R10 b42,43,52,53,54,55,80,81,82,83 by row */
    if ((322373) <= (n) && (n) <= (322628)) {
        off = (((n) - (322373)));
        if ((paylen) != (92)) {
            return failf("T10P878R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P878R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10238[8];
        _b10238[0] = (uint8_t)((pay[56]));
        _b10238[1] = (uint8_t)((pay[57]));
        _b10238[2] = (uint8_t)((pay[58]));
        _b10238[3] = (uint8_t)((pay[59]));
        _b10238[4] = (uint8_t)((pay[84]));
        _b10238[5] = (uint8_t)((pay[85]));
        _b10238[6] = (uint8_t)((pay[86]));
        _b10238[7] = (uint8_t)((pay[87]));
        hex_of(_b10238, 8, _t16339); }
        strcpy(_t16340, _T10P878MR[m]);
        if (!((strcmp(_t16339, _t16340) == 0))) {
            return failf("T10P878R mtab");
        }
        { uint8_t _b10239[10];
        _b10239[0] = (uint8_t)((pay[42]));
        _b10239[1] = (uint8_t)((pay[43]));
        _b10239[2] = (uint8_t)((pay[52]));
        _b10239[3] = (uint8_t)((pay[53]));
        _b10239[4] = (uint8_t)((pay[54]));
        _b10239[5] = (uint8_t)((pay[55]));
        _b10239[6] = (uint8_t)((pay[80]));
        _b10239[7] = (uint8_t)((pay[81]));
        _b10239[8] = (uint8_t)((pay[82]));
        _b10239[9] = (uint8_t)((pay[83]));
        hex_of(_b10239, 10, _t16341); }
        strcpy(_t16342, _T10P878RR[q]);
        if (!((strcmp(_t16341, _t16342) == 0))) {
            return failf("T10P878R rtab");
        }
        for (long _i10240 = 0; _i10240 < _T10P878CR_N; _i10240++) {
            b = _T10P878CR[_i10240][0]; v = _T10P878CR[_i10240][1];
            if (((pay[b])) != (v)) {
                return failf("T10P878R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P878R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245669: T10P8790 singleton 92B (sig f40f0000) */
    if ((n) == (322629)) {
        hex_of(pay, paylen, _t16343);
        strcpy(_t16344, _T10P879S0);
        if ((paylen) != (92) || !((strcmp(_t16343, _t16344) == 0))) {
            return failf("T10P8790 const");
        }
        printf("CLOSED T10P8790 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245674: T10P8791 singleton 92B (sig dee81f00) */
    if ((n) == (322630)) {
        hex_of(pay, paylen, _t16345);
        strcpy(_t16346, _T10P879S1);
        if ((paylen) != (92) || !((strcmp(_t16345, _t16346) == 0))) {
            return failf("T10P8791 const");
        }
        printf("CLOSED T10P8791 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245679: T10P879A: 5x92B sig fe58fe01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((322631) <= (n) && (n) <= (322635)) {
        off = (((n) - (322631)));
        if ((paylen) != (92)) {
            return failf("T10P879A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P879A lencode");
        }
        { uint8_t _b10241[6];
        _b10241[0] = (uint8_t)((pay[10]));
        _b10241[1] = (uint8_t)((pay[11]));
        _b10241[2] = (uint8_t)((pay[84]));
        _b10241[3] = (uint8_t)((pay[85]));
        _b10241[4] = (uint8_t)((pay[86]));
        _b10241[5] = (uint8_t)((pay[87]));
        hex_of(_b10241, 6, _t16347); }
        strcpy(_t16348, _T10P879MA[off]);
        if (!((strcmp(_t16347, _t16348) == 0))) {
            return failf("T10P879A mtab");
        }
        for (long _i10242 = 0; _i10242 < _T10P879CA_N; _i10242++) {
            b = _T10P879CA[_i10242][0]; v = _T10P879CA[_i10242][1];
            if (((pay[b])) != (v)) {
                return failf("T10P879A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P879A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245694: T10P879A2: 5x92B sig 1e59fe01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((322636) <= (n) && (n) <= (322640)) {
        off = (((n) - (322636)));
        if ((paylen) != (92)) {
            return failf("T10P879A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P879A2 lencode");
        }
        { uint8_t _b10243[6];
        _b10243[0] = (uint8_t)((pay[10]));
        _b10243[1] = (uint8_t)((pay[11]));
        _b10243[2] = (uint8_t)((pay[84]));
        _b10243[3] = (uint8_t)((pay[85]));
        _b10243[4] = (uint8_t)((pay[86]));
        _b10243[5] = (uint8_t)((pay[87]));
        hex_of(_b10243, 6, _t16349); }
        strcpy(_t16350, _T10P879MA2[off]);
        if (!((strcmp(_t16349, _t16350) == 0))) {
            return failf("T10P879A2 mtab");
        }
        for (long _i10244 = 0; _i10244 < _T10P879CA2_N; _i10244++) {
            b = _T10P879CA2[_i10244][0]; v = _T10P879CA2[_i10244][1];
            if (((pay[b])) != (v)) {
                return failf("T10P879A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P879A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245709: T10P879A3: 5x92B sig 7e63fe01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((322641) <= (n) && (n) <= (322645)) {
        off = (((n) - (322641)));
        if ((paylen) != (92)) {
            return failf("T10P879A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P879A3 lencode");
        }
        { uint8_t _b10245[6];
        _b10245[0] = (uint8_t)((pay[10]));
        _b10245[1] = (uint8_t)((pay[11]));
        _b10245[2] = (uint8_t)((pay[84]));
        _b10245[3] = (uint8_t)((pay[85]));
        _b10245[4] = (uint8_t)((pay[86]));
        _b10245[5] = (uint8_t)((pay[87]));
        hex_of(_b10245, 6, _t16351); }
        strcpy(_t16352, _T10P879MA3[off]);
        if (!((strcmp(_t16351, _t16352) == 0))) {
            return failf("T10P879A3 mtab");
        }
        for (long _i10246 = 0; _i10246 < _T10P879CA3_N; _i10246++) {
            b = _T10P879CA3[_i10246][0]; v = _T10P879CA3[_i10246][1];
            if (((pay[b])) != (v)) {
                return failf("T10P879A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P879A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245724: T10P879A4: IDENTICAL literal 92B (sig 9e63fe01) */
    if ((322646) <= (n) && (n) <= (322646)) {
        hex_of(pay, paylen, _t16353);
        strcpy(_t16354, _T10P879SA4);
        if ((paylen) != (92) || !((strcmp(_t16353, _t16354) == 0))) {
            return failf("T10P879A4 const");
        }
        printf("CLOSED T10P879A4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (322646))));
        return 0;
    }

    /* T245729: T10P879C: 10x92B sig f9f71f00 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((322647) <= (n) && (n) <= (322656)) {
        off = (((n) - (322647)));
        if ((paylen) != (92)) {
            return failf("T10P879C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P879C lencode");
        }
        { uint8_t _b10247[5];
        _b10247[0] = (uint8_t)((pay[56]));
        _b10247[1] = (uint8_t)((pay[88]));
        _b10247[2] = (uint8_t)((pay[89]));
        _b10247[3] = (uint8_t)((pay[90]));
        _b10247[4] = (uint8_t)((pay[91]));
        hex_of(_b10247, 5, _t16355); }
        strcpy(_t16356, _T10P879MC[off]);
        if (!((strcmp(_t16355, _t16356) == 0))) {
            return failf("T10P879C mtab");
        }
        for (long _i10248 = 0; _i10248 < _T10P879CC_N; _i10248++) {
            b = _T10P879CC[_i10248][0]; v = _T10P879CC[_i10248][1];
            if (((pay[b])) != (v)) {
                return failf("T10P879C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P879C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245744: T10P879Q: 64x92B sig b92ffe01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((322657) <= (n) && (n) <= (322720)) {
        off = (((n) - (322657)));
        if ((paylen) != (92)) {
            return failf("T10P879Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P879Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10249[8];
        _b10249[0] = (uint8_t)((pay[12]));
        _b10249[1] = (uint8_t)((pay[13]));
        _b10249[2] = (uint8_t)((pay[14]));
        _b10249[3] = (uint8_t)((pay[15]));
        _b10249[4] = (uint8_t)((pay[84]));
        _b10249[5] = (uint8_t)((pay[85]));
        _b10249[6] = (uint8_t)((pay[86]));
        _b10249[7] = (uint8_t)((pay[87]));
        hex_of(_b10249, 8, _t16357); }
        strcpy(_t16358, _T10P879MQ[m]);
        if (!((strcmp(_t16357, _t16358) == 0))) {
            return failf("T10P879Q mtab");
        }
        { uint8_t _b10250[4];
        _b10250[0] = (uint8_t)((pay[88]));
        _b10250[1] = (uint8_t)((pay[89]));
        _b10250[2] = (uint8_t)((pay[90]));
        _b10250[3] = (uint8_t)((pay[91]));
        hex_of(_b10250, 4, _t16359); }
        strcpy(_t16360, _T10P879RQ[q]);
        if (!((strcmp(_t16359, _t16360) == 0))) {
            return failf("T10P879Q rtab");
        }
        for (long _i10251 = 0; _i10251 < _T10P879CQ_N; _i10251++) {
            b = _T10P879CQ[_i10251][0]; v = _T10P879CQ[_i10251][1];
            if (((pay[b])) != (v)) {
                return failf("T10P879Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P879Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245763: T10P879R: 256x92B sig b90fe21f const, raw lencode exact l16, M7 b20,21,22,84,85,86,87 + R8 b12,13,14,15,80,81,82,83 by row */
    if ((322721) <= (n) && (n) <= (322976)) {
        off = (((n) - (322721)));
        if ((paylen) != (92)) {
            return failf("T10P879R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P879R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10252[7];
        _b10252[0] = (uint8_t)((pay[20]));
        _b10252[1] = (uint8_t)((pay[21]));
        _b10252[2] = (uint8_t)((pay[22]));
        _b10252[3] = (uint8_t)((pay[84]));
        _b10252[4] = (uint8_t)((pay[85]));
        _b10252[5] = (uint8_t)((pay[86]));
        _b10252[6] = (uint8_t)((pay[87]));
        hex_of(_b10252, 7, _t16361); }
        strcpy(_t16362, _T10P879MR[m]);
        if (!((strcmp(_t16361, _t16362) == 0))) {
            return failf("T10P879R mtab");
        }
        { uint8_t _b10253[8];
        _b10253[0] = (uint8_t)((pay[12]));
        _b10253[1] = (uint8_t)((pay[13]));
        _b10253[2] = (uint8_t)((pay[14]));
        _b10253[3] = (uint8_t)((pay[15]));
        _b10253[4] = (uint8_t)((pay[80]));
        _b10253[5] = (uint8_t)((pay[81]));
        _b10253[6] = (uint8_t)((pay[82]));
        _b10253[7] = (uint8_t)((pay[83]));
        hex_of(_b10253, 8, _t16363); }
        strcpy(_t16364, _T10P879RR[q]);
        if (!((strcmp(_t16363, _t16364) == 0))) {
            return failf("T10P879R rtab");
        }
        for (long _i10254 = 0; _i10254 < _T10P879CR_N; _i10254++) {
            b = _T10P879CR[_i10254][0]; v = _T10P879CR[_i10254][1];
            if (((pay[b])) != (v)) {
                return failf("T10P879R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P879R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245783: T10P8800 singleton 92B (sig c00f0000) */
    if ((n) == (322977)) {
        hex_of(pay, paylen, _t16365);
        strcpy(_t16366, _T10P880S0);
        if ((paylen) != (92) || !((strcmp(_t16365, _t16366) == 0))) {
            return failf("T10P8800 const");
        }
        printf("CLOSED T10P8800 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245788: T10P8801 singleton 92B (sig 00e21f00) */
    if ((n) == (322978)) {
        hex_of(pay, paylen, _t16367);
        strcpy(_t16368, _T10P880S1);
        if ((paylen) != (92) || !((strcmp(_t16367, _t16368) == 0))) {
            return failf("T10P8801 const");
        }
        printf("CLOSED T10P8801 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245793: T10P880A: 16x92B sig 4021fe01 const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 */
    if ((322979) <= (n) && (n) <= (322994)) {
        off = (((n) - (322979)));
        if ((paylen) != (92)) {
            return failf("T10P880A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P880A lencode");
        }
        { uint8_t _b10255[10];
        _b10255[0] = (uint8_t)((pay[32]));
        _b10255[1] = (uint8_t)((pay[33]));
        _b10255[2] = (uint8_t)((pay[34]));
        _b10255[3] = (uint8_t)((pay[35]));
        _b10255[4] = (uint8_t)((pay[36]));
        _b10255[5] = (uint8_t)((pay[37]));
        _b10255[6] = (uint8_t)((pay[84]));
        _b10255[7] = (uint8_t)((pay[85]));
        _b10255[8] = (uint8_t)((pay[86]));
        _b10255[9] = (uint8_t)((pay[87]));
        hex_of(_b10255, 10, _t16369); }
        strcpy(_t16370, _T10P880MA[off]);
        if (!((strcmp(_t16369, _t16370) == 0))) {
            return failf("T10P880A mtab");
        }
        for (long _i10256 = 0; _i10256 < _T10P880CA_N; _i10256++) {
            b = _T10P880CA[_i10256][0]; v = _T10P880CA[_i10256][1];
            if (((pay[b])) != (v)) {
                return failf("T10P880A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P880A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245809: T10P880C: 10x92B sig c00c1d00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((322995) <= (n) && (n) <= (323004)) {
        off = (((n) - (322995)));
        if ((paylen) != (92)) {
            return failf("T10P880C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P880C lencode");
        }
        { uint8_t _b10257[4];
        _b10257[0] = (uint8_t)((pay[88]));
        _b10257[1] = (uint8_t)((pay[89]));
        _b10257[2] = (uint8_t)((pay[90]));
        _b10257[3] = (uint8_t)((pay[91]));
        hex_of(_b10257, 4, _t16371); }
        strcpy(_t16372, _T10P880MC[off]);
        if (!((strcmp(_t16371, _t16372) == 0))) {
            return failf("T10P880C mtab");
        }
        for (long _i10258 = 0; _i10258 < _T10P880CC_N; _i10258++) {
            b = _T10P880CC[_i10258][0]; v = _T10P880CC[_i10258][1];
            if (((pay[b])) != (v)) {
                return failf("T10P880C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P880C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245823: T10P880Q: 64x92B sig c00c8901 const, raw lencode exact l16, M6 b36,37,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((323005) <= (n) && (n) <= (323068)) {
        off = (((n) - (323005)));
        if ((paylen) != (92)) {
            return failf("T10P880Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P880Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10259[6];
        _b10259[0] = (uint8_t)((pay[36]));
        _b10259[1] = (uint8_t)((pay[37]));
        _b10259[2] = (uint8_t)((pay[84]));
        _b10259[3] = (uint8_t)((pay[85]));
        _b10259[4] = (uint8_t)((pay[86]));
        _b10259[5] = (uint8_t)((pay[87]));
        hex_of(_b10259, 6, _t16373); }
        strcpy(_t16374, _T10P880MQ[m]);
        if (!((strcmp(_t16373, _t16374) == 0))) {
            return failf("T10P880Q mtab");
        }
        { uint8_t _b10260[4];
        _b10260[0] = (uint8_t)((pay[88]));
        _b10260[1] = (uint8_t)((pay[89]));
        _b10260[2] = (uint8_t)((pay[90]));
        _b10260[3] = (uint8_t)((pay[91]));
        hex_of(_b10260, 4, _t16375); }
        strcpy(_t16376, _T10P880RQ[q]);
        if (!((strcmp(_t16375, _t16376) == 0))) {
            return failf("T10P880Q rtab");
        }
        for (long _i10261 = 0; _i10261 < _T10P880CQ_N; _i10261++) {
            b = _T10P880CQ[_i10261][0]; v = _T10P880CQ[_i10261][1];
            if (((pay[b])) != (v)) {
                return failf("T10P880Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P880Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245842: T10P880R: 256x92B sig c0cd1219 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R6 b36,37,80,81,82,83 by row */
    if ((323069) <= (n) && (n) <= (323324)) {
        off = (((n) - (323069)));
        if ((paylen) != (92)) {
            return failf("T10P880R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P880R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10262[9];
        _b10262[0] = (uint8_t)((pay[44]));
        _b10262[1] = (uint8_t)((pay[45]));
        _b10262[2] = (uint8_t)((pay[46]));
        _b10262[3] = (uint8_t)((pay[47]));
        _b10262[4] = (uint8_t)((pay[48]));
        _b10262[5] = (uint8_t)((pay[84]));
        _b10262[6] = (uint8_t)((pay[85]));
        _b10262[7] = (uint8_t)((pay[86]));
        _b10262[8] = (uint8_t)((pay[87]));
        hex_of(_b10262, 9, _t16377); }
        strcpy(_t16378, _T10P880MR[m]);
        if (!((strcmp(_t16377, _t16378) == 0))) {
            return failf("T10P880R mtab");
        }
        { uint8_t _b10263[6];
        _b10263[0] = (uint8_t)((pay[36]));
        _b10263[1] = (uint8_t)((pay[37]));
        _b10263[2] = (uint8_t)((pay[80]));
        _b10263[3] = (uint8_t)((pay[81]));
        _b10263[4] = (uint8_t)((pay[82]));
        _b10263[5] = (uint8_t)((pay[83]));
        hex_of(_b10263, 6, _t16379); }
        strcpy(_t16380, _T10P880RR[q]);
        if (!((strcmp(_t16379, _t16380) == 0))) {
            return failf("T10P880R rtab");
        }
        for (long _i10264 = 0; _i10264 < _T10P880CR_N; _i10264++) {
            b = _T10P880CR[_i10264][0]; v = _T10P880CR[_i10264][1];
            if (((pay[b])) != (v)) {
                return failf("T10P880R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P880R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245863: T10P8810 singleton 92B (sig c00f0000) */
    if ((n) == (323325)) {
        hex_of(pay, paylen, _t16381);
        strcpy(_t16382, _T10P881S0);
        if ((paylen) != (92) || !((strcmp(_t16381, _t16382) == 0))) {
            return failf("T10P8810 const");
        }
        printf("CLOSED T10P8810 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245868: T10P8811 singleton 92B (sig 80b81800) */
    if ((n) == (323326)) {
        hex_of(pay, paylen, _t16383);
        strcpy(_t16384, _T10P881S1);
        if ((paylen) != (92) || !((strcmp(_t16383, _t16384) == 0))) {
            return failf("T10P8811 const");
        }
        printf("CLOSED T10P8811 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245873: T10P881A: 16x92B sig 80b88801 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 */
    if ((323327) <= (n) && (n) <= (323342)) {
        off = (((n) - (323327)));
        if ((paylen) != (92)) {
            return failf("T10P881A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P881A lencode");
        }
        { uint8_t _b10265[10];
        _b10265[0] = (uint8_t)((pay[42]));
        _b10265[1] = (uint8_t)((pay[43]));
        _b10265[2] = (uint8_t)((pay[52]));
        _b10265[3] = (uint8_t)((pay[53]));
        _b10265[4] = (uint8_t)((pay[54]));
        _b10265[5] = (uint8_t)((pay[55]));
        _b10265[6] = (uint8_t)((pay[84]));
        _b10265[7] = (uint8_t)((pay[85]));
        _b10265[8] = (uint8_t)((pay[86]));
        _b10265[9] = (uint8_t)((pay[87]));
        hex_of(_b10265, 10, _t16385); }
        strcpy(_t16386, _T10P881MA[off]);
        if (!((strcmp(_t16385, _t16386) == 0))) {
            return failf("T10P881A mtab");
        }
        for (long _i10266 = 0; _i10266 < _T10P881CA_N; _i10266++) {
            b = _T10P881CA[_i10266][0]; v = _T10P881CA[_i10266][1];
            if (((pay[b])) != (v)) {
                return failf("T10P881A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P881A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245889: T10P881C: 10x92B sig 80b81800 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((323343) <= (n) && (n) <= (323352)) {
        off = (((n) - (323343)));
        if ((paylen) != (92)) {
            return failf("T10P881C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P881C lencode");
        }
        { uint8_t _b10267[4];
        _b10267[0] = (uint8_t)((pay[88]));
        _b10267[1] = (uint8_t)((pay[89]));
        _b10267[2] = (uint8_t)((pay[90]));
        _b10267[3] = (uint8_t)((pay[91]));
        hex_of(_b10267, 4, _t16387); }
        strcpy(_t16388, _T10P881MC[off]);
        if (!((strcmp(_t16387, _t16388) == 0))) {
            return failf("T10P881C mtab");
        }
        for (long _i10268 = 0; _i10268 < _T10P881CC_N; _i10268++) {
            b = _T10P881CC[_i10268][0]; v = _T10P881CC[_i10268][1];
            if (((pay[b])) != (v)) {
                return failf("T10P881C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P881C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245903: T10P881Q: 64x92B sig 03888b01 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((323353) <= (n) && (n) <= (323416)) {
        off = (((n) - (323353)));
        if ((paylen) != (92)) {
            return failf("T10P881Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P881Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10269[8];
        _b10269[0] = (uint8_t)((pay[56]));
        _b10269[1] = (uint8_t)((pay[57]));
        _b10269[2] = (uint8_t)((pay[58]));
        _b10269[3] = (uint8_t)((pay[59]));
        _b10269[4] = (uint8_t)((pay[84]));
        _b10269[5] = (uint8_t)((pay[85]));
        _b10269[6] = (uint8_t)((pay[86]));
        _b10269[7] = (uint8_t)((pay[87]));
        hex_of(_b10269, 8, _t16389); }
        strcpy(_t16390, _T10P881MQ[m]);
        if (!((strcmp(_t16389, _t16390) == 0))) {
            return failf("T10P881Q mtab");
        }
        { uint8_t _b10270[4];
        _b10270[0] = (uint8_t)((pay[88]));
        _b10270[1] = (uint8_t)((pay[89]));
        _b10270[2] = (uint8_t)((pay[90]));
        _b10270[3] = (uint8_t)((pay[91]));
        hex_of(_b10270, 4, _t16391); }
        strcpy(_t16392, _T10P881RQ[q]);
        if (!((strcmp(_t16391, _t16392) == 0))) {
            return failf("T10P881Q rtab");
        }
        for (long _i10271 = 0; _i10271 < _T10P881CQ_N; _i10271++) {
            b = _T10P881CQ[_i10271][0]; v = _T10P881CQ[_i10271][1];
            if (((pay[b])) != (v)) {
                return failf("T10P881Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P881Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245922: T10P881R: 256x92B sig multi(64) const, raw lencode exact l16, M8 b0,1,10,11,84,85,86,87 + R8 b56,57,58,59,80,81,82,83 by row */
    if ((323417) <= (n) && (n) <= (323672)) {
        off = (((n) - (323417)));
        if ((paylen) != (92)) {
            return failf("T10P881R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P881R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10272[8];
        _b10272[0] = (uint8_t)((pay[0]));
        _b10272[1] = (uint8_t)((pay[1]));
        _b10272[2] = (uint8_t)((pay[10]));
        _b10272[3] = (uint8_t)((pay[11]));
        _b10272[4] = (uint8_t)((pay[84]));
        _b10272[5] = (uint8_t)((pay[85]));
        _b10272[6] = (uint8_t)((pay[86]));
        _b10272[7] = (uint8_t)((pay[87]));
        hex_of(_b10272, 8, _t16393); }
        strcpy(_t16394, _T10P881MR[m]);
        if (!((strcmp(_t16393, _t16394) == 0))) {
            return failf("T10P881R mtab");
        }
        { uint8_t _b10273[8];
        _b10273[0] = (uint8_t)((pay[56]));
        _b10273[1] = (uint8_t)((pay[57]));
        _b10273[2] = (uint8_t)((pay[58]));
        _b10273[3] = (uint8_t)((pay[59]));
        _b10273[4] = (uint8_t)((pay[80]));
        _b10273[5] = (uint8_t)((pay[81]));
        _b10273[6] = (uint8_t)((pay[82]));
        _b10273[7] = (uint8_t)((pay[83]));
        hex_of(_b10273, 8, _t16395); }
        strcpy(_t16396, _T10P881RR[q]);
        if (!((strcmp(_t16395, _t16396) == 0))) {
            return failf("T10P881R rtab");
        }
        for (long _i10274 = 0; _i10274 < _T10P881CR_N; _i10274++) {
            b = _T10P881CR[_i10274][0]; v = _T10P881CR[_i10274][1];
            if (((pay[b])) != (v)) {
                return failf("T10P881R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P881R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245942: T10P8820 singleton 92B (sig 400d0000) */
    if ((n) == (323673)) {
        hex_of(pay, paylen, _t16397);
        strcpy(_t16398, _T10P882S0);
        if ((paylen) != (92) || !((strcmp(_t16397, _t16398) == 0))) {
            return failf("T10P8820 const");
        }
        printf("CLOSED T10P8820 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T245947: T10P8821 singleton 92B (sig c3ae1a00) */
    if ((n) == (323674)) {
        hex_of(pay, paylen, _t16399);
        strcpy(_t16400, _T10P882S1);
        if ((paylen) != (92) || !((strcmp(_t16399, _t16400) == 0))) {
            return failf("T10P8821 const");
        }
        printf("CLOSED T10P8821 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T245952: T10P882A: IDENTICAL literal 92B (sig 435aab01) */
    if ((323675) <= (n) && (n) <= (323675)) {
        hex_of(pay, paylen, _t16401);
        strcpy(_t16402, _T10P882SA);
        if ((paylen) != (92) || !((strcmp(_t16401, _t16402) == 0))) {
            return failf("T10P882A const");
        }
        printf("CLOSED T10P882A N=%ld off=%ld\n", (long)(n), (long)(((n) - (323675))));
        return 0;
    }

    /* T245957: T10P882A2: 15x92B sig c344ab01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((323676) <= (n) && (n) <= (323690)) {
        off = (((n) - (323676)));
        if ((paylen) != (92)) {
            return failf("T10P882A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P882A2 lencode");
        }
        { uint8_t _b10275[8];
        _b10275[0] = (uint8_t)((pay[12]));
        _b10275[1] = (uint8_t)((pay[13]));
        _b10275[2] = (uint8_t)((pay[14]));
        _b10275[3] = (uint8_t)((pay[15]));
        _b10275[4] = (uint8_t)((pay[84]));
        _b10275[5] = (uint8_t)((pay[85]));
        _b10275[6] = (uint8_t)((pay[86]));
        _b10275[7] = (uint8_t)((pay[87]));
        hex_of(_b10275, 8, _t16403); }
        strcpy(_t16404, _T10P882MA2[off]);
        if (!((strcmp(_t16403, _t16404) == 0))) {
            return failf("T10P882A2 mtab");
        }
        for (long _i10276 = 0; _i10276 < _T10P882CA2_N; _i10276++) {
            b = _T10P882CA2[_i10276][0]; v = _T10P882CA2[_i10276][1];
            if (((pay[b])) != (v)) {
                return failf("T10P882A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P882A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245972: T10P882C: 10x92B sig bcb51a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((323691) <= (n) && (n) <= (323700)) {
        off = (((n) - (323691)));
        if ((paylen) != (92)) {
            return failf("T10P882C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P882C lencode");
        }
        { uint8_t _b10277[4];
        _b10277[0] = (uint8_t)((pay[88]));
        _b10277[1] = (uint8_t)((pay[89]));
        _b10277[2] = (uint8_t)((pay[90]));
        _b10277[3] = (uint8_t)((pay[91]));
        hex_of(_b10277, 4, _t16405); }
        strcpy(_t16406, _T10P882MC[off]);
        if (!((strcmp(_t16405, _t16406) == 0))) {
            return failf("T10P882C mtab");
        }
        for (long _i10278 = 0; _i10278 < _T10P882CC_N; _i10278++) {
            b = _T10P882CC[_i10278][0]; v = _T10P882CC[_i10278][1];
            if (((pay[b])) != (v)) {
                return failf("T10P882C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P882C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T245986: T10P882Q: 64x92B sig bc5aab01 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((323701) <= (n) && (n) <= (323764)) {
        off = (((n) - (323701)));
        if ((paylen) != (92)) {
            return failf("T10P882Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P882Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10279[8];
        _b10279[0] = (uint8_t)((pay[24]));
        _b10279[1] = (uint8_t)((pay[25]));
        _b10279[2] = (uint8_t)((pay[26]));
        _b10279[3] = (uint8_t)((pay[27]));
        _b10279[4] = (uint8_t)((pay[84]));
        _b10279[5] = (uint8_t)((pay[85]));
        _b10279[6] = (uint8_t)((pay[86]));
        _b10279[7] = (uint8_t)((pay[87]));
        hex_of(_b10279, 8, _t16407); }
        strcpy(_t16408, _T10P882MQ[m]);
        if (!((strcmp(_t16407, _t16408) == 0))) {
            return failf("T10P882Q mtab");
        }
        { uint8_t _b10280[4];
        _b10280[0] = (uint8_t)((pay[88]));
        _b10280[1] = (uint8_t)((pay[89]));
        _b10280[2] = (uint8_t)((pay[90]));
        _b10280[3] = (uint8_t)((pay[91]));
        hex_of(_b10280, 4, _t16409); }
        strcpy(_t16410, _T10P882RQ[q]);
        if (!((strcmp(_t16409, _t16410) == 0))) {
            return failf("T10P882Q rtab");
        }
        for (long _i10281 = 0; _i10281 < _T10P882CQ_N; _i10281++) {
            b = _T10P882CQ[_i10281][0]; v = _T10P882CQ[_i10281][1];
            if (((pay[b])) != (v)) {
                return failf("T10P882Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P882Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246005: T10P882R: 256x92B sig fcaab51a const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 + R8 b24,25,26,27,80,81,82,83 by row */
    if ((323765) <= (n) && (n) <= (324020)) {
        off = (((n) - (323765)));
        if ((paylen) != (92)) {
            return failf("T10P882R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P882R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10282[10];
        _b10282[0] = (uint8_t)((pay[32]));
        _b10282[1] = (uint8_t)((pay[33]));
        _b10282[2] = (uint8_t)((pay[34]));
        _b10282[3] = (uint8_t)((pay[35]));
        _b10282[4] = (uint8_t)((pay[36]));
        _b10282[5] = (uint8_t)((pay[37]));
        _b10282[6] = (uint8_t)((pay[84]));
        _b10282[7] = (uint8_t)((pay[85]));
        _b10282[8] = (uint8_t)((pay[86]));
        _b10282[9] = (uint8_t)((pay[87]));
        hex_of(_b10282, 10, _t16411); }
        strcpy(_t16412, _T10P882MR[m]);
        if (!((strcmp(_t16411, _t16412) == 0))) {
            return failf("T10P882R mtab");
        }
        { uint8_t _b10283[8];
        _b10283[0] = (uint8_t)((pay[24]));
        _b10283[1] = (uint8_t)((pay[25]));
        _b10283[2] = (uint8_t)((pay[26]));
        _b10283[3] = (uint8_t)((pay[27]));
        _b10283[4] = (uint8_t)((pay[80]));
        _b10283[5] = (uint8_t)((pay[81]));
        _b10283[6] = (uint8_t)((pay[82]));
        _b10283[7] = (uint8_t)((pay[83]));
        hex_of(_b10283, 8, _t16413); }
        strcpy(_t16414, _T10P882RR[q]);
        if (!((strcmp(_t16413, _t16414) == 0))) {
            return failf("T10P882R rtab");
        }
        for (long _i10284 = 0; _i10284 < _T10P882CR_N; _i10284++) {
            b = _T10P882CR[_i10284][0]; v = _T10P882CR[_i10284][1];
            if (((pay[b])) != (v)) {
                return failf("T10P882R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P882R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246026: T10P8830 singleton 92B (sig 7c0d0000) */
    if ((n) == (324021)) {
        hex_of(pay, paylen, _t16415);
        strcpy(_t16416, _T10P883S0);
        if ((paylen) != (92) || !((strcmp(_t16415, _t16416) == 0))) {
            return failf("T10P8830 const");
        }
        printf("CLOSED T10P8830 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246031: T10P8831 singleton 92B (sig 3c791800) */
    if ((n) == (324022)) {
        hex_of(pay, paylen, _t16417);
        strcpy(_t16418, _T10P883S1);
        if ((paylen) != (92) || !((strcmp(_t16417, _t16418) == 0))) {
            return failf("T10P8831 const");
        }
        printf("CLOSED T10P8831 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246036: T10P883A: 16x92B sig 3c799001 const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 */
    if ((324023) <= (n) && (n) <= (324038)) {
        off = (((n) - (324023)));
        if ((paylen) != (92)) {
            return failf("T10P883A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P883A lencode");
        }
        { uint8_t _b10285[9];
        _b10285[0] = (uint8_t)((pay[36]));
        _b10285[1] = (uint8_t)((pay[37]));
        _b10285[2] = (uint8_t)((pay[38]));
        _b10285[3] = (uint8_t)((pay[39]));
        _b10285[4] = (uint8_t)((pay[40]));
        _b10285[5] = (uint8_t)((pay[84]));
        _b10285[6] = (uint8_t)((pay[85]));
        _b10285[7] = (uint8_t)((pay[86]));
        _b10285[8] = (uint8_t)((pay[87]));
        hex_of(_b10285, 9, _t16419); }
        strcpy(_t16420, _T10P883MA[off]);
        if (!((strcmp(_t16419, _t16420) == 0))) {
            return failf("T10P883A mtab");
        }
        for (long _i10286 = 0; _i10286 < _T10P883CA_N; _i10286++) {
            b = _T10P883CA[_i10286][0]; v = _T10P883CA[_i10286][1];
            if (((pay[b])) != (v)) {
                return failf("T10P883A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P883A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246052: T10P883C: 10x92B sig 7c811b00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((324039) <= (n) && (n) <= (324048)) {
        off = (((n) - (324039)));
        if ((paylen) != (92)) {
            return failf("T10P883C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P883C lencode");
        }
        { uint8_t _b10287[4];
        _b10287[0] = (uint8_t)((pay[88]));
        _b10287[1] = (uint8_t)((pay[89]));
        _b10287[2] = (uint8_t)((pay[90]));
        _b10287[3] = (uint8_t)((pay[91]));
        hex_of(_b10287, 4, _t16421); }
        strcpy(_t16422, _T10P883MC[off]);
        if (!((strcmp(_t16421, _t16422) == 0))) {
            return failf("T10P883C mtab");
        }
        for (long _i10288 = 0; _i10288 < _T10P883CC_N; _i10288++) {
            b = _T10P883CC[_i10288][0]; v = _T10P883CC[_i10288][1];
            if (((pay[b])) != (v)) {
                return failf("T10P883C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P883C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246066: T10P883Q: 64x92B sig 7c819701 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((324049) <= (n) && (n) <= (324112)) {
        off = (((n) - (324049)));
        if ((paylen) != (92)) {
            return failf("T10P883Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P883Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10289[9];
        _b10289[0] = (uint8_t)((pay[44]));
        _b10289[1] = (uint8_t)((pay[45]));
        _b10289[2] = (uint8_t)((pay[46]));
        _b10289[3] = (uint8_t)((pay[47]));
        _b10289[4] = (uint8_t)((pay[48]));
        _b10289[5] = (uint8_t)((pay[84]));
        _b10289[6] = (uint8_t)((pay[85]));
        _b10289[7] = (uint8_t)((pay[86]));
        _b10289[8] = (uint8_t)((pay[87]));
        hex_of(_b10289, 9, _t16423); }
        strcpy(_t16424, _T10P883MQ[m]);
        if (!((strcmp(_t16423, _t16424) == 0))) {
            return failf("T10P883Q mtab");
        }
        { uint8_t _b10290[4];
        _b10290[0] = (uint8_t)((pay[88]));
        _b10290[1] = (uint8_t)((pay[89]));
        _b10290[2] = (uint8_t)((pay[90]));
        _b10290[3] = (uint8_t)((pay[91]));
        hex_of(_b10290, 4, _t16425); }
        strcpy(_t16426, _T10P883RQ[q]);
        if (!((strcmp(_t16425, _t16426) == 0))) {
            return failf("T10P883Q rtab");
        }
        for (long _i10291 = 0; _i10291 < _T10P883CQ_N; _i10291++) {
            b = _T10P883CQ[_i10291][0]; v = _T10P883CQ[_i10291][1];
            if (((pay[b])) != (v)) {
                return failf("T10P883Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P883Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246086: T10P883R: 256x92B sig fc42161b const, raw lencode exact l16, M7 b52,53,54,80,81,82,83 + R9 b44,45,46,47,48,84,85,86,87 by row */
    if ((324113) <= (n) && (n) <= (324368)) {
        off = (((n) - (324113)));
        if ((paylen) != (92)) {
            return failf("T10P883R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P883R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10292[7];
        _b10292[0] = (uint8_t)((pay[52]));
        _b10292[1] = (uint8_t)((pay[53]));
        _b10292[2] = (uint8_t)((pay[54]));
        _b10292[3] = (uint8_t)((pay[80]));
        _b10292[4] = (uint8_t)((pay[81]));
        _b10292[5] = (uint8_t)((pay[82]));
        _b10292[6] = (uint8_t)((pay[83]));
        hex_of(_b10292, 7, _t16427); }
        strcpy(_t16428, _T10P883MR[m]);
        if (!((strcmp(_t16427, _t16428) == 0))) {
            return failf("T10P883R mtab");
        }
        { uint8_t _b10293[9];
        _b10293[0] = (uint8_t)((pay[44]));
        _b10293[1] = (uint8_t)((pay[45]));
        _b10293[2] = (uint8_t)((pay[46]));
        _b10293[3] = (uint8_t)((pay[47]));
        _b10293[4] = (uint8_t)((pay[48]));
        _b10293[5] = (uint8_t)((pay[84]));
        _b10293[6] = (uint8_t)((pay[85]));
        _b10293[7] = (uint8_t)((pay[86]));
        _b10293[8] = (uint8_t)((pay[87]));
        hex_of(_b10293, 9, _t16429); }
        strcpy(_t16430, _T10P883RR[q]);
        if (!((strcmp(_t16429, _t16430) == 0))) {
            return failf("T10P883R rtab");
        }
        for (long _i10294 = 0; _i10294 < _T10P883CR_N; _i10294++) {
            b = _T10P883CR[_i10294][0]; v = _T10P883CR[_i10294][1];
            if (((pay[b])) != (v)) {
                return failf("T10P883R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P883R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246107: T10P8840 singleton 92B (sig fc0d0000) */
    if ((n) == (324369)) {
        hex_of(pay, paylen, _t16431);
        strcpy(_t16432, _T10P884S0);
        if ((paylen) != (92) || !((strcmp(_t16431, _t16432) == 0))) {
            return failf("T10P8840 const");
        }
        printf("CLOSED T10P8840 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246112: T10P8841 singleton 92B (sig 7c811b00) */
    if ((n) == (324370)) {
        hex_of(pay, paylen, _t16433);
        strcpy(_t16434, _T10P884S1);
        if ((paylen) != (92) || !((strcmp(_t16433, _t16434) == 0))) {
            return failf("T10P8841 const");
        }
        printf("CLOSED T10P8841 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246117: T10P884A: 16x92B sig c117b801 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((324371) <= (n) && (n) <= (324386)) {
        off = (((n) - (324371)));
        if ((paylen) != (92)) {
            return failf("T10P884A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884A lencode");
        }
        { uint8_t _b10295[8];
        _b10295[0] = (uint8_t)((pay[56]));
        _b10295[1] = (uint8_t)((pay[57]));
        _b10295[2] = (uint8_t)((pay[58]));
        _b10295[3] = (uint8_t)((pay[59]));
        _b10295[4] = (uint8_t)((pay[84]));
        _b10295[5] = (uint8_t)((pay[85]));
        _b10295[6] = (uint8_t)((pay[86]));
        _b10295[7] = (uint8_t)((pay[87]));
        hex_of(_b10295, 8, _t16435); }
        strcpy(_t16436, _T10P884MA[off]);
        if (!((strcmp(_t16435, _t16436) == 0))) {
            return failf("T10P884A mtab");
        }
        for (long _i10296 = 0; _i10296 < _T10P884CA_N; _i10296++) {
            b = _T10P884CA[_i10296][0]; v = _T10P884CA[_i10296][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246132: T10P884C: 10x92B sig 3ef81b00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((324387) <= (n) && (n) <= (324396)) {
        off = (((n) - (324387)));
        if ((paylen) != (92)) {
            return failf("T10P884C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884C lencode");
        }
        { uint8_t _b10297[4];
        _b10297[0] = (uint8_t)((pay[88]));
        _b10297[1] = (uint8_t)((pay[89]));
        _b10297[2] = (uint8_t)((pay[90]));
        _b10297[3] = (uint8_t)((pay[91]));
        hex_of(_b10297, 4, _t16437); }
        strcpy(_t16438, _T10P884MC[off]);
        if (!((strcmp(_t16437, _t16438) == 0))) {
            return failf("T10P884C mtab");
        }
        for (long _i10298 = 0; _i10298 < _T10P884CC_N; _i10298++) {
            b = _T10P884CC[_i10298][0]; v = _T10P884CC[_i10298][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246146: T10P884Q: 4x92B sig 5edcbe01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324397) <= (n) && (n) <= (324400)) {
        off = (((n) - (324397)));
        if ((paylen) != (92)) {
            return failf("T10P884Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q lencode");
        }
        { uint8_t _b10299[6];
        _b10299[0] = (uint8_t)((pay[10]));
        _b10299[1] = (uint8_t)((pay[11]));
        _b10299[2] = (uint8_t)((pay[84]));
        _b10299[3] = (uint8_t)((pay[85]));
        _b10299[4] = (uint8_t)((pay[86]));
        _b10299[5] = (uint8_t)((pay[87]));
        hex_of(_b10299, 6, _t16439); }
        strcpy(_t16440, _T10P884MQ[off]);
        if (!((strcmp(_t16439, _t16440) == 0))) {
            return failf("T10P884Q mtab");
        }
        for (long _i10300 = 0; _i10300 < _T10P884CQ_N; _i10300++) {
            b = _T10P884CQ[_i10300][0]; v = _T10P884CQ[_i10300][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246161: T10P884Q2: 9x92B sig 1ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324401) <= (n) && (n) <= (324409)) {
        off = (((n) - (324401)));
        if ((paylen) != (92)) {
            return failf("T10P884Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q2 lencode");
        }
        { uint8_t _b10301[6];
        _b10301[0] = (uint8_t)((pay[10]));
        _b10301[1] = (uint8_t)((pay[11]));
        _b10301[2] = (uint8_t)((pay[84]));
        _b10301[3] = (uint8_t)((pay[85]));
        _b10301[4] = (uint8_t)((pay[86]));
        _b10301[5] = (uint8_t)((pay[87]));
        hex_of(_b10301, 6, _t16441); }
        strcpy(_t16442, _T10P884MQ2[off]);
        if (!((strcmp(_t16441, _t16442) == 0))) {
            return failf("T10P884Q2 mtab");
        }
        for (long _i10302 = 0; _i10302 < _T10P884CQ2_N; _i10302++) {
            b = _T10P884CQ2[_i10302][0]; v = _T10P884CQ2[_i10302][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246176: T10P884Q3: 3x92B sig 3ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324410) <= (n) && (n) <= (324412)) {
        off = (((n) - (324410)));
        if ((paylen) != (92)) {
            return failf("T10P884Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q3 lencode");
        }
        { uint8_t _b10303[6];
        _b10303[0] = (uint8_t)((pay[10]));
        _b10303[1] = (uint8_t)((pay[11]));
        _b10303[2] = (uint8_t)((pay[84]));
        _b10303[3] = (uint8_t)((pay[85]));
        _b10303[4] = (uint8_t)((pay[86]));
        _b10303[5] = (uint8_t)((pay[87]));
        hex_of(_b10303, 6, _t16443); }
        strcpy(_t16444, _T10P884MQ3[off]);
        if (!((strcmp(_t16443, _t16444) == 0))) {
            return failf("T10P884Q3 mtab");
        }
        for (long _i10304 = 0; _i10304 < _T10P884CQ3_N; _i10304++) {
            b = _T10P884CQ3[_i10304][0]; v = _T10P884CQ3[_i10304][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246191: T10P884Q4: 4x92B sig 5edcbe01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324413) <= (n) && (n) <= (324416)) {
        off = (((n) - (324413)));
        if ((paylen) != (92)) {
            return failf("T10P884Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q4 lencode");
        }
        { uint8_t _b10305[6];
        _b10305[0] = (uint8_t)((pay[10]));
        _b10305[1] = (uint8_t)((pay[11]));
        _b10305[2] = (uint8_t)((pay[84]));
        _b10305[3] = (uint8_t)((pay[85]));
        _b10305[4] = (uint8_t)((pay[86]));
        _b10305[5] = (uint8_t)((pay[87]));
        hex_of(_b10305, 6, _t16445); }
        strcpy(_t16446, _T10P884MQ4[off]);
        if (!((strcmp(_t16445, _t16446) == 0))) {
            return failf("T10P884Q4 mtab");
        }
        for (long _i10306 = 0; _i10306 < _T10P884CQ4_N; _i10306++) {
            b = _T10P884CQ4[_i10306][0]; v = _T10P884CQ4[_i10306][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246206: T10P884Q5: 9x92B sig 1ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324417) <= (n) && (n) <= (324425)) {
        off = (((n) - (324417)));
        if ((paylen) != (92)) {
            return failf("T10P884Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q5 lencode");
        }
        { uint8_t _b10307[6];
        _b10307[0] = (uint8_t)((pay[10]));
        _b10307[1] = (uint8_t)((pay[11]));
        _b10307[2] = (uint8_t)((pay[84]));
        _b10307[3] = (uint8_t)((pay[85]));
        _b10307[4] = (uint8_t)((pay[86]));
        _b10307[5] = (uint8_t)((pay[87]));
        hex_of(_b10307, 6, _t16447); }
        strcpy(_t16448, _T10P884MQ5[off]);
        if (!((strcmp(_t16447, _t16448) == 0))) {
            return failf("T10P884Q5 mtab");
        }
        for (long _i10308 = 0; _i10308 < _T10P884CQ5_N; _i10308++) {
            b = _T10P884CQ5[_i10308][0]; v = _T10P884CQ5[_i10308][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246221: T10P884Q6: 3x92B sig 3ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324426) <= (n) && (n) <= (324428)) {
        off = (((n) - (324426)));
        if ((paylen) != (92)) {
            return failf("T10P884Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q6 lencode");
        }
        { uint8_t _b10309[6];
        _b10309[0] = (uint8_t)((pay[10]));
        _b10309[1] = (uint8_t)((pay[11]));
        _b10309[2] = (uint8_t)((pay[84]));
        _b10309[3] = (uint8_t)((pay[85]));
        _b10309[4] = (uint8_t)((pay[86]));
        _b10309[5] = (uint8_t)((pay[87]));
        hex_of(_b10309, 6, _t16449); }
        strcpy(_t16450, _T10P884MQ6[off]);
        if (!((strcmp(_t16449, _t16450) == 0))) {
            return failf("T10P884Q6 mtab");
        }
        for (long _i10310 = 0; _i10310 < _T10P884CQ6_N; _i10310++) {
            b = _T10P884CQ6[_i10310][0]; v = _T10P884CQ6[_i10310][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246236: T10P884Q7: 4x92B sig 5edcbe01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324429) <= (n) && (n) <= (324432)) {
        off = (((n) - (324429)));
        if ((paylen) != (92)) {
            return failf("T10P884Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q7 lencode");
        }
        { uint8_t _b10311[6];
        _b10311[0] = (uint8_t)((pay[10]));
        _b10311[1] = (uint8_t)((pay[11]));
        _b10311[2] = (uint8_t)((pay[84]));
        _b10311[3] = (uint8_t)((pay[85]));
        _b10311[4] = (uint8_t)((pay[86]));
        _b10311[5] = (uint8_t)((pay[87]));
        hex_of(_b10311, 6, _t16451); }
        strcpy(_t16452, _T10P884MQ7[off]);
        if (!((strcmp(_t16451, _t16452) == 0))) {
            return failf("T10P884Q7 mtab");
        }
        for (long _i10312 = 0; _i10312 < _T10P884CQ7_N; _i10312++) {
            b = _T10P884CQ7[_i10312][0]; v = _T10P884CQ7[_i10312][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246251: T10P884Q8: 9x92B sig 1ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324433) <= (n) && (n) <= (324441)) {
        off = (((n) - (324433)));
        if ((paylen) != (92)) {
            return failf("T10P884Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q8 lencode");
        }
        { uint8_t _b10313[6];
        _b10313[0] = (uint8_t)((pay[10]));
        _b10313[1] = (uint8_t)((pay[11]));
        _b10313[2] = (uint8_t)((pay[84]));
        _b10313[3] = (uint8_t)((pay[85]));
        _b10313[4] = (uint8_t)((pay[86]));
        _b10313[5] = (uint8_t)((pay[87]));
        hex_of(_b10313, 6, _t16453); }
        strcpy(_t16454, _T10P884MQ8[off]);
        if (!((strcmp(_t16453, _t16454) == 0))) {
            return failf("T10P884Q8 mtab");
        }
        for (long _i10314 = 0; _i10314 < _T10P884CQ8_N; _i10314++) {
            b = _T10P884CQ8[_i10314][0]; v = _T10P884CQ8[_i10314][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246266: T10P884Q9: 3x92B sig 3ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324442) <= (n) && (n) <= (324444)) {
        off = (((n) - (324442)));
        if ((paylen) != (92)) {
            return failf("T10P884Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q9 lencode");
        }
        { uint8_t _b10315[6];
        _b10315[0] = (uint8_t)((pay[10]));
        _b10315[1] = (uint8_t)((pay[11]));
        _b10315[2] = (uint8_t)((pay[84]));
        _b10315[3] = (uint8_t)((pay[85]));
        _b10315[4] = (uint8_t)((pay[86]));
        _b10315[5] = (uint8_t)((pay[87]));
        hex_of(_b10315, 6, _t16455); }
        strcpy(_t16456, _T10P884MQ9[off]);
        if (!((strcmp(_t16455, _t16456) == 0))) {
            return failf("T10P884Q9 mtab");
        }
        for (long _i10316 = 0; _i10316 < _T10P884CQ9_N; _i10316++) {
            b = _T10P884CQ9[_i10316][0]; v = _T10P884CQ9[_i10316][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246281: T10P884Q10: 4x92B sig 5edcbe01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324445) <= (n) && (n) <= (324448)) {
        off = (((n) - (324445)));
        if ((paylen) != (92)) {
            return failf("T10P884Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q10 lencode");
        }
        { uint8_t _b10317[6];
        _b10317[0] = (uint8_t)((pay[10]));
        _b10317[1] = (uint8_t)((pay[11]));
        _b10317[2] = (uint8_t)((pay[84]));
        _b10317[3] = (uint8_t)((pay[85]));
        _b10317[4] = (uint8_t)((pay[86]));
        _b10317[5] = (uint8_t)((pay[87]));
        hex_of(_b10317, 6, _t16457); }
        strcpy(_t16458, _T10P884MQ10[off]);
        if (!((strcmp(_t16457, _t16458) == 0))) {
            return failf("T10P884Q10 mtab");
        }
        for (long _i10318 = 0; _i10318 < _T10P884CQ10_N; _i10318++) {
            b = _T10P884CQ10[_i10318][0]; v = _T10P884CQ10[_i10318][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246296: T10P884Q11: 9x92B sig 1ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324449) <= (n) && (n) <= (324457)) {
        off = (((n) - (324449)));
        if ((paylen) != (92)) {
            return failf("T10P884Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q11 lencode");
        }
        { uint8_t _b10319[6];
        _b10319[0] = (uint8_t)((pay[10]));
        _b10319[1] = (uint8_t)((pay[11]));
        _b10319[2] = (uint8_t)((pay[84]));
        _b10319[3] = (uint8_t)((pay[85]));
        _b10319[4] = (uint8_t)((pay[86]));
        _b10319[5] = (uint8_t)((pay[87]));
        hex_of(_b10319, 6, _t16459); }
        strcpy(_t16460, _T10P884MQ11[off]);
        if (!((strcmp(_t16459, _t16460) == 0))) {
            return failf("T10P884Q11 mtab");
        }
        for (long _i10320 = 0; _i10320 < _T10P884CQ11_N; _i10320++) {
            b = _T10P884CQ11[_i10320][0]; v = _T10P884CQ11[_i10320][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246311: T10P884Q12: 3x92B sig 3ee0be01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((324458) <= (n) && (n) <= (324460)) {
        off = (((n) - (324458)));
        if ((paylen) != (92)) {
            return failf("T10P884Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884Q12 lencode");
        }
        { uint8_t _b10321[6];
        _b10321[0] = (uint8_t)((pay[10]));
        _b10321[1] = (uint8_t)((pay[11]));
        _b10321[2] = (uint8_t)((pay[84]));
        _b10321[3] = (uint8_t)((pay[85]));
        _b10321[4] = (uint8_t)((pay[86]));
        _b10321[5] = (uint8_t)((pay[87]));
        hex_of(_b10321, 6, _t16461); }
        strcpy(_t16462, _T10P884MQ12[off]);
        if (!((strcmp(_t16461, _t16462) == 0))) {
            return failf("T10P884Q12 mtab");
        }
        for (long _i10322 = 0; _i10322 < _T10P884CQ12_N; _i10322++) {
            b = _T10P884CQ12[_i10322][0]; v = _T10P884CQ12[_i10322][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246326: T10P884R: 256x92B sig multi(3) const, raw lencode exact l16, M9 b16,17,18,19,20,80,81,82,83 + R8 b0,1,10,11,84,85,86,87 by row */
    if ((324461) <= (n) && (n) <= (324716)) {
        off = (((n) - (324461)));
        if ((paylen) != (92)) {
            return failf("T10P884R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P884R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10323[9];
        _b10323[0] = (uint8_t)((pay[16]));
        _b10323[1] = (uint8_t)((pay[17]));
        _b10323[2] = (uint8_t)((pay[18]));
        _b10323[3] = (uint8_t)((pay[19]));
        _b10323[4] = (uint8_t)((pay[20]));
        _b10323[5] = (uint8_t)((pay[80]));
        _b10323[6] = (uint8_t)((pay[81]));
        _b10323[7] = (uint8_t)((pay[82]));
        _b10323[8] = (uint8_t)((pay[83]));
        hex_of(_b10323, 9, _t16463); }
        strcpy(_t16464, _T10P884MR[m]);
        if (!((strcmp(_t16463, _t16464) == 0))) {
            return failf("T10P884R mtab");
        }
        { uint8_t _b10324[8];
        _b10324[0] = (uint8_t)((pay[0]));
        _b10324[1] = (uint8_t)((pay[1]));
        _b10324[2] = (uint8_t)((pay[10]));
        _b10324[3] = (uint8_t)((pay[11]));
        _b10324[4] = (uint8_t)((pay[84]));
        _b10324[5] = (uint8_t)((pay[85]));
        _b10324[6] = (uint8_t)((pay[86]));
        _b10324[7] = (uint8_t)((pay[87]));
        hex_of(_b10324, 8, _t16465); }
        strcpy(_t16466, _T10P884RR[q]);
        if (!((strcmp(_t16465, _t16466) == 0))) {
            return failf("T10P884R rtab");
        }
        for (long _i10325 = 0; _i10325 < _T10P884CR_N; _i10325++) {
            b = _T10P884CR[_i10325][0]; v = _T10P884CR[_i10325][1];
            if (((pay[b])) != (v)) {
                return failf("T10P884R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P884R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246347: T10P8850 singleton 92B (sig fc0d0000) */
    if ((n) == (324717)) {
        hex_of(pay, paylen, _t16467);
        strcpy(_t16468, _T10P885S0);
        if ((paylen) != (92) || !((strcmp(_t16467, _t16468) == 0))) {
            return failf("T10P8850 const");
        }
        printf("CLOSED T10P8850 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246352: T10P8851 singleton 92B (sig 60e51b00) */
    if ((n) == (324718)) {
        hex_of(pay, paylen, _t16469);
        strcpy(_t16470, _T10P885S1);
        if ((paylen) != (92) || !((strcmp(_t16469, _t16470) == 0))) {
            return failf("T10P8851 const");
        }
        printf("CLOSED T10P8851 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246357: T10P885A: 16x92B sig e055be01 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 */
    if ((324719) <= (n) && (n) <= (324734)) {
        off = (((n) - (324719)));
        if ((paylen) != (92)) {
            return failf("T10P885A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P885A lencode");
        }
        { uint8_t _b10326[8];
        _b10326[0] = (uint8_t)((pay[24]));
        _b10326[1] = (uint8_t)((pay[25]));
        _b10326[2] = (uint8_t)((pay[26]));
        _b10326[3] = (uint8_t)((pay[27]));
        _b10326[4] = (uint8_t)((pay[84]));
        _b10326[5] = (uint8_t)((pay[85]));
        _b10326[6] = (uint8_t)((pay[86]));
        _b10326[7] = (uint8_t)((pay[87]));
        hex_of(_b10326, 8, _t16471); }
        strcpy(_t16472, _T10P885MA[off]);
        if (!((strcmp(_t16471, _t16472) == 0))) {
            return failf("T10P885A mtab");
        }
        for (long _i10327 = 0; _i10327 < _T10P885CA_N; _i10327++) {
            b = _T10P885CA[_i10327][0]; v = _T10P885CA[_i10327][1];
            if (((pay[b])) != (v)) {
                return failf("T10P885A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P885A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246372: T10P885C: 10x92B sig 60e51b00 const, raw lencode exact l16, M5 b24,88,89,90,91 */
    if ((324735) <= (n) && (n) <= (324744)) {
        off = (((n) - (324735)));
        if ((paylen) != (92)) {
            return failf("T10P885C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P885C lencode");
        }
        { uint8_t _b10328[5];
        _b10328[0] = (uint8_t)((pay[24]));
        _b10328[1] = (uint8_t)((pay[88]));
        _b10328[2] = (uint8_t)((pay[89]));
        _b10328[3] = (uint8_t)((pay[90]));
        _b10328[4] = (uint8_t)((pay[91]));
        hex_of(_b10328, 5, _t16473); }
        strcpy(_t16474, _T10P885MC[off]);
        if (!((strcmp(_t16473, _t16474) == 0))) {
            return failf("T10P885C mtab");
        }
        for (long _i10329 = 0; _i10329 < _T10P885CC_N; _i10329++) {
            b = _T10P885CC[_i10329][0]; v = _T10P885CC[_i10329][1];
            if (((pay[b])) != (v)) {
                return failf("T10P885C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P885C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246387: T10P885Q: 64x92B sig e055be01 const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((324745) <= (n) && (n) <= (324808)) {
        off = (((n) - (324745)));
        if ((paylen) != (92)) {
            return failf("T10P885Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P885Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10330[10];
        _b10330[0] = (uint8_t)((pay[32]));
        _b10330[1] = (uint8_t)((pay[33]));
        _b10330[2] = (uint8_t)((pay[34]));
        _b10330[3] = (uint8_t)((pay[35]));
        _b10330[4] = (uint8_t)((pay[36]));
        _b10330[5] = (uint8_t)((pay[37]));
        _b10330[6] = (uint8_t)((pay[84]));
        _b10330[7] = (uint8_t)((pay[85]));
        _b10330[8] = (uint8_t)((pay[86]));
        _b10330[9] = (uint8_t)((pay[87]));
        hex_of(_b10330, 10, _t16475); }
        strcpy(_t16476, _T10P885MQ[m]);
        if (!((strcmp(_t16475, _t16476) == 0))) {
            return failf("T10P885Q mtab");
        }
        { uint8_t _b10331[4];
        _b10331[0] = (uint8_t)((pay[88]));
        _b10331[1] = (uint8_t)((pay[89]));
        _b10331[2] = (uint8_t)((pay[90]));
        _b10331[3] = (uint8_t)((pay[91]));
        hex_of(_b10331, 4, _t16477); }
        strcpy(_t16478, _T10P885RQ[q]);
        if (!((strcmp(_t16477, _t16478) == 0))) {
            return failf("T10P885Q rtab");
        }
        for (long _i10332 = 0; _i10332 < _T10P885CQ_N; _i10332++) {
            b = _T10P885CQ[_i10332][0]; v = _T10P885CQ[_i10332][1];
            if (((pay[b])) != (v)) {
                return failf("T10P885Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P885Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246407: T10P885R: 256x92B sig multi(3) const, raw lencode exact l16, M9 b32,33,34,38,39,84,85,86,87 + R11 b3,24,25,26,27,31,36,80,81,82,83 by row */
    if ((324809) <= (n) && (n) <= (325064)) {
        off = (((n) - (324809)));
        if ((paylen) != (92)) {
            return failf("T10P885R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P885R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10333[9];
        _b10333[0] = (uint8_t)((pay[32]));
        _b10333[1] = (uint8_t)((pay[33]));
        _b10333[2] = (uint8_t)((pay[34]));
        _b10333[3] = (uint8_t)((pay[38]));
        _b10333[4] = (uint8_t)((pay[39]));
        _b10333[5] = (uint8_t)((pay[84]));
        _b10333[6] = (uint8_t)((pay[85]));
        _b10333[7] = (uint8_t)((pay[86]));
        _b10333[8] = (uint8_t)((pay[87]));
        hex_of(_b10333, 9, _t16479); }
        strcpy(_t16480, _T10P885MR[m]);
        if (!((strcmp(_t16479, _t16480) == 0))) {
            return failf("T10P885R mtab");
        }
        { uint8_t _b10334[11];
        _b10334[0] = (uint8_t)((pay[3]));
        _b10334[1] = (uint8_t)((pay[24]));
        _b10334[2] = (uint8_t)((pay[25]));
        _b10334[3] = (uint8_t)((pay[26]));
        _b10334[4] = (uint8_t)((pay[27]));
        _b10334[5] = (uint8_t)((pay[31]));
        _b10334[6] = (uint8_t)((pay[36]));
        _b10334[7] = (uint8_t)((pay[80]));
        _b10334[8] = (uint8_t)((pay[81]));
        _b10334[9] = (uint8_t)((pay[82]));
        _b10334[10] = (uint8_t)((pay[83]));
        hex_of(_b10334, 11, _t16481); }
        strcpy(_t16482, _T10P885RR[q]);
        if (!((strcmp(_t16481, _t16482) == 0))) {
            return failf("T10P885R rtab");
        }
        for (long _i10335 = 0; _i10335 < _T10P885CR_N; _i10335++) {
            b = _T10P885CR[_i10335][0]; v = _T10P885CR[_i10335][1];
            if (((pay[b])) != (v)) {
                return failf("T10P885R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P885R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246429: T10P8860 singleton 92B (sig e00d0000) */
    if ((n) == (325065)) {
        hex_of(pay, paylen, _t16483);
        strcpy(_t16484, _T10P886S0);
        if ((paylen) != (92) || !((strcmp(_t16483, _t16484) == 0))) {
            return failf("T10P8860 const");
        }
        printf("CLOSED T10P8860 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246434: T10P8861 singleton 92B (sig 60e51900) */
    if ((n) == (325066)) {
        hex_of(pay, paylen, _t16485);
        strcpy(_t16486, _T10P886S1);
        if ((paylen) != (92) || !((strcmp(_t16485, _t16486) == 0))) {
            return failf("T10P8861 const");
        }
        printf("CLOSED T10P8861 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246439: T10P886A: 16x92B sig 60e5a101 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 */
    if ((325067) <= (n) && (n) <= (325082)) {
        off = (((n) - (325067)));
        if ((paylen) != (92)) {
            return failf("T10P886A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P886A lencode");
        }
        { uint8_t _b10336[8];
        _b10336[0] = (uint8_t)((pay[44]));
        _b10336[1] = (uint8_t)((pay[45]));
        _b10336[2] = (uint8_t)((pay[46]));
        _b10336[3] = (uint8_t)((pay[47]));
        _b10336[4] = (uint8_t)((pay[84]));
        _b10336[5] = (uint8_t)((pay[85]));
        _b10336[6] = (uint8_t)((pay[86]));
        _b10336[7] = (uint8_t)((pay[87]));
        hex_of(_b10336, 8, _t16487); }
        strcpy(_t16488, _T10P886MA[off]);
        if (!((strcmp(_t16487, _t16488) == 0))) {
            return failf("T10P886A mtab");
        }
        for (long _i10337 = 0; _i10337 < _T10P886CA_N; _i10337++) {
            b = _T10P886CA[_i10337][0]; v = _T10P886CA[_i10337][1];
            if (((pay[b])) != (v)) {
                return failf("T10P886A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P886A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246454: T10P886C: 10x92B sig 60e51900 const, raw lencode exact l16, M5 b44,88,89,90,91 */
    if ((325083) <= (n) && (n) <= (325092)) {
        off = (((n) - (325083)));
        if ((paylen) != (92)) {
            return failf("T10P886C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P886C lencode");
        }
        { uint8_t _b10338[5];
        _b10338[0] = (uint8_t)((pay[44]));
        _b10338[1] = (uint8_t)((pay[88]));
        _b10338[2] = (uint8_t)((pay[89]));
        _b10338[3] = (uint8_t)((pay[90]));
        _b10338[4] = (uint8_t)((pay[91]));
        hex_of(_b10338, 5, _t16489); }
        strcpy(_t16490, _T10P886MC[off]);
        if (!((strcmp(_t16489, _t16490) == 0))) {
            return failf("T10P886C mtab");
        }
        for (long _i10339 = 0; _i10339 < _T10P886CC_N; _i10339++) {
            b = _T10P886CC[_i10339][0]; v = _T10P886CC[_i10339][1];
            if (((pay[b])) != (v)) {
                return failf("T10P886C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P886C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246469: T10P886Q: 64x92B sig 60e5a101 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((325093) <= (n) && (n) <= (325156)) {
        off = (((n) - (325093)));
        if ((paylen) != (92)) {
            return failf("T10P886Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P886Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10340[8];
        _b10340[0] = (uint8_t)((pay[52]));
        _b10340[1] = (uint8_t)((pay[53]));
        _b10340[2] = (uint8_t)((pay[54]));
        _b10340[3] = (uint8_t)((pay[55]));
        _b10340[4] = (uint8_t)((pay[84]));
        _b10340[5] = (uint8_t)((pay[85]));
        _b10340[6] = (uint8_t)((pay[86]));
        _b10340[7] = (uint8_t)((pay[87]));
        hex_of(_b10340, 8, _t16491); }
        strcpy(_t16492, _T10P886MQ[m]);
        if (!((strcmp(_t16491, _t16492) == 0))) {
            return failf("T10P886Q mtab");
        }
        { uint8_t _b10341[4];
        _b10341[0] = (uint8_t)((pay[88]));
        _b10341[1] = (uint8_t)((pay[89]));
        _b10341[2] = (uint8_t)((pay[90]));
        _b10341[3] = (uint8_t)((pay[91]));
        hex_of(_b10341, 4, _t16493); }
        strcpy(_t16494, _T10P886RQ[q]);
        if (!((strcmp(_t16493, _t16494) == 0))) {
            return failf("T10P886Q rtab");
        }
        for (long _i10342 = 0; _i10342 < _T10P886CQ_N; _i10342++) {
            b = _T10P886CQ[_i10342][0]; v = _T10P886CQ[_i10342][1];
            if (((pay[b])) != (v)) {
                return failf("T10P886Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P886Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246488: T10P886R: 256x92B sig 08561e1a const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 + R8 b52,53,54,55,80,81,82,83 by row */
    if ((325157) <= (n) && (n) <= (325412)) {
        off = (((n) - (325157)));
        if ((paylen) != (92)) {
            return failf("T10P886R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P886R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10343[7];
        _b10343[0] = (uint8_t)((pay[56]));
        _b10343[1] = (uint8_t)((pay[57]));
        _b10343[2] = (uint8_t)((pay[58]));
        _b10343[3] = (uint8_t)((pay[84]));
        _b10343[4] = (uint8_t)((pay[85]));
        _b10343[5] = (uint8_t)((pay[86]));
        _b10343[6] = (uint8_t)((pay[87]));
        hex_of(_b10343, 7, _t16495); }
        strcpy(_t16496, _T10P886MR[m]);
        if (!((strcmp(_t16495, _t16496) == 0))) {
            return failf("T10P886R mtab");
        }
        { uint8_t _b10344[8];
        _b10344[0] = (uint8_t)((pay[52]));
        _b10344[1] = (uint8_t)((pay[53]));
        _b10344[2] = (uint8_t)((pay[54]));
        _b10344[3] = (uint8_t)((pay[55]));
        _b10344[4] = (uint8_t)((pay[80]));
        _b10344[5] = (uint8_t)((pay[81]));
        _b10344[6] = (uint8_t)((pay[82]));
        _b10344[7] = (uint8_t)((pay[83]));
        hex_of(_b10344, 8, _t16497); }
        strcpy(_t16498, _T10P886RR[q]);
        if (!((strcmp(_t16497, _t16498) == 0))) {
            return failf("T10P886R rtab");
        }
        for (long _i10345 = 0; _i10345 < _T10P886CR_N; _i10345++) {
            b = _T10P886CR[_i10345][0]; v = _T10P886CR[_i10345][1];
            if (((pay[b])) != (v)) {
                return failf("T10P886R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P886R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246508: T10P8870 singleton 92B (sig e00f0000) */
    if ((n) == (325413)) {
        hex_of(pay, paylen, _t16499);
        strcpy(_t16500, _T10P887S0);
        if ((paylen) != (92) || !((strcmp(_t16499, _t16500) == 0))) {
            return failf("T10P8870 const");
        }
        printf("CLOSED T10P8870 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246513: T10P8871 singleton 92B (sig 1ec11f00) */
    if ((n) == (325414)) {
        hex_of(pay, paylen, _t16501);
        strcpy(_t16502, _T10P887S1);
        if ((paylen) != (92) || !((strcmp(_t16501, _t16502) == 0))) {
            return failf("T10P8871 const");
        }
        printf("CLOSED T10P8871 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246518: T10P887A: 6x92B sig fe88f801 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((325415) <= (n) && (n) <= (325420)) {
        off = (((n) - (325415)));
        if ((paylen) != (92)) {
            return failf("T10P887A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P887A lencode");
        }
        { uint8_t _b10346[6];
        _b10346[0] = (uint8_t)((pay[10]));
        _b10346[1] = (uint8_t)((pay[11]));
        _b10346[2] = (uint8_t)((pay[84]));
        _b10346[3] = (uint8_t)((pay[85]));
        _b10346[4] = (uint8_t)((pay[86]));
        _b10346[5] = (uint8_t)((pay[87]));
        hex_of(_b10346, 6, _t16503); }
        strcpy(_t16504, _T10P887MA[off]);
        if (!((strcmp(_t16503, _t16504) == 0))) {
            return failf("T10P887A mtab");
        }
        for (long _i10347 = 0; _i10347 < _T10P887CA_N; _i10347++) {
            b = _T10P887CA[_i10347][0]; v = _T10P887CA[_i10347][1];
            if (((pay[b])) != (v)) {
                return failf("T10P887A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P887A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246533: T10P887A2: 2x92B sig 1e89f801 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((325421) <= (n) && (n) <= (325422)) {
        off = (((n) - (325421)));
        if ((paylen) != (92)) {
            return failf("T10P887A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P887A2 lencode");
        }
        { uint8_t _b10348[6];
        _b10348[0] = (uint8_t)((pay[10]));
        _b10348[1] = (uint8_t)((pay[11]));
        _b10348[2] = (uint8_t)((pay[84]));
        _b10348[3] = (uint8_t)((pay[85]));
        _b10348[4] = (uint8_t)((pay[86]));
        _b10348[5] = (uint8_t)((pay[87]));
        hex_of(_b10348, 6, _t16505); }
        strcpy(_t16506, _T10P887MA2[off]);
        if (!((strcmp(_t16505, _t16506) == 0))) {
            return failf("T10P887A2 mtab");
        }
        for (long _i10349 = 0; _i10349 < _T10P887CA2_N; _i10349++) {
            b = _T10P887CA2[_i10349][0]; v = _T10P887CA2[_i10349][1];
            if (((pay[b])) != (v)) {
                return failf("T10P887A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P887A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246548: T10P887A3: 7x92B sig 7e80f801 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((325423) <= (n) && (n) <= (325429)) {
        off = (((n) - (325423)));
        if ((paylen) != (92)) {
            return failf("T10P887A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P887A3 lencode");
        }
        { uint8_t _b10350[6];
        _b10350[0] = (uint8_t)((pay[10]));
        _b10350[1] = (uint8_t)((pay[11]));
        _b10350[2] = (uint8_t)((pay[84]));
        _b10350[3] = (uint8_t)((pay[85]));
        _b10350[4] = (uint8_t)((pay[86]));
        _b10350[5] = (uint8_t)((pay[87]));
        hex_of(_b10350, 6, _t16507); }
        strcpy(_t16508, _T10P887MA3[off]);
        if (!((strcmp(_t16507, _t16508) == 0))) {
            return failf("T10P887A3 mtab");
        }
        for (long _i10351 = 0; _i10351 < _T10P887CA3_N; _i10351++) {
            b = _T10P887CA3[_i10351][0]; v = _T10P887CA3[_i10351][1];
            if (((pay[b])) != (v)) {
                return failf("T10P887A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P887A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246563: T10P887A4: IDENTICAL literal 92B (sig dec1f801) */
    if ((325430) <= (n) && (n) <= (325430)) {
        hex_of(pay, paylen, _t16509);
        strcpy(_t16510, _T10P887SA4);
        if ((paylen) != (92) || !((strcmp(_t16509, _t16510) == 0))) {
            return failf("T10P887A4 const");
        }
        printf("CLOSED T10P887A4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (325430))));
        return 0;
    }

    /* T246568: T10P887C: 10x92B sig cd8e1f00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((325431) <= (n) && (n) <= (325440)) {
        off = (((n) - (325431)));
        if ((paylen) != (92)) {
            return failf("T10P887C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P887C lencode");
        }
        { uint8_t _b10352[4];
        _b10352[0] = (uint8_t)((pay[88]));
        _b10352[1] = (uint8_t)((pay[89]));
        _b10352[2] = (uint8_t)((pay[90]));
        _b10352[3] = (uint8_t)((pay[91]));
        hex_of(_b10352, 4, _t16511); }
        strcpy(_t16512, _T10P887MC[off]);
        if (!((strcmp(_t16511, _t16512) == 0))) {
            return failf("T10P887C mtab");
        }
        for (long _i10353 = 0; _i10353 < _T10P887CC_N; _i10353++) {
            b = _T10P887CC[_i10353][0]; v = _T10P887CC[_i10353][1];
            if (((pay[b])) != (v)) {
                return failf("T10P887C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P887C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246582: T10P887Q: 64x92B sig 4dadf901 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((325441) <= (n) && (n) <= (325504)) {
        off = (((n) - (325441)));
        if ((paylen) != (92)) {
            return failf("T10P887Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P887Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10354[8];
        _b10354[0] = (uint8_t)((pay[12]));
        _b10354[1] = (uint8_t)((pay[13]));
        _b10354[2] = (uint8_t)((pay[14]));
        _b10354[3] = (uint8_t)((pay[15]));
        _b10354[4] = (uint8_t)((pay[84]));
        _b10354[5] = (uint8_t)((pay[85]));
        _b10354[6] = (uint8_t)((pay[86]));
        _b10354[7] = (uint8_t)((pay[87]));
        hex_of(_b10354, 8, _t16513); }
        strcpy(_t16514, _T10P887MQ[m]);
        if (!((strcmp(_t16513, _t16514) == 0))) {
            return failf("T10P887Q mtab");
        }
        { uint8_t _b10355[4];
        _b10355[0] = (uint8_t)((pay[88]));
        _b10355[1] = (uint8_t)((pay[89]));
        _b10355[2] = (uint8_t)((pay[90]));
        _b10355[3] = (uint8_t)((pay[91]));
        hex_of(_b10355, 4, _t16515); }
        strcpy(_t16516, _T10P887RQ[q]);
        if (!((strcmp(_t16515, _t16516) == 0))) {
            return failf("T10P887Q rtab");
        }
        for (long _i10356 = 0; _i10356 < _T10P887CQ_N; _i10356++) {
            b = _T10P887CQ[_i10356][0]; v = _T10P887CQ[_i10356][1];
            if (((pay[b])) != (v)) {
                return failf("T10P887Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P887Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246601: T10P887R: 256x92B sig 4d6d9b1f const, raw lencode exact l16, M8 b20,21,22,23,84,85,86,87 + R8 b12,13,14,15,80,81,82,83 by row */
    if ((325505) <= (n) && (n) <= (325760)) {
        off = (((n) - (325505)));
        if ((paylen) != (92)) {
            return failf("T10P887R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P887R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10357[8];
        _b10357[0] = (uint8_t)((pay[20]));
        _b10357[1] = (uint8_t)((pay[21]));
        _b10357[2] = (uint8_t)((pay[22]));
        _b10357[3] = (uint8_t)((pay[23]));
        _b10357[4] = (uint8_t)((pay[84]));
        _b10357[5] = (uint8_t)((pay[85]));
        _b10357[6] = (uint8_t)((pay[86]));
        _b10357[7] = (uint8_t)((pay[87]));
        hex_of(_b10357, 8, _t16517); }
        strcpy(_t16518, _T10P887MR[m]);
        if (!((strcmp(_t16517, _t16518) == 0))) {
            return failf("T10P887R mtab");
        }
        { uint8_t _b10358[8];
        _b10358[0] = (uint8_t)((pay[12]));
        _b10358[1] = (uint8_t)((pay[13]));
        _b10358[2] = (uint8_t)((pay[14]));
        _b10358[3] = (uint8_t)((pay[15]));
        _b10358[4] = (uint8_t)((pay[80]));
        _b10358[5] = (uint8_t)((pay[81]));
        _b10358[6] = (uint8_t)((pay[82]));
        _b10358[7] = (uint8_t)((pay[83]));
        hex_of(_b10358, 8, _t16519); }
        strcpy(_t16520, _T10P887RR[q]);
        if (!((strcmp(_t16519, _t16520) == 0))) {
            return failf("T10P887R rtab");
        }
        for (long _i10359 = 0; _i10359 < _T10P887CR_N; _i10359++) {
            b = _T10P887CR[_i10359][0]; v = _T10P887CR[_i10359][1];
            if (((pay[b])) != (v)) {
                return failf("T10P887R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P887R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246621: T10P8880 singleton 92B (sig e60f0000) */
    if ((n) == (325761)) {
        hex_of(pay, paylen, _t16521);
        strcpy(_t16522, _T10P888S0);
        if ((paylen) != (92) || !((strcmp(_t16521, _t16522) == 0))) {
            return failf("T10P8880 const");
        }
        printf("CLOSED T10P8880 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246626: T10P8881 singleton 92B (sig 669b1f00) */
    if ((n) == (325762)) {
        hex_of(pay, paylen, _t16523);
        strcpy(_t16524, _T10P888S1);
        if ((paylen) != (92) || !((strcmp(_t16523, _t16524) == 0))) {
            return failf("T10P8881 const");
        }
        printf("CLOSED T10P8881 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246631: T10P888A: 16x92B sig e6b7f901 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 */
    if ((325763) <= (n) && (n) <= (325778)) {
        off = (((n) - (325763)));
        if ((paylen) != (92)) {
            return failf("T10P888A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P888A lencode");
        }
        { uint8_t _b10360[8];
        _b10360[0] = (uint8_t)((pay[32]));
        _b10360[1] = (uint8_t)((pay[33]));
        _b10360[2] = (uint8_t)((pay[34]));
        _b10360[3] = (uint8_t)((pay[35]));
        _b10360[4] = (uint8_t)((pay[84]));
        _b10360[5] = (uint8_t)((pay[85]));
        _b10360[6] = (uint8_t)((pay[86]));
        _b10360[7] = (uint8_t)((pay[87]));
        hex_of(_b10360, 8, _t16525); }
        strcpy(_t16526, _T10P888MA[off]);
        if (!((strcmp(_t16525, _t16526) == 0))) {
            return failf("T10P888A mtab");
        }
        for (long _i10361 = 0; _i10361 < _T10P888CA_N; _i10361++) {
            b = _T10P888CA[_i10361][0]; v = _T10P888CA[_i10361][1];
            if (((pay[b])) != (v)) {
                return failf("T10P888A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P888A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246646: T10P888C: 10x92B sig 262f1e00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((325779) <= (n) && (n) <= (325788)) {
        off = (((n) - (325779)));
        if ((paylen) != (92)) {
            return failf("T10P888C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P888C lencode");
        }
        { uint8_t _b10362[4];
        _b10362[0] = (uint8_t)((pay[88]));
        _b10362[1] = (uint8_t)((pay[89]));
        _b10362[2] = (uint8_t)((pay[90]));
        _b10362[3] = (uint8_t)((pay[91]));
        hex_of(_b10362, 4, _t16527); }
        strcpy(_t16528, _T10P888MC[off]);
        if (!((strcmp(_t16527, _t16528) == 0))) {
            return failf("T10P888C mtab");
        }
        for (long _i10363 = 0; _i10363 < _T10P888CC_N; _i10363++) {
            b = _T10P888CC[_i10363][0]; v = _T10P888CC[_i10363][1];
            if (((pay[b])) != (v)) {
                return failf("T10P888C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P888C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246660: T10P888Q: 64x92B sig 262fa201 const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((325789) <= (n) && (n) <= (325852)) {
        off = (((n) - (325789)));
        if ((paylen) != (92)) {
            return failf("T10P888Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P888Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10364[9];
        _b10364[0] = (uint8_t)((pay[36]));
        _b10364[1] = (uint8_t)((pay[37]));
        _b10364[2] = (uint8_t)((pay[38]));
        _b10364[3] = (uint8_t)((pay[39]));
        _b10364[4] = (uint8_t)((pay[40]));
        _b10364[5] = (uint8_t)((pay[84]));
        _b10364[6] = (uint8_t)((pay[85]));
        _b10364[7] = (uint8_t)((pay[86]));
        _b10364[8] = (uint8_t)((pay[87]));
        hex_of(_b10364, 9, _t16529); }
        strcpy(_t16530, _T10P888MQ[m]);
        if (!((strcmp(_t16529, _t16530) == 0))) {
            return failf("T10P888Q mtab");
        }
        { uint8_t _b10365[4];
        _b10365[0] = (uint8_t)((pay[88]));
        _b10365[1] = (uint8_t)((pay[89]));
        _b10365[2] = (uint8_t)((pay[90]));
        _b10365[3] = (uint8_t)((pay[91]));
        hex_of(_b10365, 4, _t16531); }
        strcpy(_t16532, _T10P888RQ[q]);
        if (!((strcmp(_t16531, _t16532) == 0))) {
            return failf("T10P888Q rtab");
        }
        for (long _i10366 = 0; _i10366 < _T10P888CQ_N; _i10366++) {
            b = _T10P888CQ[_i10366][0]; v = _T10P888CQ[_i10366][1];
            if (((pay[b])) != (v)) {
                return failf("T10P888Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P888Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246680: T10P888R: 256x92B sig e6c7f51a const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R9 b36,37,38,39,40,80,81,82,83 by row */
    if ((325853) <= (n) && (n) <= (326108)) {
        off = (((n) - (325853)));
        if ((paylen) != (92)) {
            return failf("T10P888R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P888R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10367[7];
        _b10367[0] = (uint8_t)((pay[44]));
        _b10367[1] = (uint8_t)((pay[45]));
        _b10367[2] = (uint8_t)((pay[46]));
        _b10367[3] = (uint8_t)((pay[84]));
        _b10367[4] = (uint8_t)((pay[85]));
        _b10367[5] = (uint8_t)((pay[86]));
        _b10367[6] = (uint8_t)((pay[87]));
        hex_of(_b10367, 7, _t16533); }
        strcpy(_t16534, _T10P888MR[m]);
        if (!((strcmp(_t16533, _t16534) == 0))) {
            return failf("T10P888R mtab");
        }
        { uint8_t _b10368[9];
        _b10368[0] = (uint8_t)((pay[36]));
        _b10368[1] = (uint8_t)((pay[37]));
        _b10368[2] = (uint8_t)((pay[38]));
        _b10368[3] = (uint8_t)((pay[39]));
        _b10368[4] = (uint8_t)((pay[40]));
        _b10368[5] = (uint8_t)((pay[80]));
        _b10368[6] = (uint8_t)((pay[81]));
        _b10368[7] = (uint8_t)((pay[82]));
        _b10368[8] = (uint8_t)((pay[83]));
        hex_of(_b10368, 9, _t16535); }
        strcpy(_t16536, _T10P888RR[q]);
        if (!((strcmp(_t16535, _t16536) == 0))) {
            return failf("T10P888R rtab");
        }
        for (long _i10369 = 0; _i10369 < _T10P888CR_N; _i10369++) {
            b = _T10P888CR[_i10369][0]; v = _T10P888CR[_i10369][1];
            if (((pay[b])) != (v)) {
                return failf("T10P888R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P888R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246701: T10P8890 singleton 92B (sig e60f0000) */
    if ((n) == (326109)) {
        hex_of(pay, paylen, _t16537);
        strcpy(_t16538, _T10P889S0);
        if ((paylen) != (92) || !((strcmp(_t16537, _t16538) == 0))) {
            return failf("T10P8890 const");
        }
        printf("CLOSED T10P8890 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246706: T10P8891 singleton 92B (sig a6481a00) */
    if ((n) == (326110)) {
        hex_of(pay, paylen, _t16539);
        strcpy(_t16540, _T10P889S1);
        if ((paylen) != (92) || !((strcmp(_t16539, _t16540) == 0))) {
            return failf("T10P8891 const");
        }
        printf("CLOSED T10P8891 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246711: T10P889A: 16x92B sig a648a201 const, raw lencode exact l16, M9 b42,52,53,54,55,84,85,86,87 */
    if ((326111) <= (n) && (n) <= (326126)) {
        off = (((n) - (326111)));
        if ((paylen) != (92)) {
            return failf("T10P889A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P889A lencode");
        }
        { uint8_t _b10370[9];
        _b10370[0] = (uint8_t)((pay[42]));
        _b10370[1] = (uint8_t)((pay[52]));
        _b10370[2] = (uint8_t)((pay[53]));
        _b10370[3] = (uint8_t)((pay[54]));
        _b10370[4] = (uint8_t)((pay[55]));
        _b10370[5] = (uint8_t)((pay[84]));
        _b10370[6] = (uint8_t)((pay[85]));
        _b10370[7] = (uint8_t)((pay[86]));
        _b10370[8] = (uint8_t)((pay[87]));
        hex_of(_b10370, 9, _t16541); }
        strcpy(_t16542, _T10P889MA[off]);
        if (!((strcmp(_t16541, _t16542) == 0))) {
            return failf("T10P889A mtab");
        }
        for (long _i10371 = 0; _i10371 < _T10P889CA_N; _i10371++) {
            b = _T10P889CA[_i10371][0]; v = _T10P889CA[_i10371][1];
            if (((pay[b])) != (v)) {
                return failf("T10P889A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P889A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246727: T10P889C: 10x92B sig a6481a00 const, raw lencode exact l16, M5 b52,88,89,90,91 */
    if ((326127) <= (n) && (n) <= (326136)) {
        off = (((n) - (326127)));
        if ((paylen) != (92)) {
            return failf("T10P889C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P889C lencode");
        }
        { uint8_t _b10372[5];
        _b10372[0] = (uint8_t)((pay[52]));
        _b10372[1] = (uint8_t)((pay[88]));
        _b10372[2] = (uint8_t)((pay[89]));
        _b10372[3] = (uint8_t)((pay[90]));
        _b10372[4] = (uint8_t)((pay[91]));
        hex_of(_b10372, 5, _t16543); }
        strcpy(_t16544, _T10P889MC[off]);
        if (!((strcmp(_t16543, _t16544) == 0))) {
            return failf("T10P889C mtab");
        }
        for (long _i10373 = 0; _i10373 < _T10P889CC_N; _i10373++) {
            b = _T10P889CC[_i10373][0]; v = _T10P889CC[_i10373][1];
            if (((pay[b])) != (v)) {
                return failf("T10P889C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P889C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246742: T10P889Q: 64x92B sig 608aa401 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((326137) <= (n) && (n) <= (326200)) {
        off = (((n) - (326137)));
        if ((paylen) != (92)) {
            return failf("T10P889Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P889Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10374[6];
        _b10374[0] = (uint8_t)((pay[56]));
        _b10374[1] = (uint8_t)((pay[57]));
        _b10374[2] = (uint8_t)((pay[84]));
        _b10374[3] = (uint8_t)((pay[85]));
        _b10374[4] = (uint8_t)((pay[86]));
        _b10374[5] = (uint8_t)((pay[87]));
        hex_of(_b10374, 6, _t16545); }
        strcpy(_t16546, _T10P889MQ[m]);
        if (!((strcmp(_t16545, _t16546) == 0))) {
            return failf("T10P889Q mtab");
        }
        { uint8_t _b10375[4];
        _b10375[0] = (uint8_t)((pay[88]));
        _b10375[1] = (uint8_t)((pay[89]));
        _b10375[2] = (uint8_t)((pay[90]));
        _b10375[3] = (uint8_t)((pay[91]));
        hex_of(_b10375, 4, _t16547); }
        strcpy(_t16548, _T10P889RQ[q]);
        if (!((strcmp(_t16547, _t16548) == 0))) {
            return failf("T10P889Q rtab");
        }
        for (long _i10376 = 0; _i10376 < _T10P889CQ_N; _i10376++) {
            b = _T10P889CQ[_i10376][0]; v = _T10P889CQ[_i10376][1];
            if (((pay[b])) != (v)) {
                return failf("T10P889Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P889Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246761: T10P889R: 256x92B sig multi(64) const, raw lencode exact l16, M8 b0,1,10,11,84,85,86,87 + R6 b56,57,80,81,82,83 by row */
    if ((326201) <= (n) && (n) <= (326456)) {
        off = (((n) - (326201)));
        if ((paylen) != (92)) {
            return failf("T10P889R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P889R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10377[8];
        _b10377[0] = (uint8_t)((pay[0]));
        _b10377[1] = (uint8_t)((pay[1]));
        _b10377[2] = (uint8_t)((pay[10]));
        _b10377[3] = (uint8_t)((pay[11]));
        _b10377[4] = (uint8_t)((pay[84]));
        _b10377[5] = (uint8_t)((pay[85]));
        _b10377[6] = (uint8_t)((pay[86]));
        _b10377[7] = (uint8_t)((pay[87]));
        hex_of(_b10377, 8, _t16549); }
        strcpy(_t16550, _T10P889MR[m]);
        if (!((strcmp(_t16549, _t16550) == 0))) {
            return failf("T10P889R mtab");
        }
        { uint8_t _b10378[6];
        _b10378[0] = (uint8_t)((pay[56]));
        _b10378[1] = (uint8_t)((pay[57]));
        _b10378[2] = (uint8_t)((pay[80]));
        _b10378[3] = (uint8_t)((pay[81]));
        _b10378[4] = (uint8_t)((pay[82]));
        _b10378[5] = (uint8_t)((pay[83]));
        hex_of(_b10378, 6, _t16551); }
        strcpy(_t16552, _T10P889RR[q]);
        if (!((strcmp(_t16551, _t16552) == 0))) {
            return failf("T10P889R rtab");
        }
        for (long _i10379 = 0; _i10379 < _T10P889CR_N; _i10379++) {
            b = _T10P889CR[_i10379][0]; v = _T10P889CR[_i10379][1];
            if (((pay[b])) != (v)) {
                return failf("T10P889R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P889R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246781: T10P8900 singleton 92B (sig e60f0000) */
    if ((n) == (326457)) {
        hex_of(pay, paylen, _t16553);
        strcpy(_t16554, _T10P890S0);
        if ((paylen) != (92) || !((strcmp(_t16553, _t16554) == 0))) {
            return failf("T10P8900 const");
        }
        printf("CLOSED T10P8900 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246786: T10P8901 singleton 92B (sig 178f1f00) */
    if ((n) == (326458)) {
        hex_of(pay, paylen, _t16555);
        strcpy(_t16556, _T10P890S1);
        if ((paylen) != (92) || !((strcmp(_t16555, _t16556) == 0))) {
            return failf("T10P8901 const");
        }
        printf("CLOSED T10P8901 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246791: T10P890A: 8x92B sig d787f901 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((326459) <= (n) && (n) <= (326466)) {
        off = (((n) - (326459)));
        if ((paylen) != (92)) {
            return failf("T10P890A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P890A lencode");
        }
        { uint8_t _b10380[7];
        _b10380[0] = (uint8_t)((pay[12]));
        _b10380[1] = (uint8_t)((pay[13]));
        _b10380[2] = (uint8_t)((pay[14]));
        _b10380[3] = (uint8_t)((pay[84]));
        _b10380[4] = (uint8_t)((pay[85]));
        _b10380[5] = (uint8_t)((pay[86]));
        _b10380[6] = (uint8_t)((pay[87]));
        hex_of(_b10380, 7, _t16557); }
        strcpy(_t16558, _T10P890MA[off]);
        if (!((strcmp(_t16557, _t16558) == 0))) {
            return failf("T10P890A mtab");
        }
        for (long _i10381 = 0; _i10381 < _T10P890CA_N; _i10381++) {
            b = _T10P890CA[_i10381][0]; v = _T10P890CA[_i10381][1];
            if (((pay[b])) != (v)) {
                return failf("T10P890A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P890A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246806: T10P890A2: 8x92B sig 1788f901 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((326467) <= (n) && (n) <= (326474)) {
        off = (((n) - (326467)));
        if ((paylen) != (92)) {
            return failf("T10P890A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P890A2 lencode");
        }
        { uint8_t _b10382[6];
        _b10382[0] = (uint8_t)((pay[12]));
        _b10382[1] = (uint8_t)((pay[13]));
        _b10382[2] = (uint8_t)((pay[84]));
        _b10382[3] = (uint8_t)((pay[85]));
        _b10382[4] = (uint8_t)((pay[86]));
        _b10382[5] = (uint8_t)((pay[87]));
        hex_of(_b10382, 6, _t16559); }
        strcpy(_t16560, _T10P890MA2[off]);
        if (!((strcmp(_t16559, _t16560) == 0))) {
            return failf("T10P890A2 mtab");
        }
        for (long _i10383 = 0; _i10383 < _T10P890CA2_N; _i10383++) {
            b = _T10P890CA2[_i10383][0]; v = _T10P890CA2[_i10383][1];
            if (((pay[b])) != (v)) {
                return failf("T10P890A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P890A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246821: T10P890C: 10x92B sig 10981f00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((326475) <= (n) && (n) <= (326484)) {
        off = (((n) - (326475)));
        if ((paylen) != (92)) {
            return failf("T10P890C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P890C lencode");
        }
        { uint8_t _b10384[4];
        _b10384[0] = (uint8_t)((pay[88]));
        _b10384[1] = (uint8_t)((pay[89]));
        _b10384[2] = (uint8_t)((pay[90]));
        _b10384[3] = (uint8_t)((pay[91]));
        hex_of(_b10384, 4, _t16561); }
        strcpy(_t16562, _T10P890MC[off]);
        if (!((strcmp(_t16561, _t16562) == 0))) {
            return failf("T10P890C mtab");
        }
        for (long _i10385 = 0; _i10385 < _T10P890CC_N; _i10385++) {
            b = _T10P890CC[_i10385][0]; v = _T10P890CC[_i10385][1];
            if (((pay[b])) != (v)) {
                return failf("T10P890C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P890C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246835: T10P890Q: 64x92B sig 5083f901 const, raw lencode exact l16, M10 b24,25,26,27,28,29,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((326485) <= (n) && (n) <= (326548)) {
        off = (((n) - (326485)));
        if ((paylen) != (92)) {
            return failf("T10P890Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P890Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10386[10];
        _b10386[0] = (uint8_t)((pay[24]));
        _b10386[1] = (uint8_t)((pay[25]));
        _b10386[2] = (uint8_t)((pay[26]));
        _b10386[3] = (uint8_t)((pay[27]));
        _b10386[4] = (uint8_t)((pay[28]));
        _b10386[5] = (uint8_t)((pay[29]));
        _b10386[6] = (uint8_t)((pay[84]));
        _b10386[7] = (uint8_t)((pay[85]));
        _b10386[8] = (uint8_t)((pay[86]));
        _b10386[9] = (uint8_t)((pay[87]));
        hex_of(_b10386, 10, _t16563); }
        strcpy(_t16564, _T10P890MQ[m]);
        if (!((strcmp(_t16563, _t16564) == 0))) {
            return failf("T10P890Q mtab");
        }
        { uint8_t _b10387[4];
        _b10387[0] = (uint8_t)((pay[88]));
        _b10387[1] = (uint8_t)((pay[89]));
        _b10387[2] = (uint8_t)((pay[90]));
        _b10387[3] = (uint8_t)((pay[91]));
        hex_of(_b10387, 4, _t16565); }
        strcpy(_t16566, _T10P890RQ[q]);
        if (!((strcmp(_t16565, _t16566) == 0))) {
            return failf("T10P890Q rtab");
        }
        for (long _i10388 = 0; _i10388 < _T10P890CQ_N; _i10388++) {
            b = _T10P890CQ[_i10388][0]; v = _T10P890CQ[_i10388][1];
            if (((pay[b])) != (v)) {
                return failf("T10P890Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P890Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246855: T10P890R: 256x92B sig d036981f const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 + R10 b24,25,26,27,28,29,80,81,82,83 by row */
    if ((326549) <= (n) && (n) <= (326804)) {
        off = (((n) - (326549)));
        if ((paylen) != (92)) {
            return failf("T10P890R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P890R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10389[10];
        _b10389[0] = (uint8_t)((pay[32]));
        _b10389[1] = (uint8_t)((pay[33]));
        _b10389[2] = (uint8_t)((pay[34]));
        _b10389[3] = (uint8_t)((pay[35]));
        _b10389[4] = (uint8_t)((pay[36]));
        _b10389[5] = (uint8_t)((pay[37]));
        _b10389[6] = (uint8_t)((pay[84]));
        _b10389[7] = (uint8_t)((pay[85]));
        _b10389[8] = (uint8_t)((pay[86]));
        _b10389[9] = (uint8_t)((pay[87]));
        hex_of(_b10389, 10, _t16567); }
        strcpy(_t16568, _T10P890MR[m]);
        if (!((strcmp(_t16567, _t16568) == 0))) {
            return failf("T10P890R mtab");
        }
        { uint8_t _b10390[10];
        _b10390[0] = (uint8_t)((pay[24]));
        _b10390[1] = (uint8_t)((pay[25]));
        _b10390[2] = (uint8_t)((pay[26]));
        _b10390[3] = (uint8_t)((pay[27]));
        _b10390[4] = (uint8_t)((pay[28]));
        _b10390[5] = (uint8_t)((pay[29]));
        _b10390[6] = (uint8_t)((pay[80]));
        _b10390[7] = (uint8_t)((pay[81]));
        _b10390[8] = (uint8_t)((pay[82]));
        _b10390[9] = (uint8_t)((pay[83]));
        hex_of(_b10390, 10, _t16569); }
        strcpy(_t16570, _T10P890RR[q]);
        if (!((strcmp(_t16569, _t16570) == 0))) {
            return failf("T10P890R rtab");
        }
        for (long _i10391 = 0; _i10391 < _T10P890CR_N; _i10391++) {
            b = _T10P890CR[_i10391][0]; v = _T10P890CR[_i10391][1];
            if (((pay[b])) != (v)) {
                return failf("T10P890R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P890R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246877: T10P8910 singleton 92B (sig d00f0000) */
    if ((n) == (326805)) {
        hex_of(pay, paylen, _t16571);
        strcpy(_t16572, _T10P891S0);
        if ((paylen) != (92) || !((strcmp(_t16571, _t16572) == 0))) {
            return failf("T10P8910 const");
        }
        printf("CLOSED T10P8910 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246882: T10P8911 singleton 92B (sig 90bf1f00) */
    if ((n) == (326806)) {
        hex_of(pay, paylen, _t16573);
        strcpy(_t16574, _T10P891S1);
        if ((paylen) != (92) || !((strcmp(_t16573, _t16574) == 0))) {
            return failf("T10P8911 const");
        }
        printf("CLOSED T10P8911 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246887: T10P891A: 16x92B sig 90bfab01 const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 */
    if ((326807) <= (n) && (n) <= (326822)) {
        off = (((n) - (326807)));
        if ((paylen) != (92)) {
            return failf("T10P891A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P891A lencode");
        }
        { uint8_t _b10392[9];
        _b10392[0] = (uint8_t)((pay[36]));
        _b10392[1] = (uint8_t)((pay[37]));
        _b10392[2] = (uint8_t)((pay[38]));
        _b10392[3] = (uint8_t)((pay[39]));
        _b10392[4] = (uint8_t)((pay[40]));
        _b10392[5] = (uint8_t)((pay[84]));
        _b10392[6] = (uint8_t)((pay[85]));
        _b10392[7] = (uint8_t)((pay[86]));
        _b10392[8] = (uint8_t)((pay[87]));
        hex_of(_b10392, 9, _t16575); }
        strcpy(_t16576, _T10P891MA[off]);
        if (!((strcmp(_t16575, _t16576) == 0))) {
            return failf("T10P891A mtab");
        }
        for (long _i10393 = 0; _i10393 < _T10P891CA_N; _i10393++) {
            b = _T10P891CA[_i10393][0]; v = _T10P891CA[_i10393][1];
            if (((pay[b])) != (v)) {
                return failf("T10P891A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P891A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246903: T10P891C: 10x92B sig d0131a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((326823) <= (n) && (n) <= (326832)) {
        off = (((n) - (326823)));
        if ((paylen) != (92)) {
            return failf("T10P891C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P891C lencode");
        }
        { uint8_t _b10394[4];
        _b10394[0] = (uint8_t)((pay[88]));
        _b10394[1] = (uint8_t)((pay[89]));
        _b10394[2] = (uint8_t)((pay[90]));
        _b10394[3] = (uint8_t)((pay[91]));
        hex_of(_b10394, 4, _t16577); }
        strcpy(_t16578, _T10P891MC[off]);
        if (!((strcmp(_t16577, _t16578) == 0))) {
            return failf("T10P891C mtab");
        }
        for (long _i10395 = 0; _i10395 < _T10P891CC_N; _i10395++) {
            b = _T10P891CC[_i10395][0]; v = _T10P891CC[_i10395][1];
            if (((pay[b])) != (v)) {
                return failf("T10P891C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P891C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246917: T10P891Q: 64x92B sig d013ae01 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((326833) <= (n) && (n) <= (326896)) {
        off = (((n) - (326833)));
        if ((paylen) != (92)) {
            return failf("T10P891Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P891Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10396[7];
        _b10396[0] = (uint8_t)((pay[44]));
        _b10396[1] = (uint8_t)((pay[45]));
        _b10396[2] = (uint8_t)((pay[46]));
        _b10396[3] = (uint8_t)((pay[84]));
        _b10396[4] = (uint8_t)((pay[85]));
        _b10396[5] = (uint8_t)((pay[86]));
        _b10396[6] = (uint8_t)((pay[87]));
        hex_of(_b10396, 7, _t16579); }
        strcpy(_t16580, _T10P891MQ[m]);
        if (!((strcmp(_t16579, _t16580) == 0))) {
            return failf("T10P891Q mtab");
        }
        { uint8_t _b10397[4];
        _b10397[0] = (uint8_t)((pay[88]));
        _b10397[1] = (uint8_t)((pay[89]));
        _b10397[2] = (uint8_t)((pay[90]));
        _b10397[3] = (uint8_t)((pay[91]));
        hex_of(_b10397, 4, _t16581); }
        strcpy(_t16582, _T10P891RQ[q]);
        if (!((strcmp(_t16581, _t16582) == 0))) {
            return failf("T10P891Q rtab");
        }
        for (long _i10398 = 0; _i10398 < _T10P891CQ_N; _i10398++) {
            b = _T10P891CQ[_i10398][0]; v = _T10P891CQ[_i10398][1];
            if (((pay[b])) != (v)) {
                return failf("T10P891Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P891Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246936: T10P891R: 256x92B sig d0c8151b const, raw lencode exact l16, M11 b35,43,51,52,53,54,55,80,81,82,83 + R7 b44,45,46,84,85,86,87 by row */
    if ((326897) <= (n) && (n) <= (327152)) {
        off = (((n) - (326897)));
        if ((paylen) != (92)) {
            return failf("T10P891R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P891R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10399[11];
        _b10399[0] = (uint8_t)((pay[35]));
        _b10399[1] = (uint8_t)((pay[43]));
        _b10399[2] = (uint8_t)((pay[51]));
        _b10399[3] = (uint8_t)((pay[52]));
        _b10399[4] = (uint8_t)((pay[53]));
        _b10399[5] = (uint8_t)((pay[54]));
        _b10399[6] = (uint8_t)((pay[55]));
        _b10399[7] = (uint8_t)((pay[80]));
        _b10399[8] = (uint8_t)((pay[81]));
        _b10399[9] = (uint8_t)((pay[82]));
        _b10399[10] = (uint8_t)((pay[83]));
        hex_of(_b10399, 11, _t16583); }
        strcpy(_t16584, _T10P891MR[m]);
        if (!((strcmp(_t16583, _t16584) == 0))) {
            return failf("T10P891R mtab");
        }
        { uint8_t _b10400[7];
        _b10400[0] = (uint8_t)((pay[44]));
        _b10400[1] = (uint8_t)((pay[45]));
        _b10400[2] = (uint8_t)((pay[46]));
        _b10400[3] = (uint8_t)((pay[84]));
        _b10400[4] = (uint8_t)((pay[85]));
        _b10400[5] = (uint8_t)((pay[86]));
        _b10400[6] = (uint8_t)((pay[87]));
        hex_of(_b10400, 7, _t16585); }
        strcpy(_t16586, _T10P891RR[q]);
        if (!((strcmp(_t16585, _t16586) == 0))) {
            return failf("T10P891R rtab");
        }
        for (long _i10401 = 0; _i10401 < _T10P891CR_N; _i10401++) {
            b = _T10P891CR[_i10401][0]; v = _T10P891CR[_i10401][1];
            if (((pay[b])) != (v)) {
                return failf("T10P891R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P891R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246957: T10P8920 singleton 92B (sig 100e0000) */
    if ((n) == (327153)) {
        hex_of(pay, paylen, _t16587);
        strcpy(_t16588, _T10P892S0);
        if ((paylen) != (92) || !((strcmp(_t16587, _t16588) == 0))) {
            return failf("T10P8920 const");
        }
        printf("CLOSED T10P8920 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T246962: T10P8921 singleton 92B (sig d0131a00) */
    if ((n) == (327154)) {
        hex_of(pay, paylen, _t16589);
        strcpy(_t16590, _T10P892S1);
        if ((paylen) != (92) || !((strcmp(_t16589, _t16590) == 0))) {
            return failf("T10P8921 const");
        }
        printf("CLOSED T10P8921 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T246967: T10P892A: 16x92B sig 073da101 const, raw lencode exact l16, M6 b56,57,84,85,86,87 */
    if ((327155) <= (n) && (n) <= (327170)) {
        off = (((n) - (327155)));
        if ((paylen) != (92)) {
            return failf("T10P892A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892A lencode");
        }
        { uint8_t _b10402[6];
        _b10402[0] = (uint8_t)((pay[56]));
        _b10402[1] = (uint8_t)((pay[57]));
        _b10402[2] = (uint8_t)((pay[84]));
        _b10402[3] = (uint8_t)((pay[85]));
        _b10402[4] = (uint8_t)((pay[86]));
        _b10402[5] = (uint8_t)((pay[87]));
        hex_of(_b10402, 6, _t16591); }
        strcpy(_t16592, _T10P892MA[off]);
        if (!((strcmp(_t16591, _t16592) == 0))) {
            return failf("T10P892A mtab");
        }
        for (long _i10403 = 0; _i10403 < _T10P892CA_N; _i10403++) {
            b = _T10P892CA[_i10403][0]; v = _T10P892CA[_i10403][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246982: T10P892C: 10x92B sig fe201c00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((327171) <= (n) && (n) <= (327180)) {
        off = (((n) - (327171)));
        if ((paylen) != (92)) {
            return failf("T10P892C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892C lencode");
        }
        { uint8_t _b10404[4];
        _b10404[0] = (uint8_t)((pay[88]));
        _b10404[1] = (uint8_t)((pay[89]));
        _b10404[2] = (uint8_t)((pay[90]));
        _b10404[3] = (uint8_t)((pay[91]));
        hex_of(_b10404, 4, _t16593); }
        strcpy(_t16594, _T10P892MC[off]);
        if (!((strcmp(_t16593, _t16594) == 0))) {
            return failf("T10P892C mtab");
        }
        for (long _i10405 = 0; _i10405 < _T10P892CC_N; _i10405++) {
            b = _T10P892CC[_i10405][0]; v = _T10P892CC[_i10405][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T246996: T10P892Q: 2x92B sig 3ec1c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327181) <= (n) && (n) <= (327182)) {
        off = (((n) - (327181)));
        if ((paylen) != (92)) {
            return failf("T10P892Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q lencode");
        }
        { uint8_t _b10406[5];
        _b10406[0] = (uint8_t)((pay[11]));
        _b10406[1] = (uint8_t)((pay[84]));
        _b10406[2] = (uint8_t)((pay[85]));
        _b10406[3] = (uint8_t)((pay[86]));
        _b10406[4] = (uint8_t)((pay[87]));
        hex_of(_b10406, 5, _t16595); }
        strcpy(_t16596, _T10P892MQ[off]);
        if (!((strcmp(_t16595, _t16596) == 0))) {
            return failf("T10P892Q mtab");
        }
        for (long _i10407 = 0; _i10407 < _T10P892CQ_N; _i10407++) {
            b = _T10P892CQ[_i10407][0]; v = _T10P892CQ[_i10407][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247011: T10P892Q2: 6x92B sig 5ec1c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327183) <= (n) && (n) <= (327188)) {
        off = (((n) - (327183)));
        if ((paylen) != (92)) {
            return failf("T10P892Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q2 lencode");
        }
        { uint8_t _b10408[6];
        _b10408[0] = (uint8_t)((pay[10]));
        _b10408[1] = (uint8_t)((pay[11]));
        _b10408[2] = (uint8_t)((pay[84]));
        _b10408[3] = (uint8_t)((pay[85]));
        _b10408[4] = (uint8_t)((pay[86]));
        _b10408[5] = (uint8_t)((pay[87]));
        hex_of(_b10408, 6, _t16597); }
        strcpy(_t16598, _T10P892MQ2[off]);
        if (!((strcmp(_t16597, _t16598) == 0))) {
            return failf("T10P892Q2 mtab");
        }
        for (long _i10409 = 0; _i10409 < _T10P892CQ2_N; _i10409++) {
            b = _T10P892CQ2[_i10409][0]; v = _T10P892CQ2[_i10409][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247026: T10P892Q3: 6x92B sig de98c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327189) <= (n) && (n) <= (327194)) {
        off = (((n) - (327189)));
        if ((paylen) != (92)) {
            return failf("T10P892Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q3 lencode");
        }
        { uint8_t _b10410[6];
        _b10410[0] = (uint8_t)((pay[10]));
        _b10410[1] = (uint8_t)((pay[11]));
        _b10410[2] = (uint8_t)((pay[84]));
        _b10410[3] = (uint8_t)((pay[85]));
        _b10410[4] = (uint8_t)((pay[86]));
        _b10410[5] = (uint8_t)((pay[87]));
        hex_of(_b10410, 6, _t16599); }
        strcpy(_t16600, _T10P892MQ3[off]);
        if (!((strcmp(_t16599, _t16600) == 0))) {
            return failf("T10P892Q3 mtab");
        }
        for (long _i10411 = 0; _i10411 < _T10P892CQ3_N; _i10411++) {
            b = _T10P892CQ3[_i10411][0]; v = _T10P892CQ3[_i10411][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247041: T10P892Q4: 2x92B sig fe98c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327195) <= (n) && (n) <= (327196)) {
        off = (((n) - (327195)));
        if ((paylen) != (92)) {
            return failf("T10P892Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q4 lencode");
        }
        { uint8_t _b10412[5];
        _b10412[0] = (uint8_t)((pay[11]));
        _b10412[1] = (uint8_t)((pay[84]));
        _b10412[2] = (uint8_t)((pay[85]));
        _b10412[3] = (uint8_t)((pay[86]));
        _b10412[4] = (uint8_t)((pay[87]));
        hex_of(_b10412, 5, _t16601); }
        strcpy(_t16602, _T10P892MQ4[off]);
        if (!((strcmp(_t16601, _t16602) == 0))) {
            return failf("T10P892Q4 mtab");
        }
        for (long _i10413 = 0; _i10413 < _T10P892CQ4_N; _i10413++) {
            b = _T10P892CQ4[_i10413][0]; v = _T10P892CQ4[_i10413][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247056: T10P892Q5: 2x92B sig 3ec1c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327197) <= (n) && (n) <= (327198)) {
        off = (((n) - (327197)));
        if ((paylen) != (92)) {
            return failf("T10P892Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q5 lencode");
        }
        { uint8_t _b10414[5];
        _b10414[0] = (uint8_t)((pay[11]));
        _b10414[1] = (uint8_t)((pay[84]));
        _b10414[2] = (uint8_t)((pay[85]));
        _b10414[3] = (uint8_t)((pay[86]));
        _b10414[4] = (uint8_t)((pay[87]));
        hex_of(_b10414, 5, _t16603); }
        strcpy(_t16604, _T10P892MQ5[off]);
        if (!((strcmp(_t16603, _t16604) == 0))) {
            return failf("T10P892Q5 mtab");
        }
        for (long _i10415 = 0; _i10415 < _T10P892CQ5_N; _i10415++) {
            b = _T10P892CQ5[_i10415][0]; v = _T10P892CQ5[_i10415][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247071: T10P892Q6: 6x92B sig 5ec1c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327199) <= (n) && (n) <= (327204)) {
        off = (((n) - (327199)));
        if ((paylen) != (92)) {
            return failf("T10P892Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q6 lencode");
        }
        { uint8_t _b10416[6];
        _b10416[0] = (uint8_t)((pay[10]));
        _b10416[1] = (uint8_t)((pay[11]));
        _b10416[2] = (uint8_t)((pay[84]));
        _b10416[3] = (uint8_t)((pay[85]));
        _b10416[4] = (uint8_t)((pay[86]));
        _b10416[5] = (uint8_t)((pay[87]));
        hex_of(_b10416, 6, _t16605); }
        strcpy(_t16606, _T10P892MQ6[off]);
        if (!((strcmp(_t16605, _t16606) == 0))) {
            return failf("T10P892Q6 mtab");
        }
        for (long _i10417 = 0; _i10417 < _T10P892CQ6_N; _i10417++) {
            b = _T10P892CQ6[_i10417][0]; v = _T10P892CQ6[_i10417][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247086: T10P892Q7: 6x92B sig de98c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327205) <= (n) && (n) <= (327210)) {
        off = (((n) - (327205)));
        if ((paylen) != (92)) {
            return failf("T10P892Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q7 lencode");
        }
        { uint8_t _b10418[6];
        _b10418[0] = (uint8_t)((pay[10]));
        _b10418[1] = (uint8_t)((pay[11]));
        _b10418[2] = (uint8_t)((pay[84]));
        _b10418[3] = (uint8_t)((pay[85]));
        _b10418[4] = (uint8_t)((pay[86]));
        _b10418[5] = (uint8_t)((pay[87]));
        hex_of(_b10418, 6, _t16607); }
        strcpy(_t16608, _T10P892MQ7[off]);
        if (!((strcmp(_t16607, _t16608) == 0))) {
            return failf("T10P892Q7 mtab");
        }
        for (long _i10419 = 0; _i10419 < _T10P892CQ7_N; _i10419++) {
            b = _T10P892CQ7[_i10419][0]; v = _T10P892CQ7[_i10419][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247101: T10P892Q8: 2x92B sig fe98c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327211) <= (n) && (n) <= (327212)) {
        off = (((n) - (327211)));
        if ((paylen) != (92)) {
            return failf("T10P892Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q8 lencode");
        }
        { uint8_t _b10420[5];
        _b10420[0] = (uint8_t)((pay[11]));
        _b10420[1] = (uint8_t)((pay[84]));
        _b10420[2] = (uint8_t)((pay[85]));
        _b10420[3] = (uint8_t)((pay[86]));
        _b10420[4] = (uint8_t)((pay[87]));
        hex_of(_b10420, 5, _t16609); }
        strcpy(_t16610, _T10P892MQ8[off]);
        if (!((strcmp(_t16609, _t16610) == 0))) {
            return failf("T10P892Q8 mtab");
        }
        for (long _i10421 = 0; _i10421 < _T10P892CQ8_N; _i10421++) {
            b = _T10P892CQ8[_i10421][0]; v = _T10P892CQ8[_i10421][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247116: T10P892Q9: 2x92B sig 3ec1c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327213) <= (n) && (n) <= (327214)) {
        off = (((n) - (327213)));
        if ((paylen) != (92)) {
            return failf("T10P892Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q9 lencode");
        }
        { uint8_t _b10422[5];
        _b10422[0] = (uint8_t)((pay[11]));
        _b10422[1] = (uint8_t)((pay[84]));
        _b10422[2] = (uint8_t)((pay[85]));
        _b10422[3] = (uint8_t)((pay[86]));
        _b10422[4] = (uint8_t)((pay[87]));
        hex_of(_b10422, 5, _t16611); }
        strcpy(_t16612, _T10P892MQ9[off]);
        if (!((strcmp(_t16611, _t16612) == 0))) {
            return failf("T10P892Q9 mtab");
        }
        for (long _i10423 = 0; _i10423 < _T10P892CQ9_N; _i10423++) {
            b = _T10P892CQ9[_i10423][0]; v = _T10P892CQ9[_i10423][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247131: T10P892Q10: 6x92B sig 5ec1c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327215) <= (n) && (n) <= (327220)) {
        off = (((n) - (327215)));
        if ((paylen) != (92)) {
            return failf("T10P892Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q10 lencode");
        }
        { uint8_t _b10424[6];
        _b10424[0] = (uint8_t)((pay[10]));
        _b10424[1] = (uint8_t)((pay[11]));
        _b10424[2] = (uint8_t)((pay[84]));
        _b10424[3] = (uint8_t)((pay[85]));
        _b10424[4] = (uint8_t)((pay[86]));
        _b10424[5] = (uint8_t)((pay[87]));
        hex_of(_b10424, 6, _t16613); }
        strcpy(_t16614, _T10P892MQ10[off]);
        if (!((strcmp(_t16613, _t16614) == 0))) {
            return failf("T10P892Q10 mtab");
        }
        for (long _i10425 = 0; _i10425 < _T10P892CQ10_N; _i10425++) {
            b = _T10P892CQ10[_i10425][0]; v = _T10P892CQ10[_i10425][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247146: T10P892Q11: 6x92B sig de98c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327221) <= (n) && (n) <= (327226)) {
        off = (((n) - (327221)));
        if ((paylen) != (92)) {
            return failf("T10P892Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q11 lencode");
        }
        { uint8_t _b10426[6];
        _b10426[0] = (uint8_t)((pay[10]));
        _b10426[1] = (uint8_t)((pay[11]));
        _b10426[2] = (uint8_t)((pay[84]));
        _b10426[3] = (uint8_t)((pay[85]));
        _b10426[4] = (uint8_t)((pay[86]));
        _b10426[5] = (uint8_t)((pay[87]));
        hex_of(_b10426, 6, _t16615); }
        strcpy(_t16616, _T10P892MQ11[off]);
        if (!((strcmp(_t16615, _t16616) == 0))) {
            return failf("T10P892Q11 mtab");
        }
        for (long _i10427 = 0; _i10427 < _T10P892CQ11_N; _i10427++) {
            b = _T10P892CQ11[_i10427][0]; v = _T10P892CQ11[_i10427][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247161: T10P892Q12: 2x92B sig fe98c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327227) <= (n) && (n) <= (327228)) {
        off = (((n) - (327227)));
        if ((paylen) != (92)) {
            return failf("T10P892Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q12 lencode");
        }
        { uint8_t _b10428[5];
        _b10428[0] = (uint8_t)((pay[11]));
        _b10428[1] = (uint8_t)((pay[84]));
        _b10428[2] = (uint8_t)((pay[85]));
        _b10428[3] = (uint8_t)((pay[86]));
        _b10428[4] = (uint8_t)((pay[87]));
        hex_of(_b10428, 5, _t16617); }
        strcpy(_t16618, _T10P892MQ12[off]);
        if (!((strcmp(_t16617, _t16618) == 0))) {
            return failf("T10P892Q12 mtab");
        }
        for (long _i10429 = 0; _i10429 < _T10P892CQ12_N; _i10429++) {
            b = _T10P892CQ12[_i10429][0]; v = _T10P892CQ12[_i10429][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247176: T10P892Q13: 2x92B sig 3ec1c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327229) <= (n) && (n) <= (327230)) {
        off = (((n) - (327229)));
        if ((paylen) != (92)) {
            return failf("T10P892Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q13 lencode");
        }
        { uint8_t _b10430[5];
        _b10430[0] = (uint8_t)((pay[11]));
        _b10430[1] = (uint8_t)((pay[84]));
        _b10430[2] = (uint8_t)((pay[85]));
        _b10430[3] = (uint8_t)((pay[86]));
        _b10430[4] = (uint8_t)((pay[87]));
        hex_of(_b10430, 5, _t16619); }
        strcpy(_t16620, _T10P892MQ13[off]);
        if (!((strcmp(_t16619, _t16620) == 0))) {
            return failf("T10P892Q13 mtab");
        }
        for (long _i10431 = 0; _i10431 < _T10P892CQ13_N; _i10431++) {
            b = _T10P892CQ13[_i10431][0]; v = _T10P892CQ13[_i10431][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247191: T10P892Q14: 6x92B sig 5ec1c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327231) <= (n) && (n) <= (327236)) {
        off = (((n) - (327231)));
        if ((paylen) != (92)) {
            return failf("T10P892Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q14 lencode");
        }
        { uint8_t _b10432[6];
        _b10432[0] = (uint8_t)((pay[10]));
        _b10432[1] = (uint8_t)((pay[11]));
        _b10432[2] = (uint8_t)((pay[84]));
        _b10432[3] = (uint8_t)((pay[85]));
        _b10432[4] = (uint8_t)((pay[86]));
        _b10432[5] = (uint8_t)((pay[87]));
        hex_of(_b10432, 6, _t16621); }
        strcpy(_t16622, _T10P892MQ14[off]);
        if (!((strcmp(_t16621, _t16622) == 0))) {
            return failf("T10P892Q14 mtab");
        }
        for (long _i10433 = 0; _i10433 < _T10P892CQ14_N; _i10433++) {
            b = _T10P892CQ14[_i10433][0]; v = _T10P892CQ14[_i10433][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247206: T10P892Q15: 6x92B sig de98c401 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((327237) <= (n) && (n) <= (327242)) {
        off = (((n) - (327237)));
        if ((paylen) != (92)) {
            return failf("T10P892Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q15 lencode");
        }
        { uint8_t _b10434[6];
        _b10434[0] = (uint8_t)((pay[10]));
        _b10434[1] = (uint8_t)((pay[11]));
        _b10434[2] = (uint8_t)((pay[84]));
        _b10434[3] = (uint8_t)((pay[85]));
        _b10434[4] = (uint8_t)((pay[86]));
        _b10434[5] = (uint8_t)((pay[87]));
        hex_of(_b10434, 6, _t16623); }
        strcpy(_t16624, _T10P892MQ15[off]);
        if (!((strcmp(_t16623, _t16624) == 0))) {
            return failf("T10P892Q15 mtab");
        }
        for (long _i10435 = 0; _i10435 < _T10P892CQ15_N; _i10435++) {
            b = _T10P892CQ15[_i10435][0]; v = _T10P892CQ15[_i10435][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247221: T10P892Q16: 2x92B sig fe98c401 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((327243) <= (n) && (n) <= (327244)) {
        off = (((n) - (327243)));
        if ((paylen) != (92)) {
            return failf("T10P892Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892Q16 lencode");
        }
        { uint8_t _b10436[5];
        _b10436[0] = (uint8_t)((pay[11]));
        _b10436[1] = (uint8_t)((pay[84]));
        _b10436[2] = (uint8_t)((pay[85]));
        _b10436[3] = (uint8_t)((pay[86]));
        _b10436[4] = (uint8_t)((pay[87]));
        hex_of(_b10436, 5, _t16625); }
        strcpy(_t16626, _T10P892MQ16[off]);
        if (!((strcmp(_t16625, _t16626) == 0))) {
            return failf("T10P892Q16 mtab");
        }
        for (long _i10437 = 0; _i10437 < _T10P892CQ16_N; _i10437++) {
            b = _T10P892CQ16[_i10437][0]; v = _T10P892CQ16[_i10437][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247236: T10P892R: 256x92B sig multi(4) const, raw lencode exact l16, M7 b16,17,18,80,81,82,83 + R9 b0,1,10,11,12,84,85,86,87 by row */
    if ((327245) <= (n) && (n) <= (327500)) {
        off = (((n) - (327245)));
        if ((paylen) != (92)) {
            return failf("T10P892R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P892R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10438[7];
        _b10438[0] = (uint8_t)((pay[16]));
        _b10438[1] = (uint8_t)((pay[17]));
        _b10438[2] = (uint8_t)((pay[18]));
        _b10438[3] = (uint8_t)((pay[80]));
        _b10438[4] = (uint8_t)((pay[81]));
        _b10438[5] = (uint8_t)((pay[82]));
        _b10438[6] = (uint8_t)((pay[83]));
        hex_of(_b10438, 7, _t16627); }
        strcpy(_t16628, _T10P892MR[m]);
        if (!((strcmp(_t16627, _t16628) == 0))) {
            return failf("T10P892R mtab");
        }
        { uint8_t _b10439[9];
        _b10439[0] = (uint8_t)((pay[0]));
        _b10439[1] = (uint8_t)((pay[1]));
        _b10439[2] = (uint8_t)((pay[10]));
        _b10439[3] = (uint8_t)((pay[11]));
        _b10439[4] = (uint8_t)((pay[12]));
        _b10439[5] = (uint8_t)((pay[84]));
        _b10439[6] = (uint8_t)((pay[85]));
        _b10439[7] = (uint8_t)((pay[86]));
        _b10439[8] = (uint8_t)((pay[87]));
        hex_of(_b10439, 9, _t16629); }
        strcpy(_t16630, _T10P892RR[q]);
        if (!((strcmp(_t16629, _t16630) == 0))) {
            return failf("T10P892R rtab");
        }
        for (long _i10440 = 0; _i10440 < _T10P892CR_N; _i10440++) {
            b = _T10P892CR[_i10440][0]; v = _T10P892CR[_i10440][1];
            if (((pay[b])) != (v)) {
                return failf("T10P892R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P892R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247257: T10P8930 singleton 92B (sig 100e0000) */
    if ((n) == (327501)) {
        hex_of(pay, paylen, _t16631);
        strcpy(_t16632, _T10P893S0);
        if ((paylen) != (92) || !((strcmp(_t16631, _t16632) == 0))) {
            return failf("T10P8930 const");
        }
        printf("CLOSED T10P8930 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247262: T10P8931 singleton 92B (sig 905b1c00) */
    if ((n) == (327502)) {
        hex_of(pay, paylen, _t16633);
        strcpy(_t16634, _T10P893S1);
        if ((paylen) != (92) || !((strcmp(_t16633, _t16634) == 0))) {
            return failf("T10P8931 const");
        }
        printf("CLOSED T10P8931 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247267: T10P893A: 16x92B sig 50bac501 const, raw lencode exact l16, M10 b24,25,26,27,28,29,84,85,86,87 */
    if ((327503) <= (n) && (n) <= (327518)) {
        off = (((n) - (327503)));
        if ((paylen) != (92)) {
            return failf("T10P893A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P893A lencode");
        }
        { uint8_t _b10441[10];
        _b10441[0] = (uint8_t)((pay[24]));
        _b10441[1] = (uint8_t)((pay[25]));
        _b10441[2] = (uint8_t)((pay[26]));
        _b10441[3] = (uint8_t)((pay[27]));
        _b10441[4] = (uint8_t)((pay[28]));
        _b10441[5] = (uint8_t)((pay[29]));
        _b10441[6] = (uint8_t)((pay[84]));
        _b10441[7] = (uint8_t)((pay[85]));
        _b10441[8] = (uint8_t)((pay[86]));
        _b10441[9] = (uint8_t)((pay[87]));
        hex_of(_b10441, 10, _t16635); }
        strcpy(_t16636, _T10P893MA[off]);
        if (!((strcmp(_t16635, _t16636) == 0))) {
            return failf("T10P893A mtab");
        }
        for (long _i10442 = 0; _i10442 < _T10P893CA_N; _i10442++) {
            b = _T10P893CA[_i10442][0]; v = _T10P893CA[_i10442][1];
            if (((pay[b])) != (v)) {
                return failf("T10P893A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P893A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247283: T10P893C: 10x92B sig 905b1c00 const, raw lencode exact l16, M5 b24,88,89,90,91 */
    if ((327519) <= (n) && (n) <= (327528)) {
        off = (((n) - (327519)));
        if ((paylen) != (92)) {
            return failf("T10P893C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P893C lencode");
        }
        { uint8_t _b10443[5];
        _b10443[0] = (uint8_t)((pay[24]));
        _b10443[1] = (uint8_t)((pay[88]));
        _b10443[2] = (uint8_t)((pay[89]));
        _b10443[3] = (uint8_t)((pay[90]));
        _b10443[4] = (uint8_t)((pay[91]));
        hex_of(_b10443, 5, _t16637); }
        strcpy(_t16638, _T10P893MC[off]);
        if (!((strcmp(_t16637, _t16638) == 0))) {
            return failf("T10P893C mtab");
        }
        for (long _i10444 = 0; _i10444 < _T10P893CC_N; _i10444++) {
            b = _T10P893CC[_i10444][0]; v = _T10P893CC[_i10444][1];
            if (((pay[b])) != (v)) {
                return failf("T10P893C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P893C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247298: T10P893Q: 64x92B sig 50bac501 const, raw lencode exact l16, M9 b32,33,34,35,36,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((327529) <= (n) && (n) <= (327592)) {
        off = (((n) - (327529)));
        if ((paylen) != (92)) {
            return failf("T10P893Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P893Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10445[9];
        _b10445[0] = (uint8_t)((pay[32]));
        _b10445[1] = (uint8_t)((pay[33]));
        _b10445[2] = (uint8_t)((pay[34]));
        _b10445[3] = (uint8_t)((pay[35]));
        _b10445[4] = (uint8_t)((pay[36]));
        _b10445[5] = (uint8_t)((pay[84]));
        _b10445[6] = (uint8_t)((pay[85]));
        _b10445[7] = (uint8_t)((pay[86]));
        _b10445[8] = (uint8_t)((pay[87]));
        hex_of(_b10445, 9, _t16639); }
        strcpy(_t16640, _T10P893MQ[m]);
        if (!((strcmp(_t16639, _t16640) == 0))) {
            return failf("T10P893Q mtab");
        }
        { uint8_t _b10446[4];
        _b10446[0] = (uint8_t)((pay[88]));
        _b10446[1] = (uint8_t)((pay[89]));
        _b10446[2] = (uint8_t)((pay[90]));
        _b10446[3] = (uint8_t)((pay[91]));
        hex_of(_b10446, 4, _t16641); }
        strcpy(_t16642, _T10P893RQ[q]);
        if (!((strcmp(_t16641, _t16642) == 0))) {
            return failf("T10P893Q rtab");
        }
        for (long _i10447 = 0; _i10447 < _T10P893CQ_N; _i10447++) {
            b = _T10P893CQ[_i10447][0]; v = _T10P893CQ[_i10447][1];
            if (((pay[b])) != (v)) {
                return failf("T10P893Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P893Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247318: T10P893R: 208x92B sig d01a981c const, raw lencode exact l16, M8 b32,33,38,39,84,85,86,87 + R9 b24,25,26,27,31,80,81,82,83 by row + XRAW b6 per-row */
    if ((327593) <= (n) && (n) <= (327800)) {
        off = (((n) - (327593)));
        if ((paylen) != (92)) {
            return failf("T10P893R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P893R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10448[8];
        _b10448[0] = (uint8_t)((pay[32]));
        _b10448[1] = (uint8_t)((pay[33]));
        _b10448[2] = (uint8_t)((pay[38]));
        _b10448[3] = (uint8_t)((pay[39]));
        _b10448[4] = (uint8_t)((pay[84]));
        _b10448[5] = (uint8_t)((pay[85]));
        _b10448[6] = (uint8_t)((pay[86]));
        _b10448[7] = (uint8_t)((pay[87]));
        hex_of(_b10448, 8, _t16643); }
        strcpy(_t16644, _T10P893MR[m]);
        if (!((strcmp(_t16643, _t16644) == 0))) {
            return failf("T10P893R mtab");
        }
        { uint8_t _b10449[9];
        _b10449[0] = (uint8_t)((pay[24]));
        _b10449[1] = (uint8_t)((pay[25]));
        _b10449[2] = (uint8_t)((pay[26]));
        _b10449[3] = (uint8_t)((pay[27]));
        _b10449[4] = (uint8_t)((pay[31]));
        _b10449[5] = (uint8_t)((pay[80]));
        _b10449[6] = (uint8_t)((pay[81]));
        _b10449[7] = (uint8_t)((pay[82]));
        _b10449[8] = (uint8_t)((pay[83]));
        hex_of(_b10449, 9, _t16645); }
        strcpy(_t16646, _T10P893RR[q]);
        if (!((strcmp(_t16645, _t16646) == 0))) {
            return failf("T10P893R rtab");
        }
        { uint8_t _b10450[1];
        _b10450[0] = (uint8_t)((pay[6]));
        hex_of(_b10450, 1, _t16647); }
        strcpy(_t16648, _T10P893XR[off]);
        if (!((strcmp(_t16647, _t16648) == 0))) {
            return failf("T10P893R xtab");
        }
        for (long _i10451 = 0; _i10451 < _T10P893CR_N; _i10451++) {
            b = _T10P893CR[_i10451][0]; v = _T10P893CR[_i10451][1];
            if (((pay[b])) != (v)) {
                return failf("T10P893R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P893R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247341: T10P8940 singleton 92B (sig 100e0000) */
    if ((n) == (327849)) {
        hex_of(pay, paylen, _t16649);
        strcpy(_t16650, _T10P894S0);
        if ((paylen) != (92) || !((strcmp(_t16649, _t16650) == 0))) {
            return failf("T10P8940 const");
        }
        printf("CLOSED T10P8940 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247346: T10P8941 singleton 92B (sig 103a1800) */
    if ((n) == (327850)) {
        hex_of(pay, paylen, _t16651);
        strcpy(_t16652, _T10P894S1);
        if ((paylen) != (92) || !((strcmp(_t16651, _t16652) == 0))) {
            return failf("T10P8941 const");
        }
        printf("CLOSED T10P8941 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247351: T10P894A: 16x92B sig 103ab801 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 */
    if ((327851) <= (n) && (n) <= (327866)) {
        off = (((n) - (327851)));
        if ((paylen) != (92)) {
            return failf("T10P894A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P894A lencode");
        }
        { uint8_t _b10452[7];
        _b10452[0] = (uint8_t)((pay[44]));
        _b10452[1] = (uint8_t)((pay[45]));
        _b10452[2] = (uint8_t)((pay[46]));
        _b10452[3] = (uint8_t)((pay[84]));
        _b10452[4] = (uint8_t)((pay[85]));
        _b10452[5] = (uint8_t)((pay[86]));
        _b10452[6] = (uint8_t)((pay[87]));
        hex_of(_b10452, 7, _t16653); }
        strcpy(_t16654, _T10P894MA[off]);
        if (!((strcmp(_t16653, _t16654) == 0))) {
            return failf("T10P894A mtab");
        }
        for (long _i10453 = 0; _i10453 < _T10P894CA_N; _i10453++) {
            b = _T10P894CA[_i10453][0]; v = _T10P894CA[_i10453][1];
            if (((pay[b])) != (v)) {
                return failf("T10P894A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P894A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247366: T10P894C: 10x92B sig 103a1800 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((327867) <= (n) && (n) <= (327876)) {
        off = (((n) - (327867)));
        if ((paylen) != (92)) {
            return failf("T10P894C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P894C lencode");
        }
        { uint8_t _b10454[4];
        _b10454[0] = (uint8_t)((pay[88]));
        _b10454[1] = (uint8_t)((pay[89]));
        _b10454[2] = (uint8_t)((pay[90]));
        _b10454[3] = (uint8_t)((pay[91]));
        hex_of(_b10454, 4, _t16655); }
        strcpy(_t16656, _T10P894MC[off]);
        if (!((strcmp(_t16655, _t16656) == 0))) {
            return failf("T10P894C mtab");
        }
        for (long _i10455 = 0; _i10455 < _T10P894CC_N; _i10455++) {
            b = _T10P894CC[_i10455][0]; v = _T10P894CC[_i10455][1];
            if (((pay[b])) != (v)) {
                return failf("T10P894C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P894C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247380: T10P894Q: 64x92B sig 103ab801 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((327877) <= (n) && (n) <= (327940)) {
        off = (((n) - (327877)));
        if ((paylen) != (92)) {
            return failf("T10P894Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P894Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10456[8];
        _b10456[0] = (uint8_t)((pay[52]));
        _b10456[1] = (uint8_t)((pay[53]));
        _b10456[2] = (uint8_t)((pay[54]));
        _b10456[3] = (uint8_t)((pay[55]));
        _b10456[4] = (uint8_t)((pay[84]));
        _b10456[5] = (uint8_t)((pay[85]));
        _b10456[6] = (uint8_t)((pay[86]));
        _b10456[7] = (uint8_t)((pay[87]));
        hex_of(_b10456, 8, _t16657); }
        strcpy(_t16658, _T10P894MQ[m]);
        if (!((strcmp(_t16657, _t16658) == 0))) {
            return failf("T10P894Q mtab");
        }
        { uint8_t _b10457[4];
        _b10457[0] = (uint8_t)((pay[88]));
        _b10457[1] = (uint8_t)((pay[89]));
        _b10457[2] = (uint8_t)((pay[90]));
        _b10457[3] = (uint8_t)((pay[91]));
        hex_of(_b10457, 4, _t16659); }
        strcpy(_t16660, _T10P894RQ[q]);
        if (!((strcmp(_t16659, _t16660) == 0))) {
            return failf("T10P894Q rtab");
        }
        for (long _i10458 = 0; _i10458 < _T10P894CQ_N; _i10458++) {
            b = _T10P894CQ[_i10458][0]; v = _T10P894CQ[_i10458][1];
            if (((pay[b])) != (v)) {
                return failf("T10P894Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P894Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247399: T10P894R: 256x92B sig 05a1831b const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R8 b52,53,54,55,80,81,82,83 by row */
    if ((327941) <= (n) && (n) <= (328196)) {
        off = (((n) - (327941)));
        if ((paylen) != (92)) {
            return failf("T10P894R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P894R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10459[6];
        _b10459[0] = (uint8_t)((pay[56]));
        _b10459[1] = (uint8_t)((pay[57]));
        _b10459[2] = (uint8_t)((pay[84]));
        _b10459[3] = (uint8_t)((pay[85]));
        _b10459[4] = (uint8_t)((pay[86]));
        _b10459[5] = (uint8_t)((pay[87]));
        hex_of(_b10459, 6, _t16661); }
        strcpy(_t16662, _T10P894MR[m]);
        if (!((strcmp(_t16661, _t16662) == 0))) {
            return failf("T10P894R mtab");
        }
        { uint8_t _b10460[8];
        _b10460[0] = (uint8_t)((pay[52]));
        _b10460[1] = (uint8_t)((pay[53]));
        _b10460[2] = (uint8_t)((pay[54]));
        _b10460[3] = (uint8_t)((pay[55]));
        _b10460[4] = (uint8_t)((pay[80]));
        _b10460[5] = (uint8_t)((pay[81]));
        _b10460[6] = (uint8_t)((pay[82]));
        _b10460[7] = (uint8_t)((pay[83]));
        hex_of(_b10460, 8, _t16663); }
        strcpy(_t16664, _T10P894RR[q]);
        if (!((strcmp(_t16663, _t16664) == 0))) {
            return failf("T10P894R rtab");
        }
        for (long _i10461 = 0; _i10461 < _T10P894CR_N; _i10461++) {
            b = _T10P894CR[_i10461][0]; v = _T10P894CR[_i10461][1];
            if (((pay[b])) != (v)) {
                return failf("T10P894R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P894R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247419: T10P8950 singleton 92B (sig 500e0000) */
    if ((n) == (328197)) {
        hex_of(pay, paylen, _t16665);
        strcpy(_t16666, _T10P895S0);
        if ((paylen) != (92) || !((strcmp(_t16665, _t16666) == 0))) {
            return failf("T10P8950 const");
        }
        printf("CLOSED T10P8950 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247424: T10P8951 singleton 92B (sig bea01c00) */
    if ((n) == (328198)) {
        hex_of(pay, paylen, _t16667);
        strcpy(_t16668, _T10P895S1);
        if ((paylen) != (92) || !((strcmp(_t16667, _t16668) == 0))) {
            return failf("T10P8951 const");
        }
        printf("CLOSED T10P8951 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247429: T10P895A: 2x92B sig 9eebca01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((328199) <= (n) && (n) <= (328200)) {
        off = (((n) - (328199)));
        if ((paylen) != (92)) {
            return failf("T10P895A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895A lencode");
        }
        { uint8_t _b10462[6];
        _b10462[0] = (uint8_t)((pay[10]));
        _b10462[1] = (uint8_t)((pay[11]));
        _b10462[2] = (uint8_t)((pay[84]));
        _b10462[3] = (uint8_t)((pay[85]));
        _b10462[4] = (uint8_t)((pay[86]));
        _b10462[5] = (uint8_t)((pay[87]));
        hex_of(_b10462, 6, _t16669); }
        strcpy(_t16670, _T10P895MA[off]);
        if (!((strcmp(_t16669, _t16670) == 0))) {
            return failf("T10P895A mtab");
        }
        for (long _i10463 = 0; _i10463 < _T10P895CA_N; _i10463++) {
            b = _T10P895CA[_i10463][0]; v = _T10P895CA[_i10463][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247444: T10P895A2: 2x92B sig fec3ca01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((328201) <= (n) && (n) <= (328202)) {
        off = (((n) - (328201)));
        if ((paylen) != (92)) {
            return failf("T10P895A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895A2 lencode");
        }
        { uint8_t _b10464[6];
        _b10464[0] = (uint8_t)((pay[10]));
        _b10464[1] = (uint8_t)((pay[11]));
        _b10464[2] = (uint8_t)((pay[84]));
        _b10464[3] = (uint8_t)((pay[85]));
        _b10464[4] = (uint8_t)((pay[86]));
        _b10464[5] = (uint8_t)((pay[87]));
        hex_of(_b10464, 6, _t16671); }
        strcpy(_t16672, _T10P895MA2[off]);
        if (!((strcmp(_t16671, _t16672) == 0))) {
            return failf("T10P895A2 mtab");
        }
        for (long _i10465 = 0; _i10465 < _T10P895CA2_N; _i10465++) {
            b = _T10P895CA2[_i10465][0]; v = _T10P895CA2[_i10465][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247459: T10P895A3: IDENTICAL literal 92B (sig fed1ca01) */
    if ((328203) <= (n) && (n) <= (328203)) {
        hex_of(pay, paylen, _t16673);
        strcpy(_t16674, _T10P895SA3);
        if ((paylen) != (92) || !((strcmp(_t16673, _t16674) == 0))) {
            return failf("T10P895A3 const");
        }
        printf("CLOSED T10P895A3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (328203))));
        return 0;
    }

    /* T247464: T10P895A4: 8x92B sig 1ed2ca01 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((328204) <= (n) && (n) <= (328211)) {
        off = (((n) - (328204)));
        if ((paylen) != (92)) {
            return failf("T10P895A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895A4 lencode");
        }
        { uint8_t _b10466[6];
        _b10466[0] = (uint8_t)((pay[10]));
        _b10466[1] = (uint8_t)((pay[11]));
        _b10466[2] = (uint8_t)((pay[84]));
        _b10466[3] = (uint8_t)((pay[85]));
        _b10466[4] = (uint8_t)((pay[86]));
        _b10466[5] = (uint8_t)((pay[87]));
        hex_of(_b10466, 6, _t16675); }
        strcpy(_t16676, _T10P895MA4[off]);
        if (!((strcmp(_t16675, _t16676) == 0))) {
            return failf("T10P895A4 mtab");
        }
        for (long _i10467 = 0; _i10467 < _T10P895CA4_N; _i10467++) {
            b = _T10P895CA4[_i10467][0]; v = _T10P895CA4[_i10467][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247479: T10P895A5: 3x92B sig 3ed2ca01 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((328212) <= (n) && (n) <= (328214)) {
        off = (((n) - (328212)));
        if ((paylen) != (92)) {
            return failf("T10P895A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895A5 lencode");
        }
        { uint8_t _b10468[5];
        _b10468[0] = (uint8_t)((pay[11]));
        _b10468[1] = (uint8_t)((pay[84]));
        _b10468[2] = (uint8_t)((pay[85]));
        _b10468[3] = (uint8_t)((pay[86]));
        _b10468[4] = (uint8_t)((pay[87]));
        hex_of(_b10468, 5, _t16677); }
        strcpy(_t16678, _T10P895MA5[off]);
        if (!((strcmp(_t16677, _t16678) == 0))) {
            return failf("T10P895A5 mtab");
        }
        for (long _i10469 = 0; _i10469 < _T10P895CA5_N; _i10469++) {
            b = _T10P895CA5[_i10469][0]; v = _T10P895CA5[_i10469][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247494: T10P895C: 10x92B sig 22b51c00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((328215) <= (n) && (n) <= (328224)) {
        off = (((n) - (328215)));
        if ((paylen) != (92)) {
            return failf("T10P895C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895C lencode");
        }
        { uint8_t _b10470[4];
        _b10470[0] = (uint8_t)((pay[88]));
        _b10470[1] = (uint8_t)((pay[89]));
        _b10470[2] = (uint8_t)((pay[90]));
        _b10470[3] = (uint8_t)((pay[91]));
        hex_of(_b10470, 4, _t16679); }
        strcpy(_t16680, _T10P895MC[off]);
        if (!((strcmp(_t16679, _t16680) == 0))) {
            return failf("T10P895C mtab");
        }
        for (long _i10471 = 0; _i10471 < _T10P895CC_N; _i10471++) {
            b = _T10P895CC[_i10471][0]; v = _T10P895CC[_i10471][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247508: T10P895Q: 2x92B sig a2bbcb01 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((328225) <= (n) && (n) <= (328226)) {
        off = (((n) - (328225)));
        if ((paylen) != (92)) {
            return failf("T10P895Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q lencode");
        }
        { uint8_t _b10472[6];
        _b10472[0] = (uint8_t)((pay[12]));
        _b10472[1] = (uint8_t)((pay[13]));
        _b10472[2] = (uint8_t)((pay[84]));
        _b10472[3] = (uint8_t)((pay[85]));
        _b10472[4] = (uint8_t)((pay[86]));
        _b10472[5] = (uint8_t)((pay[87]));
        hex_of(_b10472, 6, _t16681); }
        strcpy(_t16682, _T10P895MQ[off]);
        if (!((strcmp(_t16681, _t16682) == 0))) {
            return failf("T10P895Q mtab");
        }
        for (long _i10473 = 0; _i10473 < _T10P895CQ_N; _i10473++) {
            b = _T10P895CQ[_i10473][0]; v = _T10P895CQ[_i10473][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247523: T10P895Q2: 14x92B sig 22becb01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((328227) <= (n) && (n) <= (328240)) {
        off = (((n) - (328227)));
        if ((paylen) != (92)) {
            return failf("T10P895Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q2 lencode");
        }
        { uint8_t _b10474[8];
        _b10474[0] = (uint8_t)((pay[12]));
        _b10474[1] = (uint8_t)((pay[13]));
        _b10474[2] = (uint8_t)((pay[14]));
        _b10474[3] = (uint8_t)((pay[15]));
        _b10474[4] = (uint8_t)((pay[84]));
        _b10474[5] = (uint8_t)((pay[85]));
        _b10474[6] = (uint8_t)((pay[86]));
        _b10474[7] = (uint8_t)((pay[87]));
        hex_of(_b10474, 8, _t16683); }
        strcpy(_t16684, _T10P895MQ2[off]);
        if (!((strcmp(_t16683, _t16684) == 0))) {
            return failf("T10P895Q2 mtab");
        }
        for (long _i10475 = 0; _i10475 < _T10P895CQ2_N; _i10475++) {
            b = _T10P895CQ2[_i10475][0]; v = _T10P895CQ2[_i10475][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247538: T10P895Q3: 2x92B sig a2bbcb01 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((328241) <= (n) && (n) <= (328242)) {
        off = (((n) - (328241)));
        if ((paylen) != (92)) {
            return failf("T10P895Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q3 lencode");
        }
        { uint8_t _b10476[6];
        _b10476[0] = (uint8_t)((pay[12]));
        _b10476[1] = (uint8_t)((pay[13]));
        _b10476[2] = (uint8_t)((pay[84]));
        _b10476[3] = (uint8_t)((pay[85]));
        _b10476[4] = (uint8_t)((pay[86]));
        _b10476[5] = (uint8_t)((pay[87]));
        hex_of(_b10476, 6, _t16685); }
        strcpy(_t16686, _T10P895MQ3[off]);
        if (!((strcmp(_t16685, _t16686) == 0))) {
            return failf("T10P895Q3 mtab");
        }
        for (long _i10477 = 0; _i10477 < _T10P895CQ3_N; _i10477++) {
            b = _T10P895CQ3[_i10477][0]; v = _T10P895CQ3[_i10477][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247553: T10P895Q4: 14x92B sig 22becb01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((328243) <= (n) && (n) <= (328256)) {
        off = (((n) - (328243)));
        if ((paylen) != (92)) {
            return failf("T10P895Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q4 lencode");
        }
        { uint8_t _b10478[8];
        _b10478[0] = (uint8_t)((pay[12]));
        _b10478[1] = (uint8_t)((pay[13]));
        _b10478[2] = (uint8_t)((pay[14]));
        _b10478[3] = (uint8_t)((pay[15]));
        _b10478[4] = (uint8_t)((pay[84]));
        _b10478[5] = (uint8_t)((pay[85]));
        _b10478[6] = (uint8_t)((pay[86]));
        _b10478[7] = (uint8_t)((pay[87]));
        hex_of(_b10478, 8, _t16687); }
        strcpy(_t16688, _T10P895MQ4[off]);
        if (!((strcmp(_t16687, _t16688) == 0))) {
            return failf("T10P895Q4 mtab");
        }
        for (long _i10479 = 0; _i10479 < _T10P895CQ4_N; _i10479++) {
            b = _T10P895CQ4[_i10479][0]; v = _T10P895CQ4[_i10479][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247568: T10P895Q5: 2x92B sig a2bbcb01 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((328257) <= (n) && (n) <= (328258)) {
        off = (((n) - (328257)));
        if ((paylen) != (92)) {
            return failf("T10P895Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q5 lencode");
        }
        { uint8_t _b10480[6];
        _b10480[0] = (uint8_t)((pay[12]));
        _b10480[1] = (uint8_t)((pay[13]));
        _b10480[2] = (uint8_t)((pay[84]));
        _b10480[3] = (uint8_t)((pay[85]));
        _b10480[4] = (uint8_t)((pay[86]));
        _b10480[5] = (uint8_t)((pay[87]));
        hex_of(_b10480, 6, _t16689); }
        strcpy(_t16690, _T10P895MQ5[off]);
        if (!((strcmp(_t16689, _t16690) == 0))) {
            return failf("T10P895Q5 mtab");
        }
        for (long _i10481 = 0; _i10481 < _T10P895CQ5_N; _i10481++) {
            b = _T10P895CQ5[_i10481][0]; v = _T10P895CQ5[_i10481][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247583: T10P895Q6: 14x92B sig 22becb01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((328259) <= (n) && (n) <= (328272)) {
        off = (((n) - (328259)));
        if ((paylen) != (92)) {
            return failf("T10P895Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q6 lencode");
        }
        { uint8_t _b10482[8];
        _b10482[0] = (uint8_t)((pay[12]));
        _b10482[1] = (uint8_t)((pay[13]));
        _b10482[2] = (uint8_t)((pay[14]));
        _b10482[3] = (uint8_t)((pay[15]));
        _b10482[4] = (uint8_t)((pay[84]));
        _b10482[5] = (uint8_t)((pay[85]));
        _b10482[6] = (uint8_t)((pay[86]));
        _b10482[7] = (uint8_t)((pay[87]));
        hex_of(_b10482, 8, _t16691); }
        strcpy(_t16692, _T10P895MQ6[off]);
        if (!((strcmp(_t16691, _t16692) == 0))) {
            return failf("T10P895Q6 mtab");
        }
        for (long _i10483 = 0; _i10483 < _T10P895CQ6_N; _i10483++) {
            b = _T10P895CQ6[_i10483][0]; v = _T10P895CQ6[_i10483][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247598: T10P895Q7: 2x92B sig a2bbcb01 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((328273) <= (n) && (n) <= (328274)) {
        off = (((n) - (328273)));
        if ((paylen) != (92)) {
            return failf("T10P895Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q7 lencode");
        }
        { uint8_t _b10484[6];
        _b10484[0] = (uint8_t)((pay[12]));
        _b10484[1] = (uint8_t)((pay[13]));
        _b10484[2] = (uint8_t)((pay[84]));
        _b10484[3] = (uint8_t)((pay[85]));
        _b10484[4] = (uint8_t)((pay[86]));
        _b10484[5] = (uint8_t)((pay[87]));
        hex_of(_b10484, 6, _t16693); }
        strcpy(_t16694, _T10P895MQ7[off]);
        if (!((strcmp(_t16693, _t16694) == 0))) {
            return failf("T10P895Q7 mtab");
        }
        for (long _i10485 = 0; _i10485 < _T10P895CQ7_N; _i10485++) {
            b = _T10P895CQ7[_i10485][0]; v = _T10P895CQ7[_i10485][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247613: T10P895Q8: 14x92B sig 22becb01 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((328275) <= (n) && (n) <= (328288)) {
        off = (((n) - (328275)));
        if ((paylen) != (92)) {
            return failf("T10P895Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895Q8 lencode");
        }
        { uint8_t _b10486[8];
        _b10486[0] = (uint8_t)((pay[12]));
        _b10486[1] = (uint8_t)((pay[13]));
        _b10486[2] = (uint8_t)((pay[14]));
        _b10486[3] = (uint8_t)((pay[15]));
        _b10486[4] = (uint8_t)((pay[84]));
        _b10486[5] = (uint8_t)((pay[85]));
        _b10486[6] = (uint8_t)((pay[86]));
        _b10486[7] = (uint8_t)((pay[87]));
        hex_of(_b10486, 8, _t16695); }
        strcpy(_t16696, _T10P895MQ8[off]);
        if (!((strcmp(_t16695, _t16696) == 0))) {
            return failf("T10P895Q8 mtab");
        }
        for (long _i10487 = 0; _i10487 < _T10P895CQ8_N; _i10487++) {
            b = _T10P895CQ8[_i10487][0]; v = _T10P895CQ8[_i10487][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247628: T10P895R: 256x92B sig multi(2) const, raw lencode exact l16, M10 b20,21,22,23,24,25,84,85,86,87 + R10 b0,1,12,13,14,15,80,81,82,83 by row */
    if ((328289) <= (n) && (n) <= (328544)) {
        off = (((n) - (328289)));
        if ((paylen) != (92)) {
            return failf("T10P895R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P895R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10488[10];
        _b10488[0] = (uint8_t)((pay[20]));
        _b10488[1] = (uint8_t)((pay[21]));
        _b10488[2] = (uint8_t)((pay[22]));
        _b10488[3] = (uint8_t)((pay[23]));
        _b10488[4] = (uint8_t)((pay[24]));
        _b10488[5] = (uint8_t)((pay[25]));
        _b10488[6] = (uint8_t)((pay[84]));
        _b10488[7] = (uint8_t)((pay[85]));
        _b10488[8] = (uint8_t)((pay[86]));
        _b10488[9] = (uint8_t)((pay[87]));
        hex_of(_b10488, 10, _t16697); }
        strcpy(_t16698, _T10P895MR[m]);
        if (!((strcmp(_t16697, _t16698) == 0))) {
            return failf("T10P895R mtab");
        }
        { uint8_t _b10489[10];
        _b10489[0] = (uint8_t)((pay[0]));
        _b10489[1] = (uint8_t)((pay[1]));
        _b10489[2] = (uint8_t)((pay[12]));
        _b10489[3] = (uint8_t)((pay[13]));
        _b10489[4] = (uint8_t)((pay[14]));
        _b10489[5] = (uint8_t)((pay[15]));
        _b10489[6] = (uint8_t)((pay[80]));
        _b10489[7] = (uint8_t)((pay[81]));
        _b10489[8] = (uint8_t)((pay[82]));
        _b10489[9] = (uint8_t)((pay[83]));
        hex_of(_b10489, 10, _t16699); }
        strcpy(_t16700, _T10P895RR[q]);
        if (!((strcmp(_t16699, _t16700) == 0))) {
            return failf("T10P895R rtab");
        }
        for (long _i10490 = 0; _i10490 < _T10P895CR_N; _i10490++) {
            b = _T10P895CR[_i10490][0]; v = _T10P895CR[_i10490][1];
            if (((pay[b])) != (v)) {
                return failf("T10P895R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P895R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247650: T10P8960 singleton 92B (sig 650e0000) */
    if ((n) == (328545)) {
        hex_of(pay, paylen, _t16701);
        strcpy(_t16702, _T10P896S0);
        if ((paylen) != (92) || !((strcmp(_t16701, _t16702) == 0))) {
            return failf("T10P8960 const");
        }
        printf("CLOSED T10P8960 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247655: T10P8961 singleton 92B (sig 25bb1c00) */
    if ((n) == (328546)) {
        hex_of(pay, paylen, _t16703);
        strcpy(_t16704, _T10P896S1);
        if ((paylen) != (92) || !((strcmp(_t16703, _t16704) == 0))) {
            return failf("T10P8961 const");
        }
        printf("CLOSED T10P8961 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247660: T10P896A: 16x92B sig 25b3cb01 const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 */
    if ((328547) <= (n) && (n) <= (328562)) {
        off = (((n) - (328547)));
        if ((paylen) != (92)) {
            return failf("T10P896A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P896A lencode");
        }
        { uint8_t _b10491[7];
        _b10491[0] = (uint8_t)((pay[32]));
        _b10491[1] = (uint8_t)((pay[33]));
        _b10491[2] = (uint8_t)((pay[34]));
        _b10491[3] = (uint8_t)((pay[84]));
        _b10491[4] = (uint8_t)((pay[85]));
        _b10491[5] = (uint8_t)((pay[86]));
        _b10491[6] = (uint8_t)((pay[87]));
        hex_of(_b10491, 7, _t16705); }
        strcpy(_t16706, _T10P896MA[off]);
        if (!((strcmp(_t16705, _t16706) == 0))) {
            return failf("T10P896A mtab");
        }
        for (long _i10492 = 0; _i10492 < _T10P896CA_N; _i10492++) {
            b = _T10P896CA[_i10492][0]; v = _T10P896CA[_i10492][1];
            if (((pay[b])) != (v)) {
                return failf("T10P896A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P896A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247675: T10P896C: 10x92B sig 65c51f00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((328563) <= (n) && (n) <= (328572)) {
        off = (((n) - (328563)));
        if ((paylen) != (92)) {
            return failf("T10P896C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P896C lencode");
        }
        { uint8_t _b10493[4];
        _b10493[0] = (uint8_t)((pay[88]));
        _b10493[1] = (uint8_t)((pay[89]));
        _b10493[2] = (uint8_t)((pay[90]));
        _b10493[3] = (uint8_t)((pay[91]));
        hex_of(_b10493, 4, _t16707); }
        strcpy(_t16708, _T10P896MC[off]);
        if (!((strcmp(_t16707, _t16708) == 0))) {
            return failf("T10P896C mtab");
        }
        for (long _i10494 = 0; _i10494 < _T10P896CC_N; _i10494++) {
            b = _T10P896CC[_i10494][0]; v = _T10P896CC[_i10494][1];
            if (((pay[b])) != (v)) {
                return failf("T10P896C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P896C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247689: T10P896Q: 64x92B sig 65c5bb01 const, raw lencode exact l16, M10 b36,37,38,39,40,41,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((328573) <= (n) && (n) <= (328636)) {
        off = (((n) - (328573)));
        if ((paylen) != (92)) {
            return failf("T10P896Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P896Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10495[10];
        _b10495[0] = (uint8_t)((pay[36]));
        _b10495[1] = (uint8_t)((pay[37]));
        _b10495[2] = (uint8_t)((pay[38]));
        _b10495[3] = (uint8_t)((pay[39]));
        _b10495[4] = (uint8_t)((pay[40]));
        _b10495[5] = (uint8_t)((pay[41]));
        _b10495[6] = (uint8_t)((pay[84]));
        _b10495[7] = (uint8_t)((pay[85]));
        _b10495[8] = (uint8_t)((pay[86]));
        _b10495[9] = (uint8_t)((pay[87]));
        hex_of(_b10495, 10, _t16709); }
        strcpy(_t16710, _T10P896MQ[m]);
        if (!((strcmp(_t16709, _t16710) == 0))) {
            return failf("T10P896Q mtab");
        }
        { uint8_t _b10496[4];
        _b10496[0] = (uint8_t)((pay[88]));
        _b10496[1] = (uint8_t)((pay[89]));
        _b10496[2] = (uint8_t)((pay[90]));
        _b10496[3] = (uint8_t)((pay[91]));
        hex_of(_b10496, 4, _t16711); }
        strcpy(_t16712, _T10P896RQ[q]);
        if (!((strcmp(_t16711, _t16712) == 0))) {
            return failf("T10P896Q rtab");
        }
        for (long _i10497 = 0; _i10497 < _T10P896CQ_N; _i10497++) {
            b = _T10P896CQ[_i10497][0]; v = _T10P896CQ[_i10497][1];
            if (((pay[b])) != (v)) {
                return failf("T10P896Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P896Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247709: T10P896R: 256x92B sig e54ec418 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R10 b36,37,38,39,40,41,80,81,82,83 by row */
    if ((328637) <= (n) && (n) <= (328892)) {
        off = (((n) - (328637)));
        if ((paylen) != (92)) {
            return failf("T10P896R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P896R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10498[7];
        _b10498[0] = (uint8_t)((pay[44]));
        _b10498[1] = (uint8_t)((pay[45]));
        _b10498[2] = (uint8_t)((pay[46]));
        _b10498[3] = (uint8_t)((pay[84]));
        _b10498[4] = (uint8_t)((pay[85]));
        _b10498[5] = (uint8_t)((pay[86]));
        _b10498[6] = (uint8_t)((pay[87]));
        hex_of(_b10498, 7, _t16713); }
        strcpy(_t16714, _T10P896MR[m]);
        if (!((strcmp(_t16713, _t16714) == 0))) {
            return failf("T10P896R mtab");
        }
        { uint8_t _b10499[10];
        _b10499[0] = (uint8_t)((pay[36]));
        _b10499[1] = (uint8_t)((pay[37]));
        _b10499[2] = (uint8_t)((pay[38]));
        _b10499[3] = (uint8_t)((pay[39]));
        _b10499[4] = (uint8_t)((pay[40]));
        _b10499[5] = (uint8_t)((pay[41]));
        _b10499[6] = (uint8_t)((pay[80]));
        _b10499[7] = (uint8_t)((pay[81]));
        _b10499[8] = (uint8_t)((pay[82]));
        _b10499[9] = (uint8_t)((pay[83]));
        hex_of(_b10499, 10, _t16715); }
        strcpy(_t16716, _T10P896RR[q]);
        if (!((strcmp(_t16715, _t16716) == 0))) {
            return failf("T10P896R rtab");
        }
        for (long _i10500 = 0; _i10500 < _T10P896CR_N; _i10500++) {
            b = _T10P896CR[_i10500][0]; v = _T10P896CR[_i10500][1];
            if (((pay[b])) != (v)) {
                return failf("T10P896R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P896R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247730: T10P8970 singleton 92B (sig 650e0000) */
    if ((n) == (328893)) {
        hex_of(pay, paylen, _t16717);
        strcpy(_t16718, _T10P897S0);
        if ((paylen) != (92) || !((strcmp(_t16717, _t16718) == 0))) {
            return failf("T10P8970 const");
        }
        printf("CLOSED T10P8970 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247735: T10P8971 singleton 92B (sig a5201a00) */
    if ((n) == (328894)) {
        hex_of(pay, paylen, _t16719);
        strcpy(_t16720, _T10P897S1);
        if ((paylen) != (92) || !((strcmp(_t16719, _t16720) == 0))) {
            return failf("T10P8971 const");
        }
        printf("CLOSED T10P8971 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247740: T10P897A: 16x92B sig a520be01 const, raw lencode exact l16, M7 b52,53,54,84,85,86,87 */
    if ((328895) <= (n) && (n) <= (328910)) {
        off = (((n) - (328895)));
        if ((paylen) != (92)) {
            return failf("T10P897A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P897A lencode");
        }
        { uint8_t _b10501[7];
        _b10501[0] = (uint8_t)((pay[52]));
        _b10501[1] = (uint8_t)((pay[53]));
        _b10501[2] = (uint8_t)((pay[54]));
        _b10501[3] = (uint8_t)((pay[84]));
        _b10501[4] = (uint8_t)((pay[85]));
        _b10501[5] = (uint8_t)((pay[86]));
        _b10501[6] = (uint8_t)((pay[87]));
        hex_of(_b10501, 7, _t16721); }
        strcpy(_t16722, _T10P897MA[off]);
        if (!((strcmp(_t16721, _t16722) == 0))) {
            return failf("T10P897A mtab");
        }
        for (long _i10502 = 0; _i10502 < _T10P897CA_N; _i10502++) {
            b = _T10P897CA[_i10502][0]; v = _T10P897CA[_i10502][1];
            if (((pay[b])) != (v)) {
                return failf("T10P897A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P897A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247755: T10P897C: 10x92B sig a5201a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((328911) <= (n) && (n) <= (328920)) {
        off = (((n) - (328911)));
        if ((paylen) != (92)) {
            return failf("T10P897C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P897C lencode");
        }
        { uint8_t _b10503[4];
        _b10503[0] = (uint8_t)((pay[88]));
        _b10503[1] = (uint8_t)((pay[89]));
        _b10503[2] = (uint8_t)((pay[90]));
        _b10503[3] = (uint8_t)((pay[91]));
        hex_of(_b10503, 4, _t16723); }
        strcpy(_t16724, _T10P897MC[off]);
        if (!((strcmp(_t16723, _t16724) == 0))) {
            return failf("T10P897C mtab");
        }
        for (long _i10504 = 0; _i10504 < _T10P897CC_N; _i10504++) {
            b = _T10P897CC[_i10504][0]; v = _T10P897CC[_i10504][1];
            if (((pay[b])) != (v)) {
                return failf("T10P897C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P897C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247769: T10P897Q: 64x92B sig 530aa201 const, raw lencode exact l16, M9 b6,56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((328921) <= (n) && (n) <= (328984)) {
        off = (((n) - (328921)));
        if ((paylen) != (92)) {
            return failf("T10P897Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P897Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10505[9];
        _b10505[0] = (uint8_t)((pay[6]));
        _b10505[1] = (uint8_t)((pay[56]));
        _b10505[2] = (uint8_t)((pay[57]));
        _b10505[3] = (uint8_t)((pay[58]));
        _b10505[4] = (uint8_t)((pay[59]));
        _b10505[5] = (uint8_t)((pay[84]));
        _b10505[6] = (uint8_t)((pay[85]));
        _b10505[7] = (uint8_t)((pay[86]));
        _b10505[8] = (uint8_t)((pay[87]));
        hex_of(_b10505, 9, _t16725); }
        strcpy(_t16726, _T10P897MQ[m]);
        if (!((strcmp(_t16725, _t16726) == 0))) {
            return failf("T10P897Q mtab");
        }
        { uint8_t _b10506[4];
        _b10506[0] = (uint8_t)((pay[88]));
        _b10506[1] = (uint8_t)((pay[89]));
        _b10506[2] = (uint8_t)((pay[90]));
        _b10506[3] = (uint8_t)((pay[91]));
        hex_of(_b10506, 4, _t16727); }
        strcpy(_t16728, _T10P897RQ[q]);
        if (!((strcmp(_t16727, _t16728) == 0))) {
            return failf("T10P897Q rtab");
        }
        for (long _i10507 = 0; _i10507 < _T10P897CQ_N; _i10507++) {
            b = _T10P897CQ[_i10507][0]; v = _T10P897CQ[_i10507][1];
            if (((pay[b])) != (v)) {
                return failf("T10P897Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P897Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247789: T10P897R: 256x92B sig multi(48) const, raw lencode exact l16, M7 b0,10,11,84,85,86,87 + R9 b6,56,57,58,59,80,81,82,83 by row */
    if ((328985) <= (n) && (n) <= (329240)) {
        off = (((n) - (328985)));
        if ((paylen) != (92)) {
            return failf("T10P897R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P897R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10508[7];
        _b10508[0] = (uint8_t)((pay[0]));
        _b10508[1] = (uint8_t)((pay[10]));
        _b10508[2] = (uint8_t)((pay[11]));
        _b10508[3] = (uint8_t)((pay[84]));
        _b10508[4] = (uint8_t)((pay[85]));
        _b10508[5] = (uint8_t)((pay[86]));
        _b10508[6] = (uint8_t)((pay[87]));
        hex_of(_b10508, 7, _t16729); }
        strcpy(_t16730, _T10P897MR[m]);
        if (!((strcmp(_t16729, _t16730) == 0))) {
            return failf("T10P897R mtab");
        }
        { uint8_t _b10509[9];
        _b10509[0] = (uint8_t)((pay[6]));
        _b10509[1] = (uint8_t)((pay[56]));
        _b10509[2] = (uint8_t)((pay[57]));
        _b10509[3] = (uint8_t)((pay[58]));
        _b10509[4] = (uint8_t)((pay[59]));
        _b10509[5] = (uint8_t)((pay[80]));
        _b10509[6] = (uint8_t)((pay[81]));
        _b10509[7] = (uint8_t)((pay[82]));
        _b10509[8] = (uint8_t)((pay[83]));
        hex_of(_b10509, 9, _t16731); }
        strcpy(_t16732, _T10P897RR[q]);
        if (!((strcmp(_t16731, _t16732) == 0))) {
            return failf("T10P897R rtab");
        }
        for (long _i10510 = 0; _i10510 < _T10P897CR_N; _i10510++) {
            b = _T10P897CR[_i10510][0]; v = _T10P897CR[_i10510][1];
            if (((pay[b])) != (v)) {
                return failf("T10P897R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P897R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247810: T10P8980 singleton 92B (sig 250c0000) */
    if ((n) == (329241)) {
        hex_of(pay, paylen, _t16733);
        strcpy(_t16734, _T10P898S0);
        if ((paylen) != (92) || !((strcmp(_t16733, _t16734) == 0))) {
            return failf("T10P8980 const");
        }
        printf("CLOSED T10P8980 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247815: T10P8981 singleton 92B (sig ed541800) */
    if ((n) == (329242)) {
        hex_of(pay, paylen, _t16735);
        strcpy(_t16736, _T10P898S1);
        if ((paylen) != (92) || !((strcmp(_t16735, _t16736) == 0))) {
            return failf("T10P8981 const");
        }
        printf("CLOSED T10P8981 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247820: T10P898A: 16x92B sig ed008401 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((329243) <= (n) && (n) <= (329258)) {
        off = (((n) - (329243)));
        if ((paylen) != (92)) {
            return failf("T10P898A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P898A lencode");
        }
        { uint8_t _b10511[8];
        _b10511[0] = (uint8_t)((pay[12]));
        _b10511[1] = (uint8_t)((pay[13]));
        _b10511[2] = (uint8_t)((pay[14]));
        _b10511[3] = (uint8_t)((pay[15]));
        _b10511[4] = (uint8_t)((pay[84]));
        _b10511[5] = (uint8_t)((pay[85]));
        _b10511[6] = (uint8_t)((pay[86]));
        _b10511[7] = (uint8_t)((pay[87]));
        hex_of(_b10511, 8, _t16737); }
        strcpy(_t16738, _T10P898MA[off]);
        if (!((strcmp(_t16737, _t16738) == 0))) {
            return failf("T10P898A mtab");
        }
        for (long _i10512 = 0; _i10512 < _T10P898CA_N; _i10512++) {
            b = _T10P898CA[_i10512][0]; v = _T10P898CA[_i10512][1];
            if (((pay[b])) != (v)) {
                return failf("T10P898A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P898A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247835: T10P898C: 10x92B sig 6d401800 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((329259) <= (n) && (n) <= (329268)) {
        off = (((n) - (329259)));
        if ((paylen) != (92)) {
            return failf("T10P898C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P898C lencode");
        }
        { uint8_t _b10513[4];
        _b10513[0] = (uint8_t)((pay[88]));
        _b10513[1] = (uint8_t)((pay[89]));
        _b10513[2] = (uint8_t)((pay[90]));
        _b10513[3] = (uint8_t)((pay[91]));
        hex_of(_b10513, 4, _t16739); }
        strcpy(_t16740, _T10P898MC[off]);
        if (!((strcmp(_t16739, _t16740) == 0))) {
            return failf("T10P898C mtab");
        }
        for (long _i10514 = 0; _i10514 < _T10P898CC_N; _i10514++) {
            b = _T10P898CC[_i10514][0]; v = _T10P898CC[_i10514][1];
            if (((pay[b])) != (v)) {
                return failf("T10P898C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P898C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247849: T10P898Q: 64x92B sig ed068401 const, raw lencode exact l16, M7 b24,25,26,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((329269) <= (n) && (n) <= (329332)) {
        off = (((n) - (329269)));
        if ((paylen) != (92)) {
            return failf("T10P898Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P898Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10515[7];
        _b10515[0] = (uint8_t)((pay[24]));
        _b10515[1] = (uint8_t)((pay[25]));
        _b10515[2] = (uint8_t)((pay[26]));
        _b10515[3] = (uint8_t)((pay[84]));
        _b10515[4] = (uint8_t)((pay[85]));
        _b10515[5] = (uint8_t)((pay[86]));
        _b10515[6] = (uint8_t)((pay[87]));
        hex_of(_b10515, 7, _t16741); }
        strcpy(_t16742, _T10P898MQ[m]);
        if (!((strcmp(_t16741, _t16742) == 0))) {
            return failf("T10P898Q mtab");
        }
        { uint8_t _b10516[4];
        _b10516[0] = (uint8_t)((pay[88]));
        _b10516[1] = (uint8_t)((pay[89]));
        _b10516[2] = (uint8_t)((pay[90]));
        _b10516[3] = (uint8_t)((pay[91]));
        hex_of(_b10516, 4, _t16743); }
        strcpy(_t16744, _T10P898RQ[q]);
        if (!((strcmp(_t16743, _t16744) == 0))) {
            return failf("T10P898Q rtab");
        }
        for (long _i10517 = 0; _i10517 < _T10P898CQ_N; _i10517++) {
            b = _T10P898CQ[_i10517][0]; v = _T10P898CQ[_i10517][1];
            if (((pay[b])) != (v)) {
                return failf("T10P898Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P898Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247868: T10P898R: 256x92B sig ed6e4018 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 + R7 b24,25,26,80,81,82,83 by row */
    if ((329333) <= (n) && (n) <= (329588)) {
        off = (((n) - (329333)));
        if ((paylen) != (92)) {
            return failf("T10P898R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P898R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10518[8];
        _b10518[0] = (uint8_t)((pay[32]));
        _b10518[1] = (uint8_t)((pay[33]));
        _b10518[2] = (uint8_t)((pay[34]));
        _b10518[3] = (uint8_t)((pay[35]));
        _b10518[4] = (uint8_t)((pay[84]));
        _b10518[5] = (uint8_t)((pay[85]));
        _b10518[6] = (uint8_t)((pay[86]));
        _b10518[7] = (uint8_t)((pay[87]));
        hex_of(_b10518, 8, _t16745); }
        strcpy(_t16746, _T10P898MR[m]);
        if (!((strcmp(_t16745, _t16746) == 0))) {
            return failf("T10P898R mtab");
        }
        { uint8_t _b10519[7];
        _b10519[0] = (uint8_t)((pay[24]));
        _b10519[1] = (uint8_t)((pay[25]));
        _b10519[2] = (uint8_t)((pay[26]));
        _b10519[3] = (uint8_t)((pay[80]));
        _b10519[4] = (uint8_t)((pay[81]));
        _b10519[5] = (uint8_t)((pay[82]));
        _b10519[6] = (uint8_t)((pay[83]));
        hex_of(_b10519, 7, _t16747); }
        strcpy(_t16748, _T10P898RR[q]);
        if (!((strcmp(_t16747, _t16748) == 0))) {
            return failf("T10P898R rtab");
        }
        for (long _i10520 = 0; _i10520 < _T10P898CR_N; _i10520++) {
            b = _T10P898CR[_i10520][0]; v = _T10P898CR[_i10520][1];
            if (((pay[b])) != (v)) {
                return failf("T10P898R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P898R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247888: T10P8990 singleton 92B (sig 2d0c0000) */
    if ((n) == (329589)) {
        hex_of(pay, paylen, _t16749);
        strcpy(_t16750, _T10P899S0);
        if ((paylen) != (92) || !((strcmp(_t16749, _t16750) == 0))) {
            return failf("T10P8990 const");
        }
        printf("CLOSED T10P8990 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247893: T10P8991 singleton 92B (sig 6d761a00) */
    if ((n) == (329590)) {
        hex_of(pay, paylen, _t16751);
        strcpy(_t16752, _T10P899S1);
        if ((paylen) != (92) || !((strcmp(_t16751, _t16752) == 0))) {
            return failf("T10P8991 const");
        }
        printf("CLOSED T10P8991 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247898: T10P899A: 16x92B sig 6d76ce01 const, raw lencode exact l16, M7 b36,37,38,84,85,86,87 */
    if ((329591) <= (n) && (n) <= (329606)) {
        off = (((n) - (329591)));
        if ((paylen) != (92)) {
            return failf("T10P899A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P899A lencode");
        }
        { uint8_t _b10521[7];
        _b10521[0] = (uint8_t)((pay[36]));
        _b10521[1] = (uint8_t)((pay[37]));
        _b10521[2] = (uint8_t)((pay[38]));
        _b10521[3] = (uint8_t)((pay[84]));
        _b10521[4] = (uint8_t)((pay[85]));
        _b10521[5] = (uint8_t)((pay[86]));
        _b10521[6] = (uint8_t)((pay[87]));
        hex_of(_b10521, 7, _t16753); }
        strcpy(_t16754, _T10P899MA[off]);
        if (!((strcmp(_t16753, _t16754) == 0))) {
            return failf("T10P899A mtab");
        }
        for (long _i10522 = 0; _i10522 < _T10P899CA_N; _i10522++) {
            b = _T10P899CA[_i10522][0]; v = _T10P899CA[_i10522][1];
            if (((pay[b])) != (v)) {
                return failf("T10P899A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P899A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247913: T10P899C: 10x92B sig 2d9d1e00 const, raw lencode exact l16, M5 b38,88,89,90,91 */
    if ((329607) <= (n) && (n) <= (329616)) {
        off = (((n) - (329607)));
        if ((paylen) != (92)) {
            return failf("T10P899C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P899C lencode");
        }
        { uint8_t _b10523[5];
        _b10523[0] = (uint8_t)((pay[38]));
        _b10523[1] = (uint8_t)((pay[88]));
        _b10523[2] = (uint8_t)((pay[89]));
        _b10523[3] = (uint8_t)((pay[90]));
        _b10523[4] = (uint8_t)((pay[91]));
        hex_of(_b10523, 5, _t16755); }
        strcpy(_t16756, _T10P899MC[off]);
        if (!((strcmp(_t16755, _t16756) == 0))) {
            return failf("T10P899C mtab");
        }
        for (long _i10524 = 0; _i10524 < _T10P899CC_N; _i10524++) {
            b = _T10P899CC[_i10524][0]; v = _T10P899CC[_i10524][1];
            if (((pay[b])) != (v)) {
                return failf("T10P899C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P899C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247928: T10P899Q: 64x92B sig 2d9dca01 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((329617) <= (n) && (n) <= (329680)) {
        off = (((n) - (329617)));
        if ((paylen) != (92)) {
            return failf("T10P899Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P899Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10525[7];
        _b10525[0] = (uint8_t)((pay[44]));
        _b10525[1] = (uint8_t)((pay[45]));
        _b10525[2] = (uint8_t)((pay[46]));
        _b10525[3] = (uint8_t)((pay[84]));
        _b10525[4] = (uint8_t)((pay[85]));
        _b10525[5] = (uint8_t)((pay[86]));
        _b10525[6] = (uint8_t)((pay[87]));
        hex_of(_b10525, 7, _t16757); }
        strcpy(_t16758, _T10P899MQ[m]);
        if (!((strcmp(_t16757, _t16758) == 0))) {
            return failf("T10P899Q mtab");
        }
        { uint8_t _b10526[4];
        _b10526[0] = (uint8_t)((pay[88]));
        _b10526[1] = (uint8_t)((pay[89]));
        _b10526[2] = (uint8_t)((pay[90]));
        _b10526[3] = (uint8_t)((pay[91]));
        hex_of(_b10526, 4, _t16759); }
        strcpy(_t16760, _T10P899RQ[q]);
        if (!((strcmp(_t16759, _t16760) == 0))) {
            return failf("T10P899Q rtab");
        }
        for (long _i10527 = 0; _i10527 < _T10P899CQ_N; _i10527++) {
            b = _T10P899CQ[_i10527][0]; v = _T10P899CQ[_i10527][1];
            if (((pay[b])) != (v)) {
                return failf("T10P899Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P899Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247947: T10P899R: 256x92B sig edd1121f const, raw lencode exact l16, M10 b43,51,52,53,54,55,80,81,82,83 + R7 b44,45,46,84,85,86,87 by row */
    if ((329681) <= (n) && (n) <= (329936)) {
        off = (((n) - (329681)));
        if ((paylen) != (92)) {
            return failf("T10P899R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P899R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10528[10];
        _b10528[0] = (uint8_t)((pay[43]));
        _b10528[1] = (uint8_t)((pay[51]));
        _b10528[2] = (uint8_t)((pay[52]));
        _b10528[3] = (uint8_t)((pay[53]));
        _b10528[4] = (uint8_t)((pay[54]));
        _b10528[5] = (uint8_t)((pay[55]));
        _b10528[6] = (uint8_t)((pay[80]));
        _b10528[7] = (uint8_t)((pay[81]));
        _b10528[8] = (uint8_t)((pay[82]));
        _b10528[9] = (uint8_t)((pay[83]));
        hex_of(_b10528, 10, _t16761); }
        strcpy(_t16762, _T10P899MR[m]);
        if (!((strcmp(_t16761, _t16762) == 0))) {
            return failf("T10P899R mtab");
        }
        { uint8_t _b10529[7];
        _b10529[0] = (uint8_t)((pay[44]));
        _b10529[1] = (uint8_t)((pay[45]));
        _b10529[2] = (uint8_t)((pay[46]));
        _b10529[3] = (uint8_t)((pay[84]));
        _b10529[4] = (uint8_t)((pay[85]));
        _b10529[5] = (uint8_t)((pay[86]));
        _b10529[6] = (uint8_t)((pay[87]));
        hex_of(_b10529, 7, _t16763); }
        strcpy(_t16764, _T10P899RR[q]);
        if (!((strcmp(_t16763, _t16764) == 0))) {
            return failf("T10P899R rtab");
        }
        for (long _i10530 = 0; _i10530 < _T10P899CR_N; _i10530++) {
            b = _T10P899CR[_i10530][0]; v = _T10P899CR[_i10530][1];
            if (((pay[b])) != (v)) {
                return failf("T10P899R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P899R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247968: T10P9000 singleton 92B (sig ed1e0000) */
    if ((n) == (329937)) {
        hex_of(pay, paylen, _t16765);
        strcpy(_t16766, _T10P900S0);
        if ((paylen) != (92) || !((strcmp(_t16765, _t16766) == 0))) {
            return failf("T10P9000 const");
        }
        printf("CLOSED T10P9000 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T247973: T10P9001 singleton 92B (sig 2d9d3a00) */
    if ((n) == (329938)) {
        hex_of(pay, paylen, _t16767);
        strcpy(_t16768, _T10P900S1);
        if ((paylen) != (92) || !((strcmp(_t16767, _t16768) == 0))) {
            return failf("T10P9001 const");
        }
        printf("CLOSED T10P9001 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T247978: T10P900A: 16x92B sig d5d2a903 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((329939) <= (n) && (n) <= (329954)) {
        off = (((n) - (329939)));
        if ((paylen) != (92)) {
            return failf("T10P900A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900A lencode");
        }
        { uint8_t _b10531[8];
        _b10531[0] = (uint8_t)((pay[56]));
        _b10531[1] = (uint8_t)((pay[57]));
        _b10531[2] = (uint8_t)((pay[58]));
        _b10531[3] = (uint8_t)((pay[59]));
        _b10531[4] = (uint8_t)((pay[84]));
        _b10531[5] = (uint8_t)((pay[85]));
        _b10531[6] = (uint8_t)((pay[86]));
        _b10531[7] = (uint8_t)((pay[87]));
        hex_of(_b10531, 8, _t16769); }
        strcpy(_t16770, _T10P900MA[off]);
        if (!((strcmp(_t16769, _t16770) == 0))) {
            return failf("T10P900A mtab");
        }
        for (long _i10532 = 0; _i10532 < _T10P900CA_N; _i10532++) {
            b = _T10P900CA[_i10532][0]; v = _T10P900CA[_i10532][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T247993: T10P900C: 10x92B sig beda3d00 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((329955) <= (n) && (n) <= (329964)) {
        off = (((n) - (329955)));
        if ((paylen) != (92)) {
            return failf("T10P900C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900C lencode");
        }
        { uint8_t _b10533[5];
        _b10533[0] = (uint8_t)((pay[56]));
        _b10533[1] = (uint8_t)((pay[88]));
        _b10533[2] = (uint8_t)((pay[89]));
        _b10533[3] = (uint8_t)((pay[90]));
        _b10533[4] = (uint8_t)((pay[91]));
        hex_of(_b10533, 5, _t16771); }
        strcpy(_t16772, _T10P900MC[off]);
        if (!((strcmp(_t16771, _t16772) == 0))) {
            return failf("T10P900C mtab");
        }
        for (long _i10534 = 0; _i10534 < _T10P900CC_N; _i10534++) {
            b = _T10P900CC[_i10534][0]; v = _T10P900CC[_i10534][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248008: T10P900Q: 7x92B sig 5e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((329965) <= (n) && (n) <= (329971)) {
        off = (((n) - (329965)));
        if ((paylen) != (92)) {
            return failf("T10P900Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q lencode");
        }
        { uint8_t _b10535[6];
        _b10535[0] = (uint8_t)((pay[10]));
        _b10535[1] = (uint8_t)((pay[11]));
        _b10535[2] = (uint8_t)((pay[84]));
        _b10535[3] = (uint8_t)((pay[85]));
        _b10535[4] = (uint8_t)((pay[86]));
        _b10535[5] = (uint8_t)((pay[87]));
        hex_of(_b10535, 6, _t16773); }
        strcpy(_t16774, _T10P900MQ[off]);
        if (!((strcmp(_t16773, _t16774) == 0))) {
            return failf("T10P900Q mtab");
        }
        for (long _i10536 = 0; _i10536 < _T10P900CQ_N; _i10536++) {
            b = _T10P900CQ[_i10536][0]; v = _T10P900CQ[_i10536][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248023: T10P900Q2: 5x92B sig 7e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((329972) <= (n) && (n) <= (329976)) {
        off = (((n) - (329972)));
        if ((paylen) != (92)) {
            return failf("T10P900Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q2 lencode");
        }
        { uint8_t _b10537[6];
        _b10537[0] = (uint8_t)((pay[10]));
        _b10537[1] = (uint8_t)((pay[11]));
        _b10537[2] = (uint8_t)((pay[84]));
        _b10537[3] = (uint8_t)((pay[85]));
        _b10537[4] = (uint8_t)((pay[86]));
        _b10537[5] = (uint8_t)((pay[87]));
        hex_of(_b10537, 6, _t16775); }
        strcpy(_t16776, _T10P900MQ2[off]);
        if (!((strcmp(_t16775, _t16776) == 0))) {
            return failf("T10P900Q2 mtab");
        }
        for (long _i10538 = 0; _i10538 < _T10P900CQ2_N; _i10538++) {
            b = _T10P900CQ2[_i10538][0]; v = _T10P900CQ2[_i10538][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248038: T10P900Q3: 2x92B sig de88d803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((329977) <= (n) && (n) <= (329978)) {
        off = (((n) - (329977)));
        if ((paylen) != (92)) {
            return failf("T10P900Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q3 lencode");
        }
        { uint8_t _b10539[6];
        _b10539[0] = (uint8_t)((pay[10]));
        _b10539[1] = (uint8_t)((pay[11]));
        _b10539[2] = (uint8_t)((pay[84]));
        _b10539[3] = (uint8_t)((pay[85]));
        _b10539[4] = (uint8_t)((pay[86]));
        _b10539[5] = (uint8_t)((pay[87]));
        hex_of(_b10539, 6, _t16777); }
        strcpy(_t16778, _T10P900MQ3[off]);
        if (!((strcmp(_t16777, _t16778) == 0))) {
            return failf("T10P900Q3 mtab");
        }
        for (long _i10540 = 0; _i10540 < _T10P900CQ3_N; _i10540++) {
            b = _T10P900CQ3[_i10540][0]; v = _T10P900CQ3[_i10540][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248053: T10P900Q4: IDENTICAL literal 92B (sig 1e89d803) */
    if ((329979) <= (n) && (n) <= (329979)) {
        hex_of(pay, paylen, _t16779);
        strcpy(_t16780, _T10P900SQ4);
        if ((paylen) != (92) || !((strcmp(_t16779, _t16780) == 0))) {
            return failf("T10P900Q4 const");
        }
        printf("CLOSED T10P900Q4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (329979))));
        return 0;
    }

    /* T248058: T10P900Q5: IDENTICAL literal 92B (sig 9ef3d803) */
    if ((329980) <= (n) && (n) <= (329980)) {
        hex_of(pay, paylen, _t16781);
        strcpy(_t16782, _T10P900SQ5);
        if ((paylen) != (92) || !((strcmp(_t16781, _t16782) == 0))) {
            return failf("T10P900Q5 const");
        }
        printf("CLOSED T10P900Q5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (329980))));
        return 0;
    }

    /* T248063: T10P900Q6: 7x92B sig 5e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((329981) <= (n) && (n) <= (329987)) {
        off = (((n) - (329981)));
        if ((paylen) != (92)) {
            return failf("T10P900Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q6 lencode");
        }
        { uint8_t _b10541[6];
        _b10541[0] = (uint8_t)((pay[10]));
        _b10541[1] = (uint8_t)((pay[11]));
        _b10541[2] = (uint8_t)((pay[84]));
        _b10541[3] = (uint8_t)((pay[85]));
        _b10541[4] = (uint8_t)((pay[86]));
        _b10541[5] = (uint8_t)((pay[87]));
        hex_of(_b10541, 6, _t16783); }
        strcpy(_t16784, _T10P900MQ6[off]);
        if (!((strcmp(_t16783, _t16784) == 0))) {
            return failf("T10P900Q6 mtab");
        }
        for (long _i10542 = 0; _i10542 < _T10P900CQ6_N; _i10542++) {
            b = _T10P900CQ6[_i10542][0]; v = _T10P900CQ6[_i10542][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248078: T10P900Q7: 5x92B sig 7e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((329988) <= (n) && (n) <= (329992)) {
        off = (((n) - (329988)));
        if ((paylen) != (92)) {
            return failf("T10P900Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q7 lencode");
        }
        { uint8_t _b10543[6];
        _b10543[0] = (uint8_t)((pay[10]));
        _b10543[1] = (uint8_t)((pay[11]));
        _b10543[2] = (uint8_t)((pay[84]));
        _b10543[3] = (uint8_t)((pay[85]));
        _b10543[4] = (uint8_t)((pay[86]));
        _b10543[5] = (uint8_t)((pay[87]));
        hex_of(_b10543, 6, _t16785); }
        strcpy(_t16786, _T10P900MQ7[off]);
        if (!((strcmp(_t16785, _t16786) == 0))) {
            return failf("T10P900Q7 mtab");
        }
        for (long _i10544 = 0; _i10544 < _T10P900CQ7_N; _i10544++) {
            b = _T10P900CQ7[_i10544][0]; v = _T10P900CQ7[_i10544][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248093: T10P900Q8: 2x92B sig de88d803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((329993) <= (n) && (n) <= (329994)) {
        off = (((n) - (329993)));
        if ((paylen) != (92)) {
            return failf("T10P900Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q8 lencode");
        }
        { uint8_t _b10545[6];
        _b10545[0] = (uint8_t)((pay[10]));
        _b10545[1] = (uint8_t)((pay[11]));
        _b10545[2] = (uint8_t)((pay[84]));
        _b10545[3] = (uint8_t)((pay[85]));
        _b10545[4] = (uint8_t)((pay[86]));
        _b10545[5] = (uint8_t)((pay[87]));
        hex_of(_b10545, 6, _t16787); }
        strcpy(_t16788, _T10P900MQ8[off]);
        if (!((strcmp(_t16787, _t16788) == 0))) {
            return failf("T10P900Q8 mtab");
        }
        for (long _i10546 = 0; _i10546 < _T10P900CQ8_N; _i10546++) {
            b = _T10P900CQ8[_i10546][0]; v = _T10P900CQ8[_i10546][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248108: T10P900Q9: IDENTICAL literal 92B (sig 1e89d803) */
    if ((329995) <= (n) && (n) <= (329995)) {
        hex_of(pay, paylen, _t16789);
        strcpy(_t16790, _T10P900SQ9);
        if ((paylen) != (92) || !((strcmp(_t16789, _t16790) == 0))) {
            return failf("T10P900Q9 const");
        }
        printf("CLOSED T10P900Q9 N=%ld off=%ld\n", (long)(n), (long)(((n) - (329995))));
        return 0;
    }

    /* T248113: T10P900Q10: IDENTICAL literal 92B (sig 9ef3d803) */
    if ((329996) <= (n) && (n) <= (329996)) {
        hex_of(pay, paylen, _t16791);
        strcpy(_t16792, _T10P900SQ10);
        if ((paylen) != (92) || !((strcmp(_t16791, _t16792) == 0))) {
            return failf("T10P900Q10 const");
        }
        printf("CLOSED T10P900Q10 N=%ld off=%ld\n", (long)(n), (long)(((n) - (329996))));
        return 0;
    }

    /* T248118: T10P900Q11: 7x92B sig 5e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((329997) <= (n) && (n) <= (330003)) {
        off = (((n) - (329997)));
        if ((paylen) != (92)) {
            return failf("T10P900Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q11 lencode");
        }
        { uint8_t _b10547[6];
        _b10547[0] = (uint8_t)((pay[10]));
        _b10547[1] = (uint8_t)((pay[11]));
        _b10547[2] = (uint8_t)((pay[84]));
        _b10547[3] = (uint8_t)((pay[85]));
        _b10547[4] = (uint8_t)((pay[86]));
        _b10547[5] = (uint8_t)((pay[87]));
        hex_of(_b10547, 6, _t16793); }
        strcpy(_t16794, _T10P900MQ11[off]);
        if (!((strcmp(_t16793, _t16794) == 0))) {
            return failf("T10P900Q11 mtab");
        }
        for (long _i10548 = 0; _i10548 < _T10P900CQ11_N; _i10548++) {
            b = _T10P900CQ11[_i10548][0]; v = _T10P900CQ11[_i10548][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248133: T10P900Q12: 5x92B sig 7e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((330004) <= (n) && (n) <= (330008)) {
        off = (((n) - (330004)));
        if ((paylen) != (92)) {
            return failf("T10P900Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q12 lencode");
        }
        { uint8_t _b10549[6];
        _b10549[0] = (uint8_t)((pay[10]));
        _b10549[1] = (uint8_t)((pay[11]));
        _b10549[2] = (uint8_t)((pay[84]));
        _b10549[3] = (uint8_t)((pay[85]));
        _b10549[4] = (uint8_t)((pay[86]));
        _b10549[5] = (uint8_t)((pay[87]));
        hex_of(_b10549, 6, _t16795); }
        strcpy(_t16796, _T10P900MQ12[off]);
        if (!((strcmp(_t16795, _t16796) == 0))) {
            return failf("T10P900Q12 mtab");
        }
        for (long _i10550 = 0; _i10550 < _T10P900CQ12_N; _i10550++) {
            b = _T10P900CQ12[_i10550][0]; v = _T10P900CQ12[_i10550][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248148: T10P900Q13: 2x92B sig de88d803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((330009) <= (n) && (n) <= (330010)) {
        off = (((n) - (330009)));
        if ((paylen) != (92)) {
            return failf("T10P900Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q13 lencode");
        }
        { uint8_t _b10551[6];
        _b10551[0] = (uint8_t)((pay[10]));
        _b10551[1] = (uint8_t)((pay[11]));
        _b10551[2] = (uint8_t)((pay[84]));
        _b10551[3] = (uint8_t)((pay[85]));
        _b10551[4] = (uint8_t)((pay[86]));
        _b10551[5] = (uint8_t)((pay[87]));
        hex_of(_b10551, 6, _t16797); }
        strcpy(_t16798, _T10P900MQ13[off]);
        if (!((strcmp(_t16797, _t16798) == 0))) {
            return failf("T10P900Q13 mtab");
        }
        for (long _i10552 = 0; _i10552 < _T10P900CQ13_N; _i10552++) {
            b = _T10P900CQ13[_i10552][0]; v = _T10P900CQ13[_i10552][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248163: T10P900Q14: IDENTICAL literal 92B (sig 1e89d803) */
    if ((330011) <= (n) && (n) <= (330011)) {
        hex_of(pay, paylen, _t16799);
        strcpy(_t16800, _T10P900SQ14);
        if ((paylen) != (92) || !((strcmp(_t16799, _t16800) == 0))) {
            return failf("T10P900Q14 const");
        }
        printf("CLOSED T10P900Q14 N=%ld off=%ld\n", (long)(n), (long)(((n) - (330011))));
        return 0;
    }

    /* T248168: T10P900Q15: IDENTICAL literal 92B (sig 9ef3d803) */
    if ((330012) <= (n) && (n) <= (330012)) {
        hex_of(pay, paylen, _t16801);
        strcpy(_t16802, _T10P900SQ15);
        if ((paylen) != (92) || !((strcmp(_t16801, _t16802) == 0))) {
            return failf("T10P900Q15 const");
        }
        printf("CLOSED T10P900Q15 N=%ld off=%ld\n", (long)(n), (long)(((n) - (330012))));
        return 0;
    }

    /* T248173: T10P900Q16: 7x92B sig 5e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((330013) <= (n) && (n) <= (330019)) {
        off = (((n) - (330013)));
        if ((paylen) != (92)) {
            return failf("T10P900Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q16 lencode");
        }
        { uint8_t _b10553[6];
        _b10553[0] = (uint8_t)((pay[10]));
        _b10553[1] = (uint8_t)((pay[11]));
        _b10553[2] = (uint8_t)((pay[84]));
        _b10553[3] = (uint8_t)((pay[85]));
        _b10553[4] = (uint8_t)((pay[86]));
        _b10553[5] = (uint8_t)((pay[87]));
        hex_of(_b10553, 6, _t16803); }
        strcpy(_t16804, _T10P900MQ16[off]);
        if (!((strcmp(_t16803, _t16804) == 0))) {
            return failf("T10P900Q16 mtab");
        }
        for (long _i10554 = 0; _i10554 < _T10P900CQ16_N; _i10554++) {
            b = _T10P900CQ16[_i10554][0]; v = _T10P900CQ16[_i10554][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248188: T10P900Q17: 5x92B sig 7e9ad803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((330020) <= (n) && (n) <= (330024)) {
        off = (((n) - (330020)));
        if ((paylen) != (92)) {
            return failf("T10P900Q17 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q17 lencode");
        }
        { uint8_t _b10555[6];
        _b10555[0] = (uint8_t)((pay[10]));
        _b10555[1] = (uint8_t)((pay[11]));
        _b10555[2] = (uint8_t)((pay[84]));
        _b10555[3] = (uint8_t)((pay[85]));
        _b10555[4] = (uint8_t)((pay[86]));
        _b10555[5] = (uint8_t)((pay[87]));
        hex_of(_b10555, 6, _t16805); }
        strcpy(_t16806, _T10P900MQ17[off]);
        if (!((strcmp(_t16805, _t16806) == 0))) {
            return failf("T10P900Q17 mtab");
        }
        for (long _i10556 = 0; _i10556 < _T10P900CQ17_N; _i10556++) {
            b = _T10P900CQ17[_i10556][0]; v = _T10P900CQ17[_i10556][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q17 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q17 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248203: T10P900Q18: 2x92B sig de88d803 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((330025) <= (n) && (n) <= (330026)) {
        off = (((n) - (330025)));
        if ((paylen) != (92)) {
            return failf("T10P900Q18 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900Q18 lencode");
        }
        { uint8_t _b10557[6];
        _b10557[0] = (uint8_t)((pay[10]));
        _b10557[1] = (uint8_t)((pay[11]));
        _b10557[2] = (uint8_t)((pay[84]));
        _b10557[3] = (uint8_t)((pay[85]));
        _b10557[4] = (uint8_t)((pay[86]));
        _b10557[5] = (uint8_t)((pay[87]));
        hex_of(_b10557, 6, _t16807); }
        strcpy(_t16808, _T10P900MQ18[off]);
        if (!((strcmp(_t16807, _t16808) == 0))) {
            return failf("T10P900Q18 mtab");
        }
        for (long _i10558 = 0; _i10558 < _T10P900CQ18_N; _i10558++) {
            b = _T10P900CQ18[_i10558][0]; v = _T10P900CQ18[_i10558][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900Q18 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900Q18 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248218: T10P900Q19: IDENTICAL literal 92B (sig 1e89d803) */
    if ((330027) <= (n) && (n) <= (330027)) {
        hex_of(pay, paylen, _t16809);
        strcpy(_t16810, _T10P900SQ19);
        if ((paylen) != (92) || !((strcmp(_t16809, _t16810) == 0))) {
            return failf("T10P900Q19 const");
        }
        printf("CLOSED T10P900Q19 N=%ld off=%ld\n", (long)(n), (long)(((n) - (330027))));
        return 0;
    }

    /* T248223: T10P900Q20: IDENTICAL literal 92B (sig 9ef3d803) */
    if ((330028) <= (n) && (n) <= (330028)) {
        hex_of(pay, paylen, _t16811);
        strcpy(_t16812, _T10P900SQ20);
        if ((paylen) != (92) || !((strcmp(_t16811, _t16812) == 0))) {
            return failf("T10P900Q20 const");
        }
        printf("CLOSED T10P900Q20 N=%ld off=%ld\n", (long)(n), (long)(((n) - (330028))));
        return 0;
    }

    /* T248228: T10P900R: 256x92B sig multi(5) const, raw lencode exact l16, M8 b16,17,18,19,80,81,82,83 + R10 b0,1,10,11,12,13,84,85,86,87 by row */
    if ((330029) <= (n) && (n) <= (330284)) {
        off = (((n) - (330029)));
        if ((paylen) != (92)) {
            return failf("T10P900R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P900R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10559[8];
        _b10559[0] = (uint8_t)((pay[16]));
        _b10559[1] = (uint8_t)((pay[17]));
        _b10559[2] = (uint8_t)((pay[18]));
        _b10559[3] = (uint8_t)((pay[19]));
        _b10559[4] = (uint8_t)((pay[80]));
        _b10559[5] = (uint8_t)((pay[81]));
        _b10559[6] = (uint8_t)((pay[82]));
        _b10559[7] = (uint8_t)((pay[83]));
        hex_of(_b10559, 8, _t16813); }
        strcpy(_t16814, _T10P900MR[m]);
        if (!((strcmp(_t16813, _t16814) == 0))) {
            return failf("T10P900R mtab");
        }
        { uint8_t _b10560[10];
        _b10560[0] = (uint8_t)((pay[0]));
        _b10560[1] = (uint8_t)((pay[1]));
        _b10560[2] = (uint8_t)((pay[10]));
        _b10560[3] = (uint8_t)((pay[11]));
        _b10560[4] = (uint8_t)((pay[12]));
        _b10560[5] = (uint8_t)((pay[13]));
        _b10560[6] = (uint8_t)((pay[84]));
        _b10560[7] = (uint8_t)((pay[85]));
        _b10560[8] = (uint8_t)((pay[86]));
        _b10560[9] = (uint8_t)((pay[87]));
        hex_of(_b10560, 10, _t16815); }
        strcpy(_t16816, _T10P900RR[q]);
        if (!((strcmp(_t16815, _t16816) == 0))) {
            return failf("T10P900R rtab");
        }
        for (long _i10561 = 0; _i10561 < _T10P900CR_N; _i10561++) {
            b = _T10P900CR[_i10561][0]; v = _T10P900CR[_i10561][1];
            if (((pay[b])) != (v)) {
                return failf("T10P900R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P900R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248249: T10P9010 singleton 92B (sig ed1e0000) */
    if ((n) == (330285)) {
        hex_of(pay, paylen, _t16817);
        strcpy(_t16818, _T10P901S0);
        if ((paylen) != (92) || !((strcmp(_t16817, _t16818) == 0))) {
            return failf("T10P9010 const");
        }
        printf("CLOSED T10P9010 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248254: T10P9011 singleton 92B (sig c48d3d00) */
    if ((n) == (330286)) {
        hex_of(pay, paylen, _t16819);
        strcpy(_t16820, _T10P901S1);
        if ((paylen) != (92) || !((strcmp(_t16819, _t16820) == 0))) {
            return failf("T10P9011 const");
        }
        printf("CLOSED T10P9011 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248259: T10P901A: 16x92B sig 44ded803 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 */
    if ((330287) <= (n) && (n) <= (330302)) {
        off = (((n) - (330287)));
        if ((paylen) != (92)) {
            return failf("T10P901A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P901A lencode");
        }
        { uint8_t _b10562[8];
        _b10562[0] = (uint8_t)((pay[24]));
        _b10562[1] = (uint8_t)((pay[25]));
        _b10562[2] = (uint8_t)((pay[26]));
        _b10562[3] = (uint8_t)((pay[27]));
        _b10562[4] = (uint8_t)((pay[84]));
        _b10562[5] = (uint8_t)((pay[85]));
        _b10562[6] = (uint8_t)((pay[86]));
        _b10562[7] = (uint8_t)((pay[87]));
        hex_of(_b10562, 8, _t16821); }
        strcpy(_t16822, _T10P901MA[off]);
        if (!((strcmp(_t16821, _t16822) == 0))) {
            return failf("T10P901A mtab");
        }
        for (long _i10563 = 0; _i10563 < _T10P901CA_N; _i10563++) {
            b = _T10P901CA[_i10563][0]; v = _T10P901CA[_i10563][1];
            if (((pay[b])) != (v)) {
                return failf("T10P901A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P901A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248274: T10P901C: 10x92B sig c48d3d00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((330303) <= (n) && (n) <= (330312)) {
        off = (((n) - (330303)));
        if ((paylen) != (92)) {
            return failf("T10P901C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P901C lencode");
        }
        { uint8_t _b10564[4];
        _b10564[0] = (uint8_t)((pay[88]));
        _b10564[1] = (uint8_t)((pay[89]));
        _b10564[2] = (uint8_t)((pay[90]));
        _b10564[3] = (uint8_t)((pay[91]));
        hex_of(_b10564, 4, _t16823); }
        strcpy(_t16824, _T10P901MC[off]);
        if (!((strcmp(_t16823, _t16824) == 0))) {
            return failf("T10P901C mtab");
        }
        for (long _i10565 = 0; _i10565 < _T10P901CC_N; _i10565++) {
            b = _T10P901CC[_i10565][0]; v = _T10P901CC[_i10565][1];
            if (((pay[b])) != (v)) {
                return failf("T10P901C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P901C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248288: T10P901Q: 64x92B sig 44ded803 const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((330313) <= (n) && (n) <= (330376)) {
        off = (((n) - (330313)));
        if ((paylen) != (92)) {
            return failf("T10P901Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P901Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10566[10];
        _b10566[0] = (uint8_t)((pay[32]));
        _b10566[1] = (uint8_t)((pay[33]));
        _b10566[2] = (uint8_t)((pay[34]));
        _b10566[3] = (uint8_t)((pay[35]));
        _b10566[4] = (uint8_t)((pay[36]));
        _b10566[5] = (uint8_t)((pay[37]));
        _b10566[6] = (uint8_t)((pay[84]));
        _b10566[7] = (uint8_t)((pay[85]));
        _b10566[8] = (uint8_t)((pay[86]));
        _b10566[9] = (uint8_t)((pay[87]));
        hex_of(_b10566, 10, _t16825); }
        strcpy(_t16826, _T10P901MQ[m]);
        if (!((strcmp(_t16825, _t16826) == 0))) {
            return failf("T10P901Q mtab");
        }
        { uint8_t _b10567[4];
        _b10567[0] = (uint8_t)((pay[88]));
        _b10567[1] = (uint8_t)((pay[89]));
        _b10567[2] = (uint8_t)((pay[90]));
        _b10567[3] = (uint8_t)((pay[91]));
        hex_of(_b10567, 4, _t16827); }
        strcpy(_t16828, _T10P901RQ[q]);
        if (!((strcmp(_t16827, _t16828) == 0))) {
            return failf("T10P901Q rtab");
        }
        for (long _i10568 = 0; _i10568 < _T10P901CQ_N; _i10568++) {
            b = _T10P901CQ[_i10568][0]; v = _T10P901CQ[_i10568][1];
            if (((pay[b])) != (v)) {
                return failf("T10P901Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P901Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248308: T10P901R: 256x92B sig multi(2) const, raw lencode exact l16, M9 b32,33,34,38,39,84,85,86,87 + R11 b3,24,25,26,27,31,36,80,81,82,83 by row */
    if ((330377) <= (n) && (n) <= (330632)) {
        off = (((n) - (330377)));
        if ((paylen) != (92)) {
            return failf("T10P901R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P901R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10569[9];
        _b10569[0] = (uint8_t)((pay[32]));
        _b10569[1] = (uint8_t)((pay[33]));
        _b10569[2] = (uint8_t)((pay[34]));
        _b10569[3] = (uint8_t)((pay[38]));
        _b10569[4] = (uint8_t)((pay[39]));
        _b10569[5] = (uint8_t)((pay[84]));
        _b10569[6] = (uint8_t)((pay[85]));
        _b10569[7] = (uint8_t)((pay[86]));
        _b10569[8] = (uint8_t)((pay[87]));
        hex_of(_b10569, 9, _t16829); }
        strcpy(_t16830, _T10P901MR[m]);
        if (!((strcmp(_t16829, _t16830) == 0))) {
            return failf("T10P901R mtab");
        }
        { uint8_t _b10570[11];
        _b10570[0] = (uint8_t)((pay[3]));
        _b10570[1] = (uint8_t)((pay[24]));
        _b10570[2] = (uint8_t)((pay[25]));
        _b10570[3] = (uint8_t)((pay[26]));
        _b10570[4] = (uint8_t)((pay[27]));
        _b10570[5] = (uint8_t)((pay[31]));
        _b10570[6] = (uint8_t)((pay[36]));
        _b10570[7] = (uint8_t)((pay[80]));
        _b10570[8] = (uint8_t)((pay[81]));
        _b10570[9] = (uint8_t)((pay[82]));
        _b10570[10] = (uint8_t)((pay[83]));
        hex_of(_b10570, 11, _t16831); }
        strcpy(_t16832, _T10P901RR[q]);
        if (!((strcmp(_t16831, _t16832) == 0))) {
            return failf("T10P901R rtab");
        }
        for (long _i10571 = 0; _i10571 < _T10P901CR_N; _i10571++) {
            b = _T10P901CR[_i10571][0]; v = _T10P901CR[_i10571][1];
            if (((pay[b])) != (v)) {
                return failf("T10P901R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P901R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248330: T10P9020 singleton 92B (sig c41e0000) */
    if ((n) == (330633)) {
        hex_of(pay, paylen, _t16833);
        strcpy(_t16834, _T10P902S0);
        if ((paylen) != (92) || !((strcmp(_t16833, _t16834) == 0))) {
            return failf("T10P9020 const");
        }
        printf("CLOSED T10P9020 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248335: T10P9021 singleton 92B (sig 44a43800) */
    if ((n) == (330634)) {
        hex_of(pay, paylen, _t16835);
        strcpy(_t16836, _T10P902S1);
        if ((paylen) != (92) || !((strcmp(_t16835, _t16836) == 0))) {
            return failf("T10P9021 const");
        }
        printf("CLOSED T10P9021 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248340: T10P902A: 16x92B sig 44a4ac03 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 */
    if ((330635) <= (n) && (n) <= (330650)) {
        off = (((n) - (330635)));
        if ((paylen) != (92)) {
            return failf("T10P902A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P902A lencode");
        }
        { uint8_t _b10572[9];
        _b10572[0] = (uint8_t)((pay[44]));
        _b10572[1] = (uint8_t)((pay[45]));
        _b10572[2] = (uint8_t)((pay[46]));
        _b10572[3] = (uint8_t)((pay[47]));
        _b10572[4] = (uint8_t)((pay[48]));
        _b10572[5] = (uint8_t)((pay[84]));
        _b10572[6] = (uint8_t)((pay[85]));
        _b10572[7] = (uint8_t)((pay[86]));
        _b10572[8] = (uint8_t)((pay[87]));
        hex_of(_b10572, 9, _t16837); }
        strcpy(_t16838, _T10P902MA[off]);
        if (!((strcmp(_t16837, _t16838) == 0))) {
            return failf("T10P902A mtab");
        }
        for (long _i10573 = 0; _i10573 < _T10P902CA_N; _i10573++) {
            b = _T10P902CA[_i10573][0]; v = _T10P902CA[_i10573][1];
            if (((pay[b])) != (v)) {
                return failf("T10P902A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P902A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248356: T10P902C: 10x92B sig 44a43800 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((330651) <= (n) && (n) <= (330660)) {
        off = (((n) - (330651)));
        if ((paylen) != (92)) {
            return failf("T10P902C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P902C lencode");
        }
        { uint8_t _b10574[4];
        _b10574[0] = (uint8_t)((pay[88]));
        _b10574[1] = (uint8_t)((pay[89]));
        _b10574[2] = (uint8_t)((pay[90]));
        _b10574[3] = (uint8_t)((pay[91]));
        hex_of(_b10574, 4, _t16839); }
        strcpy(_t16840, _T10P902MC[off]);
        if (!((strcmp(_t16839, _t16840) == 0))) {
            return failf("T10P902C mtab");
        }
        for (long _i10575 = 0; _i10575 < _T10P902CC_N; _i10575++) {
            b = _T10P902CC[_i10575][0]; v = _T10P902CC[_i10575][1];
            if (((pay[b])) != (v)) {
                return failf("T10P902C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P902C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248370: T10P902Q: 64x92B sig 44a4ac03 const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((330661) <= (n) && (n) <= (330724)) {
        off = (((n) - (330661)));
        if ((paylen) != (92)) {
            return failf("T10P902Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P902Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10576[10];
        _b10576[0] = (uint8_t)((pay[42]));
        _b10576[1] = (uint8_t)((pay[43]));
        _b10576[2] = (uint8_t)((pay[52]));
        _b10576[3] = (uint8_t)((pay[53]));
        _b10576[4] = (uint8_t)((pay[54]));
        _b10576[5] = (uint8_t)((pay[55]));
        _b10576[6] = (uint8_t)((pay[84]));
        _b10576[7] = (uint8_t)((pay[85]));
        _b10576[8] = (uint8_t)((pay[86]));
        _b10576[9] = (uint8_t)((pay[87]));
        hex_of(_b10576, 10, _t16841); }
        strcpy(_t16842, _T10P902MQ[m]);
        if (!((strcmp(_t16841, _t16842) == 0))) {
            return failf("T10P902Q mtab");
        }
        { uint8_t _b10577[4];
        _b10577[0] = (uint8_t)((pay[88]));
        _b10577[1] = (uint8_t)((pay[89]));
        _b10577[2] = (uint8_t)((pay[90]));
        _b10577[3] = (uint8_t)((pay[91]));
        hex_of(_b10577, 4, _t16843); }
        strcpy(_t16844, _T10P902RQ[q]);
        if (!((strcmp(_t16843, _t16844) == 0))) {
            return failf("T10P902Q rtab");
        }
        for (long _i10578 = 0; _i10578 < _T10P902CQ_N; _i10578++) {
            b = _T10P902CQ[_i10578][0]; v = _T10P902CQ[_i10578][1];
            if (((pay[b])) != (v)) {
                return failf("T10P902Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P902Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248390: T10P902R: 256x92B sig 4044ca3a const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R10 b42,43,52,53,54,55,80,81,82,83 by row */
    if ((330725) <= (n) && (n) <= (330980)) {
        off = (((n) - (330725)));
        if ((paylen) != (92)) {
            return failf("T10P902R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P902R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10579[8];
        _b10579[0] = (uint8_t)((pay[56]));
        _b10579[1] = (uint8_t)((pay[57]));
        _b10579[2] = (uint8_t)((pay[58]));
        _b10579[3] = (uint8_t)((pay[59]));
        _b10579[4] = (uint8_t)((pay[84]));
        _b10579[5] = (uint8_t)((pay[85]));
        _b10579[6] = (uint8_t)((pay[86]));
        _b10579[7] = (uint8_t)((pay[87]));
        hex_of(_b10579, 8, _t16845); }
        strcpy(_t16846, _T10P902MR[m]);
        if (!((strcmp(_t16845, _t16846) == 0))) {
            return failf("T10P902R mtab");
        }
        { uint8_t _b10580[10];
        _b10580[0] = (uint8_t)((pay[42]));
        _b10580[1] = (uint8_t)((pay[43]));
        _b10580[2] = (uint8_t)((pay[52]));
        _b10580[3] = (uint8_t)((pay[53]));
        _b10580[4] = (uint8_t)((pay[54]));
        _b10580[5] = (uint8_t)((pay[55]));
        _b10580[6] = (uint8_t)((pay[80]));
        _b10580[7] = (uint8_t)((pay[81]));
        _b10580[8] = (uint8_t)((pay[82]));
        _b10580[9] = (uint8_t)((pay[83]));
        hex_of(_b10580, 10, _t16847); }
        strcpy(_t16848, _T10P902RR[q]);
        if (!((strcmp(_t16847, _t16848) == 0))) {
            return failf("T10P902R rtab");
        }
        for (long _i10581 = 0; _i10581 < _T10P902CR_N; _i10581++) {
            b = _T10P902CR[_i10581][0]; v = _T10P902CR[_i10581][1];
            if (((pay[b])) != (v)) {
                return failf("T10P902R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P902R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248411: T10P9030 singleton 92B (sig 841d0000) */
    if ((n) == (330981)) {
        hex_of(pay, paylen, _t16849);
        strcpy(_t16850, _T10P903S0);
        if ((paylen) != (92) || !((strcmp(_t16849, _t16850) == 0))) {
            return failf("T10P9030 const");
        }
        printf("CLOSED T10P9030 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248416: T10P9031 singleton 92B (sig 1e083b00) */
    if ((n) == (330982)) {
        hex_of(pay, paylen, _t16851);
        strcpy(_t16852, _T10P903S1);
        if ((paylen) != (92) || !((strcmp(_t16851, _t16852) == 0))) {
            return failf("T10P9031 const");
        }
        printf("CLOSED T10P9031 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248421: T10P903A: 2x92B sig 7ea3b603 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((330983) <= (n) && (n) <= (330984)) {
        off = (((n) - (330983)));
        if ((paylen) != (92)) {
            return failf("T10P903A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903A lencode");
        }
        { uint8_t _b10582[5];
        _b10582[0] = (uint8_t)((pay[11]));
        _b10582[1] = (uint8_t)((pay[84]));
        _b10582[2] = (uint8_t)((pay[85]));
        _b10582[3] = (uint8_t)((pay[86]));
        _b10582[4] = (uint8_t)((pay[87]));
        hex_of(_b10582, 5, _t16853); }
        strcpy(_t16854, _T10P903MA[off]);
        if (!((strcmp(_t16853, _t16854) == 0))) {
            return failf("T10P903A mtab");
        }
        for (long _i10583 = 0; _i10583 < _T10P903CA_N; _i10583++) {
            b = _T10P903CA[_i10583][0]; v = _T10P903CA[_i10583][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248436: T10P903A2: 2x92B sig 9eb1b603 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((330985) <= (n) && (n) <= (330986)) {
        off = (((n) - (330985)));
        if ((paylen) != (92)) {
            return failf("T10P903A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903A2 lencode");
        }
        { uint8_t _b10584[5];
        _b10584[0] = (uint8_t)((pay[11]));
        _b10584[1] = (uint8_t)((pay[84]));
        _b10584[2] = (uint8_t)((pay[85]));
        _b10584[3] = (uint8_t)((pay[86]));
        _b10584[4] = (uint8_t)((pay[87]));
        hex_of(_b10584, 5, _t16855); }
        strcpy(_t16856, _T10P903MA2[off]);
        if (!((strcmp(_t16855, _t16856) == 0))) {
            return failf("T10P903A2 mtab");
        }
        for (long _i10585 = 0; _i10585 < _T10P903CA2_N; _i10585++) {
            b = _T10P903CA2[_i10585][0]; v = _T10P903CA2[_i10585][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248451: T10P903A3: IDENTICAL literal 92B (sig bea3b603) */
    if ((330987) <= (n) && (n) <= (330987)) {
        hex_of(pay, paylen, _t16857);
        strcpy(_t16858, _T10P903SA3);
        if ((paylen) != (92) || !((strcmp(_t16857, _t16858) == 0))) {
            return failf("T10P903A3 const");
        }
        printf("CLOSED T10P903A3 N=%ld off=%ld\n", (long)(n), (long)(((n) - (330987))));
        return 0;
    }

    /* T248456: T10P903A4: 5x92B sig 3e82b603 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((330988) <= (n) && (n) <= (330992)) {
        off = (((n) - (330988)));
        if ((paylen) != (92)) {
            return failf("T10P903A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903A4 lencode");
        }
        { uint8_t _b10586[6];
        _b10586[0] = (uint8_t)((pay[10]));
        _b10586[1] = (uint8_t)((pay[11]));
        _b10586[2] = (uint8_t)((pay[84]));
        _b10586[3] = (uint8_t)((pay[85]));
        _b10586[4] = (uint8_t)((pay[86]));
        _b10586[5] = (uint8_t)((pay[87]));
        hex_of(_b10586, 6, _t16859); }
        strcpy(_t16860, _T10P903MA4[off]);
        if (!((strcmp(_t16859, _t16860) == 0))) {
            return failf("T10P903A4 mtab");
        }
        for (long _i10587 = 0; _i10587 < _T10P903CA4_N; _i10587++) {
            b = _T10P903CA4[_i10587][0]; v = _T10P903CA4[_i10587][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248471: T10P903A5: 5x92B sig bed9b603 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((330993) <= (n) && (n) <= (330997)) {
        off = (((n) - (330993)));
        if ((paylen) != (92)) {
            return failf("T10P903A5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903A5 lencode");
        }
        { uint8_t _b10588[6];
        _b10588[0] = (uint8_t)((pay[10]));
        _b10588[1] = (uint8_t)((pay[11]));
        _b10588[2] = (uint8_t)((pay[84]));
        _b10588[3] = (uint8_t)((pay[85]));
        _b10588[4] = (uint8_t)((pay[86]));
        _b10588[5] = (uint8_t)((pay[87]));
        hex_of(_b10588, 6, _t16861); }
        strcpy(_t16862, _T10P903MA5[off]);
        if (!((strcmp(_t16861, _t16862) == 0))) {
            return failf("T10P903A5 mtab");
        }
        for (long _i10589 = 0; _i10589 < _T10P903CA5_N; _i10589++) {
            b = _T10P903CA5[_i10589][0]; v = _T10P903CA5[_i10589][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903A5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903A5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248486: T10P903A6: IDENTICAL literal 92B (sig 3ec4b603) */
    if ((330998) <= (n) && (n) <= (330998)) {
        hex_of(pay, paylen, _t16863);
        strcpy(_t16864, _T10P903SA6);
        if ((paylen) != (92) || !((strcmp(_t16863, _t16864) == 0))) {
            return failf("T10P903A6 const");
        }
        printf("CLOSED T10P903A6 N=%ld off=%ld\n", (long)(n), (long)(((n) - (330998))));
        return 0;
    }

    /* T248491: T10P903C: 10x92B sig b8773b00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((330999) <= (n) && (n) <= (331008)) {
        off = (((n) - (330999)));
        if ((paylen) != (92)) {
            return failf("T10P903C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903C lencode");
        }
        { uint8_t _b10590[4];
        _b10590[0] = (uint8_t)((pay[88]));
        _b10590[1] = (uint8_t)((pay[89]));
        _b10590[2] = (uint8_t)((pay[90]));
        _b10590[3] = (uint8_t)((pay[91]));
        hex_of(_b10590, 4, _t16865); }
        strcpy(_t16866, _T10P903MC[off]);
        if (!((strcmp(_t16865, _t16866) == 0))) {
            return failf("T10P903C mtab");
        }
        for (long _i10591 = 0; _i10591 < _T10P903CC_N; _i10591++) {
            b = _T10P903CC[_i10591][0]; v = _T10P903CC[_i10591][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248505: T10P903Q: 2x92B sig f8e0b703 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((331009) <= (n) && (n) <= (331010)) {
        off = (((n) - (331009)));
        if ((paylen) != (92)) {
            return failf("T10P903Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q lencode");
        }
        { uint8_t _b10592[6];
        _b10592[0] = (uint8_t)((pay[12]));
        _b10592[1] = (uint8_t)((pay[13]));
        _b10592[2] = (uint8_t)((pay[84]));
        _b10592[3] = (uint8_t)((pay[85]));
        _b10592[4] = (uint8_t)((pay[86]));
        _b10592[5] = (uint8_t)((pay[87]));
        hex_of(_b10592, 6, _t16867); }
        strcpy(_t16868, _T10P903MQ[off]);
        if (!((strcmp(_t16867, _t16868) == 0))) {
            return failf("T10P903Q mtab");
        }
        for (long _i10593 = 0; _i10593 < _T10P903CQ_N; _i10593++) {
            b = _T10P903CQ[_i10593][0]; v = _T10P903CQ[_i10593][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248520: T10P903Q2: 14x92B sig 78eeb703 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((331011) <= (n) && (n) <= (331024)) {
        off = (((n) - (331011)));
        if ((paylen) != (92)) {
            return failf("T10P903Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q2 lencode");
        }
        { uint8_t _b10594[8];
        _b10594[0] = (uint8_t)((pay[12]));
        _b10594[1] = (uint8_t)((pay[13]));
        _b10594[2] = (uint8_t)((pay[14]));
        _b10594[3] = (uint8_t)((pay[15]));
        _b10594[4] = (uint8_t)((pay[84]));
        _b10594[5] = (uint8_t)((pay[85]));
        _b10594[6] = (uint8_t)((pay[86]));
        _b10594[7] = (uint8_t)((pay[87]));
        hex_of(_b10594, 8, _t16869); }
        strcpy(_t16870, _T10P903MQ2[off]);
        if (!((strcmp(_t16869, _t16870) == 0))) {
            return failf("T10P903Q2 mtab");
        }
        for (long _i10595 = 0; _i10595 < _T10P903CQ2_N; _i10595++) {
            b = _T10P903CQ2[_i10595][0]; v = _T10P903CQ2[_i10595][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248535: T10P903Q3: 2x92B sig f8e0b703 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((331025) <= (n) && (n) <= (331026)) {
        off = (((n) - (331025)));
        if ((paylen) != (92)) {
            return failf("T10P903Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q3 lencode");
        }
        { uint8_t _b10596[6];
        _b10596[0] = (uint8_t)((pay[12]));
        _b10596[1] = (uint8_t)((pay[13]));
        _b10596[2] = (uint8_t)((pay[84]));
        _b10596[3] = (uint8_t)((pay[85]));
        _b10596[4] = (uint8_t)((pay[86]));
        _b10596[5] = (uint8_t)((pay[87]));
        hex_of(_b10596, 6, _t16871); }
        strcpy(_t16872, _T10P903MQ3[off]);
        if (!((strcmp(_t16871, _t16872) == 0))) {
            return failf("T10P903Q3 mtab");
        }
        for (long _i10597 = 0; _i10597 < _T10P903CQ3_N; _i10597++) {
            b = _T10P903CQ3[_i10597][0]; v = _T10P903CQ3[_i10597][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248550: T10P903Q4: 14x92B sig 78eeb703 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((331027) <= (n) && (n) <= (331040)) {
        off = (((n) - (331027)));
        if ((paylen) != (92)) {
            return failf("T10P903Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q4 lencode");
        }
        { uint8_t _b10598[8];
        _b10598[0] = (uint8_t)((pay[12]));
        _b10598[1] = (uint8_t)((pay[13]));
        _b10598[2] = (uint8_t)((pay[14]));
        _b10598[3] = (uint8_t)((pay[15]));
        _b10598[4] = (uint8_t)((pay[84]));
        _b10598[5] = (uint8_t)((pay[85]));
        _b10598[6] = (uint8_t)((pay[86]));
        _b10598[7] = (uint8_t)((pay[87]));
        hex_of(_b10598, 8, _t16873); }
        strcpy(_t16874, _T10P903MQ4[off]);
        if (!((strcmp(_t16873, _t16874) == 0))) {
            return failf("T10P903Q4 mtab");
        }
        for (long _i10599 = 0; _i10599 < _T10P903CQ4_N; _i10599++) {
            b = _T10P903CQ4[_i10599][0]; v = _T10P903CQ4[_i10599][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248565: T10P903Q5: 2x92B sig f8e0b703 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((331041) <= (n) && (n) <= (331042)) {
        off = (((n) - (331041)));
        if ((paylen) != (92)) {
            return failf("T10P903Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q5 lencode");
        }
        { uint8_t _b10600[6];
        _b10600[0] = (uint8_t)((pay[12]));
        _b10600[1] = (uint8_t)((pay[13]));
        _b10600[2] = (uint8_t)((pay[84]));
        _b10600[3] = (uint8_t)((pay[85]));
        _b10600[4] = (uint8_t)((pay[86]));
        _b10600[5] = (uint8_t)((pay[87]));
        hex_of(_b10600, 6, _t16875); }
        strcpy(_t16876, _T10P903MQ5[off]);
        if (!((strcmp(_t16875, _t16876) == 0))) {
            return failf("T10P903Q5 mtab");
        }
        for (long _i10601 = 0; _i10601 < _T10P903CQ5_N; _i10601++) {
            b = _T10P903CQ5[_i10601][0]; v = _T10P903CQ5[_i10601][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248580: T10P903Q6: 14x92B sig 78eeb703 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((331043) <= (n) && (n) <= (331056)) {
        off = (((n) - (331043)));
        if ((paylen) != (92)) {
            return failf("T10P903Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q6 lencode");
        }
        { uint8_t _b10602[8];
        _b10602[0] = (uint8_t)((pay[12]));
        _b10602[1] = (uint8_t)((pay[13]));
        _b10602[2] = (uint8_t)((pay[14]));
        _b10602[3] = (uint8_t)((pay[15]));
        _b10602[4] = (uint8_t)((pay[84]));
        _b10602[5] = (uint8_t)((pay[85]));
        _b10602[6] = (uint8_t)((pay[86]));
        _b10602[7] = (uint8_t)((pay[87]));
        hex_of(_b10602, 8, _t16877); }
        strcpy(_t16878, _T10P903MQ6[off]);
        if (!((strcmp(_t16877, _t16878) == 0))) {
            return failf("T10P903Q6 mtab");
        }
        for (long _i10603 = 0; _i10603 < _T10P903CQ6_N; _i10603++) {
            b = _T10P903CQ6[_i10603][0]; v = _T10P903CQ6[_i10603][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248595: T10P903Q7: 2x92B sig f8e0b703 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((331057) <= (n) && (n) <= (331058)) {
        off = (((n) - (331057)));
        if ((paylen) != (92)) {
            return failf("T10P903Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q7 lencode");
        }
        { uint8_t _b10604[6];
        _b10604[0] = (uint8_t)((pay[12]));
        _b10604[1] = (uint8_t)((pay[13]));
        _b10604[2] = (uint8_t)((pay[84]));
        _b10604[3] = (uint8_t)((pay[85]));
        _b10604[4] = (uint8_t)((pay[86]));
        _b10604[5] = (uint8_t)((pay[87]));
        hex_of(_b10604, 6, _t16879); }
        strcpy(_t16880, _T10P903MQ7[off]);
        if (!((strcmp(_t16879, _t16880) == 0))) {
            return failf("T10P903Q7 mtab");
        }
        for (long _i10605 = 0; _i10605 < _T10P903CQ7_N; _i10605++) {
            b = _T10P903CQ7[_i10605][0]; v = _T10P903CQ7[_i10605][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248610: T10P903Q8: 14x92B sig 78eeb703 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((331059) <= (n) && (n) <= (331072)) {
        off = (((n) - (331059)));
        if ((paylen) != (92)) {
            return failf("T10P903Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903Q8 lencode");
        }
        { uint8_t _b10606[8];
        _b10606[0] = (uint8_t)((pay[12]));
        _b10606[1] = (uint8_t)((pay[13]));
        _b10606[2] = (uint8_t)((pay[14]));
        _b10606[3] = (uint8_t)((pay[15]));
        _b10606[4] = (uint8_t)((pay[84]));
        _b10606[5] = (uint8_t)((pay[85]));
        _b10606[6] = (uint8_t)((pay[86]));
        _b10606[7] = (uint8_t)((pay[87]));
        hex_of(_b10606, 8, _t16881); }
        strcpy(_t16882, _T10P903MQ8[off]);
        if (!((strcmp(_t16881, _t16882) == 0))) {
            return failf("T10P903Q8 mtab");
        }
        for (long _i10607 = 0; _i10607 < _T10P903CQ8_N; _i10607++) {
            b = _T10P903CQ8[_i10607][0]; v = _T10P903CQ8[_i10607][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248625: T10P903R: 256x92B sig multi(2) const, raw lencode exact l16, M9 b20,21,22,23,24,84,85,86,87 + R11 b0,1,12,13,14,15,16,80,81,82,83 by row */
    if ((331073) <= (n) && (n) <= (331328)) {
        off = (((n) - (331073)));
        if ((paylen) != (92)) {
            return failf("T10P903R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P903R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10608[9];
        _b10608[0] = (uint8_t)((pay[20]));
        _b10608[1] = (uint8_t)((pay[21]));
        _b10608[2] = (uint8_t)((pay[22]));
        _b10608[3] = (uint8_t)((pay[23]));
        _b10608[4] = (uint8_t)((pay[24]));
        _b10608[5] = (uint8_t)((pay[84]));
        _b10608[6] = (uint8_t)((pay[85]));
        _b10608[7] = (uint8_t)((pay[86]));
        _b10608[8] = (uint8_t)((pay[87]));
        hex_of(_b10608, 9, _t16883); }
        strcpy(_t16884, _T10P903MR[m]);
        if (!((strcmp(_t16883, _t16884) == 0))) {
            return failf("T10P903R mtab");
        }
        { uint8_t _b10609[11];
        _b10609[0] = (uint8_t)((pay[0]));
        _b10609[1] = (uint8_t)((pay[1]));
        _b10609[2] = (uint8_t)((pay[12]));
        _b10609[3] = (uint8_t)((pay[13]));
        _b10609[4] = (uint8_t)((pay[14]));
        _b10609[5] = (uint8_t)((pay[15]));
        _b10609[6] = (uint8_t)((pay[16]));
        _b10609[7] = (uint8_t)((pay[80]));
        _b10609[8] = (uint8_t)((pay[81]));
        _b10609[9] = (uint8_t)((pay[82]));
        _b10609[10] = (uint8_t)((pay[83]));
        hex_of(_b10609, 11, _t16885); }
        strcpy(_t16886, _T10P903RR[q]);
        if (!((strcmp(_t16885, _t16886) == 0))) {
            return failf("T10P903R rtab");
        }
        for (long _i10610 = 0; _i10610 < _T10P903CR_N; _i10610++) {
            b = _T10P903CR[_i10610][0]; v = _T10P903CR[_i10610][1];
            if (((pay[b])) != (v)) {
                return failf("T10P903R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P903R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248647: T10P9040 singleton 92B (sig 901d0000) */
    if ((n) == (331329)) {
        hex_of(pay, paylen, _t16887);
        strcpy(_t16888, _T10P904S0);
        if ((paylen) != (92) || !((strcmp(_t16887, _t16888) == 0))) {
            return failf("T10P9040 const");
        }
        printf("CLOSED T10P9040 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248652: T10P9041 singleton 92B (sig 907e3b00) */
    if ((n) == (331330)) {
        hex_of(pay, paylen, _t16889);
        strcpy(_t16890, _T10P904S1);
        if ((paylen) != (92) || !((strcmp(_t16889, _t16890) == 0))) {
            return failf("T10P9041 const");
        }
        printf("CLOSED T10P9041 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248657: T10P904A: 16x92B sig 50eab703 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 */
    if ((331331) <= (n) && (n) <= (331346)) {
        off = (((n) - (331331)));
        if ((paylen) != (92)) {
            return failf("T10P904A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P904A lencode");
        }
        { uint8_t _b10611[8];
        _b10611[0] = (uint8_t)((pay[32]));
        _b10611[1] = (uint8_t)((pay[33]));
        _b10611[2] = (uint8_t)((pay[34]));
        _b10611[3] = (uint8_t)((pay[35]));
        _b10611[4] = (uint8_t)((pay[84]));
        _b10611[5] = (uint8_t)((pay[85]));
        _b10611[6] = (uint8_t)((pay[86]));
        _b10611[7] = (uint8_t)((pay[87]));
        hex_of(_b10611, 8, _t16891); }
        strcpy(_t16892, _T10P904MA[off]);
        if (!((strcmp(_t16891, _t16892) == 0))) {
            return failf("T10P904A mtab");
        }
        for (long _i10612 = 0; _i10612 < _T10P904CA_N; _i10612++) {
            b = _T10P904CA[_i10612][0]; v = _T10P904CA[_i10612][1];
            if (((pay[b])) != (v)) {
                return failf("T10P904A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P904A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248672: T10P904C: 10x92B sig d0ed3800 const, raw lencode exact l16, M5 b31,88,89,90,91 */
    if ((331347) <= (n) && (n) <= (331356)) {
        off = (((n) - (331347)));
        if ((paylen) != (92)) {
            return failf("T10P904C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P904C lencode");
        }
        { uint8_t _b10613[5];
        _b10613[0] = (uint8_t)((pay[31]));
        _b10613[1] = (uint8_t)((pay[88]));
        _b10613[2] = (uint8_t)((pay[89]));
        _b10613[3] = (uint8_t)((pay[90]));
        _b10613[4] = (uint8_t)((pay[91]));
        hex_of(_b10613, 5, _t16893); }
        strcpy(_t16894, _T10P904MC[off]);
        if (!((strcmp(_t16893, _t16894) == 0))) {
            return failf("T10P904C mtab");
        }
        for (long _i10614 = 0; _i10614 < _T10P904CC_N; _i10614++) {
            b = _T10P904CC[_i10614][0]; v = _T10P904CC[_i10614][1];
            if (((pay[b])) != (v)) {
                return failf("T10P904C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P904C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248687: T10P904Q: 64x92B sig d0edb403 const, raw lencode exact l16, M8 b36,37,38,39,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((331357) <= (n) && (n) <= (331420)) {
        off = (((n) - (331357)));
        if ((paylen) != (92)) {
            return failf("T10P904Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P904Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10615[8];
        _b10615[0] = (uint8_t)((pay[36]));
        _b10615[1] = (uint8_t)((pay[37]));
        _b10615[2] = (uint8_t)((pay[38]));
        _b10615[3] = (uint8_t)((pay[39]));
        _b10615[4] = (uint8_t)((pay[84]));
        _b10615[5] = (uint8_t)((pay[85]));
        _b10615[6] = (uint8_t)((pay[86]));
        _b10615[7] = (uint8_t)((pay[87]));
        hex_of(_b10615, 8, _t16895); }
        strcpy(_t16896, _T10P904MQ[m]);
        if (!((strcmp(_t16895, _t16896) == 0))) {
            return failf("T10P904Q mtab");
        }
        { uint8_t _b10616[4];
        _b10616[0] = (uint8_t)((pay[88]));
        _b10616[1] = (uint8_t)((pay[89]));
        _b10616[2] = (uint8_t)((pay[90]));
        _b10616[3] = (uint8_t)((pay[91]));
        hex_of(_b10616, 4, _t16897); }
        strcpy(_t16898, _T10P904RQ[q]);
        if (!((strcmp(_t16897, _t16898) == 0))) {
            return failf("T10P904Q rtab");
        }
        for (long _i10617 = 0; _i10617 < _T10P904CQ_N; _i10617++) {
            b = _T10P904CQ[_i10617][0]; v = _T10P904CQ[_i10617][1];
            if (((pay[b])) != (v)) {
                return failf("T10P904Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P904Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248706: T10P904R: 256x92B sig d0088d3b const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R8 b36,37,38,39,80,81,82,83 by row */
    if ((331421) <= (n) && (n) <= (331676)) {
        off = (((n) - (331421)));
        if ((paylen) != (92)) {
            return failf("T10P904R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P904R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10618[9];
        _b10618[0] = (uint8_t)((pay[44]));
        _b10618[1] = (uint8_t)((pay[45]));
        _b10618[2] = (uint8_t)((pay[46]));
        _b10618[3] = (uint8_t)((pay[47]));
        _b10618[4] = (uint8_t)((pay[48]));
        _b10618[5] = (uint8_t)((pay[84]));
        _b10618[6] = (uint8_t)((pay[85]));
        _b10618[7] = (uint8_t)((pay[86]));
        _b10618[8] = (uint8_t)((pay[87]));
        hex_of(_b10618, 9, _t16899); }
        strcpy(_t16900, _T10P904MR[m]);
        if (!((strcmp(_t16899, _t16900) == 0))) {
            return failf("T10P904R mtab");
        }
        { uint8_t _b10619[8];
        _b10619[0] = (uint8_t)((pay[36]));
        _b10619[1] = (uint8_t)((pay[37]));
        _b10619[2] = (uint8_t)((pay[38]));
        _b10619[3] = (uint8_t)((pay[39]));
        _b10619[4] = (uint8_t)((pay[80]));
        _b10619[5] = (uint8_t)((pay[81]));
        _b10619[6] = (uint8_t)((pay[82]));
        _b10619[7] = (uint8_t)((pay[83]));
        hex_of(_b10619, 8, _t16901); }
        strcpy(_t16902, _T10P904RR[q]);
        if (!((strcmp(_t16901, _t16902) == 0))) {
            return failf("T10P904R rtab");
        }
        for (long _i10620 = 0; _i10620 < _T10P904CR_N; _i10620++) {
            b = _T10P904CR[_i10620][0]; v = _T10P904CR[_i10620][1];
            if (((pay[b])) != (v)) {
                return failf("T10P904R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P904R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248727: T10P9050 singleton 92B (sig 901d0000) */
    if ((n) == (331677)) {
        hex_of(pay, paylen, _t16903);
        strcpy(_t16904, _T10P905S0);
        if ((paylen) != (92) || !((strcmp(_t16903, _t16904) == 0))) {
            return failf("T10P9050 const");
        }
        printf("CLOSED T10P9050 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248732: T10P9051 singleton 92B (sig 906d3a00) */
    if ((n) == (331678)) {
        hex_of(pay, paylen, _t16905);
        strcpy(_t16906, _T10P905S1);
        if ((paylen) != (92) || !((strcmp(_t16905, _t16906) == 0))) {
            return failf("T10P9051 const");
        }
        printf("CLOSED T10P9051 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248737: T10P905A: 16x92B sig 906db203 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 */
    if ((331679) <= (n) && (n) <= (331694)) {
        off = (((n) - (331679)));
        if ((paylen) != (92)) {
            return failf("T10P905A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P905A lencode");
        }
        { uint8_t _b10621[8];
        _b10621[0] = (uint8_t)((pay[52]));
        _b10621[1] = (uint8_t)((pay[53]));
        _b10621[2] = (uint8_t)((pay[54]));
        _b10621[3] = (uint8_t)((pay[55]));
        _b10621[4] = (uint8_t)((pay[84]));
        _b10621[5] = (uint8_t)((pay[85]));
        _b10621[6] = (uint8_t)((pay[86]));
        _b10621[7] = (uint8_t)((pay[87]));
        hex_of(_b10621, 8, _t16907); }
        strcpy(_t16908, _T10P905MA[off]);
        if (!((strcmp(_t16907, _t16908) == 0))) {
            return failf("T10P905A mtab");
        }
        for (long _i10622 = 0; _i10622 < _T10P905CA_N; _i10622++) {
            b = _T10P905CA[_i10622][0]; v = _T10P905CA[_i10622][1];
            if (((pay[b])) != (v)) {
                return failf("T10P905A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P905A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248752: T10P905C: 10x92B sig 906d3a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((331695) <= (n) && (n) <= (331704)) {
        off = (((n) - (331695)));
        if ((paylen) != (92)) {
            return failf("T10P905C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P905C lencode");
        }
        { uint8_t _b10623[4];
        _b10623[0] = (uint8_t)((pay[88]));
        _b10623[1] = (uint8_t)((pay[89]));
        _b10623[2] = (uint8_t)((pay[90]));
        _b10623[3] = (uint8_t)((pay[91]));
        hex_of(_b10623, 4, _t16909); }
        strcpy(_t16910, _T10P905MC[off]);
        if (!((strcmp(_t16909, _t16910) == 0))) {
            return failf("T10P905C mtab");
        }
        for (long _i10624 = 0; _i10624 < _T10P905CC_N; _i10624++) {
            b = _T10P905CC[_i10624][0]; v = _T10P905CC[_i10624][1];
            if (((pay[b])) != (v)) {
                return failf("T10P905C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P905C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248766: T10P905Q: 64x92B sig 06d9a603 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((331705) <= (n) && (n) <= (331768)) {
        off = (((n) - (331705)));
        if ((paylen) != (92)) {
            return failf("T10P905Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P905Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10625[8];
        _b10625[0] = (uint8_t)((pay[56]));
        _b10625[1] = (uint8_t)((pay[57]));
        _b10625[2] = (uint8_t)((pay[58]));
        _b10625[3] = (uint8_t)((pay[59]));
        _b10625[4] = (uint8_t)((pay[84]));
        _b10625[5] = (uint8_t)((pay[85]));
        _b10625[6] = (uint8_t)((pay[86]));
        _b10625[7] = (uint8_t)((pay[87]));
        hex_of(_b10625, 8, _t16911); }
        strcpy(_t16912, _T10P905MQ[m]);
        if (!((strcmp(_t16911, _t16912) == 0))) {
            return failf("T10P905Q mtab");
        }
        { uint8_t _b10626[4];
        _b10626[0] = (uint8_t)((pay[88]));
        _b10626[1] = (uint8_t)((pay[89]));
        _b10626[2] = (uint8_t)((pay[90]));
        _b10626[3] = (uint8_t)((pay[91]));
        hex_of(_b10626, 4, _t16913); }
        strcpy(_t16914, _T10P905RQ[q]);
        if (!((strcmp(_t16913, _t16914) == 0))) {
            return failf("T10P905Q rtab");
        }
        for (long _i10627 = 0; _i10627 < _T10P905CQ_N; _i10627++) {
            b = _T10P905CQ[_i10627][0]; v = _T10P905CQ[_i10627][1];
            if (((pay[b])) != (v)) {
                return failf("T10P905Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P905Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248785: T10P905R: 256x92B sig multi(64) const, raw lencode exact l16, M8 b0,1,10,11,84,85,86,87 + R8 b56,57,58,59,80,81,82,83 by row */
    if ((331769) <= (n) && (n) <= (332024)) {
        off = (((n) - (331769)));
        if ((paylen) != (92)) {
            return failf("T10P905R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P905R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10628[8];
        _b10628[0] = (uint8_t)((pay[0]));
        _b10628[1] = (uint8_t)((pay[1]));
        _b10628[2] = (uint8_t)((pay[10]));
        _b10628[3] = (uint8_t)((pay[11]));
        _b10628[4] = (uint8_t)((pay[84]));
        _b10628[5] = (uint8_t)((pay[85]));
        _b10628[6] = (uint8_t)((pay[86]));
        _b10628[7] = (uint8_t)((pay[87]));
        hex_of(_b10628, 8, _t16915); }
        strcpy(_t16916, _T10P905MR[m]);
        if (!((strcmp(_t16915, _t16916) == 0))) {
            return failf("T10P905R mtab");
        }
        { uint8_t _b10629[8];
        _b10629[0] = (uint8_t)((pay[56]));
        _b10629[1] = (uint8_t)((pay[57]));
        _b10629[2] = (uint8_t)((pay[58]));
        _b10629[3] = (uint8_t)((pay[59]));
        _b10629[4] = (uint8_t)((pay[80]));
        _b10629[5] = (uint8_t)((pay[81]));
        _b10629[6] = (uint8_t)((pay[82]));
        _b10629[7] = (uint8_t)((pay[83]));
        hex_of(_b10629, 8, _t16917); }
        strcpy(_t16918, _T10P905RR[q]);
        if (!((strcmp(_t16917, _t16918) == 0))) {
            return failf("T10P905R rtab");
        }
        for (long _i10630 = 0; _i10630 < _T10P905CR_N; _i10630++) {
            b = _T10P905CR[_i10630][0]; v = _T10P905CR[_i10630][1];
            if (((pay[b])) != (v)) {
                return failf("T10P905R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P905R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248805: T10P9060 singleton 92B (sig 501e0000) */
    if ((n) == (332025)) {
        hex_of(pay, paylen, _t16919);
        strcpy(_t16920, _T10P906S0);
        if ((paylen) != (92) || !((strcmp(_t16919, _t16920) == 0))) {
            return failf("T10P9060 const");
        }
        printf("CLOSED T10P9060 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248810: T10P9061 singleton 92B (sig 04af3c00) */
    if ((n) == (332026)) {
        hex_of(pay, paylen, _t16921);
        strcpy(_t16922, _T10P906S1);
        if ((paylen) != (92) || !((strcmp(_t16921, _t16922) == 0))) {
            return failf("T10P9061 const");
        }
        printf("CLOSED T10P9061 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248815: T10P906A: 5x92B sig c462cb03 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((332027) <= (n) && (n) <= (332031)) {
        off = (((n) - (332027)));
        if ((paylen) != (92)) {
            return failf("T10P906A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P906A lencode");
        }
        { uint8_t _b10631[6];
        _b10631[0] = (uint8_t)((pay[12]));
        _b10631[1] = (uint8_t)((pay[13]));
        _b10631[2] = (uint8_t)((pay[84]));
        _b10631[3] = (uint8_t)((pay[85]));
        _b10631[4] = (uint8_t)((pay[86]));
        _b10631[5] = (uint8_t)((pay[87]));
        hex_of(_b10631, 6, _t16923); }
        strcpy(_t16924, _T10P906MA[off]);
        if (!((strcmp(_t16923, _t16924) == 0))) {
            return failf("T10P906A mtab");
        }
        for (long _i10632 = 0; _i10632 < _T10P906CA_N; _i10632++) {
            b = _T10P906CA[_i10632][0]; v = _T10P906CA[_i10632][1];
            if (((pay[b])) != (v)) {
                return failf("T10P906A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P906A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248830: T10P906A2: 11x92B sig 0463cb03 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((332032) <= (n) && (n) <= (332042)) {
        off = (((n) - (332032)));
        if ((paylen) != (92)) {
            return failf("T10P906A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P906A2 lencode");
        }
        { uint8_t _b10633[8];
        _b10633[0] = (uint8_t)((pay[12]));
        _b10633[1] = (uint8_t)((pay[13]));
        _b10633[2] = (uint8_t)((pay[14]));
        _b10633[3] = (uint8_t)((pay[15]));
        _b10633[4] = (uint8_t)((pay[84]));
        _b10633[5] = (uint8_t)((pay[85]));
        _b10633[6] = (uint8_t)((pay[86]));
        _b10633[7] = (uint8_t)((pay[87]));
        hex_of(_b10633, 8, _t16925); }
        strcpy(_t16926, _T10P906MA2[off]);
        if (!((strcmp(_t16925, _t16926) == 0))) {
            return failf("T10P906A2 mtab");
        }
        for (long _i10634 = 0; _i10634 < _T10P906CA2_N; _i10634++) {
            b = _T10P906CA2[_i10634][0]; v = _T10P906CA2[_i10634][1];
            if (((pay[b])) != (v)) {
                return failf("T10P906A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P906A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248845: T10P906C: 10x92B sig a8b63c00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((332043) <= (n) && (n) <= (332052)) {
        off = (((n) - (332043)));
        if ((paylen) != (92)) {
            return failf("T10P906C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P906C lencode");
        }
        { uint8_t _b10635[4];
        _b10635[0] = (uint8_t)((pay[88]));
        _b10635[1] = (uint8_t)((pay[89]));
        _b10635[2] = (uint8_t)((pay[90]));
        _b10635[3] = (uint8_t)((pay[91]));
        hex_of(_b10635, 4, _t16927); }
        strcpy(_t16928, _T10P906MC[off]);
        if (!((strcmp(_t16927, _t16928) == 0))) {
            return failf("T10P906C mtab");
        }
        for (long _i10636 = 0; _i10636 < _T10P906CC_N; _i10636++) {
            b = _T10P906CC[_i10636][0]; v = _T10P906CC[_i10636][1];
            if (((pay[b])) != (v)) {
                return failf("T10P906C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P906C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248859: T10P906Q: 64x92B sig 2869cb03 const, raw lencode exact l16, M9 b24,25,26,27,28,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((332053) <= (n) && (n) <= (332116)) {
        off = (((n) - (332053)));
        if ((paylen) != (92)) {
            return failf("T10P906Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P906Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10637[9];
        _b10637[0] = (uint8_t)((pay[24]));
        _b10637[1] = (uint8_t)((pay[25]));
        _b10637[2] = (uint8_t)((pay[26]));
        _b10637[3] = (uint8_t)((pay[27]));
        _b10637[4] = (uint8_t)((pay[28]));
        _b10637[5] = (uint8_t)((pay[84]));
        _b10637[6] = (uint8_t)((pay[85]));
        _b10637[7] = (uint8_t)((pay[86]));
        _b10637[8] = (uint8_t)((pay[87]));
        hex_of(_b10637, 9, _t16929); }
        strcpy(_t16930, _T10P906MQ[m]);
        if (!((strcmp(_t16929, _t16930) == 0))) {
            return failf("T10P906Q mtab");
        }
        { uint8_t _b10638[4];
        _b10638[0] = (uint8_t)((pay[88]));
        _b10638[1] = (uint8_t)((pay[89]));
        _b10638[2] = (uint8_t)((pay[90]));
        _b10638[3] = (uint8_t)((pay[91]));
        hex_of(_b10638, 4, _t16931); }
        strcpy(_t16932, _T10P906RQ[q]);
        if (!((strcmp(_t16931, _t16932) == 0))) {
            return failf("T10P906Q rtab");
        }
        for (long _i10639 = 0; _i10639 < _T10P906CQ_N; _i10639++) {
            b = _T10P906CQ[_i10639][0]; v = _T10P906CQ[_i10639][1];
            if (((pay[b])) != (v)) {
                return failf("T10P906Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P906Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248879: T10P906R: 256x92B sig e892b63c const, raw lencode exact l16, M9 b32,33,34,35,36,84,85,86,87 + R9 b24,25,26,27,28,80,81,82,83 by row */
    if ((332117) <= (n) && (n) <= (332372)) {
        off = (((n) - (332117)));
        if ((paylen) != (92)) {
            return failf("T10P906R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P906R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10640[9];
        _b10640[0] = (uint8_t)((pay[32]));
        _b10640[1] = (uint8_t)((pay[33]));
        _b10640[2] = (uint8_t)((pay[34]));
        _b10640[3] = (uint8_t)((pay[35]));
        _b10640[4] = (uint8_t)((pay[36]));
        _b10640[5] = (uint8_t)((pay[84]));
        _b10640[6] = (uint8_t)((pay[85]));
        _b10640[7] = (uint8_t)((pay[86]));
        _b10640[8] = (uint8_t)((pay[87]));
        hex_of(_b10640, 9, _t16933); }
        strcpy(_t16934, _T10P906MR[m]);
        if (!((strcmp(_t16933, _t16934) == 0))) {
            return failf("T10P906R mtab");
        }
        { uint8_t _b10641[9];
        _b10641[0] = (uint8_t)((pay[24]));
        _b10641[1] = (uint8_t)((pay[25]));
        _b10641[2] = (uint8_t)((pay[26]));
        _b10641[3] = (uint8_t)((pay[27]));
        _b10641[4] = (uint8_t)((pay[28]));
        _b10641[5] = (uint8_t)((pay[80]));
        _b10641[6] = (uint8_t)((pay[81]));
        _b10641[7] = (uint8_t)((pay[82]));
        _b10641[8] = (uint8_t)((pay[83]));
        hex_of(_b10641, 9, _t16935); }
        strcpy(_t16936, _T10P906RR[q]);
        if (!((strcmp(_t16935, _t16936) == 0))) {
            return failf("T10P906R rtab");
        }
        for (long _i10642 = 0; _i10642 < _T10P906CR_N; _i10642++) {
            b = _T10P906CR[_i10642][0]; v = _T10P906CR[_i10642][1];
            if (((pay[b])) != (v)) {
                return failf("T10P906R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P906R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248901: T10P9070 singleton 92B (sig 681e0000) */
    if ((n) == (332373)) {
        hex_of(pay, paylen, _t16937);
        strcpy(_t16938, _T10P907S0);
        if ((paylen) != (92) || !((strcmp(_t16937, _t16938) == 0))) {
            return failf("T10P9070 const");
        }
        printf("CLOSED T10P9070 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248906: T10P9071 singleton 92B (sig 28653c00) */
    if ((n) == (332374)) {
        hex_of(pay, paylen, _t16939);
        strcpy(_t16940, _T10P907S1);
        if ((paylen) != (92) || !((strcmp(_t16939, _t16940) == 0))) {
            return failf("T10P9071 const");
        }
        printf("CLOSED T10P9071 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248911: T10P907A: 16x92B sig 2865cc03 const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 */
    if ((332375) <= (n) && (n) <= (332390)) {
        off = (((n) - (332375)));
        if ((paylen) != (92)) {
            return failf("T10P907A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P907A lencode");
        }
        { uint8_t _b10643[9];
        _b10643[0] = (uint8_t)((pay[36]));
        _b10643[1] = (uint8_t)((pay[37]));
        _b10643[2] = (uint8_t)((pay[38]));
        _b10643[3] = (uint8_t)((pay[39]));
        _b10643[4] = (uint8_t)((pay[40]));
        _b10643[5] = (uint8_t)((pay[84]));
        _b10643[6] = (uint8_t)((pay[85]));
        _b10643[7] = (uint8_t)((pay[86]));
        _b10643[8] = (uint8_t)((pay[87]));
        hex_of(_b10643, 9, _t16941); }
        strcpy(_t16942, _T10P907MA[off]);
        if (!((strcmp(_t16941, _t16942) == 0))) {
            return failf("T10P907A mtab");
        }
        for (long _i10644 = 0; _i10644 < _T10P907CA_N; _i10644++) {
            b = _T10P907CA[_i10644][0]; v = _T10P907CA[_i10644][1];
            if (((pay[b])) != (v)) {
                return failf("T10P907A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P907A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248927: T10P907C: 10x92B sig 280d3c00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((332391) <= (n) && (n) <= (332400)) {
        off = (((n) - (332391)));
        if ((paylen) != (92)) {
            return failf("T10P907C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P907C lencode");
        }
        { uint8_t _b10645[4];
        _b10645[0] = (uint8_t)((pay[88]));
        _b10645[1] = (uint8_t)((pay[89]));
        _b10645[2] = (uint8_t)((pay[90]));
        _b10645[3] = (uint8_t)((pay[91]));
        hex_of(_b10645, 4, _t16943); }
        strcpy(_t16944, _T10P907MC[off]);
        if (!((strcmp(_t16943, _t16944) == 0))) {
            return failf("T10P907C mtab");
        }
        for (long _i10646 = 0; _i10646 < _T10P907CC_N; _i10646++) {
            b = _T10P907CC[_i10646][0]; v = _T10P907CC[_i10646][1];
            if (((pay[b])) != (v)) {
                return failf("T10P907C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P907C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248941: T10P907Q: 64x92B sig 280dcc03 const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((332401) <= (n) && (n) <= (332464)) {
        off = (((n) - (332401)));
        if ((paylen) != (92)) {
            return failf("T10P907Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P907Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10647[7];
        _b10647[0] = (uint8_t)((pay[44]));
        _b10647[1] = (uint8_t)((pay[45]));
        _b10647[2] = (uint8_t)((pay[46]));
        _b10647[3] = (uint8_t)((pay[84]));
        _b10647[4] = (uint8_t)((pay[85]));
        _b10647[5] = (uint8_t)((pay[86]));
        _b10647[6] = (uint8_t)((pay[87]));
        hex_of(_b10647, 7, _t16945); }
        strcpy(_t16946, _T10P907MQ[m]);
        if (!((strcmp(_t16945, _t16946) == 0))) {
            return failf("T10P907Q mtab");
        }
        { uint8_t _b10648[4];
        _b10648[0] = (uint8_t)((pay[88]));
        _b10648[1] = (uint8_t)((pay[89]));
        _b10648[2] = (uint8_t)((pay[90]));
        _b10648[3] = (uint8_t)((pay[91]));
        hex_of(_b10648, 4, _t16947); }
        strcpy(_t16948, _T10P907RQ[q]);
        if (!((strcmp(_t16947, _t16948) == 0))) {
            return failf("T10P907Q rtab");
        }
        for (long _i10649 = 0; _i10649 < _T10P907CQ_N; _i10649++) {
            b = _T10P907CQ[_i10649][0]; v = _T10P907CQ[_i10649][1];
            if (((pay[b])) != (v)) {
                return failf("T10P907Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P907Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248960: T10P907R: 256x92B sig e855223c const, raw lencode exact l16, M8 b52,53,54,55,80,81,82,83 + R7 b44,45,46,84,85,86,87 by row */
    if ((332465) <= (n) && (n) <= (332720)) {
        off = (((n) - (332465)));
        if ((paylen) != (92)) {
            return failf("T10P907R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P907R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10650[8];
        _b10650[0] = (uint8_t)((pay[52]));
        _b10650[1] = (uint8_t)((pay[53]));
        _b10650[2] = (uint8_t)((pay[54]));
        _b10650[3] = (uint8_t)((pay[55]));
        _b10650[4] = (uint8_t)((pay[80]));
        _b10650[5] = (uint8_t)((pay[81]));
        _b10650[6] = (uint8_t)((pay[82]));
        _b10650[7] = (uint8_t)((pay[83]));
        hex_of(_b10650, 8, _t16949); }
        strcpy(_t16950, _T10P907MR[m]);
        if (!((strcmp(_t16949, _t16950) == 0))) {
            return failf("T10P907R mtab");
        }
        { uint8_t _b10651[7];
        _b10651[0] = (uint8_t)((pay[44]));
        _b10651[1] = (uint8_t)((pay[45]));
        _b10651[2] = (uint8_t)((pay[46]));
        _b10651[3] = (uint8_t)((pay[84]));
        _b10651[4] = (uint8_t)((pay[85]));
        _b10651[5] = (uint8_t)((pay[86]));
        _b10651[6] = (uint8_t)((pay[87]));
        hex_of(_b10651, 7, _t16951); }
        strcpy(_t16952, _T10P907RR[q]);
        if (!((strcmp(_t16951, _t16952) == 0))) {
            return failf("T10P907R rtab");
        }
        for (long _i10652 = 0; _i10652 < _T10P907CR_N; _i10652++) {
            b = _T10P907CR[_i10652][0]; v = _T10P907CR[_i10652][1];
            if (((pay[b])) != (v)) {
                return failf("T10P907R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P907R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T248980: T10P9080 singleton 92B (sig a81f0000) */
    if ((n) == (332721)) {
        hex_of(pay, paylen, _t16953);
        strcpy(_t16954, _T10P908S0);
        if ((paylen) != (92) || !((strcmp(_t16953, _t16954) == 0))) {
            return failf("T10P9080 const");
        }
        printf("CLOSED T10P9080 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T248985: T10P9081 singleton 92B (sig 280d3c00) */
    if ((n) == (332722)) {
        hex_of(pay, paylen, _t16955);
        strcpy(_t16956, _T10P908S1);
        if ((paylen) != (92) || !((strcmp(_t16955, _t16956) == 0))) {
            return failf("T10P9081 const");
        }
        printf("CLOSED T10P9081 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T248990: T10P908A: 16x92B sig 81d2c003 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((332723) <= (n) && (n) <= (332738)) {
        off = (((n) - (332723)));
        if ((paylen) != (92)) {
            return failf("T10P908A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908A lencode");
        }
        { uint8_t _b10653[8];
        _b10653[0] = (uint8_t)((pay[56]));
        _b10653[1] = (uint8_t)((pay[57]));
        _b10653[2] = (uint8_t)((pay[58]));
        _b10653[3] = (uint8_t)((pay[59]));
        _b10653[4] = (uint8_t)((pay[84]));
        _b10653[5] = (uint8_t)((pay[85]));
        _b10653[6] = (uint8_t)((pay[86]));
        _b10653[7] = (uint8_t)((pay[87]));
        hex_of(_b10653, 8, _t16957); }
        strcpy(_t16958, _T10P908MA[off]);
        if (!((strcmp(_t16957, _t16958) == 0))) {
            return failf("T10P908A mtab");
        }
        for (long _i10654 = 0; _i10654 < _T10P908CA_N; _i10654++) {
            b = _T10P908CA[_i10654][0]; v = _T10P908CA[_i10654][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249005: T10P908C: 10x92B sig 3e503f00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((332739) <= (n) && (n) <= (332748)) {
        off = (((n) - (332739)));
        if ((paylen) != (92)) {
            return failf("T10P908C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908C lencode");
        }
        { uint8_t _b10655[4];
        _b10655[0] = (uint8_t)((pay[88]));
        _b10655[1] = (uint8_t)((pay[89]));
        _b10655[2] = (uint8_t)((pay[90]));
        _b10655[3] = (uint8_t)((pay[91]));
        hex_of(_b10655, 4, _t16959); }
        strcpy(_t16960, _T10P908MC[off]);
        if (!((strcmp(_t16959, _t16960) == 0))) {
            return failf("T10P908C mtab");
        }
        for (long _i10656 = 0; _i10656 < _T10P908CC_N; _i10656++) {
            b = _T10P908CC[_i10656][0]; v = _T10P908CC[_i10656][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249019: T10P908Q: 2x92B sig 5e19f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332749) <= (n) && (n) <= (332750)) {
        off = (((n) - (332749)));
        if ((paylen) != (92)) {
            return failf("T10P908Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q lencode");
        }
        { uint8_t _b10657[6];
        _b10657[0] = (uint8_t)((pay[10]));
        _b10657[1] = (uint8_t)((pay[11]));
        _b10657[2] = (uint8_t)((pay[84]));
        _b10657[3] = (uint8_t)((pay[85]));
        _b10657[4] = (uint8_t)((pay[86]));
        _b10657[5] = (uint8_t)((pay[87]));
        hex_of(_b10657, 6, _t16961); }
        strcpy(_t16962, _T10P908MQ[off]);
        if (!((strcmp(_t16961, _t16962) == 0))) {
            return failf("T10P908Q mtab");
        }
        for (long _i10658 = 0; _i10658 < _T10P908CQ_N; _i10658++) {
            b = _T10P908CQ[_i10658][0]; v = _T10P908CQ[_i10658][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249034: T10P908Q2: IDENTICAL literal 92B (sig 9e79f503) */
    if ((332751) <= (n) && (n) <= (332751)) {
        hex_of(pay, paylen, _t16963);
        strcpy(_t16964, _T10P908SQ2);
        if ((paylen) != (92) || !((strcmp(_t16963, _t16964) == 0))) {
            return failf("T10P908Q2 const");
        }
        printf("CLOSED T10P908Q2 N=%ld off=%ld\n", (long)(n), (long)(((n) - (332751))));
        return 0;
    }

    /* T249039: T10P908Q3: 9x92B sig be79f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332752) <= (n) && (n) <= (332760)) {
        off = (((n) - (332752)));
        if ((paylen) != (92)) {
            return failf("T10P908Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q3 lencode");
        }
        { uint8_t _b10659[6];
        _b10659[0] = (uint8_t)((pay[10]));
        _b10659[1] = (uint8_t)((pay[11]));
        _b10659[2] = (uint8_t)((pay[84]));
        _b10659[3] = (uint8_t)((pay[85]));
        _b10659[4] = (uint8_t)((pay[86]));
        _b10659[5] = (uint8_t)((pay[87]));
        hex_of(_b10659, 6, _t16965); }
        strcpy(_t16966, _T10P908MQ3[off]);
        if (!((strcmp(_t16965, _t16966) == 0))) {
            return failf("T10P908Q3 mtab");
        }
        for (long _i10660 = 0; _i10660 < _T10P908CQ3_N; _i10660++) {
            b = _T10P908CQ3[_i10660][0]; v = _T10P908CQ3[_i10660][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249054: T10P908Q4: 2x92B sig de79f503 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((332761) <= (n) && (n) <= (332762)) {
        off = (((n) - (332761)));
        if ((paylen) != (92)) {
            return failf("T10P908Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q4 lencode");
        }
        { uint8_t _b10661[5];
        _b10661[0] = (uint8_t)((pay[11]));
        _b10661[1] = (uint8_t)((pay[84]));
        _b10661[2] = (uint8_t)((pay[85]));
        _b10661[3] = (uint8_t)((pay[86]));
        _b10661[4] = (uint8_t)((pay[87]));
        hex_of(_b10661, 5, _t16967); }
        strcpy(_t16968, _T10P908MQ4[off]);
        if (!((strcmp(_t16967, _t16968) == 0))) {
            return failf("T10P908Q4 mtab");
        }
        for (long _i10662 = 0; _i10662 < _T10P908CQ4_N; _i10662++) {
            b = _T10P908CQ4[_i10662][0]; v = _T10P908CQ4[_i10662][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249069: T10P908Q5: 2x92B sig fe10f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332763) <= (n) && (n) <= (332764)) {
        off = (((n) - (332763)));
        if ((paylen) != (92)) {
            return failf("T10P908Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q5 lencode");
        }
        { uint8_t _b10663[6];
        _b10663[0] = (uint8_t)((pay[10]));
        _b10663[1] = (uint8_t)((pay[11]));
        _b10663[2] = (uint8_t)((pay[84]));
        _b10663[3] = (uint8_t)((pay[85]));
        _b10663[4] = (uint8_t)((pay[86]));
        _b10663[5] = (uint8_t)((pay[87]));
        hex_of(_b10663, 6, _t16969); }
        strcpy(_t16970, _T10P908MQ5[off]);
        if (!((strcmp(_t16969, _t16970) == 0))) {
            return failf("T10P908Q5 mtab");
        }
        for (long _i10664 = 0; _i10664 < _T10P908CQ5_N; _i10664++) {
            b = _T10P908CQ5[_i10664][0]; v = _T10P908CQ5[_i10664][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249084: T10P908Q6: 2x92B sig 5e19f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332765) <= (n) && (n) <= (332766)) {
        off = (((n) - (332765)));
        if ((paylen) != (92)) {
            return failf("T10P908Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q6 lencode");
        }
        { uint8_t _b10665[6];
        _b10665[0] = (uint8_t)((pay[10]));
        _b10665[1] = (uint8_t)((pay[11]));
        _b10665[2] = (uint8_t)((pay[84]));
        _b10665[3] = (uint8_t)((pay[85]));
        _b10665[4] = (uint8_t)((pay[86]));
        _b10665[5] = (uint8_t)((pay[87]));
        hex_of(_b10665, 6, _t16971); }
        strcpy(_t16972, _T10P908MQ6[off]);
        if (!((strcmp(_t16971, _t16972) == 0))) {
            return failf("T10P908Q6 mtab");
        }
        for (long _i10666 = 0; _i10666 < _T10P908CQ6_N; _i10666++) {
            b = _T10P908CQ6[_i10666][0]; v = _T10P908CQ6[_i10666][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249099: T10P908Q7: IDENTICAL literal 92B (sig 9e79f503) */
    if ((332767) <= (n) && (n) <= (332767)) {
        hex_of(pay, paylen, _t16973);
        strcpy(_t16974, _T10P908SQ7);
        if ((paylen) != (92) || !((strcmp(_t16973, _t16974) == 0))) {
            return failf("T10P908Q7 const");
        }
        printf("CLOSED T10P908Q7 N=%ld off=%ld\n", (long)(n), (long)(((n) - (332767))));
        return 0;
    }

    /* T249104: T10P908Q8: 9x92B sig be79f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332768) <= (n) && (n) <= (332776)) {
        off = (((n) - (332768)));
        if ((paylen) != (92)) {
            return failf("T10P908Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q8 lencode");
        }
        { uint8_t _b10667[6];
        _b10667[0] = (uint8_t)((pay[10]));
        _b10667[1] = (uint8_t)((pay[11]));
        _b10667[2] = (uint8_t)((pay[84]));
        _b10667[3] = (uint8_t)((pay[85]));
        _b10667[4] = (uint8_t)((pay[86]));
        _b10667[5] = (uint8_t)((pay[87]));
        hex_of(_b10667, 6, _t16975); }
        strcpy(_t16976, _T10P908MQ8[off]);
        if (!((strcmp(_t16975, _t16976) == 0))) {
            return failf("T10P908Q8 mtab");
        }
        for (long _i10668 = 0; _i10668 < _T10P908CQ8_N; _i10668++) {
            b = _T10P908CQ8[_i10668][0]; v = _T10P908CQ8[_i10668][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249119: T10P908Q9: 2x92B sig de79f503 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((332777) <= (n) && (n) <= (332778)) {
        off = (((n) - (332777)));
        if ((paylen) != (92)) {
            return failf("T10P908Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q9 lencode");
        }
        { uint8_t _b10669[5];
        _b10669[0] = (uint8_t)((pay[11]));
        _b10669[1] = (uint8_t)((pay[84]));
        _b10669[2] = (uint8_t)((pay[85]));
        _b10669[3] = (uint8_t)((pay[86]));
        _b10669[4] = (uint8_t)((pay[87]));
        hex_of(_b10669, 5, _t16977); }
        strcpy(_t16978, _T10P908MQ9[off]);
        if (!((strcmp(_t16977, _t16978) == 0))) {
            return failf("T10P908Q9 mtab");
        }
        for (long _i10670 = 0; _i10670 < _T10P908CQ9_N; _i10670++) {
            b = _T10P908CQ9[_i10670][0]; v = _T10P908CQ9[_i10670][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249134: T10P908Q10: 2x92B sig fe10f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332779) <= (n) && (n) <= (332780)) {
        off = (((n) - (332779)));
        if ((paylen) != (92)) {
            return failf("T10P908Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q10 lencode");
        }
        { uint8_t _b10671[6];
        _b10671[0] = (uint8_t)((pay[10]));
        _b10671[1] = (uint8_t)((pay[11]));
        _b10671[2] = (uint8_t)((pay[84]));
        _b10671[3] = (uint8_t)((pay[85]));
        _b10671[4] = (uint8_t)((pay[86]));
        _b10671[5] = (uint8_t)((pay[87]));
        hex_of(_b10671, 6, _t16979); }
        strcpy(_t16980, _T10P908MQ10[off]);
        if (!((strcmp(_t16979, _t16980) == 0))) {
            return failf("T10P908Q10 mtab");
        }
        for (long _i10672 = 0; _i10672 < _T10P908CQ10_N; _i10672++) {
            b = _T10P908CQ10[_i10672][0]; v = _T10P908CQ10[_i10672][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249149: T10P908Q11: 2x92B sig 5e19f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332781) <= (n) && (n) <= (332782)) {
        off = (((n) - (332781)));
        if ((paylen) != (92)) {
            return failf("T10P908Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q11 lencode");
        }
        { uint8_t _b10673[6];
        _b10673[0] = (uint8_t)((pay[10]));
        _b10673[1] = (uint8_t)((pay[11]));
        _b10673[2] = (uint8_t)((pay[84]));
        _b10673[3] = (uint8_t)((pay[85]));
        _b10673[4] = (uint8_t)((pay[86]));
        _b10673[5] = (uint8_t)((pay[87]));
        hex_of(_b10673, 6, _t16981); }
        strcpy(_t16982, _T10P908MQ11[off]);
        if (!((strcmp(_t16981, _t16982) == 0))) {
            return failf("T10P908Q11 mtab");
        }
        for (long _i10674 = 0; _i10674 < _T10P908CQ11_N; _i10674++) {
            b = _T10P908CQ11[_i10674][0]; v = _T10P908CQ11[_i10674][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249164: T10P908Q12: IDENTICAL literal 92B (sig 9e79f503) */
    if ((332783) <= (n) && (n) <= (332783)) {
        hex_of(pay, paylen, _t16983);
        strcpy(_t16984, _T10P908SQ12);
        if ((paylen) != (92) || !((strcmp(_t16983, _t16984) == 0))) {
            return failf("T10P908Q12 const");
        }
        printf("CLOSED T10P908Q12 N=%ld off=%ld\n", (long)(n), (long)(((n) - (332783))));
        return 0;
    }

    /* T249169: T10P908Q13: 9x92B sig be79f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332784) <= (n) && (n) <= (332792)) {
        off = (((n) - (332784)));
        if ((paylen) != (92)) {
            return failf("T10P908Q13 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q13 lencode");
        }
        { uint8_t _b10675[6];
        _b10675[0] = (uint8_t)((pay[10]));
        _b10675[1] = (uint8_t)((pay[11]));
        _b10675[2] = (uint8_t)((pay[84]));
        _b10675[3] = (uint8_t)((pay[85]));
        _b10675[4] = (uint8_t)((pay[86]));
        _b10675[5] = (uint8_t)((pay[87]));
        hex_of(_b10675, 6, _t16985); }
        strcpy(_t16986, _T10P908MQ13[off]);
        if (!((strcmp(_t16985, _t16986) == 0))) {
            return failf("T10P908Q13 mtab");
        }
        for (long _i10676 = 0; _i10676 < _T10P908CQ13_N; _i10676++) {
            b = _T10P908CQ13[_i10676][0]; v = _T10P908CQ13[_i10676][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q13 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q13 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249184: T10P908Q14: 2x92B sig de79f503 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((332793) <= (n) && (n) <= (332794)) {
        off = (((n) - (332793)));
        if ((paylen) != (92)) {
            return failf("T10P908Q14 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q14 lencode");
        }
        { uint8_t _b10677[5];
        _b10677[0] = (uint8_t)((pay[11]));
        _b10677[1] = (uint8_t)((pay[84]));
        _b10677[2] = (uint8_t)((pay[85]));
        _b10677[3] = (uint8_t)((pay[86]));
        _b10677[4] = (uint8_t)((pay[87]));
        hex_of(_b10677, 5, _t16987); }
        strcpy(_t16988, _T10P908MQ14[off]);
        if (!((strcmp(_t16987, _t16988) == 0))) {
            return failf("T10P908Q14 mtab");
        }
        for (long _i10678 = 0; _i10678 < _T10P908CQ14_N; _i10678++) {
            b = _T10P908CQ14[_i10678][0]; v = _T10P908CQ14[_i10678][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q14 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q14 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249199: T10P908Q15: 2x92B sig fe10f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332795) <= (n) && (n) <= (332796)) {
        off = (((n) - (332795)));
        if ((paylen) != (92)) {
            return failf("T10P908Q15 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q15 lencode");
        }
        { uint8_t _b10679[6];
        _b10679[0] = (uint8_t)((pay[10]));
        _b10679[1] = (uint8_t)((pay[11]));
        _b10679[2] = (uint8_t)((pay[84]));
        _b10679[3] = (uint8_t)((pay[85]));
        _b10679[4] = (uint8_t)((pay[86]));
        _b10679[5] = (uint8_t)((pay[87]));
        hex_of(_b10679, 6, _t16989); }
        strcpy(_t16990, _T10P908MQ15[off]);
        if (!((strcmp(_t16989, _t16990) == 0))) {
            return failf("T10P908Q15 mtab");
        }
        for (long _i10680 = 0; _i10680 < _T10P908CQ15_N; _i10680++) {
            b = _T10P908CQ15[_i10680][0]; v = _T10P908CQ15[_i10680][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q15 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q15 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249214: T10P908Q16: 2x92B sig 5e19f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332797) <= (n) && (n) <= (332798)) {
        off = (((n) - (332797)));
        if ((paylen) != (92)) {
            return failf("T10P908Q16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q16 lencode");
        }
        { uint8_t _b10681[6];
        _b10681[0] = (uint8_t)((pay[10]));
        _b10681[1] = (uint8_t)((pay[11]));
        _b10681[2] = (uint8_t)((pay[84]));
        _b10681[3] = (uint8_t)((pay[85]));
        _b10681[4] = (uint8_t)((pay[86]));
        _b10681[5] = (uint8_t)((pay[87]));
        hex_of(_b10681, 6, _t16991); }
        strcpy(_t16992, _T10P908MQ16[off]);
        if (!((strcmp(_t16991, _t16992) == 0))) {
            return failf("T10P908Q16 mtab");
        }
        for (long _i10682 = 0; _i10682 < _T10P908CQ16_N; _i10682++) {
            b = _T10P908CQ16[_i10682][0]; v = _T10P908CQ16[_i10682][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249229: T10P908Q17: IDENTICAL literal 92B (sig 9e79f503) */
    if ((332799) <= (n) && (n) <= (332799)) {
        hex_of(pay, paylen, _t16993);
        strcpy(_t16994, _T10P908SQ17);
        if ((paylen) != (92) || !((strcmp(_t16993, _t16994) == 0))) {
            return failf("T10P908Q17 const");
        }
        printf("CLOSED T10P908Q17 N=%ld off=%ld\n", (long)(n), (long)(((n) - (332799))));
        return 0;
    }

    /* T249234: T10P908Q18: 9x92B sig be79f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332800) <= (n) && (n) <= (332808)) {
        off = (((n) - (332800)));
        if ((paylen) != (92)) {
            return failf("T10P908Q18 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q18 lencode");
        }
        { uint8_t _b10683[6];
        _b10683[0] = (uint8_t)((pay[10]));
        _b10683[1] = (uint8_t)((pay[11]));
        _b10683[2] = (uint8_t)((pay[84]));
        _b10683[3] = (uint8_t)((pay[85]));
        _b10683[4] = (uint8_t)((pay[86]));
        _b10683[5] = (uint8_t)((pay[87]));
        hex_of(_b10683, 6, _t16995); }
        strcpy(_t16996, _T10P908MQ18[off]);
        if (!((strcmp(_t16995, _t16996) == 0))) {
            return failf("T10P908Q18 mtab");
        }
        for (long _i10684 = 0; _i10684 < _T10P908CQ18_N; _i10684++) {
            b = _T10P908CQ18[_i10684][0]; v = _T10P908CQ18[_i10684][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q18 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q18 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249249: T10P908Q19: 2x92B sig de79f503 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((332809) <= (n) && (n) <= (332810)) {
        off = (((n) - (332809)));
        if ((paylen) != (92)) {
            return failf("T10P908Q19 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q19 lencode");
        }
        { uint8_t _b10685[5];
        _b10685[0] = (uint8_t)((pay[11]));
        _b10685[1] = (uint8_t)((pay[84]));
        _b10685[2] = (uint8_t)((pay[85]));
        _b10685[3] = (uint8_t)((pay[86]));
        _b10685[4] = (uint8_t)((pay[87]));
        hex_of(_b10685, 5, _t16997); }
        strcpy(_t16998, _T10P908MQ19[off]);
        if (!((strcmp(_t16997, _t16998) == 0))) {
            return failf("T10P908Q19 mtab");
        }
        for (long _i10686 = 0; _i10686 < _T10P908CQ19_N; _i10686++) {
            b = _T10P908CQ19[_i10686][0]; v = _T10P908CQ19[_i10686][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q19 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q19 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249264: T10P908Q20: 2x92B sig fe10f503 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((332811) <= (n) && (n) <= (332812)) {
        off = (((n) - (332811)));
        if ((paylen) != (92)) {
            return failf("T10P908Q20 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908Q20 lencode");
        }
        { uint8_t _b10687[6];
        _b10687[0] = (uint8_t)((pay[10]));
        _b10687[1] = (uint8_t)((pay[11]));
        _b10687[2] = (uint8_t)((pay[84]));
        _b10687[3] = (uint8_t)((pay[85]));
        _b10687[4] = (uint8_t)((pay[86]));
        _b10687[5] = (uint8_t)((pay[87]));
        hex_of(_b10687, 6, _t16999); }
        strcpy(_t17000, _T10P908MQ20[off]);
        if (!((strcmp(_t16999, _t17000) == 0))) {
            return failf("T10P908Q20 mtab");
        }
        for (long _i10688 = 0; _i10688 < _T10P908CQ20_N; _i10688++) {
            b = _T10P908CQ20[_i10688][0]; v = _T10P908CQ20[_i10688][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908Q20 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908Q20 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249279: T10P908R: 256x92B sig multi(5) const, raw lencode exact l16, M8 b16,17,18,19,80,81,82,83 + R10 b0,1,10,11,12,13,84,85,86,87 by row */
    if ((332813) <= (n) && (n) <= (333068)) {
        off = (((n) - (332813)));
        if ((paylen) != (92)) {
            return failf("T10P908R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P908R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10689[8];
        _b10689[0] = (uint8_t)((pay[16]));
        _b10689[1] = (uint8_t)((pay[17]));
        _b10689[2] = (uint8_t)((pay[18]));
        _b10689[3] = (uint8_t)((pay[19]));
        _b10689[4] = (uint8_t)((pay[80]));
        _b10689[5] = (uint8_t)((pay[81]));
        _b10689[6] = (uint8_t)((pay[82]));
        _b10689[7] = (uint8_t)((pay[83]));
        hex_of(_b10689, 8, _t17001); }
        strcpy(_t17002, _T10P908MR[m]);
        if (!((strcmp(_t17001, _t17002) == 0))) {
            return failf("T10P908R mtab");
        }
        { uint8_t _b10690[10];
        _b10690[0] = (uint8_t)((pay[0]));
        _b10690[1] = (uint8_t)((pay[1]));
        _b10690[2] = (uint8_t)((pay[10]));
        _b10690[3] = (uint8_t)((pay[11]));
        _b10690[4] = (uint8_t)((pay[12]));
        _b10690[5] = (uint8_t)((pay[13]));
        _b10690[6] = (uint8_t)((pay[84]));
        _b10690[7] = (uint8_t)((pay[85]));
        _b10690[8] = (uint8_t)((pay[86]));
        _b10690[9] = (uint8_t)((pay[87]));
        hex_of(_b10690, 10, _t17003); }
        strcpy(_t17004, _T10P908RR[q]);
        if (!((strcmp(_t17003, _t17004) == 0))) {
            return failf("T10P908R rtab");
        }
        for (long _i10691 = 0; _i10691 < _T10P908CR_N; _i10691++) {
            b = _T10P908CR[_i10691][0]; v = _T10P908CR[_i10691][1];
            if (((pay[b])) != (v)) {
                return failf("T10P908R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P908R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249300: T10P9090 singleton 92B (sig a81f0000) */
    if ((n) == (333069)) {
        hex_of(pay, paylen, _t17005);
        strcpy(_t17006, _T10P909S0);
        if ((paylen) != (92) || !((strcmp(_t17005, _t17006) == 0))) {
            return failf("T10P9090 const");
        }
        printf("CLOSED T10P9090 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249305: T10P9091 singleton 92B (sig 555d3f00) */
    if ((n) == (333070)) {
        hex_of(pay, paylen, _t17007);
        strcpy(_t17008, _T10P909S1);
        if ((paylen) != (92) || !((strcmp(_t17007, _t17008) == 0))) {
            return failf("T10P9091 const");
        }
        printf("CLOSED T10P9091 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249310: T10P909A: 16x92B sig d5d4f503 const, raw lencode exact l16, M9 b24,25,26,27,28,84,85,86,87 */
    if ((333071) <= (n) && (n) <= (333086)) {
        off = (((n) - (333071)));
        if ((paylen) != (92)) {
            return failf("T10P909A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P909A lencode");
        }
        { uint8_t _b10692[9];
        _b10692[0] = (uint8_t)((pay[24]));
        _b10692[1] = (uint8_t)((pay[25]));
        _b10692[2] = (uint8_t)((pay[26]));
        _b10692[3] = (uint8_t)((pay[27]));
        _b10692[4] = (uint8_t)((pay[28]));
        _b10692[5] = (uint8_t)((pay[84]));
        _b10692[6] = (uint8_t)((pay[85]));
        _b10692[7] = (uint8_t)((pay[86]));
        _b10692[8] = (uint8_t)((pay[87]));
        hex_of(_b10692, 9, _t17009); }
        strcpy(_t17010, _T10P909MA[off]);
        if (!((strcmp(_t17009, _t17010) == 0))) {
            return failf("T10P909A mtab");
        }
        for (long _i10693 = 0; _i10693 < _T10P909CA_N; _i10693++) {
            b = _T10P909CA[_i10693][0]; v = _T10P909CA[_i10693][1];
            if (((pay[b])) != (v)) {
                return failf("T10P909A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P909A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249326: T10P909C: 10x92B sig 555d3f00 const, raw lencode exact l16, M5 b24,88,89,90,91 */
    if ((333087) <= (n) && (n) <= (333096)) {
        off = (((n) - (333087)));
        if ((paylen) != (92)) {
            return failf("T10P909C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P909C lencode");
        }
        { uint8_t _b10694[5];
        _b10694[0] = (uint8_t)((pay[24]));
        _b10694[1] = (uint8_t)((pay[88]));
        _b10694[2] = (uint8_t)((pay[89]));
        _b10694[3] = (uint8_t)((pay[90]));
        _b10694[4] = (uint8_t)((pay[91]));
        hex_of(_b10694, 5, _t17011); }
        strcpy(_t17012, _T10P909MC[off]);
        if (!((strcmp(_t17011, _t17012) == 0))) {
            return failf("T10P909C mtab");
        }
        for (long _i10695 = 0; _i10695 < _T10P909CC_N; _i10695++) {
            b = _T10P909CC[_i10695][0]; v = _T10P909CC[_i10695][1];
            if (((pay[b])) != (v)) {
                return failf("T10P909C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P909C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249341: T10P909Q: 64x92B sig d5d4f503 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((333097) <= (n) && (n) <= (333160)) {
        off = (((n) - (333097)));
        if ((paylen) != (92)) {
            return failf("T10P909Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P909Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10696[8];
        _b10696[0] = (uint8_t)((pay[32]));
        _b10696[1] = (uint8_t)((pay[33]));
        _b10696[2] = (uint8_t)((pay[34]));
        _b10696[3] = (uint8_t)((pay[35]));
        _b10696[4] = (uint8_t)((pay[84]));
        _b10696[5] = (uint8_t)((pay[85]));
        _b10696[6] = (uint8_t)((pay[86]));
        _b10696[7] = (uint8_t)((pay[87]));
        hex_of(_b10696, 8, _t17013); }
        strcpy(_t17014, _T10P909MQ[m]);
        if (!((strcmp(_t17013, _t17014) == 0))) {
            return failf("T10P909Q mtab");
        }
        { uint8_t _b10697[4];
        _b10697[0] = (uint8_t)((pay[88]));
        _b10697[1] = (uint8_t)((pay[89]));
        _b10697[2] = (uint8_t)((pay[90]));
        _b10697[3] = (uint8_t)((pay[91]));
        hex_of(_b10697, 4, _t17015); }
        strcpy(_t17016, _T10P909RQ[q]);
        if (!((strcmp(_t17015, _t17016) == 0))) {
            return failf("T10P909Q rtab");
        }
        for (long _i10698 = 0; _i10698 < _T10P909CQ_N; _i10698++) {
            b = _T10P909CQ[_i10698][0]; v = _T10P909CQ[_i10698][1];
            if (((pay[b])) != (v)) {
                return failf("T10P909Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P909Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249360: T10P909R: 256x92B sig d50e9c3c const, raw lencode exact l16, M10 b32,33,34,35,38,39,80,81,82,83 + R9 b24,25,26,27,31,84,85,86,87 by row */
    if ((333161) <= (n) && (n) <= (333416)) {
        off = (((n) - (333161)));
        if ((paylen) != (92)) {
            return failf("T10P909R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P909R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10699[10];
        _b10699[0] = (uint8_t)((pay[32]));
        _b10699[1] = (uint8_t)((pay[33]));
        _b10699[2] = (uint8_t)((pay[34]));
        _b10699[3] = (uint8_t)((pay[35]));
        _b10699[4] = (uint8_t)((pay[38]));
        _b10699[5] = (uint8_t)((pay[39]));
        _b10699[6] = (uint8_t)((pay[80]));
        _b10699[7] = (uint8_t)((pay[81]));
        _b10699[8] = (uint8_t)((pay[82]));
        _b10699[9] = (uint8_t)((pay[83]));
        hex_of(_b10699, 10, _t17017); }
        strcpy(_t17018, _T10P909MR[m]);
        if (!((strcmp(_t17017, _t17018) == 0))) {
            return failf("T10P909R mtab");
        }
        { uint8_t _b10700[9];
        _b10700[0] = (uint8_t)((pay[24]));
        _b10700[1] = (uint8_t)((pay[25]));
        _b10700[2] = (uint8_t)((pay[26]));
        _b10700[3] = (uint8_t)((pay[27]));
        _b10700[4] = (uint8_t)((pay[31]));
        _b10700[5] = (uint8_t)((pay[84]));
        _b10700[6] = (uint8_t)((pay[85]));
        _b10700[7] = (uint8_t)((pay[86]));
        _b10700[8] = (uint8_t)((pay[87]));
        hex_of(_b10700, 9, _t17019); }
        strcpy(_t17020, _T10P909RR[q]);
        if (!((strcmp(_t17019, _t17020) == 0))) {
            return failf("T10P909R rtab");
        }
        for (long _i10701 = 0; _i10701 < _T10P909CR_N; _i10701++) {
            b = _T10P909CR[_i10701][0]; v = _T10P909CR[_i10701][1];
            if (((pay[b])) != (v)) {
                return failf("T10P909R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P909R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249382: T10P9100 singleton 92B (sig 951f0000) */
    if ((n) == (333417)) {
        hex_of(pay, paylen, _t17021);
        strcpy(_t17022, _T10P910S0);
        if ((paylen) != (92) || !((strcmp(_t17021, _t17022) == 0))) {
            return failf("T10P9100 const");
        }
        printf("CLOSED T10P9100 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249387: T10P9101 singleton 92B (sig 55703d00) */
    if ((n) == (333418)) {
        hex_of(pay, paylen, _t17023);
        strcpy(_t17024, _T10P910S1);
        if ((paylen) != (92) || !((strcmp(_t17023, _t17024) == 0))) {
            return failf("T10P9101 const");
        }
        printf("CLOSED T10P9101 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249392: T10P910A: 16x92B sig 5570e903 const, raw lencode exact l16, M9 b44,45,46,47,49,84,85,86,87 */
    if ((333419) <= (n) && (n) <= (333434)) {
        off = (((n) - (333419)));
        if ((paylen) != (92)) {
            return failf("T10P910A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P910A lencode");
        }
        { uint8_t _b10702[9];
        _b10702[0] = (uint8_t)((pay[44]));
        _b10702[1] = (uint8_t)((pay[45]));
        _b10702[2] = (uint8_t)((pay[46]));
        _b10702[3] = (uint8_t)((pay[47]));
        _b10702[4] = (uint8_t)((pay[49]));
        _b10702[5] = (uint8_t)((pay[84]));
        _b10702[6] = (uint8_t)((pay[85]));
        _b10702[7] = (uint8_t)((pay[86]));
        _b10702[8] = (uint8_t)((pay[87]));
        hex_of(_b10702, 9, _t17025); }
        strcpy(_t17026, _T10P910MA[off]);
        if (!((strcmp(_t17025, _t17026) == 0))) {
            return failf("T10P910A mtab");
        }
        for (long _i10703 = 0; _i10703 < _T10P910CA_N; _i10703++) {
            b = _T10P910CA[_i10703][0]; v = _T10P910CA[_i10703][1];
            if (((pay[b])) != (v)) {
                return failf("T10P910A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P910A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249408: T10P910C: 10x92B sig 55703d00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((333435) <= (n) && (n) <= (333444)) {
        off = (((n) - (333435)));
        if ((paylen) != (92)) {
            return failf("T10P910C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P910C lencode");
        }
        { uint8_t _b10704[4];
        _b10704[0] = (uint8_t)((pay[88]));
        _b10704[1] = (uint8_t)((pay[89]));
        _b10704[2] = (uint8_t)((pay[90]));
        _b10704[3] = (uint8_t)((pay[91]));
        hex_of(_b10704, 4, _t17027); }
        strcpy(_t17028, _T10P910MC[off]);
        if (!((strcmp(_t17027, _t17028) == 0))) {
            return failf("T10P910C mtab");
        }
        for (long _i10705 = 0; _i10705 < _T10P910CC_N; _i10705++) {
            b = _T10P910CC[_i10705][0]; v = _T10P910CC[_i10705][1];
            if (((pay[b])) != (v)) {
                return failf("T10P910C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P910C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249422: T10P910Q: 64x92B sig 5570e903 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((333445) <= (n) && (n) <= (333508)) {
        off = (((n) - (333445)));
        if ((paylen) != (92)) {
            return failf("T10P910Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P910Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10706[8];
        _b10706[0] = (uint8_t)((pay[52]));
        _b10706[1] = (uint8_t)((pay[53]));
        _b10706[2] = (uint8_t)((pay[54]));
        _b10706[3] = (uint8_t)((pay[55]));
        _b10706[4] = (uint8_t)((pay[84]));
        _b10706[5] = (uint8_t)((pay[85]));
        _b10706[6] = (uint8_t)((pay[86]));
        _b10706[7] = (uint8_t)((pay[87]));
        hex_of(_b10706, 8, _t17029); }
        strcpy(_t17030, _T10P910MQ[m]);
        if (!((strcmp(_t17029, _t17030) == 0))) {
            return failf("T10P910Q mtab");
        }
        { uint8_t _b10707[4];
        _b10707[0] = (uint8_t)((pay[88]));
        _b10707[1] = (uint8_t)((pay[89]));
        _b10707[2] = (uint8_t)((pay[90]));
        _b10707[3] = (uint8_t)((pay[91]));
        hex_of(_b10707, 4, _t17031); }
        strcpy(_t17032, _T10P910RQ[q]);
        if (!((strcmp(_t17031, _t17032) == 0))) {
            return failf("T10P910Q rtab");
        }
        for (long _i10708 = 0; _i10708 < _T10P910CQ_N; _i10708++) {
            b = _T10P910CQ[_i10708][0]; v = _T10P910CQ[_i10708][1];
            if (((pay[b])) != (v)) {
                return failf("T10P910Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P910Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249441: T10P910R: 256x92B sig 5f05973e const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R8 b52,53,54,55,80,81,82,83 by row */
    if ((333509) <= (n) && (n) <= (333764)) {
        off = (((n) - (333509)));
        if ((paylen) != (92)) {
            return failf("T10P910R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P910R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10709[6];
        _b10709[0] = (uint8_t)((pay[56]));
        _b10709[1] = (uint8_t)((pay[57]));
        _b10709[2] = (uint8_t)((pay[84]));
        _b10709[3] = (uint8_t)((pay[85]));
        _b10709[4] = (uint8_t)((pay[86]));
        _b10709[5] = (uint8_t)((pay[87]));
        hex_of(_b10709, 6, _t17033); }
        strcpy(_t17034, _T10P910MR[m]);
        if (!((strcmp(_t17033, _t17034) == 0))) {
            return failf("T10P910R mtab");
        }
        { uint8_t _b10710[8];
        _b10710[0] = (uint8_t)((pay[52]));
        _b10710[1] = (uint8_t)((pay[53]));
        _b10710[2] = (uint8_t)((pay[54]));
        _b10710[3] = (uint8_t)((pay[55]));
        _b10710[4] = (uint8_t)((pay[80]));
        _b10710[5] = (uint8_t)((pay[81]));
        _b10710[6] = (uint8_t)((pay[82]));
        _b10710[7] = (uint8_t)((pay[83]));
        hex_of(_b10710, 8, _t17035); }
        strcpy(_t17036, _T10P910RR[q]);
        if (!((strcmp(_t17035, _t17036) == 0))) {
            return failf("T10P910R rtab");
        }
        for (long _i10711 = 0; _i10711 < _T10P910CR_N; _i10711++) {
            b = _T10P910CR[_i10711][0]; v = _T10P910CR[_i10711][1];
            if (((pay[b])) != (v)) {
                return failf("T10P910R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P910R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249461: T10P9110 singleton 92B (sig 151c0000) */
    if ((n) == (333765)) {
        hex_of(pay, paylen, _t17037);
        strcpy(_t17038, _T10P911S0);
        if ((paylen) != (92) || !((strcmp(_t17037, _t17038) == 0))) {
            return failf("T10P9110 const");
        }
        printf("CLOSED T10P9110 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249466: T10P9111 singleton 92B (sig fe2b3800) */
    if ((n) == (333766)) {
        hex_of(pay, paylen, _t17039);
        strcpy(_t17040, _T10P911S1);
        if ((paylen) != (92) || !((strcmp(_t17039, _t17040) == 0))) {
            return failf("T10P9111 const");
        }
        printf("CLOSED T10P9111 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249471: T10P911A: 5x92B sig 5e108703 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((333767) <= (n) && (n) <= (333771)) {
        off = (((n) - (333767)));
        if ((paylen) != (92)) {
            return failf("T10P911A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P911A lencode");
        }
        { uint8_t _b10712[6];
        _b10712[0] = (uint8_t)((pay[10]));
        _b10712[1] = (uint8_t)((pay[11]));
        _b10712[2] = (uint8_t)((pay[84]));
        _b10712[3] = (uint8_t)((pay[85]));
        _b10712[4] = (uint8_t)((pay[86]));
        _b10712[5] = (uint8_t)((pay[87]));
        hex_of(_b10712, 6, _t17041); }
        strcpy(_t17042, _T10P911MA[off]);
        if (!((strcmp(_t17041, _t17042) == 0))) {
            return failf("T10P911A mtab");
        }
        for (long _i10713 = 0; _i10713 < _T10P911CA_N; _i10713++) {
            b = _T10P911CA[_i10713][0]; v = _T10P911CA[_i10713][1];
            if (((pay[b])) != (v)) {
                return failf("T10P911A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P911A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249486: T10P911A2: 2x92B sig de7a8703 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((333772) <= (n) && (n) <= (333773)) {
        off = (((n) - (333772)));
        if ((paylen) != (92)) {
            return failf("T10P911A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P911A2 lencode");
        }
        { uint8_t _b10714[5];
        _b10714[0] = (uint8_t)((pay[11]));
        _b10714[1] = (uint8_t)((pay[84]));
        _b10714[2] = (uint8_t)((pay[85]));
        _b10714[3] = (uint8_t)((pay[86]));
        _b10714[4] = (uint8_t)((pay[87]));
        hex_of(_b10714, 5, _t17043); }
        strcpy(_t17044, _T10P911MA2[off]);
        if (!((strcmp(_t17043, _t17044) == 0))) {
            return failf("T10P911A2 mtab");
        }
        for (long _i10715 = 0; _i10715 < _T10P911CA2_N; _i10715++) {
            b = _T10P911CA2[_i10715][0]; v = _T10P911CA2[_i10715][1];
            if (((pay[b])) != (v)) {
                return failf("T10P911A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P911A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249501: T10P911A3: 3x92B sig fe7a8703 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((333774) <= (n) && (n) <= (333776)) {
        off = (((n) - (333774)));
        if ((paylen) != (92)) {
            return failf("T10P911A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P911A3 lencode");
        }
        { uint8_t _b10716[6];
        _b10716[0] = (uint8_t)((pay[10]));
        _b10716[1] = (uint8_t)((pay[11]));
        _b10716[2] = (uint8_t)((pay[84]));
        _b10716[3] = (uint8_t)((pay[85]));
        _b10716[4] = (uint8_t)((pay[86]));
        _b10716[5] = (uint8_t)((pay[87]));
        hex_of(_b10716, 6, _t17045); }
        strcpy(_t17046, _T10P911MA3[off]);
        if (!((strcmp(_t17045, _t17046) == 0))) {
            return failf("T10P911A3 mtab");
        }
        for (long _i10717 = 0; _i10717 < _T10P911CA3_N; _i10717++) {
            b = _T10P911CA3[_i10717][0]; v = _T10P911CA3[_i10717][1];
            if (((pay[b])) != (v)) {
                return failf("T10P911A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P911A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249516: T10P911A4: 5x92B sig fe088703 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((333777) <= (n) && (n) <= (333781)) {
        off = (((n) - (333777)));
        if ((paylen) != (92)) {
            return failf("T10P911A4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P911A4 lencode");
        }
        { uint8_t _b10718[6];
        _b10718[0] = (uint8_t)((pay[10]));
        _b10718[1] = (uint8_t)((pay[11]));
        _b10718[2] = (uint8_t)((pay[84]));
        _b10718[3] = (uint8_t)((pay[85]));
        _b10718[4] = (uint8_t)((pay[86]));
        _b10718[5] = (uint8_t)((pay[87]));
        hex_of(_b10718, 6, _t17047); }
        strcpy(_t17048, _T10P911MA4[off]);
        if (!((strcmp(_t17047, _t17048) == 0))) {
            return failf("T10P911A4 mtab");
        }
        for (long _i10719 = 0; _i10719 < _T10P911CA4_N; _i10719++) {
            b = _T10P911CA4[_i10719][0]; v = _T10P911CA4[_i10719][1];
            if (((pay[b])) != (v)) {
                return failf("T10P911A4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P911A4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249531: T10P911A5: IDENTICAL literal 92B (sig 7e528703) */
    if ((333782) <= (n) && (n) <= (333782)) {
        hex_of(pay, paylen, _t17049);
        strcpy(_t17050, _T10P911SA5);
        if ((paylen) != (92) || !((strcmp(_t17049, _t17050) == 0))) {
            return failf("T10P911A5 const");
        }
        printf("CLOSED T10P911A5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (333782))));
        return 0;
    }

    /* T249536: T10P911C: 10x92B sig 107a3800 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((333783) <= (n) && (n) <= (333792)) {
        off = (((n) - (333783)));
        if ((paylen) != (92)) {
            return failf("T10P911C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P911C lencode");
        }
        { uint8_t _b10720[4];
        _b10720[0] = (uint8_t)((pay[88]));
        _b10720[1] = (uint8_t)((pay[89]));
        _b10720[2] = (uint8_t)((pay[90]));
        _b10720[3] = (uint8_t)((pay[91]));
        hex_of(_b10720, 4, _t17051); }
        strcpy(_t17052, _T10P911MC[off]);
        if (!((strcmp(_t17051, _t17052) == 0))) {
            return failf("T10P911C mtab");
        }
        for (long _i10721 = 0; _i10721 < _T10P911CC_N; _i10721++) {
            b = _T10P911CC[_i10721][0]; v = _T10P911CC[_i10721][1];
            if (((pay[b])) != (v)) {
                return failf("T10P911C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P911C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249550: T10P911Q: 64x92B sig 103a8703 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((333793) <= (n) && (n) <= (333856)) {
        off = (((n) - (333793)));
        if ((paylen) != (92)) {
            return failf("T10P911Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P911Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10722[8];
        _b10722[0] = (uint8_t)((pay[12]));
        _b10722[1] = (uint8_t)((pay[13]));
        _b10722[2] = (uint8_t)((pay[14]));
        _b10722[3] = (uint8_t)((pay[15]));
        _b10722[4] = (uint8_t)((pay[84]));
        _b10722[5] = (uint8_t)((pay[85]));
        _b10722[6] = (uint8_t)((pay[86]));
        _b10722[7] = (uint8_t)((pay[87]));
        hex_of(_b10722, 8, _t17053); }
        strcpy(_t17054, _T10P911MQ[m]);
        if (!((strcmp(_t17053, _t17054) == 0))) {
            return failf("T10P911Q mtab");
        }
        { uint8_t _b10723[4];
        _b10723[0] = (uint8_t)((pay[88]));
        _b10723[1] = (uint8_t)((pay[89]));
        _b10723[2] = (uint8_t)((pay[90]));
        _b10723[3] = (uint8_t)((pay[91]));
        hex_of(_b10723, 4, _t17055); }
        strcpy(_t17056, _T10P911RQ[q]);
        if (!((strcmp(_t17055, _t17056) == 0))) {
            return failf("T10P911Q rtab");
        }
        for (long _i10724 = 0; _i10724 < _T10P911CQ_N; _i10724++) {
            b = _T10P911CQ[_i10724][0]; v = _T10P911CQ[_i10724][1];
            if (((pay[b])) != (v)) {
                return failf("T10P911Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P911Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249569: T10P911R: 256x92B sig 10fa7238 const, raw lencode exact l16, M8 b20,21,22,23,84,85,86,87 + R8 b12,13,14,15,80,81,82,83 by row */
    if ((333857) <= (n) && (n) <= (334112)) {
        off = (((n) - (333857)));
        if ((paylen) != (92)) {
            return failf("T10P911R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P911R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10725[8];
        _b10725[0] = (uint8_t)((pay[20]));
        _b10725[1] = (uint8_t)((pay[21]));
        _b10725[2] = (uint8_t)((pay[22]));
        _b10725[3] = (uint8_t)((pay[23]));
        _b10725[4] = (uint8_t)((pay[84]));
        _b10725[5] = (uint8_t)((pay[85]));
        _b10725[6] = (uint8_t)((pay[86]));
        _b10725[7] = (uint8_t)((pay[87]));
        hex_of(_b10725, 8, _t17057); }
        strcpy(_t17058, _T10P911MR[m]);
        if (!((strcmp(_t17057, _t17058) == 0))) {
            return failf("T10P911R mtab");
        }
        { uint8_t _b10726[8];
        _b10726[0] = (uint8_t)((pay[12]));
        _b10726[1] = (uint8_t)((pay[13]));
        _b10726[2] = (uint8_t)((pay[14]));
        _b10726[3] = (uint8_t)((pay[15]));
        _b10726[4] = (uint8_t)((pay[80]));
        _b10726[5] = (uint8_t)((pay[81]));
        _b10726[6] = (uint8_t)((pay[82]));
        _b10726[7] = (uint8_t)((pay[83]));
        hex_of(_b10726, 8, _t17059); }
        strcpy(_t17060, _T10P911RR[q]);
        if (!((strcmp(_t17059, _t17060) == 0))) {
            return failf("T10P911R rtab");
        }
        for (long _i10727 = 0; _i10727 < _T10P911CR_N; _i10727++) {
            b = _T10P911CR[_i10727][0]; v = _T10P911CR[_i10727][1];
            if (((pay[b])) != (v)) {
                return failf("T10P911R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P911R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249589: T10P9120 singleton 92B (sig 1d1c0000) */
    if ((n) == (334113)) {
        hex_of(pay, paylen, _t17061);
        strcpy(_t17062, _T10P912S0);
        if ((paylen) != (92) || !((strcmp(_t17061, _t17062) == 0))) {
            return failf("T10P9120 const");
        }
        printf("CLOSED T10P9120 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249594: T10P9121 singleton 92B (sig dd723800) */
    if ((n) == (334114)) {
        hex_of(pay, paylen, _t17063);
        strcpy(_t17064, _T10P912S1);
        if ((paylen) != (92) || !((strcmp(_t17063, _t17064) == 0))) {
            return failf("T10P9121 const");
        }
        printf("CLOSED T10P9121 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249599: T10P912A: 16x92B sig 9d2f8703 const, raw lencode exact l16, M10 b32,33,34,35,36,37,84,85,86,87 */
    if ((334115) <= (n) && (n) <= (334130)) {
        off = (((n) - (334115)));
        if ((paylen) != (92)) {
            return failf("T10P912A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P912A lencode");
        }
        { uint8_t _b10728[10];
        _b10728[0] = (uint8_t)((pay[32]));
        _b10728[1] = (uint8_t)((pay[33]));
        _b10728[2] = (uint8_t)((pay[34]));
        _b10728[3] = (uint8_t)((pay[35]));
        _b10728[4] = (uint8_t)((pay[36]));
        _b10728[5] = (uint8_t)((pay[37]));
        _b10728[6] = (uint8_t)((pay[84]));
        _b10728[7] = (uint8_t)((pay[85]));
        _b10728[8] = (uint8_t)((pay[86]));
        _b10728[9] = (uint8_t)((pay[87]));
        hex_of(_b10728, 10, _t17065); }
        strcpy(_t17066, _T10P912MA[off]);
        if (!((strcmp(_t17065, _t17066) == 0))) {
            return failf("T10P912A mtab");
        }
        for (long _i10729 = 0; _i10729 < _T10P912CA_N; _i10729++) {
            b = _T10P912CA[_i10729][0]; v = _T10P912CA[_i10729][1];
            if (((pay[b])) != (v)) {
                return failf("T10P912A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P912A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249615: T10P912C: 10x92B sig 9de73b00 const, raw lencode exact l16, M5 b31,88,89,90,91 */
    if ((334131) <= (n) && (n) <= (334140)) {
        off = (((n) - (334131)));
        if ((paylen) != (92)) {
            return failf("T10P912C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P912C lencode");
        }
        { uint8_t _b10730[5];
        _b10730[0] = (uint8_t)((pay[31]));
        _b10730[1] = (uint8_t)((pay[88]));
        _b10730[2] = (uint8_t)((pay[89]));
        _b10730[3] = (uint8_t)((pay[90]));
        _b10730[4] = (uint8_t)((pay[91]));
        hex_of(_b10730, 5, _t17067); }
        strcpy(_t17068, _T10P912MC[off]);
        if (!((strcmp(_t17067, _t17068) == 0))) {
            return failf("T10P912C mtab");
        }
        for (long _i10731 = 0; _i10731 < _T10P912CC_N; _i10731++) {
            b = _T10P912CC[_i10731][0]; v = _T10P912CC[_i10731][1];
            if (((pay[b])) != (v)) {
                return failf("T10P912C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P912C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249630: T10P912Q: 64x92B sig 9de7ef03 const, raw lencode exact l16, M6 b36,37,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((334141) <= (n) && (n) <= (334204)) {
        off = (((n) - (334141)));
        if ((paylen) != (92)) {
            return failf("T10P912Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P912Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10732[6];
        _b10732[0] = (uint8_t)((pay[36]));
        _b10732[1] = (uint8_t)((pay[37]));
        _b10732[2] = (uint8_t)((pay[84]));
        _b10732[3] = (uint8_t)((pay[85]));
        _b10732[4] = (uint8_t)((pay[86]));
        _b10732[5] = (uint8_t)((pay[87]));
        hex_of(_b10732, 6, _t17069); }
        strcpy(_t17070, _T10P912MQ[m]);
        if (!((strcmp(_t17069, _t17070) == 0))) {
            return failf("T10P912Q mtab");
        }
        { uint8_t _b10733[4];
        _b10733[0] = (uint8_t)((pay[88]));
        _b10733[1] = (uint8_t)((pay[89]));
        _b10733[2] = (uint8_t)((pay[90]));
        _b10733[3] = (uint8_t)((pay[91]));
        hex_of(_b10733, 4, _t17071); }
        strcpy(_t17072, _T10P912RQ[q]);
        if (!((strcmp(_t17071, _t17072) == 0))) {
            return failf("T10P912Q rtab");
        }
        for (long _i10734 = 0; _i10734 < _T10P912CQ_N; _i10734++) {
            b = _T10P912CQ[_i10734][0]; v = _T10P912CQ[_i10734][1];
            if (((pay[b])) != (v)) {
                return failf("T10P912Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P912Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249649: T10P912R: 256x92B sig ddda4f3f const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R6 b36,37,80,81,82,83 by row */
    if ((334205) <= (n) && (n) <= (334460)) {
        off = (((n) - (334205)));
        if ((paylen) != (92)) {
            return failf("T10P912R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P912R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10735[9];
        _b10735[0] = (uint8_t)((pay[44]));
        _b10735[1] = (uint8_t)((pay[45]));
        _b10735[2] = (uint8_t)((pay[46]));
        _b10735[3] = (uint8_t)((pay[47]));
        _b10735[4] = (uint8_t)((pay[48]));
        _b10735[5] = (uint8_t)((pay[84]));
        _b10735[6] = (uint8_t)((pay[85]));
        _b10735[7] = (uint8_t)((pay[86]));
        _b10735[8] = (uint8_t)((pay[87]));
        hex_of(_b10735, 9, _t17073); }
        strcpy(_t17074, _T10P912MR[m]);
        if (!((strcmp(_t17073, _t17074) == 0))) {
            return failf("T10P912R mtab");
        }
        { uint8_t _b10736[6];
        _b10736[0] = (uint8_t)((pay[36]));
        _b10736[1] = (uint8_t)((pay[37]));
        _b10736[2] = (uint8_t)((pay[80]));
        _b10736[3] = (uint8_t)((pay[81]));
        _b10736[4] = (uint8_t)((pay[82]));
        _b10736[5] = (uint8_t)((pay[83]));
        hex_of(_b10736, 6, _t17075); }
        strcpy(_t17076, _T10P912RR[q]);
        if (!((strcmp(_t17075, _t17076) == 0))) {
            return failf("T10P912R rtab");
        }
        for (long _i10737 = 0; _i10737 < _T10P912CR_N; _i10737++) {
            b = _T10P912CR[_i10737][0]; v = _T10P912CR[_i10737][1];
            if (((pay[b])) != (v)) {
                return failf("T10P912R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P912R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249670: T10P9130 singleton 92B (sig 1d1c0000) */
    if ((n) == (334461)) {
        hex_of(pay, paylen, _t17077);
        strcpy(_t17078, _T10P913S0);
        if ((paylen) != (92) || !((strcmp(_t17077, _t17078) == 0))) {
            return failf("T10P9130 const");
        }
        printf("CLOSED T10P9130 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249675: T10P9131 singleton 92B (sig ddee3d00) */
    if ((n) == (334462)) {
        hex_of(pay, paylen, _t17079);
        strcpy(_t17080, _T10P913S1);
        if ((paylen) != (92) || !((strcmp(_t17079, _t17080) == 0))) {
            return failf("T10P9131 const");
        }
        printf("CLOSED T10P9131 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249680: T10P913A: 16x92B sig ddeeed03 const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 */
    if ((334463) <= (n) && (n) <= (334478)) {
        off = (((n) - (334463)));
        if ((paylen) != (92)) {
            return failf("T10P913A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P913A lencode");
        }
        { uint8_t _b10738[8];
        _b10738[0] = (uint8_t)((pay[52]));
        _b10738[1] = (uint8_t)((pay[53]));
        _b10738[2] = (uint8_t)((pay[54]));
        _b10738[3] = (uint8_t)((pay[55]));
        _b10738[4] = (uint8_t)((pay[84]));
        _b10738[5] = (uint8_t)((pay[85]));
        _b10738[6] = (uint8_t)((pay[86]));
        _b10738[7] = (uint8_t)((pay[87]));
        hex_of(_b10738, 8, _t17081); }
        strcpy(_t17082, _T10P913MA[off]);
        if (!((strcmp(_t17081, _t17082) == 0))) {
            return failf("T10P913A mtab");
        }
        for (long _i10739 = 0; _i10739 < _T10P913CA_N; _i10739++) {
            b = _T10P913CA[_i10739][0]; v = _T10P913CA[_i10739][1];
            if (((pay[b])) != (v)) {
                return failf("T10P913A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P913A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249695: T10P913C: 10x92B sig ddee3d00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((334479) <= (n) && (n) <= (334488)) {
        off = (((n) - (334479)));
        if ((paylen) != (92)) {
            return failf("T10P913C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P913C lencode");
        }
        { uint8_t _b10740[4];
        _b10740[0] = (uint8_t)((pay[88]));
        _b10740[1] = (uint8_t)((pay[89]));
        _b10740[2] = (uint8_t)((pay[90]));
        _b10740[3] = (uint8_t)((pay[91]));
        hex_of(_b10740, 4, _t17083); }
        strcpy(_t17084, _T10P913MC[off]);
        if (!((strcmp(_t17083, _t17084) == 0))) {
            return failf("T10P913C mtab");
        }
        for (long _i10741 = 0; _i10741 < _T10P913CC_N; _i10741++) {
            b = _T10P913CC[_i10741][0]; v = _T10P913CC[_i10741][1];
            if (((pay[b])) != (v)) {
                return failf("T10P913C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P913C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249709: T10P913Q: 64x92B sig daedde03 const, raw lencode exact l16, M9 b6,56,57,58,59,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((334489) <= (n) && (n) <= (334552)) {
        off = (((n) - (334489)));
        if ((paylen) != (92)) {
            return failf("T10P913Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P913Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10742[9];
        _b10742[0] = (uint8_t)((pay[6]));
        _b10742[1] = (uint8_t)((pay[56]));
        _b10742[2] = (uint8_t)((pay[57]));
        _b10742[3] = (uint8_t)((pay[58]));
        _b10742[4] = (uint8_t)((pay[59]));
        _b10742[5] = (uint8_t)((pay[84]));
        _b10742[6] = (uint8_t)((pay[85]));
        _b10742[7] = (uint8_t)((pay[86]));
        _b10742[8] = (uint8_t)((pay[87]));
        hex_of(_b10742, 9, _t17085); }
        strcpy(_t17086, _T10P913MQ[m]);
        if (!((strcmp(_t17085, _t17086) == 0))) {
            return failf("T10P913Q mtab");
        }
        { uint8_t _b10743[4];
        _b10743[0] = (uint8_t)((pay[88]));
        _b10743[1] = (uint8_t)((pay[89]));
        _b10743[2] = (uint8_t)((pay[90]));
        _b10743[3] = (uint8_t)((pay[91]));
        hex_of(_b10743, 4, _t17087); }
        strcpy(_t17088, _T10P913RQ[q]);
        if (!((strcmp(_t17087, _t17088) == 0))) {
            return failf("T10P913Q rtab");
        }
        for (long _i10744 = 0; _i10744 < _T10P913CQ_N; _i10744++) {
            b = _T10P913CQ[_i10744][0]; v = _T10P913CQ[_i10744][1];
            if (((pay[b])) != (v)) {
                return failf("T10P913Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P913Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249729: T10P913R: 256x92B sig multi(96) const, raw lencode exact l16, M10 b0,1,10,11,12,13,84,85,86,87 + R9 b6,56,57,58,59,80,81,82,83 by row */
    if ((334553) <= (n) && (n) <= (334808)) {
        off = (((n) - (334553)));
        if ((paylen) != (92)) {
            return failf("T10P913R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P913R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10745[10];
        _b10745[0] = (uint8_t)((pay[0]));
        _b10745[1] = (uint8_t)((pay[1]));
        _b10745[2] = (uint8_t)((pay[10]));
        _b10745[3] = (uint8_t)((pay[11]));
        _b10745[4] = (uint8_t)((pay[12]));
        _b10745[5] = (uint8_t)((pay[13]));
        _b10745[6] = (uint8_t)((pay[84]));
        _b10745[7] = (uint8_t)((pay[85]));
        _b10745[8] = (uint8_t)((pay[86]));
        _b10745[9] = (uint8_t)((pay[87]));
        hex_of(_b10745, 10, _t17089); }
        strcpy(_t17090, _T10P913MR[m]);
        if (!((strcmp(_t17089, _t17090) == 0))) {
            return failf("T10P913R mtab");
        }
        { uint8_t _b10746[9];
        _b10746[0] = (uint8_t)((pay[6]));
        _b10746[1] = (uint8_t)((pay[56]));
        _b10746[2] = (uint8_t)((pay[57]));
        _b10746[3] = (uint8_t)((pay[58]));
        _b10746[4] = (uint8_t)((pay[59]));
        _b10746[5] = (uint8_t)((pay[80]));
        _b10746[6] = (uint8_t)((pay[81]));
        _b10746[7] = (uint8_t)((pay[82]));
        _b10746[8] = (uint8_t)((pay[83]));
        hex_of(_b10746, 9, _t17091); }
        strcpy(_t17092, _T10P913RR[q]);
        if (!((strcmp(_t17091, _t17092) == 0))) {
            return failf("T10P913R rtab");
        }
        for (long _i10747 = 0; _i10747 < _T10P913CR_N; _i10747++) {
            b = _T10P913CR[_i10747][0]; v = _T10P913CR[_i10747][1];
            if (((pay[b])) != (v)) {
                return failf("T10P913R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P913R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249751: T10P9140 singleton 92B (sig 5d210000) */
    if ((n) == (334809)) {
        hex_of(pay, paylen, _t17093);
        strcpy(_t17094, _T10P914S0);
        if ((paylen) != (92) || !((strcmp(_t17093, _t17094) == 0))) {
            return failf("T10P9140 const");
        }
        printf("CLOSED T10P9140 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249756: T10P9141 singleton 92B (sig dca24200) */
    if ((n) == (334810)) {
        hex_of(pay, paylen, _t17095);
        strcpy(_t17096, _T10P914S1);
        if ((paylen) != (92) || !((strcmp(_t17095, _t17096) == 0))) {
            return failf("T10P9141 const");
        }
        printf("CLOSED T10P9141 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249761: T10P914A: 2x92B sig 9c8b2b04 const, raw lencode exact l16, M5 b13,84,85,86,87 */
    if ((334811) <= (n) && (n) <= (334812)) {
        off = (((n) - (334811)));
        if ((paylen) != (92)) {
            return failf("T10P914A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P914A lencode");
        }
        { uint8_t _b10748[5];
        _b10748[0] = (uint8_t)((pay[13]));
        _b10748[1] = (uint8_t)((pay[84]));
        _b10748[2] = (uint8_t)((pay[85]));
        _b10748[3] = (uint8_t)((pay[86]));
        _b10748[4] = (uint8_t)((pay[87]));
        hex_of(_b10748, 5, _t17097); }
        strcpy(_t17098, _T10P914MA[off]);
        if (!((strcmp(_t17097, _t17098) == 0))) {
            return failf("T10P914A mtab");
        }
        for (long _i10749 = 0; _i10749 < _T10P914CA_N; _i10749++) {
            b = _T10P914CA[_i10749][0]; v = _T10P914CA[_i10749][1];
            if (((pay[b])) != (v)) {
                return failf("T10P914A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P914A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249776: T10P914A2: 2x92B sig 1c8c2b04 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((334813) <= (n) && (n) <= (334814)) {
        off = (((n) - (334813)));
        if ((paylen) != (92)) {
            return failf("T10P914A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P914A2 lencode");
        }
        { uint8_t _b10750[6];
        _b10750[0] = (uint8_t)((pay[12]));
        _b10750[1] = (uint8_t)((pay[13]));
        _b10750[2] = (uint8_t)((pay[84]));
        _b10750[3] = (uint8_t)((pay[85]));
        _b10750[4] = (uint8_t)((pay[86]));
        _b10750[5] = (uint8_t)((pay[87]));
        hex_of(_b10750, 6, _t17099); }
        strcpy(_t17100, _T10P914MA2[off]);
        if (!((strcmp(_t17099, _t17100) == 0))) {
            return failf("T10P914A2 mtab");
        }
        for (long _i10751 = 0; _i10751 < _T10P914CA2_N; _i10751++) {
            b = _T10P914CA2[_i10751][0]; v = _T10P914CA2[_i10751][1];
            if (((pay[b])) != (v)) {
                return failf("T10P914A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P914A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249791: T10P914A3: 12x92B sig 5c8c2b04 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 */
    if ((334815) <= (n) && (n) <= (334826)) {
        off = (((n) - (334815)));
        if ((paylen) != (92)) {
            return failf("T10P914A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P914A3 lencode");
        }
        { uint8_t _b10752[8];
        _b10752[0] = (uint8_t)((pay[12]));
        _b10752[1] = (uint8_t)((pay[13]));
        _b10752[2] = (uint8_t)((pay[14]));
        _b10752[3] = (uint8_t)((pay[15]));
        _b10752[4] = (uint8_t)((pay[84]));
        _b10752[5] = (uint8_t)((pay[85]));
        _b10752[6] = (uint8_t)((pay[86]));
        _b10752[7] = (uint8_t)((pay[87]));
        hex_of(_b10752, 8, _t17101); }
        strcpy(_t17102, _T10P914MA3[off]);
        if (!((strcmp(_t17101, _t17102) == 0))) {
            return failf("T10P914A3 mtab");
        }
        for (long _i10753 = 0; _i10753 < _T10P914CA3_N; _i10753++) {
            b = _T10P914CA3[_i10753][0]; v = _T10P914CA3[_i10753][1];
            if (((pay[b])) != (v)) {
                return failf("T10P914A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P914A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249806: T10P914C: 10x92B sig adb84200 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((334827) <= (n) && (n) <= (334836)) {
        off = (((n) - (334827)));
        if ((paylen) != (92)) {
            return failf("T10P914C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P914C lencode");
        }
        { uint8_t _b10754[4];
        _b10754[0] = (uint8_t)((pay[88]));
        _b10754[1] = (uint8_t)((pay[89]));
        _b10754[2] = (uint8_t)((pay[90]));
        _b10754[3] = (uint8_t)((pay[91]));
        hex_of(_b10754, 4, _t17103); }
        strcpy(_t17104, _T10P914MC[off]);
        if (!((strcmp(_t17103, _t17104) == 0))) {
            return failf("T10P914C mtab");
        }
        for (long _i10755 = 0; _i10755 < _T10P914CC_N; _i10755++) {
            b = _T10P914CC[_i10755][0]; v = _T10P914CC[_i10755][1];
            if (((pay[b])) != (v)) {
                return failf("T10P914C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P914C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249820: T10P914Q: 64x92B sig 6d882b04 const, raw lencode exact l16, M8 b24,25,26,27,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((334837) <= (n) && (n) <= (334900)) {
        off = (((n) - (334837)));
        if ((paylen) != (92)) {
            return failf("T10P914Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P914Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10756[8];
        _b10756[0] = (uint8_t)((pay[24]));
        _b10756[1] = (uint8_t)((pay[25]));
        _b10756[2] = (uint8_t)((pay[26]));
        _b10756[3] = (uint8_t)((pay[27]));
        _b10756[4] = (uint8_t)((pay[84]));
        _b10756[5] = (uint8_t)((pay[85]));
        _b10756[6] = (uint8_t)((pay[86]));
        _b10756[7] = (uint8_t)((pay[87]));
        hex_of(_b10756, 8, _t17105); }
        strcpy(_t17106, _T10P914MQ[m]);
        if (!((strcmp(_t17105, _t17106) == 0))) {
            return failf("T10P914Q mtab");
        }
        { uint8_t _b10757[4];
        _b10757[0] = (uint8_t)((pay[88]));
        _b10757[1] = (uint8_t)((pay[89]));
        _b10757[2] = (uint8_t)((pay[90]));
        _b10757[3] = (uint8_t)((pay[91]));
        hex_of(_b10757, 4, _t17107); }
        strcpy(_t17108, _T10P914RQ[q]);
        if (!((strcmp(_t17107, _t17108) == 0))) {
            return failf("T10P914Q rtab");
        }
        for (long _i10758 = 0; _i10758 < _T10P914CQ_N; _i10758++) {
            b = _T10P914CQ[_i10758][0]; v = _T10P914CQ[_i10758][1];
            if (((pay[b])) != (v)) {
                return failf("T10P914Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P914Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249839: T10P914R: 256x92B sig ed86b842 const, raw lencode exact l16, M9 b32,33,34,35,36,84,85,86,87 + R8 b24,25,26,27,80,81,82,83 by row */
    if ((334901) <= (n) && (n) <= (335156)) {
        off = (((n) - (334901)));
        if ((paylen) != (92)) {
            return failf("T10P914R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P914R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10759[9];
        _b10759[0] = (uint8_t)((pay[32]));
        _b10759[1] = (uint8_t)((pay[33]));
        _b10759[2] = (uint8_t)((pay[34]));
        _b10759[3] = (uint8_t)((pay[35]));
        _b10759[4] = (uint8_t)((pay[36]));
        _b10759[5] = (uint8_t)((pay[84]));
        _b10759[6] = (uint8_t)((pay[85]));
        _b10759[7] = (uint8_t)((pay[86]));
        _b10759[8] = (uint8_t)((pay[87]));
        hex_of(_b10759, 9, _t17109); }
        strcpy(_t17110, _T10P914MR[m]);
        if (!((strcmp(_t17109, _t17110) == 0))) {
            return failf("T10P914R mtab");
        }
        { uint8_t _b10760[8];
        _b10760[0] = (uint8_t)((pay[24]));
        _b10760[1] = (uint8_t)((pay[25]));
        _b10760[2] = (uint8_t)((pay[26]));
        _b10760[3] = (uint8_t)((pay[27]));
        _b10760[4] = (uint8_t)((pay[80]));
        _b10760[5] = (uint8_t)((pay[81]));
        _b10760[6] = (uint8_t)((pay[82]));
        _b10760[7] = (uint8_t)((pay[83]));
        hex_of(_b10760, 8, _t17111); }
        strcpy(_t17112, _T10P914RR[q]);
        if (!((strcmp(_t17111, _t17112) == 0))) {
            return failf("T10P914R rtab");
        }
        for (long _i10761 = 0; _i10761 < _T10P914CR_N; _i10761++) {
            b = _T10P914CR[_i10761][0]; v = _T10P914CR[_i10761][1];
            if (((pay[b])) != (v)) {
                return failf("T10P914R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P914R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249860: T10P9150 singleton 92B (sig 6d210000) */
    if ((n) == (335157)) {
        hex_of(pay, paylen, _t17113);
        strcpy(_t17114, _T10P915S0);
        if ((paylen) != (92) || !((strcmp(_t17113, _t17114) == 0))) {
            return failf("T10P9150 const");
        }
        printf("CLOSED T10P9150 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249865: T10P9151 singleton 92B (sig edf34100) */
    if ((n) == (335158)) {
        hex_of(pay, paylen, _t17115);
        strcpy(_t17116, _T10P915S1);
        if ((paylen) != (92) || !((strcmp(_t17115, _t17116) == 0))) {
            return failf("T10P9151 const");
        }
        printf("CLOSED T10P9151 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249870: T10P915A: 16x92B sig ed064e04 const, raw lencode exact l16, M6 b36,37,84,85,86,87 */
    if ((335159) <= (n) && (n) <= (335174)) {
        off = (((n) - (335159)));
        if ((paylen) != (92)) {
            return failf("T10P915A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P915A lencode");
        }
        { uint8_t _b10762[6];
        _b10762[0] = (uint8_t)((pay[36]));
        _b10762[1] = (uint8_t)((pay[37]));
        _b10762[2] = (uint8_t)((pay[84]));
        _b10762[3] = (uint8_t)((pay[85]));
        _b10762[4] = (uint8_t)((pay[86]));
        _b10762[5] = (uint8_t)((pay[87]));
        hex_of(_b10762, 6, _t17117); }
        strcpy(_t17118, _T10P915MA[off]);
        if (!((strcmp(_t17117, _t17118) == 0))) {
            return failf("T10P915A mtab");
        }
        for (long _i10763 = 0; _i10763 < _T10P915CA_N; _i10763++) {
            b = _T10P915CA[_i10763][0]; v = _T10P915CA[_i10763][1];
            if (((pay[b])) != (v)) {
                return failf("T10P915A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P915A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249885: T10P915C: 10x92B sig 2dda4200 const, raw lencode exact l16, M5 b38,88,89,90,91 */
    if ((335175) <= (n) && (n) <= (335184)) {
        off = (((n) - (335175)));
        if ((paylen) != (92)) {
            return failf("T10P915C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P915C lencode");
        }
        { uint8_t _b10764[5];
        _b10764[0] = (uint8_t)((pay[38]));
        _b10764[1] = (uint8_t)((pay[88]));
        _b10764[2] = (uint8_t)((pay[89]));
        _b10764[3] = (uint8_t)((pay[90]));
        _b10764[4] = (uint8_t)((pay[91]));
        hex_of(_b10764, 5, _t17119); }
        strcpy(_t17120, _T10P915MC[off]);
        if (!((strcmp(_t17119, _t17120) == 0))) {
            return failf("T10P915C mtab");
        }
        for (long _i10765 = 0; _i10765 < _T10P915CC_N; _i10765++) {
            b = _T10P915CC[_i10765][0]; v = _T10P915CC[_i10765][1];
            if (((pay[b])) != (v)) {
                return failf("T10P915C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P915C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249900: T10P915Q: 64x92B sig ed064e04 const, raw lencode exact l16, M9 b44,45,46,47,48,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((335185) <= (n) && (n) <= (335248)) {
        off = (((n) - (335185)));
        if ((paylen) != (92)) {
            return failf("T10P915Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P915Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10766[9];
        _b10766[0] = (uint8_t)((pay[44]));
        _b10766[1] = (uint8_t)((pay[45]));
        _b10766[2] = (uint8_t)((pay[46]));
        _b10766[3] = (uint8_t)((pay[47]));
        _b10766[4] = (uint8_t)((pay[48]));
        _b10766[5] = (uint8_t)((pay[84]));
        _b10766[6] = (uint8_t)((pay[85]));
        _b10766[7] = (uint8_t)((pay[86]));
        _b10766[8] = (uint8_t)((pay[87]));
        hex_of(_b10766, 9, _t17121); }
        strcpy(_t17122, _T10P915MQ[m]);
        if (!((strcmp(_t17121, _t17122) == 0))) {
            return failf("T10P915Q mtab");
        }
        { uint8_t _b10767[4];
        _b10767[0] = (uint8_t)((pay[88]));
        _b10767[1] = (uint8_t)((pay[89]));
        _b10767[2] = (uint8_t)((pay[90]));
        _b10767[3] = (uint8_t)((pay[91]));
        hex_of(_b10767, 4, _t17123); }
        strcpy(_t17124, _T10P915RQ[q]);
        if (!((strcmp(_t17123, _t17124) == 0))) {
            return failf("T10P915Q rtab");
        }
        for (long _i10768 = 0; _i10768 < _T10P915CQ_N; _i10768++) {
            b = _T10P915CQ[_i10768][0]; v = _T10P915CQ[_i10768][1];
            if (((pay[b])) != (v)) {
                return failf("T10P915Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P915Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249920: T10P915R: 256x92B sig ed064e40 const, raw lencode exact l16, M9 b51,52,53,54,55,84,85,86,87 + R9 b44,45,46,47,48,80,81,82,83 by row */
    if ((335249) <= (n) && (n) <= (335504)) {
        off = (((n) - (335249)));
        if ((paylen) != (92)) {
            return failf("T10P915R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P915R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10769[9];
        _b10769[0] = (uint8_t)((pay[51]));
        _b10769[1] = (uint8_t)((pay[52]));
        _b10769[2] = (uint8_t)((pay[53]));
        _b10769[3] = (uint8_t)((pay[54]));
        _b10769[4] = (uint8_t)((pay[55]));
        _b10769[5] = (uint8_t)((pay[84]));
        _b10769[6] = (uint8_t)((pay[85]));
        _b10769[7] = (uint8_t)((pay[86]));
        _b10769[8] = (uint8_t)((pay[87]));
        hex_of(_b10769, 9, _t17125); }
        strcpy(_t17126, _T10P915MR[m]);
        if (!((strcmp(_t17125, _t17126) == 0))) {
            return failf("T10P915R mtab");
        }
        { uint8_t _b10770[9];
        _b10770[0] = (uint8_t)((pay[44]));
        _b10770[1] = (uint8_t)((pay[45]));
        _b10770[2] = (uint8_t)((pay[46]));
        _b10770[3] = (uint8_t)((pay[47]));
        _b10770[4] = (uint8_t)((pay[48]));
        _b10770[5] = (uint8_t)((pay[80]));
        _b10770[6] = (uint8_t)((pay[81]));
        _b10770[7] = (uint8_t)((pay[82]));
        _b10770[8] = (uint8_t)((pay[83]));
        hex_of(_b10770, 9, _t17127); }
        strcpy(_t17128, _T10P915RR[q]);
        if (!((strcmp(_t17127, _t17128) == 0))) {
            return failf("T10P915R rtab");
        }
        for (long _i10771 = 0; _i10771 < _T10P915CR_N; _i10771++) {
            b = _T10P915CR[_i10771][0]; v = _T10P915CR[_i10771][1];
            if (((pay[b])) != (v)) {
                return failf("T10P915R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P915R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249942: T10P9160 singleton 92B (sig ad200000) */
    if ((n) == (335505)) {
        hex_of(pay, paylen, _t17129);
        strcpy(_t17130, _T10P916S0);
        if ((paylen) != (92) || !((strcmp(_t17129, _t17130) == 0))) {
            return failf("T10P9160 const");
        }
        printf("CLOSED T10P9160 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T249947: T10P9161 singleton 92B (sig 2dda4200) */
    if ((n) == (335506)) {
        hex_of(pay, paylen, _t17131);
        strcpy(_t17132, _T10P916S1);
        if ((paylen) != (92) || !((strcmp(_t17131, _t17132) == 0))) {
            return failf("T10P9161 const");
        }
        printf("CLOSED T10P9161 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T249952: T10P916A: 16x92B sig dfa22d04 const, raw lencode exact l16, M8 b56,57,58,59,84,85,86,87 */
    if ((335507) <= (n) && (n) <= (335522)) {
        off = (((n) - (335507)));
        if ((paylen) != (92)) {
            return failf("T10P916A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916A lencode");
        }
        { uint8_t _b10772[8];
        _b10772[0] = (uint8_t)((pay[56]));
        _b10772[1] = (uint8_t)((pay[57]));
        _b10772[2] = (uint8_t)((pay[58]));
        _b10772[3] = (uint8_t)((pay[59]));
        _b10772[4] = (uint8_t)((pay[84]));
        _b10772[5] = (uint8_t)((pay[85]));
        _b10772[6] = (uint8_t)((pay[86]));
        _b10772[7] = (uint8_t)((pay[87]));
        hex_of(_b10772, 8, _t17133); }
        strcpy(_t17134, _T10P916MA[off]);
        if (!((strcmp(_t17133, _t17134) == 0))) {
            return failf("T10P916A mtab");
        }
        for (long _i10773 = 0; _i10773 < _T10P916CA_N; _i10773++) {
            b = _T10P916CA[_i10773][0]; v = _T10P916CA[_i10773][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249967: T10P916C: 10x92B sig fe5b4100 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((335523) <= (n) && (n) <= (335532)) {
        off = (((n) - (335523)));
        if ((paylen) != (92)) {
            return failf("T10P916C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916C lencode");
        }
        { uint8_t _b10774[5];
        _b10774[0] = (uint8_t)((pay[56]));
        _b10774[1] = (uint8_t)((pay[88]));
        _b10774[2] = (uint8_t)((pay[89]));
        _b10774[3] = (uint8_t)((pay[90]));
        _b10774[4] = (uint8_t)((pay[91]));
        hex_of(_b10774, 5, _t17135); }
        strcpy(_t17136, _T10P916MC[off]);
        if (!((strcmp(_t17135, _t17136) == 0))) {
            return failf("T10P916C mtab");
        }
        for (long _i10775 = 0; _i10775 < _T10P916CC_N; _i10775++) {
            b = _T10P916CC[_i10775][0]; v = _T10P916CC[_i10775][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249982: T10P916Q: 2x92B sig 9e691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335533) <= (n) && (n) <= (335534)) {
        off = (((n) - (335533)));
        if ((paylen) != (92)) {
            return failf("T10P916Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q lencode");
        }
        { uint8_t _b10776[6];
        _b10776[0] = (uint8_t)((pay[10]));
        _b10776[1] = (uint8_t)((pay[11]));
        _b10776[2] = (uint8_t)((pay[84]));
        _b10776[3] = (uint8_t)((pay[85]));
        _b10776[4] = (uint8_t)((pay[86]));
        _b10776[5] = (uint8_t)((pay[87]));
        hex_of(_b10776, 6, _t17137); }
        strcpy(_t17138, _T10P916MQ[off]);
        if (!((strcmp(_t17137, _t17138) == 0))) {
            return failf("T10P916Q mtab");
        }
        for (long _i10777 = 0; _i10777 < _T10P916CQ_N; _i10777++) {
            b = _T10P916CQ[_i10777][0]; v = _T10P916CQ[_i10777][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T249997: T10P916Q2: 6x92B sig be691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335535) <= (n) && (n) <= (335540)) {
        off = (((n) - (335535)));
        if ((paylen) != (92)) {
            return failf("T10P916Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q2 lencode");
        }
        { uint8_t _b10778[6];
        _b10778[0] = (uint8_t)((pay[10]));
        _b10778[1] = (uint8_t)((pay[11]));
        _b10778[2] = (uint8_t)((pay[84]));
        _b10778[3] = (uint8_t)((pay[85]));
        _b10778[4] = (uint8_t)((pay[86]));
        _b10778[5] = (uint8_t)((pay[87]));
        hex_of(_b10778, 6, _t17139); }
        strcpy(_t17140, _T10P916MQ2[off]);
        if (!((strcmp(_t17139, _t17140) == 0))) {
            return failf("T10P916Q2 mtab");
        }
        for (long _i10779 = 0; _i10779 < _T10P916CQ2_N; _i10779++) {
            b = _T10P916CQ2[_i10779][0]; v = _T10P916CQ2[_i10779][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250012: T10P916Q3: 8x92B sig 3e611104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335541) <= (n) && (n) <= (335548)) {
        off = (((n) - (335541)));
        if ((paylen) != (92)) {
            return failf("T10P916Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q3 lencode");
        }
        { uint8_t _b10780[6];
        _b10780[0] = (uint8_t)((pay[10]));
        _b10780[1] = (uint8_t)((pay[11]));
        _b10780[2] = (uint8_t)((pay[84]));
        _b10780[3] = (uint8_t)((pay[85]));
        _b10780[4] = (uint8_t)((pay[86]));
        _b10780[5] = (uint8_t)((pay[87]));
        hex_of(_b10780, 6, _t17141); }
        strcpy(_t17142, _T10P916MQ3[off]);
        if (!((strcmp(_t17141, _t17142) == 0))) {
            return failf("T10P916Q3 mtab");
        }
        for (long _i10781 = 0; _i10781 < _T10P916CQ3_N; _i10781++) {
            b = _T10P916CQ3[_i10781][0]; v = _T10P916CQ3[_i10781][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250027: T10P916Q4: 2x92B sig 9e691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335549) <= (n) && (n) <= (335550)) {
        off = (((n) - (335549)));
        if ((paylen) != (92)) {
            return failf("T10P916Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q4 lencode");
        }
        { uint8_t _b10782[6];
        _b10782[0] = (uint8_t)((pay[10]));
        _b10782[1] = (uint8_t)((pay[11]));
        _b10782[2] = (uint8_t)((pay[84]));
        _b10782[3] = (uint8_t)((pay[85]));
        _b10782[4] = (uint8_t)((pay[86]));
        _b10782[5] = (uint8_t)((pay[87]));
        hex_of(_b10782, 6, _t17143); }
        strcpy(_t17144, _T10P916MQ4[off]);
        if (!((strcmp(_t17143, _t17144) == 0))) {
            return failf("T10P916Q4 mtab");
        }
        for (long _i10783 = 0; _i10783 < _T10P916CQ4_N; _i10783++) {
            b = _T10P916CQ4[_i10783][0]; v = _T10P916CQ4[_i10783][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250042: T10P916Q5: 6x92B sig be691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335551) <= (n) && (n) <= (335556)) {
        off = (((n) - (335551)));
        if ((paylen) != (92)) {
            return failf("T10P916Q5 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q5 lencode");
        }
        { uint8_t _b10784[6];
        _b10784[0] = (uint8_t)((pay[10]));
        _b10784[1] = (uint8_t)((pay[11]));
        _b10784[2] = (uint8_t)((pay[84]));
        _b10784[3] = (uint8_t)((pay[85]));
        _b10784[4] = (uint8_t)((pay[86]));
        _b10784[5] = (uint8_t)((pay[87]));
        hex_of(_b10784, 6, _t17145); }
        strcpy(_t17146, _T10P916MQ5[off]);
        if (!((strcmp(_t17145, _t17146) == 0))) {
            return failf("T10P916Q5 mtab");
        }
        for (long _i10785 = 0; _i10785 < _T10P916CQ5_N; _i10785++) {
            b = _T10P916CQ5[_i10785][0]; v = _T10P916CQ5[_i10785][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q5 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q5 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250057: T10P916Q6: 8x92B sig 3e611104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335557) <= (n) && (n) <= (335564)) {
        off = (((n) - (335557)));
        if ((paylen) != (92)) {
            return failf("T10P916Q6 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q6 lencode");
        }
        { uint8_t _b10786[6];
        _b10786[0] = (uint8_t)((pay[10]));
        _b10786[1] = (uint8_t)((pay[11]));
        _b10786[2] = (uint8_t)((pay[84]));
        _b10786[3] = (uint8_t)((pay[85]));
        _b10786[4] = (uint8_t)((pay[86]));
        _b10786[5] = (uint8_t)((pay[87]));
        hex_of(_b10786, 6, _t17147); }
        strcpy(_t17148, _T10P916MQ6[off]);
        if (!((strcmp(_t17147, _t17148) == 0))) {
            return failf("T10P916Q6 mtab");
        }
        for (long _i10787 = 0; _i10787 < _T10P916CQ6_N; _i10787++) {
            b = _T10P916CQ6[_i10787][0]; v = _T10P916CQ6[_i10787][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q6 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q6 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250072: T10P916Q7: 2x92B sig 9e691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335565) <= (n) && (n) <= (335566)) {
        off = (((n) - (335565)));
        if ((paylen) != (92)) {
            return failf("T10P916Q7 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q7 lencode");
        }
        { uint8_t _b10788[6];
        _b10788[0] = (uint8_t)((pay[10]));
        _b10788[1] = (uint8_t)((pay[11]));
        _b10788[2] = (uint8_t)((pay[84]));
        _b10788[3] = (uint8_t)((pay[85]));
        _b10788[4] = (uint8_t)((pay[86]));
        _b10788[5] = (uint8_t)((pay[87]));
        hex_of(_b10788, 6, _t17149); }
        strcpy(_t17150, _T10P916MQ7[off]);
        if (!((strcmp(_t17149, _t17150) == 0))) {
            return failf("T10P916Q7 mtab");
        }
        for (long _i10789 = 0; _i10789 < _T10P916CQ7_N; _i10789++) {
            b = _T10P916CQ7[_i10789][0]; v = _T10P916CQ7[_i10789][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q7 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q7 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250087: T10P916Q8: 6x92B sig be691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335567) <= (n) && (n) <= (335572)) {
        off = (((n) - (335567)));
        if ((paylen) != (92)) {
            return failf("T10P916Q8 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q8 lencode");
        }
        { uint8_t _b10790[6];
        _b10790[0] = (uint8_t)((pay[10]));
        _b10790[1] = (uint8_t)((pay[11]));
        _b10790[2] = (uint8_t)((pay[84]));
        _b10790[3] = (uint8_t)((pay[85]));
        _b10790[4] = (uint8_t)((pay[86]));
        _b10790[5] = (uint8_t)((pay[87]));
        hex_of(_b10790, 6, _t17151); }
        strcpy(_t17152, _T10P916MQ8[off]);
        if (!((strcmp(_t17151, _t17152) == 0))) {
            return failf("T10P916Q8 mtab");
        }
        for (long _i10791 = 0; _i10791 < _T10P916CQ8_N; _i10791++) {
            b = _T10P916CQ8[_i10791][0]; v = _T10P916CQ8[_i10791][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q8 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q8 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250102: T10P916Q9: 8x92B sig 3e611104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335573) <= (n) && (n) <= (335580)) {
        off = (((n) - (335573)));
        if ((paylen) != (92)) {
            return failf("T10P916Q9 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q9 lencode");
        }
        { uint8_t _b10792[6];
        _b10792[0] = (uint8_t)((pay[10]));
        _b10792[1] = (uint8_t)((pay[11]));
        _b10792[2] = (uint8_t)((pay[84]));
        _b10792[3] = (uint8_t)((pay[85]));
        _b10792[4] = (uint8_t)((pay[86]));
        _b10792[5] = (uint8_t)((pay[87]));
        hex_of(_b10792, 6, _t17153); }
        strcpy(_t17154, _T10P916MQ9[off]);
        if (!((strcmp(_t17153, _t17154) == 0))) {
            return failf("T10P916Q9 mtab");
        }
        for (long _i10793 = 0; _i10793 < _T10P916CQ9_N; _i10793++) {
            b = _T10P916CQ9[_i10793][0]; v = _T10P916CQ9[_i10793][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q9 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q9 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250117: T10P916Q10: 2x92B sig 9e691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335581) <= (n) && (n) <= (335582)) {
        off = (((n) - (335581)));
        if ((paylen) != (92)) {
            return failf("T10P916Q10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q10 lencode");
        }
        { uint8_t _b10794[6];
        _b10794[0] = (uint8_t)((pay[10]));
        _b10794[1] = (uint8_t)((pay[11]));
        _b10794[2] = (uint8_t)((pay[84]));
        _b10794[3] = (uint8_t)((pay[85]));
        _b10794[4] = (uint8_t)((pay[86]));
        _b10794[5] = (uint8_t)((pay[87]));
        hex_of(_b10794, 6, _t17155); }
        strcpy(_t17156, _T10P916MQ10[off]);
        if (!((strcmp(_t17155, _t17156) == 0))) {
            return failf("T10P916Q10 mtab");
        }
        for (long _i10795 = 0; _i10795 < _T10P916CQ10_N; _i10795++) {
            b = _T10P916CQ10[_i10795][0]; v = _T10P916CQ10[_i10795][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250132: T10P916Q11: 6x92B sig be691104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335583) <= (n) && (n) <= (335588)) {
        off = (((n) - (335583)));
        if ((paylen) != (92)) {
            return failf("T10P916Q11 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q11 lencode");
        }
        { uint8_t _b10796[6];
        _b10796[0] = (uint8_t)((pay[10]));
        _b10796[1] = (uint8_t)((pay[11]));
        _b10796[2] = (uint8_t)((pay[84]));
        _b10796[3] = (uint8_t)((pay[85]));
        _b10796[4] = (uint8_t)((pay[86]));
        _b10796[5] = (uint8_t)((pay[87]));
        hex_of(_b10796, 6, _t17157); }
        strcpy(_t17158, _T10P916MQ11[off]);
        if (!((strcmp(_t17157, _t17158) == 0))) {
            return failf("T10P916Q11 mtab");
        }
        for (long _i10797 = 0; _i10797 < _T10P916CQ11_N; _i10797++) {
            b = _T10P916CQ11[_i10797][0]; v = _T10P916CQ11[_i10797][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q11 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q11 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250147: T10P916Q12: 8x92B sig 3e611104 const, raw lencode exact l16, M6 b10,11,84,85,86,87 */
    if ((335589) <= (n) && (n) <= (335596)) {
        off = (((n) - (335589)));
        if ((paylen) != (92)) {
            return failf("T10P916Q12 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916Q12 lencode");
        }
        { uint8_t _b10798[6];
        _b10798[0] = (uint8_t)((pay[10]));
        _b10798[1] = (uint8_t)((pay[11]));
        _b10798[2] = (uint8_t)((pay[84]));
        _b10798[3] = (uint8_t)((pay[85]));
        _b10798[4] = (uint8_t)((pay[86]));
        _b10798[5] = (uint8_t)((pay[87]));
        hex_of(_b10798, 6, _t17159); }
        strcpy(_t17160, _T10P916MQ12[off]);
        if (!((strcmp(_t17159, _t17160) == 0))) {
            return failf("T10P916Q12 mtab");
        }
        for (long _i10799 = 0; _i10799 < _T10P916CQ12_N; _i10799++) {
            b = _T10P916CQ12[_i10799][0]; v = _T10P916CQ12[_i10799][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916Q12 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916Q12 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250162: T10P916R: 256x92B sig multi(3) const, raw lencode exact l16, M8 b16,17,18,19,80,81,82,83 + R10 b0,1,10,11,12,13,84,85,86,87 by row */
    if ((335597) <= (n) && (n) <= (335852)) {
        off = (((n) - (335597)));
        if ((paylen) != (92)) {
            return failf("T10P916R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P916R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10800[8];
        _b10800[0] = (uint8_t)((pay[16]));
        _b10800[1] = (uint8_t)((pay[17]));
        _b10800[2] = (uint8_t)((pay[18]));
        _b10800[3] = (uint8_t)((pay[19]));
        _b10800[4] = (uint8_t)((pay[80]));
        _b10800[5] = (uint8_t)((pay[81]));
        _b10800[6] = (uint8_t)((pay[82]));
        _b10800[7] = (uint8_t)((pay[83]));
        hex_of(_b10800, 8, _t17161); }
        strcpy(_t17162, _T10P916MR[m]);
        if (!((strcmp(_t17161, _t17162) == 0))) {
            return failf("T10P916R mtab");
        }
        { uint8_t _b10801[10];
        _b10801[0] = (uint8_t)((pay[0]));
        _b10801[1] = (uint8_t)((pay[1]));
        _b10801[2] = (uint8_t)((pay[10]));
        _b10801[3] = (uint8_t)((pay[11]));
        _b10801[4] = (uint8_t)((pay[12]));
        _b10801[5] = (uint8_t)((pay[13]));
        _b10801[6] = (uint8_t)((pay[84]));
        _b10801[7] = (uint8_t)((pay[85]));
        _b10801[8] = (uint8_t)((pay[86]));
        _b10801[9] = (uint8_t)((pay[87]));
        hex_of(_b10801, 10, _t17163); }
        strcpy(_t17164, _T10P916RR[q]);
        if (!((strcmp(_t17163, _t17164) == 0))) {
            return failf("T10P916R rtab");
        }
        for (long _i10802 = 0; _i10802 < _T10P916CR_N; _i10802++) {
            b = _T10P916CR[_i10802][0]; v = _T10P916CR[_i10802][1];
            if (((pay[b])) != (v)) {
                return failf("T10P916R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P916R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250183: T10P9170 singleton 92B (sig 5b410000) */
    if ((n) == (335853)) {
        hex_of(pay, paylen, _t17165);
        strcpy(_t17166, _T10P917S0);
        if ((paylen) != (92) || !((strcmp(_t17165, _t17166) == 0))) {
            return failf("T10P9170 const");
        }
        printf("CLOSED T10P9170 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250188: T10P9171 singleton 92B (sig 81378200) */
    if ((n) == (335854)) {
        hex_of(pay, paylen, _t17167);
        strcpy(_t17168, _T10P917S1);
        if ((paylen) != (92) || !((strcmp(_t17167, _t17168) == 0))) {
            return failf("T10P9171 const");
        }
        printf("CLOSED T10P9171 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250193: T10P917A: 16x92B sig 81792308 const, raw lencode exact l16, M9 b24,25,26,27,28,84,85,86,87 */
    if ((335855) <= (n) && (n) <= (335870)) {
        off = (((n) - (335855)));
        if ((paylen) != (92)) {
            return failf("T10P917A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P917A lencode");
        }
        { uint8_t _b10803[9];
        _b10803[0] = (uint8_t)((pay[24]));
        _b10803[1] = (uint8_t)((pay[25]));
        _b10803[2] = (uint8_t)((pay[26]));
        _b10803[3] = (uint8_t)((pay[27]));
        _b10803[4] = (uint8_t)((pay[28]));
        _b10803[5] = (uint8_t)((pay[84]));
        _b10803[6] = (uint8_t)((pay[85]));
        _b10803[7] = (uint8_t)((pay[86]));
        _b10803[8] = (uint8_t)((pay[87]));
        hex_of(_b10803, 9, _t17169); }
        strcpy(_t17170, _T10P917MA[off]);
        if (!((strcmp(_t17169, _t17170) == 0))) {
            return failf("T10P917A mtab");
        }
        for (long _i10804 = 0; _i10804 < _T10P917CA_N; _i10804++) {
            b = _T10P917CA[_i10804][0]; v = _T10P917CA[_i10804][1];
            if (((pay[b])) != (v)) {
                return failf("T10P917A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P917A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250209: T10P917C: 10x92B sig 81378200 const, raw lencode exact l16, M5 b24,88,89,90,91 */
    if ((335871) <= (n) && (n) <= (335880)) {
        off = (((n) - (335871)));
        if ((paylen) != (92)) {
            return failf("T10P917C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P917C lencode");
        }
        { uint8_t _b10805[5];
        _b10805[0] = (uint8_t)((pay[24]));
        _b10805[1] = (uint8_t)((pay[88]));
        _b10805[2] = (uint8_t)((pay[89]));
        _b10805[3] = (uint8_t)((pay[90]));
        _b10805[4] = (uint8_t)((pay[91]));
        hex_of(_b10805, 5, _t17171); }
        strcpy(_t17172, _T10P917MC[off]);
        if (!((strcmp(_t17171, _t17172) == 0))) {
            return failf("T10P917C mtab");
        }
        for (long _i10806 = 0; _i10806 < _T10P917CC_N; _i10806++) {
            b = _T10P917CC[_i10806][0]; v = _T10P917CC[_i10806][1];
            if (((pay[b])) != (v)) {
                return failf("T10P917C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P917C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250224: T10P917Q: 64x92B sig 8183cb09 const, raw lencode exact l16, M6 b32,33,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((335881) <= (n) && (n) <= (335944)) {
        off = (((n) - (335881)));
        if ((paylen) != (92)) {
            return failf("T10P917Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P917Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10807[6];
        _b10807[0] = (uint8_t)((pay[32]));
        _b10807[1] = (uint8_t)((pay[33]));
        _b10807[2] = (uint8_t)((pay[84]));
        _b10807[3] = (uint8_t)((pay[85]));
        _b10807[4] = (uint8_t)((pay[86]));
        _b10807[5] = (uint8_t)((pay[87]));
        hex_of(_b10807, 6, _t17173); }
        strcpy(_t17174, _T10P917MQ[m]);
        if (!((strcmp(_t17173, _t17174) == 0))) {
            return failf("T10P917Q mtab");
        }
        { uint8_t _b10808[4];
        _b10808[0] = (uint8_t)((pay[88]));
        _b10808[1] = (uint8_t)((pay[89]));
        _b10808[2] = (uint8_t)((pay[90]));
        _b10808[3] = (uint8_t)((pay[91]));
        hex_of(_b10808, 4, _t17175); }
        strcpy(_t17176, _T10P917RQ[q]);
        if (!((strcmp(_t17175, _t17176) == 0))) {
            return failf("T10P917Q rtab");
        }
        for (long _i10809 = 0; _i10809 < _T10P917CQ_N; _i10809++) {
            b = _T10P917CQ[_i10809][0]; v = _T10P917CQ[_i10809][1];
            if (((pay[b])) != (v)) {
                return failf("T10P917Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P917Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250243: T10P917R: 256x92B sig 8183cb89 const, raw lencode exact l16, M7 b32,38,39,80,81,82,83 + R7 b24,25,31,84,85,86,87 by row */
    if ((335945) <= (n) && (n) <= (336200)) {
        off = (((n) - (335945)));
        if ((paylen) != (92)) {
            return failf("T10P917R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P917R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10810[7];
        _b10810[0] = (uint8_t)((pay[32]));
        _b10810[1] = (uint8_t)((pay[38]));
        _b10810[2] = (uint8_t)((pay[39]));
        _b10810[3] = (uint8_t)((pay[80]));
        _b10810[4] = (uint8_t)((pay[81]));
        _b10810[5] = (uint8_t)((pay[82]));
        _b10810[6] = (uint8_t)((pay[83]));
        hex_of(_b10810, 7, _t17177); }
        strcpy(_t17178, _T10P917MR[m]);
        if (!((strcmp(_t17177, _t17178) == 0))) {
            return failf("T10P917R mtab");
        }
        { uint8_t _b10811[7];
        _b10811[0] = (uint8_t)((pay[24]));
        _b10811[1] = (uint8_t)((pay[25]));
        _b10811[2] = (uint8_t)((pay[31]));
        _b10811[3] = (uint8_t)((pay[84]));
        _b10811[4] = (uint8_t)((pay[85]));
        _b10811[5] = (uint8_t)((pay[86]));
        _b10811[6] = (uint8_t)((pay[87]));
        hex_of(_b10811, 7, _t17179); }
        strcpy(_t17180, _T10P917RR[q]);
        if (!((strcmp(_t17179, _t17180) == 0))) {
            return failf("T10P917R rtab");
        }
        for (long _i10812 = 0; _i10812 < _T10P917CR_N; _i10812++) {
            b = _T10P917CR[_i10812][0]; v = _T10P917CR[_i10812][1];
            if (((pay[b])) != (v)) {
                return failf("T10P917R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P917R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250263: T10P9180 singleton 92B (sig 01410000) */
    if ((n) == (336201)) {
        hex_of(pay, paylen, _t17181);
        strcpy(_t17182, _T10P918S0);
        if ((paylen) != (92) || !((strcmp(_t17181, _t17182) == 0))) {
            return failf("T10P9180 const");
        }
        printf("CLOSED T10P9180 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250268: T10P9181 singleton 92B (sig 012f8400) */
    if ((n) == (336202)) {
        hex_of(pay, paylen, _t17183);
        strcpy(_t17184, _T10P918S1);
        if ((paylen) != (92) || !((strcmp(_t17183, _t17184) == 0))) {
            return failf("T10P9181 const");
        }
        printf("CLOSED T10P9181 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250273: T10P918A: 16x92B sig 81414c0a const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 */
    if ((336203) <= (n) && (n) <= (336218)) {
        off = (((n) - (336203)));
        if ((paylen) != (92)) {
            return failf("T10P918A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P918A lencode");
        }
        { uint8_t _b10813[7];
        _b10813[0] = (uint8_t)((pay[44]));
        _b10813[1] = (uint8_t)((pay[45]));
        _b10813[2] = (uint8_t)((pay[46]));
        _b10813[3] = (uint8_t)((pay[84]));
        _b10813[4] = (uint8_t)((pay[85]));
        _b10813[5] = (uint8_t)((pay[86]));
        _b10813[6] = (uint8_t)((pay[87]));
        hex_of(_b10813, 7, _t17185); }
        strcpy(_t17186, _T10P918MA[off]);
        if (!((strcmp(_t17185, _t17186) == 0))) {
            return failf("T10P918A mtab");
        }
        for (long _i10814 = 0; _i10814 < _T10P918CA_N; _i10814++) {
            b = _T10P918CA[_i10814][0]; v = _T10P918CA[_i10814][1];
            if (((pay[b])) != (v)) {
                return failf("T10P918A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P918A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250288: T10P918C: 10x92B sig 012f8400 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((336219) <= (n) && (n) <= (336228)) {
        off = (((n) - (336219)));
        if ((paylen) != (92)) {
            return failf("T10P918C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P918C lencode");
        }
        { uint8_t _b10815[4];
        _b10815[0] = (uint8_t)((pay[88]));
        _b10815[1] = (uint8_t)((pay[89]));
        _b10815[2] = (uint8_t)((pay[90]));
        _b10815[3] = (uint8_t)((pay[91]));
        hex_of(_b10815, 4, _t17187); }
        strcpy(_t17188, _T10P918MC[off]);
        if (!((strcmp(_t17187, _t17188) == 0))) {
            return failf("T10P918C mtab");
        }
        for (long _i10816 = 0; _i10816 < _T10P918CC_N; _i10816++) {
            b = _T10P918CC[_i10816][0]; v = _T10P918CC[_i10816][1];
            if (((pay[b])) != (v)) {
                return failf("T10P918C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P918C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250302: T10P918Q: 64x92B sig 81414c0a const, raw lencode exact l16, M10 b42,43,52,53,54,55,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((336229) <= (n) && (n) <= (336292)) {
        off = (((n) - (336229)));
        if ((paylen) != (92)) {
            return failf("T10P918Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P918Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10817[10];
        _b10817[0] = (uint8_t)((pay[42]));
        _b10817[1] = (uint8_t)((pay[43]));
        _b10817[2] = (uint8_t)((pay[52]));
        _b10817[3] = (uint8_t)((pay[53]));
        _b10817[4] = (uint8_t)((pay[54]));
        _b10817[5] = (uint8_t)((pay[55]));
        _b10817[6] = (uint8_t)((pay[84]));
        _b10817[7] = (uint8_t)((pay[85]));
        _b10817[8] = (uint8_t)((pay[86]));
        _b10817[9] = (uint8_t)((pay[87]));
        hex_of(_b10817, 10, _t17189); }
        strcpy(_t17190, _T10P918MQ[m]);
        if (!((strcmp(_t17189, _t17190) == 0))) {
            return failf("T10P918Q mtab");
        }
        { uint8_t _b10818[4];
        _b10818[0] = (uint8_t)((pay[88]));
        _b10818[1] = (uint8_t)((pay[89]));
        _b10818[2] = (uint8_t)((pay[90]));
        _b10818[3] = (uint8_t)((pay[91]));
        hex_of(_b10818, 4, _t17191); }
        strcpy(_t17192, _T10P918RQ[q]);
        if (!((strcmp(_t17191, _t17192) == 0))) {
            return failf("T10P918Q rtab");
        }
        for (long _i10819 = 0; _i10819 < _T10P918CQ_N; _i10819++) {
            b = _T10P918CQ[_i10819][0]; v = _T10P918CQ[_i10819][1];
            if (((pay[b])) != (v)) {
                return failf("T10P918Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P918Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250322: T10P918R: 256x92B sig 1d18c4a4 const, raw lencode exact l16, M6 b56,57,84,85,86,87 + R10 b42,43,52,53,54,55,80,81,82,83 by row */
    if ((336293) <= (n) && (n) <= (336548)) {
        off = (((n) - (336293)));
        if ((paylen) != (92)) {
            return failf("T10P918R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P918R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10820[6];
        _b10820[0] = (uint8_t)((pay[56]));
        _b10820[1] = (uint8_t)((pay[57]));
        _b10820[2] = (uint8_t)((pay[84]));
        _b10820[3] = (uint8_t)((pay[85]));
        _b10820[4] = (uint8_t)((pay[86]));
        _b10820[5] = (uint8_t)((pay[87]));
        hex_of(_b10820, 6, _t17193); }
        strcpy(_t17194, _T10P918MR[m]);
        if (!((strcmp(_t17193, _t17194) == 0))) {
            return failf("T10P918R mtab");
        }
        { uint8_t _b10821[10];
        _b10821[0] = (uint8_t)((pay[42]));
        _b10821[1] = (uint8_t)((pay[43]));
        _b10821[2] = (uint8_t)((pay[52]));
        _b10821[3] = (uint8_t)((pay[53]));
        _b10821[4] = (uint8_t)((pay[54]));
        _b10821[5] = (uint8_t)((pay[55]));
        _b10821[6] = (uint8_t)((pay[80]));
        _b10821[7] = (uint8_t)((pay[81]));
        _b10821[8] = (uint8_t)((pay[82]));
        _b10821[9] = (uint8_t)((pay[83]));
        hex_of(_b10821, 10, _t17195); }
        strcpy(_t17196, _T10P918RR[q]);
        if (!((strcmp(_t17195, _t17196) == 0))) {
            return failf("T10P918R rtab");
        }
        for (long _i10822 = 0; _i10822 < _T10P918CR_N; _i10822++) {
            b = _T10P918CR[_i10822][0]; v = _T10P918CR[_i10822][1];
            if (((pay[b])) != (v)) {
                return failf("T10P918R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P918R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250343: T10P9190 singleton 92B (sig 01440000) */
    if ((n) == (336549)) {
        hex_of(pay, paylen, _t17197);
        strcpy(_t17198, _T10P919S0);
        if ((paylen) != (92) || !((strcmp(_t17197, _t17198) == 0))) {
            return failf("T10P9190 const");
        }
        printf("CLOSED T10P9190 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250348: T10P9191 singleton 92B (sig bc038800) */
    if ((n) == (336550)) {
        hex_of(pay, paylen, _t17199);
        strcpy(_t17200, _T10P919S1);
        if ((paylen) != (92) || !((strcmp(_t17199, _t17200) == 0))) {
            return failf("T10P9191 const");
        }
        printf("CLOSED T10P9191 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250353: T10P919A: 6x92B sig 3c078608 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((336551) <= (n) && (n) <= (336556)) {
        off = (((n) - (336551)));
        if ((paylen) != (92)) {
            return failf("T10P919A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P919A lencode");
        }
        { uint8_t _b10823[5];
        _b10823[0] = (uint8_t)((pay[11]));
        _b10823[1] = (uint8_t)((pay[84]));
        _b10823[2] = (uint8_t)((pay[85]));
        _b10823[3] = (uint8_t)((pay[86]));
        _b10823[4] = (uint8_t)((pay[87]));
        hex_of(_b10823, 5, _t17201); }
        strcpy(_t17202, _T10P919MA[off]);
        if (!((strcmp(_t17201, _t17202) == 0))) {
            return failf("T10P919A mtab");
        }
        for (long _i10824 = 0; _i10824 < _T10P919CA_N; _i10824++) {
            b = _T10P919CA[_i10824][0]; v = _T10P919CA[_i10824][1];
            if (((pay[b])) != (v)) {
                return failf("T10P919A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P919A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250368: T10P919A2: IDENTICAL literal 92B (sig 3cf68608) */
    if ((336557) <= (n) && (n) <= (336557)) {
        hex_of(pay, paylen, _t17203);
        strcpy(_t17204, _T10P919SA2);
        if ((paylen) != (92) || !((strcmp(_t17203, _t17204) == 0))) {
            return failf("T10P919A2 const");
        }
        printf("CLOSED T10P919A2 N=%ld off=%ld\n", (long)(n), (long)(((n) - (336557))));
        return 0;
    }

    /* T250373: T10P919A3: 7x92B sig 7cf68608 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((336558) <= (n) && (n) <= (336564)) {
        off = (((n) - (336558)));
        if ((paylen) != (92)) {
            return failf("T10P919A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P919A3 lencode");
        }
        { uint8_t _b10825[5];
        _b10825[0] = (uint8_t)((pay[11]));
        _b10825[1] = (uint8_t)((pay[84]));
        _b10825[2] = (uint8_t)((pay[85]));
        _b10825[3] = (uint8_t)((pay[86]));
        _b10825[4] = (uint8_t)((pay[87]));
        hex_of(_b10825, 5, _t17205); }
        strcpy(_t17206, _T10P919MA3[off]);
        if (!((strcmp(_t17205, _t17206) == 0))) {
            return failf("T10P919A3 mtab");
        }
        for (long _i10826 = 0; _i10826 < _T10P919CA3_N; _i10826++) {
            b = _T10P919CA3[_i10826][0]; v = _T10P919CA3[_i10826][1];
            if (((pay[b])) != (v)) {
                return failf("T10P919A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P919A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250388: T10P919A4: IDENTICAL literal 92B (sig 3cc38608) */
    if ((336565) <= (n) && (n) <= (336565)) {
        hex_of(pay, paylen, _t17207);
        strcpy(_t17208, _T10P919SA4);
        if ((paylen) != (92) || !((strcmp(_t17207, _t17208) == 0))) {
            return failf("T10P919A4 const");
        }
        printf("CLOSED T10P919A4 N=%ld off=%ld\n", (long)(n), (long)(((n) - (336565))));
        return 0;
    }

    /* T250393: T10P919A5: IDENTICAL literal 92B (sig 7cc38608) */
    if ((336566) <= (n) && (n) <= (336566)) {
        hex_of(pay, paylen, _t17209);
        strcpy(_t17210, _T10P919SA5);
        if ((paylen) != (92) || !((strcmp(_t17209, _t17210) == 0))) {
            return failf("T10P919A5 const");
        }
        printf("CLOSED T10P919A5 N=%ld off=%ld\n", (long)(n), (long)(((n) - (336566))));
        return 0;
    }

    /* T250398: T10P919C: 10x92B sig d46d8800 const, raw lencode exact l16, M5 b56,88,89,90,91 */
    if ((336567) <= (n) && (n) <= (336576)) {
        off = (((n) - (336567)));
        if ((paylen) != (92)) {
            return failf("T10P919C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P919C lencode");
        }
        { uint8_t _b10827[5];
        _b10827[0] = (uint8_t)((pay[56]));
        _b10827[1] = (uint8_t)((pay[88]));
        _b10827[2] = (uint8_t)((pay[89]));
        _b10827[3] = (uint8_t)((pay[90]));
        _b10827[4] = (uint8_t)((pay[91]));
        hex_of(_b10827, 5, _t17211); }
        strcpy(_t17212, _T10P919MC[off]);
        if (!((strcmp(_t17211, _t17212) == 0))) {
            return failf("T10P919C mtab");
        }
        for (long _i10828 = 0; _i10828 < _T10P919CC_N; _i10828++) {
            b = _T10P919CC[_i10828][0]; v = _T10P919CC[_i10828][1];
            if (((pay[b])) != (v)) {
                return failf("T10P919C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P919C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250413: T10P919Q: 64x92B sig d4028608 const, raw lencode exact l16, M8 b12,13,14,15,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((336577) <= (n) && (n) <= (336640)) {
        off = (((n) - (336577)));
        if ((paylen) != (92)) {
            return failf("T10P919Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P919Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10829[8];
        _b10829[0] = (uint8_t)((pay[12]));
        _b10829[1] = (uint8_t)((pay[13]));
        _b10829[2] = (uint8_t)((pay[14]));
        _b10829[3] = (uint8_t)((pay[15]));
        _b10829[4] = (uint8_t)((pay[84]));
        _b10829[5] = (uint8_t)((pay[85]));
        _b10829[6] = (uint8_t)((pay[86]));
        _b10829[7] = (uint8_t)((pay[87]));
        hex_of(_b10829, 8, _t17213); }
        strcpy(_t17214, _T10P919MQ[m]);
        if (!((strcmp(_t17213, _t17214) == 0))) {
            return failf("T10P919Q mtab");
        }
        { uint8_t _b10830[4];
        _b10830[0] = (uint8_t)((pay[88]));
        _b10830[1] = (uint8_t)((pay[89]));
        _b10830[2] = (uint8_t)((pay[90]));
        _b10830[3] = (uint8_t)((pay[91]));
        hex_of(_b10830, 4, _t17215); }
        strcpy(_t17216, _T10P919RQ[q]);
        if (!((strcmp(_t17215, _t17216) == 0))) {
            return failf("T10P919Q rtab");
        }
        for (long _i10831 = 0; _i10831 < _T10P919CQ_N; _i10831++) {
            b = _T10P919CQ[_i10831][0]; v = _T10P919CQ[_i10831][1];
            if (((pay[b])) != (v)) {
                return failf("T10P919Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P919Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250432: T10P919R: 256x92B sig d4c26388 const, raw lencode exact l16, M9 b20,21,22,23,25,84,85,86,87 + R8 b12,13,14,15,80,81,82,83 by row */
    if ((336641) <= (n) && (n) <= (336896)) {
        off = (((n) - (336641)));
        if ((paylen) != (92)) {
            return failf("T10P919R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P919R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10832[9];
        _b10832[0] = (uint8_t)((pay[20]));
        _b10832[1] = (uint8_t)((pay[21]));
        _b10832[2] = (uint8_t)((pay[22]));
        _b10832[3] = (uint8_t)((pay[23]));
        _b10832[4] = (uint8_t)((pay[25]));
        _b10832[5] = (uint8_t)((pay[84]));
        _b10832[6] = (uint8_t)((pay[85]));
        _b10832[7] = (uint8_t)((pay[86]));
        _b10832[8] = (uint8_t)((pay[87]));
        hex_of(_b10832, 9, _t17217); }
        strcpy(_t17218, _T10P919MR[m]);
        if (!((strcmp(_t17217, _t17218) == 0))) {
            return failf("T10P919R mtab");
        }
        { uint8_t _b10833[8];
        _b10833[0] = (uint8_t)((pay[12]));
        _b10833[1] = (uint8_t)((pay[13]));
        _b10833[2] = (uint8_t)((pay[14]));
        _b10833[3] = (uint8_t)((pay[15]));
        _b10833[4] = (uint8_t)((pay[80]));
        _b10833[5] = (uint8_t)((pay[81]));
        _b10833[6] = (uint8_t)((pay[82]));
        _b10833[7] = (uint8_t)((pay[83]));
        hex_of(_b10833, 8, _t17219); }
        strcpy(_t17220, _T10P919RR[q]);
        if (!((strcmp(_t17219, _t17220) == 0))) {
            return failf("T10P919R rtab");
        }
        for (long _i10834 = 0; _i10834 < _T10P919CR_N; _i10834++) {
            b = _T10P919CR[_i10834][0]; v = _T10P919CR[_i10834][1];
            if (((pay[b])) != (v)) {
                return failf("T10P919R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P919R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250453: T10P9200 singleton 92B (sig 13440000) */
    if ((n) == (336897)) {
        hex_of(pay, paylen, _t17221);
        strcpy(_t17222, _T10P920S0);
        if ((paylen) != (92) || !((strcmp(_t17221, _t17222) == 0))) {
            return failf("T10P9200 const");
        }
        printf("CLOSED T10P9200 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250458: T10P9201 singleton 92B (sig 93638800) */
    if ((n) == (336898)) {
        hex_of(pay, paylen, _t17223);
        strcpy(_t17224, _T10P920S1);
        if ((paylen) != (92) || !((strcmp(_t17223, _t17224) == 0))) {
            return failf("T10P9201 const");
        }
        printf("CLOSED T10P9201 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250463: T10P920A: 16x92B sig 930fdb08 const, raw lencode exact l16, M8 b32,33,34,35,84,85,86,87 */
    if ((336899) <= (n) && (n) <= (336914)) {
        off = (((n) - (336899)));
        if ((paylen) != (92)) {
            return failf("T10P920A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P920A lencode");
        }
        { uint8_t _b10835[8];
        _b10835[0] = (uint8_t)((pay[32]));
        _b10835[1] = (uint8_t)((pay[33]));
        _b10835[2] = (uint8_t)((pay[34]));
        _b10835[3] = (uint8_t)((pay[35]));
        _b10835[4] = (uint8_t)((pay[84]));
        _b10835[5] = (uint8_t)((pay[85]));
        _b10835[6] = (uint8_t)((pay[86]));
        _b10835[7] = (uint8_t)((pay[87]));
        hex_of(_b10835, 8, _t17225); }
        strcpy(_t17226, _T10P920MA[off]);
        if (!((strcmp(_t17225, _t17226) == 0))) {
            return failf("T10P920A mtab");
        }
        for (long _i10836 = 0; _i10836 < _T10P920CA_N; _i10836++) {
            b = _T10P920CA[_i10836][0]; v = _T10P920CA[_i10836][1];
            if (((pay[b])) != (v)) {
                return failf("T10P920A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P920A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250478: T10P920C: 10x92B sig 133a8a00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((336915) <= (n) && (n) <= (336924)) {
        off = (((n) - (336915)));
        if ((paylen) != (92)) {
            return failf("T10P920C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P920C lencode");
        }
        { uint8_t _b10837[4];
        _b10837[0] = (uint8_t)((pay[88]));
        _b10837[1] = (uint8_t)((pay[89]));
        _b10837[2] = (uint8_t)((pay[90]));
        _b10837[3] = (uint8_t)((pay[91]));
        hex_of(_b10837, 4, _t17227); }
        strcpy(_t17228, _T10P920MC[off]);
        if (!((strcmp(_t17227, _t17228) == 0))) {
            return failf("T10P920C mtab");
        }
        for (long _i10838 = 0; _i10838 < _T10P920CC_N; _i10838++) {
            b = _T10P920CC[_i10838][0]; v = _T10P920CC[_i10838][1];
            if (((pay[b])) != (v)) {
                return failf("T10P920C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P920C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250492: T10P920Q: 64x92B sig 9335f20d const, raw lencode exact l16, M6 b36,37,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((336925) <= (n) && (n) <= (336988)) {
        off = (((n) - (336925)));
        if ((paylen) != (92)) {
            return failf("T10P920Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P920Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10839[6];
        _b10839[0] = (uint8_t)((pay[36]));
        _b10839[1] = (uint8_t)((pay[37]));
        _b10839[2] = (uint8_t)((pay[84]));
        _b10839[3] = (uint8_t)((pay[85]));
        _b10839[4] = (uint8_t)((pay[86]));
        _b10839[5] = (uint8_t)((pay[87]));
        hex_of(_b10839, 6, _t17229); }
        strcpy(_t17230, _T10P920MQ[m]);
        if (!((strcmp(_t17229, _t17230) == 0))) {
            return failf("T10P920Q mtab");
        }
        { uint8_t _b10840[4];
        _b10840[0] = (uint8_t)((pay[88]));
        _b10840[1] = (uint8_t)((pay[89]));
        _b10840[2] = (uint8_t)((pay[90]));
        _b10840[3] = (uint8_t)((pay[91]));
        hex_of(_b10840, 4, _t17231); }
        strcpy(_t17232, _T10P920RQ[q]);
        if (!((strcmp(_t17231, _t17232) == 0))) {
            return failf("T10P920Q rtab");
        }
        for (long _i10841 = 0; _i10841 < _T10P920CQ_N; _i10841++) {
            b = _T10P920CQ[_i10841][0]; v = _T10P920CQ[_i10841][1];
            if (((pay[b])) != (v)) {
                return failf("T10P920Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P920Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250511: T10P920R: 256x92B sig 9335f285 const, raw lencode exact l16, M8 b44,45,46,47,84,85,86,87 + R6 b36,37,80,81,82,83 by row */
    if ((336989) <= (n) && (n) <= (337244)) {
        off = (((n) - (336989)));
        if ((paylen) != (92)) {
            return failf("T10P920R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P920R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10842[8];
        _b10842[0] = (uint8_t)((pay[44]));
        _b10842[1] = (uint8_t)((pay[45]));
        _b10842[2] = (uint8_t)((pay[46]));
        _b10842[3] = (uint8_t)((pay[47]));
        _b10842[4] = (uint8_t)((pay[84]));
        _b10842[5] = (uint8_t)((pay[85]));
        _b10842[6] = (uint8_t)((pay[86]));
        _b10842[7] = (uint8_t)((pay[87]));
        hex_of(_b10842, 8, _t17233); }
        strcpy(_t17234, _T10P920MR[m]);
        if (!((strcmp(_t17233, _t17234) == 0))) {
            return failf("T10P920R mtab");
        }
        { uint8_t _b10843[6];
        _b10843[0] = (uint8_t)((pay[36]));
        _b10843[1] = (uint8_t)((pay[37]));
        _b10843[2] = (uint8_t)((pay[80]));
        _b10843[3] = (uint8_t)((pay[81]));
        _b10843[4] = (uint8_t)((pay[82]));
        _b10843[5] = (uint8_t)((pay[83]));
        hex_of(_b10843, 6, _t17235); }
        strcpy(_t17236, _T10P920RR[q]);
        if (!((strcmp(_t17235, _t17236) == 0))) {
            return failf("T10P920R rtab");
        }
        for (long _i10844 = 0; _i10844 < _T10P920CR_N; _i10844++) {
            b = _T10P920CR[_i10844][0]; v = _T10P920CR[_i10844][1];
            if (((pay[b])) != (v)) {
                return failf("T10P920R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P920R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250531: T10P9210 singleton 92B (sig 13440000) */
    if ((n) == (337245)) {
        hex_of(pay, paylen, _t17237);
        strcpy(_t17238, _T10P921S0);
        if ((paylen) != (92) || !((strcmp(_t17237, _t17238) == 0))) {
            return failf("T10P9210 const");
        }
        printf("CLOSED T10P9210 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250536: T10P9211 singleton 92B (sig 936d8400) */
    if ((n) == (337246)) {
        hex_of(pay, paylen, _t17239);
        strcpy(_t17240, _T10P921S1);
        if ((paylen) != (92) || !((strcmp(_t17239, _t17240) == 0))) {
            return failf("T10P9211 const");
        }
        printf("CLOSED T10P9211 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250541: T10P921A: 16x92B sig 9335f20d const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 */
    if ((337247) <= (n) && (n) <= (337262)) {
        off = (((n) - (337247)));
        if ((paylen) != (92)) {
            return failf("T10P921A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P921A lencode");
        }
        { uint8_t _b10845[8];
        _b10845[0] = (uint8_t)((pay[52]));
        _b10845[1] = (uint8_t)((pay[53]));
        _b10845[2] = (uint8_t)((pay[54]));
        _b10845[3] = (uint8_t)((pay[55]));
        _b10845[4] = (uint8_t)((pay[84]));
        _b10845[5] = (uint8_t)((pay[85]));
        _b10845[6] = (uint8_t)((pay[86]));
        _b10845[7] = (uint8_t)((pay[87]));
        hex_of(_b10845, 8, _t17241); }
        strcpy(_t17242, _T10P921MA[off]);
        if (!((strcmp(_t17241, _t17242) == 0))) {
            return failf("T10P921A mtab");
        }
        for (long _i10846 = 0; _i10846 < _T10P921CA_N; _i10846++) {
            b = _T10P921CA[_i10846][0]; v = _T10P921CA[_i10846][1];
            if (((pay[b])) != (v)) {
                return failf("T10P921A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P921A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250556: T10P921C: 10x92B sig 936d8400 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((337263) <= (n) && (n) <= (337272)) {
        off = (((n) - (337263)));
        if ((paylen) != (92)) {
            return failf("T10P921C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P921C lencode");
        }
        { uint8_t _b10847[4];
        _b10847[0] = (uint8_t)((pay[88]));
        _b10847[1] = (uint8_t)((pay[89]));
        _b10847[2] = (uint8_t)((pay[90]));
        _b10847[3] = (uint8_t)((pay[91]));
        hex_of(_b10847, 4, _t17243); }
        strcpy(_t17244, _T10P921MC[off]);
        if (!((strcmp(_t17243, _t17244) == 0))) {
            return failf("T10P921C mtab");
        }
        for (long _i10848 = 0; _i10848 < _T10P921CC_N; _i10848++) {
            b = _T10P921CC[_i10848][0]; v = _T10P921CC[_i10848][1];
            if (((pay[b])) != (v)) {
                return failf("T10P921C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P921C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250570: T10P921Q: 64x92B sig 37d94608 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((337273) <= (n) && (n) <= (337336)) {
        off = (((n) - (337273)));
        if ((paylen) != (92)) {
            return failf("T10P921Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P921Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10849[7];
        _b10849[0] = (uint8_t)((pay[56]));
        _b10849[1] = (uint8_t)((pay[57]));
        _b10849[2] = (uint8_t)((pay[58]));
        _b10849[3] = (uint8_t)((pay[84]));
        _b10849[4] = (uint8_t)((pay[85]));
        _b10849[5] = (uint8_t)((pay[86]));
        _b10849[6] = (uint8_t)((pay[87]));
        hex_of(_b10849, 7, _t17245); }
        strcpy(_t17246, _T10P921MQ[m]);
        if (!((strcmp(_t17245, _t17246) == 0))) {
            return failf("T10P921Q mtab");
        }
        { uint8_t _b10850[4];
        _b10850[0] = (uint8_t)((pay[88]));
        _b10850[1] = (uint8_t)((pay[89]));
        _b10850[2] = (uint8_t)((pay[90]));
        _b10850[3] = (uint8_t)((pay[91]));
        hex_of(_b10850, 4, _t17247); }
        strcpy(_t17248, _T10P921RQ[q]);
        if (!((strcmp(_t17247, _t17248) == 0))) {
            return failf("T10P921Q rtab");
        }
        for (long _i10851 = 0; _i10851 < _T10P921CQ_N; _i10851++) {
            b = _T10P921CQ[_i10851][0]; v = _T10P921CQ[_i10851][1];
            if (((pay[b])) != (v)) {
                return failf("T10P921Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P921Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250589: T10P921R: 256x92B sig multi(48) const, raw lencode exact l16, M7 b0,10,11,84,85,86,87 + R7 b56,57,58,80,81,82,83 by row */
    if ((337337) <= (n) && (n) <= (337592)) {
        off = (((n) - (337337)));
        if ((paylen) != (92)) {
            return failf("T10P921R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P921R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10852[7];
        _b10852[0] = (uint8_t)((pay[0]));
        _b10852[1] = (uint8_t)((pay[10]));
        _b10852[2] = (uint8_t)((pay[11]));
        _b10852[3] = (uint8_t)((pay[84]));
        _b10852[4] = (uint8_t)((pay[85]));
        _b10852[5] = (uint8_t)((pay[86]));
        _b10852[6] = (uint8_t)((pay[87]));
        hex_of(_b10852, 7, _t17249); }
        strcpy(_t17250, _T10P921MR[m]);
        if (!((strcmp(_t17249, _t17250) == 0))) {
            return failf("T10P921R mtab");
        }
        { uint8_t _b10853[7];
        _b10853[0] = (uint8_t)((pay[56]));
        _b10853[1] = (uint8_t)((pay[57]));
        _b10853[2] = (uint8_t)((pay[58]));
        _b10853[3] = (uint8_t)((pay[80]));
        _b10853[4] = (uint8_t)((pay[81]));
        _b10853[5] = (uint8_t)((pay[82]));
        _b10853[6] = (uint8_t)((pay[83]));
        hex_of(_b10853, 7, _t17251); }
        strcpy(_t17252, _T10P921RR[q]);
        if (!((strcmp(_t17251, _t17252) == 0))) {
            return failf("T10P921R rtab");
        }
        for (long _i10854 = 0; _i10854 < _T10P921CR_N; _i10854++) {
            b = _T10P921CR[_i10854][0]; v = _T10P921CR[_i10854][1];
            if (((pay[b])) != (v)) {
                return failf("T10P921R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P921R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250609: T10P9220 singleton 92B (sig 13460000) */
    if ((n) == (337593)) {
        hex_of(pay, paylen, _t17253);
        strcpy(_t17254, _T10P922S0);
        if ((paylen) != (92) || !((strcmp(_t17253, _t17254) == 0))) {
            return failf("T10P9220 const");
        }
        printf("CLOSED T10P9220 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250614: T10P9221 singleton 92B (sig 6e338c00) */
    if ((n) == (337594)) {
        hex_of(pay, paylen, _t17255);
        strcpy(_t17256, _T10P922S1);
        if ((paylen) != (92) || !((strcmp(_t17255, _t17256) == 0))) {
            return failf("T10P9221 const");
        }
        printf("CLOSED T10P9221 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250619: T10P922A: 7x92B sig ee81c308 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((337595) <= (n) && (n) <= (337601)) {
        off = (((n) - (337595)));
        if ((paylen) != (92)) {
            return failf("T10P922A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P922A lencode");
        }
        { uint8_t _b10855[7];
        _b10855[0] = (uint8_t)((pay[12]));
        _b10855[1] = (uint8_t)((pay[13]));
        _b10855[2] = (uint8_t)((pay[14]));
        _b10855[3] = (uint8_t)((pay[84]));
        _b10855[4] = (uint8_t)((pay[85]));
        _b10855[5] = (uint8_t)((pay[86]));
        _b10855[6] = (uint8_t)((pay[87]));
        hex_of(_b10855, 7, _t17257); }
        strcpy(_t17258, _T10P922MA[off]);
        if (!((strcmp(_t17257, _t17258) == 0))) {
            return failf("T10P922A mtab");
        }
        for (long _i10856 = 0; _i10856 < _T10P922CA_N; _i10856++) {
            b = _T10P922CA[_i10856][0]; v = _T10P922CA[_i10856][1];
            if (((pay[b])) != (v)) {
                return failf("T10P922A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P922A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250634: T10P922A2: 6x92B sig 6e96c308 const, raw lencode exact l16, M6 b12,13,84,85,86,87 */
    if ((337602) <= (n) && (n) <= (337607)) {
        off = (((n) - (337602)));
        if ((paylen) != (92)) {
            return failf("T10P922A2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P922A2 lencode");
        }
        { uint8_t _b10857[6];
        _b10857[0] = (uint8_t)((pay[12]));
        _b10857[1] = (uint8_t)((pay[13]));
        _b10857[2] = (uint8_t)((pay[84]));
        _b10857[3] = (uint8_t)((pay[85]));
        _b10857[4] = (uint8_t)((pay[86]));
        _b10857[5] = (uint8_t)((pay[87]));
        hex_of(_b10857, 6, _t17259); }
        strcpy(_t17260, _T10P922MA2[off]);
        if (!((strcmp(_t17259, _t17260) == 0))) {
            return failf("T10P922A2 mtab");
        }
        for (long _i10858 = 0; _i10858 < _T10P922CA2_N; _i10858++) {
            b = _T10P922CA2[_i10858][0]; v = _T10P922CA2[_i10858][1];
            if (((pay[b])) != (v)) {
                return failf("T10P922A2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P922A2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250649: T10P922A3: 3x92B sig ee96c308 const, raw lencode exact l16, M7 b12,13,14,84,85,86,87 */
    if ((337608) <= (n) && (n) <= (337610)) {
        off = (((n) - (337608)));
        if ((paylen) != (92)) {
            return failf("T10P922A3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P922A3 lencode");
        }
        { uint8_t _b10859[7];
        _b10859[0] = (uint8_t)((pay[12]));
        _b10859[1] = (uint8_t)((pay[13]));
        _b10859[2] = (uint8_t)((pay[14]));
        _b10859[3] = (uint8_t)((pay[84]));
        _b10859[4] = (uint8_t)((pay[85]));
        _b10859[5] = (uint8_t)((pay[86]));
        _b10859[6] = (uint8_t)((pay[87]));
        hex_of(_b10859, 7, _t17261); }
        strcpy(_t17262, _T10P922MA3[off]);
        if (!((strcmp(_t17261, _t17262) == 0))) {
            return failf("T10P922A3 mtab");
        }
        for (long _i10860 = 0; _i10860 < _T10P922CA3_N; _i10860++) {
            b = _T10P922CA3[_i10860][0]; v = _T10P922CA3[_i10860][1];
            if (((pay[b])) != (v)) {
                return failf("T10P922A3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P922A3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250664: T10P922C: 10x92B sig 9b398c00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((337611) <= (n) && (n) <= (337620)) {
        off = (((n) - (337611)));
        if ((paylen) != (92)) {
            return failf("T10P922C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P922C lencode");
        }
        { uint8_t _b10861[4];
        _b10861[0] = (uint8_t)((pay[88]));
        _b10861[1] = (uint8_t)((pay[89]));
        _b10861[2] = (uint8_t)((pay[90]));
        _b10861[3] = (uint8_t)((pay[91]));
        hex_of(_b10861, 4, _t17263); }
        strcpy(_t17264, _T10P922MC[off]);
        if (!((strcmp(_t17263, _t17264) == 0))) {
            return failf("T10P922C mtab");
        }
        for (long _i10862 = 0; _i10862 < _T10P922CC_N; _i10862++) {
            b = _T10P922CC[_i10862][0]; v = _T10P922CC[_i10862][1];
            if (((pay[b])) != (v)) {
                return failf("T10P922C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P922C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250678: T10P922Q: 64x92B sig 9b9fc308 const, raw lencode exact l16, M6 b24,25,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((337621) <= (n) && (n) <= (337684)) {
        off = (((n) - (337621)));
        if ((paylen) != (92)) {
            return failf("T10P922Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P922Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10863[6];
        _b10863[0] = (uint8_t)((pay[24]));
        _b10863[1] = (uint8_t)((pay[25]));
        _b10863[2] = (uint8_t)((pay[84]));
        _b10863[3] = (uint8_t)((pay[85]));
        _b10863[4] = (uint8_t)((pay[86]));
        _b10863[5] = (uint8_t)((pay[87]));
        hex_of(_b10863, 6, _t17265); }
        strcpy(_t17266, _T10P922MQ[m]);
        if (!((strcmp(_t17265, _t17266) == 0))) {
            return failf("T10P922Q mtab");
        }
        { uint8_t _b10864[4];
        _b10864[0] = (uint8_t)((pay[88]));
        _b10864[1] = (uint8_t)((pay[89]));
        _b10864[2] = (uint8_t)((pay[90]));
        _b10864[3] = (uint8_t)((pay[91]));
        hex_of(_b10864, 4, _t17267); }
        strcpy(_t17268, _T10P922RQ[q]);
        if (!((strcmp(_t17267, _t17268) == 0))) {
            return failf("T10P922Q rtab");
        }
        for (long _i10865 = 0; _i10865 < _T10P922CQ_N; _i10865++) {
            b = _T10P922CQ[_i10865][0]; v = _T10P922CQ[_i10865][1];
            if (((pay[b])) != (v)) {
                return failf("T10P922Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P922Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250697: T10P922R: 256x92B sig 9bfd398c const, raw lencode exact l16, M7 b32,33,34,84,85,86,87 + R6 b24,25,80,81,82,83 by row */
    if ((337685) <= (n) && (n) <= (337940)) {
        off = (((n) - (337685)));
        if ((paylen) != (92)) {
            return failf("T10P922R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P922R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10866[7];
        _b10866[0] = (uint8_t)((pay[32]));
        _b10866[1] = (uint8_t)((pay[33]));
        _b10866[2] = (uint8_t)((pay[34]));
        _b10866[3] = (uint8_t)((pay[84]));
        _b10866[4] = (uint8_t)((pay[85]));
        _b10866[5] = (uint8_t)((pay[86]));
        _b10866[6] = (uint8_t)((pay[87]));
        hex_of(_b10866, 7, _t17269); }
        strcpy(_t17270, _T10P922MR[m]);
        if (!((strcmp(_t17269, _t17270) == 0))) {
            return failf("T10P922R mtab");
        }
        { uint8_t _b10867[6];
        _b10867[0] = (uint8_t)((pay[24]));
        _b10867[1] = (uint8_t)((pay[25]));
        _b10867[2] = (uint8_t)((pay[80]));
        _b10867[3] = (uint8_t)((pay[81]));
        _b10867[4] = (uint8_t)((pay[82]));
        _b10867[5] = (uint8_t)((pay[83]));
        hex_of(_b10867, 6, _t17271); }
        strcpy(_t17272, _T10P922RR[q]);
        if (!((strcmp(_t17271, _t17272) == 0))) {
            return failf("T10P922R rtab");
        }
        for (long _i10868 = 0; _i10868 < _T10P922CR_N; _i10868++) {
            b = _T10P922CR[_i10868][0]; v = _T10P922CR[_i10868][1];
            if (((pay[b])) != (v)) {
                return failf("T10P922R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P922R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250717: T10P9230 singleton 92B (sig 1b460000) */
    if ((n) == (337941)) {
        hex_of(pay, paylen, _t17273);
        strcpy(_t17274, _T10P923S0);
        if ((paylen) != (92) || !((strcmp(_t17273, _t17274) == 0))) {
            return failf("T10P9230 const");
        }
        printf("CLOSED T10P9230 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250722: T10P9231 singleton 92B (sig 1b728d00) */
    if ((n) == (337942)) {
        hex_of(pay, paylen, _t17275);
        strcpy(_t17276, _T10P923S1);
        if ((paylen) != (92) || !((strcmp(_t17275, _t17276) == 0))) {
            return failf("T10P9231 const");
        }
        printf("CLOSED T10P9231 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250727: T10P923A: 16x92B sig 9bad410d const, raw lencode exact l16, M9 b36,37,38,39,40,84,85,86,87 */
    if ((337943) <= (n) && (n) <= (337958)) {
        off = (((n) - (337943)));
        if ((paylen) != (92)) {
            return failf("T10P923A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P923A lencode");
        }
        { uint8_t _b10869[9];
        _b10869[0] = (uint8_t)((pay[36]));
        _b10869[1] = (uint8_t)((pay[37]));
        _b10869[2] = (uint8_t)((pay[38]));
        _b10869[3] = (uint8_t)((pay[39]));
        _b10869[4] = (uint8_t)((pay[40]));
        _b10869[5] = (uint8_t)((pay[84]));
        _b10869[6] = (uint8_t)((pay[85]));
        _b10869[7] = (uint8_t)((pay[86]));
        _b10869[8] = (uint8_t)((pay[87]));
        hex_of(_b10869, 9, _t17277); }
        strcpy(_t17278, _T10P923MA[off]);
        if (!((strcmp(_t17277, _t17278) == 0))) {
            return failf("T10P923A mtab");
        }
        for (long _i10870 = 0; _i10870 < _T10P923CA_N; _i10870++) {
            b = _T10P923CA[_i10870][0]; v = _T10P923CA[_i10870][1];
            if (((pay[b])) != (v)) {
                return failf("T10P923A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P923A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250743: T10P923C: 10x92B sig 9bc38d00 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((337959) <= (n) && (n) <= (337968)) {
        off = (((n) - (337959)));
        if ((paylen) != (92)) {
            return failf("T10P923C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P923C lencode");
        }
        { uint8_t _b10871[4];
        _b10871[0] = (uint8_t)((pay[88]));
        _b10871[1] = (uint8_t)((pay[89]));
        _b10871[2] = (uint8_t)((pay[90]));
        _b10871[3] = (uint8_t)((pay[91]));
        hex_of(_b10871, 4, _t17279); }
        strcpy(_t17280, _T10P923MC[off]);
        if (!((strcmp(_t17279, _t17280) == 0))) {
            return failf("T10P923C mtab");
        }
        for (long _i10872 = 0; _i10872 < _T10P923CC_N; _i10872++) {
            b = _T10P923CC[_i10872][0]; v = _T10P923CC[_i10872][1];
            if (((pay[b])) != (v)) {
                return failf("T10P923C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P923C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250757: T10P923Q: 64x92B sig 9bad410d const, raw lencode exact l16, M7 b44,45,46,84,85,86,87 + R4 b88,89,90,91 by row */
    if ((337969) <= (n) && (n) <= (338032)) {
        off = (((n) - (337969)));
        if ((paylen) != (92)) {
            return failf("T10P923Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P923Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10873[7];
        _b10873[0] = (uint8_t)((pay[44]));
        _b10873[1] = (uint8_t)((pay[45]));
        _b10873[2] = (uint8_t)((pay[46]));
        _b10873[3] = (uint8_t)((pay[84]));
        _b10873[4] = (uint8_t)((pay[85]));
        _b10873[5] = (uint8_t)((pay[86]));
        _b10873[6] = (uint8_t)((pay[87]));
        hex_of(_b10873, 7, _t17281); }
        strcpy(_t17282, _T10P923MQ[m]);
        if (!((strcmp(_t17281, _t17282) == 0))) {
            return failf("T10P923Q mtab");
        }
        { uint8_t _b10874[4];
        _b10874[0] = (uint8_t)((pay[88]));
        _b10874[1] = (uint8_t)((pay[89]));
        _b10874[2] = (uint8_t)((pay[90]));
        _b10874[3] = (uint8_t)((pay[91]));
        hex_of(_b10874, 4, _t17283); }
        strcpy(_t17284, _T10P923RQ[q]);
        if (!((strcmp(_t17283, _t17284) == 0))) {
            return failf("T10P923Q rtab");
        }
        for (long _i10875 = 0; _i10875 < _T10P923CQ_N; _i10875++) {
            b = _T10P923CQ[_i10875][0]; v = _T10P923CQ[_i10875][1];
            if (((pay[b])) != (v)) {
                return failf("T10P923Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P923Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250776: T10P923R: 256x92B sig 9bad418d const, raw lencode exact l16, M8 b52,53,54,55,84,85,86,87 + R7 b44,45,46,80,81,82,83 by row */
    if ((338033) <= (n) && (n) <= (338288)) {
        off = (((n) - (338033)));
        if ((paylen) != (92)) {
            return failf("T10P923R paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P923R lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b10876[8];
        _b10876[0] = (uint8_t)((pay[52]));
        _b10876[1] = (uint8_t)((pay[53]));
        _b10876[2] = (uint8_t)((pay[54]));
        _b10876[3] = (uint8_t)((pay[55]));
        _b10876[4] = (uint8_t)((pay[84]));
        _b10876[5] = (uint8_t)((pay[85]));
        _b10876[6] = (uint8_t)((pay[86]));
        _b10876[7] = (uint8_t)((pay[87]));
        hex_of(_b10876, 8, _t17285); }
        strcpy(_t17286, _T10P923MR[m]);
        if (!((strcmp(_t17285, _t17286) == 0))) {
            return failf("T10P923R mtab");
        }
        { uint8_t _b10877[7];
        _b10877[0] = (uint8_t)((pay[44]));
        _b10877[1] = (uint8_t)((pay[45]));
        _b10877[2] = (uint8_t)((pay[46]));
        _b10877[3] = (uint8_t)((pay[80]));
        _b10877[4] = (uint8_t)((pay[81]));
        _b10877[5] = (uint8_t)((pay[82]));
        _b10877[6] = (uint8_t)((pay[83]));
        hex_of(_b10877, 7, _t17287); }
        strcpy(_t17288, _T10P923RR[q]);
        if (!((strcmp(_t17287, _t17288) == 0))) {
            return failf("T10P923R rtab");
        }
        for (long _i10878 = 0; _i10878 < _T10P923CR_N; _i10878++) {
            b = _T10P923CR[_i10878][0]; v = _T10P923CR[_i10878][1];
            if (((pay[b])) != (v)) {
                return failf("T10P923R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P923R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250796: T10P9240 singleton 92B (sig 1b420000) */
    if ((n) == (338289)) {
        hex_of(pay, paylen, _t17289);
        strcpy(_t17290, _T10P924S0);
        if ((paylen) != (92) || !((strcmp(_t17289, _t17290) == 0))) {
            return failf("T10P9240 const");
        }
        printf("CLOSED T10P9240 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T250801: T10P9241 singleton 92B (sig 9bc38d00) */
    if ((n) == (338290)) {
        hex_of(pay, paylen, _t17291);
        strcpy(_t17292, _T10P924S1);
        if ((paylen) != (92) || !((strcmp(_t17291, _t17292) == 0))) {
            return failf("T10P9241 const");
        }
        printf("CLOSED T10P9241 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T250806: T10P924A: 16x92B sig b939dc08 const, raw lencode exact l16, M7 b56,57,58,84,85,86,87 */
    if ((338291) <= (n) && (n) <= (338306)) {
        off = (((n) - (338291)));
        if ((paylen) != (92)) {
            return failf("T10P924A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924A lencode");
        }
        { uint8_t _b10879[7];
        _b10879[0] = (uint8_t)((pay[56]));
        _b10879[1] = (uint8_t)((pay[57]));
        _b10879[2] = (uint8_t)((pay[58]));
        _b10879[3] = (uint8_t)((pay[84]));
        _b10879[4] = (uint8_t)((pay[85]));
        _b10879[5] = (uint8_t)((pay[86]));
        _b10879[6] = (uint8_t)((pay[87]));
        hex_of(_b10879, 7, _t17293); }
        strcpy(_t17294, _T10P924MA[off]);
        if (!((strcmp(_t17293, _t17294) == 0))) {
            return failf("T10P924A mtab");
        }
        for (long _i10880 = 0; _i10880 < _T10P924CA_N; _i10880++) {
            b = _T10P924CA[_i10880][0]; v = _T10P924CA[_i10880][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250821: T10P924C: 10x92B sig 3c378400 const, raw lencode exact l16, M4 b88,89,90,91 */
    if ((338307) <= (n) && (n) <= (338316)) {
        off = (((n) - (338307)));
        if ((paylen) != (92)) {
            return failf("T10P924C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924C lencode");
        }
        { uint8_t _b10881[4];
        _b10881[0] = (uint8_t)((pay[88]));
        _b10881[1] = (uint8_t)((pay[89]));
        _b10881[2] = (uint8_t)((pay[90]));
        _b10881[3] = (uint8_t)((pay[91]));
        hex_of(_b10881, 4, _t17295); }
        strcpy(_t17296, _T10P924MC[off]);
        if (!((strcmp(_t17295, _t17296) == 0))) {
            return failf("T10P924C mtab");
        }
        for (long _i10882 = 0; _i10882 < _T10P924CC_N; _i10882++) {
            b = _T10P924CC[_i10882][0]; v = _T10P924CC[_i10882][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250835: T10P924Q: 2x92B sig 3c524308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338317) <= (n) && (n) <= (338318)) {
        off = (((n) - (338317)));
        if ((paylen) != (92)) {
            return failf("T10P924Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q lencode");
        }
        { uint8_t _b10883[5];
        _b10883[0] = (uint8_t)((pay[11]));
        _b10883[1] = (uint8_t)((pay[84]));
        _b10883[2] = (uint8_t)((pay[85]));
        _b10883[3] = (uint8_t)((pay[86]));
        _b10883[4] = (uint8_t)((pay[87]));
        hex_of(_b10883, 5, _t17297); }
        strcpy(_t17298, _T10P924MQ[off]);
        if (!((strcmp(_t17297, _t17298) == 0))) {
            return failf("T10P924Q mtab");
        }
        for (long _i10884 = 0; _i10884 < _T10P924CQ_N; _i10884++) {
            b = _T10P924CQ[_i10884][0]; v = _T10P924CQ[_i10884][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250850: T10P924Q2: 2x92B sig 3c274308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338319) <= (n) && (n) <= (338320)) {
        off = (((n) - (338319)));
        if ((paylen) != (92)) {
            return failf("T10P924Q2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q2 lencode");
        }
        { uint8_t _b10885[5];
        _b10885[0] = (uint8_t)((pay[11]));
        _b10885[1] = (uint8_t)((pay[84]));
        _b10885[2] = (uint8_t)((pay[85]));
        _b10885[3] = (uint8_t)((pay[86]));
        _b10885[4] = (uint8_t)((pay[87]));
        hex_of(_b10885, 5, _t17299); }
        strcpy(_t17300, _T10P924MQ2[off]);
        if (!((strcmp(_t17299, _t17300) == 0))) {
            return failf("T10P924Q2 mtab");
        }
        for (long _i10886 = 0; _i10886 < _T10P924CQ2_N; _i10886++) {
            b = _T10P924CQ2[_i10886][0]; v = _T10P924CQ2[_i10886][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250865: T10P924Q3: 4x92B sig 7c274308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338321) <= (n) && (n) <= (338324)) {
        off = (((n) - (338321)));
        if ((paylen) != (92)) {
            return failf("T10P924Q3 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q3 lencode");
        }
        { uint8_t _b10887[5];
        _b10887[0] = (uint8_t)((pay[11]));
        _b10887[1] = (uint8_t)((pay[84]));
        _b10887[2] = (uint8_t)((pay[85]));
        _b10887[3] = (uint8_t)((pay[86]));
        _b10887[4] = (uint8_t)((pay[87]));
        hex_of(_b10887, 5, _t17301); }
        strcpy(_t17302, _T10P924MQ3[off]);
        if (!((strcmp(_t17301, _t17302) == 0))) {
            return failf("T10P924Q3 mtab");
        }
        for (long _i10888 = 0; _i10888 < _T10P924CQ3_N; _i10888++) {
            b = _T10P924CQ3[_i10888][0]; v = _T10P924CQ3[_i10888][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q3 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q3 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T250880: T10P924Q4: 2x92B sig 7c434308 const, raw lencode exact l16, M5 b11,84,85,86,87 */
    if ((338325) <= (n) && (n) <= (338326)) {
        off = (((n) - (338325)));
        if ((paylen) != (92)) {
            return failf("T10P924Q4 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P924Q4 lencode");
        }
        { uint8_t _b10889[5];
        _b10889[0] = (uint8_t)((pay[11]));
        _b10889[1] = (uint8_t)((pay[84]));
        _b10889[2] = (uint8_t)((pay[85]));
        _b10889[3] = (uint8_t)((pay[86]));
        _b10889[4] = (uint8_t)((pay[87]));
        hex_of(_b10889, 5, _t17303); }
        strcpy(_t17304, _T10P924MQ4[off]);
        if (!((strcmp(_t17303, _t17304) == 0))) {
            return failf("T10P924Q4 mtab");
        }
        for (long _i10890 = 0; _i10890 < _T10P924CQ4_N; _i10890++) {
            b = _T10P924CQ4[_i10890][0]; v = _T10P924CQ4[_i10890][1];
            if (((pay[b])) != (v)) {
                return failf("T10P924Q4 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P924Q4 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T258884: T10P893R2: 48x92B sig d01a9818 const, raw lencode exact l16, M8 b32,33,38,39,84,85,86,87 + R8 b24,25,26,31,80,81,82,83 by row */
    if ((327801) <= (n) && (n) <= (327848)) {
        off = (((n) - (327801)));
        if ((paylen) != (92)) {
            return failf("T10P893R2 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P893R2 lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b11896[8];
        _b11896[0] = (uint8_t)((pay[32]));
        _b11896[1] = (uint8_t)((pay[33]));
        _b11896[2] = (uint8_t)((pay[38]));
        _b11896[3] = (uint8_t)((pay[39]));
        _b11896[4] = (uint8_t)((pay[84]));
        _b11896[5] = (uint8_t)((pay[85]));
        _b11896[6] = (uint8_t)((pay[86]));
        _b11896[7] = (uint8_t)((pay[87]));
        hex_of(_b11896, 8, _t18781); }
        strcpy(_t18782, _T10P893MR2[m]);
        if (!((strcmp(_t18781, _t18782) == 0))) {
            return failf("T10P893R2 mtab");
        }
        { uint8_t _b11897[8];
        _b11897[0] = (uint8_t)((pay[24]));
        _b11897[1] = (uint8_t)((pay[25]));
        _b11897[2] = (uint8_t)((pay[26]));
        _b11897[3] = (uint8_t)((pay[31]));
        _b11897[4] = (uint8_t)((pay[80]));
        _b11897[5] = (uint8_t)((pay[81]));
        _b11897[6] = (uint8_t)((pay[82]));
        _b11897[7] = (uint8_t)((pay[83]));
        hex_of(_b11897, 8, _t18783); }
        strcpy(_t18784, _T10P893RR2[q]);
        if (!((strcmp(_t18783, _t18784) == 0))) {
            return failf("T10P893R2 rtab");
        }
        for (long _i11898 = 0; _i11898 < _T10P893CR2_N; _i11898++) {
            b = _T10P893CR2[_i11898][0]; v = _T10P893CR2[_i11898][1];
            if (((pay[b])) != (v)) {
                return failf("T10P893R2 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P893R2 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
