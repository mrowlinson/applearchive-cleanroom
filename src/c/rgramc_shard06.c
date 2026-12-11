/* rgramc_shard06.c -- generated verify shard 6/19 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard6(const uint8_t *raw, long rawlen, long n) {
    const uint8_t *pay = 0;
    long paylen = 0;
    enum { PAIRW_P2 = 2 };
    long off = 0;
    long m = 0;
    long c = 0;
    long b = 0;
    long v = 0;
    long q = 0;
    long l16 = 0;
    long r = 0;
    long f13 = 0;
    long f14 = 0;
    long f15 = 0;
    long e13 = 0;
    long c13 = 0;
    long e14 = 0;
    long c14 = 0;
    long e15 = 0;
    const long (*rs)[PAIRW_P2] = 0;
    long rs_n = 0;
    char _t6293[512];
    char _t6294[512];
    char _t6295[512];
    char _t6296[512];
    char _t6297[512];
    char _t6298[512];
    char _t6299[512];
    char _t6300[512];
    char _t6301[512];
    char _t6302[512];
    char _t6303[512];
    char _t6304[512];
    char _t6305[512];
    char _t6306[512];
    char _t6307[512];
    char _t6308[512];
    char _t6309[512];
    char _t6310[512];
    char _t6311[512];
    char _t6312[512];
    char _t6313[512];
    char _t6314[512];
    char _t6315[512];
    char _t6316[512];
    char _t6317[512];
    char _t6318[512];
    char _t6319[512];
    char _t6320[512];
    char _t6321[512];
    char _t6322[512];
    char _t6323[512];
    char _t6324[512];
    char _t6325[512];
    char _t6326[512];
    char _t6327[512];
    char _t6328[512];
    char _t6329[512];
    char _t6330[512];
    char _t6331[512];
    char _t6332[512];
    char _t6333[512];
    char _t6334[512];
    char _t6335[512];
    char _t6336[512];
    char _t6337[512];
    char _t6338[512];
    char _t6339[512];
    char _t6340[512];
    char _t6341[512];
    char _t6342[512];
    char _t6343[512];
    char _t6344[512];
    char _t6345[512];
    char _t6346[512];
    char _t6347[512];
    char _t6348[512];
    char _t6349[512];
    char _t6350[512];
    char _t6351[512];
    char _t6352[512];
    char _t6353[512];
    char _t6354[512];
    char _t6355[512];
    char _t6356[512];
    char _t6357[512];
    char _t6358[512];
    char _t6359[512];
    char _t6360[512];
    char _t6361[512];
    char _t6362[512];
    char _t6363[512];
    char _t6364[512];
    char _t6365[512];
    char _t6366[512];
    char _t6367[512];
    char _t6368[512];
    char _t6369[512];
    char _t6370[512];
    char _t6371[512];
    char _t6372[512];
    char _t6373[512];
    char _t6374[512];
    char _t6375[512];
    char _t6376[512];
    char _t6377[512];
    char _t6378[512];
    char _t6379[512];
    char _t6380[512];
    char _t6381[512];
    char _t6382[512];
    char _t6383[512];
    char _t6384[512];
    char _t6385[512];
    char _t6386[512];
    char _t6387[512];
    char _t6388[512];
    char _t6389[512];
    char _t6390[512];
    char _t6391[512];
    char _t6392[512];
    char _t6393[512];
    char _t6394[512];
    char _t6395[512];
    char _t6396[512];
    char _t6397[512];
    char _t6398[512];
    char _t6399[512];
    char _t6400[512];
    char _t6401[512];
    char _t6402[512];
    char _t6403[512];
    char _t6404[512];
    char _t6405[512];
    char _t6406[512];
    char _t6407[512];
    char _t6408[512];
    char _t6409[512];
    char _t6410[512];
    char _t6411[512];
    char _t6412[512];
    char _t6413[512];
    char _t6414[512];
    char _t6415[512];
    char _t6416[512];
    char _t6417[512];
    char _t6418[512];
    char _t6419[512];
    char _t6420[512];
    char _t6421[512];
    char _t6422[512];
    char _t6423[512];
    char _t6424[512];
    char _t6425[512];
    char _t6426[512];
    char _t6427[512];
    char _t6428[512];
    char _t6429[512];
    char _t6430[512];
    char _t6431[512];
    char _t6432[512];
    char _t6433[512];
    char _t6434[512];
    char _t6435[512];
    char _t6436[512];
    char _t6437[512];
    char _t6438[512];
    char _t6439[512];
    char _t6440[512];
    char _t6441[512];
    char _t6442[512];
    char _t6443[512];
    char _t6444[512];
    char _t6445[512];
    char _t6446[512];
    char _t6447[512];
    char _t6448[512];
    char _t6449[512];
    char _t6450[512];
    char _t6451[512];
    char _t6452[512];
    char _t6453[512];
    char _t6454[512];
    char _t6455[512];
    char _t6456[512];
    char _t6457[512];
    char _t6458[512];
    char _t6459[512];
    char _t6460[512];
    char _t6461[512];
    char _t6462[512];
    char _t6463[512];
    char _t6464[512];
    char _t6465[512];
    char _t6466[512];
    char _t6467[512];
    char _t6468[512];
    char _t6469[512];
    char _t6470[512];
    char _t6471[512];
    char _t6472[512];
    char _t6473[512];
    char _t6474[512];
    char _t6475[512];
    char _t6476[512];
    char _t6477[512];
    char _t6478[512];
    char _t6479[512];
    char _t6480[512];
    char _t6481[512];
    char _t6482[512];
    char _t6483[512];
    char _t6484[512];
    char _t6485[512];
    char _t6486[512];
    char _t6487[512];
    char _t6488[512];
    char _t6489[512];
    char _t6490[512];
    char _t6491[512];
    char _t6492[512];
    char _t6493[512];
    char _t6494[512];
    char _t6495[512];
    char _t6496[512];
    char _t6497[512];
    char _t6498[512];
    char _t6499[512];
    char _t6500[512];
    char _t6501[512];
    char _t6502[512];
    char _t6503[512];
    char _t6504[512];
    char _t6505[512];
    char _t6506[512];
    char _t6507[512];
    char _t6508[512];
    char _t6509[512];
    char _t6510[512];
    char _t6511[512];
    char _t6512[512];
    char _t6513[512];
    char _t6514[512];
    char _t6515[512];
    char _t6516[512];
    char _t6517[512];
    char _t6518[512];
    char _t6519[512];
    char _t6520[512];
    char _t6521[512];
    char _t6522[512];
    char _t6523[512];
    char _t6524[512];
    char _t6525[512];
    char _t6526[512];
    char _t6527[512];
    char _t6528[512];
    char _t6529[512];
    char _t6530[512];
    char _t6531[512];
    char _t6532[512];
    char _t6533[512];
    char _t6534[512];
    char _t6535[512];
    char _t6536[512];
    char _t6537[512];
    char _t6538[512];
    char _t6539[512];
    char _t6540[512];
    char _t6541[512];
    char _t6542[512];
    char _t6543[512];
    char _t6544[512];
    char _t6545[512];
    char _t6546[512];
    char _t6547[512];
    char _t6548[512];
    char _t6549[512];
    char _t6550[512];
    char _t6551[512];
    char _t6552[512];
    char _t6553[512];
    char _t6554[512];
    char _t6555[512];
    char _t6556[512];
    char _t6557[512];
    char _t6558[512];
    char _t6559[512];
    char _t6560[512];
    char _t6561[512];
    char _t6562[512];
    char _t6563[512];
    char _t6564[512];
    char _t6565[512];
    char _t6566[512];
    char _t6567[512];
    char _t6568[512];
    char _t6569[512];
    char _t6570[512];
    char _t6571[512];
    char _t6572[512];
    char _t6573[512];
    char _t6574[512];
    char _t6575[512];
    char _t6576[512];
    char _t6577[512];
    char _t6578[512];
    char _t6579[512];
    char _t6580[512];
    char _t6581[512];
    char _t6582[512];
    char _t6583[512];
    char _t6584[512];
    char _t6585[512];
    char _t6586[512];
    char _t6587[512];
    char _t6588[512];
    char _t6589[512];
    char _t6590[512];
    char _t6591[512];
    char _t6592[512];
    char _t6593[512];
    char _t6594[512];
    char _t6595[512];
    char _t6596[512];
    char _t6597[512];
    char _t6598[512];
    char _t6599[512];
    char _t6600[512];
    char _t6601[512];
    char _t6602[512];
    char _t6603[512];
    char _t6604[512];
    char _t6605[512];
    char _t6606[512];
    char _t6607[512];
    char _t6608[512];
    char _t6609[512];
    char _t6610[512];
    char _t6611[512];
    char _t6612[512];
    char _t6613[512];
    char _t6614[512];
    char _t6615[512];
    char _t6616[512];
    char _t6617[512];
    char _t6618[512];
    char _t6619[512];
    char _t6620[512];
    char _t6621[512];
    char _t6622[512];
    char _t6623[512];
    char _t6624[512];
    char _t6625[512];
    char _t6626[512];
    char _t6627[512];
    char _t6628[512];
    char _t6629[512];
    char _t6630[512];
    char _t6631[512];
    char _t6632[512];
    char _t6633[512];
    char _t6634[512];
    char _t6635[512];
    char _t6636[512];
    char _t6637[512];
    char _t6638[512];
    char _t6639[512];
    char _t6640[512];
    char _t6641[512];
    char _t6642[512];
    char _t6643[512];
    char _t6644[512];
    char _t6645[512];
    char _t6646[512];
    char _t6647[512];
    char _t6648[512];
    char _t6649[512];
    char _t6650[512];
    char _t6651[512];
    char _t6652[512];
    char _t6653[512];
    char _t6654[512];
    char _t6655[512];
    char _t6656[512];
    char _t6657[512];
    char _t6658[512];
    char _t6659[512];
    char _t6660[512];
    char _t6661[512];
    char _t6662[512];
    char _t6663[512];
    char _t6664[512];
    char _t6665[512];
    char _t6666[512];
    char _t6667[512];
    char _t6668[512];
    char _t6669[512];
    char _t6670[512];
    char _t6671[512];
    char _t6672[512];
    char _t6673[512];
    char _t6674[512];
    char _t6675[512];
    char _t6676[512];
    char _t6677[512];
    char _t6678[512];
    char _t6679[512];
    char _t6680[512];
    char _t6681[512];
    char _t6682[512];
    char _t6683[512];
    char _t6684[512];
    char _t6685[512];
    char _t6686[512];
    char _t6687[512];
    char _t6688[512];
    char _t6689[512];
    char _t6690[512];
    char _t6691[512];
    char _t6692[512];
    char _t6693[512];
    char _t6694[512];
    char _t6695[512];
    char _t6696[512];
    char _t6697[512];
    char _t6698[512];
    char _t6699[512];
    char _t6700[512];
    char _t6701[512];
    char _t6702[512];
    char _t6703[512];
    char _t6704[512];
    char _t6705[512];
    char _t6706[512];
    char _t6707[512];
    char _t6708[512];
    char _t6709[512];
    char _t6710[512];
    char _t6711[512];
    char _t6712[512];
    char _t6713[512];
    char _t6714[512];
    char _t6715[512];
    char _t6716[512];
    char _t6717[512];
    char _t6718[512];
    char _t6719[512];
    char _t6720[512];
    char _t6721[512];
    char _t6722[512];
    char _t6723[512];
    char _t6724[512];
    char _t6725[512];
    char _t6726[512];
    char _t6727[512];
    char _t6728[512];
    char _t6729[512];
    char _t6730[512];
    char _t6731[512];
    char _t6732[512];
    char _t6733[512];
    char _t6734[512];
    char _t6735[512];
    char _t6736[512];
    char _t6737[512];
    char _t6738[512];
    char _t6739[512];
    char _t6740[512];
    char _t6741[512];
    char _t6742[512];
    char _t6743[512];
    char _t6744[512];
    char _t6745[512];
    char _t6746[512];
    char _t6747[512];
    char _t6748[512];
    char _t6749[512];
    char _t6750[512];
    char _t6751[512];
    char _t6752[512];
    char _t6753[512];
    char _t6754[512];
    char _t6755[512];
    char _t6756[512];
    char _t6757[512];
    char _t6758[512];
    char _t6759[512];
    char _t6760[512];
    char _t6761[512];
    char _t6762[512];
    char _t6763[512];
    char _t6764[512];
    char _t6765[512];
    char _t6766[512];
    char _t6767[512];
    char _t6768[512];
    char _t6769[512];
    char _t6770[512];
    char _t6771[512];
    char _t6772[512];
    char _t6773[512];
    char _t6774[512];
    char _t6775[512];
    char _t6776[512];
    char _t6777[512];
    char _t6778[512];
    char _t6779[512];
    char _t6780[512];
    char _t6781[512];
    char _t6782[512];
    char _t6783[512];
    char _t6784[512];
    char _t6785[512];
    char _t6786[512];
    char _t6787[512];
    char _t6788[512];
    char _t6789[512];
    char _t6790[512];
    char _t6791[512];
    char _t6792[512];
    char _t6793[512];
    char _t6794[512];
    char _t6795[512];
    char _t6796[512];
    char _t6797[512];
    char _t6798[512];
    char _t6799[512];
    char _t6800[512];
    char _t6801[512];
    char _t6802[512];
    char _t6803[512];
    char _t6804[512];
    char _t6805[512];
    char _t6806[512];
    char _t6807[512];
    char _t6808[512];
    char _t6809[512];
    char _t6810[512];
    char _t6811[512];
    char _t6812[512];
    char _t6813[512];
    char _t6814[512];
    char _t6815[512];
    char _t6816[512];
    char _t6817[512];
    char _t6818[512];
    char _t6819[512];
    char _t6820[512];
    char _t6821[512];
    char _t6822[512];
    char _t6823[512];
    char _t6824[512];
    char _t6825[512];
    char _t6826[512];
    char _t6827[512];
    char _t6828[512];
    char _t6829[512];
    char _t6830[512];
    char _t6831[512];
    char _t6832[512];
    char _t6833[512];
    char _t6834[512];
    char _t6835[512];
    char _t6836[512];
    char _t6837[512];
    char _t6838[512];
    char _t6839[512];
    char _t6840[512];
    char _t6841[512];
    char _t6842[512];
    char _t6843[512];
    char _t6844[512];
    char _t6845[512];
    char _t6846[512];
    char _t6847[512];
    char _t6848[512];
    char _t6849[512];
    char _t6850[512];
    char _t6851[512];
    char _t6852[512];
    char _t6853[512];
    char _t6854[512];
    char _t6855[512];
    char _t6856[512];
    char _t6857[512];
    char _t6858[512];
    char _t6859[512];
    char _t6860[512];
    char _t6861[512];
    char _t6862[512];
    char _t6863[512];
    char _t6864[512];
    char _t6865[512];
    char _t6866[512];
    char _t6867[512];
    char _t6868[512];
    char _t6869[512];
    char _t6870[512];
    char _t6871[512];
    char _t6872[512];
    char _t6873[512];
    char _t6874[512];
    char _t6875[512];
    char _t6876[512];
    char _t6877[512];
    char _t6878[512];
    char _t6879[512];
    char _t6880[512];
    char _t6881[512];
    char _t6882[512];
    char _t6883[512];
    char _t6884[512];
    char _t6885[512];
    char _t6886[512];
    char _t6887[512];
    char _t6888[512];
    char _t6889[512];
    char _t6890[512];
    char _t6891[512];
    char _t6892[512];
    char _t6893[512];
    char _t6894[512];
    char _t6895[512];
    char _t6896[512];
    char _t6897[512];
    char _t6898[512];
    char _t6899[512];
    char _t6900[512];
    char _t6901[512];
    char _t6902[512];
    char _t6903[512];
    char _t6904[512];
    char _t6905[512];
    char _t6906[512];
    char _t6907[512];
    char _t6908[512];
    char _t6909[512];
    char _t6910[512];
    char _t6911[512];
    char _t6912[512];
    char _t6913[512];
    char _t6914[512];
    char _t6915[512];
    char _t6916[512];
    char _t6917[512];
    char _t6918[512];
    char _t6919[512];
    char _t6920[512];
    char _t6921[512];
    char _t6922[512];
    char _t6923[512];
    char _t6924[512];
    char _t6925[512];
    char _t6926[512];
    char _t6927[512];
    char _t6928[512];
    char _t6929[512];
    char _t6930[512];
    char _t6931[512];
    char _t6932[512];
    char _t6933[512];
    char _t6934[512];
    char _t6935[512];
    char _t6936[512];
    char _t6937[512];
    char _t6938[512];
    char _t6939[512];
    char _t6940[512];
    char _t6941[512];
    char _t6942[512];
    char _t6943[512];
    char _t6944[512];
    char _t6945[512];
    char _t6946[512];
    char _t6947[512];
    char _t6948[512];
    char _t6949[512];
    char _t6950[512];
    char _t6951[512];
    char _t6952[512];
    char _t6953[512];
    char _t6954[512];
    char _t6955[512];
    char _t6956[512];
    char _t6957[512];
    char _t6958[512];
    char _t6959[512];
    char _t6960[512];
    char _t6961[512];
    char _t6962[512];
    char _t6963[512];
    char _t6964[512];
    char _t6965[512];
    char _t6966[512];
    char _t6967[512];
    char _t6968[512];
    char _t6969[512];
    char _t6970[512];
    char _t6971[512];
    char _t6972[512];
    char _t6973[512];
    char _t6974[512];
    char _t6975[512];
    char _t6976[512];
    char _t6977[512];
    char _t6978[512];
    char _t6979[512];
    char _t6980[512];
    char _t6981[512];
    char _t6982[512];
    char _t6983[512];
    char _t6984[512];
    char _t6985[512];
    char _t6986[512];
    char _t6987[512];
    char _t6988[512];
    char _t6989[512];
    char _t6990[512];
    char _t6991[512];
    char _t6992[512];
    char _t6993[512];
    char _t6994[512];
    char _t6995[512];
    char _t6996[512];
    char _t6997[512];
    char _t6998[512];
    char _t6999[512];
    char _t7000[512];
    char _t7001[512];
    char _t7002[512];
    char _t7003[512];
    char _t7004[512];
    char _t7005[512];
    char _t7006[512];
    char _t7007[512];
    char _t7008[512];
    char _t7009[512];
    char _t7010[512];
    char _t7011[512];
    char _t7012[512];
    char _t7013[512];
    char _t7014[512];
    char _t7015[512];
    char _t7016[512];
    char _t7017[512];
    char _t7018[512];
    char _t7019[512];
    char _t7020[512];
    char _t7021[512];
    char _t7022[512];
    char _t7023[512];
    char _t7024[512];
    char _t7025[512];
    char _t7026[512];
    char _t7027[512];
    char _t7028[512];
    char _t7029[512];
    char _t7030[512];
    char _t7031[512];
    char _t7032[512];
    char _t7033[512];
    char _t7034[512];
    char _t7035[512];
    char _t7036[512];
    char _t7037[512];
    char _t7038[512];
    char _t7039[512];
    char _t7040[512];
    char _t7041[512];
    char _t7042[512];
    char _t7043[512];
    char _t7044[512];
    char _t7045[512];
    char _t7046[512];
    char _t7047[512];
    char _t7048[512];
    char _t7049[512];
    char _t7050[512];
    char _t7051[512];
    char _t7052[512];
    char _t7053[512];
    char _t7054[512];
    char _t7055[512];
    char _t7056[512];
    char _t7057[512];
    char _t7058[512];
    char _t7059[512];
    char _t7060[512];
    char _t7061[512];
    char _t7062[512];
    char _t7063[512];
    char _t7064[512];
    char _t7065[512];
    char _t7066[512];
    char _t7067[512];
    char _t7068[512];
    char _t7069[512];
    char _t7070[512];
    char _t7071[512];
    char _t7072[512];
    char _t7073[512];
    char _t7074[512];
    char _t7075[512];
    char _t7076[512];
    char _t7077[512];
    char _t7078[512];
    char _t7079[512];
    char _t7080[512];
    char _t7081[512];
    char _t7082[512];
    char _t7083[512];
    char _t7084[512];
    char _t7085[512];
    char _t7086[512];
    char _t7087[512];
    char _t7088[512];
    char _t7089[512];
    char _t7090[512];
    char _t7091[512];
    char _t7092[512];
    char _t7093[512];
    char _t7094[512];
    char _t7095[512];
    char _t7096[512];
    char _t7097[512];
    char _t7098[512];
    char _t7099[512];
    char _t7100[512];
    char _t7101[512];
    char _t7102[512];
    char _t7103[512];
    char _t7104[512];
    char _t7105[512];
    char _t7106[512];
    char _t7107[512];
    char _t7108[512];
    char _t7109[512];
    char _t7110[512];
    char _t7111[512];
    char _t7112[512];
    char _t7113[512];
    char _t7114[512];
    char _t7115[512];
    char _t7116[512];
    char _t7117[512];
    char _t7118[512];
    char _t7119[512];
    char _t7120[512];
    char _t7121[512];
    char _t7122[512];
    char _t7123[512];
    char _t7124[512];
    char _t7125[512];
    char _t7126[512];
    char _t7127[512];
    char _t7128[512];
    char _t7129[512];
    char _t7130[512];
    char _t7131[512];
    char _t7132[512];
    char _t7133[512];
    char _t7134[512];
    char _t7135[512];
    char _t7136[512];
    char _t7137[512];
    char _t7138[512];
    char _t7139[512];
    char _t7140[512];
    char _t7141[512];
    char _t7142[512];
    char _t7143[512];
    char _t7144[512];
    char _t7145[512];
    char _t7146[512];
    char _t7147[512];
    char _t7148[512];
    char _t7149[512];
    char _t7150[512];
    char _t7151[512];
    char _t7152[512];
    char _t7153[512];
    char _t7154[512];
    char _t7155[512];
    char _t7156[512];
    char _t7157[512];
    char _t7158[512];
    char _t7159[512];
    char _t7160[512];
    char _t7161[512];
    char _t7162[512];
    char _t7163[512];
    char _t7164[512];
    char _t7165[512];
    char _t7166[512];
    char _t7167[512];
    char _t7168[512];
    char _t7169[512];
    char _t7170[512];
    char _t7171[512];
    char _t7172[512];
    char _t7173[512];
    char _t7174[512];
    char _t7175[512];
    char _t7176[512];
    char _t7177[512];
    char _t7178[512];
    char _t7179[512];
    char _t7180[512];
    char _t7181[512];
    char _t7182[512];
    char _t7183[512];
    char _t7184[512];
    char _t7185[512];
    char _t7186[512];
    char _t7187[512];
    char _t7188[512];
    char _t7189[512];
    char _t7190[512];
    char _t7191[512];
    char _t7192[512];
    char _t7193[512];
    char _t7194[512];
    char _t7195[512];
    char _t7196[512];
    char _t7197[512];
    char _t7198[512];
    char _t7199[512];
    char _t7200[512];
    char _t7201[512];
    char _t7202[512];
    char _t7203[512];
    char _t7204[512];
    char _t7205[512];
    char _t7206[512];
    char _t7207[512];
    char _t7208[512];
    char _t7209[512];
    char _t7210[512];
    char _t7211[512];
    char _t7212[512];
    char _t7213[512];
    char _t7214[512];
    char _t7215[512];
    char _t7216[512];
    char _t7217[512];
    char _t7218[512];
    char _t7219[512];
    char _t7220[512];
    char _t7221[512];
    char _t7222[512];
    char _t7223[512];
    char _t7224[512];
    char _t7225[512];
    char _t7226[512];
    char _t7227[512];
    char _t7228[512];
    char _t7229[512];
    char _t7230[512];
    char _t7231[512];
    char _t7232[512];
    char _t7233[512];
    char _t7234[512];
    char _t7235[512];
    char _t7236[512];
    char _t7237[512];
    char _t7238[512];
    char _t7239[512];
    char _t7240[512];
    char _t7241[512];
    char _t7242[512];
    char _t7243[512];
    char _t7244[512];
    char _t7245[512];
    char _t7246[512];
    char _t7247[512];
    char _t7248[512];
    char _t7249[512];
    char _t7250[512];
    char _t7251[512];
    char _t7252[512];
    char _t7253[512];
    char _t7254[512];
    char _t7255[512];
    char _t7256[512];
    char _t7257[512];
    char _t7258[512];
    char _t7259[512];
    char _t7260[512];
    char _t7261[512];
    char _t7262[512];
    char _t7263[512];
    char _t7264[512];
    char _t7265[512];
    char _t7266[512];
    char _t7267[512];
    char _t7268[512];
    char _t7269[512];
    char _t7270[512];
    char _t7271[512];
    char _t7272[512];
    char _t7273[512];
    char _t7274[512];
    char _t7275[512];
    char _t7276[512];
    char _t7277[512];
    char _t7278[512];
    char _t7279[512];
    char _t7280[512];
    char _t7281[512];
    char _t7282[512];
    char _t7283[512];
    char _t7284[512];
    char _t7285[512];
    char _t7286[512];
    char _t7287[512];
    char _t7288[512];
    char _t7289[512];
    char _t7290[512];
    char _t7291[512];
    char _t7292[512];
    char _t7293[512];
    char _t7294[512];
    char _t7295[512];
    char _t7296[512];
    char _t7297[512];
    char _t7298[512];
    char _t7299[512];
    char _t7300[512];
    char _t7301[512];
    char _t7302[512];
    char _t7303[512];
    char _t7304[512];
    char _t7305[512];
    char _t7306[512];
    char _t7307[512];
    char _t7308[512];
    char _t7309[512];
    char _t7310[512];
    char _t7311[512];
    char _t7312[512];
    char _t7313[512];
    char _t7314[512];
    char _t7315[512];
    char _t7316[512];
    char _t7317[512];
    char _t7318[512];
    char _t7319[512];
    char _t7320[512];
    char _t7321[512];
    char _t7322[512];
    char _t7323[512];
    char _t7324[512];
    char _t7325[512];
    char _t7326[512];
    char _t7327[512];
    char _t7328[512];
    char _t7329[512];
    char _t7330[512];
    char _t7331[512];
    char _t7332[512];
    char _t7333[512];
    char _t7334[512];
    char _t7335[512];
    char _t7336[512];
    char _t7337[512];
    char _t7338[512];
    char _t7339[512];
    char _t7340[512];
    char _t7341[512];
    char _t7342[512];
    char _t7343[512];
    char _t7344[512];
    char _t7345[512];
    char _t7346[512];
    char _t7347[512];
    char _t7348[512];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T194359: T10P3040 singleton 84B (PB0, sig 0b913100 ==P303PB0sig, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (122529)) {
        hex_of(pay, paylen, _t6293);
        strcpy(_t6294, _T10P304S0);
        if ((paylen) != (84) || !((strcmp(_t6293, _t6294) == 0))) {
            return failf("T10P3040 const");
        }
        printf("CLOSED T10P3040 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194364: T10P3041 singleton 84B (fat PB1, sig db1b7929 NEW vs P303 heads + own C10) */
    if ((n) == (122530)) {
        hex_of(pay, paylen, _t6295);
        strcpy(_t6296, _T10P304S1);
        if ((paylen) != (84) || !((strcmp(_t6295, _t6296) == 0))) {
            return failf("T10P3041 const");
        }
        printf("CLOSED T10P3041 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194369: T10P304A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b25-27,35,80-83, raw lencode b4/b5 (b5 const bd) */
    if ((122531) <= (n) && (n) <= (122546)) {
        off = (((n) - (122531)));
        if ((paylen) != (88)) {
            return failf("T10P304A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P304A lencode");
        }
        { uint8_t _b3814[8];
        _b3814[0] = (uint8_t)((pay[25]));
        _b3814[1] = (uint8_t)((pay[26]));
        _b3814[2] = (uint8_t)((pay[27]));
        _b3814[3] = (uint8_t)((pay[35]));
        _b3814[4] = (uint8_t)((pay[80]));
        _b3814[5] = (uint8_t)((pay[81]));
        _b3814[6] = (uint8_t)((pay[82]));
        _b3814[7] = (uint8_t)((pay[83]));
        hex_of(_b3814, 8, _t6297); }
        strcpy(_t6298, _T10P304AM[off]);
        if (!((strcmp(_t6297, _t6298) == 0))) {
            return failf("T10P304A mtab");
        }
        for (long _i3815 = 0; _i3815 < _T10P304AC_N; _i3815++) {
            b = _T10P304AC[_i3815][0]; v = _T10P304AC[_i3815][1];
            if (((pay[b])) != (v)) {
                return failf("T10P304A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P304A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194384: T10P304C: 10x84B C10-1SIG (80299f41 x10 NOT-PB1-sig), m-tab b21-23,30-35,80-83, b5 const (raw lencode) */
    if ((122547) <= (n) && (n) <= (122556)) {
        off = (((n) - (122547)));
        if ((paylen) != (84)) {
            return failf("T10P304C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P304C lencode");
        }
        { uint8_t _b3816[13];
        _b3816[0] = (uint8_t)((pay[21]));
        _b3816[1] = (uint8_t)((pay[22]));
        _b3816[2] = (uint8_t)((pay[23]));
        _b3816[3] = (uint8_t)((pay[30]));
        _b3816[4] = (uint8_t)((pay[31]));
        _b3816[5] = (uint8_t)((pay[32]));
        _b3816[6] = (uint8_t)((pay[33]));
        _b3816[7] = (uint8_t)((pay[34]));
        _b3816[8] = (uint8_t)((pay[35]));
        _b3816[9] = (uint8_t)((pay[80]));
        _b3816[10] = (uint8_t)((pay[81]));
        _b3816[11] = (uint8_t)((pay[82]));
        _b3816[12] = (uint8_t)((pay[83]));
        hex_of(_b3816, 13, _t6299); }
        strcpy(_t6300, _T10P304CM[off]);
        if (!((strcmp(_t6299, _t6300) == 0))) {
            return failf("T10P304C mtab");
        }
        for (long _i3817 = 0; _i3817 < _T10P304CC_N; _i3817++) {
            b = _T10P304CC[_i3817][0]; v = _T10P304CC[_i3817][1];
            if (((pay[b])) != (v)) {
                return failf("T10P304C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P304C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194400: T10P304Q: 4x16 88B-pay QUAD88-4R 1-sig 05000000, m-tab b40-42,80-83 (QM7) + r11 b18,26,27,34,35,37,38,84-87 R11 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r2r3 TRUE 3B 9b26b2, r1 2B 26b2, r0 lcs=0) (raw lencode, b5 const bd, b4 range 7b..f9 NO edge) */
    if ((122557) <= (n) && (n) <= (122620)) {
        off = (((n) - (122557)));
        if ((paylen) != (88)) {
            return failf("T10P304Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P304Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3818[7];
        _b3818[0] = (uint8_t)((pay[40]));
        _b3818[1] = (uint8_t)((pay[41]));
        _b3818[2] = (uint8_t)((pay[42]));
        _b3818[3] = (uint8_t)((pay[80]));
        _b3818[4] = (uint8_t)((pay[81]));
        _b3818[5] = (uint8_t)((pay[82]));
        _b3818[6] = (uint8_t)((pay[83]));
        hex_of(_b3818, 7, _t6301); }
        strcpy(_t6302, _T10P304M[m]);
        if (!((strcmp(_t6301, _t6302) == 0))) {
            return failf("T10P304Q mtab");
        }
        { uint8_t _b3819[11];
        _b3819[0] = (uint8_t)((pay[18]));
        _b3819[1] = (uint8_t)((pay[26]));
        _b3819[2] = (uint8_t)((pay[27]));
        _b3819[3] = (uint8_t)((pay[34]));
        _b3819[4] = (uint8_t)((pay[35]));
        _b3819[5] = (uint8_t)((pay[37]));
        _b3819[6] = (uint8_t)((pay[38]));
        _b3819[7] = (uint8_t)((pay[84]));
        _b3819[8] = (uint8_t)((pay[85]));
        _b3819[9] = (uint8_t)((pay[86]));
        _b3819[10] = (uint8_t)((pay[87]));
        hex_of(_b3819, 11, _t6303); }
        strcpy(_t6304, _T10P304QR[q]);
        if (!((strcmp(_t6303, _t6304) == 0))) {
            return failf("T10P304Q rtab");
        }
        for (long _i3820 = 0; _i3820 < _T10P304QC_N; _i3820++) {
            b = _T10P304QC[_i3820][0]; v = _T10P304QC[_i3820][1];
            if (((pay[b])) != (v)) {
                return failf("T10P304Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P304Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194421: T10P304R: 256x88B T88-ring STANDARD-split (sig 4e000000), TM7 b39,46,47,80-83 by COL off&15 + TR7 b40-42,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xfb+2off)&FF b5=0xbd+(off>=3)+(off>=131) */
    if ((122621) <= (n) && (n) <= (122876)) {
        off = (((n) - (122621)));
        if ((paylen) != (88)) {
            return failf("T10P304R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((189) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P304R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3821[7];
        _b3821[0] = (uint8_t)((pay[39]));
        _b3821[1] = (uint8_t)((pay[46]));
        _b3821[2] = (uint8_t)((pay[47]));
        _b3821[3] = (uint8_t)((pay[80]));
        _b3821[4] = (uint8_t)((pay[81]));
        _b3821[5] = (uint8_t)((pay[82]));
        _b3821[6] = (uint8_t)((pay[83]));
        hex_of(_b3821, 7, _t6305); }
        strcpy(_t6306, _T10P304RM[c]);
        if (!((strcmp(_t6305, _t6306) == 0))) {
            return failf("T10P304R mtab");
        }
        { uint8_t _b3822[7];
        _b3822[0] = (uint8_t)((pay[40]));
        _b3822[1] = (uint8_t)((pay[41]));
        _b3822[2] = (uint8_t)((pay[42]));
        _b3822[3] = (uint8_t)((pay[76]));
        _b3822[4] = (uint8_t)((pay[77]));
        _b3822[5] = (uint8_t)((pay[78]));
        _b3822[6] = (uint8_t)((pay[79]));
        hex_of(_b3822, 7, _t6307); }
        strcpy(_t6308, _T10P304RQ[r]);
        if (!((strcmp(_t6307, _t6308) == 0))) {
            return failf("T10P304R qtab");
        }
        for (long _i3823 = 0; _i3823 < _T10P304RC_N; _i3823++) {
            b = _T10P304RC[_i3823][0]; v = _T10P304RC[_i3823][1];
            if (((pay[b])) != (v)) {
                return failf("T10P304R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P304R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194440: T10P3050 singleton 84B (PB0, sig db1b7900 NEW) */
    if ((n) == (122877)) {
        hex_of(pay, paylen, _t6309);
        strcpy(_t6310, _T10P305S0);
        if ((paylen) != (84) || !((strcmp(_t6309, _t6310) == 0))) {
            return failf("T10P3050 const");
        }
        printf("CLOSED T10P3050 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194445: T10P3051 singleton 84B (fat PB1, sig 80299f81 NEW ==own-C10-sig, 22/84 payload diff vs n122895 first-hand, NOT byte-equal) */
    if ((n) == (122878)) {
        hex_of(pay, paylen, _t6311);
        strcpy(_t6312, _T10P305S1);
        if ((paylen) != (84) || !((strcmp(_t6311, _t6312) == 0))) {
            return failf("T10P3051 const");
        }
        printf("CLOSED T10P3051 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194450: T10P305A: 16x88B 104B-PBA88 STEP (sig 09000000, b0 const 09), m-tab b51-55,80-83, b5 0xbf+(o>=1) step o0->1 (raw lencode) */
    if ((122879) <= (n) && (n) <= (122894)) {
        off = (((n) - (122879)));
        if ((paylen) != (88)) {
            return failf("T10P305A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P305A lencode");
        }
        { uint8_t _b3824[9];
        _b3824[0] = (uint8_t)((pay[51]));
        _b3824[1] = (uint8_t)((pay[52]));
        _b3824[2] = (uint8_t)((pay[53]));
        _b3824[3] = (uint8_t)((pay[54]));
        _b3824[4] = (uint8_t)((pay[55]));
        _b3824[5] = (uint8_t)((pay[80]));
        _b3824[6] = (uint8_t)((pay[81]));
        _b3824[7] = (uint8_t)((pay[82]));
        _b3824[8] = (uint8_t)((pay[83]));
        hex_of(_b3824, 9, _t6313); }
        strcpy(_t6314, _T10P305AM[off]);
        if (!((strcmp(_t6313, _t6314) == 0))) {
            return failf("T10P305A mtab");
        }
        for (long _i3825 = 0; _i3825 < _T10P305AC_N; _i3825++) {
            b = _T10P305AC[_i3825][0]; v = _T10P305AC[_i3825][1];
            if (((pay[b])) != (v)) {
                return failf("T10P305A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P305A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194465: T10P305C: 10x84B C10-1SIG (80299f81 x10 SAME-as-PB1-sig), m-tab b15,46-51,80-83, b5 const (raw lencode) */
    if ((122895) <= (n) && (n) <= (122904)) {
        off = (((n) - (122895)));
        if ((paylen) != (84)) {
            return failf("T10P305C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P305C lencode");
        }
        { uint8_t _b3826[11];
        _b3826[0] = (uint8_t)((pay[15]));
        _b3826[1] = (uint8_t)((pay[46]));
        _b3826[2] = (uint8_t)((pay[47]));
        _b3826[3] = (uint8_t)((pay[48]));
        _b3826[4] = (uint8_t)((pay[49]));
        _b3826[5] = (uint8_t)((pay[50]));
        _b3826[6] = (uint8_t)((pay[51]));
        _b3826[7] = (uint8_t)((pay[80]));
        _b3826[8] = (uint8_t)((pay[81]));
        _b3826[9] = (uint8_t)((pay[82]));
        _b3826[10] = (uint8_t)((pay[83]));
        hex_of(_b3826, 11, _t6315); }
        strcpy(_t6316, _T10P305CM[off]);
        if (!((strcmp(_t6315, _t6316) == 0))) {
            return failf("T10P305C mtab");
        }
        for (long _i3827 = 0; _i3827 < _T10P305CC_N; _i3827++) {
            b = _T10P305CC[_i3827][0]; v = _T10P305CC[_i3827][1];
            if (((pay[b])) != (v)) {
                return failf("T10P305C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P305C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194481: T10P305Q: 4x16 88B-pay QUAD88-2SIG 04000000 x16 (r0) + 08000000 x48 (r123), m-tab b6,7,12,80-83 (QM7, shared across sig boundary) + r12 b0,19,50-55,84-87 R12 4/4 UNPAIRED NO frags (b0 row-led split; tails b84-87 4 distinct: r1r2 2B 4f2a pair-only, r0+r3 lcs=0) (raw lencode, b5 const c0, b4 range 33..b1 NO edge) */
    if ((122905) <= (n) && (n) <= (122968)) {
        off = (((n) - (122905)));
        if ((paylen) != (88)) {
            return failf("T10P305Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P305Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3828[7];
        _b3828[0] = (uint8_t)((pay[6]));
        _b3828[1] = (uint8_t)((pay[7]));
        _b3828[2] = (uint8_t)((pay[12]));
        _b3828[3] = (uint8_t)((pay[80]));
        _b3828[4] = (uint8_t)((pay[81]));
        _b3828[5] = (uint8_t)((pay[82]));
        _b3828[6] = (uint8_t)((pay[83]));
        hex_of(_b3828, 7, _t6317); }
        strcpy(_t6318, _T10P305M[m]);
        if (!((strcmp(_t6317, _t6318) == 0))) {
            return failf("T10P305Q mtab");
        }
        { uint8_t _b3829[12];
        _b3829[0] = (uint8_t)((pay[0]));
        _b3829[1] = (uint8_t)((pay[19]));
        _b3829[2] = (uint8_t)((pay[50]));
        _b3829[3] = (uint8_t)((pay[51]));
        _b3829[4] = (uint8_t)((pay[52]));
        _b3829[5] = (uint8_t)((pay[53]));
        _b3829[6] = (uint8_t)((pay[54]));
        _b3829[7] = (uint8_t)((pay[55]));
        _b3829[8] = (uint8_t)((pay[84]));
        _b3829[9] = (uint8_t)((pay[85]));
        _b3829[10] = (uint8_t)((pay[86]));
        _b3829[11] = (uint8_t)((pay[87]));
        hex_of(_b3829, 12, _t6319); }
        strcpy(_t6320, _T10P305QR[q]);
        if (!((strcmp(_t6319, _t6320) == 0))) {
            return failf("T10P305Q rtab");
        }
        for (long _i3830 = 0; _i3830 < _T10P305QC_N; _i3830++) {
            b = _T10P305QC[_i3830][0]; v = _T10P305QC[_i3830][1];
            if (((pay[b])) != (v)) {
                return failf("T10P305Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P305Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194502: T10P305R: 256x88B T88-ring STANDARD-split (sig 84000000), TM7 b13-15,80-83 by COL off&15 + TR7 b6,7,9,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xb3+2off)&FF b5=0xc0+(off>=39)+(off>=167) */
    if ((122969) <= (n) && (n) <= (123224)) {
        off = (((n) - (122969)));
        if ((paylen) != (88)) {
            return failf("T10P305R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((192) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P305R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3831[7];
        _b3831[0] = (uint8_t)((pay[13]));
        _b3831[1] = (uint8_t)((pay[14]));
        _b3831[2] = (uint8_t)((pay[15]));
        _b3831[3] = (uint8_t)((pay[80]));
        _b3831[4] = (uint8_t)((pay[81]));
        _b3831[5] = (uint8_t)((pay[82]));
        _b3831[6] = (uint8_t)((pay[83]));
        hex_of(_b3831, 7, _t6321); }
        strcpy(_t6322, _T10P305RM[c]);
        if (!((strcmp(_t6321, _t6322) == 0))) {
            return failf("T10P305R mtab");
        }
        { uint8_t _b3832[7];
        _b3832[0] = (uint8_t)((pay[6]));
        _b3832[1] = (uint8_t)((pay[7]));
        _b3832[2] = (uint8_t)((pay[9]));
        _b3832[3] = (uint8_t)((pay[76]));
        _b3832[4] = (uint8_t)((pay[77]));
        _b3832[5] = (uint8_t)((pay[78]));
        _b3832[6] = (uint8_t)((pay[79]));
        hex_of(_b3832, 7, _t6323); }
        strcpy(_t6324, _T10P305RQ[r]);
        if (!((strcmp(_t6323, _t6324) == 0))) {
            return failf("T10P305R qtab");
        }
        for (long _i3833 = 0; _i3833 < _T10P305RC_N; _i3833++) {
            b = _T10P305RC[_i3833][0]; v = _T10P305RC[_i3833][1];
            if (((pay[b])) != (v)) {
                return failf("T10P305R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P305R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194521: T10P3060 singleton 84B (PB0, sig db1b7900 ==P305PB0sig, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (123225)) {
        hex_of(pay, paylen, _t6325);
        strcpy(_t6326, _T10P306S0);
        if ((paylen) != (84) || !((strcmp(_t6325, _t6326) == 0))) {
            return failf("T10P3060 const");
        }
        printf("CLOSED T10P3060 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194526: T10P3061 singleton 84B (fat PB1, sig 80120ffa NEW vs P305 heads + own C10) */
    if ((n) == (123226)) {
        hex_of(pay, paylen, _t6327);
        strcpy(_t6328, _T10P306S1);
        if ((paylen) != (84) || !((strcmp(_t6327, _t6328) == 0))) {
            return failf("T10P3061 const");
        }
        printf("CLOSED T10P3061 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194531: T10P306A: 16x88B 104B-PBA88 PLAIN (sig 0f000000, b0 const 0f), m-tab b20-23,80-83, raw lencode b4/b5 (b5 const c2) */
    if ((123227) <= (n) && (n) <= (123242)) {
        off = (((n) - (123227)));
        if ((paylen) != (88)) {
            return failf("T10P306A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P306A lencode");
        }
        { uint8_t _b3834[8];
        _b3834[0] = (uint8_t)((pay[20]));
        _b3834[1] = (uint8_t)((pay[21]));
        _b3834[2] = (uint8_t)((pay[22]));
        _b3834[3] = (uint8_t)((pay[23]));
        _b3834[4] = (uint8_t)((pay[80]));
        _b3834[5] = (uint8_t)((pay[81]));
        _b3834[6] = (uint8_t)((pay[82]));
        _b3834[7] = (uint8_t)((pay[83]));
        hex_of(_b3834, 8, _t6329); }
        strcpy(_t6330, _T10P306AM[off]);
        if (!((strcmp(_t6329, _t6330) == 0))) {
            return failf("T10P306A mtab");
        }
        for (long _i3835 = 0; _i3835 < _T10P306AC_N; _i3835++) {
            b = _T10P306AC[_i3835][0]; v = _T10P306AC[_i3835][1];
            if (((pay[b])) != (v)) {
                return failf("T10P306A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P306A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194546: T10P306C: 10x84B C10-1SIG (803b4fc4 x10 NOT-PB1-sig), m-tab b12-14,18-22,80-83, b5 const (raw lencode) */
    if ((123243) <= (n) && (n) <= (123252)) {
        off = (((n) - (123243)));
        if ((paylen) != (84)) {
            return failf("T10P306C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P306C lencode");
        }
        { uint8_t _b3836[12];
        _b3836[0] = (uint8_t)((pay[12]));
        _b3836[1] = (uint8_t)((pay[13]));
        _b3836[2] = (uint8_t)((pay[14]));
        _b3836[3] = (uint8_t)((pay[18]));
        _b3836[4] = (uint8_t)((pay[19]));
        _b3836[5] = (uint8_t)((pay[20]));
        _b3836[6] = (uint8_t)((pay[21]));
        _b3836[7] = (uint8_t)((pay[22]));
        _b3836[8] = (uint8_t)((pay[80]));
        _b3836[9] = (uint8_t)((pay[81]));
        _b3836[10] = (uint8_t)((pay[82]));
        _b3836[11] = (uint8_t)((pay[83]));
        hex_of(_b3836, 12, _t6331); }
        strcpy(_t6332, _T10P306CM[off]);
        if (!((strcmp(_t6331, _t6332) == 0))) {
            return failf("T10P306C mtab");
        }
        for (long _i3837 = 0; _i3837 < _T10P306CC_N; _i3837++) {
            b = _T10P306CC[_i3837][0]; v = _T10P306CC[_i3837][1];
            if (((pay[b])) != (v)) {
                return failf("T10P306C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P306C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194562: T10P306Q: 4x16 88B-pay QUAD88-4R 1-sig 0f000000, m-tab b28-31,80-83 (QM8) + r11 b20-26,84-87 R11 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r2r3 TRUE 3B 341391, r1 2B 1391, r0 lcs=0) (raw lencode, b5 0xc2+(o>=11) step o10->11) */
    if ((123253) <= (n) && (n) <= (123316)) {
        off = (((n) - (123253)));
        if ((paylen) != (88)) {
            return failf("T10P306Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P306Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3838[8];
        _b3838[0] = (uint8_t)((pay[28]));
        _b3838[1] = (uint8_t)((pay[29]));
        _b3838[2] = (uint8_t)((pay[30]));
        _b3838[3] = (uint8_t)((pay[31]));
        _b3838[4] = (uint8_t)((pay[80]));
        _b3838[5] = (uint8_t)((pay[81]));
        _b3838[6] = (uint8_t)((pay[82]));
        _b3838[7] = (uint8_t)((pay[83]));
        hex_of(_b3838, 8, _t6333); }
        strcpy(_t6334, _T10P306M[m]);
        if (!((strcmp(_t6333, _t6334) == 0))) {
            return failf("T10P306Q mtab");
        }
        { uint8_t _b3839[11];
        _b3839[0] = (uint8_t)((pay[20]));
        _b3839[1] = (uint8_t)((pay[21]));
        _b3839[2] = (uint8_t)((pay[22]));
        _b3839[3] = (uint8_t)((pay[23]));
        _b3839[4] = (uint8_t)((pay[24]));
        _b3839[5] = (uint8_t)((pay[25]));
        _b3839[6] = (uint8_t)((pay[26]));
        _b3839[7] = (uint8_t)((pay[84]));
        _b3839[8] = (uint8_t)((pay[85]));
        _b3839[9] = (uint8_t)((pay[86]));
        _b3839[10] = (uint8_t)((pay[87]));
        hex_of(_b3839, 11, _t6335); }
        strcpy(_t6336, _T10P306QR[q]);
        if (!((strcmp(_t6335, _t6336) == 0))) {
            return failf("T10P306Q rtab");
        }
        for (long _i3840 = 0; _i3840 < _T10P306QC_N; _i3840++) {
            b = _T10P306QC[_i3840][0]; v = _T10P306QC[_i3840][1];
            if (((pay[b])) != (v)) {
                return failf("T10P306Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P306Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194583: T10P306R: 256x88B T88-ring STANDARD-split (sig b0000000), TM9 b18,19,27,34,35,80-83 by COL off&15 + TR8 b28-31,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x6b+2off)&FF b5=0xc3+(off>=75)+(off>=203) */
    if ((123317) <= (n) && (n) <= (123572)) {
        off = (((n) - (123317)));
        if ((paylen) != (88)) {
            return failf("T10P306R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((195) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P306R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3841[9];
        _b3841[0] = (uint8_t)((pay[18]));
        _b3841[1] = (uint8_t)((pay[19]));
        _b3841[2] = (uint8_t)((pay[27]));
        _b3841[3] = (uint8_t)((pay[34]));
        _b3841[4] = (uint8_t)((pay[35]));
        _b3841[5] = (uint8_t)((pay[80]));
        _b3841[6] = (uint8_t)((pay[81]));
        _b3841[7] = (uint8_t)((pay[82]));
        _b3841[8] = (uint8_t)((pay[83]));
        hex_of(_b3841, 9, _t6337); }
        strcpy(_t6338, _T10P306RM[c]);
        if (!((strcmp(_t6337, _t6338) == 0))) {
            return failf("T10P306R mtab");
        }
        { uint8_t _b3842[8];
        _b3842[0] = (uint8_t)((pay[28]));
        _b3842[1] = (uint8_t)((pay[29]));
        _b3842[2] = (uint8_t)((pay[30]));
        _b3842[3] = (uint8_t)((pay[31]));
        _b3842[4] = (uint8_t)((pay[76]));
        _b3842[5] = (uint8_t)((pay[77]));
        _b3842[6] = (uint8_t)((pay[78]));
        _b3842[7] = (uint8_t)((pay[79]));
        hex_of(_b3842, 8, _t6339); }
        strcpy(_t6340, _T10P306RQ[r]);
        if (!((strcmp(_t6339, _t6340) == 0))) {
            return failf("T10P306R qtab");
        }
        for (long _i3843 = 0; _i3843 < _T10P306RC_N; _i3843++) {
            b = _T10P306RC[_i3843][0]; v = _T10P306RC[_i3843][1];
            if (((pay[b])) != (v)) {
                return failf("T10P306R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P306R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194602: T10P3070 singleton 84B (PB0, sig ab687400 NEW) */
    if ((n) == (123573)) {
        hex_of(pay, paylen, _t6341);
        strcpy(_t6342, _T10P307S0);
        if ((paylen) != (84) || !((strcmp(_t6341, _t6342) == 0))) {
            return failf("T10P3070 const");
        }
        printf("CLOSED T10P3070 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194607: T10P3071 singleton 84B (fat PB1, sig 803b4f44 NEW vs P306 heads + own C10) */
    if ((n) == (123574)) {
        hex_of(pay, paylen, _t6343);
        strcpy(_t6344, _T10P307S1);
        if ((paylen) != (84) || !((strcmp(_t6343, _t6344) == 0))) {
            return failf("T10P3071 const");
        }
        printf("CLOSED T10P3071 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194612: T10P307A: 16x88B 104B-PBA88 PLAIN (sig 05000000, b0 const 05), m-tab b40-43,80-83, raw lencode b4/b5 (b5 const c5) */
    if ((123575) <= (n) && (n) <= (123590)) {
        off = (((n) - (123575)));
        if ((paylen) != (88)) {
            return failf("T10P307A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P307A lencode");
        }
        { uint8_t _b3844[8];
        _b3844[0] = (uint8_t)((pay[40]));
        _b3844[1] = (uint8_t)((pay[41]));
        _b3844[2] = (uint8_t)((pay[42]));
        _b3844[3] = (uint8_t)((pay[43]));
        _b3844[4] = (uint8_t)((pay[80]));
        _b3844[5] = (uint8_t)((pay[81]));
        _b3844[6] = (uint8_t)((pay[82]));
        _b3844[7] = (uint8_t)((pay[83]));
        hex_of(_b3844, 8, _t6345); }
        strcpy(_t6346, _T10P307AM[off]);
        if (!((strcmp(_t6345, _t6346) == 0))) {
            return failf("T10P307A mtab");
        }
        for (long _i3845 = 0; _i3845 < _T10P307AC_N; _i3845++) {
            b = _T10P307AC[_i3845][0]; v = _T10P307AC[_i3845][1];
            if (((pay[b])) != (v)) {
                return failf("T10P307A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P307A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194627: T10P307C: 10x84B C10-1SIG (803b4f84 x10 NOT-PB1-sig), m-tab b36-42,80-83, b5 const (raw lencode) */
    if ((123591) <= (n) && (n) <= (123600)) {
        off = (((n) - (123591)));
        if ((paylen) != (84)) {
            return failf("T10P307C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P307C lencode");
        }
        { uint8_t _b3846[11];
        _b3846[0] = (uint8_t)((pay[36]));
        _b3846[1] = (uint8_t)((pay[37]));
        _b3846[2] = (uint8_t)((pay[38]));
        _b3846[3] = (uint8_t)((pay[39]));
        _b3846[4] = (uint8_t)((pay[40]));
        _b3846[5] = (uint8_t)((pay[41]));
        _b3846[6] = (uint8_t)((pay[42]));
        _b3846[7] = (uint8_t)((pay[80]));
        _b3846[8] = (uint8_t)((pay[81]));
        _b3846[9] = (uint8_t)((pay[82]));
        _b3846[10] = (uint8_t)((pay[83]));
        hex_of(_b3846, 11, _t6347); }
        strcpy(_t6348, _T10P307CM[off]);
        if (!((strcmp(_t6347, _t6348) == 0))) {
            return failf("T10P307C mtab");
        }
        for (long _i3847 = 0; _i3847 < _T10P307CC_N; _i3847++) {
            b = _T10P307CC[_i3847][0]; v = _T10P307CC[_i3847][1];
            if (((pay[b])) != (v)) {
                return failf("T10P307C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P307C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194643: T10P307Q: 4x16 88B-pay QUAD88-4R-FRAG 1-sig 09000000, m-tab b38,47,80-83 (QM6) + r10 b40-45,84-87 R10 4/4 UNPAIRED + FRAG b46 coltab+ADD3 (r0-tab F 16 entries 2 distinct {10,90}, r123 == r0+3 mod256) (tails b84-87 4 distinct: r123 TRUE 3B 696b0a, r0 lcs=0) (raw lencode, b5 0xc5+(o>=47) step o46->47) */
    if ((123601) <= (n) && (n) <= (123664)) {
        off = (((n) - (123601)));
        if ((paylen) != (88)) {
            return failf("T10P307Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P307Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3848[6];
        _b3848[0] = (uint8_t)((pay[38]));
        _b3848[1] = (uint8_t)((pay[47]));
        _b3848[2] = (uint8_t)((pay[80]));
        _b3848[3] = (uint8_t)((pay[81]));
        _b3848[4] = (uint8_t)((pay[82]));
        _b3848[5] = (uint8_t)((pay[83]));
        hex_of(_b3848, 6, _t6349); }
        strcpy(_t6350, _T10P307M[m]);
        if (!((strcmp(_t6349, _t6350) == 0))) {
            return failf("T10P307Q mtab");
        }
        { uint8_t _b3849[10];
        _b3849[0] = (uint8_t)((pay[40]));
        _b3849[1] = (uint8_t)((pay[41]));
        _b3849[2] = (uint8_t)((pay[42]));
        _b3849[3] = (uint8_t)((pay[43]));
        _b3849[4] = (uint8_t)((pay[44]));
        _b3849[5] = (uint8_t)((pay[45]));
        _b3849[6] = (uint8_t)((pay[84]));
        _b3849[7] = (uint8_t)((pay[85]));
        _b3849[8] = (uint8_t)((pay[86]));
        _b3849[9] = (uint8_t)((pay[87]));
        hex_of(_b3849, 10, _t6351); }
        strcpy(_t6352, _T10P307QR[q]);
        if (!((strcmp(_t6351, _t6352) == 0))) {
            return failf("T10P307Q rtab");
        }
        if ((q) == (0)) {
            snprintf(_t6353, sizeof _t6353, "%02lx", (long)((pay[46])));
            strcpy(_t6354, _T10P307F[m]);
            if (!((strcmp(_t6353, _t6354) == 0))) {
                return failf("T10P307Q ftab");
            }
        } else {
            if (((pay[46])) != (((((hexval(_T10P307F[m], (long)strlen(_T10P307F[m]))) + (3))) & (255)))) {
                return failf("T10P307Q fadd3");
            }
        }
        for (long _i3850 = 0; _i3850 < _T10P307QC_N; _i3850++) {
            b = _T10P307QC[_i3850][0]; v = _T10P307QC[_i3850][1];
            if (((pay[b])) != (v)) {
                return failf("T10P307Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P307Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194669: T10P307R: 256x88B T88-ring STANDARD-split (sig 93000000), TM10 b50-55,80-83 by COL off&15 + TR7 b38,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x23+2off)&FF b5=0xc6+(off>=111)+(off>=239) */
    if ((123665) <= (n) && (n) <= (123920)) {
        off = (((n) - (123665)));
        if ((paylen) != (88)) {
            return failf("T10P307R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((198) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P307R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3851[10];
        _b3851[0] = (uint8_t)((pay[50]));
        _b3851[1] = (uint8_t)((pay[51]));
        _b3851[2] = (uint8_t)((pay[52]));
        _b3851[3] = (uint8_t)((pay[53]));
        _b3851[4] = (uint8_t)((pay[54]));
        _b3851[5] = (uint8_t)((pay[55]));
        _b3851[6] = (uint8_t)((pay[80]));
        _b3851[7] = (uint8_t)((pay[81]));
        _b3851[8] = (uint8_t)((pay[82]));
        _b3851[9] = (uint8_t)((pay[83]));
        hex_of(_b3851, 10, _t6355); }
        strcpy(_t6356, _T10P307RM[c]);
        if (!((strcmp(_t6355, _t6356) == 0))) {
            return failf("T10P307R mtab");
        }
        { uint8_t _b3852[7];
        _b3852[0] = (uint8_t)((pay[38]));
        _b3852[1] = (uint8_t)((pay[46]));
        _b3852[2] = (uint8_t)((pay[47]));
        _b3852[3] = (uint8_t)((pay[76]));
        _b3852[4] = (uint8_t)((pay[77]));
        _b3852[5] = (uint8_t)((pay[78]));
        _b3852[6] = (uint8_t)((pay[79]));
        hex_of(_b3852, 7, _t6357); }
        strcpy(_t6358, _T10P307RQ[r]);
        if (!((strcmp(_t6357, _t6358) == 0))) {
            return failf("T10P307R qtab");
        }
        for (long _i3853 = 0; _i3853 < _T10P307RC_N; _i3853++) {
            b = _T10P307RC[_i3853][0]; v = _T10P307RC[_i3853][1];
            if (((pay[b])) != (v)) {
                return failf("T10P307R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P307R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194689: T10P3080 singleton 84B (PB0, sig ab685400 NEW) */
    if ((n) == (123921)) {
        hex_of(pay, paylen, _t6359);
        strcpy(_t6360, _T10P308S0);
        if ((paylen) != (84) || !((strcmp(_t6359, _t6360) == 0))) {
            return failf("T10P3080 const");
        }
        printf("CLOSED T10P3080 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194694: T10P3081 singleton 88B (fat PB1, sig 01000000 NEW, pay88 SHAPE NOVELTY; sig SAME-as-own-C10, 59/88 payload diff vs n123939 first-hand, NOT byte-equal) */
    if ((n) == (123922)) {
        hex_of(pay, paylen, _t6361);
        strcpy(_t6362, _T10P308S1);
        if ((paylen) != (88) || !((strcmp(_t6361, _t6362) == 0))) {
            return failf("T10P3081 const");
        }
        printf("CLOSED T10P3081 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194699: T10P308A: 16x88B 104B-PBA88 PLAIN (sig 10000000, b0 const 10), m-tab b6,7,12,80-83, raw lencode b4/b5 (b5 const c8) */
    if ((123923) <= (n) && (n) <= (123938)) {
        off = (((n) - (123923)));
        if ((paylen) != (88)) {
            return failf("T10P308A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P308A lencode");
        }
        { uint8_t _b3854[7];
        _b3854[0] = (uint8_t)((pay[6]));
        _b3854[1] = (uint8_t)((pay[7]));
        _b3854[2] = (uint8_t)((pay[12]));
        _b3854[3] = (uint8_t)((pay[80]));
        _b3854[4] = (uint8_t)((pay[81]));
        _b3854[5] = (uint8_t)((pay[82]));
        _b3854[6] = (uint8_t)((pay[83]));
        hex_of(_b3854, 7, _t6363); }
        strcpy(_t6364, _T10P308AM[off]);
        if (!((strcmp(_t6363, _t6364) == 0))) {
            return failf("T10P308A mtab");
        }
        for (long _i3855 = 0; _i3855 < _T10P308AC_N; _i3855++) {
            b = _T10P308AC[_i3855][0]; v = _T10P308AC[_i3855][1];
            if (((pay[b])) != (v)) {
                return failf("T10P308A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P308A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194714: T10P308C: 10x88B C10-1SIG-88 (01000000 x10 SAME-as-PB1-sig, pay88 SHAPE NOVELTY), m-tab b6,7,52-55,84-87, b5 const (raw lencode) */
    if ((123939) <= (n) && (n) <= (123948)) {
        off = (((n) - (123939)));
        if ((paylen) != (88)) {
            return failf("T10P308C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P308C lencode");
        }
        { uint8_t _b3856[10];
        _b3856[0] = (uint8_t)((pay[6]));
        _b3856[1] = (uint8_t)((pay[7]));
        _b3856[2] = (uint8_t)((pay[52]));
        _b3856[3] = (uint8_t)((pay[53]));
        _b3856[4] = (uint8_t)((pay[54]));
        _b3856[5] = (uint8_t)((pay[55]));
        _b3856[6] = (uint8_t)((pay[84]));
        _b3856[7] = (uint8_t)((pay[85]));
        _b3856[8] = (uint8_t)((pay[86]));
        _b3856[9] = (uint8_t)((pay[87]));
        hex_of(_b3856, 10, _t6365); }
        strcpy(_t6366, _T10P308CM[off]);
        if (!((strcmp(_t6365, _t6366) == 0))) {
            return failf("T10P308C mtab");
        }
        for (long _i3857 = 0; _i3857 < _T10P308CC_N; _i3857++) {
            b = _T10P308CC[_i3857][0]; v = _T10P308CC[_i3857][1];
            if (((pay[b])) != (v)) {
                return failf("T10P308C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P308C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194730: T10P308Q: 4x16 88B-pay QUAD88-2SIG-MUL2 09000000 x16 (r0) + 12000000 x48 (r123), m-tab b80-83 (QM4, shared across sig boundary) + r16 b0,6-12,52-55,84-87 R16 4/4 UNPAIRED + FRAG MUL2 carry-chain b13->b14->b15 (r0-tab F 16 entries 16 distinct triples, r123 == mul2chain(r0); b13 m7 00-case; b15 carry dropped) (tails b84-87 4 distinct: r123 TRUE 3B be75da, r0 lcs=0) (raw lencode, b5 const c8, b4 range 5b..d9 NO edge) */
    if ((123949) <= (n) && (n) <= (124012)) {
        off = (((n) - (123949)));
        if ((paylen) != (88)) {
            return failf("T10P308Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P308Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3858[4];
        _b3858[0] = (uint8_t)((pay[80]));
        _b3858[1] = (uint8_t)((pay[81]));
        _b3858[2] = (uint8_t)((pay[82]));
        _b3858[3] = (uint8_t)((pay[83]));
        hex_of(_b3858, 4, _t6367); }
        strcpy(_t6368, _T10P308M[m]);
        if (!((strcmp(_t6367, _t6368) == 0))) {
            return failf("T10P308Q mtab");
        }
        { uint8_t _b3859[16];
        _b3859[0] = (uint8_t)((pay[0]));
        _b3859[1] = (uint8_t)((pay[6]));
        _b3859[2] = (uint8_t)((pay[7]));
        _b3859[3] = (uint8_t)((pay[8]));
        _b3859[4] = (uint8_t)((pay[9]));
        _b3859[5] = (uint8_t)((pay[10]));
        _b3859[6] = (uint8_t)((pay[11]));
        _b3859[7] = (uint8_t)((pay[12]));
        _b3859[8] = (uint8_t)((pay[52]));
        _b3859[9] = (uint8_t)((pay[53]));
        _b3859[10] = (uint8_t)((pay[54]));
        _b3859[11] = (uint8_t)((pay[55]));
        _b3859[12] = (uint8_t)((pay[84]));
        _b3859[13] = (uint8_t)((pay[85]));
        _b3859[14] = (uint8_t)((pay[86]));
        _b3859[15] = (uint8_t)((pay[87]));
        hex_of(_b3859, 16, _t6369); }
        strcpy(_t6370, _T10P308QR[q]);
        if (!((strcmp(_t6369, _t6370) == 0))) {
            return failf("T10P308Q rtab");
        }
        if ((q) == (0)) {
            { uint8_t _b3860[3];
            _b3860[0] = (uint8_t)((pay[13]));
            _b3860[1] = (uint8_t)((pay[14]));
            _b3860[2] = (uint8_t)((pay[15]));
            hex_of(_b3860, 3, _t6371); }
            strcpy(_t6372, _T10P308F[m]);
            if (!((strcmp(_t6371, _t6372) == 0))) {
                return failf("T10P308Q ftab");
            }
        } else {
            f13 = (hexval(((_T10P308F[m]) + (0)), ((2) - (0))));
            f14 = (hexval(((_T10P308F[m]) + (2)), ((4) - (2))));
            f15 = (hexval(((_T10P308F[m]) + (4)), ((6) - (4))));
            e13 = (((((f13) * (2))) & (255)));
            c13 = ((((f13) >= (128)) ? (1) : (0)));
            e14 = (((((((f14) * (2))) + (c13))) & (255)));
            c14 = ((((((((f14) * (2))) + (c13))) >= (256)) ? (1) : (0)));
            e15 = (((((((f15) * (2))) + (c14))) & (255)));
            if (((pay[13])) != (e13) || ((pay[14])) != (e14) || ((pay[15])) != (e15)) {
                return failf("T10P308Q fmul2");
            }
        }
        for (long _i3861 = 0; _i3861 < _T10P308QC_N; _i3861++) {
            b = _T10P308QC[_i3861][0]; v = _T10P308QC[_i3861][1];
            if (((pay[b])) != (v)) {
                return failf("T10P308Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P308Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194766: T10P308R: 256x88B T88-ring STANDARD-split (sig 0b010000), TM9 b12,13,14,18,19,80-83 by COL off&15 + TR7 b9,10,11,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xdb+2off)&FF b5=0xc8+(off>=19)+(off>=147) */
    if ((124013) <= (n) && (n) <= (124268)) {
        off = (((n) - (124013)));
        if ((paylen) != (88)) {
            return failf("T10P308R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((200) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P308R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3862[9];
        _b3862[0] = (uint8_t)((pay[12]));
        _b3862[1] = (uint8_t)((pay[13]));
        _b3862[2] = (uint8_t)((pay[14]));
        _b3862[3] = (uint8_t)((pay[18]));
        _b3862[4] = (uint8_t)((pay[19]));
        _b3862[5] = (uint8_t)((pay[80]));
        _b3862[6] = (uint8_t)((pay[81]));
        _b3862[7] = (uint8_t)((pay[82]));
        _b3862[8] = (uint8_t)((pay[83]));
        hex_of(_b3862, 9, _t6373); }
        strcpy(_t6374, _T10P308RM[c]);
        if (!((strcmp(_t6373, _t6374) == 0))) {
            return failf("T10P308R mtab");
        }
        { uint8_t _b3863[7];
        _b3863[0] = (uint8_t)((pay[9]));
        _b3863[1] = (uint8_t)((pay[10]));
        _b3863[2] = (uint8_t)((pay[11]));
        _b3863[3] = (uint8_t)((pay[76]));
        _b3863[4] = (uint8_t)((pay[77]));
        _b3863[5] = (uint8_t)((pay[78]));
        _b3863[6] = (uint8_t)((pay[79]));
        hex_of(_b3863, 7, _t6375); }
        strcpy(_t6376, _T10P308RQ[r]);
        if (!((strcmp(_t6375, _t6376) == 0))) {
            return failf("T10P308R qtab");
        }
        for (long _i3864 = 0; _i3864 < _T10P308RC_N; _i3864++) {
            b = _T10P308RC[_i3864][0]; v = _T10P308RC[_i3864][1];
            if (((pay[b])) != (v)) {
                return failf("T10P308R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P308R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194786: T10P3090 singleton 84B (PB0, sig ab689400 NEW) */
    if ((n) == (124269)) {
        hex_of(pay, paylen, _t6377);
        strcpy(_t6378, _T10P309S0);
        if ((paylen) != (84) || !((strcmp(_t6377, _t6378) == 0))) {
            return failf("T10P3090 const");
        }
        printf("CLOSED T10P3090 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194791: T10P3091 singleton 88B (fat PB1, sig 01000000 sig-eq-P308PB1, 53/88 payload diff vs n123922 first-hand, NOT byte-equal; sig SAME-as-own-C10, 41/88 diff vs n124287, NOT byte-equal) */
    if ((n) == (124270)) {
        hex_of(pay, paylen, _t6379);
        strcpy(_t6380, _T10P309S1);
        if ((paylen) != (88) || !((strcmp(_t6379, _t6380) == 0))) {
            return failf("T10P3091 const");
        }
        printf("CLOSED T10P3091 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T194796: T10P309A: 16x88B 104B-PBA88 PLAIN (sig 12000000, b0 const 12), m-tab b28,29,80-83, raw lencode b4/b5 (b5 const ca) */
    if ((124271) <= (n) && (n) <= (124286)) {
        off = (((n) - (124271)));
        if ((paylen) != (88)) {
            return failf("T10P309A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P309A lencode");
        }
        { uint8_t _b3865[6];
        _b3865[0] = (uint8_t)((pay[28]));
        _b3865[1] = (uint8_t)((pay[29]));
        _b3865[2] = (uint8_t)((pay[80]));
        _b3865[3] = (uint8_t)((pay[81]));
        _b3865[4] = (uint8_t)((pay[82]));
        _b3865[5] = (uint8_t)((pay[83]));
        hex_of(_b3865, 6, _t6381); }
        strcpy(_t6382, _T10P309AM[off]);
        if (!((strcmp(_t6381, _t6382) == 0))) {
            return failf("T10P309A mtab");
        }
        for (long _i3866 = 0; _i3866 < _T10P309AC_N; _i3866++) {
            b = _T10P309AC[_i3866][0]; v = _T10P309AC[_i3866][1];
            if (((pay[b])) != (v)) {
                return failf("T10P309A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P309A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194811: T10P309C: 10x88B C10-1SIG-88-STEP (01000000 x10 SAME-as-PB1-sig, pay88), m-tab b28-31,33,34,84-87, b5 0xca+(o>=1) step o0->o1 (raw lencode) */
    if ((124287) <= (n) && (n) <= (124296)) {
        off = (((n) - (124287)));
        if ((paylen) != (88)) {
            return failf("T10P309C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P309C lencode");
        }
        { uint8_t _b3867[10];
        _b3867[0] = (uint8_t)((pay[28]));
        _b3867[1] = (uint8_t)((pay[29]));
        _b3867[2] = (uint8_t)((pay[30]));
        _b3867[3] = (uint8_t)((pay[31]));
        _b3867[4] = (uint8_t)((pay[33]));
        _b3867[5] = (uint8_t)((pay[34]));
        _b3867[6] = (uint8_t)((pay[84]));
        _b3867[7] = (uint8_t)((pay[85]));
        _b3867[8] = (uint8_t)((pay[86]));
        _b3867[9] = (uint8_t)((pay[87]));
        hex_of(_b3867, 10, _t6383); }
        strcpy(_t6384, _T10P309CM[off]);
        if (!((strcmp(_t6383, _t6384) == 0))) {
            return failf("T10P309C mtab");
        }
        for (long _i3868 = 0; _i3868 < _T10P309CC_N; _i3868++) {
            b = _T10P309CC[_i3868][0]; v = _T10P309CC[_i3868][1];
            if (((pay[b])) != (v)) {
                return failf("T10P309C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P309C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194827: T10P309Q: 4x16 88B-pay QUAD88-4R 1-sig 08000000, m-tab b18,19,25-27,35,80-83 (QM10) + r11 b28-34,84-87 R11 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r1r2 3B pair-only 0c66f8, r0+r3 lcs=0) (raw lencode, b5 const cb, b4 range 13..91 NO edge) */
    if ((124297) <= (n) && (n) <= (124360)) {
        off = (((n) - (124297)));
        if ((paylen) != (88)) {
            return failf("T10P309Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P309Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3869[10];
        _b3869[0] = (uint8_t)((pay[18]));
        _b3869[1] = (uint8_t)((pay[19]));
        _b3869[2] = (uint8_t)((pay[25]));
        _b3869[3] = (uint8_t)((pay[26]));
        _b3869[4] = (uint8_t)((pay[27]));
        _b3869[5] = (uint8_t)((pay[35]));
        _b3869[6] = (uint8_t)((pay[80]));
        _b3869[7] = (uint8_t)((pay[81]));
        _b3869[8] = (uint8_t)((pay[82]));
        _b3869[9] = (uint8_t)((pay[83]));
        hex_of(_b3869, 10, _t6385); }
        strcpy(_t6386, _T10P309M[m]);
        if (!((strcmp(_t6385, _t6386) == 0))) {
            return failf("T10P309Q mtab");
        }
        { uint8_t _b3870[11];
        _b3870[0] = (uint8_t)((pay[28]));
        _b3870[1] = (uint8_t)((pay[29]));
        _b3870[2] = (uint8_t)((pay[30]));
        _b3870[3] = (uint8_t)((pay[31]));
        _b3870[4] = (uint8_t)((pay[32]));
        _b3870[5] = (uint8_t)((pay[33]));
        _b3870[6] = (uint8_t)((pay[34]));
        _b3870[7] = (uint8_t)((pay[84]));
        _b3870[8] = (uint8_t)((pay[85]));
        _b3870[9] = (uint8_t)((pay[86]));
        _b3870[10] = (uint8_t)((pay[87]));
        hex_of(_b3870, 11, _t6387); }
        strcpy(_t6388, _T10P309QR[q]);
        if (!((strcmp(_t6387, _t6388) == 0))) {
            return failf("T10P309Q rtab");
        }
        for (long _i3871 = 0; _i3871 < _T10P309QC_N; _i3871++) {
            b = _T10P309QC[_i3871][0]; v = _T10P309QC[_i3871][1];
            if (((pay[b])) != (v)) {
                return failf("T10P309Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P309Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194849: T10P309R: 256x88B T88-ring SWAPPED-tails (sig 8b000000), TM7 b40,41,42,76-79 by COL off&15 + TR9 b29,30,31,34,35,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0x93+2off)&FF b5=0xcb+(off>=55)+(off>=183) */
    if ((124361) <= (n) && (n) <= (124616)) {
        off = (((n) - (124361)));
        if ((paylen) != (88)) {
            return failf("T10P309R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((203) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P309R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3872[7];
        _b3872[0] = (uint8_t)((pay[40]));
        _b3872[1] = (uint8_t)((pay[41]));
        _b3872[2] = (uint8_t)((pay[42]));
        _b3872[3] = (uint8_t)((pay[76]));
        _b3872[4] = (uint8_t)((pay[77]));
        _b3872[5] = (uint8_t)((pay[78]));
        _b3872[6] = (uint8_t)((pay[79]));
        hex_of(_b3872, 7, _t6389); }
        strcpy(_t6390, _T10P309RM[c]);
        if (!((strcmp(_t6389, _t6390) == 0))) {
            return failf("T10P309R mtab");
        }
        { uint8_t _b3873[9];
        _b3873[0] = (uint8_t)((pay[29]));
        _b3873[1] = (uint8_t)((pay[30]));
        _b3873[2] = (uint8_t)((pay[31]));
        _b3873[3] = (uint8_t)((pay[34]));
        _b3873[4] = (uint8_t)((pay[35]));
        _b3873[5] = (uint8_t)((pay[80]));
        _b3873[6] = (uint8_t)((pay[81]));
        _b3873[7] = (uint8_t)((pay[82]));
        _b3873[8] = (uint8_t)((pay[83]));
        hex_of(_b3873, 9, _t6391); }
        strcpy(_t6392, _T10P309RQ[r]);
        if (!((strcmp(_t6391, _t6392) == 0))) {
            return failf("T10P309R qtab");
        }
        for (long _i3874 = 0; _i3874 < _T10P309RC_N; _i3874++) {
            b = _T10P309RC[_i3874][0]; v = _T10P309RC[_i3874][1];
            if (((pay[b])) != (v)) {
                return failf("T10P309R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P309R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194869: T10P3100 singleton 84B (PB0, sig ebfd8700 NEW) */
    if ((n) == (124617)) {
        hex_of(pay, paylen, _t6393);
        strcpy(_t6394, _T10P310S0);
        if ((paylen) != (84) || !((strcmp(_t6393, _t6394) == 0))) {
            return failf("T10P3100 const");
        }
        printf("CLOSED T10P3100 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194874: T10P3101 singleton 88B (fat PB1, sig 01000000 sig-eq-P309PB1, 48/88 payload diff vs n124270 first-hand, NOT byte-equal; sig SAME-as-own-C10, 49/88 diff vs n124635, NOT byte-equal) */
    if ((n) == (124618)) {
        hex_of(pay, paylen, _t6395);
        strcpy(_t6396, _T10P310S1);
        if ((paylen) != (88) || !((strcmp(_t6395, _t6396) == 0))) {
            return failf("T10P3101 const");
        }
        printf("CLOSED T10P3101 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T194879: T10P310A: 16x88B 104B-PBA88 PLAIN (sig 15000000, b0 const 15), m-tab b38,39,46,47,80-83, raw lencode b4/b5 (b5 const cd) */
    if ((124619) <= (n) && (n) <= (124634)) {
        off = (((n) - (124619)));
        if ((paylen) != (88)) {
            return failf("T10P310A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P310A lencode");
        }
        { uint8_t _b3875[8];
        _b3875[0] = (uint8_t)((pay[38]));
        _b3875[1] = (uint8_t)((pay[39]));
        _b3875[2] = (uint8_t)((pay[46]));
        _b3875[3] = (uint8_t)((pay[47]));
        _b3875[4] = (uint8_t)((pay[80]));
        _b3875[5] = (uint8_t)((pay[81]));
        _b3875[6] = (uint8_t)((pay[82]));
        _b3875[7] = (uint8_t)((pay[83]));
        hex_of(_b3875, 8, _t6397); }
        strcpy(_t6398, _T10P310AM[off]);
        if (!((strcmp(_t6397, _t6398) == 0))) {
            return failf("T10P310A mtab");
        }
        for (long _i3876 = 0; _i3876 < _T10P310AC_N; _i3876++) {
            b = _T10P310AC[_i3876][0]; v = _T10P310AC[_i3876][1];
            if (((pay[b])) != (v)) {
                return failf("T10P310A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P310A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194894: T10P310C: 10x88B C10-1SIG-88-TAILTAB (01000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 tails only, b5 const (raw lencode) */
    if ((124635) <= (n) && (n) <= (124644)) {
        off = (((n) - (124635)));
        if ((paylen) != (88)) {
            return failf("T10P310C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P310C lencode");
        }
        { uint8_t _b3877[4];
        _b3877[0] = (uint8_t)((pay[84]));
        _b3877[1] = (uint8_t)((pay[85]));
        _b3877[2] = (uint8_t)((pay[86]));
        _b3877[3] = (uint8_t)((pay[87]));
        hex_of(_b3877, 4, _t6399); }
        strcpy(_t6400, _T10P310CM[off]);
        if (!((strcmp(_t6399, _t6400) == 0))) {
            return failf("T10P310C mtab");
        }
        for (long _i3878 = 0; _i3878 < _T10P310CC_N; _i3878++) {
            b = _T10P310CC[_i3878][0]; v = _T10P310CC[_i3878][1];
            if (((pay[b])) != (v)) {
                return failf("T10P310C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P310C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194909: T10P310Q: 4x16 88B-pay QUAD88-4R-STEP 1-sig 0a000000, m-tab b51-55,80-83 (QM9) + r12 b38,39,45-50,84-87 R12 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r2r3 2B pair-only 1dc8, r0+r1 lcs=0) (raw lencode, b5 0xcd+(off>=27) step edge off26->27) */
    if ((124645) <= (n) && (n) <= (124708)) {
        off = (((n) - (124645)));
        if ((paylen) != (88)) {
            return failf("T10P310Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P310Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3879[9];
        _b3879[0] = (uint8_t)((pay[51]));
        _b3879[1] = (uint8_t)((pay[52]));
        _b3879[2] = (uint8_t)((pay[53]));
        _b3879[3] = (uint8_t)((pay[54]));
        _b3879[4] = (uint8_t)((pay[55]));
        _b3879[5] = (uint8_t)((pay[80]));
        _b3879[6] = (uint8_t)((pay[81]));
        _b3879[7] = (uint8_t)((pay[82]));
        _b3879[8] = (uint8_t)((pay[83]));
        hex_of(_b3879, 9, _t6401); }
        strcpy(_t6402, _T10P310M[m]);
        if (!((strcmp(_t6401, _t6402) == 0))) {
            return failf("T10P310Q mtab");
        }
        { uint8_t _b3880[12];
        _b3880[0] = (uint8_t)((pay[38]));
        _b3880[1] = (uint8_t)((pay[39]));
        _b3880[2] = (uint8_t)((pay[45]));
        _b3880[3] = (uint8_t)((pay[46]));
        _b3880[4] = (uint8_t)((pay[47]));
        _b3880[5] = (uint8_t)((pay[48]));
        _b3880[6] = (uint8_t)((pay[49]));
        _b3880[7] = (uint8_t)((pay[50]));
        _b3880[8] = (uint8_t)((pay[84]));
        _b3880[9] = (uint8_t)((pay[85]));
        _b3880[10] = (uint8_t)((pay[86]));
        _b3880[11] = (uint8_t)((pay[87]));
        hex_of(_b3880, 12, _t6403); }
        strcpy(_t6404, _T10P310QR[q]);
        if (!((strcmp(_t6403, _t6404) == 0))) {
            return failf("T10P310Q rtab");
        }
        for (long _i3881 = 0; _i3881 < _T10P310QC_N; _i3881++) {
            b = _T10P310QC[_i3881][0]; v = _T10P310QC[_i3881][1];
            if (((pay[b])) != (v)) {
                return failf("T10P310Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P310Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194931: T10P310R: 256x88B T88-ring SWAPPED-tails (sig a0000000), TM8 b6,7,8,9,76-79 by COL off&15 + TR9 b51-55,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0x4b+2off)&FF b5=0xce+(off>=91)+(off>=219) */
    if ((124709) <= (n) && (n) <= (124964)) {
        off = (((n) - (124709)));
        if ((paylen) != (88)) {
            return failf("T10P310R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((206) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P310R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3882[8];
        _b3882[0] = (uint8_t)((pay[6]));
        _b3882[1] = (uint8_t)((pay[7]));
        _b3882[2] = (uint8_t)((pay[8]));
        _b3882[3] = (uint8_t)((pay[9]));
        _b3882[4] = (uint8_t)((pay[76]));
        _b3882[5] = (uint8_t)((pay[77]));
        _b3882[6] = (uint8_t)((pay[78]));
        _b3882[7] = (uint8_t)((pay[79]));
        hex_of(_b3882, 8, _t6405); }
        strcpy(_t6406, _T10P310RM[c]);
        if (!((strcmp(_t6405, _t6406) == 0))) {
            return failf("T10P310R mtab");
        }
        { uint8_t _b3883[9];
        _b3883[0] = (uint8_t)((pay[51]));
        _b3883[1] = (uint8_t)((pay[52]));
        _b3883[2] = (uint8_t)((pay[53]));
        _b3883[3] = (uint8_t)((pay[54]));
        _b3883[4] = (uint8_t)((pay[55]));
        _b3883[5] = (uint8_t)((pay[80]));
        _b3883[6] = (uint8_t)((pay[81]));
        _b3883[7] = (uint8_t)((pay[82]));
        _b3883[8] = (uint8_t)((pay[83]));
        hex_of(_b3883, 9, _t6407); }
        strcpy(_t6408, _T10P310RQ[r]);
        if (!((strcmp(_t6407, _t6408) == 0))) {
            return failf("T10P310R qtab");
        }
        for (long _i3884 = 0; _i3884 < _T10P310RC_N; _i3884++) {
            b = _T10P310RC[_i3884][0]; v = _T10P310RC[_i3884][1];
            if (((pay[b])) != (v)) {
                return failf("T10P310R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P310R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194951: T10P3110 singleton 84B (PB0, sig ebfda700 NEW) */
    if ((n) == (124965)) {
        hex_of(pay, paylen, _t6409);
        strcpy(_t6410, _T10P311S0);
        if ((paylen) != (84) || !((strcmp(_t6409, _t6410) == 0))) {
            return failf("T10P3110 const");
        }
        printf("CLOSED T10P3110 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194956: T10P3111 singleton 88B (fat PB1, sig 01000000 sig-eq-P310PB1, 80/88 payload diff vs n124618 first-hand, NOT byte-equal; sig SAME-as-own-C10, 70/88 diff vs n124983, NOT byte-equal) */
    if ((n) == (124966)) {
        hex_of(pay, paylen, _t6411);
        strcpy(_t6412, _T10P311S1);
        if ((paylen) != (88) || !((strcmp(_t6411, _t6412) == 0))) {
            return failf("T10P3111 const");
        }
        printf("CLOSED T10P3111 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T194961: T10P311A: 16x88B 104B-PBA88 PLAIN (sig 14000000, b0 const 14), m-tab b8,13-17,80-83, raw lencode b4/b5 (b5 const d0) */
    if ((124967) <= (n) && (n) <= (124982)) {
        off = (((n) - (124967)));
        if ((paylen) != (88)) {
            return failf("T10P311A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P311A lencode");
        }
        { uint8_t _b3885[10];
        _b3885[0] = (uint8_t)((pay[8]));
        _b3885[1] = (uint8_t)((pay[13]));
        _b3885[2] = (uint8_t)((pay[14]));
        _b3885[3] = (uint8_t)((pay[15]));
        _b3885[4] = (uint8_t)((pay[16]));
        _b3885[5] = (uint8_t)((pay[17]));
        _b3885[6] = (uint8_t)((pay[80]));
        _b3885[7] = (uint8_t)((pay[81]));
        _b3885[8] = (uint8_t)((pay[82]));
        _b3885[9] = (uint8_t)((pay[83]));
        hex_of(_b3885, 10, _t6413); }
        strcpy(_t6414, _T10P311AM[off]);
        if (!((strcmp(_t6413, _t6414) == 0))) {
            return failf("T10P311A mtab");
        }
        for (long _i3886 = 0; _i3886 < _T10P311AC_N; _i3886++) {
            b = _T10P311AC[_i3886][0]; v = _T10P311AC[_i3886][1];
            if (((pay[b])) != (v)) {
                return failf("T10P311A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P311A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194977: T10P311C: 10x88B C10-1SIG-88 (01000000 x10 SAME-as-PB1-sig, pay88), m-tab b8,84-87, b5 const (raw lencode) */
    if ((124983) <= (n) && (n) <= (124992)) {
        off = (((n) - (124983)));
        if ((paylen) != (88)) {
            return failf("T10P311C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P311C lencode");
        }
        { uint8_t _b3887[5];
        _b3887[0] = (uint8_t)((pay[8]));
        _b3887[1] = (uint8_t)((pay[84]));
        _b3887[2] = (uint8_t)((pay[85]));
        _b3887[3] = (uint8_t)((pay[86]));
        _b3887[4] = (uint8_t)((pay[87]));
        hex_of(_b3887, 5, _t6415); }
        strcpy(_t6416, _T10P311CM[off]);
        if (!((strcmp(_t6415, _t6416) == 0))) {
            return failf("T10P311C mtab");
        }
        for (long _i3888 = 0; _i3888 < _T10P311CC_N; _i3888++) {
            b = _T10P311CC[_i3888][0]; v = _T10P311CC[_i3888][1];
            if (((pay[b])) != (v)) {
                return failf("T10P311C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P311C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194992: T10P311Q: 4x16 88B-pay QUAD88-4R-STEP 1-sig 15000000, m-tab b20,21,80-83 (QM6) + r3 b84-86 R3 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r1r2 TRUE 3B 13965c, r0 2B 965c vs r1/r2, r3 lcs=1 const-b87; b87 const 5c quad-wide) (raw lencode, b5 0xd0+(off>=63) step edge off62->63 LAST pair) */
    if ((124993) <= (n) && (n) <= (125056)) {
        off = (((n) - (124993)));
        if ((paylen) != (88)) {
            return failf("T10P311Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P311Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3889[6];
        _b3889[0] = (uint8_t)((pay[20]));
        _b3889[1] = (uint8_t)((pay[21]));
        _b3889[2] = (uint8_t)((pay[80]));
        _b3889[3] = (uint8_t)((pay[81]));
        _b3889[4] = (uint8_t)((pay[82]));
        _b3889[5] = (uint8_t)((pay[83]));
        hex_of(_b3889, 6, _t6417); }
        strcpy(_t6418, _T10P311M[m]);
        if (!((strcmp(_t6417, _t6418) == 0))) {
            return failf("T10P311Q mtab");
        }
        { uint8_t _b3890[3];
        _b3890[0] = (uint8_t)((pay[84]));
        _b3890[1] = (uint8_t)((pay[85]));
        _b3890[2] = (uint8_t)((pay[86]));
        hex_of(_b3890, 3, _t6419); }
        strcpy(_t6420, _T10P311QR[q]);
        if (!((strcmp(_t6419, _t6420) == 0))) {
            return failf("T10P311Q rtab");
        }
        for (long _i3891 = 0; _i3891 < _T10P311QC_N; _i3891++) {
            b = _T10P311QC[_i3891][0]; v = _T10P311QC[_i3891][1];
            if (((pay[b])) != (v)) {
                return failf("T10P311Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P311Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195012: T10P311R: 256x88B T88-ring SWAPPED-tails (sig 58010000), TM7 b28,29,30,76-79 by COL off&15 + TR6 b20,21,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0x03+2off)&FF b5=0xd1+(off>=127)+(off>=255) */
    if ((125057) <= (n) && (n) <= (125312)) {
        off = (((n) - (125057)));
        if ((paylen) != (88)) {
            return failf("T10P311R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((209) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P311R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3892[7];
        _b3892[0] = (uint8_t)((pay[28]));
        _b3892[1] = (uint8_t)((pay[29]));
        _b3892[2] = (uint8_t)((pay[30]));
        _b3892[3] = (uint8_t)((pay[76]));
        _b3892[4] = (uint8_t)((pay[77]));
        _b3892[5] = (uint8_t)((pay[78]));
        _b3892[6] = (uint8_t)((pay[79]));
        hex_of(_b3892, 7, _t6421); }
        strcpy(_t6422, _T10P311RM[c]);
        if (!((strcmp(_t6421, _t6422) == 0))) {
            return failf("T10P311R mtab");
        }
        { uint8_t _b3893[6];
        _b3893[0] = (uint8_t)((pay[20]));
        _b3893[1] = (uint8_t)((pay[21]));
        _b3893[2] = (uint8_t)((pay[80]));
        _b3893[3] = (uint8_t)((pay[81]));
        _b3893[4] = (uint8_t)((pay[82]));
        _b3893[5] = (uint8_t)((pay[83]));
        hex_of(_b3893, 6, _t6423); }
        strcpy(_t6424, _T10P311RQ[r]);
        if (!((strcmp(_t6423, _t6424) == 0))) {
            return failf("T10P311R qtab");
        }
        for (long _i3894 = 0; _i3894 < _T10P311RC_N; _i3894++) {
            b = _T10P311RC[_i3894][0]; v = _T10P311RC[_i3894][1];
            if (((pay[b])) != (v)) {
                return failf("T10P311R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P311R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195031: T10P3120 singleton 84B (PB0, sig d7fb4f01 NEW) */
    if ((n) == (125313)) {
        hex_of(pay, paylen, _t6425);
        strcpy(_t6426, _T10P312S0);
        if ((paylen) != (84) || !((strcmp(_t6425, _t6426) == 0))) {
            return failf("T10P3120 const");
        }
        printf("CLOSED T10P3120 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195036: T10P3121 singleton 88B (fat PB1, sig 02000000 NEW-sig, 83/88 payload diff vs n124966 first-hand, NOT byte-equal; sig SAME-as-own-C10, 45/88 diff vs n125331, NOT byte-equal) */
    if ((n) == (125314)) {
        hex_of(pay, paylen, _t6427);
        strcpy(_t6428, _T10P312S1);
        if ((paylen) != (88) || !((strcmp(_t6427, _t6428) == 0))) {
            return failf("T10P3121 const");
        }
        printf("CLOSED T10P3121 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195041: T10P312A: 16x88B 104B-PBA88 PLAIN (sig 39000000, b0 const 39), m-tab b29,34,35,80-83, raw lencode b4/b5 (b5 const d3) */
    if ((125315) <= (n) && (n) <= (125330)) {
        off = (((n) - (125315)));
        if ((paylen) != (88)) {
            return failf("T10P312A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P312A lencode");
        }
        { uint8_t _b3895[7];
        _b3895[0] = (uint8_t)((pay[29]));
        _b3895[1] = (uint8_t)((pay[34]));
        _b3895[2] = (uint8_t)((pay[35]));
        _b3895[3] = (uint8_t)((pay[80]));
        _b3895[4] = (uint8_t)((pay[81]));
        _b3895[5] = (uint8_t)((pay[82]));
        _b3895[6] = (uint8_t)((pay[83]));
        hex_of(_b3895, 7, _t6429); }
        strcpy(_t6430, _T10P312AM[off]);
        if (!((strcmp(_t6429, _t6430) == 0))) {
            return failf("T10P312A mtab");
        }
        for (long _i3896 = 0; _i3896 < _T10P312AC_N; _i3896++) {
            b = _T10P312AC[_i3896][0]; v = _T10P312AC[_i3896][1];
            if (((pay[b])) != (v)) {
                return failf("T10P312A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P312A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195056: T10P312C: 10x88B C10-1SIG-88-TAILTAB (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 tails only, b5 const (raw lencode) */
    if ((125331) <= (n) && (n) <= (125340)) {
        off = (((n) - (125331)));
        if ((paylen) != (88)) {
            return failf("T10P312C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P312C lencode");
        }
        { uint8_t _b3897[4];
        _b3897[0] = (uint8_t)((pay[84]));
        _b3897[1] = (uint8_t)((pay[85]));
        _b3897[2] = (uint8_t)((pay[86]));
        _b3897[3] = (uint8_t)((pay[87]));
        hex_of(_b3897, 4, _t6431); }
        strcpy(_t6432, _T10P312CM[off]);
        if (!((strcmp(_t6431, _t6432) == 0))) {
            return failf("T10P312C mtab");
        }
        for (long _i3898 = 0; _i3898 < _T10P312CC_N; _i3898++) {
            b = _T10P312CC[_i3898][0]; v = _T10P312CC[_i3898][1];
            if (((pay[b])) != (v)) {
                return failf("T10P312C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P312C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195071: T10P312Q: 4x16 88B-pay QUAD88-4R 1-sig 14000000, m-tab b40,41,80-83 (QM6) + r11 b25-27,34,35,37,38,84-87 R11 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r123 TRUE 3B 55f32f, r0 lcs=0) (raw lencode, b5 const d3, b4 range 3b..b9 NO edge) */
    if ((125341) <= (n) && (n) <= (125404)) {
        off = (((n) - (125341)));
        if ((paylen) != (88)) {
            return failf("T10P312Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P312Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3899[6];
        _b3899[0] = (uint8_t)((pay[40]));
        _b3899[1] = (uint8_t)((pay[41]));
        _b3899[2] = (uint8_t)((pay[80]));
        _b3899[3] = (uint8_t)((pay[81]));
        _b3899[4] = (uint8_t)((pay[82]));
        _b3899[5] = (uint8_t)((pay[83]));
        hex_of(_b3899, 6, _t6433); }
        strcpy(_t6434, _T10P312M[m]);
        if (!((strcmp(_t6433, _t6434) == 0))) {
            return failf("T10P312Q mtab");
        }
        { uint8_t _b3900[11];
        _b3900[0] = (uint8_t)((pay[25]));
        _b3900[1] = (uint8_t)((pay[26]));
        _b3900[2] = (uint8_t)((pay[27]));
        _b3900[3] = (uint8_t)((pay[34]));
        _b3900[4] = (uint8_t)((pay[35]));
        _b3900[5] = (uint8_t)((pay[37]));
        _b3900[6] = (uint8_t)((pay[38]));
        _b3900[7] = (uint8_t)((pay[84]));
        _b3900[8] = (uint8_t)((pay[85]));
        _b3900[9] = (uint8_t)((pay[86]));
        _b3900[10] = (uint8_t)((pay[87]));
        hex_of(_b3900, 11, _t6435); }
        strcpy(_t6436, _T10P312QR[q]);
        if (!((strcmp(_t6435, _t6436) == 0))) {
            return failf("T10P312Q rtab");
        }
        for (long _i3901 = 0; _i3901 < _T10P312QC_N; _i3901++) {
            b = _T10P312QC[_i3901][0]; v = _T10P312QC[_i3901][1];
            if (((pay[b])) != (v)) {
                return failf("T10P312Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P312Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195092: T10P312R: 256x88B T88-ring STANDARD-split (sig 46010000), TM8 b30,39,46,47,80-83 by COL off&15 + TR6 b40,41,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xbb+2off)&FF b5=0xd3+(off>=35)+(off>=163) */
    if ((125405) <= (n) && (n) <= (125660)) {
        off = (((n) - (125405)));
        if ((paylen) != (88)) {
            return failf("T10P312R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((211) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P312R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3902[8];
        _b3902[0] = (uint8_t)((pay[30]));
        _b3902[1] = (uint8_t)((pay[39]));
        _b3902[2] = (uint8_t)((pay[46]));
        _b3902[3] = (uint8_t)((pay[47]));
        _b3902[4] = (uint8_t)((pay[80]));
        _b3902[5] = (uint8_t)((pay[81]));
        _b3902[6] = (uint8_t)((pay[82]));
        _b3902[7] = (uint8_t)((pay[83]));
        hex_of(_b3902, 8, _t6437); }
        strcpy(_t6438, _T10P312RM[c]);
        if (!((strcmp(_t6437, _t6438) == 0))) {
            return failf("T10P312R mtab");
        }
        { uint8_t _b3903[6];
        _b3903[0] = (uint8_t)((pay[40]));
        _b3903[1] = (uint8_t)((pay[41]));
        _b3903[2] = (uint8_t)((pay[76]));
        _b3903[3] = (uint8_t)((pay[77]));
        _b3903[4] = (uint8_t)((pay[78]));
        _b3903[5] = (uint8_t)((pay[79]));
        hex_of(_b3903, 6, _t6439); }
        strcpy(_t6440, _T10P312RQ[r]);
        if (!((strcmp(_t6439, _t6440) == 0))) {
            return failf("T10P312R qtab");
        }
        for (long _i3904 = 0; _i3904 < _T10P312RC_N; _i3904++) {
            b = _T10P312RC[_i3904][0]; v = _T10P312RC[_i3904][1];
            if (((pay[b])) != (v)) {
                return failf("T10P312R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P312R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195111: T10P3130 singleton 84B (PB0, sig 97016d01 NEW) */
    if ((n) == (125661)) {
        hex_of(pay, paylen, _t6441);
        strcpy(_t6442, _T10P313S0);
        if ((paylen) != (84) || !((strcmp(_t6441, _t6442) == 0))) {
            return failf("T10P3130 const");
        }
        printf("CLOSED T10P3130 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195116: T10P3131 singleton 88B (fat PB1, sig 02000000 sig-eq-P312PB1, 47/88 payload diff vs n125314 first-hand, NOT byte-equal; sig SAME-as-own-C10, 20/88 diff vs n125679, NOT byte-equal) */
    if ((n) == (125662)) {
        hex_of(pay, paylen, _t6443);
        strcpy(_t6444, _T10P313S1);
        if ((paylen) != (88) || !((strcmp(_t6443, _t6444) == 0))) {
            return failf("T10P3131 const");
        }
        printf("CLOSED T10P3131 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195121: T10P313A: 16x88B 104B-PBA88 PLAIN (sig 26000000, b0 const 26), m-tab b52,53,54,80-83, raw lencode b4/b5 (b5 const d5) */
    if ((125663) <= (n) && (n) <= (125678)) {
        off = (((n) - (125663)));
        if ((paylen) != (88)) {
            return failf("T10P313A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P313A lencode");
        }
        { uint8_t _b3905[7];
        _b3905[0] = (uint8_t)((pay[52]));
        _b3905[1] = (uint8_t)((pay[53]));
        _b3905[2] = (uint8_t)((pay[54]));
        _b3905[3] = (uint8_t)((pay[80]));
        _b3905[4] = (uint8_t)((pay[81]));
        _b3905[5] = (uint8_t)((pay[82]));
        _b3905[6] = (uint8_t)((pay[83]));
        hex_of(_b3905, 7, _t6445); }
        strcpy(_t6446, _T10P313AM[off]);
        if (!((strcmp(_t6445, _t6446) == 0))) {
            return failf("T10P313A mtab");
        }
        for (long _i3906 = 0; _i3906 < _T10P313AC_N; _i3906++) {
            b = _T10P313AC[_i3906][0]; v = _T10P313AC[_i3906][1];
            if (((pay[b])) != (v)) {
                return failf("T10P313A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P313A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195136: T10P313C: 10x88B C10-1SIG-88 (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b52,53,84-87, b5 const (raw lencode) */
    if ((125679) <= (n) && (n) <= (125688)) {
        off = (((n) - (125679)));
        if ((paylen) != (88)) {
            return failf("T10P313C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P313C lencode");
        }
        { uint8_t _b3907[6];
        _b3907[0] = (uint8_t)((pay[52]));
        _b3907[1] = (uint8_t)((pay[53]));
        _b3907[2] = (uint8_t)((pay[84]));
        _b3907[3] = (uint8_t)((pay[85]));
        _b3907[4] = (uint8_t)((pay[86]));
        _b3907[5] = (uint8_t)((pay[87]));
        hex_of(_b3907, 6, _t6447); }
        strcpy(_t6448, _T10P313CM[off]);
        if (!((strcmp(_t6447, _t6448) == 0))) {
            return failf("T10P313C mtab");
        }
        for (long _i3908 = 0; _i3908 < _T10P313CC_N; _i3908++) {
            b = _T10P313CC[_i3908][0]; v = _T10P313CC[_i3908][1];
            if (((pay[b])) != (v)) {
                return failf("T10P313C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P313C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195151: T10P313Q: 4x16 88B-pay QUAD88-2SIG-STEP 24000000 x16 (r0) + 20000000 x48 (r123), m-tab b6,7,80-83 (QM6, shared across sig boundary) + r12 b0,19,50-55,84-87 R12 4/4 UNPAIRED NO frags (b0 row-led split; tails b84-87 4 distinct: r2r3 TRUE 3B 6f6463, r1 2B vs r2/r3, r0 lcs=0) (raw lencode, b5 0xd5+(off>=7) EARLY step edge off6->7) */
    if ((125689) <= (n) && (n) <= (125752)) {
        off = (((n) - (125689)));
        if ((paylen) != (88)) {
            return failf("T10P313Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P313Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3909[6];
        _b3909[0] = (uint8_t)((pay[6]));
        _b3909[1] = (uint8_t)((pay[7]));
        _b3909[2] = (uint8_t)((pay[80]));
        _b3909[3] = (uint8_t)((pay[81]));
        _b3909[4] = (uint8_t)((pay[82]));
        _b3909[5] = (uint8_t)((pay[83]));
        hex_of(_b3909, 6, _t6449); }
        strcpy(_t6450, _T10P313M[m]);
        if (!((strcmp(_t6449, _t6450) == 0))) {
            return failf("T10P313Q mtab");
        }
        { uint8_t _b3910[12];
        _b3910[0] = (uint8_t)((pay[0]));
        _b3910[1] = (uint8_t)((pay[19]));
        _b3910[2] = (uint8_t)((pay[50]));
        _b3910[3] = (uint8_t)((pay[51]));
        _b3910[4] = (uint8_t)((pay[52]));
        _b3910[5] = (uint8_t)((pay[53]));
        _b3910[6] = (uint8_t)((pay[54]));
        _b3910[7] = (uint8_t)((pay[55]));
        _b3910[8] = (uint8_t)((pay[84]));
        _b3910[9] = (uint8_t)((pay[85]));
        _b3910[10] = (uint8_t)((pay[86]));
        _b3910[11] = (uint8_t)((pay[87]));
        hex_of(_b3910, 12, _t6451); }
        strcpy(_t6452, _T10P313QR[q]);
        if (!((strcmp(_t6451, _t6452) == 0))) {
            return failf("T10P313Q rtab");
        }
        for (long _i3911 = 0; _i3911 < _T10P313QC_N; _i3911++) {
            b = _T10P313QC[_i3911][0]; v = _T10P313QC[_i3911][1];
            if (((pay[b])) != (v)) {
                return failf("T10P313Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P313Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195172: T10P313R: 256x88B T88-ring STANDARD-split (sig 38020000), TM7 b13,14,15,80-83 by COL off&15 + TR6 b6,7,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x73+2off)&FF b5=0xd6+(off>=71)+(off>=199) */
    if ((125753) <= (n) && (n) <= (126008)) {
        off = (((n) - (125753)));
        if ((paylen) != (88)) {
            return failf("T10P313R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((214) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P313R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3912[7];
        _b3912[0] = (uint8_t)((pay[13]));
        _b3912[1] = (uint8_t)((pay[14]));
        _b3912[2] = (uint8_t)((pay[15]));
        _b3912[3] = (uint8_t)((pay[80]));
        _b3912[4] = (uint8_t)((pay[81]));
        _b3912[5] = (uint8_t)((pay[82]));
        _b3912[6] = (uint8_t)((pay[83]));
        hex_of(_b3912, 7, _t6453); }
        strcpy(_t6454, _T10P313RM[c]);
        if (!((strcmp(_t6453, _t6454) == 0))) {
            return failf("T10P313R mtab");
        }
        { uint8_t _b3913[6];
        _b3913[0] = (uint8_t)((pay[6]));
        _b3913[1] = (uint8_t)((pay[7]));
        _b3913[2] = (uint8_t)((pay[76]));
        _b3913[3] = (uint8_t)((pay[77]));
        _b3913[4] = (uint8_t)((pay[78]));
        _b3913[5] = (uint8_t)((pay[79]));
        hex_of(_b3913, 6, _t6455); }
        strcpy(_t6456, _T10P313RQ[r]);
        if (!((strcmp(_t6455, _t6456) == 0))) {
            return failf("T10P313R qtab");
        }
        for (long _i3914 = 0; _i3914 < _T10P313RC_N; _i3914++) {
            b = _T10P313RC[_i3914][0]; v = _T10P313RC[_i3914][1];
            if (((pay[b])) != (v)) {
                return failf("T10P313R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P313R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195191: T10P3140 singleton 84B (PB0, sig 97016d01 sig-eq-P313PB0, 32/84 payload diff vs n125661 first-hand, NOT byte-equal) */
    if ((n) == (126009)) {
        hex_of(pay, paylen, _t6457);
        strcpy(_t6458, _T10P314S0);
        if ((paylen) != (84) || !((strcmp(_t6457, _t6458) == 0))) {
            return failf("T10P3140 const");
        }
        printf("CLOSED T10P3140 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195196: T10P3141 singleton 88B (fat PB1, sig 01000000 NEW-sig, 59/88 payload diff vs n125662 first-hand, NOT byte-equal; sig NOT-SAME-as-own-C10 (C10=02000000), 29/88 diff vs n126027, NOT byte-equal) */
    if ((n) == (126010)) {
        hex_of(pay, paylen, _t6459);
        strcpy(_t6460, _T10P314S1);
        if ((paylen) != (88) || !((strcmp(_t6459, _t6460) == 0))) {
            return failf("T10P3141 const");
        }
        printf("CLOSED T10P3141 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195201: T10P314A: 16x88B 104B-PBA88 PLAIN (sig 16000000, b0 const 16), m-tab b20,21,80-83, raw lencode b4/b5 (b5 const d8) */
    if ((126011) <= (n) && (n) <= (126026)) {
        off = (((n) - (126011)));
        if ((paylen) != (88)) {
            return failf("T10P314A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P314A lencode");
        }
        { uint8_t _b3915[6];
        _b3915[0] = (uint8_t)((pay[20]));
        _b3915[1] = (uint8_t)((pay[21]));
        _b3915[2] = (uint8_t)((pay[80]));
        _b3915[3] = (uint8_t)((pay[81]));
        _b3915[4] = (uint8_t)((pay[82]));
        _b3915[5] = (uint8_t)((pay[83]));
        hex_of(_b3915, 6, _t6461); }
        strcpy(_t6462, _T10P314AM[off]);
        if (!((strcmp(_t6461, _t6462) == 0))) {
            return failf("T10P314A mtab");
        }
        for (long _i3916 = 0; _i3916 < _T10P314AC_N; _i3916++) {
            b = _T10P314AC[_i3916][0]; v = _T10P314AC[_i3916][1];
            if (((pay[b])) != (v)) {
                return failf("T10P314A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P314A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195216: T10P314C: 10x88B C10-1SIG-88-NOTPB1 (02000000 x10 NOT-PB1-sig, pay88), m-tab b22,84-87, b5 const (raw lencode) */
    if ((126027) <= (n) && (n) <= (126036)) {
        off = (((n) - (126027)));
        if ((paylen) != (88)) {
            return failf("T10P314C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P314C lencode");
        }
        { uint8_t _b3917[5];
        _b3917[0] = (uint8_t)((pay[22]));
        _b3917[1] = (uint8_t)((pay[84]));
        _b3917[2] = (uint8_t)((pay[85]));
        _b3917[3] = (uint8_t)((pay[86]));
        _b3917[4] = (uint8_t)((pay[87]));
        hex_of(_b3917, 5, _t6463); }
        strcpy(_t6464, _T10P314CM[off]);
        if (!((strcmp(_t6463, _t6464) == 0))) {
            return failf("T10P314C mtab");
        }
        for (long _i3918 = 0; _i3918 < _T10P314CC_N; _i3918++) {
            b = _T10P314CC[_i3918][0]; v = _T10P314CC[_i3918][1];
            if (((pay[b])) != (v)) {
                return failf("T10P314C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P314C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195231: T10P314Q: 4x16 88B-pay QUAD88-4R-STEP 1-sig 2c000000, m-tab b28,29,80-83 (QM6) + r11 b20-26,84-87 R11 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r2r3 TRUE 3B ad7b9b, r0+r1 lcs=0) (raw lencode, b5 0xd8+(off>=43) step edge off42->43) */
    if ((126037) <= (n) && (n) <= (126100)) {
        off = (((n) - (126037)));
        if ((paylen) != (88)) {
            return failf("T10P314Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P314Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3919[6];
        _b3919[0] = (uint8_t)((pay[28]));
        _b3919[1] = (uint8_t)((pay[29]));
        _b3919[2] = (uint8_t)((pay[80]));
        _b3919[3] = (uint8_t)((pay[81]));
        _b3919[4] = (uint8_t)((pay[82]));
        _b3919[5] = (uint8_t)((pay[83]));
        hex_of(_b3919, 6, _t6465); }
        strcpy(_t6466, _T10P314M[m]);
        if (!((strcmp(_t6465, _t6466) == 0))) {
            return failf("T10P314Q mtab");
        }
        { uint8_t _b3920[11];
        _b3920[0] = (uint8_t)((pay[20]));
        _b3920[1] = (uint8_t)((pay[21]));
        _b3920[2] = (uint8_t)((pay[22]));
        _b3920[3] = (uint8_t)((pay[23]));
        _b3920[4] = (uint8_t)((pay[24]));
        _b3920[5] = (uint8_t)((pay[25]));
        _b3920[6] = (uint8_t)((pay[26]));
        _b3920[7] = (uint8_t)((pay[84]));
        _b3920[8] = (uint8_t)((pay[85]));
        _b3920[9] = (uint8_t)((pay[86]));
        _b3920[10] = (uint8_t)((pay[87]));
        hex_of(_b3920, 11, _t6467); }
        strcpy(_t6468, _T10P314QR[q]);
        if (!((strcmp(_t6467, _t6468) == 0))) {
            return failf("T10P314Q rtab");
        }
        for (long _i3921 = 0; _i3921 < _T10P314QC_N; _i3921++) {
            b = _T10P314QC[_i3921][0]; v = _T10P314QC[_i3921][1];
            if (((pay[b])) != (v)) {
                return failf("T10P314Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P314Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195252: T10P314R: 256x88B T88-ring STANDARD-COLSPLIT (cols0-12 sig 2b020000 + cols13-15 sig 2c020000), TM10 b0,11,19,27,34,35,80-83 by COL off&15 (b0 col-led 13+3 split) + TR6 b28,29,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x2b+2off)&FF b5=0xd9+(off>=107)+(off>=235) */
    if ((126101) <= (n) && (n) <= (126356)) {
        off = (((n) - (126101)));
        if ((paylen) != (88)) {
            return failf("T10P314R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((217) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P314R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3922[10];
        _b3922[0] = (uint8_t)((pay[0]));
        _b3922[1] = (uint8_t)((pay[11]));
        _b3922[2] = (uint8_t)((pay[19]));
        _b3922[3] = (uint8_t)((pay[27]));
        _b3922[4] = (uint8_t)((pay[34]));
        _b3922[5] = (uint8_t)((pay[35]));
        _b3922[6] = (uint8_t)((pay[80]));
        _b3922[7] = (uint8_t)((pay[81]));
        _b3922[8] = (uint8_t)((pay[82]));
        _b3922[9] = (uint8_t)((pay[83]));
        hex_of(_b3922, 10, _t6469); }
        strcpy(_t6470, _T10P314RM[c]);
        if (!((strcmp(_t6469, _t6470) == 0))) {
            return failf("T10P314R mtab");
        }
        { uint8_t _b3923[6];
        _b3923[0] = (uint8_t)((pay[28]));
        _b3923[1] = (uint8_t)((pay[29]));
        _b3923[2] = (uint8_t)((pay[76]));
        _b3923[3] = (uint8_t)((pay[77]));
        _b3923[4] = (uint8_t)((pay[78]));
        _b3923[5] = (uint8_t)((pay[79]));
        hex_of(_b3923, 6, _t6471); }
        strcpy(_t6472, _T10P314RQ[r]);
        if (!((strcmp(_t6471, _t6472) == 0))) {
            return failf("T10P314R qtab");
        }
        for (long _i3924 = 0; _i3924 < _T10P314RC_N; _i3924++) {
            b = _T10P314RC[_i3924][0]; v = _T10P314RC[_i3924][1];
            if (((pay[b])) != (v)) {
                return failf("T10P314R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P314R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195272: T10P3150 singleton 84B (PB0, sig 57a75201 NEW) */
    if ((n) == (126357)) {
        hex_of(pay, paylen, _t6473);
        strcpy(_t6474, _T10P315S0);
        if ((paylen) != (84) || !((strcmp(_t6473, _t6474) == 0))) {
            return failf("T10P3150 const");
        }
        printf("CLOSED T10P3150 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195277: T10P3151 singleton 88B (fat PB1, sig 02000000 NEW-sig, 50/88 payload diff vs n126010 first-hand, NOT byte-equal; sig SAME-as-own-C10, 26/88 diff vs n126375, NOT byte-equal) */
    if ((n) == (126358)) {
        hex_of(pay, paylen, _t6475);
        strcpy(_t6476, _T10P315S1);
        if ((paylen) != (88) || !((strcmp(_t6475, _t6476) == 0))) {
            return failf("T10P3151 const");
        }
        printf("CLOSED T10P3151 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195282: T10P315A: 16x88B 104B-PBA88 PLAIN (sig 31000000 SAME-sig-as-quad, b0 const 31), m-tab b40-43,80-83, raw lencode b4/b5 (b5 const db) */
    if ((126359) <= (n) && (n) <= (126374)) {
        off = (((n) - (126359)));
        if ((paylen) != (88)) {
            return failf("T10P315A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P315A lencode");
        }
        { uint8_t _b3925[8];
        _b3925[0] = (uint8_t)((pay[40]));
        _b3925[1] = (uint8_t)((pay[41]));
        _b3925[2] = (uint8_t)((pay[42]));
        _b3925[3] = (uint8_t)((pay[43]));
        _b3925[4] = (uint8_t)((pay[80]));
        _b3925[5] = (uint8_t)((pay[81]));
        _b3925[6] = (uint8_t)((pay[82]));
        _b3925[7] = (uint8_t)((pay[83]));
        hex_of(_b3925, 8, _t6477); }
        strcpy(_t6478, _T10P315AM[off]);
        if (!((strcmp(_t6477, _t6478) == 0))) {
            return failf("T10P315A mtab");
        }
        for (long _i3926 = 0; _i3926 < _T10P315AC_N; _i3926++) {
            b = _T10P315AC[_i3926][0]; v = _T10P315AC[_i3926][1];
            if (((pay[b])) != (v)) {
                return failf("T10P315A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P315A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195297: T10P315C: 10x88B C10-1SIG-88 (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b40,84-87, b5 const (raw lencode) */
    if ((126375) <= (n) && (n) <= (126384)) {
        off = (((n) - (126375)));
        if ((paylen) != (88)) {
            return failf("T10P315C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P315C lencode");
        }
        { uint8_t _b3927[5];
        _b3927[0] = (uint8_t)((pay[40]));
        _b3927[1] = (uint8_t)((pay[84]));
        _b3927[2] = (uint8_t)((pay[85]));
        _b3927[3] = (uint8_t)((pay[86]));
        _b3927[4] = (uint8_t)((pay[87]));
        hex_of(_b3927, 5, _t6479); }
        strcpy(_t6480, _T10P315CM[off]);
        if (!((strcmp(_t6479, _t6480) == 0))) {
            return failf("T10P315C mtab");
        }
        for (long _i3928 = 0; _i3928 < _T10P315CC_N; _i3928++) {
            b = _T10P315CC[_i3928][0]; v = _T10P315CC[_i3928][1];
            if (((pay[b])) != (v)) {
                return failf("T10P315C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P315C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195312: T10P315Q: 4x16 88B-pay QUAD88-4R-FRAG 1-sig 31000000, m-tab b38,39,47,80-83 (QM7) + r9 b40-43,45,84-87 R9 4/4 UNPAIRED + FRAG b46 coltab+ADD236 (r0-tab F 16 entries 2 distinct {31,b1}, r123 == r0+0xec mod256) (tails b84-87 4 distinct: r1r2 TRUE 3B 2cad1f, r3 2B, r0 lcs=0) (raw lencode, b5 const db, b4 range 63..e1 NO edge) */
    if ((126385) <= (n) && (n) <= (126448)) {
        off = (((n) - (126385)));
        if ((paylen) != (88)) {
            return failf("T10P315Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P315Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3929[7];
        _b3929[0] = (uint8_t)((pay[38]));
        _b3929[1] = (uint8_t)((pay[39]));
        _b3929[2] = (uint8_t)((pay[47]));
        _b3929[3] = (uint8_t)((pay[80]));
        _b3929[4] = (uint8_t)((pay[81]));
        _b3929[5] = (uint8_t)((pay[82]));
        _b3929[6] = (uint8_t)((pay[83]));
        hex_of(_b3929, 7, _t6481); }
        strcpy(_t6482, _T10P315M[m]);
        if (!((strcmp(_t6481, _t6482) == 0))) {
            return failf("T10P315Q mtab");
        }
        { uint8_t _b3930[9];
        _b3930[0] = (uint8_t)((pay[40]));
        _b3930[1] = (uint8_t)((pay[41]));
        _b3930[2] = (uint8_t)((pay[42]));
        _b3930[3] = (uint8_t)((pay[43]));
        _b3930[4] = (uint8_t)((pay[45]));
        _b3930[5] = (uint8_t)((pay[84]));
        _b3930[6] = (uint8_t)((pay[85]));
        _b3930[7] = (uint8_t)((pay[86]));
        _b3930[8] = (uint8_t)((pay[87]));
        hex_of(_b3930, 9, _t6483); }
        strcpy(_t6484, _T10P315QR[q]);
        if (!((strcmp(_t6483, _t6484) == 0))) {
            return failf("T10P315Q rtab");
        }
        if ((q) == (0)) {
            snprintf(_t6485, sizeof _t6485, "%02lx", (long)((pay[46])));
            strcpy(_t6486, _T10P315F[m]);
            if (!((strcmp(_t6485, _t6486) == 0))) {
                return failf("T10P315Q ftab");
            }
        } else {
            if (((pay[46])) != (((((hexval(_T10P315F[m], (long)strlen(_T10P315F[m]))) + (236))) & (255)))) {
                return failf("T10P315Q fadd236");
            }
        }
        for (long _i3931 = 0; _i3931 < _T10P315QC_N; _i3931++) {
            b = _T10P315QC[_i3931][0]; v = _T10P315QC[_i3931][1];
            if (((pay[b])) != (v)) {
                return failf("T10P315Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P315Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195338: T10P315R: 256x88B T88-ring STANDARD-split (sig b1020000), TM7 b52,53,54,80-83 by COL off&15 + TR7 b40,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xe3+2off)&FF b5=0xdb+(off>=15)+(off>=143) */
    if ((126449) <= (n) && (n) <= (126704)) {
        off = (((n) - (126449)));
        if ((paylen) != (88)) {
            return failf("T10P315R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((219) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P315R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3932[7];
        _b3932[0] = (uint8_t)((pay[52]));
        _b3932[1] = (uint8_t)((pay[53]));
        _b3932[2] = (uint8_t)((pay[54]));
        _b3932[3] = (uint8_t)((pay[80]));
        _b3932[4] = (uint8_t)((pay[81]));
        _b3932[5] = (uint8_t)((pay[82]));
        _b3932[6] = (uint8_t)((pay[83]));
        hex_of(_b3932, 7, _t6487); }
        strcpy(_t6488, _T10P315RM[c]);
        if (!((strcmp(_t6487, _t6488) == 0))) {
            return failf("T10P315R mtab");
        }
        { uint8_t _b3933[7];
        _b3933[0] = (uint8_t)((pay[40]));
        _b3933[1] = (uint8_t)((pay[46]));
        _b3933[2] = (uint8_t)((pay[47]));
        _b3933[3] = (uint8_t)((pay[76]));
        _b3933[4] = (uint8_t)((pay[77]));
        _b3933[5] = (uint8_t)((pay[78]));
        _b3933[6] = (uint8_t)((pay[79]));
        hex_of(_b3933, 7, _t6489); }
        strcpy(_t6490, _T10P315RQ[r]);
        if (!((strcmp(_t6489, _t6490) == 0))) {
            return failf("T10P315R qtab");
        }
        for (long _i3934 = 0; _i3934 < _T10P315RC_N; _i3934++) {
            b = _T10P315RC[_i3934][0]; v = _T10P315RC[_i3934][1];
            if (((pay[b])) != (v)) {
                return failf("T10P315R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P315R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195357: T10P3160 singleton 84B (PB0, sig 57a75201 sig-eq-P315PB0, 33/84 payload diff vs n126357 first-hand, NOT byte-equal) */
    if ((n) == (126705)) {
        hex_of(pay, paylen, _t6491);
        strcpy(_t6492, _T10P316S0);
        if ((paylen) != (84) || !((strcmp(_t6491, _t6492) == 0))) {
            return failf("T10P3160 const");
        }
        printf("CLOSED T10P3160 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195362: T10P3161 singleton 88B (fat PB1, sig 02000000 sig-eq-P315PB1, 53/88 payload diff vs n126358 first-hand, NOT byte-equal; sig SAME-as-own-C10, 76/88 diff vs n126723, NOT byte-equal) */
    if ((n) == (126706)) {
        hex_of(pay, paylen, _t6493);
        strcpy(_t6494, _T10P316S1);
        if ((paylen) != (88) || !((strcmp(_t6493, _t6494) == 0))) {
            return failf("T10P3161 const");
        }
        printf("CLOSED T10P3161 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195367: T10P316A: 16x88B 104B-PBA88 STEP-M8 (sig 28000000, b0 const 28), m-tab b6-9,80-83, raw lencode b4=(0xe7+2off)&FF + b5 STEP dd->de @off13 (126719->126720 ff->01 FIRST) */
    if ((126707) <= (n) && (n) <= (126722)) {
        off = (((n) - (126707)));
        if ((paylen) != (88)) {
            return failf("T10P316A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P316A lencode");
        }
        { uint8_t _b3935[8];
        _b3935[0] = (uint8_t)((pay[6]));
        _b3935[1] = (uint8_t)((pay[7]));
        _b3935[2] = (uint8_t)((pay[8]));
        _b3935[3] = (uint8_t)((pay[9]));
        _b3935[4] = (uint8_t)((pay[80]));
        _b3935[5] = (uint8_t)((pay[81]));
        _b3935[6] = (uint8_t)((pay[82]));
        _b3935[7] = (uint8_t)((pay[83]));
        hex_of(_b3935, 8, _t6495); }
        strcpy(_t6496, _T10P316AM[off]);
        if (!((strcmp(_t6495, _t6496) == 0))) {
            return failf("T10P316A mtab");
        }
        for (long _i3936 = 0; _i3936 < _T10P316AC_N; _i3936++) {
            b = _T10P316AC[_i3936][0]; v = _T10P316AC[_i3936][1];
            if (((pay[b])) != (v)) {
                return failf("T10P316A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P316A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195382: T10P316C: 10x88B C10-1SIG-88-TAIL (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 only, b5 const (raw lencode) */
    if ((126723) <= (n) && (n) <= (126732)) {
        off = (((n) - (126723)));
        if ((paylen) != (88)) {
            return failf("T10P316C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P316C lencode");
        }
        { uint8_t _b3937[4];
        _b3937[0] = (uint8_t)((pay[84]));
        _b3937[1] = (uint8_t)((pay[85]));
        _b3937[2] = (uint8_t)((pay[86]));
        _b3937[3] = (uint8_t)((pay[87]));
        hex_of(_b3937, 4, _t6497); }
        strcpy(_t6498, _T10P316CM[off]);
        if (!((strcmp(_t6497, _t6498) == 0))) {
            return failf("T10P316C mtab");
        }
        for (long _i3938 = 0; _i3938 < _T10P316CC_N; _i3938++) {
            b = _T10P316CC[_i3938][0]; v = _T10P316CC[_i3938][1];
            if (((pay[b])) != (v)) {
                return failf("T10P316C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P316C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195397: T10P316Q: 4x16 88B-pay QUAD88-4R 1-sig 2a000000, m-tab b13-16,80-83 (QM8) + r10 b6,7,52-55,84-87 R10 4/4 UNPAIRED NO-FRAG (tails b84-87 4 distinct: r1r2 TRUE 3B 672f03, r3 2B, r0 lcs=0) (raw lencode, b5 const de, b4 range 1b..99 NO edge) */
    if ((126733) <= (n) && (n) <= (126796)) {
        off = (((n) - (126733)));
        if ((paylen) != (88)) {
            return failf("T10P316Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P316Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3939[8];
        _b3939[0] = (uint8_t)((pay[13]));
        _b3939[1] = (uint8_t)((pay[14]));
        _b3939[2] = (uint8_t)((pay[15]));
        _b3939[3] = (uint8_t)((pay[16]));
        _b3939[4] = (uint8_t)((pay[80]));
        _b3939[5] = (uint8_t)((pay[81]));
        _b3939[6] = (uint8_t)((pay[82]));
        _b3939[7] = (uint8_t)((pay[83]));
        hex_of(_b3939, 8, _t6499); }
        strcpy(_t6500, _T10P316M[m]);
        if (!((strcmp(_t6499, _t6500) == 0))) {
            return failf("T10P316Q mtab");
        }
        { uint8_t _b3940[10];
        _b3940[0] = (uint8_t)((pay[6]));
        _b3940[1] = (uint8_t)((pay[7]));
        _b3940[2] = (uint8_t)((pay[52]));
        _b3940[3] = (uint8_t)((pay[53]));
        _b3940[4] = (uint8_t)((pay[54]));
        _b3940[5] = (uint8_t)((pay[55]));
        _b3940[6] = (uint8_t)((pay[84]));
        _b3940[7] = (uint8_t)((pay[85]));
        _b3940[8] = (uint8_t)((pay[86]));
        _b3940[9] = (uint8_t)((pay[87]));
        hex_of(_b3940, 10, _t6501); }
        strcpy(_t6502, _T10P316QR[q]);
        if (!((strcmp(_t6501, _t6502) == 0))) {
            return failf("T10P316Q rtab");
        }
        for (long _i3941 = 0; _i3941 < _T10P316QC_N; _i3941++) {
            b = _T10P316QC[_i3941][0]; v = _T10P316QC[_i3941][1];
            if (((pay[b])) != (v)) {
                return failf("T10P316Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P316Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195418: T10P316R: 256x88B T88-ring-3SIG STANDARD-split (rows 0-1 f1020000, row 2 bb020000, rows 3-15 c9020000; b0 row-led), TM10 b12-15,18,19,80-83 by COL off&15 + TR9 b0,9-11,16,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b1 const 02, b84-87 const, b4=(0x9b+2off)&FF b5=0xde+(off>=51)+(off>=179) */
    if ((126797) <= (n) && (n) <= (127052)) {
        off = (((n) - (126797)));
        if ((paylen) != (88)) {
            return failf("T10P316R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((222) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P316R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3942[10];
        _b3942[0] = (uint8_t)((pay[12]));
        _b3942[1] = (uint8_t)((pay[13]));
        _b3942[2] = (uint8_t)((pay[14]));
        _b3942[3] = (uint8_t)((pay[15]));
        _b3942[4] = (uint8_t)((pay[18]));
        _b3942[5] = (uint8_t)((pay[19]));
        _b3942[6] = (uint8_t)((pay[80]));
        _b3942[7] = (uint8_t)((pay[81]));
        _b3942[8] = (uint8_t)((pay[82]));
        _b3942[9] = (uint8_t)((pay[83]));
        hex_of(_b3942, 10, _t6503); }
        strcpy(_t6504, _T10P316RM[c]);
        if (!((strcmp(_t6503, _t6504) == 0))) {
            return failf("T10P316R mtab");
        }
        { uint8_t _b3943[9];
        _b3943[0] = (uint8_t)((pay[0]));
        _b3943[1] = (uint8_t)((pay[9]));
        _b3943[2] = (uint8_t)((pay[10]));
        _b3943[3] = (uint8_t)((pay[11]));
        _b3943[4] = (uint8_t)((pay[16]));
        _b3943[5] = (uint8_t)((pay[76]));
        _b3943[6] = (uint8_t)((pay[77]));
        _b3943[7] = (uint8_t)((pay[78]));
        _b3943[8] = (uint8_t)((pay[79]));
        hex_of(_b3943, 9, _t6505); }
        strcpy(_t6506, _T10P316RQ[r]);
        if (!((strcmp(_t6505, _t6506) == 0))) {
            return failf("T10P316R qtab");
        }
        for (long _i3944 = 0; _i3944 < _T10P316RC_N; _i3944++) {
            b = _T10P316RC[_i3944][0]; v = _T10P316RC[_i3944][1];
            if (((pay[b])) != (v)) {
                return failf("T10P316R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P316R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195439: T10P3170 singleton 84B (PB0, sig 57a75201 sig-eq-P316PB0, 31/84 payload diff vs n126705 first-hand, NOT byte-equal) */
    if ((n) == (127053)) {
        hex_of(pay, paylen, _t6507);
        strcpy(_t6508, _T10P317S0);
        if ((paylen) != (84) || !((strcmp(_t6507, _t6508) == 0))) {
            return failf("T10P3170 const");
        }
        printf("CLOSED T10P3170 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195444: T10P3171 singleton 88B (fat PB1, sig 02000000 sig-eq-P316PB1, 52/88 payload diff vs n126706 first-hand, NOT byte-equal; sig SAME-as-own-C10, 37/88 diff vs n127071, NOT byte-equal) */
    if ((n) == (127054)) {
        hex_of(pay, paylen, _t6509);
        strcpy(_t6510, _T10P317S1);
        if ((paylen) != (88) || !((strcmp(_t6509, _t6510) == 0))) {
            return failf("T10P3171 const");
        }
        printf("CLOSED T10P3171 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195449: T10P317A: 16x88B 104B-PBA88 PLAIN-M8b28 (sig 28000000, b0 const 28), m-tab b28-31,80-83, raw lencode b4=(0x9f+2off)&FF b5 const e0 */
    if ((127055) <= (n) && (n) <= (127070)) {
        off = (((n) - (127055)));
        if ((paylen) != (88)) {
            return failf("T10P317A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P317A lencode");
        }
        { uint8_t _b3945[8];
        _b3945[0] = (uint8_t)((pay[28]));
        _b3945[1] = (uint8_t)((pay[29]));
        _b3945[2] = (uint8_t)((pay[30]));
        _b3945[3] = (uint8_t)((pay[31]));
        _b3945[4] = (uint8_t)((pay[80]));
        _b3945[5] = (uint8_t)((pay[81]));
        _b3945[6] = (uint8_t)((pay[82]));
        _b3945[7] = (uint8_t)((pay[83]));
        hex_of(_b3945, 8, _t6511); }
        strcpy(_t6512, _T10P317AM[off]);
        if (!((strcmp(_t6511, _t6512) == 0))) {
            return failf("T10P317A mtab");
        }
        for (long _i3946 = 0; _i3946 < _T10P317AC_N; _i3946++) {
            b = _T10P317AC[_i3946][0]; v = _T10P317AC[_i3946][1];
            if (((pay[b])) != (v)) {
                return failf("T10P317A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P317A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195464: T10P317C: 10x88B C10-1SIG-88-TAIL (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 only, b5 const (raw lencode) */
    if ((127071) <= (n) && (n) <= (127080)) {
        off = (((n) - (127071)));
        if ((paylen) != (88)) {
            return failf("T10P317C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P317C lencode");
        }
        { uint8_t _b3947[4];
        _b3947[0] = (uint8_t)((pay[84]));
        _b3947[1] = (uint8_t)((pay[85]));
        _b3947[2] = (uint8_t)((pay[86]));
        _b3947[3] = (uint8_t)((pay[87]));
        hex_of(_b3947, 4, _t6513); }
        strcpy(_t6514, _T10P317CM[off]);
        if (!((strcmp(_t6513, _t6514) == 0))) {
            return failf("T10P317C mtab");
        }
        for (long _i3948 = 0; _i3948 < _T10P317CC_N; _i3948++) {
            b = _T10P317CC[_i3948][0]; v = _T10P317CC[_i3948][1];
            if (((pay[b])) != (v)) {
                return failf("T10P317C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P317C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195479: T10P317Q: 4x16 88B-pay QUAD88-2SIG-4R-FRAG6 (row0 2a000000 + rows1-3 13000000), m-tab b80-83 (QM4) + r19 b0,8-15,19,28,30-33,84-87 R19 4/4 UNPAIRED + FRAG6 (b25/26/27 r0-const f2/7a/7e + r123-tab; b35 r0-tab + r123-tab; b29 r0-tab + r1 bc + r23 fc; b34 r0-tab + r1 f7 + r23 c0) (tails b84-87 4 distinct: r2r3 TRUE 3B e4c0cb, r0/r1 lcs=0) (b4=(0xd3+2off)&FF b5=0xe0+(off>=23)) */
    if ((127081) <= (n) && (n) <= (127144)) {
        off = (((n) - (127081)));
        if ((paylen) != (88)) {
            return failf("T10P317Q paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((224) + ((off) >= (23))))) {
            return failf("T10P317Q counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3949[4];
        _b3949[0] = (uint8_t)((pay[80]));
        _b3949[1] = (uint8_t)((pay[81]));
        _b3949[2] = (uint8_t)((pay[82]));
        _b3949[3] = (uint8_t)((pay[83]));
        hex_of(_b3949, 4, _t6515); }
        strcpy(_t6516, _T10P317M[m]);
        if (!((strcmp(_t6515, _t6516) == 0))) {
            return failf("T10P317Q mtab");
        }
        { uint8_t _b3950[19];
        _b3950[0] = (uint8_t)((pay[0]));
        _b3950[1] = (uint8_t)((pay[8]));
        _b3950[2] = (uint8_t)((pay[9]));
        _b3950[3] = (uint8_t)((pay[10]));
        _b3950[4] = (uint8_t)((pay[11]));
        _b3950[5] = (uint8_t)((pay[12]));
        _b3950[6] = (uint8_t)((pay[13]));
        _b3950[7] = (uint8_t)((pay[14]));
        _b3950[8] = (uint8_t)((pay[15]));
        _b3950[9] = (uint8_t)((pay[19]));
        _b3950[10] = (uint8_t)((pay[28]));
        _b3950[11] = (uint8_t)((pay[30]));
        _b3950[12] = (uint8_t)((pay[31]));
        _b3950[13] = (uint8_t)((pay[32]));
        _b3950[14] = (uint8_t)((pay[33]));
        _b3950[15] = (uint8_t)((pay[84]));
        _b3950[16] = (uint8_t)((pay[85]));
        _b3950[17] = (uint8_t)((pay[86]));
        _b3950[18] = (uint8_t)((pay[87]));
        hex_of(_b3950, 19, _t6517); }
        strcpy(_t6518, _T10P317QR[q]);
        if (!((strcmp(_t6517, _t6518) == 0))) {
            return failf("T10P317Q rtab");
        }
        if ((q) == (0)) {
            if (((pay[25])) != (242)) {
                return failf("T10P317Q f25r0");
            }
        } else {
            snprintf(_t6519, sizeof _t6519, "%02lx", (long)((pay[25])));
            strcpy(_t6520, _T10P317FT25[m]);
            if (!((strcmp(_t6519, _t6520) == 0))) {
                return failf("T10P317Q f25tab");
            }
        }
        if ((q) == (0)) {
            if (((pay[26])) != (122)) {
                return failf("T10P317Q f26r0");
            }
        } else {
            snprintf(_t6521, sizeof _t6521, "%02lx", (long)((pay[26])));
            strcpy(_t6522, _T10P317FT26[m]);
            if (!((strcmp(_t6521, _t6522) == 0))) {
                return failf("T10P317Q f26tab");
            }
        }
        if ((q) == (0)) {
            if (((pay[27])) != (126)) {
                return failf("T10P317Q f27r0");
            }
        } else {
            snprintf(_t6523, sizeof _t6523, "%02lx", (long)((pay[27])));
            strcpy(_t6524, _T10P317FT27[m]);
            if (!((strcmp(_t6523, _t6524) == 0))) {
                return failf("T10P317Q f27tab");
            }
        }
        if ((q) == (0)) {
            snprintf(_t6525, sizeof _t6525, "%02lx", (long)((pay[29])));
            strcpy(_t6526, _T10P317FT29[m]);
            if (!((strcmp(_t6525, _t6526) == 0))) {
                return failf("T10P317Q f29tab");
            }
        } else {
            if ((q) == (1)) {
                if (((pay[29])) != (188)) {
                    return failf("T10P317Q f29r1");
                }
            } else {
                if (((pay[29])) != (252)) {
                    return failf("T10P317Q f29r23");
                }
            }
        }
        if ((q) == (0)) {
            snprintf(_t6527, sizeof _t6527, "%02lx", (long)((pay[34])));
            strcpy(_t6528, _T10P317FT34[m]);
            if (!((strcmp(_t6527, _t6528) == 0))) {
                return failf("T10P317Q f34tab");
            }
        } else {
            if ((q) == (1)) {
                if (((pay[34])) != (247)) {
                    return failf("T10P317Q f34r1");
                }
            } else {
                if (((pay[34])) != (192)) {
                    return failf("T10P317Q f34r23");
                }
            }
        }
        if ((q) == (0)) {
            snprintf(_t6529, sizeof _t6529, "%02lx", (long)((pay[35])));
            strcpy(_t6530, _T10P317FT35A[m]);
            if (!((strcmp(_t6529, _t6530) == 0))) {
                return failf("T10P317Q f35atab");
            }
        } else {
            snprintf(_t6531, sizeof _t6531, "%02lx", (long)((pay[35])));
            strcpy(_t6532, _T10P317FT35B[m]);
            if (!((strcmp(_t6531, _t6532) == 0))) {
                return failf("T10P317Q f35btab");
            }
        }
        for (long _i3951 = 0; _i3951 < _T10P317QC_N; _i3951++) {
            b = _T10P317QC[_i3951][0]; v = _T10P317QC[_i3951][1];
            if (((pay[b])) != (v)) {
                return failf("T10P317Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P317Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195537: T10P317R: 256x88B T88-ring STANDARD-split (sig 3f010000), TM8 b40-43,80-83 by COL off&15 + TR7 b29,34,35,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x53+2off)&FF b5=0xe1+(off>=87)+(off>=215) */
    if ((127145) <= (n) && (n) <= (127400)) {
        off = (((n) - (127145)));
        if ((paylen) != (88)) {
            return failf("T10P317R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((225) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P317R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3952[8];
        _b3952[0] = (uint8_t)((pay[40]));
        _b3952[1] = (uint8_t)((pay[41]));
        _b3952[2] = (uint8_t)((pay[42]));
        _b3952[3] = (uint8_t)((pay[43]));
        _b3952[4] = (uint8_t)((pay[80]));
        _b3952[5] = (uint8_t)((pay[81]));
        _b3952[6] = (uint8_t)((pay[82]));
        _b3952[7] = (uint8_t)((pay[83]));
        hex_of(_b3952, 8, _t6533); }
        strcpy(_t6534, _T10P317RM[c]);
        if (!((strcmp(_t6533, _t6534) == 0))) {
            return failf("T10P317R mtab");
        }
        { uint8_t _b3953[7];
        _b3953[0] = (uint8_t)((pay[29]));
        _b3953[1] = (uint8_t)((pay[34]));
        _b3953[2] = (uint8_t)((pay[35]));
        _b3953[3] = (uint8_t)((pay[76]));
        _b3953[4] = (uint8_t)((pay[77]));
        _b3953[5] = (uint8_t)((pay[78]));
        _b3953[6] = (uint8_t)((pay[79]));
        hex_of(_b3953, 7, _t6535); }
        strcpy(_t6536, _T10P317RQ[r]);
        if (!((strcmp(_t6535, _t6536) == 0))) {
            return failf("T10P317R qtab");
        }
        for (long _i3954 = 0; _i3954 < _T10P317RC_N; _i3954++) {
            b = _T10P317RC[_i3954][0]; v = _T10P317RC[_i3954][1];
            if (((pay[b])) != (v)) {
                return failf("T10P317R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P317R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195556: T10P3180 singleton 84B (PB0, sig 36ac6c01 NEW-sig, differs first-hand vs P317 head sigs) */
    if ((n) == (127401)) {
        hex_of(pay, paylen, _t6537);
        strcpy(_t6538, _T10P318S0);
        if ((paylen) != (84) || !((strcmp(_t6537, _t6538) == 0))) {
            return failf("T10P3180 const");
        }
        printf("CLOSED T10P3180 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195561: T10P3181 singleton 88B (fat PB1, sig 02000000 sig-eq-P317PB1, 58/88 payload diff vs n127054 first-hand, NOT byte-equal; sig SAME-as-own-C10, 49/88 diff vs n127419, NOT byte-equal) */
    if ((n) == (127402)) {
        hex_of(pay, paylen, _t6539);
        strcpy(_t6540, _T10P318S1);
        if ((paylen) != (88) || !((strcmp(_t6539, _t6540) == 0))) {
            return failf("T10P3181 const");
        }
        printf("CLOSED T10P3181 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195566: T10P318A: 16x88B 104B-PBA88 PLAIN-M8b38 (sig 27000000, b0 const 27), m-tab b38,39,46,47,80-83, raw lencode b4=(0x57+2off)&FF b5 const e3 */
    if ((127403) <= (n) && (n) <= (127418)) {
        off = (((n) - (127403)));
        if ((paylen) != (88)) {
            return failf("T10P318A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P318A lencode");
        }
        { uint8_t _b3955[8];
        _b3955[0] = (uint8_t)((pay[38]));
        _b3955[1] = (uint8_t)((pay[39]));
        _b3955[2] = (uint8_t)((pay[46]));
        _b3955[3] = (uint8_t)((pay[47]));
        _b3955[4] = (uint8_t)((pay[80]));
        _b3955[5] = (uint8_t)((pay[81]));
        _b3955[6] = (uint8_t)((pay[82]));
        _b3955[7] = (uint8_t)((pay[83]));
        hex_of(_b3955, 8, _t6541); }
        strcpy(_t6542, _T10P318AM[off]);
        if (!((strcmp(_t6541, _t6542) == 0))) {
            return failf("T10P318A mtab");
        }
        for (long _i3956 = 0; _i3956 < _T10P318AC_N; _i3956++) {
            b = _T10P318AC[_i3956][0]; v = _T10P318AC[_i3956][1];
            if (((pay[b])) != (v)) {
                return failf("T10P318A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P318A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195581: T10P318C: 10x88B C10-1SIG-88-M5b45 (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b45,84-87, b5 const (raw lencode) */
    if ((127419) <= (n) && (n) <= (127428)) {
        off = (((n) - (127419)));
        if ((paylen) != (88)) {
            return failf("T10P318C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P318C lencode");
        }
        { uint8_t _b3957[5];
        _b3957[0] = (uint8_t)((pay[45]));
        _b3957[1] = (uint8_t)((pay[84]));
        _b3957[2] = (uint8_t)((pay[85]));
        _b3957[3] = (uint8_t)((pay[86]));
        _b3957[4] = (uint8_t)((pay[87]));
        hex_of(_b3957, 5, _t6543); }
        strcpy(_t6544, _T10P318CM[off]);
        if (!((strcmp(_t6543, _t6544) == 0))) {
            return failf("T10P318C mtab");
        }
        for (long _i3958 = 0; _i3958 < _T10P318CC_N; _i3958++) {
            b = _T10P318CC[_i3958][0]; v = _T10P318CC[_i3958][1];
            if (((pay[b])) != (v)) {
                return failf("T10P318C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P318C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195596: T10P318Q: 4x16 88B-pay QUAD88-2SIG-4R (row0 27000000 SAME-sig-as-PBA + rows1-3 15000000), m-tab b52-54,80-83 (QM7) + r34 b0,8-15,19,25-35,38,39,45-51,84-87 R34 4/4 UNPAIRED NO-FRAG (tails b84-87 4 distinct: r2r3 TRUE 3B 5f067f, r0/r1 lcs=0) (b4=(0x8b+2off)&FF b5=0xe3+(off>=59)) */
    if ((127429) <= (n) && (n) <= (127492)) {
        off = (((n) - (127429)));
        if ((paylen) != (88)) {
            return failf("T10P318Q paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((227) + ((off) >= (59))))) {
            return failf("T10P318Q counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3959[7];
        _b3959[0] = (uint8_t)((pay[52]));
        _b3959[1] = (uint8_t)((pay[53]));
        _b3959[2] = (uint8_t)((pay[54]));
        _b3959[3] = (uint8_t)((pay[80]));
        _b3959[4] = (uint8_t)((pay[81]));
        _b3959[5] = (uint8_t)((pay[82]));
        _b3959[6] = (uint8_t)((pay[83]));
        hex_of(_b3959, 7, _t6545); }
        strcpy(_t6546, _T10P318M[m]);
        if (!((strcmp(_t6545, _t6546) == 0))) {
            return failf("T10P318Q mtab");
        }
        { uint8_t _b3960[34];
        _b3960[0] = (uint8_t)((pay[0]));
        _b3960[1] = (uint8_t)((pay[8]));
        _b3960[2] = (uint8_t)((pay[9]));
        _b3960[3] = (uint8_t)((pay[10]));
        _b3960[4] = (uint8_t)((pay[11]));
        _b3960[5] = (uint8_t)((pay[12]));
        _b3960[6] = (uint8_t)((pay[13]));
        _b3960[7] = (uint8_t)((pay[14]));
        _b3960[8] = (uint8_t)((pay[15]));
        _b3960[9] = (uint8_t)((pay[19]));
        _b3960[10] = (uint8_t)((pay[25]));
        _b3960[11] = (uint8_t)((pay[26]));
        _b3960[12] = (uint8_t)((pay[27]));
        _b3960[13] = (uint8_t)((pay[28]));
        _b3960[14] = (uint8_t)((pay[29]));
        _b3960[15] = (uint8_t)((pay[30]));
        _b3960[16] = (uint8_t)((pay[31]));
        _b3960[17] = (uint8_t)((pay[32]));
        _b3960[18] = (uint8_t)((pay[33]));
        _b3960[19] = (uint8_t)((pay[34]));
        _b3960[20] = (uint8_t)((pay[35]));
        _b3960[21] = (uint8_t)((pay[38]));
        _b3960[22] = (uint8_t)((pay[39]));
        _b3960[23] = (uint8_t)((pay[45]));
        _b3960[24] = (uint8_t)((pay[46]));
        _b3960[25] = (uint8_t)((pay[47]));
        _b3960[26] = (uint8_t)((pay[48]));
        _b3960[27] = (uint8_t)((pay[49]));
        _b3960[28] = (uint8_t)((pay[50]));
        _b3960[29] = (uint8_t)((pay[51]));
        _b3960[30] = (uint8_t)((pay[84]));
        _b3960[31] = (uint8_t)((pay[85]));
        _b3960[32] = (uint8_t)((pay[86]));
        _b3960[33] = (uint8_t)((pay[87]));
        hex_of(_b3960, 34, _t6547); }
        strcpy(_t6548, _T10P318QR[q]);
        if (!((strcmp(_t6547, _t6548) == 0))) {
            return failf("T10P318Q rtab");
        }
        for (long _i3961 = 0; _i3961 < _T10P318QC_N; _i3961++) {
            b = _T10P318QC[_i3961][0]; v = _T10P318QC[_i3961][1];
            if (((pay[b])) != (v)) {
                return failf("T10P318Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P318Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195621: T10P318R: 256x88B T88-ring SWAPPED-split (sig 55010000), TM6 b6,7,76-79 by COL off&15 + TR7 b52-54,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0x0b+2off)&FF b5=0xe4+(off>=123)+(off>=251) */
    if ((127493) <= (n) && (n) <= (127748)) {
        off = (((n) - (127493)));
        if ((paylen) != (88)) {
            return failf("T10P318R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((228) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P318R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3962[6];
        _b3962[0] = (uint8_t)((pay[6]));
        _b3962[1] = (uint8_t)((pay[7]));
        _b3962[2] = (uint8_t)((pay[76]));
        _b3962[3] = (uint8_t)((pay[77]));
        _b3962[4] = (uint8_t)((pay[78]));
        _b3962[5] = (uint8_t)((pay[79]));
        hex_of(_b3962, 6, _t6549); }
        strcpy(_t6550, _T10P318RM[c]);
        if (!((strcmp(_t6549, _t6550) == 0))) {
            return failf("T10P318R mtab");
        }
        { uint8_t _b3963[7];
        _b3963[0] = (uint8_t)((pay[52]));
        _b3963[1] = (uint8_t)((pay[53]));
        _b3963[2] = (uint8_t)((pay[54]));
        _b3963[3] = (uint8_t)((pay[80]));
        _b3963[4] = (uint8_t)((pay[81]));
        _b3963[5] = (uint8_t)((pay[82]));
        _b3963[6] = (uint8_t)((pay[83]));
        hex_of(_b3963, 7, _t6551); }
        strcpy(_t6552, _T10P318RQ[r]);
        if (!((strcmp(_t6551, _t6552) == 0))) {
            return failf("T10P318R qtab");
        }
        for (long _i3964 = 0; _i3964 < _T10P318RC_N; _i3964++) {
            b = _T10P318RC[_i3964][0]; v = _T10P318RC[_i3964][1];
            if (((pay[b])) != (v)) {
                return failf("T10P318R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P318R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195640: T10P3190 singleton 84B (PB0, sig 36ac2c01 NEW-sig, differs first-hand vs P318 head sigs) */
    if ((n) == (127749)) {
        hex_of(pay, paylen, _t6553);
        strcpy(_t6554, _T10P319S0);
        if ((paylen) != (84) || !((strcmp(_t6553, _t6554) == 0))) {
            return failf("T10P3190 const");
        }
        printf("CLOSED T10P3190 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195645: T10P3191 singleton 88B (fat PB1, sig 02000000 sig-eq-P318PB1, 68/88 payload diff vs n127402 first-hand, NOT byte-equal; sig SAME-as-own-C10, 75/88 diff vs n127767, NOT byte-equal) */
    if ((n) == (127750)) {
        hex_of(pay, paylen, _t6555);
        strcpy(_t6556, _T10P319S1);
        if ((paylen) != (88) || !((strcmp(_t6555, _t6556) == 0))) {
            return failf("T10P3191 const");
        }
        printf("CLOSED T10P3191 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195650: T10P319A: 16x88B 104B-PBA88 PLAIN-M7 (sig 25000000, b0 const 25), m-tab b13-15,80-83, raw lencode b4=(0x0f+2off)&FF b5 const e6 */
    if ((127751) <= (n) && (n) <= (127766)) {
        off = (((n) - (127751)));
        if ((paylen) != (88)) {
            return failf("T10P319A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P319A lencode");
        }
        { uint8_t _b3965[7];
        _b3965[0] = (uint8_t)((pay[13]));
        _b3965[1] = (uint8_t)((pay[14]));
        _b3965[2] = (uint8_t)((pay[15]));
        _b3965[3] = (uint8_t)((pay[80]));
        _b3965[4] = (uint8_t)((pay[81]));
        _b3965[5] = (uint8_t)((pay[82]));
        _b3965[6] = (uint8_t)((pay[83]));
        hex_of(_b3965, 7, _t6557); }
        strcpy(_t6558, _T10P319AM[off]);
        if (!((strcmp(_t6557, _t6558) == 0))) {
            return failf("T10P319A mtab");
        }
        for (long _i3966 = 0; _i3966 < _T10P319AC_N; _i3966++) {
            b = _T10P319AC[_i3966][0]; v = _T10P319AC[_i3966][1];
            if (((pay[b])) != (v)) {
                return failf("T10P319A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P319A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195665: T10P319C: 10x88B C10-1SIG-88-M5b8 (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b8,84-87, b5 const (raw lencode) */
    if ((127767) <= (n) && (n) <= (127776)) {
        off = (((n) - (127767)));
        if ((paylen) != (88)) {
            return failf("T10P319C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P319C lencode");
        }
        { uint8_t _b3967[5];
        _b3967[0] = (uint8_t)((pay[8]));
        _b3967[1] = (uint8_t)((pay[84]));
        _b3967[2] = (uint8_t)((pay[85]));
        _b3967[3] = (uint8_t)((pay[86]));
        _b3967[4] = (uint8_t)((pay[87]));
        hex_of(_b3967, 5, _t6559); }
        strcpy(_t6560, _T10P319CM[off]);
        if (!((strcmp(_t6559, _t6560) == 0))) {
            return failf("T10P319C mtab");
        }
        for (long _i3968 = 0; _i3968 < _T10P319CC_N; _i3968++) {
            b = _T10P319CC[_i3968][0]; v = _T10P319CC[_i3968][1];
            if (((pay[b])) != (v)) {
                return failf("T10P319C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P319C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195680: T10P319Q: 4x16 88B-pay QUAD88-2SIG-PAIRED-4R (rows0-1 21000000 + rows2-3 10000000), m-tab b20,21,80-83 (QM6) + r17 b0,8-19,84-87 R17 4/4 UNPAIRED NO-FRAG (tails b84-87 4 distinct: r2r3 TRUE 3B 457c1e, r0/r1 lcs=0) (raw lencode, b5 const e6, b4 range 43..c1 NO edge) */
    if ((127777) <= (n) && (n) <= (127840)) {
        off = (((n) - (127777)));
        if ((paylen) != (88)) {
            return failf("T10P319Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P319Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3969[6];
        _b3969[0] = (uint8_t)((pay[20]));
        _b3969[1] = (uint8_t)((pay[21]));
        _b3969[2] = (uint8_t)((pay[80]));
        _b3969[3] = (uint8_t)((pay[81]));
        _b3969[4] = (uint8_t)((pay[82]));
        _b3969[5] = (uint8_t)((pay[83]));
        hex_of(_b3969, 6, _t6561); }
        strcpy(_t6562, _T10P319M[m]);
        if (!((strcmp(_t6561, _t6562) == 0))) {
            return failf("T10P319Q mtab");
        }
        { uint8_t _b3970[17];
        _b3970[0] = (uint8_t)((pay[0]));
        _b3970[1] = (uint8_t)((pay[8]));
        _b3970[2] = (uint8_t)((pay[9]));
        _b3970[3] = (uint8_t)((pay[10]));
        _b3970[4] = (uint8_t)((pay[11]));
        _b3970[5] = (uint8_t)((pay[12]));
        _b3970[6] = (uint8_t)((pay[13]));
        _b3970[7] = (uint8_t)((pay[14]));
        _b3970[8] = (uint8_t)((pay[15]));
        _b3970[9] = (uint8_t)((pay[16]));
        _b3970[10] = (uint8_t)((pay[17]));
        _b3970[11] = (uint8_t)((pay[18]));
        _b3970[12] = (uint8_t)((pay[19]));
        _b3970[13] = (uint8_t)((pay[84]));
        _b3970[14] = (uint8_t)((pay[85]));
        _b3970[15] = (uint8_t)((pay[86]));
        _b3970[16] = (uint8_t)((pay[87]));
        hex_of(_b3970, 17, _t6563); }
        strcpy(_t6564, _T10P319QR[q]);
        if (!((strcmp(_t6563, _t6564) == 0))) {
            return failf("T10P319Q rtab");
        }
        for (long _i3971 = 0; _i3971 < _T10P319QC_N; _i3971++) {
            b = _T10P319QC[_i3971][0]; v = _T10P319QC[_i3971][1];
            if (((pay[b])) != (v)) {
                return failf("T10P319Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P319Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195702: T10P319R: 256x88B T88-ring SWAPPED-split (sig 08010000), TM7 b28-30,76-79 by COL off&15 + TR6 b20,21,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0xc3+2off)&FF b5=0xe6+(off>=31)+(off>=159) */
    if ((127841) <= (n) && (n) <= (128096)) {
        off = (((n) - (127841)));
        if ((paylen) != (88)) {
            return failf("T10P319R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((230) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P319R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3972[7];
        _b3972[0] = (uint8_t)((pay[28]));
        _b3972[1] = (uint8_t)((pay[29]));
        _b3972[2] = (uint8_t)((pay[30]));
        _b3972[3] = (uint8_t)((pay[76]));
        _b3972[4] = (uint8_t)((pay[77]));
        _b3972[5] = (uint8_t)((pay[78]));
        _b3972[6] = (uint8_t)((pay[79]));
        hex_of(_b3972, 7, _t6565); }
        strcpy(_t6566, _T10P319RM[c]);
        if (!((strcmp(_t6565, _t6566) == 0))) {
            return failf("T10P319R mtab");
        }
        { uint8_t _b3973[6];
        _b3973[0] = (uint8_t)((pay[20]));
        _b3973[1] = (uint8_t)((pay[21]));
        _b3973[2] = (uint8_t)((pay[80]));
        _b3973[3] = (uint8_t)((pay[81]));
        _b3973[4] = (uint8_t)((pay[82]));
        _b3973[5] = (uint8_t)((pay[83]));
        hex_of(_b3973, 6, _t6567); }
        strcpy(_t6568, _T10P319RQ[r]);
        if (!((strcmp(_t6567, _t6568) == 0))) {
            return failf("T10P319R qtab");
        }
        for (long _i3974 = 0; _i3974 < _T10P319RC_N; _i3974++) {
            b = _T10P319RC[_i3974][0]; v = _T10P319RC[_i3974][1];
            if (((pay[b])) != (v)) {
                return failf("T10P319R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P319R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195721: T10P3200 singleton 84B (PB0, sig 36ac2c01 sig-eq-P319PB0, 30/84 payload diff vs n127749 first-hand, NOT byte-equal) */
    if ((n) == (128097)) {
        hex_of(pay, paylen, _t6569);
        strcpy(_t6570, _T10P320S0);
        if ((paylen) != (84) || !((strcmp(_t6569, _t6570) == 0))) {
            return failf("T10P3200 const");
        }
        printf("CLOSED T10P3200 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195726: T10P3201 singleton 88B (fat PB1, sig 02000000 sig-eq-P319PB1, 76/88 payload diff vs n127750 first-hand, NOT byte-equal; sig SAME-as-own-C10, 28/88 diff vs n128115, NOT byte-equal) */
    if ((n) == (128098)) {
        hex_of(pay, paylen, _t6571);
        strcpy(_t6572, _T10P320S1);
        if ((paylen) != (88) || !((strcmp(_t6571, _t6572) == 0))) {
            return failf("T10P3201 const");
        }
        printf("CLOSED T10P3201 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195731: T10P320A: 16x88B 104B-PBA88 PLAIN-M9 (sig 36000000, b0 const 36), m-tab b29-31,34,35,80-83, raw lencode b4=(0xc7+2off)&FF b5 const e8 */
    if ((128099) <= (n) && (n) <= (128114)) {
        off = (((n) - (128099)));
        if ((paylen) != (88)) {
            return failf("T10P320A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P320A lencode");
        }
        { uint8_t _b3975[9];
        _b3975[0] = (uint8_t)((pay[29]));
        _b3975[1] = (uint8_t)((pay[30]));
        _b3975[2] = (uint8_t)((pay[31]));
        _b3975[3] = (uint8_t)((pay[34]));
        _b3975[4] = (uint8_t)((pay[35]));
        _b3975[5] = (uint8_t)((pay[80]));
        _b3975[6] = (uint8_t)((pay[81]));
        _b3975[7] = (uint8_t)((pay[82]));
        _b3975[8] = (uint8_t)((pay[83]));
        hex_of(_b3975, 9, _t6573); }
        strcpy(_t6574, _T10P320AM[off]);
        if (!((strcmp(_t6573, _t6574) == 0))) {
            return failf("T10P320A mtab");
        }
        for (long _i3976 = 0; _i3976 < _T10P320AC_N; _i3976++) {
            b = _T10P320AC[_i3976][0]; v = _T10P320AC[_i3976][1];
            if (((pay[b])) != (v)) {
                return failf("T10P320A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P320A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195747: T10P320C: 10x88B C10-1SIG-88-TAIL (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 only, b5 const (raw lencode) */
    if ((128115) <= (n) && (n) <= (128124)) {
        off = (((n) - (128115)));
        if ((paylen) != (88)) {
            return failf("T10P320C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P320C lencode");
        }
        { uint8_t _b3977[4];
        _b3977[0] = (uint8_t)((pay[84]));
        _b3977[1] = (uint8_t)((pay[85]));
        _b3977[2] = (uint8_t)((pay[86]));
        _b3977[3] = (uint8_t)((pay[87]));
        hex_of(_b3977, 4, _t6575); }
        strcpy(_t6576, _T10P320CM[off]);
        if (!((strcmp(_t6575, _t6576) == 0))) {
            return failf("T10P320C mtab");
        }
        for (long _i3978 = 0; _i3978 < _T10P320CC_N; _i3978++) {
            b = _T10P320CC[_i3978][0]; v = _T10P320CC[_i3978][1];
            if (((pay[b])) != (v)) {
                return failf("T10P320C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P320C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195762: T10P320Q: 4x16 88B-pay QUAD88-2SIG-PAIRED-4R (rows0-1 3d000000 + rows2-3 11000000), m-tab b40-43,80-83 (QM8) + r29 b0,8-15,19,25-39,84-87 R29 4/4 UNPAIRED NO-FRAG (tails b84-87 4 distinct: r2r3 pair-only 1B 25, r0/r1 lcs=0) (b4=(0xfb+2off)&FF b5=0xe8+(off>=3) EARLY edge) */
    if ((128125) <= (n) && (n) <= (128188)) {
        off = (((n) - (128125)));
        if ((paylen) != (88)) {
            return failf("T10P320Q paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((232) + ((off) >= (3))))) {
            return failf("T10P320Q counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3979[8];
        _b3979[0] = (uint8_t)((pay[40]));
        _b3979[1] = (uint8_t)((pay[41]));
        _b3979[2] = (uint8_t)((pay[42]));
        _b3979[3] = (uint8_t)((pay[43]));
        _b3979[4] = (uint8_t)((pay[80]));
        _b3979[5] = (uint8_t)((pay[81]));
        _b3979[6] = (uint8_t)((pay[82]));
        _b3979[7] = (uint8_t)((pay[83]));
        hex_of(_b3979, 8, _t6577); }
        strcpy(_t6578, _T10P320M[m]);
        if (!((strcmp(_t6577, _t6578) == 0))) {
            return failf("T10P320Q mtab");
        }
        { uint8_t _b3980[29];
        _b3980[0] = (uint8_t)((pay[0]));
        _b3980[1] = (uint8_t)((pay[8]));
        _b3980[2] = (uint8_t)((pay[9]));
        _b3980[3] = (uint8_t)((pay[10]));
        _b3980[4] = (uint8_t)((pay[11]));
        _b3980[5] = (uint8_t)((pay[12]));
        _b3980[6] = (uint8_t)((pay[13]));
        _b3980[7] = (uint8_t)((pay[14]));
        _b3980[8] = (uint8_t)((pay[15]));
        _b3980[9] = (uint8_t)((pay[19]));
        _b3980[10] = (uint8_t)((pay[25]));
        _b3980[11] = (uint8_t)((pay[26]));
        _b3980[12] = (uint8_t)((pay[27]));
        _b3980[13] = (uint8_t)((pay[28]));
        _b3980[14] = (uint8_t)((pay[29]));
        _b3980[15] = (uint8_t)((pay[30]));
        _b3980[16] = (uint8_t)((pay[31]));
        _b3980[17] = (uint8_t)((pay[32]));
        _b3980[18] = (uint8_t)((pay[33]));
        _b3980[19] = (uint8_t)((pay[34]));
        _b3980[20] = (uint8_t)((pay[35]));
        _b3980[21] = (uint8_t)((pay[36]));
        _b3980[22] = (uint8_t)((pay[37]));
        _b3980[23] = (uint8_t)((pay[38]));
        _b3980[24] = (uint8_t)((pay[39]));
        _b3980[25] = (uint8_t)((pay[84]));
        _b3980[26] = (uint8_t)((pay[85]));
        _b3980[27] = (uint8_t)((pay[86]));
        _b3980[28] = (uint8_t)((pay[87]));
        hex_of(_b3980, 29, _t6579); }
        strcpy(_t6580, _T10P320QR[q]);
        if (!((strcmp(_t6579, _t6580) == 0))) {
            return failf("T10P320Q rtab");
        }
        for (long _i3981 = 0; _i3981 < _T10P320QC_N; _i3981++) {
            b = _T10P320QC[_i3981][0]; v = _T10P320QC[_i3981][1];
            if (((pay[b])) != (v)) {
                return failf("T10P320Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P320Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195786: T10P320R: 256x88B T88-ring STANDARD-split (sig bd020000), TM8 b30,39,46,47,80-83 by COL off&15 + TR8 b40-43,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x7b+2off)&FF b5=0xe9+(off>=67)+(off>=195) */
    if ((128189) <= (n) && (n) <= (128444)) {
        off = (((n) - (128189)));
        if ((paylen) != (88)) {
            return failf("T10P320R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((233) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P320R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3982[8];
        _b3982[0] = (uint8_t)((pay[30]));
        _b3982[1] = (uint8_t)((pay[39]));
        _b3982[2] = (uint8_t)((pay[46]));
        _b3982[3] = (uint8_t)((pay[47]));
        _b3982[4] = (uint8_t)((pay[80]));
        _b3982[5] = (uint8_t)((pay[81]));
        _b3982[6] = (uint8_t)((pay[82]));
        _b3982[7] = (uint8_t)((pay[83]));
        hex_of(_b3982, 8, _t6581); }
        strcpy(_t6582, _T10P320RM[c]);
        if (!((strcmp(_t6581, _t6582) == 0))) {
            return failf("T10P320R mtab");
        }
        { uint8_t _b3983[8];
        _b3983[0] = (uint8_t)((pay[40]));
        _b3983[1] = (uint8_t)((pay[41]));
        _b3983[2] = (uint8_t)((pay[42]));
        _b3983[3] = (uint8_t)((pay[43]));
        _b3983[4] = (uint8_t)((pay[76]));
        _b3983[5] = (uint8_t)((pay[77]));
        _b3983[6] = (uint8_t)((pay[78]));
        _b3983[7] = (uint8_t)((pay[79]));
        hex_of(_b3983, 8, _t6583); }
        strcpy(_t6584, _T10P320RQ[r]);
        if (!((strcmp(_t6583, _t6584) == 0))) {
            return failf("T10P320R qtab");
        }
        for (long _i3984 = 0; _i3984 < _T10P320RC_N; _i3984++) {
            b = _T10P320RC[_i3984][0]; v = _T10P320RC[_i3984][1];
            if (((pay[b])) != (v)) {
                return failf("T10P320R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P320R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195805: T10P3210 singleton 84B (PB0, sig 77435801 NEW-sig, differs first-hand vs P320 head sigs) */
    if ((n) == (128445)) {
        hex_of(pay, paylen, _t6585);
        strcpy(_t6586, _T10P321S0);
        if ((paylen) != (84) || !((strcmp(_t6585, _t6586) == 0))) {
            return failf("T10P3210 const");
        }
        printf("CLOSED T10P3210 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195810: T10P3211 singleton 88B (fat PB1, sig 02000000 sig-eq-P320PB1, 62/88 payload diff vs n128098 first-hand, NOT byte-equal; sig SAME-as-own-C10, 21/88 diff vs n128463, NOT byte-equal) */
    if ((n) == (128446)) {
        hex_of(pay, paylen, _t6587);
        strcpy(_t6588, _T10P321S1);
        if ((paylen) != (88) || !((strcmp(_t6587, _t6588) == 0))) {
            return failf("T10P3211 const");
        }
        printf("CLOSED T10P3211 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195815: T10P321A: 16x88B 104B-PBA88 PLAIN-M7b52 (sig 3d000000, b0 const 3d), m-tab b52-54,80-83, raw lencode b4=(0x7f+2off)&FF b5 const eb */
    if ((128447) <= (n) && (n) <= (128462)) {
        off = (((n) - (128447)));
        if ((paylen) != (88)) {
            return failf("T10P321A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P321A lencode");
        }
        { uint8_t _b3985[7];
        _b3985[0] = (uint8_t)((pay[52]));
        _b3985[1] = (uint8_t)((pay[53]));
        _b3985[2] = (uint8_t)((pay[54]));
        _b3985[3] = (uint8_t)((pay[80]));
        _b3985[4] = (uint8_t)((pay[81]));
        _b3985[5] = (uint8_t)((pay[82]));
        _b3985[6] = (uint8_t)((pay[83]));
        hex_of(_b3985, 7, _t6589); }
        strcpy(_t6590, _T10P321AM[off]);
        if (!((strcmp(_t6589, _t6590) == 0))) {
            return failf("T10P321A mtab");
        }
        for (long _i3986 = 0; _i3986 < _T10P321AC_N; _i3986++) {
            b = _T10P321AC[_i3986][0]; v = _T10P321AC[_i3986][1];
            if (((pay[b])) != (v)) {
                return failf("T10P321A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P321A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195830: T10P321C: 10x88B C10-1SIG-88-M6b52 (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b52,53,84-87, b5 const (raw lencode) */
    if ((128463) <= (n) && (n) <= (128472)) {
        off = (((n) - (128463)));
        if ((paylen) != (88)) {
            return failf("T10P321C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P321C lencode");
        }
        { uint8_t _b3987[6];
        _b3987[0] = (uint8_t)((pay[52]));
        _b3987[1] = (uint8_t)((pay[53]));
        _b3987[2] = (uint8_t)((pay[84]));
        _b3987[3] = (uint8_t)((pay[85]));
        _b3987[4] = (uint8_t)((pay[86]));
        _b3987[5] = (uint8_t)((pay[87]));
        hex_of(_b3987, 6, _t6591); }
        strcpy(_t6592, _T10P321CM[off]);
        if (!((strcmp(_t6591, _t6592) == 0))) {
            return failf("T10P321C mtab");
        }
        for (long _i3988 = 0; _i3988 < _T10P321CC_N; _i3988++) {
            b = _T10P321CC[_i3988][0]; v = _T10P321CC[_i3988][1];
            if (((pay[b])) != (v)) {
                return failf("T10P321C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P321C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195845: T10P321Q: 4x16 88B-pay QUAD88-2SIG-PAIRED-4R (rows0-1 29000000 + rows2-3 25000000), m-tab b6-8,80-83 (QM7) + r12 b0,19,50-55,84-87 R12 4/4 UNPAIRED NO-FRAG (tails b84-87 4 distinct: DOUBLE paired share r01 TRUE 3B ae2d53 + r23 TRUE 3B 6b2074) (b4=(0xb3+2off)&FF b5=0xeb+(off>=39)) */
    if ((128473) <= (n) && (n) <= (128536)) {
        off = (((n) - (128473)));
        if ((paylen) != (88)) {
            return failf("T10P321Q paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((235) + ((off) >= (39))))) {
            return failf("T10P321Q counter");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3989[7];
        _b3989[0] = (uint8_t)((pay[6]));
        _b3989[1] = (uint8_t)((pay[7]));
        _b3989[2] = (uint8_t)((pay[8]));
        _b3989[3] = (uint8_t)((pay[80]));
        _b3989[4] = (uint8_t)((pay[81]));
        _b3989[5] = (uint8_t)((pay[82]));
        _b3989[6] = (uint8_t)((pay[83]));
        hex_of(_b3989, 7, _t6593); }
        strcpy(_t6594, _T10P321M[m]);
        if (!((strcmp(_t6593, _t6594) == 0))) {
            return failf("T10P321Q mtab");
        }
        { uint8_t _b3990[12];
        _b3990[0] = (uint8_t)((pay[0]));
        _b3990[1] = (uint8_t)((pay[19]));
        _b3990[2] = (uint8_t)((pay[50]));
        _b3990[3] = (uint8_t)((pay[51]));
        _b3990[4] = (uint8_t)((pay[52]));
        _b3990[5] = (uint8_t)((pay[53]));
        _b3990[6] = (uint8_t)((pay[54]));
        _b3990[7] = (uint8_t)((pay[55]));
        _b3990[8] = (uint8_t)((pay[84]));
        _b3990[9] = (uint8_t)((pay[85]));
        _b3990[10] = (uint8_t)((pay[86]));
        _b3990[11] = (uint8_t)((pay[87]));
        hex_of(_b3990, 12, _t6595); }
        strcpy(_t6596, _T10P321QR[q]);
        if (!((strcmp(_t6595, _t6596) == 0))) {
            return failf("T10P321Q rtab");
        }
        for (long _i3991 = 0; _i3991 < _T10P321QC_N; _i3991++) {
            b = _T10P321QC[_i3991][0]; v = _T10P321QC[_i3991][1];
            if (((pay[b])) != (v)) {
                return failf("T10P321Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P321Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195865: T10P321R: 256x88B T88-ring STANDARD-split (sig 61020000), TM6 b13,14,80-83 by COL off&15 + TR7 b6-8,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x33+2off)&FF b5=0xec+(off>=103)+(off>=231) */
    if ((128537) <= (n) && (n) <= (128792)) {
        off = (((n) - (128537)));
        if ((paylen) != (88)) {
            return failf("T10P321R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((236) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P321R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3992[6];
        _b3992[0] = (uint8_t)((pay[13]));
        _b3992[1] = (uint8_t)((pay[14]));
        _b3992[2] = (uint8_t)((pay[80]));
        _b3992[3] = (uint8_t)((pay[81]));
        _b3992[4] = (uint8_t)((pay[82]));
        _b3992[5] = (uint8_t)((pay[83]));
        hex_of(_b3992, 6, _t6597); }
        strcpy(_t6598, _T10P321RM[c]);
        if (!((strcmp(_t6597, _t6598) == 0))) {
            return failf("T10P321R mtab");
        }
        { uint8_t _b3993[7];
        _b3993[0] = (uint8_t)((pay[6]));
        _b3993[1] = (uint8_t)((pay[7]));
        _b3993[2] = (uint8_t)((pay[8]));
        _b3993[3] = (uint8_t)((pay[76]));
        _b3993[4] = (uint8_t)((pay[77]));
        _b3993[5] = (uint8_t)((pay[78]));
        _b3993[6] = (uint8_t)((pay[79]));
        hex_of(_b3993, 7, _t6599); }
        strcpy(_t6600, _T10P321RQ[r]);
        if (!((strcmp(_t6599, _t6600) == 0))) {
            return failf("T10P321R qtab");
        }
        for (long _i3994 = 0; _i3994 < _T10P321RC_N; _i3994++) {
            b = _T10P321RC[_i3994][0]; v = _T10P321RC[_i3994][1];
            if (((pay[b])) != (v)) {
                return failf("T10P321R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P321R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195884: T10P3220 singleton 84B (PB0, sig 77435801 sig-eq-P321PB0, 47/84 payload diff vs n128445 first-hand, NOT byte-equal) */
    if ((n) == (128793)) {
        hex_of(pay, paylen, _t6601);
        strcpy(_t6602, _T10P322S0);
        if ((paylen) != (84) || !((strcmp(_t6601, _t6602) == 0))) {
            return failf("T10P3220 const");
        }
        printf("CLOSED T10P3220 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195889: T10P3221 singleton 88B (fat PB1, sig 02000000 sig-eq-P321PB1, 76/88 payload diff vs n128446 first-hand, NOT byte-equal; sig SAME-as-own-C10, 29/88 diff vs n128811, NOT byte-equal) */
    if ((n) == (128794)) {
        hex_of(pay, paylen, _t6603);
        strcpy(_t6604, _T10P322S1);
        if ((paylen) != (88) || !((strcmp(_t6603, _t6604) == 0))) {
            return failf("T10P3221 const");
        }
        printf("CLOSED T10P3221 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195894: T10P322A: 16x88B 104B-PBA88 PLAIN-M7b20 (sig 29000000, b0 const 29), m-tab b20-22,80-83, raw lencode b4=(0x37+2off)&FF b5 const ee */
    if ((128795) <= (n) && (n) <= (128810)) {
        off = (((n) - (128795)));
        if ((paylen) != (88)) {
            return failf("T10P322A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P322A lencode");
        }
        { uint8_t _b3995[7];
        _b3995[0] = (uint8_t)((pay[20]));
        _b3995[1] = (uint8_t)((pay[21]));
        _b3995[2] = (uint8_t)((pay[22]));
        _b3995[3] = (uint8_t)((pay[80]));
        _b3995[4] = (uint8_t)((pay[81]));
        _b3995[5] = (uint8_t)((pay[82]));
        _b3995[6] = (uint8_t)((pay[83]));
        hex_of(_b3995, 7, _t6605); }
        strcpy(_t6606, _T10P322AM[off]);
        if (!((strcmp(_t6605, _t6606) == 0))) {
            return failf("T10P322A mtab");
        }
        for (long _i3996 = 0; _i3996 < _T10P322AC_N; _i3996++) {
            b = _T10P322AC[_i3996][0]; v = _T10P322AC[_i3996][1];
            if (((pay[b])) != (v)) {
                return failf("T10P322A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P322A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195909: T10P322C: 10x88B C10-1SIG-88-M3 (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-86 only, b87 const 9f, b5 const (raw lencode) */
    if ((128811) <= (n) && (n) <= (128820)) {
        off = (((n) - (128811)));
        if ((paylen) != (88)) {
            return failf("T10P322C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P322C lencode");
        }
        { uint8_t _b3997[3];
        _b3997[0] = (uint8_t)((pay[84]));
        _b3997[1] = (uint8_t)((pay[85]));
        _b3997[2] = (uint8_t)((pay[86]));
        hex_of(_b3997, 3, _t6607); }
        strcpy(_t6608, _T10P322CM[off]);
        if (!((strcmp(_t6607, _t6608) == 0))) {
            return failf("T10P322C mtab");
        }
        for (long _i3998 = 0; _i3998 < _T10P322CC_N; _i3998++) {
            b = _T10P322CC[_i3998][0]; v = _T10P322CC[_i3998][1];
            if (((pay[b])) != (v)) {
                return failf("T10P322C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P322C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195924: T10P322Q: 4x16 88B-pay QUAD88-1SIG-4R 1-sig 29000000 SAME-sig-as-PBA, m-tab b28-31,80-83 (QM8) + r11 b20-26,84-87 R11 4/4 UNPAIRED NO-FRAG (tails b84-87 4 distinct: r01 TRUE 3B b8d49f, r2/r3 lcs=0) (raw lencode, b5 const ee, b4 range 6b..e9 NO edge) */
    if ((128821) <= (n) && (n) <= (128884)) {
        off = (((n) - (128821)));
        if ((paylen) != (88)) {
            return failf("T10P322Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P322Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3999[8];
        _b3999[0] = (uint8_t)((pay[28]));
        _b3999[1] = (uint8_t)((pay[29]));
        _b3999[2] = (uint8_t)((pay[30]));
        _b3999[3] = (uint8_t)((pay[31]));
        _b3999[4] = (uint8_t)((pay[80]));
        _b3999[5] = (uint8_t)((pay[81]));
        _b3999[6] = (uint8_t)((pay[82]));
        _b3999[7] = (uint8_t)((pay[83]));
        hex_of(_b3999, 8, _t6609); }
        strcpy(_t6610, _T10P322M[m]);
        if (!((strcmp(_t6609, _t6610) == 0))) {
            return failf("T10P322Q mtab");
        }
        { uint8_t _b4000[11];
        _b4000[0] = (uint8_t)((pay[20]));
        _b4000[1] = (uint8_t)((pay[21]));
        _b4000[2] = (uint8_t)((pay[22]));
        _b4000[3] = (uint8_t)((pay[23]));
        _b4000[4] = (uint8_t)((pay[24]));
        _b4000[5] = (uint8_t)((pay[25]));
        _b4000[6] = (uint8_t)((pay[26]));
        _b4000[7] = (uint8_t)((pay[84]));
        _b4000[8] = (uint8_t)((pay[85]));
        _b4000[9] = (uint8_t)((pay[86]));
        _b4000[10] = (uint8_t)((pay[87]));
        hex_of(_b4000, 11, _t6611); }
        strcpy(_t6612, _T10P322QR[q]);
        if (!((strcmp(_t6611, _t6612) == 0))) {
            return failf("T10P322Q rtab");
        }
        for (long _i4001 = 0; _i4001 < _T10P322QC_N; _i4001++) {
            b = _T10P322QC[_i4001][0]; v = _T10P322QC[_i4001][1];
            if (((pay[b])) != (v)) {
                return failf("T10P322Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P322Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195945: T10P322R: 256x88B T88-ring STANDARD-split (sig 5e020000), TM8 b19,27,34,35,80-83 by COL off&15 + TR8 b28-31,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xeb+2off)&FF b5=0xee+(off>=11)+(off>=139) */
    if ((128885) <= (n) && (n) <= (129140)) {
        off = (((n) - (128885)));
        if ((paylen) != (88)) {
            return failf("T10P322R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((238) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P322R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4002[8];
        _b4002[0] = (uint8_t)((pay[19]));
        _b4002[1] = (uint8_t)((pay[27]));
        _b4002[2] = (uint8_t)((pay[34]));
        _b4002[3] = (uint8_t)((pay[35]));
        _b4002[4] = (uint8_t)((pay[80]));
        _b4002[5] = (uint8_t)((pay[81]));
        _b4002[6] = (uint8_t)((pay[82]));
        _b4002[7] = (uint8_t)((pay[83]));
        hex_of(_b4002, 8, _t6613); }
        strcpy(_t6614, _T10P322RM[c]);
        if (!((strcmp(_t6613, _t6614) == 0))) {
            return failf("T10P322R mtab");
        }
        { uint8_t _b4003[8];
        _b4003[0] = (uint8_t)((pay[28]));
        _b4003[1] = (uint8_t)((pay[29]));
        _b4003[2] = (uint8_t)((pay[30]));
        _b4003[3] = (uint8_t)((pay[31]));
        _b4003[4] = (uint8_t)((pay[76]));
        _b4003[5] = (uint8_t)((pay[77]));
        _b4003[6] = (uint8_t)((pay[78]));
        _b4003[7] = (uint8_t)((pay[79]));
        hex_of(_b4003, 8, _t6615); }
        strcpy(_t6616, _T10P322RQ[r]);
        if (!((strcmp(_t6615, _t6616) == 0))) {
            return failf("T10P322R qtab");
        }
        for (long _i4004 = 0; _i4004 < _T10P322RC_N; _i4004++) {
            b = _T10P322RC[_i4004][0]; v = _T10P322RC[_i4004][1];
            if (((pay[b])) != (v)) {
                return failf("T10P322R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P322R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195964: T10P3230 singleton 84B (PB0, sig b7ce7001 NEW-sig, differs first-hand vs P322 head sigs) */
    if ((n) == (129141)) {
        hex_of(pay, paylen, _t6617);
        strcpy(_t6618, _T10P323S0);
        if ((paylen) != (84) || !((strcmp(_t6617, _t6618) == 0))) {
            return failf("T10P3230 const");
        }
        printf("CLOSED T10P3230 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T195969: T10P3231 singleton 88B (fat PB1, sig 02000000 sig-eq-P322PB1, 50/88 payload diff vs n128794 first-hand, NOT byte-equal; sig SAME-as-own-C10, 24/88 diff vs n129159, NOT byte-equal) */
    if ((n) == (129142)) {
        hex_of(pay, paylen, _t6619);
        strcpy(_t6620, _T10P323S1);
        if ((paylen) != (88) || !((strcmp(_t6619, _t6620) == 0))) {
            return failf("T10P3231 const");
        }
        printf("CLOSED T10P3231 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T195974: T10P323A: 16x88B 104B-PBA88 STEP-M8classic (sig 2d000000, b0 const 2d), m-tab b40-43,80-83, raw lencode b4=(0xef+2off)&FF + b5 STEP f0->f1 @off9 (129151->129152 ff->01) */
    if ((129143) <= (n) && (n) <= (129158)) {
        off = (((n) - (129143)));
        if ((paylen) != (88)) {
            return failf("T10P323A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P323A lencode");
        }
        { uint8_t _b4005[8];
        _b4005[0] = (uint8_t)((pay[40]));
        _b4005[1] = (uint8_t)((pay[41]));
        _b4005[2] = (uint8_t)((pay[42]));
        _b4005[3] = (uint8_t)((pay[43]));
        _b4005[4] = (uint8_t)((pay[80]));
        _b4005[5] = (uint8_t)((pay[81]));
        _b4005[6] = (uint8_t)((pay[82]));
        _b4005[7] = (uint8_t)((pay[83]));
        hex_of(_b4005, 8, _t6621); }
        strcpy(_t6622, _T10P323AM[off]);
        if (!((strcmp(_t6621, _t6622) == 0))) {
            return failf("T10P323A mtab");
        }
        for (long _i4006 = 0; _i4006 < _T10P323AC_N; _i4006++) {
            b = _T10P323AC[_i4006][0]; v = _T10P323AC[_i4006][1];
            if (((pay[b])) != (v)) {
                return failf("T10P323A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P323A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T195989: T10P323C: 10x88B C10-1SIG-88-TAIL (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 only, b5 const (raw lencode) */
    if ((129159) <= (n) && (n) <= (129168)) {
        off = (((n) - (129159)));
        if ((paylen) != (88)) {
            return failf("T10P323C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P323C lencode");
        }
        { uint8_t _b4007[4];
        _b4007[0] = (uint8_t)((pay[84]));
        _b4007[1] = (uint8_t)((pay[85]));
        _b4007[2] = (uint8_t)((pay[86]));
        _b4007[3] = (uint8_t)((pay[87]));
        hex_of(_b4007, 4, _t6623); }
        strcpy(_t6624, _T10P323CM[off]);
        if (!((strcmp(_t6623, _t6624) == 0))) {
            return failf("T10P323C mtab");
        }
        for (long _i4008 = 0; _i4008 < _T10P323CC_N; _i4008++) {
            b = _T10P323CC[_i4008][0]; v = _T10P323CC[_i4008][1];
            if (((pay[b])) != (v)) {
                return failf("T10P323C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P323C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196004: T10P323Q: 4x16 88B-pay QUAD88-1SIG-4R-FRAG 1-sig 2d000000 SAME-sig-as-PBA, m-tab b38,39,47,80-83 (QM7) + r10 b40-45,84-87 R10 4/4 UNPAIRED + FRAG b46 dual-ADD (r0==r1 tab16 {42,c2}, r2 == r01+0xef, r3 == r01+0xe6 mod256) (tails b84-87 4 distinct: r01 TRUE 3B f22506, r2/r3 lcs=0) (raw lencode, b5 const f1, b4 range 23..a1 NO edge) */
    if ((129169) <= (n) && (n) <= (129232)) {
        off = (((n) - (129169)));
        if ((paylen) != (88)) {
            return failf("T10P323Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P323Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4009[7];
        _b4009[0] = (uint8_t)((pay[38]));
        _b4009[1] = (uint8_t)((pay[39]));
        _b4009[2] = (uint8_t)((pay[47]));
        _b4009[3] = (uint8_t)((pay[80]));
        _b4009[4] = (uint8_t)((pay[81]));
        _b4009[5] = (uint8_t)((pay[82]));
        _b4009[6] = (uint8_t)((pay[83]));
        hex_of(_b4009, 7, _t6625); }
        strcpy(_t6626, _T10P323M[m]);
        if (!((strcmp(_t6625, _t6626) == 0))) {
            return failf("T10P323Q mtab");
        }
        { uint8_t _b4010[10];
        _b4010[0] = (uint8_t)((pay[40]));
        _b4010[1] = (uint8_t)((pay[41]));
        _b4010[2] = (uint8_t)((pay[42]));
        _b4010[3] = (uint8_t)((pay[43]));
        _b4010[4] = (uint8_t)((pay[44]));
        _b4010[5] = (uint8_t)((pay[45]));
        _b4010[6] = (uint8_t)((pay[84]));
        _b4010[7] = (uint8_t)((pay[85]));
        _b4010[8] = (uint8_t)((pay[86]));
        _b4010[9] = (uint8_t)((pay[87]));
        hex_of(_b4010, 10, _t6627); }
        strcpy(_t6628, _T10P323QR[q]);
        if (!((strcmp(_t6627, _t6628) == 0))) {
            return failf("T10P323Q rtab");
        }
        if ((q) <= (1)) {
            snprintf(_t6629, sizeof _t6629, "%02lx", (long)((pay[46])));
            strcpy(_t6630, _T10P323F[m]);
            if (!((strcmp(_t6629, _t6630) == 0))) {
                return failf("T10P323Q ftab");
            }
        } else {
            if ((q) == (2)) {
                if (((pay[46])) != (((((hexval(_T10P323F[m], (long)strlen(_T10P323F[m]))) + (239))) & (255)))) {
                    return failf("T10P323Q fadd2");
                }
            } else {
                if (((pay[46])) != (((((hexval(_T10P323F[m], (long)strlen(_T10P323F[m]))) + (230))) & (255)))) {
                    return failf("T10P323Q fadd3");
                }
            }
        }
        for (long _i4011 = 0; _i4011 < _T10P323QC_N; _i4011++) {
            b = _T10P323QC[_i4011][0]; v = _T10P323QC[_i4011][1];
            if (((pay[b])) != (v)) {
                return failf("T10P323Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P323Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196033: T10P323R: 256x88B T88-ring STANDARD-split (sig ad030000), TM6 b52,53,80-83 by COL off&15 + TR8 b40,41,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xa3+2off)&FF b5=0xf1+(off>=47)+(off>=175) */
    if ((129233) <= (n) && (n) <= (129488)) {
        off = (((n) - (129233)));
        if ((paylen) != (88)) {
            return failf("T10P323R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((241) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P323R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4012[6];
        _b4012[0] = (uint8_t)((pay[52]));
        _b4012[1] = (uint8_t)((pay[53]));
        _b4012[2] = (uint8_t)((pay[80]));
        _b4012[3] = (uint8_t)((pay[81]));
        _b4012[4] = (uint8_t)((pay[82]));
        _b4012[5] = (uint8_t)((pay[83]));
        hex_of(_b4012, 6, _t6631); }
        strcpy(_t6632, _T10P323RM[c]);
        if (!((strcmp(_t6631, _t6632) == 0))) {
            return failf("T10P323R mtab");
        }
        { uint8_t _b4013[8];
        _b4013[0] = (uint8_t)((pay[40]));
        _b4013[1] = (uint8_t)((pay[41]));
        _b4013[2] = (uint8_t)((pay[46]));
        _b4013[3] = (uint8_t)((pay[47]));
        _b4013[4] = (uint8_t)((pay[76]));
        _b4013[5] = (uint8_t)((pay[77]));
        _b4013[6] = (uint8_t)((pay[78]));
        _b4013[7] = (uint8_t)((pay[79]));
        hex_of(_b4013, 8, _t6633); }
        strcpy(_t6634, _T10P323RQ[r]);
        if (!((strcmp(_t6633, _t6634) == 0))) {
            return failf("T10P323R qtab");
        }
        for (long _i4014 = 0; _i4014 < _T10P323RC_N; _i4014++) {
            b = _T10P323RC[_i4014][0]; v = _T10P323RC[_i4014][1];
            if (((pay[b])) != (v)) {
                return failf("T10P323R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P323R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196052: T10P3240 singleton 84B (PB0, sig b7ce3001 NEW-sig, differs first-hand vs P323 head sigs) */
    if ((n) == (129489)) {
        hex_of(pay, paylen, _t6635);
        strcpy(_t6636, _T10P324S0);
        if ((paylen) != (84) || !((strcmp(_t6635, _t6636) == 0))) {
            return failf("T10P3240 const");
        }
        printf("CLOSED T10P3240 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196057: T10P3241 singleton 88B (fat PB1, sig 02000000 sig-eq-P323PB1, 41/88 payload diff vs n129142 first-hand, NOT byte-equal; sig SAME-as-own-C10, 59/88 diff vs n129507, NOT byte-equal) */
    if ((n) == (129490)) {
        hex_of(pay, paylen, _t6637);
        strcpy(_t6638, _T10P324S1);
        if ((paylen) != (88) || !((strcmp(_t6637, _t6638) == 0))) {
            return failf("T10P3241 const");
        }
        printf("CLOSED T10P3241 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196062: T10P324A: 16x88B 104B-PBA88 PLAIN-M8b6 (sig 29000000, b0 const 29), m-tab b6-9,80-83, raw lencode b4=(0xa7+2off)&FF b5 const f3 NO step NO edge */
    if ((129491) <= (n) && (n) <= (129506)) {
        off = (((n) - (129491)));
        if ((paylen) != (88)) {
            return failf("T10P324A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P324A lencode");
        }
        { uint8_t _b4015[8];
        _b4015[0] = (uint8_t)((pay[6]));
        _b4015[1] = (uint8_t)((pay[7]));
        _b4015[2] = (uint8_t)((pay[8]));
        _b4015[3] = (uint8_t)((pay[9]));
        _b4015[4] = (uint8_t)((pay[80]));
        _b4015[5] = (uint8_t)((pay[81]));
        _b4015[6] = (uint8_t)((pay[82]));
        _b4015[7] = (uint8_t)((pay[83]));
        hex_of(_b4015, 8, _t6639); }
        strcpy(_t6640, _T10P324AM[off]);
        if (!((strcmp(_t6639, _t6640) == 0))) {
            return failf("T10P324A mtab");
        }
        for (long _i4016 = 0; _i4016 < _T10P324AC_N; _i4016++) {
            b = _T10P324AC[_i4016][0]; v = _T10P324AC[_i4016][1];
            if (((pay[b])) != (v)) {
                return failf("T10P324A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P324A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196077: T10P324C: 10x88B C10-1SIG-88-TAIL (02000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 only, b5 const (raw lencode) */
    if ((129507) <= (n) && (n) <= (129516)) {
        off = (((n) - (129507)));
        if ((paylen) != (88)) {
            return failf("T10P324C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P324C lencode");
        }
        { uint8_t _b4017[4];
        _b4017[0] = (uint8_t)((pay[84]));
        _b4017[1] = (uint8_t)((pay[85]));
        _b4017[2] = (uint8_t)((pay[86]));
        _b4017[3] = (uint8_t)((pay[87]));
        hex_of(_b4017, 4, _t6641); }
        strcpy(_t6642, _T10P324CM[off]);
        if (!((strcmp(_t6641, _t6642) == 0))) {
            return failf("T10P324C mtab");
        }
        for (long _i4018 = 0; _i4018 < _T10P324CC_N; _i4018++) {
            b = _T10P324CC[_i4018][0]; v = _T10P324CC[_i4018][1];
            if (((pay[b])) != (v)) {
                return failf("T10P324C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P324C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196092: T10P324Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-B5EDGE 1-sig 26000000 DIFFERS-from-PBA-sig, m-tab b13-17,80-83 (QM9) + r11 b6-8,52-55,84-87 R11 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r01 pair-only-1B 23, b87 NOT const {23,23,6f,a3}, other pairs lcs=0) (raw lencode, b5=f3+(off>=19), edge 129535->129536) */
    if ((129517) <= (n) && (n) <= (129580)) {
        off = (((n) - (129517)));
        if ((paylen) != (88)) {
            return failf("T10P324Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P324Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4019[9];
        _b4019[0] = (uint8_t)((pay[13]));
        _b4019[1] = (uint8_t)((pay[14]));
        _b4019[2] = (uint8_t)((pay[15]));
        _b4019[3] = (uint8_t)((pay[16]));
        _b4019[4] = (uint8_t)((pay[17]));
        _b4019[5] = (uint8_t)((pay[80]));
        _b4019[6] = (uint8_t)((pay[81]));
        _b4019[7] = (uint8_t)((pay[82]));
        _b4019[8] = (uint8_t)((pay[83]));
        hex_of(_b4019, 9, _t6643); }
        strcpy(_t6644, _T10P324M[m]);
        if (!((strcmp(_t6643, _t6644) == 0))) {
            return failf("T10P324Q mtab");
        }
        { uint8_t _b4020[11];
        _b4020[0] = (uint8_t)((pay[6]));
        _b4020[1] = (uint8_t)((pay[7]));
        _b4020[2] = (uint8_t)((pay[8]));
        _b4020[3] = (uint8_t)((pay[52]));
        _b4020[4] = (uint8_t)((pay[53]));
        _b4020[5] = (uint8_t)((pay[54]));
        _b4020[6] = (uint8_t)((pay[55]));
        _b4020[7] = (uint8_t)((pay[84]));
        _b4020[8] = (uint8_t)((pay[85]));
        _b4020[9] = (uint8_t)((pay[86]));
        _b4020[10] = (uint8_t)((pay[87]));
        hex_of(_b4020, 11, _t6645); }
        strcpy(_t6646, _T10P324QR[q]);
        if (!((strcmp(_t6645, _t6646) == 0))) {
            return failf("T10P324Q rtab");
        }
        for (long _i4021 = 0; _i4021 < _T10P324QC_N; _i4021++) {
            b = _T10P324QC[_i4021][0]; v = _T10P324QC[_i4021][1];
            if (((pay[b])) != (v)) {
                return failf("T10P324Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P324Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196113: T10P324R: 256x88B T88-ring 2SIG-B0ROW (50020000 rows0-3 + 19020000 rows4-15), TM6 b18,19,80-83 by COL off&15 + TR9 b0,9-11,16,76-79 by ROW off>>4 (UNPAIRED, b0 row-led 50x4/19x12, sig boundary off63/64), b1 const 02, b84-87 const, b4=(0x5b+2off)&FF b5=0xf4+(off>=83)+(off>=211) */
    if ((129581) <= (n) && (n) <= (129836)) {
        off = (((n) - (129581)));
        if ((paylen) != (88)) {
            return failf("T10P324R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((244) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P324R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4022[6];
        _b4022[0] = (uint8_t)((pay[18]));
        _b4022[1] = (uint8_t)((pay[19]));
        _b4022[2] = (uint8_t)((pay[80]));
        _b4022[3] = (uint8_t)((pay[81]));
        _b4022[4] = (uint8_t)((pay[82]));
        _b4022[5] = (uint8_t)((pay[83]));
        hex_of(_b4022, 6, _t6647); }
        strcpy(_t6648, _T10P324RM[c]);
        if (!((strcmp(_t6647, _t6648) == 0))) {
            return failf("T10P324R mtab");
        }
        { uint8_t _b4023[9];
        _b4023[0] = (uint8_t)((pay[0]));
        _b4023[1] = (uint8_t)((pay[9]));
        _b4023[2] = (uint8_t)((pay[10]));
        _b4023[3] = (uint8_t)((pay[11]));
        _b4023[4] = (uint8_t)((pay[16]));
        _b4023[5] = (uint8_t)((pay[76]));
        _b4023[6] = (uint8_t)((pay[77]));
        _b4023[7] = (uint8_t)((pay[78]));
        _b4023[8] = (uint8_t)((pay[79]));
        hex_of(_b4023, 9, _t6649); }
        strcpy(_t6650, _T10P324RQ[r]);
        if (!((strcmp(_t6649, _t6650) == 0))) {
            return failf("T10P324R qtab");
        }
        for (long _i4024 = 0; _i4024 < _T10P324RC_N; _i4024++) {
            b = _T10P324RC[_i4024][0]; v = _T10P324RC[_i4024][1];
            if (((pay[b])) != (v)) {
                return failf("T10P324R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P324R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196132: T10P3250 singleton 84B (PB0, sig b7ce3001 sig-eq-P324PB0, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (129837)) {
        hex_of(pay, paylen, _t6651);
        strcpy(_t6652, _T10P325S0);
        if ((paylen) != (84) || !((strcmp(_t6651, _t6652) == 0))) {
            return failf("T10P3250 const");
        }
        printf("CLOSED T10P3250 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196137: T10P3251 singleton 88B (fat PB1, sig 02000000 sig-eq-P324PB1, 66/88 payload diff vs n129490 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10 02-vs-04, 26/88 diff vs n129855, NOT byte-equal) */
    if ((n) == (129838)) {
        hex_of(pay, paylen, _t6653);
        strcpy(_t6654, _T10P325S1);
        if ((paylen) != (88) || !((strcmp(_t6653, _t6654) == 0))) {
            return failf("T10P3251 const");
        }
        printf("CLOSED T10P3251 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196142: T10P325A: 16x88B 104B-PBA88 PLAIN-M6 (sig 21000000, b0 const 21), m-tab b28,29,80-83, raw lencode b4=(0x5f+2off)&FF b5 const f6 NO step NO edge */
    if ((129839) <= (n) && (n) <= (129854)) {
        off = (((n) - (129839)));
        if ((paylen) != (88)) {
            return failf("T10P325A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P325A lencode");
        }
        { uint8_t _b4025[6];
        _b4025[0] = (uint8_t)((pay[28]));
        _b4025[1] = (uint8_t)((pay[29]));
        _b4025[2] = (uint8_t)((pay[80]));
        _b4025[3] = (uint8_t)((pay[81]));
        _b4025[4] = (uint8_t)((pay[82]));
        _b4025[5] = (uint8_t)((pay[83]));
        hex_of(_b4025, 6, _t6655); }
        strcpy(_t6656, _T10P325AM[off]);
        if (!((strcmp(_t6655, _t6656) == 0))) {
            return failf("T10P325A mtab");
        }
        for (long _i4026 = 0; _i4026 < _T10P325AC_N; _i4026++) {
            b = _T10P325AC[_i4026][0]; v = _T10P325AC[_i4026][1];
            if (((pay[b])) != (v)) {
                return failf("T10P325A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P325A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196157: T10P325C: 10x88B C10-1SIG-88-DIFFSIG-M5b28 (04000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b28,84-87, b5 const (raw lencode) */
    if ((129855) <= (n) && (n) <= (129864)) {
        off = (((n) - (129855)));
        if ((paylen) != (88)) {
            return failf("T10P325C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P325C lencode");
        }
        { uint8_t _b4027[5];
        _b4027[0] = (uint8_t)((pay[28]));
        _b4027[1] = (uint8_t)((pay[84]));
        _b4027[2] = (uint8_t)((pay[85]));
        _b4027[3] = (uint8_t)((pay[86]));
        _b4027[4] = (uint8_t)((pay[87]));
        hex_of(_b4027, 5, _t6657); }
        strcpy(_t6658, _T10P325CM[off]);
        if (!((strcmp(_t6657, _t6658) == 0))) {
            return failf("T10P325C mtab");
        }
        for (long _i4028 = 0; _i4028 < _T10P325CC_N; _i4028++) {
            b = _T10P325CC[_i4028][0]; v = _T10P325CC[_i4028][1];
            if (((pay[b])) != (v)) {
                return failf("T10P325C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P325C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196172: T10P325Q: 4x16 88B-pay QUAD88-3SIG-4R-FRAG 41x32 rows0-1 + 4c row2 + 78 row3, m-tab b29-31,35,36,80-83 (QM9) + r11 b0,11,19,26,27,32,33,84-87 R11 4/4 UNPAIRED (sig-paired r0/r1 tuples unequal) + FRAG b34 dual-ADD (r0==r1 tab16 {0c,4c,8c,cc}, r2 == r01+0xfe, r3 == r01+0xf6 mod256) (tails b84-87 4 distinct: r01 pair-only-1B 3e, b87 NOT const {3e,a7,a9}, other pairs lcs=0) (raw lencode, b5=f6+(off>=55), edge 129919->129920) */
    if ((129865) <= (n) && (n) <= (129928)) {
        off = (((n) - (129865)));
        if ((paylen) != (88)) {
            return failf("T10P325Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P325Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4029[9];
        _b4029[0] = (uint8_t)((pay[29]));
        _b4029[1] = (uint8_t)((pay[30]));
        _b4029[2] = (uint8_t)((pay[31]));
        _b4029[3] = (uint8_t)((pay[35]));
        _b4029[4] = (uint8_t)((pay[36]));
        _b4029[5] = (uint8_t)((pay[80]));
        _b4029[6] = (uint8_t)((pay[81]));
        _b4029[7] = (uint8_t)((pay[82]));
        _b4029[8] = (uint8_t)((pay[83]));
        hex_of(_b4029, 9, _t6659); }
        strcpy(_t6660, _T10P325M[m]);
        if (!((strcmp(_t6659, _t6660) == 0))) {
            return failf("T10P325Q mtab");
        }
        { uint8_t _b4030[11];
        _b4030[0] = (uint8_t)((pay[0]));
        _b4030[1] = (uint8_t)((pay[11]));
        _b4030[2] = (uint8_t)((pay[19]));
        _b4030[3] = (uint8_t)((pay[26]));
        _b4030[4] = (uint8_t)((pay[27]));
        _b4030[5] = (uint8_t)((pay[32]));
        _b4030[6] = (uint8_t)((pay[33]));
        _b4030[7] = (uint8_t)((pay[84]));
        _b4030[8] = (uint8_t)((pay[85]));
        _b4030[9] = (uint8_t)((pay[86]));
        _b4030[10] = (uint8_t)((pay[87]));
        hex_of(_b4030, 11, _t6661); }
        strcpy(_t6662, _T10P325QR[q]);
        if (!((strcmp(_t6661, _t6662) == 0))) {
            return failf("T10P325Q rtab");
        }
        if ((q) <= (1)) {
            snprintf(_t6663, sizeof _t6663, "%02lx", (long)((pay[34])));
            strcpy(_t6664, _T10P325F[m]);
            if (!((strcmp(_t6663, _t6664) == 0))) {
                return failf("T10P325Q ftab");
            }
        } else {
            if ((q) == (2)) {
                if (((pay[34])) != (((((hexval(_T10P325F[m], (long)strlen(_T10P325F[m]))) + (254))) & (255)))) {
                    return failf("T10P325Q fadd2");
                }
            } else {
                if (((pay[34])) != (((((hexval(_T10P325F[m], (long)strlen(_T10P325F[m]))) + (246))) & (255)))) {
                    return failf("T10P325Q fadd3");
                }
            }
        }
        for (long _i4031 = 0; _i4031 < _T10P325QC_N; _i4031++) {
            b = _T10P325QC[_i4031][0]; v = _T10P325QC[_i4031][1];
            if (((pay[b])) != (v)) {
                return failf("T10P325Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P325Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196201: T10P325R: 256x88B T88-ring STANDARD-split (sig 72040000), TM7 b40-42,80-83 by COL off&15 + TR10 b29-31,34-36,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 72, b84-87 const, b4=(0x13+2off)&FF b5=0xf7+(off>=119)+(off>=247) */
    if ((129929) <= (n) && (n) <= (130184)) {
        off = (((n) - (129929)));
        if ((paylen) != (88)) {
            return failf("T10P325R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((247) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P325R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4032[7];
        _b4032[0] = (uint8_t)((pay[40]));
        _b4032[1] = (uint8_t)((pay[41]));
        _b4032[2] = (uint8_t)((pay[42]));
        _b4032[3] = (uint8_t)((pay[80]));
        _b4032[4] = (uint8_t)((pay[81]));
        _b4032[5] = (uint8_t)((pay[82]));
        _b4032[6] = (uint8_t)((pay[83]));
        hex_of(_b4032, 7, _t6665); }
        strcpy(_t6666, _T10P325RM[c]);
        if (!((strcmp(_t6665, _t6666) == 0))) {
            return failf("T10P325R mtab");
        }
        { uint8_t _b4033[10];
        _b4033[0] = (uint8_t)((pay[29]));
        _b4033[1] = (uint8_t)((pay[30]));
        _b4033[2] = (uint8_t)((pay[31]));
        _b4033[3] = (uint8_t)((pay[34]));
        _b4033[4] = (uint8_t)((pay[35]));
        _b4033[5] = (uint8_t)((pay[36]));
        _b4033[6] = (uint8_t)((pay[76]));
        _b4033[7] = (uint8_t)((pay[77]));
        _b4033[8] = (uint8_t)((pay[78]));
        _b4033[9] = (uint8_t)((pay[79]));
        hex_of(_b4033, 10, _t6667); }
        strcpy(_t6668, _T10P325RQ[r]);
        if (!((strcmp(_t6667, _t6668) == 0))) {
            return failf("T10P325R qtab");
        }
        for (long _i4034 = 0; _i4034 < _T10P325RC_N; _i4034++) {
            b = _T10P325RC[_i4034][0]; v = _T10P325RC[_i4034][1];
            if (((pay[b])) != (v)) {
                return failf("T10P325R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P325R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196221: T10P3260 singleton 84B (PB0, sig 575f0102 NEW-sig, differs first-hand vs P325 head sigs) */
    if ((n) == (130185)) {
        hex_of(pay, paylen, _t6669);
        strcpy(_t6670, _T10P326S0);
        if ((paylen) != (84) || !((strcmp(_t6669, _t6670) == 0))) {
            return failf("T10P3260 const");
        }
        printf("CLOSED T10P3260 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196226: T10P3261 singleton 88B (fat PB1, sig 04000000 sig-eq-P325C10region, 37/88 payload diff vs n129855 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10 04-vs-05, 46/88 diff vs n130203, NOT byte-equal) */
    if ((n) == (130186)) {
        hex_of(pay, paylen, _t6671);
        strcpy(_t6672, _T10P326S1);
        if ((paylen) != (88) || !((strcmp(_t6671, _t6672) == 0))) {
            return failf("T10P3261 const");
        }
        printf("CLOSED T10P3261 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196231: T10P326A: 16x88B 104B-PBA88 PLAIN-M8b38 (sig 79000000, b0 const 79), m-tab b38,39,46,47,80-83, raw lencode b4=(0x17+2off)&FF b5 const f9 NO step NO edge */
    if ((130187) <= (n) && (n) <= (130202)) {
        off = (((n) - (130187)));
        if ((paylen) != (88)) {
            return failf("T10P326A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P326A lencode");
        }
        { uint8_t _b4035[8];
        _b4035[0] = (uint8_t)((pay[38]));
        _b4035[1] = (uint8_t)((pay[39]));
        _b4035[2] = (uint8_t)((pay[46]));
        _b4035[3] = (uint8_t)((pay[47]));
        _b4035[4] = (uint8_t)((pay[80]));
        _b4035[5] = (uint8_t)((pay[81]));
        _b4035[6] = (uint8_t)((pay[82]));
        _b4035[7] = (uint8_t)((pay[83]));
        hex_of(_b4035, 8, _t6673); }
        strcpy(_t6674, _T10P326AM[off]);
        if (!((strcmp(_t6673, _t6674) == 0))) {
            return failf("T10P326A mtab");
        }
        for (long _i4036 = 0; _i4036 < _T10P326AC_N; _i4036++) {
            b = _T10P326AC[_i4036][0]; v = _T10P326AC[_i4036][1];
            if (((pay[b])) != (v)) {
                return failf("T10P326A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P326A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196246: T10P326C: 10x88B C10-1SIG-88-DIFFSIG-M5b45 (05000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b45,84-87, b5 const (raw lencode) */
    if ((130203) <= (n) && (n) <= (130212)) {
        off = (((n) - (130203)));
        if ((paylen) != (88)) {
            return failf("T10P326C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P326C lencode");
        }
        { uint8_t _b4037[5];
        _b4037[0] = (uint8_t)((pay[45]));
        _b4037[1] = (uint8_t)((pay[84]));
        _b4037[2] = (uint8_t)((pay[85]));
        _b4037[3] = (uint8_t)((pay[86]));
        _b4037[4] = (uint8_t)((pay[87]));
        hex_of(_b4037, 5, _t6675); }
        strcpy(_t6676, _T10P326CM[off]);
        if (!((strcmp(_t6675, _t6676) == 0))) {
            return failf("T10P326C mtab");
        }
        for (long _i4038 = 0; _i4038 < _T10P326CC_N; _i4038++) {
            b = _T10P326CC[_i4038][0]; v = _T10P326CC[_i4038][1];
            if (((pay[b])) != (v)) {
                return failf("T10P326C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P326C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196261: T10P326Q: 4x16 88B-pay QUAD88-2SIG-4R-NOFRAG 79x48 rows0-2 SAME-sig-as-PBA + 2d row3, m-tab b52-54,80-83 (QM7) + r26 b0,11,19,26-35,38,39,45-51,84-87 R26 4/4 UNPAIRED (sig-paired r0/r1/r2 share 22B prefix, differ in tails only, tuples unequal asserted) + NO frags (tails b84-87 4 distinct: r12 TRUE 3B ce7102, r0 2B 7102 vs r1/r2, r3 lcs=0, b87 NOT const {02,c8}) (raw lencode, b5 const f9, b4 range 4b..c9 NO edge) */
    if ((130213) <= (n) && (n) <= (130276)) {
        off = (((n) - (130213)));
        if ((paylen) != (88)) {
            return failf("T10P326Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P326Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4039[7];
        _b4039[0] = (uint8_t)((pay[52]));
        _b4039[1] = (uint8_t)((pay[53]));
        _b4039[2] = (uint8_t)((pay[54]));
        _b4039[3] = (uint8_t)((pay[80]));
        _b4039[4] = (uint8_t)((pay[81]));
        _b4039[5] = (uint8_t)((pay[82]));
        _b4039[6] = (uint8_t)((pay[83]));
        hex_of(_b4039, 7, _t6677); }
        strcpy(_t6678, _T10P326M[m]);
        if (!((strcmp(_t6677, _t6678) == 0))) {
            return failf("T10P326Q mtab");
        }
        { uint8_t _b4040[26];
        _b4040[0] = (uint8_t)((pay[0]));
        _b4040[1] = (uint8_t)((pay[11]));
        _b4040[2] = (uint8_t)((pay[19]));
        _b4040[3] = (uint8_t)((pay[26]));
        _b4040[4] = (uint8_t)((pay[27]));
        _b4040[5] = (uint8_t)((pay[28]));
        _b4040[6] = (uint8_t)((pay[29]));
        _b4040[7] = (uint8_t)((pay[30]));
        _b4040[8] = (uint8_t)((pay[31]));
        _b4040[9] = (uint8_t)((pay[32]));
        _b4040[10] = (uint8_t)((pay[33]));
        _b4040[11] = (uint8_t)((pay[34]));
        _b4040[12] = (uint8_t)((pay[35]));
        _b4040[13] = (uint8_t)((pay[38]));
        _b4040[14] = (uint8_t)((pay[39]));
        _b4040[15] = (uint8_t)((pay[45]));
        _b4040[16] = (uint8_t)((pay[46]));
        _b4040[17] = (uint8_t)((pay[47]));
        _b4040[18] = (uint8_t)((pay[48]));
        _b4040[19] = (uint8_t)((pay[49]));
        _b4040[20] = (uint8_t)((pay[50]));
        _b4040[21] = (uint8_t)((pay[51]));
        _b4040[22] = (uint8_t)((pay[84]));
        _b4040[23] = (uint8_t)((pay[85]));
        _b4040[24] = (uint8_t)((pay[86]));
        _b4040[25] = (uint8_t)((pay[87]));
        hex_of(_b4040, 26, _t6679); }
        strcpy(_t6680, _T10P326QR[q]);
        if (!((strcmp(_t6679, _t6680) == 0))) {
            return failf("T10P326Q rtab");
        }
        for (long _i4041 = 0; _i4041 < _T10P326QC_N; _i4041++) {
            b = _T10P326QC[_i4041][0]; v = _T10P326QC[_i4041][1];
            if (((pay[b])) != (v)) {
                return failf("T10P326Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P326Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196285: T10P326R: 256x88B T88-ring SWAPPED-split (sig 9d070000), RM7 b6,7,9,76-79 by COL off&15 + RQ7 b52-54,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b0 const 9d, b84-87 const, b4=(0xcb+2off)&FF b5=0xf9+(off>=27)+(off>=155) */
    if ((130277) <= (n) && (n) <= (130532)) {
        off = (((n) - (130277)));
        if ((paylen) != (88)) {
            return failf("T10P326R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((249) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P326R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4042[7];
        _b4042[0] = (uint8_t)((pay[6]));
        _b4042[1] = (uint8_t)((pay[7]));
        _b4042[2] = (uint8_t)((pay[9]));
        _b4042[3] = (uint8_t)((pay[76]));
        _b4042[4] = (uint8_t)((pay[77]));
        _b4042[5] = (uint8_t)((pay[78]));
        _b4042[6] = (uint8_t)((pay[79]));
        hex_of(_b4042, 7, _t6681); }
        strcpy(_t6682, _T10P326RM[c]);
        if (!((strcmp(_t6681, _t6682) == 0))) {
            return failf("T10P326R mtab");
        }
        { uint8_t _b4043[7];
        _b4043[0] = (uint8_t)((pay[52]));
        _b4043[1] = (uint8_t)((pay[53]));
        _b4043[2] = (uint8_t)((pay[54]));
        _b4043[3] = (uint8_t)((pay[80]));
        _b4043[4] = (uint8_t)((pay[81]));
        _b4043[5] = (uint8_t)((pay[82]));
        _b4043[6] = (uint8_t)((pay[83]));
        hex_of(_b4043, 7, _t6683); }
        strcpy(_t6684, _T10P326RQ[r]);
        if (!((strcmp(_t6683, _t6684) == 0))) {
            return failf("T10P326R qtab");
        }
        for (long _i4044 = 0; _i4044 < _T10P326RC_N; _i4044++) {
            b = _T10P326RC[_i4044][0]; v = _T10P326RC[_i4044][1];
            if (((pay[b])) != (v)) {
                return failf("T10P326R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P326R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196304: T10P3270 singleton 84B (PB0, sig 575f8102 NEW-sig, differs first-hand vs P326 head sigs) */
    if ((n) == (130533)) {
        hex_of(pay, paylen, _t6685);
        strcpy(_t6686, _T10P327S0);
        if ((paylen) != (84) || !((strcmp(_t6685, _t6686) == 0))) {
            return failf("T10P3270 const");
        }
        printf("CLOSED T10P3270 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196309: T10P3271 singleton 88B (fat PB1, sig 05000000 sig-eq-P326C10region, 84/88 payload diff vs n130203 first-hand, NOT byte-equal; sig SAME-as-own-C10, 79/88 diff vs n130551, NOT byte-equal) */
    if ((n) == (130534)) {
        hex_of(pay, paylen, _t6687);
        strcpy(_t6688, _T10P327S1);
        if ((paylen) != (88) || !((strcmp(_t6687, _t6688) == 0))) {
            return failf("T10P3271 const");
        }
        printf("CLOSED T10P3271 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196314: T10P327A: 16x88B 104B-PBA88 PLAIN-M7b13 (sig 50000000, b0 const 50), m-tab b13-15,80-83, raw lencode b4=(0xcf+2off)&FF b5 const fb NO step NO edge */
    if ((130535) <= (n) && (n) <= (130550)) {
        off = (((n) - (130535)));
        if ((paylen) != (88)) {
            return failf("T10P327A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P327A lencode");
        }
        { uint8_t _b4045[7];
        _b4045[0] = (uint8_t)((pay[13]));
        _b4045[1] = (uint8_t)((pay[14]));
        _b4045[2] = (uint8_t)((pay[15]));
        _b4045[3] = (uint8_t)((pay[80]));
        _b4045[4] = (uint8_t)((pay[81]));
        _b4045[5] = (uint8_t)((pay[82]));
        _b4045[6] = (uint8_t)((pay[83]));
        hex_of(_b4045, 7, _t6689); }
        strcpy(_t6690, _T10P327AM[off]);
        if (!((strcmp(_t6689, _t6690) == 0))) {
            return failf("T10P327A mtab");
        }
        for (long _i4046 = 0; _i4046 < _T10P327AC_N; _i4046++) {
            b = _T10P327AC[_i4046][0]; v = _T10P327AC[_i4046][1];
            if (((pay[b])) != (v)) {
                return failf("T10P327A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P327A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196329: T10P327C: 10x88B C10-1SIG-88-TAIL-M5b8-B5EDGE (05000000 x10 SAME-as-PB1-sig, pay88), m-tab b8,84-87, b5=fb+(off>=9) edge 130559->130560 (raw lencode) */
    if ((130551) <= (n) && (n) <= (130560)) {
        off = (((n) - (130551)));
        if ((paylen) != (88)) {
            return failf("T10P327C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P327C lencode");
        }
        { uint8_t _b4047[5];
        _b4047[0] = (uint8_t)((pay[8]));
        _b4047[1] = (uint8_t)((pay[84]));
        _b4047[2] = (uint8_t)((pay[85]));
        _b4047[3] = (uint8_t)((pay[86]));
        _b4047[4] = (uint8_t)((pay[87]));
        hex_of(_b4047, 5, _t6691); }
        strcpy(_t6692, _T10P327CM[off]);
        if (!((strcmp(_t6691, _t6692) == 0))) {
            return failf("T10P327C mtab");
        }
        for (long _i4048 = 0; _i4048 < _T10P327CC_N; _i4048++) {
            b = _T10P327CC[_i4048][0]; v = _T10P327CC[_i4048][1];
            if (((pay[b])) != (v)) {
                return failf("T10P327C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P327C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196344: T10P327Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG 1-sig 57000000, m-tab b20-23,80-83 (QM8) + r10 b13,14,16-19,84-87 R10 4/4 UNPAIRED (r0/r1/r2 share 6B prefix, differ in tails only, tuples unequal asserted) + NO frags (tails b84-87 4 distinct: r12 TRUE 3B ca3f08, r0 2B 3f08 vs r1/r2, r3 lcs=0, b87 NOT const {08,fb}) (raw lencode, b5 const fc, b4 range 03..81 NO edge) */
    if ((130561) <= (n) && (n) <= (130624)) {
        off = (((n) - (130561)));
        if ((paylen) != (88)) {
            return failf("T10P327Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P327Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4049[8];
        _b4049[0] = (uint8_t)((pay[20]));
        _b4049[1] = (uint8_t)((pay[21]));
        _b4049[2] = (uint8_t)((pay[22]));
        _b4049[3] = (uint8_t)((pay[23]));
        _b4049[4] = (uint8_t)((pay[80]));
        _b4049[5] = (uint8_t)((pay[81]));
        _b4049[6] = (uint8_t)((pay[82]));
        _b4049[7] = (uint8_t)((pay[83]));
        hex_of(_b4049, 8, _t6693); }
        strcpy(_t6694, _T10P327M[m]);
        if (!((strcmp(_t6693, _t6694) == 0))) {
            return failf("T10P327Q mtab");
        }
        { uint8_t _b4050[10];
        _b4050[0] = (uint8_t)((pay[13]));
        _b4050[1] = (uint8_t)((pay[14]));
        _b4050[2] = (uint8_t)((pay[16]));
        _b4050[3] = (uint8_t)((pay[17]));
        _b4050[4] = (uint8_t)((pay[18]));
        _b4050[5] = (uint8_t)((pay[19]));
        _b4050[6] = (uint8_t)((pay[84]));
        _b4050[7] = (uint8_t)((pay[85]));
        _b4050[8] = (uint8_t)((pay[86]));
        _b4050[9] = (uint8_t)((pay[87]));
        hex_of(_b4050, 10, _t6695); }
        strcpy(_t6696, _T10P327QR[q]);
        if (!((strcmp(_t6695, _t6696) == 0))) {
            return failf("T10P327Q rtab");
        }
        for (long _i4051 = 0; _i4051 < _T10P327QC_N; _i4051++) {
            b = _T10P327QC[_i4051][0]; v = _T10P327QC[_i4051][1];
            if (((pay[b])) != (v)) {
                return failf("T10P327Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P327Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196365: T10P327R: 256x88B T88-ring SWAPPED-split (sig 7f050000), RM7 b28-30,76-79 by COL off&15 + RQ8 b20-23,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b0 const 7f, b84-87 const, b4=(0x83+2off)&FF b5=0xfc+(off>=63)+(off>=191) */
    if ((130625) <= (n) && (n) <= (130880)) {
        off = (((n) - (130625)));
        if ((paylen) != (88)) {
            return failf("T10P327R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((252) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P327R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4052[7];
        _b4052[0] = (uint8_t)((pay[28]));
        _b4052[1] = (uint8_t)((pay[29]));
        _b4052[2] = (uint8_t)((pay[30]));
        _b4052[3] = (uint8_t)((pay[76]));
        _b4052[4] = (uint8_t)((pay[77]));
        _b4052[5] = (uint8_t)((pay[78]));
        _b4052[6] = (uint8_t)((pay[79]));
        hex_of(_b4052, 7, _t6697); }
        strcpy(_t6698, _T10P327RM[c]);
        if (!((strcmp(_t6697, _t6698) == 0))) {
            return failf("T10P327R mtab");
        }
        { uint8_t _b4053[8];
        _b4053[0] = (uint8_t)((pay[20]));
        _b4053[1] = (uint8_t)((pay[21]));
        _b4053[2] = (uint8_t)((pay[22]));
        _b4053[3] = (uint8_t)((pay[23]));
        _b4053[4] = (uint8_t)((pay[80]));
        _b4053[5] = (uint8_t)((pay[81]));
        _b4053[6] = (uint8_t)((pay[82]));
        _b4053[7] = (uint8_t)((pay[83]));
        hex_of(_b4053, 8, _t6699); }
        strcpy(_t6700, _T10P327RQ[r]);
        if (!((strcmp(_t6699, _t6700) == 0))) {
            return failf("T10P327R qtab");
        }
        for (long _i4054 = 0; _i4054 < _T10P327RC_N; _i4054++) {
            b = _T10P327RC[_i4054][0]; v = _T10P327RC[_i4054][1];
            if (((pay[b])) != (v)) {
                return failf("T10P327R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P327R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196384: T10P3280 singleton 84B (PB0, sig 575f8102 sig-eq-P327PB0, 30/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (130881)) {
        hex_of(pay, paylen, _t6701);
        strcpy(_t6702, _T10P328S0);
        if ((paylen) != (84) || !((strcmp(_t6701, _t6702) == 0))) {
            return failf("T10P3280 const");
        }
        printf("CLOSED T10P3280 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196389: T10P3281 singleton 88B (fat PB1, sig 05000000 sig-eq-P327PB1, 80/88 payload diff vs n130534 first-hand, NOT byte-equal; sig SAME-as-own-C10, 29/88 diff vs n130899, NOT byte-equal) */
    if ((n) == (130882)) {
        hex_of(pay, paylen, _t6703);
        strcpy(_t6704, _T10P328S1);
        if ((paylen) != (88) || !((strcmp(_t6703, _t6704) == 0))) {
            return failf("T10P3281 const");
        }
        printf("CLOSED T10P3281 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196394: T10P328A: 16x88B 104B-PBA88 PLAIN-M7b29 (sig 42000000, b0 const 42), m-tab b29,34,35,80-83, raw lencode b4=(0x87+2off)&FF b5 const fe NO step NO edge */
    if ((130883) <= (n) && (n) <= (130898)) {
        off = (((n) - (130883)));
        if ((paylen) != (88)) {
            return failf("T10P328A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P328A lencode");
        }
        { uint8_t _b4055[7];
        _b4055[0] = (uint8_t)((pay[29]));
        _b4055[1] = (uint8_t)((pay[34]));
        _b4055[2] = (uint8_t)((pay[35]));
        _b4055[3] = (uint8_t)((pay[80]));
        _b4055[4] = (uint8_t)((pay[81]));
        _b4055[5] = (uint8_t)((pay[82]));
        _b4055[6] = (uint8_t)((pay[83]));
        hex_of(_b4055, 7, _t6705); }
        strcpy(_t6706, _T10P328AM[off]);
        if (!((strcmp(_t6705, _t6706) == 0))) {
            return failf("T10P328A mtab");
        }
        for (long _i4056 = 0; _i4056 < _T10P328AC_N; _i4056++) {
            b = _T10P328AC[_i4056][0]; v = _T10P328AC[_i4056][1];
            if (((pay[b])) != (v)) {
                return failf("T10P328A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P328A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196409: T10P328C: 10x88B C10-1SIG-88-TAIL-M5b34 (05000000 x10 SAME-as-PB1-sig, pay88), m-tab b34,84-87, b5 const (raw lencode) */
    if ((130899) <= (n) && (n) <= (130908)) {
        off = (((n) - (130899)));
        if ((paylen) != (88)) {
            return failf("T10P328C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P328C lencode");
        }
        { uint8_t _b4057[5];
        _b4057[0] = (uint8_t)((pay[34]));
        _b4057[1] = (uint8_t)((pay[84]));
        _b4057[2] = (uint8_t)((pay[85]));
        _b4057[3] = (uint8_t)((pay[86]));
        _b4057[4] = (uint8_t)((pay[87]));
        hex_of(_b4057, 5, _t6707); }
        strcpy(_t6708, _T10P328CM[off]);
        if (!((strcmp(_t6707, _t6708) == 0))) {
            return failf("T10P328C mtab");
        }
        for (long _i4058 = 0; _i4058 < _T10P328CC_N; _i4058++) {
            b = _T10P328CC[_i4058][0]; v = _T10P328CC[_i4058][1];
            if (((pay[b])) != (v)) {
                return failf("T10P328C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P328C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196424: T10P328Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-B5EDGE 1-sig 6c000000, m-tab b40-43,80-83 (QM8) + r13 b29,30,33-39,84-87 R13 4/4 UNPAIRED (r0/r1/r2 share 9B prefix, differ in tails only, tuples unequal asserted) + NO frags (tails b84-87 4 distinct: r01 TRUE 3B b1be9f, r2/r3 lcs=0, b87 NOT const {9f,bd,65}) (raw lencode, b5=fe+(off>=35), edge 130943->130944) */
    if ((130909) <= (n) && (n) <= (130972)) {
        off = (((n) - (130909)));
        if ((paylen) != (88)) {
            return failf("T10P328Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P328Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4059[8];
        _b4059[0] = (uint8_t)((pay[40]));
        _b4059[1] = (uint8_t)((pay[41]));
        _b4059[2] = (uint8_t)((pay[42]));
        _b4059[3] = (uint8_t)((pay[43]));
        _b4059[4] = (uint8_t)((pay[80]));
        _b4059[5] = (uint8_t)((pay[81]));
        _b4059[6] = (uint8_t)((pay[82]));
        _b4059[7] = (uint8_t)((pay[83]));
        hex_of(_b4059, 8, _t6709); }
        strcpy(_t6710, _T10P328M[m]);
        if (!((strcmp(_t6709, _t6710) == 0))) {
            return failf("T10P328Q mtab");
        }
        { uint8_t _b4060[13];
        _b4060[0] = (uint8_t)((pay[29]));
        _b4060[1] = (uint8_t)((pay[30]));
        _b4060[2] = (uint8_t)((pay[33]));
        _b4060[3] = (uint8_t)((pay[34]));
        _b4060[4] = (uint8_t)((pay[35]));
        _b4060[5] = (uint8_t)((pay[36]));
        _b4060[6] = (uint8_t)((pay[37]));
        _b4060[7] = (uint8_t)((pay[38]));
        _b4060[8] = (uint8_t)((pay[39]));
        _b4060[9] = (uint8_t)((pay[84]));
        _b4060[10] = (uint8_t)((pay[85]));
        _b4060[11] = (uint8_t)((pay[86]));
        _b4060[12] = (uint8_t)((pay[87]));
        hex_of(_b4060, 13, _t6711); }
        strcpy(_t6712, _T10P328QR[q]);
        if (!((strcmp(_t6711, _t6712) == 0))) {
            return failf("T10P328Q rtab");
        }
        for (long _i4061 = 0; _i4061 < _T10P328QC_N; _i4061++) {
            b = _T10P328QC[_i4061][0]; v = _T10P328QC[_i4061][1];
            if (((pay[b])) != (v)) {
                return failf("T10P328Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P328Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196445: T10P328R: 256x88B T88-ring 2SIG-MIDROW-SPLIT (ac050000 off0-98 + 580b0000 off99-255, boundary off98/99 MID-row-6 c2/c3), TM8 b30,39,46,47,80-83 by COL off&15 + TR8 b40-43,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED) + SPLIT9 region-consts b0,1,6-11,52 (RSA off<99 / RSB off>=99), b2/b3 const 00, b84-87 const, b4=(0x3b+2off)&FF b5=(0xff+(off>=99)+(off>=227))&FF */
    if ((130973) <= (n) && (n) <= (131228)) {
        off = (((n) - (130973)));
        if ((paylen) != (88)) {
            return failf("T10P328R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((((255) + ((off) >= (99)))) + ((off) >= (227)))) & (255)))) {
            return failf("T10P328R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4062[8];
        _b4062[0] = (uint8_t)((pay[30]));
        _b4062[1] = (uint8_t)((pay[39]));
        _b4062[2] = (uint8_t)((pay[46]));
        _b4062[3] = (uint8_t)((pay[47]));
        _b4062[4] = (uint8_t)((pay[80]));
        _b4062[5] = (uint8_t)((pay[81]));
        _b4062[6] = (uint8_t)((pay[82]));
        _b4062[7] = (uint8_t)((pay[83]));
        hex_of(_b4062, 8, _t6713); }
        strcpy(_t6714, _T10P328RM[c]);
        if (!((strcmp(_t6713, _t6714) == 0))) {
            return failf("T10P328R mtab");
        }
        { uint8_t _b4063[8];
        _b4063[0] = (uint8_t)((pay[40]));
        _b4063[1] = (uint8_t)((pay[41]));
        _b4063[2] = (uint8_t)((pay[42]));
        _b4063[3] = (uint8_t)((pay[43]));
        _b4063[4] = (uint8_t)((pay[76]));
        _b4063[5] = (uint8_t)((pay[77]));
        _b4063[6] = (uint8_t)((pay[78]));
        _b4063[7] = (uint8_t)((pay[79]));
        hex_of(_b4063, 8, _t6715); }
        strcpy(_t6716, _T10P328RQ[r]);
        if (!((strcmp(_t6715, _t6716) == 0))) {
            return failf("T10P328R qtab");
        }
        if ((off) < (99)) {
            rs = _T10P328RSA; rs_n = _T10P328RSA_N;
        } else {
            rs = _T10P328RSB; rs_n = _T10P328RSB_N;
        }
        for (long _i4064 = 0; _i4064 < rs_n; _i4064++) {
            b = rs[_i4064][0]; v = rs[_i4064][1];
            if (((pay[b])) != (v)) {
                return failf("T10P328R split %ld", (long)(b));
            }
        }
        for (long _i4065 = 0; _i4065 < _T10P328RC_N; _i4065++) {
            b = _T10P328RC[_i4065][0]; v = _T10P328RC[_i4065][1];
            if (((pay[b])) != (v)) {
                return failf("T10P328R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P328R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196468: T10P3290 singleton 84B (PB0, sig eed6f805 NEW-sig, differs first-hand vs P328 head sigs) */
    if ((n) == (131229)) {
        hex_of(pay, paylen, _t6717);
        strcpy(_t6718, _T10P329S0);
        if ((paylen) != (84) || !((strcmp(_t6717, _t6718) == 0))) {
            return failf("T10P3290 const");
        }
        printf("CLOSED T10P3290 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196473: T10P3291 singleton 88B (fat PB1, sig 0b000000 NEW-sig, 67/88 payload diff vs n130882 first-hand, NOT byte-equal; sig SAME-as-own-C10, 41/88 diff vs n131247, NOT byte-equal) */
    if ((n) == (131230)) {
        hex_of(pay, paylen, _t6719);
        strcpy(_t6720, _T10P329S1);
        if ((paylen) != (88) || !((strcmp(_t6719, _t6720) == 0))) {
            return failf("T10P3291 const");
        }
        printf("CLOSED T10P3291 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196478: T10P329A: 16x88B 104B-PBA88 PLAIN-M7b52 (sig d8000000, b0 const d8), m-tab b52-54,80-83, raw lencode b4=(0x3f+2off)&FF b5 const 01 NO step NO edge */
    if ((131231) <= (n) && (n) <= (131246)) {
        off = (((n) - (131231)));
        if ((paylen) != (88)) {
            return failf("T10P329A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P329A lencode");
        }
        { uint8_t _b4066[7];
        _b4066[0] = (uint8_t)((pay[52]));
        _b4066[1] = (uint8_t)((pay[53]));
        _b4066[2] = (uint8_t)((pay[54]));
        _b4066[3] = (uint8_t)((pay[80]));
        _b4066[4] = (uint8_t)((pay[81]));
        _b4066[5] = (uint8_t)((pay[82]));
        _b4066[6] = (uint8_t)((pay[83]));
        hex_of(_b4066, 7, _t6721); }
        strcpy(_t6722, _T10P329AM[off]);
        if (!((strcmp(_t6721, _t6722) == 0))) {
            return failf("T10P329A mtab");
        }
        for (long _i4067 = 0; _i4067 < _T10P329AC_N; _i4067++) {
            b = _T10P329AC[_i4067][0]; v = _T10P329AC[_i4067][1];
            if (((pay[b])) != (v)) {
                return failf("T10P329A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P329A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196493: T10P329C: 10x88B C10-1SIG-88-TAIL (0b000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 only, b5 const (raw lencode) */
    if ((131247) <= (n) && (n) <= (131256)) {
        off = (((n) - (131247)));
        if ((paylen) != (88)) {
            return failf("T10P329C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P329C lencode");
        }
        { uint8_t _b4068[4];
        _b4068[0] = (uint8_t)((pay[84]));
        _b4068[1] = (uint8_t)((pay[85]));
        _b4068[2] = (uint8_t)((pay[86]));
        _b4068[3] = (uint8_t)((pay[87]));
        hex_of(_b4068, 4, _t6723); }
        strcpy(_t6724, _T10P329CM[off]);
        if (!((strcmp(_t6723, _t6724) == 0))) {
            return failf("T10P329C mtab");
        }
        for (long _i4069 = 0; _i4069 < _T10P329CC_N; _i4069++) {
            b = _T10P329CC[_i4069][0]; v = _T10P329CC[_i4069][1];
            if (((pay[b])) != (v)) {
                return failf("T10P329C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P329C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196508: T10P329Q: 4x16 88B-pay QUAD88-2SIG-4R-NOFRAG b3x48 rows0-2 + ab row3, m-tab b6,7,80-83 (QM6) + r12 b0,19,50-55,84-87 R12 4/4 UNPAIRED (r0/r1 share 8B prefix differ tails; r2 shares 5B then differs; tuples unequal asserted) + NO frags (tails b84-87 4 distinct: r01 TRUE 3B cfc2c9, r2/r3 lcs=0, b87 NOT const {c9,13,b0}) (raw lencode, b5 const 01, b4 range 73..f1 NO edge) */
    if ((131257) <= (n) && (n) <= (131320)) {
        off = (((n) - (131257)));
        if ((paylen) != (88)) {
            return failf("T10P329Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P329Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4070[6];
        _b4070[0] = (uint8_t)((pay[6]));
        _b4070[1] = (uint8_t)((pay[7]));
        _b4070[2] = (uint8_t)((pay[80]));
        _b4070[3] = (uint8_t)((pay[81]));
        _b4070[4] = (uint8_t)((pay[82]));
        _b4070[5] = (uint8_t)((pay[83]));
        hex_of(_b4070, 6, _t6725); }
        strcpy(_t6726, _T10P329M[m]);
        if (!((strcmp(_t6725, _t6726) == 0))) {
            return failf("T10P329Q mtab");
        }
        { uint8_t _b4071[12];
        _b4071[0] = (uint8_t)((pay[0]));
        _b4071[1] = (uint8_t)((pay[19]));
        _b4071[2] = (uint8_t)((pay[50]));
        _b4071[3] = (uint8_t)((pay[51]));
        _b4071[4] = (uint8_t)((pay[52]));
        _b4071[5] = (uint8_t)((pay[53]));
        _b4071[6] = (uint8_t)((pay[54]));
        _b4071[7] = (uint8_t)((pay[55]));
        _b4071[8] = (uint8_t)((pay[84]));
        _b4071[9] = (uint8_t)((pay[85]));
        _b4071[10] = (uint8_t)((pay[86]));
        _b4071[11] = (uint8_t)((pay[87]));
        hex_of(_b4071, 12, _t6727); }
        strcpy(_t6728, _T10P329QR[q]);
        if (!((strcmp(_t6727, _t6728) == 0))) {
            return failf("T10P329Q rtab");
        }
        for (long _i4072 = 0; _i4072 < _T10P329QC_N; _i4072++) {
            b = _T10P329QC[_i4072][0]; v = _T10P329QC[_i4072][1];
            if (((pay[b])) != (v)) {
                return failf("T10P329Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P329Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196529: T10P329R: 256x88B T88-ring STANDARD-split (sig 1b0a0000), TM8 b13-16,80-83 by COL off&15 + TR6 b6,7,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 1b, b84-87 const, b4=(0xf3+2off)&FF b5=0x01+(off>=7)+(off>=135) */
    if ((131321) <= (n) && (n) <= (131576)) {
        off = (((n) - (131321)));
        if ((paylen) != (88)) {
            return failf("T10P329R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((1) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P329R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4073[8];
        _b4073[0] = (uint8_t)((pay[13]));
        _b4073[1] = (uint8_t)((pay[14]));
        _b4073[2] = (uint8_t)((pay[15]));
        _b4073[3] = (uint8_t)((pay[16]));
        _b4073[4] = (uint8_t)((pay[80]));
        _b4073[5] = (uint8_t)((pay[81]));
        _b4073[6] = (uint8_t)((pay[82]));
        _b4073[7] = (uint8_t)((pay[83]));
        hex_of(_b4073, 8, _t6729); }
        strcpy(_t6730, _T10P329RM[c]);
        if (!((strcmp(_t6729, _t6730) == 0))) {
            return failf("T10P329R mtab");
        }
        { uint8_t _b4074[6];
        _b4074[0] = (uint8_t)((pay[6]));
        _b4074[1] = (uint8_t)((pay[7]));
        _b4074[2] = (uint8_t)((pay[76]));
        _b4074[3] = (uint8_t)((pay[77]));
        _b4074[4] = (uint8_t)((pay[78]));
        _b4074[5] = (uint8_t)((pay[79]));
        hex_of(_b4074, 6, _t6731); }
        strcpy(_t6732, _T10P329RQ[r]);
        if (!((strcmp(_t6731, _t6732) == 0))) {
            return failf("T10P329R qtab");
        }
        for (long _i4075 = 0; _i4075 < _T10P329RC_N; _i4075++) {
            b = _T10P329RC[_i4075][0]; v = _T10P329RC[_i4075][1];
            if (((pay[b])) != (v)) {
                return failf("T10P329R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P329R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196548: T10P3300 singleton 84B (PB0, sig eed6f805 sig-eq-P329PB0, 33/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (131577)) {
        hex_of(pay, paylen, _t6733);
        strcpy(_t6734, _T10P330S0);
        if ((paylen) != (84) || !((strcmp(_t6733, _t6734) == 0))) {
            return failf("T10P3300 const");
        }
        printf("CLOSED T10P3300 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196553: T10P3301 singleton 88B (fat PB1, sig 0b000000 sig-eq-P329PB1, 59/88 payload diff vs n131230 first-hand, NOT byte-equal; sig SAME-as-own-C10, 30/88 diff vs n131595, NOT byte-equal) */
    if ((n) == (131578)) {
        hex_of(pay, paylen, _t6735);
        strcpy(_t6736, _T10P330S1);
        if ((paylen) != (88) || !((strcmp(_t6735, _t6736) == 0))) {
            return failf("T10P3301 const");
        }
        printf("CLOSED T10P3301 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196558: T10P330A: 16x88B 104B-PBA88 STEP-M6b20 (sig be000000, b0 const be), m-tab b20,21,80-83, raw lencode b4=(0xf7+2off)&FF + b5 STEP 03->04 @off5 (131583->131584 ff->01) */
    if ((131579) <= (n) && (n) <= (131594)) {
        off = (((n) - (131579)));
        if ((paylen) != (88)) {
            return failf("T10P330A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P330A lencode");
        }
        { uint8_t _b4076[6];
        _b4076[0] = (uint8_t)((pay[20]));
        _b4076[1] = (uint8_t)((pay[21]));
        _b4076[2] = (uint8_t)((pay[80]));
        _b4076[3] = (uint8_t)((pay[81]));
        _b4076[4] = (uint8_t)((pay[82]));
        _b4076[5] = (uint8_t)((pay[83]));
        hex_of(_b4076, 6, _t6737); }
        strcpy(_t6738, _T10P330AM[off]);
        if (!((strcmp(_t6737, _t6738) == 0))) {
            return failf("T10P330A mtab");
        }
        for (long _i4077 = 0; _i4077 < _T10P330AC_N; _i4077++) {
            b = _T10P330AC[_i4077][0]; v = _T10P330AC[_i4077][1];
            if (((pay[b])) != (v)) {
                return failf("T10P330A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P330A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196573: T10P330C: 10x88B C10-1SIG-88-TAIL (0b000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87 only, b5 const (raw lencode) */
    if ((131595) <= (n) && (n) <= (131604)) {
        off = (((n) - (131595)));
        if ((paylen) != (88)) {
            return failf("T10P330C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P330C lencode");
        }
        { uint8_t _b4078[4];
        _b4078[0] = (uint8_t)((pay[84]));
        _b4078[1] = (uint8_t)((pay[85]));
        _b4078[2] = (uint8_t)((pay[86]));
        _b4078[3] = (uint8_t)((pay[87]));
        hex_of(_b4078, 4, _t6739); }
        strcpy(_t6740, _T10P330CM[off]);
        if (!((strcmp(_t6739, _t6740) == 0))) {
            return failf("T10P330C mtab");
        }
        for (long _i4079 = 0; _i4079 < _T10P330CC_N; _i4079++) {
            b = _T10P330CC[_i4079][0]; v = _T10P330CC[_i4079][1];
            if (((pay[b])) != (v)) {
                return failf("T10P330C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P330C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196588: T10P330Q: 4x16 88B-pay QUAD88-2SIG-4R-NOFRAG bex48 rows0-2 SAME-sig-as-PBA + 5f row3, m-tab b28-31,80-83 (QM8) + r15 b0,11,19,20-27,84-87 R15 4/4 UNPAIRED (r0/r1/r2 share 12B prefix, differ in tails only, tuples unequal asserted) + NO frags (tails b84-87 4 distinct: r01 TRUE 3B bdaa11, r2/r3 lcs=0, b87 NOT const {11,2c,5b}) (raw lencode, b5 const 04, b4 range 2b..a9 NO edge) */
    if ((131605) <= (n) && (n) <= (131668)) {
        off = (((n) - (131605)));
        if ((paylen) != (88)) {
            return failf("T10P330Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P330Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4080[8];
        _b4080[0] = (uint8_t)((pay[28]));
        _b4080[1] = (uint8_t)((pay[29]));
        _b4080[2] = (uint8_t)((pay[30]));
        _b4080[3] = (uint8_t)((pay[31]));
        _b4080[4] = (uint8_t)((pay[80]));
        _b4080[5] = (uint8_t)((pay[81]));
        _b4080[6] = (uint8_t)((pay[82]));
        _b4080[7] = (uint8_t)((pay[83]));
        hex_of(_b4080, 8, _t6741); }
        strcpy(_t6742, _T10P330M[m]);
        if (!((strcmp(_t6741, _t6742) == 0))) {
            return failf("T10P330Q mtab");
        }
        { uint8_t _b4081[15];
        _b4081[0] = (uint8_t)((pay[0]));
        _b4081[1] = (uint8_t)((pay[11]));
        _b4081[2] = (uint8_t)((pay[19]));
        _b4081[3] = (uint8_t)((pay[20]));
        _b4081[4] = (uint8_t)((pay[21]));
        _b4081[5] = (uint8_t)((pay[22]));
        _b4081[6] = (uint8_t)((pay[23]));
        _b4081[7] = (uint8_t)((pay[24]));
        _b4081[8] = (uint8_t)((pay[25]));
        _b4081[9] = (uint8_t)((pay[26]));
        _b4081[10] = (uint8_t)((pay[27]));
        _b4081[11] = (uint8_t)((pay[84]));
        _b4081[12] = (uint8_t)((pay[85]));
        _b4081[13] = (uint8_t)((pay[86]));
        _b4081[14] = (uint8_t)((pay[87]));
        hex_of(_b4081, 15, _t6743); }
        strcpy(_t6744, _T10P330QR[q]);
        if (!((strcmp(_t6743, _t6744) == 0))) {
            return failf("T10P330Q rtab");
        }
        for (long _i4082 = 0; _i4082 < _T10P330QC_N; _i4082++) {
            b = _T10P330QC[_i4082][0]; v = _T10P330QC[_i4082][1];
            if (((pay[b])) != (v)) {
                return failf("T10P330Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P330Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196610: T10P330R: 256x88B T88-ring COLSIG (88040000 c0-6 + 8e040000 c7-15 EVERY row), TM10 b0,11,19,27,34,35,80-83 by COL off&15 + TR8 b28-31,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b1 const 04, b84-87 const, b4=(0xab+2off)&FF b5=0x04+(off>=43)+(off>=171) */
    if ((131669) <= (n) && (n) <= (131924)) {
        off = (((n) - (131669)));
        if ((paylen) != (88)) {
            return failf("T10P330R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((4) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P330R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4083[10];
        _b4083[0] = (uint8_t)((pay[0]));
        _b4083[1] = (uint8_t)((pay[11]));
        _b4083[2] = (uint8_t)((pay[19]));
        _b4083[3] = (uint8_t)((pay[27]));
        _b4083[4] = (uint8_t)((pay[34]));
        _b4083[5] = (uint8_t)((pay[35]));
        _b4083[6] = (uint8_t)((pay[80]));
        _b4083[7] = (uint8_t)((pay[81]));
        _b4083[8] = (uint8_t)((pay[82]));
        _b4083[9] = (uint8_t)((pay[83]));
        hex_of(_b4083, 10, _t6745); }
        strcpy(_t6746, _T10P330RM[c]);
        if (!((strcmp(_t6745, _t6746) == 0))) {
            return failf("T10P330R mtab");
        }
        { uint8_t _b4084[8];
        _b4084[0] = (uint8_t)((pay[28]));
        _b4084[1] = (uint8_t)((pay[29]));
        _b4084[2] = (uint8_t)((pay[30]));
        _b4084[3] = (uint8_t)((pay[31]));
        _b4084[4] = (uint8_t)((pay[76]));
        _b4084[5] = (uint8_t)((pay[77]));
        _b4084[6] = (uint8_t)((pay[78]));
        _b4084[7] = (uint8_t)((pay[79]));
        hex_of(_b4084, 8, _t6747); }
        strcpy(_t6748, _T10P330RQ[r]);
        if (!((strcmp(_t6747, _t6748) == 0))) {
            return failf("T10P330R qtab");
        }
        for (long _i4085 = 0; _i4085 < _T10P330RC_N; _i4085++) {
            b = _T10P330RC[_i4085][0]; v = _T10P330RC[_i4085][1];
            if (((pay[b])) != (v)) {
                return failf("T10P330R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P330R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196630: T10P3310 singleton 84B (PB0, sig 6db29605 NEW-sig, differs first-hand vs P330 head sigs) */
    if ((n) == (131925)) {
        hex_of(pay, paylen, _t6749);
        strcpy(_t6750, _T10P331S0);
        if ((paylen) != (84) || !((strcmp(_t6749, _t6750) == 0))) {
            return failf("T10P3310 const");
        }
        printf("CLOSED T10P3310 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196635: T10P3311 singleton 88B (fat PB1, sig 09000000 NEW-sig, 51/88 payload diff vs n131578 first-hand, NOT byte-equal; sig SAME-as-own-C10, 26/88 diff vs n131943, NOT byte-equal) */
    if ((n) == (131926)) {
        hex_of(pay, paylen, _t6751);
        strcpy(_t6752, _T10P331S1);
        if ((paylen) != (88) || !((strcmp(_t6751, _t6752) == 0))) {
            return failf("T10P3311 const");
        }
        printf("CLOSED T10P3311 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196640: T10P331A: 16x88B 104B-PBA88 PLAIN-M8b40 (sig b1000000, b0 const b1), m-tab b40-43,80-83, raw lencode b4=(0xaf+2off)&FF b5 const 06 NO step NO edge */
    if ((131927) <= (n) && (n) <= (131942)) {
        off = (((n) - (131927)));
        if ((paylen) != (88)) {
            return failf("T10P331A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P331A lencode");
        }
        { uint8_t _b4086[8];
        _b4086[0] = (uint8_t)((pay[40]));
        _b4086[1] = (uint8_t)((pay[41]));
        _b4086[2] = (uint8_t)((pay[42]));
        _b4086[3] = (uint8_t)((pay[43]));
        _b4086[4] = (uint8_t)((pay[80]));
        _b4086[5] = (uint8_t)((pay[81]));
        _b4086[6] = (uint8_t)((pay[82]));
        _b4086[7] = (uint8_t)((pay[83]));
        hex_of(_b4086, 8, _t6753); }
        strcpy(_t6754, _T10P331AM[off]);
        if (!((strcmp(_t6753, _t6754) == 0))) {
            return failf("T10P331A mtab");
        }
        for (long _i4087 = 0; _i4087 < _T10P331AC_N; _i4087++) {
            b = _T10P331AC[_i4087][0]; v = _T10P331AC[_i4087][1];
            if (((pay[b])) != (v)) {
                return failf("T10P331A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P331A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196655: T10P331C: 10x88B C10-1SIG-88-TAIL-M5b40 (09000000 x10 SAME-as-PB1-sig, pay88), m-tab b40,84-87, b5 const (raw lencode) */
    if ((131943) <= (n) && (n) <= (131952)) {
        off = (((n) - (131943)));
        if ((paylen) != (88)) {
            return failf("T10P331C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P331C lencode");
        }
        { uint8_t _b4088[5];
        _b4088[0] = (uint8_t)((pay[40]));
        _b4088[1] = (uint8_t)((pay[84]));
        _b4088[2] = (uint8_t)((pay[85]));
        _b4088[3] = (uint8_t)((pay[86]));
        _b4088[4] = (uint8_t)((pay[87]));
        hex_of(_b4088, 5, _t6755); }
        strcpy(_t6756, _T10P331CM[off]);
        if (!((strcmp(_t6755, _t6756) == 0))) {
            return failf("T10P331C mtab");
        }
        for (long _i4089 = 0; _i4089 < _T10P331CC_N; _i4089++) {
            b = _T10P331CC[_i4089][0]; v = _T10P331CC[_i4089][1];
            if (((pay[b])) != (v)) {
                return failf("T10P331C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P331C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196670: T10P331Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-B5EDGE-C87 1-sig b1000000 SAME-sig-as-PBA, m-tab b30,31,38,39,46,47,80-83 (QM10) + r3 b84-86 R3 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r012 TRUE 3B 3c67c1, r3 shares 1B c1 with all, b87 CONST c1 quad-wide) (raw lencode, b5=06+(off>=15), edge 131967->131968 r0c14/c15) */
    if ((131953) <= (n) && (n) <= (132016)) {
        off = (((n) - (131953)));
        if ((paylen) != (88)) {
            return failf("T10P331Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P331Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4090[10];
        _b4090[0] = (uint8_t)((pay[30]));
        _b4090[1] = (uint8_t)((pay[31]));
        _b4090[2] = (uint8_t)((pay[38]));
        _b4090[3] = (uint8_t)((pay[39]));
        _b4090[4] = (uint8_t)((pay[46]));
        _b4090[5] = (uint8_t)((pay[47]));
        _b4090[6] = (uint8_t)((pay[80]));
        _b4090[7] = (uint8_t)((pay[81]));
        _b4090[8] = (uint8_t)((pay[82]));
        _b4090[9] = (uint8_t)((pay[83]));
        hex_of(_b4090, 10, _t6757); }
        strcpy(_t6758, _T10P331M[m]);
        if (!((strcmp(_t6757, _t6758) == 0))) {
            return failf("T10P331Q mtab");
        }
        { uint8_t _b4091[3];
        _b4091[0] = (uint8_t)((pay[84]));
        _b4091[1] = (uint8_t)((pay[85]));
        _b4091[2] = (uint8_t)((pay[86]));
        hex_of(_b4091, 3, _t6759); }
        strcpy(_t6760, _T10P331QR[q]);
        if (!((strcmp(_t6759, _t6760) == 0))) {
            return failf("T10P331Q rtab");
        }
        for (long _i4092 = 0; _i4092 < _T10P331QC_N; _i4092++) {
            b = _T10P331QC[_i4092][0]; v = _T10P331QC[_i4092][1];
            if (((pay[b])) != (v)) {
                return failf("T10P331Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P331Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196690: T10P331R: 256x88B T88-ring STANDARD-split (sig 310b0000), TM7 b52-54,80-83 by COL off&15 + TR9 b40-42,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 31, b84-87 const, b4=(0x63+2off)&FF b5=0x07+(off>=79)+(off>=207) */
    if ((132017) <= (n) && (n) <= (132272)) {
        off = (((n) - (132017)));
        if ((paylen) != (88)) {
            return failf("T10P331R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((7) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P331R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4093[7];
        _b4093[0] = (uint8_t)((pay[52]));
        _b4093[1] = (uint8_t)((pay[53]));
        _b4093[2] = (uint8_t)((pay[54]));
        _b4093[3] = (uint8_t)((pay[80]));
        _b4093[4] = (uint8_t)((pay[81]));
        _b4093[5] = (uint8_t)((pay[82]));
        _b4093[6] = (uint8_t)((pay[83]));
        hex_of(_b4093, 7, _t6761); }
        strcpy(_t6762, _T10P331RM[c]);
        if (!((strcmp(_t6761, _t6762) == 0))) {
            return failf("T10P331R mtab");
        }
        { uint8_t _b4094[9];
        _b4094[0] = (uint8_t)((pay[40]));
        _b4094[1] = (uint8_t)((pay[41]));
        _b4094[2] = (uint8_t)((pay[42]));
        _b4094[3] = (uint8_t)((pay[46]));
        _b4094[4] = (uint8_t)((pay[47]));
        _b4094[5] = (uint8_t)((pay[76]));
        _b4094[6] = (uint8_t)((pay[77]));
        _b4094[7] = (uint8_t)((pay[78]));
        _b4094[8] = (uint8_t)((pay[79]));
        hex_of(_b4094, 9, _t6763); }
        strcpy(_t6764, _T10P331RQ[r]);
        if (!((strcmp(_t6763, _t6764) == 0))) {
            return failf("T10P331R qtab");
        }
        for (long _i4095 = 0; _i4095 < _T10P331RC_N; _i4095++) {
            b = _T10P331RC[_i4095][0]; v = _T10P331RC[_i4095][1];
            if (((pay[b])) != (v)) {
                return failf("T10P331R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P331R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196709: T10P3320 singleton 84B (PB0, sig 6db29604 NEW-sig, differs first-hand vs P331 head sigs) */
    if ((n) == (132273)) {
        hex_of(pay, paylen, _t6765);
        strcpy(_t6766, _T10P332S0);
        if ((paylen) != (84) || !((strcmp(_t6765, _t6766) == 0))) {
            return failf("T10P3320 const");
        }
        printf("CLOSED T10P3320 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196714: T10P3321 singleton 88B (fat PB1, sig 0b000000 NEW-sig, 44/88 payload diff vs n131926 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 60/88 diff vs n132291, NOT byte-equal) */
    if ((n) == (132274)) {
        hex_of(pay, paylen, _t6767);
        strcpy(_t6768, _T10P332S1);
        if ((paylen) != (88) || !((strcmp(_t6767, _t6768) == 0))) {
            return failf("T10P3321 const");
        }
        printf("CLOSED T10P3321 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196719: T10P332A: 16x88B 104B-PBA88 PLAIN-M9b6 (sig b3000000, b0 const b3), m-tab b6-10,80-83, raw lencode b4=(0x67+2off)&FF b5 const 09 NO step NO edge */
    if ((132275) <= (n) && (n) <= (132290)) {
        off = (((n) - (132275)));
        if ((paylen) != (88)) {
            return failf("T10P332A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P332A lencode");
        }
        { uint8_t _b4096[9];
        _b4096[0] = (uint8_t)((pay[6]));
        _b4096[1] = (uint8_t)((pay[7]));
        _b4096[2] = (uint8_t)((pay[8]));
        _b4096[3] = (uint8_t)((pay[9]));
        _b4096[4] = (uint8_t)((pay[10]));
        _b4096[5] = (uint8_t)((pay[80]));
        _b4096[6] = (uint8_t)((pay[81]));
        _b4096[7] = (uint8_t)((pay[82]));
        _b4096[8] = (uint8_t)((pay[83]));
        hex_of(_b4096, 9, _t6769); }
        strcpy(_t6770, _T10P332AM[off]);
        if (!((strcmp(_t6769, _t6770) == 0))) {
            return failf("T10P332A mtab");
        }
        for (long _i4097 = 0; _i4097 < _T10P332AC_N; _i4097++) {
            b = _T10P332AC[_i4097][0]; v = _T10P332AC[_i4097][1];
            if (((pay[b])) != (v)) {
                return failf("T10P332A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P332A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196735: T10P332C: 10x88B C10-DIFFSIG-M4 (0d000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((132291) <= (n) && (n) <= (132300)) {
        off = (((n) - (132291)));
        if ((paylen) != (88)) {
            return failf("T10P332C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P332C lencode");
        }
        { uint8_t _b4098[4];
        _b4098[0] = (uint8_t)((pay[84]));
        _b4098[1] = (uint8_t)((pay[85]));
        _b4098[2] = (uint8_t)((pay[86]));
        _b4098[3] = (uint8_t)((pay[87]));
        hex_of(_b4098, 4, _t6771); }
        strcpy(_t6772, _T10P332CM[off]);
        if (!((strcmp(_t6771, _t6772) == 0))) {
            return failf("T10P332C mtab");
        }
        for (long _i4099 = 0; _i4099 < _T10P332CC_N; _i4099++) {
            b = _T10P332CC[_i4099][0]; v = _T10P332CC[_i4099][1];
            if (((pay[b])) != (v)) {
                return failf("T10P332C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P332C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196750: T10P332Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-B5EDGE-C87 1-sig d2000000, m-tab b13-15,80-83 (QM7) + r1 b84 R1 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r0123 TRUE 3B 33fde9 ALL pairs, b87 CONST e9 quad-wide) (raw lencode, b5=09+(off>=51), edge 132351->132352 r3c2/c3) */
    if ((132301) <= (n) && (n) <= (132364)) {
        off = (((n) - (132301)));
        if ((paylen) != (88)) {
            return failf("T10P332Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P332Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4100[7];
        _b4100[0] = (uint8_t)((pay[13]));
        _b4100[1] = (uint8_t)((pay[14]));
        _b4100[2] = (uint8_t)((pay[15]));
        _b4100[3] = (uint8_t)((pay[80]));
        _b4100[4] = (uint8_t)((pay[81]));
        _b4100[5] = (uint8_t)((pay[82]));
        _b4100[6] = (uint8_t)((pay[83]));
        hex_of(_b4100, 7, _t6773); }
        strcpy(_t6774, _T10P332M[m]);
        if (!((strcmp(_t6773, _t6774) == 0))) {
            return failf("T10P332Q mtab");
        }
        { uint8_t _b4101[1];
        _b4101[0] = (uint8_t)((pay[84]));
        hex_of(_b4101, 1, _t6775); }
        strcpy(_t6776, _T10P332QR[q]);
        if (!((strcmp(_t6775, _t6776) == 0))) {
            return failf("T10P332Q rtab");
        }
        for (long _i4102 = 0; _i4102 < _T10P332QC_N; _i4102++) {
            b = _T10P332QC[_i4102][0]; v = _T10P332QC[_i4102][1];
            if (((pay[b])) != (v)) {
                return failf("T10P332Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P332Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196769: T10P332R: 256x88B T88-ring 2SIG-ROWBND (d20d0000 x160 + d30d0000 x96, sig boundary off159/160 = N132524->132525 row9/10), TM6 b18,19,80-83 by COL off&15 + TR7 b0,10,11,76-79 by ROW off>>4 (UNPAIRED), b0 row-led d2 rows0-9/d3 rows10-15, b1 const 0d, b84-87 const, b4=(0x1b+2off)&FF b5=0x0a+(off>=115)+(off>=243) */
    if ((132365) <= (n) && (n) <= (132620)) {
        off = (((n) - (132365)));
        if ((paylen) != (88)) {
            return failf("T10P332R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((10) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P332R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4103[6];
        _b4103[0] = (uint8_t)((pay[18]));
        _b4103[1] = (uint8_t)((pay[19]));
        _b4103[2] = (uint8_t)((pay[80]));
        _b4103[3] = (uint8_t)((pay[81]));
        _b4103[4] = (uint8_t)((pay[82]));
        _b4103[5] = (uint8_t)((pay[83]));
        hex_of(_b4103, 6, _t6777); }
        strcpy(_t6778, _T10P332RM[c]);
        if (!((strcmp(_t6777, _t6778) == 0))) {
            return failf("T10P332R mtab");
        }
        { uint8_t _b4104[7];
        _b4104[0] = (uint8_t)((pay[0]));
        _b4104[1] = (uint8_t)((pay[10]));
        _b4104[2] = (uint8_t)((pay[11]));
        _b4104[3] = (uint8_t)((pay[76]));
        _b4104[4] = (uint8_t)((pay[77]));
        _b4104[5] = (uint8_t)((pay[78]));
        _b4104[6] = (uint8_t)((pay[79]));
        hex_of(_b4104, 7, _t6779); }
        strcpy(_t6780, _T10P332RQ[r]);
        if (!((strcmp(_t6779, _t6780) == 0))) {
            return failf("T10P332R qtab");
        }
        for (long _i4105 = 0; _i4105 < _T10P332RC_N; _i4105++) {
            b = _T10P332RC[_i4105][0]; v = _T10P332RC[_i4105][1];
            if (((pay[b])) != (v)) {
                return failf("T10P332R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P332R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196788: T10P3330 singleton 84B (PB0, sig 6db29606 NEW-sig, differs first-hand vs P332 head sigs) */
    if ((n) == (132621)) {
        hex_of(pay, paylen, _t6781);
        strcpy(_t6782, _T10P333S0);
        if ((paylen) != (84) || !((strcmp(_t6781, _t6782) == 0))) {
            return failf("T10P3330 const");
        }
        printf("CLOSED T10P3330 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196793: T10P3331 singleton 88B (fat PB1, sig 0d000000 NEW-sig, 64/88 payload diff vs n132274 first-hand, NOT byte-equal; sig SAME-as-own-C10, 26/88 diff vs n132639, NOT byte-equal) */
    if ((n) == (132622)) {
        hex_of(pay, paylen, _t6783);
        strcpy(_t6784, _T10P333S1);
        if ((paylen) != (88) || !((strcmp(_t6783, _t6784) == 0))) {
            return failf("T10P3331 const");
        }
        printf("CLOSED T10P3331 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196798: T10P333A: 16x88B 104B-PBA88 PLAIN-M7b28 (sig de000000, b0 const de), m-tab b28-30,80-83, raw lencode b4=(0x1f+2off)&FF b5 const 0c NO step NO edge */
    if ((132623) <= (n) && (n) <= (132638)) {
        off = (((n) - (132623)));
        if ((paylen) != (88)) {
            return failf("T10P333A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P333A lencode");
        }
        { uint8_t _b4106[7];
        _b4106[0] = (uint8_t)((pay[28]));
        _b4106[1] = (uint8_t)((pay[29]));
        _b4106[2] = (uint8_t)((pay[30]));
        _b4106[3] = (uint8_t)((pay[80]));
        _b4106[4] = (uint8_t)((pay[81]));
        _b4106[5] = (uint8_t)((pay[82]));
        _b4106[6] = (uint8_t)((pay[83]));
        hex_of(_b4106, 7, _t6785); }
        strcpy(_t6786, _T10P333AM[off]);
        if (!((strcmp(_t6785, _t6786) == 0))) {
            return failf("T10P333A mtab");
        }
        for (long _i4107 = 0; _i4107 < _T10P333AC_N; _i4107++) {
            b = _T10P333AC[_i4107][0]; v = _T10P333AC[_i4107][1];
            if (((pay[b])) != (v)) {
                return failf("T10P333A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P333A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196813: T10P333C: 10x88B C10-1SIG-88-TAIL-M2 (0d000000 x10 SAME-as-PB1-sig, pay88), m-tab b84,85, b86,87 const e034, b5 const (raw lencode) */
    if ((132639) <= (n) && (n) <= (132648)) {
        off = (((n) - (132639)));
        if ((paylen) != (88)) {
            return failf("T10P333C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P333C lencode");
        }
        { uint8_t _b4108[2];
        _b4108[0] = (uint8_t)((pay[84]));
        _b4108[1] = (uint8_t)((pay[85]));
        hex_of(_b4108, 2, _t6787); }
        strcpy(_t6788, _T10P333CM[off]);
        if (!((strcmp(_t6787, _t6788) == 0))) {
            return failf("T10P333C mtab");
        }
        for (long _i4109 = 0; _i4109 < _T10P333CC_N; _i4109++) {
            b = _T10P333CC[_i4109][0]; v = _T10P333CC[_i4109][1];
            if (((pay[b])) != (v)) {
                return failf("T10P333C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P333C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196827: T10P333Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG 1-sig d3000000, m-tab b29,30,34,35,80-83 (QM8) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r01 TRUE 2B 25ec, r23 TRUE 3B 2d6aee, else lcs=0, b87 NOT const) (raw lencode, b5 const 0c NO edge) */
    if ((132649) <= (n) && (n) <= (132712)) {
        off = (((n) - (132649)));
        if ((paylen) != (88)) {
            return failf("T10P333Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P333Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4110[8];
        _b4110[0] = (uint8_t)((pay[29]));
        _b4110[1] = (uint8_t)((pay[30]));
        _b4110[2] = (uint8_t)((pay[34]));
        _b4110[3] = (uint8_t)((pay[35]));
        _b4110[4] = (uint8_t)((pay[80]));
        _b4110[5] = (uint8_t)((pay[81]));
        _b4110[6] = (uint8_t)((pay[82]));
        _b4110[7] = (uint8_t)((pay[83]));
        hex_of(_b4110, 8, _t6789); }
        strcpy(_t6790, _T10P333M[m]);
        if (!((strcmp(_t6789, _t6790) == 0))) {
            return failf("T10P333Q mtab");
        }
        { uint8_t _b4111[4];
        _b4111[0] = (uint8_t)((pay[84]));
        _b4111[1] = (uint8_t)((pay[85]));
        _b4111[2] = (uint8_t)((pay[86]));
        _b4111[3] = (uint8_t)((pay[87]));
        hex_of(_b4111, 4, _t6791); }
        strcpy(_t6792, _T10P333QR[q]);
        if (!((strcmp(_t6791, _t6792) == 0))) {
            return failf("T10P333Q rtab");
        }
        for (long _i4112 = 0; _i4112 < _T10P333QC_N; _i4112++) {
            b = _T10P333QC[_i4112][0]; v = _T10P333QC[_i4112][1];
            if (((pay[b])) != (v)) {
                return failf("T10P333Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P333Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196847: T10P333R: 256x88B T88-ring STANDARD-split (sig db0e0000), TM7 b40-42,80-83 by COL off&15 + TR8 b29,30,34,35,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const db, b84-87 const, b4=(0xd3+2off)&FF b5=0x0c+(off>=23)+(off>=151) */
    if ((132713) <= (n) && (n) <= (132968)) {
        off = (((n) - (132713)));
        if ((paylen) != (88)) {
            return failf("T10P333R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((12) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P333R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4113[7];
        _b4113[0] = (uint8_t)((pay[40]));
        _b4113[1] = (uint8_t)((pay[41]));
        _b4113[2] = (uint8_t)((pay[42]));
        _b4113[3] = (uint8_t)((pay[80]));
        _b4113[4] = (uint8_t)((pay[81]));
        _b4113[5] = (uint8_t)((pay[82]));
        _b4113[6] = (uint8_t)((pay[83]));
        hex_of(_b4113, 7, _t6793); }
        strcpy(_t6794, _T10P333RM[c]);
        if (!((strcmp(_t6793, _t6794) == 0))) {
            return failf("T10P333R mtab");
        }
        { uint8_t _b4114[8];
        _b4114[0] = (uint8_t)((pay[29]));
        _b4114[1] = (uint8_t)((pay[30]));
        _b4114[2] = (uint8_t)((pay[34]));
        _b4114[3] = (uint8_t)((pay[35]));
        _b4114[4] = (uint8_t)((pay[76]));
        _b4114[5] = (uint8_t)((pay[77]));
        _b4114[6] = (uint8_t)((pay[78]));
        _b4114[7] = (uint8_t)((pay[79]));
        hex_of(_b4114, 8, _t6795); }
        strcpy(_t6796, _T10P333RQ[r]);
        if (!((strcmp(_t6795, _t6796) == 0))) {
            return failf("T10P333R qtab");
        }
        for (long _i4115 = 0; _i4115 < _T10P333RC_N; _i4115++) {
            b = _T10P333RC[_i4115][0]; v = _T10P333RC[_i4115][1];
            if (((pay[b])) != (v)) {
                return failf("T10P333R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P333R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196866: T10P3340 singleton 84B (PB0, sig 2e01ac06 NEW-sig sig-family change, differs first-hand vs P333 head sigs) */
    if ((n) == (132969)) {
        hex_of(pay, paylen, _t6797);
        strcpy(_t6798, _T10P334S0);
        if ((paylen) != (84) || !((strcmp(_t6797, _t6798) == 0))) {
            return failf("T10P3340 const");
        }
        printf("CLOSED T10P3340 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196871: T10P3341 singleton 88B (fat PB1, sig 0e000000 NEW-sig, 47/88 payload diff vs n132622 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 44/88 diff vs n132987, NOT byte-equal) */
    if ((n) == (132970)) {
        hex_of(pay, paylen, _t6799);
        strcpy(_t6800, _T10P334S1);
        if ((paylen) != (88) || !((strcmp(_t6799, _t6800) == 0))) {
            return failf("T10P3341 const");
        }
        printf("CLOSED T10P3341 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196876: T10P334A: 16x88B 104B-PBA88 PLAIN-M8b38 (sig fb000000, b0 const fb), m-tab b38,39,46,47,80-83, raw lencode b4=(0xd7+2off)&FF b5 const 0e NO step NO edge */
    if ((132971) <= (n) && (n) <= (132986)) {
        off = (((n) - (132971)));
        if ((paylen) != (88)) {
            return failf("T10P334A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P334A lencode");
        }
        { uint8_t _b4116[8];
        _b4116[0] = (uint8_t)((pay[38]));
        _b4116[1] = (uint8_t)((pay[39]));
        _b4116[2] = (uint8_t)((pay[46]));
        _b4116[3] = (uint8_t)((pay[47]));
        _b4116[4] = (uint8_t)((pay[80]));
        _b4116[5] = (uint8_t)((pay[81]));
        _b4116[6] = (uint8_t)((pay[82]));
        _b4116[7] = (uint8_t)((pay[83]));
        hex_of(_b4116, 8, _t6801); }
        strcpy(_t6802, _T10P334AM[off]);
        if (!((strcmp(_t6801, _t6802) == 0))) {
            return failf("T10P334A mtab");
        }
        for (long _i4117 = 0; _i4117 < _T10P334AC_N; _i4117++) {
            b = _T10P334AC[_i4117][0]; v = _T10P334AC[_i4117][1];
            if (((pay[b])) != (v)) {
                return failf("T10P334A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P334A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196891: T10P334C: 10x88B C10-DIFFSIG-M6b45-B5EDGE (0c000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b45,46,84-87, b5=0e+(off>=5) edge 132991->132992 (raw lencode) */
    if ((132987) <= (n) && (n) <= (132996)) {
        off = (((n) - (132987)));
        if ((paylen) != (88)) {
            return failf("T10P334C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P334C lencode");
        }
        { uint8_t _b4118[6];
        _b4118[0] = (uint8_t)((pay[45]));
        _b4118[1] = (uint8_t)((pay[46]));
        _b4118[2] = (uint8_t)((pay[84]));
        _b4118[3] = (uint8_t)((pay[85]));
        _b4118[4] = (uint8_t)((pay[86]));
        _b4118[5] = (uint8_t)((pay[87]));
        hex_of(_b4118, 6, _t6803); }
        strcpy(_t6804, _T10P334CM[off]);
        if (!((strcmp(_t6803, _t6804) == 0))) {
            return failf("T10P334C mtab");
        }
        for (long _i4119 = 0; _i4119 < _T10P334CC_N; _i4119++) {
            b = _T10P334CC[_i4119][0]; v = _T10P334CC[_i4119][1];
            if (((pay[b])) != (v)) {
                return failf("T10P334C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P334C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196906: T10P334Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-C87 1-sig fb000000 SAME-sig-as-PBA, m-tab b52-55,80-83 (QM8) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r0 TRUE 2B d14d vs all, r123 TRUE 3B 48d14d, b87 CONST 4d quad-wide) (raw lencode, b5 const 0f NO edge) */
    if ((132997) <= (n) && (n) <= (133060)) {
        off = (((n) - (132997)));
        if ((paylen) != (88)) {
            return failf("T10P334Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P334Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4120[8];
        _b4120[0] = (uint8_t)((pay[52]));
        _b4120[1] = (uint8_t)((pay[53]));
        _b4120[2] = (uint8_t)((pay[54]));
        _b4120[3] = (uint8_t)((pay[55]));
        _b4120[4] = (uint8_t)((pay[80]));
        _b4120[5] = (uint8_t)((pay[81]));
        _b4120[6] = (uint8_t)((pay[82]));
        _b4120[7] = (uint8_t)((pay[83]));
        hex_of(_b4120, 8, _t6805); }
        strcpy(_t6806, _T10P334M[m]);
        if (!((strcmp(_t6805, _t6806) == 0))) {
            return failf("T10P334Q mtab");
        }
        { uint8_t _b4121[2];
        _b4121[0] = (uint8_t)((pay[84]));
        _b4121[1] = (uint8_t)((pay[85]));
        hex_of(_b4121, 2, _t6807); }
        strcpy(_t6808, _T10P334QR[q]);
        if (!((strcmp(_t6807, _t6808) == 0))) {
            return failf("T10P334Q rtab");
        }
        for (long _i4122 = 0; _i4122 < _T10P334QC_N; _i4122++) {
            b = _T10P334QC[_i4122][0]; v = _T10P334QC[_i4122][1];
            if (((pay[b])) != (v)) {
                return failf("T10P334Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P334Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196925: T10P334R: 256x88B T88-ring SWAPPED (sig bb0f0000), RM8 b6-9,76-79 by COL off&15 + RQ8 b52-55,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED), b0 const bb, b84-87 const, b4=(0x8b+2off)&FF b5=0x0f+(off>=59)+(off>=187) */
    if ((133061) <= (n) && (n) <= (133316)) {
        off = (((n) - (133061)));
        if ((paylen) != (88)) {
            return failf("T10P334R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((15) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P334R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4123[8];
        _b4123[0] = (uint8_t)((pay[6]));
        _b4123[1] = (uint8_t)((pay[7]));
        _b4123[2] = (uint8_t)((pay[8]));
        _b4123[3] = (uint8_t)((pay[9]));
        _b4123[4] = (uint8_t)((pay[76]));
        _b4123[5] = (uint8_t)((pay[77]));
        _b4123[6] = (uint8_t)((pay[78]));
        _b4123[7] = (uint8_t)((pay[79]));
        hex_of(_b4123, 8, _t6809); }
        strcpy(_t6810, _T10P334RM[c]);
        if (!((strcmp(_t6809, _t6810) == 0))) {
            return failf("T10P334R mtab");
        }
        { uint8_t _b4124[8];
        _b4124[0] = (uint8_t)((pay[52]));
        _b4124[1] = (uint8_t)((pay[53]));
        _b4124[2] = (uint8_t)((pay[54]));
        _b4124[3] = (uint8_t)((pay[55]));
        _b4124[4] = (uint8_t)((pay[80]));
        _b4124[5] = (uint8_t)((pay[81]));
        _b4124[6] = (uint8_t)((pay[82]));
        _b4124[7] = (uint8_t)((pay[83]));
        hex_of(_b4124, 8, _t6811); }
        strcpy(_t6812, _T10P334RQ[r]);
        if (!((strcmp(_t6811, _t6812) == 0))) {
            return failf("T10P334R qtab");
        }
        for (long _i4125 = 0; _i4125 < _T10P334RC_N; _i4125++) {
            b = _T10P334RC[_i4125][0]; v = _T10P334RC[_i4125][1];
            if (((pay[b])) != (v)) {
                return failf("T10P334R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P334R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196944: T10P3350 singleton 84B (PB0, sig 2e01ac06 sig-eq-P334PB0, 30/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (133317)) {
        hex_of(pay, paylen, _t6813);
        strcpy(_t6814, _T10P335S0);
        if ((paylen) != (84) || !((strcmp(_t6813, _t6814) == 0))) {
            return failf("T10P3350 const");
        }
        printf("CLOSED T10P3350 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T196949: T10P3351 singleton 88B (fat PB1, sig 0d000000 NEW-sig, 69/88 payload diff vs n132970 first-hand, NOT byte-equal; sig SAME-as-own-C10, 79/88 diff vs n133335, NOT byte-equal) */
    if ((n) == (133318)) {
        hex_of(pay, paylen, _t6815);
        strcpy(_t6816, _T10P335S1);
        if ((paylen) != (88) || !((strcmp(_t6815, _t6816) == 0))) {
            return failf("T10P3351 const");
        }
        printf("CLOSED T10P3351 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T196954: T10P335A: 16x88B 104B-PBA88 PLAIN-M7b13 (sig d5000000, b0 const d5), m-tab b13-15,80-83, raw lencode b4=(0x8f+2off)&FF b5 const 11 NO step NO edge */
    if ((133319) <= (n) && (n) <= (133334)) {
        off = (((n) - (133319)));
        if ((paylen) != (88)) {
            return failf("T10P335A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P335A lencode");
        }
        { uint8_t _b4126[7];
        _b4126[0] = (uint8_t)((pay[13]));
        _b4126[1] = (uint8_t)((pay[14]));
        _b4126[2] = (uint8_t)((pay[15]));
        _b4126[3] = (uint8_t)((pay[80]));
        _b4126[4] = (uint8_t)((pay[81]));
        _b4126[5] = (uint8_t)((pay[82]));
        _b4126[6] = (uint8_t)((pay[83]));
        hex_of(_b4126, 7, _t6817); }
        strcpy(_t6818, _T10P335AM[off]);
        if (!((strcmp(_t6817, _t6818) == 0))) {
            return failf("T10P335A mtab");
        }
        for (long _i4127 = 0; _i4127 < _T10P335AC_N; _i4127++) {
            b = _T10P335AC[_i4127][0]; v = _T10P335AC[_i4127][1];
            if (((pay[b])) != (v)) {
                return failf("T10P335A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P335A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196969: T10P335C: 10x88B C10-1SIG-88-TAIL-M2 (0d000000 x10 SAME-as-PB1-sig, pay88), m-tab b84,85, b86,87 const eedf, b5 const (raw lencode) */
    if ((133335) <= (n) && (n) <= (133344)) {
        off = (((n) - (133335)));
        if ((paylen) != (88)) {
            return failf("T10P335C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P335C lencode");
        }
        { uint8_t _b4128[2];
        _b4128[0] = (uint8_t)((pay[84]));
        _b4128[1] = (uint8_t)((pay[85]));
        hex_of(_b4128, 2, _t6819); }
        strcpy(_t6820, _T10P335CM[off]);
        if (!((strcmp(_t6819, _t6820) == 0))) {
            return failf("T10P335C mtab");
        }
        for (long _i4129 = 0; _i4129 < _T10P335CC_N; _i4129++) {
            b = _T10P335CC[_i4129][0]; v = _T10P335CC[_i4129][1];
            if (((pay[b])) != (v)) {
                return failf("T10P335C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P335C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T196983: T10P335Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-B5EDGE 1-sig d5000000 SAME-sig-as-PBA, m-tab b20,21,80-83 (QM6) + r5 b13,84-87 R5 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r01 TRUE 3B 6deedf, else trailing-suffix lcs=0, b87 NOT const) (raw lencode, b5=11+(off>=31), edge 133375->133376 r1c14/c15) */
    if ((133345) <= (n) && (n) <= (133408)) {
        off = (((n) - (133345)));
        if ((paylen) != (88)) {
            return failf("T10P335Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P335Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4130[6];
        _b4130[0] = (uint8_t)((pay[20]));
        _b4130[1] = (uint8_t)((pay[21]));
        _b4130[2] = (uint8_t)((pay[80]));
        _b4130[3] = (uint8_t)((pay[81]));
        _b4130[4] = (uint8_t)((pay[82]));
        _b4130[5] = (uint8_t)((pay[83]));
        hex_of(_b4130, 6, _t6821); }
        strcpy(_t6822, _T10P335M[m]);
        if (!((strcmp(_t6821, _t6822) == 0))) {
            return failf("T10P335Q mtab");
        }
        { uint8_t _b4131[5];
        _b4131[0] = (uint8_t)((pay[13]));
        _b4131[1] = (uint8_t)((pay[84]));
        _b4131[2] = (uint8_t)((pay[85]));
        _b4131[3] = (uint8_t)((pay[86]));
        _b4131[4] = (uint8_t)((pay[87]));
        hex_of(_b4131, 5, _t6823); }
        strcpy(_t6824, _T10P335QR[q]);
        if (!((strcmp(_t6823, _t6824) == 0))) {
            return failf("T10P335Q rtab");
        }
        for (long _i4132 = 0; _i4132 < _T10P335QC_N; _i4132++) {
            b = _T10P335QC[_i4132][0]; v = _T10P335QC[_i4132][1];
            if (((pay[b])) != (v)) {
                return failf("T10P335Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P335Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197003: T10P335R: 256x88B T88-ring SWAPPED (sig 550d0000), RM7 b28-30,76-79 by COL off&15 + RQ6 b20,21,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED), b0 const 55, b84-87 const, b4=(0x43+2off)&FF b5=0x12+(off>=95)+(off>=223) */
    if ((133409) <= (n) && (n) <= (133664)) {
        off = (((n) - (133409)));
        if ((paylen) != (88)) {
            return failf("T10P335R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((18) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P335R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4133[7];
        _b4133[0] = (uint8_t)((pay[28]));
        _b4133[1] = (uint8_t)((pay[29]));
        _b4133[2] = (uint8_t)((pay[30]));
        _b4133[3] = (uint8_t)((pay[76]));
        _b4133[4] = (uint8_t)((pay[77]));
        _b4133[5] = (uint8_t)((pay[78]));
        _b4133[6] = (uint8_t)((pay[79]));
        hex_of(_b4133, 7, _t6825); }
        strcpy(_t6826, _T10P335RM[c]);
        if (!((strcmp(_t6825, _t6826) == 0))) {
            return failf("T10P335R mtab");
        }
        { uint8_t _b4134[6];
        _b4134[0] = (uint8_t)((pay[20]));
        _b4134[1] = (uint8_t)((pay[21]));
        _b4134[2] = (uint8_t)((pay[80]));
        _b4134[3] = (uint8_t)((pay[81]));
        _b4134[4] = (uint8_t)((pay[82]));
        _b4134[5] = (uint8_t)((pay[83]));
        hex_of(_b4134, 6, _t6827); }
        strcpy(_t6828, _T10P335RQ[r]);
        if (!((strcmp(_t6827, _t6828) == 0))) {
            return failf("T10P335R qtab");
        }
        for (long _i4135 = 0; _i4135 < _T10P335RC_N; _i4135++) {
            b = _T10P335RC[_i4135][0]; v = _T10P335RC[_i4135][1];
            if (((pay[b])) != (v)) {
                return failf("T10P335R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P335R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197022: T10P3360 singleton 84B (PB0, sig 2e01ac06 sig-eq-P335PB0, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (133665)) {
        hex_of(pay, paylen, _t6829);
        strcpy(_t6830, _T10P336S0);
        if ((paylen) != (84) || !((strcmp(_t6829, _t6830) == 0))) {
            return failf("T10P3360 const");
        }
        printf("CLOSED T10P3360 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197027: T10P3361 singleton 88B (fat PB1, sig 0d000000 sig-eq-P335PB1, 79/88 payload diff first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 30/88 diff vs n133683, NOT byte-equal) */
    if ((n) == (133666)) {
        hex_of(pay, paylen, _t6831);
        strcpy(_t6832, _T10P336S1);
        if ((paylen) != (88) || !((strcmp(_t6831, _t6832) == 0))) {
            return failf("T10P3361 const");
        }
        printf("CLOSED T10P3361 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197032: T10P336A: 16x88B 104B-PBA88 PLAIN-M9b29 (sig 98000000, b0 const 98), m-tab b29-31,34,35,80-83, raw lencode b4=(0x47+2off)&FF b5 const 14 NO step NO edge */
    if ((133667) <= (n) && (n) <= (133682)) {
        off = (((n) - (133667)));
        if ((paylen) != (88)) {
            return failf("T10P336A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P336A lencode");
        }
        { uint8_t _b4136[9];
        _b4136[0] = (uint8_t)((pay[29]));
        _b4136[1] = (uint8_t)((pay[30]));
        _b4136[2] = (uint8_t)((pay[31]));
        _b4136[3] = (uint8_t)((pay[34]));
        _b4136[4] = (uint8_t)((pay[35]));
        _b4136[5] = (uint8_t)((pay[80]));
        _b4136[6] = (uint8_t)((pay[81]));
        _b4136[7] = (uint8_t)((pay[82]));
        _b4136[8] = (uint8_t)((pay[83]));
        hex_of(_b4136, 9, _t6833); }
        strcpy(_t6834, _T10P336AM[off]);
        if (!((strcmp(_t6833, _t6834) == 0))) {
            return failf("T10P336A mtab");
        }
        for (long _i4137 = 0; _i4137 < _T10P336AC_N; _i4137++) {
            b = _T10P336AC[_i4137][0]; v = _T10P336AC[_i4137][1];
            if (((pay[b])) != (v)) {
                return failf("T10P336A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P336A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197048: T10P336C: 10x88B C10-DIFFSIG-M4 (0e000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((133683) <= (n) && (n) <= (133692)) {
        off = (((n) - (133683)));
        if ((paylen) != (88)) {
            return failf("T10P336C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P336C lencode");
        }
        { uint8_t _b4138[4];
        _b4138[0] = (uint8_t)((pay[84]));
        _b4138[1] = (uint8_t)((pay[85]));
        _b4138[2] = (uint8_t)((pay[86]));
        _b4138[3] = (uint8_t)((pay[87]));
        hex_of(_b4138, 4, _t6835); }
        strcpy(_t6836, _T10P336CM[off]);
        if (!((strcmp(_t6835, _t6836) == 0))) {
            return failf("T10P336C mtab");
        }
        for (long _i4139 = 0; _i4139 < _T10P336CC_N; _i4139++) {
            b = _T10P336CC[_i4139][0]; v = _T10P336CC[_i4139][1];
            if (((pay[b])) != (v)) {
                return failf("T10P336C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P336C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197063: T10P336Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG 1-sig 8d000000, m-tab b40-43,80-83 (QM8) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r01 TRUE 3B eecc54, r23 TRUE 3B 8e9464, else trailing-suffix lcs=0, b87 NOT const) (raw lencode, b5 const 14 NO edge) */
    if ((133693) <= (n) && (n) <= (133756)) {
        off = (((n) - (133693)));
        if ((paylen) != (88)) {
            return failf("T10P336Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P336Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4140[8];
        _b4140[0] = (uint8_t)((pay[40]));
        _b4140[1] = (uint8_t)((pay[41]));
        _b4140[2] = (uint8_t)((pay[42]));
        _b4140[3] = (uint8_t)((pay[43]));
        _b4140[4] = (uint8_t)((pay[80]));
        _b4140[5] = (uint8_t)((pay[81]));
        _b4140[6] = (uint8_t)((pay[82]));
        _b4140[7] = (uint8_t)((pay[83]));
        hex_of(_b4140, 8, _t6837); }
        strcpy(_t6838, _T10P336M[m]);
        if (!((strcmp(_t6837, _t6838) == 0))) {
            return failf("T10P336Q mtab");
        }
        { uint8_t _b4141[4];
        _b4141[0] = (uint8_t)((pay[84]));
        _b4141[1] = (uint8_t)((pay[85]));
        _b4141[2] = (uint8_t)((pay[86]));
        _b4141[3] = (uint8_t)((pay[87]));
        hex_of(_b4141, 4, _t6839); }
        strcpy(_t6840, _T10P336QR[q]);
        if (!((strcmp(_t6839, _t6840) == 0))) {
            return failf("T10P336Q rtab");
        }
        for (long _i4142 = 0; _i4142 < _T10P336QC_N; _i4142++) {
            b = _T10P336QC[_i4142][0]; v = _T10P336QC[_i4142][1];
            if (((pay[b])) != (v)) {
                return failf("T10P336Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P336Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197083: T10P336R: 256x88B T88-ring STANDARD-split (sig 0d0c0000), TM8 b30,39,46,47,80-83 by COL off&15 + TR8 b40-43,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 0d, b84-87 const, b4=(0xfb+2off)&FF b5=0x14+(off>=3)+(off>=131) */
    if ((133757) <= (n) && (n) <= (134012)) {
        off = (((n) - (133757)));
        if ((paylen) != (88)) {
            return failf("T10P336R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((20) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P336R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4143[8];
        _b4143[0] = (uint8_t)((pay[30]));
        _b4143[1] = (uint8_t)((pay[39]));
        _b4143[2] = (uint8_t)((pay[46]));
        _b4143[3] = (uint8_t)((pay[47]));
        _b4143[4] = (uint8_t)((pay[80]));
        _b4143[5] = (uint8_t)((pay[81]));
        _b4143[6] = (uint8_t)((pay[82]));
        _b4143[7] = (uint8_t)((pay[83]));
        hex_of(_b4143, 8, _t6841); }
        strcpy(_t6842, _T10P336RM[c]);
        if (!((strcmp(_t6841, _t6842) == 0))) {
            return failf("T10P336R mtab");
        }
        { uint8_t _b4144[8];
        _b4144[0] = (uint8_t)((pay[40]));
        _b4144[1] = (uint8_t)((pay[41]));
        _b4144[2] = (uint8_t)((pay[42]));
        _b4144[3] = (uint8_t)((pay[43]));
        _b4144[4] = (uint8_t)((pay[76]));
        _b4144[5] = (uint8_t)((pay[77]));
        _b4144[6] = (uint8_t)((pay[78]));
        _b4144[7] = (uint8_t)((pay[79]));
        hex_of(_b4144, 8, _t6843); }
        strcpy(_t6844, _T10P336RQ[r]);
        if (!((strcmp(_t6843, _t6844) == 0))) {
            return failf("T10P336R qtab");
        }
        for (long _i4145 = 0; _i4145 < _T10P336RC_N; _i4145++) {
            b = _T10P336RC[_i4145][0]; v = _T10P336RC[_i4145][1];
            if (((pay[b])) != (v)) {
                return failf("T10P336R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P336R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197102: T10P3370 singleton 84B (PB0, sig aefd4106 NEW-sig sig-family change, differs first-hand vs P336 head sigs) */
    if ((n) == (134013)) {
        hex_of(pay, paylen, _t6845);
        strcpy(_t6846, _T10P337S0);
        if ((paylen) != (84) || !((strcmp(_t6845, _t6846) == 0))) {
            return failf("T10P3370 const");
        }
        printf("CLOSED T10P3370 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197107: T10P3371 singleton 88B (fat PB1, sig 0c000000 NEW-sig, 58/88 payload diff vs n133666 first-hand, NOT byte-equal; sig SAME-as-own-C10, 43/88 diff vs n134031, NOT byte-equal) */
    if ((n) == (134014)) {
        hex_of(pay, paylen, _t6847);
        strcpy(_t6848, _T10P337S1);
        if ((paylen) != (88) || !((strcmp(_t6847, _t6848) == 0))) {
            return failf("T10P3371 const");
        }
        printf("CLOSED T10P3371 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197112: T10P337A: 16x88B 104B-PBA88 STEP-M7b52 (sig 8d000000, b0 const 8d), m-tab b52-54,80-83, raw lencode b4=(0xff+2off)&FF b5 STEP 16->17 @off0/1 (134015->134016 ff->01 edge) */
    if ((134015) <= (n) && (n) <= (134030)) {
        off = (((n) - (134015)));
        if ((paylen) != (88)) {
            return failf("T10P337A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P337A lencode");
        }
        { uint8_t _b4146[7];
        _b4146[0] = (uint8_t)((pay[52]));
        _b4146[1] = (uint8_t)((pay[53]));
        _b4146[2] = (uint8_t)((pay[54]));
        _b4146[3] = (uint8_t)((pay[80]));
        _b4146[4] = (uint8_t)((pay[81]));
        _b4146[5] = (uint8_t)((pay[82]));
        _b4146[6] = (uint8_t)((pay[83]));
        hex_of(_b4146, 7, _t6849); }
        strcpy(_t6850, _T10P337AM[off]);
        if (!((strcmp(_t6849, _t6850) == 0))) {
            return failf("T10P337A mtab");
        }
        for (long _i4147 = 0; _i4147 < _T10P337AC_N; _i4147++) {
            b = _T10P337AC[_i4147][0]; v = _T10P337AC[_i4147][1];
            if (((pay[b])) != (v)) {
                return failf("T10P337A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P337A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197127: T10P337C: 10x88B C10-1SIG-88-TAIL-M4 (0c000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((134031) <= (n) && (n) <= (134040)) {
        off = (((n) - (134031)));
        if ((paylen) != (88)) {
            return failf("T10P337C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P337C lencode");
        }
        { uint8_t _b4148[4];
        _b4148[0] = (uint8_t)((pay[84]));
        _b4148[1] = (uint8_t)((pay[85]));
        _b4148[2] = (uint8_t)((pay[86]));
        _b4148[3] = (uint8_t)((pay[87]));
        hex_of(_b4148, 4, _t6851); }
        strcpy(_t6852, _T10P337CM[off]);
        if (!((strcmp(_t6851, _t6852) == 0))) {
            return failf("T10P337C mtab");
        }
        for (long _i4149 = 0; _i4149 < _T10P337CC_N; _i4149++) {
            b = _T10P337CC[_i4149][0]; v = _T10P337CC[_i4149][1];
            if (((pay[b])) != (v)) {
                return failf("T10P337C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P337C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197142: T10P337Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-C87 1-sig c3000000, m-tab b6-9,80-83 (QM8) + r3 b84-86 R3 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r0 TRUE 1B d1 vs all, r123 TRUE 3B 2e21d1, b87 CONST d1 quad-wide) (raw lencode, b5 const 17 NO edge) */
    if ((134041) <= (n) && (n) <= (134104)) {
        off = (((n) - (134041)));
        if ((paylen) != (88)) {
            return failf("T10P337Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P337Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4150[8];
        _b4150[0] = (uint8_t)((pay[6]));
        _b4150[1] = (uint8_t)((pay[7]));
        _b4150[2] = (uint8_t)((pay[8]));
        _b4150[3] = (uint8_t)((pay[9]));
        _b4150[4] = (uint8_t)((pay[80]));
        _b4150[5] = (uint8_t)((pay[81]));
        _b4150[6] = (uint8_t)((pay[82]));
        _b4150[7] = (uint8_t)((pay[83]));
        hex_of(_b4150, 8, _t6853); }
        strcpy(_t6854, _T10P337M[m]);
        if (!((strcmp(_t6853, _t6854) == 0))) {
            return failf("T10P337Q mtab");
        }
        { uint8_t _b4151[3];
        _b4151[0] = (uint8_t)((pay[84]));
        _b4151[1] = (uint8_t)((pay[85]));
        _b4151[2] = (uint8_t)((pay[86]));
        hex_of(_b4151, 3, _t6855); }
        strcpy(_t6856, _T10P337QR[q]);
        if (!((strcmp(_t6855, _t6856) == 0))) {
            return failf("T10P337Q rtab");
        }
        for (long _i4152 = 0; _i4152 < _T10P337QC_N; _i4152++) {
            b = _T10P337QC[_i4152][0]; v = _T10P337QC[_i4152][1];
            if (((pay[b])) != (v)) {
                return failf("T10P337Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P337Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197161: T10P337R: 256x88B T88-ring STANDARD-split (sig 1b0c0000), TM6 b13,14,80-83 by COL off&15 + TR8 b6-9,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 1b, b84-87 const, b4=(0xb3+2off)&FF b5=0x17+(off>=39)+(off>=167) */
    if ((134105) <= (n) && (n) <= (134360)) {
        off = (((n) - (134105)));
        if ((paylen) != (88)) {
            return failf("T10P337R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((23) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P337R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4153[6];
        _b4153[0] = (uint8_t)((pay[13]));
        _b4153[1] = (uint8_t)((pay[14]));
        _b4153[2] = (uint8_t)((pay[80]));
        _b4153[3] = (uint8_t)((pay[81]));
        _b4153[4] = (uint8_t)((pay[82]));
        _b4153[5] = (uint8_t)((pay[83]));
        hex_of(_b4153, 6, _t6857); }
        strcpy(_t6858, _T10P337RM[c]);
        if (!((strcmp(_t6857, _t6858) == 0))) {
            return failf("T10P337R mtab");
        }
        { uint8_t _b4154[8];
        _b4154[0] = (uint8_t)((pay[6]));
        _b4154[1] = (uint8_t)((pay[7]));
        _b4154[2] = (uint8_t)((pay[8]));
        _b4154[3] = (uint8_t)((pay[9]));
        _b4154[4] = (uint8_t)((pay[76]));
        _b4154[5] = (uint8_t)((pay[77]));
        _b4154[6] = (uint8_t)((pay[78]));
        _b4154[7] = (uint8_t)((pay[79]));
        hex_of(_b4154, 8, _t6859); }
        strcpy(_t6860, _T10P337RQ[r]);
        if (!((strcmp(_t6859, _t6860) == 0))) {
            return failf("T10P337R qtab");
        }
        for (long _i4155 = 0; _i4155 < _T10P337RC_N; _i4155++) {
            b = _T10P337RC[_i4155][0]; v = _T10P337RC[_i4155][1];
            if (((pay[b])) != (v)) {
                return failf("T10P337R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P337R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197180: T10P3380 singleton 84B (PB0, sig aefd4106 sig-eq-P337PB0, 33/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (134361)) {
        hex_of(pay, paylen, _t6861);
        strcpy(_t6862, _T10P338S0);
        if ((paylen) != (84) || !((strcmp(_t6861, _t6862) == 0))) {
            return failf("T10P3380 const");
        }
        printf("CLOSED T10P3380 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197185: T10P3381 singleton 88B (fat PB1, sig 0c000000 sig-eq-P337PB1, 60/88 payload diff first-hand, NOT byte-equal; sig SAME-as-own-C10, 29/88 diff vs n134379, NOT byte-equal) */
    if ((n) == (134362)) {
        hex_of(pay, paylen, _t6863);
        strcpy(_t6864, _T10P338S1);
        if ((paylen) != (88) || !((strcmp(_t6863, _t6864) == 0))) {
            return failf("T10P3381 const");
        }
        printf("CLOSED T10P3381 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197190: T10P338A: 16x88B 104B-PBA88 PLAIN-M6b20 (sig cd000000, b0 const cd), m-tab b20,21,80-83, raw lencode b4=(0xb7+2off)&FF b5 const 19 NO step NO edge */
    if ((134363) <= (n) && (n) <= (134378)) {
        off = (((n) - (134363)));
        if ((paylen) != (88)) {
            return failf("T10P338A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P338A lencode");
        }
        { uint8_t _b4156[6];
        _b4156[0] = (uint8_t)((pay[20]));
        _b4156[1] = (uint8_t)((pay[21]));
        _b4156[2] = (uint8_t)((pay[80]));
        _b4156[3] = (uint8_t)((pay[81]));
        _b4156[4] = (uint8_t)((pay[82]));
        _b4156[5] = (uint8_t)((pay[83]));
        hex_of(_b4156, 6, _t6865); }
        strcpy(_t6866, _T10P338AM[off]);
        if (!((strcmp(_t6865, _t6866) == 0))) {
            return failf("T10P338A mtab");
        }
        for (long _i4157 = 0; _i4157 < _T10P338AC_N; _i4157++) {
            b = _T10P338AC[_i4157][0]; v = _T10P338AC[_i4157][1];
            if (((pay[b])) != (v)) {
                return failf("T10P338A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P338A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197205: T10P338C: 10x88B C10-1SIG-88-TAIL-M3 (0c000000 x10 SAME-as-PB1-sig, pay88), m-tab b84,85,86, b87 const 95, b5 const (raw lencode) */
    if ((134379) <= (n) && (n) <= (134388)) {
        off = (((n) - (134379)));
        if ((paylen) != (88)) {
            return failf("T10P338C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P338C lencode");
        }
        { uint8_t _b4158[3];
        _b4158[0] = (uint8_t)((pay[84]));
        _b4158[1] = (uint8_t)((pay[85]));
        _b4158[2] = (uint8_t)((pay[86]));
        hex_of(_b4158, 3, _t6867); }
        strcpy(_t6868, _T10P338CM[off]);
        if (!((strcmp(_t6867, _t6868) == 0))) {
            return failf("T10P338C mtab");
        }
        for (long _i4159 = 0; _i4159 < _T10P338CC_N; _i4159++) {
            b = _T10P338CC[_i4159][0]; v = _T10P338CC[_i4159][1];
            if (((pay[b])) != (v)) {
                return failf("T10P338C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P338C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197219: T10P338Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-B5EDGE 1-sig cd000000 SAME-sig-as-PBA, m-tab b28-31,80-83 (QM8) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r0 trailing-suffix lcs=0 vs all, r12 TRUE 3B 357ff4, r13/r23 TRUE 2B, b87 NOT const) (raw lencode, b5=19+(off>=11), edge 134399->134400 r0c10/c11) */
    if ((134389) <= (n) && (n) <= (134452)) {
        off = (((n) - (134389)));
        if ((paylen) != (88)) {
            return failf("T10P338Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P338Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4160[8];
        _b4160[0] = (uint8_t)((pay[28]));
        _b4160[1] = (uint8_t)((pay[29]));
        _b4160[2] = (uint8_t)((pay[30]));
        _b4160[3] = (uint8_t)((pay[31]));
        _b4160[4] = (uint8_t)((pay[80]));
        _b4160[5] = (uint8_t)((pay[81]));
        _b4160[6] = (uint8_t)((pay[82]));
        _b4160[7] = (uint8_t)((pay[83]));
        hex_of(_b4160, 8, _t6869); }
        strcpy(_t6870, _T10P338M[m]);
        if (!((strcmp(_t6869, _t6870) == 0))) {
            return failf("T10P338Q mtab");
        }
        { uint8_t _b4161[4];
        _b4161[0] = (uint8_t)((pay[84]));
        _b4161[1] = (uint8_t)((pay[85]));
        _b4161[2] = (uint8_t)((pay[86]));
        _b4161[3] = (uint8_t)((pay[87]));
        hex_of(_b4161, 4, _t6871); }
        strcpy(_t6872, _T10P338QR[q]);
        if (!((strcmp(_t6871, _t6872) == 0))) {
            return failf("T10P338Q rtab");
        }
        for (long _i4162 = 0; _i4162 < _T10P338QC_N; _i4162++) {
            b = _T10P338QC[_i4162][0]; v = _T10P338QC[_i4162][1];
            if (((pay[b])) != (v)) {
                return failf("T10P338Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P338Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197239: T10P338R: 256x88B T88-ring COLSIG (sigs 0a0d0000/0c0d0000), TM10 b0,11,19,27,34,35,80-83 by COL off&15 + TR8 b28-31,76-79 by ROW off>>4 (UNPAIRED), b0 col-led 0a c0-6 / 0c c7-15 EVERY row, b1 const 0d, b84-87 const, b4=(0x6b+2off)&FF b5=0x1a+(off>=75)+(off>=203) */
    if ((134453) <= (n) && (n) <= (134708)) {
        off = (((n) - (134453)));
        if ((paylen) != (88)) {
            return failf("T10P338R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((26) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P338R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4163[10];
        _b4163[0] = (uint8_t)((pay[0]));
        _b4163[1] = (uint8_t)((pay[11]));
        _b4163[2] = (uint8_t)((pay[19]));
        _b4163[3] = (uint8_t)((pay[27]));
        _b4163[4] = (uint8_t)((pay[34]));
        _b4163[5] = (uint8_t)((pay[35]));
        _b4163[6] = (uint8_t)((pay[80]));
        _b4163[7] = (uint8_t)((pay[81]));
        _b4163[8] = (uint8_t)((pay[82]));
        _b4163[9] = (uint8_t)((pay[83]));
        hex_of(_b4163, 10, _t6873); }
        strcpy(_t6874, _T10P338RM[c]);
        if (!((strcmp(_t6873, _t6874) == 0))) {
            return failf("T10P338R mtab");
        }
        { uint8_t _b4164[8];
        _b4164[0] = (uint8_t)((pay[28]));
        _b4164[1] = (uint8_t)((pay[29]));
        _b4164[2] = (uint8_t)((pay[30]));
        _b4164[3] = (uint8_t)((pay[31]));
        _b4164[4] = (uint8_t)((pay[76]));
        _b4164[5] = (uint8_t)((pay[77]));
        _b4164[6] = (uint8_t)((pay[78]));
        _b4164[7] = (uint8_t)((pay[79]));
        hex_of(_b4164, 8, _t6875); }
        strcpy(_t6876, _T10P338RQ[r]);
        if (!((strcmp(_t6875, _t6876) == 0))) {
            return failf("T10P338R qtab");
        }
        for (long _i4165 = 0; _i4165 < _T10P338RC_N; _i4165++) {
            b = _T10P338RC[_i4165][0]; v = _T10P338RC[_i4165][1];
            if (((pay[b])) != (v)) {
                return failf("T10P338R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P338R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197259: T10P3390 singleton 84B (PB0, sig ee4a0a06 NEW-sig sig-family change, differs first-hand vs P338 head sigs) */
    if ((n) == (134709)) {
        hex_of(pay, paylen, _t6877);
        strcpy(_t6878, _T10P339S0);
        if ((paylen) != (84) || !((strcmp(_t6877, _t6878) == 0))) {
            return failf("T10P3390 const");
        }
        printf("CLOSED T10P3390 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197264: T10P3391 singleton 88B (fat PB1, sig 0d000000 NEW-sig, 51/88 payload diff vs n134362 first-hand, NOT byte-equal; sig SAME-as-own-C10, 25/88 diff vs n134727, NOT byte-equal) */
    if ((n) == (134710)) {
        hex_of(pay, paylen, _t6879);
        strcpy(_t6880, _T10P339S1);
        if ((paylen) != (88) || !((strcmp(_t6879, _t6880) == 0))) {
            return failf("T10P3391 const");
        }
        printf("CLOSED T10P3391 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197269: T10P339A: 16x88B 104B-PBA88 PLAIN-M8b40 (sig 86000000, b0 const 86), m-tab b40-43,80-83, raw lencode b4=(0x6f+2off)&FF b5 const 1c NO step NO edge */
    if ((134711) <= (n) && (n) <= (134726)) {
        off = (((n) - (134711)));
        if ((paylen) != (88)) {
            return failf("T10P339A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P339A lencode");
        }
        { uint8_t _b4166[8];
        _b4166[0] = (uint8_t)((pay[40]));
        _b4166[1] = (uint8_t)((pay[41]));
        _b4166[2] = (uint8_t)((pay[42]));
        _b4166[3] = (uint8_t)((pay[43]));
        _b4166[4] = (uint8_t)((pay[80]));
        _b4166[5] = (uint8_t)((pay[81]));
        _b4166[6] = (uint8_t)((pay[82]));
        _b4166[7] = (uint8_t)((pay[83]));
        hex_of(_b4166, 8, _t6881); }
        strcpy(_t6882, _T10P339AM[off]);
        if (!((strcmp(_t6881, _t6882) == 0))) {
            return failf("T10P339A mtab");
        }
        for (long _i4167 = 0; _i4167 < _T10P339AC_N; _i4167++) {
            b = _T10P339AC[_i4167][0]; v = _T10P339AC[_i4167][1];
            if (((pay[b])) != (v)) {
                return failf("T10P339A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P339A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197284: T10P339C: 10x88B C10-1SIG-88-TAIL-M4 (0d000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((134727) <= (n) && (n) <= (134736)) {
        off = (((n) - (134727)));
        if ((paylen) != (88)) {
            return failf("T10P339C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P339C lencode");
        }
        { uint8_t _b4168[4];
        _b4168[0] = (uint8_t)((pay[84]));
        _b4168[1] = (uint8_t)((pay[85]));
        _b4168[2] = (uint8_t)((pay[86]));
        _b4168[3] = (uint8_t)((pay[87]));
        hex_of(_b4168, 4, _t6883); }
        strcpy(_t6884, _T10P339CM[off]);
        if (!((strcmp(_t6883, _t6884) == 0))) {
            return failf("T10P339C mtab");
        }
        for (long _i4169 = 0; _i4169 < _T10P339CC_N; _i4169++) {
            b = _T10P339CC[_i4169][0]; v = _T10P339CC[_i4169][1];
            if (((pay[b])) != (v)) {
                return failf("T10P339C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P339C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197299: T10P339Q: 4x16 88B-pay QUAD88-1SIG-4R-NOFRAG-B5EDGE 1-sig 86000000 SAME-sig-as-PBA, m-tab b30,31,38,39,46,47,80-83 (QM10) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r012 TRUE 3B 33612b, r3 trailing-suffix lcs=0 vs all, b87 NOT const) (raw lencode, b5=1c+(off>=47), edge 134783->134784 r2c14/c15) */
    if ((134737) <= (n) && (n) <= (134800)) {
        off = (((n) - (134737)));
        if ((paylen) != (88)) {
            return failf("T10P339Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P339Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4170[10];
        _b4170[0] = (uint8_t)((pay[30]));
        _b4170[1] = (uint8_t)((pay[31]));
        _b4170[2] = (uint8_t)((pay[38]));
        _b4170[3] = (uint8_t)((pay[39]));
        _b4170[4] = (uint8_t)((pay[46]));
        _b4170[5] = (uint8_t)((pay[47]));
        _b4170[6] = (uint8_t)((pay[80]));
        _b4170[7] = (uint8_t)((pay[81]));
        _b4170[8] = (uint8_t)((pay[82]));
        _b4170[9] = (uint8_t)((pay[83]));
        hex_of(_b4170, 10, _t6885); }
        strcpy(_t6886, _T10P339M[m]);
        if (!((strcmp(_t6885, _t6886) == 0))) {
            return failf("T10P339Q mtab");
        }
        { uint8_t _b4171[4];
        _b4171[0] = (uint8_t)((pay[84]));
        _b4171[1] = (uint8_t)((pay[85]));
        _b4171[2] = (uint8_t)((pay[86]));
        _b4171[3] = (uint8_t)((pay[87]));
        hex_of(_b4171, 4, _t6887); }
        strcpy(_t6888, _T10P339QR[q]);
        if (!((strcmp(_t6887, _t6888) == 0))) {
            return failf("T10P339Q rtab");
        }
        for (long _i4172 = 0; _i4172 < _T10P339QC_N; _i4172++) {
            b = _T10P339QC[_i4172][0]; v = _T10P339QC[_i4172][1];
            if (((pay[b])) != (v)) {
                return failf("T10P339Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P339Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197320: T10P339R: 256x88B T88-ring STANDARD-split (sig 860c0000), TM8 b52-55,80-83 by COL off&15 + TR9 b40-42,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 86, b84-87 const, b4=(0x23+2off)&FF b5=0x1d+(off>=111)+(off>=239) */
    if ((134801) <= (n) && (n) <= (135056)) {
        off = (((n) - (134801)));
        if ((paylen) != (88)) {
            return failf("T10P339R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((29) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P339R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4173[8];
        _b4173[0] = (uint8_t)((pay[52]));
        _b4173[1] = (uint8_t)((pay[53]));
        _b4173[2] = (uint8_t)((pay[54]));
        _b4173[3] = (uint8_t)((pay[55]));
        _b4173[4] = (uint8_t)((pay[80]));
        _b4173[5] = (uint8_t)((pay[81]));
        _b4173[6] = (uint8_t)((pay[82]));
        _b4173[7] = (uint8_t)((pay[83]));
        hex_of(_b4173, 8, _t6889); }
        strcpy(_t6890, _T10P339RM[c]);
        if (!((strcmp(_t6889, _t6890) == 0))) {
            return failf("T10P339R mtab");
        }
        { uint8_t _b4174[9];
        _b4174[0] = (uint8_t)((pay[40]));
        _b4174[1] = (uint8_t)((pay[41]));
        _b4174[2] = (uint8_t)((pay[42]));
        _b4174[3] = (uint8_t)((pay[46]));
        _b4174[4] = (uint8_t)((pay[47]));
        _b4174[5] = (uint8_t)((pay[76]));
        _b4174[6] = (uint8_t)((pay[77]));
        _b4174[7] = (uint8_t)((pay[78]));
        _b4174[8] = (uint8_t)((pay[79]));
        hex_of(_b4174, 9, _t6891); }
        strcpy(_t6892, _T10P339RQ[r]);
        if (!((strcmp(_t6891, _t6892) == 0))) {
            return failf("T10P339R qtab");
        }
        for (long _i4175 = 0; _i4175 < _T10P339RC_N; _i4175++) {
            b = _T10P339RC[_i4175][0]; v = _T10P339RC[_i4175][1];
            if (((pay[b])) != (v)) {
                return failf("T10P339R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P339R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197339: T10P3400 singleton 84B (PB0, sig ee4a0a07 NEW-sig 1B-off vs P339PB0, 33/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (135057)) {
        hex_of(pay, paylen, _t6893);
        strcpy(_t6894, _T10P340S0);
        if ((paylen) != (84) || !((strcmp(_t6893, _t6894) == 0))) {
            return failf("T10P3400 const");
        }
        printf("CLOSED T10P3400 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197344: T10P3401 singleton 88B (fat PB1, sig 0c000000 NEW-sig, 43/88 payload diff vs n134710 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 60/88 diff vs n135075, NOT byte-equal) */
    if ((n) == (135058)) {
        hex_of(pay, paylen, _t6895);
        strcpy(_t6896, _T10P340S1);
        if ((paylen) != (88) || !((strcmp(_t6895, _t6896) == 0))) {
            return failf("T10P3401 const");
        }
        printf("CLOSED T10P3401 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197349: T10P340A: 16x88B 104B-PBA88 PLAIN-M7b6 (sig c4000000, b0 const c4), m-tab b6,7,9,80-83, raw lencode b4=(0x27+2off)&FF b5 const 1f NO step NO edge */
    if ((135059) <= (n) && (n) <= (135074)) {
        off = (((n) - (135059)));
        if ((paylen) != (88)) {
            return failf("T10P340A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P340A lencode");
        }
        { uint8_t _b4176[7];
        _b4176[0] = (uint8_t)((pay[6]));
        _b4176[1] = (uint8_t)((pay[7]));
        _b4176[2] = (uint8_t)((pay[9]));
        _b4176[3] = (uint8_t)((pay[80]));
        _b4176[4] = (uint8_t)((pay[81]));
        _b4176[5] = (uint8_t)((pay[82]));
        _b4176[6] = (uint8_t)((pay[83]));
        hex_of(_b4176, 7, _t6897); }
        strcpy(_t6898, _T10P340AM[off]);
        if (!((strcmp(_t6897, _t6898) == 0))) {
            return failf("T10P340A mtab");
        }
        for (long _i4177 = 0; _i4177 < _T10P340AC_N; _i4177++) {
            b = _T10P340AC[_i4177][0]; v = _T10P340AC[_i4177][1];
            if (((pay[b])) != (v)) {
                return failf("T10P340A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P340A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197364: T10P340C: 10x88B C10-DIFFSIG-M4 (0e000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((135075) <= (n) && (n) <= (135084)) {
        off = (((n) - (135075)));
        if ((paylen) != (88)) {
            return failf("T10P340C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P340C lencode");
        }
        { uint8_t _b4178[4];
        _b4178[0] = (uint8_t)((pay[84]));
        _b4178[1] = (uint8_t)((pay[85]));
        _b4178[2] = (uint8_t)((pay[86]));
        _b4178[3] = (uint8_t)((pay[87]));
        hex_of(_b4178, 4, _t6899); }
        strcpy(_t6900, _T10P340CM[off]);
        if (!((strcmp(_t6899, _t6900) == 0))) {
            return failf("T10P340C mtab");
        }
        for (long _i4179 = 0; _i4179 < _T10P340CC_N; _i4179++) {
            b = _T10P340CC[_i4179][0]; v = _T10P340CC[_i4179][1];
            if (((pay[b])) != (v)) {
                return failf("T10P340C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P340C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197379: T10P340Q: 4x16 88B-pay QUAD88-1SIG-QM7/R4-NOEDGE 1-sig e1000000 DIFFERS-from-PBA, m-tab b13,14,15,80-83 (QM7) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r23 TRUE 3B 705cb9, r1 trailing-suffix lcs=1 vs r2,r3, r0 trailing-suffix lcs=0 vs all, b87 NOT const) (raw lencode, b5 const 1f NO edge) */
    if ((135085) <= (n) && (n) <= (135148)) {
        off = (((n) - (135085)));
        if ((paylen) != (88)) {
            return failf("T10P340Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P340Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4180[7];
        _b4180[0] = (uint8_t)((pay[13]));
        _b4180[1] = (uint8_t)((pay[14]));
        _b4180[2] = (uint8_t)((pay[15]));
        _b4180[3] = (uint8_t)((pay[80]));
        _b4180[4] = (uint8_t)((pay[81]));
        _b4180[5] = (uint8_t)((pay[82]));
        _b4180[6] = (uint8_t)((pay[83]));
        hex_of(_b4180, 7, _t6901); }
        strcpy(_t6902, _T10P340M[m]);
        if (!((strcmp(_t6901, _t6902) == 0))) {
            return failf("T10P340Q mtab");
        }
        { uint8_t _b4181[4];
        _b4181[0] = (uint8_t)((pay[84]));
        _b4181[1] = (uint8_t)((pay[85]));
        _b4181[2] = (uint8_t)((pay[86]));
        _b4181[3] = (uint8_t)((pay[87]));
        hex_of(_b4181, 4, _t6903); }
        strcpy(_t6904, _T10P340QR[q]);
        if (!((strcmp(_t6903, _t6904) == 0))) {
            return failf("T10P340Q rtab");
        }
        for (long _i4182 = 0; _i4182 < _T10P340QC_N; _i4182++) {
            b = _T10P340QC[_i4182][0]; v = _T10P340QC[_i4182][1];
            if (((pay[b])) != (v)) {
                return failf("T10P340Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P340Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197399: T10P340R: 256x88B T88-ring 2SIG-ROWBND (e80e0000 x176 + f00e0000 x80, sig boundary off175/176 = N135324->135325 row10/11), TM8 b12,13,18,19,80-83 by COL off&15 + TR7 b0,10,11,76-79 by ROW off>>4 (UNPAIRED), b0 row-led e8 rows0-10/f0 rows11-15, b84-87 const, b4=(0xdb+2off)&FF b5=0x1f+(off>=19)+(off>=147) */
    if ((135149) <= (n) && (n) <= (135404)) {
        off = (((n) - (135149)));
        if ((paylen) != (88)) {
            return failf("T10P340R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((31) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P340R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4183[8];
        _b4183[0] = (uint8_t)((pay[12]));
        _b4183[1] = (uint8_t)((pay[13]));
        _b4183[2] = (uint8_t)((pay[18]));
        _b4183[3] = (uint8_t)((pay[19]));
        _b4183[4] = (uint8_t)((pay[80]));
        _b4183[5] = (uint8_t)((pay[81]));
        _b4183[6] = (uint8_t)((pay[82]));
        _b4183[7] = (uint8_t)((pay[83]));
        hex_of(_b4183, 8, _t6905); }
        strcpy(_t6906, _T10P340RM[c]);
        if (!((strcmp(_t6905, _t6906) == 0))) {
            return failf("T10P340R mtab");
        }
        { uint8_t _b4184[7];
        _b4184[0] = (uint8_t)((pay[0]));
        _b4184[1] = (uint8_t)((pay[10]));
        _b4184[2] = (uint8_t)((pay[11]));
        _b4184[3] = (uint8_t)((pay[76]));
        _b4184[4] = (uint8_t)((pay[77]));
        _b4184[5] = (uint8_t)((pay[78]));
        _b4184[6] = (uint8_t)((pay[79]));
        hex_of(_b4184, 7, _t6907); }
        strcpy(_t6908, _T10P340RQ[r]);
        if (!((strcmp(_t6907, _t6908) == 0))) {
            return failf("T10P340R qtab");
        }
        for (long _i4185 = 0; _i4185 < _T10P340RC_N; _i4185++) {
            b = _T10P340RC[_i4185][0]; v = _T10P340RC[_i4185][1];
            if (((pay[b])) != (v)) {
                return failf("T10P340R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P340R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197418: T10P3410 singleton 84B (PB0, sig ee4a0a07 sig-SAME-as-P340PB0, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (135405)) {
        hex_of(pay, paylen, _t6909);
        strcpy(_t6910, _T10P341S0);
        if ((paylen) != (84) || !((strcmp(_t6909, _t6910) == 0))) {
            return failf("T10P3410 const");
        }
        printf("CLOSED T10P3410 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197423: T10P3411 singleton 88B (fat PB1, sig 0e000000 NEW-sig, 66/88 payload diff vs n135058 first-hand, NOT byte-equal; sig SAME-as-own-C10, 26/88 diff vs n135423, NOT byte-equal) */
    if ((n) == (135406)) {
        hex_of(pay, paylen, _t6911);
        strcpy(_t6912, _T10P341S1);
        if ((paylen) != (88) || !((strcmp(_t6911, _t6912) == 0))) {
            return failf("T10P3411 const");
        }
        printf("CLOSED T10P3411 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197428: T10P341A: 16x88B 104B-PBA88 PLAIN-M8b28 (sig ea000000, b0 const ea), m-tab b28-31,80-83, raw lencode b4=(0xdf+2off)&FF b5 const 21 NO step NO edge */
    if ((135407) <= (n) && (n) <= (135422)) {
        off = (((n) - (135407)));
        if ((paylen) != (88)) {
            return failf("T10P341A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P341A lencode");
        }
        { uint8_t _b4186[8];
        _b4186[0] = (uint8_t)((pay[28]));
        _b4186[1] = (uint8_t)((pay[29]));
        _b4186[2] = (uint8_t)((pay[30]));
        _b4186[3] = (uint8_t)((pay[31]));
        _b4186[4] = (uint8_t)((pay[80]));
        _b4186[5] = (uint8_t)((pay[81]));
        _b4186[6] = (uint8_t)((pay[82]));
        _b4186[7] = (uint8_t)((pay[83]));
        hex_of(_b4186, 8, _t6913); }
        strcpy(_t6914, _T10P341AM[off]);
        if (!((strcmp(_t6913, _t6914) == 0))) {
            return failf("T10P341A mtab");
        }
        for (long _i4187 = 0; _i4187 < _T10P341AC_N; _i4187++) {
            b = _T10P341AC[_i4187][0]; v = _T10P341AC[_i4187][1];
            if (((pay[b])) != (v)) {
                return failf("T10P341A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P341A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197443: T10P341C: 10x88B C10-1SIG-88-TAIL-M3-B5EDGE (0e000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-86, b87 const 83, b5 step 21->22 @off0/1 ff->01 edge (raw lencode) */
    if ((135423) <= (n) && (n) <= (135432)) {
        off = (((n) - (135423)));
        if ((paylen) != (88)) {
            return failf("T10P341C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P341C lencode");
        }
        { uint8_t _b4188[3];
        _b4188[0] = (uint8_t)((pay[84]));
        _b4188[1] = (uint8_t)((pay[85]));
        _b4188[2] = (uint8_t)((pay[86]));
        hex_of(_b4188, 3, _t6915); }
        strcpy(_t6916, _T10P341CM[off]);
        if (!((strcmp(_t6915, _t6916) == 0))) {
            return failf("T10P341C mtab");
        }
        for (long _i4189 = 0; _i4189 < _T10P341CC_N; _i4189++) {
            b = _T10P341CC[_i4189][0]; v = _T10P341CC[_i4189][1];
            if (((pay[b])) != (v)) {
                return failf("T10P341C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P341C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197458: T10P341Q: 4x16 88B-pay QUAD88-1SIG-QM9/R4-NOEDGE 1-sig f7000000 DIFFERS-from-PBA, m-tab b29,30,31,34,35,80-83 (QM9) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r23 trailing-suffix lcs=1, all other pairs trailing-suffix lcs=0, b87 NOT const) (raw lencode, b5 const 22 NO edge) */
    if ((135433) <= (n) && (n) <= (135496)) {
        off = (((n) - (135433)));
        if ((paylen) != (88)) {
            return failf("T10P341Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P341Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4190[9];
        _b4190[0] = (uint8_t)((pay[29]));
        _b4190[1] = (uint8_t)((pay[30]));
        _b4190[2] = (uint8_t)((pay[31]));
        _b4190[3] = (uint8_t)((pay[34]));
        _b4190[4] = (uint8_t)((pay[35]));
        _b4190[5] = (uint8_t)((pay[80]));
        _b4190[6] = (uint8_t)((pay[81]));
        _b4190[7] = (uint8_t)((pay[82]));
        _b4190[8] = (uint8_t)((pay[83]));
        hex_of(_b4190, 9, _t6917); }
        strcpy(_t6918, _T10P341M[m]);
        if (!((strcmp(_t6917, _t6918) == 0))) {
            return failf("T10P341Q mtab");
        }
        { uint8_t _b4191[4];
        _b4191[0] = (uint8_t)((pay[84]));
        _b4191[1] = (uint8_t)((pay[85]));
        _b4191[2] = (uint8_t)((pay[86]));
        _b4191[3] = (uint8_t)((pay[87]));
        hex_of(_b4191, 4, _t6919); }
        strcpy(_t6920, _T10P341QR[q]);
        if (!((strcmp(_t6919, _t6920) == 0))) {
            return failf("T10P341Q rtab");
        }
        for (long _i4192 = 0; _i4192 < _T10P341QC_N; _i4192++) {
            b = _T10P341QC[_i4192][0]; v = _T10P341QC[_i4192][1];
            if (((pay[b])) != (v)) {
                return failf("T10P341Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P341Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197479: T10P341R: 256x88B T88-ring STANDARD-split (sig 770d0000), TM7 b40-42,80-83 by COL off&15 + TR9 b29-31,34,35,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 77, b84-87 const, b4=(0x93+2off)&FF b5=0x22+(off>=55)+(off>=183) */
    if ((135497) <= (n) && (n) <= (135752)) {
        off = (((n) - (135497)));
        if ((paylen) != (88)) {
            return failf("T10P341R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((34) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P341R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4193[7];
        _b4193[0] = (uint8_t)((pay[40]));
        _b4193[1] = (uint8_t)((pay[41]));
        _b4193[2] = (uint8_t)((pay[42]));
        _b4193[3] = (uint8_t)((pay[80]));
        _b4193[4] = (uint8_t)((pay[81]));
        _b4193[5] = (uint8_t)((pay[82]));
        _b4193[6] = (uint8_t)((pay[83]));
        hex_of(_b4193, 7, _t6921); }
        strcpy(_t6922, _T10P341RM[c]);
        if (!((strcmp(_t6921, _t6922) == 0))) {
            return failf("T10P341R mtab");
        }
        { uint8_t _b4194[9];
        _b4194[0] = (uint8_t)((pay[29]));
        _b4194[1] = (uint8_t)((pay[30]));
        _b4194[2] = (uint8_t)((pay[31]));
        _b4194[3] = (uint8_t)((pay[34]));
        _b4194[4] = (uint8_t)((pay[35]));
        _b4194[5] = (uint8_t)((pay[76]));
        _b4194[6] = (uint8_t)((pay[77]));
        _b4194[7] = (uint8_t)((pay[78]));
        _b4194[8] = (uint8_t)((pay[79]));
        hex_of(_b4194, 9, _t6923); }
        strcpy(_t6924, _T10P341RQ[r]);
        if (!((strcmp(_t6923, _t6924) == 0))) {
            return failf("T10P341R qtab");
        }
        for (long _i4195 = 0; _i4195 < _T10P341RC_N; _i4195++) {
            b = _T10P341RC[_i4195][0]; v = _T10P341RC[_i4195][1];
            if (((pay[b])) != (v)) {
                return failf("T10P341R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P341R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197498: T10P3420 singleton 84B (PB0, sig aec45307 NEW-sig NEW family, 31/84 payload diff vs n135405 first-hand, NOT byte-equal) */
    if ((n) == (135753)) {
        hex_of(pay, paylen, _t6925);
        strcpy(_t6926, _T10P342S0);
        if ((paylen) != (84) || !((strcmp(_t6925, _t6926) == 0))) {
            return failf("T10P3420 const");
        }
        printf("CLOSED T10P3420 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197503: T10P3421 singleton 88B (fat PB1, sig 0d000000 NEW-sig, 49/88 payload diff vs n135406 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 46/88 diff vs n135771, NOT byte-equal) */
    if ((n) == (135754)) {
        hex_of(pay, paylen, _t6927);
        strcpy(_t6928, _T10P342S1);
        if ((paylen) != (88) || !((strcmp(_t6927, _t6928) == 0))) {
            return failf("T10P3421 const");
        }
        printf("CLOSED T10P3421 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197508: T10P342A: 16x88B 104B-PBA88 PLAIN-M8b38 (sig a1000000, b0 const a1), m-tab b38,39,46,47,80-83, raw lencode b4=(0x97+2off)&FF b5 const 24 NO step NO edge */
    if ((135755) <= (n) && (n) <= (135770)) {
        off = (((n) - (135755)));
        if ((paylen) != (88)) {
            return failf("T10P342A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P342A lencode");
        }
        { uint8_t _b4196[8];
        _b4196[0] = (uint8_t)((pay[38]));
        _b4196[1] = (uint8_t)((pay[39]));
        _b4196[2] = (uint8_t)((pay[46]));
        _b4196[3] = (uint8_t)((pay[47]));
        _b4196[4] = (uint8_t)((pay[80]));
        _b4196[5] = (uint8_t)((pay[81]));
        _b4196[6] = (uint8_t)((pay[82]));
        _b4196[7] = (uint8_t)((pay[83]));
        hex_of(_b4196, 8, _t6929); }
        strcpy(_t6930, _T10P342AM[off]);
        if (!((strcmp(_t6929, _t6930) == 0))) {
            return failf("T10P342A mtab");
        }
        for (long _i4197 = 0; _i4197 < _T10P342AC_N; _i4197++) {
            b = _T10P342AC[_i4197][0]; v = _T10P342AC[_i4197][1];
            if (((pay[b])) != (v)) {
                return failf("T10P342A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P342A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197523: T10P342C: 10x88B C10-DIFFSIG-M5b45 (0c000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b45,84-87, b5 const (raw lencode) */
    if ((135771) <= (n) && (n) <= (135780)) {
        off = (((n) - (135771)));
        if ((paylen) != (88)) {
            return failf("T10P342C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P342C lencode");
        }
        { uint8_t _b4198[5];
        _b4198[0] = (uint8_t)((pay[45]));
        _b4198[1] = (uint8_t)((pay[84]));
        _b4198[2] = (uint8_t)((pay[85]));
        _b4198[3] = (uint8_t)((pay[86]));
        _b4198[4] = (uint8_t)((pay[87]));
        hex_of(_b4198, 5, _t6931); }
        strcpy(_t6932, _T10P342CM[off]);
        if (!((strcmp(_t6931, _t6932) == 0))) {
            return failf("T10P342C mtab");
        }
        for (long _i4199 = 0; _i4199 < _T10P342CC_N; _i4199++) {
            b = _T10P342CC[_i4199][0]; v = _T10P342CC[_i4199][1];
            if (((pay[b])) != (v)) {
                return failf("T10P342C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P342C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197538: T10P342Q: 4x16 88B-pay QUAD88-1SIG-QM9/R5-B5EDGE 1-sig a1000000 SAME-sig-as-PBA, m-tab b51-55,80-83 (QM9) + r5 b45,84-87 R5 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r12 TRUE 3B 6e46bb, r13/r23 trailing-suffix lcs=2, r0 trailing-suffix lcs=0 vs all, b87 NOT const; b45-paired r123 still unequal full tuples) (raw lencode, b5=24+(off>=27), edge 135807->135808 r1c10/c11) */
    if ((135781) <= (n) && (n) <= (135844)) {
        off = (((n) - (135781)));
        if ((paylen) != (88)) {
            return failf("T10P342Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P342Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4200[9];
        _b4200[0] = (uint8_t)((pay[51]));
        _b4200[1] = (uint8_t)((pay[52]));
        _b4200[2] = (uint8_t)((pay[53]));
        _b4200[3] = (uint8_t)((pay[54]));
        _b4200[4] = (uint8_t)((pay[55]));
        _b4200[5] = (uint8_t)((pay[80]));
        _b4200[6] = (uint8_t)((pay[81]));
        _b4200[7] = (uint8_t)((pay[82]));
        _b4200[8] = (uint8_t)((pay[83]));
        hex_of(_b4200, 9, _t6933); }
        strcpy(_t6934, _T10P342M[m]);
        if (!((strcmp(_t6933, _t6934) == 0))) {
            return failf("T10P342Q mtab");
        }
        { uint8_t _b4201[5];
        _b4201[0] = (uint8_t)((pay[45]));
        _b4201[1] = (uint8_t)((pay[84]));
        _b4201[2] = (uint8_t)((pay[85]));
        _b4201[3] = (uint8_t)((pay[86]));
        _b4201[4] = (uint8_t)((pay[87]));
        hex_of(_b4201, 5, _t6935); }
        strcpy(_t6936, _T10P342QR[q]);
        if (!((strcmp(_t6935, _t6936) == 0))) {
            return failf("T10P342Q rtab");
        }
        for (long _i4202 = 0; _i4202 < _T10P342QC_N; _i4202++) {
            b = _T10P342QC[_i4202][0]; v = _T10P342QC[_i4202][1];
            if (((pay[b])) != (v)) {
                return failf("T10P342Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P342Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197559: T10P342R: 256x88B T88-ring SWAPPED (sig 140a0000), RM7 b6,7,9,76-79 by COL off&15 + RQ9 b51-55,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED), b0 const 14, b84-87 const, b4=(0x4b+2off)&FF b5=0x25+(off>=91)+(off>=219) */
    if ((135845) <= (n) && (n) <= (136100)) {
        off = (((n) - (135845)));
        if ((paylen) != (88)) {
            return failf("T10P342R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((37) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P342R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4203[7];
        _b4203[0] = (uint8_t)((pay[6]));
        _b4203[1] = (uint8_t)((pay[7]));
        _b4203[2] = (uint8_t)((pay[9]));
        _b4203[3] = (uint8_t)((pay[76]));
        _b4203[4] = (uint8_t)((pay[77]));
        _b4203[5] = (uint8_t)((pay[78]));
        _b4203[6] = (uint8_t)((pay[79]));
        hex_of(_b4203, 7, _t6937); }
        strcpy(_t6938, _T10P342RM[c]);
        if (!((strcmp(_t6937, _t6938) == 0))) {
            return failf("T10P342R mtab");
        }
        { uint8_t _b4204[9];
        _b4204[0] = (uint8_t)((pay[51]));
        _b4204[1] = (uint8_t)((pay[52]));
        _b4204[2] = (uint8_t)((pay[53]));
        _b4204[3] = (uint8_t)((pay[54]));
        _b4204[4] = (uint8_t)((pay[55]));
        _b4204[5] = (uint8_t)((pay[80]));
        _b4204[6] = (uint8_t)((pay[81]));
        _b4204[7] = (uint8_t)((pay[82]));
        _b4204[8] = (uint8_t)((pay[83]));
        hex_of(_b4204, 9, _t6939); }
        strcpy(_t6940, _T10P342RQ[r]);
        if (!((strcmp(_t6939, _t6940) == 0))) {
            return failf("T10P342R qtab");
        }
        for (long _i4205 = 0; _i4205 < _T10P342RC_N; _i4205++) {
            b = _T10P342RC[_i4205][0]; v = _T10P342RC[_i4205][1];
            if (((pay[b])) != (v)) {
                return failf("T10P342R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P342R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197578: T10P3430 singleton 84B (PB0, sig aec4d307 NEW-sig 1B-off vs P342PB0, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (136101)) {
        hex_of(pay, paylen, _t6941);
        strcpy(_t6942, _T10P343S0);
        if ((paylen) != (84) || !((strcmp(_t6941, _t6942) == 0))) {
            return failf("T10P3430 const");
        }
        printf("CLOSED T10P3430 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197583: T10P3431 singleton 88B (fat PB1, sig 0f000000 NEW-sig, 69/88 payload diff vs n135754 first-hand, NOT byte-equal; sig SAME-as-own-C10, 79/88 diff vs n136119, NOT byte-equal) */
    if ((n) == (136102)) {
        hex_of(pay, paylen, _t6943);
        strcpy(_t6944, _T10P343S1);
        if ((paylen) != (88) || !((strcmp(_t6943, _t6944) == 0))) {
            return failf("T10P3431 const");
        }
        printf("CLOSED T10P3431 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197588: T10P343A: 16x88B 104B-PBA88 PLAIN-M6b13 (sig fa000000, b0 const fa), m-tab b13,14,80-83, raw lencode b4=(0x4f+2off)&FF b5 const 27 NO step NO edge */
    if ((136103) <= (n) && (n) <= (136118)) {
        off = (((n) - (136103)));
        if ((paylen) != (88)) {
            return failf("T10P343A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P343A lencode");
        }
        { uint8_t _b4206[6];
        _b4206[0] = (uint8_t)((pay[13]));
        _b4206[1] = (uint8_t)((pay[14]));
        _b4206[2] = (uint8_t)((pay[80]));
        _b4206[3] = (uint8_t)((pay[81]));
        _b4206[4] = (uint8_t)((pay[82]));
        _b4206[5] = (uint8_t)((pay[83]));
        hex_of(_b4206, 6, _t6945); }
        strcpy(_t6946, _T10P343AM[off]);
        if (!((strcmp(_t6945, _t6946) == 0))) {
            return failf("T10P343A mtab");
        }
        for (long _i4207 = 0; _i4207 < _T10P343AC_N; _i4207++) {
            b = _T10P343AC[_i4207][0]; v = _T10P343AC[_i4207][1];
            if (((pay[b])) != (v)) {
                return failf("T10P343A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P343A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197603: T10P343C: 10x88B C10-1SIG-88-TAIL-M5b8 (0f000000 x10 SAME-as-PB1-sig, pay88), m-tab b8,84-87, b5 const (raw lencode) */
    if ((136119) <= (n) && (n) <= (136128)) {
        off = (((n) - (136119)));
        if ((paylen) != (88)) {
            return failf("T10P343C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P343C lencode");
        }
        { uint8_t _b4208[5];
        _b4208[0] = (uint8_t)((pay[8]));
        _b4208[1] = (uint8_t)((pay[84]));
        _b4208[2] = (uint8_t)((pay[85]));
        _b4208[3] = (uint8_t)((pay[86]));
        _b4208[4] = (uint8_t)((pay[87]));
        hex_of(_b4208, 5, _t6947); }
        strcpy(_t6948, _T10P343CM[off]);
        if (!((strcmp(_t6947, _t6948) == 0))) {
            return failf("T10P343C mtab");
        }
        for (long _i4209 = 0; _i4209 < _T10P343CC_N; _i4209++) {
            b = _T10P343CC[_i4209][0]; v = _T10P343CC[_i4209][1];
            if (((pay[b])) != (v)) {
                return failf("T10P343C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P343C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197618: T10P343Q: 4x16 88B-pay QUAD88-1SIG-QM7/R1-B5EDGE-C87 1-sig f2000000 DIFFERS-from-PBA, m-tab b20,21,22,80-83 (QM7) + r1 b84 R1 4/4 UNPAIRED + NO frags (tails b84-87 TRUE 3B 46927c ALL pairs, b85-87 const quad-wide) (raw lencode, b5=27+(off>=63), edge 136191->136192 r3c14/c15) */
    if ((136129) <= (n) && (n) <= (136192)) {
        off = (((n) - (136129)));
        if ((paylen) != (88)) {
            return failf("T10P343Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P343Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4210[7];
        _b4210[0] = (uint8_t)((pay[20]));
        _b4210[1] = (uint8_t)((pay[21]));
        _b4210[2] = (uint8_t)((pay[22]));
        _b4210[3] = (uint8_t)((pay[80]));
        _b4210[4] = (uint8_t)((pay[81]));
        _b4210[5] = (uint8_t)((pay[82]));
        _b4210[6] = (uint8_t)((pay[83]));
        hex_of(_b4210, 7, _t6949); }
        strcpy(_t6950, _T10P343M[m]);
        if (!((strcmp(_t6949, _t6950) == 0))) {
            return failf("T10P343Q mtab");
        }
        { uint8_t _b4211[1];
        _b4211[0] = (uint8_t)((pay[84]));
        hex_of(_b4211, 1, _t6951); }
        strcpy(_t6952, _T10P343QR[q]);
        if (!((strcmp(_t6951, _t6952) == 0))) {
            return failf("T10P343Q rtab");
        }
        for (long _i4212 = 0; _i4212 < _T10P343QC_N; _i4212++) {
            b = _T10P343QC[_i4212][0]; v = _T10P343QC[_i4212][1];
            if (((pay[b])) != (v)) {
                return failf("T10P343Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P343Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197637: T10P343R: 256x88B T88-ring SWAPPED (sig 210f0000), RM9 b28-32,76-79 by COL off&15 + RQ7 b20-22,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED), b0 const 21, b84-87 const, b4=(0x03+2off)&FF b5=0x28+(off>=127)+(off>=255) */
    if ((136193) <= (n) && (n) <= (136448)) {
        off = (((n) - (136193)));
        if ((paylen) != (88)) {
            return failf("T10P343R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((40) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P343R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4213[9];
        _b4213[0] = (uint8_t)((pay[28]));
        _b4213[1] = (uint8_t)((pay[29]));
        _b4213[2] = (uint8_t)((pay[30]));
        _b4213[3] = (uint8_t)((pay[31]));
        _b4213[4] = (uint8_t)((pay[32]));
        _b4213[5] = (uint8_t)((pay[76]));
        _b4213[6] = (uint8_t)((pay[77]));
        _b4213[7] = (uint8_t)((pay[78]));
        _b4213[8] = (uint8_t)((pay[79]));
        hex_of(_b4213, 9, _t6953); }
        strcpy(_t6954, _T10P343RM[c]);
        if (!((strcmp(_t6953, _t6954) == 0))) {
            return failf("T10P343R mtab");
        }
        { uint8_t _b4214[7];
        _b4214[0] = (uint8_t)((pay[20]));
        _b4214[1] = (uint8_t)((pay[21]));
        _b4214[2] = (uint8_t)((pay[22]));
        _b4214[3] = (uint8_t)((pay[80]));
        _b4214[4] = (uint8_t)((pay[81]));
        _b4214[5] = (uint8_t)((pay[82]));
        _b4214[6] = (uint8_t)((pay[83]));
        hex_of(_b4214, 7, _t6955); }
        strcpy(_t6956, _T10P343RQ[r]);
        if (!((strcmp(_t6955, _t6956) == 0))) {
            return failf("T10P343R qtab");
        }
        for (long _i4215 = 0; _i4215 < _T10P343RC_N; _i4215++) {
            b = _T10P343RC[_i4215][0]; v = _T10P343RC[_i4215][1];
            if (((pay[b])) != (v)) {
                return failf("T10P343R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P343R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197656: T10P3440 singleton 84B (PB0, sig aec4d307 sig-SAME-as-P343PB0, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (136449)) {
        hex_of(pay, paylen, _t6957);
        strcpy(_t6958, _T10P344S0);
        if ((paylen) != (84) || !((strcmp(_t6957, _t6958) == 0))) {
            return failf("T10P3440 const");
        }
        printf("CLOSED T10P3440 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197661: T10P3441 singleton 88B (fat PB1, sig 0f000000 sig-SAME-as-P343PB1, 80/88 payload diff first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 28/88 diff vs n136467, NOT byte-equal) */
    if ((n) == (136450)) {
        hex_of(pay, paylen, _t6959);
        strcpy(_t6960, _T10P344S1);
        if ((paylen) != (88) || !((strcmp(_t6959, _t6960) == 0))) {
            return failf("T10P3441 const");
        }
        printf("CLOSED T10P3441 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197666: T10P344A: 16x88B 104B-PBA88 PLAIN-M9b29 (sig a8000000, b0 const a8), m-tab b29-31,34,35,80-83, raw lencode b4=(0x07+2off)&FF b5 const 2a NO step NO edge */
    if ((136451) <= (n) && (n) <= (136466)) {
        off = (((n) - (136451)));
        if ((paylen) != (88)) {
            return failf("T10P344A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P344A lencode");
        }
        { uint8_t _b4216[9];
        _b4216[0] = (uint8_t)((pay[29]));
        _b4216[1] = (uint8_t)((pay[30]));
        _b4216[2] = (uint8_t)((pay[31]));
        _b4216[3] = (uint8_t)((pay[34]));
        _b4216[4] = (uint8_t)((pay[35]));
        _b4216[5] = (uint8_t)((pay[80]));
        _b4216[6] = (uint8_t)((pay[81]));
        _b4216[7] = (uint8_t)((pay[82]));
        _b4216[8] = (uint8_t)((pay[83]));
        hex_of(_b4216, 9, _t6961); }
        strcpy(_t6962, _T10P344AM[off]);
        if (!((strcmp(_t6961, _t6962) == 0))) {
            return failf("T10P344A mtab");
        }
        for (long _i4217 = 0; _i4217 < _T10P344AC_N; _i4217++) {
            b = _T10P344AC[_i4217][0]; v = _T10P344AC[_i4217][1];
            if (((pay[b])) != (v)) {
                return failf("T10P344A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P344A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197681: T10P344C: 10x88B C10-DIFFSIG-M4 (0d000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((136467) <= (n) && (n) <= (136476)) {
        off = (((n) - (136467)));
        if ((paylen) != (88)) {
            return failf("T10P344C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P344C lencode");
        }
        { uint8_t _b4218[4];
        _b4218[0] = (uint8_t)((pay[84]));
        _b4218[1] = (uint8_t)((pay[85]));
        _b4218[2] = (uint8_t)((pay[86]));
        _b4218[3] = (uint8_t)((pay[87]));
        hex_of(_b4218, 4, _t6963); }
        strcpy(_t6964, _T10P344CM[off]);
        if (!((strcmp(_t6963, _t6964) == 0))) {
            return failf("T10P344C mtab");
        }
        for (long _i4219 = 0; _i4219 < _T10P344CC_N; _i4219++) {
            b = _T10P344CC[_i4219][0]; v = _T10P344CC[_i4219][1];
            if (((pay[b])) != (v)) {
                return failf("T10P344C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P344C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197696: T10P344Q: 4x16 88B-pay QUAD88-1SIG-QM8/R1-NOEDGE-C87 1-sig c5000000 DIFFERS-from-PBA, m-tab b40-43,80-83 (QM8) + r1 b84 R1 4/4 UNPAIRED + NO frags (tails b84-87 TRUE 3B 2219df ALL pairs, b85-87 const quad-wide) (raw lencode, b5 const 2a NO edge) */
    if ((136477) <= (n) && (n) <= (136540)) {
        off = (((n) - (136477)));
        if ((paylen) != (88)) {
            return failf("T10P344Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P344Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4220[8];
        _b4220[0] = (uint8_t)((pay[40]));
        _b4220[1] = (uint8_t)((pay[41]));
        _b4220[2] = (uint8_t)((pay[42]));
        _b4220[3] = (uint8_t)((pay[43]));
        _b4220[4] = (uint8_t)((pay[80]));
        _b4220[5] = (uint8_t)((pay[81]));
        _b4220[6] = (uint8_t)((pay[82]));
        _b4220[7] = (uint8_t)((pay[83]));
        hex_of(_b4220, 8, _t6965); }
        strcpy(_t6966, _T10P344M[m]);
        if (!((strcmp(_t6965, _t6966) == 0))) {
            return failf("T10P344Q mtab");
        }
        { uint8_t _b4221[1];
        _b4221[0] = (uint8_t)((pay[84]));
        hex_of(_b4221, 1, _t6967); }
        strcpy(_t6968, _T10P344QR[q]);
        if (!((strcmp(_t6967, _t6968) == 0))) {
            return failf("T10P344Q rtab");
        }
        for (long _i4222 = 0; _i4222 < _T10P344QC_N; _i4222++) {
            b = _T10P344QC[_i4222][0]; v = _T10P344QC[_i4222][1];
            if (((pay[b])) != (v)) {
                return failf("T10P344Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P344Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197715: T10P344R: 256x88B T88-ring STANDARD-split (sig c50c0000), TM7 b39,46,47,80-83 by COL off&15 + TR8 b40-43,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const c5, b84-87 const, b4=(0xbb+2off)&FF b5=0x2a+(off>=35)+(off>=163) */
    if ((136541) <= (n) && (n) <= (136796)) {
        off = (((n) - (136541)));
        if ((paylen) != (88)) {
            return failf("T10P344R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((42) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P344R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4223[7];
        _b4223[0] = (uint8_t)((pay[39]));
        _b4223[1] = (uint8_t)((pay[46]));
        _b4223[2] = (uint8_t)((pay[47]));
        _b4223[3] = (uint8_t)((pay[80]));
        _b4223[4] = (uint8_t)((pay[81]));
        _b4223[5] = (uint8_t)((pay[82]));
        _b4223[6] = (uint8_t)((pay[83]));
        hex_of(_b4223, 7, _t6969); }
        strcpy(_t6970, _T10P344RM[c]);
        if (!((strcmp(_t6969, _t6970) == 0))) {
            return failf("T10P344R mtab");
        }
        { uint8_t _b4224[8];
        _b4224[0] = (uint8_t)((pay[40]));
        _b4224[1] = (uint8_t)((pay[41]));
        _b4224[2] = (uint8_t)((pay[42]));
        _b4224[3] = (uint8_t)((pay[43]));
        _b4224[4] = (uint8_t)((pay[76]));
        _b4224[5] = (uint8_t)((pay[77]));
        _b4224[6] = (uint8_t)((pay[78]));
        _b4224[7] = (uint8_t)((pay[79]));
        hex_of(_b4224, 8, _t6971); }
        strcpy(_t6972, _T10P344RQ[r]);
        if (!((strcmp(_t6971, _t6972) == 0))) {
            return failf("T10P344R qtab");
        }
        for (long _i4225 = 0; _i4225 < _T10P344RC_N; _i4225++) {
            b = _T10P344RC[_i4225][0]; v = _T10P344RC[_i4225][1];
            if (((pay[b])) != (v)) {
                return failf("T10P344R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P344R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197734: T10P3450 singleton 84B (PB0, sig adcf0b07 NEW-sig NEW family, 31/84 payload diff vs n136449 first-hand, NOT byte-equal) */
    if ((n) == (136797)) {
        hex_of(pay, paylen, _t6973);
        strcpy(_t6974, _T10P345S0);
        if ((paylen) != (84) || !((strcmp(_t6973, _t6974) == 0))) {
            return failf("T10P3450 const");
        }
        printf("CLOSED T10P3450 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197739: T10P3451 singleton 88B (fat PB1, sig 0c000000 NEW-sig, 59/88 payload diff vs n136450 first-hand, NOT byte-equal; sig SAME-as-own-C10, 41/88 diff vs n136815, NOT byte-equal) */
    if ((n) == (136798)) {
        hex_of(pay, paylen, _t6975);
        strcpy(_t6976, _T10P345S1);
        if ((paylen) != (88) || !((strcmp(_t6975, _t6976) == 0))) {
            return failf("T10P3451 const");
        }
        printf("CLOSED T10P3451 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197744: T10P345A: 16x88B 104B-PBA88 PLAIN-M6b52 (sig c5000000, b0 const c5), m-tab b52,53,80-83, raw lencode b4=(0xbf+2off)&FF b5 const 2c NO step NO edge */
    if ((136799) <= (n) && (n) <= (136814)) {
        off = (((n) - (136799)));
        if ((paylen) != (88)) {
            return failf("T10P345A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P345A lencode");
        }
        { uint8_t _b4226[6];
        _b4226[0] = (uint8_t)((pay[52]));
        _b4226[1] = (uint8_t)((pay[53]));
        _b4226[2] = (uint8_t)((pay[80]));
        _b4226[3] = (uint8_t)((pay[81]));
        _b4226[4] = (uint8_t)((pay[82]));
        _b4226[5] = (uint8_t)((pay[83]));
        hex_of(_b4226, 6, _t6977); }
        strcpy(_t6978, _T10P345AM[off]);
        if (!((strcmp(_t6977, _t6978) == 0))) {
            return failf("T10P345A mtab");
        }
        for (long _i4227 = 0; _i4227 < _T10P345AC_N; _i4227++) {
            b = _T10P345AC[_i4227][0]; v = _T10P345AC[_i4227][1];
            if (((pay[b])) != (v)) {
                return failf("T10P345A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P345A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197759: T10P345C: 10x88B C10-1SIG-88-TAIL-M4 (0c000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((136815) <= (n) && (n) <= (136824)) {
        off = (((n) - (136815)));
        if ((paylen) != (88)) {
            return failf("T10P345C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P345C lencode");
        }
        { uint8_t _b4228[4];
        _b4228[0] = (uint8_t)((pay[84]));
        _b4228[1] = (uint8_t)((pay[85]));
        _b4228[2] = (uint8_t)((pay[86]));
        _b4228[3] = (uint8_t)((pay[87]));
        hex_of(_b4228, 4, _t6979); }
        strcpy(_t6980, _T10P345CM[off]);
        if (!((strcmp(_t6979, _t6980) == 0))) {
            return failf("T10P345C mtab");
        }
        for (long _i4229 = 0; _i4229 < _T10P345CC_N; _i4229++) {
            b = _T10P345CC[_i4229][0]; v = _T10P345CC[_i4229][1];
            if (((pay[b])) != (v)) {
                return failf("T10P345C mtab");
            }
        }
        printf("CLOSED T10P345C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197774: T10P345Q: 4x16 88B-pay QUAD88-1SIG-QM9/R4-B5EDGE 1-sig cc000000 DIFFERS-from-PBA, m-tab b6-10,80-83 (QM9) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r01 TRUE 3B 150c62, r23 TRUE 3B 0e3565, else trailing-suffix lcs=0, b87 NOT const) (raw lencode, b5=2c+(off>=7), edge 136831->136832 r0c6/c7) */
    if ((136825) <= (n) && (n) <= (136888)) {
        off = (((n) - (136825)));
        if ((paylen) != (88)) {
            return failf("T10P345Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P345Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4230[9];
        _b4230[0] = (uint8_t)((pay[6]));
        _b4230[1] = (uint8_t)((pay[7]));
        _b4230[2] = (uint8_t)((pay[8]));
        _b4230[3] = (uint8_t)((pay[9]));
        _b4230[4] = (uint8_t)((pay[10]));
        _b4230[5] = (uint8_t)((pay[80]));
        _b4230[6] = (uint8_t)((pay[81]));
        _b4230[7] = (uint8_t)((pay[82]));
        _b4230[8] = (uint8_t)((pay[83]));
        hex_of(_b4230, 9, _t6981); }
        strcpy(_t6982, _T10P345M[m]);
        if (!((strcmp(_t6981, _t6982) == 0))) {
            return failf("T10P345Q mtab");
        }
        { uint8_t _b4231[4];
        _b4231[0] = (uint8_t)((pay[84]));
        _b4231[1] = (uint8_t)((pay[85]));
        _b4231[2] = (uint8_t)((pay[86]));
        _b4231[3] = (uint8_t)((pay[87]));
        hex_of(_b4231, 4, _t6983); }
        strcpy(_t6984, _T10P345QR[q]);
        if (!((strcmp(_t6983, _t6984) == 0))) {
            return failf("T10P345Q rtab");
        }
        for (long _i4232 = 0; _i4232 < _T10P345QC_N; _i4232++) {
            b = _T10P345QC[_i4232][0]; v = _T10P345QC[_i4232][1];
            if (((pay[b])) != (v)) {
                return failf("T10P345Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P345Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197795: T10P345R: 256x88B T88-ring STANDARD-split (sig e40c0000), TM6 b13,14,80-83 by COL off&15 + TR9 b6-10,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const e4, b84-87 const, b4=(0x73+2off)&FF b5=0x2d+(off>=71)+(off>=199) */
    if ((136889) <= (n) && (n) <= (137144)) {
        off = (((n) - (136889)));
        if ((paylen) != (88)) {
            return failf("T10P345R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((45) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P345R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4233[6];
        _b4233[0] = (uint8_t)((pay[13]));
        _b4233[1] = (uint8_t)((pay[14]));
        _b4233[2] = (uint8_t)((pay[80]));
        _b4233[3] = (uint8_t)((pay[81]));
        _b4233[4] = (uint8_t)((pay[82]));
        _b4233[5] = (uint8_t)((pay[83]));
        hex_of(_b4233, 6, _t6985); }
        strcpy(_t6986, _T10P345RM[c]);
        if (!((strcmp(_t6985, _t6986) == 0))) {
            return failf("T10P345R mtab");
        }
        { uint8_t _b4234[9];
        _b4234[0] = (uint8_t)((pay[6]));
        _b4234[1] = (uint8_t)((pay[7]));
        _b4234[2] = (uint8_t)((pay[8]));
        _b4234[3] = (uint8_t)((pay[9]));
        _b4234[4] = (uint8_t)((pay[10]));
        _b4234[5] = (uint8_t)((pay[76]));
        _b4234[6] = (uint8_t)((pay[77]));
        _b4234[7] = (uint8_t)((pay[78]));
        _b4234[8] = (uint8_t)((pay[79]));
        hex_of(_b4234, 9, _t6987); }
        strcpy(_t6988, _T10P345RQ[r]);
        if (!((strcmp(_t6987, _t6988) == 0))) {
            return failf("T10P345R qtab");
        }
        for (long _i4235 = 0; _i4235 < _T10P345RC_N; _i4235++) {
            b = _T10P345RC[_i4235][0]; v = _T10P345RC[_i4235][1];
            if (((pay[b])) != (v)) {
                return failf("T10P345R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P345R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197814: T10P3460 singleton 84B (PB0, sig adcf0b07 sig-SAME-as-P345PB0, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (137145)) {
        hex_of(pay, paylen, _t6989);
        strcpy(_t6990, _T10P346S0);
        if ((paylen) != (84) || !((strcmp(_t6989, _t6990) == 0))) {
            return failf("T10P3460 const");
        }
        printf("CLOSED T10P3460 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197819: T10P3461 singleton 88B (fat PB1, sig 0e000000 NEW-sig, 60/88 payload diff vs n136798 first-hand, NOT byte-equal; sig SAME-as-own-C10, 29/88 diff vs n137163, NOT byte-equal) */
    if ((n) == (137146)) {
        hex_of(pay, paylen, _t6991);
        strcpy(_t6992, _T10P346S1);
        if ((paylen) != (88) || !((strcmp(_t6991, _t6992) == 0))) {
            return failf("T10P3461 const");
        }
        printf("CLOSED T10P3461 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197824: T10P346A: 16x88B 104B-PBA88 PLAIN-M7b20 (sig ed000000, b0 const ed), m-tab b20-22,80-83, raw lencode b4=(0x77+2off)&FF b5 const 2f NO step NO edge */
    if ((137147) <= (n) && (n) <= (137162)) {
        off = (((n) - (137147)));
        if ((paylen) != (88)) {
            return failf("T10P346A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P346A lencode");
        }
        { uint8_t _b4236[7];
        _b4236[0] = (uint8_t)((pay[20]));
        _b4236[1] = (uint8_t)((pay[21]));
        _b4236[2] = (uint8_t)((pay[22]));
        _b4236[3] = (uint8_t)((pay[80]));
        _b4236[4] = (uint8_t)((pay[81]));
        _b4236[5] = (uint8_t)((pay[82]));
        _b4236[6] = (uint8_t)((pay[83]));
        hex_of(_b4236, 7, _t6993); }
        strcpy(_t6994, _T10P346AM[off]);
        if (!((strcmp(_t6993, _t6994) == 0))) {
            return failf("T10P346A mtab");
        }
        for (long _i4237 = 0; _i4237 < _T10P346AC_N; _i4237++) {
            b = _T10P346AC[_i4237][0]; v = _T10P346AC[_i4237][1];
            if (((pay[b])) != (v)) {
                return failf("T10P346A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P346A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197839: T10P346C: 10x88B C10-1SIG-88-TAIL-M3 (0e000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-86, b87 const 52, b5 const (raw lencode) */
    if ((137163) <= (n) && (n) <= (137172)) {
        off = (((n) - (137163)));
        if ((paylen) != (88)) {
            return failf("T10P346C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P346C lencode");
        }
        { uint8_t _b4238[3];
        _b4238[0] = (uint8_t)((pay[84]));
        _b4238[1] = (uint8_t)((pay[85]));
        _b4238[2] = (uint8_t)((pay[86]));
        hex_of(_b4238, 3, _t6995); }
        strcpy(_t6996, _T10P346CM[off]);
        if (!((strcmp(_t6995, _t6996) == 0))) {
            return failf("T10P346C mtab");
        }
        for (long _i4239 = 0; _i4239 < _T10P346CC_N; _i4239++) {
            b = _T10P346CC[_i4239][0]; v = _T10P346CC[_i4239][1];
            if (((pay[b])) != (v)) {
                return failf("T10P346C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P346C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197854: T10P346Q: 4x16 88B-pay QUAD88-1SIG-QM8/R4-B5EDGE 1-sig ed000000 SAME-sig-as-PBA, m-tab b28-31,80-83 (QM8) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r012 TRUE 3B 437b852, r3 trailing-suffix lcs=0 vs all, b87 NOT const) (raw lencode, b5=2f+(off>=43), edge 137215->137216 r2c10/c11) */
    if ((137173) <= (n) && (n) <= (137236)) {
        off = (((n) - (137173)));
        if ((paylen) != (88)) {
            return failf("T10P346Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P346Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4240[8];
        _b4240[0] = (uint8_t)((pay[28]));
        _b4240[1] = (uint8_t)((pay[29]));
        _b4240[2] = (uint8_t)((pay[30]));
        _b4240[3] = (uint8_t)((pay[31]));
        _b4240[4] = (uint8_t)((pay[80]));
        _b4240[5] = (uint8_t)((pay[81]));
        _b4240[6] = (uint8_t)((pay[82]));
        _b4240[7] = (uint8_t)((pay[83]));
        hex_of(_b4240, 8, _t6997); }
        strcpy(_t6998, _T10P346M[m]);
        if (!((strcmp(_t6997, _t6998) == 0))) {
            return failf("T10P346Q mtab");
        }
        { uint8_t _b4241[4];
        _b4241[0] = (uint8_t)((pay[84]));
        _b4241[1] = (uint8_t)((pay[85]));
        _b4241[2] = (uint8_t)((pay[86]));
        _b4241[3] = (uint8_t)((pay[87]));
        hex_of(_b4241, 4, _t6999); }
        strcpy(_t7000, _T10P346QR[q]);
        if (!((strcmp(_t6999, _t7000) == 0))) {
            return failf("T10P346Q rtab");
        }
        for (long _i4242 = 0; _i4242 < _T10P346QC_N; _i4242++) {
            b = _T10P346QC[_i4242][0]; v = _T10P346QC[_i4242][1];
            if (((pay[b])) != (v)) {
                return failf("T10P346Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P346Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197874: T10P346R: 256x88B T88-ring STANDARD-split (sig c90d0000), TM8 b19,27,34,35,80-83 by COL off&15 + TR8 b28-31,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const c9, b84-87 const, b4=(0x2b+2off)&FF b5=0x30+(off>=107)+(off>=235) */
    if ((137237) <= (n) && (n) <= (137492)) {
        off = (((n) - (137237)));
        if ((paylen) != (88)) {
            return failf("T10P346R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((48) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P346R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4243[8];
        _b4243[0] = (uint8_t)((pay[19]));
        _b4243[1] = (uint8_t)((pay[27]));
        _b4243[2] = (uint8_t)((pay[34]));
        _b4243[3] = (uint8_t)((pay[35]));
        _b4243[4] = (uint8_t)((pay[80]));
        _b4243[5] = (uint8_t)((pay[81]));
        _b4243[6] = (uint8_t)((pay[82]));
        _b4243[7] = (uint8_t)((pay[83]));
        hex_of(_b4243, 8, _t7001); }
        strcpy(_t7002, _T10P346RM[c]);
        if (!((strcmp(_t7001, _t7002) == 0))) {
            return failf("T10P346R mtab");
        }
        { uint8_t _b4244[8];
        _b4244[0] = (uint8_t)((pay[28]));
        _b4244[1] = (uint8_t)((pay[29]));
        _b4244[2] = (uint8_t)((pay[30]));
        _b4244[3] = (uint8_t)((pay[31]));
        _b4244[4] = (uint8_t)((pay[76]));
        _b4244[5] = (uint8_t)((pay[77]));
        _b4244[6] = (uint8_t)((pay[78]));
        _b4244[7] = (uint8_t)((pay[79]));
        hex_of(_b4244, 8, _t7003); }
        strcpy(_t7004, _T10P346RQ[r]);
        if (!((strcmp(_t7003, _t7004) == 0))) {
            return failf("T10P346R qtab");
        }
        for (long _i4245 = 0; _i4245 < _T10P346RC_N; _i4245++) {
            b = _T10P346RC[_i4245][0]; v = _T10P346RC[_i4245][1];
            if (((pay[b])) != (v)) {
                return failf("T10P346R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P346R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197893: T10P3470 singleton 84B (PB0, sig ef496f07 NEW-sig NEW family, 31/84 payload diff vs n137145 first-hand, NOT byte-equal) */
    if ((n) == (137493)) {
        hex_of(pay, paylen, _t7005);
        strcpy(_t7006, _T10P347S0);
        if ((paylen) != (84) || !((strcmp(_t7005, _t7006) == 0))) {
            return failf("T10P3470 const");
        }
        printf("CLOSED T10P3470 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197898: T10P3471 singleton 88B (fat PB1, sig 0d000000 NEW-sig, 51/88 payload diff vs n137146 first-hand, NOT byte-equal; sig SAME-as-own-C10, 26/88 diff vs n137511, NOT byte-equal) */
    if ((n) == (137494)) {
        hex_of(pay, paylen, _t7007);
        strcpy(_t7008, _T10P347S1);
        if ((paylen) != (88) || !((strcmp(_t7007, _t7008) == 0))) {
            return failf("T10P3471 const");
        }
        printf("CLOSED T10P3471 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197903: T10P347A: 16x88B 104B-PBA88 PLAIN-M8b40 (sig e8000000, b0 const e8), m-tab b40-43,80-83, raw lencode b4=(0x2f+2off)&FF b5 const 32 NO step NO edge */
    if ((137495) <= (n) && (n) <= (137510)) {
        off = (((n) - (137495)));
        if ((paylen) != (88)) {
            return failf("T10P347A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P347A lencode");
        }
        { uint8_t _b4246[8];
        _b4246[0] = (uint8_t)((pay[40]));
        _b4246[1] = (uint8_t)((pay[41]));
        _b4246[2] = (uint8_t)((pay[42]));
        _b4246[3] = (uint8_t)((pay[43]));
        _b4246[4] = (uint8_t)((pay[80]));
        _b4246[5] = (uint8_t)((pay[81]));
        _b4246[6] = (uint8_t)((pay[82]));
        _b4246[7] = (uint8_t)((pay[83]));
        hex_of(_b4246, 8, _t7009); }
        strcpy(_t7010, _T10P347AM[off]);
        if (!((strcmp(_t7009, _t7010) == 0))) {
            return failf("T10P347A mtab");
        }
        for (long _i4247 = 0; _i4247 < _T10P347AC_N; _i4247++) {
            b = _T10P347AC[_i4247][0]; v = _T10P347AC[_i4247][1];
            if (((pay[b])) != (v)) {
                return failf("T10P347A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P347A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197918: T10P347C: 10x88B C10-1SIG-88-TAIL-M4 (0d000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((137511) <= (n) && (n) <= (137520)) {
        off = (((n) - (137511)));
        if ((paylen) != (88)) {
            return failf("T10P347C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P347C lencode");
        }
        { uint8_t _b4248[4];
        _b4248[0] = (uint8_t)((pay[84]));
        _b4248[1] = (uint8_t)((pay[85]));
        _b4248[2] = (uint8_t)((pay[86]));
        _b4248[3] = (uint8_t)((pay[87]));
        hex_of(_b4248, 4, _t7011); }
        strcpy(_t7012, _T10P347CM[off]);
        if (!((strcmp(_t7011, _t7012) == 0))) {
            return failf("T10P347C mtab");
        }
        for (long _i4249 = 0; _i4249 < _T10P347CC_N; _i4249++) {
            b = _T10P347CC[_i4249][0]; v = _T10P347CC[_i4249][1];
            if (((pay[b])) != (v)) {
                return failf("T10P347C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P347C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197933: T10P347Q: 4x16 88B-pay QUAD88-1SIG-QM9/R4-NOEDGE 1-sig e8000000 SAME-sig-as-PBA, m-tab b30,38,39,46,47,80-83 (QM9) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails b84-87 4 distinct: r012 TRUE 3B e34f1c8, r3 trailing-suffix lcs=0 vs all, b87 NOT const) (raw lencode, b5 const 32 NO edge) */
    if ((137521) <= (n) && (n) <= (137584)) {
        off = (((n) - (137521)));
        if ((paylen) != (88)) {
            return failf("T10P347Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P347Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4250[9];
        _b4250[0] = (uint8_t)((pay[30]));
        _b4250[1] = (uint8_t)((pay[38]));
        _b4250[2] = (uint8_t)((pay[39]));
        _b4250[3] = (uint8_t)((pay[46]));
        _b4250[4] = (uint8_t)((pay[47]));
        _b4250[5] = (uint8_t)((pay[80]));
        _b4250[6] = (uint8_t)((pay[81]));
        _b4250[7] = (uint8_t)((pay[82]));
        _b4250[8] = (uint8_t)((pay[83]));
        hex_of(_b4250, 9, _t7013); }
        strcpy(_t7014, _T10P347M[m]);
        if (!((strcmp(_t7013, _t7014) == 0))) {
            return failf("T10P347Q mtab");
        }
        { uint8_t _b4251[4];
        _b4251[0] = (uint8_t)((pay[84]));
        _b4251[1] = (uint8_t)((pay[85]));
        _b4251[2] = (uint8_t)((pay[86]));
        _b4251[3] = (uint8_t)((pay[87]));
        hex_of(_b4251, 4, _t7015); }
        strcpy(_t7016, _T10P347QR[q]);
        if (!((strcmp(_t7015, _t7016) == 0))) {
            return failf("T10P347Q rtab");
        }
        for (long _i4252 = 0; _i4252 < _T10P347QC_N; _i4252++) {
            b = _T10P347QC[_i4252][0]; v = _T10P347QC[_i4252][1];
            if (((pay[b])) != (v)) {
                return failf("T10P347Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P347Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197954: T10P347R: 256x88B T88-ring STANDARD-split (sig 680d0000), TM7 b52-54,80-83 by COL off&15 + TR8 b40,41,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 68, b84-87 const, b4=(0xe3+2off)&FF b5=0x32+(off>=15)+(off>=143) */
    if ((137585) <= (n) && (n) <= (137840)) {
        off = (((n) - (137585)));
        if ((paylen) != (88)) {
            return failf("T10P347R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((50) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P347R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4253[7];
        _b4253[0] = (uint8_t)((pay[52]));
        _b4253[1] = (uint8_t)((pay[53]));
        _b4253[2] = (uint8_t)((pay[54]));
        _b4253[3] = (uint8_t)((pay[80]));
        _b4253[4] = (uint8_t)((pay[81]));
        _b4253[5] = (uint8_t)((pay[82]));
        _b4253[6] = (uint8_t)((pay[83]));
        hex_of(_b4253, 7, _t7017); }
        strcpy(_t7018, _T10P347RM[c]);
        if (!((strcmp(_t7017, _t7018) == 0))) {
            return failf("T10P347R mtab");
        }
        { uint8_t _b4254[8];
        _b4254[0] = (uint8_t)((pay[40]));
        _b4254[1] = (uint8_t)((pay[41]));
        _b4254[2] = (uint8_t)((pay[46]));
        _b4254[3] = (uint8_t)((pay[47]));
        _b4254[4] = (uint8_t)((pay[76]));
        _b4254[5] = (uint8_t)((pay[77]));
        _b4254[6] = (uint8_t)((pay[78]));
        _b4254[7] = (uint8_t)((pay[79]));
        hex_of(_b4254, 8, _t7019); }
        strcpy(_t7020, _T10P347RQ[r]);
        if (!((strcmp(_t7019, _t7020) == 0))) {
            return failf("T10P347R qtab");
        }
        for (long _i4255 = 0; _i4255 < _T10P347RC_N; _i4255++) {
            b = _T10P347RC[_i4255][0]; v = _T10P347RC[_i4255][1];
            if (((pay[b])) != (v)) {
                return failf("T10P347R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P347R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197973: T10P3480 singleton 84B (PB0, sig ef49ef07 NEW-sig 1B-off vs P347PB0, 33/84 payload diff vs n137493 first-hand, NOT byte-equal) */
    if ((n) == (137841)) {
        hex_of(pay, paylen, _t7021);
        strcpy(_t7022, _T10P348S0);
        if ((paylen) != (84) || !((strcmp(_t7021, _t7022) == 0))) {
            return failf("T10P3480 const");
        }
        printf("CLOSED T10P3480 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T197978: T10P3481 singleton 88B (fat PB1, sig 0d000000 SAME-as-P347PB1, 44/88 payload diff vs n137494 first-hand, NOT byte-equal; sig DIFFERS from own C10) */
    if ((n) == (137842)) {
        hex_of(pay, paylen, _t7023);
        strcpy(_t7024, _T10P348S1);
        if ((paylen) != (88) || !((strcmp(_t7023, _t7024) == 0))) {
            return failf("T10P3481 const");
        }
        printf("CLOSED T10P3481 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T197983: T10P348A: 16x88B 104B-PBA88 PLAIN-M7b6 (sig d4000000, b0 const d4), m-tab b6-8,80-83, raw lencode b4=(0xe7+2off)&FF b5=0x34+(off>=13) + edge 137855->137856 */
    if ((137843) <= (n) && (n) <= (137858)) {
        off = (((n) - (137843)));
        if ((paylen) != (88)) {
            return failf("T10P348A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P348A lencode");
        }
        { uint8_t _b4256[7];
        _b4256[0] = (uint8_t)((pay[6]));
        _b4256[1] = (uint8_t)((pay[7]));
        _b4256[2] = (uint8_t)((pay[8]));
        _b4256[3] = (uint8_t)((pay[80]));
        _b4256[4] = (uint8_t)((pay[81]));
        _b4256[5] = (uint8_t)((pay[82]));
        _b4256[6] = (uint8_t)((pay[83]));
        hex_of(_b4256, 7, _t7025); }
        strcpy(_t7026, _T10P348AM[off]);
        if (!((strcmp(_t7025, _t7026) == 0))) {
            return failf("T10P348A mtab");
        }
        for (long _i4257 = 0; _i4257 < _T10P348AC_N; _i4257++) {
            b = _T10P348AC[_i4257][0]; v = _T10P348AC[_i4257][1];
            if (((pay[b])) != (v)) {
                return failf("T10P348A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P348A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T197998: T10P348C: 10x88B C10-1SIG-88-TAIL-M4 (0f000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((137859) <= (n) && (n) <= (137868)) {
        off = (((n) - (137859)));
        if ((paylen) != (88)) {
            return failf("T10P348C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P348C lencode");
        }
        { uint8_t _b4258[4];
        _b4258[0] = (uint8_t)((pay[84]));
        _b4258[1] = (uint8_t)((pay[85]));
        _b4258[2] = (uint8_t)((pay[86]));
        _b4258[3] = (uint8_t)((pay[87]));
        hex_of(_b4258, 4, _t7027); }
        strcpy(_t7028, _T10P348CM[off]);
        if (!((strcmp(_t7027, _t7028) == 0))) {
            return failf("T10P348C mtab");
        }
        for (long _i4259 = 0; _i4259 < _T10P348CC_N; _i4259++) {
            b = _T10P348CC[_i4259][0]; v = _T10P348CC[_i4259][1];
            if (((pay[b])) != (v)) {
                return failf("T10P348C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P348C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198013: T10P348Q: 4x16 88B-pay QUAD88-1SIG-QM6/R4-NOEDGE 1-sig fd000000 DIFFERS-from-PBA-sig, m-tab b13,14,80-83 (QM6) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails pairs (0,1,2),(2,3,3) rest 0, b87 NOT const) (raw lencode, b5 const 35 NO edge) */
    if ((137869) <= (n) && (n) <= (137932)) {
        off = (((n) - (137869)));
        if ((paylen) != (88)) {
            return failf("T10P348Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P348Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4260[6];
        _b4260[0] = (uint8_t)((pay[13]));
        _b4260[1] = (uint8_t)((pay[14]));
        _b4260[2] = (uint8_t)((pay[80]));
        _b4260[3] = (uint8_t)((pay[81]));
        _b4260[4] = (uint8_t)((pay[82]));
        _b4260[5] = (uint8_t)((pay[83]));
        hex_of(_b4260, 6, _t7029); }
        strcpy(_t7030, _T10P348M[m]);
        if (!((strcmp(_t7029, _t7030) == 0))) {
            return failf("T10P348Q mtab");
        }
        { uint8_t _b4261[4];
        _b4261[0] = (uint8_t)((pay[84]));
        _b4261[1] = (uint8_t)((pay[85]));
        _b4261[2] = (uint8_t)((pay[86]));
        _b4261[3] = (uint8_t)((pay[87]));
        hex_of(_b4261, 4, _t7031); }
        strcpy(_t7032, _T10P348QR[q]);
        if (!((strcmp(_t7031, _t7032) == 0))) {
            return failf("T10P348Q rtab");
        }
        for (long _i4262 = 0; _i4262 < _T10P348QC_N; _i4262++) {
            b = _T10P348QC[_i4262][0]; v = _T10P348QC[_i4262][1];
            if (((pay[b])) != (v)) {
                return failf("T10P348Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P348Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198033: T10P348R: 256x88B T88-ring STANDARD-split (sig 800f0000), TM7 b12,18,19,80-83 by COL off&15 + TR6 b10,11,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 80, b84-87 const, b4=(0x9b+2off)&FF b5=0x35+(off>=51)+(off>=179) */
    if ((137933) <= (n) && (n) <= (138188)) {
        off = (((n) - (137933)));
        if ((paylen) != (88)) {
            return failf("T10P348R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((53) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P348R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4263[7];
        _b4263[0] = (uint8_t)((pay[12]));
        _b4263[1] = (uint8_t)((pay[18]));
        _b4263[2] = (uint8_t)((pay[19]));
        _b4263[3] = (uint8_t)((pay[80]));
        _b4263[4] = (uint8_t)((pay[81]));
        _b4263[5] = (uint8_t)((pay[82]));
        _b4263[6] = (uint8_t)((pay[83]));
        hex_of(_b4263, 7, _t7033); }
        strcpy(_t7034, _T10P348RM[c]);
        if (!((strcmp(_t7033, _t7034) == 0))) {
            return failf("T10P348R mtab");
        }
        { uint8_t _b4264[6];
        _b4264[0] = (uint8_t)((pay[10]));
        _b4264[1] = (uint8_t)((pay[11]));
        _b4264[2] = (uint8_t)((pay[76]));
        _b4264[3] = (uint8_t)((pay[77]));
        _b4264[4] = (uint8_t)((pay[78]));
        _b4264[5] = (uint8_t)((pay[79]));
        hex_of(_b4264, 6, _t7035); }
        strcpy(_t7036, _T10P348RQ[r]);
        if (!((strcmp(_t7035, _t7036) == 0))) {
            return failf("T10P348R qtab");
        }
        for (long _i4265 = 0; _i4265 < _T10P348RC_N; _i4265++) {
            b = _T10P348RC[_i4265][0]; v = _T10P348RC[_i4265][1];
            if (((pay[b])) != (v)) {
                return failf("T10P348R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P348R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198052: T10P3490 singleton 84B (PB0, sig ef49ef07 SAME-as-P348PB0, 32/84 payload diff vs n137841 first-hand, NOT byte-equal) */
    if ((n) == (138189)) {
        hex_of(pay, paylen, _t7037);
        strcpy(_t7038, _T10P349S0);
        if ((paylen) != (84) || !((strcmp(_t7037, _t7038) == 0))) {
            return failf("T10P3490 const");
        }
        printf("CLOSED T10P3490 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198057: T10P3491 singleton 88B (fat PB1, sig 0f000000 NEW-sig, 67/88 payload diff vs n137842 first-hand, NOT byte-equal; sig SAME-as-own-C10, 25/88 diff vs n138207, NOT byte-equal) */
    if ((n) == (138190)) {
        hex_of(pay, paylen, _t7039);
        strcpy(_t7040, _T10P349S1);
        if ((paylen) != (88) || !((strcmp(_t7039, _t7040) == 0))) {
            return failf("T10P3491 const");
        }
        printf("CLOSED T10P3491 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198062: T10P349A: 16x88B 104B-PBA88 PLAIN-M7b28 (sig f4000000, b0 const f4), m-tab b28-30,80-83, raw lencode b4=(0x9f+2off)&FF b5 const 37 NO step NO edge */
    if ((138191) <= (n) && (n) <= (138206)) {
        off = (((n) - (138191)));
        if ((paylen) != (88)) {
            return failf("T10P349A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P349A lencode");
        }
        { uint8_t _b4266[7];
        _b4266[0] = (uint8_t)((pay[28]));
        _b4266[1] = (uint8_t)((pay[29]));
        _b4266[2] = (uint8_t)((pay[30]));
        _b4266[3] = (uint8_t)((pay[80]));
        _b4266[4] = (uint8_t)((pay[81]));
        _b4266[5] = (uint8_t)((pay[82]));
        _b4266[6] = (uint8_t)((pay[83]));
        hex_of(_b4266, 7, _t7041); }
        strcpy(_t7042, _T10P349AM[off]);
        if (!((strcmp(_t7041, _t7042) == 0))) {
            return failf("T10P349A mtab");
        }
        for (long _i4267 = 0; _i4267 < _T10P349AC_N; _i4267++) {
            b = _T10P349AC[_i4267][0]; v = _T10P349AC[_i4267][1];
            if (((pay[b])) != (v)) {
                return failf("T10P349A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P349A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198077: T10P349C: 10x88B C10-1SIG-88-TAIL-M3 (0f000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-86, b87 const, b5 const (raw lencode) */
    if ((138207) <= (n) && (n) <= (138216)) {
        off = (((n) - (138207)));
        if ((paylen) != (88)) {
            return failf("T10P349C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P349C lencode");
        }
        { uint8_t _b4268[3];
        _b4268[0] = (uint8_t)((pay[84]));
        _b4268[1] = (uint8_t)((pay[85]));
        _b4268[2] = (uint8_t)((pay[86]));
        hex_of(_b4268, 3, _t7043); }
        strcpy(_t7044, _T10P349CM[off]);
        if (!((strcmp(_t7043, _t7044) == 0))) {
            return failf("T10P349C mtab");
        }
        for (long _i4269 = 0; _i4269 < _T10P349CC_N; _i4269++) {
            b = _T10P349CC[_i4269][0]; v = _T10P349CC[_i4269][1];
            if (((pay[b])) != (v)) {
                return failf("T10P349C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P349C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198092: T10P349Q: 4x16 88B-pay QUAD88-1SIG-QM9/R4-NOEDGE 1-sig e7000000 DIFFERS-from-PBA-sig, m-tab b29,30,31,34,35,80-83 (QM9) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (tails pairs (2,3,3) rest 0, b87 NOT const) (raw lencode, b5=0x37+(off>=23) + edge 138239->138240) */
    if ((138217) <= (n) && (n) <= (138280)) {
        off = (((n) - (138217)));
        if ((paylen) != (88)) {
            return failf("T10P349Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P349Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4270[9];
        _b4270[0] = (uint8_t)((pay[29]));
        _b4270[1] = (uint8_t)((pay[30]));
        _b4270[2] = (uint8_t)((pay[31]));
        _b4270[3] = (uint8_t)((pay[34]));
        _b4270[4] = (uint8_t)((pay[35]));
        _b4270[5] = (uint8_t)((pay[80]));
        _b4270[6] = (uint8_t)((pay[81]));
        _b4270[7] = (uint8_t)((pay[82]));
        _b4270[8] = (uint8_t)((pay[83]));
        hex_of(_b4270, 9, _t7045); }
        strcpy(_t7046, _T10P349M[m]);
        if (!((strcmp(_t7045, _t7046) == 0))) {
            return failf("T10P349Q mtab");
        }
        { uint8_t _b4271[4];
        _b4271[0] = (uint8_t)((pay[84]));
        _b4271[1] = (uint8_t)((pay[85]));
        _b4271[2] = (uint8_t)((pay[86]));
        _b4271[3] = (uint8_t)((pay[87]));
        hex_of(_b4271, 4, _t7047); }
        strcpy(_t7048, _T10P349QR[q]);
        if (!((strcmp(_t7047, _t7048) == 0))) {
            return failf("T10P349Q rtab");
        }
        for (long _i4272 = 0; _i4272 < _T10P349QC_N; _i4272++) {
            b = _T10P349QC[_i4272][0]; v = _T10P349QC[_i4272][1];
            if (((pay[b])) != (v)) {
                return failf("T10P349Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P349Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198113: T10P349R: 256x88B T88-ring STANDARD-split (sig 670c0000), TM8 b40-43,80-83 by COL off&15 + TR9 b29,30,31,34,35,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 67, b84-87 const, b4=(0x53+2off)&FF b5=0x38+(off>=87)+(off>=215) */
    if ((138281) <= (n) && (n) <= (138536)) {
        off = (((n) - (138281)));
        if ((paylen) != (88)) {
            return failf("T10P349R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((56) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P349R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4273[8];
        _b4273[0] = (uint8_t)((pay[40]));
        _b4273[1] = (uint8_t)((pay[41]));
        _b4273[2] = (uint8_t)((pay[42]));
        _b4273[3] = (uint8_t)((pay[43]));
        _b4273[4] = (uint8_t)((pay[80]));
        _b4273[5] = (uint8_t)((pay[81]));
        _b4273[6] = (uint8_t)((pay[82]));
        _b4273[7] = (uint8_t)((pay[83]));
        hex_of(_b4273, 8, _t7049); }
        strcpy(_t7050, _T10P349RM[c]);
        if (!((strcmp(_t7049, _t7050) == 0))) {
            return failf("T10P349R mtab");
        }
        { uint8_t _b4274[9];
        _b4274[0] = (uint8_t)((pay[29]));
        _b4274[1] = (uint8_t)((pay[30]));
        _b4274[2] = (uint8_t)((pay[31]));
        _b4274[3] = (uint8_t)((pay[34]));
        _b4274[4] = (uint8_t)((pay[35]));
        _b4274[5] = (uint8_t)((pay[76]));
        _b4274[6] = (uint8_t)((pay[77]));
        _b4274[7] = (uint8_t)((pay[78]));
        _b4274[8] = (uint8_t)((pay[79]));
        hex_of(_b4274, 9, _t7051); }
        strcpy(_t7052, _T10P349RQ[r]);
        if (!((strcmp(_t7051, _t7052) == 0))) {
            return failf("T10P349R qtab");
        }
        for (long _i4275 = 0; _i4275 < _T10P349RC_N; _i4275++) {
            b = _T10P349RC[_i4275][0]; v = _T10P349RC[_i4275][1];
            if (((pay[b])) != (v)) {
                return failf("T10P349R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P349R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198133: T10P3500 singleton 84B (PB0, sig ae40e407 NEW-sig, 32/84 payload diff vs n138189 first-hand, NOT byte-equal) */
    if ((n) == (138537)) {
        hex_of(pay, paylen, _t7053);
        strcpy(_t7054, _T10P350S0);
        if ((paylen) != (84) || !((strcmp(_t7053, _t7054) == 0))) {
            return failf("T10P3500 const");
        }
        printf("CLOSED T10P3500 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198138: T10P3501 singleton 88B (fat PB1, sig 0c000000 NEW-sig, 48/88 payload diff vs n138190 first-hand, NOT byte-equal; sig DIFFERS from own PB0 and own C10) */
    if ((n) == (138538)) {
        hex_of(pay, paylen, _t7055);
        strcpy(_t7056, _T10P350S1);
        if ((paylen) != (88) || !((strcmp(_t7055, _t7056) == 0))) {
            return failf("T10P3501 const");
        }
        printf("CLOSED T10P3501 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198143: T10P350A: 16x88B 104B-PBA88 PLAIN-M8b38 (sig 94000000, b0 const 94; positions staged P342), m-tab b38,39,46,47,80-83, raw lencode b4=(0x57+2off)&FF b5 const 3a NO step NO edge */
    if ((138539) <= (n) && (n) <= (138554)) {
        off = (((n) - (138539)));
        if ((paylen) != (88)) {
            return failf("T10P350A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P350A lencode");
        }
        { uint8_t _b4276[8];
        _b4276[0] = (uint8_t)((pay[38]));
        _b4276[1] = (uint8_t)((pay[39]));
        _b4276[2] = (uint8_t)((pay[46]));
        _b4276[3] = (uint8_t)((pay[47]));
        _b4276[4] = (uint8_t)((pay[80]));
        _b4276[5] = (uint8_t)((pay[81]));
        _b4276[6] = (uint8_t)((pay[82]));
        _b4276[7] = (uint8_t)((pay[83]));
        hex_of(_b4276, 8, _t7057); }
        strcpy(_t7058, _T10P350AM[off]);
        if (!((strcmp(_t7057, _t7058) == 0))) {
            return failf("T10P350A mtab");
        }
        for (long _i4277 = 0; _i4277 < _T10P350AC_N; _i4277++) {
            b = _T10P350AC[_i4277][0]; v = _T10P350AC[_i4277][1];
            if (((pay[b])) != (v)) {
                return failf("T10P350A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P350A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198158: T10P350C: 10x88B C10-1SIG-88-TAIL-M4 (0d000000 x10 DIFFERS-from-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((138555) <= (n) && (n) <= (138564)) {
        off = (((n) - (138555)));
        if ((paylen) != (88)) {
            return failf("T10P350C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P350C lencode");
        }
        { uint8_t _b4278[4];
        _b4278[0] = (uint8_t)((pay[84]));
        _b4278[1] = (uint8_t)((pay[85]));
        _b4278[2] = (uint8_t)((pay[86]));
        _b4278[3] = (uint8_t)((pay[87]));
        hex_of(_b4278, 4, _t7059); }
        strcpy(_t7060, _T10P350CM[off]);
        if (!((strcmp(_t7059, _t7060) == 0))) {
            return failf("T10P350C mtab");
        }
        for (long _i4279 = 0; _i4279 < _T10P350CC_N; _i4279++) {
            b = _T10P350CC[_i4279][0]; v = _T10P350CC[_i4279][1];
            if (((pay[b])) != (v)) {
                return failf("T10P350C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P350C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198173: T10P350Q: 4x16 88B-pay QUAD88-1SIG-QM9/R2-B5EDGE 1-sig 94000000 SAME-sig-as-PBA, m-tab b51-55,80-83 (QM9 staged P342Q) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const ae, b87 const d9; full-tail pairs (0,1,3),(2,3,3) rest 2) (raw lencode, b5=0x3a+(off>=59) + edge 138623->138624) */
    if ((138565) <= (n) && (n) <= (138628)) {
        off = (((n) - (138565)));
        if ((paylen) != (88)) {
            return failf("T10P350Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P350Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4280[9];
        _b4280[0] = (uint8_t)((pay[51]));
        _b4280[1] = (uint8_t)((pay[52]));
        _b4280[2] = (uint8_t)((pay[53]));
        _b4280[3] = (uint8_t)((pay[54]));
        _b4280[4] = (uint8_t)((pay[55]));
        _b4280[5] = (uint8_t)((pay[80]));
        _b4280[6] = (uint8_t)((pay[81]));
        _b4280[7] = (uint8_t)((pay[82]));
        _b4280[8] = (uint8_t)((pay[83]));
        hex_of(_b4280, 9, _t7061); }
        strcpy(_t7062, _T10P350M[m]);
        if (!((strcmp(_t7061, _t7062) == 0))) {
            return failf("T10P350Q mtab");
        }
        { uint8_t _b4281[2];
        _b4281[0] = (uint8_t)((pay[84]));
        _b4281[1] = (uint8_t)((pay[85]));
        hex_of(_b4281, 2, _t7063); }
        strcpy(_t7064, _T10P350QR[q]);
        if (!((strcmp(_t7063, _t7064) == 0))) {
            return failf("T10P350Q rtab");
        }
        for (long _i4282 = 0; _i4282 < _T10P350QC_N; _i4282++) {
            b = _T10P350QC[_i4282][0]; v = _T10P350QC[_i4282][1];
            if (((pay[b])) != (v)) {
                return failf("T10P350Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P350Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198194: T10P350R: 256x88B T88-ring SWAPPED (sig 4d090000), RM8 b6,7,9,10,76-79 by COL off&15 + RQ9 b51-55,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED), b0 const 4d, b84-87 const, b4=(0x0b+2off)&FF b5=0x3b+(off>=123)+(off>=251) */
    if ((138629) <= (n) && (n) <= (138884)) {
        off = (((n) - (138629)));
        if ((paylen) != (88)) {
            return failf("T10P350R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((59) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P350R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4283[8];
        _b4283[0] = (uint8_t)((pay[6]));
        _b4283[1] = (uint8_t)((pay[7]));
        _b4283[2] = (uint8_t)((pay[9]));
        _b4283[3] = (uint8_t)((pay[10]));
        _b4283[4] = (uint8_t)((pay[76]));
        _b4283[5] = (uint8_t)((pay[77]));
        _b4283[6] = (uint8_t)((pay[78]));
        _b4283[7] = (uint8_t)((pay[79]));
        hex_of(_b4283, 8, _t7065); }
        strcpy(_t7066, _T10P350RM[c]);
        if (!((strcmp(_t7065, _t7066) == 0))) {
            return failf("T10P350R mtab");
        }
        { uint8_t _b4284[9];
        _b4284[0] = (uint8_t)((pay[51]));
        _b4284[1] = (uint8_t)((pay[52]));
        _b4284[2] = (uint8_t)((pay[53]));
        _b4284[3] = (uint8_t)((pay[54]));
        _b4284[4] = (uint8_t)((pay[55]));
        _b4284[5] = (uint8_t)((pay[80]));
        _b4284[6] = (uint8_t)((pay[81]));
        _b4284[7] = (uint8_t)((pay[82]));
        _b4284[8] = (uint8_t)((pay[83]));
        hex_of(_b4284, 9, _t7067); }
        strcpy(_t7068, _T10P350RQ[r]);
        if (!((strcmp(_t7067, _t7068) == 0))) {
            return failf("T10P350R qtab");
        }
        for (long _i4285 = 0; _i4285 < _T10P350RC_N; _i4285++) {
            b = _T10P350RC[_i4285][0]; v = _T10P350RC[_i4285][1];
            if (((pay[b])) != (v)) {
                return failf("T10P350R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P350R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198214: T10P3510 singleton 84B (PB0, sig ae40e406 NEW-sig 1B-off vs P350PB0, 31/84 payload diff vs n138537 first-hand, NOT byte-equal) */
    if ((n) == (138885)) {
        hex_of(pay, paylen, _t7069);
        strcpy(_t7070, _T10P351S0);
        if ((paylen) != (84) || !((strcmp(_t7069, _t7070) == 0))) {
            return failf("T10P3510 const");
        }
        printf("CLOSED T10P3510 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198219: T10P3511 singleton 88B (fat PB1, sig 0d000000 NEW-sig, 69/88 payload diff vs n138538 first-hand, NOT byte-equal; sig SAME-as-own-C10, 79/88 diff vs n138903, NOT byte-equal) */
    if ((n) == (138886)) {
        hex_of(pay, paylen, _t7071);
        strcpy(_t7072, _T10P351S1);
        if ((paylen) != (88) || !((strcmp(_t7071, _t7072) == 0))) {
            return failf("T10P3511 const");
        }
        printf("CLOSED T10P3511 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198224: T10P351A: 16x88B 104B-PBA88 PLAIN-M6b13 (sig dc000000, b0 const dc), m-tab b13,14,80-83, raw lencode b4=(0x0f+2off)&FF b5 const 3d NO step NO edge */
    if ((138887) <= (n) && (n) <= (138902)) {
        off = (((n) - (138887)));
        if ((paylen) != (88)) {
            return failf("T10P351A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P351A lencode");
        }
        { uint8_t _b4286[6];
        _b4286[0] = (uint8_t)((pay[13]));
        _b4286[1] = (uint8_t)((pay[14]));
        _b4286[2] = (uint8_t)((pay[80]));
        _b4286[3] = (uint8_t)((pay[81]));
        _b4286[4] = (uint8_t)((pay[82]));
        _b4286[5] = (uint8_t)((pay[83]));
        hex_of(_b4286, 6, _t7073); }
        strcpy(_t7074, _T10P351AM[off]);
        if (!((strcmp(_t7073, _t7074) == 0))) {
            return failf("T10P351A mtab");
        }
        for (long _i4287 = 0; _i4287 < _T10P351AC_N; _i4287++) {
            b = _T10P351AC[_i4287][0]; v = _T10P351AC[_i4287][1];
            if (((pay[b])) != (v)) {
                return failf("T10P351A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P351A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198239: T10P351C: 10x88B C10-1SIG-88-TAIL-M4 (0d000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((138903) <= (n) && (n) <= (138912)) {
        off = (((n) - (138903)));
        if ((paylen) != (88)) {
            return failf("T10P351C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P351C lencode");
        }
        { uint8_t _b4288[4];
        _b4288[0] = (uint8_t)((pay[84]));
        _b4288[1] = (uint8_t)((pay[85]));
        _b4288[2] = (uint8_t)((pay[86]));
        _b4288[3] = (uint8_t)((pay[87]));
        hex_of(_b4288, 4, _t7075); }
        strcpy(_t7076, _T10P351CM[off]);
        if (!((strcmp(_t7075, _t7076) == 0))) {
            return failf("T10P351C mtab");
        }
        for (long _i4289 = 0; _i4289 < _T10P351CC_N; _i4289++) {
            b = _T10P351CC[_i4289][0]; v = _T10P351CC[_i4289][1];
            if (((pay[b])) != (v)) {
                return failf("T10P351C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P351C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198254: T10P351Q: 4x16 88B-pay QUAD88-1SIG-QM7/R3-NOEDGE 1-sig d2000000 DIFFERS-from-PBA-sig, m-tab b20,21,22,80-83 (QM7) + r3 b84,85,86 R3 4/4 UNPAIRED + NO frags (b87 const 6f; full-tail pairs (0,x,1),(1,2,3),(1,3,3),(2,3,3)) (raw lencode, b5 const 3d NO edge) */
    if ((138913) <= (n) && (n) <= (138976)) {
        off = (((n) - (138913)));
        if ((paylen) != (88)) {
            return failf("T10P351Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P351Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4290[7];
        _b4290[0] = (uint8_t)((pay[20]));
        _b4290[1] = (uint8_t)((pay[21]));
        _b4290[2] = (uint8_t)((pay[22]));
        _b4290[3] = (uint8_t)((pay[80]));
        _b4290[4] = (uint8_t)((pay[81]));
        _b4290[5] = (uint8_t)((pay[82]));
        _b4290[6] = (uint8_t)((pay[83]));
        hex_of(_b4290, 7, _t7077); }
        strcpy(_t7078, _T10P351M[m]);
        if (!((strcmp(_t7077, _t7078) == 0))) {
            return failf("T10P351Q mtab");
        }
        { uint8_t _b4291[3];
        _b4291[0] = (uint8_t)((pay[84]));
        _b4291[1] = (uint8_t)((pay[85]));
        _b4291[2] = (uint8_t)((pay[86]));
        hex_of(_b4291, 3, _t7079); }
        strcpy(_t7080, _T10P351QR[q]);
        if (!((strcmp(_t7079, _t7080) == 0))) {
            return failf("T10P351Q rtab");
        }
        for (long _i4292 = 0; _i4292 < _T10P351QC_N; _i4292++) {
            b = _T10P351QC[_i4292][0]; v = _T10P351QC[_i4292][1];
            if (((pay[b])) != (v)) {
                return failf("T10P351Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P351Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198274: T10P351R: 256x88B T88-ring SWAPPED (sig 270d0000), RM7 b28,29,30,76-79 by COL off&15 + RQ7 b20,21,22,80-83 by ROW off>>4 (positions staged P343; SWAPPED tails b80-83 row / b76-79 col, UNPAIRED), b0 const 27, b84-87 const, b4=(0xc3+2off)&FF b5=0x3d+(off>=31)+(off>=159) */
    if ((138977) <= (n) && (n) <= (139232)) {
        off = (((n) - (138977)));
        if ((paylen) != (88)) {
            return failf("T10P351R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((61) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P351R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4293[7];
        _b4293[0] = (uint8_t)((pay[28]));
        _b4293[1] = (uint8_t)((pay[29]));
        _b4293[2] = (uint8_t)((pay[30]));
        _b4293[3] = (uint8_t)((pay[76]));
        _b4293[4] = (uint8_t)((pay[77]));
        _b4293[5] = (uint8_t)((pay[78]));
        _b4293[6] = (uint8_t)((pay[79]));
        hex_of(_b4293, 7, _t7081); }
        strcpy(_t7082, _T10P351RM[c]);
        if (!((strcmp(_t7081, _t7082) == 0))) {
            return failf("T10P351R mtab");
        }
        { uint8_t _b4294[7];
        _b4294[0] = (uint8_t)((pay[20]));
        _b4294[1] = (uint8_t)((pay[21]));
        _b4294[2] = (uint8_t)((pay[22]));
        _b4294[3] = (uint8_t)((pay[80]));
        _b4294[4] = (uint8_t)((pay[81]));
        _b4294[5] = (uint8_t)((pay[82]));
        _b4294[6] = (uint8_t)((pay[83]));
        hex_of(_b4294, 7, _t7083); }
        strcpy(_t7084, _T10P351RQ[r]);
        if (!((strcmp(_t7083, _t7084) == 0))) {
            return failf("T10P351R qtab");
        }
        for (long _i4295 = 0; _i4295 < _T10P351RC_N; _i4295++) {
            b = _T10P351RC[_i4295][0]; v = _T10P351RC[_i4295][1];
            if (((pay[b])) != (v)) {
                return failf("T10P351R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P351R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198293: T10P3520 singleton 84B (PB0, sig ae40e406 SAME-as-P351PB0, 31/84 payload diff vs n138885 first-hand, NOT byte-equal) */
    if ((n) == (139233)) {
        hex_of(pay, paylen, _t7085);
        strcpy(_t7086, _T10P352S0);
        if ((paylen) != (84) || !((strcmp(_t7085, _t7086) == 0))) {
            return failf("T10P3520 const");
        }
        printf("CLOSED T10P3520 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198298: T10P3521 singleton 88B (fat PB1, sig 0d000000 SAME-as-P351PB1, 80/88 payload diff vs n138886 first-hand, NOT byte-equal; sig SAME-as-own-C10, 29/88 diff vs n139251, NOT byte-equal) */
    if ((n) == (139234)) {
        hex_of(pay, paylen, _t7087);
        strcpy(_t7088, _T10P352S1);
        if ((paylen) != (88) || !((strcmp(_t7087, _t7088) == 0))) {
            return failf("T10P3521 const");
        }
        printf("CLOSED T10P3521 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198303: T10P352A: 16x88B 104B-PBA88 PLAIN-M8b29 (sig b2000000, b0 const b2), m-tab b29,30,34,35,80-83, raw lencode b4=(0xc7+2off)&FF b5 const 3f NO step NO edge */
    if ((139235) <= (n) && (n) <= (139250)) {
        off = (((n) - (139235)));
        if ((paylen) != (88)) {
            return failf("T10P352A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P352A lencode");
        }
        { uint8_t _b4296[8];
        _b4296[0] = (uint8_t)((pay[29]));
        _b4296[1] = (uint8_t)((pay[30]));
        _b4296[2] = (uint8_t)((pay[34]));
        _b4296[3] = (uint8_t)((pay[35]));
        _b4296[4] = (uint8_t)((pay[80]));
        _b4296[5] = (uint8_t)((pay[81]));
        _b4296[6] = (uint8_t)((pay[82]));
        _b4296[7] = (uint8_t)((pay[83]));
        hex_of(_b4296, 8, _t7089); }
        strcpy(_t7090, _T10P352AM[off]);
        if (!((strcmp(_t7089, _t7090) == 0))) {
            return failf("T10P352A mtab");
        }
        for (long _i4297 = 0; _i4297 < _T10P352AC_N; _i4297++) {
            b = _T10P352AC[_i4297][0]; v = _T10P352AC[_i4297][1];
            if (((pay[b])) != (v)) {
                return failf("T10P352A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P352A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198318: T10P352C: 10x88B C10-1SIG-88-TAIL-M4 (0d000000 x10 SAME-as-PB1-sig, pay88), m-tab b84-87, b5 const (raw lencode) */
    if ((139251) <= (n) && (n) <= (139260)) {
        off = (((n) - (139251)));
        if ((paylen) != (88)) {
            return failf("T10P352C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P352C lencode");
        }
        { uint8_t _b4298[4];
        _b4298[0] = (uint8_t)((pay[84]));
        _b4298[1] = (uint8_t)((pay[85]));
        _b4298[2] = (uint8_t)((pay[86]));
        _b4298[3] = (uint8_t)((pay[87]));
        hex_of(_b4298, 4, _t7091); }
        strcpy(_t7092, _T10P352CM[off]);
        if (!((strcmp(_t7091, _t7092) == 0))) {
            return failf("T10P352C mtab");
        }
        for (long _i4299 = 0; _i4299 < _T10P352CC_N; _i4299++) {
            b = _T10P352CC[_i4299][0]; v = _T10P352CC[_i4299][1];
            if (((pay[b])) != (v)) {
                return failf("T10P352C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P352C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198333: T10P352Q: 4x16 88B-pay QUAD88-1SIG-QM8/R1-B5EDGE 1-sig 9d000000 DIFFERS-from-PBA-sig, m-tab b40-43,80-83 (QM8 staged P344) + r1 b84 R1 4/4 UNPAIRED + NO frags (tails TRUE 3B 2f3fd0 ALL pairs, b85-87 const quad-wide) (raw lencode, b5=0x3f+(off>=3) + edge 139263->139264) */
    if ((139261) <= (n) && (n) <= (139324)) {
        off = (((n) - (139261)));
        if ((paylen) != (88)) {
            return failf("T10P352Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P352Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4300[8];
        _b4300[0] = (uint8_t)((pay[40]));
        _b4300[1] = (uint8_t)((pay[41]));
        _b4300[2] = (uint8_t)((pay[42]));
        _b4300[3] = (uint8_t)((pay[43]));
        _b4300[4] = (uint8_t)((pay[80]));
        _b4300[5] = (uint8_t)((pay[81]));
        _b4300[6] = (uint8_t)((pay[82]));
        _b4300[7] = (uint8_t)((pay[83]));
        hex_of(_b4300, 8, _t7093); }
        strcpy(_t7094, _T10P352M[m]);
        if (!((strcmp(_t7093, _t7094) == 0))) {
            return failf("T10P352Q mtab");
        }
        { uint8_t _b4301[1];
        _b4301[0] = (uint8_t)((pay[84]));
        hex_of(_b4301, 1, _t7095); }
        strcpy(_t7096, _T10P352QR[q]);
        if (!((strcmp(_t7095, _t7096) == 0))) {
            return failf("T10P352Q rtab");
        }
        for (long _i4302 = 0; _i4302 < _T10P352QC_N; _i4302++) {
            b = _T10P352QC[_i4302][0]; v = _T10P352QC[_i4302][1];
            if (((pay[b])) != (v)) {
                return failf("T10P352Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P352Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198352: T10P352R: 256x88B T88-ring STANDARD-split (sig 9d0d0000), TM9 b30,31,39,46,47,80-83 by COL off&15 + TR8 b40-43,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 9d, b84-87 const, b4=(0x7b+2off)&FF b5=0x40+(off>=67)+(off>=195) */
    if ((139325) <= (n) && (n) <= (139580)) {
        off = (((n) - (139325)));
        if ((paylen) != (88)) {
            return failf("T10P352R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((64) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P352R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4303[9];
        _b4303[0] = (uint8_t)((pay[30]));
        _b4303[1] = (uint8_t)((pay[31]));
        _b4303[2] = (uint8_t)((pay[39]));
        _b4303[3] = (uint8_t)((pay[46]));
        _b4303[4] = (uint8_t)((pay[47]));
        _b4303[5] = (uint8_t)((pay[80]));
        _b4303[6] = (uint8_t)((pay[81]));
        _b4303[7] = (uint8_t)((pay[82]));
        _b4303[8] = (uint8_t)((pay[83]));
        hex_of(_b4303, 9, _t7097); }
        strcpy(_t7098, _T10P352RM[c]);
        if (!((strcmp(_t7097, _t7098) == 0))) {
            return failf("T10P352R mtab");
        }
        { uint8_t _b4304[8];
        _b4304[0] = (uint8_t)((pay[40]));
        _b4304[1] = (uint8_t)((pay[41]));
        _b4304[2] = (uint8_t)((pay[42]));
        _b4304[3] = (uint8_t)((pay[43]));
        _b4304[4] = (uint8_t)((pay[76]));
        _b4304[5] = (uint8_t)((pay[77]));
        _b4304[6] = (uint8_t)((pay[78]));
        _b4304[7] = (uint8_t)((pay[79]));
        hex_of(_b4304, 8, _t7099); }
        strcpy(_t7100, _T10P352RQ[r]);
        if (!((strcmp(_t7099, _t7100) == 0))) {
            return failf("T10P352R qtab");
        }
        for (long _i4305 = 0; _i4305 < _T10P352RC_N; _i4305++) {
            b = _T10P352RC[_i4305][0]; v = _T10P352RC[_i4305][1];
            if (((pay[b])) != (v)) {
                return failf("T10P352R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P352R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198372: T10P3530 singleton 84B (PB0, sig ede93f07 NEW-sig, 34/84 payload diff vs n139233 first-hand, NOT byte-equal) */
    if ((n) == (139581)) {
        hex_of(pay, paylen, _t7101);
        strcpy(_t7102, _T10P353S0);
        if ((paylen) != (84) || !((strcmp(_t7101, _t7102) == 0))) {
            return failf("T10P3530 const");
        }
        printf("CLOSED T10P3530 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198377: T10P3531 singleton 88B (fat PB1, sig 0d000000 SAME-as-P352PB1, 57/88 payload diff vs n139234 first-hand, NOT byte-equal; sig SAME-as-own-C10, 41/88 diff vs n139599, NOT byte-equal) */
    if ((n) == (139582)) {
        hex_of(pay, paylen, _t7103);
        strcpy(_t7104, _T10P353S1);
        if ((paylen) != (88) || !((strcmp(_t7103, _t7104) == 0))) {
            return failf("T10P3531 const");
        }
        printf("CLOSED T10P3531 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198382: T10P353A: 16x88B 104B-PBA88 PLAIN-M8b52 (sig 9d000000, b0 const 9d), m-tab b52-55,80-83, raw lencode b4=(0x7f+2off)&FF b5 const 42 NO step NO edge */
    if ((139583) <= (n) && (n) <= (139598)) {
        off = (((n) - (139583)));
        if ((paylen) != (88)) {
            return failf("T10P353A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P353A lencode");
        }
        { uint8_t _b4306[8];
        _b4306[0] = (uint8_t)((pay[52]));
        _b4306[1] = (uint8_t)((pay[53]));
        _b4306[2] = (uint8_t)((pay[54]));
        _b4306[3] = (uint8_t)((pay[55]));
        _b4306[4] = (uint8_t)((pay[80]));
        _b4306[5] = (uint8_t)((pay[81]));
        _b4306[6] = (uint8_t)((pay[82]));
        _b4306[7] = (uint8_t)((pay[83]));
        hex_of(_b4306, 8, _t7105); }
        strcpy(_t7106, _T10P353AM[off]);
        if (!((strcmp(_t7105, _t7106) == 0))) {
            return failf("T10P353A mtab");
        }
        for (long _i4307 = 0; _i4307 < _T10P353AC_N; _i4307++) {
            b = _T10P353AC[_i4307][0]; v = _T10P353AC[_i4307][1];
            if (((pay[b])) != (v)) {
                return failf("T10P353A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P353A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198397: T10P353C: 10x88B C10-1SIG-88-M5b52 (0d000000 x10 SAME-as-PB1-sig, pay88), m-tab b52,84-87 (b52 2-valued mid-body M), b5 const (raw lencode) */
    if ((139599) <= (n) && (n) <= (139608)) {
        off = (((n) - (139599)));
        if ((paylen) != (88)) {
            return failf("T10P353C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P353C lencode");
        }
        { uint8_t _b4308[5];
        _b4308[0] = (uint8_t)((pay[52]));
        _b4308[1] = (uint8_t)((pay[84]));
        _b4308[2] = (uint8_t)((pay[85]));
        _b4308[3] = (uint8_t)((pay[86]));
        _b4308[4] = (uint8_t)((pay[87]));
        hex_of(_b4308, 5, _t7107); }
        strcpy(_t7108, _T10P353CM[off]);
        if (!((strcmp(_t7107, _t7108) == 0))) {
            return failf("T10P353C mtab");
        }
        for (long _i4309 = 0; _i4309 < _T10P353CC_N; _i4309++) {
            b = _T10P353CC[_i4309][0]; v = _T10P353CC[_i4309][1];
            if (((pay[b])) != (v)) {
                return failf("T10P353C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P353C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198412: T10P353Q: 4x16 88B-pay QUAD88-1SIG-QM8/R3-B5EDGE 1-sig dd000000 DIFFERS-from-PBA-sig, m-tab b6-9,80-83 (QM8) + r3 b84,85,86 R3 4/4 UNPAIRED + NO frags (b87 const a8; full-tail pairs (0,x,1),(1,2,3),(1,3,2),(2,3,2)) (raw lencode, b5=0x42+(off>=39) + edge 139647->139648) */
    if ((139609) <= (n) && (n) <= (139672)) {
        off = (((n) - (139609)));
        if ((paylen) != (88)) {
            return failf("T10P353Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P353Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4310[8];
        _b4310[0] = (uint8_t)((pay[6]));
        _b4310[1] = (uint8_t)((pay[7]));
        _b4310[2] = (uint8_t)((pay[8]));
        _b4310[3] = (uint8_t)((pay[9]));
        _b4310[4] = (uint8_t)((pay[80]));
        _b4310[5] = (uint8_t)((pay[81]));
        _b4310[6] = (uint8_t)((pay[82]));
        _b4310[7] = (uint8_t)((pay[83]));
        hex_of(_b4310, 8, _t7109); }
        strcpy(_t7110, _T10P353M[m]);
        if (!((strcmp(_t7109, _t7110) == 0))) {
            return failf("T10P353Q mtab");
        }
        { uint8_t _b4311[3];
        _b4311[0] = (uint8_t)((pay[84]));
        _b4311[1] = (uint8_t)((pay[85]));
        _b4311[2] = (uint8_t)((pay[86]));
        hex_of(_b4311, 3, _t7111); }
        strcpy(_t7112, _T10P353QR[q]);
        if (!((strcmp(_t7111, _t7112) == 0))) {
            return failf("T10P353Q rtab");
        }
        for (long _i4312 = 0; _i4312 < _T10P353QC_N; _i4312++) {
            b = _T10P353QC[_i4312][0]; v = _T10P353QC[_i4312][1];
            if (((pay[b])) != (v)) {
                return failf("T10P353Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P353Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198432: T10P353R: 256x88B T88-ring STANDARD-split (sig b50d0000), TM7 b13,15,16,80-83 by COL off&15 + TR8 b6-9,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; b14 const gap), b0 const b5, b84-87 const, b4=(0x33+2off)&FF b5=0x43+(off>=103)+(off>=231) */
    if ((139673) <= (n) && (n) <= (139928)) {
        off = (((n) - (139673)));
        if ((paylen) != (88)) {
            return failf("T10P353R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((67) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P353R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4313[7];
        _b4313[0] = (uint8_t)((pay[13]));
        _b4313[1] = (uint8_t)((pay[15]));
        _b4313[2] = (uint8_t)((pay[16]));
        _b4313[3] = (uint8_t)((pay[80]));
        _b4313[4] = (uint8_t)((pay[81]));
        _b4313[5] = (uint8_t)((pay[82]));
        _b4313[6] = (uint8_t)((pay[83]));
        hex_of(_b4313, 7, _t7113); }
        strcpy(_t7114, _T10P353RM[c]);
        if (!((strcmp(_t7113, _t7114) == 0))) {
            return failf("T10P353R mtab");
        }
        { uint8_t _b4314[8];
        _b4314[0] = (uint8_t)((pay[6]));
        _b4314[1] = (uint8_t)((pay[7]));
        _b4314[2] = (uint8_t)((pay[8]));
        _b4314[3] = (uint8_t)((pay[9]));
        _b4314[4] = (uint8_t)((pay[76]));
        _b4314[5] = (uint8_t)((pay[77]));
        _b4314[6] = (uint8_t)((pay[78]));
        _b4314[7] = (uint8_t)((pay[79]));
        hex_of(_b4314, 8, _t7115); }
        strcpy(_t7116, _T10P353RQ[r]);
        if (!((strcmp(_t7115, _t7116) == 0))) {
            return failf("T10P353R qtab");
        }
        for (long _i4315 = 0; _i4315 < _T10P353RC_N; _i4315++) {
            b = _T10P353RC[_i4315][0]; v = _T10P353RC[_i4315][1];
            if (((pay[b])) != (v)) {
                return failf("T10P353R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P353R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198451: T10P3540 singleton 84B (PB0, sig ede93f07 SAME-as-P353PB0, 33/84 payload diff vs n139581 first-hand, NOT byte-equal) */
    if ((n) == (139929)) {
        hex_of(pay, paylen, _t7117);
        strcpy(_t7118, _T10P354S0);
        if ((paylen) != (84) || !((strcmp(_t7117, _t7118) == 0))) {
            return failf("T10P3540 const");
        }
        printf("CLOSED T10P3540 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198456: T10P3541 singleton 88B (fat PB1, sig 0e000000 NEW-sig, 60/88 payload diff vs n139582 first-hand, NOT byte-equal; sig SAME-as-own-C10, 29/88 diff vs n139947, NOT byte-equal) */
    if ((n) == (139930)) {
        hex_of(pay, paylen, _t7119);
        strcpy(_t7120, _T10P354S1);
        if ((paylen) != (88) || !((strcmp(_t7119, _t7120) == 0))) {
            return failf("T10P3541 const");
        }
        printf("CLOSED T10P3541 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198461: T10P354A: 16x88B 104B-PBA88 PLAIN-M6b20 (sig e3000000, b0 const e3), m-tab b20,21,80-83, raw lencode b4=(0x37+2off)&FF b5 const 45 NO step NO edge */
    if ((139931) <= (n) && (n) <= (139946)) {
        off = (((n) - (139931)));
        if ((paylen) != (88)) {
            return failf("T10P354A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P354A lencode");
        }
        { uint8_t _b4316[6];
        _b4316[0] = (uint8_t)((pay[20]));
        _b4316[1] = (uint8_t)((pay[21]));
        _b4316[2] = (uint8_t)((pay[80]));
        _b4316[3] = (uint8_t)((pay[81]));
        _b4316[4] = (uint8_t)((pay[82]));
        _b4316[5] = (uint8_t)((pay[83]));
        hex_of(_b4316, 6, _t7121); }
        strcpy(_t7122, _T10P354AM[off]);
        if (!((strcmp(_t7121, _t7122) == 0))) {
            return failf("T10P354A mtab");
        }
        for (long _i4317 = 0; _i4317 < _T10P354AC_N; _i4317++) {
            b = _T10P354AC[_i4317][0]; v = _T10P354AC[_i4317][1];
            if (((pay[b])) != (v)) {
                return failf("T10P354A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P354A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198476: T10P354C: 10x88B C10-1SIG-88-M5b22 (0e000000 x10 SAME-as-PB1-sig, pay88), m-tab b22,84-87 (b22 2-valued mid-body M), b5 const (raw lencode) */
    if ((139947) <= (n) && (n) <= (139956)) {
        off = (((n) - (139947)));
        if ((paylen) != (88)) {
            return failf("T10P354C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P354C lencode");
        }
        { uint8_t _b4318[5];
        _b4318[0] = (uint8_t)((pay[22]));
        _b4318[1] = (uint8_t)((pay[84]));
        _b4318[2] = (uint8_t)((pay[85]));
        _b4318[3] = (uint8_t)((pay[86]));
        _b4318[4] = (uint8_t)((pay[87]));
        hex_of(_b4318, 5, _t7123); }
        strcpy(_t7124, _T10P354CM[off]);
        if (!((strcmp(_t7123, _t7124) == 0))) {
            return failf("T10P354C mtab");
        }
        for (long _i4319 = 0; _i4319 < _T10P354CC_N; _i4319++) {
            b = _T10P354CC[_i4319][0]; v = _T10P354CC[_i4319][1];
            if (((pay[b])) != (v)) {
                return failf("T10P354C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P354C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198491: T10P354Q: 4x16 88B-pay QUAD88-1SIG-QM7/R2-NOEDGE 1-sig e3000000 SAME-sig-as-PBA, m-tab b28,29,30,80-83 (QM7) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const da, b87 const 09; full-tail pairs (0,1,3),(2,3,3) rest 2) (raw lencode, b5 const 45 NO edge) */
    if ((139957) <= (n) && (n) <= (140020)) {
        off = (((n) - (139957)));
        if ((paylen) != (88)) {
            return failf("T10P354Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P354Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4320[7];
        _b4320[0] = (uint8_t)((pay[28]));
        _b4320[1] = (uint8_t)((pay[29]));
        _b4320[2] = (uint8_t)((pay[30]));
        _b4320[3] = (uint8_t)((pay[80]));
        _b4320[4] = (uint8_t)((pay[81]));
        _b4320[5] = (uint8_t)((pay[82]));
        _b4320[6] = (uint8_t)((pay[83]));
        hex_of(_b4320, 7, _t7125); }
        strcpy(_t7126, _T10P354M[m]);
        if (!((strcmp(_t7125, _t7126) == 0))) {
            return failf("T10P354Q mtab");
        }
        { uint8_t _b4321[2];
        _b4321[0] = (uint8_t)((pay[84]));
        _b4321[1] = (uint8_t)((pay[85]));
        hex_of(_b4321, 2, _t7127); }
        strcpy(_t7128, _T10P354QR[q]);
        if (!((strcmp(_t7127, _t7128) == 0))) {
            return failf("T10P354Q rtab");
        }
        for (long _i4322 = 0; _i4322 < _T10P354QC_N; _i4322++) {
            b = _T10P354QC[_i4322][0]; v = _T10P354QC[_i4322][1];
            if (((pay[b])) != (v)) {
                return failf("T10P354Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P354Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198511: T10P354R: 256x88B T88-2SIG ring COL-SPLIT (b0=14 iff col<10 else 15; 160+96), TM9 b0,19,27,34,35,80-83 by COL off&15 + TR7 b28,29,30,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b1 const 0f, b84-87 const, b4=(0xeb+2off)&FF b5=0x45+(off>=11)+(off>=139) */
    if ((140021) <= (n) && (n) <= (140276)) {
        off = (((n) - (140021)));
        if ((paylen) != (88)) {
            return failf("T10P354R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((69) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P354R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        if (((pay[0])) != ((((c) < (10)) ? (20) : (21)))) {
            return failf("T10P354R colsplit");
        }
        { uint8_t _b4323[9];
        _b4323[0] = (uint8_t)((pay[0]));
        _b4323[1] = (uint8_t)((pay[19]));
        _b4323[2] = (uint8_t)((pay[27]));
        _b4323[3] = (uint8_t)((pay[34]));
        _b4323[4] = (uint8_t)((pay[35]));
        _b4323[5] = (uint8_t)((pay[80]));
        _b4323[6] = (uint8_t)((pay[81]));
        _b4323[7] = (uint8_t)((pay[82]));
        _b4323[8] = (uint8_t)((pay[83]));
        hex_of(_b4323, 9, _t7129); }
        strcpy(_t7130, _T10P354RM[c]);
        if (!((strcmp(_t7129, _t7130) == 0))) {
            return failf("T10P354R mtab");
        }
        { uint8_t _b4324[7];
        _b4324[0] = (uint8_t)((pay[28]));
        _b4324[1] = (uint8_t)((pay[29]));
        _b4324[2] = (uint8_t)((pay[30]));
        _b4324[3] = (uint8_t)((pay[76]));
        _b4324[4] = (uint8_t)((pay[77]));
        _b4324[5] = (uint8_t)((pay[78]));
        _b4324[6] = (uint8_t)((pay[79]));
        hex_of(_b4324, 7, _t7131); }
        strcpy(_t7132, _T10P354RQ[r]);
        if (!((strcmp(_t7131, _t7132) == 0))) {
            return failf("T10P354R qtab");
        }
        for (long _i4325 = 0; _i4325 < _T10P354RC_N; _i4325++) {
            b = _T10P354RC[_i4325][0]; v = _T10P354RC[_i4325][1];
            if (((pay[b])) != (v)) {
                return failf("T10P354R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P354R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198532: T10P3550 singleton 84B (PB0, sig aefa6007 NEW-sig, 31/84 payload diff vs n139929 first-hand, NOT byte-equal) */
    if ((n) == (140277)) {
        hex_of(pay, paylen, _t7133);
        strcpy(_t7134, _T10P355S0);
        if ((paylen) != (84) || !((strcmp(_t7133, _t7134) == 0))) {
            return failf("T10P3550 const");
        }
        printf("CLOSED T10P3550 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198537: T10P3551 singleton 88B (fat PB1, sig 0f000000 NEW-sig, 51/88 payload diff vs n139930 first-hand, NOT byte-equal; sig SAME-as-own-C10, 27/88 diff vs n140295, NOT byte-equal) */
    if ((n) == (140278)) {
        hex_of(pay, paylen, _t7135);
        strcpy(_t7136, _T10P355S1);
        if ((paylen) != (88) || !((strcmp(_t7135, _t7136) == 0))) {
            return failf("T10P3551 const");
        }
        printf("CLOSED T10P3551 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198542: T10P355A: 16x88B 104B-PBA88 PLAIN-M8b40 (sig f5000000, b0 const f5; positions staged P347), m-tab b40-43,80-83, raw lencode b4=(0xef+2off)&FF b5=0x47+(off>=9) + edge 140287->140288 */
    if ((140279) <= (n) && (n) <= (140294)) {
        off = (((n) - (140279)));
        if ((paylen) != (88)) {
            return failf("T10P355A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P355A lencode");
        }
        { uint8_t _b4326[8];
        _b4326[0] = (uint8_t)((pay[40]));
        _b4326[1] = (uint8_t)((pay[41]));
        _b4326[2] = (uint8_t)((pay[42]));
        _b4326[3] = (uint8_t)((pay[43]));
        _b4326[4] = (uint8_t)((pay[80]));
        _b4326[5] = (uint8_t)((pay[81]));
        _b4326[6] = (uint8_t)((pay[82]));
        _b4326[7] = (uint8_t)((pay[83]));
        hex_of(_b4326, 8, _t7137); }
        strcpy(_t7138, _T10P355AM[off]);
        if (!((strcmp(_t7137, _t7138) == 0))) {
            return failf("T10P355A mtab");
        }
        for (long _i4327 = 0; _i4327 < _T10P355AC_N; _i4327++) {
            b = _T10P355AC[_i4327][0]; v = _T10P355AC[_i4327][1];
            if (((pay[b])) != (v)) {
                return failf("T10P355A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P355A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198557: T10P355C: 10x88B C10-1SIG-88-TAIL-M3 (0f000000 x10 SAME-as-PB1-sig, pay88; positions staged P349), m-tab b84-86, b87 const, b5 const (raw lencode) */
    if ((140295) <= (n) && (n) <= (140304)) {
        off = (((n) - (140295)));
        if ((paylen) != (88)) {
            return failf("T10P355C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P355C lencode");
        }
        { uint8_t _b4328[3];
        _b4328[0] = (uint8_t)((pay[84]));
        _b4328[1] = (uint8_t)((pay[85]));
        _b4328[2] = (uint8_t)((pay[86]));
        hex_of(_b4328, 3, _t7139); }
        strcpy(_t7140, _T10P355CM[off]);
        if (!((strcmp(_t7139, _t7140) == 0))) {
            return failf("T10P355C mtab");
        }
        for (long _i4329 = 0; _i4329 < _T10P355CC_N; _i4329++) {
            b = _T10P355CC[_i4329][0]; v = _T10P355CC[_i4329][1];
            if (((pay[b])) != (v)) {
                return failf("T10P355C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P355C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198572: T10P355Q: 4x16 88B-pay QUAD88-1SIG-QM8/R2-NOEDGE 1-sig f5000000 SAME-sig-as-PBA, m-tab b38,39,46,47,80-83 (QM8) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const 59, b87 const 41; full-tail pairs (0,1,3),(2,3,3) rest 2) (raw lencode, b5 const 48 NO edge) */
    if ((140305) <= (n) && (n) <= (140368)) {
        off = (((n) - (140305)));
        if ((paylen) != (88)) {
            return failf("T10P355Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P355Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4330[8];
        _b4330[0] = (uint8_t)((pay[38]));
        _b4330[1] = (uint8_t)((pay[39]));
        _b4330[2] = (uint8_t)((pay[46]));
        _b4330[3] = (uint8_t)((pay[47]));
        _b4330[4] = (uint8_t)((pay[80]));
        _b4330[5] = (uint8_t)((pay[81]));
        _b4330[6] = (uint8_t)((pay[82]));
        _b4330[7] = (uint8_t)((pay[83]));
        hex_of(_b4330, 8, _t7141); }
        strcpy(_t7142, _T10P355M[m]);
        if (!((strcmp(_t7141, _t7142) == 0))) {
            return failf("T10P355Q mtab");
        }
        { uint8_t _b4331[2];
        _b4331[0] = (uint8_t)((pay[84]));
        _b4331[1] = (uint8_t)((pay[85]));
        hex_of(_b4331, 2, _t7143); }
        strcpy(_t7144, _T10P355QR[q]);
        if (!((strcmp(_t7143, _t7144) == 0))) {
            return failf("T10P355Q rtab");
        }
        for (long _i4332 = 0; _i4332 < _T10P355QC_N; _i4332++) {
            b = _T10P355QC[_i4332][0]; v = _T10P355QC[_i4332][1];
            if (((pay[b])) != (v)) {
                return failf("T10P355Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P355Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198592: T10P355R: 256x88B T88-ring STANDARD-split (sig 750b0000), TM8 b52-55,80-83 by COL off&15 + TR8 b40,41,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b0 const 75, b84-87 const, b4=(0xa3+2off)&FF b5=0x48+(off>=47)+(off>=175) */
    if ((140369) <= (n) && (n) <= (140624)) {
        off = (((n) - (140369)));
        if ((paylen) != (88)) {
            return failf("T10P355R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((72) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P355R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4333[8];
        _b4333[0] = (uint8_t)((pay[52]));
        _b4333[1] = (uint8_t)((pay[53]));
        _b4333[2] = (uint8_t)((pay[54]));
        _b4333[3] = (uint8_t)((pay[55]));
        _b4333[4] = (uint8_t)((pay[80]));
        _b4333[5] = (uint8_t)((pay[81]));
        _b4333[6] = (uint8_t)((pay[82]));
        _b4333[7] = (uint8_t)((pay[83]));
        hex_of(_b4333, 8, _t7145); }
        strcpy(_t7146, _T10P355RM[c]);
        if (!((strcmp(_t7145, _t7146) == 0))) {
            return failf("T10P355R mtab");
        }
        { uint8_t _b4334[8];
        _b4334[0] = (uint8_t)((pay[40]));
        _b4334[1] = (uint8_t)((pay[41]));
        _b4334[2] = (uint8_t)((pay[46]));
        _b4334[3] = (uint8_t)((pay[47]));
        _b4334[4] = (uint8_t)((pay[76]));
        _b4334[5] = (uint8_t)((pay[77]));
        _b4334[6] = (uint8_t)((pay[78]));
        _b4334[7] = (uint8_t)((pay[79]));
        hex_of(_b4334, 8, _t7147); }
        strcpy(_t7148, _T10P355RQ[r]);
        if (!((strcmp(_t7147, _t7148) == 0))) {
            return failf("T10P355R qtab");
        }
        for (long _i4335 = 0; _i4335 < _T10P355RC_N; _i4335++) {
            b = _T10P355RC[_i4335][0]; v = _T10P355RC[_i4335][1];
            if (((pay[b])) != (v)) {
                return failf("T10P355R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P355R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198611: T10P3560 singleton 84B (PB0, sig aefa600f NEW-sig 1B-off vs n140277, 36/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (140625)) {
        hex_of(pay, paylen, _t7149);
        strcpy(_t7150, _T10P356S0);
        if ((paylen) != (84) || !((strcmp(_t7149, _t7150) == 0))) {
            return failf("T10P3560 const");
        }
        printf("CLOSED T10P3560 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198616: T10P3561 singleton 88B (fat PB1, sig 1c000000 NEW-sig, 50/88 payload diff vs n140278 first-hand, NOT byte-equal; differs vs own PB0 AND own C10-sig) */
    if ((n) == (140626)) {
        hex_of(pay, paylen, _t7151);
        strcpy(_t7152, _T10P356S1);
        if ((paylen) != (88) || !((strcmp(_t7151, _t7152) == 0))) {
            return failf("T10P3561 const");
        }
        printf("CLOSED T10P3561 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198621: T10P356A: 16x88B 104B-PBA88 PLAIN-M7b6 (sig c5010000, b0 const c5, b5 CONST 4a NO step NO edge; positions FIRST this lane), m-tab b6,7,9,80-83, raw lencode b4=(0xa7+2off)&FF */
    if ((140627) <= (n) && (n) <= (140642)) {
        off = (((n) - (140627)));
        if ((paylen) != (88)) {
            return failf("T10P356A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P356A lencode");
        }
        { uint8_t _b4336[7];
        _b4336[0] = (uint8_t)((pay[6]));
        _b4336[1] = (uint8_t)((pay[7]));
        _b4336[2] = (uint8_t)((pay[9]));
        _b4336[3] = (uint8_t)((pay[80]));
        _b4336[4] = (uint8_t)((pay[81]));
        _b4336[5] = (uint8_t)((pay[82]));
        _b4336[6] = (uint8_t)((pay[83]));
        hex_of(_b4336, 7, _t7153); }
        strcpy(_t7154, _T10P356AM[off]);
        if (!((strcmp(_t7153, _t7154) == 0))) {
            return failf("T10P356A mtab");
        }
        for (long _i4337 = 0; _i4337 < _T10P356AC_N; _i4337++) {
            b = _T10P356AC[_i4337][0]; v = _T10P356AC[_i4337][1];
            if (((pay[b])) != (v)) {
                return failf("T10P356A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P356A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198636: T10P356C: 10x88B C10-1SIG-88-TAIL-M2 (1a000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P333/P335), m-tab b84,85, b86,87 const, b5 const (raw lencode) */
    if ((140643) <= (n) && (n) <= (140652)) {
        off = (((n) - (140643)));
        if ((paylen) != (88)) {
            return failf("T10P356C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P356C lencode");
        }
        { uint8_t _b4338[2];
        _b4338[0] = (uint8_t)((pay[84]));
        _b4338[1] = (uint8_t)((pay[85]));
        hex_of(_b4338, 2, _t7155); }
        strcpy(_t7156, _T10P356CM[off]);
        if (!((strcmp(_t7155, _t7156) == 0))) {
            return failf("T10P356C mtab");
        }
        for (long _i4339 = 0; _i4339 < _T10P356CC_N; _i4339++) {
            b = _T10P356CC[_i4339][0]; v = _T10P356CC[_i4339][1];
            if (((pay[b])) != (v)) {
                return failf("T10P356C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P356C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198651: T10P356Q: 4x16 88B-pay QUAD88-2SIG-QM7/R1-COLSPLIT 2-sig b0=70-iff-col<5 (20x70+44x71), m-tab b0,10,11,80-83 (QM7) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const 7c, b86 const 9c, b87 const c5; full-tail pairs all lcs 3) (raw lencode, b5=0x4a+(off>=19) edge 140671->140672) */
    if ((140653) <= (n) && (n) <= (140716)) {
        off = (((n) - (140653)));
        if ((paylen) != (88)) {
            return failf("T10P356Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P356Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4340[7];
        _b4340[0] = (uint8_t)((pay[0]));
        _b4340[1] = (uint8_t)((pay[10]));
        _b4340[2] = (uint8_t)((pay[11]));
        _b4340[3] = (uint8_t)((pay[80]));
        _b4340[4] = (uint8_t)((pay[81]));
        _b4340[5] = (uint8_t)((pay[82]));
        _b4340[6] = (uint8_t)((pay[83]));
        hex_of(_b4340, 7, _t7157); }
        strcpy(_t7158, _T10P356M[m]);
        if (!((strcmp(_t7157, _t7158) == 0))) {
            return failf("T10P356Q mtab");
        }
        { uint8_t _b4341[1];
        _b4341[0] = (uint8_t)((pay[84]));
        hex_of(_b4341, 1, _t7159); }
        strcpy(_t7160, _T10P356QR[q]);
        if (!((strcmp(_t7159, _t7160) == 0))) {
            return failf("T10P356Q rtab");
        }
        for (long _i4342 = 0; _i4342 < _T10P356QC_N; _i4342++) {
            b = _T10P356QC[_i4342][0]; v = _T10P356QC[_i4342][1];
            if (((pay[b])) != (v)) {
                return failf("T10P356Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P356Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198670: T10P356R: 256x88B T88-2SIG ROWSPLIT (rows0-4 701a0000 x80 + rows5-15 711a0000 x176; b0 row-led rows0-4 iff 70), TM8 b12,13,18,19,80-83 by COL off&15 + TR7 b0,10,11,76-79 by ROW off>>4 (UNPAIRED 16/16), b84-87 const, b4=(0x5b+2off)&FF b5=0x4b+(off>=83)+(off>=211) */
    if ((140717) <= (n) && (n) <= (140972)) {
        off = (((n) - (140717)));
        if ((paylen) != (88)) {
            return failf("T10P356R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((75) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P356R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4343[8];
        _b4343[0] = (uint8_t)((pay[12]));
        _b4343[1] = (uint8_t)((pay[13]));
        _b4343[2] = (uint8_t)((pay[18]));
        _b4343[3] = (uint8_t)((pay[19]));
        _b4343[4] = (uint8_t)((pay[80]));
        _b4343[5] = (uint8_t)((pay[81]));
        _b4343[6] = (uint8_t)((pay[82]));
        _b4343[7] = (uint8_t)((pay[83]));
        hex_of(_b4343, 8, _t7161); }
        strcpy(_t7162, _T10P356RM[c]);
        if (!((strcmp(_t7161, _t7162) == 0))) {
            return failf("T10P356R mtab");
        }
        { uint8_t _b4344[7];
        _b4344[0] = (uint8_t)((pay[0]));
        _b4344[1] = (uint8_t)((pay[10]));
        _b4344[2] = (uint8_t)((pay[11]));
        _b4344[3] = (uint8_t)((pay[76]));
        _b4344[4] = (uint8_t)((pay[77]));
        _b4344[5] = (uint8_t)((pay[78]));
        _b4344[6] = (uint8_t)((pay[79]));
        hex_of(_b4344, 7, _t7163); }
        strcpy(_t7164, _T10P356RQ[r]);
        if (!((strcmp(_t7163, _t7164) == 0))) {
            return failf("T10P356R qtab");
        }
        for (long _i4345 = 0; _i4345 < _T10P356RC_N; _i4345++) {
            b = _T10P356RC[_i4345][0]; v = _T10P356RC[_i4345][1];
            if (((pay[b])) != (v)) {
                return failf("T10P356R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P356R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198689: T10P3570 singleton 84B (PB0, sig aefa600d NEW-sig 1B-off vs n140625, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (140973)) {
        hex_of(pay, paylen, _t7165);
        strcpy(_t7166, _T10P357S0);
        if ((paylen) != (84) || !((strcmp(_t7165, _t7166) == 0))) {
            return failf("T10P3570 const");
        }
        printf("CLOSED T10P3570 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198694: T10P3571 singleton 88B (fat PB1, sig 1a000000 NEW-sig, 66/88 payload diff vs n140626 first-hand, NOT byte-equal; sig SAME-as-own-C10, 24/88 diff vs n140991, NOT byte-equal) */
    if ((n) == (140974)) {
        hex_of(pay, paylen, _t7167);
        strcpy(_t7168, _T10P357S1);
        if ((paylen) != (88) || !((strcmp(_t7167, _t7168) == 0))) {
            return failf("T10P3571 const");
        }
        printf("CLOSED T10P3571 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198699: T10P357A: 16x88B 104B-PBA88 PLAIN-M8b28 (sig a6010000, b0 const a6, b5 CONST 4d NO step NO edge; positions staged P341), m-tab b28-31,80-83, raw lencode b4=(0x5f+2off)&FF */
    if ((140975) <= (n) && (n) <= (140990)) {
        off = (((n) - (140975)));
        if ((paylen) != (88)) {
            return failf("T10P357A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P357A lencode");
        }
        { uint8_t _b4346[8];
        _b4346[0] = (uint8_t)((pay[28]));
        _b4346[1] = (uint8_t)((pay[29]));
        _b4346[2] = (uint8_t)((pay[30]));
        _b4346[3] = (uint8_t)((pay[31]));
        _b4346[4] = (uint8_t)((pay[80]));
        _b4346[5] = (uint8_t)((pay[81]));
        _b4346[6] = (uint8_t)((pay[82]));
        _b4346[7] = (uint8_t)((pay[83]));
        hex_of(_b4346, 8, _t7169); }
        strcpy(_t7170, _T10P357AM[off]);
        if (!((strcmp(_t7169, _t7170) == 0))) {
            return failf("T10P357A mtab");
        }
        for (long _i4347 = 0; _i4347 < _T10P357AC_N; _i4347++) {
            b = _T10P357AC[_i4347][0]; v = _T10P357AC[_i4347][1];
            if (((pay[b])) != (v)) {
                return failf("T10P357A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P357A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198714: T10P357C: 10x88B C10-1SIG-88-TAIL-M2 (1a000000 x10 SAME-as-PB1-sig, pay88; positions staged P333/P335), m-tab b84,85, b86,87 const, b5 const (raw lencode) */
    if ((140991) <= (n) && (n) <= (141000)) {
        off = (((n) - (140991)));
        if ((paylen) != (88)) {
            return failf("T10P357C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P357C lencode");
        }
        { uint8_t _b4348[2];
        _b4348[0] = (uint8_t)((pay[84]));
        _b4348[1] = (uint8_t)((pay[85]));
        hex_of(_b4348, 2, _t7171); }
        strcpy(_t7172, _T10P357CM[off]);
        if (!((strcmp(_t7171, _t7172) == 0))) {
            return failf("T10P357C mtab");
        }
        for (long _i4349 = 0; _i4349 < _T10P357CC_N; _i4349++) {
            b = _T10P357CC[_i4349][0]; v = _T10P357CC[_i4349][1];
            if (((pay[b])) != (v)) {
                return failf("T10P357C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P357C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198729: T10P357Q: 4x16 88B-pay QUAD88-1SIG-QM9/R2-B5EDGE 1-sig f8010000, m-tab b29,30,31,34,35,80-83 (QM9 staged P349Q) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const b8, b87 const ae; full-tail pairs (0,1,3),(0,2,3),(1,2,3) rest 2) (raw lencode, b5=0x4d+(off>=55) + edge 141055->141056) */
    if ((141001) <= (n) && (n) <= (141064)) {
        off = (((n) - (141001)));
        if ((paylen) != (88)) {
            return failf("T10P357Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P357Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4350[9];
        _b4350[0] = (uint8_t)((pay[29]));
        _b4350[1] = (uint8_t)((pay[30]));
        _b4350[2] = (uint8_t)((pay[31]));
        _b4350[3] = (uint8_t)((pay[34]));
        _b4350[4] = (uint8_t)((pay[35]));
        _b4350[5] = (uint8_t)((pay[80]));
        _b4350[6] = (uint8_t)((pay[81]));
        _b4350[7] = (uint8_t)((pay[82]));
        _b4350[8] = (uint8_t)((pay[83]));
        hex_of(_b4350, 9, _t7173); }
        strcpy(_t7174, _T10P357M[m]);
        if (!((strcmp(_t7173, _t7174) == 0))) {
            return failf("T10P357Q mtab");
        }
        { uint8_t _b4351[2];
        _b4351[0] = (uint8_t)((pay[84]));
        _b4351[1] = (uint8_t)((pay[85]));
        hex_of(_b4351, 2, _t7175); }
        strcpy(_t7176, _T10P357QR[q]);
        if (!((strcmp(_t7175, _t7176) == 0))) {
            return failf("T10P357Q rtab");
        }
        for (long _i4352 = 0; _i4352 < _T10P357QC_N; _i4352++) {
            b = _T10P357QC[_i4352][0]; v = _T10P357QC[_i4352][1];
            if (((pay[b])) != (v)) {
                return failf("T10P357Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P357Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198749: T10P357R: 256x88B T88-ring STANDARD-split (sig f8180000), TM8 b40-43,80-83 by COL off&15 (staged P349R) + TR8 b32-35,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions FIRST this lane), b0 const f8, b84-87 const, b4=(0x13+2off)&FF b5=0x4e+(off>=119)+(off>=247) */
    if ((141065) <= (n) && (n) <= (141320)) {
        off = (((n) - (141065)));
        if ((paylen) != (88)) {
            return failf("T10P357R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((78) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P357R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4353[8];
        _b4353[0] = (uint8_t)((pay[40]));
        _b4353[1] = (uint8_t)((pay[41]));
        _b4353[2] = (uint8_t)((pay[42]));
        _b4353[3] = (uint8_t)((pay[43]));
        _b4353[4] = (uint8_t)((pay[80]));
        _b4353[5] = (uint8_t)((pay[81]));
        _b4353[6] = (uint8_t)((pay[82]));
        _b4353[7] = (uint8_t)((pay[83]));
        hex_of(_b4353, 8, _t7177); }
        strcpy(_t7178, _T10P357RM[c]);
        if (!((strcmp(_t7177, _t7178) == 0))) {
            return failf("T10P357R mtab");
        }
        { uint8_t _b4354[8];
        _b4354[0] = (uint8_t)((pay[32]));
        _b4354[1] = (uint8_t)((pay[33]));
        _b4354[2] = (uint8_t)((pay[34]));
        _b4354[3] = (uint8_t)((pay[35]));
        _b4354[4] = (uint8_t)((pay[76]));
        _b4354[5] = (uint8_t)((pay[77]));
        _b4354[6] = (uint8_t)((pay[78]));
        _b4354[7] = (uint8_t)((pay[79]));
        hex_of(_b4354, 8, _t7179); }
        strcpy(_t7180, _T10P357RQ[r]);
        if (!((strcmp(_t7179, _t7180) == 0))) {
            return failf("T10P357R qtab");
        }
        for (long _i4355 = 0; _i4355 < _T10P357RC_N; _i4355++) {
            b = _T10P357RC[_i4355][0]; v = _T10P357RC[_i4355][1];
            if (((pay[b])) != (v)) {
                return failf("T10P357R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P357R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198768: T10P3580 singleton 84B (PB0, sig ada6240d NEW-sig sigdiff-3 vs n140973 NOT 1B-off, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (141321)) {
        hex_of(pay, paylen, _t7181);
        strcpy(_t7182, _T10P358S0);
        if ((paylen) != (84) || !((strcmp(_t7181, _t7182) == 0))) {
            return failf("T10P3580 const");
        }
        printf("CLOSED T10P3580 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198773: T10P3581 singleton 88B (fat PB1, sig 18000000 NEW-sig, 49/88 payload diff vs n140974 first-hand, NOT byte-equal; differs vs own PB0 AND own C10-sig) */
    if ((n) == (141322)) {
        hex_of(pay, paylen, _t7183);
        strcpy(_t7184, _T10P358S1);
        if ((paylen) != (88) || !((strcmp(_t7183, _t7184) == 0))) {
            return failf("T10P3581 const");
        }
        printf("CLOSED T10P3581 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198778: T10P358A: 16x88B 104B-PBA88 PLAIN-M7b30 (sig e0010000, b0 const e0, b5 CONST 50 NO step NO edge; positions FIRST this lane), m-tab b30,39,47,80-83, raw lencode b4=(0x17+2off)&FF */
    if ((141323) <= (n) && (n) <= (141338)) {
        off = (((n) - (141323)));
        if ((paylen) != (88)) {
            return failf("T10P358A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P358A lencode");
        }
        { uint8_t _b4356[7];
        _b4356[0] = (uint8_t)((pay[30]));
        _b4356[1] = (uint8_t)((pay[39]));
        _b4356[2] = (uint8_t)((pay[47]));
        _b4356[3] = (uint8_t)((pay[80]));
        _b4356[4] = (uint8_t)((pay[81]));
        _b4356[5] = (uint8_t)((pay[82]));
        _b4356[6] = (uint8_t)((pay[83]));
        hex_of(_b4356, 7, _t7185); }
        strcpy(_t7186, _T10P358AM[off]);
        if (!((strcmp(_t7185, _t7186) == 0))) {
            return failf("T10P358A mtab");
        }
        for (long _i4357 = 0; _i4357 < _T10P358AC_N; _i4357++) {
            b = _T10P358AC[_i4357][0]; v = _T10P358AC[_i4357][1];
            if (((pay[b])) != (v)) {
                return failf("T10P358A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P358A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198793: T10P358C: 10x88B C10-1SIG-88-TAIL-M4 (1d000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P348), m-tab b84-87, b5 const (raw lencode) */
    if ((141339) <= (n) && (n) <= (141348)) {
        off = (((n) - (141339)));
        if ((paylen) != (88)) {
            return failf("T10P358C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P358C lencode");
        }
        { uint8_t _b4358[4];
        _b4358[0] = (uint8_t)((pay[84]));
        _b4358[1] = (uint8_t)((pay[85]));
        _b4358[2] = (uint8_t)((pay[86]));
        _b4358[3] = (uint8_t)((pay[87]));
        hex_of(_b4358, 4, _t7187); }
        strcpy(_t7188, _T10P358CM[off]);
        if (!((strcmp(_t7187, _t7188) == 0))) {
            return failf("T10P358C mtab");
        }
        for (long _i4359 = 0; _i4359 < _T10P358CC_N; _i4359++) {
            b = _T10P358CC[_i4359][0]; v = _T10P358CC[_i4359][1];
            if (((pay[b])) != (v)) {
                return failf("T10P358C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P358C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198808: T10P358Q: 4x16 88B-pay QUAD88-1SIG-QM7/R1-NOEDGE 1-sig e0010000 SAME-sig-as-PBA, m-tab b52,53,54,80-83 (QM7; positions staged P313A/P315R-TM7, first quad use) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const 3f, b86 const 2b, b87 const a9; full-tail pairs all lcs 3) (raw lencode, b5 const 50 NO edge) */
    if ((141349) <= (n) && (n) <= (141412)) {
        off = (((n) - (141349)));
        if ((paylen) != (88)) {
            return failf("T10P358Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P358Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4360[7];
        _b4360[0] = (uint8_t)((pay[52]));
        _b4360[1] = (uint8_t)((pay[53]));
        _b4360[2] = (uint8_t)((pay[54]));
        _b4360[3] = (uint8_t)((pay[80]));
        _b4360[4] = (uint8_t)((pay[81]));
        _b4360[5] = (uint8_t)((pay[82]));
        _b4360[6] = (uint8_t)((pay[83]));
        hex_of(_b4360, 7, _t7189); }
        strcpy(_t7190, _T10P358M[m]);
        if (!((strcmp(_t7189, _t7190) == 0))) {
            return failf("T10P358Q mtab");
        }
        { uint8_t _b4361[1];
        _b4361[0] = (uint8_t)((pay[84]));
        hex_of(_b4361, 1, _t7191); }
        strcpy(_t7192, _T10P358QR[q]);
        if (!((strcmp(_t7191, _t7192) == 0))) {
            return failf("T10P358Q rtab");
        }
        for (long _i4362 = 0; _i4362 < _T10P358QC_N; _i4362++) {
            b = _T10P358QC[_i4362][0]; v = _T10P358QC[_i4362][1];
            if (((pay[b])) != (v)) {
                return failf("T10P358Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P358Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198827: T10P358R: 256x88B T88-ring SWAPPED (sig 051e0000), RM8 b6,7,8,9,76-79 by COL off&15 (staged P310R) + RQ7 b52,53,54,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED; positions staged P313A/P315R-TM7, first SWAPPED-RQ use), b0 const 05, b84-87 const, b4=(0xcb+2off)&FF b5=0x50+(off>=27)+(off>=155) */
    if ((141413) <= (n) && (n) <= (141668)) {
        off = (((n) - (141413)));
        if ((paylen) != (88)) {
            return failf("T10P358R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((80) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P358R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4363[8];
        _b4363[0] = (uint8_t)((pay[6]));
        _b4363[1] = (uint8_t)((pay[7]));
        _b4363[2] = (uint8_t)((pay[8]));
        _b4363[3] = (uint8_t)((pay[9]));
        _b4363[4] = (uint8_t)((pay[76]));
        _b4363[5] = (uint8_t)((pay[77]));
        _b4363[6] = (uint8_t)((pay[78]));
        _b4363[7] = (uint8_t)((pay[79]));
        hex_of(_b4363, 8, _t7193); }
        strcpy(_t7194, _T10P358RM[c]);
        if (!((strcmp(_t7193, _t7194) == 0))) {
            return failf("T10P358R mtab");
        }
        { uint8_t _b4364[7];
        _b4364[0] = (uint8_t)((pay[52]));
        _b4364[1] = (uint8_t)((pay[53]));
        _b4364[2] = (uint8_t)((pay[54]));
        _b4364[3] = (uint8_t)((pay[80]));
        _b4364[4] = (uint8_t)((pay[81]));
        _b4364[5] = (uint8_t)((pay[82]));
        _b4364[6] = (uint8_t)((pay[83]));
        hex_of(_b4364, 7, _t7195); }
        strcpy(_t7196, _T10P358RQ[r]);
        if (!((strcmp(_t7195, _t7196) == 0))) {
            return failf("T10P358R qtab");
        }
        for (long _i4365 = 0; _i4365 < _T10P358RC_N; _i4365++) {
            b = _T10P358RC[_i4365][0]; v = _T10P358RC[_i4365][1];
            if (((pay[b])) != (v)) {
                return failf("T10P358R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P358R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198846: T10P3590 singleton 84B (PB0, sig ada6a40c NEW-sig sigdiff-2 vs n141321, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (141669)) {
        hex_of(pay, paylen, _t7197);
        strcpy(_t7198, _T10P359S0);
        if ((paylen) != (84) || !((strcmp(_t7197, _t7198) == 0))) {
            return failf("T10P3590 const");
        }
        printf("CLOSED T10P3590 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198851: T10P3591 singleton 88B (fat PB1, sig 19000000 NEW-sig, 66/88 payload diff vs n141322 first-hand, NOT byte-equal; sig SAME-as-own-C10, 78/88 diff vs n141687, NOT byte-equal) */
    if ((n) == (141670)) {
        hex_of(pay, paylen, _t7199);
        strcpy(_t7200, _T10P359S1);
        if ((paylen) != (88) || !((strcmp(_t7199, _t7200) == 0))) {
            return failf("T10P3591 const");
        }
        printf("CLOSED T10P3591 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198856: T10P359A: 16x88B 104B-PBA88 2SIG-M7b0 (d4010000 x4 + d5010000 x12 ORDERED off<4 iff d4; b5 CONST 52 NO step NO edge; FIRST this lane), m-tab b0,10,11,80-83, raw lencode b4=(0xcf+2off)&FF */
    if ((141671) <= (n) && (n) <= (141686)) {
        off = (((n) - (141671)));
        if ((paylen) != (88)) {
            return failf("T10P359A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P359A lencode");
        }
        { uint8_t _b4366[7];
        _b4366[0] = (uint8_t)((pay[0]));
        _b4366[1] = (uint8_t)((pay[10]));
        _b4366[2] = (uint8_t)((pay[11]));
        _b4366[3] = (uint8_t)((pay[80]));
        _b4366[4] = (uint8_t)((pay[81]));
        _b4366[5] = (uint8_t)((pay[82]));
        _b4366[6] = (uint8_t)((pay[83]));
        hex_of(_b4366, 7, _t7201); }
        strcpy(_t7202, _T10P359AM[off]);
        if (!((strcmp(_t7201, _t7202) == 0))) {
            return failf("T10P359A mtab");
        }
        for (long _i4367 = 0; _i4367 < _T10P359AC_N; _i4367++) {
            b = _T10P359AC[_i4367][0]; v = _T10P359AC[_i4367][1];
            if (((pay[b])) != (v)) {
                return failf("T10P359A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P359A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198871: T10P359C: 10x88B C10-1SIG-88-M6b8-B5EDGE (19000000 x10 SAME-as-PB1-sig, pay88; FIRST this lane), m-tab b8,9,84-87, b5=0x52+(off>=9) + edge 141695->141696 (raw lencode) */
    if ((141687) <= (n) && (n) <= (141696)) {
        off = (((n) - (141687)));
        if ((paylen) != (88)) {
            return failf("T10P359C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P359C lencode");
        }
        { uint8_t _b4368[6];
        _b4368[0] = (uint8_t)((pay[8]));
        _b4368[1] = (uint8_t)((pay[9]));
        _b4368[2] = (uint8_t)((pay[84]));
        _b4368[3] = (uint8_t)((pay[85]));
        _b4368[4] = (uint8_t)((pay[86]));
        _b4368[5] = (uint8_t)((pay[87]));
        hex_of(_b4368, 6, _t7203); }
        strcpy(_t7204, _T10P359CM[off]);
        if (!((strcmp(_t7203, _t7204) == 0))) {
            return failf("T10P359C mtab");
        }
        for (long _i4369 = 0; _i4369 < _T10P359CC_N; _i4369++) {
            b = _T10P359CC[_i4369][0]; v = _T10P359CC[_i4369][1];
            if (((pay[b])) != (v)) {
                return failf("T10P359C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P359C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198886: T10P359Q: 4x16 88B-pay QUAD88-1SIG-QM7/R4-NOEDGE 1-sig 9f010000, m-tab b20,21,22,80-83 (QM7 staged P351Q) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (full-tail pairs (0,1,3),(0,2,3),(1,2,3) rest 0) (raw lencode, b5 const 53 NO edge) */
    if ((141697) <= (n) && (n) <= (141760)) {
        off = (((n) - (141697)));
        if ((paylen) != (88)) {
            return failf("T10P359Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P359Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4370[7];
        _b4370[0] = (uint8_t)((pay[20]));
        _b4370[1] = (uint8_t)((pay[21]));
        _b4370[2] = (uint8_t)((pay[22]));
        _b4370[3] = (uint8_t)((pay[80]));
        _b4370[4] = (uint8_t)((pay[81]));
        _b4370[5] = (uint8_t)((pay[82]));
        _b4370[6] = (uint8_t)((pay[83]));
        hex_of(_b4370, 7, _t7205); }
        strcpy(_t7206, _T10P359M[m]);
        if (!((strcmp(_t7205, _t7206) == 0))) {
            return failf("T10P359Q mtab");
        }
        { uint8_t _b4371[4];
        _b4371[0] = (uint8_t)((pay[84]));
        _b4371[1] = (uint8_t)((pay[85]));
        _b4371[2] = (uint8_t)((pay[86]));
        _b4371[3] = (uint8_t)((pay[87]));
        hex_of(_b4371, 4, _t7207); }
        strcpy(_t7208, _T10P359QR[q]);
        if (!((strcmp(_t7207, _t7208) == 0))) {
            return failf("T10P359Q rtab");
        }
        for (long _i4372 = 0; _i4372 < _T10P359QC_N; _i4372++) {
            b = _T10P359QC[_i4372][0]; v = _T10P359QC[_i4372][1];
            if (((pay[b])) != (v)) {
                return failf("T10P359Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P359Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198906: T10P359R: 256x88B T88-ring SWAPPED (sig f4190000), RM8 b28,29,30,31,76-79 by COL off&15 (positions FIRST this lane) + RQ7 b20,21,22,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED; positions staged P351R), b0 const f4, b84-87 const, b4=(0x83+2off)&FF b5=0x53+(off>=63)+(off>=191) */
    if ((141761) <= (n) && (n) <= (142016)) {
        off = (((n) - (141761)));
        if ((paylen) != (88)) {
            return failf("T10P359R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((83) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P359R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4373[8];
        _b4373[0] = (uint8_t)((pay[28]));
        _b4373[1] = (uint8_t)((pay[29]));
        _b4373[2] = (uint8_t)((pay[30]));
        _b4373[3] = (uint8_t)((pay[31]));
        _b4373[4] = (uint8_t)((pay[76]));
        _b4373[5] = (uint8_t)((pay[77]));
        _b4373[6] = (uint8_t)((pay[78]));
        _b4373[7] = (uint8_t)((pay[79]));
        hex_of(_b4373, 8, _t7209); }
        strcpy(_t7210, _T10P359RM[c]);
        if (!((strcmp(_t7209, _t7210) == 0))) {
            return failf("T10P359R mtab");
        }
        { uint8_t _b4374[7];
        _b4374[0] = (uint8_t)((pay[20]));
        _b4374[1] = (uint8_t)((pay[21]));
        _b4374[2] = (uint8_t)((pay[22]));
        _b4374[3] = (uint8_t)((pay[80]));
        _b4374[4] = (uint8_t)((pay[81]));
        _b4374[5] = (uint8_t)((pay[82]));
        _b4374[6] = (uint8_t)((pay[83]));
        hex_of(_b4374, 7, _t7211); }
        strcpy(_t7212, _T10P359RQ[r]);
        if (!((strcmp(_t7211, _t7212) == 0))) {
            return failf("T10P359R qtab");
        }
        for (long _i4375 = 0; _i4375 < _T10P359RC_N; _i4375++) {
            b = _T10P359RC[_i4375][0]; v = _T10P359RC[_i4375][1];
            if (((pay[b])) != (v)) {
                return failf("T10P359R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P359R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198925: T10P3600 singleton 84B (PB0, sig ada6a40c SIG-REPEAT of n141669, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (142017)) {
        hex_of(pay, paylen, _t7213);
        strcpy(_t7214, _T10P360S0);
        if ((paylen) != (84) || !((strcmp(_t7213, _t7214) == 0))) {
            return failf("T10P3600 const");
        }
        printf("CLOSED T10P3600 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T198930: T10P3601 singleton 88B (fat PB1, sig 19000000 SIG-REPEAT of n141670, 79/88 payload diff first-hand, NOT byte-equal; differs vs own PB0 AND own C10-sig) */
    if ((n) == (142018)) {
        hex_of(pay, paylen, _t7215);
        strcpy(_t7216, _T10P360S1);
        if ((paylen) != (88) || !((strcmp(_t7215, _t7216) == 0))) {
            return failf("T10P3601 const");
        }
        printf("CLOSED T10P3601 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T198935: T10P360A: 16x88B 104B-PBA88 PLAIN-M9b29 (sig b6010000, b0 const b6, b5 CONST 55 NO step NO edge; positions staged P344A), m-tab b29-31,34,35,80-83, raw lencode b4=(0x87+2off)&FF */
    if ((142019) <= (n) && (n) <= (142034)) {
        off = (((n) - (142019)));
        if ((paylen) != (88)) {
            return failf("T10P360A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P360A lencode");
        }
        { uint8_t _b4376[9];
        _b4376[0] = (uint8_t)((pay[29]));
        _b4376[1] = (uint8_t)((pay[30]));
        _b4376[2] = (uint8_t)((pay[31]));
        _b4376[3] = (uint8_t)((pay[34]));
        _b4376[4] = (uint8_t)((pay[35]));
        _b4376[5] = (uint8_t)((pay[80]));
        _b4376[6] = (uint8_t)((pay[81]));
        _b4376[7] = (uint8_t)((pay[82]));
        _b4376[8] = (uint8_t)((pay[83]));
        hex_of(_b4376, 9, _t7217); }
        strcpy(_t7218, _T10P360AM[off]);
        if (!((strcmp(_t7217, _t7218) == 0))) {
            return failf("T10P360A mtab");
        }
        for (long _i4377 = 0; _i4377 < _T10P360AC_N; _i4377++) {
            b = _T10P360AC[_i4377][0]; v = _T10P360AC[_i4377][1];
            if (((pay[b])) != (v)) {
                return failf("T10P360A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P360A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198950: T10P360C: 10x88B C10-1SIG-88-M7b26 (18000000 x10 DIFFERS-from-PB1-sig, pay88; FIRST this lane), m-tab b26,34,35,84-87, b5 const (raw lencode) */
    if ((142035) <= (n) && (n) <= (142044)) {
        off = (((n) - (142035)));
        if ((paylen) != (88)) {
            return failf("T10P360C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P360C lencode");
        }
        { uint8_t _b4378[7];
        _b4378[0] = (uint8_t)((pay[26]));
        _b4378[1] = (uint8_t)((pay[34]));
        _b4378[2] = (uint8_t)((pay[35]));
        _b4378[3] = (uint8_t)((pay[84]));
        _b4378[4] = (uint8_t)((pay[85]));
        _b4378[5] = (uint8_t)((pay[86]));
        _b4378[6] = (uint8_t)((pay[87]));
        hex_of(_b4378, 7, _t7219); }
        strcpy(_t7220, _T10P360CM[off]);
        if (!((strcmp(_t7219, _t7220) == 0))) {
            return failf("T10P360C mtab");
        }
        for (long _i4379 = 0; _i4379 < _T10P360CC_N; _i4379++) {
            b = _T10P360CC[_i4379][0]; v = _T10P360CC[_i4379][1];
            if (((pay[b])) != (v)) {
                return failf("T10P360C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P360C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198965: T10P360Q: 4x16 88B-pay QUAD88-1SIG-QM6/R1-B5EDGE 1-sig ff010000, m-tab b40,41,80-83 (QM6 staged P312Q) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const 61, b86 const 8b, b87 const a7; full-tail pairs all lcs 3) (raw lencode, b5=0x55+(off>=35) + edge 142079->142080) */
    if ((142045) <= (n) && (n) <= (142108)) {
        off = (((n) - (142045)));
        if ((paylen) != (88)) {
            return failf("T10P360Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P360Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4380[6];
        _b4380[0] = (uint8_t)((pay[40]));
        _b4380[1] = (uint8_t)((pay[41]));
        _b4380[2] = (uint8_t)((pay[80]));
        _b4380[3] = (uint8_t)((pay[81]));
        _b4380[4] = (uint8_t)((pay[82]));
        _b4380[5] = (uint8_t)((pay[83]));
        hex_of(_b4380, 6, _t7221); }
        strcpy(_t7222, _T10P360M[m]);
        if (!((strcmp(_t7221, _t7222) == 0))) {
            return failf("T10P360Q mtab");
        }
        { uint8_t _b4381[1];
        _b4381[0] = (uint8_t)((pay[84]));
        hex_of(_b4381, 1, _t7223); }
        strcpy(_t7224, _T10P360QR[q]);
        if (!((strcmp(_t7223, _t7224) == 0))) {
            return failf("T10P360Q rtab");
        }
        for (long _i4382 = 0; _i4382 < _T10P360QC_N; _i4382++) {
            b = _T10P360QC[_i4382][0]; v = _T10P360QC[_i4382][1];
            if (((pay[b])) != (v)) {
                return failf("T10P360Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P360Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T198984: T10P360R: 256x88B T88-ring SWAPPED (sig 7f1d0000), RM9 b30,31,39,46,47,76-79 by COL off&15 (positions FIRST this lane) + RQ6 b40,41,80-83 by ROW off>>4 (SWAPPED tails b80-83 row / b76-79 col, UNPAIRED; positions staged P288Q/P312Q, first SWAPPED-RQ use), b0 const 7f, b84-87 const, b4=(0x3b+2off)&FF b5=0x56+(off>=99)+(off>=227) */
    if ((142109) <= (n) && (n) <= (142364)) {
        off = (((n) - (142109)));
        if ((paylen) != (88)) {
            return failf("T10P360R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((86) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P360R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4383[9];
        _b4383[0] = (uint8_t)((pay[30]));
        _b4383[1] = (uint8_t)((pay[31]));
        _b4383[2] = (uint8_t)((pay[39]));
        _b4383[3] = (uint8_t)((pay[46]));
        _b4383[4] = (uint8_t)((pay[47]));
        _b4383[5] = (uint8_t)((pay[76]));
        _b4383[6] = (uint8_t)((pay[77]));
        _b4383[7] = (uint8_t)((pay[78]));
        _b4383[8] = (uint8_t)((pay[79]));
        hex_of(_b4383, 9, _t7225); }
        strcpy(_t7226, _T10P360RM[c]);
        if (!((strcmp(_t7225, _t7226) == 0))) {
            return failf("T10P360R mtab");
        }
        { uint8_t _b4384[6];
        _b4384[0] = (uint8_t)((pay[40]));
        _b4384[1] = (uint8_t)((pay[41]));
        _b4384[2] = (uint8_t)((pay[80]));
        _b4384[3] = (uint8_t)((pay[81]));
        _b4384[4] = (uint8_t)((pay[82]));
        _b4384[5] = (uint8_t)((pay[83]));
        hex_of(_b4384, 6, _t7227); }
        strcpy(_t7228, _T10P360RQ[r]);
        if (!((strcmp(_t7227, _t7228) == 0))) {
            return failf("T10P360R qtab");
        }
        for (long _i4385 = 0; _i4385 < _T10P360RC_N; _i4385++) {
            b = _T10P360RC[_i4385][0]; v = _T10P360RC[_i4385][1];
            if (((pay[b])) != (v)) {
                return failf("T10P360R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P360R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199003: T10P3610 singleton 84B (PB0, sig ef9ea60c NEW-sig, 32/84 payload diff vs n142017 first-hand, NOT byte-equal) */
    if ((n) == (142365)) {
        hex_of(pay, paylen, _t7229);
        strcpy(_t7230, _T10P361S0);
        if ((paylen) != (84) || !((strcmp(_t7229, _t7230) == 0))) {
            return failf("T10P3610 const");
        }
        printf("CLOSED T10P3610 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199008: T10P3611 singleton 88B (fat PB1, sig 1d000000 NEW-sig, 58/88 payload diff vs n142018 first-hand, NOT byte-equal; sig SAME-as-own-C10, 40/88 diff vs n142383, NOT byte-equal) */
    if ((n) == (142366)) {
        hex_of(pay, paylen, _t7231);
        strcpy(_t7232, _T10P361S1);
        if ((paylen) != (88) || !((strcmp(_t7231, _t7232) == 0))) {
            return failf("T10P3611 const");
        }
        printf("CLOSED T10P3611 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199013: T10P361A: 16x88B 104B-PBA88 PLAIN-M8b52 (sig ff010000, b0 const ff, b5 CONST 58 NO step NO edge; positions staged P353A), m-tab b52-55,80-83, raw lencode b4=(0x3f+2off)&FF */
    if ((142367) <= (n) && (n) <= (142382)) {
        off = (((n) - (142367)));
        if ((paylen) != (88)) {
            return failf("T10P361A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P361A lencode");
        }
        { uint8_t _b4386[8];
        _b4386[0] = (uint8_t)((pay[52]));
        _b4386[1] = (uint8_t)((pay[53]));
        _b4386[2] = (uint8_t)((pay[54]));
        _b4386[3] = (uint8_t)((pay[55]));
        _b4386[4] = (uint8_t)((pay[80]));
        _b4386[5] = (uint8_t)((pay[81]));
        _b4386[6] = (uint8_t)((pay[82]));
        _b4386[7] = (uint8_t)((pay[83]));
        hex_of(_b4386, 8, _t7233); }
        strcpy(_t7234, _T10P361AM[off]);
        if (!((strcmp(_t7233, _t7234) == 0))) {
            return failf("T10P361A mtab");
        }
        for (long _i4387 = 0; _i4387 < _T10P361AC_N; _i4387++) {
            b = _T10P361AC[_i4387][0]; v = _T10P361AC[_i4387][1];
            if (((pay[b])) != (v)) {
                return failf("T10P361A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P361A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199028: T10P361C: 10x88B C10-1SIG-88-M5b52 (1d000000 x10 SAME-as-PB1-sig, pay88; positions staged P353C), m-tab b52,84-87 (b52 2-valued mid-body M), b5 const (raw lencode) */
    if ((142383) <= (n) && (n) <= (142392)) {
        off = (((n) - (142383)));
        if ((paylen) != (88)) {
            return failf("T10P361C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P361C lencode");
        }
        { uint8_t _b4388[5];
        _b4388[0] = (uint8_t)((pay[52]));
        _b4388[1] = (uint8_t)((pay[84]));
        _b4388[2] = (uint8_t)((pay[85]));
        _b4388[3] = (uint8_t)((pay[86]));
        _b4388[4] = (uint8_t)((pay[87]));
        hex_of(_b4388, 5, _t7235); }
        strcpy(_t7236, _T10P361CM[off]);
        if (!((strcmp(_t7235, _t7236) == 0))) {
            return failf("T10P361C mtab");
        }
        for (long _i4389 = 0; _i4389 < _T10P361CC_N; _i4389++) {
            b = _T10P361CC[_i4389][0]; v = _T10P361CC[_i4389][1];
            if (((pay[b])) != (v)) {
                return failf("T10P361C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P361C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199043: T10P361Q: 4x16 88B-pay QUAD88-1SIG-QM8/R2-NOEDGE 1-sig d6010000, m-tab b6,7,9,10,80-83 (QM8 FIRST this lane) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const f9, b87 const 5d; full-tail pairs (0,1,3),(0,2,3),(1,2,3) rest 2) (raw lencode, b5 const 58 NO edge) */
    if ((142393) <= (n) && (n) <= (142456)) {
        off = (((n) - (142393)));
        if ((paylen) != (88)) {
            return failf("T10P361Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P361Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4390[8];
        _b4390[0] = (uint8_t)((pay[6]));
        _b4390[1] = (uint8_t)((pay[7]));
        _b4390[2] = (uint8_t)((pay[9]));
        _b4390[3] = (uint8_t)((pay[10]));
        _b4390[4] = (uint8_t)((pay[80]));
        _b4390[5] = (uint8_t)((pay[81]));
        _b4390[6] = (uint8_t)((pay[82]));
        _b4390[7] = (uint8_t)((pay[83]));
        hex_of(_b4390, 8, _t7237); }
        strcpy(_t7238, _T10P361M[m]);
        if (!((strcmp(_t7237, _t7238) == 0))) {
            return failf("T10P361Q mtab");
        }
        { uint8_t _b4391[2];
        _b4391[0] = (uint8_t)((pay[84]));
        _b4391[1] = (uint8_t)((pay[85]));
        hex_of(_b4391, 2, _t7239); }
        strcpy(_t7240, _T10P361QR[q]);
        if (!((strcmp(_t7239, _t7240) == 0))) {
            return failf("T10P361Q rtab");
        }
        for (long _i4392 = 0; _i4392 < _T10P361QC_N; _i4392++) {
            b = _T10P361QC[_i4392][0]; v = _T10P361QC[_i4392][1];
            if (((pay[b])) != (v)) {
                return failf("T10P361Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P361Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199063: T10P361R: 256x88B T88-ring STANDARD-split (sig 261d0000), TM7 b13,14,15,80-83 by COL off&15 (staged P313R) + TR8 b6,7,9,10,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions staged P350R-RM8, first STANDARD-TR use), b0 const 26, b84-87 const, b4=(0xf3+2off)&FF b5=0x58+(off>=7)+(off>=135) */
    if ((142457) <= (n) && (n) <= (142712)) {
        off = (((n) - (142457)));
        if ((paylen) != (88)) {
            return failf("T10P361R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((88) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P361R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4393[7];
        _b4393[0] = (uint8_t)((pay[13]));
        _b4393[1] = (uint8_t)((pay[14]));
        _b4393[2] = (uint8_t)((pay[15]));
        _b4393[3] = (uint8_t)((pay[80]));
        _b4393[4] = (uint8_t)((pay[81]));
        _b4393[5] = (uint8_t)((pay[82]));
        _b4393[6] = (uint8_t)((pay[83]));
        hex_of(_b4393, 7, _t7241); }
        strcpy(_t7242, _T10P361RM[c]);
        if (!((strcmp(_t7241, _t7242) == 0))) {
            return failf("T10P361R mtab");
        }
        { uint8_t _b4394[8];
        _b4394[0] = (uint8_t)((pay[6]));
        _b4394[1] = (uint8_t)((pay[7]));
        _b4394[2] = (uint8_t)((pay[9]));
        _b4394[3] = (uint8_t)((pay[10]));
        _b4394[4] = (uint8_t)((pay[76]));
        _b4394[5] = (uint8_t)((pay[77]));
        _b4394[6] = (uint8_t)((pay[78]));
        _b4394[7] = (uint8_t)((pay[79]));
        hex_of(_b4394, 8, _t7243); }
        strcpy(_t7244, _T10P361RQ[r]);
        if (!((strcmp(_t7243, _t7244) == 0))) {
            return failf("T10P361R qtab");
        }
        for (long _i4395 = 0; _i4395 < _T10P361RC_N; _i4395++) {
            b = _T10P361RC[_i4395][0]; v = _T10P361RC[_i4395][1];
            if (((pay[b])) != (v)) {
                return failf("T10P361R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P361R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199082: T10P3620 singleton 84B (PB0, sig ef9ea60e NEW-sig 1B-off vs n142365, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (142713)) {
        hex_of(pay, paylen, _t7245);
        strcpy(_t7246, _T10P362S0);
        if ((paylen) != (84) || !((strcmp(_t7245, _t7246) == 0))) {
            return failf("T10P3620 const");
        }
        printf("CLOSED T10P3620 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199087: T10P3621 singleton 88B (fat PB1, sig 1d000000 SIG-REPEAT of n142366, 52/88 payload diff first-hand, NOT byte-equal; sig SAME-as-own-C10, 29/88 diff vs n142731, NOT byte-equal) */
    if ((n) == (142714)) {
        hex_of(pay, paylen, _t7247);
        strcpy(_t7248, _T10P362S1);
        if ((paylen) != (88) || !((strcmp(_t7247, _t7248) == 0))) {
            return failf("T10P3621 const");
        }
        printf("CLOSED T10P3621 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199092: T10P362A: 16x88B 104B-PBA88 STEP-M6b20 (sig db010000, b0 const db; positions staged P330A), m-tab b20,21,80-83, raw lencode b4=(0xf7+2off)&FF + b5 STEP 5a->5b @off5 (142719->142720 ff->01) */
    if ((142715) <= (n) && (n) <= (142730)) {
        off = (((n) - (142715)));
        if ((paylen) != (88)) {
            return failf("T10P362A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P362A lencode");
        }
        { uint8_t _b4396[6];
        _b4396[0] = (uint8_t)((pay[20]));
        _b4396[1] = (uint8_t)((pay[21]));
        _b4396[2] = (uint8_t)((pay[80]));
        _b4396[3] = (uint8_t)((pay[81]));
        _b4396[4] = (uint8_t)((pay[82]));
        _b4396[5] = (uint8_t)((pay[83]));
        hex_of(_b4396, 6, _t7249); }
        strcpy(_t7250, _T10P362AM[off]);
        if (!((strcmp(_t7249, _t7250) == 0))) {
            return failf("T10P362A mtab");
        }
        for (long _i4397 = 0; _i4397 < _T10P362AC_N; _i4397++) {
            b = _T10P362AC[_i4397][0]; v = _T10P362AC[_i4397][1];
            if (((pay[b])) != (v)) {
                return failf("T10P362A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P362A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199107: T10P362C: 10x88B C10-1SIG-88-TAIL-M4 (1d000000 x10 SAME-as-PB1-sig, pay88; positions staged P348/P358), m-tab b84-87, b5 const (raw lencode) */
    if ((142731) <= (n) && (n) <= (142740)) {
        off = (((n) - (142731)));
        if ((paylen) != (88)) {
            return failf("T10P362C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P362C lencode");
        }
        { uint8_t _b4398[4];
        _b4398[0] = (uint8_t)((pay[84]));
        _b4398[1] = (uint8_t)((pay[85]));
        _b4398[2] = (uint8_t)((pay[86]));
        _b4398[3] = (uint8_t)((pay[87]));
        hex_of(_b4398, 4, _t7251); }
        strcpy(_t7252, _T10P362CM[off]);
        if (!((strcmp(_t7251, _t7252) == 0))) {
            return failf("T10P362C mtab");
        }
        for (long _i4399 = 0; _i4399 < _T10P362CC_N; _i4399++) {
            b = _T10P362CC[_i4399][0]; v = _T10P362CC[_i4399][1];
            if (((pay[b])) != (v)) {
                return failf("T10P362C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P362C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199122: T10P362Q: 4x16 88B-pay QUAD88-1SIG-QM7/R3-NOEDGE 1-sig db010000 SAME-sig-as-PBA, m-tab b28,29,30,80-83 (QM7 staged P354Q) + r3 b84,85,86 R3 4/4 UNPAIRED + NO frags (b87 const 43; full-tail pairs (0,1,3),(0,2,3),(1,2,3) rest 1) (raw lencode, b5 const 5b NO edge) */
    if ((142741) <= (n) && (n) <= (142804)) {
        off = (((n) - (142741)));
        if ((paylen) != (88)) {
            return failf("T10P362Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P362Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4400[7];
        _b4400[0] = (uint8_t)((pay[28]));
        _b4400[1] = (uint8_t)((pay[29]));
        _b4400[2] = (uint8_t)((pay[30]));
        _b4400[3] = (uint8_t)((pay[80]));
        _b4400[4] = (uint8_t)((pay[81]));
        _b4400[5] = (uint8_t)((pay[82]));
        _b4400[6] = (uint8_t)((pay[83]));
        hex_of(_b4400, 7, _t7253); }
        strcpy(_t7254, _T10P362M[m]);
        if (!((strcmp(_t7253, _t7254) == 0))) {
            return failf("T10P362Q mtab");
        }
        { uint8_t _b4401[3];
        _b4401[0] = (uint8_t)((pay[84]));
        _b4401[1] = (uint8_t)((pay[85]));
        _b4401[2] = (uint8_t)((pay[86]));
        hex_of(_b4401, 3, _t7255); }
        strcpy(_t7256, _T10P362QR[q]);
        if (!((strcmp(_t7255, _t7256) == 0))) {
            return failf("T10P362Q rtab");
        }
        for (long _i4402 = 0; _i4402 < _T10P362QC_N; _i4402++) {
            b = _T10P362QC[_i4402][0]; v = _T10P362QC[_i4402][1];
            if (((pay[b])) != (v)) {
                return failf("T10P362Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P362Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199142: T10P362R: 256x88B T88-2SIG ring COL-SPLIT (b0=17 iff col<6 else 18; 96+160), TM9 b0,19,27,34,35,80-83 by COL off&15 + TR7 b28,29,30,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions staged P354R), b1 const 1c, b84-87 const, b4=(0xab+2off)&FF b5=0x5b+(off>=43)+(off>=171) */
    if ((142805) <= (n) && (n) <= (143060)) {
        off = (((n) - (142805)));
        if ((paylen) != (88)) {
            return failf("T10P362R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((91) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P362R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4403[9];
        _b4403[0] = (uint8_t)((pay[0]));
        _b4403[1] = (uint8_t)((pay[19]));
        _b4403[2] = (uint8_t)((pay[27]));
        _b4403[3] = (uint8_t)((pay[34]));
        _b4403[4] = (uint8_t)((pay[35]));
        _b4403[5] = (uint8_t)((pay[80]));
        _b4403[6] = (uint8_t)((pay[81]));
        _b4403[7] = (uint8_t)((pay[82]));
        _b4403[8] = (uint8_t)((pay[83]));
        hex_of(_b4403, 9, _t7257); }
        strcpy(_t7258, _T10P362RM[c]);
        if (!((strcmp(_t7257, _t7258) == 0))) {
            return failf("T10P362R mtab");
        }
        { uint8_t _b4404[7];
        _b4404[0] = (uint8_t)((pay[28]));
        _b4404[1] = (uint8_t)((pay[29]));
        _b4404[2] = (uint8_t)((pay[30]));
        _b4404[3] = (uint8_t)((pay[76]));
        _b4404[4] = (uint8_t)((pay[77]));
        _b4404[5] = (uint8_t)((pay[78]));
        _b4404[6] = (uint8_t)((pay[79]));
        hex_of(_b4404, 7, _t7259); }
        strcpy(_t7260, _T10P362RQ[r]);
        if (!((strcmp(_t7259, _t7260) == 0))) {
            return failf("T10P362R qtab");
        }
        for (long _i4405 = 0; _i4405 < _T10P362RC_N; _i4405++) {
            b = _T10P362RC[_i4405][0]; v = _T10P362RC[_i4405][1];
            if (((pay[b])) != (v)) {
                return failf("T10P362R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P362R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199161: T10P3630 singleton 84B (PB0, sig ef0da90e NEW-sig, 30/84 payload diff vs n142713 first-hand, NOT byte-equal) */
    if ((n) == (143061)) {
        hex_of(pay, paylen, _t7261);
        strcpy(_t7262, _T10P363S0);
        if ((paylen) != (84) || !((strcmp(_t7261, _t7262) == 0))) {
            return failf("T10P3630 const");
        }
        printf("CLOSED T10P3630 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199166: T10P3631 singleton 88B (fat PB1, sig 1c000000 NEW-sig, 50/88 payload diff vs n142714 first-hand, NOT byte-equal; sig SAME-as-own-C10, 26/88 diff vs n143079, NOT byte-equal) */
    if ((n) == (143062)) {
        hex_of(pay, paylen, _t7263);
        strcpy(_t7264, _T10P363S1);
        if ((paylen) != (88) || !((strcmp(_t7263, _t7264) == 0))) {
            return failf("T10P3631 const");
        }
        printf("CLOSED T10P3631 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199171: T10P363A: 16x88B 104B-PBA88 PLAIN-M6b40 (sig 96010000, b0 const 96, b5 CONST 5d NO step NO edge; positions FIRST this lane), m-tab b40,41,80-83, raw lencode b4=(0xaf+2off)&FF */
    if ((143063) <= (n) && (n) <= (143078)) {
        off = (((n) - (143063)));
        if ((paylen) != (88)) {
            return failf("T10P363A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P363A lencode");
        }
        { uint8_t _b4406[6];
        _b4406[0] = (uint8_t)((pay[40]));
        _b4406[1] = (uint8_t)((pay[41]));
        _b4406[2] = (uint8_t)((pay[80]));
        _b4406[3] = (uint8_t)((pay[81]));
        _b4406[4] = (uint8_t)((pay[82]));
        _b4406[5] = (uint8_t)((pay[83]));
        hex_of(_b4406, 6, _t7265); }
        strcpy(_t7266, _T10P363AM[off]);
        if (!((strcmp(_t7265, _t7266) == 0))) {
            return failf("T10P363A mtab");
        }
        for (long _i4407 = 0; _i4407 < _T10P363AC_N; _i4407++) {
            b = _T10P363AC[_i4407][0]; v = _T10P363AC[_i4407][1];
            if (((pay[b])) != (v)) {
                return failf("T10P363A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P363A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199186: T10P363C: 10x88B C10-1SIG-88-TAIL-M5b40 (1c000000 x10 SAME-as-PB1-sig, pay88; positions staged P331C), m-tab b40,84-87, b5 const (raw lencode) */
    if ((143079) <= (n) && (n) <= (143088)) {
        off = (((n) - (143079)));
        if ((paylen) != (88)) {
            return failf("T10P363C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P363C lencode");
        }
        { uint8_t _b4408[5];
        _b4408[0] = (uint8_t)((pay[40]));
        _b4408[1] = (uint8_t)((pay[84]));
        _b4408[2] = (uint8_t)((pay[85]));
        _b4408[3] = (uint8_t)((pay[86]));
        _b4408[4] = (uint8_t)((pay[87]));
        hex_of(_b4408, 5, _t7267); }
        strcpy(_t7268, _T10P363CM[off]);
        if (!((strcmp(_t7267, _t7268) == 0))) {
            return failf("T10P363C mtab");
        }
        for (long _i4409 = 0; _i4409 < _T10P363CC_N; _i4409++) {
            b = _T10P363CC[_i4409][0]; v = _T10P363CC[_i4409][1];
            if (((pay[b])) != (v)) {
                return failf("T10P363C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P363C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199201: T10P363Q: 4x16 88B-pay QUAD88-1SIG-QM7/R2-B5EDGE 1-sig 96010000 SAME-sig-as-PBA, m-tab b30,39,47,80-83 (QM7; positions staged P358A, first quad use) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const bc, b87 const 37; full-tail pairs (0,1,3),(2,3,3) rest 2) (raw lencode, b5=0x5d+(off>=15) + edge 143103->143104) */
    if ((143089) <= (n) && (n) <= (143152)) {
        off = (((n) - (143089)));
        if ((paylen) != (88)) {
            return failf("T10P363Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P363Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4410[7];
        _b4410[0] = (uint8_t)((pay[30]));
        _b4410[1] = (uint8_t)((pay[39]));
        _b4410[2] = (uint8_t)((pay[47]));
        _b4410[3] = (uint8_t)((pay[80]));
        _b4410[4] = (uint8_t)((pay[81]));
        _b4410[5] = (uint8_t)((pay[82]));
        _b4410[6] = (uint8_t)((pay[83]));
        hex_of(_b4410, 7, _t7269); }
        strcpy(_t7270, _T10P363M[m]);
        if (!((strcmp(_t7269, _t7270) == 0))) {
            return failf("T10P363Q mtab");
        }
        { uint8_t _b4411[2];
        _b4411[0] = (uint8_t)((pay[84]));
        _b4411[1] = (uint8_t)((pay[85]));
        hex_of(_b4411, 2, _t7271); }
        strcpy(_t7272, _T10P363QR[q]);
        if (!((strcmp(_t7271, _t7272) == 0))) {
            return failf("T10P363Q rtab");
        }
        for (long _i4412 = 0; _i4412 < _T10P363QC_N; _i4412++) {
            b = _T10P363QC[_i4412][0]; v = _T10P363QC[_i4412][1];
            if (((pay[b])) != (v)) {
                return failf("T10P363Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P363Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199221: T10P363R: 256x88B T88-ring STANDARD-split (sig 961d0000), TM8 b52-55,80-83 by COL off&15 (staged P267R) + TR9 b40,41,42,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions FIRST this lane), b0 const 96, b84-87 const, b4=(0x63+2off)&FF b5=0x5e+(off>=79)+(off>=207) */
    if ((143153) <= (n) && (n) <= (143408)) {
        off = (((n) - (143153)));
        if ((paylen) != (88)) {
            return failf("T10P363R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((94) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P363R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4413[8];
        _b4413[0] = (uint8_t)((pay[52]));
        _b4413[1] = (uint8_t)((pay[53]));
        _b4413[2] = (uint8_t)((pay[54]));
        _b4413[3] = (uint8_t)((pay[55]));
        _b4413[4] = (uint8_t)((pay[80]));
        _b4413[5] = (uint8_t)((pay[81]));
        _b4413[6] = (uint8_t)((pay[82]));
        _b4413[7] = (uint8_t)((pay[83]));
        hex_of(_b4413, 8, _t7273); }
        strcpy(_t7274, _T10P363RM[c]);
        if (!((strcmp(_t7273, _t7274) == 0))) {
            return failf("T10P363R mtab");
        }
        { uint8_t _b4414[9];
        _b4414[0] = (uint8_t)((pay[40]));
        _b4414[1] = (uint8_t)((pay[41]));
        _b4414[2] = (uint8_t)((pay[42]));
        _b4414[3] = (uint8_t)((pay[46]));
        _b4414[4] = (uint8_t)((pay[47]));
        _b4414[5] = (uint8_t)((pay[76]));
        _b4414[6] = (uint8_t)((pay[77]));
        _b4414[7] = (uint8_t)((pay[78]));
        _b4414[8] = (uint8_t)((pay[79]));
        hex_of(_b4414, 9, _t7275); }
        strcpy(_t7276, _T10P363RQ[r]);
        if (!((strcmp(_t7275, _t7276) == 0))) {
            return failf("T10P363R qtab");
        }
        for (long _i4415 = 0; _i4415 < _T10P363RC_N; _i4415++) {
            b = _T10P363RC[_i4415][0]; v = _T10P363RC[_i4415][1];
            if (((pay[b])) != (v)) {
                return failf("T10P363R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P363R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199240: T10P3640 singleton 84B (PB0, sig ef0da90f NEW-sig 1B-off vs n143061, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (143409)) {
        hex_of(pay, paylen, _t7277);
        strcpy(_t7278, _T10P364S0);
        if ((paylen) != (84) || !((strcmp(_t7277, _t7278) == 0))) {
            return failf("T10P3640 const");
        }
        printf("CLOSED T10P3640 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199245: T10P3641 singleton 88B (fat PB1, sig 1e000000 NEW-sig, 43/88 payload diff vs n143062 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 57/88 diff vs n143427, NOT byte-equal) */
    if ((n) == (143410)) {
        hex_of(pay, paylen, _t7279);
        strcpy(_t7280, _T10P364S1);
        if ((paylen) != (88) || !((strcmp(_t7279, _t7280) == 0))) {
            return failf("T10P3641 const");
        }
        printf("CLOSED T10P3641 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199250: T10P364A: 16x88B 104B-PBA88 PLAIN-M7b6 (sig e6010000, b0 const e6, b5 CONST 60 NO step NO edge; positions staged P356A), m-tab b6,7,9,80-83, raw lencode b4=(0x67+2off)&FF */
    if ((143411) <= (n) && (n) <= (143426)) {
        off = (((n) - (143411)));
        if ((paylen) != (88)) {
            return failf("T10P364A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P364A lencode");
        }
        { uint8_t _b4416[7];
        _b4416[0] = (uint8_t)((pay[6]));
        _b4416[1] = (uint8_t)((pay[7]));
        _b4416[2] = (uint8_t)((pay[9]));
        _b4416[3] = (uint8_t)((pay[80]));
        _b4416[4] = (uint8_t)((pay[81]));
        _b4416[5] = (uint8_t)((pay[82]));
        _b4416[6] = (uint8_t)((pay[83]));
        hex_of(_b4416, 7, _t7281); }
        strcpy(_t7282, _T10P364AM[off]);
        if (!((strcmp(_t7281, _t7282) == 0))) {
            return failf("T10P364A mtab");
        }
        for (long _i4417 = 0; _i4417 < _T10P364AC_N; _i4417++) {
            b = _T10P364AC[_i4417][0]; v = _T10P364AC[_i4417][1];
            if (((pay[b])) != (v)) {
                return failf("T10P364A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P364A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199265: T10P364C: 10x88B C10-1SIG-88-TAIL-M4 (1f000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P348/P358/P362), m-tab b84-87, b5 const (raw lencode) */
    if ((143427) <= (n) && (n) <= (143436)) {
        off = (((n) - (143427)));
        if ((paylen) != (88)) {
            return failf("T10P364C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P364C lencode");
        }
        { uint8_t _b4418[4];
        _b4418[0] = (uint8_t)((pay[84]));
        _b4418[1] = (uint8_t)((pay[85]));
        _b4418[2] = (uint8_t)((pay[86]));
        _b4418[3] = (uint8_t)((pay[87]));
        hex_of(_b4418, 4, _t7283); }
        strcpy(_t7284, _T10P364CM[off]);
        if (!((strcmp(_t7283, _t7284) == 0))) {
            return failf("T10P364C mtab");
        }
        for (long _i4419 = 0; _i4419 < _T10P364CC_N; _i4419++) {
            b = _T10P364CC[_i4419][0]; v = _T10P364CC[_i4419][1];
            if (((pay[b])) != (v)) {
                return failf("T10P364C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P364C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199280: T10P364Q: 4x16 88B-pay QUAD88-2SIG-QM8/R4-COLSPLIT 2-sig 42010000/95010000 (b0=42 iff col<2, 8+56), m-tab b0,10,11,16,80-83 (QM7+; positions FIRST this lane) + r4 b84-87 R4 4/4 UNPAIRED + NO frags (full-tail pairs (0,1,3) rest 0) (raw lencode, b5=0x60+(off>=51) + edge 143487->143488) */
    if ((143437) <= (n) && (n) <= (143500)) {
        off = (((n) - (143437)));
        if ((paylen) != (88)) {
            return failf("T10P364Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P364Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4420[8];
        _b4420[0] = (uint8_t)((pay[0]));
        _b4420[1] = (uint8_t)((pay[10]));
        _b4420[2] = (uint8_t)((pay[11]));
        _b4420[3] = (uint8_t)((pay[16]));
        _b4420[4] = (uint8_t)((pay[80]));
        _b4420[5] = (uint8_t)((pay[81]));
        _b4420[6] = (uint8_t)((pay[82]));
        _b4420[7] = (uint8_t)((pay[83]));
        hex_of(_b4420, 8, _t7285); }
        strcpy(_t7286, _T10P364M[m]);
        if (!((strcmp(_t7285, _t7286) == 0))) {
            return failf("T10P364Q mtab");
        }
        { uint8_t _b4421[4];
        _b4421[0] = (uint8_t)((pay[84]));
        _b4421[1] = (uint8_t)((pay[85]));
        _b4421[2] = (uint8_t)((pay[86]));
        _b4421[3] = (uint8_t)((pay[87]));
        hex_of(_b4421, 4, _t7287); }
        strcpy(_t7288, _T10P364QR[q]);
        if (!((strcmp(_t7287, _t7288) == 0))) {
            return failf("T10P364Q rtab");
        }
        for (long _i4422 = 0; _i4422 < _T10P364QC_N; _i4422++) {
            b = _T10P364QC[_i4422][0]; v = _T10P364QC[_i4422][1];
            if (((pay[b])) != (v)) {
                return failf("T10P364Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P364Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199300: T10P364R: 256x88B T88-2SIG-ROWSPLIT (rows0-1 421f0000 x32 + rows2-15 951f0000 x224), TM8 b12,13,18,19,80-83 by COL off&15 (staged P356R) + TR9 b0,10,11,16,76-79 by ROW off>>4 (UNPAIRED; positions FIRST this lane), b84-87 const 66ecbff1, b4=(0x1b+2off)&FF b5=0x61+(off>=115)+(off>=243) */
    if ((143501) <= (n) && (n) <= (143756)) {
        off = (((n) - (143501)));
        if ((paylen) != (88)) {
            return failf("T10P364R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((97) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P364R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4423[8];
        _b4423[0] = (uint8_t)((pay[12]));
        _b4423[1] = (uint8_t)((pay[13]));
        _b4423[2] = (uint8_t)((pay[18]));
        _b4423[3] = (uint8_t)((pay[19]));
        _b4423[4] = (uint8_t)((pay[80]));
        _b4423[5] = (uint8_t)((pay[81]));
        _b4423[6] = (uint8_t)((pay[82]));
        _b4423[7] = (uint8_t)((pay[83]));
        hex_of(_b4423, 8, _t7289); }
        strcpy(_t7290, _T10P364RM[c]);
        if (!((strcmp(_t7289, _t7290) == 0))) {
            return failf("T10P364R mtab");
        }
        { uint8_t _b4424[8];
        _b4424[0] = (uint8_t)((pay[0]));
        _b4424[1] = (uint8_t)((pay[10]));
        _b4424[2] = (uint8_t)((pay[11]));
        _b4424[3] = (uint8_t)((pay[16]));
        _b4424[4] = (uint8_t)((pay[76]));
        _b4424[5] = (uint8_t)((pay[77]));
        _b4424[6] = (uint8_t)((pay[78]));
        _b4424[7] = (uint8_t)((pay[79]));
        hex_of(_b4424, 8, _t7291); }
        strcpy(_t7292, _T10P364RQ[r]);
        if (!((strcmp(_t7291, _t7292) == 0))) {
            return failf("T10P364R qtab");
        }
        for (long _i4425 = 0; _i4425 < _T10P364RC_N; _i4425++) {
            b = _T10P364RC[_i4425][0]; v = _T10P364RC[_i4425][1];
            if (((pay[b])) != (v)) {
                return failf("T10P364R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P364R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199319: T10P3650 singleton 84B (PB0, sig ef0da90f sig-REPEAT vs n143409, 32/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (143757)) {
        hex_of(pay, paylen, _t7293);
        strcpy(_t7294, _T10P365S0);
        if ((paylen) != (84) || !((strcmp(_t7293, _t7294) == 0))) {
            return failf("T10P3650 const");
        }
        printf("CLOSED T10P3650 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199324: T10P3651 singleton 88B (fat PB1, sig 1f000000 NEW-sig, 65/88 payload diff vs n143410 first-hand, NOT byte-equal; sig SAME-as-own-C10, 25/88 diff vs n143775, NOT byte-equal) */
    if ((n) == (143758)) {
        hex_of(pay, paylen, _t7295);
        strcpy(_t7296, _T10P365S1);
        if ((paylen) != (88) || !((strcmp(_t7295, _t7296) == 0))) {
            return failf("T10P3651 const");
        }
        printf("CLOSED T10P3651 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199329: T10P365A: 16x88B 104B-PBA88 PLAIN-M8b28 (sig f5010000, b0 const f5, b5 CONST 63 NO step NO edge; positions staged P341/P357A), m-tab b28,29,30,31,80-83, raw lencode b4=(0x1f+2off)&FF */
    if ((143759) <= (n) && (n) <= (143774)) {
        off = (((n) - (143759)));
        if ((paylen) != (88)) {
            return failf("T10P365A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P365A lencode");
        }
        { uint8_t _b4426[8];
        _b4426[0] = (uint8_t)((pay[28]));
        _b4426[1] = (uint8_t)((pay[29]));
        _b4426[2] = (uint8_t)((pay[30]));
        _b4426[3] = (uint8_t)((pay[31]));
        _b4426[4] = (uint8_t)((pay[80]));
        _b4426[5] = (uint8_t)((pay[81]));
        _b4426[6] = (uint8_t)((pay[82]));
        _b4426[7] = (uint8_t)((pay[83]));
        hex_of(_b4426, 8, _t7297); }
        strcpy(_t7298, _T10P365AM[off]);
        if (!((strcmp(_t7297, _t7298) == 0))) {
            return failf("T10P365A mtab");
        }
        for (long _i4427 = 0; _i4427 < _T10P365AC_N; _i4427++) {
            b = _T10P365AC[_i4427][0]; v = _T10P365AC[_i4427][1];
            if (((pay[b])) != (v)) {
                return failf("T10P365A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P365A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199344: T10P365C: 10x88B C10-1SIG-88-TAIL-M4 (1f000000 x10 SAME-as-PB1-sig, pay88; positions staged P348/P358/P362), m-tab b84-87, b5 const (raw lencode) */
    if ((143775) <= (n) && (n) <= (143784)) {
        off = (((n) - (143775)));
        if ((paylen) != (88)) {
            return failf("T10P365C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P365C lencode");
        }
        { uint8_t _b4428[4];
        _b4428[0] = (uint8_t)((pay[84]));
        _b4428[1] = (uint8_t)((pay[85]));
        _b4428[2] = (uint8_t)((pay[86]));
        _b4428[3] = (uint8_t)((pay[87]));
        hex_of(_b4428, 4, _t7299); }
        strcpy(_t7300, _T10P365CM[off]);
        if (!((strcmp(_t7299, _t7300) == 0))) {
            return failf("T10P365C mtab");
        }
        for (long _i4429 = 0; _i4429 < _T10P365CC_N; _i4429++) {
            b = _T10P365CC[_i4429][0]; v = _T10P365CC[_i4429][1];
            if (((pay[b])) != (v)) {
                return failf("T10P365C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P365C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199359: T10P365Q: 4x16 88B-pay QUAD88-1SIG-QM7/R2-NOEDGE 1-sig a9010000 DIFFERS-from-PBA-sig, m-tab b29,34,35,80-83 (QM7; positions pos-staged P312A/P328A, first quad use) + r2 b84,85 R2 4/4 UNPAIRED + NO frags (b86 const 13, b87 const c7; full-tail pairs (0,1,2),(0,2,2),(0,3,2),(1,2,3),(1,3,3),(2,3,3)) (raw lencode, b5 const 63 NO edge) */
    if ((143785) <= (n) && (n) <= (143848)) {
        off = (((n) - (143785)));
        if ((paylen) != (88)) {
            return failf("T10P365Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P365Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4430[7];
        _b4430[0] = (uint8_t)((pay[29]));
        _b4430[1] = (uint8_t)((pay[34]));
        _b4430[2] = (uint8_t)((pay[35]));
        _b4430[3] = (uint8_t)((pay[80]));
        _b4430[4] = (uint8_t)((pay[81]));
        _b4430[5] = (uint8_t)((pay[82]));
        _b4430[6] = (uint8_t)((pay[83]));
        hex_of(_b4430, 7, _t7301); }
        strcpy(_t7302, _T10P365M[m]);
        if (!((strcmp(_t7301, _t7302) == 0))) {
            return failf("T10P365Q mtab");
        }
        { uint8_t _b4431[2];
        _b4431[0] = (uint8_t)((pay[84]));
        _b4431[1] = (uint8_t)((pay[85]));
        hex_of(_b4431, 2, _t7303); }
        strcpy(_t7304, _T10P365QR[q]);
        if (!((strcmp(_t7303, _t7304) == 0))) {
            return failf("T10P365Q rtab");
        }
        for (long _i4432 = 0; _i4432 < _T10P365QC_N; _i4432++) {
            b = _T10P365QC[_i4432][0]; v = _T10P365QC[_i4432][1];
            if (((pay[b])) != (v)) {
                return failf("T10P365Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P365Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199379: T10P365R: 256x88B T88-ring STANDARD-split (sig 291c0000), TM6 b40,41,80-83 by COL off&15 (positions FIRST this lane) + TR7 b32,33,34,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions FIRST this lane), b0 const 29, b84-87 const, b4=(0xd3+2off)&FF b5=0x63+(off>=23)+(off>=151) */
    if ((143849) <= (n) && (n) <= (144104)) {
        off = (((n) - (143849)));
        if ((paylen) != (88)) {
            return failf("T10P365R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((99) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P365R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4433[6];
        _b4433[0] = (uint8_t)((pay[40]));
        _b4433[1] = (uint8_t)((pay[41]));
        _b4433[2] = (uint8_t)((pay[80]));
        _b4433[3] = (uint8_t)((pay[81]));
        _b4433[4] = (uint8_t)((pay[82]));
        _b4433[5] = (uint8_t)((pay[83]));
        hex_of(_b4433, 6, _t7305); }
        strcpy(_t7306, _T10P365RM[c]);
        if (!((strcmp(_t7305, _t7306) == 0))) {
            return failf("T10P365R mtab");
        }
        { uint8_t _b4434[7];
        _b4434[0] = (uint8_t)((pay[32]));
        _b4434[1] = (uint8_t)((pay[33]));
        _b4434[2] = (uint8_t)((pay[34]));
        _b4434[3] = (uint8_t)((pay[76]));
        _b4434[4] = (uint8_t)((pay[77]));
        _b4434[5] = (uint8_t)((pay[78]));
        _b4434[6] = (uint8_t)((pay[79]));
        hex_of(_b4434, 7, _t7307); }
        strcpy(_t7308, _T10P365RQ[r]);
        if (!((strcmp(_t7307, _t7308) == 0))) {
            return failf("T10P365R qtab");
        }
        for (long _i4435 = 0; _i4435 < _T10P365RC_N; _i4435++) {
            b = _T10P365RC[_i4435][0]; v = _T10P365RC[_i4435][1];
            if (((pay[b])) != (v)) {
                return failf("T10P365R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P365R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199398: T10P3660 singleton 84B (PB0, sig 2f9ae00f NEW-sig, 33/84 payload diff vs n143757 first-hand, NOT byte-equal) */
    if ((n) == (144105)) {
        hex_of(pay, paylen, _t7309);
        strcpy(_t7310, _T10P366S0);
        if ((paylen) != (84) || !((strcmp(_t7309, _t7310) == 0))) {
            return failf("T10P3660 const");
        }
        printf("CLOSED T10P3660 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199403: T10P3661 singleton 88B (fat PB1, sig 1c000000 NEW-sig, 47/88 payload diff vs n143758 first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 46/88 diff vs n144123, NOT byte-equal) */
    if ((n) == (144106)) {
        hex_of(pay, paylen, _t7311);
        strcpy(_t7312, _T10P366S1);
        if ((paylen) != (88) || !((strcmp(_t7311, _t7312) == 0))) {
            return failf("T10P3661 const");
        }
        printf("CLOSED T10P3661 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199408: T10P366A: 16x88B 104B-PBA88 PLAIN-M7b30 (sig f5010000, b0 const f5, b5 CONST 65 NO step NO edge; positions staged P358A), m-tab b30,39,47,80-83, raw lencode b4=(0xd7+2off)&FF */
    if ((144107) <= (n) && (n) <= (144122)) {
        off = (((n) - (144107)));
        if ((paylen) != (88)) {
            return failf("T10P366A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P366A lencode");
        }
        { uint8_t _b4436[7];
        _b4436[0] = (uint8_t)((pay[30]));
        _b4436[1] = (uint8_t)((pay[39]));
        _b4436[2] = (uint8_t)((pay[47]));
        _b4436[3] = (uint8_t)((pay[80]));
        _b4436[4] = (uint8_t)((pay[81]));
        _b4436[5] = (uint8_t)((pay[82]));
        _b4436[6] = (uint8_t)((pay[83]));
        hex_of(_b4436, 7, _t7313); }
        strcpy(_t7314, _T10P366AM[off]);
        if (!((strcmp(_t7313, _t7314) == 0))) {
            return failf("T10P366A mtab");
        }
        for (long _i4437 = 0; _i4437 < _T10P366AC_N; _i4437++) {
            b = _T10P366AC[_i4437][0]; v = _T10P366AC[_i4437][1];
            if (((pay[b])) != (v)) {
                return failf("T10P366A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P366A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199423: T10P366C: 10x88B C10-DIFFSIG-M6b45-B5EDGE (1e000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P334C), m-tab b45,46,84-87, b5 STEPS 65->66 edge 144127->144128 (raw lencode) */
    if ((144123) <= (n) && (n) <= (144132)) {
        off = (((n) - (144123)));
        if ((paylen) != (88)) {
            return failf("T10P366C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P366C lencode");
        }
        { uint8_t _b4438[6];
        _b4438[0] = (uint8_t)((pay[45]));
        _b4438[1] = (uint8_t)((pay[46]));
        _b4438[2] = (uint8_t)((pay[84]));
        _b4438[3] = (uint8_t)((pay[85]));
        _b4438[4] = (uint8_t)((pay[86]));
        _b4438[5] = (uint8_t)((pay[87]));
        hex_of(_b4438, 6, _t7315); }
        strcpy(_t7316, _T10P366CM[off]);
        if (!((strcmp(_t7315, _t7316) == 0))) {
            return failf("T10P366C mtab");
        }
        for (long _i4439 = 0; _i4439 < _T10P366CC_N; _i4439++) {
            b = _T10P366CC[_i4439][0]; v = _T10P366CC[_i4439][1];
            if (((pay[b])) != (v)) {
                return failf("T10P366C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P366C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199438: T10P366Q: 4x16 88B-pay QUAD88-1SIG-QM9/R1-NOEDGE 1-sig f5010000 SAME-sig-as-PBA, m-tab b51,52,53,54,55,80-83 (QM9; positions staged P350Q) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const b8, b86 const ba, b87 const ef; full-tail pairs all lcs 3) (raw lencode, b5 const 66 NO edge) */
    if ((144133) <= (n) && (n) <= (144196)) {
        off = (((n) - (144133)));
        if ((paylen) != (88)) {
            return failf("T10P366Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P366Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4440[9];
        _b4440[0] = (uint8_t)((pay[51]));
        _b4440[1] = (uint8_t)((pay[52]));
        _b4440[2] = (uint8_t)((pay[53]));
        _b4440[3] = (uint8_t)((pay[54]));
        _b4440[4] = (uint8_t)((pay[55]));
        _b4440[5] = (uint8_t)((pay[80]));
        _b4440[6] = (uint8_t)((pay[81]));
        _b4440[7] = (uint8_t)((pay[82]));
        _b4440[8] = (uint8_t)((pay[83]));
        hex_of(_b4440, 9, _t7317); }
        strcpy(_t7318, _T10P366M[m]);
        if (!((strcmp(_t7317, _t7318) == 0))) {
            return failf("T10P366Q mtab");
        }
        { uint8_t _b4441[1];
        _b4441[0] = (uint8_t)((pay[84]));
        hex_of(_b4441, 1, _t7319); }
        strcpy(_t7320, _T10P366QR[q]);
        if (!((strcmp(_t7319, _t7320) == 0))) {
            return failf("T10P366Q rtab");
        }
        for (long _i4442 = 0; _i4442 < _T10P366QC_N; _i4442++) {
            b = _T10P366QC[_i4442][0]; v = _T10P366QC[_i4442][1];
            if (((pay[b])) != (v)) {
                return failf("T10P366Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P366Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199457: T10P366R: 256x88B T88-ring STANDARD-split (sig 5e1f0000), TM8 b6,7,8,9,80-83 by COL off&15 (positions pos-staged P353Q, first TM use) + TR9 b51,52,53,54,55,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED; positions FIRST this lane), b0 const 5e, b84-87 const, b4=(0x8b+2off)&FF b5=0x66+(off>=59)+(off>=187) */
    if ((144197) <= (n) && (n) <= (144452)) {
        off = (((n) - (144197)));
        if ((paylen) != (88)) {
            return failf("T10P366R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((102) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P366R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4443[8];
        _b4443[0] = (uint8_t)((pay[6]));
        _b4443[1] = (uint8_t)((pay[7]));
        _b4443[2] = (uint8_t)((pay[8]));
        _b4443[3] = (uint8_t)((pay[9]));
        _b4443[4] = (uint8_t)((pay[80]));
        _b4443[5] = (uint8_t)((pay[81]));
        _b4443[6] = (uint8_t)((pay[82]));
        _b4443[7] = (uint8_t)((pay[83]));
        hex_of(_b4443, 8, _t7321); }
        strcpy(_t7322, _T10P366RM[c]);
        if (!((strcmp(_t7321, _t7322) == 0))) {
            return failf("T10P366R mtab");
        }
        { uint8_t _b4444[9];
        _b4444[0] = (uint8_t)((pay[51]));
        _b4444[1] = (uint8_t)((pay[52]));
        _b4444[2] = (uint8_t)((pay[53]));
        _b4444[3] = (uint8_t)((pay[54]));
        _b4444[4] = (uint8_t)((pay[55]));
        _b4444[5] = (uint8_t)((pay[76]));
        _b4444[6] = (uint8_t)((pay[77]));
        _b4444[7] = (uint8_t)((pay[78]));
        _b4444[8] = (uint8_t)((pay[79]));
        hex_of(_b4444, 9, _t7323); }
        strcpy(_t7324, _T10P366RQ[r]);
        if (!((strcmp(_t7323, _t7324) == 0))) {
            return failf("T10P366R qtab");
        }
        for (long _i4445 = 0; _i4445 < _T10P366RC_N; _i4445++) {
            b = _T10P366RC[_i4445][0]; v = _T10P366RC[_i4445][1];
            if (((pay[b])) != (v)) {
                return failf("T10P366R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P366R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199476: T10P3670 singleton 84B (PB0, sig 2f9a600e NEW-sig, 33/84 payload diff vs n144105 first-hand, NOT byte-equal) */
    if ((n) == (144453)) {
        hex_of(pay, paylen, _t7325);
        strcpy(_t7326, _T10P367S0);
        if ((paylen) != (84) || !((strcmp(_t7325, _t7326) == 0))) {
            return failf("T10P3670 const");
        }
        printf("CLOSED T10P3670 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199481: T10P3671 singleton 88B (fat PB1, sig 1c000000 sig-REPEAT vs n144106, 65/88 payload diff first-hand, NOT byte-equal; sig SAME-as-own-C10, 79/88 diff vs n144471, NOT byte-equal) */
    if ((n) == (144454)) {
        hex_of(pay, paylen, _t7327);
        strcpy(_t7328, _T10P367S1);
        if ((paylen) != (88) || !((strcmp(_t7327, _t7328) == 0))) {
            return failf("T10P3671 const");
        }
        printf("CLOSED T10P3671 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199486: T10P367A: 16x88B 104B-PBA88 PLAIN-M6b10 (sig b6010000, b0 const b6, b5 CONST 68 NO step NO edge; positions FIRST this lane), m-tab b10,11,80-83, raw lencode b4=(0x8f+2off)&FF */
    if ((144455) <= (n) && (n) <= (144470)) {
        off = (((n) - (144455)));
        if ((paylen) != (88)) {
            return failf("T10P367A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P367A lencode");
        }
        { uint8_t _b4446[6];
        _b4446[0] = (uint8_t)((pay[10]));
        _b4446[1] = (uint8_t)((pay[11]));
        _b4446[2] = (uint8_t)((pay[80]));
        _b4446[3] = (uint8_t)((pay[81]));
        _b4446[4] = (uint8_t)((pay[82]));
        _b4446[5] = (uint8_t)((pay[83]));
        hex_of(_b4446, 6, _t7329); }
        strcpy(_t7330, _T10P367AM[off]);
        if (!((strcmp(_t7329, _t7330) == 0))) {
            return failf("T10P367A mtab");
        }
        for (long _i4447 = 0; _i4447 < _T10P367AC_N; _i4447++) {
            b = _T10P367AC[_i4447][0]; v = _T10P367AC[_i4447][1];
            if (((pay[b])) != (v)) {
                return failf("T10P367A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P367A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199501: T10P367C: 10x88B C10-1SIG-88-TAIL-M3 (1c000000 x10 SAME-as-PB1-sig, pay88; positions staged P349/P355), m-tab b84-86, b5 const (raw lencode) */
    if ((144471) <= (n) && (n) <= (144480)) {
        off = (((n) - (144471)));
        if ((paylen) != (88)) {
            return failf("T10P367C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P367C lencode");
        }
        { uint8_t _b4448[3];
        _b4448[0] = (uint8_t)((pay[84]));
        _b4448[1] = (uint8_t)((pay[85]));
        _b4448[2] = (uint8_t)((pay[86]));
        hex_of(_b4448, 3, _t7331); }
        strcpy(_t7332, _T10P367CM[off]);
        if (!((strcmp(_t7331, _t7332) == 0))) {
            return failf("T10P367C mtab");
        }
        for (long _i4449 = 0; _i4449 < _T10P367CC_N; _i4449++) {
            b = _T10P367CC[_i4449][0]; v = _T10P367CC[_i4449][1];
            if (((pay[b])) != (v)) {
                return failf("T10P367C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P367C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199516: T10P367Q: 4x16 88B-pay QUAD88-1SIG-QM7/R1-B5EDGE 1-sig cf010000 DIFFERS-from-PBA-sig, m-tab b20,21,22,80-83 (QM7; positions staged P351Q/P359Q) + r1 b84 R1 4/4 UNPAIRED + NO frags (b85 const 9b, b86 const ed, b87 const 86; full-tail pairs all lcs 3) (raw lencode, b5=0x68+(off>=31) + edge 144511->144512) */
    if ((144481) <= (n) && (n) <= (144544)) {
        off = (((n) - (144481)));
        if ((paylen) != (88)) {
            return failf("T10P367Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P367Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b4450[7];
        _b4450[0] = (uint8_t)((pay[20]));
        _b4450[1] = (uint8_t)((pay[21]));
        _b4450[2] = (uint8_t)((pay[22]));
        _b4450[3] = (uint8_t)((pay[80]));
        _b4450[4] = (uint8_t)((pay[81]));
        _b4450[5] = (uint8_t)((pay[82]));
        _b4450[6] = (uint8_t)((pay[83]));
        hex_of(_b4450, 7, _t7333); }
        strcpy(_t7334, _T10P367M[m]);
        if (!((strcmp(_t7333, _t7334) == 0))) {
            return failf("T10P367Q mtab");
        }
        { uint8_t _b4451[1];
        _b4451[0] = (uint8_t)((pay[84]));
        hex_of(_b4451, 1, _t7335); }
        strcpy(_t7336, _T10P367QR[q]);
        if (!((strcmp(_t7335, _t7336) == 0))) {
            return failf("T10P367Q rtab");
        }
        for (long _i4452 = 0; _i4452 < _T10P367QC_N; _i4452++) {
            b = _T10P367QC[_i4452][0]; v = _T10P367QC[_i4452][1];
            if (((pay[b])) != (v)) {
                return failf("T10P367Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P367Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199535: T10P367R: 256x88B T88-SWAPPED-RM8/RQ7 (sig f31c0000), RM8 b28,29,30,31,76-79 by COL off&15 (staged P359R) + RQ7 b20,21,22,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED; staged P343/P351R/P359R), b0 const f3, b84-87 const, b4=(0x43+2off)&FF b5=0x69+(off>=95)+(off>=223) */
    if ((144545) <= (n) && (n) <= (144800)) {
        off = (((n) - (144545)));
        if ((paylen) != (88)) {
            return failf("T10P367R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((105) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P367R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b4453[8];
        _b4453[0] = (uint8_t)((pay[28]));
        _b4453[1] = (uint8_t)((pay[29]));
        _b4453[2] = (uint8_t)((pay[30]));
        _b4453[3] = (uint8_t)((pay[31]));
        _b4453[4] = (uint8_t)((pay[76]));
        _b4453[5] = (uint8_t)((pay[77]));
        _b4453[6] = (uint8_t)((pay[78]));
        _b4453[7] = (uint8_t)((pay[79]));
        hex_of(_b4453, 8, _t7337); }
        strcpy(_t7338, _T10P367RM[c]);
        if (!((strcmp(_t7337, _t7338) == 0))) {
            return failf("T10P367R mtab");
        }
        { uint8_t _b4454[7];
        _b4454[0] = (uint8_t)((pay[20]));
        _b4454[1] = (uint8_t)((pay[21]));
        _b4454[2] = (uint8_t)((pay[22]));
        _b4454[3] = (uint8_t)((pay[80]));
        _b4454[4] = (uint8_t)((pay[81]));
        _b4454[5] = (uint8_t)((pay[82]));
        _b4454[6] = (uint8_t)((pay[83]));
        hex_of(_b4454, 7, _t7339); }
        strcpy(_t7340, _T10P367RQ[r]);
        if (!((strcmp(_t7339, _t7340) == 0))) {
            return failf("T10P367R qtab");
        }
        for (long _i4455 = 0; _i4455 < _T10P367RC_N; _i4455++) {
            b = _T10P367RC[_i4455][0]; v = _T10P367RC[_i4455][1];
            if (((pay[b])) != (v)) {
                return failf("T10P367R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P367R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199554: T10P3680 singleton 84B (PB0, sig 2f9a600e sig-REPEAT vs n144453, 30/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (144801)) {
        hex_of(pay, paylen, _t7341);
        strcpy(_t7342, _T10P368S0);
        if ((paylen) != (84) || !((strcmp(_t7341, _t7342) == 0))) {
            return failf("T10P3680 const");
        }
        printf("CLOSED T10P3680 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T199559: T10P3681 singleton 88B (fat PB1, sig 1c000000 sig-REPEAT vs n144454, 80/88 payload diff first-hand, NOT byte-equal; sig DIFFERS-from-own-C10, 30/88 diff vs n144819, NOT byte-equal) */
    if ((n) == (144802)) {
        hex_of(pay, paylen, _t7343);
        strcpy(_t7344, _T10P368S1);
        if ((paylen) != (88) || !((strcmp(_t7343, _t7344) == 0))) {
            return failf("T10P3681 const");
        }
        printf("CLOSED T10P3681 N=%ld off=%ld\n", (long)(n), (long)(1));
        return 0;
    }

    /* T199564: T10P368A: 16x88B 104B-PBA88 PLAIN-M9b29 (sig 88010000, b0 const 88, b5 CONST 6b NO step NO edge; positions pos-staged P349Q/P357Q, first PBA use), m-tab b29,30,31,34,35,80-83, raw lencode b4=(0x47+2off)&FF */
    if ((144803) <= (n) && (n) <= (144818)) {
        off = (((n) - (144803)));
        if ((paylen) != (88)) {
            return failf("T10P368A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P368A lencode");
        }
        { uint8_t _b4456[9];
        _b4456[0] = (uint8_t)((pay[29]));
        _b4456[1] = (uint8_t)((pay[30]));
        _b4456[2] = (uint8_t)((pay[31]));
        _b4456[3] = (uint8_t)((pay[34]));
        _b4456[4] = (uint8_t)((pay[35]));
        _b4456[5] = (uint8_t)((pay[80]));
        _b4456[6] = (uint8_t)((pay[81]));
        _b4456[7] = (uint8_t)((pay[82]));
        _b4456[8] = (uint8_t)((pay[83]));
        hex_of(_b4456, 9, _t7345); }
        strcpy(_t7346, _T10P368AM[off]);
        if (!((strcmp(_t7345, _t7346) == 0))) {
            return failf("T10P368A mtab");
        }
        for (long _i4457 = 0; _i4457 < _T10P368AC_N; _i4457++) {
            b = _T10P368AC[_i4457][0]; v = _T10P368AC[_i4457][1];
            if (((pay[b])) != (v)) {
                return failf("T10P368A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P368A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T199579: T10P368C: 10x88B C10-1SIG-88-TAIL-M4 (1f000000 x10 DIFFERS-from-PB1-sig, pay88; positions staged P348/P358/P362), m-tab b84-87, b5 const (raw lencode) */
    if ((144819) <= (n) && (n) <= (144828)) {
        off = (((n) - (144819)));
        if ((paylen) != (88)) {
            return failf("T10P368C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P368C lencode");
        }
        { uint8_t _b4458[4];
        _b4458[0] = (uint8_t)((pay[84]));
        _b4458[1] = (uint8_t)((pay[85]));
        _b4458[2] = (uint8_t)((pay[86]));
        _b4458[3] = (uint8_t)((pay[87]));
        hex_of(_b4458, 4, _t7347); }
        strcpy(_t7348, _T10P368CM[off]);
        if (!((strcmp(_t7347, _t7348) == 0))) {
            return failf("T10P368C mtab");
        }
        for (long _i4459 = 0; _i4459 < _T10P368CC_N; _i4459++) {
            b = _T10P368CC[_i4459][0]; v = _T10P368CC[_i4459][1];
            if (((pay[b])) != (v)) {
                return failf("T10P368C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P368C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
