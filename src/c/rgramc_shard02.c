/* rgramc_shard02.c -- generated verify shard 2/19 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard2(const uint8_t *raw, long rawlen, long n) {
    const uint8_t *pay = 0;
    long paylen = 0;
    long off = 0;
    long m = 0;
    long b = 0;
    long v = 0;
    long k = 0;
    long q = 0;
    long l16 = 0;
    char qexp[512] = {0};
    long qv = 0;
    char _t1862[512];
    char _t1863[512];
    char _t1864[512];
    char _t1865[512];
    char _t1866[512];
    char _t1867[512];
    char _t1868[512];
    char _t1869[512];
    char _t1870[512];
    char _t1871[512];
    char _t1872[512];
    char _t1873[512];
    char _t1874[512];
    char _t1875[512];
    char _t1876[512];
    char _t1877[512];
    char _t1878[512];
    char _t1879[512];
    char _t1880[512];
    char _t1881[512];
    char _t1882[512];
    char _t1883[512];
    char _t1884[512];
    char _t1885[512];
    char _t1886[512];
    char _t1887[512];
    char _t1888[512];
    char _t1889[512];
    char _t1890[512];
    char _t1891[512];
    char _t1892[512];
    char _t1893[512];
    char _t1894[512];
    char _t1895[512];
    char _t1896[512];
    char _t1897[512];
    char _t1898[512];
    char _t1899[512];
    char _t1900[512];
    char _t1901[512];
    char _t1902[512];
    char _t1903[512];
    char _t1904[512];
    char _t1905[512];
    char _t1906[512];
    char _t1907[512];
    char _t1908[512];
    char _t1909[512];
    char _t1910[512];
    char _t1911[512];
    char _t1912[512];
    char _t1913[512];
    char _t1914[512];
    char _t1915[512];
    char _t1916[512];
    char _t1917[512];
    char _t1918[512];
    char _t1919[512];
    char _t1920[512];
    char _t1921[512];
    char _t1922[512];
    char _t1923[512];
    char _t1924[512];
    char _t1925[512];
    char _t1926[512];
    char _t1927[512];
    char _t1928[512];
    char _t1929[512];
    char _t1930[512];
    char _t1931[512];
    char _t1932[512];
    char _t1933[512];
    char _t1934[512];
    char _t1935[512];
    char _t1936[512];
    char _t1937[512];
    char _t1938[512];
    char _t1939[512];
    char _t1940[512];
    char _t1941[512];
    char _t1942[512];
    char _t1943[512];
    char _t1944[512];
    char _t1945[512];
    char _t1946[512];
    char _t1947[512];
    char _t1948[512];
    char _t1949[512];
    char _t1950[512];
    char _t1951[512];
    char _t1952[512];
    char _t1953[512];
    char _t1954[512];
    char _t1955[512];
    char _t1956[512];
    char _t1957[512];
    char _t1958[512];
    char _t1959[512];
    char _t1960[512];
    char _t1961[512];
    char _t1962[512];
    char _t1963[512];
    char _t1964[512];
    char _t1965[512];
    char _t1966[512];
    char _t1967[512];
    char _t1968[512];
    char _t1969[512];
    char _t1970[512];
    char _t1971[512];
    char _t1972[512];
    char _t1973[512];
    char _t1974[512];
    char _t1975[512];
    char _t1976[512];
    char _t1977[512];
    char _t1978[512];
    char _t1979[512];
    char _t1980[512];
    char _t1981[512];
    char _t1982[512];
    char _t1983[512];
    char _t1984[512];
    char _t1985[512];
    char _t1986[512];
    char _t1987[512];
    char _t1988[512];
    char _t1989[512];
    char _t1990[512];
    char _t1991[512];
    char _t1992[512];
    char _t1993[512];
    char _t1994[512];
    char _t1995[512];
    char _t1996[512];
    char _t1997[512];
    char _t1998[512];
    char _t1999[512];
    char _t2000[512];
    char _t2001[512];
    char _t2002[512];
    char _t2003[512];
    char _t2004[512];
    char _t2005[512];
    char _t2006[512];
    char _t2007[512];
    char _t2008[512];
    char _t2009[512];
    char _t2010[512];
    char _t2011[512];
    char _t2012[512];
    char _t2013[512];
    char _t2014[512];
    char _t2015[512];
    char _t2016[512];
    char _t2017[512];
    char _t2018[512];
    char _t2019[512];
    char _t2020[512];
    char _t2021[512];
    char _t2022[512];
    char _t2023[512];
    char _t2024[512];
    char _t2025[512];
    char _t2026[512];
    char _t2027[512];
    char _t2028[512];
    char _t2029[512];
    char _t2030[512];
    char _t2031[512];
    char _t2032[512];
    char _t2033[512];
    char _t2034[512];
    char _t2035[512];
    char _t2036[512];
    char _t2037[512];
    char _t2038[512];
    char _t2039[512];
    char _t2040[512];
    char _t2041[512];
    char _t2042[512];
    char _t2043[512];
    char _t2044[512];
    char _t2045[512];
    char _t2046[512];
    char _t2047[512];
    char _t2048[512];
    char _t2049[512];
    char _t2050[512];
    char _t2051[512];
    char _t2052[512];
    char _t2053[512];
    char _t2054[512];
    char _t2055[512];
    char _t2056[512];
    char _t2057[512];
    char _t2058[512];
    char _t2059[512];
    char _t2060[512];
    char _t2061[512];
    char _t2062[512];
    char _t2063[512];
    char _t2064[512];
    char _t2065[512];
    char _t2066[512];
    char _t2067[512];
    char _t2068[512];
    char _t2069[512];
    char _t2070[512];
    char _t2071[512];
    char _t2072[512];
    char _t2073[512];
    char _t2074[512];
    char _t2075[512];
    char _t2076[512];
    char _t2077[512];
    char _t2078[512];
    char _t2079[512];
    char _t2080[512];
    char _t2081[512];
    char _t2082[512];
    char _t2083[512];
    char _t2084[512];
    char _t2085[512];
    char _t2086[512];
    char _t2087[512];
    char _t2088[512];
    char _t2089[512];
    char _t2090[512];
    char _t2091[512];
    char _t2092[512];
    char _t2093[512];
    char _t2094[512];
    char _t2095[512];
    char _t2096[512];
    char _t2097[512];
    char _t2098[512];
    char _t2099[512];
    char _t2100[512];
    char _t2101[512];
    char _t2102[512];
    char _t2103[512];
    char _t2104[512];
    char _t2105[512];
    char _t2106[512];
    char _t2107[512];
    char _t2108[512];
    char _t2109[512];
    char _t2110[512];
    char _t2111[512];
    char _t2112[512];
    char _t2113[512];
    char _t2114[512];
    char _t2115[512];
    char _t2116[512];
    char _t2117[512];
    char _t2118[512];
    char _t2119[512];
    char _t2120[512];
    char _t2121[512];
    char _t2122[512];
    char _t2123[512];
    char _t2124[512];
    char _t2125[512];
    char _t2126[512];
    char _t2127[512];
    char _t2128[512];
    char _t2129[512];
    char _t2130[512];
    char _t2131[512];
    char _t2132[512];
    char _t2133[512];
    char _t2134[512];
    char _t2135[512];
    char _t2136[512];
    char _t2137[512];
    char _t2138[512];
    char _t2139[512];
    char _t2140[512];
    char _t2141[512];
    char _t2142[512];
    char _t2143[512];
    char _t2144[512];
    char _t2145[512];
    char _t2146[512];
    char _t2147[512];
    char _t2148[512];
    char _t2149[512];
    char _t2150[512];
    char _t2151[512];
    char _t2152[512];
    char _t2153[512];
    char _t2154[512];
    char _t2155[512];
    char _t2156[512];
    char _t2157[512];
    char _t2158[512];
    char _t2159[512];
    char _t2160[512];
    char _t2161[512];
    char _t2162[512];
    char _t2163[512];
    char _t2164[512];
    char _t2165[512];
    char _t2166[512];
    char _t2167[512];
    char _t2168[512];
    char _t2169[512];
    char _t2170[512];
    char _t2171[512];
    char _t2172[512];
    char _t2173[512];
    char _t2174[512];
    char _t2175[512];
    char _t2176[512];
    char _t2177[512];
    char _t2178[512];
    char _t2179[512];
    char _t2180[512];
    char _t2181[512];
    char _t2182[512];
    char _t2183[512];
    char _t2184[512];
    char _t2185[512];
    char _t2186[512];
    char _t2187[512];
    char _t2188[512];
    char _t2189[512];
    char _t2190[512];
    char _t2191[512];
    char _t2192[512];
    char _t2193[512];
    char _t2194[512];
    char _t2195[512];
    char _t2196[512];
    char _t2197[512];
    char _t2198[512];
    char _t2199[512];
    char _t2200[512];
    char _t2201[512];
    char _t2202[512];
    char _t2203[512];
    char _t2204[512];
    char _t2205[512];
    char _t2206[512];
    char _t2207[512];
    char _t2208[512];
    char _t2209[512];
    char _t2210[512];
    char _t2211[512];
    char _t2212[512];
    char _t2213[512];
    char _t2214[512];
    char _t2215[512];
    char _t2216[512];
    char _t2217[512];
    char _t2218[512];
    char _t2219[512];
    char _t2220[512];
    char _t2221[512];
    char _t2222[512];
    char _t2223[512];
    char _t2224[512];
    char _t2225[512];
    char _t2226[512];
    char _t2227[512];
    char _t2228[512];
    char _t2229[512];
    char _t2230[512];
    char _t2231[512];
    char _t2232[512];
    char _t2233[512];
    char _t2234[512];
    char _t2235[512];
    char _t2236[512];
    char _t2237[512];
    char _t2238[512];
    char _t2239[512];
    char _t2240[512];
    char _t2241[512];
    char _t2242[512];
    char _t2243[512];
    char _t2244[512];
    char _t2245[512];
    char _t2246[512];
    char _t2247[512];
    char _t2248[512];
    char _t2249[512];
    char _t2250[512];
    char _t2251[512];
    char _t2252[512];
    char _t2253[512];
    char _t2254[512];
    char _t2255[512];
    char _t2256[512];
    char _t2257[512];
    char _t2258[512];
    char _t2259[512];
    char _t2260[512];
    char _t2261[512];
    char _t2262[512];
    char _t2263[512];
    char _t2264[512];
    char _t2265[512];
    char _t2266[512];
    char _t2267[512];
    char _t2268[512];
    char _t2269[512];
    char _t2270[512];
    char _t2271[512];
    char _t2272[512];
    char _t2273[512];
    char _t2274[512];
    char _t2275[512];
    char _t2276[512];
    char _t2277[512];
    char _t2278[512];
    char _t2279[512];
    char _t2280[512];
    char _t2281[512];
    char _t2282[512];
    char _t2283[512];
    char _t2284[512];
    char _t2285[512];
    char _t2286[512];
    char _t2287[512];
    char _t2288[512];
    char _t2289[512];
    char _t2290[512];
    char _t2291[512];
    char _t2292[512];
    char _t2293[512];
    char _t2294[512];
    char _t2295[512];
    char _t2296[512];
    char _t2297[512];
    char _t2298[512];
    char _t2299[512];
    char _t2300[512];
    char _t2301[512];
    char _t2302[512];
    char _t2303[512];
    char _t2304[512];
    char _t2305[512];
    char _t2306[512];
    char _t2307[512];
    char _t2308[512];
    char _t2309[512];
    char _t2310[512];
    char _t2311[512];
    char _t2312[512];
    char _t2313[512];
    char _t2314[512];
    char _t2315[512];
    char _t2316[512];
    char _t2317[512];
    char _t2318[512];
    char _t2319[512];
    char _t2320[512];
    char _t2321[512];
    char _t2322[512];
    char _t2323[512];
    char _t2324[512];
    char _t2325[512];
    char _t2326[512];
    char _t2327[512];
    char _t2328[512];
    char _t2329[512];
    char _t2330[512];
    char _t2331[512];
    char _t2332[512];
    char _t2333[512];
    char _t2334[512];
    char _t2335[512];
    char _t2336[512];
    char _t2337[512];
    char _t2338[512];
    char _t2339[512];
    char _t2340[512];
    char _t2341[512];
    char _t2342[512];
    char _t2343[512];
    char _t2344[512];
    char _t2345[512];
    char _t2346[512];
    char _t2347[512];
    char _t2348[512];
    char _t2349[512];
    char _t2350[512];
    char _t2351[512];
    char _t2352[512];
    char _t2353[512];
    char _t2354[512];
    char _t2355[512];
    char _t2356[512];
    char _t2357[512];
    char _t2358[512];
    char _t2359[512];
    char _t2360[512];
    char _t2361[512];
    char _t2362[512];
    char _t2363[512];
    char _t2364[512];
    char _t2365[512];
    char _t2366[512];
    char _t2367[512];
    char _t2368[512];
    char _t2369[512];
    char _t2370[512];
    char _t2371[512];
    char _t2372[512];
    char _t2373[512];
    char _t2374[512];
    char _t2375[512];
    char _t2376[512];
    char _t2377[512];
    char _t2378[512];
    char _t2379[512];
    char _t2380[512];
    char _t2381[512];
    char _t2382[512];
    char _t2383[512];
    char _t2384[512];
    char _t2385[512];
    char _t2386[512];
    char _t2387[512];
    char _t2388[512];
    char _t2389[512];
    char _t2390[512];
    char _t2391[512];
    char _t2392[512];
    char _t2393[512];
    char _t2394[512];
    char _t2395[512];
    char _t2396[512];
    char _t2397[512];
    char _t2398[512];
    char _t2399[512];
    char _t2400[512];
    char _t2401[512];
    char _t2402[512];
    char _t2403[512];
    char _t2404[512];
    char _t2405[512];
    char _t2406[512];
    char _t2407[512];
    char _t2408[512];
    char _t2409[512];
    char _t2410[512];
    char _t2411[512];
    char _t2412[512];
    char _t2413[512];
    char _t2414[512];
    char _t2415[512];
    char _t2416[512];
    char _t2417[512];
    char _t2418[512];
    char _t2419[512];
    char _t2420[512];
    char _t2421[512];
    char _t2422[512];
    char _t2423[512];
    char _t2424[512];
    char _t2425[512];
    char _t2426[512];
    char _t2427[512];
    char _t2428[512];
    char _t2429[512];
    char _t2430[512];
    char _t2431[512];
    char _t2432[512];
    char _t2433[512];
    char _t2434[512];
    char _t2435[512];
    char _t2436[512];
    char _t2437[512];
    char _t2438[512];
    char _t2439[512];
    char _t2440[512];
    char _t2441[512];
    char _t2442[512];
    char _t2443[512];
    char _t2444[512];
    char _t2445[512];
    char _t2446[512];
    char _t2447[512];
    char _t2448[512];
    char _t2449[512];
    char _t2450[512];
    char _t2451[512];
    char _t2452[512];
    char _t2453[512];
    char _t2454[512];
    char _t2455[512];
    char _t2456[512];
    char _t2457[512];
    char _t2458[512];
    char _t2459[512];
    char _t2460[512];
    char _t2461[512];
    char _t2462[512];
    char _t2463[512];
    char _t2464[512];
    char _t2465[512];
    char _t2466[512];
    char _t2467[512];
    char _t2468[512];
    char _t2469[512];
    char _t2470[512];
    char _t2471[512];
    char _t2472[512];
    char _t2473[512];
    char _t2474[512];
    char _t2475[512];
    char _t2476[512];
    char _t2477[512];
    char _t2478[512];
    char _t2479[512];
    char _t2480[512];
    char _t2481[512];
    char _t2482[512];
    char _t2483[512];
    char _t2484[512];
    char _t2485[512];
    char _t2486[512];
    char _t2487[512];
    char _t2488[512];
    char _t2489[512];
    char _t2490[512];
    char _t2491[512];
    char _t2492[512];
    char _t2493[512];
    char _t2494[512];
    char _t2495[512];
    char _t2496[512];
    char _t2497[512];
    char _t2498[512];
    char _t2499[512];
    char _t2500[512];
    char _t2501[512];
    char _t2502[512];
    char _t2503[512];
    char _t2504[512];
    char _t2505[512];
    char _t2506[512];
    char _t2507[512];
    char _t2508[512];
    char _t2509[512];
    char _t2510[512];
    char _t2511[512];
    char _t2512[512];
    char _t2513[512];
    char _t2514[512];
    char _t2515[512];
    char _t2516[512];
    char _t2517[512];
    char _t2518[512];
    char _t2519[512];
    char _t2520[512];
    char _t2521[512];
    char _t2522[512];
    char _t2523[512];
    char _t2524[512];
    char _t2525[512];
    char _t2526[512];
    char _t2527[512];
    char _t2528[512];
    char _t2529[512];
    char _t2530[512];
    char _t2531[512];
    char _t2532[512];
    char _t2533[512];
    char _t2534[512];
    char _t2535[512];
    char _t2536[512];
    char _t2537[512];
    char _t2538[512];
    char _t2539[512];
    char _t2540[512];
    char _t2541[512];
    char _t2542[512];
    char _t2543[512];
    char _t2544[512];
    char _t2545[512];
    char _t2546[512];
    char _t2547[512];
    char _t2548[512];
    char _t2549[512];
    char _t2550[512];
    char _t2551[512];
    char _t2552[512];
    char _t2553[512];
    char _t2554[512];
    char _t2555[512];
    char _t2556[512];
    char _t2557[512];
    char _t2558[512];
    char _t2559[512];
    char _t2560[512];
    char _t2561[512];
    char _t2562[512];
    char _t2563[512];
    char _t2564[512];
    char _t2565[512];
    char _t2566[512];
    char _t2567[512];
    char _t2568[512];
    char _t2569[512];
    char _t2570[512];
    char _t2571[512];
    char _t2572[512];
    char _t2573[512];
    char _t2574[512];
    char _t2575[512];
    char _t2576[512];
    char _t2577[512];
    char _t2578[512];
    char _t2579[512];
    char _t2580[512];
    char _t2581[512];
    char _t2582[512];
    char _t2583[512];
    char _t2584[512];
    char _t2585[512];
    char _t2586[512];
    char _t2587[512];
    char _t2588[512];
    char _t2589[512];
    char _t2590[512];
    char _t2591[512];
    char _t2592[512];
    char _t2593[512];
    char _t2594[512];
    char _t2595[512];
    char _t2596[512];
    char _t2597[512];
    char _t2598[512];
    char _t2599[512];
    char _t2600[512];
    char _t2601[512];
    char _t2602[512];
    char _t2603[512];
    char _t2604[512];
    char _t2605[512];
    char _t2606[512];
    char _t2607[512];
    char _t2608[512];
    char _t2609[512];
    char _t2610[512];
    char _t2611[512];
    char _t2612[512];
    char _t2613[512];
    char _t2614[512];
    char _t2615[512];
    char _t2616[512];
    char _t2617[512];
    char _t2618[512];
    char _t2619[512];
    char _t2620[512];
    char _t2621[512];
    char _t2622[512];
    char _t2623[512];
    char _t2624[512];
    char _t2625[512];
    char _t2626[512];
    char _t2627[512];
    char _t2628[512];
    char _t2629[512];
    char _t2630[512];
    char _t2631[512];
    char _t2632[512];
    char _t2633[512];
    char _t2634[512];
    char _t2635[512];
    char _t2636[512];
    char _t2637[512];
    char _t2638[512];
    char _t2639[512];
    char _t2640[512];
    char _t2641[512];
    char _t2642[512];
    char _t2643[512];
    char _t2644[512];
    char _t2645[512];
    char _t2646[512];
    char _t2647[512];
    char _t2648[512];
    char _t2649[512];
    char _t2650[512];
    char _t2651[512];
    char _t2652[512];
    char _t2653[512];
    char _t2654[512];
    char _t2655[512];
    char _t2656[512];
    char _t2657[512];
    char _t2658[512];
    char _t2659[512];
    char _t2660[512];
    char _t2661[512];
    char _t2662[512];
    char _t2663[512];
    char _t2664[512];
    char _t2665[512];
    char _t2666[512];
    char _t2667[512];
    char _t2668[512];
    char _t2669[512];
    char _t2670[512];
    char _t2671[512];
    char _t2672[512];
    char _t2673[512];
    char _t2674[512];
    char _t2675[512];
    char _t2676[512];
    char _t2677[512];
    char _t2678[512];
    char _t2679[512];
    char _t2680[512];
    char _t2681[512];
    char _t2682[512];
    char _t2683[512];
    char _t2684[512];
    char _t2685[512];
    char _t2686[512];
    char _t2687[512];
    char _t2688[512];
    char _t2689[512];
    char _t2690[512];
    char _t2691[512];
    char _t2692[512];
    char _t2693[512];
    char _t2694[512];
    char _t2695[512];
    char _t2696[512];
    char _t2697[512];
    char _t2698[512];
    char _t2699[512];
    char _t2700[512];
    char _t2701[512];
    char _t2702[512];
    char _t2703[512];
    char _t2704[512];
    char _t2705[512];
    char _t2706[512];
    char _t2707[512];
    char _t2708[512];
    char _t2709[512];
    char _t2710[512];
    char _t2711[512];
    char _t2712[512];
    char _t2713[512];
    char _t2714[512];
    char _t2715[512];
    char _t2716[512];
    char _t2717[512];
    char _t2718[512];
    char _t2719[512];
    char _t2720[512];
    char _t2721[512];
    char _t2722[512];
    char _t2723[512];
    char _t2724[512];
    char _t2725[512];
    char _t2726[512];
    char _t2727[512];
    char _t2728[512];
    char _t2729[512];
    char _t2730[512];
    char _t2731[512];
    char _t2732[512];
    char _t2733[512];
    char _t2734[512];
    char _t2735[512];
    char _t2736[512];
    char _t2737[512];
    char _t2738[512];
    char _t2739[512];
    char _t2740[512];
    char _t2741[512];
    char _t2742[512];
    char _t2743[512];
    char _t2744[512];
    char _t2745[512];
    char _t2746[512];
    char _t2747[512];
    char _t2748[512];
    char _t2749[512];
    char _t2750[512];
    char _t2751[512];
    char _t2752[512];
    char _t2753[512];
    char _t2754[512];
    char _t2755[512];
    char _t2756[512];
    char _t2757[512];
    char _t2758[512];
    char _t2759[512];
    char _t2760[512];
    char _t2761[512];
    char _t2762[512];
    char _t2763[512];
    char _t2764[512];
    char _t2765[512];
    char _t2766[512];
    char _t2767[512];
    char _t2768[512];
    char _t2769[512];
    char _t2770[512];
    char _t2771[512];
    char _t2772[512];
    char _t2773[512];
    char _t2774[512];
    char _t2775[512];
    char _t2776[512];
    char _t2777[512];
    char _t2778[512];
    char _t2779[512];
    char _t2780[512];
    char _t2781[512];
    char _t2782[512];
    char _t2783[512];
    char _t2784[512];
    char _t2785[512];
    char _t2786[512];
    char _t2787[512];
    char _t2788[512];
    char _t2789[512];
    char _t2790[512];
    char _t2791[512];
    char _t2792[512];
    char _t2793[512];
    char _t2794[512];
    char _t2795[512];
    char _t2796[512];
    char _t2797[512];
    char _t2798[512];
    char _t2799[512];
    char _t2800[512];
    char _t2801[512];
    char _t2802[512];
    char _t2803[512];
    char _t2804[512];
    char _t2805[512];
    char _t2806[512];
    char _t2807[512];
    char _t2808[512];
    char _t2809[512];
    char _t2810[512];
    char _t2811[512];
    char _t2812[512];
    char _t2813[512];
    char _t2814[512];
    char _t2815[512];
    char _t2816[512];
    char _t2817[512];
    char _t2818[512];
    char _t2819[512];
    char _t2820[512];
    char _t2821[512];
    char _t2822[512];
    char _t2823[512];
    char _t2824[512];
    char _t2825[512];
    char _t2826[512];
    char _t2827[512];
    char _t2828[512];
    char _t2829[512];
    char _t2830[512];
    char _t2831[512];
    char _t2832[512];
    char _t2833[512];
    char _t2834[512];
    char _t2835[512];
    char _t2836[512];
    char _t2837[512];
    char _t2838[512];
    char _t2839[512];
    char _t2840[512];
    char _t2841[512];
    char _t2842[512];
    char _t2843[512];
    char _t2844[512];
    char _t2845[512];
    char _t2846[512];
    char _t2847[512];
    char _t2848[512];
    char _t2849[512];
    char _t2850[512];
    char _t2851[512];
    char _t2852[512];
    char _t2853[512];
    char _t2854[512];
    char _t2855[512];
    char _t2856[512];
    char _t2857[512];
    char _t2858[512];
    char _t2859[512];
    char _t2860[512];
    char _t2861[512];
    char _t2862[512];
    char _t2863[512];
    char _t2864[512];
    char _t2865[512];
    char _t2866[512];
    char _t2867[512];
    char _t2868[512];
    char _t2869[512];
    char _t2870[512];
    char _t2871[512];
    char _t2872[512];
    char _t2873[512];
    char _t2874[512];
    char _t2875[512];
    char _t2876[512];
    char _t2877[512];
    char _t2878[512];
    char _t2879[512];
    char _t2880[512];
    char _t2881[512];
    char _t2882[512];
    char _t2883[512];
    char _t2884[512];
    char _t2885[512];
    char _t2886[512];
    char _t2887[512];
    char _t2888[512];
    char _t2889[512];
    char _t2890[512];
    char _t2891[512];
    char _t2892[512];
    char _t2893[512];
    char _t2894[512];
    char _t2895[512];
    char _t2896[512];
    char _t2897[512];
    char _t2898[512];
    char _t2899[512];
    char _t2900[512];
    char _t2901[512];
    char _t2902[512];
    char _t2903[512];
    char _t2904[512];
    char _t2905[512];
    char _t2906[512];
    char _t2907[512];
    char _t2908[512];
    char _t2909[512];
    char _t2910[512];
    char _t2911[512];
    char _t2912[512];
    char _t2913[512];
    char _t2914[512];
    char _t2915[512];
    char _t2916[512];
    char _t2917[512];
    char _t2918[512];
    char _t2919[512];
    char _t2920[512];
    char _t2921[512];
    char _t2922[512];
    char _t2923[512];
    char _t2924[512];
    char _t2925[512];
    char _t2926[512];
    char _t2927[512];
    char _t2928[512];
    char _t2929[512];
    char _t2930[512];
    char _t2931[512];
    char _t2932[512];
    char _t2933[512];
    char _t2934[512];
    char _t2935[512];
    char _t2936[512];
    char _t2937[512];
    char _t2938[512];
    char _t2939[512];
    char _t2940[512];
    char _t2941[512];
    char _t2942[512];
    char _t2943[512];
    char _t2944[512];
    char _t2945[512];
    char _t2946[512];
    char _t2947[512];
    char _t2948[512];
    char _t2949[512];
    char _t2950[512];
    char _t2951[512];
    char _t2952[512];
    char _t2953[512];
    char _t2954[512];
    char _t2955[512];
    char _t2956[512];
    char _t2957[512];
    char _t2958[512];
    char _t2959[512];
    char _t2960[512];
    char _t2961[512];
    char _t2962[512];
    char _t2963[512];
    char _t2964[512];
    char _t2965[512];
    char _t2966[512];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T173968: T10R74B: 16x16 80B-pay, m-tab b46,47,72-75 + q=AM full (raw lencode) */
    if ((n) <= (43184)) {
        off = (((n) - (42929)));
        if ((paylen) != (80)) {
            return failf("T10R74B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R74B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1264[6];
        _b1264[0] = (uint8_t)((pay[46]));
        _b1264[1] = (uint8_t)((pay[47]));
        _b1264[2] = (uint8_t)((pay[72]));
        _b1264[3] = (uint8_t)((pay[73]));
        _b1264[4] = (uint8_t)((pay[74]));
        _b1264[5] = (uint8_t)((pay[75]));
        hex_of(_b1264, 6, _t1862); }
        strcpy(_t1863, _T10R74BM[m]);
        if (!((strcmp(_t1862, _t1863) == 0))) {
            return failf("T10R74B mtab");
        }
        { uint8_t _b1265[6];
        _b1265[0] = (uint8_t)((pay[40]));
        _b1265[1] = (uint8_t)((pay[41]));
        _b1265[2] = (uint8_t)((pay[68]));
        _b1265[3] = (uint8_t)((pay[69]));
        _b1265[4] = (uint8_t)((pay[70]));
        _b1265[5] = (uint8_t)((pay[71]));
        hex_of(_b1265, 6, _t1864); }
        strcpy(_t1865, _T10R74AM[q]);
        if (!((strcmp(_t1864, _t1865) == 0))) {
            return failf("T10R74B qtab");
        }
        for (long _i1266 = 0; _i1266 < _T10R74BC_N; _i1266++) {
            b = _T10R74BC[_i1266][0]; v = _T10R74BC[_i1266][1];
            if (((pay[b])) != (v)) {
                return failf("T10R74B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R74B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T173988: T10P760 singleton 80B */
    if ((n) == (43185)) {
        hex_of(pay, paylen, _t1866);
        strcpy(_t1867, _T10P76S0);
        if ((paylen) != (80) || !((strcmp(_t1866, _t1867) == 0))) {
            return failf("T10P760 const");
        }
        printf("CLOSED T10P760 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T173993: T10P761 singleton 80B */
    if ((n) == (43186)) {
        hex_of(pay, paylen, _t1868);
        strcpy(_t1869, _T10P76S1);
        if ((paylen) != (80) || !((strcmp(_t1868, _t1869) == 0))) {
            return failf("T10P761 const");
        }
        printf("CLOSED T10P761 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T173998: T10P76A: 16x80B, m-tab b6-9,72-75 (raw lencode) */
    if ((n) <= (43202)) {
        off = (((n) - (43187)));
        if ((paylen) != (80)) {
            return failf("T10P76A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P76A lencode");
        }
        { uint8_t _b1267[8];
        _b1267[0] = (uint8_t)((pay[6]));
        _b1267[1] = (uint8_t)((pay[7]));
        _b1267[2] = (uint8_t)((pay[8]));
        _b1267[3] = (uint8_t)((pay[9]));
        _b1267[4] = (uint8_t)((pay[72]));
        _b1267[5] = (uint8_t)((pay[73]));
        _b1267[6] = (uint8_t)((pay[74]));
        _b1267[7] = (uint8_t)((pay[75]));
        hex_of(_b1267, 8, _t1870); }
        strcpy(_t1871, _T10P76AM[off]);
        if (!((strcmp(_t1870, _t1871) == 0))) {
            return failf("T10P76A mtab");
        }
        for (long _i1268 = 0; _i1268 < _T10P76AC_N; _i1268++) {
            b = _T10P76AC[_i1268][0]; v = _T10P76AC[_i1268][1];
            if (((pay[b])) != (v)) {
                return failf("T10P76A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P76A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174013: T10P76B: 10x80B, m-tab b6-11,76-79 (raw lencode) */
    if ((n) <= (43212)) {
        off = (((n) - (43203)));
        if ((paylen) != (80)) {
            return failf("T10P76B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P76B lencode");
        }
        { uint8_t _b1269[10];
        _b1269[0] = (uint8_t)((pay[6]));
        _b1269[1] = (uint8_t)((pay[7]));
        _b1269[2] = (uint8_t)((pay[8]));
        _b1269[3] = (uint8_t)((pay[9]));
        _b1269[4] = (uint8_t)((pay[10]));
        _b1269[5] = (uint8_t)((pay[11]));
        _b1269[6] = (uint8_t)((pay[76]));
        _b1269[7] = (uint8_t)((pay[77]));
        _b1269[8] = (uint8_t)((pay[78]));
        _b1269[9] = (uint8_t)((pay[79]));
        hex_of(_b1269, 10, _t1872); }
        strcpy(_t1873, _T10P76BM[off]);
        if (!((strcmp(_t1872, _t1873) == 0))) {
            return failf("T10P76B mtab");
        }
        for (long _i1270 = 0; _i1270 < _T10P76BC_N; _i1270++) {
            b = _T10P76BC[_i1270][0]; v = _T10P76BC[_i1270][1];
            if (((pay[b])) != (v)) {
                return failf("T10P76B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P76B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174029: T10R75A: 4x16 80B-pay, m-tab b13-15,72-75 + q-tab b6-10,76-79 (raw lencode) */
    if ((n) <= (43276)) {
        off = (((n) - (43213)));
        if ((paylen) != (80)) {
            return failf("T10R75A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R75A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1271[7];
        _b1271[0] = (uint8_t)((pay[13]));
        _b1271[1] = (uint8_t)((pay[14]));
        _b1271[2] = (uint8_t)((pay[15]));
        _b1271[3] = (uint8_t)((pay[72]));
        _b1271[4] = (uint8_t)((pay[73]));
        _b1271[5] = (uint8_t)((pay[74]));
        _b1271[6] = (uint8_t)((pay[75]));
        hex_of(_b1271, 7, _t1874); }
        strcpy(_t1875, _T10R75AM[m]);
        if (!((strcmp(_t1874, _t1875) == 0))) {
            return failf("T10R75A mtab");
        }
        { uint8_t _b1272[9];
        _b1272[0] = (uint8_t)((pay[6]));
        _b1272[1] = (uint8_t)((pay[7]));
        _b1272[2] = (uint8_t)((pay[8]));
        _b1272[3] = (uint8_t)((pay[9]));
        _b1272[4] = (uint8_t)((pay[10]));
        _b1272[5] = (uint8_t)((pay[76]));
        _b1272[6] = (uint8_t)((pay[77]));
        _b1272[7] = (uint8_t)((pay[78]));
        _b1272[8] = (uint8_t)((pay[79]));
        hex_of(_b1272, 9, _t1876); }
        strcpy(_t1877, _T10R75AQ[q]);
        if (!((strcmp(_t1876, _t1877) == 0))) {
            return failf("T10R75A qtab");
        }
        for (long _i1273 = 0; _i1273 < _T10R75AC_N; _i1273++) {
            b = _T10R75AC[_i1273][0]; v = _T10R75AC[_i1273][1];
            if (((pay[b])) != (v)) {
                return failf("T10R75A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R75A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174050: T10R75B: 16x16 80B-pay, m-tab b0,11,18,19,72-75 + q=AM full (raw lencode) */
    if ((n) <= (43532)) {
        off = (((n) - (43277)));
        if ((paylen) != (80)) {
            return failf("T10R75B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R75B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1274[8];
        _b1274[0] = (uint8_t)((pay[0]));
        _b1274[1] = (uint8_t)((pay[11]));
        _b1274[2] = (uint8_t)((pay[18]));
        _b1274[3] = (uint8_t)((pay[19]));
        _b1274[4] = (uint8_t)((pay[72]));
        _b1274[5] = (uint8_t)((pay[73]));
        _b1274[6] = (uint8_t)((pay[74]));
        _b1274[7] = (uint8_t)((pay[75]));
        hex_of(_b1274, 8, _t1878); }
        strcpy(_t1879, _T10R75BM[m]);
        if (!((strcmp(_t1878, _t1879) == 0))) {
            return failf("T10R75B mtab");
        }
        { uint8_t _b1275[7];
        _b1275[0] = (uint8_t)((pay[13]));
        _b1275[1] = (uint8_t)((pay[14]));
        _b1275[2] = (uint8_t)((pay[15]));
        _b1275[3] = (uint8_t)((pay[68]));
        _b1275[4] = (uint8_t)((pay[69]));
        _b1275[5] = (uint8_t)((pay[70]));
        _b1275[6] = (uint8_t)((pay[71]));
        hex_of(_b1275, 7, _t1880); }
        strcpy(_t1881, _T10R75AM[q]);
        if (!((strcmp(_t1880, _t1881) == 0))) {
            return failf("T10R75B qtab");
        }
        for (long _i1276 = 0; _i1276 < _T10R75BC_N; _i1276++) {
            b = _T10R75BC[_i1276][0]; v = _T10R75BC[_i1276][1];
            if (((pay[b])) != (v)) {
                return failf("T10R75B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R75B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174070: T10P770 singleton 80B */
    if ((n) == (43533)) {
        hex_of(pay, paylen, _t1882);
        strcpy(_t1883, _T10P77S0);
        if ((paylen) != (80) || !((strcmp(_t1882, _t1883) == 0))) {
            return failf("T10P770 const");
        }
        printf("CLOSED T10P770 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174075: T10P771 singleton 80B */
    if ((n) == (43534)) {
        hex_of(pay, paylen, _t1884);
        strcpy(_t1885, _T10P77S1);
        if ((paylen) != (80) || !((strcmp(_t1884, _t1885) == 0))) {
            return failf("T10P771 const");
        }
        printf("CLOSED T10P771 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174080: T10P77A: 16x80B, m-tab b24-27,72-75 (raw lencode) */
    if ((n) <= (43550)) {
        off = (((n) - (43535)));
        if ((paylen) != (80)) {
            return failf("T10P77A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P77A lencode");
        }
        { uint8_t _b1277[8];
        _b1277[0] = (uint8_t)((pay[24]));
        _b1277[1] = (uint8_t)((pay[25]));
        _b1277[2] = (uint8_t)((pay[26]));
        _b1277[3] = (uint8_t)((pay[27]));
        _b1277[4] = (uint8_t)((pay[72]));
        _b1277[5] = (uint8_t)((pay[73]));
        _b1277[6] = (uint8_t)((pay[74]));
        _b1277[7] = (uint8_t)((pay[75]));
        hex_of(_b1277, 8, _t1886); }
        strcpy(_t1887, _T10P77AM[off]);
        if (!((strcmp(_t1886, _t1887) == 0))) {
            return failf("T10P77A mtab");
        }
        for (long _i1278 = 0; _i1278 < _T10P77AC_N; _i1278++) {
            b = _T10P77AC[_i1278][0]; v = _T10P77AC[_i1278][1];
            if (((pay[b])) != (v)) {
                return failf("T10P77A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P77A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174095: T10P77B: 10x80B, m-tab b1,21-31,76-79 (raw lencode) */
    if ((n) <= (43560)) {
        off = (((n) - (43551)));
        if ((paylen) != (80)) {
            return failf("T10P77B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P77B lencode");
        }
        { uint8_t _b1279[16];
        _b1279[0] = (uint8_t)((pay[1]));
        _b1279[1] = (uint8_t)((pay[21]));
        _b1279[2] = (uint8_t)((pay[22]));
        _b1279[3] = (uint8_t)((pay[23]));
        _b1279[4] = (uint8_t)((pay[24]));
        _b1279[5] = (uint8_t)((pay[25]));
        _b1279[6] = (uint8_t)((pay[26]));
        _b1279[7] = (uint8_t)((pay[27]));
        _b1279[8] = (uint8_t)((pay[28]));
        _b1279[9] = (uint8_t)((pay[29]));
        _b1279[10] = (uint8_t)((pay[30]));
        _b1279[11] = (uint8_t)((pay[31]));
        _b1279[12] = (uint8_t)((pay[76]));
        _b1279[13] = (uint8_t)((pay[77]));
        _b1279[14] = (uint8_t)((pay[78]));
        _b1279[15] = (uint8_t)((pay[79]));
        hex_of(_b1279, 16, _t1888); }
        strcpy(_t1889, _T10P77BM[off]);
        if (!((strcmp(_t1888, _t1889) == 0))) {
            return failf("T10P77B mtab");
        }
        for (long _i1280 = 0; _i1280 < _T10P77BC_N; _i1280++) {
            b = _T10P77BC[_i1280][0]; v = _T10P77BC[_i1280][1];
            if (((pay[b])) != (v)) {
                return failf("T10P77B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P77B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174112: T10R76A: 4x16 80B-pay, m-tab b21,22,30,31,72-75 + q-tab b24-29,76-79 (raw lencode) */
    if ((n) <= (43624)) {
        off = (((n) - (43561)));
        if ((paylen) != (80)) {
            return failf("T10R76A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R76A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1281[8];
        _b1281[0] = (uint8_t)((pay[21]));
        _b1281[1] = (uint8_t)((pay[22]));
        _b1281[2] = (uint8_t)((pay[30]));
        _b1281[3] = (uint8_t)((pay[31]));
        _b1281[4] = (uint8_t)((pay[72]));
        _b1281[5] = (uint8_t)((pay[73]));
        _b1281[6] = (uint8_t)((pay[74]));
        _b1281[7] = (uint8_t)((pay[75]));
        hex_of(_b1281, 8, _t1890); }
        strcpy(_t1891, _T10R76AM[m]);
        if (!((strcmp(_t1890, _t1891) == 0))) {
            return failf("T10R76A mtab");
        }
        { uint8_t _b1282[10];
        _b1282[0] = (uint8_t)((pay[24]));
        _b1282[1] = (uint8_t)((pay[25]));
        _b1282[2] = (uint8_t)((pay[26]));
        _b1282[3] = (uint8_t)((pay[27]));
        _b1282[4] = (uint8_t)((pay[28]));
        _b1282[5] = (uint8_t)((pay[29]));
        _b1282[6] = (uint8_t)((pay[76]));
        _b1282[7] = (uint8_t)((pay[77]));
        _b1282[8] = (uint8_t)((pay[78]));
        _b1282[9] = (uint8_t)((pay[79]));
        hex_of(_b1282, 10, _t1892); }
        strcpy(_t1893, _T10R76AQ[q]);
        if (!((strcmp(_t1892, _t1893) == 0))) {
            return failf("T10R76A qtab");
        }
        for (long _i1283 = 0; _i1283 < _T10R76AC_N; _i1283++) {
            b = _T10R76AC[_i1283][0]; v = _T10R76AC[_i1283][1];
            if (((pay[b])) != (v)) {
                return failf("T10R76A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R76A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174133: T10R76B: 16x16 80B-pay, m-tab b26,34,35,68-71 + q=AM-tail4 + qhead (raw lencode) */
    if ((n) <= (43880)) {
        off = (((n) - (43625)));
        if ((paylen) != (80)) {
            return failf("T10R76B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R76B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1284[7];
        _b1284[0] = (uint8_t)((pay[26]));
        _b1284[1] = (uint8_t)((pay[34]));
        _b1284[2] = (uint8_t)((pay[35]));
        _b1284[3] = (uint8_t)((pay[68]));
        _b1284[4] = (uint8_t)((pay[69]));
        _b1284[5] = (uint8_t)((pay[70]));
        _b1284[6] = (uint8_t)((pay[71]));
        hex_of(_b1284, 7, _t1894); }
        strcpy(_t1895, _T10R76BM[m]);
        if (!((strcmp(_t1894, _t1895) == 0))) {
            return failf("T10R76B mtab");
        }
        { uint8_t _b1285[5];
        _b1285[0] = (uint8_t)((pay[24]));
        _b1285[1] = (uint8_t)((pay[25]));
        _b1285[2] = (uint8_t)((pay[29]));
        _b1285[3] = (uint8_t)((pay[30]));
        _b1285[4] = (uint8_t)((pay[31]));
        hex_of(_b1285, 5, _t1896); }
        strcpy(_t1897, _T10R76QH[q]);
        if (!((strcmp(_t1896, _t1897) == 0))) {
            return failf("T10R76B qhead");
        }
        { uint8_t _b1286[4];
        _b1286[0] = (uint8_t)((pay[72]));
        _b1286[1] = (uint8_t)((pay[73]));
        _b1286[2] = (uint8_t)((pay[74]));
        _b1286[3] = (uint8_t)((pay[75]));
        hex_of(_b1286, 4, _t1898); }
        strcpy(_t1899, ((_T10R76AM[q]) + (8)));
        if (!((strcmp(_t1898, _t1899) == 0))) {
            return failf("T10R76B qtab");
        }
        for (long _i1287 = 0; _i1287 < _T10R76BC_N; _i1287++) {
            b = _T10R76BC[_i1287][0]; v = _T10R76BC[_i1287][1];
            if (((pay[b])) != (v)) {
                return failf("T10R76B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R76B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174156: T10P780 singleton 80B */
    if ((n) == (43881)) {
        hex_of(pay, paylen, _t1900);
        strcpy(_t1901, _T10P78S0);
        if ((paylen) != (80) || !((strcmp(_t1900, _t1901) == 0))) {
            return failf("T10P780 const");
        }
        printf("CLOSED T10P780 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174161: T10P781 singleton 80B */
    if ((n) == (43882)) {
        hex_of(pay, paylen, _t1902);
        strcpy(_t1903, _T10P78S1);
        if ((paylen) != (80) || !((strcmp(_t1902, _t1903) == 0))) {
            return failf("T10P781 const");
        }
        printf("CLOSED T10P781 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174166: T10P78A: 16x80B, m-tab b40,41,72-75 (raw lencode) */
    if ((n) <= (43898)) {
        off = (((n) - (43883)));
        if ((paylen) != (80)) {
            return failf("T10P78A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P78A lencode");
        }
        { uint8_t _b1288[6];
        _b1288[0] = (uint8_t)((pay[40]));
        _b1288[1] = (uint8_t)((pay[41]));
        _b1288[2] = (uint8_t)((pay[72]));
        _b1288[3] = (uint8_t)((pay[73]));
        _b1288[4] = (uint8_t)((pay[74]));
        _b1288[5] = (uint8_t)((pay[75]));
        hex_of(_b1288, 6, _t1904); }
        strcpy(_t1905, _T10P78AM[off]);
        if (!((strcmp(_t1904, _t1905) == 0))) {
            return failf("T10P78A mtab");
        }
        for (long _i1289 = 0; _i1289 < _T10P78AC_N; _i1289++) {
            b = _T10P78AC[_i1289][0]; v = _T10P78AC[_i1289][1];
            if (((pay[b])) != (v)) {
                return failf("T10P78A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P78A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174181: T10P78B: 10x80B, m-tab b1,2,36-47,76-79 (raw lencode) */
    if ((n) <= (43908)) {
        off = (((n) - (43899)));
        if ((paylen) != (80)) {
            return failf("T10P78B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P78B lencode");
        }
        { uint8_t _b1290[18];
        _b1290[0] = (uint8_t)((pay[1]));
        _b1290[1] = (uint8_t)((pay[2]));
        _b1290[2] = (uint8_t)((pay[36]));
        _b1290[3] = (uint8_t)((pay[37]));
        _b1290[4] = (uint8_t)((pay[38]));
        _b1290[5] = (uint8_t)((pay[39]));
        _b1290[6] = (uint8_t)((pay[40]));
        _b1290[7] = (uint8_t)((pay[41]));
        _b1290[8] = (uint8_t)((pay[42]));
        _b1290[9] = (uint8_t)((pay[43]));
        _b1290[10] = (uint8_t)((pay[44]));
        _b1290[11] = (uint8_t)((pay[45]));
        _b1290[12] = (uint8_t)((pay[46]));
        _b1290[13] = (uint8_t)((pay[47]));
        _b1290[14] = (uint8_t)((pay[76]));
        _b1290[15] = (uint8_t)((pay[77]));
        _b1290[16] = (uint8_t)((pay[78]));
        _b1290[17] = (uint8_t)((pay[79]));
        hex_of(_b1290, 18, _t1906); }
        strcpy(_t1907, _T10P78BM[off]);
        if (!((strcmp(_t1906, _t1907) == 0))) {
            return failf("T10P78B mtab");
        }
        for (long _i1291 = 0; _i1291 < _T10P78BC_N; _i1291++) {
            b = _T10P78BC[_i1291][0]; v = _T10P78BC[_i1291][1];
            if (((pay[b])) != (v)) {
                return failf("T10P78B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P78B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174198: T10R77A: 4x16 80B-pay, m-tab b37,38,46,47,72-75 + q-tab b40-45,76-79 (raw lencode) */
    if ((n) <= (43972)) {
        off = (((n) - (43909)));
        if ((paylen) != (80)) {
            return failf("T10R77A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R77A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1292[8];
        _b1292[0] = (uint8_t)((pay[37]));
        _b1292[1] = (uint8_t)((pay[38]));
        _b1292[2] = (uint8_t)((pay[46]));
        _b1292[3] = (uint8_t)((pay[47]));
        _b1292[4] = (uint8_t)((pay[72]));
        _b1292[5] = (uint8_t)((pay[73]));
        _b1292[6] = (uint8_t)((pay[74]));
        _b1292[7] = (uint8_t)((pay[75]));
        hex_of(_b1292, 8, _t1908); }
        strcpy(_t1909, _T10R77AM[m]);
        if (!((strcmp(_t1908, _t1909) == 0))) {
            return failf("T10R77A mtab");
        }
        { uint8_t _b1293[10];
        _b1293[0] = (uint8_t)((pay[40]));
        _b1293[1] = (uint8_t)((pay[41]));
        _b1293[2] = (uint8_t)((pay[42]));
        _b1293[3] = (uint8_t)((pay[43]));
        _b1293[4] = (uint8_t)((pay[44]));
        _b1293[5] = (uint8_t)((pay[45]));
        _b1293[6] = (uint8_t)((pay[76]));
        _b1293[7] = (uint8_t)((pay[77]));
        _b1293[8] = (uint8_t)((pay[78]));
        _b1293[9] = (uint8_t)((pay[79]));
        hex_of(_b1293, 10, _t1910); }
        strcpy(_t1911, _T10R77AQ[q]);
        if (!((strcmp(_t1910, _t1911) == 0))) {
            return failf("T10R77A qtab");
        }
        for (long _i1294 = 0; _i1294 < _T10R77AC_N; _i1294++) {
            b = _T10R77AC[_i1294][0]; v = _T10R77AC[_i1294][1];
            if (((pay[b])) != (v)) {
                return failf("T10R77A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R77A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174219: T10R77B: 16x16 80B-pay, m-tab b6,7,68-71 + q=AM full (raw lencode) */
    if ((n) <= (44228)) {
        off = (((n) - (43973)));
        if ((paylen) != (80)) {
            return failf("T10R77B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R77B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1295[6];
        _b1295[0] = (uint8_t)((pay[6]));
        _b1295[1] = (uint8_t)((pay[7]));
        _b1295[2] = (uint8_t)((pay[68]));
        _b1295[3] = (uint8_t)((pay[69]));
        _b1295[4] = (uint8_t)((pay[70]));
        _b1295[5] = (uint8_t)((pay[71]));
        hex_of(_b1295, 6, _t1912); }
        strcpy(_t1913, _T10R77BM[m]);
        if (!((strcmp(_t1912, _t1913) == 0))) {
            return failf("T10R77B mtab");
        }
        { uint8_t _b1296[8];
        _b1296[0] = (uint8_t)((pay[37]));
        _b1296[1] = (uint8_t)((pay[38]));
        _b1296[2] = (uint8_t)((pay[46]));
        _b1296[3] = (uint8_t)((pay[47]));
        _b1296[4] = (uint8_t)((pay[72]));
        _b1296[5] = (uint8_t)((pay[73]));
        _b1296[6] = (uint8_t)((pay[74]));
        _b1296[7] = (uint8_t)((pay[75]));
        hex_of(_b1296, 8, _t1914); }
        strcpy(_t1915, _T10R77AM[q]);
        if (!((strcmp(_t1914, _t1915) == 0))) {
            return failf("T10R77B qtab");
        }
        for (long _i1297 = 0; _i1297 < _T10R77BC_N; _i1297++) {
            b = _T10R77BC[_i1297][0]; v = _T10R77BC[_i1297][1];
            if (((pay[b])) != (v)) {
                return failf("T10R77B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R77B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174239: T10P790 singleton 80B */
    if ((n) == (44229)) {
        hex_of(pay, paylen, _t1916);
        strcpy(_t1917, _T10P79S0);
        if ((paylen) != (80) || !((strcmp(_t1916, _t1917) == 0))) {
            return failf("T10P790 const");
        }
        printf("CLOSED T10P790 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174244: T10P791 singleton 80B */
    if ((n) == (44230)) {
        hex_of(pay, paylen, _t1918);
        strcpy(_t1919, _T10P79S1);
        if ((paylen) != (80) || !((strcmp(_t1918, _t1919) == 0))) {
            return failf("T10P791 const");
        }
        printf("CLOSED T10P791 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174249: T10P79A: 16x80B, m-tab b13-15,72-75 (raw lencode) */
    if ((n) <= (44246)) {
        off = (((n) - (44231)));
        if ((paylen) != (80)) {
            return failf("T10P79A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P79A lencode");
        }
        { uint8_t _b1298[7];
        _b1298[0] = (uint8_t)((pay[13]));
        _b1298[1] = (uint8_t)((pay[14]));
        _b1298[2] = (uint8_t)((pay[15]));
        _b1298[3] = (uint8_t)((pay[72]));
        _b1298[4] = (uint8_t)((pay[73]));
        _b1298[5] = (uint8_t)((pay[74]));
        _b1298[6] = (uint8_t)((pay[75]));
        hex_of(_b1298, 7, _t1920); }
        strcpy(_t1921, _T10P79AM[off]);
        if (!((strcmp(_t1920, _t1921) == 0))) {
            return failf("T10P79A mtab");
        }
        for (long _i1299 = 0; _i1299 < _T10P79AC_N; _i1299++) {
            b = _T10P79AC[_i1299][0]; v = _T10P79AC[_i1299][1];
            if (((pay[b])) != (v)) {
                return failf("T10P79A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P79A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174264: T10P79B: 10x80B, m-tab b13-18,76-79 (raw lencode) */
    if ((n) <= (44256)) {
        off = (((n) - (44247)));
        if ((paylen) != (80)) {
            return failf("T10P79B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P79B lencode");
        }
        { uint8_t _b1300[10];
        _b1300[0] = (uint8_t)((pay[13]));
        _b1300[1] = (uint8_t)((pay[14]));
        _b1300[2] = (uint8_t)((pay[15]));
        _b1300[3] = (uint8_t)((pay[16]));
        _b1300[4] = (uint8_t)((pay[17]));
        _b1300[5] = (uint8_t)((pay[18]));
        _b1300[6] = (uint8_t)((pay[76]));
        _b1300[7] = (uint8_t)((pay[77]));
        _b1300[8] = (uint8_t)((pay[78]));
        _b1300[9] = (uint8_t)((pay[79]));
        hex_of(_b1300, 10, _t1922); }
        strcpy(_t1923, _T10P79BM[off]);
        if (!((strcmp(_t1922, _t1923) == 0))) {
            return failf("T10P79B mtab");
        }
        for (long _i1301 = 0; _i1301 < _T10P79BC_N; _i1301++) {
            b = _T10P79BC[_i1301][0]; v = _T10P79BC[_i1301][1];
            if (((pay[b])) != (v)) {
                return failf("T10P79B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P79B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174280: T10R78A: 4x16 80B-pay, m-tab b0,10,11,19,76-79 + q-tab b13-18,72-75 (raw lencode) */
    if ((n) <= (44320)) {
        off = (((n) - (44257)));
        if ((paylen) != (80)) {
            return failf("T10R78A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R78A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1302[8];
        _b1302[0] = (uint8_t)((pay[0]));
        _b1302[1] = (uint8_t)((pay[10]));
        _b1302[2] = (uint8_t)((pay[11]));
        _b1302[3] = (uint8_t)((pay[19]));
        _b1302[4] = (uint8_t)((pay[76]));
        _b1302[5] = (uint8_t)((pay[77]));
        _b1302[6] = (uint8_t)((pay[78]));
        _b1302[7] = (uint8_t)((pay[79]));
        hex_of(_b1302, 8, _t1924); }
        strcpy(_t1925, _T10R78AM[m]);
        if (!((strcmp(_t1924, _t1925) == 0))) {
            return failf("T10R78A mtab");
        }
        { uint8_t _b1303[10];
        _b1303[0] = (uint8_t)((pay[13]));
        _b1303[1] = (uint8_t)((pay[14]));
        _b1303[2] = (uint8_t)((pay[15]));
        _b1303[3] = (uint8_t)((pay[16]));
        _b1303[4] = (uint8_t)((pay[17]));
        _b1303[5] = (uint8_t)((pay[18]));
        _b1303[6] = (uint8_t)((pay[72]));
        _b1303[7] = (uint8_t)((pay[73]));
        _b1303[8] = (uint8_t)((pay[74]));
        _b1303[9] = (uint8_t)((pay[75]));
        hex_of(_b1303, 10, _t1926); }
        strcpy(_t1927, _T10R78AQ[q]);
        if (!((strcmp(_t1926, _t1927) == 0))) {
            return failf("T10R78A qtab");
        }
        for (long _i1304 = 0; _i1304 < _T10R78AC_N; _i1304++) {
            b = _T10R78AC[_i1304][0]; v = _T10R78AC[_i1304][1];
            if (((pay[b])) != (v)) {
                return failf("T10R78A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R78A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174301: T10R78B: 16x16 80B-pay, m-tab b24-26,68-71 + q=AM-tail4 + qhead (raw lencode) */
    if ((n) <= (44576)) {
        off = (((n) - (44321)));
        if ((paylen) != (80)) {
            return failf("T10R78B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R78B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1305[7];
        _b1305[0] = (uint8_t)((pay[24]));
        _b1305[1] = (uint8_t)((pay[25]));
        _b1305[2] = (uint8_t)((pay[26]));
        _b1305[3] = (uint8_t)((pay[68]));
        _b1305[4] = (uint8_t)((pay[69]));
        _b1305[5] = (uint8_t)((pay[70]));
        _b1305[6] = (uint8_t)((pay[71]));
        hex_of(_b1305, 7, _t1928); }
        strcpy(_t1929, _T10R78BM[m]);
        if (!((strcmp(_t1928, _t1929) == 0))) {
            return failf("T10R78B mtab");
        }
        { uint8_t _b1306[3];
        _b1306[0] = (uint8_t)((pay[13]));
        _b1306[1] = (uint8_t)((pay[18]));
        _b1306[2] = (uint8_t)((pay[19]));
        hex_of(_b1306, 3, _t1930); }
        strcpy(_t1931, _T10R78QH[q]);
        if (!((strcmp(_t1930, _t1931) == 0))) {
            return failf("T10R78B qhead");
        }
        { uint8_t _b1307[4];
        _b1307[0] = (uint8_t)((pay[76]));
        _b1307[1] = (uint8_t)((pay[77]));
        _b1307[2] = (uint8_t)((pay[78]));
        _b1307[3] = (uint8_t)((pay[79]));
        hex_of(_b1307, 4, _t1932); }
        strcpy(_t1933, ((_T10R78AM[q]) + (8)));
        if (!((strcmp(_t1932, _t1933) == 0))) {
            return failf("T10R78B qtab");
        }
        for (long _i1308 = 0; _i1308 < _T10R78BC_N; _i1308++) {
            b = _T10R78BC[_i1308][0]; v = _T10R78BC[_i1308][1];
            if (((pay[b])) != (v)) {
                return failf("T10R78B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R78B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174324: T10P800 singleton 80B */
    if ((n) == (44577)) {
        hex_of(pay, paylen, _t1934);
        strcpy(_t1935, _T10P80S0);
        if ((paylen) != (80) || !((strcmp(_t1934, _t1935) == 0))) {
            return failf("T10P800 const");
        }
        printf("CLOSED T10P800 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174329: T10P801 singleton 80B */
    if ((n) == (44578)) {
        hex_of(pay, paylen, _t1936);
        strcpy(_t1937, _T10P80S1);
        if ((paylen) != (80) || !((strcmp(_t1936, _t1937) == 0))) {
            return failf("T10P801 const");
        }
        printf("CLOSED T10P801 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174334: T10P80A: 16x80B, m-tab b24,25,29-31,72-75 (raw lencode) */
    if ((n) <= (44594)) {
        off = (((n) - (44579)));
        if ((paylen) != (80)) {
            return failf("T10P80A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P80A lencode");
        }
        { uint8_t _b1309[9];
        _b1309[0] = (uint8_t)((pay[24]));
        _b1309[1] = (uint8_t)((pay[25]));
        _b1309[2] = (uint8_t)((pay[29]));
        _b1309[3] = (uint8_t)((pay[30]));
        _b1309[4] = (uint8_t)((pay[31]));
        _b1309[5] = (uint8_t)((pay[72]));
        _b1309[6] = (uint8_t)((pay[73]));
        _b1309[7] = (uint8_t)((pay[74]));
        _b1309[8] = (uint8_t)((pay[75]));
        hex_of(_b1309, 9, _t1938); }
        strcpy(_t1939, _T10P80AM[off]);
        if (!((strcmp(_t1938, _t1939) == 0))) {
            return failf("T10P80A mtab");
        }
        for (long _i1310 = 0; _i1310 < _T10P80AC_N; _i1310++) {
            b = _T10P80AC[_i1310][0]; v = _T10P80AC[_i1310][1];
            if (((pay[b])) != (v)) {
                return failf("T10P80A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P80A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174349: T10P80B: 10x80B, m-tab b21,22,29-34,76-79 (raw lencode) */
    if ((n) <= (44604)) {
        off = (((n) - (44595)));
        if ((paylen) != (80)) {
            return failf("T10P80B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P80B lencode");
        }
        { uint8_t _b1311[12];
        _b1311[0] = (uint8_t)((pay[21]));
        _b1311[1] = (uint8_t)((pay[22]));
        _b1311[2] = (uint8_t)((pay[29]));
        _b1311[3] = (uint8_t)((pay[30]));
        _b1311[4] = (uint8_t)((pay[31]));
        _b1311[5] = (uint8_t)((pay[32]));
        _b1311[6] = (uint8_t)((pay[33]));
        _b1311[7] = (uint8_t)((pay[34]));
        _b1311[8] = (uint8_t)((pay[76]));
        _b1311[9] = (uint8_t)((pay[77]));
        _b1311[10] = (uint8_t)((pay[78]));
        _b1311[11] = (uint8_t)((pay[79]));
        hex_of(_b1311, 12, _t1940); }
        strcpy(_t1941, _T10P80BM[off]);
        if (!((strcmp(_t1940, _t1941) == 0))) {
            return failf("T10P80B mtab");
        }
        for (long _i1312 = 0; _i1312 < _T10P80BC_N; _i1312++) {
            b = _T10P80BC[_i1312][0]; v = _T10P80BC[_i1312][1];
            if (((pay[b])) != (v)) {
                return failf("T10P80B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P80B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174365: T10R79A: 4x16 80B-pay, m-tab b34,35,72-75 + q-tab b24,25,28,29,31-33,76-79 (raw lencode) */
    if ((n) <= (44668)) {
        off = (((n) - (44605)));
        if ((paylen) != (80)) {
            return failf("T10R79A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R79A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1313[6];
        _b1313[0] = (uint8_t)((pay[34]));
        _b1313[1] = (uint8_t)((pay[35]));
        _b1313[2] = (uint8_t)((pay[72]));
        _b1313[3] = (uint8_t)((pay[73]));
        _b1313[4] = (uint8_t)((pay[74]));
        _b1313[5] = (uint8_t)((pay[75]));
        hex_of(_b1313, 6, _t1942); }
        strcpy(_t1943, _T10R79AM[m]);
        if (!((strcmp(_t1942, _t1943) == 0))) {
            return failf("T10R79A mtab");
        }
        { uint8_t _b1314[11];
        _b1314[0] = (uint8_t)((pay[24]));
        _b1314[1] = (uint8_t)((pay[25]));
        _b1314[2] = (uint8_t)((pay[28]));
        _b1314[3] = (uint8_t)((pay[29]));
        _b1314[4] = (uint8_t)((pay[31]));
        _b1314[5] = (uint8_t)((pay[32]));
        _b1314[6] = (uint8_t)((pay[33]));
        _b1314[7] = (uint8_t)((pay[76]));
        _b1314[8] = (uint8_t)((pay[77]));
        _b1314[9] = (uint8_t)((pay[78]));
        _b1314[10] = (uint8_t)((pay[79]));
        hex_of(_b1314, 11, _t1944); }
        strcpy(_t1945, _T10R79AQ[q]);
        if (!((strcmp(_t1944, _t1945) == 0))) {
            return failf("T10R79A qtab");
        }
        for (long _i1315 = 0; _i1315 < _T10R79AC_N; _i1315++) {
            b = _T10R79AC[_i1315][0]; v = _T10R79AC[_i1315][1];
            if (((pay[b])) != (v)) {
                return failf("T10R79A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R79A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174386: T10R79B: 16x16 80B-pay, m-tab b40,72-75 + q=AM full (raw lencode) */
    if ((n) <= (44924)) {
        off = (((n) - (44669)));
        if ((paylen) != (80)) {
            return failf("T10R79B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R79B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1316[5];
        _b1316[0] = (uint8_t)((pay[40]));
        _b1316[1] = (uint8_t)((pay[72]));
        _b1316[2] = (uint8_t)((pay[73]));
        _b1316[3] = (uint8_t)((pay[74]));
        _b1316[4] = (uint8_t)((pay[75]));
        hex_of(_b1316, 5, _t1946); }
        strcpy(_t1947, _T10R79BM[m]);
        if (!((strcmp(_t1946, _t1947) == 0))) {
            return failf("T10R79B mtab");
        }
        { uint8_t _b1317[6];
        _b1317[0] = (uint8_t)((pay[34]));
        _b1317[1] = (uint8_t)((pay[35]));
        _b1317[2] = (uint8_t)((pay[68]));
        _b1317[3] = (uint8_t)((pay[69]));
        _b1317[4] = (uint8_t)((pay[70]));
        _b1317[5] = (uint8_t)((pay[71]));
        hex_of(_b1317, 6, _t1948); }
        strcpy(_t1949, _T10R79AM[q]);
        if (!((strcmp(_t1948, _t1949) == 0))) {
            return failf("T10R79B qtab");
        }
        for (long _i1318 = 0; _i1318 < _T10R79BC_N; _i1318++) {
            b = _T10R79BC[_i1318][0]; v = _T10R79BC[_i1318][1];
            if (((pay[b])) != (v)) {
                return failf("T10R79B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R79B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174406: T10P810 singleton 80B */
    if ((n) == (44925)) {
        hex_of(pay, paylen, _t1950);
        strcpy(_t1951, _T10P81S0);
        if ((paylen) != (80) || !((strcmp(_t1950, _t1951) == 0))) {
            return failf("T10P810 const");
        }
        printf("CLOSED T10P810 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174411: T10P811 singleton 80B */
    if ((n) == (44926)) {
        hex_of(pay, paylen, _t1952);
        strcpy(_t1953, _T10P81S1);
        if ((paylen) != (80) || !((strcmp(_t1952, _t1953) == 0))) {
            return failf("T10P811 const");
        }
        printf("CLOSED T10P811 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174416: T10P81A: 16x80B, m-tab b46,47,72-75 (raw lencode) */
    if ((n) <= (44942)) {
        off = (((n) - (44927)));
        if ((paylen) != (80)) {
            return failf("T10P81A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P81A lencode");
        }
        { uint8_t _b1319[6];
        _b1319[0] = (uint8_t)((pay[46]));
        _b1319[1] = (uint8_t)((pay[47]));
        _b1319[2] = (uint8_t)((pay[72]));
        _b1319[3] = (uint8_t)((pay[73]));
        _b1319[4] = (uint8_t)((pay[74]));
        _b1319[5] = (uint8_t)((pay[75]));
        hex_of(_b1319, 6, _t1954); }
        strcpy(_t1955, _T10P81AM[off]);
        if (!((strcmp(_t1954, _t1955) == 0))) {
            return failf("T10P81A mtab");
        }
        for (long _i1320 = 0; _i1320 < _T10P81AC_N; _i1320++) {
            b = _T10P81AC[_i1320][0]; v = _T10P81AC[_i1320][1];
            if (((pay[b])) != (v)) {
                return failf("T10P81A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P81A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174431: T10P81B: 10x80B, m-tab b1,37-39,46,47,76-79 (raw lencode) */
    if ((n) <= (44952)) {
        off = (((n) - (44943)));
        if ((paylen) != (80)) {
            return failf("T10P81B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P81B lencode");
        }
        { uint8_t _b1321[10];
        _b1321[0] = (uint8_t)((pay[1]));
        _b1321[1] = (uint8_t)((pay[37]));
        _b1321[2] = (uint8_t)((pay[38]));
        _b1321[3] = (uint8_t)((pay[39]));
        _b1321[4] = (uint8_t)((pay[46]));
        _b1321[5] = (uint8_t)((pay[47]));
        _b1321[6] = (uint8_t)((pay[76]));
        _b1321[7] = (uint8_t)((pay[77]));
        _b1321[8] = (uint8_t)((pay[78]));
        _b1321[9] = (uint8_t)((pay[79]));
        hex_of(_b1321, 10, _t1956); }
        strcpy(_t1957, _T10P81BM[off]);
        if (!((strcmp(_t1956, _t1957) == 0))) {
            return failf("T10P81B mtab");
        }
        for (long _i1322 = 0; _i1322 < _T10P81BC_N; _i1322++) {
            b = _T10P81BC[_i1322][0]; v = _T10P81BC[_i1322][1];
            if (((pay[b])) != (v)) {
                return failf("T10P81B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P81B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174447: T10R80A: 4x16 80B-pay, m-tab b6,7,72-75 + q-tab b1,2,37-39,46,47,76-79 (raw lencode) */
    if ((n) <= (45016)) {
        off = (((n) - (44953)));
        if ((paylen) != (80)) {
            return failf("T10R80A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R80A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1323[6];
        _b1323[0] = (uint8_t)((pay[6]));
        _b1323[1] = (uint8_t)((pay[7]));
        _b1323[2] = (uint8_t)((pay[72]));
        _b1323[3] = (uint8_t)((pay[73]));
        _b1323[4] = (uint8_t)((pay[74]));
        _b1323[5] = (uint8_t)((pay[75]));
        hex_of(_b1323, 6, _t1958); }
        strcpy(_t1959, _T10R80AM[m]);
        if (!((strcmp(_t1958, _t1959) == 0))) {
            return failf("T10R80A mtab");
        }
        { uint8_t _b1324[11];
        _b1324[0] = (uint8_t)((pay[1]));
        _b1324[1] = (uint8_t)((pay[2]));
        _b1324[2] = (uint8_t)((pay[37]));
        _b1324[3] = (uint8_t)((pay[38]));
        _b1324[4] = (uint8_t)((pay[39]));
        _b1324[5] = (uint8_t)((pay[46]));
        _b1324[6] = (uint8_t)((pay[47]));
        _b1324[7] = (uint8_t)((pay[76]));
        _b1324[8] = (uint8_t)((pay[77]));
        _b1324[9] = (uint8_t)((pay[78]));
        _b1324[10] = (uint8_t)((pay[79]));
        hex_of(_b1324, 11, _t1960); }
        strcpy(_t1961, _T10R80AQ[q]);
        if (!((strcmp(_t1960, _t1961) == 0))) {
            return failf("T10R80A qtab");
        }
        for (long _i1325 = 0; _i1325 < _T10R80AC_N; _i1325++) {
            b = _T10R80AC[_i1325][0]; v = _T10R80AC[_i1325][1];
            if (((pay[b])) != (v)) {
                return failf("T10R80A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R80A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174468: T10R80B: 16x16 80B-pay, m-tab b13-16,72-75 + q=AM full (raw lencode) */
    if ((n) <= (45272)) {
        off = (((n) - (45017)));
        if ((paylen) != (80)) {
            return failf("T10R80B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R80B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1326[8];
        _b1326[0] = (uint8_t)((pay[13]));
        _b1326[1] = (uint8_t)((pay[14]));
        _b1326[2] = (uint8_t)((pay[15]));
        _b1326[3] = (uint8_t)((pay[16]));
        _b1326[4] = (uint8_t)((pay[72]));
        _b1326[5] = (uint8_t)((pay[73]));
        _b1326[6] = (uint8_t)((pay[74]));
        _b1326[7] = (uint8_t)((pay[75]));
        hex_of(_b1326, 8, _t1962); }
        strcpy(_t1963, _T10R80BM[m]);
        if (!((strcmp(_t1962, _t1963) == 0))) {
            return failf("T10R80B mtab");
        }
        { uint8_t _b1327[6];
        _b1327[0] = (uint8_t)((pay[6]));
        _b1327[1] = (uint8_t)((pay[7]));
        _b1327[2] = (uint8_t)((pay[68]));
        _b1327[3] = (uint8_t)((pay[69]));
        _b1327[4] = (uint8_t)((pay[70]));
        _b1327[5] = (uint8_t)((pay[71]));
        hex_of(_b1327, 6, _t1964); }
        strcpy(_t1965, _T10R80AM[q]);
        if (!((strcmp(_t1964, _t1965) == 0))) {
            return failf("T10R80B qtab");
        }
        for (long _i1328 = 0; _i1328 < _T10R80BC_N; _i1328++) {
            b = _T10R80BC[_i1328][0]; v = _T10R80BC[_i1328][1];
            if (((pay[b])) != (v)) {
                return failf("T10R80B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R80B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174488: T10P820 singleton 80B */
    if ((n) == (45273)) {
        hex_of(pay, paylen, _t1966);
        strcpy(_t1967, _T10P82S0);
        if ((paylen) != (80) || !((strcmp(_t1966, _t1967) == 0))) {
            return failf("T10P820 const");
        }
        printf("CLOSED T10P820 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174493: T10P821 singleton 80B */
    if ((n) == (45274)) {
        hex_of(pay, paylen, _t1968);
        strcpy(_t1969, _T10P82S1);
        if ((paylen) != (80) || !((strcmp(_t1968, _t1969) == 0))) {
            return failf("T10P821 const");
        }
        printf("CLOSED T10P821 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174498: T10P82A: 16x80B, m-tab b11,19,72-75 (raw lencode) */
    if ((n) <= (45290)) {
        off = (((n) - (45275)));
        if ((paylen) != (80)) {
            return failf("T10P82A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P82A lencode");
        }
        { uint8_t _b1329[6];
        _b1329[0] = (uint8_t)((pay[11]));
        _b1329[1] = (uint8_t)((pay[19]));
        _b1329[2] = (uint8_t)((pay[72]));
        _b1329[3] = (uint8_t)((pay[73]));
        _b1329[4] = (uint8_t)((pay[74]));
        _b1329[5] = (uint8_t)((pay[75]));
        hex_of(_b1329, 6, _t1970); }
        strcpy(_t1971, _T10P82AM[off]);
        if (!((strcmp(_t1970, _t1971) == 0))) {
            return failf("T10P82A mtab");
        }
        for (long _i1330 = 0; _i1330 < _T10P82AC_N; _i1330++) {
            b = _T10P82AC[_i1330][0]; v = _T10P82AC[_i1330][1];
            if (((pay[b])) != (v)) {
                return failf("T10P82A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P82A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174513: T10P82B: 10x80B, m-tab b0,1,11,18-21,76-79 (raw lencode) */
    if ((n) <= (45300)) {
        off = (((n) - (45291)));
        if ((paylen) != (80)) {
            return failf("T10P82B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P82B lencode");
        }
        { uint8_t _b1331[11];
        _b1331[0] = (uint8_t)((pay[0]));
        _b1331[1] = (uint8_t)((pay[1]));
        _b1331[2] = (uint8_t)((pay[11]));
        _b1331[3] = (uint8_t)((pay[18]));
        _b1331[4] = (uint8_t)((pay[19]));
        _b1331[5] = (uint8_t)((pay[20]));
        _b1331[6] = (uint8_t)((pay[21]));
        _b1331[7] = (uint8_t)((pay[76]));
        _b1331[8] = (uint8_t)((pay[77]));
        _b1331[9] = (uint8_t)((pay[78]));
        _b1331[10] = (uint8_t)((pay[79]));
        hex_of(_b1331, 11, _t1972); }
        strcpy(_t1973, _T10P82BM[off]);
        if (!((strcmp(_t1972, _t1973) == 0))) {
            return failf("T10P82B mtab");
        }
        for (long _i1332 = 0; _i1332 < _T10P82BC_N; _i1332++) {
            b = _T10P82BC[_i1332][0]; v = _T10P82BC[_i1332][1];
            if (((pay[b])) != (v)) {
                return failf("T10P82B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P82B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174529: T10R81A: 4x16 80B-pay, m-tab b24,25,72-75 + q-tab b0,1,11,18-21,76-79 (raw lencode) */
    if ((n) <= (45364)) {
        off = (((n) - (45301)));
        if ((paylen) != (80)) {
            return failf("T10R81A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R81A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1333[6];
        _b1333[0] = (uint8_t)((pay[24]));
        _b1333[1] = (uint8_t)((pay[25]));
        _b1333[2] = (uint8_t)((pay[72]));
        _b1333[3] = (uint8_t)((pay[73]));
        _b1333[4] = (uint8_t)((pay[74]));
        _b1333[5] = (uint8_t)((pay[75]));
        hex_of(_b1333, 6, _t1974); }
        strcpy(_t1975, _T10R81AM[m]);
        if (!((strcmp(_t1974, _t1975) == 0))) {
            return failf("T10R81A mtab");
        }
        { uint8_t _b1334[11];
        _b1334[0] = (uint8_t)((pay[0]));
        _b1334[1] = (uint8_t)((pay[1]));
        _b1334[2] = (uint8_t)((pay[11]));
        _b1334[3] = (uint8_t)((pay[18]));
        _b1334[4] = (uint8_t)((pay[19]));
        _b1334[5] = (uint8_t)((pay[20]));
        _b1334[6] = (uint8_t)((pay[21]));
        _b1334[7] = (uint8_t)((pay[76]));
        _b1334[8] = (uint8_t)((pay[77]));
        _b1334[9] = (uint8_t)((pay[78]));
        _b1334[10] = (uint8_t)((pay[79]));
        hex_of(_b1334, 11, _t1976); }
        strcpy(_t1977, _T10R81AQ[q]);
        if (!((strcmp(_t1976, _t1977) == 0))) {
            return failf("T10R81A qtab");
        }
        for (long _i1335 = 0; _i1335 < _T10R81AC_N; _i1335++) {
            b = _T10R81AC[_i1335][0]; v = _T10R81AC[_i1335][1];
            if (((pay[b])) != (v)) {
                return failf("T10R81A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R81A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174550: T10R81B: 16x16 80B-pay, m-tab b22,30,31,72-75 + q=AM full (raw lencode) */
    if ((n) <= (45620)) {
        off = (((n) - (45365)));
        if ((paylen) != (80)) {
            return failf("T10R81B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R81B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1336[7];
        _b1336[0] = (uint8_t)((pay[22]));
        _b1336[1] = (uint8_t)((pay[30]));
        _b1336[2] = (uint8_t)((pay[31]));
        _b1336[3] = (uint8_t)((pay[72]));
        _b1336[4] = (uint8_t)((pay[73]));
        _b1336[5] = (uint8_t)((pay[74]));
        _b1336[6] = (uint8_t)((pay[75]));
        hex_of(_b1336, 7, _t1978); }
        strcpy(_t1979, _T10R81BM[m]);
        if (!((strcmp(_t1978, _t1979) == 0))) {
            return failf("T10R81B mtab");
        }
        { uint8_t _b1337[6];
        _b1337[0] = (uint8_t)((pay[24]));
        _b1337[1] = (uint8_t)((pay[25]));
        _b1337[2] = (uint8_t)((pay[68]));
        _b1337[3] = (uint8_t)((pay[69]));
        _b1337[4] = (uint8_t)((pay[70]));
        _b1337[5] = (uint8_t)((pay[71]));
        hex_of(_b1337, 6, _t1980); }
        strcpy(_t1981, _T10R81AM[q]);
        if (!((strcmp(_t1980, _t1981) == 0))) {
            return failf("T10R81B qtab");
        }
        for (long _i1338 = 0; _i1338 < _T10R81BC_N; _i1338++) {
            b = _T10R81BC[_i1338][0]; v = _T10R81BC[_i1338][1];
            if (((pay[b])) != (v)) {
                return failf("T10R81B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R81B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174570: T10P830 singleton 80B */
    if ((n) == (45621)) {
        hex_of(pay, paylen, _t1982);
        strcpy(_t1983, _T10P83S0);
        if ((paylen) != (80) || !((strcmp(_t1982, _t1983) == 0))) {
            return failf("T10P830 const");
        }
        printf("CLOSED T10P830 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174575: T10P831 singleton 80B */
    if ((n) == (45622)) {
        hex_of(pay, paylen, _t1984);
        strcpy(_t1985, _T10P83S1);
        if ((paylen) != (80) || !((strcmp(_t1984, _t1985) == 0))) {
            return failf("T10P831 const");
        }
        printf("CLOSED T10P831 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174580: T10P83A: 16x80B, m-tab b34,35,72-75 (raw lencode) */
    if ((n) <= (45638)) {
        off = (((n) - (45623)));
        if ((paylen) != (80)) {
            return failf("T10P83A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P83A lencode");
        }
        { uint8_t _b1339[6];
        _b1339[0] = (uint8_t)((pay[34]));
        _b1339[1] = (uint8_t)((pay[35]));
        _b1339[2] = (uint8_t)((pay[72]));
        _b1339[3] = (uint8_t)((pay[73]));
        _b1339[4] = (uint8_t)((pay[74]));
        _b1339[5] = (uint8_t)((pay[75]));
        hex_of(_b1339, 6, _t1986); }
        strcpy(_t1987, _T10P83AM[off]);
        if (!((strcmp(_t1986, _t1987) == 0))) {
            return failf("T10P83A mtab");
        }
        for (long _i1340 = 0; _i1340 < _T10P83AC_N; _i1340++) {
            b = _T10P83AC[_i1340][0]; v = _T10P83AC[_i1340][1];
            if (((pay[b])) != (v)) {
                return failf("T10P83A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P83A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174595: T10P83B: 10x80B, m-tab b1,2,22,23,33-39,76-79 (raw lencode) */
    if ((n) <= (45648)) {
        off = (((n) - (45639)));
        if ((paylen) != (80)) {
            return failf("T10P83B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P83B lencode");
        }
        { uint8_t _b1341[15];
        _b1341[0] = (uint8_t)((pay[1]));
        _b1341[1] = (uint8_t)((pay[2]));
        _b1341[2] = (uint8_t)((pay[22]));
        _b1341[3] = (uint8_t)((pay[23]));
        _b1341[4] = (uint8_t)((pay[33]));
        _b1341[5] = (uint8_t)((pay[34]));
        _b1341[6] = (uint8_t)((pay[35]));
        _b1341[7] = (uint8_t)((pay[36]));
        _b1341[8] = (uint8_t)((pay[37]));
        _b1341[9] = (uint8_t)((pay[38]));
        _b1341[10] = (uint8_t)((pay[39]));
        _b1341[11] = (uint8_t)((pay[76]));
        _b1341[12] = (uint8_t)((pay[77]));
        _b1341[13] = (uint8_t)((pay[78]));
        _b1341[14] = (uint8_t)((pay[79]));
        hex_of(_b1341, 15, _t1988); }
        strcpy(_t1989, _T10P83BM[off]);
        if (!((strcmp(_t1988, _t1989) == 0))) {
            return failf("T10P83B mtab");
        }
        for (long _i1342 = 0; _i1342 < _T10P83BC_N; _i1342++) {
            b = _T10P83BC[_i1342][0]; v = _T10P83BC[_i1342][1];
            if (((pay[b])) != (v)) {
                return failf("T10P83B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P83B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174612: T10R82A: 4x16 80B-pay, m-tab b40,41,72-75 + q-tab b25-27,33-35,37,76-79 (raw lencode) */
    if ((n) <= (45712)) {
        off = (((n) - (45649)));
        if ((paylen) != (80)) {
            return failf("T10R82A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R82A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1343[6];
        _b1343[0] = (uint8_t)((pay[40]));
        _b1343[1] = (uint8_t)((pay[41]));
        _b1343[2] = (uint8_t)((pay[72]));
        _b1343[3] = (uint8_t)((pay[73]));
        _b1343[4] = (uint8_t)((pay[74]));
        _b1343[5] = (uint8_t)((pay[75]));
        hex_of(_b1343, 6, _t1990); }
        strcpy(_t1991, _T10R82AM[m]);
        if (!((strcmp(_t1990, _t1991) == 0))) {
            return failf("T10R82A mtab");
        }
        { uint8_t _b1344[11];
        _b1344[0] = (uint8_t)((pay[25]));
        _b1344[1] = (uint8_t)((pay[26]));
        _b1344[2] = (uint8_t)((pay[27]));
        _b1344[3] = (uint8_t)((pay[33]));
        _b1344[4] = (uint8_t)((pay[34]));
        _b1344[5] = (uint8_t)((pay[35]));
        _b1344[6] = (uint8_t)((pay[37]));
        _b1344[7] = (uint8_t)((pay[76]));
        _b1344[8] = (uint8_t)((pay[77]));
        _b1344[9] = (uint8_t)((pay[78]));
        _b1344[10] = (uint8_t)((pay[79]));
        hex_of(_b1344, 11, _t1992); }
        strcpy(_t1993, _T10R82AQ[q]);
        if (!((strcmp(_t1992, _t1993) == 0))) {
            return failf("T10R82A qtab");
        }
        for (long _i1345 = 0; _i1345 < _T10R82AC_N; _i1345++) {
            b = _T10R82AC[_i1345][0]; v = _T10R82AC[_i1345][1];
            if (((pay[b])) != (v)) {
                return failf("T10R82A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R82A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174633: T10R82B: 16x16 80B-pay, m-tab b38,39,46,47,72-75 + q=AM full (raw lencode) */
    if ((n) <= (45968)) {
        off = (((n) - (45713)));
        if ((paylen) != (80)) {
            return failf("T10R82B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R82B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1346[8];
        _b1346[0] = (uint8_t)((pay[38]));
        _b1346[1] = (uint8_t)((pay[39]));
        _b1346[2] = (uint8_t)((pay[46]));
        _b1346[3] = (uint8_t)((pay[47]));
        _b1346[4] = (uint8_t)((pay[72]));
        _b1346[5] = (uint8_t)((pay[73]));
        _b1346[6] = (uint8_t)((pay[74]));
        _b1346[7] = (uint8_t)((pay[75]));
        hex_of(_b1346, 8, _t1994); }
        strcpy(_t1995, _T10R82BM[m]);
        if (!((strcmp(_t1994, _t1995) == 0))) {
            return failf("T10R82B mtab");
        }
        { uint8_t _b1347[6];
        _b1347[0] = (uint8_t)((pay[40]));
        _b1347[1] = (uint8_t)((pay[41]));
        _b1347[2] = (uint8_t)((pay[68]));
        _b1347[3] = (uint8_t)((pay[69]));
        _b1347[4] = (uint8_t)((pay[70]));
        _b1347[5] = (uint8_t)((pay[71]));
        hex_of(_b1347, 6, _t1996); }
        strcpy(_t1997, _T10R82AM[q]);
        if (!((strcmp(_t1996, _t1997) == 0))) {
            return failf("T10R82B qtab");
        }
        for (long _i1348 = 0; _i1348 < _T10R82BC_N; _i1348++) {
            b = _T10R82BC[_i1348][0]; v = _T10R82BC[_i1348][1];
            if (((pay[b])) != (v)) {
                return failf("T10R82B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R82B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174653: T10P840 singleton 80B */
    if ((n) == (45969)) {
        hex_of(pay, paylen, _t1998);
        strcpy(_t1999, _T10P84S0);
        if ((paylen) != (80) || !((strcmp(_t1998, _t1999) == 0))) {
            return failf("T10P840 const");
        }
        printf("CLOSED T10P840 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174658: T10P841 singleton 80B */
    if ((n) == (45970)) {
        hex_of(pay, paylen, _t2000);
        strcpy(_t2001, _T10P84S1);
        if ((paylen) != (80) || !((strcmp(_t2000, _t2001) == 0))) {
            return failf("T10P841 const");
        }
        printf("CLOSED T10P841 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174663: T10P84A: 16x80B, m-tab b6,7,72-75 (raw lencode) */
    if ((n) <= (45986)) {
        off = (((n) - (45971)));
        if ((paylen) != (80)) {
            return failf("T10P84A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P84A lencode");
        }
        { uint8_t _b1349[6];
        _b1349[0] = (uint8_t)((pay[6]));
        _b1349[1] = (uint8_t)((pay[7]));
        _b1349[2] = (uint8_t)((pay[72]));
        _b1349[3] = (uint8_t)((pay[73]));
        _b1349[4] = (uint8_t)((pay[74]));
        _b1349[5] = (uint8_t)((pay[75]));
        hex_of(_b1349, 6, _t2002); }
        strcpy(_t2003, _T10P84AM[off]);
        if (!((strcmp(_t2002, _t2003) == 0))) {
            return failf("T10P84A mtab");
        }
        for (long _i1350 = 0; _i1350 < _T10P84AC_N; _i1350++) {
            b = _T10P84AC[_i1350][0]; v = _T10P84AC[_i1350][1];
            if (((pay[b])) != (v)) {
                return failf("T10P84A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P84A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174678: T10P84B: 10x80B, m-tab b6-11,76-79 (raw lencode) */
    if ((n) <= (45996)) {
        off = (((n) - (45987)));
        if ((paylen) != (80)) {
            return failf("T10P84B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P84B lencode");
        }
        { uint8_t _b1351[10];
        _b1351[0] = (uint8_t)((pay[6]));
        _b1351[1] = (uint8_t)((pay[7]));
        _b1351[2] = (uint8_t)((pay[8]));
        _b1351[3] = (uint8_t)((pay[9]));
        _b1351[4] = (uint8_t)((pay[10]));
        _b1351[5] = (uint8_t)((pay[11]));
        _b1351[6] = (uint8_t)((pay[76]));
        _b1351[7] = (uint8_t)((pay[77]));
        _b1351[8] = (uint8_t)((pay[78]));
        _b1351[9] = (uint8_t)((pay[79]));
        hex_of(_b1351, 10, _t2004); }
        strcpy(_t2005, _T10P84BM[off]);
        if (!((strcmp(_t2004, _t2005) == 0))) {
            return failf("T10P84B mtab");
        }
        for (long _i1352 = 0; _i1352 < _T10P84BC_N; _i1352++) {
            b = _T10P84BC[_i1352][0]; v = _T10P84BC[_i1352][1];
            if (((pay[b])) != (v)) {
                return failf("T10P84B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P84B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174694: T10R83A: 4x16 80B-pay, m-tab b13,14,72-75 + q-tab b6,7,9-11,76-79 (raw lencode) */
    if ((n) <= (46060)) {
        off = (((n) - (45997)));
        if ((paylen) != (80)) {
            return failf("T10R83A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R83A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1353[6];
        _b1353[0] = (uint8_t)((pay[13]));
        _b1353[1] = (uint8_t)((pay[14]));
        _b1353[2] = (uint8_t)((pay[72]));
        _b1353[3] = (uint8_t)((pay[73]));
        _b1353[4] = (uint8_t)((pay[74]));
        _b1353[5] = (uint8_t)((pay[75]));
        hex_of(_b1353, 6, _t2006); }
        strcpy(_t2007, _T10R83AM[m]);
        if (!((strcmp(_t2006, _t2007) == 0))) {
            return failf("T10R83A mtab");
        }
        { uint8_t _b1354[9];
        _b1354[0] = (uint8_t)((pay[6]));
        _b1354[1] = (uint8_t)((pay[7]));
        _b1354[2] = (uint8_t)((pay[9]));
        _b1354[3] = (uint8_t)((pay[10]));
        _b1354[4] = (uint8_t)((pay[11]));
        _b1354[5] = (uint8_t)((pay[76]));
        _b1354[6] = (uint8_t)((pay[77]));
        _b1354[7] = (uint8_t)((pay[78]));
        _b1354[8] = (uint8_t)((pay[79]));
        hex_of(_b1354, 9, _t2008); }
        strcpy(_t2009, _T10R83AQ[q]);
        if (!((strcmp(_t2008, _t2009) == 0))) {
            return failf("T10R83A qtab");
        }
        for (long _i1355 = 0; _i1355 < _T10R83AC_N; _i1355++) {
            b = _T10R83AC[_i1355][0]; v = _T10R83AC[_i1355][1];
            if (((pay[b])) != (v)) {
                return failf("T10R83A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R83A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174715: T10R83B: 16x16 80B-pay, m-tab b18,19,72-75 + q=AM full (raw lencode) */
    if ((n) <= (46316)) {
        off = (((n) - (46061)));
        if ((paylen) != (80)) {
            return failf("T10R83B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R83B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1356[6];
        _b1356[0] = (uint8_t)((pay[18]));
        _b1356[1] = (uint8_t)((pay[19]));
        _b1356[2] = (uint8_t)((pay[72]));
        _b1356[3] = (uint8_t)((pay[73]));
        _b1356[4] = (uint8_t)((pay[74]));
        _b1356[5] = (uint8_t)((pay[75]));
        hex_of(_b1356, 6, _t2010); }
        strcpy(_t2011, _T10R83BM[m]);
        if (!((strcmp(_t2010, _t2011) == 0))) {
            return failf("T10R83B mtab");
        }
        { uint8_t _b1357[6];
        _b1357[0] = (uint8_t)((pay[13]));
        _b1357[1] = (uint8_t)((pay[14]));
        _b1357[2] = (uint8_t)((pay[68]));
        _b1357[3] = (uint8_t)((pay[69]));
        _b1357[4] = (uint8_t)((pay[70]));
        _b1357[5] = (uint8_t)((pay[71]));
        hex_of(_b1357, 6, _t2012); }
        strcpy(_t2013, _T10R83AM[q]);
        if (!((strcmp(_t2012, _t2013) == 0))) {
            return failf("T10R83B qtab");
        }
        for (long _i1358 = 0; _i1358 < _T10R83BC_N; _i1358++) {
            b = _T10R83BC[_i1358][0]; v = _T10R83BC[_i1358][1];
            if (((pay[b])) != (v)) {
                return failf("T10R83B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R83B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174735: T10P850 singleton 80B */
    if ((n) == (46317)) {
        hex_of(pay, paylen, _t2014);
        strcpy(_t2015, _T10P85S0);
        if ((paylen) != (80) || !((strcmp(_t2014, _t2015) == 0))) {
            return failf("T10P850 const");
        }
        printf("CLOSED T10P850 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174740: T10P851 singleton 80B */
    if ((n) == (46318)) {
        hex_of(pay, paylen, _t2016);
        strcpy(_t2017, _T10P85S1);
        if ((paylen) != (80) || !((strcmp(_t2016, _t2017) == 0))) {
            return failf("T10P851 const");
        }
        printf("CLOSED T10P851 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174745: T10P85A: 16x80B, m-tab b24-27,72-75 (raw lencode) */
    if ((n) <= (46334)) {
        off = (((n) - (46319)));
        if ((paylen) != (80)) {
            return failf("T10P85A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P85A lencode");
        }
        { uint8_t _b1359[8];
        _b1359[0] = (uint8_t)((pay[24]));
        _b1359[1] = (uint8_t)((pay[25]));
        _b1359[2] = (uint8_t)((pay[26]));
        _b1359[3] = (uint8_t)((pay[27]));
        _b1359[4] = (uint8_t)((pay[72]));
        _b1359[5] = (uint8_t)((pay[73]));
        _b1359[6] = (uint8_t)((pay[74]));
        _b1359[7] = (uint8_t)((pay[75]));
        hex_of(_b1359, 8, _t2018); }
        strcpy(_t2019, _T10P85AM[off]);
        if (!((strcmp(_t2018, _t2019) == 0))) {
            return failf("T10P85A mtab");
        }
        for (long _i1360 = 0; _i1360 < _T10P85AC_N; _i1360++) {
            b = _T10P85AC[_i1360][0]; v = _T10P85AC[_i1360][1];
            if (((pay[b])) != (v)) {
                return failf("T10P85A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P85A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174760: T10P85B: 10x80B, m-tab b24-30,76-79 (raw lencode) */
    if ((n) <= (46344)) {
        off = (((n) - (46335)));
        if ((paylen) != (80)) {
            return failf("T10P85B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P85B lencode");
        }
        { uint8_t _b1361[11];
        _b1361[0] = (uint8_t)((pay[24]));
        _b1361[1] = (uint8_t)((pay[25]));
        _b1361[2] = (uint8_t)((pay[26]));
        _b1361[3] = (uint8_t)((pay[27]));
        _b1361[4] = (uint8_t)((pay[28]));
        _b1361[5] = (uint8_t)((pay[29]));
        _b1361[6] = (uint8_t)((pay[30]));
        _b1361[7] = (uint8_t)((pay[76]));
        _b1361[8] = (uint8_t)((pay[77]));
        _b1361[9] = (uint8_t)((pay[78]));
        _b1361[10] = (uint8_t)((pay[79]));
        hex_of(_b1361, 11, _t2020); }
        strcpy(_t2021, _T10P85BM[off]);
        if (!((strcmp(_t2020, _t2021) == 0))) {
            return failf("T10P85B mtab");
        }
        for (long _i1362 = 0; _i1362 < _T10P85BC_N; _i1362++) {
            b = _T10P85BC[_i1362][0]; v = _T10P85BC[_i1362][1];
            if (((pay[b])) != (v)) {
                return failf("T10P85B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P85B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174776: T10R84A: 4x16 80B-pay, m-tab b24,30,31,72-75 + q-tab b1,2,21-23,28,76-79 + XOR-b29 (raw lencode) */
    if ((n) <= (46408)) {
        off = (((n) - (46345)));
        if ((paylen) != (80)) {
            return failf("T10R84A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R84A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1363[7];
        _b1363[0] = (uint8_t)((pay[24]));
        _b1363[1] = (uint8_t)((pay[30]));
        _b1363[2] = (uint8_t)((pay[31]));
        _b1363[3] = (uint8_t)((pay[72]));
        _b1363[4] = (uint8_t)((pay[73]));
        _b1363[5] = (uint8_t)((pay[74]));
        _b1363[6] = (uint8_t)((pay[75]));
        hex_of(_b1363, 7, _t2022); }
        strcpy(_t2023, _T10R84AM[m]);
        if (!((strcmp(_t2022, _t2023) == 0))) {
            return failf("T10R84A mtab");
        }
        { uint8_t _b1364[10];
        _b1364[0] = (uint8_t)((pay[1]));
        _b1364[1] = (uint8_t)((pay[2]));
        _b1364[2] = (uint8_t)((pay[21]));
        _b1364[3] = (uint8_t)((pay[22]));
        _b1364[4] = (uint8_t)((pay[23]));
        _b1364[5] = (uint8_t)((pay[28]));
        _b1364[6] = (uint8_t)((pay[76]));
        _b1364[7] = (uint8_t)((pay[77]));
        _b1364[8] = (uint8_t)((pay[78]));
        _b1364[9] = (uint8_t)((pay[79]));
        hex_of(_b1364, 10, _t2024); }
        strcpy(_t2025, _T10R84AQ[q]);
        if (!((strcmp(_t2024, _t2025) == 0))) {
            return failf("T10R84A qtab");
        }
        if (((pay[29])) != ((((_T10R84M29[m])) ^ (((q) & (1)))))) {
            return failf("T10R84A xorb29");
        }
        for (long _i1365 = 0; _i1365 < _T10R84AC_N; _i1365++) {
            b = _T10R84AC[_i1365][0]; v = _T10R84AC[_i1365][1];
            if (((pay[b])) != (v)) {
                return failf("T10R84A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R84A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174799: T10R84B: 16x16 80B-pay, m-tab b34,35,72-75 + q=AM-tail4 + qhead (raw lencode) */
    if ((n) <= (46664)) {
        off = (((n) - (46409)));
        if ((paylen) != (80)) {
            return failf("T10R84B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R84B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1366[6];
        _b1366[0] = (uint8_t)((pay[34]));
        _b1366[1] = (uint8_t)((pay[35]));
        _b1366[2] = (uint8_t)((pay[72]));
        _b1366[3] = (uint8_t)((pay[73]));
        _b1366[4] = (uint8_t)((pay[74]));
        _b1366[5] = (uint8_t)((pay[75]));
        hex_of(_b1366, 6, _t2026); }
        strcpy(_t2027, _T10R84BM[m]);
        if (!((strcmp(_t2026, _t2027) == 0))) {
            return failf("T10R84B mtab");
        }
        { uint8_t _b1367[3];
        _b1367[0] = (uint8_t)((pay[28]));
        _b1367[1] = (uint8_t)((pay[29]));
        _b1367[2] = (uint8_t)((pay[30]));
        hex_of(_b1367, 3, _t2028); }
        strcpy(_t2029, _T10R84QH[q]);
        if (!((strcmp(_t2028, _t2029) == 0))) {
            return failf("T10R84B qhead");
        }
        { uint8_t _b1368[4];
        _b1368[0] = (uint8_t)((pay[68]));
        _b1368[1] = (uint8_t)((pay[69]));
        _b1368[2] = (uint8_t)((pay[70]));
        _b1368[3] = (uint8_t)((pay[71]));
        hex_of(_b1368, 4, _t2030); }
        strcpy(_t2031, ((_T10R84AM[q]) + (6)));
        if (!((strcmp(_t2030, _t2031) == 0))) {
            return failf("T10R84B qtab");
        }
        for (long _i1369 = 0; _i1369 < _T10R84BC_N; _i1369++) {
            b = _T10R84BC[_i1369][0]; v = _T10R84BC[_i1369][1];
            if (((pay[b])) != (v)) {
                return failf("T10R84B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R84B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174822: T10P860 singleton 80B */
    if ((n) == (46665)) {
        hex_of(pay, paylen, _t2032);
        strcpy(_t2033, _T10P86S0);
        if ((paylen) != (80) || !((strcmp(_t2032, _t2033) == 0))) {
            return failf("T10P860 const");
        }
        printf("CLOSED T10P860 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174827: T10P861 singleton 80B */
    if ((n) == (46666)) {
        hex_of(pay, paylen, _t2034);
        strcpy(_t2035, _T10P86S1);
        if ((paylen) != (80) || !((strcmp(_t2034, _t2035) == 0))) {
            return failf("T10P861 const");
        }
        printf("CLOSED T10P861 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174832: T10P86A: 16x80B, m-tab b40,41,72-75 (raw lencode) */
    if ((n) <= (46682)) {
        off = (((n) - (46667)));
        if ((paylen) != (80)) {
            return failf("T10P86A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P86A lencode");
        }
        { uint8_t _b1370[6];
        _b1370[0] = (uint8_t)((pay[40]));
        _b1370[1] = (uint8_t)((pay[41]));
        _b1370[2] = (uint8_t)((pay[72]));
        _b1370[3] = (uint8_t)((pay[73]));
        _b1370[4] = (uint8_t)((pay[74]));
        _b1370[5] = (uint8_t)((pay[75]));
        hex_of(_b1370, 6, _t2036); }
        strcpy(_t2037, _T10P86AM[off]);
        if (!((strcmp(_t2036, _t2037) == 0))) {
            return failf("T10P86A mtab");
        }
        for (long _i1371 = 0; _i1371 < _T10P86AC_N; _i1371++) {
            b = _T10P86AC[_i1371][0]; v = _T10P86AC[_i1371][1];
            if (((pay[b])) != (v)) {
                return failf("T10P86A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P86A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174847: T10P86B: 10x80B, m-tab b40-46,76-79 (raw lencode) */
    if ((n) <= (46692)) {
        off = (((n) - (46683)));
        if ((paylen) != (80)) {
            return failf("T10P86B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P86B lencode");
        }
        { uint8_t _b1372[11];
        _b1372[0] = (uint8_t)((pay[40]));
        _b1372[1] = (uint8_t)((pay[41]));
        _b1372[2] = (uint8_t)((pay[42]));
        _b1372[3] = (uint8_t)((pay[43]));
        _b1372[4] = (uint8_t)((pay[44]));
        _b1372[5] = (uint8_t)((pay[45]));
        _b1372[6] = (uint8_t)((pay[46]));
        _b1372[7] = (uint8_t)((pay[76]));
        _b1372[8] = (uint8_t)((pay[77]));
        _b1372[9] = (uint8_t)((pay[78]));
        _b1372[10] = (uint8_t)((pay[79]));
        hex_of(_b1372, 11, _t2038); }
        strcpy(_t2039, _T10P86BM[off]);
        if (!((strcmp(_t2038, _t2039) == 0))) {
            return failf("T10P86B mtab");
        }
        for (long _i1373 = 0; _i1373 < _T10P86BC_N; _i1373++) {
            b = _T10P86BC[_i1373][0]; v = _T10P86BC[_i1373][1];
            if (((pay[b])) != (v)) {
                return failf("T10P86B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P86B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174863: T10R85A: 4x16 80B-pay, m-tab b46,47,72-75 + q-tab b15,27,37,39,44,76-79 (raw lencode) */
    if ((n) <= (46756)) {
        off = (((n) - (46693)));
        if ((paylen) != (80)) {
            return failf("T10R85A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R85A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1374[6];
        _b1374[0] = (uint8_t)((pay[46]));
        _b1374[1] = (uint8_t)((pay[47]));
        _b1374[2] = (uint8_t)((pay[72]));
        _b1374[3] = (uint8_t)((pay[73]));
        _b1374[4] = (uint8_t)((pay[74]));
        _b1374[5] = (uint8_t)((pay[75]));
        hex_of(_b1374, 6, _t2040); }
        strcpy(_t2041, _T10R85AM[m]);
        if (!((strcmp(_t2040, _t2041) == 0))) {
            return failf("T10R85A mtab");
        }
        { uint8_t _b1375[9];
        _b1375[0] = (uint8_t)((pay[15]));
        _b1375[1] = (uint8_t)((pay[27]));
        _b1375[2] = (uint8_t)((pay[37]));
        _b1375[3] = (uint8_t)((pay[39]));
        _b1375[4] = (uint8_t)((pay[44]));
        _b1375[5] = (uint8_t)((pay[76]));
        _b1375[6] = (uint8_t)((pay[77]));
        _b1375[7] = (uint8_t)((pay[78]));
        _b1375[8] = (uint8_t)((pay[79]));
        hex_of(_b1375, 9, _t2042); }
        strcpy(_t2043, _T10R85AQ[q]);
        if (!((strcmp(_t2042, _t2043) == 0))) {
            return failf("T10R85A qtab");
        }
        for (long _i1376 = 0; _i1376 < _T10R85AC_N; _i1376++) {
            b = _T10R85AC[_i1376][0]; v = _T10R85AC[_i1376][1];
            if (((pay[b])) != (v)) {
                return failf("T10R85A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R85A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174884: T10R85B: 16x16 80B-pay, m-tab b6-8,68-71 + q=AM full (raw lencode) */
    if ((n) <= (47012)) {
        off = (((n) - (46757)));
        if ((paylen) != (80)) {
            return failf("T10R85B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R85B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1377[7];
        _b1377[0] = (uint8_t)((pay[6]));
        _b1377[1] = (uint8_t)((pay[7]));
        _b1377[2] = (uint8_t)((pay[8]));
        _b1377[3] = (uint8_t)((pay[68]));
        _b1377[4] = (uint8_t)((pay[69]));
        _b1377[5] = (uint8_t)((pay[70]));
        _b1377[6] = (uint8_t)((pay[71]));
        hex_of(_b1377, 7, _t2044); }
        strcpy(_t2045, _T10R85BM[m]);
        if (!((strcmp(_t2044, _t2045) == 0))) {
            return failf("T10R85B mtab");
        }
        { uint8_t _b1378[6];
        _b1378[0] = (uint8_t)((pay[46]));
        _b1378[1] = (uint8_t)((pay[47]));
        _b1378[2] = (uint8_t)((pay[72]));
        _b1378[3] = (uint8_t)((pay[73]));
        _b1378[4] = (uint8_t)((pay[74]));
        _b1378[5] = (uint8_t)((pay[75]));
        hex_of(_b1378, 6, _t2046); }
        strcpy(_t2047, _T10R85AM[q]);
        if (!((strcmp(_t2046, _t2047) == 0))) {
            return failf("T10R85B qtab");
        }
        for (long _i1379 = 0; _i1379 < _T10R85BC_N; _i1379++) {
            b = _T10R85BC[_i1379][0]; v = _T10R85BC[_i1379][1];
            if (((pay[b])) != (v)) {
                return failf("T10R85B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R85B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174904: T10P870 singleton 80B */
    if ((n) == (47013)) {
        hex_of(pay, paylen, _t2048);
        strcpy(_t2049, _T10P87S0);
        if ((paylen) != (80) || !((strcmp(_t2048, _t2049) == 0))) {
            return failf("T10P870 const");
        }
        printf("CLOSED T10P870 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174909: T10P871 singleton 80B */
    if ((n) == (47014)) {
        hex_of(pay, paylen, _t2050);
        strcpy(_t2051, _T10P87S1);
        if ((paylen) != (80) || !((strcmp(_t2050, _t2051) == 0))) {
            return failf("T10P871 const");
        }
        printf("CLOSED T10P871 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T174914: T10P87A: 16x80B, m-tab b13-15,72-75 (raw lencode) */
    if ((n) <= (47030)) {
        off = (((n) - (47015)));
        if ((paylen) != (80)) {
            return failf("T10P87A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P87A lencode");
        }
        { uint8_t _b1380[7];
        _b1380[0] = (uint8_t)((pay[13]));
        _b1380[1] = (uint8_t)((pay[14]));
        _b1380[2] = (uint8_t)((pay[15]));
        _b1380[3] = (uint8_t)((pay[72]));
        _b1380[4] = (uint8_t)((pay[73]));
        _b1380[5] = (uint8_t)((pay[74]));
        _b1380[6] = (uint8_t)((pay[75]));
        hex_of(_b1380, 7, _t2052); }
        strcpy(_t2053, _T10P87AM[off]);
        if (!((strcmp(_t2052, _t2053) == 0))) {
            return failf("T10P87A mtab");
        }
        for (long _i1381 = 0; _i1381 < _T10P87AC_N; _i1381++) {
            b = _T10P87AC[_i1381][0]; v = _T10P87AC[_i1381][1];
            if (((pay[b])) != (v)) {
                return failf("T10P87A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P87A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174929: T10P87B: 10x80B, m-tab b13-18,76-79 (raw lencode) */
    if ((n) <= (47040)) {
        off = (((n) - (47031)));
        if ((paylen) != (80)) {
            return failf("T10P87B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P87B lencode");
        }
        { uint8_t _b1382[10];
        _b1382[0] = (uint8_t)((pay[13]));
        _b1382[1] = (uint8_t)((pay[14]));
        _b1382[2] = (uint8_t)((pay[15]));
        _b1382[3] = (uint8_t)((pay[16]));
        _b1382[4] = (uint8_t)((pay[17]));
        _b1382[5] = (uint8_t)((pay[18]));
        _b1382[6] = (uint8_t)((pay[76]));
        _b1382[7] = (uint8_t)((pay[77]));
        _b1382[8] = (uint8_t)((pay[78]));
        _b1382[9] = (uint8_t)((pay[79]));
        hex_of(_b1382, 10, _t2054); }
        strcpy(_t2055, _T10P87BM[off]);
        if (!((strcmp(_t2054, _t2055) == 0))) {
            return failf("T10P87B mtab");
        }
        for (long _i1383 = 0; _i1383 < _T10P87BC_N; _i1383++) {
            b = _T10P87BC[_i1383][0]; v = _T10P87BC[_i1383][1];
            if (((pay[b])) != (v)) {
                return failf("T10P87B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P87B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174945: T10R86A: 4x16 80B-pay, m-tab b13,19,72-75 + q-tab b0-2,16,17,76-79 + row-b18 (raw lencode) */
    if ((n) <= (47104)) {
        off = (((n) - (47041)));
        if ((paylen) != (80)) {
            return failf("T10R86A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R86A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1384[6];
        _b1384[0] = (uint8_t)((pay[13]));
        _b1384[1] = (uint8_t)((pay[19]));
        _b1384[2] = (uint8_t)((pay[72]));
        _b1384[3] = (uint8_t)((pay[73]));
        _b1384[4] = (uint8_t)((pay[74]));
        _b1384[5] = (uint8_t)((pay[75]));
        hex_of(_b1384, 6, _t2056); }
        strcpy(_t2057, _T10R86AM[m]);
        if (!((strcmp(_t2056, _t2057) == 0))) {
            return failf("T10R86A mtab");
        }
        { uint8_t _b1385[9];
        _b1385[0] = (uint8_t)((pay[0]));
        _b1385[1] = (uint8_t)((pay[1]));
        _b1385[2] = (uint8_t)((pay[2]));
        _b1385[3] = (uint8_t)((pay[16]));
        _b1385[4] = (uint8_t)((pay[17]));
        _b1385[5] = (uint8_t)((pay[76]));
        _b1385[6] = (uint8_t)((pay[77]));
        _b1385[7] = (uint8_t)((pay[78]));
        _b1385[8] = (uint8_t)((pay[79]));
        hex_of(_b1385, 9, _t2058); }
        strcpy(_t2059, _T10R86AQ[q]);
        if (!((strcmp(_t2058, _t2059) == 0))) {
            return failf("T10R86A qtab");
        }
        if (((pay[18])) != ((((((_T10R86B18[m])) + ((q) == (0)))) & (255)))) {
            return failf("T10R86A rowb18");
        }
        for (long _i1386 = 0; _i1386 < _T10R86AC_N; _i1386++) {
            b = _T10R86AC[_i1386][0]; v = _T10R86AC[_i1386][1];
            if (((pay[b])) != (v)) {
                return failf("T10R86A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R86A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174968: T10R86B: 16x16 80B-pay, m-tab b24-27,68-71 + q=AM-tail4 + qhead (raw lencode) */
    if ((n) <= (47360)) {
        off = (((n) - (47105)));
        if ((paylen) != (80)) {
            return failf("T10R86B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R86B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1387[8];
        _b1387[0] = (uint8_t)((pay[24]));
        _b1387[1] = (uint8_t)((pay[25]));
        _b1387[2] = (uint8_t)((pay[26]));
        _b1387[3] = (uint8_t)((pay[27]));
        _b1387[4] = (uint8_t)((pay[68]));
        _b1387[5] = (uint8_t)((pay[69]));
        _b1387[6] = (uint8_t)((pay[70]));
        _b1387[7] = (uint8_t)((pay[71]));
        hex_of(_b1387, 8, _t2060); }
        strcpy(_t2061, _T10R86BM[m]);
        if (!((strcmp(_t2060, _t2061) == 0))) {
            return failf("T10R86B mtab");
        }
        { uint8_t _b1388[3];
        _b1388[0] = (uint8_t)((pay[16]));
        _b1388[1] = (uint8_t)((pay[17]));
        _b1388[2] = (uint8_t)((pay[18]));
        hex_of(_b1388, 3, _t2062); }
        strcpy(_t2063, _T10R86QH[q]);
        if (!((strcmp(_t2062, _t2063) == 0))) {
            return failf("T10R86B qhead");
        }
        { uint8_t _b1389[4];
        _b1389[0] = (uint8_t)((pay[72]));
        _b1389[1] = (uint8_t)((pay[73]));
        _b1389[2] = (uint8_t)((pay[74]));
        _b1389[3] = (uint8_t)((pay[75]));
        hex_of(_b1389, 4, _t2064); }
        strcpy(_t2065, ((_T10R86AM[q]) + (4)));
        if (!((strcmp(_t2064, _t2065) == 0))) {
            return failf("T10R86B qtab");
        }
        for (long _i1390 = 0; _i1390 < _T10R86BC_N; _i1390++) {
            b = _T10R86BC[_i1390][0]; v = _T10R86BC[_i1390][1];
            if (((pay[b])) != (v)) {
                return failf("T10R86B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R86B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T174991: T10P880 singleton 80B */
    if ((n) == (47361)) {
        hex_of(pay, paylen, _t2066);
        strcpy(_t2067, _T10P88S0);
        if ((paylen) != (80) || !((strcmp(_t2066, _t2067) == 0))) {
            return failf("T10P880 const");
        }
        printf("CLOSED T10P880 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T174996: T10P881 singleton 80B */
    if ((n) == (47362)) {
        hex_of(pay, paylen, _t2068);
        strcpy(_t2069, _T10P88S1);
        if ((paylen) != (80) || !((strcmp(_t2068, _t2069) == 0))) {
            return failf("T10P881 const");
        }
        printf("CLOSED T10P881 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175001: T10P88A: 16x80B, m-tab b28-30,72-75 (raw lencode) */
    if ((n) <= (47378)) {
        off = (((n) - (47363)));
        if ((paylen) != (80)) {
            return failf("T10P88A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P88A lencode");
        }
        { uint8_t _b1391[7];
        _b1391[0] = (uint8_t)((pay[28]));
        _b1391[1] = (uint8_t)((pay[29]));
        _b1391[2] = (uint8_t)((pay[30]));
        _b1391[3] = (uint8_t)((pay[72]));
        _b1391[4] = (uint8_t)((pay[73]));
        _b1391[5] = (uint8_t)((pay[74]));
        _b1391[6] = (uint8_t)((pay[75]));
        hex_of(_b1391, 7, _t2070); }
        strcpy(_t2071, _T10P88AM[off]);
        if (!((strcmp(_t2070, _t2071) == 0))) {
            return failf("T10P88A mtab");
        }
        for (long _i1392 = 0; _i1392 < _T10P88AC_N; _i1392++) {
            b = _T10P88AC[_i1392][0]; v = _T10P88AC[_i1392][1];
            if (((pay[b])) != (v)) {
                return failf("T10P88A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P88A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175016: T10P88B: 10x80B, m-tab b2,24-27,29-35,76-79 (raw lencode) */
    if ((n) <= (47388)) {
        off = (((n) - (47379)));
        if ((paylen) != (80)) {
            return failf("T10P88B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P88B lencode");
        }
        { uint8_t _b1393[16];
        _b1393[0] = (uint8_t)((pay[2]));
        _b1393[1] = (uint8_t)((pay[24]));
        _b1393[2] = (uint8_t)((pay[25]));
        _b1393[3] = (uint8_t)((pay[26]));
        _b1393[4] = (uint8_t)((pay[27]));
        _b1393[5] = (uint8_t)((pay[29]));
        _b1393[6] = (uint8_t)((pay[30]));
        _b1393[7] = (uint8_t)((pay[31]));
        _b1393[8] = (uint8_t)((pay[32]));
        _b1393[9] = (uint8_t)((pay[33]));
        _b1393[10] = (uint8_t)((pay[34]));
        _b1393[11] = (uint8_t)((pay[35]));
        _b1393[12] = (uint8_t)((pay[76]));
        _b1393[13] = (uint8_t)((pay[77]));
        _b1393[14] = (uint8_t)((pay[78]));
        _b1393[15] = (uint8_t)((pay[79]));
        hex_of(_b1393, 16, _t2072); }
        strcpy(_t2073, _T10P88BM[off]);
        if (!((strcmp(_t2072, _t2073) == 0))) {
            return failf("T10P88B mtab");
        }
        for (long _i1394 = 0; _i1394 < _T10P88BC_N; _i1394++) {
            b = _T10P88BC[_i1394][0]; v = _T10P88BC[_i1394][1];
            if (((pay[b])) != (v)) {
                return failf("T10P88B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P88B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175033: T10R87A: 4x16 80B-pay, m-tab b26,34,35,72-75 + q-tab b24,29,31-33,76-79 + mix-b25 (raw lencode) */
    if ((n) <= (47452)) {
        off = (((n) - (47389)));
        if ((paylen) != (80)) {
            return failf("T10R87A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R87A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1395[7];
        _b1395[0] = (uint8_t)((pay[26]));
        _b1395[1] = (uint8_t)((pay[34]));
        _b1395[2] = (uint8_t)((pay[35]));
        _b1395[3] = (uint8_t)((pay[72]));
        _b1395[4] = (uint8_t)((pay[73]));
        _b1395[5] = (uint8_t)((pay[74]));
        _b1395[6] = (uint8_t)((pay[75]));
        hex_of(_b1395, 7, _t2074); }
        strcpy(_t2075, _T10R87AM[m]);
        if (!((strcmp(_t2074, _t2075) == 0))) {
            return failf("T10R87A mtab");
        }
        { uint8_t _b1396[9];
        _b1396[0] = (uint8_t)((pay[24]));
        _b1396[1] = (uint8_t)((pay[29]));
        _b1396[2] = (uint8_t)((pay[31]));
        _b1396[3] = (uint8_t)((pay[32]));
        _b1396[4] = (uint8_t)((pay[33]));
        _b1396[5] = (uint8_t)((pay[76]));
        _b1396[6] = (uint8_t)((pay[77]));
        _b1396[7] = (uint8_t)((pay[78]));
        _b1396[8] = (uint8_t)((pay[79]));
        hex_of(_b1396, 9, _t2076); }
        strcpy(_t2077, _T10R87AQ[q]);
        if (!((strcmp(_t2076, _t2077) == 0))) {
            return failf("T10R87A qtab");
        }
        if (((pay[25])) != (((((88) - (((((q) & (1))) * (3))))) + ((((3) <= (m) && (m) <= (7)) ? (128) : (0)))))) {
            return failf("T10R87A mixb25");
        }
        for (long _i1397 = 0; _i1397 < _T10R87AC_N; _i1397++) {
            b = _T10R87AC[_i1397][0]; v = _T10R87AC[_i1397][1];
            if (((pay[b])) != (v)) {
                return failf("T10R87A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R87A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175056: T10R87B: 16x16 80B-pay, m-tab b40-43,72-75 + q=AM-7B + qpre1B (raw lencode) */
    if ((n) <= (47708)) {
        off = (((n) - (47453)));
        if ((paylen) != (80)) {
            return failf("T10R87B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R87B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1398[8];
        _b1398[0] = (uint8_t)((pay[40]));
        _b1398[1] = (uint8_t)((pay[41]));
        _b1398[2] = (uint8_t)((pay[42]));
        _b1398[3] = (uint8_t)((pay[43]));
        _b1398[4] = (uint8_t)((pay[72]));
        _b1398[5] = (uint8_t)((pay[73]));
        _b1398[6] = (uint8_t)((pay[74]));
        _b1398[7] = (uint8_t)((pay[75]));
        hex_of(_b1398, 8, _t2078); }
        strcpy(_t2079, _T10R87BM[m]);
        if (!((strcmp(_t2078, _t2079) == 0))) {
            return failf("T10R87B mtab");
        }
        if (((pay[25])) != ((_T10R87QH[q]))) {
            return failf("T10R87B qpre1");
        }
        { uint8_t _b1399[7];
        _b1399[0] = (uint8_t)((pay[26]));
        _b1399[1] = (uint8_t)((pay[34]));
        _b1399[2] = (uint8_t)((pay[35]));
        _b1399[3] = (uint8_t)((pay[68]));
        _b1399[4] = (uint8_t)((pay[69]));
        _b1399[5] = (uint8_t)((pay[70]));
        _b1399[6] = (uint8_t)((pay[71]));
        hex_of(_b1399, 7, _t2080); }
        strcpy(_t2081, _T10R87AM[q]);
        if (!((strcmp(_t2080, _t2081) == 0))) {
            return failf("T10R87B qtab");
        }
        for (long _i1400 = 0; _i1400 < _T10R87BC_N; _i1400++) {
            b = _T10R87BC[_i1400][0]; v = _T10R87BC[_i1400][1];
            if (((pay[b])) != (v)) {
                return failf("T10R87B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R87B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175078: T10P890 singleton 80B */
    if ((n) == (47709)) {
        hex_of(pay, paylen, _t2082);
        strcpy(_t2083, _T10P89S0);
        if ((paylen) != (80) || !((strcmp(_t2082, _t2083) == 0))) {
            return failf("T10P890 const");
        }
        printf("CLOSED T10P890 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175083: T10P891 singleton 80B */
    if ((n) == (47710)) {
        hex_of(pay, paylen, _t2084);
        strcpy(_t2085, _T10P89S1);
        if ((paylen) != (80) || !((strcmp(_t2084, _t2085) == 0))) {
            return failf("T10P891 const");
        }
        printf("CLOSED T10P891 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175088: T10P89A: 16x80B, m-tab b40,41,46,47,72-75 (raw lencode) */
    if ((n) <= (47726)) {
        off = (((n) - (47711)));
        if ((paylen) != (80)) {
            return failf("T10P89A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P89A lencode");
        }
        { uint8_t _b1401[8];
        _b1401[0] = (uint8_t)((pay[40]));
        _b1401[1] = (uint8_t)((pay[41]));
        _b1401[2] = (uint8_t)((pay[46]));
        _b1401[3] = (uint8_t)((pay[47]));
        _b1401[4] = (uint8_t)((pay[72]));
        _b1401[5] = (uint8_t)((pay[73]));
        _b1401[6] = (uint8_t)((pay[74]));
        _b1401[7] = (uint8_t)((pay[75]));
        hex_of(_b1401, 8, _t2086); }
        strcpy(_t2087, _T10P89AM[off]);
        if (!((strcmp(_t2086, _t2087) == 0))) {
            return failf("T10P89A mtab");
        }
        for (long _i1402 = 0; _i1402 < _T10P89AC_N; _i1402++) {
            b = _T10P89AC[_i1402][0]; v = _T10P89AC[_i1402][1];
            if (((pay[b])) != (v)) {
                return failf("T10P89A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P89A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175103: T10P89B: 10x80B, m-tab b27,37-39,46,47,76-79 (raw lencode) */
    if ((n) <= (47736)) {
        off = (((n) - (47727)));
        if ((paylen) != (80)) {
            return failf("T10P89B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P89B lencode");
        }
        { uint8_t _b1403[10];
        _b1403[0] = (uint8_t)((pay[27]));
        _b1403[1] = (uint8_t)((pay[37]));
        _b1403[2] = (uint8_t)((pay[38]));
        _b1403[3] = (uint8_t)((pay[39]));
        _b1403[4] = (uint8_t)((pay[46]));
        _b1403[5] = (uint8_t)((pay[47]));
        _b1403[6] = (uint8_t)((pay[76]));
        _b1403[7] = (uint8_t)((pay[77]));
        _b1403[8] = (uint8_t)((pay[78]));
        _b1403[9] = (uint8_t)((pay[79]));
        hex_of(_b1403, 10, _t2088); }
        strcpy(_t2089, _T10P89BM[off]);
        if (!((strcmp(_t2088, _t2089) == 0))) {
            return failf("T10P89B mtab");
        }
        for (long _i1404 = 0; _i1404 < _T10P89BC_N; _i1404++) {
            b = _T10P89BC[_i1404][0]; v = _T10P89BC[_i1404][1];
            if (((pay[b])) != (v)) {
                return failf("T10P89B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P89B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175119: T10R88A: 4x16 80B-pay, m-tab b6-9,72-75 + q-tab b27,37-39,46,47,76-79 (raw lencode) */
    if ((n) <= (47800)) {
        off = (((n) - (47737)));
        if ((paylen) != (80)) {
            return failf("T10R88A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R88A lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1405[8];
        _b1405[0] = (uint8_t)((pay[6]));
        _b1405[1] = (uint8_t)((pay[7]));
        _b1405[2] = (uint8_t)((pay[8]));
        _b1405[3] = (uint8_t)((pay[9]));
        _b1405[4] = (uint8_t)((pay[72]));
        _b1405[5] = (uint8_t)((pay[73]));
        _b1405[6] = (uint8_t)((pay[74]));
        _b1405[7] = (uint8_t)((pay[75]));
        hex_of(_b1405, 8, _t2090); }
        strcpy(_t2091, _T10R88AM[m]);
        if (!((strcmp(_t2090, _t2091) == 0))) {
            return failf("T10R88A mtab");
        }
        { uint8_t _b1406[10];
        _b1406[0] = (uint8_t)((pay[27]));
        _b1406[1] = (uint8_t)((pay[37]));
        _b1406[2] = (uint8_t)((pay[38]));
        _b1406[3] = (uint8_t)((pay[39]));
        _b1406[4] = (uint8_t)((pay[46]));
        _b1406[5] = (uint8_t)((pay[47]));
        _b1406[6] = (uint8_t)((pay[76]));
        _b1406[7] = (uint8_t)((pay[77]));
        _b1406[8] = (uint8_t)((pay[78]));
        _b1406[9] = (uint8_t)((pay[79]));
        hex_of(_b1406, 10, _t2092); }
        strcpy(_t2093, _T10R88AQ[q]);
        if (!((strcmp(_t2092, _t2093) == 0))) {
            return failf("T10R88A qtab");
        }
        for (long _i1407 = 0; _i1407 < _T10R88AC_N; _i1407++) {
            b = _T10R88AC[_i1407][0]; v = _T10R88AC[_i1407][1];
            if (((pay[b])) != (v)) {
                return failf("T10R88A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R88A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175140: T10R88B: 16x16 80B-pay, m-tab b0-2,72-75 + q=AM full (raw lencode) */
    if ((n) <= (48056)) {
        off = (((n) - (47801)));
        if ((paylen) != (80)) {
            return failf("T10R88B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10R88B lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1408[7];
        _b1408[0] = (uint8_t)((pay[0]));
        _b1408[1] = (uint8_t)((pay[1]));
        _b1408[2] = (uint8_t)((pay[2]));
        _b1408[3] = (uint8_t)((pay[72]));
        _b1408[4] = (uint8_t)((pay[73]));
        _b1408[5] = (uint8_t)((pay[74]));
        _b1408[6] = (uint8_t)((pay[75]));
        hex_of(_b1408, 7, _t2094); }
        strcpy(_t2095, _T10R88BM[m]);
        if (!((strcmp(_t2094, _t2095) == 0))) {
            return failf("T10R88B mtab");
        }
        { uint8_t _b1409[8];
        _b1409[0] = (uint8_t)((pay[6]));
        _b1409[1] = (uint8_t)((pay[7]));
        _b1409[2] = (uint8_t)((pay[8]));
        _b1409[3] = (uint8_t)((pay[9]));
        _b1409[4] = (uint8_t)((pay[68]));
        _b1409[5] = (uint8_t)((pay[69]));
        _b1409[6] = (uint8_t)((pay[70]));
        _b1409[7] = (uint8_t)((pay[71]));
        hex_of(_b1409, 8, _t2096); }
        strcpy(_t2097, _T10R88AM[q]);
        if (!((strcmp(_t2096, _t2097) == 0))) {
            return failf("T10R88B qtab");
        }
        for (long _i1410 = 0; _i1410 < _T10R88BC_N; _i1410++) {
            b = _T10R88BC[_i1410][0]; v = _T10R88BC[_i1410][1];
            if (((pay[b])) != (v)) {
                return failf("T10R88B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R88B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175160: T10P900 singleton 80B */
    if ((n) == (48057)) {
        hex_of(pay, paylen, _t2098);
        strcpy(_t2099, _T10P90S0);
        if ((paylen) != (80) || !((strcmp(_t2098, _t2099) == 0))) {
            return failf("T10P900 const");
        }
        printf("CLOSED T10P900 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175165: T10P901 singleton 80B */
    if ((n) == (48058)) {
        hex_of(pay, paylen, _t2100);
        strcpy(_t2101, _T10P90S1);
        if ((paylen) != (80) || !((strcmp(_t2100, _t2101) == 0))) {
            return failf("T10P901 const");
        }
        printf("CLOSED T10P901 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175170: T10P90A: 16x80B, m-tab b18,19,72-75 (raw lencode) */
    if ((n) <= (48074)) {
        off = (((n) - (48059)));
        if ((paylen) != (80)) {
            return failf("T10P90A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P90A lencode");
        }
        { uint8_t _b1411[6];
        _b1411[0] = (uint8_t)((pay[18]));
        _b1411[1] = (uint8_t)((pay[19]));
        _b1411[2] = (uint8_t)((pay[72]));
        _b1411[3] = (uint8_t)((pay[73]));
        _b1411[4] = (uint8_t)((pay[74]));
        _b1411[5] = (uint8_t)((pay[75]));
        hex_of(_b1411, 6, _t2102); }
        strcpy(_t2103, _T10P90AM[off]);
        if (!((strcmp(_t2102, _t2103) == 0))) {
            return failf("T10P90A mtab");
        }
        for (long _i1412 = 0; _i1412 < _T10P90AC_N; _i1412++) {
            b = _T10P90AC[_i1412][0]; v = _T10P90AC[_i1412][1];
            if (((pay[b])) != (v)) {
                return failf("T10P90A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P90A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175185: T10P90S singleton 80B (PBB-single) */
    if ((n) == (48075)) {
        hex_of(pay, paylen, _t2104);
        strcpy(_t2105, _T10P90SS);
        if ((paylen) != (80) || !((strcmp(_t2104, _t2105) == 0))) {
            return failf("T10P90S const");
        }
        printf("CLOSED T10P90S N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T175190: T10P90B: 9x80B variegated-sig m-tab b0,1,11,18-21,76-79 (raw lencode) */
    if ((n) <= (48084)) {
        off = (((n) - (48076)));
        if ((paylen) != (80)) {
            return failf("T10P90B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P90B lencode");
        }
        { uint8_t _b1413[11];
        _b1413[0] = (uint8_t)((pay[0]));
        _b1413[1] = (uint8_t)((pay[1]));
        _b1413[2] = (uint8_t)((pay[11]));
        _b1413[3] = (uint8_t)((pay[18]));
        _b1413[4] = (uint8_t)((pay[19]));
        _b1413[5] = (uint8_t)((pay[20]));
        _b1413[6] = (uint8_t)((pay[21]));
        _b1413[7] = (uint8_t)((pay[76]));
        _b1413[8] = (uint8_t)((pay[77]));
        _b1413[9] = (uint8_t)((pay[78]));
        _b1413[10] = (uint8_t)((pay[79]));
        hex_of(_b1413, 11, _t2106); }
        strcpy(_t2107, _T10P90BM[off]);
        if (!((strcmp(_t2106, _t2107) == 0))) {
            return failf("T10P90B mtab");
        }
        for (long _i1414 = 0; _i1414 < _T10P90BC_N; _i1414++) {
            b = _T10P90BC[_i1414][0]; v = _T10P90BC[_i1414][1];
            if (((pay[b])) != (v)) {
                return failf("T10P90B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P90B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175206: T10P90Q: 4x16 80B-pay, m-tab b24,25,72-75 + 1+3 rows b12-14,17-21 + tails b76-79 */
    if ((n) <= (48148)) {
        off = (((n) - (48085)));
        if ((paylen) != (80)) {
            return failf("T10P90Q paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((119) + ((off) >= (43))))) {
            return failf("T10P90Q b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1415[6];
        _b1415[0] = (uint8_t)((pay[24]));
        _b1415[1] = (uint8_t)((pay[25]));
        _b1415[2] = (uint8_t)((pay[72]));
        _b1415[3] = (uint8_t)((pay[73]));
        _b1415[4] = (uint8_t)((pay[74]));
        _b1415[5] = (uint8_t)((pay[75]));
        hex_of(_b1415, 6, _t2108); }
        strcpy(_t2109, _T10P90QM[m]);
        if (!((strcmp(_t2108, _t2109) == 0))) {
            return failf("T10P90Q mtab");
        }
        { uint8_t _b1416[8];
        _b1416[0] = (uint8_t)((pay[12]));
        _b1416[1] = (uint8_t)((pay[13]));
        _b1416[2] = (uint8_t)((pay[14]));
        _b1416[3] = (uint8_t)((pay[17]));
        _b1416[4] = (uint8_t)((pay[18]));
        _b1416[5] = (uint8_t)((pay[19]));
        _b1416[6] = (uint8_t)((pay[20]));
        _b1416[7] = (uint8_t)((pay[21]));
        hex_of(_b1416, 8, _t2110); }
        strcpy(_t2111, _T10P90QR[q]);
        if (!((strcmp(_t2110, _t2111) == 0))) {
            return failf("T10P90Q rtab");
        }
        { uint8_t _b1417[4];
        _b1417[0] = (uint8_t)((pay[76]));
        _b1417[1] = (uint8_t)((pay[77]));
        _b1417[2] = (uint8_t)((pay[78]));
        _b1417[3] = (uint8_t)((pay[79]));
        hex_of(_b1417, 4, _t2112); }
        strcpy(_t2113, _T10P90QT[q]);
        if (!((strcmp(_t2112, _t2113) == 0))) {
            return failf("T10P90Q ttab");
        }
        for (long _i1418 = 0; _i1418 < _T10P90QC_N; _i1418++) {
            b = _T10P90QC[_i1418][0]; v = _T10P90QC[_i1418][1];
            if (((pay[b])) != (v)) {
                return failf("T10P90Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P90Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175228: T10R89: 16x16 80B-pay, m-tab b29-31,72-75 + q-tab b14,22,23,68-71 */
    if ((n) <= (48404)) {
        off = (((n) - (48149)));
        if ((paylen) != (80)) {
            return failf("T10R89 paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((120) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10R89 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1419[7];
        _b1419[0] = (uint8_t)((pay[29]));
        _b1419[1] = (uint8_t)((pay[30]));
        _b1419[2] = (uint8_t)((pay[31]));
        _b1419[3] = (uint8_t)((pay[72]));
        _b1419[4] = (uint8_t)((pay[73]));
        _b1419[5] = (uint8_t)((pay[74]));
        _b1419[6] = (uint8_t)((pay[75]));
        hex_of(_b1419, 7, _t2114); }
        strcpy(_t2115, _T10R89M[m]);
        if (!((strcmp(_t2114, _t2115) == 0))) {
            return failf("T10R89 mtab");
        }
        { uint8_t _b1420[7];
        _b1420[0] = (uint8_t)((pay[14]));
        _b1420[1] = (uint8_t)((pay[22]));
        _b1420[2] = (uint8_t)((pay[23]));
        _b1420[3] = (uint8_t)((pay[68]));
        _b1420[4] = (uint8_t)((pay[69]));
        _b1420[5] = (uint8_t)((pay[70]));
        _b1420[6] = (uint8_t)((pay[71]));
        hex_of(_b1420, 7, _t2116); }
        strcpy(_t2117, _T10R89Q[q]);
        if (!((strcmp(_t2116, _t2117) == 0))) {
            return failf("T10R89 qtab");
        }
        for (long _i1421 = 0; _i1421 < _T10R89C_N; _i1421++) {
            b = _T10R89C[_i1421][0]; v = _T10R89C[_i1421][1];
            if (((pay[b])) != (v)) {
                return failf("T10R89 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R89 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175247: T10P910 singleton 80B */
    if ((n) == (48405)) {
        hex_of(pay, paylen, _t2118);
        strcpy(_t2119, _T10P91S0);
        if ((paylen) != (80) || !((strcmp(_t2118, _t2119) == 0))) {
            return failf("T10P910 const");
        }
        printf("CLOSED T10P910 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175252: T10P911 singleton 80B */
    if ((n) == (48406)) {
        hex_of(pay, paylen, _t2120);
        strcpy(_t2121, _T10P91S1);
        if ((paylen) != (80) || !((strcmp(_t2120, _t2121) == 0))) {
            return failf("T10P911 const");
        }
        printf("CLOSED T10P911 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175257: T10P91A: 16x80B, m-tab b26,34,35,72-75 (raw lencode) */
    if ((n) <= (48422)) {
        off = (((n) - (48407)));
        if ((paylen) != (80)) {
            return failf("T10P91A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P91A lencode");
        }
        { uint8_t _b1422[7];
        _b1422[0] = (uint8_t)((pay[26]));
        _b1422[1] = (uint8_t)((pay[34]));
        _b1422[2] = (uint8_t)((pay[35]));
        _b1422[3] = (uint8_t)((pay[72]));
        _b1422[4] = (uint8_t)((pay[73]));
        _b1422[5] = (uint8_t)((pay[74]));
        _b1422[6] = (uint8_t)((pay[75]));
        hex_of(_b1422, 7, _t2122); }
        strcpy(_t2123, _T10P91AM[off]);
        if (!((strcmp(_t2122, _t2123) == 0))) {
            return failf("T10P91A mtab");
        }
        for (long _i1423 = 0; _i1423 < _T10P91AC_N; _i1423++) {
            b = _T10P91AC[_i1423][0]; v = _T10P91AC[_i1423][1];
            if (((pay[b])) != (v)) {
                return failf("T10P91A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P91A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175272: T10P91B: 10x80B, m-tab b25-27,33-37,76-79 (raw lencode) */
    if ((n) <= (48432)) {
        off = (((n) - (48423)));
        if ((paylen) != (80)) {
            return failf("T10P91B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P91B lencode");
        }
        { uint8_t _b1424[12];
        _b1424[0] = (uint8_t)((pay[25]));
        _b1424[1] = (uint8_t)((pay[26]));
        _b1424[2] = (uint8_t)((pay[27]));
        _b1424[3] = (uint8_t)((pay[33]));
        _b1424[4] = (uint8_t)((pay[34]));
        _b1424[5] = (uint8_t)((pay[35]));
        _b1424[6] = (uint8_t)((pay[36]));
        _b1424[7] = (uint8_t)((pay[37]));
        _b1424[8] = (uint8_t)((pay[76]));
        _b1424[9] = (uint8_t)((pay[77]));
        _b1424[10] = (uint8_t)((pay[78]));
        _b1424[11] = (uint8_t)((pay[79]));
        hex_of(_b1424, 12, _t2124); }
        strcpy(_t2125, _T10P91BM[off]);
        if (!((strcmp(_t2124, _t2125) == 0))) {
            return failf("T10P91B mtab");
        }
        for (long _i1425 = 0; _i1425 < _T10P91BC_N; _i1425++) {
            b = _T10P91BC[_i1425][0]; v = _T10P91BC[_i1425][1];
            if (((pay[b])) != (v)) {
                return failf("T10P91B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P91B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175288: T10P91Q: 4x16 80B-pay, m-tab b40,41,72-75 + tail-tab b76-79 (raw lencode) */
    if ((n) <= (48496)) {
        off = (((n) - (48433)));
        if ((paylen) != (80)) {
            return failf("T10P91Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P91Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1426[6];
        _b1426[0] = (uint8_t)((pay[40]));
        _b1426[1] = (uint8_t)((pay[41]));
        _b1426[2] = (uint8_t)((pay[72]));
        _b1426[3] = (uint8_t)((pay[73]));
        _b1426[4] = (uint8_t)((pay[74]));
        _b1426[5] = (uint8_t)((pay[75]));
        hex_of(_b1426, 6, _t2126); }
        strcpy(_t2127, _T10P91QM[m]);
        if (!((strcmp(_t2126, _t2127) == 0))) {
            return failf("T10P91Q mtab");
        }
        { uint8_t _b1427[4];
        _b1427[0] = (uint8_t)((pay[76]));
        _b1427[1] = (uint8_t)((pay[77]));
        _b1427[2] = (uint8_t)((pay[78]));
        _b1427[3] = (uint8_t)((pay[79]));
        hex_of(_b1427, 4, _t2128); }
        strcpy(_t2129, _T10P91QT[q]);
        if (!((strcmp(_t2128, _t2129) == 0))) {
            return failf("T10P91Q ttab");
        }
        for (long _i1428 = 0; _i1428 < _T10P91QC_N; _i1428++) {
            b = _T10P91QC[_i1428][0]; v = _T10P91QC[_i1428][1];
            if (((pay[b])) != (v)) {
                return failf("T10P91Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P91Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175308: T10R90: 16x16 80B-pay, m-tab b38,39,46,47,72-75 + q=P91M verbatim b40,41,68-71 */
    if ((n) <= (48752)) {
        off = (((n) - (48497)));
        if ((paylen) != (80)) {
            return failf("T10R90 paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((122) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10R90 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1429[8];
        _b1429[0] = (uint8_t)((pay[38]));
        _b1429[1] = (uint8_t)((pay[39]));
        _b1429[2] = (uint8_t)((pay[46]));
        _b1429[3] = (uint8_t)((pay[47]));
        _b1429[4] = (uint8_t)((pay[72]));
        _b1429[5] = (uint8_t)((pay[73]));
        _b1429[6] = (uint8_t)((pay[74]));
        _b1429[7] = (uint8_t)((pay[75]));
        hex_of(_b1429, 8, _t2130); }
        strcpy(_t2131, _T10R90M[m]);
        if (!((strcmp(_t2130, _t2131) == 0))) {
            return failf("T10R90 mtab");
        }
        { uint8_t _b1430[6];
        _b1430[0] = (uint8_t)((pay[40]));
        _b1430[1] = (uint8_t)((pay[41]));
        _b1430[2] = (uint8_t)((pay[68]));
        _b1430[3] = (uint8_t)((pay[69]));
        _b1430[4] = (uint8_t)((pay[70]));
        _b1430[5] = (uint8_t)((pay[71]));
        hex_of(_b1430, 6, _t2132); }
        strcpy(_t2133, _T10P91QM[q]);
        if (!((strcmp(_t2132, _t2133) == 0))) {
            return failf("T10R90 qtab");
        }
        for (long _i1431 = 0; _i1431 < _T10R90C_N; _i1431++) {
            b = _T10R90C[_i1431][0]; v = _T10R90C[_i1431][1];
            if (((pay[b])) != (v)) {
                return failf("T10R90 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R90 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175327: T10P920 singleton 80B */
    if ((n) == (48753)) {
        hex_of(pay, paylen, _t2134);
        strcpy(_t2135, _T10P92S0);
        if ((paylen) != (80) || !((strcmp(_t2134, _t2135) == 0))) {
            return failf("T10P920 const");
        }
        printf("CLOSED T10P920 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175332: T10P921 singleton 80B */
    if ((n) == (48754)) {
        hex_of(pay, paylen, _t2136);
        strcpy(_t2137, _T10P92S1);
        if ((paylen) != (80) || !((strcmp(_t2136, _t2137) == 0))) {
            return failf("T10P921 const");
        }
        printf("CLOSED T10P921 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175337: T10P92A: 16x80B, m-tab b6,7,72-75 (raw lencode, b4 wraps in-zone) */
    if ((n) <= (48770)) {
        off = (((n) - (48755)));
        if ((paylen) != (80)) {
            return failf("T10P92A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P92A lencode");
        }
        { uint8_t _b1432[6];
        _b1432[0] = (uint8_t)((pay[6]));
        _b1432[1] = (uint8_t)((pay[7]));
        _b1432[2] = (uint8_t)((pay[72]));
        _b1432[3] = (uint8_t)((pay[73]));
        _b1432[4] = (uint8_t)((pay[74]));
        _b1432[5] = (uint8_t)((pay[75]));
        hex_of(_b1432, 6, _t2138); }
        strcpy(_t2139, _T10P92AM[off]);
        if (!((strcmp(_t2138, _t2139) == 0))) {
            return failf("T10P92A mtab");
        }
        for (long _i1433 = 0; _i1433 < _T10P92AC_N; _i1433++) {
            b = _T10P92AC[_i1433][0]; v = _T10P92AC[_i1433][1];
            if (((pay[b])) != (v)) {
                return failf("T10P92A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P92A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175352: T10P92B: 10x80B, m-tab b6-11,76-79 (raw lencode) */
    if ((n) <= (48780)) {
        off = (((n) - (48771)));
        if ((paylen) != (80)) {
            return failf("T10P92B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P92B lencode");
        }
        { uint8_t _b1434[10];
        _b1434[0] = (uint8_t)((pay[6]));
        _b1434[1] = (uint8_t)((pay[7]));
        _b1434[2] = (uint8_t)((pay[8]));
        _b1434[3] = (uint8_t)((pay[9]));
        _b1434[4] = (uint8_t)((pay[10]));
        _b1434[5] = (uint8_t)((pay[11]));
        _b1434[6] = (uint8_t)((pay[76]));
        _b1434[7] = (uint8_t)((pay[77]));
        _b1434[8] = (uint8_t)((pay[78]));
        _b1434[9] = (uint8_t)((pay[79]));
        hex_of(_b1434, 10, _t2140); }
        strcpy(_t2141, _T10P92BM[off]);
        if (!((strcmp(_t2140, _t2141) == 0))) {
            return failf("T10P92B mtab");
        }
        for (long _i1435 = 0; _i1435 < _T10P92BC_N; _i1435++) {
            b = _T10P92BC[_i1435][0]; v = _T10P92BC[_i1435][1];
            if (((pay[b])) != (v)) {
                return failf("T10P92B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P92B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175368: T10P92Q: 4x16 80B-pay, m-tab b13-15,72-75 + 2+1+1 rows b6-11 + tails b76-79 */
    if ((n) <= (48844)) {
        off = (((n) - (48781)));
        if ((paylen) != (80)) {
            return failf("T10P92Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P92Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1436[7];
        _b1436[0] = (uint8_t)((pay[13]));
        _b1436[1] = (uint8_t)((pay[14]));
        _b1436[2] = (uint8_t)((pay[15]));
        _b1436[3] = (uint8_t)((pay[72]));
        _b1436[4] = (uint8_t)((pay[73]));
        _b1436[5] = (uint8_t)((pay[74]));
        _b1436[6] = (uint8_t)((pay[75]));
        hex_of(_b1436, 7, _t2142); }
        strcpy(_t2143, _T10P92QM[m]);
        if (!((strcmp(_t2142, _t2143) == 0))) {
            return failf("T10P92Q mtab");
        }
        { uint8_t _b1437[6];
        _b1437[0] = (uint8_t)((pay[6]));
        _b1437[1] = (uint8_t)((pay[7]));
        _b1437[2] = (uint8_t)((pay[8]));
        _b1437[3] = (uint8_t)((pay[9]));
        _b1437[4] = (uint8_t)((pay[10]));
        _b1437[5] = (uint8_t)((pay[11]));
        hex_of(_b1437, 6, _t2144); }
        strcpy(_t2145, _T10P92QR[q]);
        if (!((strcmp(_t2144, _t2145) == 0))) {
            return failf("T10P92Q rtab");
        }
        { uint8_t _b1438[4];
        _b1438[0] = (uint8_t)((pay[76]));
        _b1438[1] = (uint8_t)((pay[77]));
        _b1438[2] = (uint8_t)((pay[78]));
        _b1438[3] = (uint8_t)((pay[79]));
        hex_of(_b1438, 4, _t2146); }
        strcpy(_t2147, _T10P92QT[q]);
        if (!((strcmp(_t2146, _t2147) == 0))) {
            return failf("T10P92Q ttab");
        }
        for (long _i1439 = 0; _i1439 < _T10P92QC_N; _i1439++) {
            b = _T10P92QC[_i1439][0]; v = _T10P92QC[_i1439][1];
            if (((pay[b])) != (v)) {
                return failf("T10P92Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P92Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175391: T10B91: 16x16 BLOCKs, template b18,19,72-75 + per-block sig + q68=P92M-tail4 */
    if ((n) <= (49100)) {
        off = (((n) - (48845)));
        if ((paylen) != (80)) {
            return failf("T10B91 paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((125) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10B91 b45");
        }
        m = (((off) & (15)));
        k = (((off) >> (4)));
        { uint8_t _b1440[6];
        _b1440[0] = (uint8_t)((pay[18]));
        _b1440[1] = (uint8_t)((pay[19]));
        _b1440[2] = (uint8_t)((pay[72]));
        _b1440[3] = (uint8_t)((pay[73]));
        _b1440[4] = (uint8_t)((pay[74]));
        _b1440[5] = (uint8_t)((pay[75]));
        hex_of(_b1440, 6, _t2148); }
        strcpy(_t2149, _T10B91T[m]);
        if (!((strcmp(_t2148, _t2149) == 0))) {
            return failf("T10B91 tmpl");
        }
        { uint8_t _b1441[4];
        _b1441[0] = (uint8_t)((pay[0]));
        _b1441[1] = (uint8_t)((pay[1]));
        _b1441[2] = (uint8_t)((pay[2]));
        _b1441[3] = (uint8_t)((pay[3]));
        hex_of(_b1441, 4, _t2150); }
        strcpy(_t2151, _T10B91S[k]);
        if (!((strcmp(_t2150, _t2151) == 0))) {
            return failf("T10B91 sig");
        }
        { uint8_t _b1442[4];
        _b1442[0] = (uint8_t)((pay[68]));
        _b1442[1] = (uint8_t)((pay[69]));
        _b1442[2] = (uint8_t)((pay[70]));
        _b1442[3] = (uint8_t)((pay[71]));
        hex_of(_b1442, 4, _t2152); }
        { long _n = ((14) - (6)); memcpy(_t2153, ((_T10P92QM[k]) + (6)), _n); _t2153[_n] = 0; }
        if (!((strcmp(_t2152, _t2153) == 0))) {
            return failf("T10B91 q68");
        }
        for (long _i1443 = 0; _i1443 < _T10B91C_N; _i1443++) {
            b = _T10B91C[_i1443][0]; v = _T10B91C[_i1443][1];
            if (((pay[b])) != (v)) {
                return failf("T10B91 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10B91 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175413: T10P930 singleton 80B */
    if ((n) == (49101)) {
        hex_of(pay, paylen, _t2154);
        strcpy(_t2155, _T10P93S0);
        if ((paylen) != (80) || !((strcmp(_t2154, _t2155) == 0))) {
            return failf("T10P930 const");
        }
        printf("CLOSED T10P930 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175418: T10P931 singleton 80B */
    if ((n) == (49102)) {
        hex_of(pay, paylen, _t2156);
        strcpy(_t2157, _T10P93S1);
        if ((paylen) != (80) || !((strcmp(_t2156, _t2157) == 0))) {
            return failf("T10P931 const");
        }
        printf("CLOSED T10P931 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175423: T10P93A: 16x80B, m-tab b24,25,26,72-75 (raw lencode) */
    if ((n) <= (49118)) {
        off = (((n) - (49103)));
        if ((paylen) != (80)) {
            return failf("T10P93A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P93A lencode");
        }
        { uint8_t _b1444[7];
        _b1444[0] = (uint8_t)((pay[24]));
        _b1444[1] = (uint8_t)((pay[25]));
        _b1444[2] = (uint8_t)((pay[26]));
        _b1444[3] = (uint8_t)((pay[72]));
        _b1444[4] = (uint8_t)((pay[73]));
        _b1444[5] = (uint8_t)((pay[74]));
        _b1444[6] = (uint8_t)((pay[75]));
        hex_of(_b1444, 7, _t2158); }
        strcpy(_t2159, _T10P93AM[off]);
        if (!((strcmp(_t2158, _t2159) == 0))) {
            return failf("T10P93A mtab");
        }
        for (long _i1445 = 0; _i1445 < _T10P93AC_N; _i1445++) {
            b = _T10P93AC[_i1445][0]; v = _T10P93AC[_i1445][1];
            if (((pay[b])) != (v)) {
                return failf("T10P93A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P93A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175438: T10P93S singleton 80B (PBB-single) */
    if ((n) == (49119)) {
        hex_of(pay, paylen, _t2160);
        strcpy(_t2161, _T10P93SS);
        if ((paylen) != (80) || !((strcmp(_t2160, _t2161) == 0))) {
            return failf("T10P93S const");
        }
        printf("CLOSED T10P93S N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T175443: T10P93B: 9x80B variegated-sig m-tab b1,2,21-23,28,29,76-79 (raw lencode) */
    if ((n) <= (49128)) {
        off = (((n) - (49120)));
        if ((paylen) != (80)) {
            return failf("T10P93B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P93B lencode");
        }
        { uint8_t _b1446[11];
        _b1446[0] = (uint8_t)((pay[1]));
        _b1446[1] = (uint8_t)((pay[2]));
        _b1446[2] = (uint8_t)((pay[21]));
        _b1446[3] = (uint8_t)((pay[22]));
        _b1446[4] = (uint8_t)((pay[23]));
        _b1446[5] = (uint8_t)((pay[28]));
        _b1446[6] = (uint8_t)((pay[29]));
        _b1446[7] = (uint8_t)((pay[76]));
        _b1446[8] = (uint8_t)((pay[77]));
        _b1446[9] = (uint8_t)((pay[78]));
        _b1446[10] = (uint8_t)((pay[79]));
        hex_of(_b1446, 11, _t2162); }
        strcpy(_t2163, _T10P93BM[off]);
        if (!((strcmp(_t2162, _t2163) == 0))) {
            return failf("T10P93B mtab");
        }
        for (long _i1447 = 0; _i1447 < _T10P93BC_N; _i1447++) {
            b = _T10P93BC[_i1447][0]; v = _T10P93BC[_i1447][1];
            if (((pay[b])) != (v)) {
                return failf("T10P93B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P93B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175459: T10P93Q: 4x16 80B-pay, m-tab b28,30,31,72-75 + pair rows b14,15,21-25 + tails b76-79 */
    if ((n) <= (49192)) {
        off = (((n) - (49129)));
        if ((paylen) != (80)) {
            return failf("T10P93Q paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((127) + ((off) >= (23))))) {
            return failf("T10P93Q b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1448[7];
        _b1448[0] = (uint8_t)((pay[28]));
        _b1448[1] = (uint8_t)((pay[30]));
        _b1448[2] = (uint8_t)((pay[31]));
        _b1448[3] = (uint8_t)((pay[72]));
        _b1448[4] = (uint8_t)((pay[73]));
        _b1448[5] = (uint8_t)((pay[74]));
        _b1448[6] = (uint8_t)((pay[75]));
        hex_of(_b1448, 7, _t2164); }
        strcpy(_t2165, _T10P93QM[m]);
        if (!((strcmp(_t2164, _t2165) == 0))) {
            return failf("T10P93Q mtab");
        }
        { uint8_t _b1449[7];
        _b1449[0] = (uint8_t)((pay[14]));
        _b1449[1] = (uint8_t)((pay[15]));
        _b1449[2] = (uint8_t)((pay[21]));
        _b1449[3] = (uint8_t)((pay[22]));
        _b1449[4] = (uint8_t)((pay[23]));
        _b1449[5] = (uint8_t)((pay[24]));
        _b1449[6] = (uint8_t)((pay[25]));
        hex_of(_b1449, 7, _t2166); }
        strcpy(_t2167, _T10P93QR[q]);
        if (!((strcmp(_t2166, _t2167) == 0))) {
            return failf("T10P93Q rtab");
        }
        { uint8_t _b1450[4];
        _b1450[0] = (uint8_t)((pay[76]));
        _b1450[1] = (uint8_t)((pay[77]));
        _b1450[2] = (uint8_t)((pay[78]));
        _b1450[3] = (uint8_t)((pay[79]));
        hex_of(_b1450, 4, _t2168); }
        strcpy(_t2169, _T10P93QT[q]);
        if (!((strcmp(_t2168, _t2169) == 0))) {
            return failf("T10P93Q ttab");
        }
        for (long _i1451 = 0; _i1451 < _T10P93QC_N; _i1451++) {
            b = _T10P93QC[_i1451][0]; v = _T10P93QC[_i1451][1];
            if (((pay[b])) != (v)) {
                return failf("T10P93Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P93Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175481: T10R91: 16x16 80B-pay, m-tab b34,35,72-75 + q=P93M verbatim b28,30,31,68-71 */
    if ((n) <= (49448)) {
        off = (((n) - (49193)));
        if ((paylen) != (80)) {
            return failf("T10R91 paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((128) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10R91 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1452[6];
        _b1452[0] = (uint8_t)((pay[34]));
        _b1452[1] = (uint8_t)((pay[35]));
        _b1452[2] = (uint8_t)((pay[72]));
        _b1452[3] = (uint8_t)((pay[73]));
        _b1452[4] = (uint8_t)((pay[74]));
        _b1452[5] = (uint8_t)((pay[75]));
        hex_of(_b1452, 6, _t2170); }
        strcpy(_t2171, _T10R91M[m]);
        if (!((strcmp(_t2170, _t2171) == 0))) {
            return failf("T10R91 mtab");
        }
        { uint8_t _b1453[7];
        _b1453[0] = (uint8_t)((pay[28]));
        _b1453[1] = (uint8_t)((pay[30]));
        _b1453[2] = (uint8_t)((pay[31]));
        _b1453[3] = (uint8_t)((pay[68]));
        _b1453[4] = (uint8_t)((pay[69]));
        _b1453[5] = (uint8_t)((pay[70]));
        _b1453[6] = (uint8_t)((pay[71]));
        hex_of(_b1453, 7, _t2172); }
        strcpy(_t2173, _T10P93QM[q]);
        if (!((strcmp(_t2172, _t2173) == 0))) {
            return failf("T10R91 qtab");
        }
        for (long _i1454 = 0; _i1454 < _T10R91C_N; _i1454++) {
            b = _T10R91C[_i1454][0]; v = _T10R91C[_i1454][1];
            if (((pay[b])) != (v)) {
                return failf("T10R91 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R91 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175500: T10P940 singleton 80B */
    if ((n) == (49449)) {
        hex_of(pay, paylen, _t2174);
        strcpy(_t2175, _T10P94S0);
        if ((paylen) != (80) || !((strcmp(_t2174, _t2175) == 0))) {
            return failf("T10P940 const");
        }
        printf("CLOSED T10P940 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175505: T10P941 singleton 80B */
    if ((n) == (49450)) {
        hex_of(pay, paylen, _t2176);
        strcpy(_t2177, _T10P94S1);
        if ((paylen) != (80) || !((strcmp(_t2176, _t2177) == 0))) {
            return failf("T10P941 const");
        }
        printf("CLOSED T10P941 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175510: T10P94A: 16x80B, m-tab b40,41,72-75 (raw lencode) */
    if ((n) <= (49466)) {
        off = (((n) - (49451)));
        if ((paylen) != (80)) {
            return failf("T10P94A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P94A lencode");
        }
        { uint8_t _b1455[6];
        _b1455[0] = (uint8_t)((pay[40]));
        _b1455[1] = (uint8_t)((pay[41]));
        _b1455[2] = (uint8_t)((pay[72]));
        _b1455[3] = (uint8_t)((pay[73]));
        _b1455[4] = (uint8_t)((pay[74]));
        _b1455[5] = (uint8_t)((pay[75]));
        hex_of(_b1455, 6, _t2178); }
        strcpy(_t2179, _T10P94AM[off]);
        if (!((strcmp(_t2178, _t2179) == 0))) {
            return failf("T10P94A mtab");
        }
        for (long _i1456 = 0; _i1456 < _T10P94AC_N; _i1456++) {
            b = _T10P94AC[_i1456][0]; v = _T10P94AC[_i1456][1];
            if (((pay[b])) != (v)) {
                return failf("T10P94A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P94A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175525: T10P94M10: 10x80B, m-tab b40,42-46,76-79 (raw lencode) */
    if ((n) <= (49476)) {
        off = (((n) - (49467)));
        if ((paylen) != (80)) {
            return failf("T10P94M10 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P94M10 lencode");
        }
        { uint8_t _b1457[10];
        _b1457[0] = (uint8_t)((pay[40]));
        _b1457[1] = (uint8_t)((pay[42]));
        _b1457[2] = (uint8_t)((pay[43]));
        _b1457[3] = (uint8_t)((pay[44]));
        _b1457[4] = (uint8_t)((pay[45]));
        _b1457[5] = (uint8_t)((pay[46]));
        _b1457[6] = (uint8_t)((pay[76]));
        _b1457[7] = (uint8_t)((pay[77]));
        _b1457[8] = (uint8_t)((pay[78]));
        _b1457[9] = (uint8_t)((pay[79]));
        hex_of(_b1457, 10, _t2180); }
        strcpy(_t2181, _T10P94MM10[off]);
        if (!((strcmp(_t2180, _t2181) == 0))) {
            return failf("T10P94M10 mtab");
        }
        for (long _i1458 = 0; _i1458 < _T10P94M10C_N; _i1458++) {
            b = _T10P94M10C[_i1458][0]; v = _T10P94M10C[_i1458][1];
            if (((pay[b])) != (v)) {
                return failf("T10P94M10 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P94M10 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175541: T10P94M16: 16x80B, m-tab b40,41,46,47,72-75 = quad M (raw lencode) */
    if ((n) <= (49492)) {
        off = (((n) - (49477)));
        if ((paylen) != (80)) {
            return failf("T10P94M16 paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P94M16 lencode");
        }
        { uint8_t _b1459[8];
        _b1459[0] = (uint8_t)((pay[40]));
        _b1459[1] = (uint8_t)((pay[41]));
        _b1459[2] = (uint8_t)((pay[46]));
        _b1459[3] = (uint8_t)((pay[47]));
        _b1459[4] = (uint8_t)((pay[72]));
        _b1459[5] = (uint8_t)((pay[73]));
        _b1459[6] = (uint8_t)((pay[74]));
        _b1459[7] = (uint8_t)((pay[75]));
        hex_of(_b1459, 8, _t2182); }
        strcpy(_t2183, _T10P94M[off]);
        if (!((strcmp(_t2182, _t2183) == 0))) {
            return failf("T10P94M16 mtab");
        }
        for (long _i1460 = 0; _i1460 < _T10P94M16C_N; _i1460++) {
            b = _T10P94M16C[_i1460][0]; v = _T10P94M16C[_i1460][1];
            if (((pay[b])) != (v)) {
                return failf("T10P94M16 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P94M16 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175556: T10P94Q: 3x16 80B-pay, m=_T10P94M + row byte b37 + tails b76-79 (raw lencode) */
    if ((n) <= (49540)) {
        off = (((n) - (49493)));
        if ((paylen) != (80)) {
            return failf("T10P94Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P94Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1461[8];
        _b1461[0] = (uint8_t)((pay[40]));
        _b1461[1] = (uint8_t)((pay[41]));
        _b1461[2] = (uint8_t)((pay[46]));
        _b1461[3] = (uint8_t)((pay[47]));
        _b1461[4] = (uint8_t)((pay[72]));
        _b1461[5] = (uint8_t)((pay[73]));
        _b1461[6] = (uint8_t)((pay[74]));
        _b1461[7] = (uint8_t)((pay[75]));
        hex_of(_b1461, 8, _t2184); }
        strcpy(_t2185, _T10P94M[m]);
        if (!((strcmp(_t2184, _t2185) == 0))) {
            return failf("T10P94Q mtab");
        }
        if (((pay[37])) != ((_T10P94QR[q]))) {
            return failf("T10P94Q rtab");
        }
        { uint8_t _b1462[4];
        _b1462[0] = (uint8_t)((pay[76]));
        _b1462[1] = (uint8_t)((pay[77]));
        _b1462[2] = (uint8_t)((pay[78]));
        _b1462[3] = (uint8_t)((pay[79]));
        hex_of(_b1462, 4, _t2186); }
        strcpy(_t2187, _T10P94QT[q]);
        if (!((strcmp(_t2186, _t2187) == 0))) {
            return failf("T10P94Q ttab");
        }
        for (long _i1463 = 0; _i1463 < _T10P94QC_N; _i1463++) {
            b = _T10P94QC[_i1463][0]; v = _T10P94QC[_i1463][1];
            if (((pay[b])) != (v)) {
                return failf("T10P94Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P94Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175578: T10R92: 16x16 84B-pay, m-tab b6,7,12,76-79 + q=P94M verbatim b44,45,50,51,72-75 */
    if ((n) <= (49796)) {
        off = (((n) - (49541)));
        if ((paylen) != (84)) {
            return failf("T10R92 paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((131) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10R92 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1464[7];
        _b1464[0] = (uint8_t)((pay[6]));
        _b1464[1] = (uint8_t)((pay[7]));
        _b1464[2] = (uint8_t)((pay[12]));
        _b1464[3] = (uint8_t)((pay[76]));
        _b1464[4] = (uint8_t)((pay[77]));
        _b1464[5] = (uint8_t)((pay[78]));
        _b1464[6] = (uint8_t)((pay[79]));
        hex_of(_b1464, 7, _t2188); }
        strcpy(_t2189, _T10R92M[m]);
        if (!((strcmp(_t2188, _t2189) == 0))) {
            return failf("T10R92 mtab");
        }
        { uint8_t _b1465[8];
        _b1465[0] = (uint8_t)((pay[44]));
        _b1465[1] = (uint8_t)((pay[45]));
        _b1465[2] = (uint8_t)((pay[50]));
        _b1465[3] = (uint8_t)((pay[51]));
        _b1465[4] = (uint8_t)((pay[72]));
        _b1465[5] = (uint8_t)((pay[73]));
        _b1465[6] = (uint8_t)((pay[74]));
        _b1465[7] = (uint8_t)((pay[75]));
        hex_of(_b1465, 8, _t2190); }
        strcpy(_t2191, _T10P94M[q]);
        if (!((strcmp(_t2190, _t2191) == 0))) {
            return failf("T10R92 qtab");
        }
        for (long _i1466 = 0; _i1466 < _T10R92C_N; _i1466++) {
            b = _T10R92C[_i1466][0]; v = _T10R92C[_i1466][1];
            if (((pay[b])) != (v)) {
                return failf("T10R92 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R92 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175597: T10P950 singleton 80B */
    if ((n) == (49797)) {
        hex_of(pay, paylen, _t2192);
        strcpy(_t2193, _T10P95S0);
        if ((paylen) != (80) || !((strcmp(_t2192, _t2193) == 0))) {
            return failf("T10P950 const");
        }
        printf("CLOSED T10P950 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175602: T10P951 singleton 80B */
    if ((n) == (49798)) {
        hex_of(pay, paylen, _t2194);
        strcpy(_t2195, _T10P95S1);
        if ((paylen) != (80) || !((strcmp(_t2194, _t2195) == 0))) {
            return failf("T10P951 const");
        }
        printf("CLOSED T10P951 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175607: T10P95A: 16x80B, m-tab b13,14,15,72-75 (raw lencode) */
    if ((n) <= (49814)) {
        off = (((n) - (49799)));
        if ((paylen) != (80)) {
            return failf("T10P95A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P95A lencode");
        }
        { uint8_t _b1467[7];
        _b1467[0] = (uint8_t)((pay[13]));
        _b1467[1] = (uint8_t)((pay[14]));
        _b1467[2] = (uint8_t)((pay[15]));
        _b1467[3] = (uint8_t)((pay[72]));
        _b1467[4] = (uint8_t)((pay[73]));
        _b1467[5] = (uint8_t)((pay[74]));
        _b1467[6] = (uint8_t)((pay[75]));
        hex_of(_b1467, 7, _t2196); }
        strcpy(_t2197, _T10P95AM[off]);
        if (!((strcmp(_t2196, _t2197) == 0))) {
            return failf("T10P95A mtab");
        }
        for (long _i1468 = 0; _i1468 < _T10P95AC_N; _i1468++) {
            b = _T10P95AC[_i1468][0]; v = _T10P95AC[_i1468][1];
            if (((pay[b])) != (v)) {
                return failf("T10P95A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P95A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175622: T10P95B: 10x80B variegated-sig m-tab b0,1,2,16,17,18,76-79 (raw lencode) */
    if ((n) <= (49824)) {
        off = (((n) - (49815)));
        if ((paylen) != (80)) {
            return failf("T10P95B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P95B lencode");
        }
        { uint8_t _b1469[10];
        _b1469[0] = (uint8_t)((pay[0]));
        _b1469[1] = (uint8_t)((pay[1]));
        _b1469[2] = (uint8_t)((pay[2]));
        _b1469[3] = (uint8_t)((pay[16]));
        _b1469[4] = (uint8_t)((pay[17]));
        _b1469[5] = (uint8_t)((pay[18]));
        _b1469[6] = (uint8_t)((pay[76]));
        _b1469[7] = (uint8_t)((pay[77]));
        _b1469[8] = (uint8_t)((pay[78]));
        _b1469[9] = (uint8_t)((pay[79]));
        hex_of(_b1469, 10, _t2198); }
        strcpy(_t2199, _T10P95BM[off]);
        if (!((strcmp(_t2198, _t2199) == 0))) {
            return failf("T10P95B mtab");
        }
        for (long _i1470 = 0; _i1470 < _T10P95BC_N; _i1470++) {
            b = _T10P95BC[_i1470][0]; v = _T10P95BC[_i1470][1];
            if (((pay[b])) != (v)) {
                return failf("T10P95B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P95B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175638: T10P95Q: 4x16 80B-pay split-sig, m-tab b13,18,19,72-75 + row sig/b16,17/tails (raw lencode) */
    if ((n) <= (49888)) {
        off = (((n) - (49825)));
        if ((paylen) != (80)) {
            return failf("T10P95Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P95Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1471[7];
        _b1471[0] = (uint8_t)((pay[13]));
        _b1471[1] = (uint8_t)((pay[18]));
        _b1471[2] = (uint8_t)((pay[19]));
        _b1471[3] = (uint8_t)((pay[72]));
        _b1471[4] = (uint8_t)((pay[73]));
        _b1471[5] = (uint8_t)((pay[74]));
        _b1471[6] = (uint8_t)((pay[75]));
        hex_of(_b1471, 7, _t2200); }
        strcpy(_t2201, _T10P95M[m]);
        if (!((strcmp(_t2200, _t2201) == 0))) {
            return failf("T10P95Q mtab");
        }
        { uint8_t _b1472[4];
        _b1472[0] = (uint8_t)((pay[0]));
        _b1472[1] = (uint8_t)((pay[1]));
        _b1472[2] = (uint8_t)((pay[2]));
        _b1472[3] = (uint8_t)((pay[3]));
        hex_of(_b1472, 4, _t2202); }
        strcpy(_t2203, _T10P95QS[q]);
        if (!((strcmp(_t2202, _t2203) == 0))) {
            return failf("T10P95Q stab");
        }
        if (!((((pay[16])) == ((_T10P95QR[q][0]))) && (((pay[17])) == ((_T10P95QR[q][1]))))) {
            return failf("T10P95Q rtab");
        }
        { uint8_t _b1473[4];
        _b1473[0] = (uint8_t)((pay[76]));
        _b1473[1] = (uint8_t)((pay[77]));
        _b1473[2] = (uint8_t)((pay[78]));
        _b1473[3] = (uint8_t)((pay[79]));
        hex_of(_b1473, 4, _t2204); }
        strcpy(_t2205, _T10P95QT[q]);
        if (!((strcmp(_t2204, _t2205) == 0))) {
            return failf("T10P95Q ttab");
        }
        for (long _i1474 = 0; _i1474 < _T10P95QC_N; _i1474++) {
            b = _T10P95QC[_i1474][0]; v = _T10P95QC[_i1474][1];
            if (((pay[b])) != (v)) {
                return failf("T10P95Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P95Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175663: T10R93: 16x16 84B-pay, m-tab b28,29,30,72-75 + q-tab b20,21,22,76-79 (P95M-tail4) */
    if ((n) <= (50144)) {
        off = (((n) - (49889)));
        if ((paylen) != (84)) {
            return failf("T10R93 paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((133) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10R93 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1475[7];
        _b1475[0] = (uint8_t)((pay[28]));
        _b1475[1] = (uint8_t)((pay[29]));
        _b1475[2] = (uint8_t)((pay[30]));
        _b1475[3] = (uint8_t)((pay[72]));
        _b1475[4] = (uint8_t)((pay[73]));
        _b1475[5] = (uint8_t)((pay[74]));
        _b1475[6] = (uint8_t)((pay[75]));
        hex_of(_b1475, 7, _t2206); }
        strcpy(_t2207, _T10R93M[m]);
        if (!((strcmp(_t2206, _t2207) == 0))) {
            return failf("T10R93 mtab");
        }
        { uint8_t _b1476[7];
        _b1476[0] = (uint8_t)((pay[20]));
        _b1476[1] = (uint8_t)((pay[21]));
        _b1476[2] = (uint8_t)((pay[22]));
        _b1476[3] = (uint8_t)((pay[76]));
        _b1476[4] = (uint8_t)((pay[77]));
        _b1476[5] = (uint8_t)((pay[78]));
        _b1476[6] = (uint8_t)((pay[79]));
        hex_of(_b1476, 7, _t2208); }
        strcpy(_t2209, _T10R93Q[q]);
        if (!((strcmp(_t2208, _t2209) == 0))) {
            return failf("T10R93 qtab");
        }
        for (long _i1477 = 0; _i1477 < _T10R93C_N; _i1477++) {
            b = _T10R93C[_i1477][0]; v = _T10R93C[_i1477][1];
            if (((pay[b])) != (v)) {
                return failf("T10R93 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R93 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175682: T10P960 singleton 80B */
    if ((n) == (50145)) {
        hex_of(pay, paylen, _t2210);
        strcpy(_t2211, _T10P96S0);
        if ((paylen) != (80) || !((strcmp(_t2210, _t2211) == 0))) {
            return failf("T10P960 const");
        }
        printf("CLOSED T10P960 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175687: T10P961 singleton 80B */
    if ((n) == (50146)) {
        hex_of(pay, paylen, _t2212);
        strcpy(_t2213, _T10P96S1);
        if ((paylen) != (80) || !((strcmp(_t2212, _t2213) == 0))) {
            return failf("T10P961 const");
        }
        printf("CLOSED T10P961 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175692: T10P96A: 16x80B, m-tab b28,72-75 (raw lencode) */
    if ((n) <= (50162)) {
        off = (((n) - (50147)));
        if ((paylen) != (80)) {
            return failf("T10P96A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P96A lencode");
        }
        { uint8_t _b1478[5];
        _b1478[0] = (uint8_t)((pay[28]));
        _b1478[1] = (uint8_t)((pay[72]));
        _b1478[2] = (uint8_t)((pay[73]));
        _b1478[3] = (uint8_t)((pay[74]));
        _b1478[4] = (uint8_t)((pay[75]));
        hex_of(_b1478, 5, _t2214); }
        strcpy(_t2215, _T10P96AM[off]);
        if (!((strcmp(_t2214, _t2215) == 0))) {
            return failf("T10P96A mtab");
        }
        for (long _i1479 = 0; _i1479 < _T10P96AC_N; _i1479++) {
            b = _T10P96AC[_i1479][0]; v = _T10P96AC[_i1479][1];
            if (((pay[b])) != (v)) {
                return failf("T10P96A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P96A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175707: T10P96B: 10x80B, m-tab b24,25,29-34,76-79 (raw lencode) */
    if ((n) <= (50172)) {
        off = (((n) - (50163)));
        if ((paylen) != (80)) {
            return failf("T10P96B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P96B lencode");
        }
        { uint8_t _b1480[12];
        _b1480[0] = (uint8_t)((pay[24]));
        _b1480[1] = (uint8_t)((pay[25]));
        _b1480[2] = (uint8_t)((pay[29]));
        _b1480[3] = (uint8_t)((pay[30]));
        _b1480[4] = (uint8_t)((pay[31]));
        _b1480[5] = (uint8_t)((pay[32]));
        _b1480[6] = (uint8_t)((pay[33]));
        _b1480[7] = (uint8_t)((pay[34]));
        _b1480[8] = (uint8_t)((pay[76]));
        _b1480[9] = (uint8_t)((pay[77]));
        _b1480[10] = (uint8_t)((pay[78]));
        _b1480[11] = (uint8_t)((pay[79]));
        hex_of(_b1480, 12, _t2216); }
        strcpy(_t2217, _T10P96BM[off]);
        if (!((strcmp(_t2216, _t2217) == 0))) {
            return failf("T10P96B mtab");
        }
        for (long _i1481 = 0; _i1481 < _T10P96BC_N; _i1481++) {
            b = _T10P96BC[_i1481][0]; v = _T10P96BC[_i1481][1];
            if (((pay[b])) != (v)) {
                return failf("T10P96B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P96B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175723: T10P96Q: 4x16 80B-pay, m-tab b34,35,72-75 + row bytes b28,30-33 + tails (raw lencode) */
    if ((n) <= (50236)) {
        off = (((n) - (50173)));
        if ((paylen) != (80)) {
            return failf("T10P96Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P96Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1482[6];
        _b1482[0] = (uint8_t)((pay[34]));
        _b1482[1] = (uint8_t)((pay[35]));
        _b1482[2] = (uint8_t)((pay[72]));
        _b1482[3] = (uint8_t)((pay[73]));
        _b1482[4] = (uint8_t)((pay[74]));
        _b1482[5] = (uint8_t)((pay[75]));
        hex_of(_b1482, 6, _t2218); }
        strcpy(_t2219, _T10P96M[m]);
        if (!((strcmp(_t2218, _t2219) == 0))) {
            return failf("T10P96Q mtab");
        }
        { uint8_t _b1483[5];
        _b1483[0] = (uint8_t)((pay[28]));
        _b1483[1] = (uint8_t)((pay[30]));
        _b1483[2] = (uint8_t)((pay[31]));
        _b1483[3] = (uint8_t)((pay[32]));
        _b1483[4] = (uint8_t)((pay[33]));
        hex_of(_b1483, 5, _t2220); }
        strcpy(_t2221, _T10P96QR[q]);
        if (!((strcmp(_t2220, _t2221) == 0))) {
            return failf("T10P96Q rtab");
        }
        { uint8_t _b1484[4];
        _b1484[0] = (uint8_t)((pay[76]));
        _b1484[1] = (uint8_t)((pay[77]));
        _b1484[2] = (uint8_t)((pay[78]));
        _b1484[3] = (uint8_t)((pay[79]));
        hex_of(_b1484, 4, _t2222); }
        strcpy(_t2223, _T10P96QT[q]);
        if (!((strcmp(_t2222, _t2223) == 0))) {
            return failf("T10P96Q ttab");
        }
        for (long _i1485 = 0; _i1485 < _T10P96QC_N; _i1485++) {
            b = _T10P96QC[_i1485][0]; v = _T10P96QC[_i1485][1];
            if (((pay[b])) != (v)) {
                return failf("T10P96Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P96Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175746: T10R94: 16x16 84B-pay, m-tab b44-47,72-75 + q=P96M verbatim b38,39,76-79 */
    if ((n) <= (50492)) {
        off = (((n) - (50237)));
        if ((paylen) != (84)) {
            return failf("T10R94 paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((136) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10R94 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1486[8];
        _b1486[0] = (uint8_t)((pay[44]));
        _b1486[1] = (uint8_t)((pay[45]));
        _b1486[2] = (uint8_t)((pay[46]));
        _b1486[3] = (uint8_t)((pay[47]));
        _b1486[4] = (uint8_t)((pay[72]));
        _b1486[5] = (uint8_t)((pay[73]));
        _b1486[6] = (uint8_t)((pay[74]));
        _b1486[7] = (uint8_t)((pay[75]));
        hex_of(_b1486, 8, _t2224); }
        strcpy(_t2225, _T10R94M[m]);
        if (!((strcmp(_t2224, _t2225) == 0))) {
            return failf("T10R94 mtab");
        }
        { uint8_t _b1487[6];
        _b1487[0] = (uint8_t)((pay[38]));
        _b1487[1] = (uint8_t)((pay[39]));
        _b1487[2] = (uint8_t)((pay[76]));
        _b1487[3] = (uint8_t)((pay[77]));
        _b1487[4] = (uint8_t)((pay[78]));
        _b1487[5] = (uint8_t)((pay[79]));
        hex_of(_b1487, 6, _t2226); }
        strcpy(_t2227, _T10P96M[q]);
        if (!((strcmp(_t2226, _t2227) == 0))) {
            return failf("T10R94 qtab");
        }
        for (long _i1488 = 0; _i1488 < _T10R94C_N; _i1488++) {
            b = _T10R94C[_i1488][0]; v = _T10R94C[_i1488][1];
            if (((pay[b])) != (v)) {
                return failf("T10R94 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R94 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175765: T10P970 singleton 80B */
    if ((n) == (50493)) {
        hex_of(pay, paylen, _t2228);
        strcpy(_t2229, _T10P97S0);
        if ((paylen) != (80) || !((strcmp(_t2228, _t2229) == 0))) {
            return failf("T10P970 const");
        }
        printf("CLOSED T10P970 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175770: T10P971 singleton 80B */
    if ((n) == (50494)) {
        hex_of(pay, paylen, _t2230);
        strcpy(_t2231, _T10P97S1);
        if ((paylen) != (80) || !((strcmp(_t2230, _t2231) == 0))) {
            return failf("T10P971 const");
        }
        printf("CLOSED T10P971 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175775: T10P97A: 16x80B, m-tab b40,41,46,47,72-75 (raw lencode) */
    if ((n) <= (50510)) {
        off = (((n) - (50495)));
        if ((paylen) != (80)) {
            return failf("T10P97A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P97A lencode");
        }
        { uint8_t _b1489[8];
        _b1489[0] = (uint8_t)((pay[40]));
        _b1489[1] = (uint8_t)((pay[41]));
        _b1489[2] = (uint8_t)((pay[46]));
        _b1489[3] = (uint8_t)((pay[47]));
        _b1489[4] = (uint8_t)((pay[72]));
        _b1489[5] = (uint8_t)((pay[73]));
        _b1489[6] = (uint8_t)((pay[74]));
        _b1489[7] = (uint8_t)((pay[75]));
        hex_of(_b1489, 8, _t2232); }
        strcpy(_t2233, _T10P97AM[off]);
        if (!((strcmp(_t2232, _t2233) == 0))) {
            return failf("T10P97A mtab");
        }
        for (long _i1490 = 0; _i1490 < _T10P97AC_N; _i1490++) {
            b = _T10P97AC[_i1490][0]; v = _T10P97AC[_i1490][1];
            if (((pay[b])) != (v)) {
                return failf("T10P97A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P97A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175790: T10P97B: 10x80B split-PBB, m-tab b3,15,27,37,38,39,46,47,76-79 (raw lencode) */
    if ((n) <= (50520)) {
        off = (((n) - (50511)));
        if ((paylen) != (80)) {
            return failf("T10P97B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P97B lencode");
        }
        { uint8_t _b1491[12];
        _b1491[0] = (uint8_t)((pay[3]));
        _b1491[1] = (uint8_t)((pay[15]));
        _b1491[2] = (uint8_t)((pay[27]));
        _b1491[3] = (uint8_t)((pay[37]));
        _b1491[4] = (uint8_t)((pay[38]));
        _b1491[5] = (uint8_t)((pay[39]));
        _b1491[6] = (uint8_t)((pay[46]));
        _b1491[7] = (uint8_t)((pay[47]));
        _b1491[8] = (uint8_t)((pay[76]));
        _b1491[9] = (uint8_t)((pay[77]));
        _b1491[10] = (uint8_t)((pay[78]));
        _b1491[11] = (uint8_t)((pay[79]));
        hex_of(_b1491, 12, _t2234); }
        strcpy(_t2235, _T10P97BM[off]);
        if (!((strcmp(_t2234, _t2235) == 0))) {
            return failf("T10P97B mtab");
        }
        for (long _i1492 = 0; _i1492 < _T10P97BC_N; _i1492++) {
            b = _T10P97BC[_i1492][0]; v = _T10P97BC[_i1492][1];
            if (((pay[b])) != (v)) {
                return failf("T10P97B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P97B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175806: T10P97Q: 4x16 80B-pay 1+3, m-tab b6,7,72-75 + row bytes b27,37-39,46,47 + tails (raw lencode) */
    if ((n) <= (50584)) {
        off = (((n) - (50521)));
        if ((paylen) != (80)) {
            return failf("T10P97Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P97Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1493[6];
        _b1493[0] = (uint8_t)((pay[6]));
        _b1493[1] = (uint8_t)((pay[7]));
        _b1493[2] = (uint8_t)((pay[72]));
        _b1493[3] = (uint8_t)((pay[73]));
        _b1493[4] = (uint8_t)((pay[74]));
        _b1493[5] = (uint8_t)((pay[75]));
        hex_of(_b1493, 6, _t2236); }
        strcpy(_t2237, _T10P97M[m]);
        if (!((strcmp(_t2236, _t2237) == 0))) {
            return failf("T10P97Q mtab");
        }
        { uint8_t _b1494[6];
        _b1494[0] = (uint8_t)((pay[27]));
        _b1494[1] = (uint8_t)((pay[37]));
        _b1494[2] = (uint8_t)((pay[38]));
        _b1494[3] = (uint8_t)((pay[39]));
        _b1494[4] = (uint8_t)((pay[46]));
        _b1494[5] = (uint8_t)((pay[47]));
        hex_of(_b1494, 6, _t2238); }
        strcpy(_t2239, _T10P97QR[q]);
        if (!((strcmp(_t2238, _t2239) == 0))) {
            return failf("T10P97Q rtab");
        }
        { uint8_t _b1495[4];
        _b1495[0] = (uint8_t)((pay[76]));
        _b1495[1] = (uint8_t)((pay[77]));
        _b1495[2] = (uint8_t)((pay[78]));
        _b1495[3] = (uint8_t)((pay[79]));
        hex_of(_b1495, 4, _t2240); }
        strcpy(_t2241, _T10P97QT[q]);
        if (!((strcmp(_t2240, _t2241) == 0))) {
            return failf("T10P97Q ttab");
        }
        for (long _i1496 = 0; _i1496 < _T10P97QC_N; _i1496++) {
            b = _T10P97QC[_i1496][0]; v = _T10P97QC[_i1496][1];
            if (((pay[b])) != (v)) {
                return failf("T10P97Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P97Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175829: T10R95: 16x16 84B-pay, m-tab b8,9,10,15,76-79 + q=P97M same-pos b6,7,72-75 */
    if ((n) <= (50840)) {
        off = (((n) - (50585)));
        if ((paylen) != (84)) {
            return failf("T10R95 paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((139) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10R95 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1497[8];
        _b1497[0] = (uint8_t)((pay[8]));
        _b1497[1] = (uint8_t)((pay[9]));
        _b1497[2] = (uint8_t)((pay[10]));
        _b1497[3] = (uint8_t)((pay[15]));
        _b1497[4] = (uint8_t)((pay[76]));
        _b1497[5] = (uint8_t)((pay[77]));
        _b1497[6] = (uint8_t)((pay[78]));
        _b1497[7] = (uint8_t)((pay[79]));
        hex_of(_b1497, 8, _t2242); }
        strcpy(_t2243, _T10R95M[m]);
        if (!((strcmp(_t2242, _t2243) == 0))) {
            return failf("T10R95 mtab");
        }
        { uint8_t _b1498[6];
        _b1498[0] = (uint8_t)((pay[6]));
        _b1498[1] = (uint8_t)((pay[7]));
        _b1498[2] = (uint8_t)((pay[72]));
        _b1498[3] = (uint8_t)((pay[73]));
        _b1498[4] = (uint8_t)((pay[74]));
        _b1498[5] = (uint8_t)((pay[75]));
        hex_of(_b1498, 6, _t2244); }
        strcpy(_t2245, _T10P97M[q]);
        if (!((strcmp(_t2244, _t2245) == 0))) {
            return failf("T10R95 qtab");
        }
        for (long _i1499 = 0; _i1499 < _T10R95C_N; _i1499++) {
            b = _T10R95C[_i1499][0]; v = _T10R95C[_i1499][1];
            if (((pay[b])) != (v)) {
                return failf("T10R95 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R95 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175848: T10P980 singleton 80B */
    if ((n) == (50841)) {
        hex_of(pay, paylen, _t2246);
        strcpy(_t2247, _T10P98S0);
        if ((paylen) != (80) || !((strcmp(_t2246, _t2247) == 0))) {
            return failf("T10P980 const");
        }
        printf("CLOSED T10P980 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175853: T10P981 singleton 80B */
    if ((n) == (50842)) {
        hex_of(pay, paylen, _t2248);
        strcpy(_t2249, _T10P98S1);
        if ((paylen) != (80) || !((strcmp(_t2248, _t2249) == 0))) {
            return failf("T10P981 const");
        }
        printf("CLOSED T10P981 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175858: T10P98A: 16x80B, m-tab b16,17,18,72-75 (raw lencode) */
    if ((n) <= (50858)) {
        off = (((n) - (50843)));
        if ((paylen) != (80)) {
            return failf("T10P98A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P98A lencode");
        }
        { uint8_t _b1500[7];
        _b1500[0] = (uint8_t)((pay[16]));
        _b1500[1] = (uint8_t)((pay[17]));
        _b1500[2] = (uint8_t)((pay[18]));
        _b1500[3] = (uint8_t)((pay[72]));
        _b1500[4] = (uint8_t)((pay[73]));
        _b1500[5] = (uint8_t)((pay[74]));
        _b1500[6] = (uint8_t)((pay[75]));
        hex_of(_b1500, 7, _t2250); }
        strcpy(_t2251, _T10P98AM[off]);
        if (!((strcmp(_t2250, _t2251) == 0))) {
            return failf("T10P98A mtab");
        }
        for (long _i1501 = 0; _i1501 < _T10P98AC_N; _i1501++) {
            b = _T10P98AC[_i1501][0]; v = _T10P98AC[_i1501][1];
            if (((pay[b])) != (v)) {
                return failf("T10P98A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P98A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175873: T10P98B: 10x80B, m-tab b12,13,14,17-22,76-79 (raw lencode) */
    if ((n) <= (50868)) {
        off = (((n) - (50859)));
        if ((paylen) != (80)) {
            return failf("T10P98B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P98B lencode");
        }
        { uint8_t _b1502[13];
        _b1502[0] = (uint8_t)((pay[12]));
        _b1502[1] = (uint8_t)((pay[13]));
        _b1502[2] = (uint8_t)((pay[14]));
        _b1502[3] = (uint8_t)((pay[17]));
        _b1502[4] = (uint8_t)((pay[18]));
        _b1502[5] = (uint8_t)((pay[19]));
        _b1502[6] = (uint8_t)((pay[20]));
        _b1502[7] = (uint8_t)((pay[21]));
        _b1502[8] = (uint8_t)((pay[22]));
        _b1502[9] = (uint8_t)((pay[76]));
        _b1502[10] = (uint8_t)((pay[77]));
        _b1502[11] = (uint8_t)((pay[78]));
        _b1502[12] = (uint8_t)((pay[79]));
        hex_of(_b1502, 13, _t2252); }
        strcpy(_t2253, _T10P98BM[off]);
        if (!((strcmp(_t2252, _t2253) == 0))) {
            return failf("T10P98B mtab");
        }
        for (long _i1503 = 0; _i1503 < _T10P98BC_N; _i1503++) {
            b = _T10P98BC[_i1503][0]; v = _T10P98BC[_i1503][1];
            if (((pay[b])) != (v)) {
                return failf("T10P98B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P98B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175889: T10P98Q: 4x16 80B-pay 3+1, m-tab b24-27,72-75 + row bytes b12,13,17-21 + tails (raw lencode) */
    if ((n) <= (50932)) {
        off = (((n) - (50869)));
        if ((paylen) != (80)) {
            return failf("T10P98Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P98Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1504[8];
        _b1504[0] = (uint8_t)((pay[24]));
        _b1504[1] = (uint8_t)((pay[25]));
        _b1504[2] = (uint8_t)((pay[26]));
        _b1504[3] = (uint8_t)((pay[27]));
        _b1504[4] = (uint8_t)((pay[72]));
        _b1504[5] = (uint8_t)((pay[73]));
        _b1504[6] = (uint8_t)((pay[74]));
        _b1504[7] = (uint8_t)((pay[75]));
        hex_of(_b1504, 8, _t2254); }
        strcpy(_t2255, _T10P98M[m]);
        if (!((strcmp(_t2254, _t2255) == 0))) {
            return failf("T10P98Q mtab");
        }
        { uint8_t _b1505[7];
        _b1505[0] = (uint8_t)((pay[12]));
        _b1505[1] = (uint8_t)((pay[13]));
        _b1505[2] = (uint8_t)((pay[17]));
        _b1505[3] = (uint8_t)((pay[18]));
        _b1505[4] = (uint8_t)((pay[19]));
        _b1505[5] = (uint8_t)((pay[20]));
        _b1505[6] = (uint8_t)((pay[21]));
        hex_of(_b1505, 7, _t2256); }
        strcpy(_t2257, _T10P98QR[q]);
        if (!((strcmp(_t2256, _t2257) == 0))) {
            return failf("T10P98Q rtab");
        }
        { uint8_t _b1506[4];
        _b1506[0] = (uint8_t)((pay[76]));
        _b1506[1] = (uint8_t)((pay[77]));
        _b1506[2] = (uint8_t)((pay[78]));
        _b1506[3] = (uint8_t)((pay[79]));
        hex_of(_b1506, 4, _t2258); }
        strcpy(_t2259, _T10P98QT[q]);
        if (!((strcmp(_t2258, _t2259) == 0))) {
            return failf("T10P98Q ttab");
        }
        for (long _i1507 = 0; _i1507 < _T10P98QC_N; _i1507++) {
            b = _T10P98QC[_i1507][0]; v = _T10P98QC[_i1507][1];
            if (((pay[b])) != (v)) {
                return failf("T10P98Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P98Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175912: T10R96: 16x16 84B-pay, m-tab b28,33,34,35,76-79 + q-tab b18,19,26,27,72-75 (P98M-tail4) */
    if ((n) <= (51188)) {
        off = (((n) - (50933)));
        if ((paylen) != (84)) {
            return failf("T10R96 paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((141) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10R96 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1508[8];
        _b1508[0] = (uint8_t)((pay[28]));
        _b1508[1] = (uint8_t)((pay[33]));
        _b1508[2] = (uint8_t)((pay[34]));
        _b1508[3] = (uint8_t)((pay[35]));
        _b1508[4] = (uint8_t)((pay[76]));
        _b1508[5] = (uint8_t)((pay[77]));
        _b1508[6] = (uint8_t)((pay[78]));
        _b1508[7] = (uint8_t)((pay[79]));
        hex_of(_b1508, 8, _t2260); }
        strcpy(_t2261, _T10R96M[m]);
        if (!((strcmp(_t2260, _t2261) == 0))) {
            return failf("T10R96 mtab");
        }
        { uint8_t _b1509[8];
        _b1509[0] = (uint8_t)((pay[18]));
        _b1509[1] = (uint8_t)((pay[19]));
        _b1509[2] = (uint8_t)((pay[26]));
        _b1509[3] = (uint8_t)((pay[27]));
        _b1509[4] = (uint8_t)((pay[72]));
        _b1509[5] = (uint8_t)((pay[73]));
        _b1509[6] = (uint8_t)((pay[74]));
        _b1509[7] = (uint8_t)((pay[75]));
        hex_of(_b1509, 8, _t2262); }
        strcpy(_t2263, _T10R96Q[q]);
        if (!((strcmp(_t2262, _t2263) == 0))) {
            return failf("T10R96 qtab");
        }
        for (long _i1510 = 0; _i1510 < _T10R96C_N; _i1510++) {
            b = _T10R96C[_i1510][0]; v = _T10R96C[_i1510][1];
            if (((pay[b])) != (v)) {
                return failf("T10R96 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R96 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175931: T10P990 singleton 80B */
    if ((n) == (51189)) {
        hex_of(pay, paylen, _t2264);
        strcpy(_t2265, _T10P99S0);
        if ((paylen) != (80) || !((strcmp(_t2264, _t2265) == 0))) {
            return failf("T10P990 const");
        }
        printf("CLOSED T10P990 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T175936: T10P991 singleton 80B */
    if ((n) == (51190)) {
        hex_of(pay, paylen, _t2266);
        strcpy(_t2267, _T10P99S1);
        if ((paylen) != (80) || !((strcmp(_t2266, _t2267) == 0))) {
            return failf("T10P991 const");
        }
        printf("CLOSED T10P991 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T175941: T10P99A: 16x80B, m-tab b34,35,72-75 (raw lencode, b5 wraps inside) */
    if ((n) <= (51206)) {
        off = (((n) - (51191)));
        if ((paylen) != (80)) {
            return failf("T10P99A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P99A lencode");
        }
        { uint8_t _b1511[6];
        _b1511[0] = (uint8_t)((pay[34]));
        _b1511[1] = (uint8_t)((pay[35]));
        _b1511[2] = (uint8_t)((pay[72]));
        _b1511[3] = (uint8_t)((pay[73]));
        _b1511[4] = (uint8_t)((pay[74]));
        _b1511[5] = (uint8_t)((pay[75]));
        hex_of(_b1511, 6, _t2268); }
        strcpy(_t2269, _T10P99AM[off]);
        if (!((strcmp(_t2268, _t2269) == 0))) {
            return failf("T10P99A mtab");
        }
        for (long _i1512 = 0; _i1512 < _T10P99AC_N; _i1512++) {
            b = _T10P99AC[_i1512][0]; v = _T10P99AC[_i1512][1];
            if (((pay[b])) != (v)) {
                return failf("T10P99A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P99A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175956: T10P99B: 10x80B alternating-sig, 27B m-tab (raw lencode) */
    if ((n) <= (51216)) {
        off = (((n) - (51207)));
        if ((paylen) != (80)) {
            return failf("T10P99B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P99B lencode");
        }
        { uint8_t _b1513[27];
        _b1513[0] = (uint8_t)((pay[0]));
        _b1513[1] = (uint8_t)((pay[1]));
        _b1513[2] = (uint8_t)((pay[2]));
        _b1513[3] = (uint8_t)((pay[3]));
        _b1513[4] = (uint8_t)((pay[11]));
        _b1513[5] = (uint8_t)((pay[12]));
        _b1513[6] = (uint8_t)((pay[13]));
        _b1513[7] = (uint8_t)((pay[14]));
        _b1513[8] = (uint8_t)((pay[15]));
        _b1513[9] = (uint8_t)((pay[16]));
        _b1513[10] = (uint8_t)((pay[17]));
        _b1513[11] = (uint8_t)((pay[18]));
        _b1513[12] = (uint8_t)((pay[19]));
        _b1513[13] = (uint8_t)((pay[25]));
        _b1513[14] = (uint8_t)((pay[26]));
        _b1513[15] = (uint8_t)((pay[27]));
        _b1513[16] = (uint8_t)((pay[33]));
        _b1513[17] = (uint8_t)((pay[34]));
        _b1513[18] = (uint8_t)((pay[35]));
        _b1513[19] = (uint8_t)((pay[36]));
        _b1513[20] = (uint8_t)((pay[37]));
        _b1513[21] = (uint8_t)((pay[38]));
        _b1513[22] = (uint8_t)((pay[39]));
        _b1513[23] = (uint8_t)((pay[76]));
        _b1513[24] = (uint8_t)((pay[77]));
        _b1513[25] = (uint8_t)((pay[78]));
        _b1513[26] = (uint8_t)((pay[79]));
        hex_of(_b1513, 27, _t2270); }
        strcpy(_t2271, _T10P99BM[off]);
        if (!((strcmp(_t2270, _t2271) == 0))) {
            return failf("T10P99B mtab");
        }
        for (long _i1514 = 0; _i1514 < _T10P99BC_N; _i1514++) {
            b = _T10P99BC[_i1514][0]; v = _T10P99BC[_i1514][1];
            if (((pay[b])) != (v)) {
                return failf("T10P99B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P99B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175975: T10P99Q: 4x16 80B-pay row1-unique, m-tab b40,41,42,72-75 + row bytes b25,26,33-35,37 + tails (raw lencode) */
    if ((n) <= (51280)) {
        off = (((n) - (51217)));
        if ((paylen) != (80)) {
            return failf("T10P99Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P99Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1515[7];
        _b1515[0] = (uint8_t)((pay[40]));
        _b1515[1] = (uint8_t)((pay[41]));
        _b1515[2] = (uint8_t)((pay[42]));
        _b1515[3] = (uint8_t)((pay[72]));
        _b1515[4] = (uint8_t)((pay[73]));
        _b1515[5] = (uint8_t)((pay[74]));
        _b1515[6] = (uint8_t)((pay[75]));
        hex_of(_b1515, 7, _t2272); }
        strcpy(_t2273, _T10P99M[m]);
        if (!((strcmp(_t2272, _t2273) == 0))) {
            return failf("T10P99Q mtab");
        }
        { uint8_t _b1516[6];
        _b1516[0] = (uint8_t)((pay[25]));
        _b1516[1] = (uint8_t)((pay[26]));
        _b1516[2] = (uint8_t)((pay[33]));
        _b1516[3] = (uint8_t)((pay[34]));
        _b1516[4] = (uint8_t)((pay[35]));
        _b1516[5] = (uint8_t)((pay[37]));
        hex_of(_b1516, 6, _t2274); }
        strcpy(_t2275, _T10P99QR[q]);
        if (!((strcmp(_t2274, _t2275) == 0))) {
            return failf("T10P99Q rtab");
        }
        { uint8_t _b1517[4];
        _b1517[0] = (uint8_t)((pay[76]));
        _b1517[1] = (uint8_t)((pay[77]));
        _b1517[2] = (uint8_t)((pay[78]));
        _b1517[3] = (uint8_t)((pay[79]));
        hex_of(_b1517, 4, _t2276); }
        strcpy(_t2277, _T10P99QT[q]);
        if (!((strcmp(_t2276, _t2277) == 0))) {
            return failf("T10P99Q ttab");
        }
        for (long _i1518 = 0; _i1518 < _T10P99QC_N; _i1518++) {
            b = _T10P99QC[_i1518][0]; v = _T10P99QC[_i1518][1];
            if (((pay[b])) != (v)) {
                return failf("T10P99Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P99Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T175998: T10R97: 16x16 84B-pay, m-tab b42,43,50,51,76-79 + q=P99M verbatim b44,45,46,72-75 */
    if ((n) <= (51536)) {
        off = (((n) - (51281)));
        if ((paylen) != (84)) {
            return failf("T10R97 paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((144) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10R97 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1519[8];
        _b1519[0] = (uint8_t)((pay[42]));
        _b1519[1] = (uint8_t)((pay[43]));
        _b1519[2] = (uint8_t)((pay[50]));
        _b1519[3] = (uint8_t)((pay[51]));
        _b1519[4] = (uint8_t)((pay[76]));
        _b1519[5] = (uint8_t)((pay[77]));
        _b1519[6] = (uint8_t)((pay[78]));
        _b1519[7] = (uint8_t)((pay[79]));
        hex_of(_b1519, 8, _t2278); }
        strcpy(_t2279, _T10R97M[m]);
        if (!((strcmp(_t2278, _t2279) == 0))) {
            return failf("T10R97 mtab");
        }
        { uint8_t _b1520[7];
        _b1520[0] = (uint8_t)((pay[44]));
        _b1520[1] = (uint8_t)((pay[45]));
        _b1520[2] = (uint8_t)((pay[46]));
        _b1520[3] = (uint8_t)((pay[72]));
        _b1520[4] = (uint8_t)((pay[73]));
        _b1520[5] = (uint8_t)((pay[74]));
        _b1520[6] = (uint8_t)((pay[75]));
        hex_of(_b1520, 7, _t2280); }
        strcpy(_t2281, _T10P99M[q]);
        if (!((strcmp(_t2280, _t2281) == 0))) {
            return failf("T10R97 qtab");
        }
        for (long _i1521 = 0; _i1521 < _T10R97C_N; _i1521++) {
            b = _T10R97C[_i1521][0]; v = _T10R97C[_i1521][1];
            if (((pay[b])) != (v)) {
                return failf("T10R97 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R97 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176017: T10P1000 singleton 80B */
    if ((n) == (51537)) {
        hex_of(pay, paylen, _t2282);
        strcpy(_t2283, _T10P100S0);
        if ((paylen) != (80) || !((strcmp(_t2282, _t2283) == 0))) {
            return failf("T10P1000 const");
        }
        printf("CLOSED T10P1000 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176022: T10P1001 singleton 80B */
    if ((n) == (51538)) {
        hex_of(pay, paylen, _t2284);
        strcpy(_t2285, _T10P100S1);
        if ((paylen) != (80) || !((strcmp(_t2284, _t2285) == 0))) {
            return failf("T10P1001 const");
        }
        printf("CLOSED T10P1001 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176027: T10P100A: 16x80B, m-tab b6,7,8,72-75 (raw lencode) */
    if ((n) <= (51554)) {
        off = (((n) - (51539)));
        if ((paylen) != (80)) {
            return failf("T10P100A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P100A lencode");
        }
        { uint8_t _b1522[7];
        _b1522[0] = (uint8_t)((pay[6]));
        _b1522[1] = (uint8_t)((pay[7]));
        _b1522[2] = (uint8_t)((pay[8]));
        _b1522[3] = (uint8_t)((pay[72]));
        _b1522[4] = (uint8_t)((pay[73]));
        _b1522[5] = (uint8_t)((pay[74]));
        _b1522[6] = (uint8_t)((pay[75]));
        hex_of(_b1522, 7, _t2286); }
        strcpy(_t2287, _T10P100AM[off]);
        if (!((strcmp(_t2286, _t2287) == 0))) {
            return failf("T10P100A mtab");
        }
        for (long _i1523 = 0; _i1523 < _T10P100AC_N; _i1523++) {
            b = _T10P100AC[_i1523][0]; v = _T10P100AC[_i1523][1];
            if (((pay[b])) != (v)) {
                return failf("T10P100A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P100A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176042: T10P100B: 10x80B split-PBB, m-tab b0-3,6-11,76-79 (raw lencode) */
    if ((n) <= (51564)) {
        off = (((n) - (51555)));
        if ((paylen) != (80)) {
            return failf("T10P100B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P100B lencode");
        }
        { uint8_t _b1524[14];
        _b1524[0] = (uint8_t)((pay[0]));
        _b1524[1] = (uint8_t)((pay[1]));
        _b1524[2] = (uint8_t)((pay[2]));
        _b1524[3] = (uint8_t)((pay[3]));
        _b1524[4] = (uint8_t)((pay[6]));
        _b1524[5] = (uint8_t)((pay[7]));
        _b1524[6] = (uint8_t)((pay[8]));
        _b1524[7] = (uint8_t)((pay[9]));
        _b1524[8] = (uint8_t)((pay[10]));
        _b1524[9] = (uint8_t)((pay[11]));
        _b1524[10] = (uint8_t)((pay[76]));
        _b1524[11] = (uint8_t)((pay[77]));
        _b1524[12] = (uint8_t)((pay[78]));
        _b1524[13] = (uint8_t)((pay[79]));
        hex_of(_b1524, 14, _t2288); }
        strcpy(_t2289, _T10P100BM[off]);
        if (!((strcmp(_t2288, _t2289) == 0))) {
            return failf("T10P100B mtab");
        }
        for (long _i1525 = 0; _i1525 < _T10P100BC_N; _i1525++) {
            b = _T10P100BC[_i1525][0]; v = _T10P100BC[_i1525][1];
            if (((pay[b])) != (v)) {
                return failf("T10P100B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P100B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176059: T10P100Q: 4x16 80B-pay, m-tab b13,14,72-75 + row bytes b6-11 + tails (raw lencode) */
    if ((n) <= (51628)) {
        off = (((n) - (51565)));
        if ((paylen) != (80)) {
            return failf("T10P100Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P100Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1526[6];
        _b1526[0] = (uint8_t)((pay[13]));
        _b1526[1] = (uint8_t)((pay[14]));
        _b1526[2] = (uint8_t)((pay[72]));
        _b1526[3] = (uint8_t)((pay[73]));
        _b1526[4] = (uint8_t)((pay[74]));
        _b1526[5] = (uint8_t)((pay[75]));
        hex_of(_b1526, 6, _t2290); }
        strcpy(_t2291, _T10P100M[m]);
        if (!((strcmp(_t2290, _t2291) == 0))) {
            return failf("T10P100Q mtab");
        }
        { uint8_t _b1527[6];
        _b1527[0] = (uint8_t)((pay[6]));
        _b1527[1] = (uint8_t)((pay[7]));
        _b1527[2] = (uint8_t)((pay[8]));
        _b1527[3] = (uint8_t)((pay[9]));
        _b1527[4] = (uint8_t)((pay[10]));
        _b1527[5] = (uint8_t)((pay[11]));
        hex_of(_b1527, 6, _t2292); }
        strcpy(_t2293, _T10P100QR[q]);
        if (!((strcmp(_t2292, _t2293) == 0))) {
            return failf("T10P100Q rtab");
        }
        { uint8_t _b1528[4];
        _b1528[0] = (uint8_t)((pay[76]));
        _b1528[1] = (uint8_t)((pay[77]));
        _b1528[2] = (uint8_t)((pay[78]));
        _b1528[3] = (uint8_t)((pay[79]));
        hex_of(_b1528, 4, _t2294); }
        strcpy(_t2295, _T10P100QT[q]);
        if (!((strcmp(_t2294, _t2295) == 0))) {
            return failf("T10P100Q ttab");
        }
        for (long _i1529 = 0; _i1529 < _T10P100QC_N; _i1529++) {
            b = _T10P100QC[_i1529][0]; v = _T10P100QC[_i1529][1];
            if (((pay[b])) != (v)) {
                return failf("T10P100Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P100Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176082: T10R98: 16x16 84B-pay sig02000000, m-tab b22,23,76-79 + q-tab b8,9,10,72-75 (P100M-tail4) */
    if ((n) <= (51884)) {
        off = (((n) - (51629)));
        if ((paylen) != (84)) {
            return failf("T10R98 paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((147) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10R98 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1530[6];
        _b1530[0] = (uint8_t)((pay[22]));
        _b1530[1] = (uint8_t)((pay[23]));
        _b1530[2] = (uint8_t)((pay[76]));
        _b1530[3] = (uint8_t)((pay[77]));
        _b1530[4] = (uint8_t)((pay[78]));
        _b1530[5] = (uint8_t)((pay[79]));
        hex_of(_b1530, 6, _t2296); }
        strcpy(_t2297, _T10R98M[m]);
        if (!((strcmp(_t2296, _t2297) == 0))) {
            return failf("T10R98 mtab");
        }
        { uint8_t _b1531[7];
        _b1531[0] = (uint8_t)((pay[8]));
        _b1531[1] = (uint8_t)((pay[9]));
        _b1531[2] = (uint8_t)((pay[10]));
        _b1531[3] = (uint8_t)((pay[72]));
        _b1531[4] = (uint8_t)((pay[73]));
        _b1531[5] = (uint8_t)((pay[74]));
        _b1531[6] = (uint8_t)((pay[75]));
        hex_of(_b1531, 7, _t2298); }
        strcpy(_t2299, _T10R98Q[q]);
        if (!((strcmp(_t2298, _t2299) == 0))) {
            return failf("T10R98 qtab");
        }
        for (long _i1532 = 0; _i1532 < _T10R98C_N; _i1532++) {
            b = _T10R98C[_i1532][0]; v = _T10R98C[_i1532][1];
            if (((pay[b])) != (v)) {
                return failf("T10R98 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R98 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176101: T10P1010 singleton 80B */
    if ((n) == (51885)) {
        hex_of(pay, paylen, _t2300);
        strcpy(_t2301, _T10P101S0);
        if ((paylen) != (80) || !((strcmp(_t2300, _t2301) == 0))) {
            return failf("T10P1010 const");
        }
        printf("CLOSED T10P1010 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176106: T10P1011 singleton 80B */
    if ((n) == (51886)) {
        hex_of(pay, paylen, _t2302);
        strcpy(_t2303, _T10P101S1);
        if ((paylen) != (80) || !((strcmp(_t2302, _t2303) == 0))) {
            return failf("T10P1011 const");
        }
        printf("CLOSED T10P1011 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176111: T10P101A: 16x80B, m-tab b14,15,22,23,72-75 (raw lencode) */
    if ((n) <= (51902)) {
        off = (((n) - (51887)));
        if ((paylen) != (80)) {
            return failf("T10P101A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P101A lencode");
        }
        { uint8_t _b1533[8];
        _b1533[0] = (uint8_t)((pay[14]));
        _b1533[1] = (uint8_t)((pay[15]));
        _b1533[2] = (uint8_t)((pay[22]));
        _b1533[3] = (uint8_t)((pay[23]));
        _b1533[4] = (uint8_t)((pay[72]));
        _b1533[5] = (uint8_t)((pay[73]));
        _b1533[6] = (uint8_t)((pay[74]));
        _b1533[7] = (uint8_t)((pay[75]));
        hex_of(_b1533, 8, _t2304); }
        strcpy(_t2305, _T10P101AM[off]);
        if (!((strcmp(_t2304, _t2305) == 0))) {
            return failf("T10P101A mtab");
        }
        for (long _i1534 = 0; _i1534 < _T10P101AC_N; _i1534++) {
            b = _T10P101AC[_i1534][0]; v = _T10P101AC[_i1534][1];
            if (((pay[b])) != (v)) {
                return failf("T10P101A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P101A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176126: T10P101B: 10x80B PB1-sig-repeat PBB, 18B m-tab (raw lencode) */
    if ((n) <= (51912)) {
        off = (((n) - (51903)));
        if ((paylen) != (80)) {
            return failf("T10P101B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P101B lencode");
        }
        { uint8_t _b1535[18];
        _b1535[0] = (uint8_t)((pay[3]));
        _b1535[1] = (uint8_t)((pay[14]));
        _b1535[2] = (uint8_t)((pay[15]));
        _b1535[3] = (uint8_t)((pay[21]));
        _b1535[4] = (uint8_t)((pay[22]));
        _b1535[5] = (uint8_t)((pay[23]));
        _b1535[6] = (uint8_t)((pay[24]));
        _b1535[7] = (uint8_t)((pay[25]));
        _b1535[8] = (uint8_t)((pay[26]));
        _b1535[9] = (uint8_t)((pay[27]));
        _b1535[10] = (uint8_t)((pay[28]));
        _b1535[11] = (uint8_t)((pay[29]));
        _b1535[12] = (uint8_t)((pay[30]));
        _b1535[13] = (uint8_t)((pay[31]));
        _b1535[14] = (uint8_t)((pay[76]));
        _b1535[15] = (uint8_t)((pay[77]));
        _b1535[16] = (uint8_t)((pay[78]));
        _b1535[17] = (uint8_t)((pay[79]));
        hex_of(_b1535, 18, _t2306); }
        strcpy(_t2307, _T10P101BM[off]);
        if (!((strcmp(_t2306, _t2307) == 0))) {
            return failf("T10P101B mtab");
        }
        for (long _i1536 = 0; _i1536 < _T10P101BC_N; _i1536++) {
            b = _T10P101BC[_i1536][0]; v = _T10P101BC[_i1536][1];
            if (((pay[b])) != (v)) {
                return failf("T10P101B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P101B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176143: T10P101Q: 4x16 80B-pay row0==row2, m-tab b28,29,72-75 + row bytes b14,15,21,23-26 + tails (raw lencode) */
    if ((n) <= (51976)) {
        off = (((n) - (51913)));
        if ((paylen) != (80)) {
            return failf("T10P101Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P101Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1537[6];
        _b1537[0] = (uint8_t)((pay[28]));
        _b1537[1] = (uint8_t)((pay[29]));
        _b1537[2] = (uint8_t)((pay[72]));
        _b1537[3] = (uint8_t)((pay[73]));
        _b1537[4] = (uint8_t)((pay[74]));
        _b1537[5] = (uint8_t)((pay[75]));
        hex_of(_b1537, 6, _t2308); }
        strcpy(_t2309, _T10P101M[m]);
        if (!((strcmp(_t2308, _t2309) == 0))) {
            return failf("T10P101Q mtab");
        }
        { uint8_t _b1538[7];
        _b1538[0] = (uint8_t)((pay[14]));
        _b1538[1] = (uint8_t)((pay[15]));
        _b1538[2] = (uint8_t)((pay[21]));
        _b1538[3] = (uint8_t)((pay[23]));
        _b1538[4] = (uint8_t)((pay[24]));
        _b1538[5] = (uint8_t)((pay[25]));
        _b1538[6] = (uint8_t)((pay[26]));
        hex_of(_b1538, 7, _t2310); }
        strcpy(_t2311, _T10P101QR[q]);
        if (!((strcmp(_t2310, _t2311) == 0))) {
            return failf("T10P101Q rtab");
        }
        { uint8_t _b1539[4];
        _b1539[0] = (uint8_t)((pay[76]));
        _b1539[1] = (uint8_t)((pay[77]));
        _b1539[2] = (uint8_t)((pay[78]));
        _b1539[3] = (uint8_t)((pay[79]));
        hex_of(_b1539, 4, _t2312); }
        strcpy(_t2313, _T10P101QT[q]);
        if (!((strcmp(_t2312, _t2313) == 0))) {
            return failf("T10P101Q ttab");
        }
        for (long _i1540 = 0; _i1540 < _T10P101QC_N; _i1540++) {
            b = _T10P101QC[_i1540][0]; v = _T10P101QC[_i1540][1];
            if (((pay[b])) != (v)) {
                return failf("T10P101Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P101Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176166: T10R99: 16x16 84B-pay sig04000000, m-tab b38,39,76-79 + q=P101M verbatim b32,33,72-75 */
    if ((n) <= (52232)) {
        off = (((n) - (51977)));
        if ((paylen) != (84)) {
            return failf("T10R99 paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((150) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10R99 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1541[6];
        _b1541[0] = (uint8_t)((pay[38]));
        _b1541[1] = (uint8_t)((pay[39]));
        _b1541[2] = (uint8_t)((pay[76]));
        _b1541[3] = (uint8_t)((pay[77]));
        _b1541[4] = (uint8_t)((pay[78]));
        _b1541[5] = (uint8_t)((pay[79]));
        hex_of(_b1541, 6, _t2314); }
        strcpy(_t2315, _T10R99M[m]);
        if (!((strcmp(_t2314, _t2315) == 0))) {
            return failf("T10R99 mtab");
        }
        { uint8_t _b1542[6];
        _b1542[0] = (uint8_t)((pay[32]));
        _b1542[1] = (uint8_t)((pay[33]));
        _b1542[2] = (uint8_t)((pay[72]));
        _b1542[3] = (uint8_t)((pay[73]));
        _b1542[4] = (uint8_t)((pay[74]));
        _b1542[5] = (uint8_t)((pay[75]));
        hex_of(_b1542, 6, _t2316); }
        strcpy(_t2317, _T10P101M[q]);
        if (!((strcmp(_t2316, _t2317) == 0))) {
            return failf("T10R99 qtab");
        }
        for (long _i1543 = 0; _i1543 < _T10R99C_N; _i1543++) {
            b = _T10R99C[_i1543][0]; v = _T10R99C[_i1543][1];
            if (((pay[b])) != (v)) {
                return failf("T10R99 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R99 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176185: T10P1020 singleton 80B */
    if ((n) == (52233)) {
        hex_of(pay, paylen, _t2318);
        strcpy(_t2319, _T10P102S0);
        if ((paylen) != (80) || !((strcmp(_t2318, _t2319) == 0))) {
            return failf("T10P1020 const");
        }
        printf("CLOSED T10P1020 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176190: T10P1021 singleton 80B */
    if ((n) == (52234)) {
        hex_of(pay, paylen, _t2320);
        strcpy(_t2321, _T10P102S1);
        if ((paylen) != (80) || !((strcmp(_t2320, _t2321) == 0))) {
            return failf("T10P1021 const");
        }
        printf("CLOSED T10P1021 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176195: T10P102A: 16x80B, m-tab b40,41,42,72-75 (raw lencode) */
    if ((n) <= (52250)) {
        off = (((n) - (52235)));
        if ((paylen) != (80)) {
            return failf("T10P102A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P102A lencode");
        }
        { uint8_t _b1544[7];
        _b1544[0] = (uint8_t)((pay[40]));
        _b1544[1] = (uint8_t)((pay[41]));
        _b1544[2] = (uint8_t)((pay[42]));
        _b1544[3] = (uint8_t)((pay[72]));
        _b1544[4] = (uint8_t)((pay[73]));
        _b1544[5] = (uint8_t)((pay[74]));
        _b1544[6] = (uint8_t)((pay[75]));
        hex_of(_b1544, 7, _t2322); }
        strcpy(_t2323, _T10P102AM[off]);
        if (!((strcmp(_t2322, _t2323) == 0))) {
            return failf("T10P102A mtab");
        }
        for (long _i1545 = 0; _i1545 < _T10P102AC_N; _i1545++) {
            b = _T10P102AC[_i1545][0]; v = _T10P102AC[_i1545][1];
            if (((pay[b])) != (v)) {
                return failf("T10P102A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P102A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176210: T10P102B: 10x80B split-PBB, 17B m-tab (raw lencode) */
    if ((n) <= (52260)) {
        off = (((n) - (52251)));
        if ((paylen) != (80)) {
            return failf("T10P102B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P102B lencode");
        }
        { uint8_t _b1546[17];
        _b1546[0] = (uint8_t)((pay[3]));
        _b1546[1] = (uint8_t)((pay[27]));
        _b1546[2] = (uint8_t)((pay[37]));
        _b1546[3] = (uint8_t)((pay[38]));
        _b1546[4] = (uint8_t)((pay[39]));
        _b1546[5] = (uint8_t)((pay[40]));
        _b1546[6] = (uint8_t)((pay[41]));
        _b1546[7] = (uint8_t)((pay[42]));
        _b1546[8] = (uint8_t)((pay[43]));
        _b1546[9] = (uint8_t)((pay[44]));
        _b1546[10] = (uint8_t)((pay[45]));
        _b1546[11] = (uint8_t)((pay[46]));
        _b1546[12] = (uint8_t)((pay[47]));
        _b1546[13] = (uint8_t)((pay[76]));
        _b1546[14] = (uint8_t)((pay[77]));
        _b1546[15] = (uint8_t)((pay[78]));
        _b1546[16] = (uint8_t)((pay[79]));
        hex_of(_b1546, 17, _t2324); }
        strcpy(_t2325, _T10P102BM[off]);
        if (!((strcmp(_t2324, _t2325) == 0))) {
            return failf("T10P102B mtab");
        }
        for (long _i1547 = 0; _i1547 < _T10P102BC_N; _i1547++) {
            b = _T10P102BC[_i1547][0]; v = _T10P102BC[_i1547][1];
            if (((pay[b])) != (v)) {
                return failf("T10P102B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P102B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176227: T10P102Q: 4x16 80B-pay 3+1 split-sig, m-tab b40,41,46,47,72-75 + sig/row bytes/tails (raw lencode) */
    if ((n) <= (52324)) {
        off = (((n) - (52261)));
        if ((paylen) != (80)) {
            return failf("T10P102Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P102Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1548[8];
        _b1548[0] = (uint8_t)((pay[40]));
        _b1548[1] = (uint8_t)((pay[41]));
        _b1548[2] = (uint8_t)((pay[46]));
        _b1548[3] = (uint8_t)((pay[47]));
        _b1548[4] = (uint8_t)((pay[72]));
        _b1548[5] = (uint8_t)((pay[73]));
        _b1548[6] = (uint8_t)((pay[74]));
        _b1548[7] = (uint8_t)((pay[75]));
        hex_of(_b1548, 8, _t2326); }
        strcpy(_t2327, _T10P102M[m]);
        if (!((strcmp(_t2326, _t2327) == 0))) {
            return failf("T10P102Q mtab");
        }
        { uint8_t _b1549[4];
        _b1549[0] = (uint8_t)((pay[0]));
        _b1549[1] = (uint8_t)((pay[1]));
        _b1549[2] = (uint8_t)((pay[2]));
        _b1549[3] = (uint8_t)((pay[3]));
        hex_of(_b1549, 4, _t2328); }
        strcpy(_t2329, _T10P102QS[q]);
        if (!((strcmp(_t2328, _t2329) == 0))) {
            return failf("T10P102Q stab");
        }
        { uint8_t _b1550[7];
        _b1550[0] = (uint8_t)((pay[15]));
        _b1550[1] = (uint8_t)((pay[27]));
        _b1550[2] = (uint8_t)((pay[37]));
        _b1550[3] = (uint8_t)((pay[38]));
        _b1550[4] = (uint8_t)((pay[39]));
        _b1550[5] = (uint8_t)((pay[44]));
        _b1550[6] = (uint8_t)((pay[45]));
        hex_of(_b1550, 7, _t2330); }
        strcpy(_t2331, _T10P102QR[q]);
        if (!((strcmp(_t2330, _t2331) == 0))) {
            return failf("T10P102Q rtab");
        }
        { uint8_t _b1551[4];
        _b1551[0] = (uint8_t)((pay[76]));
        _b1551[1] = (uint8_t)((pay[77]));
        _b1551[2] = (uint8_t)((pay[78]));
        _b1551[3] = (uint8_t)((pay[79]));
        hex_of(_b1551, 4, _t2332); }
        strcpy(_t2333, _T10P102QT[q]);
        if (!((strcmp(_t2332, _t2333) == 0))) {
            return failf("T10P102Q ttab");
        }
        for (long _i1552 = 0; _i1552 < _T10P102QC_N; _i1552++) {
            b = _T10P102QC[_i1552][0]; v = _T10P102QC[_i1552][1];
            if (((pay[b])) != (v)) {
                return failf("T10P102Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P102Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176253: T10R100: 16x16 84B-pay, m-tab b6,7,12,76-79 + q=P102M verbatim b44,45,50,51,72-75 */
    if ((n) <= (52580)) {
        off = (((n) - (52325)));
        if ((paylen) != (84)) {
            return failf("T10R100 paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((152) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10R100 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1553[7];
        _b1553[0] = (uint8_t)((pay[6]));
        _b1553[1] = (uint8_t)((pay[7]));
        _b1553[2] = (uint8_t)((pay[12]));
        _b1553[3] = (uint8_t)((pay[76]));
        _b1553[4] = (uint8_t)((pay[77]));
        _b1553[5] = (uint8_t)((pay[78]));
        _b1553[6] = (uint8_t)((pay[79]));
        hex_of(_b1553, 7, _t2334); }
        strcpy(_t2335, _T10R100M[m]);
        if (!((strcmp(_t2334, _t2335) == 0))) {
            return failf("T10R100 mtab");
        }
        { uint8_t _b1554[8];
        _b1554[0] = (uint8_t)((pay[44]));
        _b1554[1] = (uint8_t)((pay[45]));
        _b1554[2] = (uint8_t)((pay[50]));
        _b1554[3] = (uint8_t)((pay[51]));
        _b1554[4] = (uint8_t)((pay[72]));
        _b1554[5] = (uint8_t)((pay[73]));
        _b1554[6] = (uint8_t)((pay[74]));
        _b1554[7] = (uint8_t)((pay[75]));
        hex_of(_b1554, 8, _t2336); }
        strcpy(_t2337, _T10P102M[q]);
        if (!((strcmp(_t2336, _t2337) == 0))) {
            return failf("T10R100 qtab");
        }
        for (long _i1555 = 0; _i1555 < _T10R100C_N; _i1555++) {
            b = _T10R100C[_i1555][0]; v = _T10R100C[_i1555][1];
            if (((pay[b])) != (v)) {
                return failf("T10R100 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R100 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176272: T10P1030 singleton 80B */
    if ((n) == (52581)) {
        hex_of(pay, paylen, _t2338);
        strcpy(_t2339, _T10P103S0);
        if ((paylen) != (80) || !((strcmp(_t2338, _t2339) == 0))) {
            return failf("T10P1030 const");
        }
        printf("CLOSED T10P1030 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176277: T10P1031 singleton 80B (PB0-sig-led) */
    if ((n) == (52582)) {
        hex_of(pay, paylen, _t2340);
        strcpy(_t2341, _T10P103S1);
        if ((paylen) != (80) || !((strcmp(_t2340, _t2341) == 0))) {
            return failf("T10P1031 const");
        }
        printf("CLOSED T10P1031 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176282: T10P103A: 16x80B, m-tab b13,14,15,72-75 (raw lencode) */
    if ((n) <= (52598)) {
        off = (((n) - (52583)));
        if ((paylen) != (80)) {
            return failf("T10P103A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P103A lencode");
        }
        { uint8_t _b1556[7];
        _b1556[0] = (uint8_t)((pay[13]));
        _b1556[1] = (uint8_t)((pay[14]));
        _b1556[2] = (uint8_t)((pay[15]));
        _b1556[3] = (uint8_t)((pay[72]));
        _b1556[4] = (uint8_t)((pay[73]));
        _b1556[5] = (uint8_t)((pay[74]));
        _b1556[6] = (uint8_t)((pay[75]));
        hex_of(_b1556, 7, _t2342); }
        strcpy(_t2343, _T10P103AM[off]);
        if (!((strcmp(_t2342, _t2343) == 0))) {
            return failf("T10P103A mtab");
        }
        for (long _i1557 = 0; _i1557 < _T10P103AC_N; _i1557++) {
            b = _T10P103AC[_i1557][0]; v = _T10P103AC[_i1557][1];
            if (((pay[b])) != (v)) {
                return failf("T10P103A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P103A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176297: T10P103B: 10x80B variegated-sig, 16B m-tab (raw lencode) */
    if ((n) <= (52608)) {
        off = (((n) - (52599)));
        if ((paylen) != (80)) {
            return failf("T10P103B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P103B lencode");
        }
        { uint8_t _b1558[16];
        _b1558[0] = (uint8_t)((pay[0]));
        _b1558[1] = (uint8_t)((pay[1]));
        _b1558[2] = (uint8_t)((pay[2]));
        _b1558[3] = (uint8_t)((pay[3]));
        _b1558[4] = (uint8_t)((pay[12]));
        _b1558[5] = (uint8_t)((pay[13]));
        _b1558[6] = (uint8_t)((pay[14]));
        _b1558[7] = (uint8_t)((pay[15]));
        _b1558[8] = (uint8_t)((pay[16]));
        _b1558[9] = (uint8_t)((pay[17]));
        _b1558[10] = (uint8_t)((pay[18]));
        _b1558[11] = (uint8_t)((pay[19]));
        _b1558[12] = (uint8_t)((pay[76]));
        _b1558[13] = (uint8_t)((pay[77]));
        _b1558[14] = (uint8_t)((pay[78]));
        _b1558[15] = (uint8_t)((pay[79]));
        hex_of(_b1558, 16, _t2344); }
        strcpy(_t2345, _T10P103BM[off]);
        if (!((strcmp(_t2344, _t2345) == 0))) {
            return failf("T10P103B mtab");
        }
        for (long _i1559 = 0; _i1559 < _T10P103BC_N; _i1559++) {
            b = _T10P103BC[_i1559][0]; v = _T10P103BC[_i1559][1];
            if (((pay[b])) != (v)) {
                return failf("T10P103B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P103B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176314: T10P103Q: 4x16 80B-pay own-sig-row, m-tab b16,17,72-75 + sig/row bytes b12-14/tails (raw lencode) */
    if ((n) <= (52672)) {
        off = (((n) - (52609)));
        if ((paylen) != (80)) {
            return failf("T10P103Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P103Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1560[6];
        _b1560[0] = (uint8_t)((pay[16]));
        _b1560[1] = (uint8_t)((pay[17]));
        _b1560[2] = (uint8_t)((pay[72]));
        _b1560[3] = (uint8_t)((pay[73]));
        _b1560[4] = (uint8_t)((pay[74]));
        _b1560[5] = (uint8_t)((pay[75]));
        hex_of(_b1560, 6, _t2346); }
        strcpy(_t2347, _T10P103M[m]);
        if (!((strcmp(_t2346, _t2347) == 0))) {
            return failf("T10P103Q mtab");
        }
        { uint8_t _b1561[4];
        _b1561[0] = (uint8_t)((pay[0]));
        _b1561[1] = (uint8_t)((pay[1]));
        _b1561[2] = (uint8_t)((pay[2]));
        _b1561[3] = (uint8_t)((pay[3]));
        hex_of(_b1561, 4, _t2348); }
        strcpy(_t2349, _T10P103QS[q]);
        if (!((strcmp(_t2348, _t2349) == 0))) {
            return failf("T10P103Q stab");
        }
        { uint8_t _b1562[3];
        _b1562[0] = (uint8_t)((pay[12]));
        _b1562[1] = (uint8_t)((pay[13]));
        _b1562[2] = (uint8_t)((pay[14]));
        hex_of(_b1562, 3, _t2350); }
        strcpy(_t2351, _T10P103QR[q]);
        if (!((strcmp(_t2350, _t2351) == 0))) {
            return failf("T10P103Q rtab");
        }
        { uint8_t _b1563[4];
        _b1563[0] = (uint8_t)((pay[76]));
        _b1563[1] = (uint8_t)((pay[77]));
        _b1563[2] = (uint8_t)((pay[78]));
        _b1563[3] = (uint8_t)((pay[79]));
        hex_of(_b1563, 4, _t2352); }
        strcpy(_t2353, _T10P103QT[q]);
        if (!((strcmp(_t2352, _t2353) == 0))) {
            return failf("T10P103Q ttab");
        }
        for (long _i1564 = 0; _i1564 < _T10P103QC_N; _i1564++) {
            b = _T10P103QC[_i1564][0]; v = _T10P103QC[_i1564][1];
            if (((pay[b])) != (v)) {
                return failf("T10P103Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P103Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176340: T10R101: 16x16 84B-pay, 9B m-tab b11,19,25,26,27,72-75 + q=P103M verbatim b20,21,76-79 */
    if ((n) <= (52928)) {
        off = (((n) - (52673)));
        if ((paylen) != (84)) {
            return failf("T10R101 paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((155) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10R101 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1565[9];
        _b1565[0] = (uint8_t)((pay[11]));
        _b1565[1] = (uint8_t)((pay[19]));
        _b1565[2] = (uint8_t)((pay[25]));
        _b1565[3] = (uint8_t)((pay[26]));
        _b1565[4] = (uint8_t)((pay[27]));
        _b1565[5] = (uint8_t)((pay[72]));
        _b1565[6] = (uint8_t)((pay[73]));
        _b1565[7] = (uint8_t)((pay[74]));
        _b1565[8] = (uint8_t)((pay[75]));
        hex_of(_b1565, 9, _t2354); }
        strcpy(_t2355, _T10R101M[m]);
        if (!((strcmp(_t2354, _t2355) == 0))) {
            return failf("T10R101 mtab");
        }
        { uint8_t _b1566[6];
        _b1566[0] = (uint8_t)((pay[20]));
        _b1566[1] = (uint8_t)((pay[21]));
        _b1566[2] = (uint8_t)((pay[76]));
        _b1566[3] = (uint8_t)((pay[77]));
        _b1566[4] = (uint8_t)((pay[78]));
        _b1566[5] = (uint8_t)((pay[79]));
        hex_of(_b1566, 6, _t2356); }
        strcpy(_t2357, _T10P103M[q]);
        if (!((strcmp(_t2356, _t2357) == 0))) {
            return failf("T10R101 qtab");
        }
        for (long _i1567 = 0; _i1567 < _T10R101C_N; _i1567++) {
            b = _T10R101C[_i1567][0]; v = _T10R101C[_i1567][1];
            if (((pay[b])) != (v)) {
                return failf("T10R101 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R101 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176359: T10P1040 singleton 80B (PB0-sig-led) */
    if ((n) == (52929)) {
        hex_of(pay, paylen, _t2358);
        strcpy(_t2359, _T10P104S0);
        if ((paylen) != (80) || !((strcmp(_t2358, _t2359) == 0))) {
            return failf("T10P1040 const");
        }
        printf("CLOSED T10P1040 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176364: T10P1041 singleton 80B (PB0-sig-led) */
    if ((n) == (52930)) {
        hex_of(pay, paylen, _t2360);
        strcpy(_t2361, _T10P104S1);
        if ((paylen) != (80) || !((strcmp(_t2360, _t2361) == 0))) {
            return failf("T10P1041 const");
        }
        printf("CLOSED T10P1041 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176369: T10P104A: 16x84B 1st-100B-PBA, m-tab b32,76-79 (raw lencode) */
    if ((n) <= (52946)) {
        off = (((n) - (52931)));
        if ((paylen) != (84)) {
            return failf("T10P104A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P104A lencode");
        }
        { uint8_t _b1568[5];
        _b1568[0] = (uint8_t)((pay[32]));
        _b1568[1] = (uint8_t)((pay[76]));
        _b1568[2] = (uint8_t)((pay[77]));
        _b1568[3] = (uint8_t)((pay[78]));
        _b1568[4] = (uint8_t)((pay[79]));
        hex_of(_b1568, 5, _t2362); }
        strcpy(_t2363, _T10P104AM[off]);
        if (!((strcmp(_t2362, _t2363) == 0))) {
            return failf("T10P104A mtab");
        }
        for (long _i1569 = 0; _i1569 < _T10P104AC_N; _i1569++) {
            b = _T10P104AC[_i1569][0]; v = _T10P104AC[_i1569][1];
            if (((pay[b])) != (v)) {
                return failf("T10P104A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P104A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176384: T10P104B: 10x80B split-sig, 18B m-tab b3,15,24-35,76-79 (raw lencode) */
    if ((n) <= (52956)) {
        off = (((n) - (52947)));
        if ((paylen) != (80)) {
            return failf("T10P104B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P104B lencode");
        }
        { uint8_t _b1570[18];
        _b1570[0] = (uint8_t)((pay[3]));
        _b1570[1] = (uint8_t)((pay[15]));
        _b1570[2] = (uint8_t)((pay[24]));
        _b1570[3] = (uint8_t)((pay[25]));
        _b1570[4] = (uint8_t)((pay[26]));
        _b1570[5] = (uint8_t)((pay[27]));
        _b1570[6] = (uint8_t)((pay[28]));
        _b1570[7] = (uint8_t)((pay[29]));
        _b1570[8] = (uint8_t)((pay[30]));
        _b1570[9] = (uint8_t)((pay[31]));
        _b1570[10] = (uint8_t)((pay[32]));
        _b1570[11] = (uint8_t)((pay[33]));
        _b1570[12] = (uint8_t)((pay[34]));
        _b1570[13] = (uint8_t)((pay[35]));
        _b1570[14] = (uint8_t)((pay[76]));
        _b1570[15] = (uint8_t)((pay[77]));
        _b1570[16] = (uint8_t)((pay[78]));
        _b1570[17] = (uint8_t)((pay[79]));
        hex_of(_b1570, 18, _t2364); }
        strcpy(_t2365, _T10P104BM[off]);
        if (!((strcmp(_t2364, _t2365) == 0))) {
            return failf("T10P104B mtab");
        }
        for (long _i1571 = 0; _i1571 < _T10P104BC_N; _i1571++) {
            b = _T10P104BC[_i1571][0]; v = _T10P104BC[_i1571][1];
            if (((pay[b])) != (v)) {
                return failf("T10P104B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P104B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176401: T10P104Q: 4x16 80B-pay single-sig, m-tab b34,35,72-75 + rb b28,30-33/tails (raw lencode) */
    if ((n) <= (53020)) {
        off = (((n) - (52957)));
        if ((paylen) != (80)) {
            return failf("T10P104Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P104Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1572[6];
        _b1572[0] = (uint8_t)((pay[34]));
        _b1572[1] = (uint8_t)((pay[35]));
        _b1572[2] = (uint8_t)((pay[72]));
        _b1572[3] = (uint8_t)((pay[73]));
        _b1572[4] = (uint8_t)((pay[74]));
        _b1572[5] = (uint8_t)((pay[75]));
        hex_of(_b1572, 6, _t2366); }
        strcpy(_t2367, _T10P104M[m]);
        if (!((strcmp(_t2366, _t2367) == 0))) {
            return failf("T10P104Q mtab");
        }
        { uint8_t _b1573[5];
        _b1573[0] = (uint8_t)((pay[28]));
        _b1573[1] = (uint8_t)((pay[30]));
        _b1573[2] = (uint8_t)((pay[31]));
        _b1573[3] = (uint8_t)((pay[32]));
        _b1573[4] = (uint8_t)((pay[33]));
        hex_of(_b1573, 5, _t2368); }
        strcpy(_t2369, _T10P104QR[q]);
        if (!((strcmp(_t2368, _t2369) == 0))) {
            return failf("T10P104Q rtab");
        }
        { uint8_t _b1574[4];
        _b1574[0] = (uint8_t)((pay[76]));
        _b1574[1] = (uint8_t)((pay[77]));
        _b1574[2] = (uint8_t)((pay[78]));
        _b1574[3] = (uint8_t)((pay[79]));
        hex_of(_b1574, 4, _t2370); }
        strcpy(_t2371, _T10P104QT[q]);
        if (!((strcmp(_t2370, _t2371) == 0))) {
            return failf("T10P104Q ttab");
        }
        for (long _i1575 = 0; _i1575 < _T10P104QC_N; _i1575++) {
            b = _T10P104QC[_i1575][0]; v = _T10P104QC[_i1575][1];
            if (((pay[b])) != (v)) {
                return failf("T10P104Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P104Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176424: T10R102: 16x16 84B-pay, 7B m-tab b44,45,46,72-75 + q=P104M verbatim b38,39,76-79 */
    if ((n) <= (53276)) {
        off = (((n) - (53021)));
        if ((paylen) != (84)) {
            return failf("T10R102 paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((158) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10R102 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1576[7];
        _b1576[0] = (uint8_t)((pay[44]));
        _b1576[1] = (uint8_t)((pay[45]));
        _b1576[2] = (uint8_t)((pay[46]));
        _b1576[3] = (uint8_t)((pay[72]));
        _b1576[4] = (uint8_t)((pay[73]));
        _b1576[5] = (uint8_t)((pay[74]));
        _b1576[6] = (uint8_t)((pay[75]));
        hex_of(_b1576, 7, _t2372); }
        strcpy(_t2373, _T10R102M[m]);
        if (!((strcmp(_t2372, _t2373) == 0))) {
            return failf("T10R102 mtab");
        }
        { uint8_t _b1577[6];
        _b1577[0] = (uint8_t)((pay[38]));
        _b1577[1] = (uint8_t)((pay[39]));
        _b1577[2] = (uint8_t)((pay[76]));
        _b1577[3] = (uint8_t)((pay[77]));
        _b1577[4] = (uint8_t)((pay[78]));
        _b1577[5] = (uint8_t)((pay[79]));
        hex_of(_b1577, 6, _t2374); }
        strcpy(_t2375, _T10P104M[q]);
        if (!((strcmp(_t2374, _t2375) == 0))) {
            return failf("T10R102 qtab");
        }
        for (long _i1578 = 0; _i1578 < _T10R102C_N; _i1578++) {
            b = _T10R102C[_i1578][0]; v = _T10R102C[_i1578][1];
            if (((pay[b])) != (v)) {
                return failf("T10R102 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R102 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176443: T10P1050 singleton 80B (PB0-sig-led) */
    if ((n) == (53277)) {
        hex_of(pay, paylen, _t2376);
        strcpy(_t2377, _T10P105S0);
        if ((paylen) != (80) || !((strcmp(_t2376, _t2377) == 0))) {
            return failf("T10P1050 const");
        }
        printf("CLOSED T10P1050 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176448: T10P1051 singleton 80B (PB0-sig-led) */
    if ((n) == (53278)) {
        hex_of(pay, paylen, _t2378);
        strcpy(_t2379, _T10P105S1);
        if ((paylen) != (80) || !((strcmp(_t2378, _t2379) == 0))) {
            return failf("T10P1051 const");
        }
        printf("CLOSED T10P1051 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176453: T10P105A: 16x84B 100B-PBA, m-tab b48-51,76-79 (raw lencode) */
    if ((n) <= (53294)) {
        off = (((n) - (53279)));
        if ((paylen) != (84)) {
            return failf("T10P105A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P105A lencode");
        }
        { uint8_t _b1579[8];
        _b1579[0] = (uint8_t)((pay[48]));
        _b1579[1] = (uint8_t)((pay[49]));
        _b1579[2] = (uint8_t)((pay[50]));
        _b1579[3] = (uint8_t)((pay[51]));
        _b1579[4] = (uint8_t)((pay[76]));
        _b1579[5] = (uint8_t)((pay[77]));
        _b1579[6] = (uint8_t)((pay[78]));
        _b1579[7] = (uint8_t)((pay[79]));
        hex_of(_b1579, 8, _t2380); }
        strcpy(_t2381, _T10P105AM[off]);
        if (!((strcmp(_t2380, _t2381) == 0))) {
            return failf("T10P105A mtab");
        }
        for (long _i1580 = 0; _i1580 < _T10P105AC_N; _i1580++) {
            b = _T10P105AC[_i1580][0]; v = _T10P105AC[_i1580][1];
            if (((pay[b])) != (v)) {
                return failf("T10P105A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P105A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176468: T10P105B: 10x80B single-sig, 11B m-tab b40-43,45-47,76-79 (raw lencode) */
    if ((n) <= (53304)) {
        off = (((n) - (53295)));
        if ((paylen) != (80)) {
            return failf("T10P105B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P105B lencode");
        }
        { uint8_t _b1581[11];
        _b1581[0] = (uint8_t)((pay[40]));
        _b1581[1] = (uint8_t)((pay[41]));
        _b1581[2] = (uint8_t)((pay[42]));
        _b1581[3] = (uint8_t)((pay[43]));
        _b1581[4] = (uint8_t)((pay[45]));
        _b1581[5] = (uint8_t)((pay[46]));
        _b1581[6] = (uint8_t)((pay[47]));
        _b1581[7] = (uint8_t)((pay[76]));
        _b1581[8] = (uint8_t)((pay[77]));
        _b1581[9] = (uint8_t)((pay[78]));
        _b1581[10] = (uint8_t)((pay[79]));
        hex_of(_b1581, 11, _t2382); }
        strcpy(_t2383, _T10P105BM[off]);
        if (!((strcmp(_t2382, _t2383) == 0))) {
            return failf("T10P105B mtab");
        }
        for (long _i1582 = 0; _i1582 < _T10P105BC_N; _i1582++) {
            b = _T10P105BC[_i1582][0]; v = _T10P105BC[_i1582][1];
            if (((pay[b])) != (v)) {
                return failf("T10P105B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P105B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176484: T10P105Q: 4x16 84B-pay 1st-100B-quad, m-tab b6,7,12,76-79 + rb b44-47,49-51/tails b80-83 (raw lencode) */
    if ((n) <= (53368)) {
        off = (((n) - (53305)));
        if ((paylen) != (84)) {
            return failf("T10P105Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P105Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1583[7];
        _b1583[0] = (uint8_t)((pay[6]));
        _b1583[1] = (uint8_t)((pay[7]));
        _b1583[2] = (uint8_t)((pay[12]));
        _b1583[3] = (uint8_t)((pay[76]));
        _b1583[4] = (uint8_t)((pay[77]));
        _b1583[5] = (uint8_t)((pay[78]));
        _b1583[6] = (uint8_t)((pay[79]));
        hex_of(_b1583, 7, _t2384); }
        strcpy(_t2385, _T10P105M[m]);
        if (!((strcmp(_t2384, _t2385) == 0))) {
            return failf("T10P105Q mtab");
        }
        { uint8_t _b1584[7];
        _b1584[0] = (uint8_t)((pay[44]));
        _b1584[1] = (uint8_t)((pay[45]));
        _b1584[2] = (uint8_t)((pay[46]));
        _b1584[3] = (uint8_t)((pay[47]));
        _b1584[4] = (uint8_t)((pay[49]));
        _b1584[5] = (uint8_t)((pay[50]));
        _b1584[6] = (uint8_t)((pay[51]));
        hex_of(_b1584, 7, _t2386); }
        strcpy(_t2387, _T10P105QR[q]);
        if (!((strcmp(_t2386, _t2387) == 0))) {
            return failf("T10P105Q rtab");
        }
        { uint8_t _b1585[4];
        _b1585[0] = (uint8_t)((pay[80]));
        _b1585[1] = (uint8_t)((pay[81]));
        _b1585[2] = (uint8_t)((pay[82]));
        _b1585[3] = (uint8_t)((pay[83]));
        hex_of(_b1585, 4, _t2388); }
        strcpy(_t2389, _T10P105QT[q]);
        if (!((strcmp(_t2388, _t2389) == 0))) {
            return failf("T10P105Q ttab");
        }
        for (long _i1586 = 0; _i1586 < _T10P105QC_N; _i1586++) {
            b = _T10P105QC[_i1586][0]; v = _T10P105QC[_i1586][1];
            if (((pay[b])) != (v)) {
                return failf("T10P105Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P105Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176507: T10R103: 16x16 84B-pay, 6B m-tab b13,14,76-79 + q=P105M[0:2]+[3:7] b6,7,72-75 */
    if ((n) <= (53624)) {
        off = (((n) - (53369)));
        if ((paylen) != (84)) {
            return failf("T10R103 paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((160) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10R103 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((pay[8])) != ((((q) <= (10)) ? (152) : (184)))) {
            return failf("T10R103 b8");
        }
        { uint8_t _b1587[6];
        _b1587[0] = (uint8_t)((pay[13]));
        _b1587[1] = (uint8_t)((pay[14]));
        _b1587[2] = (uint8_t)((pay[76]));
        _b1587[3] = (uint8_t)((pay[77]));
        _b1587[4] = (uint8_t)((pay[78]));
        _b1587[5] = (uint8_t)((pay[79]));
        hex_of(_b1587, 6, _t2390); }
        strcpy(_t2391, _T10R103M[m]);
        if (!((strcmp(_t2390, _t2391) == 0))) {
            return failf("T10R103 mtab");
        }
        strcpy(_t2392, _T10P105M[q]);
        strcpy(qexp, _t2392);
        if (!((((pay[6])) == ((hexval((qexp) + (2*(0)), 2)))) && (((pay[7])) == ((hexval((qexp) + (2*(1)), 2)))) && (((pay[72])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[73])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[74])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[75])) == ((hexval((qexp) + (2*(6)), 2)))))) {
            return failf("T10R103 qtab");
        }
        for (long _i1588 = 0; _i1588 < _T10R103C_N; _i1588++) {
            b = _T10R103C[_i1588][0]; v = _T10R103C[_i1588][1];
            if (((pay[b])) != (v)) {
                return failf("T10R103 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R103 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176529: T10P1060 singleton 80B (PB0-sig-led) */
    if ((n) == (53625)) {
        hex_of(pay, paylen, _t2393);
        strcpy(_t2394, _T10P106S0);
        if ((paylen) != (80) || !((strcmp(_t2393, _t2394) == 0))) {
            return failf("T10P1060 const");
        }
        printf("CLOSED T10P1060 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176534: T10P1061 singleton 80B (PB0-sig-led) */
    if ((n) == (53626)) {
        hex_of(pay, paylen, _t2395);
        strcpy(_t2396, _T10P106S1);
        if ((paylen) != (80) || !((strcmp(_t2395, _t2396) == 0))) {
            return failf("T10P1061 const");
        }
        printf("CLOSED T10P1061 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176539: T10P106A: 16x84B 100B-PBA, m-tab b20,21,76-79 (raw lencode) */
    if ((n) <= (53642)) {
        off = (((n) - (53627)));
        if ((paylen) != (84)) {
            return failf("T10P106A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P106A lencode");
        }
        { uint8_t _b1589[6];
        _b1589[0] = (uint8_t)((pay[20]));
        _b1589[1] = (uint8_t)((pay[21]));
        _b1589[2] = (uint8_t)((pay[76]));
        _b1589[3] = (uint8_t)((pay[77]));
        _b1589[4] = (uint8_t)((pay[78]));
        _b1589[5] = (uint8_t)((pay[79]));
        hex_of(_b1589, 6, _t2397); }
        strcpy(_t2398, _T10P106AM[off]);
        if (!((strcmp(_t2397, _t2398) == 0))) {
            return failf("T10P106A mtab");
        }
        for (long _i1590 = 0; _i1590 < _T10P106AC_N; _i1590++) {
            b = _T10P106AC[_i1590][0]; v = _T10P106AC[_i1590][1];
            if (((pay[b])) != (v)) {
                return failf("T10P106A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P106A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176554: T10P106BS singleton 80B (split-sig e878ce91) */
    if ((n) == (53643)) {
        hex_of(pay, paylen, _t2399);
        strcpy(_t2400, _T10P106BS);
        if ((paylen) != (80) || !((strcmp(_t2399, _t2400) == 0))) {
            return failf("T10P106BS const");
        }
        printf("CLOSED T10P106BS N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T176559: T10P106B: 9x80B sig e878ce49, 10B m-tab b16-21,76-79 (raw lencode) */
    if ((n) <= (53652)) {
        off = (((n) - (53644)));
        if ((paylen) != (80)) {
            return failf("T10P106B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P106B lencode");
        }
        { uint8_t _b1591[10];
        _b1591[0] = (uint8_t)((pay[16]));
        _b1591[1] = (uint8_t)((pay[17]));
        _b1591[2] = (uint8_t)((pay[18]));
        _b1591[3] = (uint8_t)((pay[19]));
        _b1591[4] = (uint8_t)((pay[20]));
        _b1591[5] = (uint8_t)((pay[21]));
        _b1591[6] = (uint8_t)((pay[76]));
        _b1591[7] = (uint8_t)((pay[77]));
        _b1591[8] = (uint8_t)((pay[78]));
        _b1591[9] = (uint8_t)((pay[79]));
        hex_of(_b1591, 10, _t2401); }
        strcpy(_t2402, _T10P106BM[off]);
        if (!((strcmp(_t2401, _t2402) == 0))) {
            return failf("T10P106B mtab");
        }
        for (long _i1592 = 0; _i1592 < _T10P106BC_N; _i1592++) {
            b = _T10P106BC[_i1592][0]; v = _T10P106BC[_i1592][1];
            if (((pay[b])) != (v)) {
                return failf("T10P106B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P106B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176575: T10P106Q: 4x16 84B-pay single-sig quad, m-tab b18,19,26,27,76-79 + rb b20,22-25/tails b80-83 (raw lencode) */
    if ((n) <= (53716)) {
        off = (((n) - (53653)));
        if ((paylen) != (84)) {
            return failf("T10P106Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P106Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1593[8];
        _b1593[0] = (uint8_t)((pay[18]));
        _b1593[1] = (uint8_t)((pay[19]));
        _b1593[2] = (uint8_t)((pay[26]));
        _b1593[3] = (uint8_t)((pay[27]));
        _b1593[4] = (uint8_t)((pay[76]));
        _b1593[5] = (uint8_t)((pay[77]));
        _b1593[6] = (uint8_t)((pay[78]));
        _b1593[7] = (uint8_t)((pay[79]));
        hex_of(_b1593, 8, _t2403); }
        strcpy(_t2404, _T10P106M[m]);
        if (!((strcmp(_t2403, _t2404) == 0))) {
            return failf("T10P106Q mtab");
        }
        { uint8_t _b1594[5];
        _b1594[0] = (uint8_t)((pay[20]));
        _b1594[1] = (uint8_t)((pay[22]));
        _b1594[2] = (uint8_t)((pay[23]));
        _b1594[3] = (uint8_t)((pay[24]));
        _b1594[4] = (uint8_t)((pay[25]));
        hex_of(_b1594, 5, _t2405); }
        strcpy(_t2406, _T10P106QR[q]);
        if (!((strcmp(_t2405, _t2406) == 0))) {
            return failf("T10P106Q rtab");
        }
        { uint8_t _b1595[4];
        _b1595[0] = (uint8_t)((pay[80]));
        _b1595[1] = (uint8_t)((pay[81]));
        _b1595[2] = (uint8_t)((pay[82]));
        _b1595[3] = (uint8_t)((pay[83]));
        hex_of(_b1595, 4, _t2407); }
        strcpy(_t2408, _T10P106QT[q]);
        if (!((strcmp(_t2407, _t2408) == 0))) {
            return failf("T10P106Q ttab");
        }
        for (long _i1596 = 0; _i1596 < _T10P106QC_N; _i1596++) {
            b = _T10P106QC[_i1596][0]; v = _T10P106QC[_i1596][1];
            if (((pay[b])) != (v)) {
                return failf("T10P106Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P106Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176598: T10R104: 16x16 84B-pay, 7B m-tab b32,33,34,76-79 + q=P106M verbatim b18,19,26,27,72-75 */
    if ((n) <= (53972)) {
        off = (((n) - (53717)));
        if ((paylen) != (84)) {
            return failf("T10R104 paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((163) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10R104 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1597[7];
        _b1597[0] = (uint8_t)((pay[32]));
        _b1597[1] = (uint8_t)((pay[33]));
        _b1597[2] = (uint8_t)((pay[34]));
        _b1597[3] = (uint8_t)((pay[76]));
        _b1597[4] = (uint8_t)((pay[77]));
        _b1597[5] = (uint8_t)((pay[78]));
        _b1597[6] = (uint8_t)((pay[79]));
        hex_of(_b1597, 7, _t2409); }
        strcpy(_t2410, _T10R104M[m]);
        if (!((strcmp(_t2409, _t2410) == 0))) {
            return failf("T10R104 mtab");
        }
        { uint8_t _b1598[8];
        _b1598[0] = (uint8_t)((pay[18]));
        _b1598[1] = (uint8_t)((pay[19]));
        _b1598[2] = (uint8_t)((pay[26]));
        _b1598[3] = (uint8_t)((pay[27]));
        _b1598[4] = (uint8_t)((pay[72]));
        _b1598[5] = (uint8_t)((pay[73]));
        _b1598[6] = (uint8_t)((pay[74]));
        _b1598[7] = (uint8_t)((pay[75]));
        hex_of(_b1598, 8, _t2411); }
        strcpy(_t2412, _T10P106M[q]);
        if (!((strcmp(_t2411, _t2412) == 0))) {
            return failf("T10R104 qtab");
        }
        for (long _i1599 = 0; _i1599 < _T10R104C_N; _i1599++) {
            b = _T10R104C[_i1599][0]; v = _T10R104C[_i1599][1];
            if (((pay[b])) != (v)) {
                return failf("T10R104 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R104 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176617: T10P1070 singleton 80B (PB0-sig-led) */
    if ((n) == (53973)) {
        hex_of(pay, paylen, _t2413);
        strcpy(_t2414, _T10P107S0);
        if ((paylen) != (80) || !((strcmp(_t2413, _t2414) == 0))) {
            return failf("T10P1070 const");
        }
        printf("CLOSED T10P1070 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176622: T10P1071 singleton 80B (PB1 migrant sig e878ce91) */
    if ((n) == (53974)) {
        hex_of(pay, paylen, _t2415);
        strcpy(_t2416, _T10P107S1);
        if ((paylen) != (80) || !((strcmp(_t2415, _t2416) == 0))) {
            return failf("T10P1071 const");
        }
        printf("CLOSED T10P1071 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176627: T10P107A: 16x84B 100B-PBA, m-tab b38,39,76-79 (raw lencode) */
    if ((n) <= (53990)) {
        off = (((n) - (53975)));
        if ((paylen) != (84)) {
            return failf("T10P107A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P107A lencode");
        }
        { uint8_t _b1600[6];
        _b1600[0] = (uint8_t)((pay[38]));
        _b1600[1] = (uint8_t)((pay[39]));
        _b1600[2] = (uint8_t)((pay[76]));
        _b1600[3] = (uint8_t)((pay[77]));
        _b1600[4] = (uint8_t)((pay[78]));
        _b1600[5] = (uint8_t)((pay[79]));
        hex_of(_b1600, 6, _t2417); }
        strcpy(_t2418, _T10P107AM[off]);
        if (!((strcmp(_t2417, _t2418) == 0))) {
            return failf("T10P107A mtab");
        }
        for (long _i1601 = 0; _i1601 < _T10P107AC_N; _i1601++) {
            b = _T10P107AC[_i1601][0]; v = _T10P107AC[_i1601][1];
            if (((pay[b])) != (v)) {
                return failf("T10P107A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P107A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176642: T10P107B: 10x80B single-sig, 13B m-tab b25-27,33-38,76-79 (raw lencode) */
    if ((n) <= (54000)) {
        off = (((n) - (53991)));
        if ((paylen) != (80)) {
            return failf("T10P107B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P107B lencode");
        }
        { uint8_t _b1602[13];
        _b1602[0] = (uint8_t)((pay[25]));
        _b1602[1] = (uint8_t)((pay[26]));
        _b1602[2] = (uint8_t)((pay[27]));
        _b1602[3] = (uint8_t)((pay[33]));
        _b1602[4] = (uint8_t)((pay[34]));
        _b1602[5] = (uint8_t)((pay[35]));
        _b1602[6] = (uint8_t)((pay[36]));
        _b1602[7] = (uint8_t)((pay[37]));
        _b1602[8] = (uint8_t)((pay[38]));
        _b1602[9] = (uint8_t)((pay[76]));
        _b1602[10] = (uint8_t)((pay[77]));
        _b1602[11] = (uint8_t)((pay[78]));
        _b1602[12] = (uint8_t)((pay[79]));
        hex_of(_b1602, 13, _t2419); }
        strcpy(_t2420, _T10P107BM[off]);
        if (!((strcmp(_t2419, _t2420) == 0))) {
            return failf("T10P107B mtab");
        }
        for (long _i1603 = 0; _i1603 < _T10P107BC_N; _i1603++) {
            b = _T10P107BC[_i1603][0]; v = _T10P107BC[_i1603][1];
            if (((pay[b])) != (v)) {
                return failf("T10P107B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P107B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176658: T10P107Q: 4x16 84B-pay single-sig quad, m-tab b44,45,46,76-79 + rb b29,30,31,38-41/tails b80-83 (raw lencode) */
    if ((n) <= (54064)) {
        off = (((n) - (54001)));
        if ((paylen) != (84)) {
            return failf("T10P107Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P107Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1604[7];
        _b1604[0] = (uint8_t)((pay[44]));
        _b1604[1] = (uint8_t)((pay[45]));
        _b1604[2] = (uint8_t)((pay[46]));
        _b1604[3] = (uint8_t)((pay[76]));
        _b1604[4] = (uint8_t)((pay[77]));
        _b1604[5] = (uint8_t)((pay[78]));
        _b1604[6] = (uint8_t)((pay[79]));
        hex_of(_b1604, 7, _t2421); }
        strcpy(_t2422, _T10P107M[m]);
        if (!((strcmp(_t2421, _t2422) == 0))) {
            return failf("T10P107Q mtab");
        }
        { uint8_t _b1605[7];
        _b1605[0] = (uint8_t)((pay[29]));
        _b1605[1] = (uint8_t)((pay[30]));
        _b1605[2] = (uint8_t)((pay[31]));
        _b1605[3] = (uint8_t)((pay[38]));
        _b1605[4] = (uint8_t)((pay[39]));
        _b1605[5] = (uint8_t)((pay[40]));
        _b1605[6] = (uint8_t)((pay[41]));
        hex_of(_b1605, 7, _t2423); }
        strcpy(_t2424, _T10P107QR[q]);
        if (!((strcmp(_t2423, _t2424) == 0))) {
            return failf("T10P107Q rtab");
        }
        { uint8_t _b1606[4];
        _b1606[0] = (uint8_t)((pay[80]));
        _b1606[1] = (uint8_t)((pay[81]));
        _b1606[2] = (uint8_t)((pay[82]));
        _b1606[3] = (uint8_t)((pay[83]));
        hex_of(_b1606, 4, _t2425); }
        strcpy(_t2426, _T10P107QT[q]);
        if (!((strcmp(_t2425, _t2426) == 0))) {
            return failf("T10P107Q ttab");
        }
        for (long _i1607 = 0; _i1607 < _T10P107QC_N; _i1607++) {
            b = _T10P107QC[_i1607][0]; v = _T10P107QC[_i1607][1];
            if (((pay[b])) != (v)) {
                return failf("T10P107Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P107Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176681: T10R105: 16x16 84B-pay, 8B m-tab b44,45,50,51,76-79 + q=P107M-arith b34,42,43,72-75 */
    if ((n) <= (54320)) {
        off = (((n) - (54065)));
        if ((paylen) != (84)) {
            return failf("T10R105 paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((166) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10R105 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1608[8];
        _b1608[0] = (uint8_t)((pay[44]));
        _b1608[1] = (uint8_t)((pay[45]));
        _b1608[2] = (uint8_t)((pay[50]));
        _b1608[3] = (uint8_t)((pay[51]));
        _b1608[4] = (uint8_t)((pay[76]));
        _b1608[5] = (uint8_t)((pay[77]));
        _b1608[6] = (uint8_t)((pay[78]));
        _b1608[7] = (uint8_t)((pay[79]));
        hex_of(_b1608, 8, _t2427); }
        strcpy(_t2428, _T10R105M[m]);
        if (!((strcmp(_t2427, _t2428) == 0))) {
            return failf("T10R105 mtab");
        }
        strcpy(_t2429, _T10P107M[q]);
        strcpy(qexp, _t2429);
        qv = ((((((((hexval((qexp) + (2*(0)), 2))) | ((((hexval((qexp) + (2*(1)), 2))) << (8))))) * (2))) & (65535)));
        if (!((((pay[42])) == (((qv) & (255)))) && (((pay[43])) == (((qv) >> (8)))))) {
            return failf("T10R105 qtab-h");
        }
        if (((pay[34])) != ((((hexval((qexp) + (2*(2)), 2))) >> (1)))) {
            return failf("T10R105 qtab-b34");
        }
        if (!((((pay[72])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[73])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[74])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[75])) == ((hexval((qexp) + (2*(6)), 2)))))) {
            return failf("T10R105 qtab-t");
        }
        for (long _i1609 = 0; _i1609 < _T10R105C_N; _i1609++) {
            b = _T10R105C[_i1609][0]; v = _T10R105C[_i1609][1];
            if (((pay[b])) != (v)) {
                return failf("T10R105 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R105 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176705: T10P1080 singleton 80B (PB0-sig-led) */
    if ((n) == (54321)) {
        hex_of(pay, paylen, _t2430);
        strcpy(_t2431, _T10P108S0);
        if ((paylen) != (80) || !((strcmp(_t2430, _t2431) == 0))) {
            return failf("T10P1080 const");
        }
        printf("CLOSED T10P1080 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176710: T10P1081 singleton 80B (PB1-sig-led) */
    if ((n) == (54322)) {
        hex_of(pay, paylen, _t2432);
        strcpy(_t2433, _T10P108S1);
        if ((paylen) != (80) || !((strcmp(_t2432, _t2433) == 0))) {
            return failf("T10P1081 const");
        }
        printf("CLOSED T10P1081 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176715: T10P108A: 16x84B 100B-PBA, m-tab b6,7,12,76-79 (raw lencode) */
    if ((n) <= (54338)) {
        off = (((n) - (54323)));
        if ((paylen) != (84)) {
            return failf("T10P108A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P108A lencode");
        }
        { uint8_t _b1610[7];
        _b1610[0] = (uint8_t)((pay[6]));
        _b1610[1] = (uint8_t)((pay[7]));
        _b1610[2] = (uint8_t)((pay[12]));
        _b1610[3] = (uint8_t)((pay[76]));
        _b1610[4] = (uint8_t)((pay[77]));
        _b1610[5] = (uint8_t)((pay[78]));
        _b1610[6] = (uint8_t)((pay[79]));
        hex_of(_b1610, 7, _t2434); }
        strcpy(_t2435, _T10P108AM[off]);
        if (!((strcmp(_t2434, _t2435) == 0))) {
            return failf("T10P108A mtab");
        }
        for (long _i1611 = 0; _i1611 < _T10P108AC_N; _i1611++) {
            b = _T10P108AC[_i1611][0]; v = _T10P108AC[_i1611][1];
            if (((pay[b])) != (v)) {
                return failf("T10P108A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P108A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176730: T10P108B: 10x80B single-sig, 10B m-tab b6-11,76-79 (raw lencode) */
    if ((n) <= (54348)) {
        off = (((n) - (54339)));
        if ((paylen) != (80)) {
            return failf("T10P108B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P108B lencode");
        }
        { uint8_t _b1612[10];
        _b1612[0] = (uint8_t)((pay[6]));
        _b1612[1] = (uint8_t)((pay[7]));
        _b1612[2] = (uint8_t)((pay[8]));
        _b1612[3] = (uint8_t)((pay[9]));
        _b1612[4] = (uint8_t)((pay[10]));
        _b1612[5] = (uint8_t)((pay[11]));
        _b1612[6] = (uint8_t)((pay[76]));
        _b1612[7] = (uint8_t)((pay[77]));
        _b1612[8] = (uint8_t)((pay[78]));
        _b1612[9] = (uint8_t)((pay[79]));
        hex_of(_b1612, 10, _t2436); }
        strcpy(_t2437, _T10P108BM[off]);
        if (!((strcmp(_t2436, _t2437) == 0))) {
            return failf("T10P108B mtab");
        }
        for (long _i1613 = 0; _i1613 < _T10P108BC_N; _i1613++) {
            b = _T10P108BC[_i1613][0]; v = _T10P108BC[_i1613][1];
            if (((pay[b])) != (v)) {
                return failf("T10P108B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P108B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176746: T10P108Q: 4x16 84B-pay single-sig quad, m-tab b9,10,11,76-79 + rb b6,7,12,13,14/tails b80-83 (raw lencode) */
    if ((n) <= (54412)) {
        off = (((n) - (54349)));
        if ((paylen) != (84)) {
            return failf("T10P108Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P108Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1614[7];
        _b1614[0] = (uint8_t)((pay[9]));
        _b1614[1] = (uint8_t)((pay[10]));
        _b1614[2] = (uint8_t)((pay[11]));
        _b1614[3] = (uint8_t)((pay[76]));
        _b1614[4] = (uint8_t)((pay[77]));
        _b1614[5] = (uint8_t)((pay[78]));
        _b1614[6] = (uint8_t)((pay[79]));
        hex_of(_b1614, 7, _t2438); }
        strcpy(_t2439, _T10P108M[m]);
        if (!((strcmp(_t2438, _t2439) == 0))) {
            return failf("T10P108Q mtab");
        }
        { uint8_t _b1615[5];
        _b1615[0] = (uint8_t)((pay[6]));
        _b1615[1] = (uint8_t)((pay[7]));
        _b1615[2] = (uint8_t)((pay[12]));
        _b1615[3] = (uint8_t)((pay[13]));
        _b1615[4] = (uint8_t)((pay[14]));
        hex_of(_b1615, 5, _t2440); }
        strcpy(_t2441, _T10P108QR[q]);
        if (!((strcmp(_t2440, _t2441) == 0))) {
            return failf("T10P108Q rtab");
        }
        { uint8_t _b1616[4];
        _b1616[0] = (uint8_t)((pay[80]));
        _b1616[1] = (uint8_t)((pay[81]));
        _b1616[2] = (uint8_t)((pay[82]));
        _b1616[3] = (uint8_t)((pay[83]));
        hex_of(_b1616, 4, _t2442); }
        strcpy(_t2443, _T10P108QT[q]);
        if (!((strcmp(_t2442, _t2443) == 0))) {
            return failf("T10P108Q ttab");
        }
        for (long _i1617 = 0; _i1617 < _T10P108QC_N; _i1617++) {
            b = _T10P108QC[_i1617][0]; v = _T10P108QC[_i1617][1];
            if (((pay[b])) != (v)) {
                return failf("T10P108Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P108Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176769: T10R106: 16x16 84B-pay, 7B m-tab b20,21,22,76-79 + q=P108M verbatim b13,14,15,72-75 */
    if ((n) <= (54668)) {
        off = (((n) - (54413)));
        if ((paylen) != (84)) {
            return failf("T10R106 paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((169) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10R106 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1618[7];
        _b1618[0] = (uint8_t)((pay[20]));
        _b1618[1] = (uint8_t)((pay[21]));
        _b1618[2] = (uint8_t)((pay[22]));
        _b1618[3] = (uint8_t)((pay[76]));
        _b1618[4] = (uint8_t)((pay[77]));
        _b1618[5] = (uint8_t)((pay[78]));
        _b1618[6] = (uint8_t)((pay[79]));
        hex_of(_b1618, 7, _t2444); }
        strcpy(_t2445, _T10R106M[m]);
        if (!((strcmp(_t2444, _t2445) == 0))) {
            return failf("T10R106 mtab");
        }
        { uint8_t _b1619[7];
        _b1619[0] = (uint8_t)((pay[13]));
        _b1619[1] = (uint8_t)((pay[14]));
        _b1619[2] = (uint8_t)((pay[15]));
        _b1619[3] = (uint8_t)((pay[72]));
        _b1619[4] = (uint8_t)((pay[73]));
        _b1619[5] = (uint8_t)((pay[74]));
        _b1619[6] = (uint8_t)((pay[75]));
        hex_of(_b1619, 7, _t2446); }
        strcpy(_t2447, _T10P108M[q]);
        if (!((strcmp(_t2446, _t2447) == 0))) {
            return failf("T10R106 qtab");
        }
        for (long _i1620 = 0; _i1620 < _T10R106C_N; _i1620++) {
            b = _T10R106C[_i1620][0]; v = _T10R106C[_i1620][1];
            if (((pay[b])) != (v)) {
                return failf("T10R106 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R106 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176788: T10P1090 singleton 80B (PB0-sig-led) */
    if ((n) == (54669)) {
        hex_of(pay, paylen, _t2448);
        strcpy(_t2449, _T10P109S0);
        if ((paylen) != (80) || !((strcmp(_t2448, _t2449) == 0))) {
            return failf("T10P1090 const");
        }
        printf("CLOSED T10P1090 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176793: T10P1091 singleton 84B (1st fat PB1) */
    if ((n) == (54670)) {
        hex_of(pay, paylen, _t2450);
        strcpy(_t2451, _T10P109S1);
        if ((paylen) != (84) || !((strcmp(_t2450, _t2451) == 0))) {
            return failf("T10P1091 const");
        }
        printf("CLOSED T10P1091 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176798: T10P109A: 16x84B 100B-PBA, m-tab b11,18,19,26,27,76-79 (raw lencode) */
    if ((n) <= (54686)) {
        off = (((n) - (54671)));
        if ((paylen) != (84)) {
            return failf("T10P109A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P109A lencode");
        }
        { uint8_t _b1621[9];
        _b1621[0] = (uint8_t)((pay[11]));
        _b1621[1] = (uint8_t)((pay[18]));
        _b1621[2] = (uint8_t)((pay[19]));
        _b1621[3] = (uint8_t)((pay[26]));
        _b1621[4] = (uint8_t)((pay[27]));
        _b1621[5] = (uint8_t)((pay[76]));
        _b1621[6] = (uint8_t)((pay[77]));
        _b1621[7] = (uint8_t)((pay[78]));
        _b1621[8] = (uint8_t)((pay[79]));
        hex_of(_b1621, 9, _t2452); }
        strcpy(_t2453, _T10P109AM[off]);
        if (!((strcmp(_t2452, _t2453) == 0))) {
            return failf("T10P109A mtab");
        }
        for (long _i1622 = 0; _i1622 < _T10P109AC_N; _i1622++) {
            b = _T10P109AC[_i1622][0]; v = _T10P109AC[_i1622][1];
            if (((pay[b])) != (v)) {
                return failf("T10P109A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P109A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176813: T10P109B: 10x80B single-sig, 12B m-tab b14,15,21-26,76-79 (raw lencode) */
    if ((n) <= (54696)) {
        off = (((n) - (54687)));
        if ((paylen) != (80)) {
            return failf("T10P109B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P109B lencode");
        }
        { uint8_t _b1623[12];
        _b1623[0] = (uint8_t)((pay[14]));
        _b1623[1] = (uint8_t)((pay[15]));
        _b1623[2] = (uint8_t)((pay[21]));
        _b1623[3] = (uint8_t)((pay[22]));
        _b1623[4] = (uint8_t)((pay[23]));
        _b1623[5] = (uint8_t)((pay[24]));
        _b1623[6] = (uint8_t)((pay[25]));
        _b1623[7] = (uint8_t)((pay[26]));
        _b1623[8] = (uint8_t)((pay[76]));
        _b1623[9] = (uint8_t)((pay[77]));
        _b1623[10] = (uint8_t)((pay[78]));
        _b1623[11] = (uint8_t)((pay[79]));
        hex_of(_b1623, 12, _t2454); }
        strcpy(_t2455, _T10P109BM[off]);
        if (!((strcmp(_t2454, _t2455) == 0))) {
            return failf("T10P109B mtab");
        }
        for (long _i1624 = 0; _i1624 < _T10P109BC_N; _i1624++) {
            b = _T10P109BC[_i1624][0]; v = _T10P109BC[_i1624][1];
            if (((pay[b])) != (v)) {
                return failf("T10P109B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P109B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176829: T10P109Q: 4x16 84B-pay single-sig quad, m-tab b32,33,76-79 + rb b18,19,25-29/tails b80-83 (raw lencode) */
    if ((n) <= (54760)) {
        off = (((n) - (54697)));
        if ((paylen) != (84)) {
            return failf("T10P109Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P109Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1625[6];
        _b1625[0] = (uint8_t)((pay[32]));
        _b1625[1] = (uint8_t)((pay[33]));
        _b1625[2] = (uint8_t)((pay[76]));
        _b1625[3] = (uint8_t)((pay[77]));
        _b1625[4] = (uint8_t)((pay[78]));
        _b1625[5] = (uint8_t)((pay[79]));
        hex_of(_b1625, 6, _t2456); }
        strcpy(_t2457, _T10P109M[m]);
        if (!((strcmp(_t2456, _t2457) == 0))) {
            return failf("T10P109Q mtab");
        }
        { uint8_t _b1626[7];
        _b1626[0] = (uint8_t)((pay[18]));
        _b1626[1] = (uint8_t)((pay[19]));
        _b1626[2] = (uint8_t)((pay[25]));
        _b1626[3] = (uint8_t)((pay[26]));
        _b1626[4] = (uint8_t)((pay[27]));
        _b1626[5] = (uint8_t)((pay[28]));
        _b1626[6] = (uint8_t)((pay[29]));
        hex_of(_b1626, 7, _t2458); }
        strcpy(_t2459, _T10P109QR[q]);
        if (!((strcmp(_t2458, _t2459) == 0))) {
            return failf("T10P109Q rtab");
        }
        { uint8_t _b1627[4];
        _b1627[0] = (uint8_t)((pay[80]));
        _b1627[1] = (uint8_t)((pay[81]));
        _b1627[2] = (uint8_t)((pay[82]));
        _b1627[3] = (uint8_t)((pay[83]));
        hex_of(_b1627, 4, _t2460); }
        strcpy(_t2461, _T10P109QT[q]);
        if (!((strcmp(_t2460, _t2461) == 0))) {
            return failf("T10P109Q ttab");
        }
        for (long _i1628 = 0; _i1628 < _T10P109QC_N; _i1628++) {
            b = _T10P109QC[_i1628][0]; v = _T10P109QC[_i1628][1];
            if (((pay[b])) != (v)) {
                return failf("T10P109Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P109Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176852: T10R107: 16x16 84B-pay, 8B m-tab b30,31,38,39,76-79 + q=P109M verbatim b32,33,72-75 */
    if ((n) <= (55016)) {
        off = (((n) - (54761)));
        if ((paylen) != (84)) {
            return failf("T10R107 paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((171) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10R107 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1629[8];
        _b1629[0] = (uint8_t)((pay[30]));
        _b1629[1] = (uint8_t)((pay[31]));
        _b1629[2] = (uint8_t)((pay[38]));
        _b1629[3] = (uint8_t)((pay[39]));
        _b1629[4] = (uint8_t)((pay[76]));
        _b1629[5] = (uint8_t)((pay[77]));
        _b1629[6] = (uint8_t)((pay[78]));
        _b1629[7] = (uint8_t)((pay[79]));
        hex_of(_b1629, 8, _t2462); }
        strcpy(_t2463, _T10R107M[m]);
        if (!((strcmp(_t2462, _t2463) == 0))) {
            return failf("T10R107 mtab");
        }
        { uint8_t _b1630[6];
        _b1630[0] = (uint8_t)((pay[32]));
        _b1630[1] = (uint8_t)((pay[33]));
        _b1630[2] = (uint8_t)((pay[72]));
        _b1630[3] = (uint8_t)((pay[73]));
        _b1630[4] = (uint8_t)((pay[74]));
        _b1630[5] = (uint8_t)((pay[75]));
        hex_of(_b1630, 6, _t2464); }
        strcpy(_t2465, _T10P109M[q]);
        if (!((strcmp(_t2464, _t2465) == 0))) {
            return failf("T10R107 qtab");
        }
        for (long _i1631 = 0; _i1631 < _T10R107C_N; _i1631++) {
            b = _T10R107C[_i1631][0]; v = _T10R107C[_i1631][1];
            if (((pay[b])) != (v)) {
                return failf("T10R107 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R107 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176871: T10P1100 singleton 80B (PB0-sig-led) */
    if ((n) == (55017)) {
        hex_of(pay, paylen, _t2466);
        strcpy(_t2467, _T10P110S0);
        if ((paylen) != (80) || !((strcmp(_t2466, _t2467) == 0))) {
            return failf("T10P1100 const");
        }
        printf("CLOSED T10P1100 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176876: T10P1101 singleton 84B (fat PB1) */
    if ((n) == (55018)) {
        hex_of(pay, paylen, _t2468);
        strcpy(_t2469, _T10P110S1);
        if ((paylen) != (84) || !((strcmp(_t2468, _t2469) == 0))) {
            return failf("T10P1101 const");
        }
        printf("CLOSED T10P1101 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176881: T10P110A: 16x84B 100B-PBA, m-tab b44,45,46,76-79 (raw lencode) */
    if ((n) <= (55034)) {
        off = (((n) - (55019)));
        if ((paylen) != (84)) {
            return failf("T10P110A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P110A lencode");
        }
        { uint8_t _b1632[7];
        _b1632[0] = (uint8_t)((pay[44]));
        _b1632[1] = (uint8_t)((pay[45]));
        _b1632[2] = (uint8_t)((pay[46]));
        _b1632[3] = (uint8_t)((pay[76]));
        _b1632[4] = (uint8_t)((pay[77]));
        _b1632[5] = (uint8_t)((pay[78]));
        _b1632[6] = (uint8_t)((pay[79]));
        hex_of(_b1632, 7, _t2470); }
        strcpy(_t2471, _T10P110AM[off]);
        if (!((strcmp(_t2470, _t2471) == 0))) {
            return failf("T10P110A mtab");
        }
        for (long _i1633 = 0; _i1633 < _T10P110AC_N; _i1633++) {
            b = _T10P110AC[_i1633][0]; v = _T10P110AC[_i1633][1];
            if (((pay[b])) != (v)) {
                return failf("T10P110A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P110A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176896: T10P110B: 10x80B variegated-sig, 11B m-tab b3,27,37,38,39,44,45,76-79 (raw lencode) */
    if ((n) <= (55044)) {
        off = (((n) - (55035)));
        if ((paylen) != (80)) {
            return failf("T10P110B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P110B lencode");
        }
        { uint8_t _b1634[11];
        _b1634[0] = (uint8_t)((pay[3]));
        _b1634[1] = (uint8_t)((pay[27]));
        _b1634[2] = (uint8_t)((pay[37]));
        _b1634[3] = (uint8_t)((pay[38]));
        _b1634[4] = (uint8_t)((pay[39]));
        _b1634[5] = (uint8_t)((pay[44]));
        _b1634[6] = (uint8_t)((pay[45]));
        _b1634[7] = (uint8_t)((pay[76]));
        _b1634[8] = (uint8_t)((pay[77]));
        _b1634[9] = (uint8_t)((pay[78]));
        _b1634[10] = (uint8_t)((pay[79]));
        hex_of(_b1634, 11, _t2472); }
        strcpy(_t2473, _T10P110BM[off]);
        if (!((strcmp(_t2472, _t2473) == 0))) {
            return failf("T10P110B mtab");
        }
        for (long _i1635 = 0; _i1635 < _T10P110BC_N; _i1635++) {
            b = _T10P110BC[_i1635][0]; v = _T10P110BC[_i1635][1];
            if (((pay[b])) != (v)) {
                return failf("T10P110B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P110B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176912: T10P110Q: 4x16 84B-pay single-sig quad, m-tab b50,51,76-79 + rb b11,31,41,42,43,48,49/tails b80-83 (raw lencode) */
    if ((n) <= (55108)) {
        off = (((n) - (55045)));
        if ((paylen) != (84)) {
            return failf("T10P110Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P110Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1636[6];
        _b1636[0] = (uint8_t)((pay[50]));
        _b1636[1] = (uint8_t)((pay[51]));
        _b1636[2] = (uint8_t)((pay[76]));
        _b1636[3] = (uint8_t)((pay[77]));
        _b1636[4] = (uint8_t)((pay[78]));
        _b1636[5] = (uint8_t)((pay[79]));
        hex_of(_b1636, 6, _t2474); }
        strcpy(_t2475, _T10P110M[m]);
        if (!((strcmp(_t2474, _t2475) == 0))) {
            return failf("T10P110Q mtab");
        }
        { uint8_t _b1637[7];
        _b1637[0] = (uint8_t)((pay[11]));
        _b1637[1] = (uint8_t)((pay[31]));
        _b1637[2] = (uint8_t)((pay[41]));
        _b1637[3] = (uint8_t)((pay[42]));
        _b1637[4] = (uint8_t)((pay[43]));
        _b1637[5] = (uint8_t)((pay[48]));
        _b1637[6] = (uint8_t)((pay[49]));
        hex_of(_b1637, 7, _t2476); }
        strcpy(_t2477, _T10P110QR[q]);
        if (!((strcmp(_t2476, _t2477) == 0))) {
            return failf("T10P110Q rtab");
        }
        { uint8_t _b1638[4];
        _b1638[0] = (uint8_t)((pay[80]));
        _b1638[1] = (uint8_t)((pay[81]));
        _b1638[2] = (uint8_t)((pay[82]));
        _b1638[3] = (uint8_t)((pay[83]));
        hex_of(_b1638, 4, _t2478); }
        strcpy(_t2479, _T10P110QT[q]);
        if (!((strcmp(_t2478, _t2479) == 0))) {
            return failf("T10P110Q ttab");
        }
        for (long _i1639 = 0; _i1639 < _T10P110QC_N; _i1639++) {
            b = _T10P110QC[_i1639][0]; v = _T10P110QC[_i1639][1];
            if (((pay[b])) != (v)) {
                return failf("T10P110Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P110Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176935: T10R108: 16x16 84B-pay, 6B m-tab b6,7,76-79 + q=P110M verbatim b50,51,72-75 */
    if ((n) <= (55364)) {
        off = (((n) - (55109)));
        if ((paylen) != (84)) {
            return failf("T10R108 paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((174) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10R108 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1640[6];
        _b1640[0] = (uint8_t)((pay[6]));
        _b1640[1] = (uint8_t)((pay[7]));
        _b1640[2] = (uint8_t)((pay[76]));
        _b1640[3] = (uint8_t)((pay[77]));
        _b1640[4] = (uint8_t)((pay[78]));
        _b1640[5] = (uint8_t)((pay[79]));
        hex_of(_b1640, 6, _t2480); }
        strcpy(_t2481, _T10R108M[m]);
        if (!((strcmp(_t2480, _t2481) == 0))) {
            return failf("T10R108 mtab");
        }
        { uint8_t _b1641[6];
        _b1641[0] = (uint8_t)((pay[50]));
        _b1641[1] = (uint8_t)((pay[51]));
        _b1641[2] = (uint8_t)((pay[72]));
        _b1641[3] = (uint8_t)((pay[73]));
        _b1641[4] = (uint8_t)((pay[74]));
        _b1641[5] = (uint8_t)((pay[75]));
        hex_of(_b1641, 6, _t2482); }
        strcpy(_t2483, _T10P110M[q]);
        if (!((strcmp(_t2482, _t2483) == 0))) {
            return failf("T10R108 qtab");
        }
        for (long _i1642 = 0; _i1642 < _T10R108C_N; _i1642++) {
            b = _T10R108C[_i1642][0]; v = _T10R108C[_i1642][1];
            if (((pay[b])) != (v)) {
                return failf("T10R108 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R108 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176954: T10P1110 singleton 80B (PB0-sig-led) */
    if ((n) == (55365)) {
        hex_of(pay, paylen, _t2484);
        strcpy(_t2485, _T10P111S0);
        if ((paylen) != (80) || !((strcmp(_t2484, _t2485) == 0))) {
            return failf("T10P1110 const");
        }
        printf("CLOSED T10P1110 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T176959: T10P1111 singleton 84B (fat PB1) */
    if ((n) == (55366)) {
        hex_of(pay, paylen, _t2486);
        strcpy(_t2487, _T10P111S1);
        if ((paylen) != (84) || !((strcmp(_t2486, _t2487) == 0))) {
            return failf("T10P1111 const");
        }
        printf("CLOSED T10P1111 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T176964: T10P111A: 16x84B 100B-PBA, m-tab b9,10,11,76-79 (raw lencode) */
    if ((n) <= (55382)) {
        off = (((n) - (55367)));
        if ((paylen) != (84)) {
            return failf("T10P111A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P111A lencode");
        }
        { uint8_t _b1643[7];
        _b1643[0] = (uint8_t)((pay[9]));
        _b1643[1] = (uint8_t)((pay[10]));
        _b1643[2] = (uint8_t)((pay[11]));
        _b1643[3] = (uint8_t)((pay[76]));
        _b1643[4] = (uint8_t)((pay[77]));
        _b1643[5] = (uint8_t)((pay[78]));
        _b1643[6] = (uint8_t)((pay[79]));
        hex_of(_b1643, 7, _t2488); }
        strcpy(_t2489, _T10P111AM[off]);
        if (!((strcmp(_t2488, _t2489) == 0))) {
            return failf("T10P111A mtab");
        }
        for (long _i1644 = 0; _i1644 < _T10P111AC_N; _i1644++) {
            b = _T10P111AC[_i1644][0]; v = _T10P111AC[_i1644][1];
            if (((pay[b])) != (v)) {
                return failf("T10P111A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P111A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176979: T10P111B: 10x80B full-variegated-sig, 12B m-tab b0-3,12-15,76-79 (raw lencode) */
    if ((n) <= (55392)) {
        off = (((n) - (55383)));
        if ((paylen) != (80)) {
            return failf("T10P111B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P111B lencode");
        }
        { uint8_t _b1645[12];
        _b1645[0] = (uint8_t)((pay[0]));
        _b1645[1] = (uint8_t)((pay[1]));
        _b1645[2] = (uint8_t)((pay[2]));
        _b1645[3] = (uint8_t)((pay[3]));
        _b1645[4] = (uint8_t)((pay[12]));
        _b1645[5] = (uint8_t)((pay[13]));
        _b1645[6] = (uint8_t)((pay[14]));
        _b1645[7] = (uint8_t)((pay[15]));
        _b1645[8] = (uint8_t)((pay[76]));
        _b1645[9] = (uint8_t)((pay[77]));
        _b1645[10] = (uint8_t)((pay[78]));
        _b1645[11] = (uint8_t)((pay[79]));
        hex_of(_b1645, 12, _t2490); }
        strcpy(_t2491, _T10P111BM[off]);
        if (!((strcmp(_t2490, _t2491) == 0))) {
            return failf("T10P111B mtab");
        }
        for (long _i1646 = 0; _i1646 < _T10P111BC_N; _i1646++) {
            b = _T10P111BC[_i1646][0]; v = _T10P111BC[_i1646][1];
            if (((pay[b])) != (v)) {
                return failf("T10P111B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P111B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T176995: T10P111Q: 4x16 84B-pay single-sig quad, m-tab b20,21,22,76-79 + rb b8,9,10,11,15-18/tails b80-83 (raw lencode) */
    if ((n) <= (55456)) {
        off = (((n) - (55393)));
        if ((paylen) != (84)) {
            return failf("T10P111Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P111Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1647[7];
        _b1647[0] = (uint8_t)((pay[20]));
        _b1647[1] = (uint8_t)((pay[21]));
        _b1647[2] = (uint8_t)((pay[22]));
        _b1647[3] = (uint8_t)((pay[76]));
        _b1647[4] = (uint8_t)((pay[77]));
        _b1647[5] = (uint8_t)((pay[78]));
        _b1647[6] = (uint8_t)((pay[79]));
        hex_of(_b1647, 7, _t2492); }
        strcpy(_t2493, _T10P111M[m]);
        if (!((strcmp(_t2492, _t2493) == 0))) {
            return failf("T10P111Q mtab");
        }
        { uint8_t _b1648[8];
        _b1648[0] = (uint8_t)((pay[8]));
        _b1648[1] = (uint8_t)((pay[9]));
        _b1648[2] = (uint8_t)((pay[10]));
        _b1648[3] = (uint8_t)((pay[11]));
        _b1648[4] = (uint8_t)((pay[15]));
        _b1648[5] = (uint8_t)((pay[16]));
        _b1648[6] = (uint8_t)((pay[17]));
        _b1648[7] = (uint8_t)((pay[18]));
        hex_of(_b1648, 8, _t2494); }
        strcpy(_t2495, _T10P111QR[q]);
        if (!((strcmp(_t2494, _t2495) == 0))) {
            return failf("T10P111Q rtab");
        }
        { uint8_t _b1649[4];
        _b1649[0] = (uint8_t)((pay[80]));
        _b1649[1] = (uint8_t)((pay[81]));
        _b1649[2] = (uint8_t)((pay[82]));
        _b1649[3] = (uint8_t)((pay[83]));
        hex_of(_b1649, 4, _t2496); }
        strcpy(_t2497, _T10P111QT[q]);
        if (!((strcmp(_t2496, _t2497) == 0))) {
            return failf("T10P111Q ttab");
        }
        for (long _i1650 = 0; _i1650 < _T10P111QC_N; _i1650++) {
            b = _T10P111QC[_i1650][0]; v = _T10P111QC[_i1650][1];
            if (((pay[b])) != (v)) {
                return failf("T10P111Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P111Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177018: T10R109: 16x16 84B-pay, 6B m-tab b26,27,76-79 + q=P111M verbatim b20,21,22,72-75 */
    if ((n) <= (55712)) {
        off = (((n) - (55457)));
        if ((paylen) != (84)) {
            return failf("T10R109 paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((177) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10R109 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1651[6];
        _b1651[0] = (uint8_t)((pay[26]));
        _b1651[1] = (uint8_t)((pay[27]));
        _b1651[2] = (uint8_t)((pay[76]));
        _b1651[3] = (uint8_t)((pay[77]));
        _b1651[4] = (uint8_t)((pay[78]));
        _b1651[5] = (uint8_t)((pay[79]));
        hex_of(_b1651, 6, _t2498); }
        strcpy(_t2499, _T10R109M[m]);
        if (!((strcmp(_t2498, _t2499) == 0))) {
            return failf("T10R109 mtab");
        }
        { uint8_t _b1652[7];
        _b1652[0] = (uint8_t)((pay[20]));
        _b1652[1] = (uint8_t)((pay[21]));
        _b1652[2] = (uint8_t)((pay[22]));
        _b1652[3] = (uint8_t)((pay[72]));
        _b1652[4] = (uint8_t)((pay[73]));
        _b1652[5] = (uint8_t)((pay[74]));
        _b1652[6] = (uint8_t)((pay[75]));
        hex_of(_b1652, 7, _t2500); }
        strcpy(_t2501, _T10P111M[q]);
        if (!((strcmp(_t2500, _t2501) == 0))) {
            return failf("T10R109 qtab");
        }
        for (long _i1653 = 0; _i1653 < _T10R109C_N; _i1653++) {
            b = _T10R109C[_i1653][0]; v = _T10R109C[_i1653][1];
            if (((pay[b])) != (v)) {
                return failf("T10R109 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R109 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177037: T10P1120 singleton 80B (PB0-sig-led) */
    if ((n) == (55713)) {
        hex_of(pay, paylen, _t2502);
        strcpy(_t2503, _T10P112S0);
        if ((paylen) != (80) || !((strcmp(_t2502, _t2503) == 0))) {
            return failf("T10P1120 const");
        }
        printf("CLOSED T10P1120 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177042: T10P1121 singleton 84B (fat PB1) */
    if ((n) == (55714)) {
        hex_of(pay, paylen, _t2504);
        strcpy(_t2505, _T10P112S1);
        if ((paylen) != (84) || !((strcmp(_t2504, _t2505) == 0))) {
            return failf("T10P1121 const");
        }
        printf("CLOSED T10P1121 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177047: T10P112A: 16x84B 100B-PBA, m-tab b32,33,34,76-79 (raw lencode) */
    if ((n) <= (55730)) {
        off = (((n) - (55715)));
        if ((paylen) != (84)) {
            return failf("T10P112A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P112A lencode");
        }
        { uint8_t _b1654[7];
        _b1654[0] = (uint8_t)((pay[32]));
        _b1654[1] = (uint8_t)((pay[33]));
        _b1654[2] = (uint8_t)((pay[34]));
        _b1654[3] = (uint8_t)((pay[76]));
        _b1654[4] = (uint8_t)((pay[77]));
        _b1654[5] = (uint8_t)((pay[78]));
        _b1654[6] = (uint8_t)((pay[79]));
        hex_of(_b1654, 7, _t2506); }
        strcpy(_t2507, _T10P112AM[off]);
        if (!((strcmp(_t2506, _t2507) == 0))) {
            return failf("T10P112A mtab");
        }
        for (long _i1655 = 0; _i1655 < _T10P112AC_N; _i1655++) {
            b = _T10P112AC[_i1655][0]; v = _T10P112AC[_i1655][1];
            if (((pay[b])) != (v)) {
                return failf("T10P112A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P112A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177062: T10P112B: 10x80B single-sig, 11B m-tab b28-34,76-79 (raw lencode) */
    if ((n) <= (55740)) {
        off = (((n) - (55731)));
        if ((paylen) != (80)) {
            return failf("T10P112B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P112B lencode");
        }
        { uint8_t _b1656[11];
        _b1656[0] = (uint8_t)((pay[28]));
        _b1656[1] = (uint8_t)((pay[29]));
        _b1656[2] = (uint8_t)((pay[30]));
        _b1656[3] = (uint8_t)((pay[31]));
        _b1656[4] = (uint8_t)((pay[32]));
        _b1656[5] = (uint8_t)((pay[33]));
        _b1656[6] = (uint8_t)((pay[34]));
        _b1656[7] = (uint8_t)((pay[76]));
        _b1656[8] = (uint8_t)((pay[77]));
        _b1656[9] = (uint8_t)((pay[78]));
        _b1656[10] = (uint8_t)((pay[79]));
        hex_of(_b1656, 11, _t2508); }
        strcpy(_t2509, _T10P112BM[off]);
        if (!((strcmp(_t2508, _t2509) == 0))) {
            return failf("T10P112B mtab");
        }
        for (long _i1657 = 0; _i1657 < _T10P112BC_N; _i1657++) {
            b = _T10P112BC[_i1657][0]; v = _T10P112BC[_i1657][1];
            if (((pay[b])) != (v)) {
                return failf("T10P112B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P112B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177078: T10P112Q: 4x16 84B-pay single-sig quad, m-tab b30,31,39,76-79 + b38=X+rowoff + rb b32-37/tails b80-83 (raw lencode) */
    if ((n) <= (55804)) {
        off = (((n) - (55741)));
        if ((paylen) != (84)) {
            return failf("T10P112Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P112Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1658[7];
        _b1658[0] = (uint8_t)((pay[30]));
        _b1658[1] = (uint8_t)((pay[31]));
        _b1658[2] = (uint8_t)((pay[39]));
        _b1658[3] = (uint8_t)((pay[76]));
        _b1658[4] = (uint8_t)((pay[77]));
        _b1658[5] = (uint8_t)((pay[78]));
        _b1658[6] = (uint8_t)((pay[79]));
        hex_of(_b1658, 7, _t2510); }
        strcpy(_t2511, _T10P112M[m]);
        if (!((strcmp(_t2510, _t2511) == 0))) {
            return failf("T10P112Q mtab");
        }
        if (((pay[38])) != ((((((_T10P112XB[m])) + (((const long[]){(long)(0), (long)(0), (long)(1), (long)((-(1)))}[q])))) & (255)))) {
            return failf("T10P112Q x38");
        }
        { uint8_t _b1659[6];
        _b1659[0] = (uint8_t)((pay[32]));
        _b1659[1] = (uint8_t)((pay[33]));
        _b1659[2] = (uint8_t)((pay[34]));
        _b1659[3] = (uint8_t)((pay[35]));
        _b1659[4] = (uint8_t)((pay[36]));
        _b1659[5] = (uint8_t)((pay[37]));
        hex_of(_b1659, 6, _t2512); }
        strcpy(_t2513, _T10P112QR[q]);
        if (!((strcmp(_t2512, _t2513) == 0))) {
            return failf("T10P112Q rtab");
        }
        { uint8_t _b1660[4];
        _b1660[0] = (uint8_t)((pay[80]));
        _b1660[1] = (uint8_t)((pay[81]));
        _b1660[2] = (uint8_t)((pay[82]));
        _b1660[3] = (uint8_t)((pay[83]));
        hex_of(_b1660, 4, _t2514); }
        strcpy(_t2515, _T10P112QT[q]);
        if (!((strcmp(_t2514, _t2515) == 0))) {
            return failf("T10P112Q ttab");
        }
        for (long _i1661 = 0; _i1661 < _T10P112QC_N; _i1661++) {
            b = _T10P112QC[_i1661][0]; v = _T10P112QC[_i1661][1];
            if (((pay[b])) != (v)) {
                return failf("T10P112Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P112Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177104: T10R110: 16x16 84B-pay, 7B m-tab b44,45,46,72-75 + q-heads b32,33,38,39 + P112M tails b76-79 */
    if ((n) <= (56060)) {
        off = (((n) - (55805)));
        if ((paylen) != (84)) {
            return failf("T10R110 paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((179) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10R110 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1662[7];
        _b1662[0] = (uint8_t)((pay[44]));
        _b1662[1] = (uint8_t)((pay[45]));
        _b1662[2] = (uint8_t)((pay[46]));
        _b1662[3] = (uint8_t)((pay[72]));
        _b1662[4] = (uint8_t)((pay[73]));
        _b1662[5] = (uint8_t)((pay[74]));
        _b1662[6] = (uint8_t)((pay[75]));
        hex_of(_b1662, 7, _t2516); }
        strcpy(_t2517, _T10R110M[m]);
        if (!((strcmp(_t2516, _t2517) == 0))) {
            return failf("T10R110 mtab");
        }
        { uint8_t _b1663[4];
        _b1663[0] = (uint8_t)((pay[32]));
        _b1663[1] = (uint8_t)((pay[33]));
        _b1663[2] = (uint8_t)((pay[38]));
        _b1663[3] = (uint8_t)((pay[39]));
        hex_of(_b1663, 4, _t2518); }
        strcpy(_t2519, _T10R110QH[q]);
        if (!((strcmp(_t2518, _t2519) == 0))) {
            return failf("T10R110 qtab-h");
        }
        strcpy(_t2520, _T10P112M[q]);
        strcpy(qexp, _t2520);
        if (!((((pay[76])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[77])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[78])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[79])) == ((hexval((qexp) + (2*(6)), 2)))))) {
            return failf("T10R110 qtab-t");
        }
        for (long _i1664 = 0; _i1664 < _T10R110C_N; _i1664++) {
            b = _T10R110C[_i1664][0]; v = _T10R110C[_i1664][1];
            if (((pay[b])) != (v)) {
                return failf("T10R110 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R110 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177126: T10P1130 singleton 80B (PB0-sig-led) */
    if ((n) == (56061)) {
        hex_of(pay, paylen, _t2521);
        strcpy(_t2522, _T10P113S0);
        if ((paylen) != (80) || !((strcmp(_t2521, _t2522) == 0))) {
            return failf("T10P1130 const");
        }
        printf("CLOSED T10P1130 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177131: T10P1131 singleton 84B (fat PB1) */
    if ((n) == (56062)) {
        hex_of(pay, paylen, _t2523);
        strcpy(_t2524, _T10P113S1);
        if ((paylen) != (84) || !((strcmp(_t2523, _t2524) == 0))) {
            return failf("T10P1131 const");
        }
        printf("CLOSED T10P1131 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177136: T10P113A: 16x84B 100B-PBA, m-tab b48,49,50,76-79 (raw lencode) */
    if ((n) <= (56078)) {
        off = (((n) - (56063)));
        if ((paylen) != (84)) {
            return failf("T10P113A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P113A lencode");
        }
        { uint8_t _b1665[7];
        _b1665[0] = (uint8_t)((pay[48]));
        _b1665[1] = (uint8_t)((pay[49]));
        _b1665[2] = (uint8_t)((pay[50]));
        _b1665[3] = (uint8_t)((pay[76]));
        _b1665[4] = (uint8_t)((pay[77]));
        _b1665[5] = (uint8_t)((pay[78]));
        _b1665[6] = (uint8_t)((pay[79]));
        hex_of(_b1665, 7, _t2525); }
        strcpy(_t2526, _T10P113AM[off]);
        if (!((strcmp(_t2525, _t2526) == 0))) {
            return failf("T10P113A mtab");
        }
        for (long _i1666 = 0; _i1666 < _T10P113AC_N; _i1666++) {
            b = _T10P113AC[_i1666][0]; v = _T10P113AC[_i1666][1];
            if (((pay[b])) != (v)) {
                return failf("T10P113A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P113A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177151: T10P1132 singleton 84B (extra fat, sig 01000000) */
    if ((n) == (56079)) {
        hex_of(pay, paylen, _t2527);
        strcpy(_t2528, _T10P113S2);
        if ((paylen) != (84) || !((strcmp(_t2527, _t2528) == 0))) {
            return failf("T10P1132 const");
        }
        printf("CLOSED T10P1132 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177156: T10P113B: 9x80B single-sig, 11B m-tab b40-43,45-47,76-79 (raw lencode) */
    if ((n) <= (56088)) {
        off = (((n) - (56080)));
        if ((paylen) != (80)) {
            return failf("T10P113B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P113B lencode");
        }
        { uint8_t _b1667[11];
        _b1667[0] = (uint8_t)((pay[40]));
        _b1667[1] = (uint8_t)((pay[41]));
        _b1667[2] = (uint8_t)((pay[42]));
        _b1667[3] = (uint8_t)((pay[43]));
        _b1667[4] = (uint8_t)((pay[45]));
        _b1667[5] = (uint8_t)((pay[46]));
        _b1667[6] = (uint8_t)((pay[47]));
        _b1667[7] = (uint8_t)((pay[76]));
        _b1667[8] = (uint8_t)((pay[77]));
        _b1667[9] = (uint8_t)((pay[78]));
        _b1667[10] = (uint8_t)((pay[79]));
        hex_of(_b1667, 11, _t2529); }
        strcpy(_t2530, _T10P113BM[off]);
        if (!((strcmp(_t2529, _t2530) == 0))) {
            return failf("T10P113B mtab");
        }
        for (long _i1668 = 0; _i1668 < _T10P113BC_N; _i1668++) {
            b = _T10P113BC[_i1668][0]; v = _T10P113BC[_i1668][1];
            if (((pay[b])) != (v)) {
                return failf("T10P113B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P113B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177172: T10P113Q: 4x16 84B-pay single-sig quad, m-tab b6,7,12,76-79 + rb b44-47,49-51/tails b80-83 (raw lencode) */
    if ((n) <= (56152)) {
        off = (((n) - (56089)));
        if ((paylen) != (84)) {
            return failf("T10P113Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P113Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1669[7];
        _b1669[0] = (uint8_t)((pay[6]));
        _b1669[1] = (uint8_t)((pay[7]));
        _b1669[2] = (uint8_t)((pay[12]));
        _b1669[3] = (uint8_t)((pay[76]));
        _b1669[4] = (uint8_t)((pay[77]));
        _b1669[5] = (uint8_t)((pay[78]));
        _b1669[6] = (uint8_t)((pay[79]));
        hex_of(_b1669, 7, _t2531); }
        strcpy(_t2532, _T10P113M[m]);
        if (!((strcmp(_t2531, _t2532) == 0))) {
            return failf("T10P113Q mtab");
        }
        { uint8_t _b1670[7];
        _b1670[0] = (uint8_t)((pay[44]));
        _b1670[1] = (uint8_t)((pay[45]));
        _b1670[2] = (uint8_t)((pay[46]));
        _b1670[3] = (uint8_t)((pay[47]));
        _b1670[4] = (uint8_t)((pay[49]));
        _b1670[5] = (uint8_t)((pay[50]));
        _b1670[6] = (uint8_t)((pay[51]));
        hex_of(_b1670, 7, _t2533); }
        strcpy(_t2534, _T10P113QR[q]);
        if (!((strcmp(_t2533, _t2534) == 0))) {
            return failf("T10P113Q rtab");
        }
        { uint8_t _b1671[4];
        _b1671[0] = (uint8_t)((pay[80]));
        _b1671[1] = (uint8_t)((pay[81]));
        _b1671[2] = (uint8_t)((pay[82]));
        _b1671[3] = (uint8_t)((pay[83]));
        hex_of(_b1671, 4, _t2535); }
        strcpy(_t2536, _T10P113QT[q]);
        if (!((strcmp(_t2535, _t2536) == 0))) {
            return failf("T10P113Q ttab");
        }
        for (long _i1672 = 0; _i1672 < _T10P113QC_N; _i1672++) {
            b = _T10P113QC[_i1672][0]; v = _T10P113QC[_i1672][1];
            if (((pay[b])) != (v)) {
                return failf("T10P113Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P113Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177196: T10R111: 16x16 84B-pay, 8B m-tab b13-16,72-75 + q=b6,7+P113M tails, b8 own */
    if ((n) <= (56408)) {
        off = (((n) - (56153)));
        if ((paylen) != (84)) {
            return failf("T10R111 paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((182) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10R111 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1673[8];
        _b1673[0] = (uint8_t)((pay[13]));
        _b1673[1] = (uint8_t)((pay[14]));
        _b1673[2] = (uint8_t)((pay[15]));
        _b1673[3] = (uint8_t)((pay[16]));
        _b1673[4] = (uint8_t)((pay[72]));
        _b1673[5] = (uint8_t)((pay[73]));
        _b1673[6] = (uint8_t)((pay[74]));
        _b1673[7] = (uint8_t)((pay[75]));
        hex_of(_b1673, 8, _t2537); }
        strcpy(_t2538, _T10R111M[m]);
        if (!((strcmp(_t2537, _t2538) == 0))) {
            return failf("T10R111 mtab");
        }
        strcpy(_t2539, _T10P113M[q]);
        strcpy(qexp, _t2539);
        if (!((((pay[6])) == ((hexval((qexp) + (2*(0)), 2)))) && (((pay[7])) == ((hexval((qexp) + (2*(1)), 2)))))) {
            return failf("T10R111 qtab-h");
        }
        if (((pay[8])) != ((_T10R111Q8[q]))) {
            return failf("T10R111 qtab-8");
        }
        if (!((((pay[76])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[77])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[78])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[79])) == ((hexval((qexp) + (2*(6)), 2)))))) {
            return failf("T10R111 qtab-t");
        }
        for (long _i1674 = 0; _i1674 < _T10R111C_N; _i1674++) {
            b = _T10R111C[_i1674][0]; v = _T10R111C[_i1674][1];
            if (((pay[b])) != (v)) {
                return failf("T10R111 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R111 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177221: T10P1140 singleton 80B (PB0-sig-led) */
    if ((n) == (56409)) {
        hex_of(pay, paylen, _t2540);
        strcpy(_t2541, _T10P114S0);
        if ((paylen) != (80) || !((strcmp(_t2540, _t2541) == 0))) {
            return failf("T10P1140 const");
        }
        printf("CLOSED T10P1140 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177226: T10P1141 singleton 84B (fat PB1) */
    if ((n) == (56410)) {
        hex_of(pay, paylen, _t2542);
        strcpy(_t2543, _T10P114S1);
        if ((paylen) != (84) || !((strcmp(_t2542, _t2543) == 0))) {
            return failf("T10P1141 const");
        }
        printf("CLOSED T10P1141 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177231: T10P114A: 16x84B 100B-PBA, m-tab b20,21,76-79 (raw lencode) */
    if ((n) <= (56426)) {
        off = (((n) - (56411)));
        if ((paylen) != (84)) {
            return failf("T10P114A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P114A lencode");
        }
        { uint8_t _b1675[6];
        _b1675[0] = (uint8_t)((pay[20]));
        _b1675[1] = (uint8_t)((pay[21]));
        _b1675[2] = (uint8_t)((pay[76]));
        _b1675[3] = (uint8_t)((pay[77]));
        _b1675[4] = (uint8_t)((pay[78]));
        _b1675[5] = (uint8_t)((pay[79]));
        hex_of(_b1675, 6, _t2544); }
        strcpy(_t2545, _T10P114AM[off]);
        if (!((strcmp(_t2544, _t2545) == 0))) {
            return failf("T10P114A mtab");
        }
        for (long _i1676 = 0; _i1676 < _T10P114AC_N; _i1676++) {
            b = _T10P114AC[_i1676][0]; v = _T10P114AC[_i1676][1];
            if (((pay[b])) != (v)) {
                return failf("T10P114A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P114A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177246: T10P114B: 10x80B single-sig, 11B m-tab b16-22,76-79 (raw lencode) */
    if ((n) <= (56436)) {
        off = (((n) - (56427)));
        if ((paylen) != (80)) {
            return failf("T10P114B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P114B lencode");
        }
        { uint8_t _b1677[11];
        _b1677[0] = (uint8_t)((pay[16]));
        _b1677[1] = (uint8_t)((pay[17]));
        _b1677[2] = (uint8_t)((pay[18]));
        _b1677[3] = (uint8_t)((pay[19]));
        _b1677[4] = (uint8_t)((pay[20]));
        _b1677[5] = (uint8_t)((pay[21]));
        _b1677[6] = (uint8_t)((pay[22]));
        _b1677[7] = (uint8_t)((pay[76]));
        _b1677[8] = (uint8_t)((pay[77]));
        _b1677[9] = (uint8_t)((pay[78]));
        _b1677[10] = (uint8_t)((pay[79]));
        hex_of(_b1677, 11, _t2546); }
        strcpy(_t2547, _T10P114BM[off]);
        if (!((strcmp(_t2546, _t2547) == 0))) {
            return failf("T10P114B mtab");
        }
        for (long _i1678 = 0; _i1678 < _T10P114BC_N; _i1678++) {
            b = _T10P114BC[_i1678][0]; v = _T10P114BC[_i1678][1];
            if (((pay[b])) != (v)) {
                return failf("T10P114B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P114B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177262: T10P114Q: 4x16 84B-pay single-sig quad, m-tab b18,19,26,27,76-79 + rb b20-25/tails b80-83 (raw lencode) */
    if ((n) <= (56500)) {
        off = (((n) - (56437)));
        if ((paylen) != (84)) {
            return failf("T10P114Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P114Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1679[8];
        _b1679[0] = (uint8_t)((pay[18]));
        _b1679[1] = (uint8_t)((pay[19]));
        _b1679[2] = (uint8_t)((pay[26]));
        _b1679[3] = (uint8_t)((pay[27]));
        _b1679[4] = (uint8_t)((pay[76]));
        _b1679[5] = (uint8_t)((pay[77]));
        _b1679[6] = (uint8_t)((pay[78]));
        _b1679[7] = (uint8_t)((pay[79]));
        hex_of(_b1679, 8, _t2548); }
        strcpy(_t2549, _T10P114M[m]);
        if (!((strcmp(_t2548, _t2549) == 0))) {
            return failf("T10P114Q mtab");
        }
        { uint8_t _b1680[6];
        _b1680[0] = (uint8_t)((pay[20]));
        _b1680[1] = (uint8_t)((pay[21]));
        _b1680[2] = (uint8_t)((pay[22]));
        _b1680[3] = (uint8_t)((pay[23]));
        _b1680[4] = (uint8_t)((pay[24]));
        _b1680[5] = (uint8_t)((pay[25]));
        hex_of(_b1680, 6, _t2550); }
        strcpy(_t2551, _T10P114QR[q]);
        if (!((strcmp(_t2550, _t2551) == 0))) {
            return failf("T10P114Q rtab");
        }
        { uint8_t _b1681[4];
        _b1681[0] = (uint8_t)((pay[80]));
        _b1681[1] = (uint8_t)((pay[81]));
        _b1681[2] = (uint8_t)((pay[82]));
        _b1681[3] = (uint8_t)((pay[83]));
        hex_of(_b1681, 4, _t2552); }
        strcpy(_t2553, _T10P114QT[q]);
        if (!((strcmp(_t2552, _t2553) == 0))) {
            return failf("T10P114Q ttab");
        }
        for (long _i1682 = 0; _i1682 < _T10P114QC_N; _i1682++) {
            b = _T10P114QC[_i1682][0]; v = _T10P114QC[_i1682][1];
            if (((pay[b])) != (v)) {
                return failf("T10P114Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P114Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177287: T10R112: 16x16 84B-pay, 6B m-tab b32,33,76-79 + q=P114M verbatim b18,19,26,27,72-75 */
    if ((n) <= (56756)) {
        off = (((n) - (56501)));
        if ((paylen) != (84)) {
            return failf("T10R112 paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((185) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10R112 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1683[6];
        _b1683[0] = (uint8_t)((pay[32]));
        _b1683[1] = (uint8_t)((pay[33]));
        _b1683[2] = (uint8_t)((pay[76]));
        _b1683[3] = (uint8_t)((pay[77]));
        _b1683[4] = (uint8_t)((pay[78]));
        _b1683[5] = (uint8_t)((pay[79]));
        hex_of(_b1683, 6, _t2554); }
        strcpy(_t2555, _T10R112M[m]);
        if (!((strcmp(_t2554, _t2555) == 0))) {
            return failf("T10R112 mtab");
        }
        { uint8_t _b1684[8];
        _b1684[0] = (uint8_t)((pay[18]));
        _b1684[1] = (uint8_t)((pay[19]));
        _b1684[2] = (uint8_t)((pay[26]));
        _b1684[3] = (uint8_t)((pay[27]));
        _b1684[4] = (uint8_t)((pay[72]));
        _b1684[5] = (uint8_t)((pay[73]));
        _b1684[6] = (uint8_t)((pay[74]));
        _b1684[7] = (uint8_t)((pay[75]));
        hex_of(_b1684, 8, _t2556); }
        strcpy(_t2557, _T10P114M[q]);
        if (!((strcmp(_t2556, _t2557) == 0))) {
            return failf("T10R112 qtab");
        }
        for (long _i1685 = 0; _i1685 < _T10R112C_N; _i1685++) {
            b = _T10R112C[_i1685][0]; v = _T10R112C[_i1685][1];
            if (((pay[b])) != (v)) {
                return failf("T10R112 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R112 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177308: T10P1150 singleton 80B (PB0-sig-led) */
    if ((n) == (56757)) {
        hex_of(pay, paylen, _t2558);
        strcpy(_t2559, _T10P115S0);
        if ((paylen) != (80) || !((strcmp(_t2558, _t2559) == 0))) {
            return failf("T10P1150 const");
        }
        printf("CLOSED T10P1150 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177313: T10P1151 singleton 84B (fat PB1) */
    if ((n) == (56758)) {
        hex_of(pay, paylen, _t2560);
        strcpy(_t2561, _T10P115S1);
        if ((paylen) != (84) || !((strcmp(_t2560, _t2561) == 0))) {
            return failf("T10P1151 const");
        }
        printf("CLOSED T10P1151 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177318: T10P115A: 16x84B 100B-PBA, m-tab b38,39,76-79 (raw lencode) */
    if ((n) <= (56774)) {
        off = (((n) - (56759)));
        if ((paylen) != (84)) {
            return failf("T10P115A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P115A lencode");
        }
        { uint8_t _b1686[6];
        _b1686[0] = (uint8_t)((pay[38]));
        _b1686[1] = (uint8_t)((pay[39]));
        _b1686[2] = (uint8_t)((pay[76]));
        _b1686[3] = (uint8_t)((pay[77]));
        _b1686[4] = (uint8_t)((pay[78]));
        _b1686[5] = (uint8_t)((pay[79]));
        hex_of(_b1686, 6, _t2562); }
        strcpy(_t2563, _T10P115AM[off]);
        if (!((strcmp(_t2562, _t2563) == 0))) {
            return failf("T10P115A mtab");
        }
        for (long _i1687 = 0; _i1687 < _T10P115AC_N; _i1687++) {
            b = _T10P115AC[_i1687][0]; v = _T10P115AC[_i1687][1];
            if (((pay[b])) != (v)) {
                return failf("T10P115A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P115A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177333: T10P1152 singleton 84B (fat pair 1/2) */
    if ((n) == (56775)) {
        hex_of(pay, paylen, _t2564);
        strcpy(_t2565, _T10P115S2);
        if ((paylen) != (84) || !((strcmp(_t2564, _t2565) == 0))) {
            return failf("T10P1152 const");
        }
        printf("CLOSED T10P1152 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177338: T10P1153 singleton 84B (fat pair 2/2) */
    if ((n) == (56776)) {
        hex_of(pay, paylen, _t2566);
        strcpy(_t2567, _T10P115S3);
        if ((paylen) != (84) || !((strcmp(_t2566, _t2567) == 0))) {
            return failf("T10P1153 const");
        }
        printf("CLOSED T10P1153 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T177343: T10P115B: 8x80B single-sig, 12B m-tab b25-27,33-37,76-79 (raw lencode) */
    if ((n) <= (56784)) {
        off = (((n) - (56777)));
        if ((paylen) != (80)) {
            return failf("T10P115B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P115B lencode");
        }
        { uint8_t _b1688[12];
        _b1688[0] = (uint8_t)((pay[25]));
        _b1688[1] = (uint8_t)((pay[26]));
        _b1688[2] = (uint8_t)((pay[27]));
        _b1688[3] = (uint8_t)((pay[33]));
        _b1688[4] = (uint8_t)((pay[34]));
        _b1688[5] = (uint8_t)((pay[35]));
        _b1688[6] = (uint8_t)((pay[36]));
        _b1688[7] = (uint8_t)((pay[37]));
        _b1688[8] = (uint8_t)((pay[76]));
        _b1688[9] = (uint8_t)((pay[77]));
        _b1688[10] = (uint8_t)((pay[78]));
        _b1688[11] = (uint8_t)((pay[79]));
        hex_of(_b1688, 12, _t2568); }
        strcpy(_t2569, _T10P115BM[off]);
        if (!((strcmp(_t2568, _t2569) == 0))) {
            return failf("T10P115B mtab");
        }
        for (long _i1689 = 0; _i1689 < _T10P115BC_N; _i1689++) {
            b = _T10P115BC[_i1689][0]; v = _T10P115BC[_i1689][1];
            if (((pay[b])) != (v)) {
                return failf("T10P115B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P115B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177359: T10P115Q: 4x16 84B-pay single-sig quad, m-tab b44,45,46,76-79 + rb b29-31,37-41/tails b80-83 (raw lencode) */
    if ((n) <= (56848)) {
        off = (((n) - (56785)));
        if ((paylen) != (84)) {
            return failf("T10P115Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P115Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1690[7];
        _b1690[0] = (uint8_t)((pay[44]));
        _b1690[1] = (uint8_t)((pay[45]));
        _b1690[2] = (uint8_t)((pay[46]));
        _b1690[3] = (uint8_t)((pay[76]));
        _b1690[4] = (uint8_t)((pay[77]));
        _b1690[5] = (uint8_t)((pay[78]));
        _b1690[6] = (uint8_t)((pay[79]));
        hex_of(_b1690, 7, _t2570); }
        strcpy(_t2571, _T10P115M[m]);
        if (!((strcmp(_t2570, _t2571) == 0))) {
            return failf("T10P115Q mtab");
        }
        { uint8_t _b1691[8];
        _b1691[0] = (uint8_t)((pay[29]));
        _b1691[1] = (uint8_t)((pay[30]));
        _b1691[2] = (uint8_t)((pay[31]));
        _b1691[3] = (uint8_t)((pay[37]));
        _b1691[4] = (uint8_t)((pay[38]));
        _b1691[5] = (uint8_t)((pay[39]));
        _b1691[6] = (uint8_t)((pay[40]));
        _b1691[7] = (uint8_t)((pay[41]));
        hex_of(_b1691, 8, _t2572); }
        strcpy(_t2573, _T10P115QR[q]);
        if (!((strcmp(_t2572, _t2573) == 0))) {
            return failf("T10P115Q rtab");
        }
        { uint8_t _b1692[4];
        _b1692[0] = (uint8_t)((pay[80]));
        _b1692[1] = (uint8_t)((pay[81]));
        _b1692[2] = (uint8_t)((pay[82]));
        _b1692[3] = (uint8_t)((pay[83]));
        hex_of(_b1692, 4, _t2574); }
        strcpy(_t2575, _T10P115QT[q]);
        if (!((strcmp(_t2574, _t2575) == 0))) {
            return failf("T10P115Q ttab");
        }
        for (long _i1693 = 0; _i1693 < _T10P115QC_N; _i1693++) {
            b = _T10P115QC[_i1693][0]; v = _T10P115QC[_i1693][1];
            if (((pay[b])) != (v)) {
                return failf("T10P115Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P115Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177384: T10R113: 16x16 84B-pay, 8B m-tab b44,45,50,51,76-79 + q-heads b33,34,42,43 + P115M tails b72-75 */
    if ((n) <= (57104)) {
        off = (((n) - (56849)));
        if ((paylen) != (84)) {
            return failf("T10R113 paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((188) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10R113 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1694[8];
        _b1694[0] = (uint8_t)((pay[44]));
        _b1694[1] = (uint8_t)((pay[45]));
        _b1694[2] = (uint8_t)((pay[50]));
        _b1694[3] = (uint8_t)((pay[51]));
        _b1694[4] = (uint8_t)((pay[76]));
        _b1694[5] = (uint8_t)((pay[77]));
        _b1694[6] = (uint8_t)((pay[78]));
        _b1694[7] = (uint8_t)((pay[79]));
        hex_of(_b1694, 8, _t2576); }
        strcpy(_t2577, _T10R113M[m]);
        if (!((strcmp(_t2576, _t2577) == 0))) {
            return failf("T10R113 mtab");
        }
        { uint8_t _b1695[4];
        _b1695[0] = (uint8_t)((pay[33]));
        _b1695[1] = (uint8_t)((pay[34]));
        _b1695[2] = (uint8_t)((pay[42]));
        _b1695[3] = (uint8_t)((pay[43]));
        hex_of(_b1695, 4, _t2578); }
        strcpy(_t2579, _T10R113QH[q]);
        if (!((strcmp(_t2578, _t2579) == 0))) {
            return failf("T10R113 qtab-h");
        }
        strcpy(_t2580, _T10P115M[q]);
        strcpy(qexp, _t2580);
        if (!((((pay[72])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[73])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[74])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[75])) == ((hexval((qexp) + (2*(6)), 2)))))) {
            return failf("T10R113 qtab-t");
        }
        for (long _i1696 = 0; _i1696 < _T10R113C_N; _i1696++) {
            b = _T10R113C[_i1696][0]; v = _T10R113C[_i1696][1];
            if (((pay[b])) != (v)) {
                return failf("T10R113 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R113 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177407: T10P1160 singleton 80B (PB0-sig-led) */
    if ((n) == (57105)) {
        hex_of(pay, paylen, _t2581);
        strcpy(_t2582, _T10P116S0);
        if ((paylen) != (80) || !((strcmp(_t2581, _t2582) == 0))) {
            return failf("T10P1160 const");
        }
        printf("CLOSED T10P1160 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177412: T10P1161 singleton 84B (fat PB1, sig 02000000) */
    if ((n) == (57106)) {
        hex_of(pay, paylen, _t2583);
        strcpy(_t2584, _T10P116S1);
        if ((paylen) != (84) || !((strcmp(_t2583, _t2584) == 0))) {
            return failf("T10P1161 const");
        }
        printf("CLOSED T10P1161 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177417: T10P116A: 16x84B 100B-PBA, m-tab b6,7,76-79 (raw lencode) */
    if ((n) <= (57122)) {
        off = (((n) - (57107)));
        if ((paylen) != (84)) {
            return failf("T10P116A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P116A lencode");
        }
        { uint8_t _b1697[6];
        _b1697[0] = (uint8_t)((pay[6]));
        _b1697[1] = (uint8_t)((pay[7]));
        _b1697[2] = (uint8_t)((pay[76]));
        _b1697[3] = (uint8_t)((pay[77]));
        _b1697[4] = (uint8_t)((pay[78]));
        _b1697[5] = (uint8_t)((pay[79]));
        hex_of(_b1697, 6, _t2585); }
        strcpy(_t2586, _T10P116AM[off]);
        if (!((strcmp(_t2585, _t2586) == 0))) {
            return failf("T10P116A mtab");
        }
        for (long _i1698 = 0; _i1698 < _T10P116AC_N; _i1698++) {
            b = _T10P116AC[_i1698][0]; v = _T10P116AC[_i1698][1];
            if (((pay[b])) != (v)) {
                return failf("T10P116A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P116A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177432: T10P1162 singleton 84B (extra, sig 01000000) */
    if ((n) == (57123)) {
        hex_of(pay, paylen, _t2587);
        strcpy(_t2588, _T10P116S2);
        if ((paylen) != (84) || !((strcmp(_t2587, _t2588) == 0))) {
            return failf("T10P1162 const");
        }
        printf("CLOSED T10P1162 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177437: T10P116B: 9x80B split-sig pair, 12B m-tab b6-11,76-79 (raw lencode) */
    if ((n) <= (57132)) {
        off = (((n) - (57124)));
        if ((paylen) != (80)) {
            return failf("T10P116B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P116B lencode");
        }
        { uint8_t _b1699[10];
        _b1699[0] = (uint8_t)((pay[6]));
        _b1699[1] = (uint8_t)((pay[7]));
        _b1699[2] = (uint8_t)((pay[8]));
        _b1699[3] = (uint8_t)((pay[9]));
        _b1699[4] = (uint8_t)((pay[10]));
        _b1699[5] = (uint8_t)((pay[11]));
        _b1699[6] = (uint8_t)((pay[76]));
        _b1699[7] = (uint8_t)((pay[77]));
        _b1699[8] = (uint8_t)((pay[78]));
        _b1699[9] = (uint8_t)((pay[79]));
        hex_of(_b1699, 10, _t2589); }
        strcpy(_t2590, _T10P116BM[off]);
        if (!((strcmp(_t2589, _t2590) == 0))) {
            return failf("T10P116B mtab");
        }
        for (long _i1700 = 0; _i1700 < _T10P116BC_N; _i1700++) {
            b = _T10P116BC[_i1700][0]; v = _T10P116BC[_i1700][1];
            if (((pay[b])) != (v)) {
                return failf("T10P116B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P116B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177453: T10P116Q: 4x16 84B-pay single-sig quad, m-tab b9,10,76-79 + rb b6,7,12-14/tails b80-83 (raw lencode) */
    if ((n) <= (57196)) {
        off = (((n) - (57133)));
        if ((paylen) != (84)) {
            return failf("T10P116Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P116Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1701[6];
        _b1701[0] = (uint8_t)((pay[9]));
        _b1701[1] = (uint8_t)((pay[10]));
        _b1701[2] = (uint8_t)((pay[76]));
        _b1701[3] = (uint8_t)((pay[77]));
        _b1701[4] = (uint8_t)((pay[78]));
        _b1701[5] = (uint8_t)((pay[79]));
        hex_of(_b1701, 6, _t2591); }
        strcpy(_t2592, _T10P116M[m]);
        if (!((strcmp(_t2591, _t2592) == 0))) {
            return failf("T10P116Q mtab");
        }
        { uint8_t _b1702[5];
        _b1702[0] = (uint8_t)((pay[6]));
        _b1702[1] = (uint8_t)((pay[7]));
        _b1702[2] = (uint8_t)((pay[12]));
        _b1702[3] = (uint8_t)((pay[13]));
        _b1702[4] = (uint8_t)((pay[14]));
        hex_of(_b1702, 5, _t2593); }
        strcpy(_t2594, _T10P116QR[q]);
        if (!((strcmp(_t2593, _t2594) == 0))) {
            return failf("T10P116Q rtab");
        }
        { uint8_t _b1703[4];
        _b1703[0] = (uint8_t)((pay[80]));
        _b1703[1] = (uint8_t)((pay[81]));
        _b1703[2] = (uint8_t)((pay[82]));
        _b1703[3] = (uint8_t)((pay[83]));
        hex_of(_b1703, 4, _t2595); }
        strcpy(_t2596, _T10P116QT[q]);
        if (!((strcmp(_t2595, _t2596) == 0))) {
            return failf("T10P116Q ttab");
        }
        for (long _i1704 = 0; _i1704 < _T10P116QC_N; _i1704++) {
            b = _T10P116QC[_i1704][0]; v = _T10P116QC[_i1704][1];
            if (((pay[b])) != (v)) {
                return failf("T10P116Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P116Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177478: T10R114: 16x16 84B-pay, 7B m-tab b20,21,22,76-79 + q=P116M verbatim b13,14,72-75 */
    if ((n) <= (57452)) {
        off = (((n) - (57197)));
        if ((paylen) != (84)) {
            return failf("T10R114 paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((190) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10R114 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1705[7];
        _b1705[0] = (uint8_t)((pay[20]));
        _b1705[1] = (uint8_t)((pay[21]));
        _b1705[2] = (uint8_t)((pay[22]));
        _b1705[3] = (uint8_t)((pay[76]));
        _b1705[4] = (uint8_t)((pay[77]));
        _b1705[5] = (uint8_t)((pay[78]));
        _b1705[6] = (uint8_t)((pay[79]));
        hex_of(_b1705, 7, _t2597); }
        strcpy(_t2598, _T10R114M[m]);
        if (!((strcmp(_t2597, _t2598) == 0))) {
            return failf("T10R114 mtab");
        }
        { uint8_t _b1706[6];
        _b1706[0] = (uint8_t)((pay[13]));
        _b1706[1] = (uint8_t)((pay[14]));
        _b1706[2] = (uint8_t)((pay[72]));
        _b1706[3] = (uint8_t)((pay[73]));
        _b1706[4] = (uint8_t)((pay[74]));
        _b1706[5] = (uint8_t)((pay[75]));
        hex_of(_b1706, 6, _t2599); }
        strcpy(_t2600, _T10P116M[q]);
        if (!((strcmp(_t2599, _t2600) == 0))) {
            return failf("T10R114 qtab");
        }
        for (long _i1707 = 0; _i1707 < _T10R114C_N; _i1707++) {
            b = _T10R114C[_i1707][0]; v = _T10R114C[_i1707][1];
            if (((pay[b])) != (v)) {
                return failf("T10R114 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R114 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177499: T10P1170 singleton 80B (PB0-sig-led) */
    if ((n) == (57453)) {
        hex_of(pay, paylen, _t2601);
        strcpy(_t2602, _T10P117S0);
        if ((paylen) != (80) || !((strcmp(_t2601, _t2602) == 0))) {
            return failf("T10P1170 const");
        }
        printf("CLOSED T10P1170 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177504: T10P1171 singleton 84B (fat PB1) */
    if ((n) == (57454)) {
        hex_of(pay, paylen, _t2603);
        strcpy(_t2604, _T10P117S1);
        if ((paylen) != (84) || !((strcmp(_t2603, _t2604) == 0))) {
            return failf("T10P1171 const");
        }
        printf("CLOSED T10P1171 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177509: T10P117A: 16x84B 100B-PBA, m-tab b11,18,19,26,27,76-79 (raw lencode) */
    if ((n) <= (57470)) {
        off = (((n) - (57455)));
        if ((paylen) != (84)) {
            return failf("T10P117A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P117A lencode");
        }
        { uint8_t _b1708[9];
        _b1708[0] = (uint8_t)((pay[11]));
        _b1708[1] = (uint8_t)((pay[18]));
        _b1708[2] = (uint8_t)((pay[19]));
        _b1708[3] = (uint8_t)((pay[26]));
        _b1708[4] = (uint8_t)((pay[27]));
        _b1708[5] = (uint8_t)((pay[76]));
        _b1708[6] = (uint8_t)((pay[77]));
        _b1708[7] = (uint8_t)((pay[78]));
        _b1708[8] = (uint8_t)((pay[79]));
        hex_of(_b1708, 9, _t2605); }
        strcpy(_t2606, _T10P117AM[off]);
        if (!((strcmp(_t2605, _t2606) == 0))) {
            return failf("T10P117A mtab");
        }
        for (long _i1709 = 0; _i1709 < _T10P117AC_N; _i1709++) {
            b = _T10P117AC[_i1709][0]; v = _T10P117AC[_i1709][1];
            if (((pay[b])) != (v)) {
                return failf("T10P117A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P117A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177524: T10P1172 singleton 84B (extra, sig 01000000) */
    if ((n) == (57471)) {
        hex_of(pay, paylen, _t2607);
        strcpy(_t2608, _T10P117S2);
        if ((paylen) != (84) || !((strcmp(_t2607, _t2608) == 0))) {
            return failf("T10P1172 const");
        }
        printf("CLOSED T10P1172 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177529: T10P117B: 9x80B single-sig, 12B m-tab b14,15,21-26,76-79 (raw lencode) */
    if ((n) <= (57480)) {
        off = (((n) - (57472)));
        if ((paylen) != (80)) {
            return failf("T10P117B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P117B lencode");
        }
        { uint8_t _b1710[12];
        _b1710[0] = (uint8_t)((pay[14]));
        _b1710[1] = (uint8_t)((pay[15]));
        _b1710[2] = (uint8_t)((pay[21]));
        _b1710[3] = (uint8_t)((pay[22]));
        _b1710[4] = (uint8_t)((pay[23]));
        _b1710[5] = (uint8_t)((pay[24]));
        _b1710[6] = (uint8_t)((pay[25]));
        _b1710[7] = (uint8_t)((pay[26]));
        _b1710[8] = (uint8_t)((pay[76]));
        _b1710[9] = (uint8_t)((pay[77]));
        _b1710[10] = (uint8_t)((pay[78]));
        _b1710[11] = (uint8_t)((pay[79]));
        hex_of(_b1710, 12, _t2609); }
        strcpy(_t2610, _T10P117BM[off]);
        if (!((strcmp(_t2609, _t2610) == 0))) {
            return failf("T10P117B mtab");
        }
        for (long _i1711 = 0; _i1711 < _T10P117BC_N; _i1711++) {
            b = _T10P117BC[_i1711][0]; v = _T10P117BC[_i1711][1];
            if (((pay[b])) != (v)) {
                return failf("T10P117B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P117B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177545: T10P117Q: 4x16 84B-pay single-sig quad, m-tab b32,33,34,76-79 + rb b18,19,25,27-29/tails b80-83 (raw lencode) */
    if ((n) <= (57544)) {
        off = (((n) - (57481)));
        if ((paylen) != (84)) {
            return failf("T10P117Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P117Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1712[7];
        _b1712[0] = (uint8_t)((pay[32]));
        _b1712[1] = (uint8_t)((pay[33]));
        _b1712[2] = (uint8_t)((pay[34]));
        _b1712[3] = (uint8_t)((pay[76]));
        _b1712[4] = (uint8_t)((pay[77]));
        _b1712[5] = (uint8_t)((pay[78]));
        _b1712[6] = (uint8_t)((pay[79]));
        hex_of(_b1712, 7, _t2611); }
        strcpy(_t2612, _T10P117M[m]);
        if (!((strcmp(_t2611, _t2612) == 0))) {
            return failf("T10P117Q mtab");
        }
        { uint8_t _b1713[6];
        _b1713[0] = (uint8_t)((pay[18]));
        _b1713[1] = (uint8_t)((pay[19]));
        _b1713[2] = (uint8_t)((pay[25]));
        _b1713[3] = (uint8_t)((pay[27]));
        _b1713[4] = (uint8_t)((pay[28]));
        _b1713[5] = (uint8_t)((pay[29]));
        hex_of(_b1713, 6, _t2613); }
        strcpy(_t2614, _T10P117QR[q]);
        if (!((strcmp(_t2613, _t2614) == 0))) {
            return failf("T10P117Q rtab");
        }
        { uint8_t _b1714[4];
        _b1714[0] = (uint8_t)((pay[80]));
        _b1714[1] = (uint8_t)((pay[81]));
        _b1714[2] = (uint8_t)((pay[82]));
        _b1714[3] = (uint8_t)((pay[83]));
        hex_of(_b1714, 4, _t2615); }
        strcpy(_t2616, _T10P117QT[q]);
        if (!((strcmp(_t2615, _t2616) == 0))) {
            return failf("T10P117Q ttab");
        }
        for (long _i1715 = 0; _i1715 < _T10P117QC_N; _i1715++) {
            b = _T10P117QC[_i1715][0]; v = _T10P117QC[_i1715][1];
            if (((pay[b])) != (v)) {
                return failf("T10P117Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P117Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177570: T10R115: 16x16 84B-pay, 8B m-tab b30,31,38,39,76-79 + q=P117M verbatim b32,33,34,72-75 */
    if ((n) <= (57800)) {
        off = (((n) - (57545)));
        if ((paylen) != (84)) {
            return failf("T10R115 paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((193) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10R115 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1716[8];
        _b1716[0] = (uint8_t)((pay[30]));
        _b1716[1] = (uint8_t)((pay[31]));
        _b1716[2] = (uint8_t)((pay[38]));
        _b1716[3] = (uint8_t)((pay[39]));
        _b1716[4] = (uint8_t)((pay[76]));
        _b1716[5] = (uint8_t)((pay[77]));
        _b1716[6] = (uint8_t)((pay[78]));
        _b1716[7] = (uint8_t)((pay[79]));
        hex_of(_b1716, 8, _t2617); }
        strcpy(_t2618, _T10R115M[m]);
        if (!((strcmp(_t2617, _t2618) == 0))) {
            return failf("T10R115 mtab");
        }
        { uint8_t _b1717[7];
        _b1717[0] = (uint8_t)((pay[32]));
        _b1717[1] = (uint8_t)((pay[33]));
        _b1717[2] = (uint8_t)((pay[34]));
        _b1717[3] = (uint8_t)((pay[72]));
        _b1717[4] = (uint8_t)((pay[73]));
        _b1717[5] = (uint8_t)((pay[74]));
        _b1717[6] = (uint8_t)((pay[75]));
        hex_of(_b1717, 7, _t2619); }
        strcpy(_t2620, _T10P117M[q]);
        if (!((strcmp(_t2619, _t2620) == 0))) {
            return failf("T10R115 qtab");
        }
        for (long _i1718 = 0; _i1718 < _T10R115C_N; _i1718++) {
            b = _T10R115C[_i1718][0]; v = _T10R115C[_i1718][1];
            if (((pay[b])) != (v)) {
                return failf("T10R115 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R115 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177591: T10P1180 singleton 80B (PB0-sig-led) */
    if ((n) == (57801)) {
        hex_of(pay, paylen, _t2621);
        strcpy(_t2622, _T10P118S0);
        if ((paylen) != (80) || !((strcmp(_t2621, _t2622) == 0))) {
            return failf("T10P1180 const");
        }
        printf("CLOSED T10P1180 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177596: T10P1181 singleton 84B (fat PB1, sig 03000000) */
    if ((n) == (57802)) {
        hex_of(pay, paylen, _t2623);
        strcpy(_t2624, _T10P118S1);
        if ((paylen) != (84) || !((strcmp(_t2623, _t2624) == 0))) {
            return failf("T10P1181 const");
        }
        printf("CLOSED T10P1181 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177601: T10P118A: 16x84B 100B-PBA, m-tab b44,45,46,76-79 (raw lencode) */
    if ((n) <= (57818)) {
        off = (((n) - (57803)));
        if ((paylen) != (84)) {
            return failf("T10P118A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P118A lencode");
        }
        { uint8_t _b1719[7];
        _b1719[0] = (uint8_t)((pay[44]));
        _b1719[1] = (uint8_t)((pay[45]));
        _b1719[2] = (uint8_t)((pay[46]));
        _b1719[3] = (uint8_t)((pay[76]));
        _b1719[4] = (uint8_t)((pay[77]));
        _b1719[5] = (uint8_t)((pay[78]));
        _b1719[6] = (uint8_t)((pay[79]));
        hex_of(_b1719, 7, _t2625); }
        strcpy(_t2626, _T10P118AM[off]);
        if (!((strcmp(_t2625, _t2626) == 0))) {
            return failf("T10P118A mtab");
        }
        for (long _i1720 = 0; _i1720 < _T10P118AC_N; _i1720++) {
            b = _T10P118AC[_i1720][0]; v = _T10P118AC[_i1720][1];
            if (((pay[b])) != (v)) {
                return failf("T10P118A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P118A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177616: T10P1182 singleton 84B (extra, sig 03000000) */
    if ((n) == (57819)) {
        hex_of(pay, paylen, _t2627);
        strcpy(_t2628, _T10P118S2);
        if ((paylen) != (84) || !((strcmp(_t2627, _t2628) == 0))) {
            return failf("T10P1182 const");
        }
        printf("CLOSED T10P1182 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177621: T10P118B: 9x84B 100B-PBB, 12B m-tab b11,31,41-43,48,49,80-83 (raw lencode) */
    if ((n) <= (57828)) {
        off = (((n) - (57820)));
        if ((paylen) != (84)) {
            return failf("T10P118B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P118B lencode");
        }
        { uint8_t _b1721[11];
        _b1721[0] = (uint8_t)((pay[11]));
        _b1721[1] = (uint8_t)((pay[31]));
        _b1721[2] = (uint8_t)((pay[41]));
        _b1721[3] = (uint8_t)((pay[42]));
        _b1721[4] = (uint8_t)((pay[43]));
        _b1721[5] = (uint8_t)((pay[48]));
        _b1721[6] = (uint8_t)((pay[49]));
        _b1721[7] = (uint8_t)((pay[80]));
        _b1721[8] = (uint8_t)((pay[81]));
        _b1721[9] = (uint8_t)((pay[82]));
        _b1721[10] = (uint8_t)((pay[83]));
        hex_of(_b1721, 11, _t2629); }
        strcpy(_t2630, _T10P118BM[off]);
        if (!((strcmp(_t2629, _t2630) == 0))) {
            return failf("T10P118B mtab");
        }
        for (long _i1722 = 0; _i1722 < _T10P118BC_N; _i1722++) {
            b = _T10P118BC[_i1722][0]; v = _T10P118BC[_i1722][1];
            if (((pay[b])) != (v)) {
                return failf("T10P118B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P118B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177637: T10P118Q: 4x16 84B-pay single-sig quad, m-tab b44,50,51,76-79 + rb b11,31,41-43,48,49/tails b80-83 (raw lencode) */
    if ((n) <= (57892)) {
        off = (((n) - (57829)));
        if ((paylen) != (84)) {
            return failf("T10P118Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P118Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1723[7];
        _b1723[0] = (uint8_t)((pay[44]));
        _b1723[1] = (uint8_t)((pay[50]));
        _b1723[2] = (uint8_t)((pay[51]));
        _b1723[3] = (uint8_t)((pay[76]));
        _b1723[4] = (uint8_t)((pay[77]));
        _b1723[5] = (uint8_t)((pay[78]));
        _b1723[6] = (uint8_t)((pay[79]));
        hex_of(_b1723, 7, _t2631); }
        strcpy(_t2632, _T10P118M[m]);
        if (!((strcmp(_t2631, _t2632) == 0))) {
            return failf("T10P118Q mtab");
        }
        { uint8_t _b1724[7];
        _b1724[0] = (uint8_t)((pay[11]));
        _b1724[1] = (uint8_t)((pay[31]));
        _b1724[2] = (uint8_t)((pay[41]));
        _b1724[3] = (uint8_t)((pay[42]));
        _b1724[4] = (uint8_t)((pay[43]));
        _b1724[5] = (uint8_t)((pay[48]));
        _b1724[6] = (uint8_t)((pay[49]));
        hex_of(_b1724, 7, _t2633); }
        strcpy(_t2634, _T10P118QR[q]);
        if (!((strcmp(_t2633, _t2634) == 0))) {
            return failf("T10P118Q rtab");
        }
        { uint8_t _b1725[4];
        _b1725[0] = (uint8_t)((pay[80]));
        _b1725[1] = (uint8_t)((pay[81]));
        _b1725[2] = (uint8_t)((pay[82]));
        _b1725[3] = (uint8_t)((pay[83]));
        hex_of(_b1725, 4, _t2635); }
        strcpy(_t2636, _T10P118QT[q]);
        if (!((strcmp(_t2635, _t2636) == 0))) {
            return failf("T10P118Q ttab");
        }
        for (long _i1726 = 0; _i1726 < _T10P118QC_N; _i1726++) {
            b = _T10P118QC[_i1726][0]; v = _T10P118QC[_i1726][1];
            if (((pay[b])) != (v)) {
                return failf("T10P118Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P118Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177662: T10R116: 16x16 84B-pay, 6B m-tab b6,7,76-79 + q=P118M verbatim b44,50,51,72-75 */
    if ((n) <= (58148)) {
        off = (((n) - (57893)));
        if ((paylen) != (84)) {
            return failf("T10R116 paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((196) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10R116 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1727[6];
        _b1727[0] = (uint8_t)((pay[6]));
        _b1727[1] = (uint8_t)((pay[7]));
        _b1727[2] = (uint8_t)((pay[76]));
        _b1727[3] = (uint8_t)((pay[77]));
        _b1727[4] = (uint8_t)((pay[78]));
        _b1727[5] = (uint8_t)((pay[79]));
        hex_of(_b1727, 6, _t2637); }
        strcpy(_t2638, _T10R116M[m]);
        if (!((strcmp(_t2637, _t2638) == 0))) {
            return failf("T10R116 mtab");
        }
        { uint8_t _b1728[7];
        _b1728[0] = (uint8_t)((pay[44]));
        _b1728[1] = (uint8_t)((pay[50]));
        _b1728[2] = (uint8_t)((pay[51]));
        _b1728[3] = (uint8_t)((pay[72]));
        _b1728[4] = (uint8_t)((pay[73]));
        _b1728[5] = (uint8_t)((pay[74]));
        _b1728[6] = (uint8_t)((pay[75]));
        hex_of(_b1728, 7, _t2639); }
        strcpy(_t2640, _T10P118M[q]);
        if (!((strcmp(_t2639, _t2640) == 0))) {
            return failf("T10R116 qtab");
        }
        for (long _i1729 = 0; _i1729 < _T10R116C_N; _i1729++) {
            b = _T10R116C[_i1729][0]; v = _T10R116C[_i1729][1];
            if (((pay[b])) != (v)) {
                return failf("T10R116 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R116 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177683: T10P1190 singleton 80B (PB0-sig-led) */
    if ((n) == (58149)) {
        hex_of(pay, paylen, _t2641);
        strcpy(_t2642, _T10P119S0);
        if ((paylen) != (80) || !((strcmp(_t2641, _t2642) == 0))) {
            return failf("T10P1190 const");
        }
        printf("CLOSED T10P1190 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177688: T10P1191 singleton 84B (fat PB1, sig 04000000) */
    if ((n) == (58150)) {
        hex_of(pay, paylen, _t2643);
        strcpy(_t2644, _T10P119S1);
        if ((paylen) != (84) || !((strcmp(_t2643, _t2644) == 0))) {
            return failf("T10P1191 const");
        }
        printf("CLOSED T10P1191 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177693: T10P119A: 16x84B 100B-PBA, m-tab b13,14,76-79 (raw lencode) */
    if ((n) <= (58166)) {
        off = (((n) - (58151)));
        if ((paylen) != (84)) {
            return failf("T10P119A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P119A lencode");
        }
        { uint8_t _b1730[6];
        _b1730[0] = (uint8_t)((pay[13]));
        _b1730[1] = (uint8_t)((pay[14]));
        _b1730[2] = (uint8_t)((pay[76]));
        _b1730[3] = (uint8_t)((pay[77]));
        _b1730[4] = (uint8_t)((pay[78]));
        _b1730[5] = (uint8_t)((pay[79]));
        hex_of(_b1730, 6, _t2645); }
        strcpy(_t2646, _T10P119AM[off]);
        if (!((strcmp(_t2645, _t2646) == 0))) {
            return failf("T10P119A mtab");
        }
        for (long _i1731 = 0; _i1731 < _T10P119AC_N; _i1731++) {
            b = _T10P119AC[_i1731][0]; v = _T10P119AC[_i1731][1];
            if (((pay[b])) != (v)) {
                return failf("T10P119A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P119A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177708: T10P1192 singleton 84B (extra, sig 03000000) */
    if ((n) == (58167)) {
        hex_of(pay, paylen, _t2647);
        strcpy(_t2648, _T10P119S2);
        if ((paylen) != (84) || !((strcmp(_t2647, _t2648) == 0))) {
            return failf("T10P1192 const");
        }
        printf("CLOSED T10P1192 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177713: T10P119B: 9x84B 100B-PBB, 13B m-tab b8-11,15-19,80-83 (raw lencode) */
    if ((n) <= (58176)) {
        off = (((n) - (58168)));
        if ((paylen) != (84)) {
            return failf("T10P119B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P119B lencode");
        }
        { uint8_t _b1732[13];
        _b1732[0] = (uint8_t)((pay[8]));
        _b1732[1] = (uint8_t)((pay[9]));
        _b1732[2] = (uint8_t)((pay[10]));
        _b1732[3] = (uint8_t)((pay[11]));
        _b1732[4] = (uint8_t)((pay[15]));
        _b1732[5] = (uint8_t)((pay[16]));
        _b1732[6] = (uint8_t)((pay[17]));
        _b1732[7] = (uint8_t)((pay[18]));
        _b1732[8] = (uint8_t)((pay[19]));
        _b1732[9] = (uint8_t)((pay[80]));
        _b1732[10] = (uint8_t)((pay[81]));
        _b1732[11] = (uint8_t)((pay[82]));
        _b1732[12] = (uint8_t)((pay[83]));
        hex_of(_b1732, 13, _t2649); }
        strcpy(_t2650, _T10P119BM[off]);
        if (!((strcmp(_t2649, _t2650) == 0))) {
            return failf("T10P119B mtab");
        }
        for (long _i1733 = 0; _i1733 < _T10P119BC_N; _i1733++) {
            b = _T10P119BC[_i1733][0]; v = _T10P119BC[_i1733][1];
            if (((pay[b])) != (v)) {
                return failf("T10P119B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P119B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177729: T10P119Q: 4x16 84B-pay single-sig quad, m-tab b20-22,76-79 + rb b8-11,15-18/tails b80-83 (raw lencode) */
    if ((n) <= (58240)) {
        off = (((n) - (58177)));
        if ((paylen) != (84)) {
            return failf("T10P119Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P119Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1734[7];
        _b1734[0] = (uint8_t)((pay[20]));
        _b1734[1] = (uint8_t)((pay[21]));
        _b1734[2] = (uint8_t)((pay[22]));
        _b1734[3] = (uint8_t)((pay[76]));
        _b1734[4] = (uint8_t)((pay[77]));
        _b1734[5] = (uint8_t)((pay[78]));
        _b1734[6] = (uint8_t)((pay[79]));
        hex_of(_b1734, 7, _t2651); }
        strcpy(_t2652, _T10P119M[m]);
        if (!((strcmp(_t2651, _t2652) == 0))) {
            return failf("T10P119Q mtab");
        }
        { uint8_t _b1735[8];
        _b1735[0] = (uint8_t)((pay[8]));
        _b1735[1] = (uint8_t)((pay[9]));
        _b1735[2] = (uint8_t)((pay[10]));
        _b1735[3] = (uint8_t)((pay[11]));
        _b1735[4] = (uint8_t)((pay[15]));
        _b1735[5] = (uint8_t)((pay[16]));
        _b1735[6] = (uint8_t)((pay[17]));
        _b1735[7] = (uint8_t)((pay[18]));
        hex_of(_b1735, 8, _t2653); }
        strcpy(_t2654, _T10P119QR[q]);
        if (!((strcmp(_t2653, _t2654) == 0))) {
            return failf("T10P119Q rtab");
        }
        { uint8_t _b1736[4];
        _b1736[0] = (uint8_t)((pay[80]));
        _b1736[1] = (uint8_t)((pay[81]));
        _b1736[2] = (uint8_t)((pay[82]));
        _b1736[3] = (uint8_t)((pay[83]));
        hex_of(_b1736, 4, _t2655); }
        strcpy(_t2656, _T10P119QT[q]);
        if (!((strcmp(_t2655, _t2656) == 0))) {
            return failf("T10P119Q ttab");
        }
        for (long _i1737 = 0; _i1737 < _T10P119QC_N; _i1737++) {
            b = _T10P119QC[_i1737][0]; v = _T10P119QC[_i1737][1];
            if (((pay[b])) != (v)) {
                return failf("T10P119Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P119Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177754: T10R117: 16x16 84B-pay, 8B m-tab b11,19,26,27,76-79 + q=P119M verbatim b20-22,72-75 */
    if ((n) <= (58496)) {
        off = (((n) - (58241)));
        if ((paylen) != (84)) {
            return failf("T10R117 paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((199) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10R117 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1738[8];
        _b1738[0] = (uint8_t)((pay[11]));
        _b1738[1] = (uint8_t)((pay[19]));
        _b1738[2] = (uint8_t)((pay[26]));
        _b1738[3] = (uint8_t)((pay[27]));
        _b1738[4] = (uint8_t)((pay[76]));
        _b1738[5] = (uint8_t)((pay[77]));
        _b1738[6] = (uint8_t)((pay[78]));
        _b1738[7] = (uint8_t)((pay[79]));
        hex_of(_b1738, 8, _t2657); }
        strcpy(_t2658, _T10R117M[m]);
        if (!((strcmp(_t2657, _t2658) == 0))) {
            return failf("T10R117 mtab");
        }
        { uint8_t _b1739[7];
        _b1739[0] = (uint8_t)((pay[20]));
        _b1739[1] = (uint8_t)((pay[21]));
        _b1739[2] = (uint8_t)((pay[22]));
        _b1739[3] = (uint8_t)((pay[72]));
        _b1739[4] = (uint8_t)((pay[73]));
        _b1739[5] = (uint8_t)((pay[74]));
        _b1739[6] = (uint8_t)((pay[75]));
        hex_of(_b1739, 7, _t2659); }
        strcpy(_t2660, _T10P119M[q]);
        if (!((strcmp(_t2659, _t2660) == 0))) {
            return failf("T10R117 qtab");
        }
        for (long _i1740 = 0; _i1740 < _T10R117C_N; _i1740++) {
            b = _T10R117C[_i1740][0]; v = _T10R117C[_i1740][1];
            if (((pay[b])) != (v)) {
                return failf("T10R117 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R117 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177775: T10P1200 singleton 80B (PB0-sig-led) */
    if ((n) == (58497)) {
        hex_of(pay, paylen, _t2661);
        strcpy(_t2662, _T10P120S0);
        if ((paylen) != (80) || !((strcmp(_t2661, _t2662) == 0))) {
            return failf("T10P1200 const");
        }
        printf("CLOSED T10P1200 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177780: T10P1201 singleton 84B (fat PB1, sig 03000000) */
    if ((n) == (58498)) {
        hex_of(pay, paylen, _t2663);
        strcpy(_t2664, _T10P120S1);
        if ((paylen) != (84) || !((strcmp(_t2663, _t2664) == 0))) {
            return failf("T10P1201 const");
        }
        printf("CLOSED T10P1201 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177785: T10P120A: 16x84B 100B-PBA, m-tab b32-35,76-79 (raw lencode) */
    if ((n) <= (58514)) {
        off = (((n) - (58499)));
        if ((paylen) != (84)) {
            return failf("T10P120A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P120A lencode");
        }
        { uint8_t _b1741[8];
        _b1741[0] = (uint8_t)((pay[32]));
        _b1741[1] = (uint8_t)((pay[33]));
        _b1741[2] = (uint8_t)((pay[34]));
        _b1741[3] = (uint8_t)((pay[35]));
        _b1741[4] = (uint8_t)((pay[76]));
        _b1741[5] = (uint8_t)((pay[77]));
        _b1741[6] = (uint8_t)((pay[78]));
        _b1741[7] = (uint8_t)((pay[79]));
        hex_of(_b1741, 8, _t2665); }
        strcpy(_t2666, _T10P120AM[off]);
        if (!((strcmp(_t2665, _t2666) == 0))) {
            return failf("T10P120A mtab");
        }
        for (long _i1742 = 0; _i1742 < _T10P120AC_N; _i1742++) {
            b = _T10P120AC[_i1742][0]; v = _T10P120AC[_i1742][1];
            if (((pay[b])) != (v)) {
                return failf("T10P120A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P120A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177800: T10P1202 singleton 84B (extra, sig 03000000) */
    if ((n) == (58515)) {
        hex_of(pay, paylen, _t2667);
        strcpy(_t2668, _T10P120S2);
        if ((paylen) != (84) || !((strcmp(_t2667, _t2668) == 0))) {
            return failf("T10P1202 const");
        }
        printf("CLOSED T10P1202 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177805: T10P120B: 9x84B 100B-PBB, 11B m-tab b32-38,80-83 (raw lencode) */
    if ((n) <= (58524)) {
        off = (((n) - (58516)));
        if ((paylen) != (84)) {
            return failf("T10P120B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P120B lencode");
        }
        { uint8_t _b1743[11];
        _b1743[0] = (uint8_t)((pay[32]));
        _b1743[1] = (uint8_t)((pay[33]));
        _b1743[2] = (uint8_t)((pay[34]));
        _b1743[3] = (uint8_t)((pay[35]));
        _b1743[4] = (uint8_t)((pay[36]));
        _b1743[5] = (uint8_t)((pay[37]));
        _b1743[6] = (uint8_t)((pay[38]));
        _b1743[7] = (uint8_t)((pay[80]));
        _b1743[8] = (uint8_t)((pay[81]));
        _b1743[9] = (uint8_t)((pay[82]));
        _b1743[10] = (uint8_t)((pay[83]));
        hex_of(_b1743, 11, _t2669); }
        strcpy(_t2670, _T10P120BM[off]);
        if (!((strcmp(_t2669, _t2670) == 0))) {
            return failf("T10P120B mtab");
        }
        for (long _i1744 = 0; _i1744 < _T10P120BC_N; _i1744++) {
            b = _T10P120BC[_i1744][0]; v = _T10P120BC[_i1744][1];
            if (((pay[b])) != (v)) {
                return failf("T10P120B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P120B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177821: T10P120Q: 4x16 84B-pay single-sig quad, m-tab b39,76-79 + b38 xor-row + rb b32,34-37/tails b80-83 (raw lencode) */
    if ((n) <= (58588)) {
        off = (((n) - (58525)));
        if ((paylen) != (84)) {
            return failf("T10P120Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P120Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1745[5];
        _b1745[0] = (uint8_t)((pay[39]));
        _b1745[1] = (uint8_t)((pay[76]));
        _b1745[2] = (uint8_t)((pay[77]));
        _b1745[3] = (uint8_t)((pay[78]));
        _b1745[4] = (uint8_t)((pay[79]));
        hex_of(_b1745, 5, _t2671); }
        strcpy(_t2672, _T10P120M[m]);
        if (!((strcmp(_t2671, _t2672) == 0))) {
            return failf("T10P120Q mtab");
        }
        snprintf(_t2673, sizeof _t2673, "%02lx", (long)((((pay[38])) ^ ((((q) == (2)) ? (3) : (0))))));
        strcpy(_t2674, _T10P120M38[m]);
        if (!((strcmp(_t2673, _t2674) == 0))) {
            return failf("T10P120Q m38tab");
        }
        { uint8_t _b1746[5];
        _b1746[0] = (uint8_t)((pay[32]));
        _b1746[1] = (uint8_t)((pay[34]));
        _b1746[2] = (uint8_t)((pay[35]));
        _b1746[3] = (uint8_t)((pay[36]));
        _b1746[4] = (uint8_t)((pay[37]));
        hex_of(_b1746, 5, _t2675); }
        strcpy(_t2676, _T10P120QR[q]);
        if (!((strcmp(_t2675, _t2676) == 0))) {
            return failf("T10P120Q rtab");
        }
        { uint8_t _b1747[4];
        _b1747[0] = (uint8_t)((pay[80]));
        _b1747[1] = (uint8_t)((pay[81]));
        _b1747[2] = (uint8_t)((pay[82]));
        _b1747[3] = (uint8_t)((pay[83]));
        hex_of(_b1747, 4, _t2677); }
        strcpy(_t2678, _T10P120QT[q]);
        if (!((strcmp(_t2677, _t2678) == 0))) {
            return failf("T10P120Q ttab");
        }
        for (long _i1748 = 0; _i1748 < _T10P120QC_N; _i1748++) {
            b = _T10P120QC[_i1748][0]; v = _T10P120QC[_i1748][1];
            if (((pay[b])) != (v)) {
                return failf("T10P120Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P120Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177848: T10R118: 16x16 84B-pay, 7B m-tab b44-46,72-75 + q-heads b38,39 + P120M tails b76-79 */
    if ((n) <= (58844)) {
        off = (((n) - (58589)));
        if ((paylen) != (84)) {
            return failf("T10R118 paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((201) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10R118 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1749[7];
        _b1749[0] = (uint8_t)((pay[44]));
        _b1749[1] = (uint8_t)((pay[45]));
        _b1749[2] = (uint8_t)((pay[46]));
        _b1749[3] = (uint8_t)((pay[72]));
        _b1749[4] = (uint8_t)((pay[73]));
        _b1749[5] = (uint8_t)((pay[74]));
        _b1749[6] = (uint8_t)((pay[75]));
        hex_of(_b1749, 7, _t2679); }
        strcpy(_t2680, _T10R118M[m]);
        if (!((strcmp(_t2679, _t2680) == 0))) {
            return failf("T10R118 mtab");
        }
        { uint8_t _b1750[2];
        _b1750[0] = (uint8_t)((pay[38]));
        _b1750[1] = (uint8_t)((pay[39]));
        hex_of(_b1750, 2, _t2681); }
        strcpy(_t2682, _T10R118QH[q]);
        if (!((strcmp(_t2681, _t2682) == 0))) {
            return failf("T10R118 qtab-h");
        }
        strcpy(_t2683, _T10P120M[q]);
        strcpy(qexp, _t2683);
        if (!((((pay[76])) == ((hexval((qexp) + (2*(1)), 2)))) && (((pay[77])) == ((hexval((qexp) + (2*(2)), 2)))) && (((pay[78])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[79])) == ((hexval((qexp) + (2*(4)), 2)))))) {
            return failf("T10R118 qtab-t");
        }
        for (long _i1751 = 0; _i1751 < _T10R118C_N; _i1751++) {
            b = _T10R118C[_i1751][0]; v = _T10R118C[_i1751][1];
            if (((pay[b])) != (v)) {
                return failf("T10R118 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R118 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177871: T10P1210 singleton 80B (PB0-sig-led) */
    if ((n) == (58845)) {
        hex_of(pay, paylen, _t2684);
        strcpy(_t2685, _T10P121S0);
        if ((paylen) != (80) || !((strcmp(_t2684, _t2685) == 0))) {
            return failf("T10P1210 const");
        }
        printf("CLOSED T10P1210 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177876: T10P1211 singleton 84B (fat PB1, sig 03000000) */
    if ((n) == (58846)) {
        hex_of(pay, paylen, _t2686);
        strcpy(_t2687, _T10P121S1);
        if ((paylen) != (84) || !((strcmp(_t2686, _t2687) == 0))) {
            return failf("T10P1211 const");
        }
        printf("CLOSED T10P1211 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177881: T10P121A: 16x84B 100B-PBA, m-tab b48-51,76-79 (raw lencode) */
    if ((n) <= (58862)) {
        off = (((n) - (58847)));
        if ((paylen) != (84)) {
            return failf("T10P121A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P121A lencode");
        }
        { uint8_t _b1752[8];
        _b1752[0] = (uint8_t)((pay[48]));
        _b1752[1] = (uint8_t)((pay[49]));
        _b1752[2] = (uint8_t)((pay[50]));
        _b1752[3] = (uint8_t)((pay[51]));
        _b1752[4] = (uint8_t)((pay[76]));
        _b1752[5] = (uint8_t)((pay[77]));
        _b1752[6] = (uint8_t)((pay[78]));
        _b1752[7] = (uint8_t)((pay[79]));
        hex_of(_b1752, 8, _t2688); }
        strcpy(_t2689, _T10P121AM[off]);
        if (!((strcmp(_t2688, _t2689) == 0))) {
            return failf("T10P121A mtab");
        }
        for (long _i1753 = 0; _i1753 < _T10P121AC_N; _i1753++) {
            b = _T10P121AC[_i1753][0]; v = _T10P121AC[_i1753][1];
            if (((pay[b])) != (v)) {
                return failf("T10P121A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P121A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177896: T10P121B: 10x84B 100B-PBB, 11B m-tab b44-47,49-51,80-83 (raw lencode) */
    if ((n) <= (58872)) {
        off = (((n) - (58863)));
        if ((paylen) != (84)) {
            return failf("T10P121B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P121B lencode");
        }
        { uint8_t _b1754[11];
        _b1754[0] = (uint8_t)((pay[44]));
        _b1754[1] = (uint8_t)((pay[45]));
        _b1754[2] = (uint8_t)((pay[46]));
        _b1754[3] = (uint8_t)((pay[47]));
        _b1754[4] = (uint8_t)((pay[49]));
        _b1754[5] = (uint8_t)((pay[50]));
        _b1754[6] = (uint8_t)((pay[51]));
        _b1754[7] = (uint8_t)((pay[80]));
        _b1754[8] = (uint8_t)((pay[81]));
        _b1754[9] = (uint8_t)((pay[82]));
        _b1754[10] = (uint8_t)((pay[83]));
        hex_of(_b1754, 11, _t2690); }
        strcpy(_t2691, _T10P121BM[off]);
        if (!((strcmp(_t2690, _t2691) == 0))) {
            return failf("T10P121B mtab");
        }
        for (long _i1755 = 0; _i1755 < _T10P121BC_N; _i1755++) {
            b = _T10P121BC[_i1755][0]; v = _T10P121BC[_i1755][1];
            if (((pay[b])) != (v)) {
                return failf("T10P121B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P121B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177912: T10P121Q: 4x16 84B-pay single-sig quad, m-tab b6,7,76-79 + rb b44-47,49-51/tails b80-83 (raw lencode) */
    if ((n) <= (58936)) {
        off = (((n) - (58873)));
        if ((paylen) != (84)) {
            return failf("T10P121Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P121Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1756[6];
        _b1756[0] = (uint8_t)((pay[6]));
        _b1756[1] = (uint8_t)((pay[7]));
        _b1756[2] = (uint8_t)((pay[76]));
        _b1756[3] = (uint8_t)((pay[77]));
        _b1756[4] = (uint8_t)((pay[78]));
        _b1756[5] = (uint8_t)((pay[79]));
        hex_of(_b1756, 6, _t2692); }
        strcpy(_t2693, _T10P121M[m]);
        if (!((strcmp(_t2692, _t2693) == 0))) {
            return failf("T10P121Q mtab");
        }
        { uint8_t _b1757[7];
        _b1757[0] = (uint8_t)((pay[44]));
        _b1757[1] = (uint8_t)((pay[45]));
        _b1757[2] = (uint8_t)((pay[46]));
        _b1757[3] = (uint8_t)((pay[47]));
        _b1757[4] = (uint8_t)((pay[49]));
        _b1757[5] = (uint8_t)((pay[50]));
        _b1757[6] = (uint8_t)((pay[51]));
        hex_of(_b1757, 7, _t2694); }
        strcpy(_t2695, _T10P121QR[q]);
        if (!((strcmp(_t2694, _t2695) == 0))) {
            return failf("T10P121Q rtab");
        }
        { uint8_t _b1758[4];
        _b1758[0] = (uint8_t)((pay[80]));
        _b1758[1] = (uint8_t)((pay[81]));
        _b1758[2] = (uint8_t)((pay[82]));
        _b1758[3] = (uint8_t)((pay[83]));
        hex_of(_b1758, 4, _t2696); }
        strcpy(_t2697, _T10P121QT[q]);
        if (!((strcmp(_t2696, _t2697) == 0))) {
            return failf("T10P121Q ttab");
        }
        for (long _i1759 = 0; _i1759 < _T10P121QC_N; _i1759++) {
            b = _T10P121QC[_i1759][0]; v = _T10P121QC[_i1759][1];
            if (((pay[b])) != (v)) {
                return failf("T10P121Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P121Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177937: T10R119: 16x16 84B-pay, 6B m-tab b13,14,72-75 + q=P121M verbatim b6,7,76-79 */
    if ((n) <= (59192)) {
        off = (((n) - (58937)));
        if ((paylen) != (84)) {
            return failf("T10R119 paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((204) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10R119 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1760[6];
        _b1760[0] = (uint8_t)((pay[13]));
        _b1760[1] = (uint8_t)((pay[14]));
        _b1760[2] = (uint8_t)((pay[72]));
        _b1760[3] = (uint8_t)((pay[73]));
        _b1760[4] = (uint8_t)((pay[74]));
        _b1760[5] = (uint8_t)((pay[75]));
        hex_of(_b1760, 6, _t2698); }
        strcpy(_t2699, _T10R119M[m]);
        if (!((strcmp(_t2698, _t2699) == 0))) {
            return failf("T10R119 mtab");
        }
        { uint8_t _b1761[6];
        _b1761[0] = (uint8_t)((pay[6]));
        _b1761[1] = (uint8_t)((pay[7]));
        _b1761[2] = (uint8_t)((pay[76]));
        _b1761[3] = (uint8_t)((pay[77]));
        _b1761[4] = (uint8_t)((pay[78]));
        _b1761[5] = (uint8_t)((pay[79]));
        hex_of(_b1761, 6, _t2700); }
        strcpy(_t2701, _T10P121M[q]);
        if (!((strcmp(_t2700, _t2701) == 0))) {
            return failf("T10R119 qtab");
        }
        for (long _i1762 = 0; _i1762 < _T10R119C_N; _i1762++) {
            b = _T10R119C[_i1762][0]; v = _T10R119C[_i1762][1];
            if (((pay[b])) != (v)) {
                return failf("T10R119 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R119 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177958: T10P1220 singleton 80B (PB0-sig-led) */
    if ((n) == (59193)) {
        hex_of(pay, paylen, _t2702);
        strcpy(_t2703, _T10P122S0);
        if ((paylen) != (80) || !((strcmp(_t2702, _t2703) == 0))) {
            return failf("T10P1220 const");
        }
        printf("CLOSED T10P1220 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T177963: T10P1221 singleton 84B (fat PB1, sig 03000000) */
    if ((n) == (59194)) {
        hex_of(pay, paylen, _t2704);
        strcpy(_t2705, _T10P122S1);
        if ((paylen) != (84) || !((strcmp(_t2704, _t2705) == 0))) {
            return failf("T10P1221 const");
        }
        printf("CLOSED T10P1221 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T177968: T10P122A: 16x84B 100B-PBA, m-tab b20-22,76-79 (raw lencode) */
    if ((n) <= (59210)) {
        off = (((n) - (59195)));
        if ((paylen) != (84)) {
            return failf("T10P122A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P122A lencode");
        }
        { uint8_t _b1763[7];
        _b1763[0] = (uint8_t)((pay[20]));
        _b1763[1] = (uint8_t)((pay[21]));
        _b1763[2] = (uint8_t)((pay[22]));
        _b1763[3] = (uint8_t)((pay[76]));
        _b1763[4] = (uint8_t)((pay[77]));
        _b1763[5] = (uint8_t)((pay[78]));
        _b1763[6] = (uint8_t)((pay[79]));
        hex_of(_b1763, 7, _t2706); }
        strcpy(_t2707, _T10P122AM[off]);
        if (!((strcmp(_t2706, _t2707) == 0))) {
            return failf("T10P122A mtab");
        }
        for (long _i1764 = 0; _i1764 < _T10P122AC_N; _i1764++) {
            b = _T10P122AC[_i1764][0]; v = _T10P122AC[_i1764][1];
            if (((pay[b])) != (v)) {
                return failf("T10P122A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P122A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T177983: T10P1222 singleton 84B (extra, sig 03000000) */
    if ((n) == (59211)) {
        hex_of(pay, paylen, _t2708);
        strcpy(_t2709, _T10P122S2);
        if ((paylen) != (84) || !((strcmp(_t2708, _t2709) == 0))) {
            return failf("T10P1222 const");
        }
        printf("CLOSED T10P1222 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T177988: T10P122B: 9x84B 100B-PBB, 11B m-tab b20-26,80-83 (raw lencode) */
    if ((n) <= (59220)) {
        off = (((n) - (59212)));
        if ((paylen) != (84)) {
            return failf("T10P122B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P122B lencode");
        }
        { uint8_t _b1765[11];
        _b1765[0] = (uint8_t)((pay[20]));
        _b1765[1] = (uint8_t)((pay[21]));
        _b1765[2] = (uint8_t)((pay[22]));
        _b1765[3] = (uint8_t)((pay[23]));
        _b1765[4] = (uint8_t)((pay[24]));
        _b1765[5] = (uint8_t)((pay[25]));
        _b1765[6] = (uint8_t)((pay[26]));
        _b1765[7] = (uint8_t)((pay[80]));
        _b1765[8] = (uint8_t)((pay[81]));
        _b1765[9] = (uint8_t)((pay[82]));
        _b1765[10] = (uint8_t)((pay[83]));
        hex_of(_b1765, 11, _t2710); }
        strcpy(_t2711, _T10P122BM[off]);
        if (!((strcmp(_t2710, _t2711) == 0))) {
            return failf("T10P122B mtab");
        }
        for (long _i1766 = 0; _i1766 < _T10P122BC_N; _i1766++) {
            b = _T10P122BC[_i1766][0]; v = _T10P122BC[_i1766][1];
            if (((pay[b])) != (v)) {
                return failf("T10P122B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P122B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178004: T10P122Q: 4x16 84B-pay single-sig quad, m-tab b18,26,27,76-79 + rb b20-25/tails b80-83 (raw lencode) */
    if ((n) <= (59284)) {
        off = (((n) - (59221)));
        if ((paylen) != (84)) {
            return failf("T10P122Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P122Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1767[7];
        _b1767[0] = (uint8_t)((pay[18]));
        _b1767[1] = (uint8_t)((pay[26]));
        _b1767[2] = (uint8_t)((pay[27]));
        _b1767[3] = (uint8_t)((pay[76]));
        _b1767[4] = (uint8_t)((pay[77]));
        _b1767[5] = (uint8_t)((pay[78]));
        _b1767[6] = (uint8_t)((pay[79]));
        hex_of(_b1767, 7, _t2712); }
        strcpy(_t2713, _T10P122M[m]);
        if (!((strcmp(_t2712, _t2713) == 0))) {
            return failf("T10P122Q mtab");
        }
        { uint8_t _b1768[6];
        _b1768[0] = (uint8_t)((pay[20]));
        _b1768[1] = (uint8_t)((pay[21]));
        _b1768[2] = (uint8_t)((pay[22]));
        _b1768[3] = (uint8_t)((pay[23]));
        _b1768[4] = (uint8_t)((pay[24]));
        _b1768[5] = (uint8_t)((pay[25]));
        hex_of(_b1768, 6, _t2714); }
        strcpy(_t2715, _T10P122QR[q]);
        if (!((strcmp(_t2714, _t2715) == 0))) {
            return failf("T10P122Q rtab");
        }
        { uint8_t _b1769[4];
        _b1769[0] = (uint8_t)((pay[80]));
        _b1769[1] = (uint8_t)((pay[81]));
        _b1769[2] = (uint8_t)((pay[82]));
        _b1769[3] = (uint8_t)((pay[83]));
        hex_of(_b1769, 4, _t2716); }
        strcpy(_t2717, _T10P122QT[q]);
        if (!((strcmp(_t2716, _t2717) == 0))) {
            return failf("T10P122Q ttab");
        }
        for (long _i1770 = 0; _i1770 < _T10P122QC_N; _i1770++) {
            b = _T10P122QC[_i1770][0]; v = _T10P122QC[_i1770][1];
            if (((pay[b])) != (v)) {
                return failf("T10P122Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P122Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178029: T10R120: 16x16 84B-pay, 6B m-tab b32,33,76-79 + q=P122M verbatim b18,26,27,72-75 */
    if ((n) <= (59540)) {
        off = (((n) - (59285)));
        if ((paylen) != (84)) {
            return failf("T10R120 paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((207) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10R120 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1771[6];
        _b1771[0] = (uint8_t)((pay[32]));
        _b1771[1] = (uint8_t)((pay[33]));
        _b1771[2] = (uint8_t)((pay[76]));
        _b1771[3] = (uint8_t)((pay[77]));
        _b1771[4] = (uint8_t)((pay[78]));
        _b1771[5] = (uint8_t)((pay[79]));
        hex_of(_b1771, 6, _t2718); }
        strcpy(_t2719, _T10R120M[m]);
        if (!((strcmp(_t2718, _t2719) == 0))) {
            return failf("T10R120 mtab");
        }
        { uint8_t _b1772[7];
        _b1772[0] = (uint8_t)((pay[18]));
        _b1772[1] = (uint8_t)((pay[26]));
        _b1772[2] = (uint8_t)((pay[27]));
        _b1772[3] = (uint8_t)((pay[72]));
        _b1772[4] = (uint8_t)((pay[73]));
        _b1772[5] = (uint8_t)((pay[74]));
        _b1772[6] = (uint8_t)((pay[75]));
        hex_of(_b1772, 7, _t2720); }
        strcpy(_t2721, _T10P122M[q]);
        if (!((strcmp(_t2720, _t2721) == 0))) {
            return failf("T10R120 qtab");
        }
        for (long _i1773 = 0; _i1773 < _T10R120C_N; _i1773++) {
            b = _T10R120C[_i1773][0]; v = _T10R120C[_i1773][1];
            if (((pay[b])) != (v)) {
                return failf("T10R120 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R120 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178049: T10P1230 singleton 80B (PB0-sig-led) */
    if ((n) == (59541)) {
        hex_of(pay, paylen, _t2722);
        strcpy(_t2723, _T10P123S0);
        if ((paylen) != (80) || !((strcmp(_t2722, _t2723) == 0))) {
            return failf("T10P1230 const");
        }
        printf("CLOSED T10P1230 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178054: T10P1231 singleton 84B (fat PB1, sig 07000000) */
    if ((n) == (59542)) {
        hex_of(pay, paylen, _t2724);
        strcpy(_t2725, _T10P123S1);
        if ((paylen) != (84) || !((strcmp(_t2724, _t2725) == 0))) {
            return failf("T10P1231 const");
        }
        printf("CLOSED T10P1231 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178059: T10P123A: 16x84B 100B-PBA, m-tab b29,38,39,76-79 (raw lencode) */
    if ((n) <= (59558)) {
        off = (((n) - (59543)));
        if ((paylen) != (84)) {
            return failf("T10P123A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P123A lencode");
        }
        { uint8_t _b1774[7];
        _b1774[0] = (uint8_t)((pay[29]));
        _b1774[1] = (uint8_t)((pay[38]));
        _b1774[2] = (uint8_t)((pay[39]));
        _b1774[3] = (uint8_t)((pay[76]));
        _b1774[4] = (uint8_t)((pay[77]));
        _b1774[5] = (uint8_t)((pay[78]));
        _b1774[6] = (uint8_t)((pay[79]));
        hex_of(_b1774, 7, _t2726); }
        strcpy(_t2727, _T10P123AM[off]);
        if (!((strcmp(_t2726, _t2727) == 0))) {
            return failf("T10P123A mtab");
        }
        for (long _i1775 = 0; _i1775 < _T10P123AC_N; _i1775++) {
            b = _T10P123AC[_i1775][0]; v = _T10P123AC[_i1775][1];
            if (((pay[b])) != (v)) {
                return failf("T10P123A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P123A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178074: T10P123B: 10x84B 100B-PBB, 13B m-tab b29-31,37-42,80-83 (raw lencode) */
    if ((n) <= (59568)) {
        off = (((n) - (59559)));
        if ((paylen) != (84)) {
            return failf("T10P123B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P123B lencode");
        }
        { uint8_t _b1776[13];
        _b1776[0] = (uint8_t)((pay[29]));
        _b1776[1] = (uint8_t)((pay[30]));
        _b1776[2] = (uint8_t)((pay[31]));
        _b1776[3] = (uint8_t)((pay[37]));
        _b1776[4] = (uint8_t)((pay[38]));
        _b1776[5] = (uint8_t)((pay[39]));
        _b1776[6] = (uint8_t)((pay[40]));
        _b1776[7] = (uint8_t)((pay[41]));
        _b1776[8] = (uint8_t)((pay[42]));
        _b1776[9] = (uint8_t)((pay[80]));
        _b1776[10] = (uint8_t)((pay[81]));
        _b1776[11] = (uint8_t)((pay[82]));
        _b1776[12] = (uint8_t)((pay[83]));
        hex_of(_b1776, 13, _t2728); }
        strcpy(_t2729, _T10P123BM[off]);
        if (!((strcmp(_t2728, _t2729) == 0))) {
            return failf("T10P123B mtab");
        }
        for (long _i1777 = 0; _i1777 < _T10P123BC_N; _i1777++) {
            b = _T10P123BC[_i1777][0]; v = _T10P123BC[_i1777][1];
            if (((pay[b])) != (v)) {
                return failf("T10P123B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P123B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178090: T10P123Q: 4x16 84B-pay single-sig quad, m-tab b44-46,76-79 + rb b29-31,37-41/tails b80-83 (raw lencode) */
    if ((n) <= (59632)) {
        off = (((n) - (59569)));
        if ((paylen) != (84)) {
            return failf("T10P123Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P123Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1778[7];
        _b1778[0] = (uint8_t)((pay[44]));
        _b1778[1] = (uint8_t)((pay[45]));
        _b1778[2] = (uint8_t)((pay[46]));
        _b1778[3] = (uint8_t)((pay[76]));
        _b1778[4] = (uint8_t)((pay[77]));
        _b1778[5] = (uint8_t)((pay[78]));
        _b1778[6] = (uint8_t)((pay[79]));
        hex_of(_b1778, 7, _t2730); }
        strcpy(_t2731, _T10P123M[m]);
        if (!((strcmp(_t2730, _t2731) == 0))) {
            return failf("T10P123Q mtab");
        }
        { uint8_t _b1779[8];
        _b1779[0] = (uint8_t)((pay[29]));
        _b1779[1] = (uint8_t)((pay[30]));
        _b1779[2] = (uint8_t)((pay[31]));
        _b1779[3] = (uint8_t)((pay[37]));
        _b1779[4] = (uint8_t)((pay[38]));
        _b1779[5] = (uint8_t)((pay[39]));
        _b1779[6] = (uint8_t)((pay[40]));
        _b1779[7] = (uint8_t)((pay[41]));
        hex_of(_b1779, 8, _t2732); }
        strcpy(_t2733, _T10P123QR[q]);
        if (!((strcmp(_t2732, _t2733) == 0))) {
            return failf("T10P123Q rtab");
        }
        { uint8_t _b1780[4];
        _b1780[0] = (uint8_t)((pay[80]));
        _b1780[1] = (uint8_t)((pay[81]));
        _b1780[2] = (uint8_t)((pay[82]));
        _b1780[3] = (uint8_t)((pay[83]));
        hex_of(_b1780, 4, _t2734); }
        strcpy(_t2735, _T10P123QT[q]);
        if (!((strcmp(_t2734, _t2735) == 0))) {
            return failf("T10P123Q ttab");
        }
        for (long _i1781 = 0; _i1781 < _T10P123QC_N; _i1781++) {
            b = _T10P123QC[_i1781][0]; v = _T10P123QC[_i1781][1];
            if (((pay[b])) != (v)) {
                return failf("T10P123Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P123Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178114: T10R121: 16x16 84B-pay, 8B m-tab b44,45,50,51,76-79 + q-heads b33,34,42,43 + P123M tails b72-75 */
    if ((n) <= (59888)) {
        off = (((n) - (59633)));
        if ((paylen) != (84)) {
            return failf("T10R121 paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((209) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10R121 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1782[8];
        _b1782[0] = (uint8_t)((pay[44]));
        _b1782[1] = (uint8_t)((pay[45]));
        _b1782[2] = (uint8_t)((pay[50]));
        _b1782[3] = (uint8_t)((pay[51]));
        _b1782[4] = (uint8_t)((pay[76]));
        _b1782[5] = (uint8_t)((pay[77]));
        _b1782[6] = (uint8_t)((pay[78]));
        _b1782[7] = (uint8_t)((pay[79]));
        hex_of(_b1782, 8, _t2736); }
        strcpy(_t2737, _T10R121M[m]);
        if (!((strcmp(_t2736, _t2737) == 0))) {
            return failf("T10R121 mtab");
        }
        { uint8_t _b1783[4];
        _b1783[0] = (uint8_t)((pay[33]));
        _b1783[1] = (uint8_t)((pay[34]));
        _b1783[2] = (uint8_t)((pay[42]));
        _b1783[3] = (uint8_t)((pay[43]));
        hex_of(_b1783, 4, _t2738); }
        strcpy(_t2739, _T10R121QH[q]);
        if (!((strcmp(_t2738, _t2739) == 0))) {
            return failf("T10R121 qtab-h");
        }
        strcpy(_t2740, _T10P123M[q]);
        strcpy(qexp, _t2740);
        if (!((((pay[72])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[73])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[74])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[75])) == ((hexval((qexp) + (2*(6)), 2)))))) {
            return failf("T10R121 qtab-t");
        }
        for (long _i1784 = 0; _i1784 < _T10R121C_N; _i1784++) {
            b = _T10R121C[_i1784][0]; v = _T10R121C[_i1784][1];
            if (((pay[b])) != (v)) {
                return failf("T10R121 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R121 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178136: T10P1240 singleton 80B (PB0-sig-led) */
    if ((n) == (59889)) {
        hex_of(pay, paylen, _t2741);
        strcpy(_t2742, _T10P124S0);
        if ((paylen) != (80) || !((strcmp(_t2741, _t2742) == 0))) {
            return failf("T10P1240 const");
        }
        printf("CLOSED T10P1240 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178141: T10P1241 singleton 84B (fat PB1, sig 05000000) */
    if ((n) == (59890)) {
        hex_of(pay, paylen, _t2743);
        strcpy(_t2744, _T10P124S1);
        if ((paylen) != (84) || !((strcmp(_t2743, _t2744) == 0))) {
            return failf("T10P1241 const");
        }
        printf("CLOSED T10P1241 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178146: T10P124A: 16x84B 100B-PBA, m-tab b6,7,76-79 (raw lencode, b5 step @59904) */
    if ((n) <= (59906)) {
        off = (((n) - (59891)));
        if ((paylen) != (84)) {
            return failf("T10P124A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P124A lencode");
        }
        { uint8_t _b1785[6];
        _b1785[0] = (uint8_t)((pay[6]));
        _b1785[1] = (uint8_t)((pay[7]));
        _b1785[2] = (uint8_t)((pay[76]));
        _b1785[3] = (uint8_t)((pay[77]));
        _b1785[4] = (uint8_t)((pay[78]));
        _b1785[5] = (uint8_t)((pay[79]));
        hex_of(_b1785, 6, _t2745); }
        strcpy(_t2746, _T10P124AM[off]);
        if (!((strcmp(_t2745, _t2746) == 0))) {
            return failf("T10P124A mtab");
        }
        for (long _i1786 = 0; _i1786 < _T10P124AC_N; _i1786++) {
            b = _T10P124AC[_i1786][0]; v = _T10P124AC[_i1786][1];
            if (((pay[b])) != (v)) {
                return failf("T10P124A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P124A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178161: T10P124B: 10x84B 100B-PBB, 10B m-tab b6,7,12-15,80-83 (raw lencode) */
    if ((n) <= (59916)) {
        off = (((n) - (59907)));
        if ((paylen) != (84)) {
            return failf("T10P124B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P124B lencode");
        }
        { uint8_t _b1787[10];
        _b1787[0] = (uint8_t)((pay[6]));
        _b1787[1] = (uint8_t)((pay[7]));
        _b1787[2] = (uint8_t)((pay[12]));
        _b1787[3] = (uint8_t)((pay[13]));
        _b1787[4] = (uint8_t)((pay[14]));
        _b1787[5] = (uint8_t)((pay[15]));
        _b1787[6] = (uint8_t)((pay[80]));
        _b1787[7] = (uint8_t)((pay[81]));
        _b1787[8] = (uint8_t)((pay[82]));
        _b1787[9] = (uint8_t)((pay[83]));
        hex_of(_b1787, 10, _t2747); }
        strcpy(_t2748, _T10P124BM[off]);
        if (!((strcmp(_t2747, _t2748) == 0))) {
            return failf("T10P124B mtab");
        }
        for (long _i1788 = 0; _i1788 < _T10P124BC_N; _i1788++) {
            b = _T10P124BC[_i1788][0]; v = _T10P124BC[_i1788][1];
            if (((pay[b])) != (v)) {
                return failf("T10P124B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P124B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178177: T10P124Q: 4x16 84B-pay single-sig quad, m-tab b13-15,76-79 + rb b6-11/tails b80-83 (raw lencode) */
    if ((n) <= (59980)) {
        off = (((n) - (59917)));
        if ((paylen) != (84)) {
            return failf("T10P124Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P124Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1789[7];
        _b1789[0] = (uint8_t)((pay[13]));
        _b1789[1] = (uint8_t)((pay[14]));
        _b1789[2] = (uint8_t)((pay[15]));
        _b1789[3] = (uint8_t)((pay[76]));
        _b1789[4] = (uint8_t)((pay[77]));
        _b1789[5] = (uint8_t)((pay[78]));
        _b1789[6] = (uint8_t)((pay[79]));
        hex_of(_b1789, 7, _t2749); }
        strcpy(_t2750, _T10P124M[m]);
        if (!((strcmp(_t2749, _t2750) == 0))) {
            return failf("T10P124Q mtab");
        }
        { uint8_t _b1790[6];
        _b1790[0] = (uint8_t)((pay[6]));
        _b1790[1] = (uint8_t)((pay[7]));
        _b1790[2] = (uint8_t)((pay[8]));
        _b1790[3] = (uint8_t)((pay[9]));
        _b1790[4] = (uint8_t)((pay[10]));
        _b1790[5] = (uint8_t)((pay[11]));
        hex_of(_b1790, 6, _t2751); }
        strcpy(_t2752, _T10P124QR[q]);
        if (!((strcmp(_t2751, _t2752) == 0))) {
            return failf("T10P124Q rtab");
        }
        { uint8_t _b1791[4];
        _b1791[0] = (uint8_t)((pay[80]));
        _b1791[1] = (uint8_t)((pay[81]));
        _b1791[2] = (uint8_t)((pay[82]));
        _b1791[3] = (uint8_t)((pay[83]));
        hex_of(_b1791, 4, _t2753); }
        strcpy(_t2754, _T10P124QT[q]);
        if (!((strcmp(_t2753, _t2754) == 0))) {
            return failf("T10P124Q ttab");
        }
        for (long _i1792 = 0; _i1792 < _T10P124QC_N; _i1792++) {
            b = _T10P124QC[_i1792][0]; v = _T10P124QC[_i1792][1];
            if (((pay[b])) != (v)) {
                return failf("T10P124Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P124Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178201: T10R122: 16x16 84B-pay, 7B m-tab b20-22,76-79 + q=P124M verbatim b13-15,72-75 */
    if ((n) <= (60236)) {
        off = (((n) - (59981)));
        if ((paylen) != (84)) {
            return failf("T10R122 paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((212) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10R122 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1793[7];
        _b1793[0] = (uint8_t)((pay[20]));
        _b1793[1] = (uint8_t)((pay[21]));
        _b1793[2] = (uint8_t)((pay[22]));
        _b1793[3] = (uint8_t)((pay[76]));
        _b1793[4] = (uint8_t)((pay[77]));
        _b1793[5] = (uint8_t)((pay[78]));
        _b1793[6] = (uint8_t)((pay[79]));
        hex_of(_b1793, 7, _t2755); }
        strcpy(_t2756, _T10R122M[m]);
        if (!((strcmp(_t2755, _t2756) == 0))) {
            return failf("T10R122 mtab");
        }
        { uint8_t _b1794[7];
        _b1794[0] = (uint8_t)((pay[13]));
        _b1794[1] = (uint8_t)((pay[14]));
        _b1794[2] = (uint8_t)((pay[15]));
        _b1794[3] = (uint8_t)((pay[72]));
        _b1794[4] = (uint8_t)((pay[73]));
        _b1794[5] = (uint8_t)((pay[74]));
        _b1794[6] = (uint8_t)((pay[75]));
        hex_of(_b1794, 7, _t2757); }
        strcpy(_t2758, _T10P124M[q]);
        if (!((strcmp(_t2757, _t2758) == 0))) {
            return failf("T10R122 qtab");
        }
        for (long _i1795 = 0; _i1795 < _T10R122C_N; _i1795++) {
            b = _T10R122C[_i1795][0]; v = _T10R122C[_i1795][1];
            if (((pay[b])) != (v)) {
                return failf("T10R122 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R122 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178221: T10P1250 singleton 80B (PB0-sig-led) */
    if ((n) == (60237)) {
        hex_of(pay, paylen, _t2759);
        strcpy(_t2760, _T10P125S0);
        if ((paylen) != (80) || !((strcmp(_t2759, _t2760) == 0))) {
            return failf("T10P1250 const");
        }
        printf("CLOSED T10P1250 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178226: T10P1251 singleton 84B (fat PB1, sig 05000000) */
    if ((n) == (60238)) {
        hex_of(pay, paylen, _t2761);
        strcpy(_t2762, _T10P125S1);
        if ((paylen) != (84) || !((strcmp(_t2761, _t2762) == 0))) {
            return failf("T10P1251 const");
        }
        printf("CLOSED T10P1251 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178231: T10P125A: 16x84B 100B-PBA, m-tab b18,19,26,27,76-79 (raw lencode) */
    if ((n) <= (60254)) {
        off = (((n) - (60239)));
        if ((paylen) != (84)) {
            return failf("T10P125A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P125A lencode");
        }
        { uint8_t _b1796[8];
        _b1796[0] = (uint8_t)((pay[18]));
        _b1796[1] = (uint8_t)((pay[19]));
        _b1796[2] = (uint8_t)((pay[26]));
        _b1796[3] = (uint8_t)((pay[27]));
        _b1796[4] = (uint8_t)((pay[76]));
        _b1796[5] = (uint8_t)((pay[77]));
        _b1796[6] = (uint8_t)((pay[78]));
        _b1796[7] = (uint8_t)((pay[79]));
        hex_of(_b1796, 8, _t2763); }
        strcpy(_t2764, _T10P125AM[off]);
        if (!((strcmp(_t2763, _t2764) == 0))) {
            return failf("T10P125A mtab");
        }
        for (long _i1797 = 0; _i1797 < _T10P125AC_N; _i1797++) {
            b = _T10P125AC[_i1797][0]; v = _T10P125AC[_i1797][1];
            if (((pay[b])) != (v)) {
                return failf("T10P125A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P125A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178246: T10P125B: 10x84B 100B-PBB, 12B m-tab b18,19,25-30,80-83 (raw lencode) */
    if ((n) <= (60264)) {
        off = (((n) - (60255)));
        if ((paylen) != (84)) {
            return failf("T10P125B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P125B lencode");
        }
        { uint8_t _b1798[12];
        _b1798[0] = (uint8_t)((pay[18]));
        _b1798[1] = (uint8_t)((pay[19]));
        _b1798[2] = (uint8_t)((pay[25]));
        _b1798[3] = (uint8_t)((pay[26]));
        _b1798[4] = (uint8_t)((pay[27]));
        _b1798[5] = (uint8_t)((pay[28]));
        _b1798[6] = (uint8_t)((pay[29]));
        _b1798[7] = (uint8_t)((pay[30]));
        _b1798[8] = (uint8_t)((pay[80]));
        _b1798[9] = (uint8_t)((pay[81]));
        _b1798[10] = (uint8_t)((pay[82]));
        _b1798[11] = (uint8_t)((pay[83]));
        hex_of(_b1798, 12, _t2765); }
        strcpy(_t2766, _T10P125BM[off]);
        if (!((strcmp(_t2765, _t2766) == 0))) {
            return failf("T10P125B mtab");
        }
        for (long _i1799 = 0; _i1799 < _T10P125BC_N; _i1799++) {
            b = _T10P125BC[_i1799][0]; v = _T10P125BC[_i1799][1];
            if (((pay[b])) != (v)) {
                return failf("T10P125B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P125B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178262: T10P125Q: 4x16 84B-pay single-sig quad, m-tab b32-34,76-79 + rb b18,19,25-30/tails b80-83 (raw lencode) */
    if ((n) <= (60328)) {
        off = (((n) - (60265)));
        if ((paylen) != (84)) {
            return failf("T10P125Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P125Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1800[7];
        _b1800[0] = (uint8_t)((pay[32]));
        _b1800[1] = (uint8_t)((pay[33]));
        _b1800[2] = (uint8_t)((pay[34]));
        _b1800[3] = (uint8_t)((pay[76]));
        _b1800[4] = (uint8_t)((pay[77]));
        _b1800[5] = (uint8_t)((pay[78]));
        _b1800[6] = (uint8_t)((pay[79]));
        hex_of(_b1800, 7, _t2767); }
        strcpy(_t2768, _T10P125M[m]);
        if (!((strcmp(_t2767, _t2768) == 0))) {
            return failf("T10P125Q mtab");
        }
        { uint8_t _b1801[8];
        _b1801[0] = (uint8_t)((pay[18]));
        _b1801[1] = (uint8_t)((pay[19]));
        _b1801[2] = (uint8_t)((pay[25]));
        _b1801[3] = (uint8_t)((pay[26]));
        _b1801[4] = (uint8_t)((pay[27]));
        _b1801[5] = (uint8_t)((pay[28]));
        _b1801[6] = (uint8_t)((pay[29]));
        _b1801[7] = (uint8_t)((pay[30]));
        hex_of(_b1801, 8, _t2769); }
        strcpy(_t2770, _T10P125QR[q]);
        if (!((strcmp(_t2769, _t2770) == 0))) {
            return failf("T10P125Q rtab");
        }
        { uint8_t _b1802[4];
        _b1802[0] = (uint8_t)((pay[80]));
        _b1802[1] = (uint8_t)((pay[81]));
        _b1802[2] = (uint8_t)((pay[82]));
        _b1802[3] = (uint8_t)((pay[83]));
        hex_of(_b1802, 4, _t2771); }
        strcpy(_t2772, _T10P125QT[q]);
        if (!((strcmp(_t2771, _t2772) == 0))) {
            return failf("T10P125Q ttab");
        }
        for (long _i1803 = 0; _i1803 < _T10P125QC_N; _i1803++) {
            b = _T10P125QC[_i1803][0]; v = _T10P125QC[_i1803][1];
            if (((pay[b])) != (v)) {
                return failf("T10P125Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P125Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178286: T10R123: 16x16 84B-pay, 6B m-tab b38,39,76-79 + q=P125M verbatim b32-34,72-75 */
    if ((n) <= (60584)) {
        off = (((n) - (60329)));
        if ((paylen) != (84)) {
            return failf("T10R123 paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((215) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10R123 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1804[6];
        _b1804[0] = (uint8_t)((pay[38]));
        _b1804[1] = (uint8_t)((pay[39]));
        _b1804[2] = (uint8_t)((pay[76]));
        _b1804[3] = (uint8_t)((pay[77]));
        _b1804[4] = (uint8_t)((pay[78]));
        _b1804[5] = (uint8_t)((pay[79]));
        hex_of(_b1804, 6, _t2773); }
        strcpy(_t2774, _T10R123M[m]);
        if (!((strcmp(_t2773, _t2774) == 0))) {
            return failf("T10R123 mtab");
        }
        { uint8_t _b1805[7];
        _b1805[0] = (uint8_t)((pay[32]));
        _b1805[1] = (uint8_t)((pay[33]));
        _b1805[2] = (uint8_t)((pay[34]));
        _b1805[3] = (uint8_t)((pay[72]));
        _b1805[4] = (uint8_t)((pay[73]));
        _b1805[5] = (uint8_t)((pay[74]));
        _b1805[6] = (uint8_t)((pay[75]));
        hex_of(_b1805, 7, _t2775); }
        strcpy(_t2776, _T10P125M[q]);
        if (!((strcmp(_t2775, _t2776) == 0))) {
            return failf("T10R123 qtab");
        }
        for (long _i1806 = 0; _i1806 < _T10R123C_N; _i1806++) {
            b = _T10R123C[_i1806][0]; v = _T10R123C[_i1806][1];
            if (((pay[b])) != (v)) {
                return failf("T10R123 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R123 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178306: T10P1260 singleton 80B (PB0-sig-led) */
    if ((n) == (60585)) {
        hex_of(pay, paylen, _t2777);
        strcpy(_t2778, _T10P126S0);
        if ((paylen) != (80) || !((strcmp(_t2777, _t2778) == 0))) {
            return failf("T10P1260 const");
        }
        printf("CLOSED T10P1260 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178311: T10P1261 singleton 84B (fat PB1, sig 04000000) */
    if ((n) == (60586)) {
        hex_of(pay, paylen, _t2779);
        strcpy(_t2780, _T10P126S1);
        if ((paylen) != (84) || !((strcmp(_t2779, _t2780) == 0))) {
            return failf("T10P1261 const");
        }
        printf("CLOSED T10P1261 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178316: T10P126A: 16x84B 100B-PBA, m-tab b44-47,76-79 (raw lencode) */
    if ((n) <= (60602)) {
        off = (((n) - (60587)));
        if ((paylen) != (84)) {
            return failf("T10P126A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P126A lencode");
        }
        { uint8_t _b1807[8];
        _b1807[0] = (uint8_t)((pay[44]));
        _b1807[1] = (uint8_t)((pay[45]));
        _b1807[2] = (uint8_t)((pay[46]));
        _b1807[3] = (uint8_t)((pay[47]));
        _b1807[4] = (uint8_t)((pay[76]));
        _b1807[5] = (uint8_t)((pay[77]));
        _b1807[6] = (uint8_t)((pay[78]));
        _b1807[7] = (uint8_t)((pay[79]));
        hex_of(_b1807, 8, _t2781); }
        strcpy(_t2782, _T10P126AM[off]);
        if (!((strcmp(_t2781, _t2782) == 0))) {
            return failf("T10P126A mtab");
        }
        for (long _i1808 = 0; _i1808 < _T10P126AC_N; _i1808++) {
            b = _T10P126AC[_i1808][0]; v = _T10P126AC[_i1808][1];
            if (((pay[b])) != (v)) {
                return failf("T10P126A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P126A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178331: T10P126B: 10x84B 100B-PBB, 11B m-tab b11,31,41-43,48,49,80-83 (raw lencode) */
    if ((n) <= (60612)) {
        off = (((n) - (60603)));
        if ((paylen) != (84)) {
            return failf("T10P126B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P126B lencode");
        }
        { uint8_t _b1809[11];
        _b1809[0] = (uint8_t)((pay[11]));
        _b1809[1] = (uint8_t)((pay[31]));
        _b1809[2] = (uint8_t)((pay[41]));
        _b1809[3] = (uint8_t)((pay[42]));
        _b1809[4] = (uint8_t)((pay[43]));
        _b1809[5] = (uint8_t)((pay[48]));
        _b1809[6] = (uint8_t)((pay[49]));
        _b1809[7] = (uint8_t)((pay[80]));
        _b1809[8] = (uint8_t)((pay[81]));
        _b1809[9] = (uint8_t)((pay[82]));
        _b1809[10] = (uint8_t)((pay[83]));
        hex_of(_b1809, 11, _t2783); }
        strcpy(_t2784, _T10P126BM[off]);
        if (!((strcmp(_t2783, _t2784) == 0))) {
            return failf("T10P126B mtab");
        }
        for (long _i1810 = 0; _i1810 < _T10P126BC_N; _i1810++) {
            b = _T10P126BC[_i1810][0]; v = _T10P126BC[_i1810][1];
            if (((pay[b])) != (v)) {
                return failf("T10P126B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P126B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178347: T10P126Q: 4x16 84B-pay single-sig quad, m-tab b48-51,76-79 + rb b11,31,41-46/tails b80-83 (raw lencode) */
    if ((n) <= (60676)) {
        off = (((n) - (60613)));
        if ((paylen) != (84)) {
            return failf("T10P126Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P126Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1811[8];
        _b1811[0] = (uint8_t)((pay[48]));
        _b1811[1] = (uint8_t)((pay[49]));
        _b1811[2] = (uint8_t)((pay[50]));
        _b1811[3] = (uint8_t)((pay[51]));
        _b1811[4] = (uint8_t)((pay[76]));
        _b1811[5] = (uint8_t)((pay[77]));
        _b1811[6] = (uint8_t)((pay[78]));
        _b1811[7] = (uint8_t)((pay[79]));
        hex_of(_b1811, 8, _t2785); }
        strcpy(_t2786, _T10P126M[m]);
        if (!((strcmp(_t2785, _t2786) == 0))) {
            return failf("T10P126Q mtab");
        }
        { uint8_t _b1812[8];
        _b1812[0] = (uint8_t)((pay[11]));
        _b1812[1] = (uint8_t)((pay[31]));
        _b1812[2] = (uint8_t)((pay[41]));
        _b1812[3] = (uint8_t)((pay[42]));
        _b1812[4] = (uint8_t)((pay[43]));
        _b1812[5] = (uint8_t)((pay[44]));
        _b1812[6] = (uint8_t)((pay[45]));
        _b1812[7] = (uint8_t)((pay[46]));
        hex_of(_b1812, 8, _t2787); }
        strcpy(_t2788, _T10P126QR[q]);
        if (!((strcmp(_t2787, _t2788) == 0))) {
            return failf("T10P126Q rtab");
        }
        { uint8_t _b1813[4];
        _b1813[0] = (uint8_t)((pay[80]));
        _b1813[1] = (uint8_t)((pay[81]));
        _b1813[2] = (uint8_t)((pay[82]));
        _b1813[3] = (uint8_t)((pay[83]));
        hex_of(_b1813, 4, _t2789); }
        strcpy(_t2790, _T10P126QT[q]);
        if (!((strcmp(_t2789, _t2790) == 0))) {
            return failf("T10P126Q ttab");
        }
        for (long _i1814 = 0; _i1814 < _T10P126QC_N; _i1814++) {
            b = _T10P126QC[_i1814][0]; v = _T10P126QC[_i1814][1];
            if (((pay[b])) != (v)) {
                return failf("T10P126Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P126Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178371: T10R124: 16x16 84B-pay, 7B m-tab b6-8,76-79 + q=P126M verbatim b48-51,72-75 */
    if ((n) <= (60932)) {
        off = (((n) - (60677)));
        if ((paylen) != (84)) {
            return failf("T10R124 paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((218) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10R124 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1815[7];
        _b1815[0] = (uint8_t)((pay[6]));
        _b1815[1] = (uint8_t)((pay[7]));
        _b1815[2] = (uint8_t)((pay[8]));
        _b1815[3] = (uint8_t)((pay[76]));
        _b1815[4] = (uint8_t)((pay[77]));
        _b1815[5] = (uint8_t)((pay[78]));
        _b1815[6] = (uint8_t)((pay[79]));
        hex_of(_b1815, 7, _t2791); }
        strcpy(_t2792, _T10R124M[m]);
        if (!((strcmp(_t2791, _t2792) == 0))) {
            return failf("T10R124 mtab");
        }
        { uint8_t _b1816[8];
        _b1816[0] = (uint8_t)((pay[48]));
        _b1816[1] = (uint8_t)((pay[49]));
        _b1816[2] = (uint8_t)((pay[50]));
        _b1816[3] = (uint8_t)((pay[51]));
        _b1816[4] = (uint8_t)((pay[72]));
        _b1816[5] = (uint8_t)((pay[73]));
        _b1816[6] = (uint8_t)((pay[74]));
        _b1816[7] = (uint8_t)((pay[75]));
        hex_of(_b1816, 8, _t2793); }
        strcpy(_t2794, _T10P126M[q]);
        if (!((strcmp(_t2793, _t2794) == 0))) {
            return failf("T10R124 qtab");
        }
        for (long _i1817 = 0; _i1817 < _T10R124C_N; _i1817++) {
            b = _T10R124C[_i1817][0]; v = _T10R124C[_i1817][1];
            if (((pay[b])) != (v)) {
                return failf("T10R124 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R124 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178391: T10P1270 singleton 80B (PB0-sig-led) */
    if ((n) == (60933)) {
        hex_of(pay, paylen, _t2795);
        strcpy(_t2796, _T10P127S0);
        if ((paylen) != (80) || !((strcmp(_t2795, _t2796) == 0))) {
            return failf("T10P1270 const");
        }
        printf("CLOSED T10P1270 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178396: T10P1271 singleton 84B (fat PB1, sig 09000000) */
    if ((n) == (60934)) {
        hex_of(pay, paylen, _t2797);
        strcpy(_t2798, _T10P127S1);
        if ((paylen) != (84) || !((strcmp(_t2797, _t2798) == 0))) {
            return failf("T10P1271 const");
        }
        printf("CLOSED T10P1271 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178401: T10P127A: 16x84B 100B-PBA, m-tab b13-15,76-79 (raw lencode) */
    if ((n) <= (60950)) {
        off = (((n) - (60935)));
        if ((paylen) != (84)) {
            return failf("T10P127A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P127A lencode");
        }
        { uint8_t _b1818[7];
        _b1818[0] = (uint8_t)((pay[13]));
        _b1818[1] = (uint8_t)((pay[14]));
        _b1818[2] = (uint8_t)((pay[15]));
        _b1818[3] = (uint8_t)((pay[76]));
        _b1818[4] = (uint8_t)((pay[77]));
        _b1818[5] = (uint8_t)((pay[78]));
        _b1818[6] = (uint8_t)((pay[79]));
        hex_of(_b1818, 7, _t2799); }
        strcpy(_t2800, _T10P127AM[off]);
        if (!((strcmp(_t2799, _t2800) == 0))) {
            return failf("T10P127A mtab");
        }
        for (long _i1819 = 0; _i1819 < _T10P127AC_N; _i1819++) {
            b = _T10P127AC[_i1819][0]; v = _T10P127AC[_i1819][1];
            if (((pay[b])) != (v)) {
                return failf("T10P127A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P127A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178416: T10P127B: 10x84B 100B-PBB, 13B m-tab b8-11,15-19,80-83 (raw lencode) */
    if ((n) <= (60960)) {
        off = (((n) - (60951)));
        if ((paylen) != (84)) {
            return failf("T10P127B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P127B lencode");
        }
        { uint8_t _b1820[13];
        _b1820[0] = (uint8_t)((pay[8]));
        _b1820[1] = (uint8_t)((pay[9]));
        _b1820[2] = (uint8_t)((pay[10]));
        _b1820[3] = (uint8_t)((pay[11]));
        _b1820[4] = (uint8_t)((pay[15]));
        _b1820[5] = (uint8_t)((pay[16]));
        _b1820[6] = (uint8_t)((pay[17]));
        _b1820[7] = (uint8_t)((pay[18]));
        _b1820[8] = (uint8_t)((pay[19]));
        _b1820[9] = (uint8_t)((pay[80]));
        _b1820[10] = (uint8_t)((pay[81]));
        _b1820[11] = (uint8_t)((pay[82]));
        _b1820[12] = (uint8_t)((pay[83]));
        hex_of(_b1820, 13, _t2801); }
        strcpy(_t2802, _T10P127BM[off]);
        if (!((strcmp(_t2801, _t2802) == 0))) {
            return failf("T10P127B mtab");
        }
        for (long _i1821 = 0; _i1821 < _T10P127BC_N; _i1821++) {
            b = _T10P127BC[_i1821][0]; v = _T10P127BC[_i1821][1];
            if (((pay[b])) != (v)) {
                return failf("T10P127B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P127B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178432: T10P127Q: 4x16 84B-pay single-sig quad, m-tab b20-23,76-79 + rb b13-18/tails b80-83 (raw lencode) */
    if ((n) <= (61024)) {
        off = (((n) - (60961)));
        if ((paylen) != (84)) {
            return failf("T10P127Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P127Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1822[8];
        _b1822[0] = (uint8_t)((pay[20]));
        _b1822[1] = (uint8_t)((pay[21]));
        _b1822[2] = (uint8_t)((pay[22]));
        _b1822[3] = (uint8_t)((pay[23]));
        _b1822[4] = (uint8_t)((pay[76]));
        _b1822[5] = (uint8_t)((pay[77]));
        _b1822[6] = (uint8_t)((pay[78]));
        _b1822[7] = (uint8_t)((pay[79]));
        hex_of(_b1822, 8, _t2803); }
        strcpy(_t2804, _T10P127M[m]);
        if (!((strcmp(_t2803, _t2804) == 0))) {
            return failf("T10P127Q mtab");
        }
        { uint8_t _b1823[6];
        _b1823[0] = (uint8_t)((pay[13]));
        _b1823[1] = (uint8_t)((pay[14]));
        _b1823[2] = (uint8_t)((pay[15]));
        _b1823[3] = (uint8_t)((pay[16]));
        _b1823[4] = (uint8_t)((pay[17]));
        _b1823[5] = (uint8_t)((pay[18]));
        hex_of(_b1823, 6, _t2805); }
        strcpy(_t2806, _T10P127QR[q]);
        if (!((strcmp(_t2805, _t2806) == 0))) {
            return failf("T10P127Q rtab");
        }
        { uint8_t _b1824[4];
        _b1824[0] = (uint8_t)((pay[80]));
        _b1824[1] = (uint8_t)((pay[81]));
        _b1824[2] = (uint8_t)((pay[82]));
        _b1824[3] = (uint8_t)((pay[83]));
        hex_of(_b1824, 4, _t2807); }
        strcpy(_t2808, _T10P127QT[q]);
        if (!((strcmp(_t2807, _t2808) == 0))) {
            return failf("T10P127Q ttab");
        }
        for (long _i1825 = 0; _i1825 < _T10P127QC_N; _i1825++) {
            b = _T10P127QC[_i1825][0]; v = _T10P127QC[_i1825][1];
            if (((pay[b])) != (v)) {
                return failf("T10P127Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P127Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178456: T10R125: 16x16 84B-pay, 5B m-tab b26,76-79 + q=P127M verbatim b20-23,72-75 */
    if ((n) <= (61280)) {
        off = (((n) - (61025)));
        if ((paylen) != (84)) {
            return failf("T10R125 paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((220) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10R125 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1826[5];
        _b1826[0] = (uint8_t)((pay[26]));
        _b1826[1] = (uint8_t)((pay[76]));
        _b1826[2] = (uint8_t)((pay[77]));
        _b1826[3] = (uint8_t)((pay[78]));
        _b1826[4] = (uint8_t)((pay[79]));
        hex_of(_b1826, 5, _t2809); }
        strcpy(_t2810, _T10R125M[m]);
        if (!((strcmp(_t2809, _t2810) == 0))) {
            return failf("T10R125 mtab");
        }
        { uint8_t _b1827[8];
        _b1827[0] = (uint8_t)((pay[20]));
        _b1827[1] = (uint8_t)((pay[21]));
        _b1827[2] = (uint8_t)((pay[22]));
        _b1827[3] = (uint8_t)((pay[23]));
        _b1827[4] = (uint8_t)((pay[72]));
        _b1827[5] = (uint8_t)((pay[73]));
        _b1827[6] = (uint8_t)((pay[74]));
        _b1827[7] = (uint8_t)((pay[75]));
        hex_of(_b1827, 8, _t2811); }
        strcpy(_t2812, _T10P127M[q]);
        if (!((strcmp(_t2811, _t2812) == 0))) {
            return failf("T10R125 qtab");
        }
        for (long _i1828 = 0; _i1828 < _T10R125C_N; _i1828++) {
            b = _T10R125C[_i1828][0]; v = _T10R125C[_i1828][1];
            if (((pay[b])) != (v)) {
                return failf("T10R125 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R125 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178476: T10P1280 singleton 80B (PB0-sig-led) */
    if ((n) == (61281)) {
        hex_of(pay, paylen, _t2813);
        strcpy(_t2814, _T10P128S0);
        if ((paylen) != (80) || !((strcmp(_t2813, _t2814) == 0))) {
            return failf("T10P1280 const");
        }
        printf("CLOSED T10P1280 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178481: T10P1281 singleton 84B (fat PB1, sig 10000000) */
    if ((n) == (61282)) {
        hex_of(pay, paylen, _t2815);
        strcpy(_t2816, _T10P128S1);
        if ((paylen) != (84) || !((strcmp(_t2815, _t2816) == 0))) {
            return failf("T10P1281 const");
        }
        printf("CLOSED T10P1281 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178486: T10P128A: 16x84B 100B-PBA, m-tab b32-34,76-79 (raw lencode) */
    if ((n) <= (61298)) {
        off = (((n) - (61283)));
        if ((paylen) != (84)) {
            return failf("T10P128A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P128A lencode");
        }
        { uint8_t _b1829[7];
        _b1829[0] = (uint8_t)((pay[32]));
        _b1829[1] = (uint8_t)((pay[33]));
        _b1829[2] = (uint8_t)((pay[34]));
        _b1829[3] = (uint8_t)((pay[76]));
        _b1829[4] = (uint8_t)((pay[77]));
        _b1829[5] = (uint8_t)((pay[78]));
        _b1829[6] = (uint8_t)((pay[79]));
        hex_of(_b1829, 7, _t2817); }
        strcpy(_t2818, _T10P128AM[off]);
        if (!((strcmp(_t2817, _t2818) == 0))) {
            return failf("T10P128A mtab");
        }
        for (long _i1830 = 0; _i1830 < _T10P128AC_N; _i1830++) {
            b = _T10P128AC[_i1830][0]; v = _T10P128AC[_i1830][1];
            if (((pay[b])) != (v)) {
                return failf("T10P128A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P128A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178501: T10P128B: 10x84B 100B-PBB, 11B m-tab b32-38,80-83 (raw lencode) */
    if ((n) <= (61308)) {
        off = (((n) - (61299)));
        if ((paylen) != (84)) {
            return failf("T10P128B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P128B lencode");
        }
        { uint8_t _b1831[11];
        _b1831[0] = (uint8_t)((pay[32]));
        _b1831[1] = (uint8_t)((pay[33]));
        _b1831[2] = (uint8_t)((pay[34]));
        _b1831[3] = (uint8_t)((pay[35]));
        _b1831[4] = (uint8_t)((pay[36]));
        _b1831[5] = (uint8_t)((pay[37]));
        _b1831[6] = (uint8_t)((pay[38]));
        _b1831[7] = (uint8_t)((pay[80]));
        _b1831[8] = (uint8_t)((pay[81]));
        _b1831[9] = (uint8_t)((pay[82]));
        _b1831[10] = (uint8_t)((pay[83]));
        hex_of(_b1831, 11, _t2819); }
        strcpy(_t2820, _T10P128BM[off]);
        if (!((strcmp(_t2819, _t2820) == 0))) {
            return failf("T10P128B mtab");
        }
        for (long _i1832 = 0; _i1832 < _T10P128BC_N; _i1832++) {
            b = _T10P128BC[_i1832][0]; v = _T10P128BC[_i1832][1];
            if (((pay[b])) != (v)) {
                return failf("T10P128B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P128B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178517: T10P128Q: 4x16 84B-pay single-sig quad, m-tab b29,30,39,76-79 + b38 row-xor + rb b32,34-37/tails b80-83 (raw lencode) */
    if ((n) <= (61372)) {
        off = (((n) - (61309)));
        if ((paylen) != (84)) {
            return failf("T10P128Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P128Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1833[7];
        _b1833[0] = (uint8_t)((pay[29]));
        _b1833[1] = (uint8_t)((pay[30]));
        _b1833[2] = (uint8_t)((pay[39]));
        _b1833[3] = (uint8_t)((pay[76]));
        _b1833[4] = (uint8_t)((pay[77]));
        _b1833[5] = (uint8_t)((pay[78]));
        _b1833[6] = (uint8_t)((pay[79]));
        hex_of(_b1833, 7, _t2821); }
        strcpy(_t2822, _T10P128M[m]);
        if (!((strcmp(_t2821, _t2822) == 0))) {
            return failf("T10P128Q mtab");
        }
        snprintf(_t2823, sizeof _t2823, "%02lx", (long)((((pay[38])) ^ (hexval(_T10P128X38[q], (long)strlen(_T10P128X38[q]))))));
        strcpy(_t2824, _T10P128M38[m]);
        if (!((strcmp(_t2823, _t2824) == 0))) {
            return failf("T10P128Q m38tab");
        }
        { uint8_t _b1834[5];
        _b1834[0] = (uint8_t)((pay[32]));
        _b1834[1] = (uint8_t)((pay[34]));
        _b1834[2] = (uint8_t)((pay[35]));
        _b1834[3] = (uint8_t)((pay[36]));
        _b1834[4] = (uint8_t)((pay[37]));
        hex_of(_b1834, 5, _t2825); }
        strcpy(_t2826, _T10P128QR[q]);
        if (!((strcmp(_t2825, _t2826) == 0))) {
            return failf("T10P128Q rtab");
        }
        { uint8_t _b1835[4];
        _b1835[0] = (uint8_t)((pay[80]));
        _b1835[1] = (uint8_t)((pay[81]));
        _b1835[2] = (uint8_t)((pay[82]));
        _b1835[3] = (uint8_t)((pay[83]));
        hex_of(_b1835, 4, _t2827); }
        strcpy(_t2828, _T10P128QT[q]);
        if (!((strcmp(_t2827, _t2828) == 0))) {
            return failf("T10P128Q ttab");
        }
        for (long _i1836 = 0; _i1836 < _T10P128QC_N; _i1836++) {
            b = _T10P128QC[_i1836][0]; v = _T10P128QC[_i1836][1];
            if (((pay[b])) != (v)) {
                return failf("T10P128Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P128Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178543: T10R126: 16x16 84B-pay, 7B m-tab b44-46,72-75 + q-heads b32,38,39 + P128M tails b76-79 */
    if ((n) <= (61628)) {
        off = (((n) - (61373)));
        if ((paylen) != (84)) {
            return failf("T10R126 paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((223) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10R126 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1837[7];
        _b1837[0] = (uint8_t)((pay[44]));
        _b1837[1] = (uint8_t)((pay[45]));
        _b1837[2] = (uint8_t)((pay[46]));
        _b1837[3] = (uint8_t)((pay[72]));
        _b1837[4] = (uint8_t)((pay[73]));
        _b1837[5] = (uint8_t)((pay[74]));
        _b1837[6] = (uint8_t)((pay[75]));
        hex_of(_b1837, 7, _t2829); }
        strcpy(_t2830, _T10R126M[m]);
        if (!((strcmp(_t2829, _t2830) == 0))) {
            return failf("T10R126 mtab");
        }
        { uint8_t _b1838[3];
        _b1838[0] = (uint8_t)((pay[32]));
        _b1838[1] = (uint8_t)((pay[38]));
        _b1838[2] = (uint8_t)((pay[39]));
        hex_of(_b1838, 3, _t2831); }
        strcpy(_t2832, _T10R126QH[q]);
        if (!((strcmp(_t2831, _t2832) == 0))) {
            return failf("T10R126 qtab-h");
        }
        strcpy(_t2833, _T10P128M[q]);
        strcpy(qexp, _t2833);
        if (!((((pay[76])) == ((hexval((qexp) + (2*(3)), 2)))) && (((pay[77])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[78])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[79])) == ((hexval((qexp) + (2*(6)), 2)))))) {
            return failf("T10R126 qtab-t");
        }
        for (long _i1839 = 0; _i1839 < _T10R126C_N; _i1839++) {
            b = _T10R126C[_i1839][0]; v = _T10R126C[_i1839][1];
            if (((pay[b])) != (v)) {
                return failf("T10R126 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R126 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178565: T10P1290 singleton 80B (PB0-sig-led) */
    if ((n) == (61629)) {
        hex_of(pay, paylen, _t2834);
        strcpy(_t2835, _T10P129S0);
        if ((paylen) != (80) || !((strcmp(_t2834, _t2835) == 0))) {
            return failf("T10P1290 const");
        }
        printf("CLOSED T10P1290 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178570: T10P1291 singleton 84B (fat PB1, sig 10000000) */
    if ((n) == (61630)) {
        hex_of(pay, paylen, _t2836);
        strcpy(_t2837, _T10P129S1);
        if ((paylen) != (84) || !((strcmp(_t2836, _t2837) == 0))) {
            return failf("T10P1291 const");
        }
        printf("CLOSED T10P1291 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178575: T10P129A: 16x84B 100B-PBA, m-tab b48-50,76-79 (raw lencode) */
    if ((n) <= (61646)) {
        off = (((n) - (61631)));
        if ((paylen) != (84)) {
            return failf("T10P129A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P129A lencode");
        }
        { uint8_t _b1840[7];
        _b1840[0] = (uint8_t)((pay[48]));
        _b1840[1] = (uint8_t)((pay[49]));
        _b1840[2] = (uint8_t)((pay[50]));
        _b1840[3] = (uint8_t)((pay[76]));
        _b1840[4] = (uint8_t)((pay[77]));
        _b1840[5] = (uint8_t)((pay[78]));
        _b1840[6] = (uint8_t)((pay[79]));
        hex_of(_b1840, 7, _t2838); }
        strcpy(_t2839, _T10P129AM[off]);
        if (!((strcmp(_t2838, _t2839) == 0))) {
            return failf("T10P129A mtab");
        }
        for (long _i1841 = 0; _i1841 < _T10P129AC_N; _i1841++) {
            b = _T10P129AC[_i1841][0]; v = _T10P129AC[_i1841][1];
            if (((pay[b])) != (v)) {
                return failf("T10P129A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P129A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178590: T10P1292 singleton 84B (extra, sig 07000000) */
    if ((n) == (61647)) {
        hex_of(pay, paylen, _t2840);
        strcpy(_t2841, _T10P129S2);
        if ((paylen) != (84) || !((strcmp(_t2840, _t2841) == 0))) {
            return failf("T10P1292 const");
        }
        printf("CLOSED T10P1292 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T178595: T10P129B: 9x84B 100B-PBB, 11B m-tab b44-47,49-51,80-83 (raw lencode) */
    if ((n) <= (61656)) {
        off = (((n) - (61648)));
        if ((paylen) != (84)) {
            return failf("T10P129B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P129B lencode");
        }
        { uint8_t _b1842[11];
        _b1842[0] = (uint8_t)((pay[44]));
        _b1842[1] = (uint8_t)((pay[45]));
        _b1842[2] = (uint8_t)((pay[46]));
        _b1842[3] = (uint8_t)((pay[47]));
        _b1842[4] = (uint8_t)((pay[49]));
        _b1842[5] = (uint8_t)((pay[50]));
        _b1842[6] = (uint8_t)((pay[51]));
        _b1842[7] = (uint8_t)((pay[80]));
        _b1842[8] = (uint8_t)((pay[81]));
        _b1842[9] = (uint8_t)((pay[82]));
        _b1842[10] = (uint8_t)((pay[83]));
        hex_of(_b1842, 11, _t2842); }
        strcpy(_t2843, _T10P129BM[off]);
        if (!((strcmp(_t2842, _t2843) == 0))) {
            return failf("T10P129B mtab");
        }
        for (long _i1843 = 0; _i1843 < _T10P129BC_N; _i1843++) {
            b = _T10P129BC[_i1843][0]; v = _T10P129BC[_i1843][1];
            if (((pay[b])) != (v)) {
                return failf("T10P129B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P129B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178611: T10P129Q: 4x16 84B-pay single-sig quad, m-tab b6,7,76-79 + rb b44-47,49-51/tails b80-83 (raw lencode) */
    if ((n) <= (61720)) {
        off = (((n) - (61657)));
        if ((paylen) != (84)) {
            return failf("T10P129Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P129Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1844[6];
        _b1844[0] = (uint8_t)((pay[6]));
        _b1844[1] = (uint8_t)((pay[7]));
        _b1844[2] = (uint8_t)((pay[76]));
        _b1844[3] = (uint8_t)((pay[77]));
        _b1844[4] = (uint8_t)((pay[78]));
        _b1844[5] = (uint8_t)((pay[79]));
        hex_of(_b1844, 6, _t2844); }
        strcpy(_t2845, _T10P129M[m]);
        if (!((strcmp(_t2844, _t2845) == 0))) {
            return failf("T10P129Q mtab");
        }
        { uint8_t _b1845[7];
        _b1845[0] = (uint8_t)((pay[44]));
        _b1845[1] = (uint8_t)((pay[45]));
        _b1845[2] = (uint8_t)((pay[46]));
        _b1845[3] = (uint8_t)((pay[47]));
        _b1845[4] = (uint8_t)((pay[49]));
        _b1845[5] = (uint8_t)((pay[50]));
        _b1845[6] = (uint8_t)((pay[51]));
        hex_of(_b1845, 7, _t2846); }
        strcpy(_t2847, _T10P129QR[q]);
        if (!((strcmp(_t2846, _t2847) == 0))) {
            return failf("T10P129Q rtab");
        }
        { uint8_t _b1846[4];
        _b1846[0] = (uint8_t)((pay[80]));
        _b1846[1] = (uint8_t)((pay[81]));
        _b1846[2] = (uint8_t)((pay[82]));
        _b1846[3] = (uint8_t)((pay[83]));
        hex_of(_b1846, 4, _t2848); }
        strcpy(_t2849, _T10P129QT[q]);
        if (!((strcmp(_t2848, _t2849) == 0))) {
            return failf("T10P129Q ttab");
        }
        for (long _i1847 = 0; _i1847 < _T10P129QC_N; _i1847++) {
            b = _T10P129QC[_i1847][0]; v = _T10P129QC[_i1847][1];
            if (((pay[b])) != (v)) {
                return failf("T10P129Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P129Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178635: T10R127: 16x16 84B-pay, 7B m-tab b13-15,72-75 + q=P129M verbatim b6,7,76-79 */
    if ((n) <= (61976)) {
        off = (((n) - (61721)));
        if ((paylen) != (84)) {
            return failf("T10R127 paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((226) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10R127 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1848[7];
        _b1848[0] = (uint8_t)((pay[13]));
        _b1848[1] = (uint8_t)((pay[14]));
        _b1848[2] = (uint8_t)((pay[15]));
        _b1848[3] = (uint8_t)((pay[72]));
        _b1848[4] = (uint8_t)((pay[73]));
        _b1848[5] = (uint8_t)((pay[74]));
        _b1848[6] = (uint8_t)((pay[75]));
        hex_of(_b1848, 7, _t2850); }
        strcpy(_t2851, _T10R127M[m]);
        if (!((strcmp(_t2850, _t2851) == 0))) {
            return failf("T10R127 mtab");
        }
        { uint8_t _b1849[6];
        _b1849[0] = (uint8_t)((pay[6]));
        _b1849[1] = (uint8_t)((pay[7]));
        _b1849[2] = (uint8_t)((pay[76]));
        _b1849[3] = (uint8_t)((pay[77]));
        _b1849[4] = (uint8_t)((pay[78]));
        _b1849[5] = (uint8_t)((pay[79]));
        hex_of(_b1849, 6, _t2852); }
        strcpy(_t2853, _T10P129M[q]);
        if (!((strcmp(_t2852, _t2853) == 0))) {
            return failf("T10R127 qtab");
        }
        for (long _i1850 = 0; _i1850 < _T10R127C_N; _i1850++) {
            b = _T10R127C[_i1850][0]; v = _T10R127C[_i1850][1];
            if (((pay[b])) != (v)) {
                return failf("T10R127 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R127 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178655: T10P1300 singleton 80B (PB0-sig-led) */
    if ((n) == (61977)) {
        hex_of(pay, paylen, _t2854);
        strcpy(_t2855, _T10P130S0);
        if ((paylen) != (80) || !((strcmp(_t2854, _t2855) == 0))) {
            return failf("T10P1300 const");
        }
        printf("CLOSED T10P1300 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178660: T10P1301 singleton 84B (fat PB1, sig 13000000) */
    if ((n) == (61978)) {
        hex_of(pay, paylen, _t2856);
        strcpy(_t2857, _T10P130S1);
        if ((paylen) != (84) || !((strcmp(_t2856, _t2857) == 0))) {
            return failf("T10P1301 const");
        }
        printf("CLOSED T10P1301 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178665: T10P130A: 16x84B 100B-PBA, m-tab b20-22,76-79 (raw lencode) */
    if ((n) <= (61994)) {
        off = (((n) - (61979)));
        if ((paylen) != (84)) {
            return failf("T10P130A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P130A lencode");
        }
        { uint8_t _b1851[7];
        _b1851[0] = (uint8_t)((pay[20]));
        _b1851[1] = (uint8_t)((pay[21]));
        _b1851[2] = (uint8_t)((pay[22]));
        _b1851[3] = (uint8_t)((pay[76]));
        _b1851[4] = (uint8_t)((pay[77]));
        _b1851[5] = (uint8_t)((pay[78]));
        _b1851[6] = (uint8_t)((pay[79]));
        hex_of(_b1851, 7, _t2858); }
        strcpy(_t2859, _T10P130AM[off]);
        if (!((strcmp(_t2858, _t2859) == 0))) {
            return failf("T10P130A mtab");
        }
        for (long _i1852 = 0; _i1852 < _T10P130AC_N; _i1852++) {
            b = _T10P130AC[_i1852][0]; v = _T10P130AC[_i1852][1];
            if (((pay[b])) != (v)) {
                return failf("T10P130A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P130A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178680: T10P130B: 10x84B 100B-PBB, 11B m-tab b20-26,80-83 (raw lencode) */
    if ((n) <= (62004)) {
        off = (((n) - (61995)));
        if ((paylen) != (84)) {
            return failf("T10P130B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P130B lencode");
        }
        { uint8_t _b1853[11];
        _b1853[0] = (uint8_t)((pay[20]));
        _b1853[1] = (uint8_t)((pay[21]));
        _b1853[2] = (uint8_t)((pay[22]));
        _b1853[3] = (uint8_t)((pay[23]));
        _b1853[4] = (uint8_t)((pay[24]));
        _b1853[5] = (uint8_t)((pay[25]));
        _b1853[6] = (uint8_t)((pay[26]));
        _b1853[7] = (uint8_t)((pay[80]));
        _b1853[8] = (uint8_t)((pay[81]));
        _b1853[9] = (uint8_t)((pay[82]));
        _b1853[10] = (uint8_t)((pay[83]));
        hex_of(_b1853, 11, _t2860); }
        strcpy(_t2861, _T10P130BM[off]);
        if (!((strcmp(_t2860, _t2861) == 0))) {
            return failf("T10P130B mtab");
        }
        for (long _i1854 = 0; _i1854 < _T10P130BC_N; _i1854++) {
            b = _T10P130BC[_i1854][0]; v = _T10P130BC[_i1854][1];
            if (((pay[b])) != (v)) {
                return failf("T10P130B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P130B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178696: T10P130Q: 4x16 84B-pay single-sig quad, m-tab b18,27,76-79 + b26 xor-row + rb b20-25/tails b80-83 (raw lencode) */
    if ((n) <= (62068)) {
        off = (((n) - (62005)));
        if ((paylen) != (84)) {
            return failf("T10P130Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P130Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1855[6];
        _b1855[0] = (uint8_t)((pay[18]));
        _b1855[1] = (uint8_t)((pay[27]));
        _b1855[2] = (uint8_t)((pay[76]));
        _b1855[3] = (uint8_t)((pay[77]));
        _b1855[4] = (uint8_t)((pay[78]));
        _b1855[5] = (uint8_t)((pay[79]));
        hex_of(_b1855, 6, _t2862); }
        strcpy(_t2863, _T10P130M[m]);
        if (!((strcmp(_t2862, _t2863) == 0))) {
            return failf("T10P130Q mtab");
        }
        snprintf(_t2864, sizeof _t2864, "%02lx", (long)((((pay[26])) ^ ((((q) == (2)) ? (1) : (0))))));
        strcpy(_t2865, _T10P130M26[m]);
        if (!((strcmp(_t2864, _t2865) == 0))) {
            return failf("T10P130Q m26tab");
        }
        { uint8_t _b1856[6];
        _b1856[0] = (uint8_t)((pay[20]));
        _b1856[1] = (uint8_t)((pay[21]));
        _b1856[2] = (uint8_t)((pay[22]));
        _b1856[3] = (uint8_t)((pay[23]));
        _b1856[4] = (uint8_t)((pay[24]));
        _b1856[5] = (uint8_t)((pay[25]));
        hex_of(_b1856, 6, _t2866); }
        strcpy(_t2867, _T10P130QR[q]);
        if (!((strcmp(_t2866, _t2867) == 0))) {
            return failf("T10P130Q rtab");
        }
        { uint8_t _b1857[4];
        _b1857[0] = (uint8_t)((pay[80]));
        _b1857[1] = (uint8_t)((pay[81]));
        _b1857[2] = (uint8_t)((pay[82]));
        _b1857[3] = (uint8_t)((pay[83]));
        hex_of(_b1857, 4, _t2868); }
        strcpy(_t2869, _T10P130QT[q]);
        if (!((strcmp(_t2868, _t2869) == 0))) {
            return failf("T10P130Q ttab");
        }
        for (long _i1858 = 0; _i1858 < _T10P130QC_N; _i1858++) {
            b = _T10P130QC[_i1858][0]; v = _T10P130QC[_i1858][1];
            if (((pay[b])) != (v)) {
                return failf("T10P130Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P130Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178722: T10R128: 16x16 84B-pay, 6B m-tab b32,33,72-75 + q=P130M verbatim b18,27,76-79 + b26 row2-form */
    if ((n) <= (62324)) {
        off = (((n) - (62069)));
        if ((paylen) != (84)) {
            return failf("T10R128 paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((228) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10R128 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1859[6];
        _b1859[0] = (uint8_t)((pay[32]));
        _b1859[1] = (uint8_t)((pay[33]));
        _b1859[2] = (uint8_t)((pay[72]));
        _b1859[3] = (uint8_t)((pay[73]));
        _b1859[4] = (uint8_t)((pay[74]));
        _b1859[5] = (uint8_t)((pay[75]));
        hex_of(_b1859, 6, _t2870); }
        strcpy(_t2871, _T10R128M[m]);
        if (!((strcmp(_t2870, _t2871) == 0))) {
            return failf("T10R128 mtab");
        }
        { uint8_t _b1860[6];
        _b1860[0] = (uint8_t)((pay[18]));
        _b1860[1] = (uint8_t)((pay[27]));
        _b1860[2] = (uint8_t)((pay[76]));
        _b1860[3] = (uint8_t)((pay[77]));
        _b1860[4] = (uint8_t)((pay[78]));
        _b1860[5] = (uint8_t)((pay[79]));
        hex_of(_b1860, 6, _t2872); }
        strcpy(_t2873, _T10P130M[q]);
        if (!((strcmp(_t2872, _t2873) == 0))) {
            return failf("T10R128 qtab");
        }
        snprintf(_t2874, sizeof _t2874, "%02lx", (long)((((pay[26])) ^ (1))));
        strcpy(_t2875, _T10P130M26[q]);
        if (!((strcmp(_t2874, _t2875) == 0))) {
            return failf("T10R128 q26tab");
        }
        for (long _i1861 = 0; _i1861 < _T10R128C_N; _i1861++) {
            b = _T10R128C[_i1861][0]; v = _T10R128C[_i1861][1];
            if (((pay[b])) != (v)) {
                return failf("T10R128 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R128 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178744: T10P1310 singleton 80B (PB0-sig-led) */
    if ((n) == (62325)) {
        hex_of(pay, paylen, _t2876);
        strcpy(_t2877, _T10P131S0);
        if ((paylen) != (80) || !((strcmp(_t2876, _t2877) == 0))) {
            return failf("T10P1310 const");
        }
        printf("CLOSED T10P1310 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178749: T10P1311 singleton 84B (fat PB1, sig 12000000) */
    if ((n) == (62326)) {
        hex_of(pay, paylen, _t2878);
        strcpy(_t2879, _T10P131S1);
        if ((paylen) != (84) || !((strcmp(_t2878, _t2879) == 0))) {
            return failf("T10P1311 const");
        }
        printf("CLOSED T10P1311 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178754: T10P131A: 16x84B 100B-PBA, m-tab b32,33,38,39,76-79 (raw lencode, b5 step @62336) */
    if ((n) <= (62342)) {
        off = (((n) - (62327)));
        if ((paylen) != (84)) {
            return failf("T10P131A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P131A lencode");
        }
        { uint8_t _b1862[8];
        _b1862[0] = (uint8_t)((pay[32]));
        _b1862[1] = (uint8_t)((pay[33]));
        _b1862[2] = (uint8_t)((pay[38]));
        _b1862[3] = (uint8_t)((pay[39]));
        _b1862[4] = (uint8_t)((pay[76]));
        _b1862[5] = (uint8_t)((pay[77]));
        _b1862[6] = (uint8_t)((pay[78]));
        _b1862[7] = (uint8_t)((pay[79]));
        hex_of(_b1862, 8, _t2880); }
        strcpy(_t2881, _T10P131AM[off]);
        if (!((strcmp(_t2880, _t2881) == 0))) {
            return failf("T10P131A mtab");
        }
        for (long _i1863 = 0; _i1863 < _T10P131AC_N; _i1863++) {
            b = _T10P131AC[_i1863][0]; v = _T10P131AC[_i1863][1];
            if (((pay[b])) != (v)) {
                return failf("T10P131A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P131A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178769: T10P1312 singleton 84B (extra, sig 12000000) */
    if ((n) == (62343)) {
        hex_of(pay, paylen, _t2882);
        strcpy(_t2883, _T10P131S2);
        if ((paylen) != (84) || !((strcmp(_t2882, _t2883) == 0))) {
            return failf("T10P1312 const");
        }
        printf("CLOSED T10P1312 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T178774: T10P131B: 9x84B 100B-PBB, 13B m-tab b29-31,37-42,80-83 (raw lencode) */
    if ((n) <= (62352)) {
        off = (((n) - (62344)));
        if ((paylen) != (84)) {
            return failf("T10P131B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P131B lencode");
        }
        { uint8_t _b1864[13];
        _b1864[0] = (uint8_t)((pay[29]));
        _b1864[1] = (uint8_t)((pay[30]));
        _b1864[2] = (uint8_t)((pay[31]));
        _b1864[3] = (uint8_t)((pay[37]));
        _b1864[4] = (uint8_t)((pay[38]));
        _b1864[5] = (uint8_t)((pay[39]));
        _b1864[6] = (uint8_t)((pay[40]));
        _b1864[7] = (uint8_t)((pay[41]));
        _b1864[8] = (uint8_t)((pay[42]));
        _b1864[9] = (uint8_t)((pay[80]));
        _b1864[10] = (uint8_t)((pay[81]));
        _b1864[11] = (uint8_t)((pay[82]));
        _b1864[12] = (uint8_t)((pay[83]));
        hex_of(_b1864, 13, _t2884); }
        strcpy(_t2885, _T10P131BM[off]);
        if (!((strcmp(_t2884, _t2885) == 0))) {
            return failf("T10P131B mtab");
        }
        for (long _i1865 = 0; _i1865 < _T10P131BC_N; _i1865++) {
            b = _T10P131BC[_i1865][0]; v = _T10P131BC[_i1865][1];
            if (((pay[b])) != (v)) {
                return failf("T10P131B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P131B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178790: T10P131Q: 4x16 84B-pay single-sig quad, m-tab b44-47,76-79 + rb b29-31,37-42/tails b80-83 (raw lencode) */
    if ((n) <= (62416)) {
        off = (((n) - (62353)));
        if ((paylen) != (84)) {
            return failf("T10P131Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P131Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1866[8];
        _b1866[0] = (uint8_t)((pay[44]));
        _b1866[1] = (uint8_t)((pay[45]));
        _b1866[2] = (uint8_t)((pay[46]));
        _b1866[3] = (uint8_t)((pay[47]));
        _b1866[4] = (uint8_t)((pay[76]));
        _b1866[5] = (uint8_t)((pay[77]));
        _b1866[6] = (uint8_t)((pay[78]));
        _b1866[7] = (uint8_t)((pay[79]));
        hex_of(_b1866, 8, _t2886); }
        strcpy(_t2887, _T10P131M[m]);
        if (!((strcmp(_t2886, _t2887) == 0))) {
            return failf("T10P131Q mtab");
        }
        { uint8_t _b1867[8];
        _b1867[0] = (uint8_t)((pay[29]));
        _b1867[1] = (uint8_t)((pay[30]));
        _b1867[2] = (uint8_t)((pay[31]));
        _b1867[3] = (uint8_t)((pay[38]));
        _b1867[4] = (uint8_t)((pay[39]));
        _b1867[5] = (uint8_t)((pay[40]));
        _b1867[6] = (uint8_t)((pay[41]));
        _b1867[7] = (uint8_t)((pay[42]));
        hex_of(_b1867, 8, _t2888); }
        strcpy(_t2889, _T10P131QR[q]);
        if (!((strcmp(_t2888, _t2889) == 0))) {
            return failf("T10P131Q rtab");
        }
        { uint8_t _b1868[4];
        _b1868[0] = (uint8_t)((pay[80]));
        _b1868[1] = (uint8_t)((pay[81]));
        _b1868[2] = (uint8_t)((pay[82]));
        _b1868[3] = (uint8_t)((pay[83]));
        hex_of(_b1868, 4, _t2890); }
        strcpy(_t2891, _T10P131QT[q]);
        if (!((strcmp(_t2890, _t2891) == 0))) {
            return failf("T10P131Q ttab");
        }
        for (long _i1869 = 0; _i1869 < _T10P131QC_N; _i1869++) {
            b = _T10P131QC[_i1869][0]; v = _T10P131QC[_i1869][1];
            if (((pay[b])) != (v)) {
                return failf("T10P131Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P131Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178814: T10R129: 16x16 84B-pay, 6B m-tab b50,51,76-79 + q-heads b33-35,42,43 + P131M tails b72-75 */
    if ((n) <= (62672)) {
        off = (((n) - (62417)));
        if ((paylen) != (84)) {
            return failf("T10R129 paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((231) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10R129 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1870[6];
        _b1870[0] = (uint8_t)((pay[50]));
        _b1870[1] = (uint8_t)((pay[51]));
        _b1870[2] = (uint8_t)((pay[76]));
        _b1870[3] = (uint8_t)((pay[77]));
        _b1870[4] = (uint8_t)((pay[78]));
        _b1870[5] = (uint8_t)((pay[79]));
        hex_of(_b1870, 6, _t2892); }
        strcpy(_t2893, _T10R129M[m]);
        if (!((strcmp(_t2892, _t2893) == 0))) {
            return failf("T10R129 mtab");
        }
        { uint8_t _b1871[5];
        _b1871[0] = (uint8_t)((pay[33]));
        _b1871[1] = (uint8_t)((pay[34]));
        _b1871[2] = (uint8_t)((pay[35]));
        _b1871[3] = (uint8_t)((pay[42]));
        _b1871[4] = (uint8_t)((pay[43]));
        hex_of(_b1871, 5, _t2894); }
        strcpy(_t2895, _T10R129QH[q]);
        if (!((strcmp(_t2894, _t2895) == 0))) {
            return failf("T10R129 qtab-h");
        }
        strcpy(_t2896, _T10P131M[q]);
        strcpy(qexp, _t2896);
        if (!((((pay[72])) == ((hexval((qexp) + (2*(4)), 2)))) && (((pay[73])) == ((hexval((qexp) + (2*(5)), 2)))) && (((pay[74])) == ((hexval((qexp) + (2*(6)), 2)))) && (((pay[75])) == ((hexval((qexp) + (2*(7)), 2)))))) {
            return failf("T10R129 qtab-t");
        }
        for (long _i1872 = 0; _i1872 < _T10R129C_N; _i1872++) {
            b = _T10R129C[_i1872][0]; v = _T10R129C[_i1872][1];
            if (((pay[b])) != (v)) {
                return failf("T10R129 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R129 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178836: T10P1320 singleton 80B (PB0-sig-led) */
    if ((n) == (62673)) {
        hex_of(pay, paylen, _t2897);
        strcpy(_t2898, _T10P132S0);
        if ((paylen) != (80) || !((strcmp(_t2897, _t2898) == 0))) {
            return failf("T10P1320 const");
        }
        printf("CLOSED T10P1320 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178841: T10P1321 singleton 84B (fat PB1, sig 18000000) */
    if ((n) == (62674)) {
        hex_of(pay, paylen, _t2899);
        strcpy(_t2900, _T10P132S1);
        if ((paylen) != (84) || !((strcmp(_t2899, _t2900) == 0))) {
            return failf("T10P1321 const");
        }
        printf("CLOSED T10P1321 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178846: T10P132A: 16x84B 100B-PBA, m-tab b6-8,76-79 (raw lencode) */
    if ((n) <= (62690)) {
        off = (((n) - (62675)));
        if ((paylen) != (84)) {
            return failf("T10P132A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P132A lencode");
        }
        { uint8_t _b1873[7];
        _b1873[0] = (uint8_t)((pay[6]));
        _b1873[1] = (uint8_t)((pay[7]));
        _b1873[2] = (uint8_t)((pay[8]));
        _b1873[3] = (uint8_t)((pay[76]));
        _b1873[4] = (uint8_t)((pay[77]));
        _b1873[5] = (uint8_t)((pay[78]));
        _b1873[6] = (uint8_t)((pay[79]));
        hex_of(_b1873, 7, _t2901); }
        strcpy(_t2902, _T10P132AM[off]);
        if (!((strcmp(_t2901, _t2902) == 0))) {
            return failf("T10P132A mtab");
        }
        for (long _i1874 = 0; _i1874 < _T10P132AC_N; _i1874++) {
            b = _T10P132AC[_i1874][0]; v = _T10P132AC[_i1874][1];
            if (((pay[b])) != (v)) {
                return failf("T10P132A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P132A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178861: T10P1322 singleton 84B (extra, sig 16000000) */
    if ((n) == (62691)) {
        hex_of(pay, paylen, _t2903);
        strcpy(_t2904, _T10P132S2);
        if ((paylen) != (84) || !((strcmp(_t2903, _t2904) == 0))) {
            return failf("T10P1322 const");
        }
        printf("CLOSED T10P1322 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T178866: T10P132B: 9x84B 100B-PBB, 10B m-tab b6,7,12-15,80-83 (raw lencode) */
    if ((n) <= (62700)) {
        off = (((n) - (62692)));
        if ((paylen) != (84)) {
            return failf("T10P132B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P132B lencode");
        }
        { uint8_t _b1875[10];
        _b1875[0] = (uint8_t)((pay[6]));
        _b1875[1] = (uint8_t)((pay[7]));
        _b1875[2] = (uint8_t)((pay[12]));
        _b1875[3] = (uint8_t)((pay[13]));
        _b1875[4] = (uint8_t)((pay[14]));
        _b1875[5] = (uint8_t)((pay[15]));
        _b1875[6] = (uint8_t)((pay[80]));
        _b1875[7] = (uint8_t)((pay[81]));
        _b1875[8] = (uint8_t)((pay[82]));
        _b1875[9] = (uint8_t)((pay[83]));
        hex_of(_b1875, 10, _t2905); }
        strcpy(_t2906, _T10P132BM[off]);
        if (!((strcmp(_t2905, _t2906) == 0))) {
            return failf("T10P132B mtab");
        }
        for (long _i1876 = 0; _i1876 < _T10P132BC_N; _i1876++) {
            b = _T10P132BC[_i1876][0]; v = _T10P132BC[_i1876][1];
            if (((pay[b])) != (v)) {
                return failf("T10P132B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P132B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178882: T10P132Q: 4x16 84B-pay single-sig quad, m-tab b13-15,76-79 + rb b6-11/tails b80-83 (raw lencode) */
    if ((n) <= (62764)) {
        off = (((n) - (62701)));
        if ((paylen) != (84)) {
            return failf("T10P132Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P132Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1877[7];
        _b1877[0] = (uint8_t)((pay[13]));
        _b1877[1] = (uint8_t)((pay[14]));
        _b1877[2] = (uint8_t)((pay[15]));
        _b1877[3] = (uint8_t)((pay[76]));
        _b1877[4] = (uint8_t)((pay[77]));
        _b1877[5] = (uint8_t)((pay[78]));
        _b1877[6] = (uint8_t)((pay[79]));
        hex_of(_b1877, 7, _t2907); }
        strcpy(_t2908, _T10P132M[m]);
        if (!((strcmp(_t2907, _t2908) == 0))) {
            return failf("T10P132Q mtab");
        }
        { uint8_t _b1878[6];
        _b1878[0] = (uint8_t)((pay[6]));
        _b1878[1] = (uint8_t)((pay[7]));
        _b1878[2] = (uint8_t)((pay[8]));
        _b1878[3] = (uint8_t)((pay[9]));
        _b1878[4] = (uint8_t)((pay[10]));
        _b1878[5] = (uint8_t)((pay[11]));
        hex_of(_b1878, 6, _t2909); }
        strcpy(_t2910, _T10P132QR[q]);
        if (!((strcmp(_t2909, _t2910) == 0))) {
            return failf("T10P132Q rtab");
        }
        { uint8_t _b1879[4];
        _b1879[0] = (uint8_t)((pay[80]));
        _b1879[1] = (uint8_t)((pay[81]));
        _b1879[2] = (uint8_t)((pay[82]));
        _b1879[3] = (uint8_t)((pay[83]));
        hex_of(_b1879, 4, _t2911); }
        strcpy(_t2912, _T10P132QT[q]);
        if (!((strcmp(_t2911, _t2912) == 0))) {
            return failf("T10P132Q ttab");
        }
        for (long _i1880 = 0; _i1880 < _T10P132QC_N; _i1880++) {
            b = _T10P132QC[_i1880][0]; v = _T10P132QC[_i1880][1];
            if (((pay[b])) != (v)) {
                return failf("T10P132Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P132Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178906: T10R130: 16x16 84B-pay, 6B m-tab b20,21,76-79 + q=P132M verbatim b13-15,72-75 */
    if ((n) <= (63020)) {
        off = (((n) - (62765)));
        if ((paylen) != (84)) {
            return failf("T10R130 paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((234) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10R130 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1881[6];
        _b1881[0] = (uint8_t)((pay[20]));
        _b1881[1] = (uint8_t)((pay[21]));
        _b1881[2] = (uint8_t)((pay[76]));
        _b1881[3] = (uint8_t)((pay[77]));
        _b1881[4] = (uint8_t)((pay[78]));
        _b1881[5] = (uint8_t)((pay[79]));
        hex_of(_b1881, 6, _t2913); }
        strcpy(_t2914, _T10R130M[m]);
        if (!((strcmp(_t2913, _t2914) == 0))) {
            return failf("T10R130 mtab");
        }
        { uint8_t _b1882[7];
        _b1882[0] = (uint8_t)((pay[13]));
        _b1882[1] = (uint8_t)((pay[14]));
        _b1882[2] = (uint8_t)((pay[15]));
        _b1882[3] = (uint8_t)((pay[72]));
        _b1882[4] = (uint8_t)((pay[73]));
        _b1882[5] = (uint8_t)((pay[74]));
        _b1882[6] = (uint8_t)((pay[75]));
        hex_of(_b1882, 7, _t2915); }
        strcpy(_t2916, _T10P132M[q]);
        if (!((strcmp(_t2915, _t2916) == 0))) {
            return failf("T10R130 qtab");
        }
        for (long _i1883 = 0; _i1883 < _T10R130C_N; _i1883++) {
            b = _T10R130C[_i1883][0]; v = _T10R130C[_i1883][1];
            if (((pay[b])) != (v)) {
                return failf("T10R130 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R130 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178926: T10P1330 singleton 80B (PB0-sig-led) */
    if ((n) == (63021)) {
        hex_of(pay, paylen, _t2917);
        strcpy(_t2918, _T10P133S0);
        if ((paylen) != (80) || !((strcmp(_t2917, _t2918) == 0))) {
            return failf("T10P1330 const");
        }
        printf("CLOSED T10P1330 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T178931: T10P1331 singleton 84B (fat PB1, sig 2a000000) */
    if ((n) == (63022)) {
        hex_of(pay, paylen, _t2919);
        strcpy(_t2920, _T10P133S1);
        if ((paylen) != (84) || !((strcmp(_t2919, _t2920) == 0))) {
            return failf("T10P1331 const");
        }
        printf("CLOSED T10P1331 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T178936: T10P133A: 16x84B 100B-PBA, m-tab b18,19,26,27,76-79 (raw lencode) */
    if ((n) <= (63038)) {
        off = (((n) - (63023)));
        if ((paylen) != (84)) {
            return failf("T10P133A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P133A lencode");
        }
        { uint8_t _b1884[8];
        _b1884[0] = (uint8_t)((pay[18]));
        _b1884[1] = (uint8_t)((pay[19]));
        _b1884[2] = (uint8_t)((pay[26]));
        _b1884[3] = (uint8_t)((pay[27]));
        _b1884[4] = (uint8_t)((pay[76]));
        _b1884[5] = (uint8_t)((pay[77]));
        _b1884[6] = (uint8_t)((pay[78]));
        _b1884[7] = (uint8_t)((pay[79]));
        hex_of(_b1884, 8, _t2921); }
        strcpy(_t2922, _T10P133AM[off]);
        if (!((strcmp(_t2921, _t2922) == 0))) {
            return failf("T10P133A mtab");
        }
        for (long _i1885 = 0; _i1885 < _T10P133AC_N; _i1885++) {
            b = _T10P133AC[_i1885][0]; v = _T10P133AC[_i1885][1];
            if (((pay[b])) != (v)) {
                return failf("T10P133A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P133A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178951: T10P133B: 10x84B 100B-PBB, 12B m-tab b18,19,25-30,80-83 (raw lencode) */
    if ((n) <= (63048)) {
        off = (((n) - (63039)));
        if ((paylen) != (84)) {
            return failf("T10P133B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P133B lencode");
        }
        { uint8_t _b1886[12];
        _b1886[0] = (uint8_t)((pay[18]));
        _b1886[1] = (uint8_t)((pay[19]));
        _b1886[2] = (uint8_t)((pay[25]));
        _b1886[3] = (uint8_t)((pay[26]));
        _b1886[4] = (uint8_t)((pay[27]));
        _b1886[5] = (uint8_t)((pay[28]));
        _b1886[6] = (uint8_t)((pay[29]));
        _b1886[7] = (uint8_t)((pay[30]));
        _b1886[8] = (uint8_t)((pay[80]));
        _b1886[9] = (uint8_t)((pay[81]));
        _b1886[10] = (uint8_t)((pay[82]));
        _b1886[11] = (uint8_t)((pay[83]));
        hex_of(_b1886, 12, _t2923); }
        strcpy(_t2924, _T10P133BM[off]);
        if (!((strcmp(_t2923, _t2924) == 0))) {
            return failf("T10P133B mtab");
        }
        for (long _i1887 = 0; _i1887 < _T10P133BC_N; _i1887++) {
            b = _T10P133BC[_i1887][0]; v = _T10P133BC[_i1887][1];
            if (((pay[b])) != (v)) {
                return failf("T10P133B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P133B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178967: T10P133Q: 4x16 84B-pay single-sig quad, m-tab b32-35,76-79 + rb b18,19,25-30/tails b80-83 (raw lencode) */
    if ((n) <= (63112)) {
        off = (((n) - (63049)));
        if ((paylen) != (84)) {
            return failf("T10P133Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P133Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1888[8];
        _b1888[0] = (uint8_t)((pay[32]));
        _b1888[1] = (uint8_t)((pay[33]));
        _b1888[2] = (uint8_t)((pay[34]));
        _b1888[3] = (uint8_t)((pay[35]));
        _b1888[4] = (uint8_t)((pay[76]));
        _b1888[5] = (uint8_t)((pay[77]));
        _b1888[6] = (uint8_t)((pay[78]));
        _b1888[7] = (uint8_t)((pay[79]));
        hex_of(_b1888, 8, _t2925); }
        strcpy(_t2926, _T10P133M[m]);
        if (!((strcmp(_t2925, _t2926) == 0))) {
            return failf("T10P133Q mtab");
        }
        { uint8_t _b1889[8];
        _b1889[0] = (uint8_t)((pay[18]));
        _b1889[1] = (uint8_t)((pay[19]));
        _b1889[2] = (uint8_t)((pay[25]));
        _b1889[3] = (uint8_t)((pay[26]));
        _b1889[4] = (uint8_t)((pay[27]));
        _b1889[5] = (uint8_t)((pay[28]));
        _b1889[6] = (uint8_t)((pay[29]));
        _b1889[7] = (uint8_t)((pay[30]));
        hex_of(_b1889, 8, _t2927); }
        strcpy(_t2928, _T10P133QR[q]);
        if (!((strcmp(_t2927, _t2928) == 0))) {
            return failf("T10P133Q rtab");
        }
        { uint8_t _b1890[4];
        _b1890[0] = (uint8_t)((pay[80]));
        _b1890[1] = (uint8_t)((pay[81]));
        _b1890[2] = (uint8_t)((pay[82]));
        _b1890[3] = (uint8_t)((pay[83]));
        hex_of(_b1890, 4, _t2929); }
        strcpy(_t2930, _T10P133QT[q]);
        if (!((strcmp(_t2929, _t2930) == 0))) {
            return failf("T10P133Q ttab");
        }
        for (long _i1891 = 0; _i1891 < _T10P133QC_N; _i1891++) {
            b = _T10P133QC[_i1891][0]; v = _T10P133QC[_i1891][1];
            if (((pay[b])) != (v)) {
                return failf("T10P133Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P133Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T178991: T10R131: 16x16 84B-pay, 6B m-tab b38,39,76-79 + q=P133M verbatim b32-35,72-75 */
    if ((n) <= (63368)) {
        off = (((n) - (63113)));
        if ((paylen) != (84)) {
            return failf("T10R131 paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((237) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10R131 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1892[6];
        _b1892[0] = (uint8_t)((pay[38]));
        _b1892[1] = (uint8_t)((pay[39]));
        _b1892[2] = (uint8_t)((pay[76]));
        _b1892[3] = (uint8_t)((pay[77]));
        _b1892[4] = (uint8_t)((pay[78]));
        _b1892[5] = (uint8_t)((pay[79]));
        hex_of(_b1892, 6, _t2931); }
        strcpy(_t2932, _T10R131M[m]);
        if (!((strcmp(_t2931, _t2932) == 0))) {
            return failf("T10R131 mtab");
        }
        { uint8_t _b1893[8];
        _b1893[0] = (uint8_t)((pay[32]));
        _b1893[1] = (uint8_t)((pay[33]));
        _b1893[2] = (uint8_t)((pay[34]));
        _b1893[3] = (uint8_t)((pay[35]));
        _b1893[4] = (uint8_t)((pay[72]));
        _b1893[5] = (uint8_t)((pay[73]));
        _b1893[6] = (uint8_t)((pay[74]));
        _b1893[7] = (uint8_t)((pay[75]));
        hex_of(_b1893, 8, _t2933); }
        strcpy(_t2934, _T10P133M[q]);
        if (!((strcmp(_t2933, _t2934) == 0))) {
            return failf("T10R131 qtab");
        }
        for (long _i1894 = 0; _i1894 < _T10R131C_N; _i1894++) {
            b = _T10R131C[_i1894][0]; v = _T10R131C[_i1894][1];
            if (((pay[b])) != (v)) {
                return failf("T10R131 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R131 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179011: T10P1340 singleton 80B (PB0-sig-led) */
    if ((n) == (63369)) {
        hex_of(pay, paylen, _t2935);
        strcpy(_t2936, _T10P134S0);
        if ((paylen) != (80) || !((strcmp(_t2935, _t2936) == 0))) {
            return failf("T10P1340 const");
        }
        printf("CLOSED T10P1340 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179016: T10P1341 singleton 84B (fat PB1, sig 28000000) */
    if ((n) == (63370)) {
        hex_of(pay, paylen, _t2937);
        strcpy(_t2938, _T10P134S1);
        if ((paylen) != (84) || !((strcmp(_t2937, _t2938) == 0))) {
            return failf("T10P1341 const");
        }
        printf("CLOSED T10P1341 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179021: T10P134A: 16x84B 100B-PBA, m-tab b44-46,76-79 (raw lencode) */
    if ((n) <= (63386)) {
        off = (((n) - (63371)));
        if ((paylen) != (84)) {
            return failf("T10P134A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P134A lencode");
        }
        { uint8_t _b1895[7];
        _b1895[0] = (uint8_t)((pay[44]));
        _b1895[1] = (uint8_t)((pay[45]));
        _b1895[2] = (uint8_t)((pay[46]));
        _b1895[3] = (uint8_t)((pay[76]));
        _b1895[4] = (uint8_t)((pay[77]));
        _b1895[5] = (uint8_t)((pay[78]));
        _b1895[6] = (uint8_t)((pay[79]));
        hex_of(_b1895, 7, _t2939); }
        strcpy(_t2940, _T10P134AM[off]);
        if (!((strcmp(_t2939, _t2940) == 0))) {
            return failf("T10P134A mtab");
        }
        for (long _i1896 = 0; _i1896 < _T10P134AC_N; _i1896++) {
            b = _T10P134AC[_i1896][0]; v = _T10P134AC[_i1896][1];
            if (((pay[b])) != (v)) {
                return failf("T10P134A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P134A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179036: T10P1342 singleton 84B (extra, sig 2b000000) */
    if ((n) == (63387)) {
        hex_of(pay, paylen, _t2941);
        strcpy(_t2942, _T10P134S2);
        if ((paylen) != (84) || !((strcmp(_t2941, _t2942) == 0))) {
            return failf("T10P1342 const");
        }
        printf("CLOSED T10P1342 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179041: T10P1343 singleton 84B (extra, sig 2d000000) */
    if ((n) == (63388)) {
        hex_of(pay, paylen, _t2943);
        strcpy(_t2944, _T10P134S3);
        if ((paylen) != (84) || !((strcmp(_t2943, _t2944) == 0))) {
            return failf("T10P1343 const");
        }
        printf("CLOSED T10P1343 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T179046: T10P134B: 8x84B 100B-PBB, 11B m-tab b11,31,41-43,48,49,80-83 (raw lencode) */
    if ((n) <= (63396)) {
        off = (((n) - (63389)));
        if ((paylen) != (84)) {
            return failf("T10P134B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P134B lencode");
        }
        { uint8_t _b1897[11];
        _b1897[0] = (uint8_t)((pay[11]));
        _b1897[1] = (uint8_t)((pay[31]));
        _b1897[2] = (uint8_t)((pay[41]));
        _b1897[3] = (uint8_t)((pay[42]));
        _b1897[4] = (uint8_t)((pay[43]));
        _b1897[5] = (uint8_t)((pay[48]));
        _b1897[6] = (uint8_t)((pay[49]));
        _b1897[7] = (uint8_t)((pay[80]));
        _b1897[8] = (uint8_t)((pay[81]));
        _b1897[9] = (uint8_t)((pay[82]));
        _b1897[10] = (uint8_t)((pay[83]));
        hex_of(_b1897, 11, _t2945); }
        strcpy(_t2946, _T10P134BM[off]);
        if (!((strcmp(_t2945, _t2946) == 0))) {
            return failf("T10P134B mtab");
        }
        for (long _i1898 = 0; _i1898 < _T10P134BC_N; _i1898++) {
            b = _T10P134BC[_i1898][0]; v = _T10P134BC[_i1898][1];
            if (((pay[b])) != (v)) {
                return failf("T10P134B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P134B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179062: T10P134Q: 4x16 84B-pay single-sig quad, m-tab b48-51,76-79 + rb b33-35,41-46/tails b80-83 (raw lencode) */
    if ((n) <= (63460)) {
        off = (((n) - (63397)));
        if ((paylen) != (84)) {
            return failf("T10P134Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P134Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1899[8];
        _b1899[0] = (uint8_t)((pay[48]));
        _b1899[1] = (uint8_t)((pay[49]));
        _b1899[2] = (uint8_t)((pay[50]));
        _b1899[3] = (uint8_t)((pay[51]));
        _b1899[4] = (uint8_t)((pay[76]));
        _b1899[5] = (uint8_t)((pay[77]));
        _b1899[6] = (uint8_t)((pay[78]));
        _b1899[7] = (uint8_t)((pay[79]));
        hex_of(_b1899, 8, _t2947); }
        strcpy(_t2948, _T10P134M[m]);
        if (!((strcmp(_t2947, _t2948) == 0))) {
            return failf("T10P134Q mtab");
        }
        { uint8_t _b1900[9];
        _b1900[0] = (uint8_t)((pay[33]));
        _b1900[1] = (uint8_t)((pay[34]));
        _b1900[2] = (uint8_t)((pay[35]));
        _b1900[3] = (uint8_t)((pay[41]));
        _b1900[4] = (uint8_t)((pay[42]));
        _b1900[5] = (uint8_t)((pay[43]));
        _b1900[6] = (uint8_t)((pay[44]));
        _b1900[7] = (uint8_t)((pay[45]));
        _b1900[8] = (uint8_t)((pay[46]));
        hex_of(_b1900, 9, _t2949); }
        strcpy(_t2950, _T10P134QR[q]);
        if (!((strcmp(_t2949, _t2950) == 0))) {
            return failf("T10P134Q rtab");
        }
        { uint8_t _b1901[4];
        _b1901[0] = (uint8_t)((pay[80]));
        _b1901[1] = (uint8_t)((pay[81]));
        _b1901[2] = (uint8_t)((pay[82]));
        _b1901[3] = (uint8_t)((pay[83]));
        hex_of(_b1901, 4, _t2951); }
        strcpy(_t2952, _T10P134QT[q]);
        if (!((strcmp(_t2951, _t2952) == 0))) {
            return failf("T10P134Q ttab");
        }
        for (long _i1902 = 0; _i1902 < _T10P134QC_N; _i1902++) {
            b = _T10P134QC[_i1902][0]; v = _T10P134QC[_i1902][1];
            if (((pay[b])) != (v)) {
                return failf("T10P134Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P134Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179086: T10R132: 16x16 84B-pay, 8B m-tab b6-9,76-79 + q=P134M verbatim b48-51,72-75 */
    if ((n) <= (63716)) {
        off = (((n) - (63461)));
        if ((paylen) != (84)) {
            return failf("T10R132 paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((239) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10R132 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1903[8];
        _b1903[0] = (uint8_t)((pay[6]));
        _b1903[1] = (uint8_t)((pay[7]));
        _b1903[2] = (uint8_t)((pay[8]));
        _b1903[3] = (uint8_t)((pay[9]));
        _b1903[4] = (uint8_t)((pay[76]));
        _b1903[5] = (uint8_t)((pay[77]));
        _b1903[6] = (uint8_t)((pay[78]));
        _b1903[7] = (uint8_t)((pay[79]));
        hex_of(_b1903, 8, _t2953); }
        strcpy(_t2954, _T10R132M[m]);
        if (!((strcmp(_t2953, _t2954) == 0))) {
            return failf("T10R132 mtab");
        }
        { uint8_t _b1904[8];
        _b1904[0] = (uint8_t)((pay[48]));
        _b1904[1] = (uint8_t)((pay[49]));
        _b1904[2] = (uint8_t)((pay[50]));
        _b1904[3] = (uint8_t)((pay[51]));
        _b1904[4] = (uint8_t)((pay[72]));
        _b1904[5] = (uint8_t)((pay[73]));
        _b1904[6] = (uint8_t)((pay[74]));
        _b1904[7] = (uint8_t)((pay[75]));
        hex_of(_b1904, 8, _t2955); }
        strcpy(_t2956, _T10P134M[q]);
        if (!((strcmp(_t2955, _t2956) == 0))) {
            return failf("T10R132 qtab");
        }
        for (long _i1905 = 0; _i1905 < _T10R132C_N; _i1905++) {
            b = _T10R132C[_i1905][0]; v = _T10R132C[_i1905][1];
            if (((pay[b])) != (v)) {
                return failf("T10R132 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R132 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179106: T10P1350 singleton 80B (PB0-sig-led) */
    if ((n) == (63717)) {
        hex_of(pay, paylen, _t2957);
        strcpy(_t2958, _T10P135S0);
        if ((paylen) != (80) || !((strcmp(_t2957, _t2958) == 0))) {
            return failf("T10P1350 const");
        }
        printf("CLOSED T10P1350 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179111: T10P1351 singleton 84B (fat PB1, sig 52000000) */
    if ((n) == (63718)) {
        hex_of(pay, paylen, _t2959);
        strcpy(_t2960, _T10P135S1);
        if ((paylen) != (84) || !((strcmp(_t2959, _t2960) == 0))) {
            return failf("T10P1351 const");
        }
        printf("CLOSED T10P1351 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179116: T10P135A: 16x84B 100B-PBA, m-tab b13,14,76-79 (raw lencode) */
    if ((n) <= (63734)) {
        off = (((n) - (63719)));
        if ((paylen) != (84)) {
            return failf("T10P135A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P135A lencode");
        }
        { uint8_t _b1906[6];
        _b1906[0] = (uint8_t)((pay[13]));
        _b1906[1] = (uint8_t)((pay[14]));
        _b1906[2] = (uint8_t)((pay[76]));
        _b1906[3] = (uint8_t)((pay[77]));
        _b1906[4] = (uint8_t)((pay[78]));
        _b1906[5] = (uint8_t)((pay[79]));
        hex_of(_b1906, 6, _t2961); }
        strcpy(_t2962, _T10P135AM[off]);
        if (!((strcmp(_t2961, _t2962) == 0))) {
            return failf("T10P135A mtab");
        }
        for (long _i1907 = 0; _i1907 < _T10P135AC_N; _i1907++) {
            b = _T10P135AC[_i1907][0]; v = _T10P135AC[_i1907][1];
            if (((pay[b])) != (v)) {
                return failf("T10P135A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P135A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179131: T10P1352 singleton 84B (extra, sig a7000000) */
    if ((n) == (63735)) {
        hex_of(pay, paylen, _t2963);
        strcpy(_t2964, _T10P135S2);
        if ((paylen) != (84) || !((strcmp(_t2963, _t2964) == 0))) {
            return failf("T10P1352 const");
        }
        printf("CLOSED T10P1352 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179136: T10P135B: 9x84B 100B-PBB, 11B m-tab b13-19,80-83 (raw lencode, b5 step @63744) */
    if ((n) <= (63744)) {
        off = (((n) - (63736)));
        if ((paylen) != (84)) {
            return failf("T10P135B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P135B lencode");
        }
        { uint8_t _b1908[11];
        _b1908[0] = (uint8_t)((pay[13]));
        _b1908[1] = (uint8_t)((pay[14]));
        _b1908[2] = (uint8_t)((pay[15]));
        _b1908[3] = (uint8_t)((pay[16]));
        _b1908[4] = (uint8_t)((pay[17]));
        _b1908[5] = (uint8_t)((pay[18]));
        _b1908[6] = (uint8_t)((pay[19]));
        _b1908[7] = (uint8_t)((pay[80]));
        _b1908[8] = (uint8_t)((pay[81]));
        _b1908[9] = (uint8_t)((pay[82]));
        _b1908[10] = (uint8_t)((pay[83]));
        hex_of(_b1908, 11, _t2965); }
        strcpy(_t2966, _T10P135BM[off]);
        if (!((strcmp(_t2965, _t2966) == 0))) {
            return failf("T10P135B mtab");
        }
        for (long _i1909 = 0; _i1909 < _T10P135BC_N; _i1909++) {
            b = _T10P135BC[_i1909][0]; v = _T10P135BC[_i1909][1];
            if (((pay[b])) != (v)) {
                return failf("T10P135B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P135B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
