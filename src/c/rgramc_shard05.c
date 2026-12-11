/* rgramc_shard05.c -- generated verify shard 5/19 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard5(const uint8_t *raw, long rawlen, long n) {
    const uint8_t *pay = 0;
    long paylen = 0;
    long off = 0;
    long m = 0;
    long c = 0;
    long b = 0;
    long v = 0;
    long q = 0;
    long l16 = 0;
    long r = 0;
    long g = 0;
    char ftab[512] = {0};
    char _t5204[512];
    char _t5205[512];
    char _t5206[512];
    char _t5207[512];
    char _t5208[512];
    char _t5209[512];
    char _t5210[512];
    char _t5211[512];
    char _t5212[512];
    char _t5213[512];
    char _t5214[512];
    char _t5215[512];
    char _t5216[512];
    char _t5217[512];
    char _t5218[512];
    char _t5219[512];
    char _t5220[512];
    char _t5221[512];
    char _t5222[512];
    char _t5223[512];
    char _t5224[512];
    char _t5225[512];
    char _t5226[512];
    char _t5227[512];
    char _t5228[512];
    char _t5229[512];
    char _t5230[512];
    char _t5231[512];
    char _t5232[512];
    char _t5233[512];
    char _t5234[512];
    char _t5235[512];
    char _t5236[512];
    char _t5237[512];
    char _t5238[512];
    char _t5239[512];
    char _t5240[512];
    char _t5241[512];
    char _t5242[512];
    char _t5243[512];
    char _t5244[512];
    char _t5245[512];
    char _t5246[512];
    char _t5247[512];
    char _t5248[512];
    char _t5249[512];
    char _t5250[512];
    char _t5251[512];
    char _t5252[512];
    char _t5253[512];
    char _t5254[512];
    char _t5255[512];
    char _t5256[512];
    char _t5257[512];
    char _t5258[512];
    char _t5259[512];
    char _t5260[512];
    char _t5261[512];
    char _t5262[512];
    char _t5263[512];
    char _t5264[512];
    char _t5265[512];
    char _t5266[512];
    char _t5267[512];
    char _t5268[512];
    char _t5269[512];
    char _t5270[512];
    char _t5271[512];
    char _t5272[512];
    char _t5273[512];
    char _t5274[512];
    char _t5275[512];
    char _t5276[512];
    char _t5277[512];
    char _t5278[512];
    char _t5279[512];
    char _t5280[512];
    char _t5281[512];
    char _t5282[512];
    char _t5283[512];
    char _t5284[512];
    char _t5285[512];
    char _t5286[512];
    char _t5287[512];
    char _t5288[512];
    char _t5289[512];
    char _t5290[512];
    char _t5291[512];
    char _t5292[512];
    char _t5293[512];
    char _t5294[512];
    char _t5295[512];
    char _t5296[512];
    char _t5297[512];
    char _t5298[512];
    char _t5299[512];
    char _t5300[512];
    char _t5301[512];
    char _t5302[512];
    char _t5303[512];
    char _t5304[512];
    char _t5305[512];
    char _t5306[512];
    char _t5307[512];
    char _t5308[512];
    char _t5309[512];
    char _t5310[512];
    char _t5311[512];
    char _t5312[512];
    char _t5313[512];
    char _t5314[512];
    char _t5315[512];
    char _t5316[512];
    char _t5317[512];
    char _t5318[512];
    char _t5319[512];
    char _t5320[512];
    char _t5321[512];
    char _t5322[512];
    char _t5323[512];
    char _t5324[512];
    char _t5325[512];
    char _t5326[512];
    char _t5327[512];
    char _t5328[512];
    char _t5329[512];
    char _t5330[512];
    char _t5331[512];
    char _t5332[512];
    char _t5333[512];
    char _t5334[512];
    char _t5335[512];
    char _t5336[512];
    char _t5337[512];
    char _t5338[512];
    char _t5339[512];
    char _t5340[512];
    char _t5341[512];
    char _t5342[512];
    char _t5343[512];
    char _t5344[512];
    char _t5345[512];
    char _t5346[512];
    char _t5347[512];
    char _t5348[512];
    char _t5349[512];
    char _t5350[512];
    char _t5351[512];
    char _t5352[512];
    char _t5353[512];
    char _t5354[512];
    char _t5355[512];
    char _t5356[512];
    char _t5357[512];
    char _t5358[512];
    char _t5359[512];
    char _t5360[512];
    char _t5361[512];
    char _t5362[512];
    char _t5363[512];
    char _t5364[512];
    char _t5365[512];
    char _t5366[512];
    char _t5367[512];
    char _t5368[512];
    char _t5369[512];
    char _t5370[512];
    char _t5371[512];
    char _t5372[512];
    char _t5373[512];
    char _t5374[512];
    char _t5375[512];
    char _t5376[512];
    char _t5377[512];
    char _t5378[512];
    char _t5379[512];
    char _t5380[512];
    char _t5381[512];
    char _t5382[512];
    char _t5383[512];
    char _t5384[512];
    char _t5385[512];
    char _t5386[512];
    char _t5387[512];
    char _t5388[512];
    char _t5389[512];
    char _t5390[512];
    char _t5391[512];
    char _t5392[512];
    char _t5393[512];
    char _t5394[512];
    char _t5395[512];
    char _t5396[512];
    char _t5397[512];
    char _t5398[512];
    char _t5399[512];
    char _t5400[512];
    char _t5401[512];
    char _t5402[512];
    char _t5403[512];
    char _t5404[512];
    char _t5405[512];
    char _t5406[512];
    char _t5407[512];
    char _t5408[512];
    char _t5409[512];
    char _t5410[512];
    char _t5411[512];
    char _t5412[512];
    char _t5413[512];
    char _t5414[512];
    char _t5415[512];
    char _t5416[512];
    char _t5417[512];
    char _t5418[512];
    char _t5419[512];
    char _t5420[512];
    char _t5421[512];
    char _t5422[512];
    char _t5423[512];
    char _t5424[512];
    char _t5425[512];
    char _t5426[512];
    char _t5427[512];
    char _t5428[512];
    char _t5429[512];
    char _t5430[512];
    char _t5431[512];
    char _t5432[512];
    char _t5433[512];
    char _t5434[512];
    char _t5435[512];
    char _t5436[512];
    char _t5437[512];
    char _t5438[512];
    char _t5439[512];
    char _t5440[512];
    char _t5441[512];
    char _t5442[512];
    char _t5443[512];
    char _t5444[512];
    char _t5445[512];
    char _t5446[512];
    char _t5447[512];
    char _t5448[512];
    char _t5449[512];
    char _t5450[512];
    char _t5451[512];
    char _t5452[512];
    char _t5453[512];
    char _t5454[512];
    char _t5455[512];
    char _t5456[512];
    char _t5457[512];
    char _t5458[512];
    char _t5459[512];
    char _t5460[512];
    char _t5461[512];
    char _t5462[512];
    char _t5463[512];
    char _t5464[512];
    char _t5465[512];
    char _t5466[512];
    char _t5467[512];
    char _t5468[512];
    char _t5469[512];
    char _t5470[512];
    char _t5471[512];
    char _t5472[512];
    char _t5473[512];
    char _t5474[512];
    char _t5475[512];
    char _t5476[512];
    char _t5477[512];
    char _t5478[512];
    char _t5479[512];
    char _t5480[512];
    char _t5481[512];
    char _t5482[512];
    char _t5483[512];
    char _t5484[512];
    char _t5485[512];
    char _t5486[512];
    char _t5487[512];
    char _t5488[512];
    char _t5489[512];
    char _t5490[512];
    char _t5491[512];
    char _t5492[512];
    char _t5493[512];
    char _t5494[512];
    char _t5495[512];
    char _t5496[512];
    char _t5497[512];
    char _t5498[512];
    char _t5499[512];
    char _t5500[512];
    char _t5501[512];
    char _t5502[512];
    char _t5503[512];
    char _t5504[512];
    char _t5505[512];
    char _t5506[512];
    char _t5507[512];
    char _t5508[512];
    char _t5509[512];
    char _t5510[512];
    char _t5511[512];
    char _t5512[512];
    char _t5513[512];
    char _t5514[512];
    char _t5515[512];
    char _t5516[512];
    char _t5517[512];
    char _t5518[512];
    char _t5519[512];
    char _t5520[512];
    char _t5521[512];
    char _t5522[512];
    char _t5523[512];
    char _t5524[512];
    char _t5525[512];
    char _t5526[512];
    char _t5527[512];
    char _t5528[512];
    char _t5529[512];
    char _t5530[512];
    char _t5531[512];
    char _t5532[512];
    char _t5533[512];
    char _t5534[512];
    char _t5535[512];
    char _t5536[512];
    char _t5537[512];
    char _t5538[512];
    char _t5539[512];
    char _t5540[512];
    char _t5541[512];
    char _t5542[512];
    char _t5543[512];
    char _t5544[512];
    char _t5545[512];
    char _t5546[512];
    char _t5547[512];
    char _t5548[512];
    char _t5549[512];
    char _t5550[512];
    char _t5551[512];
    char _t5552[512];
    char _t5553[512];
    char _t5554[512];
    char _t5555[512];
    char _t5556[512];
    char _t5557[512];
    char _t5558[512];
    char _t5559[512];
    char _t5560[512];
    char _t5561[512];
    char _t5562[512];
    char _t5563[512];
    char _t5564[512];
    char _t5565[512];
    char _t5566[512];
    char _t5567[512];
    char _t5568[512];
    char _t5569[512];
    char _t5570[512];
    char _t5571[512];
    char _t5572[512];
    char _t5573[512];
    char _t5574[512];
    char _t5575[512];
    char _t5576[512];
    char _t5577[512];
    char _t5578[512];
    char _t5579[512];
    char _t5580[512];
    char _t5581[512];
    char _t5582[512];
    char _t5583[512];
    char _t5584[512];
    char _t5585[512];
    char _t5586[512];
    char _t5587[512];
    char _t5588[512];
    char _t5589[512];
    char _t5590[512];
    char _t5591[512];
    char _t5592[512];
    char _t5593[512];
    char _t5594[512];
    char _t5595[512];
    char _t5596[512];
    char _t5597[512];
    char _t5598[512];
    char _t5599[512];
    char _t5600[512];
    char _t5601[512];
    char _t5602[512];
    char _t5603[512];
    char _t5604[512];
    char _t5605[512];
    char _t5606[512];
    char _t5607[512];
    char _t5608[512];
    char _t5609[512];
    char _t5610[512];
    char _t5611[512];
    char _t5612[512];
    char _t5613[512];
    char _t5614[512];
    char _t5615[512];
    char _t5616[512];
    char _t5617[512];
    char _t5618[512];
    char _t5619[512];
    char _t5620[512];
    char _t5621[512];
    char _t5622[512];
    char _t5623[512];
    char _t5624[512];
    char _t5625[512];
    char _t5626[512];
    char _t5627[512];
    char _t5628[512];
    char _t5629[512];
    char _t5630[512];
    char _t5631[512];
    char _t5632[512];
    char _t5633[512];
    char _t5634[512];
    char _t5635[512];
    char _t5636[512];
    char _t5637[512];
    char _t5638[512];
    char _t5639[512];
    char _t5640[512];
    char _t5641[512];
    char _t5642[512];
    char _t5643[512];
    char _t5644[512];
    char _t5645[512];
    char _t5646[512];
    char _t5647[512];
    char _t5648[512];
    char _t5649[512];
    char _t5650[512];
    char _t5651[512];
    char _t5652[512];
    char _t5653[512];
    char _t5654[512];
    char _t5655[512];
    char _t5656[512];
    char _t5657[512];
    char _t5658[512];
    char _t5659[512];
    char _t5660[512];
    char _t5661[512];
    char _t5662[512];
    char _t5663[512];
    char _t5664[512];
    char _t5665[512];
    char _t5666[512];
    char _t5667[512];
    char _t5668[512];
    char _t5669[512];
    char _t5670[512];
    char _t5671[512];
    char _t5672[512];
    char _t5673[512];
    char _t5674[512];
    char _t5675[512];
    char _t5676[512];
    char _t5677[512];
    char _t5678[512];
    char _t5679[512];
    char _t5680[512];
    char _t5681[512];
    char _t5682[512];
    char _t5683[512];
    char _t5684[512];
    char _t5685[512];
    char _t5686[512];
    char _t5687[512];
    char _t5688[512];
    char _t5689[512];
    char _t5690[512];
    char _t5691[512];
    char _t5692[512];
    char _t5693[512];
    char _t5694[512];
    char _t5695[512];
    char _t5696[512];
    char _t5697[512];
    char _t5698[512];
    char _t5699[512];
    char _t5700[512];
    char _t5701[512];
    char _t5702[512];
    char _t5703[512];
    char _t5704[512];
    char _t5705[512];
    char _t5706[512];
    char _t5707[512];
    char _t5708[512];
    char _t5709[512];
    char _t5710[512];
    char _t5711[512];
    char _t5712[512];
    char _t5713[512];
    char _t5714[512];
    char _t5715[512];
    char _t5716[512];
    char _t5717[512];
    char _t5718[512];
    char _t5719[512];
    char _t5720[512];
    char _t5721[512];
    char _t5722[512];
    char _t5723[512];
    char _t5724[512];
    char _t5725[512];
    char _t5726[512];
    char _t5727[512];
    char _t5728[512];
    char _t5729[512];
    char _t5730[512];
    char _t5731[512];
    char _t5732[512];
    char _t5733[512];
    char _t5734[512];
    char _t5735[512];
    char _t5736[512];
    char _t5737[512];
    char _t5738[512];
    char _t5739[512];
    char _t5740[512];
    char _t5741[512];
    char _t5742[512];
    char _t5743[512];
    char _t5744[512];
    char _t5745[512];
    char _t5746[512];
    char _t5747[512];
    char _t5748[512];
    char _t5749[512];
    char _t5750[512];
    char _t5751[512];
    char _t5752[512];
    char _t5753[512];
    char _t5754[512];
    char _t5755[512];
    char _t5756[512];
    char _t5757[512];
    char _t5758[512];
    char _t5759[512];
    char _t5760[512];
    char _t5761[512];
    char _t5762[512];
    char _t5763[512];
    char _t5764[512];
    char _t5765[512];
    char _t5766[512];
    char _t5767[512];
    char _t5768[512];
    char _t5769[512];
    char _t5770[512];
    char _t5771[512];
    char _t5772[512];
    char _t5773[512];
    char _t5774[512];
    char _t5775[512];
    char _t5776[512];
    char _t5777[512];
    char _t5778[512];
    char _t5779[512];
    char _t5780[512];
    char _t5781[512];
    char _t5782[512];
    char _t5783[512];
    char _t5784[512];
    char _t5785[512];
    char _t5786[512];
    char _t5787[512];
    char _t5788[512];
    char _t5789[512];
    char _t5790[512];
    char _t5791[512];
    char _t5792[512];
    char _t5793[512];
    char _t5794[512];
    char _t5795[512];
    char _t5796[512];
    char _t5797[512];
    char _t5798[512];
    char _t5799[512];
    char _t5800[512];
    char _t5801[512];
    char _t5802[512];
    char _t5803[512];
    char _t5804[512];
    char _t5805[512];
    char _t5806[512];
    char _t5807[512];
    char _t5808[512];
    char _t5809[512];
    char _t5810[512];
    char _t5811[512];
    char _t5812[512];
    char _t5813[512];
    char _t5814[512];
    char _t5815[512];
    char _t5816[512];
    char _t5817[512];
    char _t5818[512];
    char _t5819[512];
    char _t5820[512];
    char _t5821[512];
    char _t5822[512];
    char _t5823[512];
    char _t5824[512];
    char _t5825[512];
    char _t5826[512];
    char _t5827[512];
    char _t5828[512];
    char _t5829[512];
    char _t5830[512];
    char _t5831[512];
    char _t5832[512];
    char _t5833[512];
    char _t5834[512];
    char _t5835[512];
    char _t5836[512];
    char _t5837[512];
    char _t5838[512];
    char _t5839[512];
    char _t5840[512];
    char _t5841[512];
    char _t5842[512];
    char _t5843[512];
    char _t5844[512];
    char _t5845[512];
    char _t5846[512];
    char _t5847[512];
    char _t5848[512];
    char _t5849[512];
    char _t5850[512];
    char _t5851[512];
    char _t5852[512];
    char _t5853[512];
    char _t5854[512];
    char _t5855[512];
    char _t5856[512];
    char _t5857[512];
    char _t5858[512];
    char _t5859[512];
    char _t5860[512];
    char _t5861[512];
    char _t5862[512];
    char _t5863[512];
    char _t5864[512];
    char _t5865[512];
    char _t5866[512];
    char _t5867[512];
    char _t5868[512];
    char _t5869[512];
    char _t5870[512];
    char _t5871[512];
    char _t5872[512];
    char _t5873[512];
    char _t5874[512];
    char _t5875[512];
    char _t5876[512];
    char _t5877[512];
    char _t5878[512];
    char _t5879[512];
    char _t5880[512];
    char _t5881[512];
    char _t5882[512];
    char _t5883[512];
    char _t5884[512];
    char _t5885[512];
    char _t5886[512];
    char _t5887[512];
    char _t5888[512];
    char _t5889[512];
    char _t5890[512];
    char _t5891[512];
    char _t5892[512];
    char _t5893[512];
    char _t5894[512];
    char _t5895[512];
    char _t5896[512];
    char _t5897[512];
    char _t5898[512];
    char _t5899[512];
    char _t5900[512];
    char _t5901[512];
    char _t5902[512];
    char _t5903[512];
    char _t5904[512];
    char _t5905[512];
    char _t5906[512];
    char _t5907[512];
    char _t5908[512];
    char _t5909[512];
    char _t5910[512];
    char _t5911[512];
    char _t5912[512];
    char _t5913[512];
    char _t5914[512];
    char _t5915[512];
    char _t5916[512];
    char _t5917[512];
    char _t5918[512];
    char _t5919[512];
    char _t5920[512];
    char _t5921[512];
    char _t5922[512];
    char _t5923[512];
    char _t5924[512];
    char _t5925[512];
    char _t5926[512];
    char _t5927[512];
    char _t5928[512];
    char _t5929[512];
    char _t5930[512];
    char _t5931[512];
    char _t5932[512];
    char _t5933[512];
    char _t5934[512];
    char _t5935[512];
    char _t5936[512];
    char _t5937[512];
    char _t5938[512];
    char _t5939[512];
    char _t5940[512];
    char _t5941[512];
    char _t5942[512];
    char _t5943[512];
    char _t5944[512];
    char _t5945[512];
    char _t5946[512];
    char _t5947[512];
    char _t5948[512];
    char _t5949[512];
    char _t5950[512];
    char _t5951[512];
    char _t5952[512];
    char _t5953[512];
    char _t5954[512];
    char _t5955[512];
    char _t5956[512];
    char _t5957[512];
    char _t5958[512];
    char _t5959[512];
    char _t5960[512];
    char _t5961[512];
    char _t5962[512];
    char _t5963[512];
    char _t5964[512];
    char _t5965[512];
    char _t5966[512];
    char _t5967[512];
    char _t5968[512];
    char _t5969[512];
    char _t5970[512];
    char _t5971[512];
    char _t5972[512];
    char _t5973[512];
    char _t5974[512];
    char _t5975[512];
    char _t5976[512];
    char _t5977[512];
    char _t5978[512];
    char _t5979[512];
    char _t5980[512];
    char _t5981[512];
    char _t5982[512];
    char _t5983[512];
    char _t5984[512];
    char _t5985[512];
    char _t5986[512];
    char _t5987[512];
    char _t5988[512];
    char _t5989[512];
    char _t5990[512];
    char _t5991[512];
    char _t5992[512];
    char _t5993[512];
    char _t5994[512];
    char _t5995[512];
    char _t5996[512];
    char _t5997[512];
    char _t5998[512];
    char _t5999[512];
    char _t6000[512];
    char _t6001[512];
    char _t6002[512];
    char _t6003[512];
    char _t6004[512];
    char _t6005[512];
    char _t6006[512];
    char _t6007[512];
    char _t6008[512];
    char _t6009[512];
    char _t6010[512];
    char _t6011[512];
    char _t6012[512];
    char _t6013[512];
    char _t6014[512];
    char _t6015[512];
    char _t6016[512];
    char _t6017[512];
    char _t6018[512];
    char _t6019[512];
    char _t6020[512];
    char _t6021[512];
    char _t6022[512];
    char _t6023[512];
    char _t6024[512];
    char _t6025[512];
    char _t6026[512];
    char _t6027[512];
    char _t6028[512];
    char _t6029[512];
    char _t6030[512];
    char _t6031[512];
    char _t6032[512];
    char _t6033[512];
    char _t6034[512];
    char _t6035[512];
    char _t6036[512];
    char _t6037[512];
    char _t6038[512];
    char _t6039[512];
    char _t6040[512];
    char _t6041[512];
    char _t6042[512];
    char _t6043[512];
    char _t6044[512];
    char _t6045[512];
    char _t6046[512];
    char _t6047[512];
    char _t6048[512];
    char _t6049[512];
    char _t6050[512];
    char _t6051[512];
    char _t6052[512];
    char _t6053[512];
    char _t6054[512];
    char _t6055[512];
    char _t6056[512];
    char _t6057[512];
    char _t6058[512];
    char _t6059[512];
    char _t6060[512];
    char _t6061[512];
    char _t6062[512];
    char _t6063[512];
    char _t6064[512];
    char _t6065[512];
    char _t6066[512];
    char _t6067[512];
    char _t6068[512];
    char _t6069[512];
    char _t6070[512];
    char _t6071[512];
    char _t6072[512];
    char _t6073[512];
    char _t6074[512];
    char _t6075[512];
    char _t6076[512];
    char _t6077[512];
    char _t6078[512];
    char _t6079[512];
    char _t6080[512];
    char _t6081[512];
    char _t6082[512];
    char _t6083[512];
    char _t6084[512];
    char _t6085[512];
    char _t6086[512];
    char _t6087[512];
    char _t6088[512];
    char _t6089[512];
    char _t6090[512];
    char _t6091[512];
    char _t6092[512];
    char _t6093[512];
    char _t6094[512];
    char _t6095[512];
    char _t6096[512];
    char _t6097[512];
    char _t6098[512];
    char _t6099[512];
    char _t6100[512];
    char _t6101[512];
    char _t6102[512];
    char _t6103[512];
    char _t6104[512];
    char _t6105[512];
    char _t6106[512];
    char _t6107[512];
    char _t6108[512];
    char _t6109[512];
    char _t6110[512];
    char _t6111[512];
    char _t6112[512];
    char _t6113[512];
    char _t6114[512];
    char _t6115[512];
    char _t6116[512];
    char _t6117[512];
    char _t6118[512];
    char _t6119[512];
    char _t6120[512];
    char _t6121[512];
    char _t6122[512];
    char _t6123[512];
    char _t6124[512];
    char _t6125[512];
    char _t6126[512];
    char _t6127[512];
    char _t6128[512];
    char _t6129[512];
    char _t6130[512];
    char _t6131[512];
    char _t6132[512];
    char _t6133[512];
    char _t6134[512];
    char _t6135[512];
    char _t6136[512];
    char _t6137[512];
    char _t6138[512];
    char _t6139[512];
    char _t6140[512];
    char _t6141[512];
    char _t6142[512];
    char _t6143[512];
    char _t6144[512];
    char _t6145[512];
    char _t6146[512];
    char _t6147[512];
    char _t6148[512];
    char _t6149[512];
    char _t6150[512];
    char _t6151[512];
    char _t6152[512];
    char _t6153[512];
    char _t6154[512];
    char _t6155[512];
    char _t6156[512];
    char _t6157[512];
    char _t6158[512];
    char _t6159[512];
    char _t6160[512];
    char _t6161[512];
    char _t6162[512];
    char _t6163[512];
    char _t6164[512];
    char _t6165[512];
    char _t6166[512];
    char _t6167[512];
    char _t6168[512];
    char _t6169[512];
    char _t6170[512];
    char _t6171[512];
    char _t6172[512];
    char _t6173[512];
    char _t6174[512];
    char _t6175[512];
    char _t6176[512];
    char _t6177[512];
    char _t6178[512];
    char _t6179[512];
    char _t6180[512];
    char _t6181[512];
    char _t6182[512];
    char _t6183[512];
    char _t6184[512];
    char _t6185[512];
    char _t6186[512];
    char _t6187[512];
    char _t6188[512];
    char _t6189[512];
    char _t6190[512];
    char _t6191[512];
    char _t6192[512];
    char _t6193[512];
    char _t6194[512];
    char _t6195[512];
    char _t6196[512];
    char _t6197[512];
    char _t6198[512];
    char _t6199[512];
    char _t6200[512];
    char _t6201[512];
    char _t6202[512];
    char _t6203[512];
    char _t6204[512];
    char _t6205[512];
    char _t6206[512];
    char _t6207[512];
    char _t6208[512];
    char _t6209[512];
    char _t6210[512];
    char _t6211[512];
    char _t6212[512];
    char _t6213[512];
    char _t6214[512];
    char _t6215[512];
    char _t6216[512];
    char _t6217[512];
    char _t6218[512];
    char _t6219[512];
    char _t6220[512];
    char _t6221[512];
    char _t6222[512];
    char _t6223[512];
    char _t6224[512];
    char _t6225[512];
    char _t6226[512];
    char _t6227[512];
    char _t6228[512];
    char _t6229[512];
    char _t6230[512];
    char _t6231[512];
    char _t6232[512];
    char _t6233[512];
    char _t6234[512];
    char _t6235[512];
    char _t6236[512];
    char _t6237[512];
    char _t6238[512];
    char _t6239[512];
    char _t6240[512];
    char _t6241[512];
    char _t6242[512];
    char _t6243[512];
    char _t6244[512];
    char _t6245[512];
    char _t6246[512];
    char _t6247[512];
    char _t6248[512];
    char _t6249[512];
    char _t6250[512];
    char _t6251[512];
    char _t6252[512];
    char _t6253[512];
    char _t6254[512];
    char _t6255[512];
    char _t6256[512];
    char _t6257[512];
    char _t6258[512];
    char _t6259[512];
    char _t6260[512];
    char _t6261[512];
    char _t6262[512];
    char _t6263[512];
    char _t6264[512];
    char _t6265[512];
    char _t6266[512];
    char _t6267[512];
    char _t6268[512];
    char _t6269[512];
    char _t6270[512];
    char _t6271[512];
    char _t6272[512];
    char _t6273[512];
    char _t6274[512];
    char _t6275[512];
    char _t6276[512];
    char _t6277[512];
    char _t6278[512];
    char _t6279[512];
    char _t6280[512];
    char _t6281[512];
    char _t6282[512];
    char _t6283[512];
    char _t6284[512];
    char _t6285[512];
    char _t6286[512];
    char _t6287[512];
    char _t6288[512];
    char _t6289[512];
    char _t6290[512];
    char _t6291[512];
    char _t6292[512];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T189357: T10P244R: 256x88B T88-ring (sig 02000000 ==P243T), TM8 b9-11,19,76-79 by COL off&15 + TR8 b13-16,80-83 by ROW off>>4 (SPLIT tails, UNPAIRED) + b8 row-xor X=[00x11,20x5] (ADD tie A=[0x11,e0x5] also fits; XOR staged) + b84-87 const, b4=(0xdb+2off)&FF b5=0x1a+(off>=19)+(off>=147) */
    if ((101741) <= (n) && (n) <= (101996)) {
        off = (((n) - (101741)));
        if ((paylen) != (88)) {
            return failf("T10P244R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((26) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P244R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3179[8];
        _b3179[0] = (uint8_t)((pay[9]));
        _b3179[1] = (uint8_t)((pay[10]));
        _b3179[2] = (uint8_t)((pay[11]));
        _b3179[3] = (uint8_t)((pay[19]));
        _b3179[4] = (uint8_t)((pay[76]));
        _b3179[5] = (uint8_t)((pay[77]));
        _b3179[6] = (uint8_t)((pay[78]));
        _b3179[7] = (uint8_t)((pay[79]));
        hex_of(_b3179, 8, _t5204); }
        strcpy(_t5205, _T10P244RM[c]);
        if (!((strcmp(_t5204, _t5205) == 0))) {
            return failf("T10P244R mtab");
        }
        { uint8_t _b3180[8];
        _b3180[0] = (uint8_t)((pay[13]));
        _b3180[1] = (uint8_t)((pay[14]));
        _b3180[2] = (uint8_t)((pay[15]));
        _b3180[3] = (uint8_t)((pay[16]));
        _b3180[4] = (uint8_t)((pay[80]));
        _b3180[5] = (uint8_t)((pay[81]));
        _b3180[6] = (uint8_t)((pay[82]));
        _b3180[7] = (uint8_t)((pay[83]));
        hex_of(_b3180, 8, _t5206); }
        strcpy(_t5207, _T10P244RQ[r]);
        if (!((strcmp(_t5206, _t5207) == 0))) {
            return failf("T10P244R qtab");
        }
        snprintf(_t5208, sizeof _t5208, "%02lx", (long)((((pay[8])) ^ (hexval(_T10P244X8[r], (long)strlen(_T10P244X8[r]))))));
        strcpy(_t5209, _T10P244M8[c]);
        if (!((strcmp(_t5208, _t5209) == 0))) {
            return failf("T10P244R b8xor");
        }
        for (long _i3181 = 0; _i3181 < _T10P244RC_N; _i3181++) {
            b = _T10P244RC[_i3181][0]; v = _T10P244RC[_i3181][1];
            if (((pay[b])) != (v)) {
                return failf("T10P244R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P244R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189378: T10P2450 singleton 84B (PB0, sig d46f0100 NEW) */
    if ((n) == (101997)) {
        hex_of(pay, paylen, _t5210);
        strcpy(_t5211, _T10P245S0);
        if ((paylen) != (84) || !((strcmp(_t5210, _t5211) == 0))) {
            return failf("T10P2450 const");
        }
        printf("CLOSED T10P2450 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189383: T10P2451 singleton 84B (fat PB1, sig b553d702 NEW) */
    if ((n) == (101998)) {
        hex_of(pay, paylen, _t5212);
        strcpy(_t5213, _T10P245S1);
        if ((paylen) != (84) || !((strcmp(_t5212, _t5213) == 0))) {
            return failf("T10P2451 const");
        }
        printf("CLOSED T10P2451 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189388: T10P245A: 16x84B 100B-PBA (sig 2085c72e NEW), m-tab b24,25,76-79, b5 const 1c (raw lencode) */
    if ((101999) <= (n) && (n) <= (102014)) {
        off = (((n) - (101999)));
        if ((paylen) != (84)) {
            return failf("T10P245A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P245A lencode");
        }
        { uint8_t _b3182[6];
        _b3182[0] = (uint8_t)((pay[24]));
        _b3182[1] = (uint8_t)((pay[25]));
        _b3182[2] = (uint8_t)((pay[76]));
        _b3182[3] = (uint8_t)((pay[77]));
        _b3182[4] = (uint8_t)((pay[78]));
        _b3182[5] = (uint8_t)((pay[79]));
        hex_of(_b3182, 6, _t5214); }
        strcpy(_t5215, _T10P245AM[off]);
        if (!((strcmp(_t5214, _t5215) == 0))) {
            return failf("T10P245A mtab");
        }
        for (long _i3183 = 0; _i3183 < _T10P245AC_N; _i3183++) {
            b = _T10P245AC[_i3183][0]; v = _T10P245AC[_i3183][1];
            if (((pay[b])) != (v)) {
                return failf("T10P245A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P245A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189403: T10P245C: 10x84B C10 2-sig 3+7 (sigs 7d38be05x3/7d38de02x7), m-tab b2,3,21-31,80-83 (sig bytes in tab), b5-carry 1c->1d @102015->102016 (raw lencode) */
    if ((102015) <= (n) && (n) <= (102024)) {
        off = (((n) - (102015)));
        if ((paylen) != (84)) {
            return failf("T10P245C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P245C lencode");
        }
        { uint8_t _b3184[17];
        _b3184[0] = (uint8_t)((pay[2]));
        _b3184[1] = (uint8_t)((pay[3]));
        _b3184[2] = (uint8_t)((pay[21]));
        _b3184[3] = (uint8_t)((pay[22]));
        _b3184[4] = (uint8_t)((pay[23]));
        _b3184[5] = (uint8_t)((pay[24]));
        _b3184[6] = (uint8_t)((pay[25]));
        _b3184[7] = (uint8_t)((pay[26]));
        _b3184[8] = (uint8_t)((pay[27]));
        _b3184[9] = (uint8_t)((pay[28]));
        _b3184[10] = (uint8_t)((pay[29]));
        _b3184[11] = (uint8_t)((pay[30]));
        _b3184[12] = (uint8_t)((pay[31]));
        _b3184[13] = (uint8_t)((pay[80]));
        _b3184[14] = (uint8_t)((pay[81]));
        _b3184[15] = (uint8_t)((pay[82]));
        _b3184[16] = (uint8_t)((pay[83]));
        hex_of(_b3184, 17, _t5216); }
        strcpy(_t5217, _T10P245CM[off]);
        if (!((strcmp(_t5216, _t5217) == 0))) {
            return failf("T10P245C mtab");
        }
        for (long _i3185 = 0; _i3185 < _T10P245CC_N; _i3185++) {
            b = _T10P245CC[_i3185][0]; v = _T10P245CC[_i3185][1];
            if (((pay[b])) != (v)) {
                return failf("T10P245C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P245C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189420: T10P245Q: 4x16 84B-pay single-sig quad 2085c72e (==PBA sig) r1==r2==r3 triple, m-tab b21-23,31,76-79 + sigr7 b24-30/tails b80-83 + b42 const 0x95 via consts (NO b42 leg; raw lencode, b5 const 1d) */
    if ((102025) <= (n) && (n) <= (102088)) {
        off = (((n) - (102025)));
        if ((paylen) != (84)) {
            return failf("T10P245Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P245Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3186[8];
        _b3186[0] = (uint8_t)((pay[21]));
        _b3186[1] = (uint8_t)((pay[22]));
        _b3186[2] = (uint8_t)((pay[23]));
        _b3186[3] = (uint8_t)((pay[31]));
        _b3186[4] = (uint8_t)((pay[76]));
        _b3186[5] = (uint8_t)((pay[77]));
        _b3186[6] = (uint8_t)((pay[78]));
        _b3186[7] = (uint8_t)((pay[79]));
        hex_of(_b3186, 8, _t5218); }
        strcpy(_t5219, _T10P245M[m]);
        if (!((strcmp(_t5218, _t5219) == 0))) {
            return failf("T10P245Q mtab");
        }
        { uint8_t _b3187[7];
        _b3187[0] = (uint8_t)((pay[24]));
        _b3187[1] = (uint8_t)((pay[25]));
        _b3187[2] = (uint8_t)((pay[26]));
        _b3187[3] = (uint8_t)((pay[27]));
        _b3187[4] = (uint8_t)((pay[28]));
        _b3187[5] = (uint8_t)((pay[29]));
        _b3187[6] = (uint8_t)((pay[30]));
        hex_of(_b3187, 7, _t5220); }
        strcpy(_t5221, _T10P245QR[q]);
        if (!((strcmp(_t5220, _t5221) == 0))) {
            return failf("T10P245Q rtab");
        }
        { uint8_t _b3188[4];
        _b3188[0] = (uint8_t)((pay[80]));
        _b3188[1] = (uint8_t)((pay[81]));
        _b3188[2] = (uint8_t)((pay[82]));
        _b3188[3] = (uint8_t)((pay[83]));
        hex_of(_b3188, 4, _t5222); }
        strcpy(_t5223, _T10P245QT[q]);
        if (!((strcmp(_t5222, _t5223) == 0))) {
            return failf("T10P245Q ttab");
        }
        for (long _i3189 = 0; _i3189 < _T10P245QC_N; _i3189++) {
            b = _T10P245QC[_i3189][0]; v = _T10P245QC[_i3189][1];
            if (((pay[b])) != (v)) {
                return failf("T10P245Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P245Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189443: T10P245R: 256x88B T88-ring STANDARD (sig 02000000 ==P244T), TM7 b40-42,76-79 by COL off&15 + TR8 b25-27,35,80-83 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x93+2off)&FF b5=0x1d+(off>=55)+(off>=183) */
    if ((102089) <= (n) && (n) <= (102344)) {
        off = (((n) - (102089)));
        if ((paylen) != (88)) {
            return failf("T10P245R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((29) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P245R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3190[7];
        _b3190[0] = (uint8_t)((pay[40]));
        _b3190[1] = (uint8_t)((pay[41]));
        _b3190[2] = (uint8_t)((pay[42]));
        _b3190[3] = (uint8_t)((pay[76]));
        _b3190[4] = (uint8_t)((pay[77]));
        _b3190[5] = (uint8_t)((pay[78]));
        _b3190[6] = (uint8_t)((pay[79]));
        hex_of(_b3190, 7, _t5224); }
        strcpy(_t5225, _T10P245RM[c]);
        if (!((strcmp(_t5224, _t5225) == 0))) {
            return failf("T10P245R mtab");
        }
        { uint8_t _b3191[8];
        _b3191[0] = (uint8_t)((pay[25]));
        _b3191[1] = (uint8_t)((pay[26]));
        _b3191[2] = (uint8_t)((pay[27]));
        _b3191[3] = (uint8_t)((pay[35]));
        _b3191[4] = (uint8_t)((pay[80]));
        _b3191[5] = (uint8_t)((pay[81]));
        _b3191[6] = (uint8_t)((pay[82]));
        _b3191[7] = (uint8_t)((pay[83]));
        hex_of(_b3191, 8, _t5226); }
        strcpy(_t5227, _T10P245RQ[r]);
        if (!((strcmp(_t5226, _t5227) == 0))) {
            return failf("T10P245R qtab");
        }
        for (long _i3192 = 0; _i3192 < _T10P245RC_N; _i3192++) {
            b = _T10P245RC[_i3192][0]; v = _T10P245RC[_i3192][1];
            if (((pay[b])) != (v)) {
                return failf("T10P245R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P245R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189462: T10P2460 singleton 84B (PB0, sig acdf0200 NEW) */
    if ((n) == (102345)) {
        hex_of(pay, paylen, _t5228);
        strcpy(_t5229, _T10P246S0);
        if ((paylen) != (84) || !((strcmp(_t5228, _t5229) == 0))) {
            return failf("T10P2460 const");
        }
        printf("CLOSED T10P2460 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189467: T10P2461 singleton 84B (fat PB1, sig 7d38be05 ==P245C10a) */
    if ((n) == (102346)) {
        hex_of(pay, paylen, _t5230);
        strcpy(_t5231, _T10P246S1);
        if ((paylen) != (84) || !((strcmp(_t5230, _t5231) == 0))) {
            return failf("T10P2461 const");
        }
        printf("CLOSED T10P2461 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189472: T10P246A: 16x84B 100B-PBA (sig 2085c74e NEW), m-tab b34,35,42,43,76-79, b5 const 1f (raw lencode) */
    if ((102347) <= (n) && (n) <= (102362)) {
        off = (((n) - (102347)));
        if ((paylen) != (84)) {
            return failf("T10P246A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P246A lencode");
        }
        { uint8_t _b3193[8];
        _b3193[0] = (uint8_t)((pay[34]));
        _b3193[1] = (uint8_t)((pay[35]));
        _b3193[2] = (uint8_t)((pay[42]));
        _b3193[3] = (uint8_t)((pay[43]));
        _b3193[4] = (uint8_t)((pay[76]));
        _b3193[5] = (uint8_t)((pay[77]));
        _b3193[6] = (uint8_t)((pay[78]));
        _b3193[7] = (uint8_t)((pay[79]));
        hex_of(_b3193, 8, _t5232); }
        strcpy(_t5233, _T10P246AM[off]);
        if (!((strcmp(_t5232, _t5233) == 0))) {
            return failf("T10P246A mtab");
        }
        for (long _i3194 = 0; _i3194 < _T10P246AC_N; _i3194++) {
            b = _T10P246AC[_i3194][0]; v = _T10P246AC[_i3194][1];
            if (((pay[b])) != (v)) {
                return failf("T10P246A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P246A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189487: T10P246C: 10x84B C10 2-sig 3+7 (sigs 7d38be05x3/7d38de02x7, ==P245C10 map), m-tab b2,3,34,35,41-47,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((102363) <= (n) && (n) <= (102372)) {
        off = (((n) - (102363)));
        if ((paylen) != (84)) {
            return failf("T10P246C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P246C lencode");
        }
        { uint8_t _b3195[15];
        _b3195[0] = (uint8_t)((pay[2]));
        _b3195[1] = (uint8_t)((pay[3]));
        _b3195[2] = (uint8_t)((pay[34]));
        _b3195[3] = (uint8_t)((pay[35]));
        _b3195[4] = (uint8_t)((pay[41]));
        _b3195[5] = (uint8_t)((pay[42]));
        _b3195[6] = (uint8_t)((pay[43]));
        _b3195[7] = (uint8_t)((pay[44]));
        _b3195[8] = (uint8_t)((pay[45]));
        _b3195[9] = (uint8_t)((pay[46]));
        _b3195[10] = (uint8_t)((pay[47]));
        _b3195[11] = (uint8_t)((pay[80]));
        _b3195[12] = (uint8_t)((pay[81]));
        _b3195[13] = (uint8_t)((pay[82]));
        _b3195[14] = (uint8_t)((pay[83]));
        hex_of(_b3195, 15, _t5234); }
        strcpy(_t5235, _T10P246CM[off]);
        if (!((strcmp(_t5234, _t5235) == 0))) {
            return failf("T10P246C mtab");
        }
        for (long _i3196 = 0; _i3196 < _T10P246CC_N; _i3196++) {
            b = _T10P246CC[_i3196][0]; v = _T10P246CC[_i3196][1];
            if (((pay[b])) != (v)) {
                return failf("T10P246C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P246C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189504: T10P246Q: 4x16 84B-pay single-sig quad 2085c72e (==P245PBA) r1==r2==r3 triple, m-tab b48-51,76-79 + sigr8 b34,35,41-46 (b42 row-led 159/152)/tails b80-83 (raw lencode, b5-carry @102399->102400) */
    if ((102373) <= (n) && (n) <= (102436)) {
        off = (((n) - (102373)));
        if ((paylen) != (84)) {
            return failf("T10P246Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P246Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3197[8];
        _b3197[0] = (uint8_t)((pay[48]));
        _b3197[1] = (uint8_t)((pay[49]));
        _b3197[2] = (uint8_t)((pay[50]));
        _b3197[3] = (uint8_t)((pay[51]));
        _b3197[4] = (uint8_t)((pay[76]));
        _b3197[5] = (uint8_t)((pay[77]));
        _b3197[6] = (uint8_t)((pay[78]));
        _b3197[7] = (uint8_t)((pay[79]));
        hex_of(_b3197, 8, _t5236); }
        strcpy(_t5237, _T10P246M[m]);
        if (!((strcmp(_t5236, _t5237) == 0))) {
            return failf("T10P246Q mtab");
        }
        { uint8_t _b3198[8];
        _b3198[0] = (uint8_t)((pay[34]));
        _b3198[1] = (uint8_t)((pay[35]));
        _b3198[2] = (uint8_t)((pay[41]));
        _b3198[3] = (uint8_t)((pay[42]));
        _b3198[4] = (uint8_t)((pay[43]));
        _b3198[5] = (uint8_t)((pay[44]));
        _b3198[6] = (uint8_t)((pay[45]));
        _b3198[7] = (uint8_t)((pay[46]));
        hex_of(_b3198, 8, _t5238); }
        strcpy(_t5239, _T10P246QR[q]);
        if (!((strcmp(_t5238, _t5239) == 0))) {
            return failf("T10P246Q rtab");
        }
        { uint8_t _b3199[4];
        _b3199[0] = (uint8_t)((pay[80]));
        _b3199[1] = (uint8_t)((pay[81]));
        _b3199[2] = (uint8_t)((pay[82]));
        _b3199[3] = (uint8_t)((pay[83]));
        hex_of(_b3199, 4, _t5240); }
        strcpy(_t5241, _T10P246QT[q]);
        if (!((strcmp(_t5240, _t5241) == 0))) {
            return failf("T10P246Q ttab");
        }
        for (long _i3200 = 0; _i3200 < _T10P246QC_N; _i3200++) {
            b = _T10P246QC[_i3200][0]; v = _T10P246QC[_i3200][1];
            if (((pay[b])) != (v)) {
                return failf("T10P246Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P246Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189527: T10P246R: 256x88B T88-ring STANDARD (sig 02000000 ==P245T), TM6 b6,7,80-83 by COL off&15 + TR8 b52-55,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x4b+2off)&FF b5=0x20+(off>=91)+(off>=219) */
    if ((102437) <= (n) && (n) <= (102692)) {
        off = (((n) - (102437)));
        if ((paylen) != (88)) {
            return failf("T10P246R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((32) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P246R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3201[6];
        _b3201[0] = (uint8_t)((pay[6]));
        _b3201[1] = (uint8_t)((pay[7]));
        _b3201[2] = (uint8_t)((pay[80]));
        _b3201[3] = (uint8_t)((pay[81]));
        _b3201[4] = (uint8_t)((pay[82]));
        _b3201[5] = (uint8_t)((pay[83]));
        hex_of(_b3201, 6, _t5242); }
        strcpy(_t5243, _T10P246RM[c]);
        if (!((strcmp(_t5242, _t5243) == 0))) {
            return failf("T10P246R mtab");
        }
        { uint8_t _b3202[8];
        _b3202[0] = (uint8_t)((pay[52]));
        _b3202[1] = (uint8_t)((pay[53]));
        _b3202[2] = (uint8_t)((pay[54]));
        _b3202[3] = (uint8_t)((pay[55]));
        _b3202[4] = (uint8_t)((pay[76]));
        _b3202[5] = (uint8_t)((pay[77]));
        _b3202[6] = (uint8_t)((pay[78]));
        _b3202[7] = (uint8_t)((pay[79]));
        hex_of(_b3202, 8, _t5244); }
        strcpy(_t5245, _T10P246RQ[r]);
        if (!((strcmp(_t5244, _t5245) == 0))) {
            return failf("T10P246R qtab");
        }
        for (long _i3203 = 0; _i3203 < _T10P246RC_N; _i3203++) {
            b = _T10P246RC[_i3203][0]; v = _T10P246RC[_i3203][1];
            if (((pay[b])) != (v)) {
                return failf("T10P246R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P246R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189546: T10P2470 singleton 84B (PB0, sig bcdf0200 NEW) */
    if ((n) == (102693)) {
        hex_of(pay, paylen, _t5246);
        strcpy(_t5247, _T10P247S0);
        if ((paylen) != (84) || !((strcmp(_t5246, _t5247) == 0))) {
            return failf("T10P2470 const");
        }
        printf("CLOSED T10P2470 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189551: T10P2471 singleton 84B (fat PB1, sig dd39c205 NEW) */
    if ((n) == (102694)) {
        hex_of(pay, paylen, _t5248);
        strcpy(_t5249, _T10P247S1);
        if ((paylen) != (84) || !((strcmp(_t5248, _t5249) == 0))) {
            return failf("T10P2471 const");
        }
        printf("CLOSED T10P2471 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189556: T10P247A: 16x84B 100B-PBA split-sig (102695..97 b59d235c + 102698..709 b69d235c + 102710 989d235c), m-tab b0,9-12,76-79 covers split, b5 const 22 (raw lencode) */
    if ((102695) <= (n) && (n) <= (102710)) {
        off = (((n) - (102695)));
        if ((paylen) != (84)) {
            return failf("T10P247A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P247A lencode");
        }
        { uint8_t _b3204[9];
        _b3204[0] = (uint8_t)((pay[0]));
        _b3204[1] = (uint8_t)((pay[9]));
        _b3204[2] = (uint8_t)((pay[10]));
        _b3204[3] = (uint8_t)((pay[11]));
        _b3204[4] = (uint8_t)((pay[12]));
        _b3204[5] = (uint8_t)((pay[76]));
        _b3204[6] = (uint8_t)((pay[77]));
        _b3204[7] = (uint8_t)((pay[78]));
        _b3204[8] = (uint8_t)((pay[79]));
        hex_of(_b3204, 9, _t5250); }
        strcpy(_t5251, _T10P247AM[off]);
        if (!((strcmp(_t5250, _t5251) == 0))) {
            return failf("T10P247A mtab");
        }
        for (long _i3205 = 0; _i3205 < _T10P247AC_N; _i3205++) {
            b = _T10P247AC[_i3205][0]; v = _T10P247AC[_i3205][1];
            if (((pay[b])) != (v)) {
                return failf("T10P247A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P247A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189572: T10P247C: 10x84B C10 2-sig 3+7 (sigs d939c205x3/ec1ce102x7), m-tab b0-3,11,13-19,80-83 (sig bytes in tab, b12 skipped), b5 const (raw lencode) */
    if ((102711) <= (n) && (n) <= (102720)) {
        off = (((n) - (102711)));
        if ((paylen) != (84)) {
            return failf("T10P247C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P247C lencode");
        }
        { uint8_t _b3206[16];
        _b3206[0] = (uint8_t)((pay[0]));
        _b3206[1] = (uint8_t)((pay[1]));
        _b3206[2] = (uint8_t)((pay[2]));
        _b3206[3] = (uint8_t)((pay[3]));
        _b3206[4] = (uint8_t)((pay[11]));
        _b3206[5] = (uint8_t)((pay[13]));
        _b3206[6] = (uint8_t)((pay[14]));
        _b3206[7] = (uint8_t)((pay[15]));
        _b3206[8] = (uint8_t)((pay[16]));
        _b3206[9] = (uint8_t)((pay[17]));
        _b3206[10] = (uint8_t)((pay[18]));
        _b3206[11] = (uint8_t)((pay[19]));
        _b3206[12] = (uint8_t)((pay[80]));
        _b3206[13] = (uint8_t)((pay[81]));
        _b3206[14] = (uint8_t)((pay[82]));
        _b3206[15] = (uint8_t)((pay[83]));
        hex_of(_b3206, 16, _t5252); }
        strcpy(_t5253, _T10P247CM[off]);
        if (!((strcmp(_t5252, _t5253) == 0))) {
            return failf("T10P247C mtab");
        }
        for (long _i3207 = 0; _i3207 < _T10P247CC_N; _i3207++) {
            b = _T10P247CC[_i3207][0]; v = _T10P247CC[_i3207][1];
            if (((pay[b])) != (v)) {
                return failf("T10P247C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P247C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189589: T10P247Q: 4x16 84B-pay QUADms row-led (408b072e row0 + 409ad720 rows1-3) r1==r2==r3 triple, m-tab b12-14,19,76-79 + sigr6 b1-3,16-18/tails b80-83 + b0 const 0x40 via consts (raw lencode, b5-carry @102783->102784) */
    if ((102721) <= (n) && (n) <= (102784)) {
        off = (((n) - (102721)));
        if ((paylen) != (84)) {
            return failf("T10P247Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P247Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3208[8];
        _b3208[0] = (uint8_t)((pay[12]));
        _b3208[1] = (uint8_t)((pay[13]));
        _b3208[2] = (uint8_t)((pay[14]));
        _b3208[3] = (uint8_t)((pay[19]));
        _b3208[4] = (uint8_t)((pay[76]));
        _b3208[5] = (uint8_t)((pay[77]));
        _b3208[6] = (uint8_t)((pay[78]));
        _b3208[7] = (uint8_t)((pay[79]));
        hex_of(_b3208, 8, _t5254); }
        strcpy(_t5255, _T10P247M[m]);
        if (!((strcmp(_t5254, _t5255) == 0))) {
            return failf("T10P247Q mtab");
        }
        { uint8_t _b3209[6];
        _b3209[0] = (uint8_t)((pay[1]));
        _b3209[1] = (uint8_t)((pay[2]));
        _b3209[2] = (uint8_t)((pay[3]));
        _b3209[3] = (uint8_t)((pay[16]));
        _b3209[4] = (uint8_t)((pay[17]));
        _b3209[5] = (uint8_t)((pay[18]));
        hex_of(_b3209, 6, _t5256); }
        strcpy(_t5257, _T10P247QR[q]);
        if (!((strcmp(_t5256, _t5257) == 0))) {
            return failf("T10P247Q rtab");
        }
        { uint8_t _b3210[4];
        _b3210[0] = (uint8_t)((pay[80]));
        _b3210[1] = (uint8_t)((pay[81]));
        _b3210[2] = (uint8_t)((pay[82]));
        _b3210[3] = (uint8_t)((pay[83]));
        hex_of(_b3210, 4, _t5258); }
        strcpy(_t5259, _T10P247QT[q]);
        if (!((strcmp(_t5258, _t5259) == 0))) {
            return failf("T10P247Q ttab");
        }
        for (long _i3211 = 0; _i3211 < _T10P247QC_N; _i3211++) {
            b = _T10P247QC[_i3211][0]; v = _T10P247QC[_i3211][1];
            if (((pay[b])) != (v)) {
                return failf("T10P247Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P247Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189612: T10P247R: 256x88B T88-ring STANDARD (sig 02000000 ==P246T), TM8 b28-31,80-83 by COL off&15 + TR8 b16-18,23,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x03+2off)&FF b5=0x23+(off>=127)+(off>=255) */
    if ((102785) <= (n) && (n) <= (103040)) {
        off = (((n) - (102785)));
        if ((paylen) != (88)) {
            return failf("T10P247R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((35) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P247R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3212[8];
        _b3212[0] = (uint8_t)((pay[28]));
        _b3212[1] = (uint8_t)((pay[29]));
        _b3212[2] = (uint8_t)((pay[30]));
        _b3212[3] = (uint8_t)((pay[31]));
        _b3212[4] = (uint8_t)((pay[80]));
        _b3212[5] = (uint8_t)((pay[81]));
        _b3212[6] = (uint8_t)((pay[82]));
        _b3212[7] = (uint8_t)((pay[83]));
        hex_of(_b3212, 8, _t5260); }
        strcpy(_t5261, _T10P247RM[c]);
        if (!((strcmp(_t5260, _t5261) == 0))) {
            return failf("T10P247R mtab");
        }
        { uint8_t _b3213[8];
        _b3213[0] = (uint8_t)((pay[16]));
        _b3213[1] = (uint8_t)((pay[17]));
        _b3213[2] = (uint8_t)((pay[18]));
        _b3213[3] = (uint8_t)((pay[23]));
        _b3213[4] = (uint8_t)((pay[76]));
        _b3213[5] = (uint8_t)((pay[77]));
        _b3213[6] = (uint8_t)((pay[78]));
        _b3213[7] = (uint8_t)((pay[79]));
        hex_of(_b3213, 8, _t5262); }
        strcpy(_t5263, _T10P247RQ[r]);
        if (!((strcmp(_t5262, _t5263) == 0))) {
            return failf("T10P247R qtab");
        }
        for (long _i3214 = 0; _i3214 < _T10P247RC_N; _i3214++) {
            b = _T10P247RC[_i3214][0]; v = _T10P247RC[_i3214][1];
            if (((pay[b])) != (v)) {
                return failf("T10P247R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P247R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189631: T10P2480 singleton 84B (PB0, sig 1ce10200 NEW) */
    if ((n) == (103041)) {
        hex_of(pay, paylen, _t5264);
        strcpy(_t5265, _T10P248S0);
        if ((paylen) != (84) || !((strcmp(_t5264, _t5265) == 0))) {
            return failf("T10P2480 const");
        }
        printf("CLOSED T10P2480 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189636: T10P2481 singleton 84B (fat PB1, sig c503ce05 NEW) */
    if ((n) == (103042)) {
        hex_of(pay, paylen, _t5266);
        strcpy(_t5267, _T10P248S1);
        if ((paylen) != (84) || !((strcmp(_t5266, _t5267) == 0))) {
            return failf("T10P2481 const");
        }
        printf("CLOSED T10P2481 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189641: T10P248A: 16x84B 100B-PBA (sig 809a1f4a NEW), m-tab b21-23,31,76-79, b5 const 25 (raw lencode) */
    if ((103043) <= (n) && (n) <= (103058)) {
        off = (((n) - (103043)));
        if ((paylen) != (84)) {
            return failf("T10P248A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P248A lencode");
        }
        { uint8_t _b3215[8];
        _b3215[0] = (uint8_t)((pay[21]));
        _b3215[1] = (uint8_t)((pay[22]));
        _b3215[2] = (uint8_t)((pay[23]));
        _b3215[3] = (uint8_t)((pay[31]));
        _b3215[4] = (uint8_t)((pay[76]));
        _b3215[5] = (uint8_t)((pay[77]));
        _b3215[6] = (uint8_t)((pay[78]));
        _b3215[7] = (uint8_t)((pay[79]));
        hex_of(_b3215, 8, _t5268); }
        strcpy(_t5269, _T10P248AM[off]);
        if (!((strcmp(_t5268, _t5269) == 0))) {
            return failf("T10P248A mtab");
        }
        for (long _i3216 = 0; _i3216 < _T10P248AC_N; _i3216++) {
            b = _T10P248AC[_i3216][0]; v = _T10P248AC[_i3216][1];
            if (((pay[b])) != (v)) {
                return failf("T10P248A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P248A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189656: T10P248C: 10x84B C10 2-sig 4+6 (sigs c503ce05x4(==PB1)/c503ee02x6), m-tab b2,3,22,23,30-35,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((103059) <= (n) && (n) <= (103068)) {
        off = (((n) - (103059)));
        if ((paylen) != (84)) {
            return failf("T10P248C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P248C lencode");
        }
        { uint8_t _b3217[14];
        _b3217[0] = (uint8_t)((pay[2]));
        _b3217[1] = (uint8_t)((pay[3]));
        _b3217[2] = (uint8_t)((pay[22]));
        _b3217[3] = (uint8_t)((pay[23]));
        _b3217[4] = (uint8_t)((pay[30]));
        _b3217[5] = (uint8_t)((pay[31]));
        _b3217[6] = (uint8_t)((pay[32]));
        _b3217[7] = (uint8_t)((pay[33]));
        _b3217[8] = (uint8_t)((pay[34]));
        _b3217[9] = (uint8_t)((pay[35]));
        _b3217[10] = (uint8_t)((pay[80]));
        _b3217[11] = (uint8_t)((pay[81]));
        _b3217[12] = (uint8_t)((pay[82]));
        _b3217[13] = (uint8_t)((pay[83]));
        hex_of(_b3217, 14, _t5270); }
        strcpy(_t5271, _T10P248CM[off]);
        if (!((strcmp(_t5270, _t5271) == 0))) {
            return failf("T10P248C mtab");
        }
        for (long _i3218 = 0; _i3218 < _T10P248CC_N; _i3218++) {
            b = _T10P248CC[_i3218][0]; v = _T10P248CC[_i3218][1];
            if (((pay[b])) != (v)) {
                return failf("T10P248C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P248C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189673: T10P248Q: 4x16 84B-pay QUAD-2T single-sig 809a1f2a (PBA-adjacent), m-tab b36-38,76-79 + tails-2B b80,81 (r0/r1 2nd-B 36, r2/r3 2nd-B ea) + b82,83 const 3664 via consts (NO R-block, first R-less quad; raw lencode, b5 const 25) */
    if ((103069) <= (n) && (n) <= (103132)) {
        off = (((n) - (103069)));
        if ((paylen) != (84)) {
            return failf("T10P248Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P248Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3219[7];
        _b3219[0] = (uint8_t)((pay[36]));
        _b3219[1] = (uint8_t)((pay[37]));
        _b3219[2] = (uint8_t)((pay[38]));
        _b3219[3] = (uint8_t)((pay[76]));
        _b3219[4] = (uint8_t)((pay[77]));
        _b3219[5] = (uint8_t)((pay[78]));
        _b3219[6] = (uint8_t)((pay[79]));
        hex_of(_b3219, 7, _t5272); }
        strcpy(_t5273, _T10P248M[m]);
        if (!((strcmp(_t5272, _t5273) == 0))) {
            return failf("T10P248Q mtab");
        }
        { uint8_t _b3220[2];
        _b3220[0] = (uint8_t)((pay[80]));
        _b3220[1] = (uint8_t)((pay[81]));
        hex_of(_b3220, 2, _t5274); }
        strcpy(_t5275, _T10P248QT[q]);
        if (!((strcmp(_t5274, _t5275) == 0))) {
            return failf("T10P248Q ttab");
        }
        for (long _i3221 = 0; _i3221 < _T10P248QC_N; _i3221++) {
            b = _T10P248QC[_i3221][0]; v = _T10P248QC[_i3221][1];
            if (((pay[b])) != (v)) {
                return failf("T10P248Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P248Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189692: T10P248R: 256x88B T88-ring STANDARD (sig 02000000 ==P247T), TM8 b19,39,46,47,80-83 by COL off&15 + TR7 b40-42,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED, b42 in T-R), b84-87 const, b4=(0xbb+2off)&FF b5=0x25+(off>=35)+(off>=163) */
    if ((103133) <= (n) && (n) <= (103388)) {
        off = (((n) - (103133)));
        if ((paylen) != (88)) {
            return failf("T10P248R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((37) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P248R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3222[8];
        _b3222[0] = (uint8_t)((pay[19]));
        _b3222[1] = (uint8_t)((pay[39]));
        _b3222[2] = (uint8_t)((pay[46]));
        _b3222[3] = (uint8_t)((pay[47]));
        _b3222[4] = (uint8_t)((pay[80]));
        _b3222[5] = (uint8_t)((pay[81]));
        _b3222[6] = (uint8_t)((pay[82]));
        _b3222[7] = (uint8_t)((pay[83]));
        hex_of(_b3222, 8, _t5276); }
        strcpy(_t5277, _T10P248RM[c]);
        if (!((strcmp(_t5276, _t5277) == 0))) {
            return failf("T10P248R mtab");
        }
        { uint8_t _b3223[7];
        _b3223[0] = (uint8_t)((pay[40]));
        _b3223[1] = (uint8_t)((pay[41]));
        _b3223[2] = (uint8_t)((pay[42]));
        _b3223[3] = (uint8_t)((pay[76]));
        _b3223[4] = (uint8_t)((pay[77]));
        _b3223[5] = (uint8_t)((pay[78]));
        _b3223[6] = (uint8_t)((pay[79]));
        hex_of(_b3223, 7, _t5278); }
        strcpy(_t5279, _T10P248RQ[r]);
        if (!((strcmp(_t5278, _t5279) == 0))) {
            return failf("T10P248R qtab");
        }
        for (long _i3224 = 0; _i3224 < _T10P248RC_N; _i3224++) {
            b = _T10P248RC[_i3224][0]; v = _T10P248RC[_i3224][1];
            if (((pay[b])) != (v)) {
                return failf("T10P248R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P248R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189711: T10P2490 singleton 84B (PB0, sig 18e10200 NEW) */
    if ((n) == (103389)) {
        hex_of(pay, paylen, _t5280);
        strcpy(_t5281, _T10P249S0);
        if ((paylen) != (84) || !((strcmp(_t5280, _t5281) == 0))) {
            return failf("T10P2490 const");
        }
        printf("CLOSED T10P2490 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189716: T10P2491 singleton 84B (fat PB1, sig c503ce05 ==P248PB1) */
    if ((n) == (103390)) {
        hex_of(pay, paylen, _t5282);
        strcpy(_t5283, _T10P249S1);
        if ((paylen) != (84) || !((strcmp(_t5282, _t5283) == 0))) {
            return failf("T10P2491 const");
        }
        printf("CLOSED T10P2491 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189721: T10P249A: 16x84B 100B-PBA (sig 809a1f4a ==P248PBA, NEW geometry), m-tab b48-51,76-79, b5 const 27 (raw lencode) */
    if ((103391) <= (n) && (n) <= (103406)) {
        off = (((n) - (103391)));
        if ((paylen) != (84)) {
            return failf("T10P249A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P249A lencode");
        }
        { uint8_t _b3225[8];
        _b3225[0] = (uint8_t)((pay[48]));
        _b3225[1] = (uint8_t)((pay[49]));
        _b3225[2] = (uint8_t)((pay[50]));
        _b3225[3] = (uint8_t)((pay[51]));
        _b3225[4] = (uint8_t)((pay[76]));
        _b3225[5] = (uint8_t)((pay[77]));
        _b3225[6] = (uint8_t)((pay[78]));
        _b3225[7] = (uint8_t)((pay[79]));
        hex_of(_b3225, 8, _t5284); }
        strcpy(_t5285, _T10P249AM[off]);
        if (!((strcmp(_t5284, _t5285) == 0))) {
            return failf("T10P249A mtab");
        }
        for (long _i3226 = 0; _i3226 < _T10P249AC_N; _i3226++) {
            b = _T10P249AC[_i3226][0]; v = _T10P249AC[_i3226][1];
            if (((pay[b])) != (v)) {
                return failf("T10P249A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P249A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189736: T10P249C: 10x84B C10-MS 7-sig (c503ce05x3(==PB1)/c5034e05/c5030e04/c5034e04/c5036e04/c5037e04/c503be04x2), m-tab b2,3,35,46-51,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((103407) <= (n) && (n) <= (103416)) {
        off = (((n) - (103407)));
        if ((paylen) != (84)) {
            return failf("T10P249C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P249C lencode");
        }
        { uint8_t _b3227[13];
        _b3227[0] = (uint8_t)((pay[2]));
        _b3227[1] = (uint8_t)((pay[3]));
        _b3227[2] = (uint8_t)((pay[35]));
        _b3227[3] = (uint8_t)((pay[46]));
        _b3227[4] = (uint8_t)((pay[47]));
        _b3227[5] = (uint8_t)((pay[48]));
        _b3227[6] = (uint8_t)((pay[49]));
        _b3227[7] = (uint8_t)((pay[50]));
        _b3227[8] = (uint8_t)((pay[51]));
        _b3227[9] = (uint8_t)((pay[80]));
        _b3227[10] = (uint8_t)((pay[81]));
        _b3227[11] = (uint8_t)((pay[82]));
        _b3227[12] = (uint8_t)((pay[83]));
        hex_of(_b3227, 13, _t5286); }
        strcpy(_t5287, _T10P249CM[off]);
        if (!((strcmp(_t5286, _t5287) == 0))) {
            return failf("T10P249C mtab");
        }
        for (long _i3228 = 0; _i3228 < _T10P249CC_N; _i3228++) {
            b = _T10P249CC[_i3228][0]; v = _T10P249CC[_i3228][1];
            if (((pay[b])) != (v)) {
                return failf("T10P249C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P249C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189752: T10P249Q: 4x16 84B-pay QUADms 1B-off row-led (5c3ce047 row0 + 5c3ce046 rows1-3) r1==r2==r3 triple, m-tab b6-9,76-79 + sigr8 b3,35,46-51 (b3 47/46)/tails b80-83 (raw lencode, b5-carry @103423->103424) */
    if ((103417) <= (n) && (n) <= (103480)) {
        off = (((n) - (103417)));
        if ((paylen) != (84)) {
            return failf("T10P249Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P249Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3229[8];
        _b3229[0] = (uint8_t)((pay[6]));
        _b3229[1] = (uint8_t)((pay[7]));
        _b3229[2] = (uint8_t)((pay[8]));
        _b3229[3] = (uint8_t)((pay[9]));
        _b3229[4] = (uint8_t)((pay[76]));
        _b3229[5] = (uint8_t)((pay[77]));
        _b3229[6] = (uint8_t)((pay[78]));
        _b3229[7] = (uint8_t)((pay[79]));
        hex_of(_b3229, 8, _t5288); }
        strcpy(_t5289, _T10P249M[m]);
        if (!((strcmp(_t5288, _t5289) == 0))) {
            return failf("T10P249Q mtab");
        }
        { uint8_t _b3230[8];
        _b3230[0] = (uint8_t)((pay[3]));
        _b3230[1] = (uint8_t)((pay[35]));
        _b3230[2] = (uint8_t)((pay[46]));
        _b3230[3] = (uint8_t)((pay[47]));
        _b3230[4] = (uint8_t)((pay[48]));
        _b3230[5] = (uint8_t)((pay[49]));
        _b3230[6] = (uint8_t)((pay[50]));
        _b3230[7] = (uint8_t)((pay[51]));
        hex_of(_b3230, 8, _t5290); }
        strcpy(_t5291, _T10P249QR[q]);
        if (!((strcmp(_t5290, _t5291) == 0))) {
            return failf("T10P249Q rtab");
        }
        { uint8_t _b3231[4];
        _b3231[0] = (uint8_t)((pay[80]));
        _b3231[1] = (uint8_t)((pay[81]));
        _b3231[2] = (uint8_t)((pay[82]));
        _b3231[3] = (uint8_t)((pay[83]));
        hex_of(_b3231, 4, _t5292); }
        strcpy(_t5293, _T10P249QT[q]);
        if (!((strcmp(_t5292, _t5293) == 0))) {
            return failf("T10P249Q ttab");
        }
        for (long _i3232 = 0; _i3232 < _T10P249QC_N; _i3232++) {
            b = _T10P249QC[_i3232][0]; v = _T10P249QC[_i3232][1];
            if (((pay[b])) != (v)) {
                return failf("T10P249Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P249Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189775: T10P249R: 256x88B T88-ring STANDARD (sig 05000000 NEW, breaks 02000000 run), TM7 b9-11,80-83 by COL off&15 + TR7 b6,7,12,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x73+2off)&FF b5=0x28+(off>=71)+(off>=199) */
    if ((103481) <= (n) && (n) <= (103736)) {
        off = (((n) - (103481)));
        if ((paylen) != (88)) {
            return failf("T10P249R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((40) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P249R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3233[7];
        _b3233[0] = (uint8_t)((pay[9]));
        _b3233[1] = (uint8_t)((pay[10]));
        _b3233[2] = (uint8_t)((pay[11]));
        _b3233[3] = (uint8_t)((pay[80]));
        _b3233[4] = (uint8_t)((pay[81]));
        _b3233[5] = (uint8_t)((pay[82]));
        _b3233[6] = (uint8_t)((pay[83]));
        hex_of(_b3233, 7, _t5294); }
        strcpy(_t5295, _T10P249RM[c]);
        if (!((strcmp(_t5294, _t5295) == 0))) {
            return failf("T10P249R mtab");
        }
        { uint8_t _b3234[7];
        _b3234[0] = (uint8_t)((pay[6]));
        _b3234[1] = (uint8_t)((pay[7]));
        _b3234[2] = (uint8_t)((pay[12]));
        _b3234[3] = (uint8_t)((pay[76]));
        _b3234[4] = (uint8_t)((pay[77]));
        _b3234[5] = (uint8_t)((pay[78]));
        _b3234[6] = (uint8_t)((pay[79]));
        hex_of(_b3234, 7, _t5296); }
        strcpy(_t5297, _T10P249RQ[r]);
        if (!((strcmp(_t5296, _t5297) == 0))) {
            return failf("T10P249R qtab");
        }
        for (long _i3235 = 0; _i3235 < _T10P249RC_N; _i3235++) {
            b = _T10P249RC[_i3235][0]; v = _T10P249RC[_i3235][1];
            if (((pay[b])) != (v)) {
                return failf("T10P249R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P249R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189794: T10P2500 singleton 84B (PB0, sig 90fc0200 NEW) */
    if ((n) == (103737)) {
        hex_of(pay, paylen, _t5298);
        strcpy(_t5299, _T10P250S0);
        if ((paylen) != (84) || !((strcmp(_t5298, _t5299) == 0))) {
            return failf("T10P2500 const");
        }
        printf("CLOSED T10P2500 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189799: T10P2501 singleton 84B (fat PB1, sig 3420f905 NEW) */
    if ((n) == (103738)) {
        hex_of(pay, paylen, _t5300);
        strcpy(_t5301, _T10P250S1);
        if ((paylen) != (84) || !((strcmp(_t5300, _t5301) == 0))) {
            return failf("T10P2501 const");
        }
        printf("CLOSED T10P2501 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189804: T10P250A: 16x84B 100B-PBA (sig a08fbf52 NEW), m-tab b12-15,19,76-79, b5 const 2a (raw lencode) */
    if ((103739) <= (n) && (n) <= (103754)) {
        off = (((n) - (103739)));
        if ((paylen) != (84)) {
            return failf("T10P250A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P250A lencode");
        }
        { uint8_t _b3236[9];
        _b3236[0] = (uint8_t)((pay[12]));
        _b3236[1] = (uint8_t)((pay[13]));
        _b3236[2] = (uint8_t)((pay[14]));
        _b3236[3] = (uint8_t)((pay[15]));
        _b3236[4] = (uint8_t)((pay[19]));
        _b3236[5] = (uint8_t)((pay[76]));
        _b3236[6] = (uint8_t)((pay[77]));
        _b3236[7] = (uint8_t)((pay[78]));
        _b3236[8] = (uint8_t)((pay[79]));
        hex_of(_b3236, 9, _t5302); }
        strcpy(_t5303, _T10P250AM[off]);
        if (!((strcmp(_t5302, _t5303) == 0))) {
            return failf("T10P250A mtab");
        }
        for (long _i3237 = 0; _i3237 < _T10P250AC_N; _i3237++) {
            b = _T10P250AC[_i3237][0]; v = _T10P250AC[_i3237][1];
            if (((pay[b])) != (v)) {
                return failf("T10P250A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P250A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189820: T10P250C: 10x84B C10-MS 7-sig (8506f905x3/fd85f602/8510f602/6dbcf002/9deaf302/bd2bf902/7d9ff902x2), m-tab b0-3,11,18-23,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((103755) <= (n) && (n) <= (103764)) {
        off = (((n) - (103755)));
        if ((paylen) != (84)) {
            return failf("T10P250C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P250C lencode");
        }
        { uint8_t _b3238[15];
        _b3238[0] = (uint8_t)((pay[0]));
        _b3238[1] = (uint8_t)((pay[1]));
        _b3238[2] = (uint8_t)((pay[2]));
        _b3238[3] = (uint8_t)((pay[3]));
        _b3238[4] = (uint8_t)((pay[11]));
        _b3238[5] = (uint8_t)((pay[18]));
        _b3238[6] = (uint8_t)((pay[19]));
        _b3238[7] = (uint8_t)((pay[20]));
        _b3238[8] = (uint8_t)((pay[21]));
        _b3238[9] = (uint8_t)((pay[22]));
        _b3238[10] = (uint8_t)((pay[23]));
        _b3238[11] = (uint8_t)((pay[80]));
        _b3238[12] = (uint8_t)((pay[81]));
        _b3238[13] = (uint8_t)((pay[82]));
        _b3238[14] = (uint8_t)((pay[83]));
        hex_of(_b3238, 15, _t5304); }
        strcpy(_t5305, _T10P250CM[off]);
        if (!((strcmp(_t5304, _t5305) == 0))) {
            return failf("T10P250C mtab");
        }
        for (long _i3239 = 0; _i3239 < _T10P250CC_N; _i3239++) {
            b = _T10P250CC[_i3239][0]; v = _T10P250CC[_i3239][1];
            if (((pay[b])) != (v)) {
                return failf("T10P250C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P250C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189837: T10P250Q: 4x16 84B-pay single-sig quad 00882f26 r1==r2==r3 triple, m-tab b24-27,76-79 + sigr6 b13,14,18-20,22 (b21 skipped)/tails b80-83 (r2/r3 share 3B, r1 1B-off) (raw lencode, b5-carry @103807->103808) */
    if ((103765) <= (n) && (n) <= (103828)) {
        off = (((n) - (103765)));
        if ((paylen) != (84)) {
            return failf("T10P250Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P250Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3240[8];
        _b3240[0] = (uint8_t)((pay[24]));
        _b3240[1] = (uint8_t)((pay[25]));
        _b3240[2] = (uint8_t)((pay[26]));
        _b3240[3] = (uint8_t)((pay[27]));
        _b3240[4] = (uint8_t)((pay[76]));
        _b3240[5] = (uint8_t)((pay[77]));
        _b3240[6] = (uint8_t)((pay[78]));
        _b3240[7] = (uint8_t)((pay[79]));
        hex_of(_b3240, 8, _t5306); }
        strcpy(_t5307, _T10P250M[m]);
        if (!((strcmp(_t5306, _t5307) == 0))) {
            return failf("T10P250Q mtab");
        }
        { uint8_t _b3241[6];
        _b3241[0] = (uint8_t)((pay[13]));
        _b3241[1] = (uint8_t)((pay[14]));
        _b3241[2] = (uint8_t)((pay[18]));
        _b3241[3] = (uint8_t)((pay[19]));
        _b3241[4] = (uint8_t)((pay[20]));
        _b3241[5] = (uint8_t)((pay[22]));
        hex_of(_b3241, 6, _t5308); }
        strcpy(_t5309, _T10P250QR[q]);
        if (!((strcmp(_t5308, _t5309) == 0))) {
            return failf("T10P250Q rtab");
        }
        { uint8_t _b3242[4];
        _b3242[0] = (uint8_t)((pay[80]));
        _b3242[1] = (uint8_t)((pay[81]));
        _b3242[2] = (uint8_t)((pay[82]));
        _b3242[3] = (uint8_t)((pay[83]));
        hex_of(_b3242, 4, _t5310); }
        strcpy(_t5311, _T10P250QT[q]);
        if (!((strcmp(_t5310, _t5311) == 0))) {
            return failf("T10P250Q ttab");
        }
        for (long _i3243 = 0; _i3243 < _T10P250QC_N; _i3243++) {
            b = _T10P250QC[_i3243][0]; v = _T10P250QC[_i3243][1];
            if (((pay[b])) != (v)) {
                return failf("T10P250Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P250Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189860: T10P250R: 256x88B T88-ring STANDARD (sig 02000000 back-to-02), TM8 b18,27,34,35,80-83 by COL off&15 + TR8 b28-31,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x2b+2off)&FF b5=0x2b+(off>=107)+(off>=235) */
    if ((103829) <= (n) && (n) <= (104084)) {
        off = (((n) - (103829)));
        if ((paylen) != (88)) {
            return failf("T10P250R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((43) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P250R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3244[8];
        _b3244[0] = (uint8_t)((pay[18]));
        _b3244[1] = (uint8_t)((pay[27]));
        _b3244[2] = (uint8_t)((pay[34]));
        _b3244[3] = (uint8_t)((pay[35]));
        _b3244[4] = (uint8_t)((pay[80]));
        _b3244[5] = (uint8_t)((pay[81]));
        _b3244[6] = (uint8_t)((pay[82]));
        _b3244[7] = (uint8_t)((pay[83]));
        hex_of(_b3244, 8, _t5312); }
        strcpy(_t5313, _T10P250RM[c]);
        if (!((strcmp(_t5312, _t5313) == 0))) {
            return failf("T10P250R mtab");
        }
        { uint8_t _b3245[8];
        _b3245[0] = (uint8_t)((pay[28]));
        _b3245[1] = (uint8_t)((pay[29]));
        _b3245[2] = (uint8_t)((pay[30]));
        _b3245[3] = (uint8_t)((pay[31]));
        _b3245[4] = (uint8_t)((pay[76]));
        _b3245[5] = (uint8_t)((pay[77]));
        _b3245[6] = (uint8_t)((pay[78]));
        _b3245[7] = (uint8_t)((pay[79]));
        hex_of(_b3245, 8, _t5314); }
        strcpy(_t5315, _T10P250RQ[r]);
        if (!((strcmp(_t5314, _t5315) == 0))) {
            return failf("T10P250R qtab");
        }
        for (long _i3246 = 0; _i3246 < _T10P250RC_N; _i3246++) {
            b = _T10P250RC[_i3246][0]; v = _T10P250RC[_i3246][1];
            if (((pay[b])) != (v)) {
                return failf("T10P250R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P250R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189879: T10P2510 singleton 84B (PB0, sig 90fc0200 ==P250PB0 REPEAT) */
    if ((n) == (104085)) {
        hex_of(pay, paylen, _t5316);
        strcpy(_t5317, _T10P251S0);
        if ((paylen) != (84) || !((strcmp(_t5316, _t5317) == 0))) {
            return failf("T10P2510 const");
        }
        printf("CLOSED T10P2510 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189884: T10P2511 singleton 84B (fat PB1, sig 5d16fd05 NEW) */
    if ((n) == (104086)) {
        hex_of(pay, paylen, _t5318);
        strcpy(_t5319, _T10P251S1);
        if ((paylen) != (84) || !((strcmp(_t5318, _t5319) == 0))) {
            return failf("T10P2511 const");
        }
        printf("CLOSED T10P2511 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189889: T10P251A: 16x84B 100B-PBA (sig 00882f46 NEW, P250Q-adjacent), m-tab b36-38,76-79, b5 const 2d (raw lencode) */
    if ((104087) <= (n) && (n) <= (104102)) {
        off = (((n) - (104087)));
        if ((paylen) != (84)) {
            return failf("T10P251A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P251A lencode");
        }
        { uint8_t _b3247[7];
        _b3247[0] = (uint8_t)((pay[36]));
        _b3247[1] = (uint8_t)((pay[37]));
        _b3247[2] = (uint8_t)((pay[38]));
        _b3247[3] = (uint8_t)((pay[76]));
        _b3247[4] = (uint8_t)((pay[77]));
        _b3247[5] = (uint8_t)((pay[78]));
        _b3247[6] = (uint8_t)((pay[79]));
        hex_of(_b3247, 7, _t5320); }
        strcpy(_t5321, _T10P251AM[off]);
        if (!((strcmp(_t5320, _t5321) == 0))) {
            return failf("T10P251A mtab");
        }
        for (long _i3248 = 0; _i3248 < _T10P251AC_N; _i3248++) {
            b = _T10P251AC[_i3248][0]; v = _T10P251AC[_i3248][1];
            if (((pay[b])) != (v)) {
                return failf("T10P251A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P251A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189904: T10P251B: 10x84B B10 single-sig (sig 5d16fd05 ==PB1), m-tab b36-42,80-83 (b42 in M-range), b5 const (raw lencode) */
    if ((104103) <= (n) && (n) <= (104112)) {
        off = (((n) - (104103)));
        if ((paylen) != (84)) {
            return failf("T10P251B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P251B lencode");
        }
        { uint8_t _b3249[11];
        _b3249[0] = (uint8_t)((pay[36]));
        _b3249[1] = (uint8_t)((pay[37]));
        _b3249[2] = (uint8_t)((pay[38]));
        _b3249[3] = (uint8_t)((pay[39]));
        _b3249[4] = (uint8_t)((pay[40]));
        _b3249[5] = (uint8_t)((pay[41]));
        _b3249[6] = (uint8_t)((pay[42]));
        _b3249[7] = (uint8_t)((pay[80]));
        _b3249[8] = (uint8_t)((pay[81]));
        _b3249[9] = (uint8_t)((pay[82]));
        _b3249[10] = (uint8_t)((pay[83]));
        hex_of(_b3249, 11, _t5322); }
        strcpy(_t5323, _T10P251BM[off]);
        if (!((strcmp(_t5322, _t5323) == 0))) {
            return failf("T10P251B mtab");
        }
        for (long _i3250 = 0; _i3250 < _T10P251BC_N; _i3250++) {
            b = _T10P251BC[_i3250][0]; v = _T10P251BC[_i3250][1];
            if (((pay[b])) != (v)) {
                return failf("T10P251B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P251B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189920: T10P251Q: 4x16 84B-pay single-sig quad 00882f46 (==PBA sig) r1==r2==r3 triple, m-tab b34,35,43,76-79 + b42 row-xor X=[00,06,06,06] (ADD tie A=[0,fa,fa,fa] also fits; XOR staged) + sigr6 b36-41/tails b80-83 (raw lencode, b5 const 2d) */
    if ((104113) <= (n) && (n) <= (104176)) {
        off = (((n) - (104113)));
        if ((paylen) != (84)) {
            return failf("T10P251Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P251Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3251[7];
        _b3251[0] = (uint8_t)((pay[34]));
        _b3251[1] = (uint8_t)((pay[35]));
        _b3251[2] = (uint8_t)((pay[43]));
        _b3251[3] = (uint8_t)((pay[76]));
        _b3251[4] = (uint8_t)((pay[77]));
        _b3251[5] = (uint8_t)((pay[78]));
        _b3251[6] = (uint8_t)((pay[79]));
        hex_of(_b3251, 7, _t5324); }
        strcpy(_t5325, _T10P251M[m]);
        if (!((strcmp(_t5324, _t5325) == 0))) {
            return failf("T10P251Q mtab");
        }
        snprintf(_t5326, sizeof _t5326, "%02lx", (long)((((pay[42])) ^ (hexval(_T10P251X42[q], (long)strlen(_T10P251X42[q]))))));
        strcpy(_t5327, _T10P251M42[m]);
        if (!((strcmp(_t5326, _t5327) == 0))) {
            return failf("T10P251Q b42xor");
        }
        { uint8_t _b3252[6];
        _b3252[0] = (uint8_t)((pay[36]));
        _b3252[1] = (uint8_t)((pay[37]));
        _b3252[2] = (uint8_t)((pay[38]));
        _b3252[3] = (uint8_t)((pay[39]));
        _b3252[4] = (uint8_t)((pay[40]));
        _b3252[5] = (uint8_t)((pay[41]));
        hex_of(_b3252, 6, _t5328); }
        strcpy(_t5329, _T10P251QR[q]);
        if (!((strcmp(_t5328, _t5329) == 0))) {
            return failf("T10P251Q rtab");
        }
        { uint8_t _b3253[4];
        _b3253[0] = (uint8_t)((pay[80]));
        _b3253[1] = (uint8_t)((pay[81]));
        _b3253[2] = (uint8_t)((pay[82]));
        _b3253[3] = (uint8_t)((pay[83]));
        hex_of(_b3253, 4, _t5330); }
        strcpy(_t5331, _T10P251QT[q]);
        if (!((strcmp(_t5330, _t5331) == 0))) {
            return failf("T10P251Q ttab");
        }
        for (long _i3254 = 0; _i3254 < _T10P251QC_N; _i3254++) {
            b = _T10P251QC[_i3254][0]; v = _T10P251QC[_i3254][1];
            if (((pay[b])) != (v)) {
                return failf("T10P251Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P251Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189945: T10P251R: 256x88B T88-ring STANDARD (sig 05000000 ==P249T), TM7 b52-54,80-83 by COL off&15 + TR8 b38,39,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xe3+2off)&FF b5=0x2d+(off>=15)+(off>=143) */
    if ((104177) <= (n) && (n) <= (104432)) {
        off = (((n) - (104177)));
        if ((paylen) != (88)) {
            return failf("T10P251R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((45) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P251R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3255[7];
        _b3255[0] = (uint8_t)((pay[52]));
        _b3255[1] = (uint8_t)((pay[53]));
        _b3255[2] = (uint8_t)((pay[54]));
        _b3255[3] = (uint8_t)((pay[80]));
        _b3255[4] = (uint8_t)((pay[81]));
        _b3255[5] = (uint8_t)((pay[82]));
        _b3255[6] = (uint8_t)((pay[83]));
        hex_of(_b3255, 7, _t5332); }
        strcpy(_t5333, _T10P251RM[c]);
        if (!((strcmp(_t5332, _t5333) == 0))) {
            return failf("T10P251R mtab");
        }
        { uint8_t _b3256[8];
        _b3256[0] = (uint8_t)((pay[38]));
        _b3256[1] = (uint8_t)((pay[39]));
        _b3256[2] = (uint8_t)((pay[46]));
        _b3256[3] = (uint8_t)((pay[47]));
        _b3256[4] = (uint8_t)((pay[76]));
        _b3256[5] = (uint8_t)((pay[77]));
        _b3256[6] = (uint8_t)((pay[78]));
        _b3256[7] = (uint8_t)((pay[79]));
        hex_of(_b3256, 8, _t5334); }
        strcpy(_t5335, _T10P251RQ[r]);
        if (!((strcmp(_t5334, _t5335) == 0))) {
            return failf("T10P251R qtab");
        }
        for (long _i3257 = 0; _i3257 < _T10P251RC_N; _i3257++) {
            b = _T10P251RC[_i3257][0]; v = _T10P251RC[_i3257][1];
            if (((pay[b])) != (v)) {
                return failf("T10P251R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P251R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189964: T10P2520 singleton 84B (PB0, sig 80fc0200 NEW) */
    if ((n) == (104433)) {
        hex_of(pay, paylen, _t5336);
        strcpy(_t5337, _T10P252S0);
        if ((paylen) != (84) || !((strcmp(_t5336, _t5337) == 0))) {
            return failf("T10P2520 const");
        }
        printf("CLOSED T10P2520 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T189969: T10P2521 singleton 84B (fat PB1, sig 5d169d05 NEW) */
    if ((n) == (104434)) {
        hex_of(pay, paylen, _t5338);
        strcpy(_t5339, _T10P252S1);
        if ((paylen) != (84) || !((strcmp(_t5338, _t5339) == 0))) {
            return failf("T10P2521 const");
        }
        printf("CLOSED T10P2521 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T189974: T10P252A: 16x84B 100B-PBA (sig dc65d159 NEW), m-tab b6,7,76-79, b5-carry 2f->30 @104447->104448 ff->01 (raw lencode) */
    if ((104435) <= (n) && (n) <= (104450)) {
        off = (((n) - (104435)));
        if ((paylen) != (84)) {
            return failf("T10P252A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P252A lencode");
        }
        { uint8_t _b3258[6];
        _b3258[0] = (uint8_t)((pay[6]));
        _b3258[1] = (uint8_t)((pay[7]));
        _b3258[2] = (uint8_t)((pay[76]));
        _b3258[3] = (uint8_t)((pay[77]));
        _b3258[4] = (uint8_t)((pay[78]));
        _b3258[5] = (uint8_t)((pay[79]));
        hex_of(_b3258, 6, _t5340); }
        strcpy(_t5341, _T10P252AM[off]);
        if (!((strcmp(_t5340, _t5341) == 0))) {
            return failf("T10P252A mtab");
        }
        for (long _i3259 = 0; _i3259 < _T10P252AC_N; _i3259++) {
            b = _T10P252AC[_i3259][0]; v = _T10P252AC[_i3259][1];
            if (((pay[b])) != (v)) {
                return failf("T10P252A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P252A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T189989: T10P252C: 10x84B C10-2SIG sandwich (8cc03106x4/46e01803/8cc03106x5), m-tab b0-3,6-8,10,11,48-51,80-83 (b9 skipped, sig bytes in tab), b5 const (raw lencode) */
    if ((104451) <= (n) && (n) <= (104460)) {
        off = (((n) - (104451)));
        if ((paylen) != (84)) {
            return failf("T10P252C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P252C lencode");
        }
        { uint8_t _b3260[17];
        _b3260[0] = (uint8_t)((pay[0]));
        _b3260[1] = (uint8_t)((pay[1]));
        _b3260[2] = (uint8_t)((pay[2]));
        _b3260[3] = (uint8_t)((pay[3]));
        _b3260[4] = (uint8_t)((pay[6]));
        _b3260[5] = (uint8_t)((pay[7]));
        _b3260[6] = (uint8_t)((pay[8]));
        _b3260[7] = (uint8_t)((pay[10]));
        _b3260[8] = (uint8_t)((pay[11]));
        _b3260[9] = (uint8_t)((pay[48]));
        _b3260[10] = (uint8_t)((pay[49]));
        _b3260[11] = (uint8_t)((pay[50]));
        _b3260[12] = (uint8_t)((pay[51]));
        _b3260[13] = (uint8_t)((pay[80]));
        _b3260[14] = (uint8_t)((pay[81]));
        _b3260[15] = (uint8_t)((pay[82]));
        _b3260[16] = (uint8_t)((pay[83]));
        hex_of(_b3260, 17, _t5342); }
        strcpy(_t5343, _T10P252CM[off]);
        if (!((strcmp(_t5342, _t5343) == 0))) {
            return failf("T10P252C mtab");
        }
        for (long _i3261 = 0; _i3261 < _T10P252CC_N; _i3261++) {
            b = _T10P252CC[_i3261][0]; v = _T10P252CC[_i3261][1];
            if (((pay[b])) != (v)) {
                return failf("T10P252C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P252C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190006: T10P252Q: 4x16 84B-pay QUADms col-15-frag 7d091c63x15+69091c63@c15 per row, m-tab sig-led b0,9-12,76-79 + sigr6 b6,7,48-51 (r1==r2 paired; r0 distinct; r3 1B-off)/tails b80-83 (r1/r2 share 3B 2ac0e5) (raw lencode, b5 const 30) */
    if ((104461) <= (n) && (n) <= (104524)) {
        off = (((n) - (104461)));
        if ((paylen) != (84)) {
            return failf("T10P252Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P252Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3262[9];
        _b3262[0] = (uint8_t)((pay[0]));
        _b3262[1] = (uint8_t)((pay[9]));
        _b3262[2] = (uint8_t)((pay[10]));
        _b3262[3] = (uint8_t)((pay[11]));
        _b3262[4] = (uint8_t)((pay[12]));
        _b3262[5] = (uint8_t)((pay[76]));
        _b3262[6] = (uint8_t)((pay[77]));
        _b3262[7] = (uint8_t)((pay[78]));
        _b3262[8] = (uint8_t)((pay[79]));
        hex_of(_b3262, 9, _t5344); }
        strcpy(_t5345, _T10P252M[m]);
        if (!((strcmp(_t5344, _t5345) == 0))) {
            return failf("T10P252Q mtab");
        }
        { uint8_t _b3263[6];
        _b3263[0] = (uint8_t)((pay[6]));
        _b3263[1] = (uint8_t)((pay[7]));
        _b3263[2] = (uint8_t)((pay[48]));
        _b3263[3] = (uint8_t)((pay[49]));
        _b3263[4] = (uint8_t)((pay[50]));
        _b3263[5] = (uint8_t)((pay[51]));
        hex_of(_b3263, 6, _t5346); }
        strcpy(_t5347, _T10P252QR[q]);
        if (!((strcmp(_t5346, _t5347) == 0))) {
            return failf("T10P252Q rtab");
        }
        { uint8_t _b3264[4];
        _b3264[0] = (uint8_t)((pay[80]));
        _b3264[1] = (uint8_t)((pay[81]));
        _b3264[2] = (uint8_t)((pay[82]));
        _b3264[3] = (uint8_t)((pay[83]));
        hex_of(_b3264, 4, _t5348); }
        strcpy(_t5349, _T10P252QT[q]);
        if (!((strcmp(_t5348, _t5349) == 0))) {
            return failf("T10P252Q ttab");
        }
        for (long _i3265 = 0; _i3265 < _T10P252QC_N; _i3265++) {
            b = _T10P252QC[_i3265][0]; v = _T10P252QC[_i3265][1];
            if (((pay[b])) != (v)) {
                return failf("T10P252Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P252Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190030: T10P252R: 256x88B T88-ring STANDARD (sig 06000000 NEW), TM8 b8-10,19,76-79 by COL off&15 + TR8 b13-16,80-83 by ROW off>>4 (SPLIT tails SWAPPED, UNPAIRED), b84-87 const, b4=(0x9b+2off)&FF b5=0x30+(off>=51)+(off>=179) */
    if ((104525) <= (n) && (n) <= (104780)) {
        off = (((n) - (104525)));
        if ((paylen) != (88)) {
            return failf("T10P252R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((48) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P252R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3266[8];
        _b3266[0] = (uint8_t)((pay[8]));
        _b3266[1] = (uint8_t)((pay[9]));
        _b3266[2] = (uint8_t)((pay[10]));
        _b3266[3] = (uint8_t)((pay[19]));
        _b3266[4] = (uint8_t)((pay[76]));
        _b3266[5] = (uint8_t)((pay[77]));
        _b3266[6] = (uint8_t)((pay[78]));
        _b3266[7] = (uint8_t)((pay[79]));
        hex_of(_b3266, 8, _t5350); }
        strcpy(_t5351, _T10P252RM[c]);
        if (!((strcmp(_t5350, _t5351) == 0))) {
            return failf("T10P252R mtab");
        }
        { uint8_t _b3267[8];
        _b3267[0] = (uint8_t)((pay[13]));
        _b3267[1] = (uint8_t)((pay[14]));
        _b3267[2] = (uint8_t)((pay[15]));
        _b3267[3] = (uint8_t)((pay[16]));
        _b3267[4] = (uint8_t)((pay[80]));
        _b3267[5] = (uint8_t)((pay[81]));
        _b3267[6] = (uint8_t)((pay[82]));
        _b3267[7] = (uint8_t)((pay[83]));
        hex_of(_b3267, 8, _t5352); }
        strcpy(_t5353, _T10P252RQ[r]);
        if (!((strcmp(_t5352, _t5353) == 0))) {
            return failf("T10P252R qtab");
        }
        for (long _i3268 = 0; _i3268 < _T10P252RC_N; _i3268++) {
            b = _T10P252RC[_i3268][0]; v = _T10P252RC[_i3268][1];
            if (((pay[b])) != (v)) {
                return failf("T10P252R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P252R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190049: T10P2530 singleton 84B (PB0, sig e0180300 NEW) */
    if ((n) == (104781)) {
        hex_of(pay, paylen, _t5354);
        strcpy(_t5355, _T10P253S0);
        if ((paylen) != (84) || !((strcmp(_t5354, _t5355) == 0))) {
            return failf("T10P2530 const");
        }
        printf("CLOSED T10P2530 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190054: T10P2531 singleton 84B (fat PB1, sig 0d4a3706 NEW) */
    if ((n) == (104782)) {
        hex_of(pay, paylen, _t5356);
        strcpy(_t5357, _T10P253S1);
        if ((paylen) != (84) || !((strcmp(_t5356, _t5357) == 0))) {
            return failf("T10P2531 const");
        }
        printf("CLOSED T10P2531 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190059: T10P253A: 16x84B 100B-PBA (sig a096b766 NEW), m-tab b24-26,76-79, b5 const 32 (raw lencode) */
    if ((104783) <= (n) && (n) <= (104798)) {
        off = (((n) - (104783)));
        if ((paylen) != (84)) {
            return failf("T10P253A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P253A lencode");
        }
        { uint8_t _b3269[7];
        _b3269[0] = (uint8_t)((pay[24]));
        _b3269[1] = (uint8_t)((pay[25]));
        _b3269[2] = (uint8_t)((pay[26]));
        _b3269[3] = (uint8_t)((pay[76]));
        _b3269[4] = (uint8_t)((pay[77]));
        _b3269[5] = (uint8_t)((pay[78]));
        _b3269[6] = (uint8_t)((pay[79]));
        hex_of(_b3269, 7, _t5358); }
        strcpy(_t5359, _T10P253AM[off]);
        if (!((strcmp(_t5358, _t5359) == 0))) {
            return failf("T10P253A mtab");
        }
        for (long _i3270 = 0; _i3270 < _T10P253AC_N; _i3270++) {
            b = _T10P253AC[_i3270][0]; v = _T10P253AC[_i3270][1];
            if (((pay[b])) != (v)) {
                return failf("T10P253A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P253A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190074: T10P253C: 10x84B C10-2SIG sandwich (6d4b3306x4/6d4b1303x3/6d4b3306x3), m-tab b2,3,22-31,80-83 (b0,b1 const; sig b2,b3 in tab), b5 const (raw lencode) */
    if ((104799) <= (n) && (n) <= (104808)) {
        off = (((n) - (104799)));
        if ((paylen) != (84)) {
            return failf("T10P253C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P253C lencode");
        }
        { uint8_t _b3271[16];
        _b3271[0] = (uint8_t)((pay[2]));
        _b3271[1] = (uint8_t)((pay[3]));
        _b3271[2] = (uint8_t)((pay[22]));
        _b3271[3] = (uint8_t)((pay[23]));
        _b3271[4] = (uint8_t)((pay[24]));
        _b3271[5] = (uint8_t)((pay[25]));
        _b3271[6] = (uint8_t)((pay[26]));
        _b3271[7] = (uint8_t)((pay[27]));
        _b3271[8] = (uint8_t)((pay[28]));
        _b3271[9] = (uint8_t)((pay[29]));
        _b3271[10] = (uint8_t)((pay[30]));
        _b3271[11] = (uint8_t)((pay[31]));
        _b3271[12] = (uint8_t)((pay[80]));
        _b3271[13] = (uint8_t)((pay[81]));
        _b3271[14] = (uint8_t)((pay[82]));
        _b3271[15] = (uint8_t)((pay[83]));
        hex_of(_b3271, 16, _t5360); }
        strcpy(_t5361, _T10P253CM[off]);
        if (!((strcmp(_t5360, _t5361) == 0))) {
            return failf("T10P253C mtab");
        }
        for (long _i3272 = 0; _i3272 < _T10P253CC_N; _i3272++) {
            b = _T10P253CC[_i3272][0]; v = _T10P253CC[_i3272][1];
            if (((pay[b])) != (v)) {
                return failf("T10P253C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P253C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190091: T10P253Q: 4x16 84B-pay QUADms pair-led a096b766-rows01/a096b726-rows23, m-tab tails-only b76-79 + b21/b22/b23/b31 pair-coltabs (r01 vs r23) + sigr9 b3,15,24-30 (r2==r3 paired; r0/r1 distinct)/tails b80-83 (r2/r3 share 2B 27fc) (raw lencode, b5-carry @104831->104832) */
    if ((104809) <= (n) && (n) <= (104872)) {
        off = (((n) - (104809)));
        if ((paylen) != (84)) {
            return failf("T10P253Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P253Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3273[4];
        _b3273[0] = (uint8_t)((pay[76]));
        _b3273[1] = (uint8_t)((pay[77]));
        _b3273[2] = (uint8_t)((pay[78]));
        _b3273[3] = (uint8_t)((pay[79]));
        hex_of(_b3273, 4, _t5362); }
        strcpy(_t5363, _T10P253M[m]);
        if (!((strcmp(_t5362, _t5363) == 0))) {
            return failf("T10P253Q mtab");
        }
        g = ((((q) < (2)) ? (0) : (16)));
        snprintf(_t5364, sizeof _t5364, "%02lx", (long)((pay[21])));
        strcpy(_t5365, _T10P253QB21[((g) + (m))]);
        if (!((strcmp(_t5364, _t5365) == 0))) {
            return failf("T10P253Q b21tab");
        }
        snprintf(_t5366, sizeof _t5366, "%02lx", (long)((pay[22])));
        strcpy(_t5367, _T10P253QB22[((g) + (m))]);
        if (!((strcmp(_t5366, _t5367) == 0))) {
            return failf("T10P253Q b22tab");
        }
        snprintf(_t5368, sizeof _t5368, "%02lx", (long)((pay[23])));
        strcpy(_t5369, _T10P253QB23[((g) + (m))]);
        if (!((strcmp(_t5368, _t5369) == 0))) {
            return failf("T10P253Q b23tab");
        }
        snprintf(_t5370, sizeof _t5370, "%02lx", (long)((pay[31])));
        strcpy(_t5371, _T10P253QB31[((g) + (m))]);
        if (!((strcmp(_t5370, _t5371) == 0))) {
            return failf("T10P253Q b31tab");
        }
        { uint8_t _b3274[9];
        _b3274[0] = (uint8_t)((pay[3]));
        _b3274[1] = (uint8_t)((pay[15]));
        _b3274[2] = (uint8_t)((pay[24]));
        _b3274[3] = (uint8_t)((pay[25]));
        _b3274[4] = (uint8_t)((pay[26]));
        _b3274[5] = (uint8_t)((pay[27]));
        _b3274[6] = (uint8_t)((pay[28]));
        _b3274[7] = (uint8_t)((pay[29]));
        _b3274[8] = (uint8_t)((pay[30]));
        hex_of(_b3274, 9, _t5372); }
        strcpy(_t5373, _T10P253QR[q]);
        if (!((strcmp(_t5372, _t5373) == 0))) {
            return failf("T10P253Q rtab");
        }
        { uint8_t _b3275[4];
        _b3275[0] = (uint8_t)((pay[80]));
        _b3275[1] = (uint8_t)((pay[81]));
        _b3275[2] = (uint8_t)((pay[82]));
        _b3275[3] = (uint8_t)((pay[83]));
        hex_of(_b3275, 4, _t5374); }
        strcpy(_t5375, _T10P253QT[q]);
        if (!((strcmp(_t5374, _t5375) == 0))) {
            return failf("T10P253Q ttab");
        }
        for (long _i3276 = 0; _i3276 < _T10P253QC_N; _i3276++) {
            b = _T10P253QC[_i3276][0]; v = _T10P253QC[_i3276][1];
            if (((pay[b])) != (v)) {
                return failf("T10P253Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P253Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190124: T10P253R: 256x88B T88-ring STANDARD (sig 06000000 ==P252T), TM6 b40,41,76-79 by COL off&15 + TR8 b25-27,35,80-83 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x53+2off)&FF b5=0x33+(off>=87)+(off>=215) */
    if ((104873) <= (n) && (n) <= (105128)) {
        off = (((n) - (104873)));
        if ((paylen) != (88)) {
            return failf("T10P253R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((51) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P253R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3277[6];
        _b3277[0] = (uint8_t)((pay[40]));
        _b3277[1] = (uint8_t)((pay[41]));
        _b3277[2] = (uint8_t)((pay[76]));
        _b3277[3] = (uint8_t)((pay[77]));
        _b3277[4] = (uint8_t)((pay[78]));
        _b3277[5] = (uint8_t)((pay[79]));
        hex_of(_b3277, 6, _t5376); }
        strcpy(_t5377, _T10P253RM[c]);
        if (!((strcmp(_t5376, _t5377) == 0))) {
            return failf("T10P253R mtab");
        }
        { uint8_t _b3278[8];
        _b3278[0] = (uint8_t)((pay[25]));
        _b3278[1] = (uint8_t)((pay[26]));
        _b3278[2] = (uint8_t)((pay[27]));
        _b3278[3] = (uint8_t)((pay[35]));
        _b3278[4] = (uint8_t)((pay[80]));
        _b3278[5] = (uint8_t)((pay[81]));
        _b3278[6] = (uint8_t)((pay[82]));
        _b3278[7] = (uint8_t)((pay[83]));
        hex_of(_b3278, 8, _t5378); }
        strcpy(_t5379, _T10P253RQ[r]);
        if (!((strcmp(_t5378, _t5379) == 0))) {
            return failf("T10P253R qtab");
        }
        for (long _i3279 = 0; _i3279 < _T10P253RC_N; _i3279++) {
            b = _T10P253RC[_i3279][0]; v = _T10P253RC[_i3279][1];
            if (((pay[b])) != (v)) {
                return failf("T10P253R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P253R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190143: T10P2540 singleton 84B (PB0, sig e4180300 NEW) */
    if ((n) == (105129)) {
        hex_of(pay, paylen, _t5380);
        strcpy(_t5381, _T10P254S0);
        if ((paylen) != (84) || !((strcmp(_t5380, _t5381) == 0))) {
            return failf("T10P2540 const");
        }
        printf("CLOSED T10P2540 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190148: T10P2541 singleton 84B (fat PB1, sig 6d4b3306 ==P253C10a) */
    if ((n) == (105130)) {
        hex_of(pay, paylen, _t5382);
        strcpy(_t5383, _T10P254S1);
        if ((paylen) != (84) || !((strcmp(_t5382, _t5383) == 0))) {
            return failf("T10P2541 const");
        }
        printf("CLOSED T10P2541 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190153: T10P254A: 16x84B 100B-PBA (sig a096b766 ==P253PBA), m-tab b34,42,43,76-79 (b42 in M-range), b5 const 35 (raw lencode) */
    if ((105131) <= (n) && (n) <= (105146)) {
        off = (((n) - (105131)));
        if ((paylen) != (84)) {
            return failf("T10P254A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P254A lencode");
        }
        { uint8_t _b3280[7];
        _b3280[0] = (uint8_t)((pay[34]));
        _b3280[1] = (uint8_t)((pay[42]));
        _b3280[2] = (uint8_t)((pay[43]));
        _b3280[3] = (uint8_t)((pay[76]));
        _b3280[4] = (uint8_t)((pay[77]));
        _b3280[5] = (uint8_t)((pay[78]));
        _b3280[6] = (uint8_t)((pay[79]));
        hex_of(_b3280, 7, _t5384); }
        strcpy(_t5385, _T10P254AM[off]);
        if (!((strcmp(_t5384, _t5385) == 0))) {
            return failf("T10P254A mtab");
        }
        for (long _i3281 = 0; _i3281 < _T10P254AC_N; _i3281++) {
            b = _T10P254AC[_i3281][0]; v = _T10P254AC[_i3281][1];
            if (((pay[b])) != (v)) {
                return failf("T10P254A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P254A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190168: T10P254C: 10x84B C10-2SIG sandwich (6d4b3306x4/6d4b1303x4/6d4b3306x2), m-tab b2,3,34,35,41-47,80-83 (b0,b1 const; sig b2,b3 in tab), b5 const (raw lencode) */
    if ((105147) <= (n) && (n) <= (105156)) {
        off = (((n) - (105147)));
        if ((paylen) != (84)) {
            return failf("T10P254C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P254C lencode");
        }
        { uint8_t _b3282[15];
        _b3282[0] = (uint8_t)((pay[2]));
        _b3282[1] = (uint8_t)((pay[3]));
        _b3282[2] = (uint8_t)((pay[34]));
        _b3282[3] = (uint8_t)((pay[35]));
        _b3282[4] = (uint8_t)((pay[41]));
        _b3282[5] = (uint8_t)((pay[42]));
        _b3282[6] = (uint8_t)((pay[43]));
        _b3282[7] = (uint8_t)((pay[44]));
        _b3282[8] = (uint8_t)((pay[45]));
        _b3282[9] = (uint8_t)((pay[46]));
        _b3282[10] = (uint8_t)((pay[47]));
        _b3282[11] = (uint8_t)((pay[80]));
        _b3282[12] = (uint8_t)((pay[81]));
        _b3282[13] = (uint8_t)((pay[82]));
        _b3282[14] = (uint8_t)((pay[83]));
        hex_of(_b3282, 15, _t5386); }
        strcpy(_t5387, _T10P254CM[off]);
        if (!((strcmp(_t5386, _t5387) == 0))) {
            return failf("T10P254C mtab");
        }
        for (long _i3283 = 0; _i3283 < _T10P254CC_N; _i3283++) {
            b = _T10P254CC[_i3283][0]; v = _T10P254CC[_i3283][1];
            if (((pay[b])) != (v)) {
                return failf("T10P254C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P254C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190185: T10P254Q: 4x16 84B-pay QUADms row-led a096b766-r0/a096b726-r123, m-tab b48-51,76-79 + b47 2x2-frag dual-coltab (r0 vs r123) + sigr11 b3,14,15,34,35,41-46 (r2==r3 paired; r0/r1 distinct)/tails b80-83 (r2/r3 share 2B 38db) (raw lencode, b5-carry @105215->105216) */
    if ((105157) <= (n) && (n) <= (105220)) {
        off = (((n) - (105157)));
        if ((paylen) != (84)) {
            return failf("T10P254Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P254Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3284[8];
        _b3284[0] = (uint8_t)((pay[48]));
        _b3284[1] = (uint8_t)((pay[49]));
        _b3284[2] = (uint8_t)((pay[50]));
        _b3284[3] = (uint8_t)((pay[51]));
        _b3284[4] = (uint8_t)((pay[76]));
        _b3284[5] = (uint8_t)((pay[77]));
        _b3284[6] = (uint8_t)((pay[78]));
        _b3284[7] = (uint8_t)((pay[79]));
        hex_of(_b3284, 8, _t5388); }
        strcpy(_t5389, _T10P254M[m]);
        if (!((strcmp(_t5388, _t5389) == 0))) {
            return failf("T10P254Q mtab");
        }
        g = ((((q) == (0)) ? (0) : (16)));
        snprintf(_t5390, sizeof _t5390, "%02lx", (long)((pay[47])));
        strcpy(_t5391, _T10P254QB47[((g) + (m))]);
        if (!((strcmp(_t5390, _t5391) == 0))) {
            return failf("T10P254Q b47tab");
        }
        { uint8_t _b3285[11];
        _b3285[0] = (uint8_t)((pay[3]));
        _b3285[1] = (uint8_t)((pay[14]));
        _b3285[2] = (uint8_t)((pay[15]));
        _b3285[3] = (uint8_t)((pay[34]));
        _b3285[4] = (uint8_t)((pay[35]));
        _b3285[5] = (uint8_t)((pay[41]));
        _b3285[6] = (uint8_t)((pay[42]));
        _b3285[7] = (uint8_t)((pay[43]));
        _b3285[8] = (uint8_t)((pay[44]));
        _b3285[9] = (uint8_t)((pay[45]));
        _b3285[10] = (uint8_t)((pay[46]));
        hex_of(_b3285, 11, _t5392); }
        strcpy(_t5393, _T10P254QR[q]);
        if (!((strcmp(_t5392, _t5393) == 0))) {
            return failf("T10P254Q rtab");
        }
        { uint8_t _b3286[4];
        _b3286[0] = (uint8_t)((pay[80]));
        _b3286[1] = (uint8_t)((pay[81]));
        _b3286[2] = (uint8_t)((pay[82]));
        _b3286[3] = (uint8_t)((pay[83]));
        hex_of(_b3286, 4, _t5394); }
        strcpy(_t5395, _T10P254QT[q]);
        if (!((strcmp(_t5394, _t5395) == 0))) {
            return failf("T10P254Q ttab");
        }
        for (long _i3287 = 0; _i3287 < _T10P254QC_N; _i3287++) {
            b = _T10P254QC[_i3287][0]; v = _T10P254QC[_i3287][1];
            if (((pay[b])) != (v)) {
                return failf("T10P254Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P254Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190212: T10P254R: 256x88B T88-ring STANDARD (sig 02000000 back-to-02), TM6 b6,7,80-83 by COL off&15 + TR9 b51-55,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED, widest R: 9), b84-87 const, b4=(0x0b+2off)&FF b5=0x36+(off>=123)+(off>=251) */
    if ((105221) <= (n) && (n) <= (105476)) {
        off = (((n) - (105221)));
        if ((paylen) != (88)) {
            return failf("T10P254R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((54) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P254R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3288[6];
        _b3288[0] = (uint8_t)((pay[6]));
        _b3288[1] = (uint8_t)((pay[7]));
        _b3288[2] = (uint8_t)((pay[80]));
        _b3288[3] = (uint8_t)((pay[81]));
        _b3288[4] = (uint8_t)((pay[82]));
        _b3288[5] = (uint8_t)((pay[83]));
        hex_of(_b3288, 6, _t5396); }
        strcpy(_t5397, _T10P254RM[c]);
        if (!((strcmp(_t5396, _t5397) == 0))) {
            return failf("T10P254R mtab");
        }
        { uint8_t _b3289[9];
        _b3289[0] = (uint8_t)((pay[51]));
        _b3289[1] = (uint8_t)((pay[52]));
        _b3289[2] = (uint8_t)((pay[53]));
        _b3289[3] = (uint8_t)((pay[54]));
        _b3289[4] = (uint8_t)((pay[55]));
        _b3289[5] = (uint8_t)((pay[76]));
        _b3289[6] = (uint8_t)((pay[77]));
        _b3289[7] = (uint8_t)((pay[78]));
        _b3289[8] = (uint8_t)((pay[79]));
        hex_of(_b3289, 9, _t5398); }
        strcpy(_t5399, _T10P254RQ[r]);
        if (!((strcmp(_t5398, _t5399) == 0))) {
            return failf("T10P254R qtab");
        }
        for (long _i3290 = 0; _i3290 < _T10P254RC_N; _i3290++) {
            b = _T10P254RC[_i3290][0]; v = _T10P254RC[_i3290][1];
            if (((pay[b])) != (v)) {
                return failf("T10P254R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P254R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190232: T10P2550 singleton 84B (PB0, sig e4180300 ==P254PB0 REPEAT) */
    if ((n) == (105477)) {
        hex_of(pay, paylen, _t5400);
        strcpy(_t5401, _T10P255S0);
        if ((paylen) != (84) || !((strcmp(_t5400, _t5401) == 0))) {
            return failf("T10P2550 const");
        }
        printf("CLOSED T10P2550 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190237: T10P2551 singleton 84B (fat PB1, sig 0dc83406 NEW) */
    if ((n) == (105478)) {
        hex_of(pay, paylen, _t5402);
        strcpy(_t5403, _T10P255S1);
        if ((paylen) != (84) || !((strcmp(_t5402, _t5403) == 0))) {
            return failf("T10P2551 const");
        }
        printf("CLOSED T10P2551 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190242: T10P255A: 16x84B 100B-PBA (sig 79824c63 NEW), m-tab b9-11,76-79, b5 const 38 (raw lencode) */
    if ((105479) <= (n) && (n) <= (105494)) {
        off = (((n) - (105479)));
        if ((paylen) != (84)) {
            return failf("T10P255A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P255A lencode");
        }
        { uint8_t _b3291[7];
        _b3291[0] = (uint8_t)((pay[9]));
        _b3291[1] = (uint8_t)((pay[10]));
        _b3291[2] = (uint8_t)((pay[11]));
        _b3291[3] = (uint8_t)((pay[76]));
        _b3291[4] = (uint8_t)((pay[77]));
        _b3291[5] = (uint8_t)((pay[78]));
        _b3291[6] = (uint8_t)((pay[79]));
        hex_of(_b3291, 7, _t5404); }
        strcpy(_t5405, _T10P255AM[off]);
        if (!((strcmp(_t5404, _t5405) == 0))) {
            return failf("T10P255A mtab");
        }
        for (long _i3292 = 0; _i3292 < _T10P255AC_N; _i3292++) {
            b = _T10P255AC[_i3292][0]; v = _T10P255AC[_i3292][1];
            if (((pay[b])) != (v)) {
                return failf("T10P255A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P255A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190257: T10P255C: 10x84B C10-2SIG sandwich (26c83406x4/13641a03x4/26c83406x2), m-tab b0-3,11,13-19,80-83 (b12 skipped, sig bytes in tab), b5 const (raw lencode) */
    if ((105495) <= (n) && (n) <= (105504)) {
        off = (((n) - (105495)));
        if ((paylen) != (84)) {
            return failf("T10P255C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P255C lencode");
        }
        { uint8_t _b3293[16];
        _b3293[0] = (uint8_t)((pay[0]));
        _b3293[1] = (uint8_t)((pay[1]));
        _b3293[2] = (uint8_t)((pay[2]));
        _b3293[3] = (uint8_t)((pay[3]));
        _b3293[4] = (uint8_t)((pay[11]));
        _b3293[5] = (uint8_t)((pay[13]));
        _b3293[6] = (uint8_t)((pay[14]));
        _b3293[7] = (uint8_t)((pay[15]));
        _b3293[8] = (uint8_t)((pay[16]));
        _b3293[9] = (uint8_t)((pay[17]));
        _b3293[10] = (uint8_t)((pay[18]));
        _b3293[11] = (uint8_t)((pay[19]));
        _b3293[12] = (uint8_t)((pay[80]));
        _b3293[13] = (uint8_t)((pay[81]));
        _b3293[14] = (uint8_t)((pay[82]));
        _b3293[15] = (uint8_t)((pay[83]));
        hex_of(_b3293, 16, _t5406); }
        strcpy(_t5407, _T10P255CM[off]);
        if (!((strcmp(_t5406, _t5407) == 0))) {
            return failf("T10P255C mtab");
        }
        for (long _i3294 = 0; _i3294 < _T10P255CC_N; _i3294++) {
            b = _T10P255CC[_i3294][0]; v = _T10P255CC[_i3294][1];
            if (((pay[b])) != (v)) {
                return failf("T10P255C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P255C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190274: T10P255Q: 4x16 84B-pay QUADms 3-sig 009e1f76-r0/608fcf66-r1/4089bf36-r23, m-tab tails-only b76-79 + b12/b13/b14/b15/b19 pair-coltabs (r01 vs r23) + sigr7 full-sig b0-3,16-18 (r2==r3 paired; r0/r1 distinct)/tails b80-83 (r2/r3 share 2B 9ebb) (raw lencode, b5 const 38) */
    if ((105505) <= (n) && (n) <= (105568)) {
        off = (((n) - (105505)));
        if ((paylen) != (84)) {
            return failf("T10P255Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P255Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3295[4];
        _b3295[0] = (uint8_t)((pay[76]));
        _b3295[1] = (uint8_t)((pay[77]));
        _b3295[2] = (uint8_t)((pay[78]));
        _b3295[3] = (uint8_t)((pay[79]));
        hex_of(_b3295, 4, _t5408); }
        strcpy(_t5409, _T10P255M[m]);
        if (!((strcmp(_t5408, _t5409) == 0))) {
            return failf("T10P255Q mtab");
        }
        g = ((((q) < (2)) ? (0) : (16)));
        snprintf(_t5410, sizeof _t5410, "%02lx", (long)((pay[12])));
        strcpy(_t5411, _T10P255QB12[((g) + (m))]);
        if (!((strcmp(_t5410, _t5411) == 0))) {
            return failf("T10P255Q b12tab");
        }
        snprintf(_t5412, sizeof _t5412, "%02lx", (long)((pay[13])));
        strcpy(_t5413, _T10P255QB13[((g) + (m))]);
        if (!((strcmp(_t5412, _t5413) == 0))) {
            return failf("T10P255Q b13tab");
        }
        snprintf(_t5414, sizeof _t5414, "%02lx", (long)((pay[14])));
        strcpy(_t5415, _T10P255QB14[((g) + (m))]);
        if (!((strcmp(_t5414, _t5415) == 0))) {
            return failf("T10P255Q b14tab");
        }
        snprintf(_t5416, sizeof _t5416, "%02lx", (long)((pay[15])));
        strcpy(_t5417, _T10P255QB15[((g) + (m))]);
        if (!((strcmp(_t5416, _t5417) == 0))) {
            return failf("T10P255Q b15tab");
        }
        snprintf(_t5418, sizeof _t5418, "%02lx", (long)((pay[19])));
        strcpy(_t5419, _T10P255QB19[((g) + (m))]);
        if (!((strcmp(_t5418, _t5419) == 0))) {
            return failf("T10P255Q b19tab");
        }
        { uint8_t _b3296[7];
        _b3296[0] = (uint8_t)((pay[0]));
        _b3296[1] = (uint8_t)((pay[1]));
        _b3296[2] = (uint8_t)((pay[2]));
        _b3296[3] = (uint8_t)((pay[3]));
        _b3296[4] = (uint8_t)((pay[16]));
        _b3296[5] = (uint8_t)((pay[17]));
        _b3296[6] = (uint8_t)((pay[18]));
        hex_of(_b3296, 7, _t5420); }
        strcpy(_t5421, _T10P255QR[q]);
        if (!((strcmp(_t5420, _t5421) == 0))) {
            return failf("T10P255Q rtab");
        }
        { uint8_t _b3297[4];
        _b3297[0] = (uint8_t)((pay[80]));
        _b3297[1] = (uint8_t)((pay[81]));
        _b3297[2] = (uint8_t)((pay[82]));
        _b3297[3] = (uint8_t)((pay[83]));
        hex_of(_b3297, 4, _t5422); }
        strcpy(_t5423, _T10P255QT[q]);
        if (!((strcmp(_t5422, _t5423) == 0))) {
            return failf("T10P255Q ttab");
        }
        for (long _i3298 = 0; _i3298 < _T10P255QC_N; _i3298++) {
            b = _T10P255QC[_i3298][0]; v = _T10P255QC[_i3298][1];
            if (((pay[b])) != (v)) {
                return failf("T10P255Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P255Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190308: T10P255R: 256x88B T88-ring STANDARD (sig 03000000 ==P241T), TM7 b28-30,80-83 by COL off&15 + TR9 b16-19,23,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xc3+2off)&FF b5=0x38+(off>=31)+(off>=159) */
    if ((105569) <= (n) && (n) <= (105824)) {
        off = (((n) - (105569)));
        if ((paylen) != (88)) {
            return failf("T10P255R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((56) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P255R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3299[7];
        _b3299[0] = (uint8_t)((pay[28]));
        _b3299[1] = (uint8_t)((pay[29]));
        _b3299[2] = (uint8_t)((pay[30]));
        _b3299[3] = (uint8_t)((pay[80]));
        _b3299[4] = (uint8_t)((pay[81]));
        _b3299[5] = (uint8_t)((pay[82]));
        _b3299[6] = (uint8_t)((pay[83]));
        hex_of(_b3299, 7, _t5424); }
        strcpy(_t5425, _T10P255RM[c]);
        if (!((strcmp(_t5424, _t5425) == 0))) {
            return failf("T10P255R mtab");
        }
        { uint8_t _b3300[9];
        _b3300[0] = (uint8_t)((pay[16]));
        _b3300[1] = (uint8_t)((pay[17]));
        _b3300[2] = (uint8_t)((pay[18]));
        _b3300[3] = (uint8_t)((pay[19]));
        _b3300[4] = (uint8_t)((pay[23]));
        _b3300[5] = (uint8_t)((pay[76]));
        _b3300[6] = (uint8_t)((pay[77]));
        _b3300[7] = (uint8_t)((pay[78]));
        _b3300[8] = (uint8_t)((pay[79]));
        hex_of(_b3300, 9, _t5426); }
        strcpy(_t5427, _T10P255RQ[r]);
        if (!((strcmp(_t5426, _t5427) == 0))) {
            return failf("T10P255R qtab");
        }
        for (long _i3301 = 0; _i3301 < _T10P255RC_N; _i3301++) {
            b = _T10P255RC[_i3301][0]; v = _T10P255RC[_i3301][1];
            if (((pay[b])) != (v)) {
                return failf("T10P255R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P255R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190328: T10P2560 singleton 84B (PB0, sig 641a0300 NEW) */
    if ((n) == (105825)) {
        hex_of(pay, paylen, _t5428);
        strcpy(_t5429, _T10P256S0);
        if ((paylen) != (84) || !((strcmp(_t5428, _t5429) == 0))) {
            return failf("T10P2560 const");
        }
        printf("CLOSED T10P2560 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190333: T10P2561 singleton 84B (fat PB1, sig e58c3506 NEW) */
    if ((n) == (105826)) {
        hex_of(pay, paylen, _t5430);
        strcpy(_t5431, _T10P256S1);
        if ((paylen) != (84) || !((strcmp(_t5430, _t5431) == 0))) {
            return failf("T10P2561 const");
        }
        printf("CLOSED T10P2561 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190338: T10P256A: 16x84B 100B-PBA (sig a0802f7c NEW), m-tab b14,15,21-23,31,76-79 (widest PBA M: 10), b5 const 3a (raw lencode) */
    if ((105827) <= (n) && (n) <= (105842)) {
        off = (((n) - (105827)));
        if ((paylen) != (84)) {
            return failf("T10P256A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P256A lencode");
        }
        { uint8_t _b3302[10];
        _b3302[0] = (uint8_t)((pay[14]));
        _b3302[1] = (uint8_t)((pay[15]));
        _b3302[2] = (uint8_t)((pay[21]));
        _b3302[3] = (uint8_t)((pay[22]));
        _b3302[4] = (uint8_t)((pay[23]));
        _b3302[5] = (uint8_t)((pay[31]));
        _b3302[6] = (uint8_t)((pay[76]));
        _b3302[7] = (uint8_t)((pay[77]));
        _b3302[8] = (uint8_t)((pay[78]));
        _b3302[9] = (uint8_t)((pay[79]));
        hex_of(_b3302, 10, _t5432); }
        strcpy(_t5433, _T10P256AM[off]);
        if (!((strcmp(_t5432, _t5433) == 0))) {
            return failf("T10P256A mtab");
        }
        for (long _i3303 = 0; _i3303 < _T10P256AC_N; _i3303++) {
            b = _T10P256AC[_i3303][0]; v = _T10P256AC[_i3303][1];
            if (((pay[b])) != (v)) {
                return failf("T10P256A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P256A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190354: T10P256C: 10x84B C10-2SIG sandwich (e58c3506x4/e58c1503x3/e58c3506x3), m-tab b2,3,22,23,30-35,80-83 (b0,b1 const; sig b2,b3 in tab), b5 const (raw lencode) */
    if ((105843) <= (n) && (n) <= (105852)) {
        off = (((n) - (105843)));
        if ((paylen) != (84)) {
            return failf("T10P256C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P256C lencode");
        }
        { uint8_t _b3304[14];
        _b3304[0] = (uint8_t)((pay[2]));
        _b3304[1] = (uint8_t)((pay[3]));
        _b3304[2] = (uint8_t)((pay[22]));
        _b3304[3] = (uint8_t)((pay[23]));
        _b3304[4] = (uint8_t)((pay[30]));
        _b3304[5] = (uint8_t)((pay[31]));
        _b3304[6] = (uint8_t)((pay[32]));
        _b3304[7] = (uint8_t)((pay[33]));
        _b3304[8] = (uint8_t)((pay[34]));
        _b3304[9] = (uint8_t)((pay[35]));
        _b3304[10] = (uint8_t)((pay[80]));
        _b3304[11] = (uint8_t)((pay[81]));
        _b3304[12] = (uint8_t)((pay[82]));
        _b3304[13] = (uint8_t)((pay[83]));
        hex_of(_b3304, 14, _t5434); }
        strcpy(_t5435, _T10P256CM[off]);
        if (!((strcmp(_t5434, _t5435) == 0))) {
            return failf("T10P256C mtab");
        }
        for (long _i3305 = 0; _i3305 < _T10P256CC_N; _i3305++) {
            b = _T10P256CC[_i3305][0]; v = _T10P256CC[_i3305][1];
            if (((pay[b])) != (v)) {
                return failf("T10P256C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P256C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190371: T10P256Q: 4x16 84B-pay QUADms pair-led 1B-off a0802f7c-r01/a0802f3c-r23, m-tab b36-38,76-79 + sigr10 b3,15,22,23,30-35 (r0==r1 paired; r2/r3 1B-off)/tails b80-83 (r0/r1 share 3B 299170) (raw lencode, b5-carry @105855->105856 EARLY) */
    if ((105853) <= (n) && (n) <= (105916)) {
        off = (((n) - (105853)));
        if ((paylen) != (84)) {
            return failf("T10P256Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P256Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3306[7];
        _b3306[0] = (uint8_t)((pay[36]));
        _b3306[1] = (uint8_t)((pay[37]));
        _b3306[2] = (uint8_t)((pay[38]));
        _b3306[3] = (uint8_t)((pay[76]));
        _b3306[4] = (uint8_t)((pay[77]));
        _b3306[5] = (uint8_t)((pay[78]));
        _b3306[6] = (uint8_t)((pay[79]));
        hex_of(_b3306, 7, _t5436); }
        strcpy(_t5437, _T10P256M[m]);
        if (!((strcmp(_t5436, _t5437) == 0))) {
            return failf("T10P256Q mtab");
        }
        { uint8_t _b3307[10];
        _b3307[0] = (uint8_t)((pay[3]));
        _b3307[1] = (uint8_t)((pay[15]));
        _b3307[2] = (uint8_t)((pay[22]));
        _b3307[3] = (uint8_t)((pay[23]));
        _b3307[4] = (uint8_t)((pay[30]));
        _b3307[5] = (uint8_t)((pay[31]));
        _b3307[6] = (uint8_t)((pay[32]));
        _b3307[7] = (uint8_t)((pay[33]));
        _b3307[8] = (uint8_t)((pay[34]));
        _b3307[9] = (uint8_t)((pay[35]));
        hex_of(_b3307, 10, _t5438); }
        strcpy(_t5439, _T10P256QR[q]);
        if (!((strcmp(_t5438, _t5439) == 0))) {
            return failf("T10P256Q rtab");
        }
        { uint8_t _b3308[4];
        _b3308[0] = (uint8_t)((pay[80]));
        _b3308[1] = (uint8_t)((pay[81]));
        _b3308[2] = (uint8_t)((pay[82]));
        _b3308[3] = (uint8_t)((pay[83]));
        hex_of(_b3308, 4, _t5440); }
        strcpy(_t5441, _T10P256QT[q]);
        if (!((strcmp(_t5440, _t5441) == 0))) {
            return failf("T10P256Q ttab");
        }
        for (long _i3309 = 0; _i3309 < _T10P256QC_N; _i3309++) {
            b = _T10P256QC[_i3309][0]; v = _T10P256QC[_i3309][1];
            if (((pay[b])) != (v)) {
                return failf("T10P256Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P256Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190395: T10P256R: 256x88B T88-ring STANDARD (sig 06000000 ==P252/253T), TM7 b39,46,47,80-83 by COL off&15 + TR7 b40-42,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED, b42 in T-R), b84-87 const, b4=(0x7b+2off)&FF b5=0x3b+(off>=67)+(off>=195) */
    if ((105917) <= (n) && (n) <= (106172)) {
        off = (((n) - (105917)));
        if ((paylen) != (88)) {
            return failf("T10P256R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((59) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P256R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3310[7];
        _b3310[0] = (uint8_t)((pay[39]));
        _b3310[1] = (uint8_t)((pay[46]));
        _b3310[2] = (uint8_t)((pay[47]));
        _b3310[3] = (uint8_t)((pay[80]));
        _b3310[4] = (uint8_t)((pay[81]));
        _b3310[5] = (uint8_t)((pay[82]));
        _b3310[6] = (uint8_t)((pay[83]));
        hex_of(_b3310, 7, _t5442); }
        strcpy(_t5443, _T10P256RM[c]);
        if (!((strcmp(_t5442, _t5443) == 0))) {
            return failf("T10P256R mtab");
        }
        { uint8_t _b3311[7];
        _b3311[0] = (uint8_t)((pay[40]));
        _b3311[1] = (uint8_t)((pay[41]));
        _b3311[2] = (uint8_t)((pay[42]));
        _b3311[3] = (uint8_t)((pay[76]));
        _b3311[4] = (uint8_t)((pay[77]));
        _b3311[5] = (uint8_t)((pay[78]));
        _b3311[6] = (uint8_t)((pay[79]));
        hex_of(_b3311, 7, _t5444); }
        strcpy(_t5445, _T10P256RQ[r]);
        if (!((strcmp(_t5444, _t5445) == 0))) {
            return failf("T10P256R qtab");
        }
        for (long _i3312 = 0; _i3312 < _T10P256RC_N; _i3312++) {
            b = _T10P256RC[_i3312][0]; v = _T10P256RC[_i3312][1];
            if (((pay[b])) != (v)) {
                return failf("T10P256R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P256R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190414: T10P2570 singleton 84B (PB0, sig 601a0300 NEW) */
    if ((n) == (106173)) {
        hex_of(pay, paylen, _t5446);
        strcpy(_t5447, _T10P257S0);
        if ((paylen) != (84) || !((strcmp(_t5446, _t5447) == 0))) {
            return failf("T10P2570 const");
        }
        printf("CLOSED T10P2570 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190419: T10P2571 singleton 84B (fat PB1, sig e58c3506 ==P256PB1) */
    if ((n) == (106174)) {
        hex_of(pay, paylen, _t5448);
        strcpy(_t5449, _T10P257S1);
        if ((paylen) != (84) || !((strcmp(_t5448, _t5449) == 0))) {
            return failf("T10P2571 const");
        }
        printf("CLOSED T10P2571 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190424: T10P257A: 16x84B 100B-PBA (sig a0802f7c ==P256PBA), m-tab b47-51,76-79, b5 const 3d (raw lencode) */
    if ((106175) <= (n) && (n) <= (106190)) {
        off = (((n) - (106175)));
        if ((paylen) != (84)) {
            return failf("T10P257A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P257A lencode");
        }
        { uint8_t _b3313[9];
        _b3313[0] = (uint8_t)((pay[47]));
        _b3313[1] = (uint8_t)((pay[48]));
        _b3313[2] = (uint8_t)((pay[49]));
        _b3313[3] = (uint8_t)((pay[50]));
        _b3313[4] = (uint8_t)((pay[51]));
        _b3313[5] = (uint8_t)((pay[76]));
        _b3313[6] = (uint8_t)((pay[77]));
        _b3313[7] = (uint8_t)((pay[78]));
        _b3313[8] = (uint8_t)((pay[79]));
        hex_of(_b3313, 9, _t5450); }
        strcpy(_t5451, _T10P257AM[off]);
        if (!((strcmp(_t5450, _t5451) == 0))) {
            return failf("T10P257A mtab");
        }
        for (long _i3314 = 0; _i3314 < _T10P257AC_N; _i3314++) {
            b = _T10P257AC[_i3314][0]; v = _T10P257AC[_i3314][1];
            if (((pay[b])) != (v)) {
                return failf("T10P257A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P257A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190440: T10P257C: 10x84B C10-MS 5-sig (e58c3506x4/e58cd504/e58c9504/e58cb504/e58cd504/e58c1505x2), m-tab b2,3,35,46-51,80-83 (b0,b1 const; sig b2,b3 in tab), b5 const (raw lencode) */
    if ((106191) <= (n) && (n) <= (106200)) {
        off = (((n) - (106191)));
        if ((paylen) != (84)) {
            return failf("T10P257C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P257C lencode");
        }
        { uint8_t _b3315[13];
        _b3315[0] = (uint8_t)((pay[2]));
        _b3315[1] = (uint8_t)((pay[3]));
        _b3315[2] = (uint8_t)((pay[35]));
        _b3315[3] = (uint8_t)((pay[46]));
        _b3315[4] = (uint8_t)((pay[47]));
        _b3315[5] = (uint8_t)((pay[48]));
        _b3315[6] = (uint8_t)((pay[49]));
        _b3315[7] = (uint8_t)((pay[50]));
        _b3315[8] = (uint8_t)((pay[51]));
        _b3315[9] = (uint8_t)((pay[80]));
        _b3315[10] = (uint8_t)((pay[81]));
        _b3315[11] = (uint8_t)((pay[82]));
        _b3315[12] = (uint8_t)((pay[83]));
        hex_of(_b3315, 13, _t5452); }
        strcpy(_t5453, _T10P257CM[off]);
        if (!((strcmp(_t5452, _t5453) == 0))) {
            return failf("T10P257C mtab");
        }
        for (long _i3316 = 0; _i3316 < _T10P257CC_N; _i3316++) {
            b = _T10P257CC[_i3316][0]; v = _T10P257CC[_i3316][1];
            if (((pay[b])) != (v)) {
                return failf("T10P257C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P257C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190456: T10P257Q: 4x16 84B-pay QUADms 3-sig row-led 5fce5853-r0/5fce5855-r1/5fce584b-r23, m-tab b6-9,76-79 + sigr8 b3,35,46-51 (r2==r3 paired; r0/r1 distinct)/tails b80-83 (r2/r3 share 3B 28f87f) (raw lencode, b5-carry @106239->106240) */
    if ((106201) <= (n) && (n) <= (106264)) {
        off = (((n) - (106201)));
        if ((paylen) != (84)) {
            return failf("T10P257Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P257Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3317[8];
        _b3317[0] = (uint8_t)((pay[6]));
        _b3317[1] = (uint8_t)((pay[7]));
        _b3317[2] = (uint8_t)((pay[8]));
        _b3317[3] = (uint8_t)((pay[9]));
        _b3317[4] = (uint8_t)((pay[76]));
        _b3317[5] = (uint8_t)((pay[77]));
        _b3317[6] = (uint8_t)((pay[78]));
        _b3317[7] = (uint8_t)((pay[79]));
        hex_of(_b3317, 8, _t5454); }
        strcpy(_t5455, _T10P257M[m]);
        if (!((strcmp(_t5454, _t5455) == 0))) {
            return failf("T10P257Q mtab");
        }
        { uint8_t _b3318[8];
        _b3318[0] = (uint8_t)((pay[3]));
        _b3318[1] = (uint8_t)((pay[35]));
        _b3318[2] = (uint8_t)((pay[46]));
        _b3318[3] = (uint8_t)((pay[47]));
        _b3318[4] = (uint8_t)((pay[48]));
        _b3318[5] = (uint8_t)((pay[49]));
        _b3318[6] = (uint8_t)((pay[50]));
        _b3318[7] = (uint8_t)((pay[51]));
        hex_of(_b3318, 8, _t5456); }
        strcpy(_t5457, _T10P257QR[q]);
        if (!((strcmp(_t5456, _t5457) == 0))) {
            return failf("T10P257Q rtab");
        }
        { uint8_t _b3319[4];
        _b3319[0] = (uint8_t)((pay[80]));
        _b3319[1] = (uint8_t)((pay[81]));
        _b3319[2] = (uint8_t)((pay[82]));
        _b3319[3] = (uint8_t)((pay[83]));
        hex_of(_b3319, 4, _t5458); }
        strcpy(_t5459, _T10P257QT[q]);
        if (!((strcmp(_t5458, _t5459) == 0))) {
            return failf("T10P257Q ttab");
        }
        for (long _i3320 = 0; _i3320 < _T10P257QC_N; _i3320++) {
            b = _T10P257QC[_i3320][0]; v = _T10P257QC[_i3320][1];
            if (((pay[b])) != (v)) {
                return failf("T10P257Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P257Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190479: T10P257R: 256x88B T88-ring STANDARD (sig 05000000 ==P249/251T), TM7 b9-11,80-83 by COL off&15 + TR7 b6,7,12,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x33+2off)&FF b5=0x3e+(off>=103)+(off>=231) */
    if ((106265) <= (n) && (n) <= (106520)) {
        off = (((n) - (106265)));
        if ((paylen) != (88)) {
            return failf("T10P257R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((62) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P257R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3321[7];
        _b3321[0] = (uint8_t)((pay[9]));
        _b3321[1] = (uint8_t)((pay[10]));
        _b3321[2] = (uint8_t)((pay[11]));
        _b3321[3] = (uint8_t)((pay[80]));
        _b3321[4] = (uint8_t)((pay[81]));
        _b3321[5] = (uint8_t)((pay[82]));
        _b3321[6] = (uint8_t)((pay[83]));
        hex_of(_b3321, 7, _t5460); }
        strcpy(_t5461, _T10P257RM[c]);
        if (!((strcmp(_t5460, _t5461) == 0))) {
            return failf("T10P257R mtab");
        }
        { uint8_t _b3322[7];
        _b3322[0] = (uint8_t)((pay[6]));
        _b3322[1] = (uint8_t)((pay[7]));
        _b3322[2] = (uint8_t)((pay[12]));
        _b3322[3] = (uint8_t)((pay[76]));
        _b3322[4] = (uint8_t)((pay[77]));
        _b3322[5] = (uint8_t)((pay[78]));
        _b3322[6] = (uint8_t)((pay[79]));
        hex_of(_b3322, 7, _t5462); }
        strcpy(_t5463, _T10P257RQ[r]);
        if (!((strcmp(_t5462, _t5463) == 0))) {
            return failf("T10P257R qtab");
        }
        for (long _i3323 = 0; _i3323 < _T10P257RC_N; _i3323++) {
            b = _T10P257RC[_i3323][0]; v = _T10P257RC[_i3323][1];
            if (((pay[b])) != (v)) {
                return failf("T10P257R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P257R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190498: T10P2580 singleton 84B (PB0, sig 20370300 NEW) */
    if ((n) == (106521)) {
        hex_of(pay, paylen, _t5464);
        strcpy(_t5465, _T10P258S0);
        if ((paylen) != (84) || !((strcmp(_t5464, _t5465) == 0))) {
            return failf("T10P2580 const");
        }
        printf("CLOSED T10P2580 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190503: T10P2581 singleton 84B (fat PB1, sig f8416e06 NEW) */
    if ((n) == (106522)) {
        hex_of(pay, paylen, _t5466);
        strcpy(_t5467, _T10P258S1);
        if ((paylen) != (84) || !((strcmp(_t5466, _t5467) == 0))) {
            return failf("T10P2581 const");
        }
        printf("CLOSED T10P2581 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190508: T10P258A: 16x84B 100B-PBA (sig 40811f74 NEW), m-tab b12-14,19,76-79, b5 const 40 (raw lencode) */
    if ((106523) <= (n) && (n) <= (106538)) {
        off = (((n) - (106523)));
        if ((paylen) != (84)) {
            return failf("T10P258A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P258A lencode");
        }
        { uint8_t _b3324[8];
        _b3324[0] = (uint8_t)((pay[12]));
        _b3324[1] = (uint8_t)((pay[13]));
        _b3324[2] = (uint8_t)((pay[14]));
        _b3324[3] = (uint8_t)((pay[19]));
        _b3324[4] = (uint8_t)((pay[76]));
        _b3324[5] = (uint8_t)((pay[77]));
        _b3324[6] = (uint8_t)((pay[78]));
        _b3324[7] = (uint8_t)((pay[79]));
        hex_of(_b3324, 8, _t5468); }
        strcpy(_t5469, _T10P258AM[off]);
        if (!((strcmp(_t5468, _t5469) == 0))) {
            return failf("T10P258A mtab");
        }
        for (long _i3325 = 0; _i3325 < _T10P258AC_N; _i3325++) {
            b = _T10P258AC[_i3325][0]; v = _T10P258AC[_i3325][1];
            if (((pay[b])) != (v)) {
                return failf("T10P258A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P258A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190523: T10P258C: 10x84B C10-MS 6-sig (85c86106x4/2dbe3b03/8d963a03/5d533103/7d053403/851a3e03x2), m-tab b0-3,11,18-23,80-83 (sig bytes in tab), b5 const (raw lencode) */
    if ((106539) <= (n) && (n) <= (106548)) {
        off = (((n) - (106539)));
        if ((paylen) != (84)) {
            return failf("T10P258C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P258C lencode");
        }
        { uint8_t _b3326[15];
        _b3326[0] = (uint8_t)((pay[0]));
        _b3326[1] = (uint8_t)((pay[1]));
        _b3326[2] = (uint8_t)((pay[2]));
        _b3326[3] = (uint8_t)((pay[3]));
        _b3326[4] = (uint8_t)((pay[11]));
        _b3326[5] = (uint8_t)((pay[18]));
        _b3326[6] = (uint8_t)((pay[19]));
        _b3326[7] = (uint8_t)((pay[20]));
        _b3326[8] = (uint8_t)((pay[21]));
        _b3326[9] = (uint8_t)((pay[22]));
        _b3326[10] = (uint8_t)((pay[23]));
        _b3326[11] = (uint8_t)((pay[80]));
        _b3326[12] = (uint8_t)((pay[81]));
        _b3326[13] = (uint8_t)((pay[82]));
        _b3326[14] = (uint8_t)((pay[83]));
        hex_of(_b3326, 15, _t5470); }
        strcpy(_t5471, _T10P258CM[off]);
        if (!((strcmp(_t5470, _t5471) == 0))) {
            return failf("T10P258C mtab");
        }
        for (long _i3327 = 0; _i3327 < _T10P258CC_N; _i3327++) {
            b = _T10P258CC[_i3327][0]; v = _T10P258CC[_i3327][1];
            if (((pay[b])) != (v)) {
                return failf("T10P258C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P258C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190540: T10P258Q: 4x16 84B-pay QUAD single-sig e0921f3a x64, m-tab b24,25,76-79 + sigr7 b13,14,18-22 UNPAIRED 4/4/tails b80-83 (no shared suffix, all-pairs lcs=0) (raw lencode, b5 const 40) */
    if ((106549) <= (n) && (n) <= (106612)) {
        off = (((n) - (106549)));
        if ((paylen) != (84)) {
            return failf("T10P258Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P258Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3328[6];
        _b3328[0] = (uint8_t)((pay[24]));
        _b3328[1] = (uint8_t)((pay[25]));
        _b3328[2] = (uint8_t)((pay[76]));
        _b3328[3] = (uint8_t)((pay[77]));
        _b3328[4] = (uint8_t)((pay[78]));
        _b3328[5] = (uint8_t)((pay[79]));
        hex_of(_b3328, 6, _t5472); }
        strcpy(_t5473, _T10P258M[m]);
        if (!((strcmp(_t5472, _t5473) == 0))) {
            return failf("T10P258Q mtab");
        }
        { uint8_t _b3329[7];
        _b3329[0] = (uint8_t)((pay[13]));
        _b3329[1] = (uint8_t)((pay[14]));
        _b3329[2] = (uint8_t)((pay[18]));
        _b3329[3] = (uint8_t)((pay[19]));
        _b3329[4] = (uint8_t)((pay[20]));
        _b3329[5] = (uint8_t)((pay[21]));
        _b3329[6] = (uint8_t)((pay[22]));
        hex_of(_b3329, 7, _t5474); }
        strcpy(_t5475, _T10P258QR[q]);
        if (!((strcmp(_t5474, _t5475) == 0))) {
            return failf("T10P258Q rtab");
        }
        { uint8_t _b3330[4];
        _b3330[0] = (uint8_t)((pay[80]));
        _b3330[1] = (uint8_t)((pay[81]));
        _b3330[2] = (uint8_t)((pay[82]));
        _b3330[3] = (uint8_t)((pay[83]));
        hex_of(_b3330, 4, _t5476); }
        strcpy(_t5477, _T10P258QT[q]);
        if (!((strcmp(_t5476, _t5477) == 0))) {
            return failf("T10P258Q ttab");
        }
        for (long _i3331 = 0; _i3331 < _T10P258QC_N; _i3331++) {
            b = _T10P258QC[_i3331][0]; v = _T10P258QC[_i3331][1];
            if (((pay[b])) != (v)) {
                return failf("T10P258Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P258Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190563: T10P258R: 256x88B T88-ring STANDARD (sig 03000000 ==P255T), TM9 b18,19,27,34,35,80-83 by COL off&15 + TR6 b28,29,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xeb+2off)&FF b5=0x40+(off>=11)+(off>=139) */
    if ((106613) <= (n) && (n) <= (106868)) {
        off = (((n) - (106613)));
        if ((paylen) != (88)) {
            return failf("T10P258R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((64) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P258R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3332[9];
        _b3332[0] = (uint8_t)((pay[18]));
        _b3332[1] = (uint8_t)((pay[19]));
        _b3332[2] = (uint8_t)((pay[27]));
        _b3332[3] = (uint8_t)((pay[34]));
        _b3332[4] = (uint8_t)((pay[35]));
        _b3332[5] = (uint8_t)((pay[80]));
        _b3332[6] = (uint8_t)((pay[81]));
        _b3332[7] = (uint8_t)((pay[82]));
        _b3332[8] = (uint8_t)((pay[83]));
        hex_of(_b3332, 9, _t5478); }
        strcpy(_t5479, _T10P258RM[c]);
        if (!((strcmp(_t5478, _t5479) == 0))) {
            return failf("T10P258R mtab");
        }
        { uint8_t _b3333[6];
        _b3333[0] = (uint8_t)((pay[28]));
        _b3333[1] = (uint8_t)((pay[29]));
        _b3333[2] = (uint8_t)((pay[76]));
        _b3333[3] = (uint8_t)((pay[77]));
        _b3333[4] = (uint8_t)((pay[78]));
        _b3333[5] = (uint8_t)((pay[79]));
        hex_of(_b3333, 6, _t5480); }
        strcpy(_t5481, _T10P258RQ[r]);
        if (!((strcmp(_t5480, _t5481) == 0))) {
            return failf("T10P258R qtab");
        }
        for (long _i3334 = 0; _i3334 < _T10P258RC_N; _i3334++) {
            b = _T10P258RC[_i3334][0]; v = _T10P258RC[_i3334][1];
            if (((pay[b])) != (v)) {
                return failf("T10P258R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P258R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190583: T10P2590 singleton 84B (PB0, sig 20370300 ==P258PB0 REPEAT) */
    if ((n) == (106869)) {
        hex_of(pay, paylen, _t5482);
        strcpy(_t5483, _T10P259S0);
        if ((paylen) != (84) || !((strcmp(_t5482, _t5483) == 0))) {
            return failf("T10P2590 const");
        }
        printf("CLOSED T10P2590 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190588: T10P2591 singleton 84B (fat PB1, sig 05016206 NEW) */
    if ((n) == (106870)) {
        hex_of(pay, paylen, _t5484);
        strcpy(_t5485, _T10P259S1);
        if ((paylen) != (84) || !((strcmp(_t5484, _t5485) == 0))) {
            return failf("T10P2591 const");
        }
        printf("CLOSED T10P2591 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190593: T10P259A: 16x84B 100B-PBA (sig e0921f7a NEW, P258Q-adjacent), m-tab b36-39,76-79, b5-carry 42->43 @106879->106880 ff->01 (raw lencode) */
    if ((106871) <= (n) && (n) <= (106886)) {
        off = (((n) - (106871)));
        if ((paylen) != (84)) {
            return failf("T10P259A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P259A lencode");
        }
        { uint8_t _b3335[8];
        _b3335[0] = (uint8_t)((pay[36]));
        _b3335[1] = (uint8_t)((pay[37]));
        _b3335[2] = (uint8_t)((pay[38]));
        _b3335[3] = (uint8_t)((pay[39]));
        _b3335[4] = (uint8_t)((pay[76]));
        _b3335[5] = (uint8_t)((pay[77]));
        _b3335[6] = (uint8_t)((pay[78]));
        _b3335[7] = (uint8_t)((pay[79]));
        hex_of(_b3335, 8, _t5486); }
        strcpy(_t5487, _T10P259AM[off]);
        if (!((strcmp(_t5486, _t5487) == 0))) {
            return failf("T10P259A mtab");
        }
        for (long _i3336 = 0; _i3336 < _T10P259AC_N; _i3336++) {
            b = _T10P259AC[_i3336][0]; v = _T10P259AC[_i3336][1];
            if (((pay[b])) != (v)) {
                return failf("T10P259A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P259A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190608: T10P259B: 10x84B B10 single-sig (sig 05016206 ==PB1), m-tab b36-42,80-83 (b42 in M-range), b5 const (raw lencode) */
    if ((106887) <= (n) && (n) <= (106896)) {
        off = (((n) - (106887)));
        if ((paylen) != (84)) {
            return failf("T10P259B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P259B lencode");
        }
        { uint8_t _b3337[11];
        _b3337[0] = (uint8_t)((pay[36]));
        _b3337[1] = (uint8_t)((pay[37]));
        _b3337[2] = (uint8_t)((pay[38]));
        _b3337[3] = (uint8_t)((pay[39]));
        _b3337[4] = (uint8_t)((pay[40]));
        _b3337[5] = (uint8_t)((pay[41]));
        _b3337[6] = (uint8_t)((pay[42]));
        _b3337[7] = (uint8_t)((pay[80]));
        _b3337[8] = (uint8_t)((pay[81]));
        _b3337[9] = (uint8_t)((pay[82]));
        _b3337[10] = (uint8_t)((pay[83]));
        hex_of(_b3337, 11, _t5488); }
        strcpy(_t5489, _T10P259BM[off]);
        if (!((strcmp(_t5488, _t5489) == 0))) {
            return failf("T10P259B mtab");
        }
        for (long _i3338 = 0; _i3338 < _T10P259BC_N; _i3338++) {
            b = _T10P259BC[_i3338][0]; v = _T10P259BC[_i3338][1];
            if (((pay[b])) != (v)) {
                return failf("T10P259B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P259B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190624: T10P259Q: 4x16 84B-pay single-sig quad e0921f7a (==PBA sig) R6 UNPAIRED 4/4, m-tab b34,35,43,76-79 + b42 row-xor X=[00,3e,05,09] (ADD tie A=[0,02,fb,f7] also fits; XOR staged) + sigr6 b36-41/tails b80-83 (no shared suffix) (raw lencode, b5 const 43) */
    if ((106897) <= (n) && (n) <= (106960)) {
        off = (((n) - (106897)));
        if ((paylen) != (84)) {
            return failf("T10P259Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P259Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3339[7];
        _b3339[0] = (uint8_t)((pay[34]));
        _b3339[1] = (uint8_t)((pay[35]));
        _b3339[2] = (uint8_t)((pay[43]));
        _b3339[3] = (uint8_t)((pay[76]));
        _b3339[4] = (uint8_t)((pay[77]));
        _b3339[5] = (uint8_t)((pay[78]));
        _b3339[6] = (uint8_t)((pay[79]));
        hex_of(_b3339, 7, _t5490); }
        strcpy(_t5491, _T10P259M[m]);
        if (!((strcmp(_t5490, _t5491) == 0))) {
            return failf("T10P259Q mtab");
        }
        snprintf(_t5492, sizeof _t5492, "%02lx", (long)((((pay[42])) ^ (hexval(_T10P259X42[q], (long)strlen(_T10P259X42[q]))))));
        strcpy(_t5493, _T10P259M42[m]);
        if (!((strcmp(_t5492, _t5493) == 0))) {
            return failf("T10P259Q b42xor");
        }
        { uint8_t _b3340[6];
        _b3340[0] = (uint8_t)((pay[36]));
        _b3340[1] = (uint8_t)((pay[37]));
        _b3340[2] = (uint8_t)((pay[38]));
        _b3340[3] = (uint8_t)((pay[39]));
        _b3340[4] = (uint8_t)((pay[40]));
        _b3340[5] = (uint8_t)((pay[41]));
        hex_of(_b3340, 6, _t5494); }
        strcpy(_t5495, _T10P259QR[q]);
        if (!((strcmp(_t5494, _t5495) == 0))) {
            return failf("T10P259Q rtab");
        }
        { uint8_t _b3341[4];
        _b3341[0] = (uint8_t)((pay[80]));
        _b3341[1] = (uint8_t)((pay[81]));
        _b3341[2] = (uint8_t)((pay[82]));
        _b3341[3] = (uint8_t)((pay[83]));
        hex_of(_b3341, 4, _t5496); }
        strcpy(_t5497, _T10P259QT[q]);
        if (!((strcmp(_t5496, _t5497) == 0))) {
            return failf("T10P259Q ttab");
        }
        for (long _i3342 = 0; _i3342 < _T10P259QC_N; _i3342++) {
            b = _T10P259QC[_i3342][0]; v = _T10P259QC[_i3342][1];
            if (((pay[b])) != (v)) {
                return failf("T10P259Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P259Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190649: T10P259R: 256x88B T88-ring STANDARD (sig 06000000 ==P252/253/256T), TM8 b52-55,80-83 by COL off&15 + TR8 b38,39,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xa3+2off)&FF b5=0x43+(off>=47)+(off>=175) */
    if ((106961) <= (n) && (n) <= (107216)) {
        off = (((n) - (106961)));
        if ((paylen) != (88)) {
            return failf("T10P259R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((67) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P259R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3343[8];
        _b3343[0] = (uint8_t)((pay[52]));
        _b3343[1] = (uint8_t)((pay[53]));
        _b3343[2] = (uint8_t)((pay[54]));
        _b3343[3] = (uint8_t)((pay[55]));
        _b3343[4] = (uint8_t)((pay[80]));
        _b3343[5] = (uint8_t)((pay[81]));
        _b3343[6] = (uint8_t)((pay[82]));
        _b3343[7] = (uint8_t)((pay[83]));
        hex_of(_b3343, 8, _t5498); }
        strcpy(_t5499, _T10P259RM[c]);
        if (!((strcmp(_t5498, _t5499) == 0))) {
            return failf("T10P259R mtab");
        }
        { uint8_t _b3344[8];
        _b3344[0] = (uint8_t)((pay[38]));
        _b3344[1] = (uint8_t)((pay[39]));
        _b3344[2] = (uint8_t)((pay[46]));
        _b3344[3] = (uint8_t)((pay[47]));
        _b3344[4] = (uint8_t)((pay[76]));
        _b3344[5] = (uint8_t)((pay[77]));
        _b3344[6] = (uint8_t)((pay[78]));
        _b3344[7] = (uint8_t)((pay[79]));
        hex_of(_b3344, 8, _t5500); }
        strcpy(_t5501, _T10P259RQ[r]);
        if (!((strcmp(_t5500, _t5501) == 0))) {
            return failf("T10P259R qtab");
        }
        for (long _i3345 = 0; _i3345 < _T10P259RC_N; _i3345++) {
            b = _T10P259RC[_i3345][0]; v = _T10P259RC[_i3345][1];
            if (((pay[b])) != (v)) {
                return failf("T10P259R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P259R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190668: T10P2600 singleton 84B (PB0, sig 2f370300 NEW) */
    if ((n) == (107217)) {
        hex_of(pay, paylen, _t5502);
        strcpy(_t5503, _T10P260S0);
        if ((paylen) != (84) || !((strcmp(_t5502, _t5503) == 0))) {
            return failf("T10P2600 const");
        }
        printf("CLOSED T10P2600 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190673: T10P2601 singleton 84B (fat PB1, sig 05010206 NEW) */
    if ((n) == (107218)) {
        hex_of(pay, paylen, _t5504);
        strcpy(_t5505, _T10P260S1);
        if ((paylen) != (84) || !((strcmp(_t5504, _t5505) == 0))) {
            return failf("T10P2601 const");
        }
        printf("CLOSED T10P2601 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190678: T10P260A: 16x84B 100B-PBA (sig 5d102060 NEW), m-tab b6,7,76-79, b5 const (raw lencode) */
    if ((107219) <= (n) && (n) <= (107234)) {
        off = (((n) - (107219)));
        if ((paylen) != (84)) {
            return failf("T10P260A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P260A lencode");
        }
        { uint8_t _b3346[6];
        _b3346[0] = (uint8_t)((pay[6]));
        _b3346[1] = (uint8_t)((pay[7]));
        _b3346[2] = (uint8_t)((pay[76]));
        _b3346[3] = (uint8_t)((pay[77]));
        _b3346[4] = (uint8_t)((pay[78]));
        _b3346[5] = (uint8_t)((pay[79]));
        hex_of(_b3346, 6, _t5506); }
        strcpy(_t5507, _T10P260AM[off]);
        if (!((strcmp(_t5506, _t5507) == 0))) {
            return failf("T10P260A mtab");
        }
        for (long _i3347 = 0; _i3347 < _T10P260AC_N; _i3347++) {
            b = _T10P260AC[_i3347][0]; v = _T10P260AC[_i3347][1];
            if (((pay[b])) != (v)) {
                return failf("T10P260A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P260A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190693: T10P260B: 10x84B B10 single-sig (sig b41eaa06), m-tab b6-8,48-51,80-83, b5 const (raw lencode) */
    if ((107235) <= (n) && (n) <= (107244)) {
        off = (((n) - (107235)));
        if ((paylen) != (84)) {
            return failf("T10P260B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P260B lencode");
        }
        { uint8_t _b3348[11];
        _b3348[0] = (uint8_t)((pay[6]));
        _b3348[1] = (uint8_t)((pay[7]));
        _b3348[2] = (uint8_t)((pay[8]));
        _b3348[3] = (uint8_t)((pay[48]));
        _b3348[4] = (uint8_t)((pay[49]));
        _b3348[5] = (uint8_t)((pay[50]));
        _b3348[6] = (uint8_t)((pay[51]));
        _b3348[7] = (uint8_t)((pay[80]));
        _b3348[8] = (uint8_t)((pay[81]));
        _b3348[9] = (uint8_t)((pay[82]));
        _b3348[10] = (uint8_t)((pay[83]));
        hex_of(_b3348, 11, _t5508); }
        strcpy(_t5509, _T10P260BM[off]);
        if (!((strcmp(_t5508, _t5509) == 0))) {
            return failf("T10P260B mtab");
        }
        for (long _i3349 = 0; _i3349 < _T10P260BC_N; _i3349++) {
            b = _T10P260BC[_i3349][0]; v = _T10P260BC[_i3349][1];
            if (((pay[b])) != (v)) {
                return failf("T10P260B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P260B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190709: T10P260Q: 4x16 84B-pay QUADms col-frag (b0 1c x9 + 1d @c9-15 in m-tab b0,9-11,76-79) R6 UNPAIRED 4/4, sigr6 b6,7,48-51/tails b80-83 (no shared suffix) (raw lencode, b5-carry 45->46 @107263->107264) */
    if ((107245) <= (n) && (n) <= (107308)) {
        off = (((n) - (107245)));
        if ((paylen) != (84)) {
            return failf("T10P260Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P260Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3350[8];
        _b3350[0] = (uint8_t)((pay[0]));
        _b3350[1] = (uint8_t)((pay[9]));
        _b3350[2] = (uint8_t)((pay[10]));
        _b3350[3] = (uint8_t)((pay[11]));
        _b3350[4] = (uint8_t)((pay[76]));
        _b3350[5] = (uint8_t)((pay[77]));
        _b3350[6] = (uint8_t)((pay[78]));
        _b3350[7] = (uint8_t)((pay[79]));
        hex_of(_b3350, 8, _t5510); }
        strcpy(_t5511, _T10P260M[m]);
        if (!((strcmp(_t5510, _t5511) == 0))) {
            return failf("T10P260Q mtab");
        }
        { uint8_t _b3351[6];
        _b3351[0] = (uint8_t)((pay[6]));
        _b3351[1] = (uint8_t)((pay[7]));
        _b3351[2] = (uint8_t)((pay[48]));
        _b3351[3] = (uint8_t)((pay[49]));
        _b3351[4] = (uint8_t)((pay[50]));
        _b3351[5] = (uint8_t)((pay[51]));
        hex_of(_b3351, 6, _t5512); }
        strcpy(_t5513, _T10P260QR[q]);
        if (!((strcmp(_t5512, _t5513) == 0))) {
            return failf("T10P260Q rtab");
        }
        { uint8_t _b3352[4];
        _b3352[0] = (uint8_t)((pay[80]));
        _b3352[1] = (uint8_t)((pay[81]));
        _b3352[2] = (uint8_t)((pay[82]));
        _b3352[3] = (uint8_t)((pay[83]));
        hex_of(_b3352, 4, _t5514); }
        strcpy(_t5515, _T10P260QT[q]);
        if (!((strcmp(_t5514, _t5515) == 0))) {
            return failf("T10P260Q ttab");
        }
        for (long _i3353 = 0; _i3353 < _T10P260QC_N; _i3353++) {
            b = _T10P260QC[_i3353][0]; v = _T10P260QC[_i3353][1];
            if (((pay[b])) != (v)) {
                return failf("T10P260Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P260Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190732: T10P260R: 256x88B T88-ring STANDARD-swapped (sig 07000000 NEW), TM9 b8-11,19,76-79 by COL off&15 + TR7 b13-15,80-83 by ROW off>>4 (SPLIT tails swapped, UNPAIRED), b84-87 const, b4=(0x5b+2off)&FF b5=0x46+(off>=83)+(off>=211) */
    if ((107309) <= (n) && (n) <= (107564)) {
        off = (((n) - (107309)));
        if ((paylen) != (88)) {
            return failf("T10P260R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((70) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P260R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3354[9];
        _b3354[0] = (uint8_t)((pay[8]));
        _b3354[1] = (uint8_t)((pay[9]));
        _b3354[2] = (uint8_t)((pay[10]));
        _b3354[3] = (uint8_t)((pay[11]));
        _b3354[4] = (uint8_t)((pay[19]));
        _b3354[5] = (uint8_t)((pay[76]));
        _b3354[6] = (uint8_t)((pay[77]));
        _b3354[7] = (uint8_t)((pay[78]));
        _b3354[8] = (uint8_t)((pay[79]));
        hex_of(_b3354, 9, _t5516); }
        strcpy(_t5517, _T10P260RM[c]);
        if (!((strcmp(_t5516, _t5517) == 0))) {
            return failf("T10P260R mtab");
        }
        { uint8_t _b3355[7];
        _b3355[0] = (uint8_t)((pay[13]));
        _b3355[1] = (uint8_t)((pay[14]));
        _b3355[2] = (uint8_t)((pay[15]));
        _b3355[3] = (uint8_t)((pay[80]));
        _b3355[4] = (uint8_t)((pay[81]));
        _b3355[5] = (uint8_t)((pay[82]));
        _b3355[6] = (uint8_t)((pay[83]));
        hex_of(_b3355, 7, _t5518); }
        strcpy(_t5519, _T10P260RQ[r]);
        if (!((strcmp(_t5518, _t5519) == 0))) {
            return failf("T10P260R qtab");
        }
        for (long _i3356 = 0; _i3356 < _T10P260RC_N; _i3356++) {
            b = _T10P260RC[_i3356][0]; v = _T10P260RC[_i3356][1];
            if (((pay[b])) != (v)) {
                return failf("T10P260R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P260R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190751: T10P2610 singleton 84B (PB0, sig 0f550300 NEW) */
    if ((n) == (107565)) {
        hex_of(pay, paylen, _t5520);
        strcpy(_t5521, _T10P261S0);
        if ((paylen) != (84) || !((strcmp(_t5520, _t5521) == 0))) {
            return failf("T10P2610 const");
        }
        printf("CLOSED T10P2610 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190756: T10P2611 singleton 84B (fat PB1, sig adecad06 NEW) */
    if ((n) == (107566)) {
        hex_of(pay, paylen, _t5522);
        strcpy(_t5523, _T10P261S1);
        if ((paylen) != (84) || !((strcmp(_t5522, _t5523) == 0))) {
            return failf("T10P2611 const");
        }
        printf("CLOSED T10P2611 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190761: T10P261A: 16x84B 100B-PBA (sig e08ad76e NEW), m-tab b24-27,76-79, b5 const (raw lencode) */
    if ((107567) <= (n) && (n) <= (107582)) {
        off = (((n) - (107567)));
        if ((paylen) != (84)) {
            return failf("T10P261A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P261A lencode");
        }
        { uint8_t _b3357[8];
        _b3357[0] = (uint8_t)((pay[24]));
        _b3357[1] = (uint8_t)((pay[25]));
        _b3357[2] = (uint8_t)((pay[26]));
        _b3357[3] = (uint8_t)((pay[27]));
        _b3357[4] = (uint8_t)((pay[76]));
        _b3357[5] = (uint8_t)((pay[77]));
        _b3357[6] = (uint8_t)((pay[78]));
        _b3357[7] = (uint8_t)((pay[79]));
        hex_of(_b3357, 8, _t5524); }
        strcpy(_t5525, _T10P261AM[off]);
        if (!((strcmp(_t5524, _t5525) == 0))) {
            return failf("T10P261A mtab");
        }
        for (long _i3358 = 0; _i3358 < _T10P261AC_N; _i3358++) {
            b = _T10P261AC[_i3358][0]; v = _T10P261AC[_i3358][1];
            if (((pay[b])) != (v)) {
                return failf("T10P261A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P261A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190776: T10P261B: 10x84B B10 single-sig (sig 35fda506), m-tab b24-31,80-83, b5 const (raw lencode) */
    if ((107583) <= (n) && (n) <= (107592)) {
        off = (((n) - (107583)));
        if ((paylen) != (84)) {
            return failf("T10P261B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P261B lencode");
        }
        { uint8_t _b3359[12];
        _b3359[0] = (uint8_t)((pay[24]));
        _b3359[1] = (uint8_t)((pay[25]));
        _b3359[2] = (uint8_t)((pay[26]));
        _b3359[3] = (uint8_t)((pay[27]));
        _b3359[4] = (uint8_t)((pay[28]));
        _b3359[5] = (uint8_t)((pay[29]));
        _b3359[6] = (uint8_t)((pay[30]));
        _b3359[7] = (uint8_t)((pay[31]));
        _b3359[8] = (uint8_t)((pay[80]));
        _b3359[9] = (uint8_t)((pay[81]));
        _b3359[10] = (uint8_t)((pay[82]));
        _b3359[11] = (uint8_t)((pay[83]));
        hex_of(_b3359, 12, _t5526); }
        strcpy(_t5527, _T10P261BM[off]);
        if (!((strcmp(_t5526, _t5527) == 0))) {
            return failf("T10P261B mtab");
        }
        for (long _i3360 = 0; _i3360 < _T10P261BC_N; _i3360++) {
            b = _T10P261BC[_i3360][0]; v = _T10P261BC[_i3360][1];
            if (((pay[b])) != (v)) {
                return failf("T10P261B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P261B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190792: T10P261Q: 4x16 84B-pay single-sig quad e08ad76e (==PBA sig) R7 r0==r2 EVEN-PAIRED (first), m-tab b21-23,31,76-79 + sigr7 b24-30/tails b80-83 (r0/r2 share 3B a0e666) (raw lencode, b5-carry 48->49 @107647->107648) */
    if ((107593) <= (n) && (n) <= (107656)) {
        off = (((n) - (107593)));
        if ((paylen) != (84)) {
            return failf("T10P261Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P261Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3361[8];
        _b3361[0] = (uint8_t)((pay[21]));
        _b3361[1] = (uint8_t)((pay[22]));
        _b3361[2] = (uint8_t)((pay[23]));
        _b3361[3] = (uint8_t)((pay[31]));
        _b3361[4] = (uint8_t)((pay[76]));
        _b3361[5] = (uint8_t)((pay[77]));
        _b3361[6] = (uint8_t)((pay[78]));
        _b3361[7] = (uint8_t)((pay[79]));
        hex_of(_b3361, 8, _t5528); }
        strcpy(_t5529, _T10P261M[m]);
        if (!((strcmp(_t5528, _t5529) == 0))) {
            return failf("T10P261Q mtab");
        }
        { uint8_t _b3362[7];
        _b3362[0] = (uint8_t)((pay[24]));
        _b3362[1] = (uint8_t)((pay[25]));
        _b3362[2] = (uint8_t)((pay[26]));
        _b3362[3] = (uint8_t)((pay[27]));
        _b3362[4] = (uint8_t)((pay[28]));
        _b3362[5] = (uint8_t)((pay[29]));
        _b3362[6] = (uint8_t)((pay[30]));
        hex_of(_b3362, 7, _t5530); }
        strcpy(_t5531, _T10P261QR[q]);
        if (!((strcmp(_t5530, _t5531) == 0))) {
            return failf("T10P261Q rtab");
        }
        { uint8_t _b3363[4];
        _b3363[0] = (uint8_t)((pay[80]));
        _b3363[1] = (uint8_t)((pay[81]));
        _b3363[2] = (uint8_t)((pay[82]));
        _b3363[3] = (uint8_t)((pay[83]));
        hex_of(_b3363, 4, _t5532); }
        strcpy(_t5533, _T10P261QT[q]);
        if (!((strcmp(_t5532, _t5533) == 0))) {
            return failf("T10P261Q ttab");
        }
        for (long _i3364 = 0; _i3364 < _T10P261QC_N; _i3364++) {
            b = _T10P261QC[_i3364][0]; v = _T10P261QC[_i3364][1];
            if (((pay[b])) != (v)) {
                return failf("T10P261Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P261Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190815: T10P261R: 256x88B T88-ring STANDARD (sig 06000000 ==P252/253/256/259T), TM7 b40-42,76-79 by COL off&15 + TR8 b25-27,35,80-83 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x13+2off)&FF b5=0x49+(off>=119)+(off>=247) */
    if ((107657) <= (n) && (n) <= (107912)) {
        off = (((n) - (107657)));
        if ((paylen) != (88)) {
            return failf("T10P261R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((73) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P261R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3365[7];
        _b3365[0] = (uint8_t)((pay[40]));
        _b3365[1] = (uint8_t)((pay[41]));
        _b3365[2] = (uint8_t)((pay[42]));
        _b3365[3] = (uint8_t)((pay[76]));
        _b3365[4] = (uint8_t)((pay[77]));
        _b3365[5] = (uint8_t)((pay[78]));
        _b3365[6] = (uint8_t)((pay[79]));
        hex_of(_b3365, 7, _t5534); }
        strcpy(_t5535, _T10P261RM[c]);
        if (!((strcmp(_t5534, _t5535) == 0))) {
            return failf("T10P261R mtab");
        }
        { uint8_t _b3366[8];
        _b3366[0] = (uint8_t)((pay[25]));
        _b3366[1] = (uint8_t)((pay[26]));
        _b3366[2] = (uint8_t)((pay[27]));
        _b3366[3] = (uint8_t)((pay[35]));
        _b3366[4] = (uint8_t)((pay[80]));
        _b3366[5] = (uint8_t)((pay[81]));
        _b3366[6] = (uint8_t)((pay[82]));
        _b3366[7] = (uint8_t)((pay[83]));
        hex_of(_b3366, 8, _t5536); }
        strcpy(_t5537, _T10P261RQ[r]);
        if (!((strcmp(_t5536, _t5537) == 0))) {
            return failf("T10P261R qtab");
        }
        for (long _i3367 = 0; _i3367 < _T10P261RC_N; _i3367++) {
            b = _T10P261RC[_i3367][0]; v = _T10P261RC[_i3367][1];
            if (((pay[b])) != (v)) {
                return failf("T10P261R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P261R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190834: T10P2620 singleton 84B (PB0, sig 0a550300 NEW) */
    if ((n) == (107913)) {
        hex_of(pay, paylen, _t5538);
        strcpy(_t5539, _T10P262S0);
        if ((paylen) != (84) || !((strcmp(_t5538, _t5539) == 0))) {
            return failf("T10P2620 const");
        }
        printf("CLOSED T10P2620 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190839: T10P2621 singleton 84B (fat PB1, sig 35fda506 ==P261B10) */
    if ((n) == (107914)) {
        hex_of(pay, paylen, _t5540);
        strcpy(_t5541, _T10P262S1);
        if ((paylen) != (84) || !((strcmp(_t5540, _t5541) == 0))) {
            return failf("T10P2621 const");
        }
        printf("CLOSED T10P2621 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190844: T10P262A: 16x84B 100B-PBA (sig e08ad76e ==P261PBA), m-tab b15,34,35,42,43,76-79, b5 const (raw lencode) */
    if ((107915) <= (n) && (n) <= (107930)) {
        off = (((n) - (107915)));
        if ((paylen) != (84)) {
            return failf("T10P262A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P262A lencode");
        }
        { uint8_t _b3368[9];
        _b3368[0] = (uint8_t)((pay[15]));
        _b3368[1] = (uint8_t)((pay[34]));
        _b3368[2] = (uint8_t)((pay[35]));
        _b3368[3] = (uint8_t)((pay[42]));
        _b3368[4] = (uint8_t)((pay[43]));
        _b3368[5] = (uint8_t)((pay[76]));
        _b3368[6] = (uint8_t)((pay[77]));
        _b3368[7] = (uint8_t)((pay[78]));
        _b3368[8] = (uint8_t)((pay[79]));
        hex_of(_b3368, 9, _t5542); }
        strcpy(_t5543, _T10P262AM[off]);
        if (!((strcmp(_t5542, _t5543) == 0))) {
            return failf("T10P262A mtab");
        }
        for (long _i3369 = 0; _i3369 < _T10P262AC_N; _i3369++) {
            b = _T10P262AC[_i3369][0]; v = _T10P262AC[_i3369][1];
            if (((pay[b])) != (v)) {
                return failf("T10P262A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P262A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190859: T10P262C: 10x84B C10-2SIG sandwich (35fda506x5/35fd5503x1/35fda506x4), m-tab b2,3,34,35,41-47,80-83 (sig b2,b3 in tab), b5 const (raw lencode) */
    if ((107931) <= (n) && (n) <= (107940)) {
        off = (((n) - (107931)));
        if ((paylen) != (84)) {
            return failf("T10P262C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P262C lencode");
        }
        { uint8_t _b3370[15];
        _b3370[0] = (uint8_t)((pay[2]));
        _b3370[1] = (uint8_t)((pay[3]));
        _b3370[2] = (uint8_t)((pay[34]));
        _b3370[3] = (uint8_t)((pay[35]));
        _b3370[4] = (uint8_t)((pay[41]));
        _b3370[5] = (uint8_t)((pay[42]));
        _b3370[6] = (uint8_t)((pay[43]));
        _b3370[7] = (uint8_t)((pay[44]));
        _b3370[8] = (uint8_t)((pay[45]));
        _b3370[9] = (uint8_t)((pay[46]));
        _b3370[10] = (uint8_t)((pay[47]));
        _b3370[11] = (uint8_t)((pay[80]));
        _b3370[12] = (uint8_t)((pay[81]));
        _b3370[13] = (uint8_t)((pay[82]));
        _b3370[14] = (uint8_t)((pay[83]));
        hex_of(_b3370, 15, _t5544); }
        strcpy(_t5545, _T10P262CM[off]);
        if (!((strcmp(_t5544, _t5545) == 0))) {
            return failf("T10P262C mtab");
        }
        for (long _i3371 = 0; _i3371 < _T10P262CC_N; _i3371++) {
            b = _T10P262CC[_i3371][0]; v = _T10P262CC[_i3371][1];
            if (((pay[b])) != (v)) {
                return failf("T10P262C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P262C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190876: T10P262Q: 4x16 84B-pay single-sig quad e08ad76e (==PBA sig) R8 r1==r2 PAIRED, m-tab b48,49,76-79 + sigr8 b34,35,41-46/tails b80-83 (r1/r2 share 3B c02fdf) (raw lencode, b5 const 4b) */
    if ((107941) <= (n) && (n) <= (108004)) {
        off = (((n) - (107941)));
        if ((paylen) != (84)) {
            return failf("T10P262Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P262Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3372[6];
        _b3372[0] = (uint8_t)((pay[48]));
        _b3372[1] = (uint8_t)((pay[49]));
        _b3372[2] = (uint8_t)((pay[76]));
        _b3372[3] = (uint8_t)((pay[77]));
        _b3372[4] = (uint8_t)((pay[78]));
        _b3372[5] = (uint8_t)((pay[79]));
        hex_of(_b3372, 6, _t5546); }
        strcpy(_t5547, _T10P262M[m]);
        if (!((strcmp(_t5546, _t5547) == 0))) {
            return failf("T10P262Q mtab");
        }
        { uint8_t _b3373[8];
        _b3373[0] = (uint8_t)((pay[34]));
        _b3373[1] = (uint8_t)((pay[35]));
        _b3373[2] = (uint8_t)((pay[41]));
        _b3373[3] = (uint8_t)((pay[42]));
        _b3373[4] = (uint8_t)((pay[43]));
        _b3373[5] = (uint8_t)((pay[44]));
        _b3373[6] = (uint8_t)((pay[45]));
        _b3373[7] = (uint8_t)((pay[46]));
        hex_of(_b3373, 8, _t5548); }
        strcpy(_t5549, _T10P262QR[q]);
        if (!((strcmp(_t5548, _t5549) == 0))) {
            return failf("T10P262Q rtab");
        }
        { uint8_t _b3374[4];
        _b3374[0] = (uint8_t)((pay[80]));
        _b3374[1] = (uint8_t)((pay[81]));
        _b3374[2] = (uint8_t)((pay[82]));
        _b3374[3] = (uint8_t)((pay[83]));
        hex_of(_b3374, 4, _t5550); }
        strcpy(_t5551, _T10P262QT[q]);
        if (!((strcmp(_t5550, _t5551) == 0))) {
            return failf("T10P262Q ttab");
        }
        for (long _i3375 = 0; _i3375 < _T10P262QC_N; _i3375++) {
            b = _T10P262QC[_i3375][0]; v = _T10P262QC[_i3375][1];
            if (((pay[b])) != (v)) {
                return failf("T10P262Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P262Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190899: T10P262R: 256x88B T88-ring STANDARD (sig 06000000), TM6 b6,7,76-79 by COL off&15 + TR6 b52,53,80-83 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xcb+2off)&FF b5=0x4b+(off>=27)+(off>=155) */
    if ((108005) <= (n) && (n) <= (108260)) {
        off = (((n) - (108005)));
        if ((paylen) != (88)) {
            return failf("T10P262R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((75) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P262R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3376[6];
        _b3376[0] = (uint8_t)((pay[6]));
        _b3376[1] = (uint8_t)((pay[7]));
        _b3376[2] = (uint8_t)((pay[76]));
        _b3376[3] = (uint8_t)((pay[77]));
        _b3376[4] = (uint8_t)((pay[78]));
        _b3376[5] = (uint8_t)((pay[79]));
        hex_of(_b3376, 6, _t5552); }
        strcpy(_t5553, _T10P262RM[c]);
        if (!((strcmp(_t5552, _t5553) == 0))) {
            return failf("T10P262R mtab");
        }
        { uint8_t _b3377[6];
        _b3377[0] = (uint8_t)((pay[52]));
        _b3377[1] = (uint8_t)((pay[53]));
        _b3377[2] = (uint8_t)((pay[80]));
        _b3377[3] = (uint8_t)((pay[81]));
        _b3377[4] = (uint8_t)((pay[82]));
        _b3377[5] = (uint8_t)((pay[83]));
        hex_of(_b3377, 6, _t5554); }
        strcpy(_t5555, _T10P262RQ[r]);
        if (!((strcmp(_t5554, _t5555) == 0))) {
            return failf("T10P262R qtab");
        }
        for (long _i3378 = 0; _i3378 < _T10P262RC_N; _i3378++) {
            b = _T10P262RC[_i3378][0]; v = _T10P262RC[_i3378][1];
            if (((pay[b])) != (v)) {
                return failf("T10P262R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P262R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190918: T10P2630 singleton 84B (PB0, sig 02550300 NEW) */
    if ((n) == (108261)) {
        hex_of(pay, paylen, _t5556);
        strcpy(_t5557, _T10P263S0);
        if ((paylen) != (84) || !((strcmp(_t5556, _t5557) == 0))) {
            return failf("T10P2630 const");
        }
        printf("CLOSED T10P2630 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T190923: T10P2631 singleton 84B (fat PB1, sig 5d45ad06 NEW) */
    if ((n) == (108262)) {
        hex_of(pay, paylen, _t5558);
        strcpy(_t5559, _T10P263S1);
        if ((paylen) != (84) || !((strcmp(_t5558, _t5559) == 0))) {
            return failf("T10P2631 const");
        }
        printf("CLOSED T10P2631 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T190928: T10P263A: 16x84B 100B-PBA split-sig (108263..68 6a56d46a + 108269..70 6c56d46a + 108271..78 5056d46a), m-tab b0,9-12,76-79 covers split, b5 const (raw lencode) */
    if ((108263) <= (n) && (n) <= (108278)) {
        off = (((n) - (108263)));
        if ((paylen) != (84)) {
            return failf("T10P263A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P263A lencode");
        }
        { uint8_t _b3379[9];
        _b3379[0] = (uint8_t)((pay[0]));
        _b3379[1] = (uint8_t)((pay[9]));
        _b3379[2] = (uint8_t)((pay[10]));
        _b3379[3] = (uint8_t)((pay[11]));
        _b3379[4] = (uint8_t)((pay[12]));
        _b3379[5] = (uint8_t)((pay[76]));
        _b3379[6] = (uint8_t)((pay[77]));
        _b3379[7] = (uint8_t)((pay[78]));
        _b3379[8] = (uint8_t)((pay[79]));
        hex_of(_b3379, 9, _t5560); }
        strcpy(_t5561, _T10P263AM[off]);
        if (!((strcmp(_t5560, _t5561) == 0))) {
            return failf("T10P263A mtab");
        }
        for (long _i3380 = 0; _i3380 < _T10P263AC_N; _i3380++) {
            b = _T10P263AC[_i3380][0]; v = _T10P263AC[_i3380][1];
            if (((pay[b])) != (v)) {
                return failf("T10P263A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P263A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190944: T10P263C: 10x84B C10-2SIG sandwich (6645ad06x5/b3a25603x1/6645ad06x4), m-tab b0-3,11,13-19,80-83 (full sig in tab), b5-carry 4d->4e @108287->108288 LAST-INTERNAL (raw lencode) */
    if ((108279) <= (n) && (n) <= (108288)) {
        off = (((n) - (108279)));
        if ((paylen) != (84)) {
            return failf("T10P263C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P263C lencode");
        }
        { uint8_t _b3381[16];
        _b3381[0] = (uint8_t)((pay[0]));
        _b3381[1] = (uint8_t)((pay[1]));
        _b3381[2] = (uint8_t)((pay[2]));
        _b3381[3] = (uint8_t)((pay[3]));
        _b3381[4] = (uint8_t)((pay[11]));
        _b3381[5] = (uint8_t)((pay[13]));
        _b3381[6] = (uint8_t)((pay[14]));
        _b3381[7] = (uint8_t)((pay[15]));
        _b3381[8] = (uint8_t)((pay[16]));
        _b3381[9] = (uint8_t)((pay[17]));
        _b3381[10] = (uint8_t)((pay[18]));
        _b3381[11] = (uint8_t)((pay[19]));
        _b3381[12] = (uint8_t)((pay[80]));
        _b3381[13] = (uint8_t)((pay[81]));
        _b3381[14] = (uint8_t)((pay[82]));
        _b3381[15] = (uint8_t)((pay[83]));
        hex_of(_b3381, 16, _t5562); }
        strcpy(_t5563, _T10P263CM[off]);
        if (!((strcmp(_t5562, _t5563) == 0))) {
            return failf("T10P263C mtab");
        }
        for (long _i3382 = 0; _i3382 < _T10P263CC_N; _i3382++) {
            b = _T10P263CC[_i3382][0]; v = _T10P263CC[_i3382][1];
            if (((pay[b])) != (v)) {
                return failf("T10P263C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P263C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190961: T10P263Q: 4x16 84B-pay QUADms 3-sig row-led (e08e177f/00825f6e/60857f72) R7 sig-led r1==r2 MID-PAIRED, m-tab b12-14,76-79 + b19 row-add A=[0,1,1,0] (XOR tie X=[00,01,01,00] also fits; ADD staged) + sigr7 b0-3,16-18/tails b80-83 (r1/r2 share 2B) (raw lencode, b5 const 4e) */
    if ((108289) <= (n) && (n) <= (108352)) {
        off = (((n) - (108289)));
        if ((paylen) != (84)) {
            return failf("T10P263Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P263Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3383[7];
        _b3383[0] = (uint8_t)((pay[12]));
        _b3383[1] = (uint8_t)((pay[13]));
        _b3383[2] = (uint8_t)((pay[14]));
        _b3383[3] = (uint8_t)((pay[76]));
        _b3383[4] = (uint8_t)((pay[77]));
        _b3383[5] = (uint8_t)((pay[78]));
        _b3383[6] = (uint8_t)((pay[79]));
        hex_of(_b3383, 7, _t5564); }
        strcpy(_t5565, _T10P263M[m]);
        if (!((strcmp(_t5564, _t5565) == 0))) {
            return failf("T10P263Q mtab");
        }
        snprintf(_t5566, sizeof _t5566, "%02lx", (long)((((((pay[19])) - (hexval(_T10P263XA19[q], (long)strlen(_T10P263XA19[q]))))) & (255))));
        strcpy(_t5567, _T10P263M19[m]);
        if (!((strcmp(_t5566, _t5567) == 0))) {
            return failf("T10P263Q b19add");
        }
        { uint8_t _b3384[7];
        _b3384[0] = (uint8_t)((pay[0]));
        _b3384[1] = (uint8_t)((pay[1]));
        _b3384[2] = (uint8_t)((pay[2]));
        _b3384[3] = (uint8_t)((pay[3]));
        _b3384[4] = (uint8_t)((pay[16]));
        _b3384[5] = (uint8_t)((pay[17]));
        _b3384[6] = (uint8_t)((pay[18]));
        hex_of(_b3384, 7, _t5568); }
        strcpy(_t5569, _T10P263QR[q]);
        if (!((strcmp(_t5568, _t5569) == 0))) {
            return failf("T10P263Q rtab");
        }
        { uint8_t _b3385[4];
        _b3385[0] = (uint8_t)((pay[80]));
        _b3385[1] = (uint8_t)((pay[81]));
        _b3385[2] = (uint8_t)((pay[82]));
        _b3385[3] = (uint8_t)((pay[83]));
        hex_of(_b3385, 4, _t5570); }
        strcpy(_t5571, _T10P263QT[q]);
        if (!((strcmp(_t5570, _t5571) == 0))) {
            return failf("T10P263Q ttab");
        }
        for (long _i3386 = 0; _i3386 < _T10P263QC_N; _i3386++) {
            b = _T10P263QC[_i3386][0]; v = _T10P263QC[_i3386][1];
            if (((pay[b])) != (v)) {
                return failf("T10P263Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P263Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T190986: T10P263R: 256x88B T88-ring STANDARD (sig 06000000), TM8 b28-31,80-83 by COL off&15 + TR7 b20-22,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x83+2off)&FF b5=0x4e+(off>=63)+(off>=191) */
    if ((108353) <= (n) && (n) <= (108608)) {
        off = (((n) - (108353)));
        if ((paylen) != (88)) {
            return failf("T10P263R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((78) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P263R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3387[8];
        _b3387[0] = (uint8_t)((pay[28]));
        _b3387[1] = (uint8_t)((pay[29]));
        _b3387[2] = (uint8_t)((pay[30]));
        _b3387[3] = (uint8_t)((pay[31]));
        _b3387[4] = (uint8_t)((pay[80]));
        _b3387[5] = (uint8_t)((pay[81]));
        _b3387[6] = (uint8_t)((pay[82]));
        _b3387[7] = (uint8_t)((pay[83]));
        hex_of(_b3387, 8, _t5572); }
        strcpy(_t5573, _T10P263RM[c]);
        if (!((strcmp(_t5572, _t5573) == 0))) {
            return failf("T10P263R mtab");
        }
        { uint8_t _b3388[7];
        _b3388[0] = (uint8_t)((pay[20]));
        _b3388[1] = (uint8_t)((pay[21]));
        _b3388[2] = (uint8_t)((pay[22]));
        _b3388[3] = (uint8_t)((pay[76]));
        _b3388[4] = (uint8_t)((pay[77]));
        _b3388[5] = (uint8_t)((pay[78]));
        _b3388[6] = (uint8_t)((pay[79]));
        hex_of(_b3388, 7, _t5574); }
        strcpy(_t5575, _T10P263RQ[r]);
        if (!((strcmp(_t5574, _t5575) == 0))) {
            return failf("T10P263R qtab");
        }
        for (long _i3389 = 0; _i3389 < _T10P263RC_N; _i3389++) {
            b = _T10P263RC[_i3389][0]; v = _T10P263RC[_i3389][1];
            if (((pay[b])) != (v)) {
                return failf("T10P263R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P263R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191005: T10P2640 singleton 84B (PB0, sig a2560300 NEW) */
    if ((n) == (108609)) {
        hex_of(pay, paylen, _t5576);
        strcpy(_t5577, _T10P264S0);
        if ((paylen) != (84) || !((strcmp(_t5576, _t5577) == 0))) {
            return failf("T10P2640 const");
        }
        printf("CLOSED T10P2640 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191010: T10P2641 singleton 84B (fat PB1, sig bdcfaa06 NEW) */
    if ((n) == (108610)) {
        hex_of(pay, paylen, _t5578);
        strcpy(_t5579, _T10P264S1);
        if ((paylen) != (84) || !((strcmp(_t5578, _t5579) == 0))) {
            return failf("T10P2641 const");
        }
        printf("CLOSED T10P2641 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191015: T10P264A: 16x84B 100B-PBA PLAIN (sig e0932f72 NEW, b0 const e0), m-tab b21-23,31,76-79, b5 const (raw lencode) */
    if ((108611) <= (n) && (n) <= (108626)) {
        off = (((n) - (108611)));
        if ((paylen) != (84)) {
            return failf("T10P264A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P264A lencode");
        }
        { uint8_t _b3390[8];
        _b3390[0] = (uint8_t)((pay[21]));
        _b3390[1] = (uint8_t)((pay[22]));
        _b3390[2] = (uint8_t)((pay[23]));
        _b3390[3] = (uint8_t)((pay[31]));
        _b3390[4] = (uint8_t)((pay[76]));
        _b3390[5] = (uint8_t)((pay[77]));
        _b3390[6] = (uint8_t)((pay[78]));
        _b3390[7] = (uint8_t)((pay[79]));
        hex_of(_b3390, 8, _t5580); }
        strcpy(_t5581, _T10P264AM[off]);
        if (!((strcmp(_t5580, _t5581) == 0))) {
            return failf("T10P264A mtab");
        }
        for (long _i3391 = 0; _i3391 < _T10P264AC_N; _i3391++) {
            b = _T10P264AC[_i3391][0]; v = _T10P264AC[_i3391][1];
            if (((pay[b])) != (v)) {
                return failf("T10P264A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P264A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191030: T10P264C: 10x84B C10-1SIG (sig bdcfaa06 ==PB1), m-tab b22,23,30-35,80-83, b5 const (raw lencode) */
    if ((108627) <= (n) && (n) <= (108636)) {
        off = (((n) - (108627)));
        if ((paylen) != (84)) {
            return failf("T10P264C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P264C lencode");
        }
        { uint8_t _b3392[12];
        _b3392[0] = (uint8_t)((pay[22]));
        _b3392[1] = (uint8_t)((pay[23]));
        _b3392[2] = (uint8_t)((pay[30]));
        _b3392[3] = (uint8_t)((pay[31]));
        _b3392[4] = (uint8_t)((pay[32]));
        _b3392[5] = (uint8_t)((pay[33]));
        _b3392[6] = (uint8_t)((pay[34]));
        _b3392[7] = (uint8_t)((pay[35]));
        _b3392[8] = (uint8_t)((pay[80]));
        _b3392[9] = (uint8_t)((pay[81]));
        _b3392[10] = (uint8_t)((pay[82]));
        _b3392[11] = (uint8_t)((pay[83]));
        hex_of(_b3392, 12, _t5582); }
        strcpy(_t5583, _T10P264CM[off]);
        if (!((strcmp(_t5582, _t5583) == 0))) {
            return failf("T10P264C mtab");
        }
        for (long _i3393 = 0; _i3393 < _T10P264CC_N; _i3393++) {
            b = _T10P264CC[_i3393][0]; v = _T10P264CC[_i3393][1];
            if (((pay[b])) != (v)) {
                return failf("T10P264C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P264C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191046: T10P264Q: 4x16 84B-pay QUAD1s single-sig e0932f72 R-LESS (R7 all64 singleton const-folded, NO rtab per P248Q), m-tab b36-38,76-79 + F6 row-add b22/23/30/32/33/34 (all six ADD 64/64 staged, all six XOR 64/64 tie; r1==r2 mid-paired; row-0 col-const degenerate) + tails b80-83 (r1/r2 share 3B fadb1d) (raw lencode, b5 step off>=35) */
    if ((108637) <= (n) && (n) <= (108700)) {
        off = (((n) - (108637)));
        if ((paylen) != (84)) {
            return failf("T10P264Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P264Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3394[7];
        _b3394[0] = (uint8_t)((pay[36]));
        _b3394[1] = (uint8_t)((pay[37]));
        _b3394[2] = (uint8_t)((pay[38]));
        _b3394[3] = (uint8_t)((pay[76]));
        _b3394[4] = (uint8_t)((pay[77]));
        _b3394[5] = (uint8_t)((pay[78]));
        _b3394[6] = (uint8_t)((pay[79]));
        hex_of(_b3394, 7, _t5584); }
        strcpy(_t5585, _T10P264M[m]);
        if (!((strcmp(_t5584, _t5585) == 0))) {
            return failf("T10P264Q mtab");
        }
        snprintf(_t5586, sizeof _t5586, "%02lx", (long)((((((pay[22])) - (hexval(_T10P264XA22[q], (long)strlen(_T10P264XA22[q]))))) & (255))));
        strcpy(_t5587, _T10P264M22[m]);
        if (!((strcmp(_t5586, _t5587) == 0))) {
            return failf("T10P264Q b22add");
        }
        snprintf(_t5588, sizeof _t5588, "%02lx", (long)((((((pay[23])) - (hexval(_T10P264XA23[q], (long)strlen(_T10P264XA23[q]))))) & (255))));
        strcpy(_t5589, _T10P264M23[m]);
        if (!((strcmp(_t5588, _t5589) == 0))) {
            return failf("T10P264Q b23add");
        }
        snprintf(_t5590, sizeof _t5590, "%02lx", (long)((((((pay[30])) - (hexval(_T10P264XA30[q], (long)strlen(_T10P264XA30[q]))))) & (255))));
        strcpy(_t5591, _T10P264M30[m]);
        if (!((strcmp(_t5590, _t5591) == 0))) {
            return failf("T10P264Q b30add");
        }
        snprintf(_t5592, sizeof _t5592, "%02lx", (long)((((((pay[32])) - (hexval(_T10P264XA32[q], (long)strlen(_T10P264XA32[q]))))) & (255))));
        strcpy(_t5593, _T10P264M32[m]);
        if (!((strcmp(_t5592, _t5593) == 0))) {
            return failf("T10P264Q b32add");
        }
        snprintf(_t5594, sizeof _t5594, "%02lx", (long)((((((pay[33])) - (hexval(_T10P264XA33[q], (long)strlen(_T10P264XA33[q]))))) & (255))));
        strcpy(_t5595, _T10P264M33[m]);
        if (!((strcmp(_t5594, _t5595) == 0))) {
            return failf("T10P264Q b33add");
        }
        snprintf(_t5596, sizeof _t5596, "%02lx", (long)((((((pay[34])) - (hexval(_T10P264XA34[q], (long)strlen(_T10P264XA34[q]))))) & (255))));
        strcpy(_t5597, _T10P264M34[m]);
        if (!((strcmp(_t5596, _t5597) == 0))) {
            return failf("T10P264Q b34add");
        }
        { uint8_t _b3395[4];
        _b3395[0] = (uint8_t)((pay[80]));
        _b3395[1] = (uint8_t)((pay[81]));
        _b3395[2] = (uint8_t)((pay[82]));
        _b3395[3] = (uint8_t)((pay[83]));
        hex_of(_b3395, 4, _t5598); }
        strcpy(_t5599, _T10P264QT[q]);
        if (!((strcmp(_t5598, _t5599) == 0))) {
            return failf("T10P264Q ttab");
        }
        for (long _i3396 = 0; _i3396 < _T10P264QC_N; _i3396++) {
            b = _T10P264QC[_i3396][0]; v = _T10P264QC[_i3396][1];
            if (((pay[b])) != (v)) {
                return failf("T10P264Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P264Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191078: T10P264R: 256x88B T88-ring NONSTD (sig 06000000), TM9 b18,19,39,46,47,80-83 by COL off&15 + TR7 b40-42,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x3b+2off)&FF b5=0x51+(off>=99)+(off>=227) */
    if ((108701) <= (n) && (n) <= (108956)) {
        off = (((n) - (108701)));
        if ((paylen) != (88)) {
            return failf("T10P264R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((81) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P264R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3397[9];
        _b3397[0] = (uint8_t)((pay[18]));
        _b3397[1] = (uint8_t)((pay[19]));
        _b3397[2] = (uint8_t)((pay[39]));
        _b3397[3] = (uint8_t)((pay[46]));
        _b3397[4] = (uint8_t)((pay[47]));
        _b3397[5] = (uint8_t)((pay[80]));
        _b3397[6] = (uint8_t)((pay[81]));
        _b3397[7] = (uint8_t)((pay[82]));
        _b3397[8] = (uint8_t)((pay[83]));
        hex_of(_b3397, 9, _t5600); }
        strcpy(_t5601, _T10P264RM[c]);
        if (!((strcmp(_t5600, _t5601) == 0))) {
            return failf("T10P264R mtab");
        }
        { uint8_t _b3398[7];
        _b3398[0] = (uint8_t)((pay[40]));
        _b3398[1] = (uint8_t)((pay[41]));
        _b3398[2] = (uint8_t)((pay[42]));
        _b3398[3] = (uint8_t)((pay[76]));
        _b3398[4] = (uint8_t)((pay[77]));
        _b3398[5] = (uint8_t)((pay[78]));
        _b3398[6] = (uint8_t)((pay[79]));
        hex_of(_b3398, 7, _t5602); }
        strcpy(_t5603, _T10P264RQ[r]);
        if (!((strcmp(_t5602, _t5603) == 0))) {
            return failf("T10P264R qtab");
        }
        for (long _i3399 = 0; _i3399 < _T10P264RC_N; _i3399++) {
            b = _T10P264RC[_i3399][0]; v = _T10P264RC[_i3399][1];
            if (((pay[b])) != (v)) {
                return failf("T10P264R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P264R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191097: T10P2650 singleton 84B (PB0, sig a0560300 NEW) */
    if ((n) == (108957)) {
        hex_of(pay, paylen, _t5604);
        strcpy(_t5605, _T10P265S0);
        if ((paylen) != (84) || !((strcmp(_t5604, _t5605) == 0))) {
            return failf("T10P2650 const");
        }
        printf("CLOSED T10P2650 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191102: T10P2651 singleton 84B (fat PB1, sig bdcfaa06 ==P264PB1) */
    if ((n) == (108958)) {
        hex_of(pay, paylen, _t5606);
        strcpy(_t5607, _T10P265S1);
        if ((paylen) != (84) || !((strcmp(_t5606, _t5607) == 0))) {
            return failf("T10P2651 const");
        }
        printf("CLOSED T10P2651 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191107: T10P265A: 16x84B 100B-PBA PLAIN (sig e0932f72 ==P264PBA/QUAD, b0 const e0), m-tab b48,49,76-79, b5 const (raw lencode) */
    if ((108959) <= (n) && (n) <= (108974)) {
        off = (((n) - (108959)));
        if ((paylen) != (84)) {
            return failf("T10P265A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P265A lencode");
        }
        { uint8_t _b3400[6];
        _b3400[0] = (uint8_t)((pay[48]));
        _b3400[1] = (uint8_t)((pay[49]));
        _b3400[2] = (uint8_t)((pay[76]));
        _b3400[3] = (uint8_t)((pay[77]));
        _b3400[4] = (uint8_t)((pay[78]));
        _b3400[5] = (uint8_t)((pay[79]));
        hex_of(_b3400, 6, _t5608); }
        strcpy(_t5609, _T10P265AM[off]);
        if (!((strcmp(_t5608, _t5609) == 0))) {
            return failf("T10P265A mtab");
        }
        for (long _i3401 = 0; _i3401 < _T10P265AC_N; _i3401++) {
            b = _T10P265AC[_i3401][0]; v = _T10P265AC[_i3401][1];
            if (((pay[b])) != (v)) {
                return failf("T10P265A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P265A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191122: T10P265C: 10x84B C10-6SIG (bdcfaa06x4 + 5 distinct + last-x2; b0,b1 const bd,cf), m-tab b2,3,35,46-51,80-83 (sig b2,b3 in tab), b5 const (raw lencode) */
    if ((108975) <= (n) && (n) <= (108984)) {
        off = (((n) - (108975)));
        if ((paylen) != (84)) {
            return failf("T10P265C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P265C lencode");
        }
        { uint8_t _b3402[13];
        _b3402[0] = (uint8_t)((pay[2]));
        _b3402[1] = (uint8_t)((pay[3]));
        _b3402[2] = (uint8_t)((pay[35]));
        _b3402[3] = (uint8_t)((pay[46]));
        _b3402[4] = (uint8_t)((pay[47]));
        _b3402[5] = (uint8_t)((pay[48]));
        _b3402[6] = (uint8_t)((pay[49]));
        _b3402[7] = (uint8_t)((pay[50]));
        _b3402[8] = (uint8_t)((pay[51]));
        _b3402[9] = (uint8_t)((pay[80]));
        _b3402[10] = (uint8_t)((pay[81]));
        _b3402[11] = (uint8_t)((pay[82]));
        _b3402[12] = (uint8_t)((pay[83]));
        hex_of(_b3402, 13, _t5610); }
        strcpy(_t5611, _T10P265CM[off]);
        if (!((strcmp(_t5610, _t5611) == 0))) {
            return failf("T10P265C mtab");
        }
        for (long _i3403 = 0; _i3403 < _T10P265CC_N; _i3403++) {
            b = _T10P265CC[_i3403][0]; v = _T10P265CC[_i3403][1];
            if (((pay[b])) != (v)) {
                return failf("T10P265C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P265C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191138: T10P265Q: 4x16 84B-pay QUADms 3-sig row-led (dffbac59/5c/57) R8 r1==r2 MID-PAIRED, m-tab b6,7,76-79 (NO frags: b6,7 COL-pure, R ROW-pure) + sigr8 b3,35,46-51/tails b80-83 (no shared suffix) (raw lencode, b5 const 53) */
    if ((108985) <= (n) && (n) <= (109048)) {
        off = (((n) - (108985)));
        if ((paylen) != (84)) {
            return failf("T10P265Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P265Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3404[6];
        _b3404[0] = (uint8_t)((pay[6]));
        _b3404[1] = (uint8_t)((pay[7]));
        _b3404[2] = (uint8_t)((pay[76]));
        _b3404[3] = (uint8_t)((pay[77]));
        _b3404[4] = (uint8_t)((pay[78]));
        _b3404[5] = (uint8_t)((pay[79]));
        hex_of(_b3404, 6, _t5612); }
        strcpy(_t5613, _T10P265M[m]);
        if (!((strcmp(_t5612, _t5613) == 0))) {
            return failf("T10P265Q mtab");
        }
        { uint8_t _b3405[8];
        _b3405[0] = (uint8_t)((pay[3]));
        _b3405[1] = (uint8_t)((pay[35]));
        _b3405[2] = (uint8_t)((pay[46]));
        _b3405[3] = (uint8_t)((pay[47]));
        _b3405[4] = (uint8_t)((pay[48]));
        _b3405[5] = (uint8_t)((pay[49]));
        _b3405[6] = (uint8_t)((pay[50]));
        _b3405[7] = (uint8_t)((pay[51]));
        hex_of(_b3405, 8, _t5614); }
        strcpy(_t5615, _T10P265QR[q]);
        if (!((strcmp(_t5614, _t5615) == 0))) {
            return failf("T10P265Q rtab");
        }
        { uint8_t _b3406[4];
        _b3406[0] = (uint8_t)((pay[80]));
        _b3406[1] = (uint8_t)((pay[81]));
        _b3406[2] = (uint8_t)((pay[82]));
        _b3406[3] = (uint8_t)((pay[83]));
        hex_of(_b3406, 4, _t5616); }
        strcpy(_t5617, _T10P265QT[q]);
        if (!((strcmp(_t5616, _t5617) == 0))) {
            return failf("T10P265Q ttab");
        }
        for (long _i3407 = 0; _i3407 < _T10P265QC_N; _i3407++) {
            b = _T10P265QC[_i3407][0]; v = _T10P265QC[_i3407][1];
            if (((pay[b])) != (v)) {
                return failf("T10P265Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P265Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191161: T10P265R: 256x88B T88-ring SPLIT-b0 (b0 = 05 iff col<3 else 04, 48x05+208x04; b1-3 const 000000; FIRST split ring), TM8 b9-11,20,80-83 by COL off&15 + TR6 b6,7,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xf3+2off)&FF b5=0x53+(off>=7)+(off>=135) */
    if ((109049) <= (n) && (n) <= (109304)) {
        off = (((n) - (109049)));
        if ((paylen) != (88)) {
            return failf("T10P265R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((83) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P265R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        if (((pay[0])) != ((((c) < (3)) ? (5) : (4)))) {
            return failf("T10P265R b0split");
        }
        { uint8_t _b3408[8];
        _b3408[0] = (uint8_t)((pay[9]));
        _b3408[1] = (uint8_t)((pay[10]));
        _b3408[2] = (uint8_t)((pay[11]));
        _b3408[3] = (uint8_t)((pay[20]));
        _b3408[4] = (uint8_t)((pay[80]));
        _b3408[5] = (uint8_t)((pay[81]));
        _b3408[6] = (uint8_t)((pay[82]));
        _b3408[7] = (uint8_t)((pay[83]));
        hex_of(_b3408, 8, _t5618); }
        strcpy(_t5619, _T10P265RM[c]);
        if (!((strcmp(_t5618, _t5619) == 0))) {
            return failf("T10P265R mtab");
        }
        { uint8_t _b3409[6];
        _b3409[0] = (uint8_t)((pay[6]));
        _b3409[1] = (uint8_t)((pay[7]));
        _b3409[2] = (uint8_t)((pay[76]));
        _b3409[3] = (uint8_t)((pay[77]));
        _b3409[4] = (uint8_t)((pay[78]));
        _b3409[5] = (uint8_t)((pay[79]));
        hex_of(_b3409, 6, _t5620); }
        strcpy(_t5621, _T10P265RQ[r]);
        if (!((strcmp(_t5620, _t5621) == 0))) {
            return failf("T10P265R qtab");
        }
        for (long _i3410 = 0; _i3410 < _T10P265RC_N; _i3410++) {
            b = _T10P265RC[_i3410][0]; v = _T10P265RC[_i3410][1];
            if (((pay[b])) != (v)) {
                return failf("T10P265R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P265R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191182: T10P2660 singleton 84B (PB0, sig a0740300 NEW) */
    if ((n) == (109305)) {
        hex_of(pay, paylen, _t5622);
        strcpy(_t5623, _T10P266S0);
        if ((paylen) != (84) || !((strcmp(_t5622, _t5623) == 0))) {
            return failf("T10P2660 const");
        }
        printf("CLOSED T10P2660 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191187: T10P2661 singleton 84B (fat PB1, sig 2a40e906 NEW) */
    if ((n) == (109306)) {
        hex_of(pay, paylen, _t5624);
        strcpy(_t5625, _T10P266S1);
        if ((paylen) != (84) || !((strcmp(_t5624, _t5625) == 0))) {
            return failf("T10P2661 const");
        }
        printf("CLOSED T10P2661 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191192: T10P266A: 16x84B 100B-PBA CARRY (sig 8087f776 NEW, b0 const 80), m-tab b12-15,19,76-79, b5 step 55->56 @109311->109312 (raw lencode) */
    if ((109307) <= (n) && (n) <= (109322)) {
        off = (((n) - (109307)));
        if ((paylen) != (84)) {
            return failf("T10P266A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P266A lencode");
        }
        { uint8_t _b3411[9];
        _b3411[0] = (uint8_t)((pay[12]));
        _b3411[1] = (uint8_t)((pay[13]));
        _b3411[2] = (uint8_t)((pay[14]));
        _b3411[3] = (uint8_t)((pay[15]));
        _b3411[4] = (uint8_t)((pay[19]));
        _b3411[5] = (uint8_t)((pay[76]));
        _b3411[6] = (uint8_t)((pay[77]));
        _b3411[7] = (uint8_t)((pay[78]));
        _b3411[8] = (uint8_t)((pay[79]));
        hex_of(_b3411, 9, _t5626); }
        strcpy(_t5627, _T10P266AM[off]);
        if (!((strcmp(_t5626, _t5627) == 0))) {
            return failf("T10P266A mtab");
        }
        for (long _i3412 = 0; _i3412 < _T10P266AC_N; _i3412++) {
            b = _T10P266AC[_i3412][0]; v = _T10P266AC[_i3412][1];
            if (((pay[b])) != (v)) {
                return failf("T10P266A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P266A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191207: T10P266C: 10x84B C10-5SIG (958dec06x5 + 4 distinct, last x2), m-tab b0-3,11,18-23,80-83 (full sig in tab), b5 const (raw lencode) */
    if ((109323) <= (n) && (n) <= (109332)) {
        off = (((n) - (109323)));
        if ((paylen) != (84)) {
            return failf("T10P266C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P266C lencode");
        }
        { uint8_t _b3413[15];
        _b3413[0] = (uint8_t)((pay[0]));
        _b3413[1] = (uint8_t)((pay[1]));
        _b3413[2] = (uint8_t)((pay[2]));
        _b3413[3] = (uint8_t)((pay[3]));
        _b3413[4] = (uint8_t)((pay[11]));
        _b3413[5] = (uint8_t)((pay[18]));
        _b3413[6] = (uint8_t)((pay[19]));
        _b3413[7] = (uint8_t)((pay[20]));
        _b3413[8] = (uint8_t)((pay[21]));
        _b3413[9] = (uint8_t)((pay[22]));
        _b3413[10] = (uint8_t)((pay[23]));
        _b3413[11] = (uint8_t)((pay[80]));
        _b3413[12] = (uint8_t)((pay[81]));
        _b3413[13] = (uint8_t)((pay[82]));
        _b3413[14] = (uint8_t)((pay[83]));
        hex_of(_b3413, 15, _t5628); }
        strcpy(_t5629, _T10P266CM[off]);
        if (!((strcmp(_t5628, _t5629) == 0))) {
            return failf("T10P266C mtab");
        }
        for (long _i3414 = 0; _i3414 < _T10P266CC_N; _i3414++) {
            b = _T10P266CC[_i3414][0]; v = _T10P266CC[_i3414][1];
            if (((pay[b])) != (v)) {
                return failf("T10P266C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P266C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191224: T10P266Q: 4x16 84B-pay QUAD1s single-sig c0822772 R8 r0==r3 AND r1==r2 DOUBLE-PAIRED (first), m-tab b24-26,76-79 (NO frags) + sigr8 b12-14,18-22/tails b80-83 (r1/r2 share 3B b7d61f + r0/r3 share 2B 7d33) (raw lencode, b5 const 56) */
    if ((109333) <= (n) && (n) <= (109396)) {
        off = (((n) - (109333)));
        if ((paylen) != (84)) {
            return failf("T10P266Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P266Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3415[7];
        _b3415[0] = (uint8_t)((pay[24]));
        _b3415[1] = (uint8_t)((pay[25]));
        _b3415[2] = (uint8_t)((pay[26]));
        _b3415[3] = (uint8_t)((pay[76]));
        _b3415[4] = (uint8_t)((pay[77]));
        _b3415[5] = (uint8_t)((pay[78]));
        _b3415[6] = (uint8_t)((pay[79]));
        hex_of(_b3415, 7, _t5630); }
        strcpy(_t5631, _T10P266M[m]);
        if (!((strcmp(_t5630, _t5631) == 0))) {
            return failf("T10P266Q mtab");
        }
        { uint8_t _b3416[8];
        _b3416[0] = (uint8_t)((pay[12]));
        _b3416[1] = (uint8_t)((pay[13]));
        _b3416[2] = (uint8_t)((pay[14]));
        _b3416[3] = (uint8_t)((pay[18]));
        _b3416[4] = (uint8_t)((pay[19]));
        _b3416[5] = (uint8_t)((pay[20]));
        _b3416[6] = (uint8_t)((pay[21]));
        _b3416[7] = (uint8_t)((pay[22]));
        hex_of(_b3416, 8, _t5632); }
        strcpy(_t5633, _T10P266QR[q]);
        if (!((strcmp(_t5632, _t5633) == 0))) {
            return failf("T10P266Q rtab");
        }
        { uint8_t _b3417[4];
        _b3417[0] = (uint8_t)((pay[80]));
        _b3417[1] = (uint8_t)((pay[81]));
        _b3417[2] = (uint8_t)((pay[82]));
        _b3417[3] = (uint8_t)((pay[83]));
        hex_of(_b3417, 4, _t5634); }
        strcpy(_t5635, _T10P266QT[q]);
        if (!((strcmp(_t5634, _t5635) == 0))) {
            return failf("T10P266Q ttab");
        }
        for (long _i3418 = 0; _i3418 < _T10P266QC_N; _i3418++) {
            b = _T10P266QC[_i3418][0]; v = _T10P266QC[_i3418][1];
            if (((pay[b])) != (v)) {
                return failf("T10P266Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P266Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191247: T10P266R: 256x88B T88-ring STANDARD (sig 03000000 NEW), TM7 b27,34,35,80-83 by COL off&15 + TR7 b28-30,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xab+2off)&FF b5=0x56+(off>=43)+(off>=171) */
    if ((109397) <= (n) && (n) <= (109652)) {
        off = (((n) - (109397)));
        if ((paylen) != (88)) {
            return failf("T10P266R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((86) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P266R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3419[7];
        _b3419[0] = (uint8_t)((pay[27]));
        _b3419[1] = (uint8_t)((pay[34]));
        _b3419[2] = (uint8_t)((pay[35]));
        _b3419[3] = (uint8_t)((pay[80]));
        _b3419[4] = (uint8_t)((pay[81]));
        _b3419[5] = (uint8_t)((pay[82]));
        _b3419[6] = (uint8_t)((pay[83]));
        hex_of(_b3419, 7, _t5636); }
        strcpy(_t5637, _T10P266RM[c]);
        if (!((strcmp(_t5636, _t5637) == 0))) {
            return failf("T10P266R mtab");
        }
        { uint8_t _b3420[7];
        _b3420[0] = (uint8_t)((pay[28]));
        _b3420[1] = (uint8_t)((pay[29]));
        _b3420[2] = (uint8_t)((pay[30]));
        _b3420[3] = (uint8_t)((pay[76]));
        _b3420[4] = (uint8_t)((pay[77]));
        _b3420[5] = (uint8_t)((pay[78]));
        _b3420[6] = (uint8_t)((pay[79]));
        hex_of(_b3420, 7, _t5638); }
        strcpy(_t5639, _T10P266RQ[r]);
        if (!((strcmp(_t5638, _t5639) == 0))) {
            return failf("T10P266R qtab");
        }
        for (long _i3421 = 0; _i3421 < _T10P266RC_N; _i3421++) {
            b = _T10P266RC[_i3421][0]; v = _T10P266RC[_i3421][1];
            if (((pay[b])) != (v)) {
                return failf("T10P266R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P266R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191266: T10P2670 singleton 84B (PB0, sig a0740300 ==P266PB0 REPEAT) */
    if ((n) == (109653)) {
        hex_of(pay, paylen, _t5640);
        strcpy(_t5641, _T10P267S0);
        if ((paylen) != (84) || !((strcmp(_t5640, _t5641) == 0))) {
            return failf("T10P2670 const");
        }
        printf("CLOSED T10P2670 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191271: T10P2671 singleton 84B (fat PB1, sig 1d18e406 NEW) */
    if ((n) == (109654)) {
        hex_of(pay, paylen, _t5642);
        strcpy(_t5643, _T10P267S1);
        if ((paylen) != (84) || !((strcmp(_t5642, _t5643) == 0))) {
            return failf("T10P2671 const");
        }
        printf("CLOSED T10P2671 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191276: T10P267A: 16x84B 100B-PBA PLAIN (sig c0822772 ==P266QUAD, b0 const c0), m-tab b36,37,76-79, b5 const (raw lencode) */
    if ((109655) <= (n) && (n) <= (109670)) {
        off = (((n) - (109655)));
        if ((paylen) != (84)) {
            return failf("T10P267A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P267A lencode");
        }
        { uint8_t _b3422[6];
        _b3422[0] = (uint8_t)((pay[36]));
        _b3422[1] = (uint8_t)((pay[37]));
        _b3422[2] = (uint8_t)((pay[76]));
        _b3422[3] = (uint8_t)((pay[77]));
        _b3422[4] = (uint8_t)((pay[78]));
        _b3422[5] = (uint8_t)((pay[79]));
        hex_of(_b3422, 6, _t5644); }
        strcpy(_t5645, _T10P267AM[off]);
        if (!((strcmp(_t5644, _t5645) == 0))) {
            return failf("T10P267A mtab");
        }
        for (long _i3423 = 0; _i3423 < _T10P267AC_N; _i3423++) {
            b = _T10P267AC[_i3423][0]; v = _T10P267AC[_i3423][1];
            if (((pay[b])) != (v)) {
                return failf("T10P267A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P267A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191291: T10P267C: 10x84B C10-1SIG (sig 1d18e406 ==PB1), m-tab b36-42,80-83 (b42 in M-range), b5 const (raw lencode) */
    if ((109671) <= (n) && (n) <= (109680)) {
        off = (((n) - (109671)));
        if ((paylen) != (84)) {
            return failf("T10P267C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P267C lencode");
        }
        { uint8_t _b3424[11];
        _b3424[0] = (uint8_t)((pay[36]));
        _b3424[1] = (uint8_t)((pay[37]));
        _b3424[2] = (uint8_t)((pay[38]));
        _b3424[3] = (uint8_t)((pay[39]));
        _b3424[4] = (uint8_t)((pay[40]));
        _b3424[5] = (uint8_t)((pay[41]));
        _b3424[6] = (uint8_t)((pay[42]));
        _b3424[7] = (uint8_t)((pay[80]));
        _b3424[8] = (uint8_t)((pay[81]));
        _b3424[9] = (uint8_t)((pay[82]));
        _b3424[10] = (uint8_t)((pay[83]));
        hex_of(_b3424, 11, _t5646); }
        strcpy(_t5647, _T10P267CM[off]);
        if (!((strcmp(_t5646, _t5647) == 0))) {
            return failf("T10P267C mtab");
        }
        for (long _i3425 = 0; _i3425 < _T10P267CC_N; _i3425++) {
            b = _T10P267CC[_i3425][0]; v = _T10P267CC[_i3425][1];
            if (((pay[b])) != (v)) {
                return failf("T10P267C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P267C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191307: T10P267Q: 4x16 84B-pay QUAD1s single-sig c0822772 R6 r1==r2==r3 LAST3-PAIRED (first), m-tab b34,35,43,76-79 + b42 row-xor X=[00,0f,0f,0f] (ADD tie A=[0,3,3,3] also fits; XOR staged) + sigr6 b36-41/tails b80-83 (r1/r2/r3 share 3B bf4a51) (raw lencode, b5 step off>=15) */
    if ((109681) <= (n) && (n) <= (109744)) {
        off = (((n) - (109681)));
        if ((paylen) != (84)) {
            return failf("T10P267Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P267Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3426[7];
        _b3426[0] = (uint8_t)((pay[34]));
        _b3426[1] = (uint8_t)((pay[35]));
        _b3426[2] = (uint8_t)((pay[43]));
        _b3426[3] = (uint8_t)((pay[76]));
        _b3426[4] = (uint8_t)((pay[77]));
        _b3426[5] = (uint8_t)((pay[78]));
        _b3426[6] = (uint8_t)((pay[79]));
        hex_of(_b3426, 7, _t5648); }
        strcpy(_t5649, _T10P267M[m]);
        if (!((strcmp(_t5648, _t5649) == 0))) {
            return failf("T10P267Q mtab");
        }
        snprintf(_t5650, sizeof _t5650, "%02lx", (long)((((pay[42])) ^ (hexval(_T10P267X42[q], (long)strlen(_T10P267X42[q]))))));
        strcpy(_t5651, _T10P267M42[m]);
        if (!((strcmp(_t5650, _t5651) == 0))) {
            return failf("T10P267Q b42xor");
        }
        { uint8_t _b3427[6];
        _b3427[0] = (uint8_t)((pay[36]));
        _b3427[1] = (uint8_t)((pay[37]));
        _b3427[2] = (uint8_t)((pay[38]));
        _b3427[3] = (uint8_t)((pay[39]));
        _b3427[4] = (uint8_t)((pay[40]));
        _b3427[5] = (uint8_t)((pay[41]));
        hex_of(_b3427, 6, _t5652); }
        strcpy(_t5653, _T10P267QR[q]);
        if (!((strcmp(_t5652, _t5653) == 0))) {
            return failf("T10P267Q rtab");
        }
        { uint8_t _b3428[4];
        _b3428[0] = (uint8_t)((pay[80]));
        _b3428[1] = (uint8_t)((pay[81]));
        _b3428[2] = (uint8_t)((pay[82]));
        _b3428[3] = (uint8_t)((pay[83]));
        hex_of(_b3428, 4, _t5654); }
        strcpy(_t5655, _T10P267QT[q]);
        if (!((strcmp(_t5654, _t5655) == 0))) {
            return failf("T10P267Q ttab");
        }
        for (long _i3429 = 0; _i3429 < _T10P267QC_N; _i3429++) {
            b = _T10P267QC[_i3429][0]; v = _T10P267QC[_i3429][1];
            if (((pay[b])) != (v)) {
                return failf("T10P267Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P267Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191332: T10P267R: 256x88B T88-ring STANDARD (sig 06000000), TM8 b52-55,80-83 by COL off&15 + TR8 b38,39,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x63+2off)&FF b5=0x59+(off>=79)+(off>=207) */
    if ((109745) <= (n) && (n) <= (110000)) {
        off = (((n) - (109745)));
        if ((paylen) != (88)) {
            return failf("T10P267R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((89) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P267R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3430[8];
        _b3430[0] = (uint8_t)((pay[52]));
        _b3430[1] = (uint8_t)((pay[53]));
        _b3430[2] = (uint8_t)((pay[54]));
        _b3430[3] = (uint8_t)((pay[55]));
        _b3430[4] = (uint8_t)((pay[80]));
        _b3430[5] = (uint8_t)((pay[81]));
        _b3430[6] = (uint8_t)((pay[82]));
        _b3430[7] = (uint8_t)((pay[83]));
        hex_of(_b3430, 8, _t5656); }
        strcpy(_t5657, _T10P267RM[c]);
        if (!((strcmp(_t5656, _t5657) == 0))) {
            return failf("T10P267R mtab");
        }
        { uint8_t _b3431[8];
        _b3431[0] = (uint8_t)((pay[38]));
        _b3431[1] = (uint8_t)((pay[39]));
        _b3431[2] = (uint8_t)((pay[46]));
        _b3431[3] = (uint8_t)((pay[47]));
        _b3431[4] = (uint8_t)((pay[76]));
        _b3431[5] = (uint8_t)((pay[77]));
        _b3431[6] = (uint8_t)((pay[78]));
        _b3431[7] = (uint8_t)((pay[79]));
        hex_of(_b3431, 8, _t5658); }
        strcpy(_t5659, _T10P267RQ[r]);
        if (!((strcmp(_t5658, _t5659) == 0))) {
            return failf("T10P267R qtab");
        }
        for (long _i3432 = 0; _i3432 < _T10P267RC_N; _i3432++) {
            b = _T10P267RC[_i3432][0]; v = _T10P267RC[_i3432][1];
            if (((pay[b])) != (v)) {
                return failf("T10P267R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P267R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191351: T10P2680 singleton 84B (PB0, sig a4740300 NEW) */
    if ((n) == (110001)) {
        hex_of(pay, paylen, _t5660);
        strcpy(_t5661, _T10P268S0);
        if ((paylen) != (84) || !((strcmp(_t5660, _t5661) == 0))) {
            return failf("T10P2680 const");
        }
        printf("CLOSED T10P2680 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191356: T10P2681 singleton 84B (fat PB1, sig 1d188406 NEW) */
    if ((n) == (110002)) {
        hex_of(pay, paylen, _t5662);
        strcpy(_t5663, _T10P268S1);
        if ((paylen) != (84) || !((strcmp(_t5662, _t5663) == 0))) {
            return failf("T10P2681 const");
        }
        printf("CLOSED T10P2681 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191361: T10P268A: 16x84B 100B-PBA PLAIN (sig db814168 NEW, b0 const db), m-tab b6-9,76-79, b5 const (raw lencode) */
    if ((110003) <= (n) && (n) <= (110018)) {
        off = (((n) - (110003)));
        if ((paylen) != (84)) {
            return failf("T10P268A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P268A lencode");
        }
        { uint8_t _b3433[8];
        _b3433[0] = (uint8_t)((pay[6]));
        _b3433[1] = (uint8_t)((pay[7]));
        _b3433[2] = (uint8_t)((pay[8]));
        _b3433[3] = (uint8_t)((pay[9]));
        _b3433[4] = (uint8_t)((pay[76]));
        _b3433[5] = (uint8_t)((pay[77]));
        _b3433[6] = (uint8_t)((pay[78]));
        _b3433[7] = (uint8_t)((pay[79]));
        hex_of(_b3433, 8, _t5664); }
        strcpy(_t5665, _T10P268AM[off]);
        if (!((strcmp(_t5664, _t5665) == 0))) {
            return failf("T10P268A mtab");
        }
        for (long _i3434 = 0; _i3434 < _T10P268AC_N; _i3434++) {
            b = _T10P268AC[_i3434][0]; v = _T10P268AC[_i3434][1];
            if (((pay[b])) != (v)) {
                return failf("T10P268A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P268A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191376: T10P268C: 10x84B C10-1SIG (sig e4492707), m-tab b6-8,48-51,80-83, b5 const (raw lencode) */
    if ((110019) <= (n) && (n) <= (110028)) {
        off = (((n) - (110019)));
        if ((paylen) != (84)) {
            return failf("T10P268C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P268C lencode");
        }
        { uint8_t _b3435[11];
        _b3435[0] = (uint8_t)((pay[6]));
        _b3435[1] = (uint8_t)((pay[7]));
        _b3435[2] = (uint8_t)((pay[8]));
        _b3435[3] = (uint8_t)((pay[48]));
        _b3435[4] = (uint8_t)((pay[49]));
        _b3435[5] = (uint8_t)((pay[50]));
        _b3435[6] = (uint8_t)((pay[51]));
        _b3435[7] = (uint8_t)((pay[80]));
        _b3435[8] = (uint8_t)((pay[81]));
        _b3435[9] = (uint8_t)((pay[82]));
        _b3435[10] = (uint8_t)((pay[83]));
        hex_of(_b3435, 11, _t5666); }
        strcpy(_t5667, _T10P268CM[off]);
        if (!((strcmp(_t5666, _t5667) == 0))) {
            return failf("T10P268C mtab");
        }
        for (long _i3436 = 0; _i3436 < _T10P268CC_N; _i3436++) {
            b = _T10P268CC[_i3436][0]; v = _T10P268CC[_i3436][1];
            if (((pay[b])) != (v)) {
                return failf("T10P268C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P268C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191392: T10P268Q: 4x16 84B-pay QUAD2s col-split 899c7472-x20/8a9c7472-x44, split-b0 (89 iff col<5, FIRST in quad) + m-tab b9-11,76-79 + sigr4 b6,7,48,50 (b49 const 5a) r1==r2==r3 LAST3-PAIRED + tails b80-83 (r1/r2 TRUE 3B e31656, r3 2B 1656) (raw lencode, b5 step off>=51) */
    if ((110029) <= (n) && (n) <= (110092)) {
        off = (((n) - (110029)));
        if ((paylen) != (84)) {
            return failf("T10P268Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P268Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[0])) != ((((m) < (5)) ? (137) : (138)))) {
            return failf("T10P268Q b0split");
        }
        { uint8_t _b3437[7];
        _b3437[0] = (uint8_t)((pay[9]));
        _b3437[1] = (uint8_t)((pay[10]));
        _b3437[2] = (uint8_t)((pay[11]));
        _b3437[3] = (uint8_t)((pay[76]));
        _b3437[4] = (uint8_t)((pay[77]));
        _b3437[5] = (uint8_t)((pay[78]));
        _b3437[6] = (uint8_t)((pay[79]));
        hex_of(_b3437, 7, _t5668); }
        strcpy(_t5669, _T10P268M[m]);
        if (!((strcmp(_t5668, _t5669) == 0))) {
            return failf("T10P268Q mtab");
        }
        { uint8_t _b3438[4];
        _b3438[0] = (uint8_t)((pay[6]));
        _b3438[1] = (uint8_t)((pay[7]));
        _b3438[2] = (uint8_t)((pay[48]));
        _b3438[3] = (uint8_t)((pay[50]));
        hex_of(_b3438, 4, _t5670); }
        strcpy(_t5671, _T10P268QR[q]);
        if (!((strcmp(_t5670, _t5671) == 0))) {
            return failf("T10P268Q rtab");
        }
        { uint8_t _b3439[4];
        _b3439[0] = (uint8_t)((pay[80]));
        _b3439[1] = (uint8_t)((pay[81]));
        _b3439[2] = (uint8_t)((pay[82]));
        _b3439[3] = (uint8_t)((pay[83]));
        hex_of(_b3439, 4, _t5672); }
        strcpy(_t5673, _T10P268QT[q]);
        if (!((strcmp(_t5672, _t5673) == 0))) {
            return failf("T10P268Q ttab");
        }
        for (long _i3440 = 0; _i3440 < _T10P268QC_N; _i3440++) {
            b = _T10P268QC[_i3440][0]; v = _T10P268QC[_i3440][1];
            if (((pay[b])) != (v)) {
                return failf("T10P268Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P268Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191417: T10P268R: 256x88B T88-ring STANDARD (sig 06000000), TM8 b8-10,19,80-83 by COL off&15 + TR7 b13-15,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x1b+2off)&FF b5=0x5c+(off>=115)+(off>=243) */
    if ((110093) <= (n) && (n) <= (110348)) {
        off = (((n) - (110093)));
        if ((paylen) != (88)) {
            return failf("T10P268R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((92) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P268R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3441[8];
        _b3441[0] = (uint8_t)((pay[8]));
        _b3441[1] = (uint8_t)((pay[9]));
        _b3441[2] = (uint8_t)((pay[10]));
        _b3441[3] = (uint8_t)((pay[19]));
        _b3441[4] = (uint8_t)((pay[80]));
        _b3441[5] = (uint8_t)((pay[81]));
        _b3441[6] = (uint8_t)((pay[82]));
        _b3441[7] = (uint8_t)((pay[83]));
        hex_of(_b3441, 8, _t5674); }
        strcpy(_t5675, _T10P268RM[c]);
        if (!((strcmp(_t5674, _t5675) == 0))) {
            return failf("T10P268R mtab");
        }
        { uint8_t _b3442[7];
        _b3442[0] = (uint8_t)((pay[13]));
        _b3442[1] = (uint8_t)((pay[14]));
        _b3442[2] = (uint8_t)((pay[15]));
        _b3442[3] = (uint8_t)((pay[76]));
        _b3442[4] = (uint8_t)((pay[77]));
        _b3442[5] = (uint8_t)((pay[78]));
        _b3442[6] = (uint8_t)((pay[79]));
        hex_of(_b3442, 7, _t5676); }
        strcpy(_t5677, _T10P268RQ[r]);
        if (!((strcmp(_t5676, _t5677) == 0))) {
            return failf("T10P268R qtab");
        }
        for (long _i3443 = 0; _i3443 < _T10P268RC_N; _i3443++) {
            b = _T10P268RC[_i3443][0]; v = _T10P268RC[_i3443][1];
            if (((pay[b])) != (v)) {
                return failf("T10P268R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P268R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191436: T10P2690 singleton 84B (PB0, sig a4930300 NEW) */
    if ((n) == (110349)) {
        hex_of(pay, paylen, _t5678);
        strcpy(_t5679, _T10P269S0);
        if ((paylen) != (84) || !((strcmp(_t5678, _t5679) == 0))) {
            return failf("T10P2690 const");
        }
        printf("CLOSED T10P2690 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191441: T10P2691 singleton 84B (fat PB1, sig 3d502907 NEW) */
    if ((n) == (110350)) {
        hex_of(pay, paylen, _t5680);
        strcpy(_t5681, _T10P269S1);
        if ((paylen) != (84) || !((strcmp(_t5680, _t5681) == 0))) {
            return failf("T10P2691 const");
        }
        printf("CLOSED T10P2691 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191446: T10P269A: 16x84B 100B-PBA PLAIN (sig 208c277e, b0 const 20), m-tab b24,25,76-79, b5 const (raw lencode) */
    if ((110351) <= (n) && (n) <= (110366)) {
        off = (((n) - (110351)));
        if ((paylen) != (84)) {
            return failf("T10P269A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P269A lencode");
        }
        { uint8_t _b3444[6];
        _b3444[0] = (uint8_t)((pay[24]));
        _b3444[1] = (uint8_t)((pay[25]));
        _b3444[2] = (uint8_t)((pay[76]));
        _b3444[3] = (uint8_t)((pay[77]));
        _b3444[4] = (uint8_t)((pay[78]));
        _b3444[5] = (uint8_t)((pay[79]));
        hex_of(_b3444, 6, _t5682); }
        strcpy(_t5683, _T10P269AM[off]);
        if (!((strcmp(_t5682, _t5683) == 0))) {
            return failf("T10P269A mtab");
        }
        for (long _i3445 = 0; _i3445 < _T10P269AC_N; _i3445++) {
            b = _T10P269AC[_i3445][0]; v = _T10P269AC[_i3445][1];
            if (((pay[b])) != (v)) {
                return failf("T10P269A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P269A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191461: T10P269C: 10x84B C10-1SIG (sig a5322507), m-tab b24-31,80-83, b5 const (raw lencode) */
    if ((110367) <= (n) && (n) <= (110376)) {
        off = (((n) - (110367)));
        if ((paylen) != (84)) {
            return failf("T10P269C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P269C lencode");
        }
        { uint8_t _b3446[12];
        _b3446[0] = (uint8_t)((pay[24]));
        _b3446[1] = (uint8_t)((pay[25]));
        _b3446[2] = (uint8_t)((pay[26]));
        _b3446[3] = (uint8_t)((pay[27]));
        _b3446[4] = (uint8_t)((pay[28]));
        _b3446[5] = (uint8_t)((pay[29]));
        _b3446[6] = (uint8_t)((pay[30]));
        _b3446[7] = (uint8_t)((pay[31]));
        _b3446[8] = (uint8_t)((pay[80]));
        _b3446[9] = (uint8_t)((pay[81]));
        _b3446[10] = (uint8_t)((pay[82]));
        _b3446[11] = (uint8_t)((pay[83]));
        hex_of(_b3446, 12, _t5684); }
        strcpy(_t5685, _T10P269CM[off]);
        if (!((strcmp(_t5684, _t5685) == 0))) {
            return failf("T10P269C mtab");
        }
        for (long _i3447 = 0; _i3447 < _T10P269CC_N; _i3447++) {
            b = _T10P269CC[_i3447][0]; v = _T10P269CC[_i3447][1];
            if (((pay[b])) != (v)) {
                return failf("T10P269C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P269C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191477: T10P269Q: 4x16 84B-pay QUAD1s single-sig 208c277e R7 r1==r2==r3 LAST3-PAIRED, m-tab b14,15,21-23,31,76-79 + sigr7 b24-30/tails b80-83 (r1/r2/r3 share 3B 559c98) (raw lencode, b5 const 5e) */
    if ((110377) <= (n) && (n) <= (110440)) {
        off = (((n) - (110377)));
        if ((paylen) != (84)) {
            return failf("T10P269Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P269Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3448[10];
        _b3448[0] = (uint8_t)((pay[14]));
        _b3448[1] = (uint8_t)((pay[15]));
        _b3448[2] = (uint8_t)((pay[21]));
        _b3448[3] = (uint8_t)((pay[22]));
        _b3448[4] = (uint8_t)((pay[23]));
        _b3448[5] = (uint8_t)((pay[31]));
        _b3448[6] = (uint8_t)((pay[76]));
        _b3448[7] = (uint8_t)((pay[77]));
        _b3448[8] = (uint8_t)((pay[78]));
        _b3448[9] = (uint8_t)((pay[79]));
        hex_of(_b3448, 10, _t5686); }
        strcpy(_t5687, _T10P269M[m]);
        if (!((strcmp(_t5686, _t5687) == 0))) {
            return failf("T10P269Q mtab");
        }
        { uint8_t _b3449[7];
        _b3449[0] = (uint8_t)((pay[24]));
        _b3449[1] = (uint8_t)((pay[25]));
        _b3449[2] = (uint8_t)((pay[26]));
        _b3449[3] = (uint8_t)((pay[27]));
        _b3449[4] = (uint8_t)((pay[28]));
        _b3449[5] = (uint8_t)((pay[29]));
        _b3449[6] = (uint8_t)((pay[30]));
        hex_of(_b3449, 7, _t5688); }
        strcpy(_t5689, _T10P269QR[q]);
        if (!((strcmp(_t5688, _t5689) == 0))) {
            return failf("T10P269Q rtab");
        }
        { uint8_t _b3450[4];
        _b3450[0] = (uint8_t)((pay[80]));
        _b3450[1] = (uint8_t)((pay[81]));
        _b3450[2] = (uint8_t)((pay[82]));
        _b3450[3] = (uint8_t)((pay[83]));
        hex_of(_b3450, 4, _t5690); }
        strcpy(_t5691, _T10P269QT[q]);
        if (!((strcmp(_t5690, _t5691) == 0))) {
            return failf("T10P269Q ttab");
        }
        for (long _i3451 = 0; _i3451 < _T10P269QC_N; _i3451++) {
            b = _T10P269QC[_i3451][0]; v = _T10P269QC[_i3451][1];
            if (((pay[b])) != (v)) {
                return failf("T10P269Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P269Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191501: T10P269R: 256x88B T88-ROWTAIL (sig 07000000, FIRST row-led T88 tail tab), TM7 b40-42,76-79 by COL off&15 + TR6 b18,19,25-27,35 by ROW off>>4 (r14==r15 PAIRED, tails disambiguate) + TT4 b80-83 ROW-led by q, b84-87 const, b4=(0xd3+2off)&FF b5=0x5e+(off>=23)+(off>=151) */
    if ((110441) <= (n) && (n) <= (110696)) {
        off = (((n) - (110441)));
        if ((paylen) != (88)) {
            return failf("T10P269R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((94) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P269R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3452[7];
        _b3452[0] = (uint8_t)((pay[40]));
        _b3452[1] = (uint8_t)((pay[41]));
        _b3452[2] = (uint8_t)((pay[42]));
        _b3452[3] = (uint8_t)((pay[76]));
        _b3452[4] = (uint8_t)((pay[77]));
        _b3452[5] = (uint8_t)((pay[78]));
        _b3452[6] = (uint8_t)((pay[79]));
        hex_of(_b3452, 7, _t5692); }
        strcpy(_t5693, _T10P269RM[c]);
        if (!((strcmp(_t5692, _t5693) == 0))) {
            return failf("T10P269R mtab");
        }
        { uint8_t _b3453[6];
        _b3453[0] = (uint8_t)((pay[18]));
        _b3453[1] = (uint8_t)((pay[19]));
        _b3453[2] = (uint8_t)((pay[25]));
        _b3453[3] = (uint8_t)((pay[26]));
        _b3453[4] = (uint8_t)((pay[27]));
        _b3453[5] = (uint8_t)((pay[35]));
        hex_of(_b3453, 6, _t5694); }
        strcpy(_t5695, _T10P269RQ[r]);
        if (!((strcmp(_t5694, _t5695) == 0))) {
            return failf("T10P269R qtab");
        }
        { uint8_t _b3454[4];
        _b3454[0] = (uint8_t)((pay[80]));
        _b3454[1] = (uint8_t)((pay[81]));
        _b3454[2] = (uint8_t)((pay[82]));
        _b3454[3] = (uint8_t)((pay[83]));
        hex_of(_b3454, 4, _t5696); }
        strcpy(_t5697, _T10P269RT[r]);
        if (!((strcmp(_t5696, _t5697) == 0))) {
            return failf("T10P269R ttab");
        }
        for (long _i3455 = 0; _i3455 < _T10P269RC_N; _i3455++) {
            b = _T10P269RC[_i3455][0]; v = _T10P269RC[_i3455][1];
            if (((pay[b])) != (v)) {
                return failf("T10P269R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P269R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191523: T10P2700 singleton 84B (PB0, sig a6930300 NEW) */
    if ((n) == (110697)) {
        hex_of(pay, paylen, _t5698);
        strcpy(_t5699, _T10P270S0);
        if ((paylen) != (84) || !((strcmp(_t5698, _t5699) == 0))) {
            return failf("T10P2700 const");
        }
        printf("CLOSED T10P2700 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191528: T10P2701 singleton 84B (fat PB1, sig a5322507 ==P269C10sig) */
    if ((n) == (110698)) {
        hex_of(pay, paylen, _t5700);
        strcpy(_t5701, _T10P270S1);
        if ((paylen) != (84) || !((strcmp(_t5700, _t5701) == 0))) {
            return failf("T10P2701 const");
        }
        printf("CLOSED T10P2701 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191533: T10P270A: 16x84B 100B-PBA PLAIN (sig 208c277e, b0 const 20), m-tab b34,42,43,76-79, b5 const (raw lencode) */
    if ((110699) <= (n) && (n) <= (110714)) {
        off = (((n) - (110699)));
        if ((paylen) != (84)) {
            return failf("T10P270A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P270A lencode");
        }
        { uint8_t _b3456[7];
        _b3456[0] = (uint8_t)((pay[34]));
        _b3456[1] = (uint8_t)((pay[42]));
        _b3456[2] = (uint8_t)((pay[43]));
        _b3456[3] = (uint8_t)((pay[76]));
        _b3456[4] = (uint8_t)((pay[77]));
        _b3456[5] = (uint8_t)((pay[78]));
        _b3456[6] = (uint8_t)((pay[79]));
        hex_of(_b3456, 7, _t5702); }
        strcpy(_t5703, _T10P270AM[off]);
        if (!((strcmp(_t5702, _t5703) == 0))) {
            return failf("T10P270A mtab");
        }
        for (long _i3457 = 0; _i3457 < _T10P270AC_N; _i3457++) {
            b = _T10P270AC[_i3457][0]; v = _T10P270AC[_i3457][1];
            if (((pay[b])) != (v)) {
                return failf("T10P270A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P270A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191548: T10P270C: 10x84B C10-CARRY (sig a532450e), m-tab b34,35,41-46,80-83, b5 60+step5 (raw lencode, edge 110719->110720) */
    if ((110715) <= (n) && (n) <= (110724)) {
        off = (((n) - (110715)));
        if ((paylen) != (84)) {
            return failf("T10P270C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P270C lencode");
        }
        { uint8_t _b3458[12];
        _b3458[0] = (uint8_t)((pay[34]));
        _b3458[1] = (uint8_t)((pay[35]));
        _b3458[2] = (uint8_t)((pay[41]));
        _b3458[3] = (uint8_t)((pay[42]));
        _b3458[4] = (uint8_t)((pay[43]));
        _b3458[5] = (uint8_t)((pay[44]));
        _b3458[6] = (uint8_t)((pay[45]));
        _b3458[7] = (uint8_t)((pay[46]));
        _b3458[8] = (uint8_t)((pay[80]));
        _b3458[9] = (uint8_t)((pay[81]));
        _b3458[10] = (uint8_t)((pay[82]));
        _b3458[11] = (uint8_t)((pay[83]));
        hex_of(_b3458, 12, _t5704); }
        strcpy(_t5705, _T10P270CM[off]);
        if (!((strcmp(_t5704, _t5705) == 0))) {
            return failf("T10P270C mtab");
        }
        for (long _i3459 = 0; _i3459 < _T10P270CC_N; _i3459++) {
            b = _T10P270CC[_i3459][0]; v = _T10P270CC[_i3459][1];
            if (((pay[b])) != (v)) {
                return failf("T10P270C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P270C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191564: T10P270Q: 4x16 84B-pay QUAD1s single-sig 208c27fe R6 r1==r2==r3 LAST3-PAIRED (b44-skipped const 54), m-tab b47-51,76-79 + sigr6 b34,35,42,43,45,46/tails b80-83 (r1/r2/r3 share 3B 664444) (raw lencode, b5 const 61) */
    if ((110725) <= (n) && (n) <= (110788)) {
        off = (((n) - (110725)));
        if ((paylen) != (84)) {
            return failf("T10P270Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P270Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3460[9];
        _b3460[0] = (uint8_t)((pay[47]));
        _b3460[1] = (uint8_t)((pay[48]));
        _b3460[2] = (uint8_t)((pay[49]));
        _b3460[3] = (uint8_t)((pay[50]));
        _b3460[4] = (uint8_t)((pay[51]));
        _b3460[5] = (uint8_t)((pay[76]));
        _b3460[6] = (uint8_t)((pay[77]));
        _b3460[7] = (uint8_t)((pay[78]));
        _b3460[8] = (uint8_t)((pay[79]));
        hex_of(_b3460, 9, _t5706); }
        strcpy(_t5707, _T10P270M[m]);
        if (!((strcmp(_t5706, _t5707) == 0))) {
            return failf("T10P270Q mtab");
        }
        { uint8_t _b3461[6];
        _b3461[0] = (uint8_t)((pay[34]));
        _b3461[1] = (uint8_t)((pay[35]));
        _b3461[2] = (uint8_t)((pay[42]));
        _b3461[3] = (uint8_t)((pay[43]));
        _b3461[4] = (uint8_t)((pay[45]));
        _b3461[5] = (uint8_t)((pay[46]));
        hex_of(_b3461, 6, _t5708); }
        strcpy(_t5709, _T10P270QR[q]);
        if (!((strcmp(_t5708, _t5709) == 0))) {
            return failf("T10P270Q rtab");
        }
        { uint8_t _b3462[4];
        _b3462[0] = (uint8_t)((pay[80]));
        _b3462[1] = (uint8_t)((pay[81]));
        _b3462[2] = (uint8_t)((pay[82]));
        _b3462[3] = (uint8_t)((pay[83]));
        hex_of(_b3462, 4, _t5710); }
        strcpy(_t5711, _T10P270QT[q]);
        if (!((strcmp(_t5710, _t5711) == 0))) {
            return failf("T10P270Q ttab");
        }
        for (long _i3463 = 0; _i3463 < _T10P270QC_N; _i3463++) {
            b = _T10P270QC[_i3463][0]; v = _T10P270QC[_i3463][1];
            if (((pay[b])) != (v)) {
                return failf("T10P270Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P270Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191588: T10P270R: 256x88B T88-ROWTAIL (sig 0f000000, 2nd rowtail T88), TM7 b6,7,12,76-79 by COL off&15 + TR5 b51-55 by ROW off>>4 UNPAIRED + TT4 b80-83 ROW-led by q, b84-87 const bd664444 (shares 664444 w/ quad r123 tails), b4=(0x8b+2off)&FF b5=0x61+(off>=59)+(off>=187) */
    if ((110789) <= (n) && (n) <= (111044)) {
        off = (((n) - (110789)));
        if ((paylen) != (88)) {
            return failf("T10P270R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((97) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P270R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3464[7];
        _b3464[0] = (uint8_t)((pay[6]));
        _b3464[1] = (uint8_t)((pay[7]));
        _b3464[2] = (uint8_t)((pay[12]));
        _b3464[3] = (uint8_t)((pay[76]));
        _b3464[4] = (uint8_t)((pay[77]));
        _b3464[5] = (uint8_t)((pay[78]));
        _b3464[6] = (uint8_t)((pay[79]));
        hex_of(_b3464, 7, _t5712); }
        strcpy(_t5713, _T10P270RM[c]);
        if (!((strcmp(_t5712, _t5713) == 0))) {
            return failf("T10P270R mtab");
        }
        { uint8_t _b3465[5];
        _b3465[0] = (uint8_t)((pay[51]));
        _b3465[1] = (uint8_t)((pay[52]));
        _b3465[2] = (uint8_t)((pay[53]));
        _b3465[3] = (uint8_t)((pay[54]));
        _b3465[4] = (uint8_t)((pay[55]));
        hex_of(_b3465, 5, _t5714); }
        strcpy(_t5715, _T10P270RQ[r]);
        if (!((strcmp(_t5714, _t5715) == 0))) {
            return failf("T10P270R qtab");
        }
        { uint8_t _b3466[4];
        _b3466[0] = (uint8_t)((pay[80]));
        _b3466[1] = (uint8_t)((pay[81]));
        _b3466[2] = (uint8_t)((pay[82]));
        _b3466[3] = (uint8_t)((pay[83]));
        hex_of(_b3466, 4, _t5716); }
        strcpy(_t5717, _T10P270RT[r]);
        if (!((strcmp(_t5716, _t5717) == 0))) {
            return failf("T10P270R ttab");
        }
        for (long _i3467 = 0; _i3467 < _T10P270RC_N; _i3467++) {
            b = _T10P270RC[_i3467][0]; v = _T10P270RC[_i3467][1];
            if (((pay[b])) != (v)) {
                return failf("T10P270R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P270R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191610: T10P2710 singleton 84B (PB0, sig 76270700 NEW 7627-family) */
    if ((n) == (111045)) {
        hex_of(pay, paylen, _t5718);
        strcpy(_t5719, _T10P271S0);
        if ((paylen) != (84) || !((strcmp(_t5718, _t5719) == 0))) {
            return failf("T10P2710 const");
        }
        printf("CLOSED T10P2710 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191615: T10P2711 singleton 84B (fat PB1, sig fcec550e NEW) */
    if ((n) == (111046)) {
        hex_of(pay, paylen, _t5720);
        strcpy(_t5721, _T10P271S1);
        if ((paylen) != (84) || !((strcmp(_t5720, _t5721) == 0))) {
            return failf("T10P2711 const");
        }
        printf("CLOSED T10P2711 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191620: T10P271A: 16x84B 100B-PBA split-sig (111047..56 34cc5ee5 + 111057..62 20cc5ee5), m-tab b0,9-12,76-79 covers split, b5 const (raw lencode) */
    if ((111047) <= (n) && (n) <= (111062)) {
        off = (((n) - (111047)));
        if ((paylen) != (84)) {
            return failf("T10P271A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P271A lencode");
        }
        { uint8_t _b3468[9];
        _b3468[0] = (uint8_t)((pay[0]));
        _b3468[1] = (uint8_t)((pay[9]));
        _b3468[2] = (uint8_t)((pay[10]));
        _b3468[3] = (uint8_t)((pay[11]));
        _b3468[4] = (uint8_t)((pay[12]));
        _b3468[5] = (uint8_t)((pay[76]));
        _b3468[6] = (uint8_t)((pay[77]));
        _b3468[7] = (uint8_t)((pay[78]));
        _b3468[8] = (uint8_t)((pay[79]));
        hex_of(_b3468, 9, _t5722); }
        strcpy(_t5723, _T10P271AM[off]);
        if (!((strcmp(_t5722, _t5723) == 0))) {
            return failf("T10P271A mtab");
        }
        for (long _i3469 = 0; _i3469 < _T10P271AC_N; _i3469++) {
            b = _T10P271AC[_i3469][0]; v = _T10P271AC[_i3469][1];
            if (((pay[b])) != (v)) {
                return failf("T10P271A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P271A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191636: T10P271C: 10x84B C10-1SIG (sig c3ec550e), m-tab b13-19,80-83, b5 const (raw lencode) */
    if ((111063) <= (n) && (n) <= (111072)) {
        off = (((n) - (111063)));
        if ((paylen) != (84)) {
            return failf("T10P271C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P271C lencode");
        }
        { uint8_t _b3470[11];
        _b3470[0] = (uint8_t)((pay[13]));
        _b3470[1] = (uint8_t)((pay[14]));
        _b3470[2] = (uint8_t)((pay[15]));
        _b3470[3] = (uint8_t)((pay[16]));
        _b3470[4] = (uint8_t)((pay[17]));
        _b3470[5] = (uint8_t)((pay[18]));
        _b3470[6] = (uint8_t)((pay[19]));
        _b3470[7] = (uint8_t)((pay[80]));
        _b3470[8] = (uint8_t)((pay[81]));
        _b3470[9] = (uint8_t)((pay[82]));
        _b3470[10] = (uint8_t)((pay[83]));
        hex_of(_b3470, 11, _t5724); }
        strcpy(_t5725, _T10P271CM[off]);
        if (!((strcmp(_t5724, _t5725) == 0))) {
            return failf("T10P271C mtab");
        }
        for (long _i3471 = 0; _i3471 < _T10P271CC_N; _i3471++) {
            b = _T10P271CC[_i3471][0]; v = _T10P271CC[_i3471][1];
            if (((pay[b])) != (v)) {
                return failf("T10P271C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P271C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191652: T10P271Q: 4x16 84B-pay QUAD2s row-split c09ba7f8-x16(row0)+009d17f8-x48(rows1-3), m-tab b12-14,19,76-79 + sig-led sigr6 b0-2,16-18 r1==r2==r3 LAST3-PAIRED/tails b80-83 (r1/r2/r3 share 3B d84934) (raw lencode, b5 step off>=31) */
    if ((111073) <= (n) && (n) <= (111136)) {
        off = (((n) - (111073)));
        if ((paylen) != (84)) {
            return failf("T10P271Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P271Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3472[8];
        _b3472[0] = (uint8_t)((pay[12]));
        _b3472[1] = (uint8_t)((pay[13]));
        _b3472[2] = (uint8_t)((pay[14]));
        _b3472[3] = (uint8_t)((pay[19]));
        _b3472[4] = (uint8_t)((pay[76]));
        _b3472[5] = (uint8_t)((pay[77]));
        _b3472[6] = (uint8_t)((pay[78]));
        _b3472[7] = (uint8_t)((pay[79]));
        hex_of(_b3472, 8, _t5726); }
        strcpy(_t5727, _T10P271M[m]);
        if (!((strcmp(_t5726, _t5727) == 0))) {
            return failf("T10P271Q mtab");
        }
        { uint8_t _b3473[6];
        _b3473[0] = (uint8_t)((pay[0]));
        _b3473[1] = (uint8_t)((pay[1]));
        _b3473[2] = (uint8_t)((pay[2]));
        _b3473[3] = (uint8_t)((pay[16]));
        _b3473[4] = (uint8_t)((pay[17]));
        _b3473[5] = (uint8_t)((pay[18]));
        hex_of(_b3473, 6, _t5728); }
        strcpy(_t5729, _T10P271QR[q]);
        if (!((strcmp(_t5728, _t5729) == 0))) {
            return failf("T10P271Q rtab");
        }
        { uint8_t _b3474[4];
        _b3474[0] = (uint8_t)((pay[80]));
        _b3474[1] = (uint8_t)((pay[81]));
        _b3474[2] = (uint8_t)((pay[82]));
        _b3474[3] = (uint8_t)((pay[83]));
        hex_of(_b3474, 4, _t5730); }
        strcpy(_t5731, _T10P271QT[q]);
        if (!((strcmp(_t5730, _t5731) == 0))) {
            return failf("T10P271Q ttab");
        }
        for (long _i3475 = 0; _i3475 < _T10P271QC_N; _i3475++) {
            b = _T10P271QC[_i3475][0]; v = _T10P271QC[_i3475][1];
            if (((pay[b])) != (v)) {
                return failf("T10P271Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P271Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191675: T10P271R: 256x88B T88-ring STANDARD (sig 0e000000), TM6 b28,29,80-83 by COL off&15 + TR7 b20-22,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x43+2off)&FF b5=0x64+(off>=95)+(off>=223) */
    if ((111137) <= (n) && (n) <= (111392)) {
        off = (((n) - (111137)));
        if ((paylen) != (88)) {
            return failf("T10P271R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((100) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P271R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3476[6];
        _b3476[0] = (uint8_t)((pay[28]));
        _b3476[1] = (uint8_t)((pay[29]));
        _b3476[2] = (uint8_t)((pay[80]));
        _b3476[3] = (uint8_t)((pay[81]));
        _b3476[4] = (uint8_t)((pay[82]));
        _b3476[5] = (uint8_t)((pay[83]));
        hex_of(_b3476, 6, _t5732); }
        strcpy(_t5733, _T10P271RM[c]);
        if (!((strcmp(_t5732, _t5733) == 0))) {
            return failf("T10P271R mtab");
        }
        { uint8_t _b3477[7];
        _b3477[0] = (uint8_t)((pay[20]));
        _b3477[1] = (uint8_t)((pay[21]));
        _b3477[2] = (uint8_t)((pay[22]));
        _b3477[3] = (uint8_t)((pay[76]));
        _b3477[4] = (uint8_t)((pay[77]));
        _b3477[5] = (uint8_t)((pay[78]));
        _b3477[6] = (uint8_t)((pay[79]));
        hex_of(_b3477, 7, _t5734); }
        strcpy(_t5735, _T10P271RQ[r]);
        if (!((strcmp(_t5734, _t5735) == 0))) {
            return failf("T10P271R qtab");
        }
        for (long _i3478 = 0; _i3478 < _T10P271RC_N; _i3478++) {
            b = _T10P271RC[_i3478][0]; v = _T10P271RC[_i3478][1];
            if (((pay[b])) != (v)) {
                return failf("T10P271R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P271R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191694: T10P2720 singleton 84B (PB0, sig f62a0700 NEW f62a-family) */
    if ((n) == (111393)) {
        hex_of(pay, paylen, _t5736);
        strcpy(_t5737, _T10P272S0);
        if ((paylen) != (84) || !((strcmp(_t5736, _t5737) == 0))) {
            return failf("T10P2720 const");
        }
        printf("CLOSED T10P2720 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191699: T10P2721 singleton 84B (fat PB1, sig 25bd5c0e NEW) */
    if ((n) == (111394)) {
        hex_of(pay, paylen, _t5738);
        strcpy(_t5739, _T10P272S1);
        if ((paylen) != (84) || !((strcmp(_t5738, _t5739) == 0))) {
            return failf("T10P2721 const");
        }
        printf("CLOSED T10P2721 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191704: T10P272A: 16x84B 100B-PBA PLAIN (sig c0935ff8, b0 const c0), m-tab b21,22,31,76-79, b5 const (raw lencode) */
    if ((111395) <= (n) && (n) <= (111410)) {
        off = (((n) - (111395)));
        if ((paylen) != (84)) {
            return failf("T10P272A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P272A lencode");
        }
        { uint8_t _b3479[7];
        _b3479[0] = (uint8_t)((pay[21]));
        _b3479[1] = (uint8_t)((pay[22]));
        _b3479[2] = (uint8_t)((pay[31]));
        _b3479[3] = (uint8_t)((pay[76]));
        _b3479[4] = (uint8_t)((pay[77]));
        _b3479[5] = (uint8_t)((pay[78]));
        _b3479[6] = (uint8_t)((pay[79]));
        hex_of(_b3479, 7, _t5740); }
        strcpy(_t5741, _T10P272AM[off]);
        if (!((strcmp(_t5740, _t5741) == 0))) {
            return failf("T10P272A mtab");
        }
        for (long _i3480 = 0; _i3480 < _T10P272AC_N; _i3480++) {
            b = _T10P272AC[_i3480][0]; v = _T10P272AC[_i3480][1];
            if (((pay[b])) != (v)) {
                return failf("T10P272A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P272A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191719: T10P272C: 10x84B C10-1SIG (sig 25bd5c0e ==PB1 sig-repeat), m-tab b22,23,30-35,80-83, b5 const (raw lencode) */
    if ((111411) <= (n) && (n) <= (111420)) {
        off = (((n) - (111411)));
        if ((paylen) != (84)) {
            return failf("T10P272C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P272C lencode");
        }
        { uint8_t _b3481[12];
        _b3481[0] = (uint8_t)((pay[22]));
        _b3481[1] = (uint8_t)((pay[23]));
        _b3481[2] = (uint8_t)((pay[30]));
        _b3481[3] = (uint8_t)((pay[31]));
        _b3481[4] = (uint8_t)((pay[32]));
        _b3481[5] = (uint8_t)((pay[33]));
        _b3481[6] = (uint8_t)((pay[34]));
        _b3481[7] = (uint8_t)((pay[35]));
        _b3481[8] = (uint8_t)((pay[80]));
        _b3481[9] = (uint8_t)((pay[81]));
        _b3481[10] = (uint8_t)((pay[82]));
        _b3481[11] = (uint8_t)((pay[83]));
        hex_of(_b3481, 12, _t5742); }
        strcpy(_t5743, _T10P272CM[off]);
        if (!((strcmp(_t5742, _t5743) == 0))) {
            return failf("T10P272C mtab");
        }
        for (long _i3482 = 0; _i3482 < _T10P272CC_N; _i3482++) {
            b = _T10P272CC[_i3482][0]; v = _T10P272CC[_i3482][1];
            if (((pay[b])) != (v)) {
                return failf("T10P272C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P272C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191735: T10P272Q: 4x16 84B-pay QUAD1s single-sig c0935ff8 R7 r1==r2==r3 LAST3-PAIRED, m-tab b36-38,76-79 (P264 positions) + sigr7 b22,23,30-34/tails b80-83 (r1/r2 TRUE 3B 398e25, r3 1B) (raw lencode, b5 const 66) */
    if ((111421) <= (n) && (n) <= (111484)) {
        off = (((n) - (111421)));
        if ((paylen) != (84)) {
            return failf("T10P272Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P272Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3483[7];
        _b3483[0] = (uint8_t)((pay[36]));
        _b3483[1] = (uint8_t)((pay[37]));
        _b3483[2] = (uint8_t)((pay[38]));
        _b3483[3] = (uint8_t)((pay[76]));
        _b3483[4] = (uint8_t)((pay[77]));
        _b3483[5] = (uint8_t)((pay[78]));
        _b3483[6] = (uint8_t)((pay[79]));
        hex_of(_b3483, 7, _t5744); }
        strcpy(_t5745, _T10P272M[m]);
        if (!((strcmp(_t5744, _t5745) == 0))) {
            return failf("T10P272Q mtab");
        }
        { uint8_t _b3484[7];
        _b3484[0] = (uint8_t)((pay[22]));
        _b3484[1] = (uint8_t)((pay[23]));
        _b3484[2] = (uint8_t)((pay[30]));
        _b3484[3] = (uint8_t)((pay[31]));
        _b3484[4] = (uint8_t)((pay[32]));
        _b3484[5] = (uint8_t)((pay[33]));
        _b3484[6] = (uint8_t)((pay[34]));
        hex_of(_b3484, 7, _t5746); }
        strcpy(_t5747, _T10P272QR[q]);
        if (!((strcmp(_t5746, _t5747) == 0))) {
            return failf("T10P272Q rtab");
        }
        { uint8_t _b3485[4];
        _b3485[0] = (uint8_t)((pay[80]));
        _b3485[1] = (uint8_t)((pay[81]));
        _b3485[2] = (uint8_t)((pay[82]));
        _b3485[3] = (uint8_t)((pay[83]));
        hex_of(_b3485, 4, _t5748); }
        strcpy(_t5749, _T10P272QT[q]);
        if (!((strcmp(_t5748, _t5749) == 0))) {
            return failf("T10P272Q ttab");
        }
        for (long _i3486 = 0; _i3486 < _T10P272QC_N; _i3486++) {
            b = _T10P272QC[_i3486][0]; v = _T10P272QC[_i3486][1];
            if (((pay[b])) != (v)) {
                return failf("T10P272Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P272Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191758: T10P272R: 256x88B T88-ring STANDARD (sig 0a000000), TM7 b39,46,47,80-83 by COL off&15 + TR7 b40-42,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xfb+2off)&FF b5=0x66+(off>=3)+(off>=131) */
    if ((111485) <= (n) && (n) <= (111740)) {
        off = (((n) - (111485)));
        if ((paylen) != (88)) {
            return failf("T10P272R paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((102) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10P272R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3487[7];
        _b3487[0] = (uint8_t)((pay[39]));
        _b3487[1] = (uint8_t)((pay[46]));
        _b3487[2] = (uint8_t)((pay[47]));
        _b3487[3] = (uint8_t)((pay[80]));
        _b3487[4] = (uint8_t)((pay[81]));
        _b3487[5] = (uint8_t)((pay[82]));
        _b3487[6] = (uint8_t)((pay[83]));
        hex_of(_b3487, 7, _t5750); }
        strcpy(_t5751, _T10P272RM[c]);
        if (!((strcmp(_t5750, _t5751) == 0))) {
            return failf("T10P272R mtab");
        }
        { uint8_t _b3488[7];
        _b3488[0] = (uint8_t)((pay[40]));
        _b3488[1] = (uint8_t)((pay[41]));
        _b3488[2] = (uint8_t)((pay[42]));
        _b3488[3] = (uint8_t)((pay[76]));
        _b3488[4] = (uint8_t)((pay[77]));
        _b3488[5] = (uint8_t)((pay[78]));
        _b3488[6] = (uint8_t)((pay[79]));
        hex_of(_b3488, 7, _t5752); }
        strcpy(_t5753, _T10P272RQ[r]);
        if (!((strcmp(_t5752, _t5753) == 0))) {
            return failf("T10P272R qtab");
        }
        for (long _i3489 = 0; _i3489 < _T10P272RC_N; _i3489++) {
            b = _T10P272RC[_i3489][0]; v = _T10P272RC[_i3489][1];
            if (((pay[b])) != (v)) {
                return failf("T10P272R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P272R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191777: T10P2730 singleton 84B (PB0, sig f22a0700 NEW f2-variant) */
    if ((n) == (111741)) {
        hex_of(pay, paylen, _t5754);
        strcpy(_t5755, _T10P273S0);
        if ((paylen) != (84) || !((strcmp(_t5754, _t5755) == 0))) {
            return failf("T10P2730 const");
        }
        printf("CLOSED T10P2730 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191782: T10P2731 singleton 84B (fat PB1, sig 25bd5c0e sig-repeat of P272PB1 sig, NOT byte-equal 48/84) */
    if ((n) == (111742)) {
        hex_of(pay, paylen, _t5756);
        strcpy(_t5757, _T10P273S1);
        if ((paylen) != (84) || !((strcmp(_t5756, _t5757) == 0))) {
            return failf("T10P2731 const");
        }
        printf("CLOSED T10P2731 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191787: T10P273A: 16x84B 100B-PBA CARRY (sig c0935ff8, b0 const c0), m-tab b48-51,76-79, b5 68+step1 first-cell edge 111743->111744 (raw lencode) */
    if ((111743) <= (n) && (n) <= (111758)) {
        off = (((n) - (111743)));
        if ((paylen) != (84)) {
            return failf("T10P273A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P273A lencode");
        }
        { uint8_t _b3490[8];
        _b3490[0] = (uint8_t)((pay[48]));
        _b3490[1] = (uint8_t)((pay[49]));
        _b3490[2] = (uint8_t)((pay[50]));
        _b3490[3] = (uint8_t)((pay[51]));
        _b3490[4] = (uint8_t)((pay[76]));
        _b3490[5] = (uint8_t)((pay[77]));
        _b3490[6] = (uint8_t)((pay[78]));
        _b3490[7] = (uint8_t)((pay[79]));
        hex_of(_b3490, 8, _t5758); }
        strcpy(_t5759, _T10P273AM[off]);
        if (!((strcmp(_t5758, _t5759) == 0))) {
            return failf("T10P273A mtab");
        }
        for (long _i3491 = 0; _i3491 < _T10P273AC_N; _i3491++) {
            b = _T10P273AC[_i3491][0]; v = _T10P273AC[_i3491][1];
            if (((pay[b])) != (v)) {
                return failf("T10P273A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P273A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191802: T10P273C: 10x84B C10-5SIG (25bd5c0e-x5/25bdbc0c/25bdec0a/25bd3c0b/25bdcc0b-x2), m-tab b2,3,35,46-51,80-83 (partial sig b2,3 in tab), b5 const (raw lencode) */
    if ((111759) <= (n) && (n) <= (111768)) {
        off = (((n) - (111759)));
        if ((paylen) != (84)) {
            return failf("T10P273C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P273C lencode");
        }
        { uint8_t _b3492[13];
        _b3492[0] = (uint8_t)((pay[2]));
        _b3492[1] = (uint8_t)((pay[3]));
        _b3492[2] = (uint8_t)((pay[35]));
        _b3492[3] = (uint8_t)((pay[46]));
        _b3492[4] = (uint8_t)((pay[47]));
        _b3492[5] = (uint8_t)((pay[48]));
        _b3492[6] = (uint8_t)((pay[49]));
        _b3492[7] = (uint8_t)((pay[50]));
        _b3492[8] = (uint8_t)((pay[51]));
        _b3492[9] = (uint8_t)((pay[80]));
        _b3492[10] = (uint8_t)((pay[81]));
        _b3492[11] = (uint8_t)((pay[82]));
        _b3492[12] = (uint8_t)((pay[83]));
        hex_of(_b3492, 13, _t5760); }
        strcpy(_t5761, _T10P273CM[off]);
        if (!((strcmp(_t5760, _t5761) == 0))) {
            return failf("T10P273C mtab");
        }
        for (long _i3493 = 0; _i3493 < _T10P273CC_N; _i3493++) {
            b = _T10P273CC[_i3493][0]; v = _T10P273CC[_i3493][1];
            if (((pay[b])) != (v)) {
                return failf("T10P273C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P273C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191818: T10P273Q: 4x16 84B-pay QUAD2s row-split 5dd2cbc1-x16(row0)+5dd2cbc6-x48(rows1-3), m-tab b6-9,76-79 + b3-led sigr7 b3,46-51 r1==r2==r3 LAST3-PAIRED/tails b80-83 (FIRST r23-paired: r2/r3 TRUE 3B 7423ac, others lcs=0) (raw lencode, b5 const 69) */
    if ((111769) <= (n) && (n) <= (111832)) {
        off = (((n) - (111769)));
        if ((paylen) != (84)) {
            return failf("T10P273Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P273Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3494[8];
        _b3494[0] = (uint8_t)((pay[6]));
        _b3494[1] = (uint8_t)((pay[7]));
        _b3494[2] = (uint8_t)((pay[8]));
        _b3494[3] = (uint8_t)((pay[9]));
        _b3494[4] = (uint8_t)((pay[76]));
        _b3494[5] = (uint8_t)((pay[77]));
        _b3494[6] = (uint8_t)((pay[78]));
        _b3494[7] = (uint8_t)((pay[79]));
        hex_of(_b3494, 8, _t5762); }
        strcpy(_t5763, _T10P273M[m]);
        if (!((strcmp(_t5762, _t5763) == 0))) {
            return failf("T10P273Q mtab");
        }
        { uint8_t _b3495[7];
        _b3495[0] = (uint8_t)((pay[3]));
        _b3495[1] = (uint8_t)((pay[46]));
        _b3495[2] = (uint8_t)((pay[47]));
        _b3495[3] = (uint8_t)((pay[48]));
        _b3495[4] = (uint8_t)((pay[49]));
        _b3495[5] = (uint8_t)((pay[50]));
        _b3495[6] = (uint8_t)((pay[51]));
        hex_of(_b3495, 7, _t5764); }
        strcpy(_t5765, _T10P273QR[q]);
        if (!((strcmp(_t5764, _t5765) == 0))) {
            return failf("T10P273Q rtab");
        }
        { uint8_t _b3496[4];
        _b3496[0] = (uint8_t)((pay[80]));
        _b3496[1] = (uint8_t)((pay[81]));
        _b3496[2] = (uint8_t)((pay[82]));
        _b3496[3] = (uint8_t)((pay[83]));
        hex_of(_b3496, 4, _t5766); }
        strcpy(_t5767, _T10P273QT[q]);
        if (!((strcmp(_t5766, _t5767) == 0))) {
            return failf("T10P273Q ttab");
        }
        for (long _i3497 = 0; _i3497 < _T10P273QC_N; _i3497++) {
            b = _T10P273QC[_i3497][0]; v = _T10P273QC[_i3497][1];
            if (((pay[b])) != (v)) {
                return failf("T10P273Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P273Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191841: T10P273R: 256x88B T88-ring STANDARD (sig 0d000000), TM7 b9-11,80-83 by COL off&15 + TR8 b6,7,12,13,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xb3+2off)&FF b5=0x69+(off>=39)+(off>=167) */
    if ((111833) <= (n) && (n) <= (112088)) {
        off = (((n) - (111833)));
        if ((paylen) != (88)) {
            return failf("T10P273R paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((105) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10P273R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3498[7];
        _b3498[0] = (uint8_t)((pay[9]));
        _b3498[1] = (uint8_t)((pay[10]));
        _b3498[2] = (uint8_t)((pay[11]));
        _b3498[3] = (uint8_t)((pay[80]));
        _b3498[4] = (uint8_t)((pay[81]));
        _b3498[5] = (uint8_t)((pay[82]));
        _b3498[6] = (uint8_t)((pay[83]));
        hex_of(_b3498, 7, _t5768); }
        strcpy(_t5769, _T10P273RM[c]);
        if (!((strcmp(_t5768, _t5769) == 0))) {
            return failf("T10P273R mtab");
        }
        { uint8_t _b3499[8];
        _b3499[0] = (uint8_t)((pay[6]));
        _b3499[1] = (uint8_t)((pay[7]));
        _b3499[2] = (uint8_t)((pay[12]));
        _b3499[3] = (uint8_t)((pay[13]));
        _b3499[4] = (uint8_t)((pay[76]));
        _b3499[5] = (uint8_t)((pay[77]));
        _b3499[6] = (uint8_t)((pay[78]));
        _b3499[7] = (uint8_t)((pay[79]));
        hex_of(_b3499, 8, _t5770); }
        strcpy(_t5771, _T10P273RQ[r]);
        if (!((strcmp(_t5770, _t5771) == 0))) {
            return failf("T10P273R qtab");
        }
        for (long _i3500 = 0; _i3500 < _T10P273RC_N; _i3500++) {
            b = _T10P273RC[_i3500][0]; v = _T10P273RC[_i3500][1];
            if (((pay[b])) != (v)) {
                return failf("T10P273R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P273R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191860: T10P2740 singleton 84B (PB0, sig b2690700 NEW) */
    if ((n) == (112089)) {
        hex_of(pay, paylen, _t5772);
        strcpy(_t5773, _T10P274S0);
        if ((paylen) != (84) || !((strcmp(_t5772, _t5773) == 0))) {
            return failf("T10P2740 const");
        }
        printf("CLOSED T10P2740 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191865: T10P2741 singleton 84B (fat PB1, sig 1e65d30e NEW) */
    if ((n) == (112090)) {
        hex_of(pay, paylen, _t5774);
        strcpy(_t5775, _T10P274S1);
        if ((paylen) != (84) || !((strcmp(_t5774, _t5775) == 0))) {
            return failf("T10P2741 const");
        }
        printf("CLOSED T10P2741 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191870: T10P274A: 16x84B 100B-PBA PLAIN (sig e09effe0, b0 const e0), m-tab b12-14,19,76-79, b5 const (raw lencode) */
    if ((112091) <= (n) && (n) <= (112106)) {
        off = (((n) - (112091)));
        if ((paylen) != (84)) {
            return failf("T10P274A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P274A lencode");
        }
        { uint8_t _b3501[8];
        _b3501[0] = (uint8_t)((pay[12]));
        _b3501[1] = (uint8_t)((pay[13]));
        _b3501[2] = (uint8_t)((pay[14]));
        _b3501[3] = (uint8_t)((pay[19]));
        _b3501[4] = (uint8_t)((pay[76]));
        _b3501[5] = (uint8_t)((pay[77]));
        _b3501[6] = (uint8_t)((pay[78]));
        _b3501[7] = (uint8_t)((pay[79]));
        hex_of(_b3501, 8, _t5776); }
        strcpy(_t5777, _T10P274AM[off]);
        if (!((strcmp(_t5776, _t5777) == 0))) {
            return failf("T10P274A mtab");
        }
        for (long _i3502 = 0; _i3502 < _T10P274AC_N; _i3502++) {
            b = _T10P274AC[_i3502][0]; v = _T10P274AC[_i3502][1];
            if (((pay[b])) != (v)) {
                return failf("T10P274A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P274A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191885: T10P274C: 10x84B C10-5SIG (2557da0e-x5/a53dd90e/a5eb6b07/adcd6607/7541d50e-x2), m-tab b0-3,11,18-23,80-83 (full sig in tab), b5 const (raw lencode) */
    if ((112107) <= (n) && (n) <= (112116)) {
        off = (((n) - (112107)));
        if ((paylen) != (84)) {
            return failf("T10P274C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P274C lencode");
        }
        { uint8_t _b3503[15];
        _b3503[0] = (uint8_t)((pay[0]));
        _b3503[1] = (uint8_t)((pay[1]));
        _b3503[2] = (uint8_t)((pay[2]));
        _b3503[3] = (uint8_t)((pay[3]));
        _b3503[4] = (uint8_t)((pay[11]));
        _b3503[5] = (uint8_t)((pay[18]));
        _b3503[6] = (uint8_t)((pay[19]));
        _b3503[7] = (uint8_t)((pay[20]));
        _b3503[8] = (uint8_t)((pay[21]));
        _b3503[9] = (uint8_t)((pay[22]));
        _b3503[10] = (uint8_t)((pay[23]));
        _b3503[11] = (uint8_t)((pay[80]));
        _b3503[12] = (uint8_t)((pay[81]));
        _b3503[13] = (uint8_t)((pay[82]));
        _b3503[14] = (uint8_t)((pay[83]));
        hex_of(_b3503, 15, _t5778); }
        strcpy(_t5779, _T10P274CM[off]);
        if (!((strcmp(_t5778, _t5779) == 0))) {
            return failf("T10P274C mtab");
        }
        for (long _i3504 = 0; _i3504 < _T10P274CC_N; _i3504++) {
            b = _T10P274CC[_i3504][0]; v = _T10P274CC[_i3504][1];
            if (((pay[b])) != (v)) {
                return failf("T10P274C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P274C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191902: T10P274Q: 4x16 84B-pay QUAD1s single-sig 809907fc R7 r1==r2==r3 LAST3-PAIRED, m-tab b24,25,76-79 + sigr7 b13,14,18-22/tails b80-83 (r1/r2/r3 share 3B f4bcdf) (raw lencode, b5 step off>=11) */
    if ((112117) <= (n) && (n) <= (112180)) {
        off = (((n) - (112117)));
        if ((paylen) != (84)) {
            return failf("T10P274Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P274Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3505[6];
        _b3505[0] = (uint8_t)((pay[24]));
        _b3505[1] = (uint8_t)((pay[25]));
        _b3505[2] = (uint8_t)((pay[76]));
        _b3505[3] = (uint8_t)((pay[77]));
        _b3505[4] = (uint8_t)((pay[78]));
        _b3505[5] = (uint8_t)((pay[79]));
        hex_of(_b3505, 6, _t5780); }
        strcpy(_t5781, _T10P274M[m]);
        if (!((strcmp(_t5780, _t5781) == 0))) {
            return failf("T10P274Q mtab");
        }
        { uint8_t _b3506[7];
        _b3506[0] = (uint8_t)((pay[13]));
        _b3506[1] = (uint8_t)((pay[14]));
        _b3506[2] = (uint8_t)((pay[18]));
        _b3506[3] = (uint8_t)((pay[19]));
        _b3506[4] = (uint8_t)((pay[20]));
        _b3506[5] = (uint8_t)((pay[21]));
        _b3506[6] = (uint8_t)((pay[22]));
        hex_of(_b3506, 7, _t5782); }
        strcpy(_t5783, _T10P274QR[q]);
        if (!((strcmp(_t5782, _t5783) == 0))) {
            return failf("T10P274Q rtab");
        }
        { uint8_t _b3507[4];
        _b3507[0] = (uint8_t)((pay[80]));
        _b3507[1] = (uint8_t)((pay[81]));
        _b3507[2] = (uint8_t)((pay[82]));
        _b3507[3] = (uint8_t)((pay[83]));
        hex_of(_b3507, 4, _t5784); }
        strcpy(_t5785, _T10P274QT[q]);
        if (!((strcmp(_t5784, _t5785) == 0))) {
            return failf("T10P274Q ttab");
        }
        for (long _i3508 = 0; _i3508 < _T10P274QC_N; _i3508++) {
            b = _T10P274QC[_i3508][0]; v = _T10P274QC[_i3508][1];
            if (((pay[b])) != (v)) {
                return failf("T10P274Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P274Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191925: T10P274R: 256x88B T88-SPLIT-b0 (sig 0e x160 iff col<10 else 0f x96, P265R pattern), TM10 b11,18,19,27,34,35,80-83 by COL off&15 + TR6 b28,29,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x6b+2off)&FF b5=0x6c+(off>=75)+(off>=203) */
    if ((112181) <= (n) && (n) <= (112436)) {
        off = (((n) - (112181)));
        if ((paylen) != (88)) {
            return failf("T10P274R paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((108) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10P274R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        if (((pay[0])) != ((((c) < (10)) ? (14) : (15)))) {
            return failf("T10P274R b0split");
        }
        { uint8_t _b3509[10];
        _b3509[0] = (uint8_t)((pay[11]));
        _b3509[1] = (uint8_t)((pay[18]));
        _b3509[2] = (uint8_t)((pay[19]));
        _b3509[3] = (uint8_t)((pay[27]));
        _b3509[4] = (uint8_t)((pay[34]));
        _b3509[5] = (uint8_t)((pay[35]));
        _b3509[6] = (uint8_t)((pay[80]));
        _b3509[7] = (uint8_t)((pay[81]));
        _b3509[8] = (uint8_t)((pay[82]));
        _b3509[9] = (uint8_t)((pay[83]));
        hex_of(_b3509, 10, _t5786); }
        strcpy(_t5787, _T10P274RM[c]);
        if (!((strcmp(_t5786, _t5787) == 0))) {
            return failf("T10P274R mtab");
        }
        { uint8_t _b3510[6];
        _b3510[0] = (uint8_t)((pay[28]));
        _b3510[1] = (uint8_t)((pay[29]));
        _b3510[2] = (uint8_t)((pay[76]));
        _b3510[3] = (uint8_t)((pay[77]));
        _b3510[4] = (uint8_t)((pay[78]));
        _b3510[5] = (uint8_t)((pay[79]));
        hex_of(_b3510, 6, _t5788); }
        strcpy(_t5789, _T10P274RQ[r]);
        if (!((strcmp(_t5788, _t5789) == 0))) {
            return failf("T10P274R qtab");
        }
        for (long _i3511 = 0; _i3511 < _T10P274RC_N; _i3511++) {
            b = _T10P274RC[_i3511][0]; v = _T10P274RC[_i3511][1];
            if (((pay[b])) != (v)) {
                return failf("T10P274R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P274R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191947: T10P2750 singleton 84B (PB0, sig b2690700 sig-repeat of P274PB0 sig, NOT byte-equal 31/84) */
    if ((n) == (112437)) {
        hex_of(pay, paylen, _t5790);
        strcpy(_t5791, _T10P275S0);
        if ((paylen) != (84) || !((strcmp(_t5790, _t5791) == 0))) {
            return failf("T10P2750 const");
        }
        printf("CLOSED T10P2750 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T191952: T10P2751 singleton 84B (fat PB1, sig 0d2bd60e NEW) */
    if ((n) == (112438)) {
        hex_of(pay, paylen, _t5792);
        strcpy(_t5793, _T10P275S1);
        if ((paylen) != (84) || !((strcmp(_t5792, _t5793) == 0))) {
            return failf("T10P2751 const");
        }
        printf("CLOSED T10P2751 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T191957: T10P275A: 16x84B 100B-PBA PLAIN (sig 809907fc, b0 const 80), m-tab b36-38,76-79, b5 const (raw lencode) */
    if ((112439) <= (n) && (n) <= (112454)) {
        off = (((n) - (112439)));
        if ((paylen) != (84)) {
            return failf("T10P275A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P275A lencode");
        }
        { uint8_t _b3512[7];
        _b3512[0] = (uint8_t)((pay[36]));
        _b3512[1] = (uint8_t)((pay[37]));
        _b3512[2] = (uint8_t)((pay[38]));
        _b3512[3] = (uint8_t)((pay[76]));
        _b3512[4] = (uint8_t)((pay[77]));
        _b3512[5] = (uint8_t)((pay[78]));
        _b3512[6] = (uint8_t)((pay[79]));
        hex_of(_b3512, 7, _t5794); }
        strcpy(_t5795, _T10P275AM[off]);
        if (!((strcmp(_t5794, _t5795) == 0))) {
            return failf("T10P275A mtab");
        }
        for (long _i3513 = 0; _i3513 < _T10P275AC_N; _i3513++) {
            b = _T10P275AC[_i3513][0]; v = _T10P275AC[_i3513][1];
            if (((pay[b])) != (v)) {
                return failf("T10P275A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P275A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191972: T10P275C: 10x84B C10-2SIG 5+5 (0d2bd60e-x5+0d2b6607-x5, FIRST 5+5 map shape), m-tab b2,3,34-43,80-83 (partial sig b2,3 in tab), b5 const (raw lencode) */
    if ((112455) <= (n) && (n) <= (112464)) {
        off = (((n) - (112455)));
        if ((paylen) != (84)) {
            return failf("T10P275C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P275C lencode");
        }
        { uint8_t _b3514[16];
        _b3514[0] = (uint8_t)((pay[2]));
        _b3514[1] = (uint8_t)((pay[3]));
        _b3514[2] = (uint8_t)((pay[34]));
        _b3514[3] = (uint8_t)((pay[35]));
        _b3514[4] = (uint8_t)((pay[36]));
        _b3514[5] = (uint8_t)((pay[37]));
        _b3514[6] = (uint8_t)((pay[38]));
        _b3514[7] = (uint8_t)((pay[39]));
        _b3514[8] = (uint8_t)((pay[40]));
        _b3514[9] = (uint8_t)((pay[41]));
        _b3514[10] = (uint8_t)((pay[42]));
        _b3514[11] = (uint8_t)((pay[43]));
        _b3514[12] = (uint8_t)((pay[80]));
        _b3514[13] = (uint8_t)((pay[81]));
        _b3514[14] = (uint8_t)((pay[82]));
        _b3514[15] = (uint8_t)((pay[83]));
        hex_of(_b3514, 16, _t5796); }
        strcpy(_t5797, _T10P275CM[off]);
        if (!((strcmp(_t5796, _t5797) == 0))) {
            return failf("T10P275C mtab");
        }
        for (long _i3515 = 0; _i3515 < _T10P275CC_N; _i3515++) {
            b = _T10P275CC[_i3515][0]; v = _T10P275CC[_i3515][1];
            if (((pay[b])) != (v)) {
                return failf("T10P275C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P275C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T191989: T10P275Q: 4x16 84B-pay QUAD1s single-sig 8099077c R6 r1==r2==r3 LAST3-PAIRED, m-tab b34,35,43,76-79 (P267 positions) + b42 row-xor X=[00,1f,1f,1f] (ADD tie A=[0,3,3,3] also fits, 9th; XOR staged) + sigr6 b36-41/tails b80-83 (r1/r2 TRUE 3B faf065, r3 2B f065) (raw lencode, b5 step off>=47) */
    if ((112465) <= (n) && (n) <= (112528)) {
        off = (((n) - (112465)));
        if ((paylen) != (84)) {
            return failf("T10P275Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P275Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3516[7];
        _b3516[0] = (uint8_t)((pay[34]));
        _b3516[1] = (uint8_t)((pay[35]));
        _b3516[2] = (uint8_t)((pay[43]));
        _b3516[3] = (uint8_t)((pay[76]));
        _b3516[4] = (uint8_t)((pay[77]));
        _b3516[5] = (uint8_t)((pay[78]));
        _b3516[6] = (uint8_t)((pay[79]));
        hex_of(_b3516, 7, _t5798); }
        strcpy(_t5799, _T10P275M[m]);
        if (!((strcmp(_t5798, _t5799) == 0))) {
            return failf("T10P275Q mtab");
        }
        snprintf(_t5800, sizeof _t5800, "%02lx", (long)((((pay[42])) ^ (hexval(_T10P275X42[q], (long)strlen(_T10P275X42[q]))))));
        strcpy(_t5801, _T10P275M42[m]);
        if (!((strcmp(_t5800, _t5801) == 0))) {
            return failf("T10P275Q b42xor");
        }
        { uint8_t _b3517[6];
        _b3517[0] = (uint8_t)((pay[36]));
        _b3517[1] = (uint8_t)((pay[37]));
        _b3517[2] = (uint8_t)((pay[38]));
        _b3517[3] = (uint8_t)((pay[39]));
        _b3517[4] = (uint8_t)((pay[40]));
        _b3517[5] = (uint8_t)((pay[41]));
        hex_of(_b3517, 6, _t5802); }
        strcpy(_t5803, _T10P275QR[q]);
        if (!((strcmp(_t5802, _t5803) == 0))) {
            return failf("T10P275Q rtab");
        }
        { uint8_t _b3518[4];
        _b3518[0] = (uint8_t)((pay[80]));
        _b3518[1] = (uint8_t)((pay[81]));
        _b3518[2] = (uint8_t)((pay[82]));
        _b3518[3] = (uint8_t)((pay[83]));
        hex_of(_b3518, 4, _t5804); }
        strcpy(_t5805, _T10P275QT[q]);
        if (!((strcmp(_t5804, _t5805) == 0))) {
            return failf("T10P275Q ttab");
        }
        for (long _i3519 = 0; _i3519 < _T10P275QC_N; _i3519++) {
            b = _T10P275QC[_i3519][0]; v = _T10P275QC[_i3519][1];
            if (((pay[b])) != (v)) {
                return failf("T10P275Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P275Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192014: T10P275R: 256x88B T88-ring STANDARD (sig 07000000), TM8 b52-55,80-83 by COL off&15 + TR8 b38,39,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x23+2off)&FF b5=0x6f+(off>=111)+(off>=239) */
    if ((112529) <= (n) && (n) <= (112784)) {
        off = (((n) - (112529)));
        if ((paylen) != (88)) {
            return failf("T10P275R paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((111) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10P275R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3520[8];
        _b3520[0] = (uint8_t)((pay[52]));
        _b3520[1] = (uint8_t)((pay[53]));
        _b3520[2] = (uint8_t)((pay[54]));
        _b3520[3] = (uint8_t)((pay[55]));
        _b3520[4] = (uint8_t)((pay[80]));
        _b3520[5] = (uint8_t)((pay[81]));
        _b3520[6] = (uint8_t)((pay[82]));
        _b3520[7] = (uint8_t)((pay[83]));
        hex_of(_b3520, 8, _t5806); }
        strcpy(_t5807, _T10P275RM[c]);
        if (!((strcmp(_t5806, _t5807) == 0))) {
            return failf("T10P275R mtab");
        }
        { uint8_t _b3521[8];
        _b3521[0] = (uint8_t)((pay[38]));
        _b3521[1] = (uint8_t)((pay[39]));
        _b3521[2] = (uint8_t)((pay[46]));
        _b3521[3] = (uint8_t)((pay[47]));
        _b3521[4] = (uint8_t)((pay[76]));
        _b3521[5] = (uint8_t)((pay[77]));
        _b3521[6] = (uint8_t)((pay[78]));
        _b3521[7] = (uint8_t)((pay[79]));
        hex_of(_b3521, 8, _t5808); }
        strcpy(_t5809, _T10P275RQ[r]);
        if (!((strcmp(_t5808, _t5809) == 0))) {
            return failf("T10P275R qtab");
        }
        for (long _i3522 = 0; _i3522 < _T10P275RC_N; _i3522++) {
            b = _T10P275RC[_i3522][0]; v = _T10P275RC[_i3522][1];
            if (((pay[b])) != (v)) {
                return failf("T10P275R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P275R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192033: T10P2760 singleton 84B (PB0, sig b6690700 NEW) */
    if ((n) == (112785)) {
        hex_of(pay, paylen, _t5810);
        strcpy(_t5811, _T10P276S0);
        if ((paylen) != (84) || !((strcmp(_t5810, _t5811) == 0))) {
            return failf("T10P2760 const");
        }
        printf("CLOSED T10P2760 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192038: T10P2761 singleton 84B (fat PB1, sig 0d2b660e NEW) */
    if ((n) == (112786)) {
        hex_of(pay, paylen, _t5812);
        strcpy(_t5813, _T10P276S1);
        if ((paylen) != (84) || !((strcmp(_t5812, _t5813) == 0))) {
            return failf("T10P2761 const");
        }
        printf("CLOSED T10P2761 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192043: T10P276A: 16x84B 100B-PBA PLAIN (sig ddb062e6, b0 const dd, b8-skipped const dc), m-tab b6,7,9,76-79, b5 const (raw lencode) */
    if ((112787) <= (n) && (n) <= (112802)) {
        off = (((n) - (112787)));
        if ((paylen) != (84)) {
            return failf("T10P276A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P276A lencode");
        }
        { uint8_t _b3523[7];
        _b3523[0] = (uint8_t)((pay[6]));
        _b3523[1] = (uint8_t)((pay[7]));
        _b3523[2] = (uint8_t)((pay[9]));
        _b3523[3] = (uint8_t)((pay[76]));
        _b3523[4] = (uint8_t)((pay[77]));
        _b3523[5] = (uint8_t)((pay[78]));
        _b3523[6] = (uint8_t)((pay[79]));
        hex_of(_b3523, 7, _t5814); }
        strcpy(_t5815, _T10P276AM[off]);
        if (!((strcmp(_t5814, _t5815) == 0))) {
            return failf("T10P276A mtab");
        }
        for (long _i3524 = 0; _i3524 < _T10P276AC_N; _i3524++) {
            b = _T10P276AC[_i3524][0]; v = _T10P276AC[_i3524][1];
            if (((pay[b])) != (v)) {
                return failf("T10P276A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P276A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192058: T10P276C: 10x84B C10-1SIG (386c550f x10), m-tab b6-8,48-51,80-83 (M11), b5 const (raw lencode) */
    if ((112803) <= (n) && (n) <= (112812)) {
        off = (((n) - (112803)));
        if ((paylen) != (84)) {
            return failf("T10P276C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P276C lencode");
        }
        { uint8_t _b3525[11];
        _b3525[0] = (uint8_t)((pay[6]));
        _b3525[1] = (uint8_t)((pay[7]));
        _b3525[2] = (uint8_t)((pay[8]));
        _b3525[3] = (uint8_t)((pay[48]));
        _b3525[4] = (uint8_t)((pay[49]));
        _b3525[5] = (uint8_t)((pay[50]));
        _b3525[6] = (uint8_t)((pay[51]));
        _b3525[7] = (uint8_t)((pay[80]));
        _b3525[8] = (uint8_t)((pay[81]));
        _b3525[9] = (uint8_t)((pay[82]));
        _b3525[10] = (uint8_t)((pay[83]));
        hex_of(_b3525, 11, _t5816); }
        strcpy(_t5817, _T10P276CM[off]);
        if (!((strcmp(_t5816, _t5817) == 0))) {
            return failf("T10P276C mtab");
        }
        for (long _i3526 = 0; _i3526 < _T10P276CC_N; _i3526++) {
            b = _T10P276CC[_i3526][0]; v = _T10P276CC[_i3526][1];
            if (((pay[b])) != (v)) {
                return failf("T10P276C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P276C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192074: T10P276Q: 4x16 84B-pay QUAD2s col-split c1c356f5-x52/e4c356f5-x12, split-b0 (c1 iff m<13, 2nd in quad) + m-tab b9-13,76-79 (QM9) + sigr6 b6-8,48,50,51 (b49 const df) r1==r2==r3 LAST3-PAIRED + tails b80-83 (r123 TRUE 3B a3a08d) (raw lencode, b5 const 71) */
    if ((112813) <= (n) && (n) <= (112876)) {
        off = (((n) - (112813)));
        if ((paylen) != (84)) {
            return failf("T10P276Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P276Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[0])) != ((((m) < (13)) ? (193) : (228)))) {
            return failf("T10P276Q b0split");
        }
        { uint8_t _b3527[9];
        _b3527[0] = (uint8_t)((pay[9]));
        _b3527[1] = (uint8_t)((pay[10]));
        _b3527[2] = (uint8_t)((pay[11]));
        _b3527[3] = (uint8_t)((pay[12]));
        _b3527[4] = (uint8_t)((pay[13]));
        _b3527[5] = (uint8_t)((pay[76]));
        _b3527[6] = (uint8_t)((pay[77]));
        _b3527[7] = (uint8_t)((pay[78]));
        _b3527[8] = (uint8_t)((pay[79]));
        hex_of(_b3527, 9, _t5818); }
        strcpy(_t5819, _T10P276M[m]);
        if (!((strcmp(_t5818, _t5819) == 0))) {
            return failf("T10P276Q mtab");
        }
        { uint8_t _b3528[6];
        _b3528[0] = (uint8_t)((pay[6]));
        _b3528[1] = (uint8_t)((pay[7]));
        _b3528[2] = (uint8_t)((pay[8]));
        _b3528[3] = (uint8_t)((pay[48]));
        _b3528[4] = (uint8_t)((pay[50]));
        _b3528[5] = (uint8_t)((pay[51]));
        hex_of(_b3528, 6, _t5820); }
        strcpy(_t5821, _T10P276QR[q]);
        if (!((strcmp(_t5820, _t5821) == 0))) {
            return failf("T10P276Q rtab");
        }
        { uint8_t _b3529[4];
        _b3529[0] = (uint8_t)((pay[80]));
        _b3529[1] = (uint8_t)((pay[81]));
        _b3529[2] = (uint8_t)((pay[82]));
        _b3529[3] = (uint8_t)((pay[83]));
        hex_of(_b3529, 4, _t5822); }
        strcpy(_t5823, _T10P276QT[q]);
        if (!((strcmp(_t5822, _t5823) == 0))) {
            return failf("T10P276Q ttab");
        }
        for (long _i3530 = 0; _i3530 < _T10P276QC_N; _i3530++) {
            b = _T10P276QC[_i3530][0]; v = _T10P276QC[_i3530][1];
            if (((pay[b])) != (v)) {
                return failf("T10P276Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P276Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192099: T10P276R: 256x88B T88-FRAG (sig 0e000000, FIRST row-frag), TM8 b9-11,19,80-83 by COL off&15 + b8 row-xor X=[00x13,20,20,20] (ADD tie A=[0x13,32,32,32] also fits; XOR staged) + TR9 b13-17,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xdb+2off)&FF b5=0x71+(off>=19)+(off>=147) */
    if ((112877) <= (n) && (n) <= (113132)) {
        off = (((n) - (112877)));
        if ((paylen) != (88)) {
            return failf("T10P276R paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((113) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10P276R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3531[8];
        _b3531[0] = (uint8_t)((pay[9]));
        _b3531[1] = (uint8_t)((pay[10]));
        _b3531[2] = (uint8_t)((pay[11]));
        _b3531[3] = (uint8_t)((pay[19]));
        _b3531[4] = (uint8_t)((pay[80]));
        _b3531[5] = (uint8_t)((pay[81]));
        _b3531[6] = (uint8_t)((pay[82]));
        _b3531[7] = (uint8_t)((pay[83]));
        hex_of(_b3531, 8, _t5824); }
        strcpy(_t5825, _T10P276RM[c]);
        if (!((strcmp(_t5824, _t5825) == 0))) {
            return failf("T10P276R mtab");
        }
        snprintf(_t5826, sizeof _t5826, "%02lx", (long)((((pay[8])) ^ (hexval(_T10P276X8[r], (long)strlen(_T10P276X8[r]))))));
        strcpy(_t5827, _T10P276R8[c]);
        if (!((strcmp(_t5826, _t5827) == 0))) {
            return failf("T10P276R b8xor");
        }
        { uint8_t _b3532[9];
        _b3532[0] = (uint8_t)((pay[13]));
        _b3532[1] = (uint8_t)((pay[14]));
        _b3532[2] = (uint8_t)((pay[15]));
        _b3532[3] = (uint8_t)((pay[16]));
        _b3532[4] = (uint8_t)((pay[17]));
        _b3532[5] = (uint8_t)((pay[76]));
        _b3532[6] = (uint8_t)((pay[77]));
        _b3532[7] = (uint8_t)((pay[78]));
        _b3532[8] = (uint8_t)((pay[79]));
        hex_of(_b3532, 9, _t5828); }
        strcpy(_t5829, _T10P276RQ[r]);
        if (!((strcmp(_t5828, _t5829) == 0))) {
            return failf("T10P276R qtab");
        }
        for (long _i3533 = 0; _i3533 < _T10P276RC_N; _i3533++) {
            b = _T10P276RC[_i3533][0]; v = _T10P276RC[_i3533][1];
            if (((pay[b])) != (v)) {
                return failf("T10P276R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P276R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192120: T10P2770 singleton 84B (PB0, sig b6aa0700 NEW) */
    if ((n) == (113133)) {
        hex_of(pay, paylen, _t5830);
        strcpy(_t5831, _T10P277S0);
        if ((paylen) != (84) || !((strcmp(_t5830, _t5831) == 0))) {
            return failf("T10P2770 const");
        }
        printf("CLOSED T10P2770 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192125: T10P2771 singleton 84B (fat PB1, sig d505540f NEW) */
    if ((n) == (113134)) {
        hex_of(pay, paylen, _t5832);
        strcpy(_t5833, _T10P277S1);
        if ((paylen) != (84) || !((strcmp(_t5832, _t5833) == 0))) {
            return failf("T10P2771 const");
        }
        printf("CLOSED T10P2771 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192130: T10P277A: 16x84B 100B-PBA PLAIN (sig e09a1ffa, b0 const e0), m-tab b24-27,76-79, b5 const (raw lencode) */
    if ((113135) <= (n) && (n) <= (113150)) {
        off = (((n) - (113135)));
        if ((paylen) != (84)) {
            return failf("T10P277A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P277A lencode");
        }
        { uint8_t _b3534[8];
        _b3534[0] = (uint8_t)((pay[24]));
        _b3534[1] = (uint8_t)((pay[25]));
        _b3534[2] = (uint8_t)((pay[26]));
        _b3534[3] = (uint8_t)((pay[27]));
        _b3534[4] = (uint8_t)((pay[76]));
        _b3534[5] = (uint8_t)((pay[77]));
        _b3534[6] = (uint8_t)((pay[78]));
        _b3534[7] = (uint8_t)((pay[79]));
        hex_of(_b3534, 8, _t5834); }
        strcpy(_t5835, _T10P277AM[off]);
        if (!((strcmp(_t5834, _t5835) == 0))) {
            return failf("T10P277A mtab");
        }
        for (long _i3535 = 0; _i3535 < _T10P277AC_N; _i3535++) {
            b = _T10P277AC[_i3535][0]; v = _T10P277AC[_i3535][1];
            if (((pay[b])) != (v)) {
                return failf("T10P277A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P277A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192145: T10P277C: 10x84B C10-CARRY (sig f5f4570f), m-tab b24-31,80-83, b5 73+step1 (raw lencode, edge 113151->113152 first-cell carry) */
    if ((113151) <= (n) && (n) <= (113160)) {
        off = (((n) - (113151)));
        if ((paylen) != (84)) {
            return failf("T10P277C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P277C lencode");
        }
        { uint8_t _b3536[12];
        _b3536[0] = (uint8_t)((pay[24]));
        _b3536[1] = (uint8_t)((pay[25]));
        _b3536[2] = (uint8_t)((pay[26]));
        _b3536[3] = (uint8_t)((pay[27]));
        _b3536[4] = (uint8_t)((pay[28]));
        _b3536[5] = (uint8_t)((pay[29]));
        _b3536[6] = (uint8_t)((pay[30]));
        _b3536[7] = (uint8_t)((pay[31]));
        _b3536[8] = (uint8_t)((pay[80]));
        _b3536[9] = (uint8_t)((pay[81]));
        _b3536[10] = (uint8_t)((pay[82]));
        _b3536[11] = (uint8_t)((pay[83]));
        hex_of(_b3536, 12, _t5836); }
        strcpy(_t5837, _T10P277CM[off]);
        if (!((strcmp(_t5836, _t5837) == 0))) {
            return failf("T10P277C mtab");
        }
        for (long _i3537 = 0; _i3537 < _T10P277CC_N; _i3537++) {
            b = _T10P277CC[_i3537][0]; v = _T10P277CC[_i3537][1];
            if (((pay[b])) != (v)) {
                return failf("T10P277C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P277C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192161: T10P277Q: 4x16 84B-pay QUAD1s single-sig e09a1ffa R7 r1==r2==r3 LAST3-PAIRED, m-tab b21-23,31,76-79 (QM8) + sigr7 b24-30/tails b80-83 (no shared suffix >=2B, only r2/r3 1B ea) (raw lencode, b5 const 74) */
    if ((113161) <= (n) && (n) <= (113224)) {
        off = (((n) - (113161)));
        if ((paylen) != (84)) {
            return failf("T10P277Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P277Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3538[8];
        _b3538[0] = (uint8_t)((pay[21]));
        _b3538[1] = (uint8_t)((pay[22]));
        _b3538[2] = (uint8_t)((pay[23]));
        _b3538[3] = (uint8_t)((pay[31]));
        _b3538[4] = (uint8_t)((pay[76]));
        _b3538[5] = (uint8_t)((pay[77]));
        _b3538[6] = (uint8_t)((pay[78]));
        _b3538[7] = (uint8_t)((pay[79]));
        hex_of(_b3538, 8, _t5838); }
        strcpy(_t5839, _T10P277M[m]);
        if (!((strcmp(_t5838, _t5839) == 0))) {
            return failf("T10P277Q mtab");
        }
        { uint8_t _b3539[7];
        _b3539[0] = (uint8_t)((pay[24]));
        _b3539[1] = (uint8_t)((pay[25]));
        _b3539[2] = (uint8_t)((pay[26]));
        _b3539[3] = (uint8_t)((pay[27]));
        _b3539[4] = (uint8_t)((pay[28]));
        _b3539[5] = (uint8_t)((pay[29]));
        _b3539[6] = (uint8_t)((pay[30]));
        hex_of(_b3539, 7, _t5840); }
        strcpy(_t5841, _T10P277QR[q]);
        if (!((strcmp(_t5840, _t5841) == 0))) {
            return failf("T10P277Q rtab");
        }
        { uint8_t _b3540[4];
        _b3540[0] = (uint8_t)((pay[80]));
        _b3540[1] = (uint8_t)((pay[81]));
        _b3540[2] = (uint8_t)((pay[82]));
        _b3540[3] = (uint8_t)((pay[83]));
        hex_of(_b3540, 4, _t5842); }
        strcpy(_t5843, _T10P277QT[q]);
        if (!((strcmp(_t5842, _t5843) == 0))) {
            return failf("T10P277Q ttab");
        }
        for (long _i3541 = 0; _i3541 < _T10P277QC_N; _i3541++) {
            b = _T10P277QC[_i3541][0]; v = _T10P277QC[_i3541][1];
            if (((pay[b])) != (v)) {
                return failf("T10P277Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P277Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192184: T10P277R: 256x88B T88-ROWTAIL (sig 08000000, 3rd row-led T88 tail tab), TM8 b40-43,76-79 by COL off&15 + TR3 b29,34,35 by ROW off>>4 (r6==r7 fe4de6 + r14==r15 ff6d87 PAIRED 14/16, tails disambiguate) + TT4 b80-83 ROW-led by r, b84-87 const, b4=(0x93+2off)&FF b5=0x74+(off>=55)+(off>=183) */
    if ((113225) <= (n) && (n) <= (113480)) {
        off = (((n) - (113225)));
        if ((paylen) != (88)) {
            return failf("T10P277R paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((116) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10P277R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3542[8];
        _b3542[0] = (uint8_t)((pay[40]));
        _b3542[1] = (uint8_t)((pay[41]));
        _b3542[2] = (uint8_t)((pay[42]));
        _b3542[3] = (uint8_t)((pay[43]));
        _b3542[4] = (uint8_t)((pay[76]));
        _b3542[5] = (uint8_t)((pay[77]));
        _b3542[6] = (uint8_t)((pay[78]));
        _b3542[7] = (uint8_t)((pay[79]));
        hex_of(_b3542, 8, _t5844); }
        strcpy(_t5845, _T10P277RM[c]);
        if (!((strcmp(_t5844, _t5845) == 0))) {
            return failf("T10P277R mtab");
        }
        { uint8_t _b3543[3];
        _b3543[0] = (uint8_t)((pay[29]));
        _b3543[1] = (uint8_t)((pay[34]));
        _b3543[2] = (uint8_t)((pay[35]));
        hex_of(_b3543, 3, _t5846); }
        strcpy(_t5847, _T10P277RQ[r]);
        if (!((strcmp(_t5846, _t5847) == 0))) {
            return failf("T10P277R qtab");
        }
        { uint8_t _b3544[4];
        _b3544[0] = (uint8_t)((pay[80]));
        _b3544[1] = (uint8_t)((pay[81]));
        _b3544[2] = (uint8_t)((pay[82]));
        _b3544[3] = (uint8_t)((pay[83]));
        hex_of(_b3544, 4, _t5848); }
        strcpy(_t5849, _T10P277RT[r]);
        if (!((strcmp(_t5848, _t5849) == 0))) {
            return failf("T10P277R ttab");
        }
        for (long _i3545 = 0; _i3545 < _T10P277RC_N; _i3545++) {
            b = _T10P277RC[_i3545][0]; v = _T10P277RC[_i3545][1];
            if (((pay[b])) != (v)) {
                return failf("T10P277R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P277R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192205: T10P2780 singleton 84B (PB0, sig b0aa0700 NEW) */
    if ((n) == (113481)) {
        hex_of(pay, paylen, _t5850);
        strcpy(_t5851, _T10P278S0);
        if ((paylen) != (84) || !((strcmp(_t5850, _t5851) == 0))) {
            return failf("T10P2780 const");
        }
        printf("CLOSED T10P2780 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192210: T10P2781 singleton 84B (fat PB1, sig f5f4570f ==P277C10sig) */
    if ((n) == (113482)) {
        hex_of(pay, paylen, _t5852);
        strcpy(_t5853, _T10P278S1);
        if ((paylen) != (84) || !((strcmp(_t5852, _t5853) == 0))) {
            return failf("T10P2781 const");
        }
        printf("CLOSED T10P2781 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192215: T10P278A: 16x84B 100B-PBA PLAIN (sig e09a1ffa, b0 const e0), m-tab b34,35,42,43,76-79, b5 const (raw lencode) */
    if ((113483) <= (n) && (n) <= (113498)) {
        off = (((n) - (113483)));
        if ((paylen) != (84)) {
            return failf("T10P278A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P278A lencode");
        }
        { uint8_t _b3546[8];
        _b3546[0] = (uint8_t)((pay[34]));
        _b3546[1] = (uint8_t)((pay[35]));
        _b3546[2] = (uint8_t)((pay[42]));
        _b3546[3] = (uint8_t)((pay[43]));
        _b3546[4] = (uint8_t)((pay[76]));
        _b3546[5] = (uint8_t)((pay[77]));
        _b3546[6] = (uint8_t)((pay[78]));
        _b3546[7] = (uint8_t)((pay[79]));
        hex_of(_b3546, 8, _t5854); }
        strcpy(_t5855, _T10P278AM[off]);
        if (!((strcmp(_t5854, _t5855) == 0))) {
            return failf("T10P278A mtab");
        }
        for (long _i3547 = 0; _i3547 < _T10P278AC_N; _i3547++) {
            b = _T10P278AC[_i3547][0]; v = _T10P278AC[_i3547][1];
            if (((pay[b])) != (v)) {
                return failf("T10P278A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P278A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192230: T10P278C: 10x84B C10-1SIG (sig f5f4570f x10, head-sig == PB1 sig), m-tab b34,35,41-47,80-83 (M13), b5 const (raw lencode) */
    if ((113499) <= (n) && (n) <= (113508)) {
        off = (((n) - (113499)));
        if ((paylen) != (84)) {
            return failf("T10P278C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P278C lencode");
        }
        { uint8_t _b3548[13];
        _b3548[0] = (uint8_t)((pay[34]));
        _b3548[1] = (uint8_t)((pay[35]));
        _b3548[2] = (uint8_t)((pay[41]));
        _b3548[3] = (uint8_t)((pay[42]));
        _b3548[4] = (uint8_t)((pay[43]));
        _b3548[5] = (uint8_t)((pay[44]));
        _b3548[6] = (uint8_t)((pay[45]));
        _b3548[7] = (uint8_t)((pay[46]));
        _b3548[8] = (uint8_t)((pay[47]));
        _b3548[9] = (uint8_t)((pay[80]));
        _b3548[10] = (uint8_t)((pay[81]));
        _b3548[11] = (uint8_t)((pay[82]));
        _b3548[12] = (uint8_t)((pay[83]));
        hex_of(_b3548, 13, _t5856); }
        strcpy(_t5857, _T10P278CM[off]);
        if (!((strcmp(_t5856, _t5857) == 0))) {
            return failf("T10P278C mtab");
        }
        for (long _i3549 = 0; _i3549 < _T10P278CC_N; _i3549++) {
            b = _T10P278CC[_i3549][0]; v = _T10P278CC[_i3549][1];
            if (((pay[b])) != (v)) {
                return failf("T10P278C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P278C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192246: T10P278Q: 4x16 84B-pay QUAD1s single-sig e09a1ffa R7 r1==r2==r3 LAST3-PAIRED, m-tab b48,49,76-79 (QM6) + sigr7 b34,35,42-46 (b47 const 96)/tails b80-83 (r2/r3 TRUE 3B ae4f3c) (raw lencode, b5 step off>=27) */
    if ((113509) <= (n) && (n) <= (113572)) {
        off = (((n) - (113509)));
        if ((paylen) != (84)) {
            return failf("T10P278Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P278Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3550[6];
        _b3550[0] = (uint8_t)((pay[48]));
        _b3550[1] = (uint8_t)((pay[49]));
        _b3550[2] = (uint8_t)((pay[76]));
        _b3550[3] = (uint8_t)((pay[77]));
        _b3550[4] = (uint8_t)((pay[78]));
        _b3550[5] = (uint8_t)((pay[79]));
        hex_of(_b3550, 6, _t5858); }
        strcpy(_t5859, _T10P278M[m]);
        if (!((strcmp(_t5858, _t5859) == 0))) {
            return failf("T10P278Q mtab");
        }
        { uint8_t _b3551[7];
        _b3551[0] = (uint8_t)((pay[34]));
        _b3551[1] = (uint8_t)((pay[35]));
        _b3551[2] = (uint8_t)((pay[42]));
        _b3551[3] = (uint8_t)((pay[43]));
        _b3551[4] = (uint8_t)((pay[44]));
        _b3551[5] = (uint8_t)((pay[45]));
        _b3551[6] = (uint8_t)((pay[46]));
        hex_of(_b3551, 7, _t5860); }
        strcpy(_t5861, _T10P278QR[q]);
        if (!((strcmp(_t5860, _t5861) == 0))) {
            return failf("T10P278Q rtab");
        }
        { uint8_t _b3552[4];
        _b3552[0] = (uint8_t)((pay[80]));
        _b3552[1] = (uint8_t)((pay[81]));
        _b3552[2] = (uint8_t)((pay[82]));
        _b3552[3] = (uint8_t)((pay[83]));
        hex_of(_b3552, 4, _t5862); }
        strcpy(_t5863, _T10P278QT[q]);
        if (!((strcmp(_t5862, _t5863) == 0))) {
            return failf("T10P278Q ttab");
        }
        for (long _i3553 = 0; _i3553 < _T10P278QC_N; _i3553++) {
            b = _T10P278QC[_i3553][0]; v = _T10P278QC[_i3553][1];
            if (((pay[b])) != (v)) {
                return failf("T10P278Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P278Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192269: T10P278R: 256x88B T88-ROWTAIL (sig 0f000000, 4th row-led T88 tail tab), TM8 b6,7,12,13,76-79 by COL off&15 + TR2 b52,53 by ROW off>>4 (r6==r7 f1d5 PAIRED 15/16, tails disambiguate) + TT4 b80-83 ROW-led by r, b84-87 const, b4=(0x4b+2off)&FF b5=0x77+(off>=91)+(off>=219) */
    if ((113573) <= (n) && (n) <= (113828)) {
        off = (((n) - (113573)));
        if ((paylen) != (88)) {
            return failf("T10P278R paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((119) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10P278R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3554[8];
        _b3554[0] = (uint8_t)((pay[6]));
        _b3554[1] = (uint8_t)((pay[7]));
        _b3554[2] = (uint8_t)((pay[12]));
        _b3554[3] = (uint8_t)((pay[13]));
        _b3554[4] = (uint8_t)((pay[76]));
        _b3554[5] = (uint8_t)((pay[77]));
        _b3554[6] = (uint8_t)((pay[78]));
        _b3554[7] = (uint8_t)((pay[79]));
        hex_of(_b3554, 8, _t5864); }
        strcpy(_t5865, _T10P278RM[c]);
        if (!((strcmp(_t5864, _t5865) == 0))) {
            return failf("T10P278R mtab");
        }
        { uint8_t _b3555[2];
        _b3555[0] = (uint8_t)((pay[52]));
        _b3555[1] = (uint8_t)((pay[53]));
        hex_of(_b3555, 2, _t5866); }
        strcpy(_t5867, _T10P278RQ[r]);
        if (!((strcmp(_t5866, _t5867) == 0))) {
            return failf("T10P278R qtab");
        }
        { uint8_t _b3556[4];
        _b3556[0] = (uint8_t)((pay[80]));
        _b3556[1] = (uint8_t)((pay[81]));
        _b3556[2] = (uint8_t)((pay[82]));
        _b3556[3] = (uint8_t)((pay[83]));
        hex_of(_b3556, 4, _t5868); }
        strcpy(_t5869, _T10P278RT[r]);
        if (!((strcmp(_t5868, _t5869) == 0))) {
            return failf("T10P278R ttab");
        }
        for (long _i3557 = 0; _i3557 < _T10P278RC_N; _i3557++) {
            b = _T10P278RC[_i3557][0]; v = _T10P278RC[_i3557][1];
            if (((pay[b])) != (v)) {
                return failf("T10P278R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P278R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192290: T10P2790 singleton 84B (PB0, sig b8aa0700 NEW) */
    if ((n) == (113829)) {
        hex_of(pay, paylen, _t5870);
        strcpy(_t5871, _T10P279S0);
        if ((paylen) != (84) || !((strcmp(_t5870, _t5871) == 0))) {
            return failf("T10P2790 const");
        }
        printf("CLOSED T10P2790 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192295: T10P2791 singleton 84B (fat PB1, sig 74b05c0f NEW) */
    if ((n) == (113830)) {
        hex_of(pay, paylen, _t5872);
        strcpy(_t5873, _T10P279S1);
        if ((paylen) != (84) || !((strcmp(_t5872, _t5873) == 0))) {
            return failf("T10P2791 const");
        }
        printf("CLOSED T10P2791 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192300: T10P279A: 16x84B 100B-PBA split-sig (113831..42 c605cbf5 + 113843..46 c805cbf5), m-tab b0,9-11,76-79 covers split, b5 const (raw lencode) */
    if ((113831) <= (n) && (n) <= (113846)) {
        off = (((n) - (113831)));
        if ((paylen) != (84)) {
            return failf("T10P279A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P279A lencode");
        }
        { uint8_t _b3558[8];
        _b3558[0] = (uint8_t)((pay[0]));
        _b3558[1] = (uint8_t)((pay[9]));
        _b3558[2] = (uint8_t)((pay[10]));
        _b3558[3] = (uint8_t)((pay[11]));
        _b3558[4] = (uint8_t)((pay[76]));
        _b3558[5] = (uint8_t)((pay[77]));
        _b3558[6] = (uint8_t)((pay[78]));
        _b3558[7] = (uint8_t)((pay[79]));
        hex_of(_b3558, 8, _t5874); }
        strcpy(_t5875, _T10P279AM[off]);
        if (!((strcmp(_t5874, _t5875) == 0))) {
            return failf("T10P279A mtab");
        }
        for (long _i3559 = 0; _i3559 < _T10P279AC_N; _i3559++) {
            b = _T10P279AC[_i3559][0]; v = _T10P279AC[_i3559][1];
            if (((pay[b])) != (v)) {
                return failf("T10P279A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P279A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192315: T10P279C: 10x84B C10-1SIG (sig 5eb05c0f x10), m-tab b13-19,80-83 (M11), b5 const (raw lencode) */
    if ((113847) <= (n) && (n) <= (113856)) {
        off = (((n) - (113847)));
        if ((paylen) != (84)) {
            return failf("T10P279C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P279C lencode");
        }
        { uint8_t _b3560[11];
        _b3560[0] = (uint8_t)((pay[13]));
        _b3560[1] = (uint8_t)((pay[14]));
        _b3560[2] = (uint8_t)((pay[15]));
        _b3560[3] = (uint8_t)((pay[16]));
        _b3560[4] = (uint8_t)((pay[17]));
        _b3560[5] = (uint8_t)((pay[18]));
        _b3560[6] = (uint8_t)((pay[19]));
        _b3560[7] = (uint8_t)((pay[80]));
        _b3560[8] = (uint8_t)((pay[81]));
        _b3560[9] = (uint8_t)((pay[82]));
        _b3560[10] = (uint8_t)((pay[83]));
        hex_of(_b3560, 11, _t5876); }
        strcpy(_t5877, _T10P279CM[off]);
        if (!((strcmp(_t5876, _t5877) == 0))) {
            return failf("T10P279C mtab");
        }
        for (long _i3561 = 0; _i3561 < _T10P279CC_N; _i3561++) {
            b = _T10P279CC[_i3561][0]; v = _T10P279CC[_i3561][1];
            if (((pay[b])) != (v)) {
                return failf("T10P279C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P279C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192331: T10P279Q: 4x16 84B-pay QUAD2s row-split a09b0ff6-x16(row0)+00928ff4-x48(rows1-3), m-tab b12,13,19,76-79 + sig-led sigr7 b0-3,16-18 r1==r2==r3 LAST3-PAIRED/tails b80-83 (r1/r2/r3 share 3B 90f0d4) (raw lencode, b5 step off>=63 LAST-CELL) */
    if ((113857) <= (n) && (n) <= (113920)) {
        off = (((n) - (113857)));
        if ((paylen) != (84)) {
            return failf("T10P279Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P279Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3562[7];
        _b3562[0] = (uint8_t)((pay[12]));
        _b3562[1] = (uint8_t)((pay[13]));
        _b3562[2] = (uint8_t)((pay[19]));
        _b3562[3] = (uint8_t)((pay[76]));
        _b3562[4] = (uint8_t)((pay[77]));
        _b3562[5] = (uint8_t)((pay[78]));
        _b3562[6] = (uint8_t)((pay[79]));
        hex_of(_b3562, 7, _t5878); }
        strcpy(_t5879, _T10P279M[m]);
        if (!((strcmp(_t5878, _t5879) == 0))) {
            return failf("T10P279Q mtab");
        }
        { uint8_t _b3563[7];
        _b3563[0] = (uint8_t)((pay[0]));
        _b3563[1] = (uint8_t)((pay[1]));
        _b3563[2] = (uint8_t)((pay[2]));
        _b3563[3] = (uint8_t)((pay[3]));
        _b3563[4] = (uint8_t)((pay[16]));
        _b3563[5] = (uint8_t)((pay[17]));
        _b3563[6] = (uint8_t)((pay[18]));
        hex_of(_b3563, 7, _t5880); }
        strcpy(_t5881, _T10P279QR[q]);
        if (!((strcmp(_t5880, _t5881) == 0))) {
            return failf("T10P279Q rtab");
        }
        { uint8_t _b3564[4];
        _b3564[0] = (uint8_t)((pay[80]));
        _b3564[1] = (uint8_t)((pay[81]));
        _b3564[2] = (uint8_t)((pay[82]));
        _b3564[3] = (uint8_t)((pay[83]));
        hex_of(_b3564, 4, _t5882); }
        strcpy(_t5883, _T10P279QT[q]);
        if (!((strcmp(_t5882, _t5883) == 0))) {
            return failf("T10P279Q ttab");
        }
        for (long _i3565 = 0; _i3565 < _T10P279QC_N; _i3565++) {
            b = _T10P279QC[_i3565][0]; v = _T10P279QC[_i3565][1];
            if (((pay[b])) != (v)) {
                return failf("T10P279Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P279Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192354: T10P279R: 256x88B T88-ring STANDARD (sig 0f000000), TM8 b28-31,80-83 by COL off&15 + TR6 b20,21,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x03+2off)&FF b5=0x7a+(off>=127)+(off>=255) */
    if ((113921) <= (n) && (n) <= (114176)) {
        off = (((n) - (113921)));
        if ((paylen) != (88)) {
            return failf("T10P279R paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((122) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10P279R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3566[8];
        _b3566[0] = (uint8_t)((pay[28]));
        _b3566[1] = (uint8_t)((pay[29]));
        _b3566[2] = (uint8_t)((pay[30]));
        _b3566[3] = (uint8_t)((pay[31]));
        _b3566[4] = (uint8_t)((pay[80]));
        _b3566[5] = (uint8_t)((pay[81]));
        _b3566[6] = (uint8_t)((pay[82]));
        _b3566[7] = (uint8_t)((pay[83]));
        hex_of(_b3566, 8, _t5884); }
        strcpy(_t5885, _T10P279RM[c]);
        if (!((strcmp(_t5884, _t5885) == 0))) {
            return failf("T10P279R mtab");
        }
        { uint8_t _b3567[6];
        _b3567[0] = (uint8_t)((pay[20]));
        _b3567[1] = (uint8_t)((pay[21]));
        _b3567[2] = (uint8_t)((pay[76]));
        _b3567[3] = (uint8_t)((pay[77]));
        _b3567[4] = (uint8_t)((pay[78]));
        _b3567[5] = (uint8_t)((pay[79]));
        hex_of(_b3567, 6, _t5886); }
        strcpy(_t5887, _T10P279RQ[r]);
        if (!((strcmp(_t5886, _t5887) == 0))) {
            return failf("T10P279R qtab");
        }
        for (long _i3568 = 0; _i3568 < _T10P279RC_N; _i3568++) {
            b = _T10P279RC[_i3568][0]; v = _T10P279RC[_i3568][1];
            if (((pay[b])) != (v)) {
                return failf("T10P279R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P279R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192373: T10P2800 singleton 84B (PB0, sig 58ae0700 NEW) */
    if ((n) == (114177)) {
        hex_of(pay, paylen, _t5888);
        strcpy(_t5889, _T10P280S0);
        if ((paylen) != (84) || !((strcmp(_t5888, _t5889) == 0))) {
            return failf("T10P2800 const");
        }
        printf("CLOSED T10P2800 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192378: T10P2801 singleton 84B (fat PB1, sig 2557520f NEW) */
    if ((n) == (114178)) {
        hex_of(pay, paylen, _t5890);
        strcpy(_t5891, _T10P280S1);
        if ((paylen) != (84) || !((strcmp(_t5890, _t5891) == 0))) {
            return failf("T10P2801 const");
        }
        printf("CLOSED T10P2801 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192383: T10P280A: 16x84B 100B-PBA PLAIN (sig c09417fb, b0 const c0), m-tab b15,21-23,31,76-79, b5 const (raw lencode) */
    if ((114179) <= (n) && (n) <= (114194)) {
        off = (((n) - (114179)));
        if ((paylen) != (84)) {
            return failf("T10P280A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P280A lencode");
        }
        { uint8_t _b3569[9];
        _b3569[0] = (uint8_t)((pay[15]));
        _b3569[1] = (uint8_t)((pay[21]));
        _b3569[2] = (uint8_t)((pay[22]));
        _b3569[3] = (uint8_t)((pay[23]));
        _b3569[4] = (uint8_t)((pay[31]));
        _b3569[5] = (uint8_t)((pay[76]));
        _b3569[6] = (uint8_t)((pay[77]));
        _b3569[7] = (uint8_t)((pay[78]));
        _b3569[8] = (uint8_t)((pay[79]));
        hex_of(_b3569, 9, _t5892); }
        strcpy(_t5893, _T10P280AM[off]);
        if (!((strcmp(_t5892, _t5893) == 0))) {
            return failf("T10P280A mtab");
        }
        for (long _i3570 = 0; _i3570 < _T10P280AC_N; _i3570++) {
            b = _T10P280AC[_i3570][0]; v = _T10P280AC[_i3570][1];
            if (((pay[b])) != (v)) {
                return failf("T10P280A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P280A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192398: T10P280C: 10x84B C10-1SIG (sig 2557520f x10, head-sig == PB1 sig), m-tab b22,23,30-35,80-83 (M12), b5 const (raw lencode) */
    if ((114195) <= (n) && (n) <= (114204)) {
        off = (((n) - (114195)));
        if ((paylen) != (84)) {
            return failf("T10P280C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P280C lencode");
        }
        { uint8_t _b3571[12];
        _b3571[0] = (uint8_t)((pay[22]));
        _b3571[1] = (uint8_t)((pay[23]));
        _b3571[2] = (uint8_t)((pay[30]));
        _b3571[3] = (uint8_t)((pay[31]));
        _b3571[4] = (uint8_t)((pay[32]));
        _b3571[5] = (uint8_t)((pay[33]));
        _b3571[6] = (uint8_t)((pay[34]));
        _b3571[7] = (uint8_t)((pay[35]));
        _b3571[8] = (uint8_t)((pay[80]));
        _b3571[9] = (uint8_t)((pay[81]));
        _b3571[10] = (uint8_t)((pay[82]));
        _b3571[11] = (uint8_t)((pay[83]));
        hex_of(_b3571, 12, _t5894); }
        strcpy(_t5895, _T10P280CM[off]);
        if (!((strcmp(_t5894, _t5895) == 0))) {
            return failf("T10P280C mtab");
        }
        for (long _i3572 = 0; _i3572 < _T10P280CC_N; _i3572++) {
            b = _T10P280CC[_i3572][0]; v = _T10P280CC[_i3572][1];
            if (((pay[b])) != (v)) {
                return failf("T10P280C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P280C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192414: T10P280Q: 4x16 84B-pay QUAD1s single-sig c09417fb R7 r1==r2==r3 LAST3-PAIRED, m-tab b36-38,76-79 (QM7) + sigr7 b22,23,30-34/tails b80-83 (r1/r2 TRUE 3B ac6799) (raw lencode, b5 const 7c) */
    if ((114205) <= (n) && (n) <= (114268)) {
        off = (((n) - (114205)));
        if ((paylen) != (84)) {
            return failf("T10P280Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P280Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3573[7];
        _b3573[0] = (uint8_t)((pay[36]));
        _b3573[1] = (uint8_t)((pay[37]));
        _b3573[2] = (uint8_t)((pay[38]));
        _b3573[3] = (uint8_t)((pay[76]));
        _b3573[4] = (uint8_t)((pay[77]));
        _b3573[5] = (uint8_t)((pay[78]));
        _b3573[6] = (uint8_t)((pay[79]));
        hex_of(_b3573, 7, _t5896); }
        strcpy(_t5897, _T10P280M[m]);
        if (!((strcmp(_t5896, _t5897) == 0))) {
            return failf("T10P280Q mtab");
        }
        { uint8_t _b3574[7];
        _b3574[0] = (uint8_t)((pay[22]));
        _b3574[1] = (uint8_t)((pay[23]));
        _b3574[2] = (uint8_t)((pay[30]));
        _b3574[3] = (uint8_t)((pay[31]));
        _b3574[4] = (uint8_t)((pay[32]));
        _b3574[5] = (uint8_t)((pay[33]));
        _b3574[6] = (uint8_t)((pay[34]));
        hex_of(_b3574, 7, _t5898); }
        strcpy(_t5899, _T10P280QR[q]);
        if (!((strcmp(_t5898, _t5899) == 0))) {
            return failf("T10P280Q rtab");
        }
        { uint8_t _b3575[4];
        _b3575[0] = (uint8_t)((pay[80]));
        _b3575[1] = (uint8_t)((pay[81]));
        _b3575[2] = (uint8_t)((pay[82]));
        _b3575[3] = (uint8_t)((pay[83]));
        hex_of(_b3575, 4, _t5900); }
        strcpy(_t5901, _T10P280QT[q]);
        if (!((strcmp(_t5900, _t5901) == 0))) {
            return failf("T10P280Q ttab");
        }
        for (long _i3576 = 0; _i3576 < _T10P280QC_N; _i3576++) {
            b = _T10P280QC[_i3576][0]; v = _T10P280QC[_i3576][1];
            if (((pay[b])) != (v)) {
                return failf("T10P280Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P280Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192437: T10P280R: 256x88B T88-ring STANDARD (sig 0e000000), TM9 b30,31,39,46,47,80-83 by COL off&15 + TR7 b40-42,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xbb+2off)&FF b5=0x7c+(off>=35)+(off>=163) */
    if ((114269) <= (n) && (n) <= (114524)) {
        off = (((n) - (114269)));
        if ((paylen) != (88)) {
            return failf("T10P280R paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((124) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10P280R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3577[9];
        _b3577[0] = (uint8_t)((pay[30]));
        _b3577[1] = (uint8_t)((pay[31]));
        _b3577[2] = (uint8_t)((pay[39]));
        _b3577[3] = (uint8_t)((pay[46]));
        _b3577[4] = (uint8_t)((pay[47]));
        _b3577[5] = (uint8_t)((pay[80]));
        _b3577[6] = (uint8_t)((pay[81]));
        _b3577[7] = (uint8_t)((pay[82]));
        _b3577[8] = (uint8_t)((pay[83]));
        hex_of(_b3577, 9, _t5902); }
        strcpy(_t5903, _T10P280RM[c]);
        if (!((strcmp(_t5902, _t5903) == 0))) {
            return failf("T10P280R mtab");
        }
        { uint8_t _b3578[7];
        _b3578[0] = (uint8_t)((pay[40]));
        _b3578[1] = (uint8_t)((pay[41]));
        _b3578[2] = (uint8_t)((pay[42]));
        _b3578[3] = (uint8_t)((pay[76]));
        _b3578[4] = (uint8_t)((pay[77]));
        _b3578[5] = (uint8_t)((pay[78]));
        _b3578[6] = (uint8_t)((pay[79]));
        hex_of(_b3578, 7, _t5904); }
        strcpy(_t5905, _T10P280RQ[r]);
        if (!((strcmp(_t5904, _t5905) == 0))) {
            return failf("T10P280R qtab");
        }
        for (long _i3579 = 0; _i3579 < _T10P280RC_N; _i3579++) {
            b = _T10P280RC[_i3579][0]; v = _T10P280RC[_i3579][1];
            if (((pay[b])) != (v)) {
                return failf("T10P280R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P280R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192456: T10P2810 singleton 84B (PB0, sig 5eae0700 NEW) */
    if ((n) == (114525)) {
        hex_of(pay, paylen, _t5906);
        strcpy(_t5907, _T10P281S0);
        if ((paylen) != (84) || !((strcmp(_t5906, _t5907) == 0))) {
            return failf("T10P2810 const");
        }
        printf("CLOSED T10P2810 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192461: T10P2811 singleton 84B (fat PB1, sig 2557520f ==P280PB1sig) */
    if ((n) == (114526)) {
        hex_of(pay, paylen, _t5908);
        strcpy(_t5909, _T10P281S1);
        if ((paylen) != (84) || !((strcmp(_t5908, _t5909) == 0))) {
            return failf("T10P2811 const");
        }
        printf("CLOSED T10P2811 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192466: T10P281A: 16x84B 100B-PBA PLAIN (sig c09417fb, b0 const c0), m-tab b48,49,76-79, b5 const (raw lencode) */
    if ((114527) <= (n) && (n) <= (114542)) {
        off = (((n) - (114527)));
        if ((paylen) != (84)) {
            return failf("T10P281A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P281A lencode");
        }
        { uint8_t _b3580[6];
        _b3580[0] = (uint8_t)((pay[48]));
        _b3580[1] = (uint8_t)((pay[49]));
        _b3580[2] = (uint8_t)((pay[76]));
        _b3580[3] = (uint8_t)((pay[77]));
        _b3580[4] = (uint8_t)((pay[78]));
        _b3580[5] = (uint8_t)((pay[79]));
        hex_of(_b3580, 6, _t5910); }
        strcpy(_t5911, _T10P281AM[off]);
        if (!((strcmp(_t5910, _t5911) == 0))) {
            return failf("T10P281A mtab");
        }
        for (long _i3581 = 0; _i3581 < _T10P281AC_N; _i3581++) {
            b = _T10P281AC[_i3581][0]; v = _T10P281AC[_i3581][1];
            if (((pay[b])) != (v)) {
                return failf("T10P281A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P281A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192481: T10P281C: 10x84B C10-4SIG 6+1+1+2 (2557520f-x6+2557e20c+2557f20b+2557920c-x2, FIRST 6+1+1+2 map shape), m-tab b2,3,46-51,80-83 (partial sig b2,3 in tab), b5 const (raw lencode) */
    if ((114543) <= (n) && (n) <= (114552)) {
        off = (((n) - (114543)));
        if ((paylen) != (84)) {
            return failf("T10P281C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P281C lencode");
        }
        { uint8_t _b3582[12];
        _b3582[0] = (uint8_t)((pay[2]));
        _b3582[1] = (uint8_t)((pay[3]));
        _b3582[2] = (uint8_t)((pay[46]));
        _b3582[3] = (uint8_t)((pay[47]));
        _b3582[4] = (uint8_t)((pay[48]));
        _b3582[5] = (uint8_t)((pay[49]));
        _b3582[6] = (uint8_t)((pay[50]));
        _b3582[7] = (uint8_t)((pay[51]));
        _b3582[8] = (uint8_t)((pay[80]));
        _b3582[9] = (uint8_t)((pay[81]));
        _b3582[10] = (uint8_t)((pay[82]));
        _b3582[11] = (uint8_t)((pay[83]));
        hex_of(_b3582, 12, _t5912); }
        strcpy(_t5913, _T10P281CM[off]);
        if (!((strcmp(_t5912, _t5913) == 0))) {
            return failf("T10P281C mtab");
        }
        for (long _i3583 = 0; _i3583 < _T10P281CC_N; _i3583++) {
            b = _T10P281CC[_i3583][0]; v = _T10P281CC[_i3583][1];
            if (((pay[b])) != (v)) {
                return failf("T10P281C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P281C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192497: T10P281Q: 4x16 84B-pay QUAD2s row-split 5d7225ce-x16(row0)+5d7225d4-x48(rows1-3), m-tab b6,7,9,10,76-79 (QM8) + b3-led sigr7 b3,46-51 r1==r2==r3 LAST3-PAIRED/tails b80-83 (r2/r3 TRUE 3B ecad0c) (raw lencode, b5 step off>=7) */
    if ((114553) <= (n) && (n) <= (114616)) {
        off = (((n) - (114553)));
        if ((paylen) != (84)) {
            return failf("T10P281Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P281Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3584[8];
        _b3584[0] = (uint8_t)((pay[6]));
        _b3584[1] = (uint8_t)((pay[7]));
        _b3584[2] = (uint8_t)((pay[9]));
        _b3584[3] = (uint8_t)((pay[10]));
        _b3584[4] = (uint8_t)((pay[76]));
        _b3584[5] = (uint8_t)((pay[77]));
        _b3584[6] = (uint8_t)((pay[78]));
        _b3584[7] = (uint8_t)((pay[79]));
        hex_of(_b3584, 8, _t5914); }
        strcpy(_t5915, _T10P281M[m]);
        if (!((strcmp(_t5914, _t5915) == 0))) {
            return failf("T10P281Q mtab");
        }
        { uint8_t _b3585[7];
        _b3585[0] = (uint8_t)((pay[3]));
        _b3585[1] = (uint8_t)((pay[46]));
        _b3585[2] = (uint8_t)((pay[47]));
        _b3585[3] = (uint8_t)((pay[48]));
        _b3585[4] = (uint8_t)((pay[49]));
        _b3585[5] = (uint8_t)((pay[50]));
        _b3585[6] = (uint8_t)((pay[51]));
        hex_of(_b3585, 7, _t5916); }
        strcpy(_t5917, _T10P281QR[q]);
        if (!((strcmp(_t5916, _t5917) == 0))) {
            return failf("T10P281Q rtab");
        }
        { uint8_t _b3586[4];
        _b3586[0] = (uint8_t)((pay[80]));
        _b3586[1] = (uint8_t)((pay[81]));
        _b3586[2] = (uint8_t)((pay[82]));
        _b3586[3] = (uint8_t)((pay[83]));
        hex_of(_b3586, 4, _t5918); }
        strcpy(_t5919, _T10P281QT[q]);
        if (!((strcmp(_t5918, _t5919) == 0))) {
            return failf("T10P281Q ttab");
        }
        for (long _i3587 = 0; _i3587 < _T10P281QC_N; _i3587++) {
            b = _T10P281QC[_i3587][0]; v = _T10P281QC[_i3587][1];
            if (((pay[b])) != (v)) {
                return failf("T10P281Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P281Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192520: T10P281R: 256x88B T88-ring STANDARD (sig 0c000000), TM8 b9-11,20,80-83 by COL off&15 + TR8 b6,7,12,13,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x73+2off)&FF b5=0x7f+(off>=71)+(off>=199) */
    if ((114617) <= (n) && (n) <= (114872)) {
        off = (((n) - (114617)));
        if ((paylen) != (88)) {
            return failf("T10P281R paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((127) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10P281R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3588[8];
        _b3588[0] = (uint8_t)((pay[9]));
        _b3588[1] = (uint8_t)((pay[10]));
        _b3588[2] = (uint8_t)((pay[11]));
        _b3588[3] = (uint8_t)((pay[20]));
        _b3588[4] = (uint8_t)((pay[80]));
        _b3588[5] = (uint8_t)((pay[81]));
        _b3588[6] = (uint8_t)((pay[82]));
        _b3588[7] = (uint8_t)((pay[83]));
        hex_of(_b3588, 8, _t5920); }
        strcpy(_t5921, _T10P281RM[c]);
        if (!((strcmp(_t5920, _t5921) == 0))) {
            return failf("T10P281R mtab");
        }
        { uint8_t _b3589[8];
        _b3589[0] = (uint8_t)((pay[6]));
        _b3589[1] = (uint8_t)((pay[7]));
        _b3589[2] = (uint8_t)((pay[12]));
        _b3589[3] = (uint8_t)((pay[13]));
        _b3589[4] = (uint8_t)((pay[76]));
        _b3589[5] = (uint8_t)((pay[77]));
        _b3589[6] = (uint8_t)((pay[78]));
        _b3589[7] = (uint8_t)((pay[79]));
        hex_of(_b3589, 8, _t5922); }
        strcpy(_t5923, _T10P281RQ[r]);
        if (!((strcmp(_t5922, _t5923) == 0))) {
            return failf("T10P281R qtab");
        }
        for (long _i3590 = 0; _i3590 < _T10P281RC_N; _i3590++) {
            b = _T10P281RC[_i3590][0]; v = _T10P281RC[_i3590][1];
            if (((pay[b])) != (v)) {
                return failf("T10P281R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P281R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192539: T10P2820 singleton 84B (PB0, sig 9ef00700 NEW) */
    if ((n) == (114873)) {
        hex_of(pay, paylen, _t5924);
        strcpy(_t5925, _T10P282S0);
        if ((paylen) != (84) || !((strcmp(_t5924, _t5925) == 0))) {
            return failf("T10P2820 const");
        }
        printf("CLOSED T10P2820 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192544: T10P2821 singleton 84B (fat PB1, sig cb3de10f NEW) */
    if ((n) == (114874)) {
        hex_of(pay, paylen, _t5926);
        strcpy(_t5927, _T10P282S1);
        if ((paylen) != (84) || !((strcmp(_t5926, _t5927) == 0))) {
            return failf("T10P2821 const");
        }
        printf("CLOSED T10P2821 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192549: T10P282A: 16x84B 100B-PBA PLAIN (sig e0857ffe, b0 const e0), m-tab b12-14,19,76-79, b5 const (raw lencode) */
    if ((114875) <= (n) && (n) <= (114890)) {
        off = (((n) - (114875)));
        if ((paylen) != (84)) {
            return failf("T10P282A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P282A lencode");
        }
        { uint8_t _b3591[8];
        _b3591[0] = (uint8_t)((pay[12]));
        _b3591[1] = (uint8_t)((pay[13]));
        _b3591[2] = (uint8_t)((pay[14]));
        _b3591[3] = (uint8_t)((pay[19]));
        _b3591[4] = (uint8_t)((pay[76]));
        _b3591[5] = (uint8_t)((pay[77]));
        _b3591[6] = (uint8_t)((pay[78]));
        _b3591[7] = (uint8_t)((pay[79]));
        hex_of(_b3591, 8, _t5928); }
        strcpy(_t5929, _T10P282AM[off]);
        if (!((strcmp(_t5928, _t5929) == 0))) {
            return failf("T10P282A mtab");
        }
        for (long _i3592 = 0; _i3592 < _T10P282AC_N; _i3592++) {
            b = _T10P282AC[_i3592][0]; v = _T10P282AC[_i3592][1];
            if (((pay[b])) != (v)) {
                return failf("T10P282A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P282A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192564: T10P282C: 10x84B C10-4SIG 6+1+1+2 (3582e40f-x6+4dffe70f+8d59ea0f+ad85e10f-x2), m-tab b0-2,11,18-22,80-83 (full sig b0-2 in tab), b5 const (raw lencode) */
    if ((114891) <= (n) && (n) <= (114900)) {
        off = (((n) - (114891)));
        if ((paylen) != (84)) {
            return failf("T10P282C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P282C lencode");
        }
        { uint8_t _b3593[13];
        _b3593[0] = (uint8_t)((pay[0]));
        _b3593[1] = (uint8_t)((pay[1]));
        _b3593[2] = (uint8_t)((pay[2]));
        _b3593[3] = (uint8_t)((pay[11]));
        _b3593[4] = (uint8_t)((pay[18]));
        _b3593[5] = (uint8_t)((pay[19]));
        _b3593[6] = (uint8_t)((pay[20]));
        _b3593[7] = (uint8_t)((pay[21]));
        _b3593[8] = (uint8_t)((pay[22]));
        _b3593[9] = (uint8_t)((pay[80]));
        _b3593[10] = (uint8_t)((pay[81]));
        _b3593[11] = (uint8_t)((pay[82]));
        _b3593[12] = (uint8_t)((pay[83]));
        hex_of(_b3593, 13, _t5930); }
        strcpy(_t5931, _T10P282CM[off]);
        if (!((strcmp(_t5930, _t5931) == 0))) {
            return failf("T10P282C mtab");
        }
        for (long _i3594 = 0; _i3594 < _T10P282CC_N; _i3594++) {
            b = _T10P282CC[_i3594][0]; v = _T10P282CC[_i3594][1];
            if (((pay[b])) != (v)) {
                return failf("T10P282C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P282C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192580: T10P282Q: 4x16 84B-pay QUAD1s single-sig c09b7fe2 R7 r1==r2==r3 LAST3-PAIRED, m-tab b24-26,76-79 (QM7) + sigr7 b12-14,18,19,21,22 (b20 const 93)/tails b80-83 (r1/r2 share 2B fa40) (raw lencode, b5 step off>=43) */
    if ((114901) <= (n) && (n) <= (114964)) {
        off = (((n) - (114901)));
        if ((paylen) != (84)) {
            return failf("T10P282Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P282Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3595[7];
        _b3595[0] = (uint8_t)((pay[24]));
        _b3595[1] = (uint8_t)((pay[25]));
        _b3595[2] = (uint8_t)((pay[26]));
        _b3595[3] = (uint8_t)((pay[76]));
        _b3595[4] = (uint8_t)((pay[77]));
        _b3595[5] = (uint8_t)((pay[78]));
        _b3595[6] = (uint8_t)((pay[79]));
        hex_of(_b3595, 7, _t5932); }
        strcpy(_t5933, _T10P282M[m]);
        if (!((strcmp(_t5932, _t5933) == 0))) {
            return failf("T10P282Q mtab");
        }
        { uint8_t _b3596[7];
        _b3596[0] = (uint8_t)((pay[12]));
        _b3596[1] = (uint8_t)((pay[13]));
        _b3596[2] = (uint8_t)((pay[14]));
        _b3596[3] = (uint8_t)((pay[18]));
        _b3596[4] = (uint8_t)((pay[19]));
        _b3596[5] = (uint8_t)((pay[21]));
        _b3596[6] = (uint8_t)((pay[22]));
        hex_of(_b3596, 7, _t5934); }
        strcpy(_t5935, _T10P282QR[q]);
        if (!((strcmp(_t5934, _t5935) == 0))) {
            return failf("T10P282Q rtab");
        }
        { uint8_t _b3597[4];
        _b3597[0] = (uint8_t)((pay[80]));
        _b3597[1] = (uint8_t)((pay[81]));
        _b3597[2] = (uint8_t)((pay[82]));
        _b3597[3] = (uint8_t)((pay[83]));
        hex_of(_b3597, 4, _t5936); }
        strcpy(_t5937, _T10P282QT[q]);
        if (!((strcmp(_t5936, _t5937) == 0))) {
            return failf("T10P282Q ttab");
        }
        for (long _i3598 = 0; _i3598 < _T10P282QC_N; _i3598++) {
            b = _T10P282QC[_i3598][0]; v = _T10P282QC[_i3598][1];
            if (((pay[b])) != (v)) {
                return failf("T10P282Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P282Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192603: T10P282R: 256x88B T88-ring STANDARD (sig 0f000000), TM9 b18,19,27,34,35,80-83 by COL off&15 + TR7 b28-30,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x2b+2off)&FF b5=0x82+(off>=107)+(off>=235) */
    if ((114965) <= (n) && (n) <= (115220)) {
        off = (((n) - (114965)));
        if ((paylen) != (88)) {
            return failf("T10P282R paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((130) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10P282R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3599[9];
        _b3599[0] = (uint8_t)((pay[18]));
        _b3599[1] = (uint8_t)((pay[19]));
        _b3599[2] = (uint8_t)((pay[27]));
        _b3599[3] = (uint8_t)((pay[34]));
        _b3599[4] = (uint8_t)((pay[35]));
        _b3599[5] = (uint8_t)((pay[80]));
        _b3599[6] = (uint8_t)((pay[81]));
        _b3599[7] = (uint8_t)((pay[82]));
        _b3599[8] = (uint8_t)((pay[83]));
        hex_of(_b3599, 9, _t5938); }
        strcpy(_t5939, _T10P282RM[c]);
        if (!((strcmp(_t5938, _t5939) == 0))) {
            return failf("T10P282R mtab");
        }
        { uint8_t _b3600[7];
        _b3600[0] = (uint8_t)((pay[28]));
        _b3600[1] = (uint8_t)((pay[29]));
        _b3600[2] = (uint8_t)((pay[30]));
        _b3600[3] = (uint8_t)((pay[76]));
        _b3600[4] = (uint8_t)((pay[77]));
        _b3600[5] = (uint8_t)((pay[78]));
        _b3600[6] = (uint8_t)((pay[79]));
        hex_of(_b3600, 7, _t5940); }
        strcpy(_t5941, _T10P282RQ[r]);
        if (!((strcmp(_t5940, _t5941) == 0))) {
            return failf("T10P282R qtab");
        }
        for (long _i3601 = 0; _i3601 < _T10P282RC_N; _i3601++) {
            b = _T10P282RC[_i3601][0]; v = _T10P282RC[_i3601][1];
            if (((pay[b])) != (v)) {
                return failf("T10P282R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P282R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192622: T10P2830 singleton 84B (PB0, sig 9ef00700 ==P282PB0sig) */
    if ((n) == (115221)) {
        hex_of(pay, paylen, _t5942);
        strcpy(_t5943, _T10P283S0);
        if ((paylen) != (84) || !((strcmp(_t5942, _t5943) == 0))) {
            return failf("T10P2830 const");
        }
        printf("CLOSED T10P2830 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192627: T10P2831 singleton 84B (fat PB1, sig 4513e30f NEW) */
    if ((n) == (115222)) {
        hex_of(pay, paylen, _t5944);
        strcpy(_t5945, _T10P283S1);
        if ((paylen) != (84) || !((strcmp(_t5944, _t5945) == 0))) {
            return failf("T10P2831 const");
        }
        printf("CLOSED T10P2831 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192632: T10P283A: 16x84B 100B-PBA PLAIN (sig c09b7fe2, b0 const c0), m-tab b36-38,76-79, b5 const (raw lencode) */
    if ((115223) <= (n) && (n) <= (115238)) {
        off = (((n) - (115223)));
        if ((paylen) != (84)) {
            return failf("T10P283A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P283A lencode");
        }
        { uint8_t _b3602[7];
        _b3602[0] = (uint8_t)((pay[36]));
        _b3602[1] = (uint8_t)((pay[37]));
        _b3602[2] = (uint8_t)((pay[38]));
        _b3602[3] = (uint8_t)((pay[76]));
        _b3602[4] = (uint8_t)((pay[77]));
        _b3602[5] = (uint8_t)((pay[78]));
        _b3602[6] = (uint8_t)((pay[79]));
        hex_of(_b3602, 7, _t5946); }
        strcpy(_t5947, _T10P283AM[off]);
        if (!((strcmp(_t5946, _t5947) == 0))) {
            return failf("T10P283A mtab");
        }
        for (long _i3603 = 0; _i3603 < _T10P283AC_N; _i3603++) {
            b = _T10P283AC[_i3603][0]; v = _T10P283AC[_i3603][1];
            if (((pay[b])) != (v)) {
                return failf("T10P283A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P283A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192647: T10P283C: 10x84B C10-2SIG 6+4 (4513e30f-x6+4513f307-x4), m-tab b2,3,34-43,80-83 (partial sig b2,3 in tab), b5 const (raw lencode) */
    if ((115239) <= (n) && (n) <= (115248)) {
        off = (((n) - (115239)));
        if ((paylen) != (84)) {
            return failf("T10P283C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P283C lencode");
        }
        { uint8_t _b3604[16];
        _b3604[0] = (uint8_t)((pay[2]));
        _b3604[1] = (uint8_t)((pay[3]));
        _b3604[2] = (uint8_t)((pay[34]));
        _b3604[3] = (uint8_t)((pay[35]));
        _b3604[4] = (uint8_t)((pay[36]));
        _b3604[5] = (uint8_t)((pay[37]));
        _b3604[6] = (uint8_t)((pay[38]));
        _b3604[7] = (uint8_t)((pay[39]));
        _b3604[8] = (uint8_t)((pay[40]));
        _b3604[9] = (uint8_t)((pay[41]));
        _b3604[10] = (uint8_t)((pay[42]));
        _b3604[11] = (uint8_t)((pay[43]));
        _b3604[12] = (uint8_t)((pay[80]));
        _b3604[13] = (uint8_t)((pay[81]));
        _b3604[14] = (uint8_t)((pay[82]));
        _b3604[15] = (uint8_t)((pay[83]));
        hex_of(_b3604, 16, _t5948); }
        strcpy(_t5949, _T10P283CM[off]);
        if (!((strcmp(_t5948, _t5949) == 0))) {
            return failf("T10P283C mtab");
        }
        for (long _i3605 = 0; _i3605 < _T10P283CC_N; _i3605++) {
            b = _T10P283CC[_i3605][0]; v = _T10P283CC[_i3605][1];
            if (((pay[b])) != (v)) {
                return failf("T10P283C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P283C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192664: T10P283Q: 4x16 84B-pay QUAD1s single-sig c09b7f62 R6 r1==r2==r3 LAST3-PAIRED, m-tab b34,43,76-79 (QM6) + b42 NIBSPLIT hi-coltab/lo-rowtab (FIRST-in-quad; XOR X=[00,0c,0c,0c] + ADD A=[0,4,4,4] also fit, 3-way tie) + sigr6 b36-41/tails b80-83 (r123 TRUE 3B 7d1825) (raw lencode, b5 const 84) */
    if ((115249) <= (n) && (n) <= (115312)) {
        off = (((n) - (115249)));
        if ((paylen) != (84)) {
            return failf("T10P283Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P283Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3606[6];
        _b3606[0] = (uint8_t)((pay[34]));
        _b3606[1] = (uint8_t)((pay[43]));
        _b3606[2] = (uint8_t)((pay[76]));
        _b3606[3] = (uint8_t)((pay[77]));
        _b3606[4] = (uint8_t)((pay[78]));
        _b3606[5] = (uint8_t)((pay[79]));
        hex_of(_b3606, 6, _t5950); }
        strcpy(_t5951, _T10P283M[m]);
        if (!((strcmp(_t5950, _t5951) == 0))) {
            return failf("T10P283Q mtab");
        }
        snprintf(_t5952, sizeof _t5952, "%lx", (long)((((pay[42])) >> (4))));
        strcpy(_t5953, _T10P283H42[m]);
        if (!((strcmp(_t5952, _t5953) == 0))) {
            return failf("T10P283Q b42hi");
        }
        snprintf(_t5954, sizeof _t5954, "%lx", (long)((((pay[42])) & (15))));
        strcpy(_t5955, _T10P283L42[q]);
        if (!((strcmp(_t5954, _t5955) == 0))) {
            return failf("T10P283Q b42lo");
        }
        { uint8_t _b3607[6];
        _b3607[0] = (uint8_t)((pay[36]));
        _b3607[1] = (uint8_t)((pay[37]));
        _b3607[2] = (uint8_t)((pay[38]));
        _b3607[3] = (uint8_t)((pay[39]));
        _b3607[4] = (uint8_t)((pay[40]));
        _b3607[5] = (uint8_t)((pay[41]));
        hex_of(_b3607, 6, _t5956); }
        strcpy(_t5957, _T10P283QR[q]);
        if (!((strcmp(_t5956, _t5957) == 0))) {
            return failf("T10P283Q rtab");
        }
        { uint8_t _b3608[4];
        _b3608[0] = (uint8_t)((pay[80]));
        _b3608[1] = (uint8_t)((pay[81]));
        _b3608[2] = (uint8_t)((pay[82]));
        _b3608[3] = (uint8_t)((pay[83]));
        hex_of(_b3608, 4, _t5958); }
        strcpy(_t5959, _T10P283QT[q]);
        if (!((strcmp(_t5958, _t5959) == 0))) {
            return failf("T10P283Q ttab");
        }
        for (long _i3609 = 0; _i3609 < _T10P283QC_N; _i3609++) {
            b = _T10P283QC[_i3609][0]; v = _T10P283QC[_i3609][1];
            if (((pay[b])) != (v)) {
                return failf("T10P283Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P283Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192691: T10P283R: 256x88B T88-ring STANDARD (sig 07000000), TM6 b52,53,80-83 by COL off&15 + TR7 b38,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xe3+2off)&FF b5=0x84+(off>=15)+(off>=143) */
    if ((115313) <= (n) && (n) <= (115568)) {
        off = (((n) - (115313)));
        if ((paylen) != (88)) {
            return failf("T10P283R paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((132) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10P283R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3610[6];
        _b3610[0] = (uint8_t)((pay[52]));
        _b3610[1] = (uint8_t)((pay[53]));
        _b3610[2] = (uint8_t)((pay[80]));
        _b3610[3] = (uint8_t)((pay[81]));
        _b3610[4] = (uint8_t)((pay[82]));
        _b3610[5] = (uint8_t)((pay[83]));
        hex_of(_b3610, 6, _t5960); }
        strcpy(_t5961, _T10P283RM[c]);
        if (!((strcmp(_t5960, _t5961) == 0))) {
            return failf("T10P283R mtab");
        }
        { uint8_t _b3611[7];
        _b3611[0] = (uint8_t)((pay[38]));
        _b3611[1] = (uint8_t)((pay[46]));
        _b3611[2] = (uint8_t)((pay[47]));
        _b3611[3] = (uint8_t)((pay[76]));
        _b3611[4] = (uint8_t)((pay[77]));
        _b3611[5] = (uint8_t)((pay[78]));
        _b3611[6] = (uint8_t)((pay[79]));
        hex_of(_b3611, 7, _t5962); }
        strcpy(_t5963, _T10P283RQ[r]);
        if (!((strcmp(_t5962, _t5963) == 0))) {
            return failf("T10P283R qtab");
        }
        for (long _i3612 = 0; _i3612 < _T10P283RC_N; _i3612++) {
            b = _T10P283RC[_i3612][0]; v = _T10P283RC[_i3612][1];
            if (((pay[b])) != (v)) {
                return failf("T10P283R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P283R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192710: T10P2840 singleton 84B (PB0, sig 99f00700 NEW) */
    if ((n) == (115569)) {
        hex_of(pay, paylen, _t5964);
        strcpy(_t5965, _T10P284S0);
        if ((paylen) != (84) || !((strcmp(_t5964, _t5965) == 0))) {
            return failf("T10P2840 const");
        }
        printf("CLOSED T10P2840 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192715: T10P2841 singleton 84B (fat PB1, sig 4513630f NEW) */
    if ((n) == (115570)) {
        hex_of(pay, paylen, _t5966);
        strcpy(_t5967, _T10P284S1);
        if ((paylen) != (84) || !((strcmp(_t5966, _t5967) == 0))) {
            return failf("T10P2841 const");
        }
        printf("CLOSED T10P2841 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192720: T10P284A: 16x84B 100B-PBA STEP (sig 5d3431f6, b0 const 5d), m-tab b6-10,76-79, raw lencode b4/b5 (b5 0x86+(o>=13) step o12->13) */
    if ((115571) <= (n) && (n) <= (115586)) {
        off = (((n) - (115571)));
        if ((paylen) != (84)) {
            return failf("T10P284A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P284A lencode");
        }
        { uint8_t _b3613[9];
        _b3613[0] = (uint8_t)((pay[6]));
        _b3613[1] = (uint8_t)((pay[7]));
        _b3613[2] = (uint8_t)((pay[8]));
        _b3613[3] = (uint8_t)((pay[9]));
        _b3613[4] = (uint8_t)((pay[10]));
        _b3613[5] = (uint8_t)((pay[76]));
        _b3613[6] = (uint8_t)((pay[77]));
        _b3613[7] = (uint8_t)((pay[78]));
        _b3613[8] = (uint8_t)((pay[79]));
        hex_of(_b3613, 9, _t5968); }
        strcpy(_t5969, _T10P284AM[off]);
        if (!((strcmp(_t5968, _t5969) == 0))) {
            return failf("T10P284A mtab");
        }
        for (long _i3614 = 0; _i3614 < _T10P284AC_N; _i3614++) {
            b = _T10P284AC[_i3614][0]; v = _T10P284AC[_i3614][1];
            if (((pay[b])) != (v)) {
                return failf("T10P284A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P284A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192735: T10P284C: 10x84B C10-1SIG (c432f015 x10), m-tab b6-8,48-51,80-83, b5 const (raw lencode) */
    if ((115587) <= (n) && (n) <= (115596)) {
        off = (((n) - (115587)));
        if ((paylen) != (84)) {
            return failf("T10P284C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P284C lencode");
        }
        { uint8_t _b3615[11];
        _b3615[0] = (uint8_t)((pay[6]));
        _b3615[1] = (uint8_t)((pay[7]));
        _b3615[2] = (uint8_t)((pay[8]));
        _b3615[3] = (uint8_t)((pay[48]));
        _b3615[4] = (uint8_t)((pay[49]));
        _b3615[5] = (uint8_t)((pay[50]));
        _b3615[6] = (uint8_t)((pay[51]));
        _b3615[7] = (uint8_t)((pay[80]));
        _b3615[8] = (uint8_t)((pay[81]));
        _b3615[9] = (uint8_t)((pay[82]));
        _b3615[10] = (uint8_t)((pay[83]));
        hex_of(_b3615, 11, _t5970); }
        strcpy(_t5971, _T10P284CM[off]);
        if (!((strcmp(_t5970, _t5971) == 0))) {
            return failf("T10P284C mtab");
        }
        for (long _i3616 = 0; _i3616 < _T10P284CC_N; _i3616++) {
            b = _T10P284CC[_i3616][0]; v = _T10P284CC[_i3616][1];
            if (((pay[b])) != (v)) {
                return failf("T10P284C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P284C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192751: T10P284Q: 4x16 88B-pay QUAD88-4R single-sig 01000000 R10 4/4 UNPAIRED, m-tab b13-15,80-83 (QM7) + sigr10 b6,7,52-55,84-87 (tails b84-87 4 distinct: r0 lcs=0, r123 share 1B, r2r3 share 2B) (raw lencode, b5 const 87) */
    if ((115597) <= (n) && (n) <= (115660)) {
        off = (((n) - (115597)));
        if ((paylen) != (88)) {
            return failf("T10P284Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P284Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3617[7];
        _b3617[0] = (uint8_t)((pay[13]));
        _b3617[1] = (uint8_t)((pay[14]));
        _b3617[2] = (uint8_t)((pay[15]));
        _b3617[3] = (uint8_t)((pay[80]));
        _b3617[4] = (uint8_t)((pay[81]));
        _b3617[5] = (uint8_t)((pay[82]));
        _b3617[6] = (uint8_t)((pay[83]));
        hex_of(_b3617, 7, _t5972); }
        strcpy(_t5973, _T10P284M[m]);
        if (!((strcmp(_t5972, _t5973) == 0))) {
            return failf("T10P284Q mtab");
        }
        { uint8_t _b3618[10];
        _b3618[0] = (uint8_t)((pay[6]));
        _b3618[1] = (uint8_t)((pay[7]));
        _b3618[2] = (uint8_t)((pay[52]));
        _b3618[3] = (uint8_t)((pay[53]));
        _b3618[4] = (uint8_t)((pay[54]));
        _b3618[5] = (uint8_t)((pay[55]));
        _b3618[6] = (uint8_t)((pay[84]));
        _b3618[7] = (uint8_t)((pay[85]));
        _b3618[8] = (uint8_t)((pay[86]));
        _b3618[9] = (uint8_t)((pay[87]));
        hex_of(_b3618, 10, _t5974); }
        strcpy(_t5975, _T10P284QR[q]);
        if (!((strcmp(_t5974, _t5975) == 0))) {
            return failf("T10P284Q rtab");
        }
        for (long _i3619 = 0; _i3619 < _T10P284QC_N; _i3619++) {
            b = _T10P284QC[_i3619][0]; v = _T10P284QC[_i3619][1];
            if (((pay[b])) != (v)) {
                return failf("T10P284Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P284Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192772: T10P284R: 256x88B T88-ring STANDARD (sig 14000000), TM8 b8,9,10,19,80-83 by COL off&15 + TR7 b13,14,15,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x9b+2off)&FF b5=0x87+(off>=51)+(off>=179) */
    if ((115661) <= (n) && (n) <= (115916)) {
        off = (((n) - (115661)));
        if ((paylen) != (88)) {
            return failf("T10P284R paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((135) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10P284R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3620[8];
        _b3620[0] = (uint8_t)((pay[8]));
        _b3620[1] = (uint8_t)((pay[9]));
        _b3620[2] = (uint8_t)((pay[10]));
        _b3620[3] = (uint8_t)((pay[19]));
        _b3620[4] = (uint8_t)((pay[80]));
        _b3620[5] = (uint8_t)((pay[81]));
        _b3620[6] = (uint8_t)((pay[82]));
        _b3620[7] = (uint8_t)((pay[83]));
        hex_of(_b3620, 8, _t5976); }
        strcpy(_t5977, _T10P284RM[c]);
        if (!((strcmp(_t5976, _t5977) == 0))) {
            return failf("T10P284R mtab");
        }
        { uint8_t _b3621[7];
        _b3621[0] = (uint8_t)((pay[13]));
        _b3621[1] = (uint8_t)((pay[14]));
        _b3621[2] = (uint8_t)((pay[15]));
        _b3621[3] = (uint8_t)((pay[76]));
        _b3621[4] = (uint8_t)((pay[77]));
        _b3621[5] = (uint8_t)((pay[78]));
        _b3621[6] = (uint8_t)((pay[79]));
        hex_of(_b3621, 7, _t5978); }
        strcpy(_t5979, _T10P284RQ[r]);
        if (!((strcmp(_t5978, _t5979) == 0))) {
            return failf("T10P284R qtab");
        }
        for (long _i3622 = 0; _i3622 < _T10P284RC_N; _i3622++) {
            b = _T10P284RC[_i3622][0]; v = _T10P284RC[_i3622][1];
            if (((pay[b])) != (v)) {
                return failf("T10P284R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P284R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192791: T10P2850 singleton 84B (PB0, sig 19f80a00 NEW) */
    if ((n) == (115917)) {
        hex_of(pay, paylen, _t5980);
        strcpy(_t5981, _T10P285S0);
        if ((paylen) != (84) || !((strcmp(_t5980, _t5981) == 0))) {
            return failf("T10P2850 const");
        }
        printf("CLOSED T10P2850 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192796: T10P2851 singleton 84B (fat PB1, sig ddbef415 NEW) */
    if ((n) == (115918)) {
        hex_of(pay, paylen, _t5982);
        strcpy(_t5983, _T10P285S1);
        if ((paylen) != (84) || !((strcmp(_t5982, _t5983) == 0))) {
            return failf("T10P2851 const");
        }
        printf("CLOSED T10P2851 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192801: T10P285A: 16x88B 104B-PBA88 PLAIN (sig 01000000, b0 const 01), m-tab b28-32,80-83, b5 const (raw lencode) */
    if ((115919) <= (n) && (n) <= (115934)) {
        off = (((n) - (115919)));
        if ((paylen) != (88)) {
            return failf("T10P285A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P285A lencode");
        }
        { uint8_t _b3623[9];
        _b3623[0] = (uint8_t)((pay[28]));
        _b3623[1] = (uint8_t)((pay[29]));
        _b3623[2] = (uint8_t)((pay[30]));
        _b3623[3] = (uint8_t)((pay[31]));
        _b3623[4] = (uint8_t)((pay[32]));
        _b3623[5] = (uint8_t)((pay[80]));
        _b3623[6] = (uint8_t)((pay[81]));
        _b3623[7] = (uint8_t)((pay[82]));
        _b3623[8] = (uint8_t)((pay[83]));
        hex_of(_b3623, 9, _t5984); }
        strcpy(_t5985, _T10P285AM[off]);
        if (!((strcmp(_t5984, _t5985) == 0))) {
            return failf("T10P285A mtab");
        }
        for (long _i3624 = 0; _i3624 < _T10P285AC_N; _i3624++) {
            b = _T10P285AC[_i3624][0]; v = _T10P285AC[_i3624][1];
            if (((pay[b])) != (v)) {
                return failf("T10P285A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P285A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192816: T10P285C: 10x84B C10-1SIG (cd23fd15 x10), m-tab b24-31,80-83, b5 const (raw lencode) */
    if ((115935) <= (n) && (n) <= (115944)) {
        off = (((n) - (115935)));
        if ((paylen) != (84)) {
            return failf("T10P285C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P285C lencode");
        }
        { uint8_t _b3625[12];
        _b3625[0] = (uint8_t)((pay[24]));
        _b3625[1] = (uint8_t)((pay[25]));
        _b3625[2] = (uint8_t)((pay[26]));
        _b3625[3] = (uint8_t)((pay[27]));
        _b3625[4] = (uint8_t)((pay[28]));
        _b3625[5] = (uint8_t)((pay[29]));
        _b3625[6] = (uint8_t)((pay[30]));
        _b3625[7] = (uint8_t)((pay[31]));
        _b3625[8] = (uint8_t)((pay[80]));
        _b3625[9] = (uint8_t)((pay[81]));
        _b3625[10] = (uint8_t)((pay[82]));
        _b3625[11] = (uint8_t)((pay[83]));
        hex_of(_b3625, 12, _t5986); }
        strcpy(_t5987, _T10P285CM[off]);
        if (!((strcmp(_t5986, _t5987) == 0))) {
            return failf("T10P285C mtab");
        }
        for (long _i3626 = 0; _i3626 < _T10P285CC_N; _i3626++) {
            b = _T10P285CC[_i3626][0]; v = _T10P285CC[_i3626][1];
            if (((pay[b])) != (v)) {
                return failf("T10P285C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P285C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192832: T10P285Q: 4x16 88B-pay QUAD88-4R single-sig 01000000 R11 4/4 UNPAIRED, m-tab b25-27,35,80-83 (QM8) + sigr11 b28-34,84-87 (tails b84-87 4 distinct: r0 lcs=0, r123 share 1B 5f) (raw lencode, b5 0x89+(o>=23) step o22->23) */
    if ((115945) <= (n) && (n) <= (116008)) {
        off = (((n) - (115945)));
        if ((paylen) != (88)) {
            return failf("T10P285Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P285Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3627[8];
        _b3627[0] = (uint8_t)((pay[25]));
        _b3627[1] = (uint8_t)((pay[26]));
        _b3627[2] = (uint8_t)((pay[27]));
        _b3627[3] = (uint8_t)((pay[35]));
        _b3627[4] = (uint8_t)((pay[80]));
        _b3627[5] = (uint8_t)((pay[81]));
        _b3627[6] = (uint8_t)((pay[82]));
        _b3627[7] = (uint8_t)((pay[83]));
        hex_of(_b3627, 8, _t5988); }
        strcpy(_t5989, _T10P285M[m]);
        if (!((strcmp(_t5988, _t5989) == 0))) {
            return failf("T10P285Q mtab");
        }
        { uint8_t _b3628[11];
        _b3628[0] = (uint8_t)((pay[28]));
        _b3628[1] = (uint8_t)((pay[29]));
        _b3628[2] = (uint8_t)((pay[30]));
        _b3628[3] = (uint8_t)((pay[31]));
        _b3628[4] = (uint8_t)((pay[32]));
        _b3628[5] = (uint8_t)((pay[33]));
        _b3628[6] = (uint8_t)((pay[34]));
        _b3628[7] = (uint8_t)((pay[84]));
        _b3628[8] = (uint8_t)((pay[85]));
        _b3628[9] = (uint8_t)((pay[86]));
        _b3628[10] = (uint8_t)((pay[87]));
        hex_of(_b3628, 11, _t5990); }
        strcpy(_t5991, _T10P285QR[q]);
        if (!((strcmp(_t5990, _t5991) == 0))) {
            return failf("T10P285Q rtab");
        }
        for (long _i3629 = 0; _i3629 < _T10P285QC_N; _i3629++) {
            b = _T10P285QC[_i3629][0]; v = _T10P285QC[_i3629][1];
            if (((pay[b])) != (v)) {
                return failf("T10P285Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P285Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192853: T10P285R: 256x88B T88-ring SWAPPED-tails (sig 16000000), TM7 b40,41,42,76-79 by COL off&15 (M carries b76-79 col) + TR7 b29,34,35,80-83 by ROW off>>4 (R carries b80-83 row, UNPAIRED), b84-87 const, b4=(0x53+2off)&FF b5=0x8a+(off>=87)+(off>=215) */
    if ((116009) <= (n) && (n) <= (116264)) {
        off = (((n) - (116009)));
        if ((paylen) != (88)) {
            return failf("T10P285R paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((138) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10P285R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3630[7];
        _b3630[0] = (uint8_t)((pay[40]));
        _b3630[1] = (uint8_t)((pay[41]));
        _b3630[2] = (uint8_t)((pay[42]));
        _b3630[3] = (uint8_t)((pay[76]));
        _b3630[4] = (uint8_t)((pay[77]));
        _b3630[5] = (uint8_t)((pay[78]));
        _b3630[6] = (uint8_t)((pay[79]));
        hex_of(_b3630, 7, _t5992); }
        strcpy(_t5993, _T10P285RM[c]);
        if (!((strcmp(_t5992, _t5993) == 0))) {
            return failf("T10P285R mtab");
        }
        { uint8_t _b3631[7];
        _b3631[0] = (uint8_t)((pay[29]));
        _b3631[1] = (uint8_t)((pay[34]));
        _b3631[2] = (uint8_t)((pay[35]));
        _b3631[3] = (uint8_t)((pay[80]));
        _b3631[4] = (uint8_t)((pay[81]));
        _b3631[5] = (uint8_t)((pay[82]));
        _b3631[6] = (uint8_t)((pay[83]));
        hex_of(_b3631, 7, _t5994); }
        strcpy(_t5995, _T10P285RQ[r]);
        if (!((strcmp(_t5994, _t5995) == 0))) {
            return failf("T10P285R qtab");
        }
        for (long _i3632 = 0; _i3632 < _T10P285RC_N; _i3632++) {
            b = _T10P285RC[_i3632][0]; v = _T10P285RC[_i3632][1];
            if (((pay[b])) != (v)) {
                return failf("T10P285R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P285R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192872: T10P2860 singleton 84B (PB0, sig 1df80a00 NEW) */
    if ((n) == (116265)) {
        hex_of(pay, paylen, _t5996);
        strcpy(_t5997, _T10P286S0);
        if ((paylen) != (84) || !((strcmp(_t5996, _t5997) == 0))) {
            return failf("T10P2860 const");
        }
        printf("CLOSED T10P2860 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192877: T10P2861 singleton 84B (fat PB1, sig cd23fd15 ==P285C10sig, 57/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (116266)) {
        hex_of(pay, paylen, _t5998);
        strcpy(_t5999, _T10P286S1);
        if ((paylen) != (84) || !((strcmp(_t5998, _t5999) == 0))) {
            return failf("T10P2861 const");
        }
        printf("CLOSED T10P2861 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192882: T10P286A: 16x88B 104B-PBA88 PLAIN (sig 01000000, b0 const 01), m-tab b38,46,47,80-83, b5 const (raw lencode) */
    if ((116267) <= (n) && (n) <= (116282)) {
        off = (((n) - (116267)));
        if ((paylen) != (88)) {
            return failf("T10P286A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P286A lencode");
        }
        { uint8_t _b3633[7];
        _b3633[0] = (uint8_t)((pay[38]));
        _b3633[1] = (uint8_t)((pay[46]));
        _b3633[2] = (uint8_t)((pay[47]));
        _b3633[3] = (uint8_t)((pay[80]));
        _b3633[4] = (uint8_t)((pay[81]));
        _b3633[5] = (uint8_t)((pay[82]));
        _b3633[6] = (uint8_t)((pay[83]));
        hex_of(_b3633, 7, _t6000); }
        strcpy(_t6001, _T10P286AM[off]);
        if (!((strcmp(_t6000, _t6001) == 0))) {
            return failf("T10P286A mtab");
        }
        for (long _i3634 = 0; _i3634 < _T10P286AC_N; _i3634++) {
            b = _T10P286AC[_i3634][0]; v = _T10P286AC[_i3634][1];
            if (((pay[b])) != (v)) {
                return failf("T10P286A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P286A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192897: T10P286C: 10x84B C10-1SIG (cd236d10 x10), m-tab b34,35,41-47,80-83, b5 const (raw lencode) */
    if ((116283) <= (n) && (n) <= (116292)) {
        off = (((n) - (116283)));
        if ((paylen) != (84)) {
            return failf("T10P286C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P286C lencode");
        }
        { uint8_t _b3635[13];
        _b3635[0] = (uint8_t)((pay[34]));
        _b3635[1] = (uint8_t)((pay[35]));
        _b3635[2] = (uint8_t)((pay[41]));
        _b3635[3] = (uint8_t)((pay[42]));
        _b3635[4] = (uint8_t)((pay[43]));
        _b3635[5] = (uint8_t)((pay[44]));
        _b3635[6] = (uint8_t)((pay[45]));
        _b3635[7] = (uint8_t)((pay[46]));
        _b3635[8] = (uint8_t)((pay[47]));
        _b3635[9] = (uint8_t)((pay[80]));
        _b3635[10] = (uint8_t)((pay[81]));
        _b3635[11] = (uint8_t)((pay[82]));
        _b3635[12] = (uint8_t)((pay[83]));
        hex_of(_b3635, 13, _t6002); }
        strcpy(_t6003, _T10P286CM[off]);
        if (!((strcmp(_t6002, _t6003) == 0))) {
            return failf("T10P286C mtab");
        }
        for (long _i3636 = 0; _i3636 < _T10P286CC_N; _i3636++) {
            b = _T10P286CC[_i3636][0]; v = _T10P286CC[_i3636][1];
            if (((pay[b])) != (v)) {
                return failf("T10P286C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P286C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192913: T10P286Q: 4x16 88B-pay QUAD88-4R single-sig 01000000 R11 4/4 UNPAIRED, m-tab b51-55,80-83 (QM9) + sigr11 b38,39,46-50,84-87 (tails b84-87 4 distinct: r0 lcs=0, r123 TRUE 3B c1d406) (raw lencode, b5 0x8c+(o>=59) step o58->59) */
    if ((116293) <= (n) && (n) <= (116356)) {
        off = (((n) - (116293)));
        if ((paylen) != (88)) {
            return failf("T10P286Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P286Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3637[9];
        _b3637[0] = (uint8_t)((pay[51]));
        _b3637[1] = (uint8_t)((pay[52]));
        _b3637[2] = (uint8_t)((pay[53]));
        _b3637[3] = (uint8_t)((pay[54]));
        _b3637[4] = (uint8_t)((pay[55]));
        _b3637[5] = (uint8_t)((pay[80]));
        _b3637[6] = (uint8_t)((pay[81]));
        _b3637[7] = (uint8_t)((pay[82]));
        _b3637[8] = (uint8_t)((pay[83]));
        hex_of(_b3637, 9, _t6004); }
        strcpy(_t6005, _T10P286M[m]);
        if (!((strcmp(_t6004, _t6005) == 0))) {
            return failf("T10P286Q mtab");
        }
        { uint8_t _b3638[11];
        _b3638[0] = (uint8_t)((pay[38]));
        _b3638[1] = (uint8_t)((pay[39]));
        _b3638[2] = (uint8_t)((pay[46]));
        _b3638[3] = (uint8_t)((pay[47]));
        _b3638[4] = (uint8_t)((pay[48]));
        _b3638[5] = (uint8_t)((pay[49]));
        _b3638[6] = (uint8_t)((pay[50]));
        _b3638[7] = (uint8_t)((pay[84]));
        _b3638[8] = (uint8_t)((pay[85]));
        _b3638[9] = (uint8_t)((pay[86]));
        _b3638[10] = (uint8_t)((pay[87]));
        hex_of(_b3638, 11, _t6006); }
        strcpy(_t6007, _T10P286QR[q]);
        if (!((strcmp(_t6006, _t6007) == 0))) {
            return failf("T10P286Q rtab");
        }
        for (long _i3639 = 0; _i3639 < _T10P286QC_N; _i3639++) {
            b = _T10P286QC[_i3639][0]; v = _T10P286QC[_i3639][1];
            if (((pay[b])) != (v)) {
                return failf("T10P286Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P286Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192934: T10P286R: 256x88B T88-ring SWAPPED-tails (sig 10000000), TM8 b6,7,12,13,76-79 by COL off&15 (M carries b76-79 col) + TR9 b51-55,80-83 by ROW off>>4 (R carries b80-83 row, UNPAIRED), b84-87 const, b4=(0x0b+2off)&FF b5=0x8d+(off>=123)+(off>=251) */
    if ((116357) <= (n) && (n) <= (116612)) {
        off = (((n) - (116357)));
        if ((paylen) != (88)) {
            return failf("T10P286R paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((141) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10P286R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3640[8];
        _b3640[0] = (uint8_t)((pay[6]));
        _b3640[1] = (uint8_t)((pay[7]));
        _b3640[2] = (uint8_t)((pay[12]));
        _b3640[3] = (uint8_t)((pay[13]));
        _b3640[4] = (uint8_t)((pay[76]));
        _b3640[5] = (uint8_t)((pay[77]));
        _b3640[6] = (uint8_t)((pay[78]));
        _b3640[7] = (uint8_t)((pay[79]));
        hex_of(_b3640, 8, _t6008); }
        strcpy(_t6009, _T10P286RM[c]);
        if (!((strcmp(_t6008, _t6009) == 0))) {
            return failf("T10P286R mtab");
        }
        { uint8_t _b3641[9];
        _b3641[0] = (uint8_t)((pay[51]));
        _b3641[1] = (uint8_t)((pay[52]));
        _b3641[2] = (uint8_t)((pay[53]));
        _b3641[3] = (uint8_t)((pay[54]));
        _b3641[4] = (uint8_t)((pay[55]));
        _b3641[5] = (uint8_t)((pay[80]));
        _b3641[6] = (uint8_t)((pay[81]));
        _b3641[7] = (uint8_t)((pay[82]));
        _b3641[8] = (uint8_t)((pay[83]));
        hex_of(_b3641, 9, _t6010); }
        strcpy(_t6011, _T10P286RQ[r]);
        if (!((strcmp(_t6010, _t6011) == 0))) {
            return failf("T10P286R qtab");
        }
        for (long _i3642 = 0; _i3642 < _T10P286RC_N; _i3642++) {
            b = _T10P286RC[_i3642][0]; v = _T10P286RC[_i3642][1];
            if (((pay[b])) != (v)) {
                return failf("T10P286R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P286R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192953: T10P2870 singleton 84B (PB0, sig 85620b00 NEW) */
    if ((n) == (116613)) {
        hex_of(pay, paylen, _t6012);
        strcpy(_t6013, _T10P287S0);
        if ((paylen) != (84) || !((strcmp(_t6012, _t6013) == 0))) {
            return failf("T10P2870 const");
        }
        printf("CLOSED T10P2870 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T192958: T10P2871 singleton 84B (fat PB1, sig 4c0ac516 NEW) */
    if ((n) == (116614)) {
        hex_of(pay, paylen, _t6014);
        strcpy(_t6015, _T10P287S1);
        if ((paylen) != (84) || !((strcmp(_t6014, _t6015) == 0))) {
            return failf("T10P2871 const");
        }
        printf("CLOSED T10P2871 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T192963: T10P287A: 16x88B 104B-PBA88 PLAIN (sig 01000000, b0 const 01), m-tab b8,13-17,80-83, b5 const (raw lencode) */
    if ((116615) <= (n) && (n) <= (116630)) {
        off = (((n) - (116615)));
        if ((paylen) != (88)) {
            return failf("T10P287A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P287A lencode");
        }
        { uint8_t _b3643[10];
        _b3643[0] = (uint8_t)((pay[8]));
        _b3643[1] = (uint8_t)((pay[13]));
        _b3643[2] = (uint8_t)((pay[14]));
        _b3643[3] = (uint8_t)((pay[15]));
        _b3643[4] = (uint8_t)((pay[16]));
        _b3643[5] = (uint8_t)((pay[17]));
        _b3643[6] = (uint8_t)((pay[80]));
        _b3643[7] = (uint8_t)((pay[81]));
        _b3643[8] = (uint8_t)((pay[82]));
        _b3643[9] = (uint8_t)((pay[83]));
        hex_of(_b3643, 10, _t6016); }
        strcpy(_t6017, _T10P287AM[off]);
        if (!((strcmp(_t6016, _t6017) == 0))) {
            return failf("T10P287A mtab");
        }
        for (long _i3644 = 0; _i3644 < _T10P287AC_N; _i3644++) {
            b = _T10P287AC[_i3644][0]; v = _T10P287AC[_i3644][1];
            if (((pay[b])) != (v)) {
                return failf("T10P287A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P287A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192979: T10P287C: 10x84B C10-1SIG (86148a2d x10), m-tab b13-19,80-83, b5 const (raw lencode) */
    if ((116631) <= (n) && (n) <= (116640)) {
        off = (((n) - (116631)));
        if ((paylen) != (84)) {
            return failf("T10P287C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P287C lencode");
        }
        { uint8_t _b3645[11];
        _b3645[0] = (uint8_t)((pay[13]));
        _b3645[1] = (uint8_t)((pay[14]));
        _b3645[2] = (uint8_t)((pay[15]));
        _b3645[3] = (uint8_t)((pay[16]));
        _b3645[4] = (uint8_t)((pay[17]));
        _b3645[5] = (uint8_t)((pay[18]));
        _b3645[6] = (uint8_t)((pay[19]));
        _b3645[7] = (uint8_t)((pay[80]));
        _b3645[8] = (uint8_t)((pay[81]));
        _b3645[9] = (uint8_t)((pay[82]));
        _b3645[10] = (uint8_t)((pay[83]));
        hex_of(_b3645, 11, _t6018); }
        strcpy(_t6019, _T10P287CM[off]);
        if (!((strcmp(_t6018, _t6019) == 0))) {
            return failf("T10P287C mtab");
        }
        for (long _i3646 = 0; _i3646 < _T10P287CC_N; _i3646++) {
            b = _T10P287CC[_i3646][0]; v = _T10P287CC[_i3646][1];
            if (((pay[b])) != (v)) {
                return failf("T10P287C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P287C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T192995: T10P287Q: 4x16 88B-pay QUAD88-4R single-sig 02000000 R11 4/4 UNPAIRED, m-tab b16-19,23,80-83 (QM9) + sigr11 b8-11,20-22,84-87 (tails b84-87 4 distinct: r1r2 TRUE 3B 685f45, r0+r3 lcs=0) (raw lencode, b5 const 8f) */
    if ((116641) <= (n) && (n) <= (116704)) {
        off = (((n) - (116641)));
        if ((paylen) != (88)) {
            return failf("T10P287Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P287Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3647[9];
        _b3647[0] = (uint8_t)((pay[16]));
        _b3647[1] = (uint8_t)((pay[17]));
        _b3647[2] = (uint8_t)((pay[18]));
        _b3647[3] = (uint8_t)((pay[19]));
        _b3647[4] = (uint8_t)((pay[23]));
        _b3647[5] = (uint8_t)((pay[80]));
        _b3647[6] = (uint8_t)((pay[81]));
        _b3647[7] = (uint8_t)((pay[82]));
        _b3647[8] = (uint8_t)((pay[83]));
        hex_of(_b3647, 9, _t6020); }
        strcpy(_t6021, _T10P287M[m]);
        if (!((strcmp(_t6020, _t6021) == 0))) {
            return failf("T10P287Q mtab");
        }
        { uint8_t _b3648[11];
        _b3648[0] = (uint8_t)((pay[8]));
        _b3648[1] = (uint8_t)((pay[9]));
        _b3648[2] = (uint8_t)((pay[10]));
        _b3648[3] = (uint8_t)((pay[11]));
        _b3648[4] = (uint8_t)((pay[20]));
        _b3648[5] = (uint8_t)((pay[21]));
        _b3648[6] = (uint8_t)((pay[22]));
        _b3648[7] = (uint8_t)((pay[84]));
        _b3648[8] = (uint8_t)((pay[85]));
        _b3648[9] = (uint8_t)((pay[86]));
        _b3648[10] = (uint8_t)((pay[87]));
        hex_of(_b3648, 11, _t6022); }
        strcpy(_t6023, _T10P287QR[q]);
        if (!((strcmp(_t6022, _t6023) == 0))) {
            return failf("T10P287Q rtab");
        }
        for (long _i3649 = 0; _i3649 < _T10P287QC_N; _i3649++) {
            b = _T10P287QC[_i3649][0]; v = _T10P287QC[_i3649][1];
            if (((pay[b])) != (v)) {
                return failf("T10P287Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P287Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193016: T10P287R: 256x88B T88-ring STANDARD-split (sig 2d000000), TM8 b28-31,80-83 by COL off&15 + TR8 b20-23,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xc3+2off)&FF b5=0x8f+(off>=31)+(off>=159) */
    if ((116705) <= (n) && (n) <= (116960)) {
        off = (((n) - (116705)));
        if ((paylen) != (88)) {
            return failf("T10P287R paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((143) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10P287R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3650[8];
        _b3650[0] = (uint8_t)((pay[28]));
        _b3650[1] = (uint8_t)((pay[29]));
        _b3650[2] = (uint8_t)((pay[30]));
        _b3650[3] = (uint8_t)((pay[31]));
        _b3650[4] = (uint8_t)((pay[80]));
        _b3650[5] = (uint8_t)((pay[81]));
        _b3650[6] = (uint8_t)((pay[82]));
        _b3650[7] = (uint8_t)((pay[83]));
        hex_of(_b3650, 8, _t6024); }
        strcpy(_t6025, _T10P287RM[c]);
        if (!((strcmp(_t6024, _t6025) == 0))) {
            return failf("T10P287R mtab");
        }
        { uint8_t _b3651[8];
        _b3651[0] = (uint8_t)((pay[20]));
        _b3651[1] = (uint8_t)((pay[21]));
        _b3651[2] = (uint8_t)((pay[22]));
        _b3651[3] = (uint8_t)((pay[23]));
        _b3651[4] = (uint8_t)((pay[76]));
        _b3651[5] = (uint8_t)((pay[77]));
        _b3651[6] = (uint8_t)((pay[78]));
        _b3651[7] = (uint8_t)((pay[79]));
        hex_of(_b3651, 8, _t6026); }
        strcpy(_t6027, _T10P287RQ[r]);
        if (!((strcmp(_t6026, _t6027) == 0))) {
            return failf("T10P287R qtab");
        }
        for (long _i3652 = 0; _i3652 < _T10P287RC_N; _i3652++) {
            b = _T10P287RC[_i3652][0]; v = _T10P287RC[_i3652][1];
            if (((pay[b])) != (v)) {
                return failf("T10P287R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P287R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193035: T10P2880 singleton 84B (PB0, sig 0ac51600 NEW) */
    if ((n) == (116961)) {
        hex_of(pay, paylen, _t6028);
        strcpy(_t6029, _T10P288S0);
        if ((paylen) != (84) || !((strcmp(_t6028, _t6029) == 0))) {
            return failf("T10P2880 const");
        }
        printf("CLOSED T10P2880 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193040: T10P2881 singleton 84B (fat PB1, sig 3bf3942d NEW, sig-eq own-C10 47/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (116962)) {
        hex_of(pay, paylen, _t6030);
        strcpy(_t6031, _T10P288S1);
        if ((paylen) != (84) || !((strcmp(_t6030, _t6031) == 0))) {
            return failf("T10P2881 const");
        }
        printf("CLOSED T10P2881 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193045: T10P288A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b25-27,35,80-83, b5 const (raw lencode) */
    if ((116963) <= (n) && (n) <= (116978)) {
        off = (((n) - (116963)));
        if ((paylen) != (88)) {
            return failf("T10P288A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P288A lencode");
        }
        { uint8_t _b3653[8];
        _b3653[0] = (uint8_t)((pay[25]));
        _b3653[1] = (uint8_t)((pay[26]));
        _b3653[2] = (uint8_t)((pay[27]));
        _b3653[3] = (uint8_t)((pay[35]));
        _b3653[4] = (uint8_t)((pay[80]));
        _b3653[5] = (uint8_t)((pay[81]));
        _b3653[6] = (uint8_t)((pay[82]));
        _b3653[7] = (uint8_t)((pay[83]));
        hex_of(_b3653, 8, _t6032); }
        strcpy(_t6033, _T10P288AM[off]);
        if (!((strcmp(_t6032, _t6033) == 0))) {
            return failf("T10P288A mtab");
        }
        for (long _i3654 = 0; _i3654 < _T10P288AC_N; _i3654++) {
            b = _T10P288AC[_i3654][0]; v = _T10P288AC[_i3654][1];
            if (((pay[b])) != (v)) {
                return failf("T10P288A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P288A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193060: T10P288C: 10x84B C10-1SIG (3bf3942d x10, SAME-as-PB1-sig), m-tab b22,23,30-35,80-83, b5 const (raw lencode) */
    if ((116979) <= (n) && (n) <= (116988)) {
        off = (((n) - (116979)));
        if ((paylen) != (84)) {
            return failf("T10P288C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P288C lencode");
        }
        { uint8_t _b3655[12];
        _b3655[0] = (uint8_t)((pay[22]));
        _b3655[1] = (uint8_t)((pay[23]));
        _b3655[2] = (uint8_t)((pay[30]));
        _b3655[3] = (uint8_t)((pay[31]));
        _b3655[4] = (uint8_t)((pay[32]));
        _b3655[5] = (uint8_t)((pay[33]));
        _b3655[6] = (uint8_t)((pay[34]));
        _b3655[7] = (uint8_t)((pay[35]));
        _b3655[8] = (uint8_t)((pay[80]));
        _b3655[9] = (uint8_t)((pay[81]));
        _b3655[10] = (uint8_t)((pay[82]));
        _b3655[11] = (uint8_t)((pay[83]));
        hex_of(_b3655, 12, _t6034); }
        strcpy(_t6035, _T10P288CM[off]);
        if (!((strcmp(_t6034, _t6035) == 0))) {
            return failf("T10P288C mtab");
        }
        for (long _i3656 = 0; _i3656 < _T10P288CC_N; _i3656++) {
            b = _T10P288CC[_i3656][0]; v = _T10P288CC[_i3656][1];
            if (((pay[b])) != (v)) {
                return failf("T10P288C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P288C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193076: T10P288Q: 4x16 88B-pay QUAD88-4R single-sig 02000000 R12 4/4 UNPAIRED, m-tab b40,41,80-83 (QM6) + sigr12 b26,27,34-39,84-87 (tails b84-87 4 distinct: r0 lcs=0, r123 TRUE 3B 6e5b06) (raw lencode, b5 0x91+(o>=3) step o2->3) */
    if ((116989) <= (n) && (n) <= (117052)) {
        off = (((n) - (116989)));
        if ((paylen) != (88)) {
            return failf("T10P288Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P288Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3657[6];
        _b3657[0] = (uint8_t)((pay[40]));
        _b3657[1] = (uint8_t)((pay[41]));
        _b3657[2] = (uint8_t)((pay[80]));
        _b3657[3] = (uint8_t)((pay[81]));
        _b3657[4] = (uint8_t)((pay[82]));
        _b3657[5] = (uint8_t)((pay[83]));
        hex_of(_b3657, 6, _t6036); }
        strcpy(_t6037, _T10P288M[m]);
        if (!((strcmp(_t6036, _t6037) == 0))) {
            return failf("T10P288Q mtab");
        }
        { uint8_t _b3658[12];
        _b3658[0] = (uint8_t)((pay[26]));
        _b3658[1] = (uint8_t)((pay[27]));
        _b3658[2] = (uint8_t)((pay[34]));
        _b3658[3] = (uint8_t)((pay[35]));
        _b3658[4] = (uint8_t)((pay[36]));
        _b3658[5] = (uint8_t)((pay[37]));
        _b3658[6] = (uint8_t)((pay[38]));
        _b3658[7] = (uint8_t)((pay[39]));
        _b3658[8] = (uint8_t)((pay[84]));
        _b3658[9] = (uint8_t)((pay[85]));
        _b3658[10] = (uint8_t)((pay[86]));
        _b3658[11] = (uint8_t)((pay[87]));
        hex_of(_b3658, 12, _t6038); }
        strcpy(_t6039, _T10P288QR[q]);
        if (!((strcmp(_t6038, _t6039) == 0))) {
            return failf("T10P288Q rtab");
        }
        for (long _i3659 = 0; _i3659 < _T10P288QC_N; _i3659++) {
            b = _T10P288QC[_i3659][0]; v = _T10P288QC[_i3659][1];
            if (((pay[b])) != (v)) {
                return failf("T10P288Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P288Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193097: T10P288R: 256x88B T88-ring STANDARD-split (sig 2f000000), TM7 b39,46,47,80-83 by COL off&15 + TR6 b40,41,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x7b+2off)&FF b5=0x92+(off>=67)+(off>=195) */
    if ((117053) <= (n) && (n) <= (117308)) {
        off = (((n) - (117053)));
        if ((paylen) != (88)) {
            return failf("T10P288R paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((146) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10P288R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3660[7];
        _b3660[0] = (uint8_t)((pay[39]));
        _b3660[1] = (uint8_t)((pay[46]));
        _b3660[2] = (uint8_t)((pay[47]));
        _b3660[3] = (uint8_t)((pay[80]));
        _b3660[4] = (uint8_t)((pay[81]));
        _b3660[5] = (uint8_t)((pay[82]));
        _b3660[6] = (uint8_t)((pay[83]));
        hex_of(_b3660, 7, _t6040); }
        strcpy(_t6041, _T10P288RM[c]);
        if (!((strcmp(_t6040, _t6041) == 0))) {
            return failf("T10P288R mtab");
        }
        { uint8_t _b3661[6];
        _b3661[0] = (uint8_t)((pay[40]));
        _b3661[1] = (uint8_t)((pay[41]));
        _b3661[2] = (uint8_t)((pay[76]));
        _b3661[3] = (uint8_t)((pay[77]));
        _b3661[4] = (uint8_t)((pay[78]));
        _b3661[5] = (uint8_t)((pay[79]));
        hex_of(_b3661, 6, _t6042); }
        strcpy(_t6043, _T10P288RQ[r]);
        if (!((strcmp(_t6042, _t6043) == 0))) {
            return failf("T10P288R qtab");
        }
        for (long _i3662 = 0; _i3662 < _T10P288RC_N; _i3662++) {
            b = _T10P288RC[_i3662][0]; v = _T10P288RC[_i3662][1];
            if (((pay[b])) != (v)) {
                return failf("T10P288R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P288R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193116: T10P2890 singleton 84B (PB0, sig 0fc51600 NEW) */
    if ((n) == (117309)) {
        hex_of(pay, paylen, _t6044);
        strcpy(_t6045, _T10P289S0);
        if ((paylen) != (84) || !((strcmp(_t6044, _t6045) == 0))) {
            return failf("T10P2890 const");
        }
        printf("CLOSED T10P2890 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193121: T10P2891 singleton 84B (fat PB1, sig 3bf3f420 NEW) */
    if ((n) == (117310)) {
        hex_of(pay, paylen, _t6046);
        strcpy(_t6047, _T10P289S1);
        if ((paylen) != (84) || !((strcmp(_t6046, _t6047) == 0))) {
            return failf("T10P2891 const");
        }
        printf("CLOSED T10P2891 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193126: T10P289A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b52-54,80-83, b5 const (raw lencode) */
    if ((117311) <= (n) && (n) <= (117326)) {
        off = (((n) - (117311)));
        if ((paylen) != (88)) {
            return failf("T10P289A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P289A lencode");
        }
        { uint8_t _b3663[7];
        _b3663[0] = (uint8_t)((pay[52]));
        _b3663[1] = (uint8_t)((pay[53]));
        _b3663[2] = (uint8_t)((pay[54]));
        _b3663[3] = (uint8_t)((pay[80]));
        _b3663[4] = (uint8_t)((pay[81]));
        _b3663[5] = (uint8_t)((pay[82]));
        _b3663[6] = (uint8_t)((pay[83]));
        hex_of(_b3663, 7, _t6048); }
        strcpy(_t6049, _T10P289AM[off]);
        if (!((strcmp(_t6048, _t6049) == 0))) {
            return failf("T10P289A mtab");
        }
        for (long _i3664 = 0; _i3664 < _T10P289AC_N; _i3664++) {
            b = _T10P289AC[_i3664][0]; v = _T10P289AC[_i3664][1];
            if (((pay[b])) != (v)) {
                return failf("T10P289A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P289A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193141: T10P289C: 10x84B C10-2SIG 7+3 (3bf3f420-x7+3bf3f41a-x3 ORDERED), m-tab b3,35,46-51,80-83 (partial sig b3 in tab), b5 const (raw lencode) */
    if ((117327) <= (n) && (n) <= (117336)) {
        off = (((n) - (117327)));
        if ((paylen) != (84)) {
            return failf("T10P289C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P289C lencode");
        }
        { uint8_t _b3665[12];
        _b3665[0] = (uint8_t)((pay[3]));
        _b3665[1] = (uint8_t)((pay[35]));
        _b3665[2] = (uint8_t)((pay[46]));
        _b3665[3] = (uint8_t)((pay[47]));
        _b3665[4] = (uint8_t)((pay[48]));
        _b3665[5] = (uint8_t)((pay[49]));
        _b3665[6] = (uint8_t)((pay[50]));
        _b3665[7] = (uint8_t)((pay[51]));
        _b3665[8] = (uint8_t)((pay[80]));
        _b3665[9] = (uint8_t)((pay[81]));
        _b3665[10] = (uint8_t)((pay[82]));
        _b3665[11] = (uint8_t)((pay[83]));
        hex_of(_b3665, 12, _t6050); }
        strcpy(_t6051, _T10P289CM[off]);
        if (!((strcmp(_t6050, _t6051) == 0))) {
            return failf("T10P289C mtab");
        }
        for (long _i3666 = 0; _i3666 < _T10P289CC_N; _i3666++) {
            b = _T10P289CC[_i3666][0]; v = _T10P289CC[_i3666][1];
            if (((pay[b])) != (v)) {
                return failf("T10P289C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P289C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193157: T10P289Q: 4x16 88B-pay QUAD88-4R single-sig 01000000 R10 4/4 UNPAIRED, m-tab b6,7,80-83 (QM6) + sigr10 b11,50,51,53-55,84-87 (b52-skipped const d1; tails b84-87 4 distinct: r1r2 TRUE 3B ec79b3, r3 shares 2B 79b3, r0 lcs=0) (raw lencode, b5 0x94+(o>=39) step o38->39) */
    if ((117337) <= (n) && (n) <= (117400)) {
        off = (((n) - (117337)));
        if ((paylen) != (88)) {
            return failf("T10P289Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P289Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3667[6];
        _b3667[0] = (uint8_t)((pay[6]));
        _b3667[1] = (uint8_t)((pay[7]));
        _b3667[2] = (uint8_t)((pay[80]));
        _b3667[3] = (uint8_t)((pay[81]));
        _b3667[4] = (uint8_t)((pay[82]));
        _b3667[5] = (uint8_t)((pay[83]));
        hex_of(_b3667, 6, _t6052); }
        strcpy(_t6053, _T10P289M[m]);
        if (!((strcmp(_t6052, _t6053) == 0))) {
            return failf("T10P289Q mtab");
        }
        { uint8_t _b3668[10];
        _b3668[0] = (uint8_t)((pay[11]));
        _b3668[1] = (uint8_t)((pay[50]));
        _b3668[2] = (uint8_t)((pay[51]));
        _b3668[3] = (uint8_t)((pay[53]));
        _b3668[4] = (uint8_t)((pay[54]));
        _b3668[5] = (uint8_t)((pay[55]));
        _b3668[6] = (uint8_t)((pay[84]));
        _b3668[7] = (uint8_t)((pay[85]));
        _b3668[8] = (uint8_t)((pay[86]));
        _b3668[9] = (uint8_t)((pay[87]));
        hex_of(_b3668, 10, _t6054); }
        strcpy(_t6055, _T10P289QR[q]);
        if (!((strcmp(_t6054, _t6055) == 0))) {
            return failf("T10P289Q rtab");
        }
        for (long _i3669 = 0; _i3669 < _T10P289QC_N; _i3669++) {
            b = _T10P289QC[_i3669][0]; v = _T10P289QC[_i3669][1];
            if (((pay[b])) != (v)) {
                return failf("T10P289Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P289Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193178: T10P289R: 256x88B T88-2SIG ring COL-SPLIT (b0=1f iff col<9 else 1d; 144+112), TM9 b0,9,10,11,20,80-83 by COL off&15 + TR6 b6,7,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x33+2off)&FF b5=0x95+(off>=103)+(off>=231) */
    if ((117401) <= (n) && (n) <= (117656)) {
        off = (((n) - (117401)));
        if ((paylen) != (88)) {
            return failf("T10P289R paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((149) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10P289R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        if (((pay[0])) != ((((c) < (9)) ? (31) : (29)))) {
            return failf("T10P289R colsplit");
        }
        { uint8_t _b3670[9];
        _b3670[0] = (uint8_t)((pay[0]));
        _b3670[1] = (uint8_t)((pay[9]));
        _b3670[2] = (uint8_t)((pay[10]));
        _b3670[3] = (uint8_t)((pay[11]));
        _b3670[4] = (uint8_t)((pay[20]));
        _b3670[5] = (uint8_t)((pay[80]));
        _b3670[6] = (uint8_t)((pay[81]));
        _b3670[7] = (uint8_t)((pay[82]));
        _b3670[8] = (uint8_t)((pay[83]));
        hex_of(_b3670, 9, _t6056); }
        strcpy(_t6057, _T10P289RM[c]);
        if (!((strcmp(_t6056, _t6057) == 0))) {
            return failf("T10P289R mtab");
        }
        { uint8_t _b3671[6];
        _b3671[0] = (uint8_t)((pay[6]));
        _b3671[1] = (uint8_t)((pay[7]));
        _b3671[2] = (uint8_t)((pay[76]));
        _b3671[3] = (uint8_t)((pay[77]));
        _b3671[4] = (uint8_t)((pay[78]));
        _b3671[5] = (uint8_t)((pay[79]));
        hex_of(_b3671, 6, _t6058); }
        strcpy(_t6059, _T10P289RQ[r]);
        if (!((strcmp(_t6058, _t6059) == 0))) {
            return failf("T10P289R qtab");
        }
        for (long _i3672 = 0; _i3672 < _T10P289RC_N; _i3672++) {
            b = _T10P289RC[_i3672][0]; v = _T10P289RC[_i3672][1];
            if (((pay[b])) != (v)) {
                return failf("T10P289R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P289R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193199: T10P2900 singleton 84B (PB0, sig 5f6f1300 NEW) */
    if ((n) == (117657)) {
        hex_of(pay, paylen, _t6060);
        strcpy(_t6061, _T10P290S0);
        if ((paylen) != (84) || !((strcmp(_t6060, _t6061) == 0))) {
            return failf("T10P2900 const");
        }
        printf("CLOSED T10P2900 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193204: T10P2901 singleton 84B (fat PB1, sig ccbede26 NEW) */
    if ((n) == (117658)) {
        hex_of(pay, paylen, _t6062);
        strcpy(_t6063, _T10P290S1);
        if ((paylen) != (84) || !((strcmp(_t6062, _t6063) == 0))) {
            return failf("T10P2901 const");
        }
        printf("CLOSED T10P2901 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193209: T10P290A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b16-19,23,80-83, b5 const (raw lencode) */
    if ((117659) <= (n) && (n) <= (117674)) {
        off = (((n) - (117659)));
        if ((paylen) != (88)) {
            return failf("T10P290A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P290A lencode");
        }
        { uint8_t _b3673[9];
        _b3673[0] = (uint8_t)((pay[16]));
        _b3673[1] = (uint8_t)((pay[17]));
        _b3673[2] = (uint8_t)((pay[18]));
        _b3673[3] = (uint8_t)((pay[19]));
        _b3673[4] = (uint8_t)((pay[23]));
        _b3673[5] = (uint8_t)((pay[80]));
        _b3673[6] = (uint8_t)((pay[81]));
        _b3673[7] = (uint8_t)((pay[82]));
        _b3673[8] = (uint8_t)((pay[83]));
        hex_of(_b3673, 9, _t6064); }
        strcpy(_t6065, _T10P290AM[off]);
        if (!((strcmp(_t6064, _t6065) == 0))) {
            return failf("T10P290A mtab");
        }
        for (long _i3674 = 0; _i3674 < _T10P290AC_N; _i3674++) {
            b = _T10P290AC[_i3674][0]; v = _T10P290AC[_i3674][1];
            if (((pay[b])) != (v)) {
                return failf("T10P290A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P290A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193224: T10P290C: 10x84B C10-3SIG 7+1+2 (1b19db26-x7+bb9cdb26-x1+8bf4d626-x2 ORDERED), m-tab b0-2,11,18-22,80-83 (3 sig bytes b0-2 in tab), b5 const (raw lencode) */
    if ((117675) <= (n) && (n) <= (117684)) {
        off = (((n) - (117675)));
        if ((paylen) != (84)) {
            return failf("T10P290C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P290C lencode");
        }
        { uint8_t _b3675[13];
        _b3675[0] = (uint8_t)((pay[0]));
        _b3675[1] = (uint8_t)((pay[1]));
        _b3675[2] = (uint8_t)((pay[2]));
        _b3675[3] = (uint8_t)((pay[11]));
        _b3675[4] = (uint8_t)((pay[18]));
        _b3675[5] = (uint8_t)((pay[19]));
        _b3675[6] = (uint8_t)((pay[20]));
        _b3675[7] = (uint8_t)((pay[21]));
        _b3675[8] = (uint8_t)((pay[22]));
        _b3675[9] = (uint8_t)((pay[80]));
        _b3675[10] = (uint8_t)((pay[81]));
        _b3675[11] = (uint8_t)((pay[82]));
        _b3675[12] = (uint8_t)((pay[83]));
        hex_of(_b3675, 13, _t6066); }
        strcpy(_t6067, _T10P290CM[off]);
        if (!((strcmp(_t6066, _t6067) == 0))) {
            return failf("T10P290C mtab");
        }
        for (long _i3676 = 0; _i3676 < _T10P290CC_N; _i3676++) {
            b = _T10P290CC[_i3676][0]; v = _T10P290CC[_i3676][1];
            if (((pay[b])) != (v)) {
                return failf("T10P290C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P290C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193240: T10P290Q: 4x16 88B-pay QUAD88-4R single-sig 02000000 R12 4/4 UNPAIRED, m-tab b28-30,80-83 (QM7) + sigr12 b16-18,22-26,84-87 (b27-skipped const 55; tails b84-87 4 distinct: r2r3 TRUE 3B af0327, r1 shares 2B 0327, r0 lcs=0) (raw lencode, b5 const 97) */
    if ((117685) <= (n) && (n) <= (117748)) {
        off = (((n) - (117685)));
        if ((paylen) != (88)) {
            return failf("T10P290Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P290Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3677[7];
        _b3677[0] = (uint8_t)((pay[28]));
        _b3677[1] = (uint8_t)((pay[29]));
        _b3677[2] = (uint8_t)((pay[30]));
        _b3677[3] = (uint8_t)((pay[80]));
        _b3677[4] = (uint8_t)((pay[81]));
        _b3677[5] = (uint8_t)((pay[82]));
        _b3677[6] = (uint8_t)((pay[83]));
        hex_of(_b3677, 7, _t6068); }
        strcpy(_t6069, _T10P290M[m]);
        if (!((strcmp(_t6068, _t6069) == 0))) {
            return failf("T10P290Q mtab");
        }
        { uint8_t _b3678[12];
        _b3678[0] = (uint8_t)((pay[16]));
        _b3678[1] = (uint8_t)((pay[17]));
        _b3678[2] = (uint8_t)((pay[18]));
        _b3678[3] = (uint8_t)((pay[22]));
        _b3678[4] = (uint8_t)((pay[23]));
        _b3678[5] = (uint8_t)((pay[24]));
        _b3678[6] = (uint8_t)((pay[25]));
        _b3678[7] = (uint8_t)((pay[26]));
        _b3678[8] = (uint8_t)((pay[84]));
        _b3678[9] = (uint8_t)((pay[85]));
        _b3678[10] = (uint8_t)((pay[86]));
        _b3678[11] = (uint8_t)((pay[87]));
        hex_of(_b3678, 12, _t6070); }
        strcpy(_t6071, _T10P290QR[q]);
        if (!((strcmp(_t6070, _t6071) == 0))) {
            return failf("T10P290Q rtab");
        }
        for (long _i3679 = 0; _i3679 < _T10P290QC_N; _i3679++) {
            b = _T10P290QC[_i3679][0]; v = _T10P290QC[_i3679][1];
            if (((pay[b])) != (v)) {
                return failf("T10P290Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P290Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193261: T10P290R: 256x88B T88-ring STANDARD-split (sig 24000000), TM9 b18,19,27,34,35,80-83 by COL off&15 + TR7 b28-30,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xeb+2off)&FF b5=0x97+(off>=11)+(off>=139) */
    if ((117749) <= (n) && (n) <= (118004)) {
        off = (((n) - (117749)));
        if ((paylen) != (88)) {
            return failf("T10P290R paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((151) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10P290R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3680[9];
        _b3680[0] = (uint8_t)((pay[18]));
        _b3680[1] = (uint8_t)((pay[19]));
        _b3680[2] = (uint8_t)((pay[27]));
        _b3680[3] = (uint8_t)((pay[34]));
        _b3680[4] = (uint8_t)((pay[35]));
        _b3680[5] = (uint8_t)((pay[80]));
        _b3680[6] = (uint8_t)((pay[81]));
        _b3680[7] = (uint8_t)((pay[82]));
        _b3680[8] = (uint8_t)((pay[83]));
        hex_of(_b3680, 9, _t6072); }
        strcpy(_t6073, _T10P290RM[c]);
        if (!((strcmp(_t6072, _t6073) == 0))) {
            return failf("T10P290R mtab");
        }
        { uint8_t _b3681[7];
        _b3681[0] = (uint8_t)((pay[28]));
        _b3681[1] = (uint8_t)((pay[29]));
        _b3681[2] = (uint8_t)((pay[30]));
        _b3681[3] = (uint8_t)((pay[76]));
        _b3681[4] = (uint8_t)((pay[77]));
        _b3681[5] = (uint8_t)((pay[78]));
        _b3681[6] = (uint8_t)((pay[79]));
        hex_of(_b3681, 7, _t6074); }
        strcpy(_t6075, _T10P290RQ[r]);
        if (!((strcmp(_t6074, _t6075) == 0))) {
            return failf("T10P290R qtab");
        }
        for (long _i3682 = 0; _i3682 < _T10P290RC_N; _i3682++) {
            b = _T10P290RC[_i3682][0]; v = _T10P290RC[_i3682][1];
            if (((pay[b])) != (v)) {
                return failf("T10P290R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P290R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193280: T10P2910 singleton 84B (PB0, sig 5f6f1300 ==P290PB0sig, 30/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (118005)) {
        hex_of(pay, paylen, _t6076);
        strcpy(_t6077, _T10P291S0);
        if ((paylen) != (84) || !((strcmp(_t6076, _t6077) == 0))) {
            return failf("T10P2910 const");
        }
        printf("CLOSED T10P2910 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193285: T10P2911 singleton 84B (fat PB1, sig 2b81c726 NEW) */
    if ((n) == (118006)) {
        hex_of(pay, paylen, _t6078);
        strcpy(_t6079, _T10P291S1);
        if ((paylen) != (84) || !((strcmp(_t6078, _t6079) == 0))) {
            return failf("T10P2911 const");
        }
        printf("CLOSED T10P2911 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193290: T10P291A: 16x88B 104B-PBA88 STEP (sig 02000000, b0 const 02), m-tab b40-43,80-83, raw lencode b4/b5 (b5 0x99+(o>=9) step o8->9) */
    if ((118007) <= (n) && (n) <= (118022)) {
        off = (((n) - (118007)));
        if ((paylen) != (88)) {
            return failf("T10P291A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P291A lencode");
        }
        { uint8_t _b3683[8];
        _b3683[0] = (uint8_t)((pay[40]));
        _b3683[1] = (uint8_t)((pay[41]));
        _b3683[2] = (uint8_t)((pay[42]));
        _b3683[3] = (uint8_t)((pay[43]));
        _b3683[4] = (uint8_t)((pay[80]));
        _b3683[5] = (uint8_t)((pay[81]));
        _b3683[6] = (uint8_t)((pay[82]));
        _b3683[7] = (uint8_t)((pay[83]));
        hex_of(_b3683, 8, _t6080); }
        strcpy(_t6081, _T10P291AM[off]);
        if (!((strcmp(_t6080, _t6081) == 0))) {
            return failf("T10P291A mtab");
        }
        for (long _i3684 = 0; _i3684 < _T10P291AC_N; _i3684++) {
            b = _T10P291AC[_i3684][0]; v = _T10P291AC[_i3684][1];
            if (((pay[b])) != (v)) {
                return failf("T10P291A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P291A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193305: T10P291C: 10x84B C10-2SIG 8+2 (2b81c726-x8+2b816713-x2 ORDERED), m-tab b2,3,34-43,80-83 (partial sig b2,3 in tab), b5 const (raw lencode) */
    if ((118023) <= (n) && (n) <= (118032)) {
        off = (((n) - (118023)));
        if ((paylen) != (84)) {
            return failf("T10P291C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P291C lencode");
        }
        { uint8_t _b3685[16];
        _b3685[0] = (uint8_t)((pay[2]));
        _b3685[1] = (uint8_t)((pay[3]));
        _b3685[2] = (uint8_t)((pay[34]));
        _b3685[3] = (uint8_t)((pay[35]));
        _b3685[4] = (uint8_t)((pay[36]));
        _b3685[5] = (uint8_t)((pay[37]));
        _b3685[6] = (uint8_t)((pay[38]));
        _b3685[7] = (uint8_t)((pay[39]));
        _b3685[8] = (uint8_t)((pay[40]));
        _b3685[9] = (uint8_t)((pay[41]));
        _b3685[10] = (uint8_t)((pay[42]));
        _b3685[11] = (uint8_t)((pay[43]));
        _b3685[12] = (uint8_t)((pay[80]));
        _b3685[13] = (uint8_t)((pay[81]));
        _b3685[14] = (uint8_t)((pay[82]));
        _b3685[15] = (uint8_t)((pay[83]));
        hex_of(_b3685, 16, _t6082); }
        strcpy(_t6083, _T10P291CM[off]);
        if (!((strcmp(_t6082, _t6083) == 0))) {
            return failf("T10P291C mtab");
        }
        for (long _i3686 = 0; _i3686 < _T10P291CC_N; _i3686++) {
            b = _T10P291CC[_i3686][0]; v = _T10P291CC[_i3686][1];
            if (((pay[b])) != (v)) {
                return failf("T10P291C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P291C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193322: T10P291Q: 4x16 88B-pay QUAD88-2SIG-FRAG row-split r0-01/r123-02, m-tab b80-83 (QM4) + sigr12 b0,19,40-45,84-87 R12 4/4 UNPAIRED + FRAG b38,39,46,47 rowpair-tabs F0(r0)/F1(r123) (tails b84-87 4 distinct: r1r2 TRUE 3B 3f379a, r0+r3 lcs=0) (raw lencode, b5 const 9a) */
    if ((118033) <= (n) && (n) <= (118096)) {
        off = (((n) - (118033)));
        if ((paylen) != (88)) {
            return failf("T10P291Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P291Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3687[4];
        _b3687[0] = (uint8_t)((pay[80]));
        _b3687[1] = (uint8_t)((pay[81]));
        _b3687[2] = (uint8_t)((pay[82]));
        _b3687[3] = (uint8_t)((pay[83]));
        hex_of(_b3687, 4, _t6084); }
        strcpy(_t6085, _T10P291M[m]);
        if (!((strcmp(_t6084, _t6085) == 0))) {
            return failf("T10P291Q mtab");
        }
        { uint8_t _b3688[12];
        _b3688[0] = (uint8_t)((pay[0]));
        _b3688[1] = (uint8_t)((pay[19]));
        _b3688[2] = (uint8_t)((pay[40]));
        _b3688[3] = (uint8_t)((pay[41]));
        _b3688[4] = (uint8_t)((pay[42]));
        _b3688[5] = (uint8_t)((pay[43]));
        _b3688[6] = (uint8_t)((pay[44]));
        _b3688[7] = (uint8_t)((pay[45]));
        _b3688[8] = (uint8_t)((pay[84]));
        _b3688[9] = (uint8_t)((pay[85]));
        _b3688[10] = (uint8_t)((pay[86]));
        _b3688[11] = (uint8_t)((pay[87]));
        hex_of(_b3688, 12, _t6086); }
        strcpy(_t6087, _T10P291QR[q]);
        if (!((strcmp(_t6086, _t6087) == 0))) {
            return failf("T10P291Q rtab");
        }
        if ((q) == (0)) {
        strcpy(_t6088, _T10P291F0[m]);
        } else {
        strcpy(_t6088, _T10P291F1[m]);
        }
        strcpy(ftab, _t6088);
        { uint8_t _b3689[4];
        _b3689[0] = (uint8_t)((pay[38]));
        _b3689[1] = (uint8_t)((pay[39]));
        _b3689[2] = (uint8_t)((pay[46]));
        _b3689[3] = (uint8_t)((pay[47]));
        hex_of(_b3689, 4, _t6089); }
        strcpy(_t6090, ftab);
        if (!((strcmp(_t6089, _t6090) == 0))) {
            return failf("T10P291Q ftab");
        }
        for (long _i3690 = 0; _i3690 < _T10P291QC_N; _i3690++) {
            b = _T10P291QC[_i3690][0]; v = _T10P291QC[_i3690][1];
            if (((pay[b])) != (v)) {
                return failf("T10P291Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P291Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193347: T10P291R: 256x88B T88-ring STANDARD-split (sig 23000000), TM9 b50,52-55,80-83 (b51-skipped const dc) by COL off&15 + TR8 b38,39,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xa3+2off)&FF b5=0x9a+(off>=47)+(off>=175) */
    if ((118097) <= (n) && (n) <= (118352)) {
        off = (((n) - (118097)));
        if ((paylen) != (88)) {
            return failf("T10P291R paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((154) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10P291R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3691[9];
        _b3691[0] = (uint8_t)((pay[50]));
        _b3691[1] = (uint8_t)((pay[52]));
        _b3691[2] = (uint8_t)((pay[53]));
        _b3691[3] = (uint8_t)((pay[54]));
        _b3691[4] = (uint8_t)((pay[55]));
        _b3691[5] = (uint8_t)((pay[80]));
        _b3691[6] = (uint8_t)((pay[81]));
        _b3691[7] = (uint8_t)((pay[82]));
        _b3691[8] = (uint8_t)((pay[83]));
        hex_of(_b3691, 9, _t6091); }
        strcpy(_t6092, _T10P291RM[c]);
        if (!((strcmp(_t6091, _t6092) == 0))) {
            return failf("T10P291R mtab");
        }
        { uint8_t _b3692[8];
        _b3692[0] = (uint8_t)((pay[38]));
        _b3692[1] = (uint8_t)((pay[39]));
        _b3692[2] = (uint8_t)((pay[46]));
        _b3692[3] = (uint8_t)((pay[47]));
        _b3692[4] = (uint8_t)((pay[76]));
        _b3692[5] = (uint8_t)((pay[77]));
        _b3692[6] = (uint8_t)((pay[78]));
        _b3692[7] = (uint8_t)((pay[79]));
        hex_of(_b3692, 8, _t6093); }
        strcpy(_t6094, _T10P291RQ[r]);
        if (!((strcmp(_t6093, _t6094) == 0))) {
            return failf("T10P291R qtab");
        }
        for (long _i3693 = 0; _i3693 < _T10P291RC_N; _i3693++) {
            b = _T10P291RC[_i3693][0]; v = _T10P291RC[_i3693][1];
            if (((pay[b])) != (v)) {
                return failf("T10P291R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P291R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193366: T10P2920 singleton 84B (PB0, sig 436f1300 NEW) */
    if ((n) == (118353)) {
        hex_of(pay, paylen, _t6095);
        strcpy(_t6096, _T10P292S0);
        if ((paylen) != (84) || !((strcmp(_t6095, _t6096) == 0))) {
            return failf("T10P2920 const");
        }
        printf("CLOSED T10P2920 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193371: T10P2921 singleton 84B (fat PB1, sig 2b81e720 NEW) */
    if ((n) == (118354)) {
        hex_of(pay, paylen, _t6097);
        strcpy(_t6098, _T10P292S1);
        if ((paylen) != (84) || !((strcmp(_t6097, _t6098) == 0))) {
            return failf("T10P2921 const");
        }
        printf("CLOSED T10P2921 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193376: T10P292A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b6,7,80-83, raw lencode b4/b5 (b5 const 9c) */
    if ((118355) <= (n) && (n) <= (118370)) {
        off = (((n) - (118355)));
        if ((paylen) != (88)) {
            return failf("T10P292A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P292A lencode");
        }
        { uint8_t _b3694[6];
        _b3694[0] = (uint8_t)((pay[6]));
        _b3694[1] = (uint8_t)((pay[7]));
        _b3694[2] = (uint8_t)((pay[80]));
        _b3694[3] = (uint8_t)((pay[81]));
        _b3694[4] = (uint8_t)((pay[82]));
        _b3694[5] = (uint8_t)((pay[83]));
        hex_of(_b3694, 6, _t6099); }
        strcpy(_t6100, _T10P292AM[off]);
        if (!((strcmp(_t6099, _t6100) == 0))) {
            return failf("T10P292A mtab");
        }
        for (long _i3695 = 0; _i3695 < _T10P292AC_N; _i3695++) {
            b = _T10P292AC[_i3695][0]; v = _T10P292AC[_i3695][1];
            if (((pay[b])) != (v)) {
                return failf("T10P292A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P292A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193391: T10P292C: 10x84B C10-2SIG 7+3 (08075220-x7+84032910-x3 ORDERED), m-tab b0-3,6-8,10,11,48-51,80-83 (full sig b0-3 in tab, b9-skipped const 00), b5 const (raw lencode) */
    if ((118371) <= (n) && (n) <= (118380)) {
        off = (((n) - (118371)));
        if ((paylen) != (84)) {
            return failf("T10P292C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P292C lencode");
        }
        { uint8_t _b3696[17];
        _b3696[0] = (uint8_t)((pay[0]));
        _b3696[1] = (uint8_t)((pay[1]));
        _b3696[2] = (uint8_t)((pay[2]));
        _b3696[3] = (uint8_t)((pay[3]));
        _b3696[4] = (uint8_t)((pay[6]));
        _b3696[5] = (uint8_t)((pay[7]));
        _b3696[6] = (uint8_t)((pay[8]));
        _b3696[7] = (uint8_t)((pay[10]));
        _b3696[8] = (uint8_t)((pay[11]));
        _b3696[9] = (uint8_t)((pay[48]));
        _b3696[10] = (uint8_t)((pay[49]));
        _b3696[11] = (uint8_t)((pay[50]));
        _b3696[12] = (uint8_t)((pay[51]));
        _b3696[13] = (uint8_t)((pay[80]));
        _b3696[14] = (uint8_t)((pay[81]));
        _b3696[15] = (uint8_t)((pay[82]));
        _b3696[16] = (uint8_t)((pay[83]));
        hex_of(_b3696, 17, _t6101); }
        strcpy(_t6102, _T10P292CM[off]);
        if (!((strcmp(_t6101, _t6102) == 0))) {
            return failf("T10P292C mtab");
        }
        for (long _i3697 = 0; _i3697 < _T10P292CC_N; _i3697++) {
            b = _T10P292CC[_i3697][0]; v = _T10P292CC[_i3697][1];
            if (((pay[b])) != (v)) {
                return failf("T10P292C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P292C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193408: T10P292Q: 4x16 88B-pay QUAD88-4R 1-sig 01000000, m-tab b13-15,80-83 (QM7) + r12 b6,7,52-55,84-87 R10 4/4 UNPAIRED (tails b84-87 4 distinct: r123 TRUE 3B 03613a, r0 lcs=0) (raw lencode, b5 0x9c+(o>=19) step o18->19) */
    if ((118381) <= (n) && (n) <= (118444)) {
        off = (((n) - (118381)));
        if ((paylen) != (88)) {
            return failf("T10P292Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P292Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3698[7];
        _b3698[0] = (uint8_t)((pay[13]));
        _b3698[1] = (uint8_t)((pay[14]));
        _b3698[2] = (uint8_t)((pay[15]));
        _b3698[3] = (uint8_t)((pay[80]));
        _b3698[4] = (uint8_t)((pay[81]));
        _b3698[5] = (uint8_t)((pay[82]));
        _b3698[6] = (uint8_t)((pay[83]));
        hex_of(_b3698, 7, _t6103); }
        strcpy(_t6104, _T10P292M[m]);
        if (!((strcmp(_t6103, _t6104) == 0))) {
            return failf("T10P292Q mtab");
        }
        { uint8_t _b3699[10];
        _b3699[0] = (uint8_t)((pay[6]));
        _b3699[1] = (uint8_t)((pay[7]));
        _b3699[2] = (uint8_t)((pay[52]));
        _b3699[3] = (uint8_t)((pay[53]));
        _b3699[4] = (uint8_t)((pay[54]));
        _b3699[5] = (uint8_t)((pay[55]));
        _b3699[6] = (uint8_t)((pay[84]));
        _b3699[7] = (uint8_t)((pay[85]));
        _b3699[8] = (uint8_t)((pay[86]));
        _b3699[9] = (uint8_t)((pay[87]));
        hex_of(_b3699, 10, _t6105); }
        strcpy(_t6106, _T10P292QR[q]);
        if (!((strcmp(_t6105, _t6106) == 0))) {
            return failf("T10P292Q rtab");
        }
        for (long _i3700 = 0; _i3700 < _T10P292QC_N; _i3700++) {
            b = _T10P292QC[_i3700][0]; v = _T10P292QC[_i3700][1];
            if (((pay[b])) != (v)) {
                return failf("T10P292Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P292Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193429: T10P292R: 256x88B T88-ring STANDARD-split (sig 11000000), TM8 b8,9,10,19,80-83 by COL off&15 + TR7 b13,14,15,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x5b+2off)&FF b5=0x9d+(off>=83)+(off>=211) */
    if ((118445) <= (n) && (n) <= (118700)) {
        off = (((n) - (118445)));
        if ((paylen) != (88)) {
            return failf("T10P292R paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((157) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10P292R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3701[8];
        _b3701[0] = (uint8_t)((pay[8]));
        _b3701[1] = (uint8_t)((pay[9]));
        _b3701[2] = (uint8_t)((pay[10]));
        _b3701[3] = (uint8_t)((pay[19]));
        _b3701[4] = (uint8_t)((pay[80]));
        _b3701[5] = (uint8_t)((pay[81]));
        _b3701[6] = (uint8_t)((pay[82]));
        _b3701[7] = (uint8_t)((pay[83]));
        hex_of(_b3701, 8, _t6107); }
        strcpy(_t6108, _T10P292RM[c]);
        if (!((strcmp(_t6107, _t6108) == 0))) {
            return failf("T10P292R mtab");
        }
        { uint8_t _b3702[7];
        _b3702[0] = (uint8_t)((pay[13]));
        _b3702[1] = (uint8_t)((pay[14]));
        _b3702[2] = (uint8_t)((pay[15]));
        _b3702[3] = (uint8_t)((pay[76]));
        _b3702[4] = (uint8_t)((pay[77]));
        _b3702[5] = (uint8_t)((pay[78]));
        _b3702[6] = (uint8_t)((pay[79]));
        hex_of(_b3702, 7, _t6109); }
        strcpy(_t6110, _T10P292RQ[r]);
        if (!((strcmp(_t6109, _t6110) == 0))) {
            return failf("T10P292R qtab");
        }
        for (long _i3703 = 0; _i3703 < _T10P292RC_N; _i3703++) {
            b = _T10P292RC[_i3703][0]; v = _T10P292RC[_i3703][1];
            if (((pay[b])) != (v)) {
                return failf("T10P292R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P292R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193448: T10P2930 singleton 84B (PB0, sig 03291000 NEW) */
    if ((n) == (118701)) {
        hex_of(pay, paylen, _t6111);
        strcpy(_t6112, _T10P293S0);
        if ((paylen) != (84) || !((strcmp(_t6111, _t6112) == 0))) {
            return failf("T10P2930 const");
        }
        printf("CLOSED T10P2930 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193453: T10P2931 singleton 84B (fat PB1, sig 3b635420 NEW) */
    if ((n) == (118702)) {
        hex_of(pay, paylen, _t6113);
        strcpy(_t6114, _T10P293S1);
        if ((paylen) != (84) || !((strcmp(_t6113, _t6114) == 0))) {
            return failf("T10P2931 const");
        }
        printf("CLOSED T10P2931 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193458: T10P293A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b28-31,80-83, raw lencode b4/b5 (b5 const 9f) */
    if ((118703) <= (n) && (n) <= (118718)) {
        off = (((n) - (118703)));
        if ((paylen) != (88)) {
            return failf("T10P293A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P293A lencode");
        }
        { uint8_t _b3704[8];
        _b3704[0] = (uint8_t)((pay[28]));
        _b3704[1] = (uint8_t)((pay[29]));
        _b3704[2] = (uint8_t)((pay[30]));
        _b3704[3] = (uint8_t)((pay[31]));
        _b3704[4] = (uint8_t)((pay[80]));
        _b3704[5] = (uint8_t)((pay[81]));
        _b3704[6] = (uint8_t)((pay[82]));
        _b3704[7] = (uint8_t)((pay[83]));
        hex_of(_b3704, 8, _t6115); }
        strcpy(_t6116, _T10P293AM[off]);
        if (!((strcmp(_t6115, _t6116) == 0))) {
            return failf("T10P293A mtab");
        }
        for (long _i3705 = 0; _i3705 < _T10P293AC_N; _i3705++) {
            b = _T10P293AC[_i3705][0]; v = _T10P293AC[_i3705][1];
            if (((pay[b])) != (v)) {
                return failf("T10P293A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P293A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193473: T10P293C: 10x84B C10-1SIG (2b8b4e20 x10), m-tab b24,26-31,80-83 (b25-skipped const 3c), b5 const (raw lencode) */
    if ((118719) <= (n) && (n) <= (118728)) {
        off = (((n) - (118719)));
        if ((paylen) != (84)) {
            return failf("T10P293C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P293C lencode");
        }
        { uint8_t _b3706[11];
        _b3706[0] = (uint8_t)((pay[24]));
        _b3706[1] = (uint8_t)((pay[26]));
        _b3706[2] = (uint8_t)((pay[27]));
        _b3706[3] = (uint8_t)((pay[28]));
        _b3706[4] = (uint8_t)((pay[29]));
        _b3706[5] = (uint8_t)((pay[30]));
        _b3706[6] = (uint8_t)((pay[31]));
        _b3706[7] = (uint8_t)((pay[80]));
        _b3706[8] = (uint8_t)((pay[81]));
        _b3706[9] = (uint8_t)((pay[82]));
        _b3706[10] = (uint8_t)((pay[83]));
        hex_of(_b3706, 11, _t6117); }
        strcpy(_t6118, _T10P293CM[off]);
        if (!((strcmp(_t6117, _t6118) == 0))) {
            return failf("T10P293C mtab");
        }
        for (long _i3707 = 0; _i3707 < _T10P293CC_N; _i3707++) {
            b = _T10P293CC[_i3707][0]; v = _T10P293CC[_i3707][1];
            if (((pay[b])) != (v)) {
                return failf("T10P293C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P293C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193489: T10P293Q: 4x16 88B-pay QUAD88-4R 1-sig 02000000, m-tab b19,25-27,35,80-83 (QM9) + r11 b28-34,84-87 R11 4/4 UNPAIRED (tails b84-87 4 distinct: r123 TRUE 3B 9d0799, r0 lcs=0) (raw lencode, b5 0x9f+(o>=55) step o54->55) */
    if ((118729) <= (n) && (n) <= (118792)) {
        off = (((n) - (118729)));
        if ((paylen) != (88)) {
            return failf("T10P293Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P293Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3708[9];
        _b3708[0] = (uint8_t)((pay[19]));
        _b3708[1] = (uint8_t)((pay[25]));
        _b3708[2] = (uint8_t)((pay[26]));
        _b3708[3] = (uint8_t)((pay[27]));
        _b3708[4] = (uint8_t)((pay[35]));
        _b3708[5] = (uint8_t)((pay[80]));
        _b3708[6] = (uint8_t)((pay[81]));
        _b3708[7] = (uint8_t)((pay[82]));
        _b3708[8] = (uint8_t)((pay[83]));
        hex_of(_b3708, 9, _t6119); }
        strcpy(_t6120, _T10P293M[m]);
        if (!((strcmp(_t6119, _t6120) == 0))) {
            return failf("T10P293Q mtab");
        }
        { uint8_t _b3709[11];
        _b3709[0] = (uint8_t)((pay[28]));
        _b3709[1] = (uint8_t)((pay[29]));
        _b3709[2] = (uint8_t)((pay[30]));
        _b3709[3] = (uint8_t)((pay[31]));
        _b3709[4] = (uint8_t)((pay[32]));
        _b3709[5] = (uint8_t)((pay[33]));
        _b3709[6] = (uint8_t)((pay[34]));
        _b3709[7] = (uint8_t)((pay[84]));
        _b3709[8] = (uint8_t)((pay[85]));
        _b3709[9] = (uint8_t)((pay[86]));
        _b3709[10] = (uint8_t)((pay[87]));
        hex_of(_b3709, 11, _t6121); }
        strcpy(_t6122, _T10P293QR[q]);
        if (!((strcmp(_t6121, _t6122) == 0))) {
            return failf("T10P293Q rtab");
        }
        for (long _i3710 = 0; _i3710 < _T10P293QC_N; _i3710++) {
            b = _T10P293QC[_i3710][0]; v = _T10P293QC[_i3710][1];
            if (((pay[b])) != (v)) {
                return failf("T10P293Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P293Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193510: T10P293R: 256x88B T88-ring SWAPPED-tails (sig 25000000), TM8 b40-43,76-79 by COL off&15 + TR8 b29,30,34,35,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0x13+2off)&FF b5=0xa0+(off>=119)+(off>=247) */
    if ((118793) <= (n) && (n) <= (119048)) {
        off = (((n) - (118793)));
        if ((paylen) != (88)) {
            return failf("T10P293R paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((160) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10P293R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3711[8];
        _b3711[0] = (uint8_t)((pay[40]));
        _b3711[1] = (uint8_t)((pay[41]));
        _b3711[2] = (uint8_t)((pay[42]));
        _b3711[3] = (uint8_t)((pay[43]));
        _b3711[4] = (uint8_t)((pay[76]));
        _b3711[5] = (uint8_t)((pay[77]));
        _b3711[6] = (uint8_t)((pay[78]));
        _b3711[7] = (uint8_t)((pay[79]));
        hex_of(_b3711, 8, _t6123); }
        strcpy(_t6124, _T10P293RM[c]);
        if (!((strcmp(_t6123, _t6124) == 0))) {
            return failf("T10P293R mtab");
        }
        { uint8_t _b3712[8];
        _b3712[0] = (uint8_t)((pay[29]));
        _b3712[1] = (uint8_t)((pay[30]));
        _b3712[2] = (uint8_t)((pay[34]));
        _b3712[3] = (uint8_t)((pay[35]));
        _b3712[4] = (uint8_t)((pay[80]));
        _b3712[5] = (uint8_t)((pay[81]));
        _b3712[6] = (uint8_t)((pay[82]));
        _b3712[7] = (uint8_t)((pay[83]));
        hex_of(_b3712, 8, _t6125); }
        strcpy(_t6126, _T10P293RQ[r]);
        if (!((strcmp(_t6125, _t6126) == 0))) {
            return failf("T10P293R qtab");
        }
        for (long _i3713 = 0; _i3713 < _T10P293RC_N; _i3713++) {
            b = _T10P293RC[_i3713][0]; v = _T10P293RC[_i3713][1];
            if (((pay[b])) != (v)) {
                return failf("T10P293R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P293R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193529: T10P2940 singleton 84B (PB0, sig 03291000 ==P293PB0sig, 28/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (119049)) {
        hex_of(pay, paylen, _t6127);
        strcpy(_t6128, _T10P294S0);
        if ((paylen) != (84) || !((strcmp(_t6127, _t6128) == 0))) {
            return failf("T10P2940 const");
        }
        printf("CLOSED T10P2940 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193534: T10P2941 singleton 84B (fat PB1, sig 2b8b4e20 ==P293C10sig, 56/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (119050)) {
        hex_of(pay, paylen, _t6129);
        strcpy(_t6130, _T10P294S1);
        if ((paylen) != (84) || !((strcmp(_t6129, _t6130) == 0))) {
            return failf("T10P2941 const");
        }
        printf("CLOSED T10P2941 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193539: T10P294A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b38,39,46,47,80-83, raw lencode b4/b5 (b5 const a2) */
    if ((119051) <= (n) && (n) <= (119066)) {
        off = (((n) - (119051)));
        if ((paylen) != (88)) {
            return failf("T10P294A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P294A lencode");
        }
        { uint8_t _b3714[8];
        _b3714[0] = (uint8_t)((pay[38]));
        _b3714[1] = (uint8_t)((pay[39]));
        _b3714[2] = (uint8_t)((pay[46]));
        _b3714[3] = (uint8_t)((pay[47]));
        _b3714[4] = (uint8_t)((pay[80]));
        _b3714[5] = (uint8_t)((pay[81]));
        _b3714[6] = (uint8_t)((pay[82]));
        _b3714[7] = (uint8_t)((pay[83]));
        hex_of(_b3714, 8, _t6131); }
        strcpy(_t6132, _T10P294AM[off]);
        if (!((strcmp(_t6131, _t6132) == 0))) {
            return failf("T10P294A mtab");
        }
        for (long _i3715 = 0; _i3715 < _T10P294AC_N; _i3715++) {
            b = _T10P294AC[_i3715][0]; v = _T10P294AC[_i3715][1];
            if (((pay[b])) != (v)) {
                return failf("T10P294A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P294A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193554: T10P294C: 10x84B C10-1SIG (2b8b0e23 x10), m-tab b34,35,41-47,80-83, b5 const (raw lencode) */
    if ((119067) <= (n) && (n) <= (119076)) {
        off = (((n) - (119067)));
        if ((paylen) != (84)) {
            return failf("T10P294C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P294C lencode");
        }
        { uint8_t _b3716[13];
        _b3716[0] = (uint8_t)((pay[34]));
        _b3716[1] = (uint8_t)((pay[35]));
        _b3716[2] = (uint8_t)((pay[41]));
        _b3716[3] = (uint8_t)((pay[42]));
        _b3716[4] = (uint8_t)((pay[43]));
        _b3716[5] = (uint8_t)((pay[44]));
        _b3716[6] = (uint8_t)((pay[45]));
        _b3716[7] = (uint8_t)((pay[46]));
        _b3716[8] = (uint8_t)((pay[47]));
        _b3716[9] = (uint8_t)((pay[80]));
        _b3716[10] = (uint8_t)((pay[81]));
        _b3716[11] = (uint8_t)((pay[82]));
        _b3716[12] = (uint8_t)((pay[83]));
        hex_of(_b3716, 13, _t6133); }
        strcpy(_t6134, _T10P294CM[off]);
        if (!((strcmp(_t6133, _t6134) == 0))) {
            return failf("T10P294C mtab");
        }
        for (long _i3717 = 0; _i3717 < _T10P294CC_N; _i3717++) {
            b = _T10P294CC[_i3717][0]; v = _T10P294CC[_i3717][1];
            if (((pay[b])) != (v)) {
                return failf("T10P294C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P294C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193570: T10P294Q: 4x16 88B-pay QUAD88-4R 1-sig 02000000, m-tab b52-55,80-83 (QM8) + r13 b38,39,45-51,84-87 R13 4/4 UNPAIRED (tails b84-87 4 distinct: r123 TRUE 3B d3c13e, r0 lcs=0) (raw lencode, b5 const a2) */
    if ((119077) <= (n) && (n) <= (119140)) {
        off = (((n) - (119077)));
        if ((paylen) != (88)) {
            return failf("T10P294Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P294Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3718[8];
        _b3718[0] = (uint8_t)((pay[52]));
        _b3718[1] = (uint8_t)((pay[53]));
        _b3718[2] = (uint8_t)((pay[54]));
        _b3718[3] = (uint8_t)((pay[55]));
        _b3718[4] = (uint8_t)((pay[80]));
        _b3718[5] = (uint8_t)((pay[81]));
        _b3718[6] = (uint8_t)((pay[82]));
        _b3718[7] = (uint8_t)((pay[83]));
        hex_of(_b3718, 8, _t6135); }
        strcpy(_t6136, _T10P294M[m]);
        if (!((strcmp(_t6135, _t6136) == 0))) {
            return failf("T10P294Q mtab");
        }
        { uint8_t _b3719[13];
        _b3719[0] = (uint8_t)((pay[38]));
        _b3719[1] = (uint8_t)((pay[39]));
        _b3719[2] = (uint8_t)((pay[45]));
        _b3719[3] = (uint8_t)((pay[46]));
        _b3719[4] = (uint8_t)((pay[47]));
        _b3719[5] = (uint8_t)((pay[48]));
        _b3719[6] = (uint8_t)((pay[49]));
        _b3719[7] = (uint8_t)((pay[50]));
        _b3719[8] = (uint8_t)((pay[51]));
        _b3719[9] = (uint8_t)((pay[84]));
        _b3719[10] = (uint8_t)((pay[85]));
        _b3719[11] = (uint8_t)((pay[86]));
        _b3719[12] = (uint8_t)((pay[87]));
        hex_of(_b3719, 13, _t6137); }
        strcpy(_t6138, _T10P294QR[q]);
        if (!((strcmp(_t6137, _t6138) == 0))) {
            return failf("T10P294Q rtab");
        }
        for (long _i3720 = 0; _i3720 < _T10P294QC_N; _i3720++) {
            b = _T10P294QC[_i3720][0]; v = _T10P294QC[_i3720][1];
            if (((pay[b])) != (v)) {
                return failf("T10P294Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P294Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193591: T10P294R: 256x88B T88-ring SWAPPED-tails (sig 20000000), TM6 b6,7,76-79 by COL off&15 + TR8 b52-55,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0xcb+2off)&FF b5=0xa2+(off>=27)+(off>=155) */
    if ((119141) <= (n) && (n) <= (119396)) {
        off = (((n) - (119141)));
        if ((paylen) != (88)) {
            return failf("T10P294R paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((162) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10P294R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3721[6];
        _b3721[0] = (uint8_t)((pay[6]));
        _b3721[1] = (uint8_t)((pay[7]));
        _b3721[2] = (uint8_t)((pay[76]));
        _b3721[3] = (uint8_t)((pay[77]));
        _b3721[4] = (uint8_t)((pay[78]));
        _b3721[5] = (uint8_t)((pay[79]));
        hex_of(_b3721, 6, _t6139); }
        strcpy(_t6140, _T10P294RM[c]);
        if (!((strcmp(_t6139, _t6140) == 0))) {
            return failf("T10P294R mtab");
        }
        { uint8_t _b3722[8];
        _b3722[0] = (uint8_t)((pay[52]));
        _b3722[1] = (uint8_t)((pay[53]));
        _b3722[2] = (uint8_t)((pay[54]));
        _b3722[3] = (uint8_t)((pay[55]));
        _b3722[4] = (uint8_t)((pay[80]));
        _b3722[5] = (uint8_t)((pay[81]));
        _b3722[6] = (uint8_t)((pay[82]));
        _b3722[7] = (uint8_t)((pay[83]));
        hex_of(_b3722, 8, _t6141); }
        strcpy(_t6142, _T10P294RQ[r]);
        if (!((strcmp(_t6141, _t6142) == 0))) {
            return failf("T10P294R qtab");
        }
        for (long _i3723 = 0; _i3723 < _T10P294RC_N; _i3723++) {
            b = _T10P294RC[_i3723][0]; v = _T10P294RC[_i3723][1];
            if (((pay[b])) != (v)) {
                return failf("T10P294R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P294R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193610: T10P2950 singleton 84B (PB0, sig 63501000 NEW) */
    if ((n) == (119397)) {
        hex_of(pay, paylen, _t6143);
        strcpy(_t6144, _T10P295S0);
        if ((paylen) != (84) || !((strcmp(_t6143, _t6144) == 0))) {
            return failf("T10P2950 const");
        }
        printf("CLOSED T10P2950 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193615: T10P2951 singleton 84B (fat PB1, sig f2c7a020 NEW) */
    if ((n) == (119398)) {
        hex_of(pay, paylen, _t6145);
        strcpy(_t6146, _T10P295S1);
        if ((paylen) != (84) || !((strcmp(_t6145, _t6146) == 0))) {
            return failf("T10P2951 const");
        }
        printf("CLOSED T10P2951 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193620: T10P295A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b13-15,80-83, raw lencode b4/b5 (b5 const a4) */
    if ((119399) <= (n) && (n) <= (119414)) {
        off = (((n) - (119399)));
        if ((paylen) != (88)) {
            return failf("T10P295A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P295A lencode");
        }
        { uint8_t _b3724[7];
        _b3724[0] = (uint8_t)((pay[13]));
        _b3724[1] = (uint8_t)((pay[14]));
        _b3724[2] = (uint8_t)((pay[15]));
        _b3724[3] = (uint8_t)((pay[80]));
        _b3724[4] = (uint8_t)((pay[81]));
        _b3724[5] = (uint8_t)((pay[82]));
        _b3724[6] = (uint8_t)((pay[83]));
        hex_of(_b3724, 7, _t6147); }
        strcpy(_t6148, _T10P295AM[off]);
        if (!((strcmp(_t6147, _t6148) == 0))) {
            return failf("T10P295A mtab");
        }
        for (long _i3725 = 0; _i3725 < _T10P295AC_N; _i3725++) {
            b = _T10P295AC[_i3725][0]; v = _T10P295AC[_i3725][1];
            if (((pay[b])) != (v)) {
                return failf("T10P295A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P295A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193635: T10P295C: 10x84B C10-STEP (86c7a020 x10 1-sig), m-tab b13-19,80-83, raw lencode b4/b5 (b5 0xa4+(o>=9) step o8->9) */
    if ((119415) <= (n) && (n) <= (119424)) {
        off = (((n) - (119415)));
        if ((paylen) != (84)) {
            return failf("T10P295C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P295C lencode");
        }
        { uint8_t _b3726[11];
        _b3726[0] = (uint8_t)((pay[13]));
        _b3726[1] = (uint8_t)((pay[14]));
        _b3726[2] = (uint8_t)((pay[15]));
        _b3726[3] = (uint8_t)((pay[16]));
        _b3726[4] = (uint8_t)((pay[17]));
        _b3726[5] = (uint8_t)((pay[18]));
        _b3726[6] = (uint8_t)((pay[19]));
        _b3726[7] = (uint8_t)((pay[80]));
        _b3726[8] = (uint8_t)((pay[81]));
        _b3726[9] = (uint8_t)((pay[82]));
        _b3726[10] = (uint8_t)((pay[83]));
        hex_of(_b3726, 11, _t6149); }
        strcpy(_t6150, _T10P295CM[off]);
        if (!((strcmp(_t6149, _t6150) == 0))) {
            return failf("T10P295C mtab");
        }
        for (long _i3727 = 0; _i3727 < _T10P295CC_N; _i3727++) {
            b = _T10P295CC[_i3727][0]; v = _T10P295CC[_i3727][1];
            if (((pay[b])) != (v)) {
                return failf("T10P295C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P295C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193651: T10P295Q: 4x16 88B-pay QUAD88-4R-FRAG 1-sig 02000000, m-tab b16-19,80-83 (QM8) + r11 b8-11,20-22,84-87 R11 4/4 UNPAIRED + FRAG b23 coltab+ADD1 (r0-tab F, r123 == r0+1 mod256) (tails b84-87 4 distinct: r2r3 TRUE 3B c979c5, r1 lcs=1, r0 lcs=0) (raw lencode, b5 const a5) */
    if ((119425) <= (n) && (n) <= (119488)) {
        off = (((n) - (119425)));
        if ((paylen) != (88)) {
            return failf("T10P295Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P295Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3728[8];
        _b3728[0] = (uint8_t)((pay[16]));
        _b3728[1] = (uint8_t)((pay[17]));
        _b3728[2] = (uint8_t)((pay[18]));
        _b3728[3] = (uint8_t)((pay[19]));
        _b3728[4] = (uint8_t)((pay[80]));
        _b3728[5] = (uint8_t)((pay[81]));
        _b3728[6] = (uint8_t)((pay[82]));
        _b3728[7] = (uint8_t)((pay[83]));
        hex_of(_b3728, 8, _t6151); }
        strcpy(_t6152, _T10P295M[m]);
        if (!((strcmp(_t6151, _t6152) == 0))) {
            return failf("T10P295Q mtab");
        }
        { uint8_t _b3729[11];
        _b3729[0] = (uint8_t)((pay[8]));
        _b3729[1] = (uint8_t)((pay[9]));
        _b3729[2] = (uint8_t)((pay[10]));
        _b3729[3] = (uint8_t)((pay[11]));
        _b3729[4] = (uint8_t)((pay[20]));
        _b3729[5] = (uint8_t)((pay[21]));
        _b3729[6] = (uint8_t)((pay[22]));
        _b3729[7] = (uint8_t)((pay[84]));
        _b3729[8] = (uint8_t)((pay[85]));
        _b3729[9] = (uint8_t)((pay[86]));
        _b3729[10] = (uint8_t)((pay[87]));
        hex_of(_b3729, 11, _t6153); }
        strcpy(_t6154, _T10P295QR[q]);
        if (!((strcmp(_t6153, _t6154) == 0))) {
            return failf("T10P295Q rtab");
        }
        if ((q) == (0)) {
            snprintf(_t6155, sizeof _t6155, "%02lx", (long)((pay[23])));
            strcpy(_t6156, _T10P295F[m]);
            if (!((strcmp(_t6155, _t6156) == 0))) {
                return failf("T10P295Q ftab");
            }
        } else {
            if (((pay[23])) != (((((hexval(_T10P295F[m], (long)strlen(_T10P295F[m]))) + (1))) & (255)))) {
                return failf("T10P295Q fadd1");
            }
        }
        for (long _i3730 = 0; _i3730 < _T10P295QC_N; _i3730++) {
            b = _T10P295QC[_i3730][0]; v = _T10P295QC[_i3730][1];
            if (((pay[b])) != (v)) {
                return failf("T10P295Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P295Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193677: T10P295R: 256x88B T88-ring STANDARD-split (sig 20000000), TM6 b28,29,80-83 by COL off&15 + TR8 b20-23,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x83+2off)&FF b5=0xa5+(off>=63)+(off>=191) */
    if ((119489) <= (n) && (n) <= (119744)) {
        off = (((n) - (119489)));
        if ((paylen) != (88)) {
            return failf("T10P295R paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((165) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10P295R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3731[6];
        _b3731[0] = (uint8_t)((pay[28]));
        _b3731[1] = (uint8_t)((pay[29]));
        _b3731[2] = (uint8_t)((pay[80]));
        _b3731[3] = (uint8_t)((pay[81]));
        _b3731[4] = (uint8_t)((pay[82]));
        _b3731[5] = (uint8_t)((pay[83]));
        hex_of(_b3731, 6, _t6157); }
        strcpy(_t6158, _T10P295RM[c]);
        if (!((strcmp(_t6157, _t6158) == 0))) {
            return failf("T10P295R mtab");
        }
        { uint8_t _b3732[8];
        _b3732[0] = (uint8_t)((pay[20]));
        _b3732[1] = (uint8_t)((pay[21]));
        _b3732[2] = (uint8_t)((pay[22]));
        _b3732[3] = (uint8_t)((pay[23]));
        _b3732[4] = (uint8_t)((pay[76]));
        _b3732[5] = (uint8_t)((pay[77]));
        _b3732[6] = (uint8_t)((pay[78]));
        _b3732[7] = (uint8_t)((pay[79]));
        hex_of(_b3732, 8, _t6159); }
        strcpy(_t6160, _T10P295RQ[r]);
        if (!((strcmp(_t6159, _t6160) == 0))) {
            return failf("T10P295R qtab");
        }
        for (long _i3733 = 0; _i3733 < _T10P295RC_N; _i3733++) {
            b = _T10P295RC[_i3733][0]; v = _T10P295RC[_i3733][1];
            if (((pay[b])) != (v)) {
                return failf("T10P295R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P295R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193696: T10P2960 singleton 84B (PB0, sig 63501000 ==P295PB0sig, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (119745)) {
        hex_of(pay, paylen, _t6161);
        strcpy(_t6162, _T10P296S0);
        if ((paylen) != (84) || !((strcmp(_t6161, _t6162) == 0))) {
            return failf("T10P2960 const");
        }
        printf("CLOSED T10P2960 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193701: T10P2961 singleton 84B (fat PB1, sig 7b80af20 NEW ==own-C10-sig, 46/84 payload diff vs n119763 first-hand, NOT byte-equal) */
    if ((n) == (119746)) {
        hex_of(pay, paylen, _t6163);
        strcpy(_t6164, _T10P296S1);
        if ((paylen) != (84) || !((strcmp(_t6163, _t6164) == 0))) {
            return failf("T10P2961 const");
        }
        printf("CLOSED T10P2961 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193706: T10P296A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b18,19,25-27,35,80-83, raw lencode b4/b5 (b5 const a7) */
    if ((119747) <= (n) && (n) <= (119762)) {
        off = (((n) - (119747)));
        if ((paylen) != (88)) {
            return failf("T10P296A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P296A lencode");
        }
        { uint8_t _b3734[10];
        _b3734[0] = (uint8_t)((pay[18]));
        _b3734[1] = (uint8_t)((pay[19]));
        _b3734[2] = (uint8_t)((pay[25]));
        _b3734[3] = (uint8_t)((pay[26]));
        _b3734[4] = (uint8_t)((pay[27]));
        _b3734[5] = (uint8_t)((pay[35]));
        _b3734[6] = (uint8_t)((pay[80]));
        _b3734[7] = (uint8_t)((pay[81]));
        _b3734[8] = (uint8_t)((pay[82]));
        _b3734[9] = (uint8_t)((pay[83]));
        hex_of(_b3734, 10, _t6165); }
        strcpy(_t6166, _T10P296AM[off]);
        if (!((strcmp(_t6165, _t6166) == 0))) {
            return failf("T10P296A mtab");
        }
        for (long _i3735 = 0; _i3735 < _T10P296AC_N; _i3735++) {
            b = _T10P296AC[_i3735][0]; v = _T10P296AC[_i3735][1];
            if (((pay[b])) != (v)) {
                return failf("T10P296A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P296A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193722: T10P296C: 10x84B C10-1SIG (7b80af20 x10 SAME-as-PB1-sig), m-tab b22,23,30-35,80-83, b5 const (raw lencode) */
    if ((119763) <= (n) && (n) <= (119772)) {
        off = (((n) - (119763)));
        if ((paylen) != (84)) {
            return failf("T10P296C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P296C lencode");
        }
        { uint8_t _b3736[12];
        _b3736[0] = (uint8_t)((pay[22]));
        _b3736[1] = (uint8_t)((pay[23]));
        _b3736[2] = (uint8_t)((pay[30]));
        _b3736[3] = (uint8_t)((pay[31]));
        _b3736[4] = (uint8_t)((pay[32]));
        _b3736[5] = (uint8_t)((pay[33]));
        _b3736[6] = (uint8_t)((pay[34]));
        _b3736[7] = (uint8_t)((pay[35]));
        _b3736[8] = (uint8_t)((pay[80]));
        _b3736[9] = (uint8_t)((pay[81]));
        _b3736[10] = (uint8_t)((pay[82]));
        _b3736[11] = (uint8_t)((pay[83]));
        hex_of(_b3736, 12, _t6167); }
        strcpy(_t6168, _T10P296CM[off]);
        if (!((strcmp(_t6167, _t6168) == 0))) {
            return failf("T10P296C mtab");
        }
        for (long _i3737 = 0; _i3737 < _T10P296CC_N; _i3737++) {
            b = _T10P296CC[_i3737][0]; v = _T10P296CC[_i3737][1];
            if (((pay[b])) != (v)) {
                return failf("T10P296C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P296C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193738: T10P296Q: 4x16 88B-pay QUAD88-4R 1-sig 02000000, m-tab b40-43,80-83 (QM8) + r11 b26,27,34-38,84-87 R11 4/4 UNPAIRED (b39-skipped const 6e; tails b84-87 4 distinct: r123 TRUE 3B 6fbb3a, r0 lcs=0) (raw lencode, b5 0xa7+(o>=35) step o34->35) */
    if ((119773) <= (n) && (n) <= (119836)) {
        off = (((n) - (119773)));
        if ((paylen) != (88)) {
            return failf("T10P296Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P296Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3738[8];
        _b3738[0] = (uint8_t)((pay[40]));
        _b3738[1] = (uint8_t)((pay[41]));
        _b3738[2] = (uint8_t)((pay[42]));
        _b3738[3] = (uint8_t)((pay[43]));
        _b3738[4] = (uint8_t)((pay[80]));
        _b3738[5] = (uint8_t)((pay[81]));
        _b3738[6] = (uint8_t)((pay[82]));
        _b3738[7] = (uint8_t)((pay[83]));
        hex_of(_b3738, 8, _t6169); }
        strcpy(_t6170, _T10P296M[m]);
        if (!((strcmp(_t6169, _t6170) == 0))) {
            return failf("T10P296Q mtab");
        }
        { uint8_t _b3739[11];
        _b3739[0] = (uint8_t)((pay[26]));
        _b3739[1] = (uint8_t)((pay[27]));
        _b3739[2] = (uint8_t)((pay[34]));
        _b3739[3] = (uint8_t)((pay[35]));
        _b3739[4] = (uint8_t)((pay[36]));
        _b3739[5] = (uint8_t)((pay[37]));
        _b3739[6] = (uint8_t)((pay[38]));
        _b3739[7] = (uint8_t)((pay[84]));
        _b3739[8] = (uint8_t)((pay[85]));
        _b3739[9] = (uint8_t)((pay[86]));
        _b3739[10] = (uint8_t)((pay[87]));
        hex_of(_b3739, 11, _t6171); }
        strcpy(_t6172, _T10P296QR[q]);
        if (!((strcmp(_t6171, _t6172) == 0))) {
            return failf("T10P296Q rtab");
        }
        for (long _i3740 = 0; _i3740 < _T10P296QC_N; _i3740++) {
            b = _T10P296QC[_i3740][0]; v = _T10P296QC[_i3740][1];
            if (((pay[b])) != (v)) {
                return failf("T10P296Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P296Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193759: T10P296R: 256x88B T88-ring STANDARD-split (sig 26000000), TM8 b30,39,46,47,80-83 by COL off&15 + TR8 b40-43,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x3b+2off)&FF b5=0xa8+(off>=99)+(off>=227) */
    if ((119837) <= (n) && (n) <= (120092)) {
        off = (((n) - (119837)));
        if ((paylen) != (88)) {
            return failf("T10P296R paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((168) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10P296R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3741[8];
        _b3741[0] = (uint8_t)((pay[30]));
        _b3741[1] = (uint8_t)((pay[39]));
        _b3741[2] = (uint8_t)((pay[46]));
        _b3741[3] = (uint8_t)((pay[47]));
        _b3741[4] = (uint8_t)((pay[80]));
        _b3741[5] = (uint8_t)((pay[81]));
        _b3741[6] = (uint8_t)((pay[82]));
        _b3741[7] = (uint8_t)((pay[83]));
        hex_of(_b3741, 8, _t6173); }
        strcpy(_t6174, _T10P296RM[c]);
        if (!((strcmp(_t6173, _t6174) == 0))) {
            return failf("T10P296R mtab");
        }
        { uint8_t _b3742[8];
        _b3742[0] = (uint8_t)((pay[40]));
        _b3742[1] = (uint8_t)((pay[41]));
        _b3742[2] = (uint8_t)((pay[42]));
        _b3742[3] = (uint8_t)((pay[43]));
        _b3742[4] = (uint8_t)((pay[76]));
        _b3742[5] = (uint8_t)((pay[77]));
        _b3742[6] = (uint8_t)((pay[78]));
        _b3742[7] = (uint8_t)((pay[79]));
        hex_of(_b3742, 8, _t6175); }
        strcpy(_t6176, _T10P296RQ[r]);
        if (!((strcmp(_t6175, _t6176) == 0))) {
            return failf("T10P296R qtab");
        }
        for (long _i3743 = 0; _i3743 < _T10P296RC_N; _i3743++) {
            b = _T10P296RC[_i3743][0]; v = _T10P296RC[_i3743][1];
            if (((pay[b])) != (v)) {
                return failf("T10P296R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P296R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193778: T10P2970 singleton 84B (PB0, sig 66501000 NEW) */
    if ((n) == (120093)) {
        hex_of(pay, paylen, _t6177);
        strcpy(_t6178, _T10P297S0);
        if ((paylen) != (84) || !((strcmp(_t6177, _t6178) == 0))) {
            return failf("T10P2970 const");
        }
        printf("CLOSED T10P2970 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193783: T10P2971 singleton 84B (fat PB1, sig 7b802f23 NEW) */
    if ((n) == (120094)) {
        hex_of(pay, paylen, _t6179);
        strcpy(_t6180, _T10P297S1);
        if ((paylen) != (84) || !((strcmp(_t6179, _t6180) == 0))) {
            return failf("T10P2971 const");
        }
        printf("CLOSED T10P2971 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193788: T10P297A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b52-54,80-83, raw lencode b4/b5 (b5 const aa) */
    if ((120095) <= (n) && (n) <= (120110)) {
        off = (((n) - (120095)));
        if ((paylen) != (88)) {
            return failf("T10P297A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P297A lencode");
        }
        { uint8_t _b3744[7];
        _b3744[0] = (uint8_t)((pay[52]));
        _b3744[1] = (uint8_t)((pay[53]));
        _b3744[2] = (uint8_t)((pay[54]));
        _b3744[3] = (uint8_t)((pay[80]));
        _b3744[4] = (uint8_t)((pay[81]));
        _b3744[5] = (uint8_t)((pay[82]));
        _b3744[6] = (uint8_t)((pay[83]));
        hex_of(_b3744, 7, _t6181); }
        strcpy(_t6182, _T10P297AM[off]);
        if (!((strcmp(_t6181, _t6182) == 0))) {
            return failf("T10P297A mtab");
        }
        for (long _i3745 = 0; _i3745 < _T10P297AC_N; _i3745++) {
            b = _T10P297AC[_i3745][0]; v = _T10P297AC[_i3745][1];
            if (((pay[b])) != (v)) {
                return failf("T10P297A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P297A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193803: T10P297C: 10x84B C10-3SIG 8+1+1 (7b802f23-x8+7b808f1d+7b80cf1c ORDERED), m-tab b2,3,35,46-51,80-83 (M13, partial sig b2,3 in tab), b5 const (raw lencode) */
    if ((120111) <= (n) && (n) <= (120120)) {
        off = (((n) - (120111)));
        if ((paylen) != (84)) {
            return failf("T10P297C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P297C lencode");
        }
        { uint8_t _b3746[13];
        _b3746[0] = (uint8_t)((pay[2]));
        _b3746[1] = (uint8_t)((pay[3]));
        _b3746[2] = (uint8_t)((pay[35]));
        _b3746[3] = (uint8_t)((pay[46]));
        _b3746[4] = (uint8_t)((pay[47]));
        _b3746[5] = (uint8_t)((pay[48]));
        _b3746[6] = (uint8_t)((pay[49]));
        _b3746[7] = (uint8_t)((pay[50]));
        _b3746[8] = (uint8_t)((pay[51]));
        _b3746[9] = (uint8_t)((pay[80]));
        _b3746[10] = (uint8_t)((pay[81]));
        _b3746[11] = (uint8_t)((pay[82]));
        _b3746[12] = (uint8_t)((pay[83]));
        hex_of(_b3746, 13, _t6183); }
        strcpy(_t6184, _T10P297CM[off]);
        if (!((strcmp(_t6183, _t6184) == 0))) {
            return failf("T10P297C mtab");
        }
        for (long _i3747 = 0; _i3747 < _T10P297CC_N; _i3747++) {
            b = _T10P297CC[_i3747][0]; v = _T10P297CC[_i3747][1];
            if (((pay[b])) != (v)) {
                return failf("T10P297C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P297C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193819: T10P297Q: 4x16 88B-pay QUAD88-4R 1-sig 01000000, m-tab b6,7,12,80-83 (QM7) + r12 b11,39,50-55,84-87 R12 4/4 UNPAIRED (r1/r2 share 6B-prefix, all 4 differ; tails b84-87 FULLY distinct all-pairs lcs=0 FIRST) (raw lencode, b5 const aa) */
    if ((120121) <= (n) && (n) <= (120184)) {
        off = (((n) - (120121)));
        if ((paylen) != (88)) {
            return failf("T10P297Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P297Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3748[7];
        _b3748[0] = (uint8_t)((pay[6]));
        _b3748[1] = (uint8_t)((pay[7]));
        _b3748[2] = (uint8_t)((pay[12]));
        _b3748[3] = (uint8_t)((pay[80]));
        _b3748[4] = (uint8_t)((pay[81]));
        _b3748[5] = (uint8_t)((pay[82]));
        _b3748[6] = (uint8_t)((pay[83]));
        hex_of(_b3748, 7, _t6185); }
        strcpy(_t6186, _T10P297M[m]);
        if (!((strcmp(_t6185, _t6186) == 0))) {
            return failf("T10P297Q mtab");
        }
        { uint8_t _b3749[12];
        _b3749[0] = (uint8_t)((pay[11]));
        _b3749[1] = (uint8_t)((pay[39]));
        _b3749[2] = (uint8_t)((pay[50]));
        _b3749[3] = (uint8_t)((pay[51]));
        _b3749[4] = (uint8_t)((pay[52]));
        _b3749[5] = (uint8_t)((pay[53]));
        _b3749[6] = (uint8_t)((pay[54]));
        _b3749[7] = (uint8_t)((pay[55]));
        _b3749[8] = (uint8_t)((pay[84]));
        _b3749[9] = (uint8_t)((pay[85]));
        _b3749[10] = (uint8_t)((pay[86]));
        _b3749[11] = (uint8_t)((pay[87]));
        hex_of(_b3749, 12, _t6187); }
        strcpy(_t6188, _T10P297QR[q]);
        if (!((strcmp(_t6187, _t6188) == 0))) {
            return failf("T10P297Q rtab");
        }
        for (long _i3750 = 0; _i3750 < _T10P297QC_N; _i3750++) {
            b = _T10P297QC[_i3750][0]; v = _T10P297QC[_i3750][1];
            if (((pay[b])) != (v)) {
                return failf("T10P297Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P297Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193840: T10P297R: 256x88B T88-ring STANDARD-split (sig 1e000000), TM8 b9,10,11,20,80-83 by COL off&15 + TR7 b6,7,12,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xf3+2off)&FF b5=0xaa+(off>=7)+(off>=135) */
    if ((120185) <= (n) && (n) <= (120440)) {
        off = (((n) - (120185)));
        if ((paylen) != (88)) {
            return failf("T10P297R paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((170) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10P297R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3751[8];
        _b3751[0] = (uint8_t)((pay[9]));
        _b3751[1] = (uint8_t)((pay[10]));
        _b3751[2] = (uint8_t)((pay[11]));
        _b3751[3] = (uint8_t)((pay[20]));
        _b3751[4] = (uint8_t)((pay[80]));
        _b3751[5] = (uint8_t)((pay[81]));
        _b3751[6] = (uint8_t)((pay[82]));
        _b3751[7] = (uint8_t)((pay[83]));
        hex_of(_b3751, 8, _t6189); }
        strcpy(_t6190, _T10P297RM[c]);
        if (!((strcmp(_t6189, _t6190) == 0))) {
            return failf("T10P297R mtab");
        }
        { uint8_t _b3752[7];
        _b3752[0] = (uint8_t)((pay[6]));
        _b3752[1] = (uint8_t)((pay[7]));
        _b3752[2] = (uint8_t)((pay[12]));
        _b3752[3] = (uint8_t)((pay[76]));
        _b3752[4] = (uint8_t)((pay[77]));
        _b3752[5] = (uint8_t)((pay[78]));
        _b3752[6] = (uint8_t)((pay[79]));
        hex_of(_b3752, 7, _t6191); }
        strcpy(_t6192, _T10P297RQ[r]);
        if (!((strcmp(_t6191, _t6192) == 0))) {
            return failf("T10P297R qtab");
        }
        for (long _i3753 = 0; _i3753 < _T10P297RC_N; _i3753++) {
            b = _T10P297RC[_i3753][0]; v = _T10P297RC[_i3753][1];
            if (((pay[b])) != (v)) {
                return failf("T10P297R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P297R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193859: T10P2980 singleton 84B (PB0, sig 36721e00 NEW) */
    if ((n) == (120441)) {
        hex_of(pay, paylen, _t6193);
        strcpy(_t6194, _T10P298S0);
        if ((paylen) != (84) || !((strcmp(_t6193, _t6194) == 0))) {
            return failf("T10P2980 const");
        }
        printf("CLOSED T10P2980 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193864: T10P2981 singleton 84B (fat PB1, sig d46ce43c NEW) */
    if ((n) == (120442)) {
        hex_of(pay, paylen, _t6195);
        strcpy(_t6196, _T10P298S1);
        if ((paylen) != (84) || !((strcmp(_t6195, _t6196) == 0))) {
            return failf("T10P2981 const");
        }
        printf("CLOSED T10P2981 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193869: T10P298A: 16x88B 104B-PBA88 STEP (sig 03000000, b0 const 03), m-tab b16-19,23,80-83, raw lencode b4/b5 (b5 0xac+(o>=5) step o4->5) */
    if ((120443) <= (n) && (n) <= (120458)) {
        off = (((n) - (120443)));
        if ((paylen) != (88)) {
            return failf("T10P298A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P298A lencode");
        }
        { uint8_t _b3754[9];
        _b3754[0] = (uint8_t)((pay[16]));
        _b3754[1] = (uint8_t)((pay[17]));
        _b3754[2] = (uint8_t)((pay[18]));
        _b3754[3] = (uint8_t)((pay[19]));
        _b3754[4] = (uint8_t)((pay[23]));
        _b3754[5] = (uint8_t)((pay[80]));
        _b3754[6] = (uint8_t)((pay[81]));
        _b3754[7] = (uint8_t)((pay[82]));
        _b3754[8] = (uint8_t)((pay[83]));
        hex_of(_b3754, 9, _t6197); }
        strcpy(_t6198, _T10P298AM[off]);
        if (!((strcmp(_t6197, _t6198) == 0))) {
            return failf("T10P298A mtab");
        }
        for (long _i3755 = 0; _i3755 < _T10P298AC_N; _i3755++) {
            b = _T10P298AC[_i3755][0]; v = _T10P298AC[_i3755][1];
            if (((pay[b])) != (v)) {
                return failf("T10P298A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P298A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193884: T10P298C: 10x84B C10-3SIG 8+1+1 (cb56e43c-x8+0b2cfa3c+2b8be43c ORDERED), m-tab b0-2,11,18-22,80-83 (partial sig b0-2 in tab), b5 const (raw lencode) */
    if ((120459) <= (n) && (n) <= (120468)) {
        off = (((n) - (120459)));
        if ((paylen) != (84)) {
            return failf("T10P298C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P298C lencode");
        }
        { uint8_t _b3756[13];
        _b3756[0] = (uint8_t)((pay[0]));
        _b3756[1] = (uint8_t)((pay[1]));
        _b3756[2] = (uint8_t)((pay[2]));
        _b3756[3] = (uint8_t)((pay[11]));
        _b3756[4] = (uint8_t)((pay[18]));
        _b3756[5] = (uint8_t)((pay[19]));
        _b3756[6] = (uint8_t)((pay[20]));
        _b3756[7] = (uint8_t)((pay[21]));
        _b3756[8] = (uint8_t)((pay[22]));
        _b3756[9] = (uint8_t)((pay[80]));
        _b3756[10] = (uint8_t)((pay[81]));
        _b3756[11] = (uint8_t)((pay[82]));
        _b3756[12] = (uint8_t)((pay[83]));
        hex_of(_b3756, 13, _t6199); }
        strcpy(_t6200, _T10P298CM[off]);
        if (!((strcmp(_t6199, _t6200) == 0))) {
            return failf("T10P298C mtab");
        }
        for (long _i3757 = 0; _i3757 < _T10P298CC_N; _i3757++) {
            b = _T10P298CC[_i3757][0]; v = _T10P298CC[_i3757][1];
            if (((pay[b])) != (v)) {
                return failf("T10P298C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P298C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193900: T10P298Q: 4x16 88B-pay QUAD88-4R 1-sig 03000000, m-tab b28-30,80-83 (QM7) + r12 b16-18,22-26,84-87 R12 4/4 UNPAIRED (tails b84-87 4 distinct: r2r3 TRUE 3B e7a4a6, r1 lcs=2, r0 lcs=0) (raw lencode, b5 const ad) */
    if ((120469) <= (n) && (n) <= (120532)) {
        off = (((n) - (120469)));
        if ((paylen) != (88)) {
            return failf("T10P298Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P298Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3758[7];
        _b3758[0] = (uint8_t)((pay[28]));
        _b3758[1] = (uint8_t)((pay[29]));
        _b3758[2] = (uint8_t)((pay[30]));
        _b3758[3] = (uint8_t)((pay[80]));
        _b3758[4] = (uint8_t)((pay[81]));
        _b3758[5] = (uint8_t)((pay[82]));
        _b3758[6] = (uint8_t)((pay[83]));
        hex_of(_b3758, 7, _t6201); }
        strcpy(_t6202, _T10P298M[m]);
        if (!((strcmp(_t6201, _t6202) == 0))) {
            return failf("T10P298Q mtab");
        }
        { uint8_t _b3759[12];
        _b3759[0] = (uint8_t)((pay[16]));
        _b3759[1] = (uint8_t)((pay[17]));
        _b3759[2] = (uint8_t)((pay[18]));
        _b3759[3] = (uint8_t)((pay[22]));
        _b3759[4] = (uint8_t)((pay[23]));
        _b3759[5] = (uint8_t)((pay[24]));
        _b3759[6] = (uint8_t)((pay[25]));
        _b3759[7] = (uint8_t)((pay[26]));
        _b3759[8] = (uint8_t)((pay[84]));
        _b3759[9] = (uint8_t)((pay[85]));
        _b3759[10] = (uint8_t)((pay[86]));
        _b3759[11] = (uint8_t)((pay[87]));
        hex_of(_b3759, 12, _t6203); }
        strcpy(_t6204, _T10P298QR[q]);
        if (!((strcmp(_t6203, _t6204) == 0))) {
            return failf("T10P298Q rtab");
        }
        for (long _i3760 = 0; _i3760 < _T10P298QC_N; _i3760++) {
            b = _T10P298QC[_i3760][0]; v = _T10P298QC[_i3760][1];
            if (((pay[b])) != (v)) {
                return failf("T10P298Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P298Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193921: T10P298R: 256x88B T88-2SIG col-split b0=3c-iff-col<7 (112+144), TM10 b0,11,19,27,34,35,80-83 by COL off&15 + TR7 b28-30,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0xab+2off)&FF b5=0xad+(off>=43)+(off>=171) */
    if ((120533) <= (n) && (n) <= (120788)) {
        off = (((n) - (120533)));
        if ((paylen) != (88)) {
            return failf("T10P298R paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((173) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10P298R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3761[10];
        _b3761[0] = (uint8_t)((pay[0]));
        _b3761[1] = (uint8_t)((pay[11]));
        _b3761[2] = (uint8_t)((pay[19]));
        _b3761[3] = (uint8_t)((pay[27]));
        _b3761[4] = (uint8_t)((pay[34]));
        _b3761[5] = (uint8_t)((pay[35]));
        _b3761[6] = (uint8_t)((pay[80]));
        _b3761[7] = (uint8_t)((pay[81]));
        _b3761[8] = (uint8_t)((pay[82]));
        _b3761[9] = (uint8_t)((pay[83]));
        hex_of(_b3761, 10, _t6205); }
        strcpy(_t6206, _T10P298RM[c]);
        if (!((strcmp(_t6205, _t6206) == 0))) {
            return failf("T10P298R mtab");
        }
        { uint8_t _b3762[7];
        _b3762[0] = (uint8_t)((pay[28]));
        _b3762[1] = (uint8_t)((pay[29]));
        _b3762[2] = (uint8_t)((pay[30]));
        _b3762[3] = (uint8_t)((pay[76]));
        _b3762[4] = (uint8_t)((pay[77]));
        _b3762[5] = (uint8_t)((pay[78]));
        _b3762[6] = (uint8_t)((pay[79]));
        hex_of(_b3762, 7, _t6207); }
        strcpy(_t6208, _T10P298RQ[r]);
        if (!((strcmp(_t6207, _t6208) == 0))) {
            return failf("T10P298R qtab");
        }
        for (long _i3763 = 0; _i3763 < _T10P298RC_N; _i3763++) {
            b = _T10P298RC[_i3763][0]; v = _T10P298RC[_i3763][1];
            if (((pay[b])) != (v)) {
                return failf("T10P298R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P298R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193941: T10P2990 singleton 84B (PB0, sig 36721e00 ==P298PB0sig, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (120789)) {
        hex_of(pay, paylen, _t6209);
        strcpy(_t6210, _T10P299S0);
        if ((paylen) != (84) || !((strcmp(_t6209, _t6210) == 0))) {
            return failf("T10P2990 const");
        }
        printf("CLOSED T10P2990 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T193946: T10P2991 singleton 84B (fat PB1, sig 5b49f53c NEW ==own-C10-sig, 25/84 payload diff vs n120807 first-hand, NOT byte-equal) */
    if ((n) == (120790)) {
        hex_of(pay, paylen, _t6211);
        strcpy(_t6212, _T10P299S1);
        if ((paylen) != (84) || !((strcmp(_t6211, _t6212) == 0))) {
            return failf("T10P2991 const");
        }
        printf("CLOSED T10P2991 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T193951: T10P299A: 16x88B 104B-PBA88 PLAIN (sig 03000000, b0 const 03), m-tab b40-42,80-83, raw lencode b4/b5 (b5 const af) */
    if ((120791) <= (n) && (n) <= (120806)) {
        off = (((n) - (120791)));
        if ((paylen) != (88)) {
            return failf("T10P299A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P299A lencode");
        }
        { uint8_t _b3764[7];
        _b3764[0] = (uint8_t)((pay[40]));
        _b3764[1] = (uint8_t)((pay[41]));
        _b3764[2] = (uint8_t)((pay[42]));
        _b3764[3] = (uint8_t)((pay[80]));
        _b3764[4] = (uint8_t)((pay[81]));
        _b3764[5] = (uint8_t)((pay[82]));
        _b3764[6] = (uint8_t)((pay[83]));
        hex_of(_b3764, 7, _t6213); }
        strcpy(_t6214, _T10P299AM[off]);
        if (!((strcmp(_t6213, _t6214) == 0))) {
            return failf("T10P299A mtab");
        }
        for (long _i3765 = 0; _i3765 < _T10P299AC_N; _i3765++) {
            b = _T10P299AC[_i3765][0]; v = _T10P299AC[_i3765][1];
            if (((pay[b])) != (v)) {
                return failf("T10P299A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P299A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193966: T10P299C: 10x84B C10-1SIG (5b49f53c x10 SAME-as-PB1-sig), m-tab b36-42,80-83, b5 const (raw lencode) */
    if ((120807) <= (n) && (n) <= (120816)) {
        off = (((n) - (120807)));
        if ((paylen) != (84)) {
            return failf("T10P299C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P299C lencode");
        }
        { uint8_t _b3766[11];
        _b3766[0] = (uint8_t)((pay[36]));
        _b3766[1] = (uint8_t)((pay[37]));
        _b3766[2] = (uint8_t)((pay[38]));
        _b3766[3] = (uint8_t)((pay[39]));
        _b3766[4] = (uint8_t)((pay[40]));
        _b3766[5] = (uint8_t)((pay[41]));
        _b3766[6] = (uint8_t)((pay[42]));
        _b3766[7] = (uint8_t)((pay[80]));
        _b3766[8] = (uint8_t)((pay[81]));
        _b3766[9] = (uint8_t)((pay[82]));
        _b3766[10] = (uint8_t)((pay[83]));
        hex_of(_b3766, 11, _t6215); }
        strcpy(_t6216, _T10P299CM[off]);
        if (!((strcmp(_t6215, _t6216) == 0))) {
            return failf("T10P299C mtab");
        }
        for (long _i3767 = 0; _i3767 < _T10P299CC_N; _i3767++) {
            b = _T10P299CC[_i3767][0]; v = _T10P299CC[_i3767][1];
            if (((pay[b])) != (v)) {
                return failf("T10P299C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P299C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T193982: T10P299Q: 4x16 88B-pay QUAD88-4R-FRAG 1-sig 02000000, m-tab b38,39,47,80-83 (QM7) + r10 b40-45,84-87 R10 4/4 UNPAIRED + FRAG b46 coltab+ADD4 (r0-tab F, r123 == r0+4 mod256) (tails b84-87 4 distinct: r123 TRUE 3B bcf792, r0 lcs=0) (raw lencode, b5 0xaf+(o>=15) step o14->15) */
    if ((120817) <= (n) && (n) <= (120880)) {
        off = (((n) - (120817)));
        if ((paylen) != (88)) {
            return failf("T10P299Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P299Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3768[7];
        _b3768[0] = (uint8_t)((pay[38]));
        _b3768[1] = (uint8_t)((pay[39]));
        _b3768[2] = (uint8_t)((pay[47]));
        _b3768[3] = (uint8_t)((pay[80]));
        _b3768[4] = (uint8_t)((pay[81]));
        _b3768[5] = (uint8_t)((pay[82]));
        _b3768[6] = (uint8_t)((pay[83]));
        hex_of(_b3768, 7, _t6217); }
        strcpy(_t6218, _T10P299M[m]);
        if (!((strcmp(_t6217, _t6218) == 0))) {
            return failf("T10P299Q mtab");
        }
        { uint8_t _b3769[10];
        _b3769[0] = (uint8_t)((pay[40]));
        _b3769[1] = (uint8_t)((pay[41]));
        _b3769[2] = (uint8_t)((pay[42]));
        _b3769[3] = (uint8_t)((pay[43]));
        _b3769[4] = (uint8_t)((pay[44]));
        _b3769[5] = (uint8_t)((pay[45]));
        _b3769[6] = (uint8_t)((pay[84]));
        _b3769[7] = (uint8_t)((pay[85]));
        _b3769[8] = (uint8_t)((pay[86]));
        _b3769[9] = (uint8_t)((pay[87]));
        hex_of(_b3769, 10, _t6219); }
        strcpy(_t6220, _T10P299QR[q]);
        if (!((strcmp(_t6219, _t6220) == 0))) {
            return failf("T10P299Q rtab");
        }
        if ((q) == (0)) {
            snprintf(_t6221, sizeof _t6221, "%02lx", (long)((pay[46])));
            strcpy(_t6222, _T10P299F[m]);
            if (!((strcmp(_t6221, _t6222) == 0))) {
                return failf("T10P299Q ftab");
            }
        } else {
            if (((pay[46])) != (((((hexval(_T10P299F[m], (long)strlen(_T10P299F[m]))) + (4))) & (255)))) {
                return failf("T10P299Q fadd4");
            }
        }
        for (long _i3770 = 0; _i3770 < _T10P299QC_N; _i3770++) {
            b = _T10P299QC[_i3770][0]; v = _T10P299QC[_i3770][1];
            if (((pay[b])) != (v)) {
                return failf("T10P299Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P299Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194008: T10P299R: 256x88B T88-ring STANDARD-split (sig 2a000000), TM8 b52-55,80-83 by COL off&15 + TR8 b38,39,46,47,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x63+2off)&FF b5=0xb0+(off>=79)+(off>=207) */
    if ((120881) <= (n) && (n) <= (121136)) {
        off = (((n) - (120881)));
        if ((paylen) != (88)) {
            return failf("T10P299R paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((176) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10P299R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3771[8];
        _b3771[0] = (uint8_t)((pay[52]));
        _b3771[1] = (uint8_t)((pay[53]));
        _b3771[2] = (uint8_t)((pay[54]));
        _b3771[3] = (uint8_t)((pay[55]));
        _b3771[4] = (uint8_t)((pay[80]));
        _b3771[5] = (uint8_t)((pay[81]));
        _b3771[6] = (uint8_t)((pay[82]));
        _b3771[7] = (uint8_t)((pay[83]));
        hex_of(_b3771, 8, _t6223); }
        strcpy(_t6224, _T10P299RM[c]);
        if (!((strcmp(_t6223, _t6224) == 0))) {
            return failf("T10P299R mtab");
        }
        { uint8_t _b3772[8];
        _b3772[0] = (uint8_t)((pay[38]));
        _b3772[1] = (uint8_t)((pay[39]));
        _b3772[2] = (uint8_t)((pay[46]));
        _b3772[3] = (uint8_t)((pay[47]));
        _b3772[4] = (uint8_t)((pay[76]));
        _b3772[5] = (uint8_t)((pay[77]));
        _b3772[6] = (uint8_t)((pay[78]));
        _b3772[7] = (uint8_t)((pay[79]));
        hex_of(_b3772, 8, _t6225); }
        strcpy(_t6226, _T10P299RQ[r]);
        if (!((strcmp(_t6225, _t6226) == 0))) {
            return failf("T10P299R qtab");
        }
        for (long _i3773 = 0; _i3773 < _T10P299RC_N; _i3773++) {
            b = _T10P299RC[_i3773][0]; v = _T10P299RC[_i3773][1];
            if (((pay[b])) != (v)) {
                return failf("T10P299R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P299R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194027: T10P3000 singleton 84B (PB0, sig 2a721e00 NEW) */
    if ((n) == (121137)) {
        hex_of(pay, paylen, _t6227);
        strcpy(_t6228, _T10P300S0);
        if ((paylen) != (84) || !((strcmp(_t6227, _t6228) == 0))) {
            return failf("T10P3000 const");
        }
        printf("CLOSED T10P3000 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194032: T10P3001 singleton 84B (fat PB1, sig 5b493523 NEW vs P299 heads + own C10) */
    if ((n) == (121138)) {
        hex_of(pay, paylen, _t6229);
        strcpy(_t6230, _T10P300S1);
        if ((paylen) != (84) || !((strcmp(_t6229, _t6230) == 0))) {
            return failf("T10P3001 const");
        }
        printf("CLOSED T10P3001 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194037: T10P300A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b6,7,12,80-83, raw lencode b4/b5 (b5 const b2) */
    if ((121139) <= (n) && (n) <= (121154)) {
        off = (((n) - (121139)));
        if ((paylen) != (88)) {
            return failf("T10P300A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P300A lencode");
        }
        { uint8_t _b3774[7];
        _b3774[0] = (uint8_t)((pay[6]));
        _b3774[1] = (uint8_t)((pay[7]));
        _b3774[2] = (uint8_t)((pay[12]));
        _b3774[3] = (uint8_t)((pay[80]));
        _b3774[4] = (uint8_t)((pay[81]));
        _b3774[5] = (uint8_t)((pay[82]));
        _b3774[6] = (uint8_t)((pay[83]));
        hex_of(_b3774, 7, _t6231); }
        strcpy(_t6232, _T10P300AM[off]);
        if (!((strcmp(_t6231, _t6232) == 0))) {
            return failf("T10P300A mtab");
        }
        for (long _i3775 = 0; _i3775 < _T10P300AC_N; _i3775++) {
            b = _T10P300AC[_i3775][0]; v = _T10P300AC[_i3775][1];
            if (((pay[b])) != (v)) {
                return failf("T10P300A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P300A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194052: T10P300C: 10x84B C10-2SIG (9b546625 x8 + 4d2ab312 x2 ORDERED), m-tab b0-3,6-8,11,48-51,80-83, b5 const (raw lencode) */
    if ((121155) <= (n) && (n) <= (121164)) {
        off = (((n) - (121155)));
        if ((paylen) != (84)) {
            return failf("T10P300C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P300C lencode");
        }
        { uint8_t _b3776[16];
        _b3776[0] = (uint8_t)((pay[0]));
        _b3776[1] = (uint8_t)((pay[1]));
        _b3776[2] = (uint8_t)((pay[2]));
        _b3776[3] = (uint8_t)((pay[3]));
        _b3776[4] = (uint8_t)((pay[6]));
        _b3776[5] = (uint8_t)((pay[7]));
        _b3776[6] = (uint8_t)((pay[8]));
        _b3776[7] = (uint8_t)((pay[11]));
        _b3776[8] = (uint8_t)((pay[48]));
        _b3776[9] = (uint8_t)((pay[49]));
        _b3776[10] = (uint8_t)((pay[50]));
        _b3776[11] = (uint8_t)((pay[51]));
        _b3776[12] = (uint8_t)((pay[80]));
        _b3776[13] = (uint8_t)((pay[81]));
        _b3776[14] = (uint8_t)((pay[82]));
        _b3776[15] = (uint8_t)((pay[83]));
        hex_of(_b3776, 16, _t6233); }
        strcpy(_t6234, _T10P300CM[off]);
        if (!((strcmp(_t6233, _t6234) == 0))) {
            return failf("T10P300C mtab");
        }
        for (long _i3777 = 0; _i3777 < _T10P300CC_N; _i3777++) {
            b = _T10P300CC[_i3777][0]; v = _T10P300CC[_i3777][1];
            if (((pay[b])) != (v)) {
                return failf("T10P300C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P300C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194069: T10P300Q: 4x16 88B-pay QUAD88-4R 1-sig 01000000, m-tab b8,13-17,80-83 (QM10) + r10 b6,7,52-55,84-87 R10 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r1r2 TRUE 3B f8d4ed, r3 2B d4ed, r0 lcs=0) (raw lencode, b5 0xb2+(o>=51) step o50->51) */
    if ((121165) <= (n) && (n) <= (121228)) {
        off = (((n) - (121165)));
        if ((paylen) != (88)) {
            return failf("T10P300Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P300Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3778[10];
        _b3778[0] = (uint8_t)((pay[8]));
        _b3778[1] = (uint8_t)((pay[13]));
        _b3778[2] = (uint8_t)((pay[14]));
        _b3778[3] = (uint8_t)((pay[15]));
        _b3778[4] = (uint8_t)((pay[16]));
        _b3778[5] = (uint8_t)((pay[17]));
        _b3778[6] = (uint8_t)((pay[80]));
        _b3778[7] = (uint8_t)((pay[81]));
        _b3778[8] = (uint8_t)((pay[82]));
        _b3778[9] = (uint8_t)((pay[83]));
        hex_of(_b3778, 10, _t6235); }
        strcpy(_t6236, _T10P300M[m]);
        if (!((strcmp(_t6235, _t6236) == 0))) {
            return failf("T10P300Q mtab");
        }
        { uint8_t _b3779[10];
        _b3779[0] = (uint8_t)((pay[6]));
        _b3779[1] = (uint8_t)((pay[7]));
        _b3779[2] = (uint8_t)((pay[52]));
        _b3779[3] = (uint8_t)((pay[53]));
        _b3779[4] = (uint8_t)((pay[54]));
        _b3779[5] = (uint8_t)((pay[55]));
        _b3779[6] = (uint8_t)((pay[84]));
        _b3779[7] = (uint8_t)((pay[85]));
        _b3779[8] = (uint8_t)((pay[86]));
        _b3779[9] = (uint8_t)((pay[87]));
        hex_of(_b3779, 10, _t6237); }
        strcpy(_t6238, _T10P300QR[q]);
        if (!((strcmp(_t6237, _t6238) == 0))) {
            return failf("T10P300Q rtab");
        }
        for (long _i3780 = 0; _i3780 < _T10P300QC_N; _i3780++) {
            b = _T10P300QC[_i3780][0]; v = _T10P300QC[_i3780][1];
            if (((pay[b])) != (v)) {
                return failf("T10P300Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P300Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194091: T10P300R: 256x88B T88-ring STANDARD-split (sig 13000000), TM8 b9-11,19,80-83 by COL off&15 + TR9 b13-17,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED) + FRAG b8 coltab+ROWPAIR10/11-ADD224 (r0-tab RF, rows 10,11 == r0-32 mod256), b84-87 const, b4=(0x1b+2off)&FF b5=0xb3+(off>=115)+(off>=243) */
    if ((121229) <= (n) && (n) <= (121484)) {
        off = (((n) - (121229)));
        if ((paylen) != (88)) {
            return failf("T10P300R paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((179) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10P300R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3781[8];
        _b3781[0] = (uint8_t)((pay[9]));
        _b3781[1] = (uint8_t)((pay[10]));
        _b3781[2] = (uint8_t)((pay[11]));
        _b3781[3] = (uint8_t)((pay[19]));
        _b3781[4] = (uint8_t)((pay[80]));
        _b3781[5] = (uint8_t)((pay[81]));
        _b3781[6] = (uint8_t)((pay[82]));
        _b3781[7] = (uint8_t)((pay[83]));
        hex_of(_b3781, 8, _t6239); }
        strcpy(_t6240, _T10P300RM[c]);
        if (!((strcmp(_t6239, _t6240) == 0))) {
            return failf("T10P300R mtab");
        }
        { uint8_t _b3782[9];
        _b3782[0] = (uint8_t)((pay[13]));
        _b3782[1] = (uint8_t)((pay[14]));
        _b3782[2] = (uint8_t)((pay[15]));
        _b3782[3] = (uint8_t)((pay[16]));
        _b3782[4] = (uint8_t)((pay[17]));
        _b3782[5] = (uint8_t)((pay[76]));
        _b3782[6] = (uint8_t)((pay[77]));
        _b3782[7] = (uint8_t)((pay[78]));
        _b3782[8] = (uint8_t)((pay[79]));
        hex_of(_b3782, 9, _t6241); }
        strcpy(_t6242, _T10P300RQ[r]);
        if (!((strcmp(_t6241, _t6242) == 0))) {
            return failf("T10P300R qtab");
        }
        if ((r) == (10) || (r) == (11)) {
            if (((pay[8])) != (((((hexval(_T10P300RF[c], (long)strlen(_T10P300RF[c]))) + (224))) & (255)))) {
                return failf("T10P300R fadd224");
            }
        } else {
            snprintf(_t6243, sizeof _t6243, "%02lx", (long)((pay[8])));
            strcpy(_t6244, _T10P300RF[c]);
            if (!((strcmp(_t6243, _t6244) == 0))) {
                return failf("T10P300R ftab");
            }
        }
        for (long _i3783 = 0; _i3783 < _T10P300RC_N; _i3783++) {
            b = _T10P300RC[_i3783][0]; v = _T10P300RC[_i3783][1];
            if (((pay[b])) != (v)) {
                return failf("T10P300R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P300R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194115: T10P3010 singleton 84B (PB0, sig 2ab31200 NEW) */
    if ((n) == (121485)) {
        hex_of(pay, paylen, _t6245);
        strcpy(_t6246, _T10P301S0);
        if ((paylen) != (84) || !((strcmp(_t6245, _t6246) == 0))) {
            return failf("T10P3010 const");
        }
        printf("CLOSED T10P3010 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194120: T10P3011 singleton 84B (fat PB1, sig 0b887b25 NEW vs P300 heads + own C10) */
    if ((n) == (121486)) {
        hex_of(pay, paylen, _t6247);
        strcpy(_t6248, _T10P301S1);
        if ((paylen) != (84) || !((strcmp(_t6247, _t6248) == 0))) {
            return failf("T10P3011 const");
        }
        printf("CLOSED T10P3011 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194125: T10P301A: 16x88B 104B-PBA88 PLAIN (sig 02000000, b0 const 02), m-tab b28-31,80-83, raw lencode b4/b5 (b5 const b5) */
    if ((121487) <= (n) && (n) <= (121502)) {
        off = (((n) - (121487)));
        if ((paylen) != (88)) {
            return failf("T10P301A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P301A lencode");
        }
        { uint8_t _b3784[8];
        _b3784[0] = (uint8_t)((pay[28]));
        _b3784[1] = (uint8_t)((pay[29]));
        _b3784[2] = (uint8_t)((pay[30]));
        _b3784[3] = (uint8_t)((pay[31]));
        _b3784[4] = (uint8_t)((pay[80]));
        _b3784[5] = (uint8_t)((pay[81]));
        _b3784[6] = (uint8_t)((pay[82]));
        _b3784[7] = (uint8_t)((pay[83]));
        hex_of(_b3784, 8, _t6249); }
        strcpy(_t6250, _T10P301AM[off]);
        if (!((strcmp(_t6249, _t6250) == 0))) {
            return failf("T10P301A mtab");
        }
        for (long _i3785 = 0; _i3785 < _T10P301AC_N; _i3785++) {
            b = _T10P301AC[_i3785][0]; v = _T10P301AC[_i3785][1];
            if (((pay[b])) != (v)) {
                return failf("T10P301A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P301A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194140: T10P301C: 10x84B C10-1SIG (0b917125 x10 NOT-PB1-sig), m-tab b24-31,80-83, b5 const (raw lencode) */
    if ((121503) <= (n) && (n) <= (121512)) {
        off = (((n) - (121503)));
        if ((paylen) != (84)) {
            return failf("T10P301C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P301C lencode");
        }
        { uint8_t _b3786[12];
        _b3786[0] = (uint8_t)((pay[24]));
        _b3786[1] = (uint8_t)((pay[25]));
        _b3786[2] = (uint8_t)((pay[26]));
        _b3786[3] = (uint8_t)((pay[27]));
        _b3786[4] = (uint8_t)((pay[28]));
        _b3786[5] = (uint8_t)((pay[29]));
        _b3786[6] = (uint8_t)((pay[30]));
        _b3786[7] = (uint8_t)((pay[31]));
        _b3786[8] = (uint8_t)((pay[80]));
        _b3786[9] = (uint8_t)((pay[81]));
        _b3786[10] = (uint8_t)((pay[82]));
        _b3786[11] = (uint8_t)((pay[83]));
        hex_of(_b3786, 12, _t6251); }
        strcpy(_t6252, _T10P301CM[off]);
        if (!((strcmp(_t6251, _t6252) == 0))) {
            return failf("T10P301C mtab");
        }
        for (long _i3787 = 0; _i3787 < _T10P301CC_N; _i3787++) {
            b = _T10P301CC[_i3787][0]; v = _T10P301CC[_i3787][1];
            if (((pay[b])) != (v)) {
                return failf("T10P301C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P301C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194156: T10P301Q: 4x16 88B-pay QUAD88-4R 1-sig 02000000, m-tab b18,19,25-27,35,80-83 (QM10) + r11 b28-34,84-87 R11 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r1r2 TRUE 3B ca8588, r3 2B, r0 lcs=0) (raw lencode, b5 const b5, b4 range 53..d1 NO edge) */
    if ((121513) <= (n) && (n) <= (121576)) {
        off = (((n) - (121513)));
        if ((paylen) != (88)) {
            return failf("T10P301Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P301Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3788[10];
        _b3788[0] = (uint8_t)((pay[18]));
        _b3788[1] = (uint8_t)((pay[19]));
        _b3788[2] = (uint8_t)((pay[25]));
        _b3788[3] = (uint8_t)((pay[26]));
        _b3788[4] = (uint8_t)((pay[27]));
        _b3788[5] = (uint8_t)((pay[35]));
        _b3788[6] = (uint8_t)((pay[80]));
        _b3788[7] = (uint8_t)((pay[81]));
        _b3788[8] = (uint8_t)((pay[82]));
        _b3788[9] = (uint8_t)((pay[83]));
        hex_of(_b3788, 10, _t6253); }
        strcpy(_t6254, _T10P301M[m]);
        if (!((strcmp(_t6253, _t6254) == 0))) {
            return failf("T10P301Q mtab");
        }
        { uint8_t _b3789[11];
        _b3789[0] = (uint8_t)((pay[28]));
        _b3789[1] = (uint8_t)((pay[29]));
        _b3789[2] = (uint8_t)((pay[30]));
        _b3789[3] = (uint8_t)((pay[31]));
        _b3789[4] = (uint8_t)((pay[32]));
        _b3789[5] = (uint8_t)((pay[33]));
        _b3789[6] = (uint8_t)((pay[34]));
        _b3789[7] = (uint8_t)((pay[84]));
        _b3789[8] = (uint8_t)((pay[85]));
        _b3789[9] = (uint8_t)((pay[86]));
        _b3789[10] = (uint8_t)((pay[87]));
        hex_of(_b3789, 11, _t6255); }
        strcpy(_t6256, _T10P301QR[q]);
        if (!((strcmp(_t6255, _t6256) == 0))) {
            return failf("T10P301Q rtab");
        }
        for (long _i3790 = 0; _i3790 < _T10P301QC_N; _i3790++) {
            b = _T10P301QC[_i3790][0]; v = _T10P301QC[_i3790][1];
            if (((pay[b])) != (v)) {
                return failf("T10P301Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P301Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194178: T10P301R: 256x88B T88-ring SWAPPED-tails (sig 29000000), TM8 b40-43,76-79 by COL off&15 + TR8 b29,30,34,35,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0xd3+2off)&FF b5=0xb5+(off>=23)+(off>=151) */
    if ((121577) <= (n) && (n) <= (121832)) {
        off = (((n) - (121577)));
        if ((paylen) != (88)) {
            return failf("T10P301R paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((181) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10P301R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3791[8];
        _b3791[0] = (uint8_t)((pay[40]));
        _b3791[1] = (uint8_t)((pay[41]));
        _b3791[2] = (uint8_t)((pay[42]));
        _b3791[3] = (uint8_t)((pay[43]));
        _b3791[4] = (uint8_t)((pay[76]));
        _b3791[5] = (uint8_t)((pay[77]));
        _b3791[6] = (uint8_t)((pay[78]));
        _b3791[7] = (uint8_t)((pay[79]));
        hex_of(_b3791, 8, _t6257); }
        strcpy(_t6258, _T10P301RM[c]);
        if (!((strcmp(_t6257, _t6258) == 0))) {
            return failf("T10P301R mtab");
        }
        { uint8_t _b3792[8];
        _b3792[0] = (uint8_t)((pay[29]));
        _b3792[1] = (uint8_t)((pay[30]));
        _b3792[2] = (uint8_t)((pay[34]));
        _b3792[3] = (uint8_t)((pay[35]));
        _b3792[4] = (uint8_t)((pay[80]));
        _b3792[5] = (uint8_t)((pay[81]));
        _b3792[6] = (uint8_t)((pay[82]));
        _b3792[7] = (uint8_t)((pay[83]));
        hex_of(_b3792, 8, _t6259); }
        strcpy(_t6260, _T10P301RQ[r]);
        if (!((strcmp(_t6259, _t6260) == 0))) {
            return failf("T10P301R qtab");
        }
        for (long _i3793 = 0; _i3793 < _T10P301RC_N; _i3793++) {
            b = _T10P301RC[_i3793][0]; v = _T10P301RC[_i3793][1];
            if (((pay[b])) != (v)) {
                return failf("T10P301R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P301R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194197: T10P3020 singleton 84B (PB0, sig 0b913100 NEW) */
    if ((n) == (121833)) {
        hex_of(pay, paylen, _t6261);
        strcpy(_t6262, _T10P302S0);
        if ((paylen) != (84) || !((strcmp(_t6261, _t6262) == 0))) {
            return failf("T10P3020 const");
        }
        printf("CLOSED T10P3020 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194202: T10P3021 singleton 84B (fat PB1, sig 8031ff44 NEW ==own-C10-sig, 47/84 payload diff vs n121851 first-hand, NOT byte-equal) */
    if ((n) == (121834)) {
        hex_of(pay, paylen, _t6263);
        strcpy(_t6264, _T10P302S1);
        if ((paylen) != (84) || !((strcmp(_t6263, _t6264) == 0))) {
            return failf("T10P3021 const");
        }
        printf("CLOSED T10P3021 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194207: T10P302A: 16x88B 104B-PBA88 PLAIN (sig 04000000, b0 const 04), m-tab b38,46,47,80-83, raw lencode b4/b5 (b5 const b7) */
    if ((121835) <= (n) && (n) <= (121850)) {
        off = (((n) - (121835)));
        if ((paylen) != (88)) {
            return failf("T10P302A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P302A lencode");
        }
        { uint8_t _b3794[7];
        _b3794[0] = (uint8_t)((pay[38]));
        _b3794[1] = (uint8_t)((pay[46]));
        _b3794[2] = (uint8_t)((pay[47]));
        _b3794[3] = (uint8_t)((pay[80]));
        _b3794[4] = (uint8_t)((pay[81]));
        _b3794[5] = (uint8_t)((pay[82]));
        _b3794[6] = (uint8_t)((pay[83]));
        hex_of(_b3794, 7, _t6265); }
        strcpy(_t6266, _T10P302AM[off]);
        if (!((strcmp(_t6265, _t6266) == 0))) {
            return failf("T10P302A mtab");
        }
        for (long _i3795 = 0; _i3795 < _T10P302AC_N; _i3795++) {
            b = _T10P302AC[_i3795][0]; v = _T10P302AC[_i3795][1];
            if (((pay[b])) != (v)) {
                return failf("T10P302A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P302A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194222: T10P302C: 10x84B C10-STEP (8031ff44 x10 SAME-as-PB1-sig), m-tab b34,35,41-46,80-83, b5 0xb7+(o>=5) step o4->5 (raw lencode) */
    if ((121851) <= (n) && (n) <= (121860)) {
        off = (((n) - (121851)));
        if ((paylen) != (84)) {
            return failf("T10P302C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P302C lencode");
        }
        { uint8_t _b3796[12];
        _b3796[0] = (uint8_t)((pay[34]));
        _b3796[1] = (uint8_t)((pay[35]));
        _b3796[2] = (uint8_t)((pay[41]));
        _b3796[3] = (uint8_t)((pay[42]));
        _b3796[4] = (uint8_t)((pay[43]));
        _b3796[5] = (uint8_t)((pay[44]));
        _b3796[6] = (uint8_t)((pay[45]));
        _b3796[7] = (uint8_t)((pay[46]));
        _b3796[8] = (uint8_t)((pay[80]));
        _b3796[9] = (uint8_t)((pay[81]));
        _b3796[10] = (uint8_t)((pay[82]));
        _b3796[11] = (uint8_t)((pay[83]));
        hex_of(_b3796, 12, _t6267); }
        strcpy(_t6268, _T10P302CM[off]);
        if (!((strcmp(_t6267, _t6268) == 0))) {
            return failf("T10P302C mtab");
        }
        for (long _i3797 = 0; _i3797 < _T10P302CC_N; _i3797++) {
            b = _T10P302CC[_i3797][0]; v = _T10P302CC[_i3797][1];
            if (((pay[b])) != (v)) {
                return failf("T10P302C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P302C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194238: T10P302Q: 4x16 88B-pay QUAD88-4R 1-sig 04000000, m-tab b52,53,80-83 (QM6) + r12 b38,39,45-50,84-87 R12 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r1r2 TRUE 3B c7cad2, r3 1B d2, r0 lcs=0) (raw lencode, b5 const b8, NO edge) */
    if ((121861) <= (n) && (n) <= (121924)) {
        off = (((n) - (121861)));
        if ((paylen) != (88)) {
            return failf("T10P302Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P302Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3798[6];
        _b3798[0] = (uint8_t)((pay[52]));
        _b3798[1] = (uint8_t)((pay[53]));
        _b3798[2] = (uint8_t)((pay[80]));
        _b3798[3] = (uint8_t)((pay[81]));
        _b3798[4] = (uint8_t)((pay[82]));
        _b3798[5] = (uint8_t)((pay[83]));
        hex_of(_b3798, 6, _t6269); }
        strcpy(_t6270, _T10P302M[m]);
        if (!((strcmp(_t6269, _t6270) == 0))) {
            return failf("T10P302Q mtab");
        }
        { uint8_t _b3799[12];
        _b3799[0] = (uint8_t)((pay[38]));
        _b3799[1] = (uint8_t)((pay[39]));
        _b3799[2] = (uint8_t)((pay[45]));
        _b3799[3] = (uint8_t)((pay[46]));
        _b3799[4] = (uint8_t)((pay[47]));
        _b3799[5] = (uint8_t)((pay[48]));
        _b3799[6] = (uint8_t)((pay[49]));
        _b3799[7] = (uint8_t)((pay[50]));
        _b3799[8] = (uint8_t)((pay[84]));
        _b3799[9] = (uint8_t)((pay[85]));
        _b3799[10] = (uint8_t)((pay[86]));
        _b3799[11] = (uint8_t)((pay[87]));
        hex_of(_b3799, 12, _t6271); }
        strcpy(_t6272, _T10P302QR[q]);
        if (!((strcmp(_t6271, _t6272) == 0))) {
            return failf("T10P302Q rtab");
        }
        for (long _i3800 = 0; _i3800 < _T10P302QC_N; _i3800++) {
            b = _T10P302QC[_i3800][0]; v = _T10P302QC[_i3800][1];
            if (((pay[b])) != (v)) {
                return failf("T10P302Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P302Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194259: T10P302R: 256x88B T88-ring SWAPPED-tails (sig 48000000), TM7 b6,7,9,76-79 by COL off&15 + TR6 b52,53,80-83 by ROW off>>4 (SWAPPED tails, UNPAIRED), b84-87 const, b4=(0x8b+2off)&FF b5=0xb8+(off>=59)+(off>=187) */
    if ((121925) <= (n) && (n) <= (122180)) {
        off = (((n) - (121925)));
        if ((paylen) != (88)) {
            return failf("T10P302R paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((184) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10P302R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3801[7];
        _b3801[0] = (uint8_t)((pay[6]));
        _b3801[1] = (uint8_t)((pay[7]));
        _b3801[2] = (uint8_t)((pay[9]));
        _b3801[3] = (uint8_t)((pay[76]));
        _b3801[4] = (uint8_t)((pay[77]));
        _b3801[5] = (uint8_t)((pay[78]));
        _b3801[6] = (uint8_t)((pay[79]));
        hex_of(_b3801, 7, _t6273); }
        strcpy(_t6274, _T10P302RM[c]);
        if (!((strcmp(_t6273, _t6274) == 0))) {
            return failf("T10P302R mtab");
        }
        { uint8_t _b3802[6];
        _b3802[0] = (uint8_t)((pay[52]));
        _b3802[1] = (uint8_t)((pay[53]));
        _b3802[2] = (uint8_t)((pay[80]));
        _b3802[3] = (uint8_t)((pay[81]));
        _b3802[4] = (uint8_t)((pay[82]));
        _b3802[5] = (uint8_t)((pay[83]));
        hex_of(_b3802, 6, _t6275); }
        strcpy(_t6276, _T10P302RQ[r]);
        if (!((strcmp(_t6275, _t6276) == 0))) {
            return failf("T10P302R qtab");
        }
        for (long _i3803 = 0; _i3803 < _T10P302RC_N; _i3803++) {
            b = _T10P302RC[_i3803][0]; v = _T10P302RC[_i3803][1];
            if (((pay[b])) != (v)) {
                return failf("T10P302R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P302R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194278: T10P3030 singleton 84B (PB0, sig 0b913100 ==P302PB0sig, 31/84 payload diff first-hand, NOT byte-equal) */
    if ((n) == (122181)) {
        hex_of(pay, paylen, _t6277);
        strcpy(_t6278, _T10P303S0);
        if ((paylen) != (84) || !((strcmp(_t6277, _t6278) == 0))) {
            return failf("T10P3030 const");
        }
        printf("CLOSED T10P3030 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T194283: T10P3031 singleton 84B (fat PB1, sig 09172263 NEW vs P302 heads + all 4 own-C10 sigs) */
    if ((n) == (122182)) {
        hex_of(pay, paylen, _t6279);
        strcpy(_t6280, _T10P303S1);
        if ((paylen) != (84) || !((strcmp(_t6279, _t6280) == 0))) {
            return failf("T10P3031 const");
        }
        printf("CLOSED T10P3031 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T194288: T10P303A: 16x88B 104B-PBA88 PLAIN (sig 06000000, b0 const 06), m-tab b8,13-17,80-83, raw lencode b4/b5 (b5 const ba) */
    if ((122183) <= (n) && (n) <= (122198)) {
        off = (((n) - (122183)));
        if ((paylen) != (88)) {
            return failf("T10P303A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P303A lencode");
        }
        { uint8_t _b3804[10];
        _b3804[0] = (uint8_t)((pay[8]));
        _b3804[1] = (uint8_t)((pay[13]));
        _b3804[2] = (uint8_t)((pay[14]));
        _b3804[3] = (uint8_t)((pay[15]));
        _b3804[4] = (uint8_t)((pay[16]));
        _b3804[5] = (uint8_t)((pay[17]));
        _b3804[6] = (uint8_t)((pay[80]));
        _b3804[7] = (uint8_t)((pay[81]));
        _b3804[8] = (uint8_t)((pay[82]));
        _b3804[9] = (uint8_t)((pay[83]));
        hex_of(_b3804, 10, _t6281); }
        strcpy(_t6282, _T10P303AM[off]);
        if (!((strcmp(_t6281, _t6282) == 0))) {
            return failf("T10P303A mtab");
        }
        for (long _i3805 = 0; _i3805 < _T10P303AC_N; _i3805++) {
            b = _T10P303AC[_i3805][0]; v = _T10P303AC[_i3805][1];
            if (((pay[b])) != (v)) {
                return failf("T10P303A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P303A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194304: T10P303C: 10x84B C10-4SIG (001e5f60 x4 + 401e5f60 + 801e5f60 x4 + 80055f70 ORDERED), m-tab b0,1,3,16-19,80-83 (b2 const 5f), b5 const (raw lencode) */
    if ((122199) <= (n) && (n) <= (122208)) {
        off = (((n) - (122199)));
        if ((paylen) != (84)) {
            return failf("T10P303C paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P303C lencode");
        }
        { uint8_t _b3806[11];
        _b3806[0] = (uint8_t)((pay[0]));
        _b3806[1] = (uint8_t)((pay[1]));
        _b3806[2] = (uint8_t)((pay[3]));
        _b3806[3] = (uint8_t)((pay[16]));
        _b3806[4] = (uint8_t)((pay[17]));
        _b3806[5] = (uint8_t)((pay[18]));
        _b3806[6] = (uint8_t)((pay[19]));
        _b3806[7] = (uint8_t)((pay[80]));
        _b3806[8] = (uint8_t)((pay[81]));
        _b3806[9] = (uint8_t)((pay[82]));
        _b3806[10] = (uint8_t)((pay[83]));
        hex_of(_b3806, 11, _t6283); }
        strcpy(_t6284, _T10P303CM[off]);
        if (!((strcmp(_t6283, _t6284) == 0))) {
            return failf("T10P303C mtab");
        }
        for (long _i3807 = 0; _i3807 < _T10P303CC_N; _i3807++) {
            b = _T10P303CC[_i3807][0]; v = _T10P303CC[_i3807][1];
            if (((pay[b])) != (v)) {
                return failf("T10P303C const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P303C N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194320: T10P303Q: 4x16 88B-pay QUAD88-4R 1-sig 05000000, m-tab b16-19,23,80-83 (QM9) + r9 b9,11,20-22,84-87 R9 4/4 UNPAIRED NO frags (tails b84-87 4 distinct: r123 TRUE 3B 0a715b, r0 lcs=0) (raw lencode, b5 0xba+(o>=31) step o30->31) */
    if ((122209) <= (n) && (n) <= (122272)) {
        off = (((n) - (122209)));
        if ((paylen) != (88)) {
            return failf("T10P303Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P303Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b3808[9];
        _b3808[0] = (uint8_t)((pay[16]));
        _b3808[1] = (uint8_t)((pay[17]));
        _b3808[2] = (uint8_t)((pay[18]));
        _b3808[3] = (uint8_t)((pay[19]));
        _b3808[4] = (uint8_t)((pay[23]));
        _b3808[5] = (uint8_t)((pay[80]));
        _b3808[6] = (uint8_t)((pay[81]));
        _b3808[7] = (uint8_t)((pay[82]));
        _b3808[8] = (uint8_t)((pay[83]));
        hex_of(_b3808, 9, _t6285); }
        strcpy(_t6286, _T10P303M[m]);
        if (!((strcmp(_t6285, _t6286) == 0))) {
            return failf("T10P303Q mtab");
        }
        { uint8_t _b3809[9];
        _b3809[0] = (uint8_t)((pay[9]));
        _b3809[1] = (uint8_t)((pay[11]));
        _b3809[2] = (uint8_t)((pay[20]));
        _b3809[3] = (uint8_t)((pay[21]));
        _b3809[4] = (uint8_t)((pay[22]));
        _b3809[5] = (uint8_t)((pay[84]));
        _b3809[6] = (uint8_t)((pay[85]));
        _b3809[7] = (uint8_t)((pay[86]));
        _b3809[8] = (uint8_t)((pay[87]));
        hex_of(_b3809, 9, _t6287); }
        strcpy(_t6288, _T10P303QR[q]);
        if (!((strcmp(_t6287, _t6288) == 0))) {
            return failf("T10P303Q rtab");
        }
        for (long _i3810 = 0; _i3810 < _T10P303QC_N; _i3810++) {
            b = _T10P303QC[_i3810][0]; v = _T10P303QC[_i3810][1];
            if (((pay[b])) != (v)) {
                return failf("T10P303Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P303Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T194340: T10P303R: 256x88B T88-ring STANDARD-split (sig 52000000), TM7 b28-30,80-83 by COL off&15 + TR8 b20-23,76-79 by ROW off>>4 (SPLIT tails, UNPAIRED), b84-87 const, b4=(0x43+2off)&FF b5=0xbb+(off>=95)+(off>=223) */
    if ((122273) <= (n) && (n) <= (122528)) {
        off = (((n) - (122273)));
        if ((paylen) != (88)) {
            return failf("T10P303R paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((187) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10P303R counter");
        }
        c = (((off) & (15)));
        r = (((off) >> (4)));
        { uint8_t _b3811[7];
        _b3811[0] = (uint8_t)((pay[28]));
        _b3811[1] = (uint8_t)((pay[29]));
        _b3811[2] = (uint8_t)((pay[30]));
        _b3811[3] = (uint8_t)((pay[80]));
        _b3811[4] = (uint8_t)((pay[81]));
        _b3811[5] = (uint8_t)((pay[82]));
        _b3811[6] = (uint8_t)((pay[83]));
        hex_of(_b3811, 7, _t6289); }
        strcpy(_t6290, _T10P303RM[c]);
        if (!((strcmp(_t6289, _t6290) == 0))) {
            return failf("T10P303R mtab");
        }
        { uint8_t _b3812[8];
        _b3812[0] = (uint8_t)((pay[20]));
        _b3812[1] = (uint8_t)((pay[21]));
        _b3812[2] = (uint8_t)((pay[22]));
        _b3812[3] = (uint8_t)((pay[23]));
        _b3812[4] = (uint8_t)((pay[76]));
        _b3812[5] = (uint8_t)((pay[77]));
        _b3812[6] = (uint8_t)((pay[78]));
        _b3812[7] = (uint8_t)((pay[79]));
        hex_of(_b3812, 8, _t6291); }
        strcpy(_t6292, _T10P303RQ[r]);
        if (!((strcmp(_t6291, _t6292) == 0))) {
            return failf("T10P303R qtab");
        }
        for (long _i3813 = 0; _i3813 < _T10P303RC_N; _i3813++) {
            b = _T10P303RC[_i3813][0]; v = _T10P303RC[_i3813][1];
            if (((pay[b])) != (v)) {
                return failf("T10P303R const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P303R N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
