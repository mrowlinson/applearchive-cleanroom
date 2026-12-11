/* rgramc_shard03.c -- generated verify shard 3/19 (rgram_gen.py; tier bodies verbatim). */
#include "rgramc_tab.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int rgram_shard3(const uint8_t *raw, long rawlen, long n) {
    const uint8_t *pay = 0;
    long paylen = 0;
    long off = 0;
    long m = 0;
    long b = 0;
    long v = 0;
    long k = 0;
    long q = 0;
    long l16 = 0;
    char mt[512] = {0};
    char mt6[512] = {0};
    char mt8[512] = {0};
    char _t2967[512];
    char _t2968[512];
    char _t2969[512];
    char _t2970[512];
    char _t2971[512];
    char _t2972[512];
    char _t2973[512];
    char _t2974[512];
    char _t2975[512];
    char _t2976[512];
    char _t2977[512];
    char _t2978[512];
    char _t2979[512];
    char _t2980[512];
    char _t2981[512];
    char _t2982[512];
    char _t2983[512];
    char _t2984[512];
    char _t2985[512];
    char _t2986[512];
    char _t2987[512];
    char _t2988[512];
    char _t2989[512];
    char _t2990[512];
    char _t2991[512];
    char _t2992[512];
    char _t2993[512];
    char _t2994[512];
    char _t2995[512];
    char _t2996[512];
    char _t2997[512];
    char _t2998[512];
    char _t2999[512];
    char _t3000[512];
    char _t3001[512];
    char _t3002[512];
    char _t3003[512];
    char _t3004[512];
    char _t3005[512];
    char _t3006[512];
    char _t3007[512];
    char _t3008[512];
    char _t3009[512];
    char _t3010[512];
    char _t3011[512];
    char _t3012[512];
    char _t3013[512];
    char _t3014[512];
    char _t3015[512];
    char _t3016[512];
    char _t3017[512];
    char _t3018[512];
    char _t3019[512];
    char _t3020[512];
    char _t3021[512];
    char _t3022[512];
    char _t3023[512];
    char _t3024[512];
    char _t3025[512];
    char _t3026[512];
    char _t3027[512];
    char _t3028[512];
    char _t3029[512];
    char _t3030[512];
    char _t3031[512];
    char _t3032[512];
    char _t3033[512];
    char _t3034[512];
    char _t3035[512];
    char _t3036[512];
    char _t3037[512];
    char _t3038[512];
    char _t3039[512];
    char _t3040[512];
    char _t3041[512];
    char _t3042[512];
    char _t3043[512];
    char _t3044[512];
    char _t3045[512];
    char _t3046[512];
    char _t3047[512];
    char _t3048[512];
    char _t3049[512];
    char _t3050[512];
    char _t3051[512];
    char _t3052[512];
    char _t3053[512];
    char _t3054[512];
    char _t3055[512];
    char _t3056[512];
    char _t3057[512];
    char _t3058[512];
    char _t3059[512];
    char _t3060[512];
    char _t3061[512];
    char _t3062[512];
    char _t3063[512];
    char _t3064[512];
    char _t3065[512];
    char _t3066[512];
    char _t3067[512];
    char _t3068[512];
    char _t3069[512];
    char _t3070[512];
    char _t3071[512];
    char _t3072[512];
    char _t3073[512];
    char _t3074[512];
    char _t3075[512];
    char _t3076[512];
    char _t3077[512];
    char _t3078[512];
    char _t3079[512];
    char _t3080[512];
    char _t3081[512];
    char _t3082[512];
    char _t3083[512];
    char _t3084[512];
    char _t3085[512];
    char _t3086[512];
    char _t3087[512];
    char _t3088[512];
    char _t3089[512];
    char _t3090[512];
    char _t3091[512];
    char _t3092[512];
    char _t3093[512];
    char _t3094[512];
    char _t3095[512];
    char _t3096[512];
    char _t3097[512];
    char _t3098[512];
    char _t3099[512];
    char _t3100[512];
    char _t3101[512];
    char _t3102[512];
    char _t3103[512];
    char _t3104[512];
    char _t3105[512];
    char _t3106[512];
    char _t3107[512];
    char _t3108[512];
    char _t3109[512];
    char _t3110[512];
    char _t3111[512];
    char _t3112[512];
    char _t3113[512];
    char _t3114[512];
    char _t3115[512];
    char _t3116[512];
    char _t3117[512];
    char _t3118[512];
    char _t3119[512];
    char _t3120[512];
    char _t3121[512];
    char _t3122[512];
    char _t3123[512];
    char _t3124[512];
    char _t3125[512];
    char _t3126[512];
    char _t3127[512];
    char _t3128[512];
    char _t3129[512];
    char _t3130[512];
    char _t3131[512];
    char _t3132[512];
    char _t3133[512];
    char _t3134[512];
    char _t3135[512];
    char _t3136[512];
    char _t3137[512];
    char _t3138[512];
    char _t3139[512];
    char _t3140[512];
    char _t3141[512];
    char _t3142[512];
    char _t3143[512];
    char _t3144[512];
    char _t3145[512];
    char _t3146[512];
    char _t3147[512];
    char _t3148[512];
    char _t3149[512];
    char _t3150[512];
    char _t3151[512];
    char _t3152[512];
    char _t3153[512];
    char _t3154[512];
    char _t3155[512];
    char _t3156[512];
    char _t3157[512];
    char _t3158[512];
    char _t3159[512];
    char _t3160[512];
    char _t3161[512];
    char _t3162[512];
    char _t3163[512];
    char _t3164[512];
    char _t3165[512];
    char _t3166[512];
    char _t3167[512];
    char _t3168[512];
    char _t3169[512];
    char _t3170[512];
    char _t3171[512];
    char _t3172[512];
    char _t3173[512];
    char _t3174[512];
    char _t3175[512];
    char _t3176[512];
    char _t3177[512];
    char _t3178[512];
    char _t3179[512];
    char _t3180[512];
    char _t3181[512];
    char _t3182[512];
    char _t3183[512];
    char _t3184[512];
    char _t3185[512];
    char _t3186[512];
    char _t3187[512];
    char _t3188[512];
    char _t3189[512];
    char _t3190[512];
    char _t3191[512];
    char _t3192[512];
    char _t3193[512];
    char _t3194[512];
    char _t3195[512];
    char _t3196[512];
    char _t3197[512];
    char _t3198[512];
    char _t3199[512];
    char _t3200[512];
    char _t3201[512];
    char _t3202[512];
    char _t3203[512];
    char _t3204[512];
    char _t3205[512];
    char _t3206[512];
    char _t3207[512];
    char _t3208[512];
    char _t3209[512];
    char _t3210[512];
    char _t3211[512];
    char _t3212[512];
    char _t3213[512];
    char _t3214[512];
    char _t3215[512];
    char _t3216[512];
    char _t3217[512];
    char _t3218[512];
    char _t3219[512];
    char _t3220[512];
    char _t3221[512];
    char _t3222[512];
    char _t3223[512];
    char _t3224[512];
    char _t3225[512];
    char _t3226[512];
    char _t3227[512];
    char _t3228[512];
    char _t3229[512];
    char _t3230[512];
    char _t3231[512];
    char _t3232[512];
    char _t3233[512];
    char _t3234[512];
    char _t3235[512];
    char _t3236[512];
    char _t3237[512];
    char _t3238[512];
    char _t3239[512];
    char _t3240[512];
    char _t3241[512];
    char _t3242[512];
    char _t3243[512];
    char _t3244[512];
    char _t3245[512];
    char _t3246[512];
    char _t3247[512];
    char _t3248[512];
    char _t3249[512];
    char _t3250[512];
    char _t3251[512];
    char _t3252[512];
    char _t3253[512];
    char _t3254[512];
    char _t3255[512];
    char _t3256[512];
    char _t3257[512];
    char _t3258[512];
    char _t3259[512];
    char _t3260[512];
    char _t3261[512];
    char _t3262[512];
    char _t3263[512];
    char _t3264[512];
    char _t3265[512];
    char _t3266[512];
    char _t3267[512];
    char _t3268[512];
    char _t3269[512];
    char _t3270[512];
    char _t3271[512];
    char _t3272[512];
    char _t3273[512];
    char _t3274[512];
    char _t3275[512];
    char _t3276[512];
    char _t3277[512];
    char _t3278[512];
    char _t3279[512];
    char _t3280[512];
    char _t3281[512];
    char _t3282[512];
    char _t3283[512];
    char _t3284[512];
    char _t3285[512];
    char _t3286[512];
    char _t3287[512];
    char _t3288[512];
    char _t3289[512];
    char _t3290[512];
    char _t3291[512];
    char _t3292[512];
    char _t3293[512];
    char _t3294[512];
    char _t3295[512];
    char _t3296[512];
    char _t3297[512];
    char _t3298[512];
    char _t3299[512];
    char _t3300[512];
    char _t3301[512];
    char _t3302[512];
    char _t3303[512];
    char _t3304[512];
    char _t3305[512];
    char _t3306[512];
    char _t3307[512];
    char _t3308[512];
    char _t3309[512];
    char _t3310[512];
    char _t3311[512];
    char _t3312[512];
    char _t3313[512];
    char _t3314[512];
    char _t3315[512];
    char _t3316[512];
    char _t3317[512];
    char _t3318[512];
    char _t3319[512];
    char _t3320[512];
    char _t3321[512];
    char _t3322[512];
    char _t3323[512];
    char _t3324[512];
    char _t3325[512];
    char _t3326[512];
    char _t3327[512];
    char _t3328[512];
    char _t3329[512];
    char _t3330[512];
    char _t3331[512];
    char _t3332[512];
    char _t3333[512];
    char _t3334[512];
    char _t3335[512];
    char _t3336[512];
    char _t3337[512];
    char _t3338[512];
    char _t3339[512];
    char _t3340[512];
    char _t3341[512];
    char _t3342[512];
    char _t3343[512];
    char _t3344[512];
    char _t3345[512];
    char _t3346[512];
    char _t3347[512];
    char _t3348[512];
    char _t3349[512];
    char _t3350[512];
    char _t3351[512];
    char _t3352[512];
    char _t3353[512];
    char _t3354[512];
    char _t3355[512];
    char _t3356[512];
    char _t3357[512];
    char _t3358[512];
    char _t3359[512];
    char _t3360[512];
    char _t3361[512];
    char _t3362[512];
    char _t3363[512];
    char _t3364[512];
    char _t3365[512];
    char _t3366[512];
    char _t3367[512];
    char _t3368[512];
    char _t3369[512];
    char _t3370[512];
    char _t3371[512];
    char _t3372[512];
    char _t3373[512];
    char _t3374[512];
    char _t3375[512];
    char _t3376[512];
    char _t3377[512];
    char _t3378[512];
    char _t3379[512];
    char _t3380[512];
    char _t3381[512];
    char _t3382[512];
    char _t3383[512];
    char _t3384[512];
    char _t3385[512];
    char _t3386[512];
    char _t3387[512];
    char _t3388[512];
    char _t3389[512];
    char _t3390[512];
    char _t3391[512];
    char _t3392[512];
    char _t3393[512];
    char _t3394[512];
    char _t3395[512];
    char _t3396[512];
    char _t3397[512];
    char _t3398[512];
    char _t3399[512];
    char _t3400[512];
    char _t3401[512];
    char _t3402[512];
    char _t3403[512];
    char _t3404[512];
    char _t3405[512];
    char _t3406[512];
    char _t3407[512];
    char _t3408[512];
    char _t3409[512];
    char _t3410[512];
    char _t3411[512];
    char _t3412[512];
    char _t3413[512];
    char _t3414[512];
    char _t3415[512];
    char _t3416[512];
    char _t3417[512];
    char _t3418[512];
    char _t3419[512];
    char _t3420[512];
    char _t3421[512];
    char _t3422[512];
    char _t3423[512];
    char _t3424[512];
    char _t3425[512];
    char _t3426[512];
    char _t3427[512];
    char _t3428[512];
    char _t3429[512];
    char _t3430[512];
    char _t3431[512];
    char _t3432[512];
    char _t3433[512];
    char _t3434[512];
    char _t3435[512];
    char _t3436[512];
    char _t3437[512];
    char _t3438[512];
    char _t3439[512];
    char _t3440[512];
    char _t3441[512];
    char _t3442[512];
    char _t3443[512];
    char _t3444[512];
    char _t3445[512];
    char _t3446[512];
    char _t3447[512];
    char _t3448[512];
    char _t3449[512];
    char _t3450[512];
    char _t3451[512];
    char _t3452[512];
    char _t3453[512];
    char _t3454[512];
    char _t3455[512];
    char _t3456[512];
    char _t3457[512];
    char _t3458[512];
    char _t3459[512];
    char _t3460[512];
    char _t3461[512];
    char _t3462[512];
    char _t3463[512];
    char _t3464[512];
    char _t3465[512];
    char _t3466[512];
    char _t3467[512];
    char _t3468[512];
    char _t3469[512];
    char _t3470[512];
    char _t3471[512];
    char _t3472[512];
    char _t3473[512];
    char _t3474[512];
    char _t3475[512];
    char _t3476[512];
    char _t3477[512];
    char _t3478[512];
    char _t3479[512];
    char _t3480[512];
    char _t3481[512];
    char _t3482[512];
    char _t3483[512];
    char _t3484[512];
    char _t3485[512];
    char _t3486[512];
    char _t3487[512];
    char _t3488[512];
    char _t3489[512];
    char _t3490[512];
    char _t3491[512];
    char _t3492[512];
    char _t3493[512];
    char _t3494[512];
    char _t3495[512];
    char _t3496[512];
    char _t3497[512];
    char _t3498[512];
    char _t3499[512];
    char _t3500[512];
    char _t3501[512];
    char _t3502[512];
    char _t3503[512];
    char _t3504[512];
    char _t3505[512];
    char _t3506[512];
    char _t3507[512];
    char _t3508[512];
    char _t3509[512];
    char _t3510[512];
    char _t3511[512];
    char _t3512[512];
    char _t3513[512];
    char _t3514[512];
    char _t3515[512];
    char _t3516[512];
    char _t3517[512];
    char _t3518[512];
    char _t3519[512];
    char _t3520[512];
    char _t3521[512];
    char _t3522[512];
    char _t3523[512];
    char _t3524[512];
    char _t3525[512];
    char _t3526[512];
    char _t3527[512];
    char _t3528[512];
    char _t3529[512];
    char _t3530[512];
    char _t3531[512];
    char _t3532[512];
    char _t3533[512];
    char _t3534[512];
    char _t3535[512];
    char _t3536[512];
    char _t3537[512];
    char _t3538[512];
    char _t3539[512];
    char _t3540[512];
    char _t3541[512];
    char _t3542[512];
    char _t3543[512];
    char _t3544[512];
    char _t3545[512];
    char _t3546[512];
    char _t3547[512];
    char _t3548[512];
    char _t3549[512];
    char _t3550[512];
    char _t3551[512];
    char _t3552[512];
    char _t3553[512];
    char _t3554[512];
    char _t3555[512];
    char _t3556[512];
    char _t3557[512];
    char _t3558[512];
    char _t3559[512];
    char _t3560[512];
    char _t3561[512];
    char _t3562[512];
    char _t3563[512];
    char _t3564[512];
    char _t3565[512];
    char _t3566[512];
    char _t3567[512];
    char _t3568[512];
    char _t3569[512];
    char _t3570[512];
    char _t3571[512];
    char _t3572[512];
    char _t3573[512];
    char _t3574[512];
    char _t3575[512];
    char _t3576[512];
    char _t3577[512];
    char _t3578[512];
    char _t3579[512];
    char _t3580[512];
    char _t3581[512];
    char _t3582[512];
    char _t3583[512];
    char _t3584[512];
    char _t3585[512];
    char _t3586[512];
    char _t3587[512];
    char _t3588[512];
    char _t3589[512];
    char _t3590[512];
    char _t3591[512];
    char _t3592[512];
    char _t3593[512];
    char _t3594[512];
    char _t3595[512];
    char _t3596[512];
    char _t3597[512];
    char _t3598[512];
    char _t3599[512];
    char _t3600[512];
    char _t3601[512];
    char _t3602[512];
    char _t3603[512];
    char _t3604[512];
    char _t3605[512];
    char _t3606[512];
    char _t3607[512];
    char _t3608[512];
    char _t3609[512];
    char _t3610[512];
    char _t3611[512];
    char _t3612[512];
    char _t3613[512];
    char _t3614[512];
    char _t3615[512];
    char _t3616[512];
    char _t3617[512];
    char _t3618[512];
    char _t3619[512];
    char _t3620[512];
    char _t3621[512];
    char _t3622[512];
    char _t3623[512];
    char _t3624[512];
    char _t3625[512];
    char _t3626[512];
    char _t3627[512];
    char _t3628[512];
    char _t3629[512];
    char _t3630[512];
    char _t3631[512];
    char _t3632[512];
    char _t3633[512];
    char _t3634[512];
    char _t3635[512];
    char _t3636[512];
    char _t3637[512];
    char _t3638[512];
    char _t3639[512];
    char _t3640[512];
    char _t3641[512];
    char _t3642[512];
    char _t3643[512];
    char _t3644[512];
    char _t3645[512];
    char _t3646[512];
    char _t3647[512];
    char _t3648[512];
    char _t3649[512];
    char _t3650[512];
    char _t3651[512];
    char _t3652[512];
    char _t3653[512];
    char _t3654[512];
    char _t3655[512];
    char _t3656[512];
    char _t3657[512];
    char _t3658[512];
    char _t3659[512];
    char _t3660[512];
    char _t3661[512];
    char _t3662[512];
    char _t3663[512];
    char _t3664[512];
    char _t3665[512];
    char _t3666[512];
    char _t3667[512];
    char _t3668[512];
    char _t3669[512];
    char _t3670[512];
    char _t3671[512];
    char _t3672[512];
    char _t3673[512];
    char _t3674[512];
    char _t3675[512];
    char _t3676[512];
    char _t3677[512];
    char _t3678[512];
    char _t3679[512];
    char _t3680[512];
    char _t3681[512];
    char _t3682[512];
    char _t3683[512];
    char _t3684[512];
    char _t3685[512];
    char _t3686[512];
    char _t3687[512];
    char _t3688[512];
    char _t3689[512];
    char _t3690[512];
    char _t3691[512];
    char _t3692[512];
    char _t3693[512];
    char _t3694[512];
    char _t3695[512];
    char _t3696[512];
    char _t3697[512];
    char _t3698[512];
    char _t3699[512];
    char _t3700[512];
    char _t3701[512];
    char _t3702[512];
    char _t3703[512];
    char _t3704[512];
    char _t3705[512];
    char _t3706[512];
    char _t3707[512];
    char _t3708[512];
    char _t3709[512];
    char _t3710[512];
    char _t3711[512];
    char _t3712[512];
    char _t3713[512];
    char _t3714[512];
    char _t3715[512];
    char _t3716[512];
    char _t3717[512];
    char _t3718[512];
    char _t3719[512];
    char _t3720[512];
    char _t3721[512];
    char _t3722[512];
    char _t3723[512];
    char _t3724[512];
    char _t3725[512];
    char _t3726[512];
    char _t3727[512];
    char _t3728[512];
    char _t3729[512];
    char _t3730[512];
    char _t3731[512];
    char _t3732[512];
    char _t3733[512];
    char _t3734[512];
    char _t3735[512];
    char _t3736[512];
    char _t3737[512];
    char _t3738[512];
    char _t3739[512];
    char _t3740[512];
    char _t3741[512];
    char _t3742[512];
    char _t3743[512];
    char _t3744[512];
    char _t3745[512];
    char _t3746[512];
    char _t3747[512];
    char _t3748[512];
    char _t3749[512];
    char _t3750[512];
    char _t3751[512];
    char _t3752[512];
    char _t3753[512];
    char _t3754[512];
    char _t3755[512];
    char _t3756[512];
    char _t3757[512];
    char _t3758[512];
    char _t3759[512];
    char _t3760[512];
    char _t3761[512];
    char _t3762[512];
    char _t3763[512];
    char _t3764[512];
    char _t3765[512];
    char _t3766[512];
    char _t3767[512];
    char _t3768[512];
    char _t3769[512];
    char _t3770[512];
    char _t3771[512];
    char _t3772[512];
    char _t3773[512];
    char _t3774[512];
    char _t3775[512];
    char _t3776[512];
    char _t3777[512];
    char _t3778[512];
    char _t3779[512];
    char _t3780[512];
    char _t3781[512];
    char _t3782[512];
    char _t3783[512];
    char _t3784[512];
    char _t3785[512];
    char _t3786[512];
    char _t3787[512];
    char _t3788[512];
    char _t3789[512];
    char _t3790[512];
    char _t3791[512];
    char _t3792[512];
    char _t3793[512];
    char _t3794[512];
    char _t3795[512];
    char _t3796[512];
    char _t3797[512];
    char _t3798[512];
    char _t3799[512];
    char _t3800[512];
    char _t3801[512];
    char _t3802[512];
    char _t3803[512];
    char _t3804[512];
    char _t3805[512];
    char _t3806[512];
    char _t3807[512];
    char _t3808[512];
    char _t3809[512];
    char _t3810[512];
    char _t3811[512];
    char _t3812[512];
    char _t3813[512];
    char _t3814[512];
    char _t3815[512];
    char _t3816[512];
    char _t3817[512];
    char _t3818[512];
    char _t3819[512];
    char _t3820[512];
    char _t3821[512];
    char _t3822[512];
    char _t3823[512];
    char _t3824[512];
    char _t3825[512];
    char _t3826[512];
    char _t3827[512];
    char _t3828[512];
    char _t3829[512];
    char _t3830[512];
    char _t3831[512];
    char _t3832[512];
    char _t3833[512];
    char _t3834[512];
    char _t3835[512];
    char _t3836[512];
    char _t3837[512];
    char _t3838[512];
    char _t3839[512];
    char _t3840[512];
    char _t3841[512];
    char _t3842[512];
    char _t3843[512];
    char _t3844[512];
    char _t3845[512];
    char _t3846[512];
    char _t3847[512];
    char _t3848[512];
    char _t3849[512];
    char _t3850[512];
    char _t3851[512];
    char _t3852[512];
    char _t3853[512];
    char _t3854[512];
    char _t3855[512];
    char _t3856[512];
    char _t3857[512];
    char _t3858[512];
    char _t3859[512];
    char _t3860[512];
    char _t3861[512];
    char _t3862[512];
    char _t3863[512];
    char _t3864[512];
    char _t3865[512];
    char _t3866[512];
    char _t3867[512];
    char _t3868[512];
    char _t3869[512];
    char _t3870[512];
    char _t3871[512];
    char _t3872[512];
    char _t3873[512];
    char _t3874[512];
    char _t3875[512];
    char _t3876[512];
    char _t3877[512];
    char _t3878[512];
    char _t3879[512];
    char _t3880[512];
    char _t3881[512];
    char _t3882[512];
    char _t3883[512];
    char _t3884[512];
    char _t3885[512];
    char _t3886[512];
    char _t3887[512];
    char _t3888[512];
    char _t3889[512];
    char _t3890[512];
    char _t3891[512];
    char _t3892[512];
    char _t3893[512];
    char _t3894[512];
    char _t3895[512];
    char _t3896[512];
    char _t3897[512];
    char _t3898[512];
    char _t3899[512];
    char _t3900[512];
    char _t3901[512];
    char _t3902[512];
    char _t3903[512];
    char _t3904[512];
    char _t3905[512];
    char _t3906[512];
    char _t3907[512];
    char _t3908[512];
    char _t3909[512];
    char _t3910[512];
    char _t3911[512];
    char _t3912[512];
    char _t3913[512];
    char _t3914[512];
    char _t3915[512];
    char _t3916[512];
    char _t3917[512];
    char _t3918[512];
    char _t3919[512];
    char _t3920[512];
    char _t3921[512];
    char _t3922[512];
    char _t3923[512];
    char _t3924[512];
    char _t3925[512];
    char _t3926[512];
    char _t3927[512];
    char _t3928[512];
    char _t3929[512];
    char _t3930[512];
    char _t3931[512];
    char _t3932[512];
    char _t3933[512];
    char _t3934[512];
    char _t3935[512];
    char _t3936[512];
    char _t3937[512];
    char _t3938[512];
    char _t3939[512];
    char _t3940[512];
    char _t3941[512];
    char _t3942[512];
    char _t3943[512];
    char _t3944[512];
    char _t3945[512];
    char _t3946[512];
    char _t3947[512];
    char _t3948[512];
    char _t3949[512];
    char _t3950[512];
    char _t3951[512];
    char _t3952[512];
    char _t3953[512];
    char _t3954[512];
    char _t3955[512];
    char _t3956[512];
    char _t3957[512];
    char _t3958[512];
    char _t3959[512];
    char _t3960[512];
    char _t3961[512];
    char _t3962[512];
    char _t3963[512];
    char _t3964[512];
    char _t3965[512];
    char _t3966[512];
    char _t3967[512];
    char _t3968[512];
    char _t3969[512];
    char _t3970[512];
    char _t3971[512];
    char _t3972[512];
    char _t3973[512];
    char _t3974[512];
    char _t3975[512];
    char _t3976[512];
    char _t3977[512];
    char _t3978[512];
    char _t3979[512];
    char _t3980[512];
    char _t3981[512];
    char _t3982[512];
    char _t3983[512];
    char _t3984[512];
    char _t3985[512];
    char _t3986[512];
    char _t3987[512];
    char _t3988[512];
    char _t3989[512];
    char _t3990[512];
    char _t3991[512];
    char _t3992[512];
    char _t3993[512];
    char _t3994[512];
    char _t3995[512];
    char _t3996[512];
    char _t3997[512];
    char _t3998[512];
    char _t3999[512];
    char _t4000[512];
    char _t4001[512];
    char _t4002[512];
    char _t4003[512];
    char _t4004[512];
    char _t4005[512];
    char _t4006[512];
    char _t4007[512];
    char _t4008[512];
    char _t4009[512];
    char _t4010[512];
    char _t4011[512];
    char _t4012[512];
    char _t4013[512];
    char _t4014[512];
    char _t4015[512];
    char _t4016[512];
    char _t4017[512];
    char _t4018[512];
    char _t4019[512];
    char _t4020[512];
    char _t4021[512];
    char _t4022[512];
    char _t4023[512];
    char _t4024[512];
    char _t4025[512];
    char _t4026[512];
    char _t4027[512];
    char _t4028[512];
    char _t4029[512];
    char _t4030[512];
    char _t4031[512];
    char _t4032[512];
    char _t4033[512];
    char _t4034[512];
    char _t4035[512];
    char _t4036[512];
    char _t4037[512];
    char _t4038[512];
    char _t4039[512];
    char _t4040[512];
    char _t4041[512];
    char _t4042[512];
    char _t4043[512];
    char _t4044[512];
    char _t4045[512];
    char _t4046[512];
    char _t4047[512];
    char _t4048[512];
    char _t4049[512];
    char _t4050[512];
    char _t4051[512];
    char _t4052[512];
    char _t4053[512];
    char _t4054[512];
    char _t4055[512];
    char _t4056[512];
    char _t4057[512];
    char _t4058[512];
    char _t4059[512];
    char _t4060[512];
    char _t4061[512];
    char _t4062[512];
    char _t4063[512];
    char _t4064[512];
    char _t4065[512];
    char _t4066[512];
    char _t4067[512];
    char _t4068[512];
    char _t4069[512];
    char _t4070[512];
    char _t4071[512];
    char _t4072[512];
    char _t4073[512];
    char _t4074[512];
    char _t4075[512];
    char _t4076[512];
    char _t4077[512];
    char _t4078[512];
    char _t4079[512];
    char _t4080[512];
    char _t4081[512];
    char _t4082[512];
    char _t4083[512];
    char _t4084[512];
    char _t4085[512];
    char _t4086[512];
    char _t4087[512];
    char _t4088[512];
    char _t4089[512];
    char _t4090[512];
    char _t4091[512];
    char _t4092[512];
    char _t4093[512];
    char _t4094[512];
    char _t4095[512];
    char _t4096[512];
    char _t4097[512];
    char _t4098[512];
    char _t4099[512];
    char _t4100[512];
    char _t4101[512];
    char _t4102[512];
    char _t4103[512];
    char _t4104[512];
    char _t4105[512];
    char _t4106[512];
    char _t4107[512];
    char _t4108[512];
    char _t4109[512];
    char _t4110[512];
    char _t4111[512];
    char _t4112[512];
    char _t4113[512];
    char _t4114[512];
    char _t4115[512];
    pay = raw + 12;
    paylen = rawlen > 16 ? rawlen - 16 : rawlen - 12;
    /* T179152: T10P135Q: 4x16 84B-pay single-sig quad, m-tab b20,21,76-79 + rb b13-18/tails b80-83 (raw lencode) */
    if ((n) <= (63808)) {
        off = (((n) - (63745)));
        if ((paylen) != (84)) {
            return failf("T10P135Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P135Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1910[6];
        _b1910[0] = (uint8_t)((pay[20]));
        _b1910[1] = (uint8_t)((pay[21]));
        _b1910[2] = (uint8_t)((pay[76]));
        _b1910[3] = (uint8_t)((pay[77]));
        _b1910[4] = (uint8_t)((pay[78]));
        _b1910[5] = (uint8_t)((pay[79]));
        hex_of(_b1910, 6, _t2967); }
        strcpy(_t2968, _T10P135M[m]);
        if (!((strcmp(_t2967, _t2968) == 0))) {
            return failf("T10P135Q mtab");
        }
        { uint8_t _b1911[6];
        _b1911[0] = (uint8_t)((pay[13]));
        _b1911[1] = (uint8_t)((pay[14]));
        _b1911[2] = (uint8_t)((pay[15]));
        _b1911[3] = (uint8_t)((pay[16]));
        _b1911[4] = (uint8_t)((pay[17]));
        _b1911[5] = (uint8_t)((pay[18]));
        hex_of(_b1911, 6, _t2969); }
        strcpy(_t2970, _T10P135QR[q]);
        if (!((strcmp(_t2969, _t2970) == 0))) {
            return failf("T10P135Q rtab");
        }
        { uint8_t _b1912[4];
        _b1912[0] = (uint8_t)((pay[80]));
        _b1912[1] = (uint8_t)((pay[81]));
        _b1912[2] = (uint8_t)((pay[82]));
        _b1912[3] = (uint8_t)((pay[83]));
        hex_of(_b1912, 4, _t2971); }
        strcpy(_t2972, _T10P135QT[q]);
        if (!((strcmp(_t2971, _t2972) == 0))) {
            return failf("T10P135Q ttab");
        }
        for (long _i1913 = 0; _i1913 < _T10P135QC_N; _i1913++) {
            b = _T10P135QC[_i1913][0]; v = _T10P135QC[_i1913][1];
            if (((pay[b])) != (v)) {
                return failf("T10P135Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P135Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179176: T10R133: 16x16 84B-pay, 6B m-tab b26,27,76-79 + q=P135M verbatim b20,21,72-75 */
    if ((n) <= (64064)) {
        off = (((n) - (63809)));
        if ((paylen) != (84)) {
            return failf("T10R133 paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((242) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10R133 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1914[6];
        _b1914[0] = (uint8_t)((pay[26]));
        _b1914[1] = (uint8_t)((pay[27]));
        _b1914[2] = (uint8_t)((pay[76]));
        _b1914[3] = (uint8_t)((pay[77]));
        _b1914[4] = (uint8_t)((pay[78]));
        _b1914[5] = (uint8_t)((pay[79]));
        hex_of(_b1914, 6, _t2973); }
        strcpy(_t2974, _T10R133M[m]);
        if (!((strcmp(_t2973, _t2974) == 0))) {
            return failf("T10R133 mtab");
        }
        { uint8_t _b1915[6];
        _b1915[0] = (uint8_t)((pay[20]));
        _b1915[1] = (uint8_t)((pay[21]));
        _b1915[2] = (uint8_t)((pay[72]));
        _b1915[3] = (uint8_t)((pay[73]));
        _b1915[4] = (uint8_t)((pay[74]));
        _b1915[5] = (uint8_t)((pay[75]));
        hex_of(_b1915, 6, _t2975); }
        strcpy(_t2976, _T10P135M[q]);
        if (!((strcmp(_t2975, _t2976) == 0))) {
            return failf("T10R133 qtab");
        }
        for (long _i1916 = 0; _i1916 < _T10R133C_N; _i1916++) {
            b = _T10R133C[_i1916][0]; v = _T10R133C[_i1916][1];
            if (((pay[b])) != (v)) {
                return failf("T10R133 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R133 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179196: T10P1360 singleton 80B (PB0-sig-led) */
    if ((n) == (64065)) {
        hex_of(pay, paylen, _t2977);
        strcpy(_t2978, _T10P136S0);
        if ((paylen) != (80) || !((strcmp(_t2977, _t2978) == 0))) {
            return failf("T10P1360 const");
        }
        printf("CLOSED T10P1360 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179201: T10P1361 singleton 84B (fat PB1, sig a1000000) */
    if ((n) == (64066)) {
        hex_of(pay, paylen, _t2979);
        strcpy(_t2980, _T10P136S1);
        if ((paylen) != (84) || !((strcmp(_t2979, _t2980) == 0))) {
            return failf("T10P1361 const");
        }
        printf("CLOSED T10P1361 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179206: T10P136A: 16x84B 100B-PBA, m-tab b32-34,76-79 (raw lencode) */
    if ((64067) <= (n) && (n) <= (64082)) {
        off = (((n) - (64067)));
        if ((paylen) != (84)) {
            return failf("T10P136A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P136A lencode");
        }
        { uint8_t _b1917[7];
        _b1917[0] = (uint8_t)((pay[32]));
        _b1917[1] = (uint8_t)((pay[33]));
        _b1917[2] = (uint8_t)((pay[34]));
        _b1917[3] = (uint8_t)((pay[76]));
        _b1917[4] = (uint8_t)((pay[77]));
        _b1917[5] = (uint8_t)((pay[78]));
        _b1917[6] = (uint8_t)((pay[79]));
        hex_of(_b1917, 7, _t2981); }
        strcpy(_t2982, _T10P136AM[off]);
        if (!((strcmp(_t2981, _t2982) == 0))) {
            return failf("T10P136A mtab");
        }
        for (long _i1918 = 0; _i1918 < _T10P136AC_N; _i1918++) {
            b = _T10P136AC[_i1918][0]; v = _T10P136AC[_i1918][1];
            if (((pay[b])) != (v)) {
                return failf("T10P136A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P136A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179221: T10P1362 singleton 84B (extra, sig a1000000) */
    if ((n) == (64083)) {
        hex_of(pay, paylen, _t2983);
        strcpy(_t2984, _T10P136S2);
        if ((paylen) != (84) || !((strcmp(_t2983, _t2984) == 0))) {
            return failf("T10P1362 const");
        }
        printf("CLOSED T10P1362 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179226: T10P136B: 9x84B 100B-PBB, 11B m-tab b32-38,80-83 (raw lencode) */
    if ((64084) <= (n) && (n) <= (64092)) {
        off = (((n) - (64084)));
        if ((paylen) != (84)) {
            return failf("T10P136B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P136B lencode");
        }
        { uint8_t _b1919[11];
        _b1919[0] = (uint8_t)((pay[32]));
        _b1919[1] = (uint8_t)((pay[33]));
        _b1919[2] = (uint8_t)((pay[34]));
        _b1919[3] = (uint8_t)((pay[35]));
        _b1919[4] = (uint8_t)((pay[36]));
        _b1919[5] = (uint8_t)((pay[37]));
        _b1919[6] = (uint8_t)((pay[38]));
        _b1919[7] = (uint8_t)((pay[80]));
        _b1919[8] = (uint8_t)((pay[81]));
        _b1919[9] = (uint8_t)((pay[82]));
        _b1919[10] = (uint8_t)((pay[83]));
        hex_of(_b1919, 11, _t2985); }
        strcpy(_t2986, _T10P136BM[off]);
        if (!((strcmp(_t2985, _t2986) == 0))) {
            return failf("T10P136B mtab");
        }
        for (long _i1920 = 0; _i1920 < _T10P136BC_N; _i1920++) {
            b = _T10P136BC[_i1920][0]; v = _T10P136BC[_i1920][1];
            if (((pay[b])) != (v)) {
                return failf("T10P136B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P136B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179242: T10P136Q: 4x16 84B-pay multi-sig quad, m-tab b32,33,38,39,76-79 + rb7 b0,1,11,30,31,36,37/tails b80-83 (raw lencode) */
    if ((64093) <= (n) && (n) <= (64156)) {
        off = (((n) - (64093)));
        if ((paylen) != (84)) {
            return failf("T10P136Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P136Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1921[8];
        _b1921[0] = (uint8_t)((pay[32]));
        _b1921[1] = (uint8_t)((pay[33]));
        _b1921[2] = (uint8_t)((pay[38]));
        _b1921[3] = (uint8_t)((pay[39]));
        _b1921[4] = (uint8_t)((pay[76]));
        _b1921[5] = (uint8_t)((pay[77]));
        _b1921[6] = (uint8_t)((pay[78]));
        _b1921[7] = (uint8_t)((pay[79]));
        hex_of(_b1921, 8, _t2987); }
        strcpy(_t2988, _T10P136M[m]);
        if (!((strcmp(_t2987, _t2988) == 0))) {
            return failf("T10P136Q mtab");
        }
        { uint8_t _b1922[7];
        _b1922[0] = (uint8_t)((pay[0]));
        _b1922[1] = (uint8_t)((pay[1]));
        _b1922[2] = (uint8_t)((pay[11]));
        _b1922[3] = (uint8_t)((pay[30]));
        _b1922[4] = (uint8_t)((pay[31]));
        _b1922[5] = (uint8_t)((pay[36]));
        _b1922[6] = (uint8_t)((pay[37]));
        hex_of(_b1922, 7, _t2989); }
        strcpy(_t2990, _T10P136QR[q]);
        if (!((strcmp(_t2989, _t2990) == 0))) {
            return failf("T10P136Q rtab");
        }
        { uint8_t _b1923[4];
        _b1923[0] = (uint8_t)((pay[80]));
        _b1923[1] = (uint8_t)((pay[81]));
        _b1923[2] = (uint8_t)((pay[82]));
        _b1923[3] = (uint8_t)((pay[83]));
        hex_of(_b1923, 4, _t2991); }
        strcpy(_t2992, _T10P136QT[q]);
        if (!((strcmp(_t2991, _t2992) == 0))) {
            return failf("T10P136Q ttab");
        }
        for (long _i1924 = 0; _i1924 < _T10P136QC_N; _i1924++) {
            b = _T10P136QC[_i1924][0]; v = _T10P136QC[_i1924][1];
            if (((pay[b])) != (v)) {
                return failf("T10P136Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P136Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179266: T10R134: 16x16 84B-pay, 7B m-tab b44-46,76-79 + q=R134Q own-copy (P136M-verbatim 76th) b32,33,38,39,72-75 */
    if ((n) <= (64412)) {
        off = (((n) - (64157)));
        if ((paylen) != (84)) {
            return failf("T10R134 paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((245) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10R134 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1925[7];
        _b1925[0] = (uint8_t)((pay[44]));
        _b1925[1] = (uint8_t)((pay[45]));
        _b1925[2] = (uint8_t)((pay[46]));
        _b1925[3] = (uint8_t)((pay[76]));
        _b1925[4] = (uint8_t)((pay[77]));
        _b1925[5] = (uint8_t)((pay[78]));
        _b1925[6] = (uint8_t)((pay[79]));
        hex_of(_b1925, 7, _t2993); }
        strcpy(_t2994, _T10R134M[m]);
        if (!((strcmp(_t2993, _t2994) == 0))) {
            return failf("T10R134 mtab");
        }
        { uint8_t _b1926[8];
        _b1926[0] = (uint8_t)((pay[32]));
        _b1926[1] = (uint8_t)((pay[33]));
        _b1926[2] = (uint8_t)((pay[38]));
        _b1926[3] = (uint8_t)((pay[39]));
        _b1926[4] = (uint8_t)((pay[72]));
        _b1926[5] = (uint8_t)((pay[73]));
        _b1926[6] = (uint8_t)((pay[74]));
        _b1926[7] = (uint8_t)((pay[75]));
        hex_of(_b1926, 8, _t2995); }
        strcpy(_t2996, _T10R134Q[q]);
        if (!((strcmp(_t2995, _t2996) == 0))) {
            return failf("T10R134 qtab");
        }
        for (long _i1927 = 0; _i1927 < _T10R134C_N; _i1927++) {
            b = _T10R134C[_i1927][0]; v = _T10R134C[_i1927][1];
            if (((pay[b])) != (v)) {
                return failf("T10R134 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R134 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179286: T10P1370 singleton 80B (PB0-sig-led) */
    if ((n) == (64413)) {
        hex_of(pay, paylen, _t2997);
        strcpy(_t2998, _T10P137S0);
        if ((paylen) != (80) || !((strcmp(_t2997, _t2998) == 0))) {
            return failf("T10P1370 const");
        }
        printf("CLOSED T10P1370 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179291: T10P1371 singleton 84B (fat PB1, sig a7000000) */
    if ((n) == (64414)) {
        hex_of(pay, paylen, _t2999);
        strcpy(_t3000, _T10P137S1);
        if ((paylen) != (84) || !((strcmp(_t2999, _t3000) == 0))) {
            return failf("T10P1371 const");
        }
        printf("CLOSED T10P1371 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179296: T10P137A: 16x84B 100B-PBA, m-tab b48,49,76-79 (raw lencode) */
    if ((64415) <= (n) && (n) <= (64430)) {
        off = (((n) - (64415)));
        if ((paylen) != (84)) {
            return failf("T10P137A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P137A lencode");
        }
        { uint8_t _b1928[6];
        _b1928[0] = (uint8_t)((pay[48]));
        _b1928[1] = (uint8_t)((pay[49]));
        _b1928[2] = (uint8_t)((pay[76]));
        _b1928[3] = (uint8_t)((pay[77]));
        _b1928[4] = (uint8_t)((pay[78]));
        _b1928[5] = (uint8_t)((pay[79]));
        hex_of(_b1928, 6, _t3001); }
        strcpy(_t3002, _T10P137AM[off]);
        if (!((strcmp(_t3001, _t3002) == 0))) {
            return failf("T10P137A mtab");
        }
        for (long _i1929 = 0; _i1929 < _T10P137AC_N; _i1929++) {
            b = _T10P137AC[_i1929][0]; v = _T10P137AC[_i1929][1];
            if (((pay[b])) != (v)) {
                return failf("T10P137A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P137A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179311: T10P1372 singleton 84B (extra, sig a6000000) */
    if ((n) == (64431)) {
        hex_of(pay, paylen, _t3003);
        strcpy(_t3004, _T10P137S2);
        if ((paylen) != (84) || !((strcmp(_t3003, _t3004) == 0))) {
            return failf("T10P1372 const");
        }
        printf("CLOSED T10P1372 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179316: T10P137B: 9x84B 100B-PBB, 11B m-tab b44-47,49-51,80-83 (raw lencode) */
    if ((64432) <= (n) && (n) <= (64440)) {
        off = (((n) - (64432)));
        if ((paylen) != (84)) {
            return failf("T10P137B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P137B lencode");
        }
        { uint8_t _b1930[11];
        _b1930[0] = (uint8_t)((pay[44]));
        _b1930[1] = (uint8_t)((pay[45]));
        _b1930[2] = (uint8_t)((pay[46]));
        _b1930[3] = (uint8_t)((pay[47]));
        _b1930[4] = (uint8_t)((pay[49]));
        _b1930[5] = (uint8_t)((pay[50]));
        _b1930[6] = (uint8_t)((pay[51]));
        _b1930[7] = (uint8_t)((pay[80]));
        _b1930[8] = (uint8_t)((pay[81]));
        _b1930[9] = (uint8_t)((pay[82]));
        _b1930[10] = (uint8_t)((pay[83]));
        hex_of(_b1930, 11, _t3005); }
        strcpy(_t3006, _T10P137BM[off]);
        if (!((strcmp(_t3005, _t3006) == 0))) {
            return failf("T10P137B mtab");
        }
        for (long _i1931 = 0; _i1931 < _T10P137BC_N; _i1931++) {
            b = _T10P137BC[_i1931][0]; v = _T10P137BC[_i1931][1];
            if (((pay[b])) != (v)) {
                return failf("T10P137B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P137B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179332: T10P137Q: 4x16 84B-pay single-sig quad 0==3, m-tab b6-9,76-79 + rb7 b44-47,49-51/tails b80-83 (raw lencode) */
    if ((64441) <= (n) && (n) <= (64504)) {
        off = (((n) - (64441)));
        if ((paylen) != (84)) {
            return failf("T10P137Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P137Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1932[8];
        _b1932[0] = (uint8_t)((pay[6]));
        _b1932[1] = (uint8_t)((pay[7]));
        _b1932[2] = (uint8_t)((pay[8]));
        _b1932[3] = (uint8_t)((pay[9]));
        _b1932[4] = (uint8_t)((pay[76]));
        _b1932[5] = (uint8_t)((pay[77]));
        _b1932[6] = (uint8_t)((pay[78]));
        _b1932[7] = (uint8_t)((pay[79]));
        hex_of(_b1932, 8, _t3007); }
        strcpy(_t3008, _T10P137M[m]);
        if (!((strcmp(_t3007, _t3008) == 0))) {
            return failf("T10P137Q mtab");
        }
        { uint8_t _b1933[7];
        _b1933[0] = (uint8_t)((pay[44]));
        _b1933[1] = (uint8_t)((pay[45]));
        _b1933[2] = (uint8_t)((pay[46]));
        _b1933[3] = (uint8_t)((pay[47]));
        _b1933[4] = (uint8_t)((pay[49]));
        _b1933[5] = (uint8_t)((pay[50]));
        _b1933[6] = (uint8_t)((pay[51]));
        hex_of(_b1933, 7, _t3009); }
        strcpy(_t3010, _T10P137QR[q]);
        if (!((strcmp(_t3009, _t3010) == 0))) {
            return failf("T10P137Q rtab");
        }
        { uint8_t _b1934[4];
        _b1934[0] = (uint8_t)((pay[80]));
        _b1934[1] = (uint8_t)((pay[81]));
        _b1934[2] = (uint8_t)((pay[82]));
        _b1934[3] = (uint8_t)((pay[83]));
        hex_of(_b1934, 4, _t3011); }
        strcpy(_t3012, _T10P137QT[q]);
        if (!((strcmp(_t3011, _t3012) == 0))) {
            return failf("T10P137Q ttab");
        }
        for (long _i1935 = 0; _i1935 < _T10P137QC_N; _i1935++) {
            b = _T10P137QC[_i1935][0]; v = _T10P137QC[_i1935][1];
            if (((pay[b])) != (v)) {
                return failf("T10P137Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P137Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179356: T10R135: 16x16 84B-pay, 7B m-tab b13-15,72-75 + q=R135Q own-copy (P137M-verbatim 77th in place) b6-9,76-79 */
    if ((n) <= (64760)) {
        off = (((n) - (64505)));
        if ((paylen) != (84)) {
            return failf("T10R135 paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((247) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10R135 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1936[7];
        _b1936[0] = (uint8_t)((pay[13]));
        _b1936[1] = (uint8_t)((pay[14]));
        _b1936[2] = (uint8_t)((pay[15]));
        _b1936[3] = (uint8_t)((pay[72]));
        _b1936[4] = (uint8_t)((pay[73]));
        _b1936[5] = (uint8_t)((pay[74]));
        _b1936[6] = (uint8_t)((pay[75]));
        hex_of(_b1936, 7, _t3013); }
        strcpy(_t3014, _T10R135M[m]);
        if (!((strcmp(_t3013, _t3014) == 0))) {
            return failf("T10R135 mtab");
        }
        { uint8_t _b1937[8];
        _b1937[0] = (uint8_t)((pay[6]));
        _b1937[1] = (uint8_t)((pay[7]));
        _b1937[2] = (uint8_t)((pay[8]));
        _b1937[3] = (uint8_t)((pay[9]));
        _b1937[4] = (uint8_t)((pay[76]));
        _b1937[5] = (uint8_t)((pay[77]));
        _b1937[6] = (uint8_t)((pay[78]));
        _b1937[7] = (uint8_t)((pay[79]));
        hex_of(_b1937, 8, _t3015); }
        strcpy(_t3016, _T10R135Q[q]);
        if (!((strcmp(_t3015, _t3016) == 0))) {
            return failf("T10R135 qtab");
        }
        for (long _i1938 = 0; _i1938 < _T10R135C_N; _i1938++) {
            b = _T10R135C[_i1938][0]; v = _T10R135C[_i1938][1];
            if (((pay[b])) != (v)) {
                return failf("T10R135 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R135 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179376: T10P1380 singleton 80B (PB0-sig-led) */
    if ((n) == (64761)) {
        hex_of(pay, paylen, _t3017);
        strcpy(_t3018, _T10P138S0);
        if ((paylen) != (80) || !((strcmp(_t3017, _t3018) == 0))) {
            return failf("T10P1380 const");
        }
        printf("CLOSED T10P1380 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179381: T10P1381 singleton 84B (fat PB1, sig aa000000) */
    if ((n) == (64762)) {
        hex_of(pay, paylen, _t3019);
        strcpy(_t3020, _T10P138S1);
        if ((paylen) != (84) || !((strcmp(_t3019, _t3020) == 0))) {
            return failf("T10P1381 const");
        }
        printf("CLOSED T10P1381 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179386: T10P138A: 16x84B 100B-PBA, m-tab b20,76-79 (raw lencode) */
    if ((64763) <= (n) && (n) <= (64778)) {
        off = (((n) - (64763)));
        if ((paylen) != (84)) {
            return failf("T10P138A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P138A lencode");
        }
        { uint8_t _b1939[5];
        _b1939[0] = (uint8_t)((pay[20]));
        _b1939[1] = (uint8_t)((pay[76]));
        _b1939[2] = (uint8_t)((pay[77]));
        _b1939[3] = (uint8_t)((pay[78]));
        _b1939[4] = (uint8_t)((pay[79]));
        hex_of(_b1939, 5, _t3021); }
        strcpy(_t3022, _T10P138AM[off]);
        if (!((strcmp(_t3021, _t3022) == 0))) {
            return failf("T10P138A mtab");
        }
        for (long _i1940 = 0; _i1940 < _T10P138AC_N; _i1940++) {
            b = _T10P138AC[_i1940][0]; v = _T10P138AC[_i1940][1];
            if (((pay[b])) != (v)) {
                return failf("T10P138A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P138A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179401: T10P138B: 10x84B 100B-PBB, 11B m-tab b20-26,80-83 (raw lencode) */
    if ((64779) <= (n) && (n) <= (64788)) {
        off = (((n) - (64779)));
        if ((paylen) != (84)) {
            return failf("T10P138B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P138B lencode");
        }
        { uint8_t _b1941[11];
        _b1941[0] = (uint8_t)((pay[20]));
        _b1941[1] = (uint8_t)((pay[21]));
        _b1941[2] = (uint8_t)((pay[22]));
        _b1941[3] = (uint8_t)((pay[23]));
        _b1941[4] = (uint8_t)((pay[24]));
        _b1941[5] = (uint8_t)((pay[25]));
        _b1941[6] = (uint8_t)((pay[26]));
        _b1941[7] = (uint8_t)((pay[80]));
        _b1941[8] = (uint8_t)((pay[81]));
        _b1941[9] = (uint8_t)((pay[82]));
        _b1941[10] = (uint8_t)((pay[83]));
        hex_of(_b1941, 11, _t3023); }
        strcpy(_t3024, _T10P138BM[off]);
        if (!((strcmp(_t3023, _t3024) == 0))) {
            return failf("T10P138B mtab");
        }
        for (long _i1942 = 0; _i1942 < _T10P138BC_N; _i1942++) {
            b = _T10P138BC[_i1942][0]; v = _T10P138BC[_i1942][1];
            if (((pay[b])) != (v)) {
                return failf("T10P138B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P138B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179417: T10P138Q: 4x16 84B-pay single-sig quad 0==3, m-tab b11,18,19,27,76-79 + rb6 b20-25/xor26 b26=row2^03/tails b80-83 (raw lencode) */
    if ((64789) <= (n) && (n) <= (64852)) {
        off = (((n) - (64789)));
        if ((paylen) != (84)) {
            return failf("T10P138Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P138Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1943[8];
        _b1943[0] = (uint8_t)((pay[11]));
        _b1943[1] = (uint8_t)((pay[18]));
        _b1943[2] = (uint8_t)((pay[19]));
        _b1943[3] = (uint8_t)((pay[27]));
        _b1943[4] = (uint8_t)((pay[76]));
        _b1943[5] = (uint8_t)((pay[77]));
        _b1943[6] = (uint8_t)((pay[78]));
        _b1943[7] = (uint8_t)((pay[79]));
        hex_of(_b1943, 8, _t3025); }
        strcpy(_t3026, _T10P138M[m]);
        if (!((strcmp(_t3025, _t3026) == 0))) {
            return failf("T10P138Q mtab");
        }
        { uint8_t _b1944[6];
        _b1944[0] = (uint8_t)((pay[20]));
        _b1944[1] = (uint8_t)((pay[21]));
        _b1944[2] = (uint8_t)((pay[22]));
        _b1944[3] = (uint8_t)((pay[23]));
        _b1944[4] = (uint8_t)((pay[24]));
        _b1944[5] = (uint8_t)((pay[25]));
        hex_of(_b1944, 6, _t3027); }
        strcpy(_t3028, _T10P138QR[q]);
        if (!((strcmp(_t3027, _t3028) == 0))) {
            return failf("T10P138Q rtab");
        }
        if (((pay[26])) != ((((_T10P138X26[m])) ^ ((((q) == (2)) ? (3) : (0)))))) {
            return failf("T10P138Q xtab");
        }
        { uint8_t _b1945[4];
        _b1945[0] = (uint8_t)((pay[80]));
        _b1945[1] = (uint8_t)((pay[81]));
        _b1945[2] = (uint8_t)((pay[82]));
        _b1945[3] = (uint8_t)((pay[83]));
        hex_of(_b1945, 4, _t3029); }
        strcpy(_t3030, _T10P138QT[q]);
        if (!((strcmp(_t3029, _t3030) == 0))) {
            return failf("T10P138Q ttab");
        }
        for (long _i1946 = 0; _i1946 < _T10P138QC_N; _i1946++) {
            b = _T10P138QC[_i1946][0]; v = _T10P138QC[_i1946][1];
            if (((pay[b])) != (v)) {
                return failf("T10P138Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P138Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179443: T10R136: 16x16 84B-pay, 7B m-tab b32-34,72-75 + q=R136Q own-copy (P138M-tail 78th) b20,21,25-27,76-79 */
    if ((n) <= (65108)) {
        off = (((n) - (64853)));
        if ((paylen) != (84)) {
            return failf("T10R136 paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((250) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10R136 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1947[7];
        _b1947[0] = (uint8_t)((pay[32]));
        _b1947[1] = (uint8_t)((pay[33]));
        _b1947[2] = (uint8_t)((pay[34]));
        _b1947[3] = (uint8_t)((pay[72]));
        _b1947[4] = (uint8_t)((pay[73]));
        _b1947[5] = (uint8_t)((pay[74]));
        _b1947[6] = (uint8_t)((pay[75]));
        hex_of(_b1947, 7, _t3031); }
        strcpy(_t3032, _T10R136M[m]);
        if (!((strcmp(_t3031, _t3032) == 0))) {
            return failf("T10R136 mtab");
        }
        { uint8_t _b1948[9];
        _b1948[0] = (uint8_t)((pay[20]));
        _b1948[1] = (uint8_t)((pay[21]));
        _b1948[2] = (uint8_t)((pay[25]));
        _b1948[3] = (uint8_t)((pay[26]));
        _b1948[4] = (uint8_t)((pay[27]));
        _b1948[5] = (uint8_t)((pay[76]));
        _b1948[6] = (uint8_t)((pay[77]));
        _b1948[7] = (uint8_t)((pay[78]));
        _b1948[8] = (uint8_t)((pay[79]));
        hex_of(_b1948, 9, _t3033); }
        strcpy(_t3034, _T10R136Q[q]);
        if (!((strcmp(_t3033, _t3034) == 0))) {
            return failf("T10R136 qtab");
        }
        for (long _i1949 = 0; _i1949 < _T10R136C_N; _i1949++) {
            b = _T10R136C[_i1949][0]; v = _T10R136C[_i1949][1];
            if (((pay[b])) != (v)) {
                return failf("T10R136 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R136 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179463: T10P1390 singleton 80B (PB0-sig-led) */
    if ((n) == (65109)) {
        hex_of(pay, paylen, _t3035);
        strcpy(_t3036, _T10P139S0);
        if ((paylen) != (80) || !((strcmp(_t3035, _t3036) == 0))) {
            return failf("T10P1390 const");
        }
        printf("CLOSED T10P1390 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179468: T10P1391 singleton 84B (fat PB1, sig af000000) */
    if ((n) == (65110)) {
        hex_of(pay, paylen, _t3037);
        strcpy(_t3038, _T10P139S1);
        if ((paylen) != (84) || !((strcmp(_t3037, _t3038) == 0))) {
            return failf("T10P1391 const");
        }
        printf("CLOSED T10P1391 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179473: T10P139A: 16x84B 100B-PBA, m-tab b32-34,38,39,76-79 (raw lencode) */
    if ((65111) <= (n) && (n) <= (65126)) {
        off = (((n) - (65111)));
        if ((paylen) != (84)) {
            return failf("T10P139A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P139A lencode");
        }
        { uint8_t _b1950[9];
        _b1950[0] = (uint8_t)((pay[32]));
        _b1950[1] = (uint8_t)((pay[33]));
        _b1950[2] = (uint8_t)((pay[34]));
        _b1950[3] = (uint8_t)((pay[38]));
        _b1950[4] = (uint8_t)((pay[39]));
        _b1950[5] = (uint8_t)((pay[76]));
        _b1950[6] = (uint8_t)((pay[77]));
        _b1950[7] = (uint8_t)((pay[78]));
        _b1950[8] = (uint8_t)((pay[79]));
        hex_of(_b1950, 9, _t3039); }
        strcpy(_t3040, _T10P139AM[off]);
        if (!((strcmp(_t3039, _t3040) == 0))) {
            return failf("T10P139A mtab");
        }
        for (long _i1951 = 0; _i1951 < _T10P139AC_N; _i1951++) {
            b = _T10P139AC[_i1951][0]; v = _T10P139AC[_i1951][1];
            if (((pay[b])) != (v)) {
                return failf("T10P139A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P139A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179488: T10P139B: 10x84B 100B-PBB, 13B m-tab b29-31,37-42,80-83 (raw lencode) */
    if ((65127) <= (n) && (n) <= (65136)) {
        off = (((n) - (65127)));
        if ((paylen) != (84)) {
            return failf("T10P139B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P139B lencode");
        }
        { uint8_t _b1952[13];
        _b1952[0] = (uint8_t)((pay[29]));
        _b1952[1] = (uint8_t)((pay[30]));
        _b1952[2] = (uint8_t)((pay[31]));
        _b1952[3] = (uint8_t)((pay[37]));
        _b1952[4] = (uint8_t)((pay[38]));
        _b1952[5] = (uint8_t)((pay[39]));
        _b1952[6] = (uint8_t)((pay[40]));
        _b1952[7] = (uint8_t)((pay[41]));
        _b1952[8] = (uint8_t)((pay[42]));
        _b1952[9] = (uint8_t)((pay[80]));
        _b1952[10] = (uint8_t)((pay[81]));
        _b1952[11] = (uint8_t)((pay[82]));
        _b1952[12] = (uint8_t)((pay[83]));
        hex_of(_b1952, 13, _t3041); }
        strcpy(_t3042, _T10P139BM[off]);
        if (!((strcmp(_t3041, _t3042) == 0))) {
            return failf("T10P139B mtab");
        }
        for (long _i1953 = 0; _i1953 < _T10P139BC_N; _i1953++) {
            b = _T10P139BC[_i1953][0]; v = _T10P139BC[_i1953][1];
            if (((pay[b])) != (v)) {
                return failf("T10P139B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P139B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179504: T10P139Q: 4x16 84B-pay single-sig quad 0==3, m-tab b44-46,76-79 + rb8 b32,33,37-42/tails b80-83 (raw lencode) */
    if ((65137) <= (n) && (n) <= (65200)) {
        off = (((n) - (65137)));
        if ((paylen) != (84)) {
            return failf("T10P139Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P139Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1954[7];
        _b1954[0] = (uint8_t)((pay[44]));
        _b1954[1] = (uint8_t)((pay[45]));
        _b1954[2] = (uint8_t)((pay[46]));
        _b1954[3] = (uint8_t)((pay[76]));
        _b1954[4] = (uint8_t)((pay[77]));
        _b1954[5] = (uint8_t)((pay[78]));
        _b1954[6] = (uint8_t)((pay[79]));
        hex_of(_b1954, 7, _t3043); }
        strcpy(_t3044, _T10P139M[m]);
        if (!((strcmp(_t3043, _t3044) == 0))) {
            return failf("T10P139Q mtab");
        }
        { uint8_t _b1955[8];
        _b1955[0] = (uint8_t)((pay[32]));
        _b1955[1] = (uint8_t)((pay[33]));
        _b1955[2] = (uint8_t)((pay[37]));
        _b1955[3] = (uint8_t)((pay[38]));
        _b1955[4] = (uint8_t)((pay[39]));
        _b1955[5] = (uint8_t)((pay[40]));
        _b1955[6] = (uint8_t)((pay[41]));
        _b1955[7] = (uint8_t)((pay[42]));
        hex_of(_b1955, 8, _t3045); }
        strcpy(_t3046, _T10P139QR[q]);
        if (!((strcmp(_t3045, _t3046) == 0))) {
            return failf("T10P139Q rtab");
        }
        { uint8_t _b1956[4];
        _b1956[0] = (uint8_t)((pay[80]));
        _b1956[1] = (uint8_t)((pay[81]));
        _b1956[2] = (uint8_t)((pay[82]));
        _b1956[3] = (uint8_t)((pay[83]));
        hex_of(_b1956, 4, _t3047); }
        strcpy(_t3048, _T10P139QT[q]);
        if (!((strcmp(_t3047, _t3048) == 0))) {
            return failf("T10P139Q ttab");
        }
        for (long _i1957 = 0; _i1957 < _T10P139QC_N; _i1957++) {
            b = _T10P139QC[_i1957][0]; v = _T10P139QC[_i1957][1];
            if (((pay[b])) != (v)) {
                return failf("T10P139Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P139Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179528: T10R137: 16x16 84B-pay, 8B m-tab b44,45,50,51,76-79 + q=R137Q own-copy (P139M-tail 79th) b34,42,43,72-75 */
    if ((n) <= (65456)) {
        off = (((n) - (65201)));
        if ((paylen) != (84)) {
            return failf("T10R137 paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((253) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10R137 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1958[8];
        _b1958[0] = (uint8_t)((pay[44]));
        _b1958[1] = (uint8_t)((pay[45]));
        _b1958[2] = (uint8_t)((pay[50]));
        _b1958[3] = (uint8_t)((pay[51]));
        _b1958[4] = (uint8_t)((pay[76]));
        _b1958[5] = (uint8_t)((pay[77]));
        _b1958[6] = (uint8_t)((pay[78]));
        _b1958[7] = (uint8_t)((pay[79]));
        hex_of(_b1958, 8, _t3049); }
        strcpy(_t3050, _T10R137M[m]);
        if (!((strcmp(_t3049, _t3050) == 0))) {
            return failf("T10R137 mtab");
        }
        { uint8_t _b1959[7];
        _b1959[0] = (uint8_t)((pay[34]));
        _b1959[1] = (uint8_t)((pay[42]));
        _b1959[2] = (uint8_t)((pay[43]));
        _b1959[3] = (uint8_t)((pay[72]));
        _b1959[4] = (uint8_t)((pay[73]));
        _b1959[5] = (uint8_t)((pay[74]));
        _b1959[6] = (uint8_t)((pay[75]));
        hex_of(_b1959, 7, _t3051); }
        strcpy(_t3052, _T10R137Q[q]);
        if (!((strcmp(_t3051, _t3052) == 0))) {
            return failf("T10R137 qtab");
        }
        for (long _i1960 = 0; _i1960 < _T10R137C_N; _i1960++) {
            b = _T10R137C[_i1960][0]; v = _T10R137C[_i1960][1];
            if (((pay[b])) != (v)) {
                return failf("T10R137 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R137 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179548: T10P1400 singleton 80B (PB0-sig-led) */
    if ((n) == (65457)) {
        hex_of(pay, paylen, _t3053);
        strcpy(_t3054, _T10P140S0);
        if ((paylen) != (80) || !((strcmp(_t3053, _t3054) == 0))) {
            return failf("T10P1400 const");
        }
        printf("CLOSED T10P1400 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179553: T10P1401 singleton 84B (fat PB1, sig fb000000) */
    if ((n) == (65458)) {
        hex_of(pay, paylen, _t3055);
        strcpy(_t3056, _T10P140S1);
        if ((paylen) != (84) || !((strcmp(_t3055, _t3056) == 0))) {
            return failf("T10P1401 const");
        }
        printf("CLOSED T10P1401 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179558: T10P140A: 16x84B 100B-PBA, m-tab b6,7,76-79 (raw lencode) */
    if ((65459) <= (n) && (n) <= (65474)) {
        off = (((n) - (65459)));
        if ((paylen) != (84)) {
            return failf("T10P140A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P140A lencode");
        }
        { uint8_t _b1961[6];
        _b1961[0] = (uint8_t)((pay[6]));
        _b1961[1] = (uint8_t)((pay[7]));
        _b1961[2] = (uint8_t)((pay[76]));
        _b1961[3] = (uint8_t)((pay[77]));
        _b1961[4] = (uint8_t)((pay[78]));
        _b1961[5] = (uint8_t)((pay[79]));
        hex_of(_b1961, 6, _t3057); }
        strcpy(_t3058, _T10P140AM[off]);
        if (!((strcmp(_t3057, _t3058) == 0))) {
            return failf("T10P140A mtab");
        }
        for (long _i1962 = 0; _i1962 < _T10P140AC_N; _i1962++) {
            b = _T10P140AC[_i1962][0]; v = _T10P140AC[_i1962][1];
            if (((pay[b])) != (v)) {
                return failf("T10P140A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P140A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179573: T10P1402 singleton 84B (extra, sig b9000000) */
    if ((n) == (65475)) {
        hex_of(pay, paylen, _t3059);
        strcpy(_t3060, _T10P140S2);
        if ((paylen) != (84) || !((strcmp(_t3059, _t3060) == 0))) {
            return failf("T10P1402 const");
        }
        printf("CLOSED T10P1402 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179578: T10P140B: 9x84B mixed-sig PBB, 11B m-tab b0,6-11,80-83 (raw lencode) */
    if ((65476) <= (n) && (n) <= (65484)) {
        off = (((n) - (65476)));
        if ((paylen) != (84)) {
            return failf("T10P140B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P140B lencode");
        }
        { uint8_t _b1963[11];
        _b1963[0] = (uint8_t)((pay[0]));
        _b1963[1] = (uint8_t)((pay[6]));
        _b1963[2] = (uint8_t)((pay[7]));
        _b1963[3] = (uint8_t)((pay[8]));
        _b1963[4] = (uint8_t)((pay[9]));
        _b1963[5] = (uint8_t)((pay[10]));
        _b1963[6] = (uint8_t)((pay[11]));
        _b1963[7] = (uint8_t)((pay[80]));
        _b1963[8] = (uint8_t)((pay[81]));
        _b1963[9] = (uint8_t)((pay[82]));
        _b1963[10] = (uint8_t)((pay[83]));
        hex_of(_b1963, 11, _t3061); }
        strcpy(_t3062, _T10P140BM[off]);
        if (!((strcmp(_t3061, _t3062) == 0))) {
            return failf("T10P140B mtab");
        }
        for (long _i1964 = 0; _i1964 < _T10P140BC_N; _i1964++) {
            b = _T10P140BC[_i1964][0]; v = _T10P140BC[_i1964][1];
            if (((pay[b])) != (v)) {
                return failf("T10P140B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P140B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179594: T10P140Q: 4x16 84B-pay split-row quad (row3 flip @m3/N65536), m-tab b13-15,76-79 + sig5 b0,1/rb7 b6-11,49/tails b80-83 (raw lencode) */
    if ((65485) <= (n) && (n) <= (65548)) {
        off = (((n) - (65485)));
        if ((paylen) != (84)) {
            return failf("T10P140Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P140Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        k = ((((q) < (3)) ? (q) : ((((m) < (3)) ? (3) : (4)))));
        { uint8_t _b1965[7];
        _b1965[0] = (uint8_t)((pay[13]));
        _b1965[1] = (uint8_t)((pay[14]));
        _b1965[2] = (uint8_t)((pay[15]));
        _b1965[3] = (uint8_t)((pay[76]));
        _b1965[4] = (uint8_t)((pay[77]));
        _b1965[5] = (uint8_t)((pay[78]));
        _b1965[6] = (uint8_t)((pay[79]));
        hex_of(_b1965, 7, _t3063); }
        strcpy(_t3064, _T10P140M[m]);
        if (!((strcmp(_t3063, _t3064) == 0))) {
            return failf("T10P140Q mtab");
        }
        { uint8_t _b1966[2];
        _b1966[0] = (uint8_t)((pay[0]));
        _b1966[1] = (uint8_t)((pay[1]));
        hex_of(_b1966, 2, _t3065); }
        strcpy(_t3066, _T10P140QS[k]);
        if (!((strcmp(_t3065, _t3066) == 0))) {
            return failf("T10P140Q stab");
        }
        { uint8_t _b1967[7];
        _b1967[0] = (uint8_t)((pay[6]));
        _b1967[1] = (uint8_t)((pay[7]));
        _b1967[2] = (uint8_t)((pay[8]));
        _b1967[3] = (uint8_t)((pay[9]));
        _b1967[4] = (uint8_t)((pay[10]));
        _b1967[5] = (uint8_t)((pay[11]));
        _b1967[6] = (uint8_t)((pay[49]));
        hex_of(_b1967, 7, _t3067); }
        strcpy(_t3068, _T10P140QR[k]);
        if (!((strcmp(_t3067, _t3068) == 0))) {
            return failf("T10P140Q rtab");
        }
        { uint8_t _b1968[4];
        _b1968[0] = (uint8_t)((pay[80]));
        _b1968[1] = (uint8_t)((pay[81]));
        _b1968[2] = (uint8_t)((pay[82]));
        _b1968[3] = (uint8_t)((pay[83]));
        hex_of(_b1968, 4, _t3069); }
        strcpy(_t3070, _T10P140QT[q]);
        if (!((strcmp(_t3069, _t3070) == 0))) {
            return failf("T10P140Q ttab");
        }
        for (long _i1969 = 0; _i1969 < _T10P140QC_N; _i1969++) {
            b = _T10P140QC[_i1969][0]; v = _T10P140QC[_i1969][1];
            if (((pay[b])) != (v)) {
                return failf("T10P140Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P140Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179621: T10R138: 16x16 84B-pay, 6B m-tab b20,21,76-79 + q=R138Q own-copy (P140M 80th) b13,14,15,72-75 */
    if ((n) <= (65804)) {
        off = (((n) - (65549)));
        if ((paylen) != (84)) {
            return failf("T10R138 paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((0) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10R138 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1970[6];
        _b1970[0] = (uint8_t)((pay[20]));
        _b1970[1] = (uint8_t)((pay[21]));
        _b1970[2] = (uint8_t)((pay[76]));
        _b1970[3] = (uint8_t)((pay[77]));
        _b1970[4] = (uint8_t)((pay[78]));
        _b1970[5] = (uint8_t)((pay[79]));
        hex_of(_b1970, 6, _t3071); }
        strcpy(_t3072, _T10R138M[m]);
        if (!((strcmp(_t3071, _t3072) == 0))) {
            return failf("T10R138 mtab");
        }
        { uint8_t _b1971[7];
        _b1971[0] = (uint8_t)((pay[13]));
        _b1971[1] = (uint8_t)((pay[14]));
        _b1971[2] = (uint8_t)((pay[15]));
        _b1971[3] = (uint8_t)((pay[72]));
        _b1971[4] = (uint8_t)((pay[73]));
        _b1971[5] = (uint8_t)((pay[74]));
        _b1971[6] = (uint8_t)((pay[75]));
        hex_of(_b1971, 7, _t3073); }
        strcpy(_t3074, _T10R138Q[q]);
        if (!((strcmp(_t3073, _t3074) == 0))) {
            return failf("T10R138 qtab");
        }
        for (long _i1972 = 0; _i1972 < _T10R138C_N; _i1972++) {
            b = _T10R138C[_i1972][0]; v = _T10R138C[_i1972][1];
            if (((pay[b])) != (v)) {
                return failf("T10R138 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R138 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179641: T10P1410 singleton 84B (PB0-slot but 100B, sig 01000000) */
    if ((n) == (65805)) {
        hex_of(pay, paylen, _t3075);
        strcpy(_t3076, _T10P141S0);
        if ((paylen) != (84) || !((strcmp(_t3075, _t3076) == 0))) {
            return failf("T10P1410 const");
        }
        printf("CLOSED T10P1410 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179646: T10P1411 singleton 84B (fat PB1, sig e5020000) */
    if ((n) == (65806)) {
        hex_of(pay, paylen, _t3077);
        strcpy(_t3078, _T10P141S1);
        if ((paylen) != (84) || !((strcmp(_t3077, _t3078) == 0))) {
            return failf("T10P1411 const");
        }
        printf("CLOSED T10P1411 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179651: T10P141A: 16x84B split-sig PBA, 9B m-tab b0,11,19,26,27,76-79 (raw lencode) */
    if ((65807) <= (n) && (n) <= (65822)) {
        off = (((n) - (65807)));
        if ((paylen) != (84)) {
            return failf("T10P141A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P141A lencode");
        }
        { uint8_t _b1973[9];
        _b1973[0] = (uint8_t)((pay[0]));
        _b1973[1] = (uint8_t)((pay[11]));
        _b1973[2] = (uint8_t)((pay[19]));
        _b1973[3] = (uint8_t)((pay[26]));
        _b1973[4] = (uint8_t)((pay[27]));
        _b1973[5] = (uint8_t)((pay[76]));
        _b1973[6] = (uint8_t)((pay[77]));
        _b1973[7] = (uint8_t)((pay[78]));
        _b1973[8] = (uint8_t)((pay[79]));
        hex_of(_b1973, 9, _t3079); }
        strcpy(_t3080, _T10P141AM[off]);
        if (!((strcmp(_t3079, _t3080) == 0))) {
            return failf("T10P141A mtab");
        }
        for (long _i1974 = 0; _i1974 < _T10P141AC_N; _i1974++) {
            b = _T10P141AC[_i1974][0]; v = _T10P141AC[_i1974][1];
            if (((pay[b])) != (v)) {
                return failf("T10P141A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P141A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179666: T10P1412 singleton 84B (extra, sig f3020000) */
    if ((n) == (65823)) {
        hex_of(pay, paylen, _t3081);
        strcpy(_t3082, _T10P141S2);
        if ((paylen) != (84) || !((strcmp(_t3081, _t3082) == 0))) {
            return failf("T10P1412 const");
        }
        printf("CLOSED T10P1412 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179671: T10P141B: 9x84B 100B-PBB, 13B m-tab b11,18,19,25-30,80-83 (raw lencode) */
    if ((65824) <= (n) && (n) <= (65832)) {
        off = (((n) - (65824)));
        if ((paylen) != (84)) {
            return failf("T10P141B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P141B lencode");
        }
        { uint8_t _b1975[13];
        _b1975[0] = (uint8_t)((pay[11]));
        _b1975[1] = (uint8_t)((pay[18]));
        _b1975[2] = (uint8_t)((pay[19]));
        _b1975[3] = (uint8_t)((pay[25]));
        _b1975[4] = (uint8_t)((pay[26]));
        _b1975[5] = (uint8_t)((pay[27]));
        _b1975[6] = (uint8_t)((pay[28]));
        _b1975[7] = (uint8_t)((pay[29]));
        _b1975[8] = (uint8_t)((pay[30]));
        _b1975[9] = (uint8_t)((pay[80]));
        _b1975[10] = (uint8_t)((pay[81]));
        _b1975[11] = (uint8_t)((pay[82]));
        _b1975[12] = (uint8_t)((pay[83]));
        hex_of(_b1975, 13, _t3083); }
        strcpy(_t3084, _T10P141BM[off]);
        if (!((strcmp(_t3083, _t3084) == 0))) {
            return failf("T10P141B mtab");
        }
        for (long _i1976 = 0; _i1976 < _T10P141BC_N; _i1976++) {
            b = _T10P141BC[_i1976][0]; v = _T10P141BC[_i1976][1];
            if (((pay[b])) != (v)) {
                return failf("T10P141B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P141B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179687: T10P141Q: 4x16 84B-pay single-sig quad 0==2, m-tab b32-34,76-79 + rb9 b11,18,19,25-30/tails b80-83 (raw lencode) */
    if ((65833) <= (n) && (n) <= (65896)) {
        off = (((n) - (65833)));
        if ((paylen) != (84)) {
            return failf("T10P141Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P141Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1977[7];
        _b1977[0] = (uint8_t)((pay[32]));
        _b1977[1] = (uint8_t)((pay[33]));
        _b1977[2] = (uint8_t)((pay[34]));
        _b1977[3] = (uint8_t)((pay[76]));
        _b1977[4] = (uint8_t)((pay[77]));
        _b1977[5] = (uint8_t)((pay[78]));
        _b1977[6] = (uint8_t)((pay[79]));
        hex_of(_b1977, 7, _t3085); }
        strcpy(_t3086, _T10P141M[m]);
        if (!((strcmp(_t3085, _t3086) == 0))) {
            return failf("T10P141Q mtab");
        }
        { uint8_t _b1978[9];
        _b1978[0] = (uint8_t)((pay[11]));
        _b1978[1] = (uint8_t)((pay[18]));
        _b1978[2] = (uint8_t)((pay[19]));
        _b1978[3] = (uint8_t)((pay[25]));
        _b1978[4] = (uint8_t)((pay[26]));
        _b1978[5] = (uint8_t)((pay[27]));
        _b1978[6] = (uint8_t)((pay[28]));
        _b1978[7] = (uint8_t)((pay[29]));
        _b1978[8] = (uint8_t)((pay[30]));
        hex_of(_b1978, 9, _t3087); }
        strcpy(_t3088, _T10P141QR[q]);
        if (!((strcmp(_t3087, _t3088) == 0))) {
            return failf("T10P141Q rtab");
        }
        { uint8_t _b1979[4];
        _b1979[0] = (uint8_t)((pay[80]));
        _b1979[1] = (uint8_t)((pay[81]));
        _b1979[2] = (uint8_t)((pay[82]));
        _b1979[3] = (uint8_t)((pay[83]));
        hex_of(_b1979, 4, _t3089); }
        strcpy(_t3090, _T10P141QT[q]);
        if (!((strcmp(_t3089, _t3090) == 0))) {
            return failf("T10P141Q ttab");
        }
        for (long _i1980 = 0; _i1980 < _T10P141QC_N; _i1980++) {
            b = _T10P141QC[_i1980][0]; v = _T10P141QC[_i1980][1];
            if (((pay[b])) != (v)) {
                return failf("T10P141Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P141Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179711: T10R139: 16x16 84B-pay, 7B m-tab b31,38,39,76-79 + q=R139Q own-copy (P141M 81st) b32,33,34,72-75 */
    if ((n) <= (66152)) {
        off = (((n) - (65897)));
        if ((paylen) != (84)) {
            return failf("T10R139 paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((2) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10R139 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1981[7];
        _b1981[0] = (uint8_t)((pay[31]));
        _b1981[1] = (uint8_t)((pay[38]));
        _b1981[2] = (uint8_t)((pay[39]));
        _b1981[3] = (uint8_t)((pay[76]));
        _b1981[4] = (uint8_t)((pay[77]));
        _b1981[5] = (uint8_t)((pay[78]));
        _b1981[6] = (uint8_t)((pay[79]));
        hex_of(_b1981, 7, _t3091); }
        strcpy(_t3092, _T10R139M[m]);
        if (!((strcmp(_t3091, _t3092) == 0))) {
            return failf("T10R139 mtab");
        }
        { uint8_t _b1982[7];
        _b1982[0] = (uint8_t)((pay[32]));
        _b1982[1] = (uint8_t)((pay[33]));
        _b1982[2] = (uint8_t)((pay[34]));
        _b1982[3] = (uint8_t)((pay[72]));
        _b1982[4] = (uint8_t)((pay[73]));
        _b1982[5] = (uint8_t)((pay[74]));
        _b1982[6] = (uint8_t)((pay[75]));
        hex_of(_b1982, 7, _t3093); }
        strcpy(_t3094, _T10R139Q[q]);
        if (!((strcmp(_t3093, _t3094) == 0))) {
            return failf("T10R139 qtab");
        }
        for (long _i1983 = 0; _i1983 < _T10R139C_N; _i1983++) {
            b = _T10R139C[_i1983][0]; v = _T10R139C[_i1983][1];
            if (((pay[b])) != (v)) {
                return failf("T10R139 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R139 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179731: T10P1420 singleton 84B (PB0-slot but 100B, sig 02000000) */
    if ((n) == (66153)) {
        hex_of(pay, paylen, _t3095);
        strcpy(_t3096, _T10P142S0);
        if ((paylen) != (84) || !((strcmp(_t3095, _t3096) == 0))) {
            return failf("T10P1420 const");
        }
        printf("CLOSED T10P1420 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179736: T10P1421 singleton 84B (fat PB1, sig e3050000) */
    if ((n) == (66154)) {
        hex_of(pay, paylen, _t3097);
        strcpy(_t3098, _T10P142S1);
        if ((paylen) != (84) || !((strcmp(_t3097, _t3098) == 0))) {
            return failf("T10P1421 const");
        }
        printf("CLOSED T10P1421 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179741: T10P142A: 16x84B 100B-PBA, m-tab b44-47,76-79 (raw lencode) */
    if ((66155) <= (n) && (n) <= (66170)) {
        off = (((n) - (66155)));
        if ((paylen) != (84)) {
            return failf("T10P142A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P142A lencode");
        }
        { uint8_t _b1984[8];
        _b1984[0] = (uint8_t)((pay[44]));
        _b1984[1] = (uint8_t)((pay[45]));
        _b1984[2] = (uint8_t)((pay[46]));
        _b1984[3] = (uint8_t)((pay[47]));
        _b1984[4] = (uint8_t)((pay[76]));
        _b1984[5] = (uint8_t)((pay[77]));
        _b1984[6] = (uint8_t)((pay[78]));
        _b1984[7] = (uint8_t)((pay[79]));
        hex_of(_b1984, 8, _t3099); }
        strcpy(_t3100, _T10P142AM[off]);
        if (!((strcmp(_t3099, _t3100) == 0))) {
            return failf("T10P142A mtab");
        }
        for (long _i1985 = 0; _i1985 < _T10P142AC_N; _i1985++) {
            b = _T10P142AC[_i1985][0]; v = _T10P142AC[_i1985][1];
            if (((pay[b])) != (v)) {
                return failf("T10P142A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P142A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179756: T10P1422 singleton 84B (extra, sig f4020000) */
    if ((n) == (66171)) {
        hex_of(pay, paylen, _t3101);
        strcpy(_t3102, _T10P142S2);
        if ((paylen) != (84) || !((strcmp(_t3101, _t3102) == 0))) {
            return failf("T10P1422 const");
        }
        printf("CLOSED T10P1422 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179761: T10P142B: 9x84B mixed-sig PBB, 12B m-tab b0,11,31,41-43,48,49,80-83 (raw lencode) */
    if ((66172) <= (n) && (n) <= (66180)) {
        off = (((n) - (66172)));
        if ((paylen) != (84)) {
            return failf("T10P142B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P142B lencode");
        }
        { uint8_t _b1986[12];
        _b1986[0] = (uint8_t)((pay[0]));
        _b1986[1] = (uint8_t)((pay[11]));
        _b1986[2] = (uint8_t)((pay[31]));
        _b1986[3] = (uint8_t)((pay[41]));
        _b1986[4] = (uint8_t)((pay[42]));
        _b1986[5] = (uint8_t)((pay[43]));
        _b1986[6] = (uint8_t)((pay[48]));
        _b1986[7] = (uint8_t)((pay[49]));
        _b1986[8] = (uint8_t)((pay[80]));
        _b1986[9] = (uint8_t)((pay[81]));
        _b1986[10] = (uint8_t)((pay[82]));
        _b1986[11] = (uint8_t)((pay[83]));
        hex_of(_b1986, 12, _t3103); }
        strcpy(_t3104, _T10P142BM[off]);
        if (!((strcmp(_t3103, _t3104) == 0))) {
            return failf("T10P142B mtab");
        }
        for (long _i1987 = 0; _i1987 < _T10P142BC_N; _i1987++) {
            b = _T10P142BC[_i1987][0]; v = _T10P142BC[_i1987][1];
            if (((pay[b])) != (v)) {
                return failf("T10P142B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P142B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179777: T10P142Q: 4x16 84B-pay single-sig quad 2==3, m-tab b48-50,76-79 + rb8 b34,35,41-46/tails b80-83 (raw lencode) */
    if ((66181) <= (n) && (n) <= (66244)) {
        off = (((n) - (66181)));
        if ((paylen) != (84)) {
            return failf("T10P142Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P142Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1988[7];
        _b1988[0] = (uint8_t)((pay[48]));
        _b1988[1] = (uint8_t)((pay[49]));
        _b1988[2] = (uint8_t)((pay[50]));
        _b1988[3] = (uint8_t)((pay[76]));
        _b1988[4] = (uint8_t)((pay[77]));
        _b1988[5] = (uint8_t)((pay[78]));
        _b1988[6] = (uint8_t)((pay[79]));
        hex_of(_b1988, 7, _t3105); }
        strcpy(_t3106, _T10P142M[m]);
        if (!((strcmp(_t3105, _t3106) == 0))) {
            return failf("T10P142Q mtab");
        }
        { uint8_t _b1989[8];
        _b1989[0] = (uint8_t)((pay[34]));
        _b1989[1] = (uint8_t)((pay[35]));
        _b1989[2] = (uint8_t)((pay[41]));
        _b1989[3] = (uint8_t)((pay[42]));
        _b1989[4] = (uint8_t)((pay[43]));
        _b1989[5] = (uint8_t)((pay[44]));
        _b1989[6] = (uint8_t)((pay[45]));
        _b1989[7] = (uint8_t)((pay[46]));
        hex_of(_b1989, 8, _t3107); }
        strcpy(_t3108, _T10P142QR[q]);
        if (!((strcmp(_t3107, _t3108) == 0))) {
            return failf("T10P142Q rtab");
        }
        { uint8_t _b1990[4];
        _b1990[0] = (uint8_t)((pay[80]));
        _b1990[1] = (uint8_t)((pay[81]));
        _b1990[2] = (uint8_t)((pay[82]));
        _b1990[3] = (uint8_t)((pay[83]));
        hex_of(_b1990, 4, _t3109); }
        strcpy(_t3110, _T10P142QT[q]);
        if (!((strcmp(_t3109, _t3110) == 0))) {
            return failf("T10P142Q ttab");
        }
        for (long _i1991 = 0; _i1991 < _T10P142QC_N; _i1991++) {
            b = _T10P142QC[_i1991][0]; v = _T10P142QC[_i1991][1];
            if (((pay[b])) != (v)) {
                return failf("T10P142Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P142Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179801: T10R140: 16x16 84B-pay, 6B m-tab b6,7,76-79 + q=R140Q own-copy (P142M 82nd) b48,49,50,72-75 */
    if ((n) <= (66500)) {
        off = (((n) - (66245)));
        if ((paylen) != (84)) {
            return failf("T10R140 paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((5) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10R140 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1992[6];
        _b1992[0] = (uint8_t)((pay[6]));
        _b1992[1] = (uint8_t)((pay[7]));
        _b1992[2] = (uint8_t)((pay[76]));
        _b1992[3] = (uint8_t)((pay[77]));
        _b1992[4] = (uint8_t)((pay[78]));
        _b1992[5] = (uint8_t)((pay[79]));
        hex_of(_b1992, 6, _t3111); }
        strcpy(_t3112, _T10R140M[m]);
        if (!((strcmp(_t3111, _t3112) == 0))) {
            return failf("T10R140 mtab");
        }
        { uint8_t _b1993[7];
        _b1993[0] = (uint8_t)((pay[48]));
        _b1993[1] = (uint8_t)((pay[49]));
        _b1993[2] = (uint8_t)((pay[50]));
        _b1993[3] = (uint8_t)((pay[72]));
        _b1993[4] = (uint8_t)((pay[73]));
        _b1993[5] = (uint8_t)((pay[74]));
        _b1993[6] = (uint8_t)((pay[75]));
        hex_of(_b1993, 7, _t3113); }
        strcpy(_t3114, _T10R140Q[q]);
        if (!((strcmp(_t3113, _t3114) == 0))) {
            return failf("T10R140 qtab");
        }
        for (long _i1994 = 0; _i1994 < _T10R140C_N; _i1994++) {
            b = _T10R140C[_i1994][0]; v = _T10R140C[_i1994][1];
            if (((pay[b])) != (v)) {
                return failf("T10R140 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R140 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179821: T10P1430 singleton 84B (PB0-slot but 100B, sig 02000000) */
    if ((n) == (66501)) {
        hex_of(pay, paylen, _t3115);
        strcpy(_t3116, _T10P143S0);
        if ((paylen) != (84) || !((strcmp(_t3115, _t3116) == 0))) {
            return failf("T10P1430 const");
        }
        printf("CLOSED T10P1430 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179826: T10P1431 singleton 84B (fat PB1, sig d0050000) */
    if ((n) == (66502)) {
        hex_of(pay, paylen, _t3117);
        strcpy(_t3118, _T10P143S1);
        if ((paylen) != (84) || !((strcmp(_t3117, _t3118) == 0))) {
            return failf("T10P1431 const");
        }
        printf("CLOSED T10P1431 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179831: T10P143A: 16x84B 100B-PBA, m-tab b13-15,76-79 (raw lencode) */
    if ((66503) <= (n) && (n) <= (66518)) {
        off = (((n) - (66503)));
        if ((paylen) != (84)) {
            return failf("T10P143A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P143A lencode");
        }
        { uint8_t _b1995[7];
        _b1995[0] = (uint8_t)((pay[13]));
        _b1995[1] = (uint8_t)((pay[14]));
        _b1995[2] = (uint8_t)((pay[15]));
        _b1995[3] = (uint8_t)((pay[76]));
        _b1995[4] = (uint8_t)((pay[77]));
        _b1995[5] = (uint8_t)((pay[78]));
        _b1995[6] = (uint8_t)((pay[79]));
        hex_of(_b1995, 7, _t3119); }
        strcpy(_t3120, _T10P143AM[off]);
        if (!((strcmp(_t3119, _t3120) == 0))) {
            return failf("T10P143A mtab");
        }
        for (long _i1996 = 0; _i1996 < _T10P143AC_N; _i1996++) {
            b = _T10P143AC[_i1996][0]; v = _T10P143AC[_i1996][1];
            if (((pay[b])) != (v)) {
                return failf("T10P143A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P143A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179846: T10P1432 singleton 84B (extra, sig eb020000) */
    if ((n) == (66519)) {
        hex_of(pay, paylen, _t3121);
        strcpy(_t3122, _T10P143S2);
        if ((paylen) != (84) || !((strcmp(_t3121, _t3122) == 0))) {
            return failf("T10P1432 const");
        }
        printf("CLOSED T10P1432 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T179851: T10P143B: 9x84B 100B-PBB, 11B m-tab b13-19,80-83 (raw lencode) */
    if ((66520) <= (n) && (n) <= (66528)) {
        off = (((n) - (66520)));
        if ((paylen) != (84)) {
            return failf("T10P143B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P143B lencode");
        }
        { uint8_t _b1997[11];
        _b1997[0] = (uint8_t)((pay[13]));
        _b1997[1] = (uint8_t)((pay[14]));
        _b1997[2] = (uint8_t)((pay[15]));
        _b1997[3] = (uint8_t)((pay[16]));
        _b1997[4] = (uint8_t)((pay[17]));
        _b1997[5] = (uint8_t)((pay[18]));
        _b1997[6] = (uint8_t)((pay[19]));
        _b1997[7] = (uint8_t)((pay[80]));
        _b1997[8] = (uint8_t)((pay[81]));
        _b1997[9] = (uint8_t)((pay[82]));
        _b1997[10] = (uint8_t)((pay[83]));
        hex_of(_b1997, 11, _t3123); }
        strcpy(_t3124, _T10P143BM[off]);
        if (!((strcmp(_t3123, _t3124) == 0))) {
            return failf("T10P143B mtab");
        }
        for (long _i1998 = 0; _i1998 < _T10P143BC_N; _i1998++) {
            b = _T10P143BC[_i1998][0]; v = _T10P143BC[_i1998][1];
            if (((pay[b])) != (v)) {
                return failf("T10P143B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P143B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179867: T10P143Q: 4x16 84B-pay single-sig quad 2==3, m-tab b20-22,76-79 + rb7 b13-19/tails b80-83 (raw lencode) */
    if ((66529) <= (n) && (n) <= (66592)) {
        off = (((n) - (66529)));
        if ((paylen) != (84)) {
            return failf("T10P143Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P143Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b1999[7];
        _b1999[0] = (uint8_t)((pay[20]));
        _b1999[1] = (uint8_t)((pay[21]));
        _b1999[2] = (uint8_t)((pay[22]));
        _b1999[3] = (uint8_t)((pay[76]));
        _b1999[4] = (uint8_t)((pay[77]));
        _b1999[5] = (uint8_t)((pay[78]));
        _b1999[6] = (uint8_t)((pay[79]));
        hex_of(_b1999, 7, _t3125); }
        strcpy(_t3126, _T10P143M[m]);
        if (!((strcmp(_t3125, _t3126) == 0))) {
            return failf("T10P143Q mtab");
        }
        { uint8_t _b2000[7];
        _b2000[0] = (uint8_t)((pay[13]));
        _b2000[1] = (uint8_t)((pay[14]));
        _b2000[2] = (uint8_t)((pay[15]));
        _b2000[3] = (uint8_t)((pay[16]));
        _b2000[4] = (uint8_t)((pay[17]));
        _b2000[5] = (uint8_t)((pay[18]));
        _b2000[6] = (uint8_t)((pay[19]));
        hex_of(_b2000, 7, _t3127); }
        strcpy(_t3128, _T10P143QR[q]);
        if (!((strcmp(_t3127, _t3128) == 0))) {
            return failf("T10P143Q rtab");
        }
        { uint8_t _b2001[4];
        _b2001[0] = (uint8_t)((pay[80]));
        _b2001[1] = (uint8_t)((pay[81]));
        _b2001[2] = (uint8_t)((pay[82]));
        _b2001[3] = (uint8_t)((pay[83]));
        hex_of(_b2001, 4, _t3129); }
        strcpy(_t3130, _T10P143QT[q]);
        if (!((strcmp(_t3129, _t3130) == 0))) {
            return failf("T10P143Q ttab");
        }
        for (long _i2002 = 0; _i2002 < _T10P143QC_N; _i2002++) {
            b = _T10P143QC[_i2002][0]; v = _T10P143QC[_i2002][1];
            if (((pay[b])) != (v)) {
                return failf("T10P143Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P143Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179891: T10R141: 16x16 84B-pay, 7B m-tab b19,26,27,76-79 + q=R141Q own-copy (P143M 83rd) b20,21,22,72-75 */
    if ((n) <= (66848)) {
        off = (((n) - (66593)));
        if ((paylen) != (84)) {
            return failf("T10R141 paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((8) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10R141 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2003[7];
        _b2003[0] = (uint8_t)((pay[19]));
        _b2003[1] = (uint8_t)((pay[26]));
        _b2003[2] = (uint8_t)((pay[27]));
        _b2003[3] = (uint8_t)((pay[76]));
        _b2003[4] = (uint8_t)((pay[77]));
        _b2003[5] = (uint8_t)((pay[78]));
        _b2003[6] = (uint8_t)((pay[79]));
        hex_of(_b2003, 7, _t3131); }
        strcpy(_t3132, _T10R141M[m]);
        if (!((strcmp(_t3131, _t3132) == 0))) {
            return failf("T10R141 mtab");
        }
        { uint8_t _b2004[7];
        _b2004[0] = (uint8_t)((pay[20]));
        _b2004[1] = (uint8_t)((pay[21]));
        _b2004[2] = (uint8_t)((pay[22]));
        _b2004[3] = (uint8_t)((pay[72]));
        _b2004[4] = (uint8_t)((pay[73]));
        _b2004[5] = (uint8_t)((pay[74]));
        _b2004[6] = (uint8_t)((pay[75]));
        hex_of(_b2004, 7, _t3133); }
        strcpy(_t3134, _T10R141Q[q]);
        if (!((strcmp(_t3133, _t3134) == 0))) {
            return failf("T10R141 qtab");
        }
        for (long _i2005 = 0; _i2005 < _T10R141C_N; _i2005++) {
            b = _T10R141C[_i2005][0]; v = _T10R141C[_i2005][1];
            if (((pay[b])) != (v)) {
                return failf("T10R141 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R141 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179911: T10P1440 singleton 84B (PB0-slot but 100B, sig 02000000) */
    if ((n) == (66849)) {
        hex_of(pay, paylen, _t3135);
        strcpy(_t3136, _T10P144S0);
        if ((paylen) != (84) || !((strcmp(_t3135, _t3136) == 0))) {
            return failf("T10P1440 const");
        }
        printf("CLOSED T10P1440 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T179916: T10P1441 singleton 84B (fat PB1, sig f5020000) */
    if ((n) == (66850)) {
        hex_of(pay, paylen, _t3137);
        strcpy(_t3138, _T10P144S1);
        if ((paylen) != (84) || !((strcmp(_t3137, _t3138) == 0))) {
            return failf("T10P1441 const");
        }
        printf("CLOSED T10P1441 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T179921: T10P144A: 16x84B 100B-PBA, m-tab b32-34,76-79 (raw lencode) */
    if ((66851) <= (n) && (n) <= (66866)) {
        off = (((n) - (66851)));
        if ((paylen) != (84)) {
            return failf("T10P144A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P144A lencode");
        }
        { uint8_t _b2006[7];
        _b2006[0] = (uint8_t)((pay[32]));
        _b2006[1] = (uint8_t)((pay[33]));
        _b2006[2] = (uint8_t)((pay[34]));
        _b2006[3] = (uint8_t)((pay[76]));
        _b2006[4] = (uint8_t)((pay[77]));
        _b2006[5] = (uint8_t)((pay[78]));
        _b2006[6] = (uint8_t)((pay[79]));
        hex_of(_b2006, 7, _t3139); }
        strcpy(_t3140, _T10P144AM[off]);
        if (!((strcmp(_t3139, _t3140) == 0))) {
            return failf("T10P144A mtab");
        }
        for (long _i2007 = 0; _i2007 < _T10P144AC_N; _i2007++) {
            b = _T10P144AC[_i2007][0]; v = _T10P144AC[_i2007][1];
            if (((pay[b])) != (v)) {
                return failf("T10P144A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P144A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179936: T10P144B: 10x84B 100B-PBB alternating f5/7a, 18B m-tab b0,1,11,29-39,80-83 (raw lencode) */
    if ((66867) <= (n) && (n) <= (66876)) {
        off = (((n) - (66867)));
        if ((paylen) != (84)) {
            return failf("T10P144B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P144B lencode");
        }
        { uint8_t _b2008[18];
        _b2008[0] = (uint8_t)((pay[0]));
        _b2008[1] = (uint8_t)((pay[1]));
        _b2008[2] = (uint8_t)((pay[11]));
        _b2008[3] = (uint8_t)((pay[29]));
        _b2008[4] = (uint8_t)((pay[30]));
        _b2008[5] = (uint8_t)((pay[31]));
        _b2008[6] = (uint8_t)((pay[32]));
        _b2008[7] = (uint8_t)((pay[33]));
        _b2008[8] = (uint8_t)((pay[34]));
        _b2008[9] = (uint8_t)((pay[35]));
        _b2008[10] = (uint8_t)((pay[36]));
        _b2008[11] = (uint8_t)((pay[37]));
        _b2008[12] = (uint8_t)((pay[38]));
        _b2008[13] = (uint8_t)((pay[39]));
        _b2008[14] = (uint8_t)((pay[80]));
        _b2008[15] = (uint8_t)((pay[81]));
        _b2008[16] = (uint8_t)((pay[82]));
        _b2008[17] = (uint8_t)((pay[83]));
        hex_of(_b2008, 18, _t3141); }
        strcpy(_t3142, _T10P144BM[off]);
        if (!((strcmp(_t3141, _t3142) == 0))) {
            return failf("T10P144B mtab");
        }
        for (long _i2009 = 0; _i2009 < _T10P144BC_N; _i2009++) {
            b = _T10P144BC[_i2009][0]; v = _T10P144BC[_i2009][1];
            if (((pay[b])) != (v)) {
                return failf("T10P144B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P144B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179953: T10P144Q: 4x16 84B-pay multi-sig quad 0==2==3, m-tab b32,33,38,39,76-79 + rb6 b0,1,11,30,36,37/tails b80-83 (raw lencode) */
    if ((66877) <= (n) && (n) <= (66940)) {
        off = (((n) - (66877)));
        if ((paylen) != (84)) {
            return failf("T10P144Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P144Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2010[8];
        _b2010[0] = (uint8_t)((pay[32]));
        _b2010[1] = (uint8_t)((pay[33]));
        _b2010[2] = (uint8_t)((pay[38]));
        _b2010[3] = (uint8_t)((pay[39]));
        _b2010[4] = (uint8_t)((pay[76]));
        _b2010[5] = (uint8_t)((pay[77]));
        _b2010[6] = (uint8_t)((pay[78]));
        _b2010[7] = (uint8_t)((pay[79]));
        hex_of(_b2010, 8, _t3143); }
        strcpy(_t3144, _T10P144M[m]);
        if (!((strcmp(_t3143, _t3144) == 0))) {
            return failf("T10P144Q mtab");
        }
        { uint8_t _b2011[6];
        _b2011[0] = (uint8_t)((pay[0]));
        _b2011[1] = (uint8_t)((pay[1]));
        _b2011[2] = (uint8_t)((pay[11]));
        _b2011[3] = (uint8_t)((pay[30]));
        _b2011[4] = (uint8_t)((pay[36]));
        _b2011[5] = (uint8_t)((pay[37]));
        hex_of(_b2011, 6, _t3145); }
        strcpy(_t3146, _T10P144QR[q]);
        if (!((strcmp(_t3145, _t3146) == 0))) {
            return failf("T10P144Q rtab");
        }
        { uint8_t _b2012[4];
        _b2012[0] = (uint8_t)((pay[80]));
        _b2012[1] = (uint8_t)((pay[81]));
        _b2012[2] = (uint8_t)((pay[82]));
        _b2012[3] = (uint8_t)((pay[83]));
        hex_of(_b2012, 4, _t3147); }
        strcpy(_t3148, _T10P144QT[q]);
        if (!((strcmp(_t3147, _t3148) == 0))) {
            return failf("T10P144Q ttab");
        }
        for (long _i2013 = 0; _i2013 < _T10P144QC_N; _i2013++) {
            b = _T10P144QC[_i2013][0]; v = _T10P144QC[_i2013][1];
            if (((pay[b])) != (v)) {
                return failf("T10P144Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P144Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179977: T10R142: 16x16 84B-pay, 7B m-tab b44,45,46,76-79 + q=R142Q own-copy (P144M 84th) b32,33,38,39,72-75 */
    if ((n) <= (67196)) {
        off = (((n) - (66941)));
        if ((paylen) != (84)) {
            return failf("T10R142 paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((10) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10R142 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2014[7];
        _b2014[0] = (uint8_t)((pay[44]));
        _b2014[1] = (uint8_t)((pay[45]));
        _b2014[2] = (uint8_t)((pay[46]));
        _b2014[3] = (uint8_t)((pay[76]));
        _b2014[4] = (uint8_t)((pay[77]));
        _b2014[5] = (uint8_t)((pay[78]));
        _b2014[6] = (uint8_t)((pay[79]));
        hex_of(_b2014, 7, _t3149); }
        strcpy(_t3150, _T10R142M[m]);
        if (!((strcmp(_t3149, _t3150) == 0))) {
            return failf("T10R142 mtab");
        }
        { uint8_t _b2015[8];
        _b2015[0] = (uint8_t)((pay[32]));
        _b2015[1] = (uint8_t)((pay[33]));
        _b2015[2] = (uint8_t)((pay[38]));
        _b2015[3] = (uint8_t)((pay[39]));
        _b2015[4] = (uint8_t)((pay[72]));
        _b2015[5] = (uint8_t)((pay[73]));
        _b2015[6] = (uint8_t)((pay[74]));
        _b2015[7] = (uint8_t)((pay[75]));
        hex_of(_b2015, 8, _t3151); }
        strcpy(_t3152, _T10R142Q[q]);
        if (!((strcmp(_t3151, _t3152) == 0))) {
            return failf("T10R142 qtab");
        }
        for (long _i2016 = 0; _i2016 < _T10R142C_N; _i2016++) {
            b = _T10R142C[_i2016][0]; v = _T10R142C[_i2016][1];
            if (((pay[b])) != (v)) {
                return failf("T10R142 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R142 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T179997: T10P1450 singleton 84B (PB0-slot but 100B, sig 02000000) */
    if ((n) == (67197)) {
        hex_of(pay, paylen, _t3153);
        strcpy(_t3154, _T10P145S0);
        if ((paylen) != (84) || !((strcmp(_t3153, _t3154) == 0))) {
            return failf("T10P1450 const");
        }
        printf("CLOSED T10P1450 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180002: T10P1451 singleton 84B (fat PB1, sig e3020000) */
    if ((n) == (67198)) {
        hex_of(pay, paylen, _t3155);
        strcpy(_t3156, _T10P145S1);
        if ((paylen) != (84) || !((strcmp(_t3155, _t3156) == 0))) {
            return failf("T10P1451 const");
        }
        printf("CLOSED T10P1451 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180007: T10P145A: 16x84B 100B-PBA, m-tab b48-50,76-79, b5 step @67200 (raw lencode) */
    if ((67199) <= (n) && (n) <= (67214)) {
        off = (((n) - (67199)));
        if ((paylen) != (84)) {
            return failf("T10P145A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P145A lencode");
        }
        { uint8_t _b2017[7];
        _b2017[0] = (uint8_t)((pay[48]));
        _b2017[1] = (uint8_t)((pay[49]));
        _b2017[2] = (uint8_t)((pay[50]));
        _b2017[3] = (uint8_t)((pay[76]));
        _b2017[4] = (uint8_t)((pay[77]));
        _b2017[5] = (uint8_t)((pay[78]));
        _b2017[6] = (uint8_t)((pay[79]));
        hex_of(_b2017, 7, _t3157); }
        strcpy(_t3158, _T10P145AM[off]);
        if (!((strcmp(_t3157, _t3158) == 0))) {
            return failf("T10P145A mtab");
        }
        for (long _i2018 = 0; _i2018 < _T10P145AC_N; _i2018++) {
            b = _T10P145AC[_i2018][0]; v = _T10P145AC[_i2018][1];
            if (((pay[b])) != (v)) {
                return failf("T10P145A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P145A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180022: T10P1452 singleton 84B (extra #1, sig b7030000) */
    if ((n) == (67215)) {
        hex_of(pay, paylen, _t3159);
        strcpy(_t3160, _T10P145S2);
        if ((paylen) != (84) || !((strcmp(_t3159, _t3160) == 0))) {
            return failf("T10P1452 const");
        }
        printf("CLOSED T10P1452 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180027: T10P1453 singleton 84B (extra #2, sig b7020000) */
    if ((n) == (67216)) {
        hex_of(pay, paylen, _t3161);
        strcpy(_t3162, _T10P145S3);
        if ((paylen) != (84) || !((strcmp(_t3161, _t3162) == 0))) {
            return failf("T10P1453 const");
        }
        printf("CLOSED T10P1453 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T180032: T10P145B: 8x84B 100B-PBB, 11B m-tab b44-47,49-51,80-83 (raw lencode) */
    if ((67217) <= (n) && (n) <= (67224)) {
        off = (((n) - (67217)));
        if ((paylen) != (84)) {
            return failf("T10P145B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P145B lencode");
        }
        { uint8_t _b2019[11];
        _b2019[0] = (uint8_t)((pay[44]));
        _b2019[1] = (uint8_t)((pay[45]));
        _b2019[2] = (uint8_t)((pay[46]));
        _b2019[3] = (uint8_t)((pay[47]));
        _b2019[4] = (uint8_t)((pay[49]));
        _b2019[5] = (uint8_t)((pay[50]));
        _b2019[6] = (uint8_t)((pay[51]));
        _b2019[7] = (uint8_t)((pay[80]));
        _b2019[8] = (uint8_t)((pay[81]));
        _b2019[9] = (uint8_t)((pay[82]));
        _b2019[10] = (uint8_t)((pay[83]));
        hex_of(_b2019, 11, _t3163); }
        strcpy(_t3164, _T10P145BM[off]);
        if (!((strcmp(_t3163, _t3164) == 0))) {
            return failf("T10P145B mtab");
        }
        for (long _i2020 = 0; _i2020 < _T10P145BC_N; _i2020++) {
            b = _T10P145BC[_i2020][0]; v = _T10P145BC[_i2020][1];
            if (((pay[b])) != (v)) {
                return failf("T10P145B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P145B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180048: T10P145Q: 4x16 84B-pay single-sig quad 2==3, m-tab b6,7,76-79 + rb7 b44-47,49-51/tails b80-83 (raw lencode) */
    if ((67225) <= (n) && (n) <= (67288)) {
        off = (((n) - (67225)));
        if ((paylen) != (84)) {
            return failf("T10P145Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P145Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2021[6];
        _b2021[0] = (uint8_t)((pay[6]));
        _b2021[1] = (uint8_t)((pay[7]));
        _b2021[2] = (uint8_t)((pay[76]));
        _b2021[3] = (uint8_t)((pay[77]));
        _b2021[4] = (uint8_t)((pay[78]));
        _b2021[5] = (uint8_t)((pay[79]));
        hex_of(_b2021, 6, _t3165); }
        strcpy(_t3166, _T10P145M[m]);
        if (!((strcmp(_t3165, _t3166) == 0))) {
            return failf("T10P145Q mtab");
        }
        { uint8_t _b2022[7];
        _b2022[0] = (uint8_t)((pay[44]));
        _b2022[1] = (uint8_t)((pay[45]));
        _b2022[2] = (uint8_t)((pay[46]));
        _b2022[3] = (uint8_t)((pay[47]));
        _b2022[4] = (uint8_t)((pay[49]));
        _b2022[5] = (uint8_t)((pay[50]));
        _b2022[6] = (uint8_t)((pay[51]));
        hex_of(_b2022, 7, _t3167); }
        strcpy(_t3168, _T10P145QR[q]);
        if (!((strcmp(_t3167, _t3168) == 0))) {
            return failf("T10P145Q rtab");
        }
        { uint8_t _b2023[4];
        _b2023[0] = (uint8_t)((pay[80]));
        _b2023[1] = (uint8_t)((pay[81]));
        _b2023[2] = (uint8_t)((pay[82]));
        _b2023[3] = (uint8_t)((pay[83]));
        hex_of(_b2023, 4, _t3169); }
        strcpy(_t3170, _T10P145QT[q]);
        if (!((strcmp(_t3169, _t3170) == 0))) {
            return failf("T10P145Q ttab");
        }
        for (long _i2024 = 0; _i2024 < _T10P145QC_N; _i2024++) {
            b = _T10P145QC[_i2024][0]; v = _T10P145QC[_i2024][1];
            if (((pay[b])) != (v)) {
                return failf("T10P145Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P145Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180072: T10R143: 16x16 84B-pay, 7B m-tab b13,14,15,72-75 + q=R143Q own-copy (P145M 85th in place) b6,7,76-79 */
    if ((n) <= (67544)) {
        off = (((n) - (67289)));
        if ((paylen) != (84)) {
            return failf("T10R143 paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((13) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10R143 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2025[7];
        _b2025[0] = (uint8_t)((pay[13]));
        _b2025[1] = (uint8_t)((pay[14]));
        _b2025[2] = (uint8_t)((pay[15]));
        _b2025[3] = (uint8_t)((pay[72]));
        _b2025[4] = (uint8_t)((pay[73]));
        _b2025[5] = (uint8_t)((pay[74]));
        _b2025[6] = (uint8_t)((pay[75]));
        hex_of(_b2025, 7, _t3171); }
        strcpy(_t3172, _T10R143M[m]);
        if (!((strcmp(_t3171, _t3172) == 0))) {
            return failf("T10R143 mtab");
        }
        { uint8_t _b2026[6];
        _b2026[0] = (uint8_t)((pay[6]));
        _b2026[1] = (uint8_t)((pay[7]));
        _b2026[2] = (uint8_t)((pay[76]));
        _b2026[3] = (uint8_t)((pay[77]));
        _b2026[4] = (uint8_t)((pay[78]));
        _b2026[5] = (uint8_t)((pay[79]));
        hex_of(_b2026, 6, _t3173); }
        strcpy(_t3174, _T10R143Q[q]);
        if (!((strcmp(_t3173, _t3174) == 0))) {
            return failf("T10R143 qtab");
        }
        for (long _i2027 = 0; _i2027 < _T10R143C_N; _i2027++) {
            b = _T10R143C[_i2027][0]; v = _T10R143C[_i2027][1];
            if (((pay[b])) != (v)) {
                return failf("T10R143 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R143 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180092: T10P1460 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (67545)) {
        hex_of(pay, paylen, _t3175);
        strcpy(_t3176, _T10P146S0);
        if ((paylen) != (84) || !((strcmp(_t3175, _t3176) == 0))) {
            return failf("T10P1460 const");
        }
        printf("CLOSED T10P1460 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180097: T10P1461 singleton 84B (fat PB1, sig 33030000) */
    if ((n) == (67546)) {
        hex_of(pay, paylen, _t3177);
        strcpy(_t3178, _T10P146S1);
        if ((paylen) != (84) || !((strcmp(_t3177, _t3178) == 0))) {
            return failf("T10P1461 const");
        }
        printf("CLOSED T10P1461 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180102: T10P146A: 16x84B 100B-PBA, m-tab b20,21,76-79 (raw lencode) */
    if ((67547) <= (n) && (n) <= (67562)) {
        off = (((n) - (67547)));
        if ((paylen) != (84)) {
            return failf("T10P146A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P146A lencode");
        }
        { uint8_t _b2028[6];
        _b2028[0] = (uint8_t)((pay[20]));
        _b2028[1] = (uint8_t)((pay[21]));
        _b2028[2] = (uint8_t)((pay[76]));
        _b2028[3] = (uint8_t)((pay[77]));
        _b2028[4] = (uint8_t)((pay[78]));
        _b2028[5] = (uint8_t)((pay[79]));
        hex_of(_b2028, 6, _t3179); }
        strcpy(_t3180, _T10P146AM[off]);
        if (!((strcmp(_t3179, _t3180) == 0))) {
            return failf("T10P146A mtab");
        }
        for (long _i2029 = 0; _i2029 < _T10P146AC_N; _i2029++) {
            b = _T10P146AC[_i2029][0]; v = _T10P146AC[_i2029][1];
            if (((pay[b])) != (v)) {
                return failf("T10P146A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P146A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180117: T10P1462 singleton 84B (extra, sig 33030000 =PB1) */
    if ((n) == (67563)) {
        hex_of(pay, paylen, _t3181);
        strcpy(_t3182, _T10P146S2);
        if ((paylen) != (84) || !((strcmp(_t3181, _t3182) == 0))) {
            return failf("T10P1462 const");
        }
        printf("CLOSED T10P1462 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180122: T10P146B: 9x84B 100B-PBB, 11B m-tab b20-26,80-83 (raw lencode) */
    if ((67564) <= (n) && (n) <= (67572)) {
        off = (((n) - (67564)));
        if ((paylen) != (84)) {
            return failf("T10P146B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P146B lencode");
        }
        { uint8_t _b2030[11];
        _b2030[0] = (uint8_t)((pay[20]));
        _b2030[1] = (uint8_t)((pay[21]));
        _b2030[2] = (uint8_t)((pay[22]));
        _b2030[3] = (uint8_t)((pay[23]));
        _b2030[4] = (uint8_t)((pay[24]));
        _b2030[5] = (uint8_t)((pay[25]));
        _b2030[6] = (uint8_t)((pay[26]));
        _b2030[7] = (uint8_t)((pay[80]));
        _b2030[8] = (uint8_t)((pay[81]));
        _b2030[9] = (uint8_t)((pay[82]));
        _b2030[10] = (uint8_t)((pay[83]));
        hex_of(_b2030, 11, _t3183); }
        strcpy(_t3184, _T10P146BM[off]);
        if (!((strcmp(_t3183, _t3184) == 0))) {
            return failf("T10P146B mtab");
        }
        for (long _i2031 = 0; _i2031 < _T10P146BC_N; _i2031++) {
            b = _T10P146BC[_i2031][0]; v = _T10P146BC[_i2031][1];
            if (((pay[b])) != (v)) {
                return failf("T10P146B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P146B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180138: T10P146Q: 4x16 84B-pay single-sig quad R-all-distinct, m-tab b18,19,26,27,76-79 + rb6 b20-25/tails b80-83 (raw lencode) */
    if ((67573) <= (n) && (n) <= (67636)) {
        off = (((n) - (67573)));
        if ((paylen) != (84)) {
            return failf("T10P146Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P146Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2032[8];
        _b2032[0] = (uint8_t)((pay[18]));
        _b2032[1] = (uint8_t)((pay[19]));
        _b2032[2] = (uint8_t)((pay[26]));
        _b2032[3] = (uint8_t)((pay[27]));
        _b2032[4] = (uint8_t)((pay[76]));
        _b2032[5] = (uint8_t)((pay[77]));
        _b2032[6] = (uint8_t)((pay[78]));
        _b2032[7] = (uint8_t)((pay[79]));
        hex_of(_b2032, 8, _t3185); }
        strcpy(_t3186, _T10P146M[m]);
        if (!((strcmp(_t3185, _t3186) == 0))) {
            return failf("T10P146Q mtab");
        }
        { uint8_t _b2033[6];
        _b2033[0] = (uint8_t)((pay[20]));
        _b2033[1] = (uint8_t)((pay[21]));
        _b2033[2] = (uint8_t)((pay[22]));
        _b2033[3] = (uint8_t)((pay[23]));
        _b2033[4] = (uint8_t)((pay[24]));
        _b2033[5] = (uint8_t)((pay[25]));
        hex_of(_b2033, 6, _t3187); }
        strcpy(_t3188, _T10P146QR[q]);
        if (!((strcmp(_t3187, _t3188) == 0))) {
            return failf("T10P146Q rtab");
        }
        { uint8_t _b2034[4];
        _b2034[0] = (uint8_t)((pay[80]));
        _b2034[1] = (uint8_t)((pay[81]));
        _b2034[2] = (uint8_t)((pay[82]));
        _b2034[3] = (uint8_t)((pay[83]));
        hex_of(_b2034, 4, _t3189); }
        strcpy(_t3190, _T10P146QT[q]);
        if (!((strcmp(_t3189, _t3190) == 0))) {
            return failf("T10P146Q ttab");
        }
        for (long _i2035 = 0; _i2035 < _T10P146QC_N; _i2035++) {
            b = _T10P146QC[_i2035][0]; v = _T10P146QC[_i2035][1];
            if (((pay[b])) != (v)) {
                return failf("T10P146Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P146Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180162: T10R144: 16x16 84B-pay, 7B m-tab b32,33,34,72-75 + q=R144Q own-copy (P146M tails 86th) b20,25,26,27,76-79 */
    if ((n) <= (67892)) {
        off = (((n) - (67637)));
        if ((paylen) != (84)) {
            return failf("T10R144 paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((16) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10R144 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2036[7];
        _b2036[0] = (uint8_t)((pay[32]));
        _b2036[1] = (uint8_t)((pay[33]));
        _b2036[2] = (uint8_t)((pay[34]));
        _b2036[3] = (uint8_t)((pay[72]));
        _b2036[4] = (uint8_t)((pay[73]));
        _b2036[5] = (uint8_t)((pay[74]));
        _b2036[6] = (uint8_t)((pay[75]));
        hex_of(_b2036, 7, _t3191); }
        strcpy(_t3192, _T10R144M[m]);
        if (!((strcmp(_t3191, _t3192) == 0))) {
            return failf("T10R144 mtab");
        }
        { uint8_t _b2037[8];
        _b2037[0] = (uint8_t)((pay[20]));
        _b2037[1] = (uint8_t)((pay[25]));
        _b2037[2] = (uint8_t)((pay[26]));
        _b2037[3] = (uint8_t)((pay[27]));
        _b2037[4] = (uint8_t)((pay[76]));
        _b2037[5] = (uint8_t)((pay[77]));
        _b2037[6] = (uint8_t)((pay[78]));
        _b2037[7] = (uint8_t)((pay[79]));
        hex_of(_b2037, 8, _t3193); }
        strcpy(_t3194, _T10R144Q[q]);
        if (!((strcmp(_t3193, _t3194) == 0))) {
            return failf("T10R144 qtab");
        }
        for (long _i2038 = 0; _i2038 < _T10R144C_N; _i2038++) {
            b = _T10R144C[_i2038][0]; v = _T10R144C[_i2038][1];
            if (((pay[b])) != (v)) {
                return failf("T10R144 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R144 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180182: T10P1470 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (67893)) {
        hex_of(pay, paylen, _t3195);
        strcpy(_t3196, _T10P147S0);
        if ((paylen) != (84) || !((strcmp(_t3195, _t3196) == 0))) {
            return failf("T10P1470 const");
        }
        printf("CLOSED T10P1470 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180187: T10P1471 singleton 84B (fat PB1, sig 2f030000) */
    if ((n) == (67894)) {
        hex_of(pay, paylen, _t3197);
        strcpy(_t3198, _T10P147S1);
        if ((paylen) != (84) || !((strcmp(_t3197, _t3198) == 0))) {
            return failf("T10P1471 const");
        }
        printf("CLOSED T10P1471 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180192: T10P147A: 16x84B 100B-PBA, m-tab b32,33,38,39,76-79 (raw lencode) */
    if ((67895) <= (n) && (n) <= (67910)) {
        off = (((n) - (67895)));
        if ((paylen) != (84)) {
            return failf("T10P147A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P147A lencode");
        }
        { uint8_t _b2039[8];
        _b2039[0] = (uint8_t)((pay[32]));
        _b2039[1] = (uint8_t)((pay[33]));
        _b2039[2] = (uint8_t)((pay[38]));
        _b2039[3] = (uint8_t)((pay[39]));
        _b2039[4] = (uint8_t)((pay[76]));
        _b2039[5] = (uint8_t)((pay[77]));
        _b2039[6] = (uint8_t)((pay[78]));
        _b2039[7] = (uint8_t)((pay[79]));
        hex_of(_b2039, 8, _t3199); }
        strcpy(_t3200, _T10P147AM[off]);
        if (!((strcmp(_t3199, _t3200) == 0))) {
            return failf("T10P147A mtab");
        }
        for (long _i2040 = 0; _i2040 < _T10P147AC_N; _i2040++) {
            b = _T10P147AC[_i2040][0]; v = _T10P147AC[_i2040][1];
            if (((pay[b])) != (v)) {
                return failf("T10P147A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P147A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180207: T10P1472 singleton 84B (extra, sig 5a060000 NEW) */
    if ((n) == (67911)) {
        hex_of(pay, paylen, _t3201);
        strcpy(_t3202, _T10P147S2);
        if ((paylen) != (84) || !((strcmp(_t3201, _t3202) == 0))) {
            return failf("T10P1472 const");
        }
        printf("CLOSED T10P1472 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180212: T10P147B: 9x84B 100B-PBB, 13B m-tab b29,30,31,37-42,80-83 (raw lencode) */
    if ((67912) <= (n) && (n) <= (67920)) {
        off = (((n) - (67912)));
        if ((paylen) != (84)) {
            return failf("T10P147B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P147B lencode");
        }
        { uint8_t _b2041[13];
        _b2041[0] = (uint8_t)((pay[29]));
        _b2041[1] = (uint8_t)((pay[30]));
        _b2041[2] = (uint8_t)((pay[31]));
        _b2041[3] = (uint8_t)((pay[37]));
        _b2041[4] = (uint8_t)((pay[38]));
        _b2041[5] = (uint8_t)((pay[39]));
        _b2041[6] = (uint8_t)((pay[40]));
        _b2041[7] = (uint8_t)((pay[41]));
        _b2041[8] = (uint8_t)((pay[42]));
        _b2041[9] = (uint8_t)((pay[80]));
        _b2041[10] = (uint8_t)((pay[81]));
        _b2041[11] = (uint8_t)((pay[82]));
        _b2041[12] = (uint8_t)((pay[83]));
        hex_of(_b2041, 13, _t3203); }
        strcpy(_t3204, _T10P147BM[off]);
        if (!((strcmp(_t3203, _t3204) == 0))) {
            return failf("T10P147B mtab");
        }
        for (long _i2042 = 0; _i2042 < _T10P147BC_N; _i2042++) {
            b = _T10P147BC[_i2042][0]; v = _T10P147BC[_i2042][1];
            if (((pay[b])) != (v)) {
                return failf("T10P147B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P147B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180228: T10P147Q: 4x16 84B-pay single-sig quad rows1==3, m-tab b44-47,76-79 + rb7 b32,33,37-41/tails b80-83 (raw lencode) */
    if ((67921) <= (n) && (n) <= (67984)) {
        off = (((n) - (67921)));
        if ((paylen) != (84)) {
            return failf("T10P147Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P147Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2043[8];
        _b2043[0] = (uint8_t)((pay[44]));
        _b2043[1] = (uint8_t)((pay[45]));
        _b2043[2] = (uint8_t)((pay[46]));
        _b2043[3] = (uint8_t)((pay[47]));
        _b2043[4] = (uint8_t)((pay[76]));
        _b2043[5] = (uint8_t)((pay[77]));
        _b2043[6] = (uint8_t)((pay[78]));
        _b2043[7] = (uint8_t)((pay[79]));
        hex_of(_b2043, 8, _t3205); }
        strcpy(_t3206, _T10P147M[m]);
        if (!((strcmp(_t3205, _t3206) == 0))) {
            return failf("T10P147Q mtab");
        }
        { uint8_t _b2044[7];
        _b2044[0] = (uint8_t)((pay[32]));
        _b2044[1] = (uint8_t)((pay[33]));
        _b2044[2] = (uint8_t)((pay[37]));
        _b2044[3] = (uint8_t)((pay[38]));
        _b2044[4] = (uint8_t)((pay[39]));
        _b2044[5] = (uint8_t)((pay[40]));
        _b2044[6] = (uint8_t)((pay[41]));
        hex_of(_b2044, 7, _t3207); }
        strcpy(_t3208, _T10P147QR[q]);
        if (!((strcmp(_t3207, _t3208) == 0))) {
            return failf("T10P147Q rtab");
        }
        { uint8_t _b2045[4];
        _b2045[0] = (uint8_t)((pay[80]));
        _b2045[1] = (uint8_t)((pay[81]));
        _b2045[2] = (uint8_t)((pay[82]));
        _b2045[3] = (uint8_t)((pay[83]));
        hex_of(_b2045, 4, _t3209); }
        strcpy(_t3210, _T10P147QT[q]);
        if (!((strcmp(_t3209, _t3210) == 0))) {
            return failf("T10P147Q ttab");
        }
        for (long _i2046 = 0; _i2046 < _T10P147QC_N; _i2046++) {
            b = _T10P147QC[_i2046][0]; v = _T10P147QC[_i2046][1];
            if (((pay[b])) != (v)) {
                return failf("T10P147Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P147Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180252: T10R145: 16x16 84B-pay, 9B m-tab b44,45,46,50,51,76-79 + q=R145Q own-copy (P147M tails 87th) b34,35,42,43,72-75 */
    if ((n) <= (68240)) {
        off = (((n) - (67985)));
        if ((paylen) != (84)) {
            return failf("T10R145 paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((19) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10R145 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2047[9];
        _b2047[0] = (uint8_t)((pay[44]));
        _b2047[1] = (uint8_t)((pay[45]));
        _b2047[2] = (uint8_t)((pay[46]));
        _b2047[3] = (uint8_t)((pay[50]));
        _b2047[4] = (uint8_t)((pay[51]));
        _b2047[5] = (uint8_t)((pay[76]));
        _b2047[6] = (uint8_t)((pay[77]));
        _b2047[7] = (uint8_t)((pay[78]));
        _b2047[8] = (uint8_t)((pay[79]));
        hex_of(_b2047, 9, _t3211); }
        strcpy(_t3212, _T10R145M[m]);
        if (!((strcmp(_t3211, _t3212) == 0))) {
            return failf("T10R145 mtab");
        }
        { uint8_t _b2048[8];
        _b2048[0] = (uint8_t)((pay[34]));
        _b2048[1] = (uint8_t)((pay[35]));
        _b2048[2] = (uint8_t)((pay[42]));
        _b2048[3] = (uint8_t)((pay[43]));
        _b2048[4] = (uint8_t)((pay[72]));
        _b2048[5] = (uint8_t)((pay[73]));
        _b2048[6] = (uint8_t)((pay[74]));
        _b2048[7] = (uint8_t)((pay[75]));
        hex_of(_b2048, 8, _t3213); }
        strcpy(_t3214, _T10R145Q[q]);
        if (!((strcmp(_t3213, _t3214) == 0))) {
            return failf("T10R145 qtab");
        }
        for (long _i2049 = 0; _i2049 < _T10R145C_N; _i2049++) {
            b = _T10R145C[_i2049][0]; v = _T10R145C[_i2049][1];
            if (((pay[b])) != (v)) {
                return failf("T10R145 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R145 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180272: T10P1480 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (68241)) {
        hex_of(pay, paylen, _t3215);
        strcpy(_t3216, _T10P148S0);
        if ((paylen) != (84) || !((strcmp(_t3215, _t3216) == 0))) {
            return failf("T10P1480 const");
        }
        printf("CLOSED T10P1480 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180277: T10P1481 singleton 84B (fat PB1, sig ca040000) */
    if ((n) == (68242)) {
        hex_of(pay, paylen, _t3217);
        strcpy(_t3218, _T10P148S1);
        if ((paylen) != (84) || !((strcmp(_t3217, _t3218) == 0))) {
            return failf("T10P1481 const");
        }
        printf("CLOSED T10P1481 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180282: T10P148A: 16x84B 100B-PBA, m-tab b6,7,9,76-79 (raw lencode) */
    if ((68243) <= (n) && (n) <= (68258)) {
        off = (((n) - (68243)));
        if ((paylen) != (84)) {
            return failf("T10P148A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P148A lencode");
        }
        { uint8_t _b2050[7];
        _b2050[0] = (uint8_t)((pay[6]));
        _b2050[1] = (uint8_t)((pay[7]));
        _b2050[2] = (uint8_t)((pay[9]));
        _b2050[3] = (uint8_t)((pay[76]));
        _b2050[4] = (uint8_t)((pay[77]));
        _b2050[5] = (uint8_t)((pay[78]));
        _b2050[6] = (uint8_t)((pay[79]));
        hex_of(_b2050, 7, _t3219); }
        strcpy(_t3220, _T10P148AM[off]);
        if (!((strcmp(_t3219, _t3220) == 0))) {
            return failf("T10P148A mtab");
        }
        for (long _i2051 = 0; _i2051 < _T10P148AC_N; _i2051++) {
            b = _T10P148AC[_i2051][0]; v = _T10P148AC[_i2051][1];
            if (((pay[b])) != (v)) {
                return failf("T10P148A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P148A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180297: T10P1482 singleton 84B (extra, sig 6f030000 NEW) */
    if ((n) == (68259)) {
        hex_of(pay, paylen, _t3221);
        strcpy(_t3222, _T10P148S2);
        if ((paylen) != (84) || !((strcmp(_t3221, _t3222) == 0))) {
            return failf("T10P1482 const");
        }
        printf("CLOSED T10P1482 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180302: T10P148B: 9x84B mixed-sig PBB, 11B m-tab b0,6-11,80-83 (raw lencode) */
    if ((68260) <= (n) && (n) <= (68268)) {
        off = (((n) - (68260)));
        if ((paylen) != (84)) {
            return failf("T10P148B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P148B lencode");
        }
        { uint8_t _b2052[11];
        _b2052[0] = (uint8_t)((pay[0]));
        _b2052[1] = (uint8_t)((pay[6]));
        _b2052[2] = (uint8_t)((pay[7]));
        _b2052[3] = (uint8_t)((pay[8]));
        _b2052[4] = (uint8_t)((pay[9]));
        _b2052[5] = (uint8_t)((pay[10]));
        _b2052[6] = (uint8_t)((pay[11]));
        _b2052[7] = (uint8_t)((pay[80]));
        _b2052[8] = (uint8_t)((pay[81]));
        _b2052[9] = (uint8_t)((pay[82]));
        _b2052[10] = (uint8_t)((pay[83]));
        hex_of(_b2052, 11, _t3223); }
        strcpy(_t3224, _T10P148BM[off]);
        if (!((strcmp(_t3223, _t3224) == 0))) {
            return failf("T10P148B mtab");
        }
        for (long _i2053 = 0; _i2053 < _T10P148BC_N; _i2053++) {
            b = _T10P148BC[_i2053][0]; v = _T10P148BC[_i2053][1];
            if (((pay[b])) != (v)) {
                return failf("T10P148B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P148B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180318: T10P148Q: 4x16 84B-pay alternating multi-sig quad 0==2+1==3, m-tab b13-15,76-79 + rb7 b0,6-11/tails b80-83 (raw lencode) */
    if ((68269) <= (n) && (n) <= (68332)) {
        off = (((n) - (68269)));
        if ((paylen) != (84)) {
            return failf("T10P148Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P148Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2054[7];
        _b2054[0] = (uint8_t)((pay[13]));
        _b2054[1] = (uint8_t)((pay[14]));
        _b2054[2] = (uint8_t)((pay[15]));
        _b2054[3] = (uint8_t)((pay[76]));
        _b2054[4] = (uint8_t)((pay[77]));
        _b2054[5] = (uint8_t)((pay[78]));
        _b2054[6] = (uint8_t)((pay[79]));
        hex_of(_b2054, 7, _t3225); }
        strcpy(_t3226, _T10P148M[m]);
        if (!((strcmp(_t3225, _t3226) == 0))) {
            return failf("T10P148Q mtab");
        }
        { uint8_t _b2055[7];
        _b2055[0] = (uint8_t)((pay[0]));
        _b2055[1] = (uint8_t)((pay[6]));
        _b2055[2] = (uint8_t)((pay[7]));
        _b2055[3] = (uint8_t)((pay[8]));
        _b2055[4] = (uint8_t)((pay[9]));
        _b2055[5] = (uint8_t)((pay[10]));
        _b2055[6] = (uint8_t)((pay[11]));
        hex_of(_b2055, 7, _t3227); }
        strcpy(_t3228, _T10P148QR[q]);
        if (!((strcmp(_t3227, _t3228) == 0))) {
            return failf("T10P148Q rtab");
        }
        { uint8_t _b2056[4];
        _b2056[0] = (uint8_t)((pay[80]));
        _b2056[1] = (uint8_t)((pay[81]));
        _b2056[2] = (uint8_t)((pay[82]));
        _b2056[3] = (uint8_t)((pay[83]));
        hex_of(_b2056, 4, _t3229); }
        strcpy(_t3230, _T10P148QT[q]);
        if (!((strcmp(_t3229, _t3230) == 0))) {
            return failf("T10P148Q ttab");
        }
        for (long _i2057 = 0; _i2057 < _T10P148QC_N; _i2057++) {
            b = _T10P148QC[_i2057][0]; v = _T10P148QC[_i2057][1];
            if (((pay[b])) != (v)) {
                return failf("T10P148Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P148Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180342: T10R146: 16x16 84B-pay, 6B m-tab b20,21,76-79 + q=R146Q own-copy (P148M heads in place 88th) b13,14,15,72-75 */
    if ((n) <= (68588)) {
        off = (((n) - (68333)));
        if ((paylen) != (84)) {
            return failf("T10R146 paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((21) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10R146 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2058[6];
        _b2058[0] = (uint8_t)((pay[20]));
        _b2058[1] = (uint8_t)((pay[21]));
        _b2058[2] = (uint8_t)((pay[76]));
        _b2058[3] = (uint8_t)((pay[77]));
        _b2058[4] = (uint8_t)((pay[78]));
        _b2058[5] = (uint8_t)((pay[79]));
        hex_of(_b2058, 6, _t3231); }
        strcpy(_t3232, _T10R146M[m]);
        if (!((strcmp(_t3231, _t3232) == 0))) {
            return failf("T10R146 mtab");
        }
        { uint8_t _b2059[7];
        _b2059[0] = (uint8_t)((pay[13]));
        _b2059[1] = (uint8_t)((pay[14]));
        _b2059[2] = (uint8_t)((pay[15]));
        _b2059[3] = (uint8_t)((pay[72]));
        _b2059[4] = (uint8_t)((pay[73]));
        _b2059[5] = (uint8_t)((pay[74]));
        _b2059[6] = (uint8_t)((pay[75]));
        hex_of(_b2059, 7, _t3233); }
        strcpy(_t3234, _T10R146Q[q]);
        if (!((strcmp(_t3233, _t3234) == 0))) {
            return failf("T10R146 qtab");
        }
        for (long _i2060 = 0; _i2060 < _T10R146C_N; _i2060++) {
            b = _T10R146C[_i2060][0]; v = _T10R146C[_i2060][1];
            if (((pay[b])) != (v)) {
                return failf("T10R146 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R146 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180362: T10P1490 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (68589)) {
        hex_of(pay, paylen, _t3235);
        strcpy(_t3236, _T10P149S0);
        if ((paylen) != (84) || !((strcmp(_t3235, _t3236) == 0))) {
            return failf("T10P1490 const");
        }
        printf("CLOSED T10P1490 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180367: T10P1491 singleton 84B (fat PB1, sig 69030000) */
    if ((n) == (68590)) {
        hex_of(pay, paylen, _t3237);
        strcpy(_t3238, _T10P149S1);
        if ((paylen) != (84) || !((strcmp(_t3237, _t3238) == 0))) {
            return failf("T10P1491 const");
        }
        printf("CLOSED T10P1491 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180372: T10P149A: 16x84B 100B-PBA, m-tab b19,26,27,76-79 (raw lencode) */
    if ((68591) <= (n) && (n) <= (68606)) {
        off = (((n) - (68591)));
        if ((paylen) != (84)) {
            return failf("T10P149A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P149A lencode");
        }
        { uint8_t _b2061[7];
        _b2061[0] = (uint8_t)((pay[19]));
        _b2061[1] = (uint8_t)((pay[26]));
        _b2061[2] = (uint8_t)((pay[27]));
        _b2061[3] = (uint8_t)((pay[76]));
        _b2061[4] = (uint8_t)((pay[77]));
        _b2061[5] = (uint8_t)((pay[78]));
        _b2061[6] = (uint8_t)((pay[79]));
        hex_of(_b2061, 7, _t3239); }
        strcpy(_t3240, _T10P149AM[off]);
        if (!((strcmp(_t3239, _t3240) == 0))) {
            return failf("T10P149A mtab");
        }
        for (long _i2062 = 0; _i2062 < _T10P149AC_N; _i2062++) {
            b = _T10P149AC[_i2062][0]; v = _T10P149AC[_i2062][1];
            if (((pay[b])) != (v)) {
                return failf("T10P149A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P149A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180387: T10P149B: 10x84B 100B-PBB, 13B m-tab b11,18,19,25-30,80-83 (raw lencode) */
    if ((68607) <= (n) && (n) <= (68616)) {
        off = (((n) - (68607)));
        if ((paylen) != (84)) {
            return failf("T10P149B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P149B lencode");
        }
        { uint8_t _b2063[13];
        _b2063[0] = (uint8_t)((pay[11]));
        _b2063[1] = (uint8_t)((pay[18]));
        _b2063[2] = (uint8_t)((pay[19]));
        _b2063[3] = (uint8_t)((pay[25]));
        _b2063[4] = (uint8_t)((pay[26]));
        _b2063[5] = (uint8_t)((pay[27]));
        _b2063[6] = (uint8_t)((pay[28]));
        _b2063[7] = (uint8_t)((pay[29]));
        _b2063[8] = (uint8_t)((pay[30]));
        _b2063[9] = (uint8_t)((pay[80]));
        _b2063[10] = (uint8_t)((pay[81]));
        _b2063[11] = (uint8_t)((pay[82]));
        _b2063[12] = (uint8_t)((pay[83]));
        hex_of(_b2063, 13, _t3241); }
        strcpy(_t3242, _T10P149BM[off]);
        if (!((strcmp(_t3241, _t3242) == 0))) {
            return failf("T10P149B mtab");
        }
        for (long _i2064 = 0; _i2064 < _T10P149BC_N; _i2064++) {
            b = _T10P149BC[_i2064][0]; v = _T10P149BC[_i2064][1];
            if (((pay[b])) != (v)) {
                return failf("T10P149B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P149B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180403: T10P149Q: 4x16 84B-pay single-sig quad rows1==2==3, m-tab b32-34,76-79 + rb8 b11,19,25-30/tails b80-83 (raw lencode) */
    if ((68617) <= (n) && (n) <= (68680)) {
        off = (((n) - (68617)));
        if ((paylen) != (84)) {
            return failf("T10P149Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P149Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2065[7];
        _b2065[0] = (uint8_t)((pay[32]));
        _b2065[1] = (uint8_t)((pay[33]));
        _b2065[2] = (uint8_t)((pay[34]));
        _b2065[3] = (uint8_t)((pay[76]));
        _b2065[4] = (uint8_t)((pay[77]));
        _b2065[5] = (uint8_t)((pay[78]));
        _b2065[6] = (uint8_t)((pay[79]));
        hex_of(_b2065, 7, _t3243); }
        strcpy(_t3244, _T10P149M[m]);
        if (!((strcmp(_t3243, _t3244) == 0))) {
            return failf("T10P149Q mtab");
        }
        { uint8_t _b2066[8];
        _b2066[0] = (uint8_t)((pay[11]));
        _b2066[1] = (uint8_t)((pay[19]));
        _b2066[2] = (uint8_t)((pay[25]));
        _b2066[3] = (uint8_t)((pay[26]));
        _b2066[4] = (uint8_t)((pay[27]));
        _b2066[5] = (uint8_t)((pay[28]));
        _b2066[6] = (uint8_t)((pay[29]));
        _b2066[7] = (uint8_t)((pay[30]));
        hex_of(_b2066, 8, _t3245); }
        strcpy(_t3246, _T10P149QR[q]);
        if (!((strcmp(_t3245, _t3246) == 0))) {
            return failf("T10P149Q rtab");
        }
        { uint8_t _b2067[4];
        _b2067[0] = (uint8_t)((pay[80]));
        _b2067[1] = (uint8_t)((pay[81]));
        _b2067[2] = (uint8_t)((pay[82]));
        _b2067[3] = (uint8_t)((pay[83]));
        hex_of(_b2067, 4, _t3247); }
        strcpy(_t3248, _T10P149QT[q]);
        if (!((strcmp(_t3247, _t3248) == 0))) {
            return failf("T10P149Q ttab");
        }
        for (long _i2068 = 0; _i2068 < _T10P149QC_N; _i2068++) {
            b = _T10P149QC[_i2068][0]; v = _T10P149QC[_i2068][1];
            if (((pay[b])) != (v)) {
                return failf("T10P149Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P149Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180427: T10R147: 16x16 84B-pay, 8B m-tab b21,31,38,39,76-79 + q=R147Q own-copy (P149M heads in place 89th) b32,33,34,72-75 */
    if ((n) <= (68936)) {
        off = (((n) - (68681)));
        if ((paylen) != (84)) {
            return failf("T10R147 paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((24) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10R147 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2069[8];
        _b2069[0] = (uint8_t)((pay[21]));
        _b2069[1] = (uint8_t)((pay[31]));
        _b2069[2] = (uint8_t)((pay[38]));
        _b2069[3] = (uint8_t)((pay[39]));
        _b2069[4] = (uint8_t)((pay[76]));
        _b2069[5] = (uint8_t)((pay[77]));
        _b2069[6] = (uint8_t)((pay[78]));
        _b2069[7] = (uint8_t)((pay[79]));
        hex_of(_b2069, 8, _t3249); }
        strcpy(_t3250, _T10R147M[m]);
        if (!((strcmp(_t3249, _t3250) == 0))) {
            return failf("T10R147 mtab");
        }
        { uint8_t _b2070[7];
        _b2070[0] = (uint8_t)((pay[32]));
        _b2070[1] = (uint8_t)((pay[33]));
        _b2070[2] = (uint8_t)((pay[34]));
        _b2070[3] = (uint8_t)((pay[72]));
        _b2070[4] = (uint8_t)((pay[73]));
        _b2070[5] = (uint8_t)((pay[74]));
        _b2070[6] = (uint8_t)((pay[75]));
        hex_of(_b2070, 7, _t3251); }
        strcpy(_t3252, _T10R147Q[q]);
        if (!((strcmp(_t3251, _t3252) == 0))) {
            return failf("T10R147 qtab");
        }
        for (long _i2071 = 0; _i2071 < _T10R147C_N; _i2071++) {
            b = _T10R147C[_i2071][0]; v = _T10R147C[_i2071][1];
            if (((pay[b])) != (v)) {
                return failf("T10R147 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R147 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180447: T10P1500 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (68937)) {
        hex_of(pay, paylen, _t3253);
        strcpy(_t3254, _T10P150S0);
        if ((paylen) != (84) || !((strcmp(_t3253, _t3254) == 0))) {
            return failf("T10P1500 const");
        }
        printf("CLOSED T10P1500 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180452: T10P1501 singleton 84B (fat PB1, sig d5060000) */
    if ((n) == (68938)) {
        hex_of(pay, paylen, _t3255);
        strcpy(_t3256, _T10P150S1);
        if ((paylen) != (84) || !((strcmp(_t3255, _t3256) == 0))) {
            return failf("T10P1501 const");
        }
        printf("CLOSED T10P1501 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180457: T10P150A: 16x84B 100B-PBA, m-tab b44,45,76-79 (raw lencode) */
    if ((68939) <= (n) && (n) <= (68954)) {
        off = (((n) - (68939)));
        if ((paylen) != (84)) {
            return failf("T10P150A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P150A lencode");
        }
        { uint8_t _b2072[6];
        _b2072[0] = (uint8_t)((pay[44]));
        _b2072[1] = (uint8_t)((pay[45]));
        _b2072[2] = (uint8_t)((pay[76]));
        _b2072[3] = (uint8_t)((pay[77]));
        _b2072[4] = (uint8_t)((pay[78]));
        _b2072[5] = (uint8_t)((pay[79]));
        hex_of(_b2072, 6, _t3257); }
        strcpy(_t3258, _T10P150AM[off]);
        if (!((strcmp(_t3257, _t3258) == 0))) {
            return failf("T10P150A mtab");
        }
        for (long _i2073 = 0; _i2073 < _T10P150AC_N; _i2073++) {
            b = _T10P150AC[_i2073][0]; v = _T10P150AC[_i2073][1];
            if (((pay[b])) != (v)) {
                return failf("T10P150A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P150A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180472: T10P1502 singleton 84B (extra, sig 63030000 NEW) */
    if ((n) == (68955)) {
        hex_of(pay, paylen, _t3259);
        strcpy(_t3260, _T10P150S2);
        if ((paylen) != (84) || !((strcmp(_t3259, _t3260) == 0))) {
            return failf("T10P1502 const");
        }
        printf("CLOSED T10P1502 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180477: T10P150B: 9x84B mixed-sig PBB, 12B m-tab b0,11,31,41-43,48,49,80-83 (raw lencode) */
    if ((68956) <= (n) && (n) <= (68964)) {
        off = (((n) - (68956)));
        if ((paylen) != (84)) {
            return failf("T10P150B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P150B lencode");
        }
        { uint8_t _b2074[12];
        _b2074[0] = (uint8_t)((pay[0]));
        _b2074[1] = (uint8_t)((pay[11]));
        _b2074[2] = (uint8_t)((pay[31]));
        _b2074[3] = (uint8_t)((pay[41]));
        _b2074[4] = (uint8_t)((pay[42]));
        _b2074[5] = (uint8_t)((pay[43]));
        _b2074[6] = (uint8_t)((pay[48]));
        _b2074[7] = (uint8_t)((pay[49]));
        _b2074[8] = (uint8_t)((pay[80]));
        _b2074[9] = (uint8_t)((pay[81]));
        _b2074[10] = (uint8_t)((pay[82]));
        _b2074[11] = (uint8_t)((pay[83]));
        hex_of(_b2074, 12, _t3261); }
        strcpy(_t3262, _T10P150BM[off]);
        if (!((strcmp(_t3261, _t3262) == 0))) {
            return failf("T10P150B mtab");
        }
        for (long _i2075 = 0; _i2075 < _T10P150BC_N; _i2075++) {
            b = _T10P150BC[_i2075][0]; v = _T10P150BC[_i2075][1];
            if (((pay[b])) != (v)) {
                return failf("T10P150B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P150B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180493: T10P150Q: 4x16 84B-pay single-sig quad rows2==3, m-tab b48-50,76-79 + rb8 b34,35,41-46/tails b80-83 (raw lencode) */
    if ((68965) <= (n) && (n) <= (69028)) {
        off = (((n) - (68965)));
        if ((paylen) != (84)) {
            return failf("T10P150Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P150Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2076[7];
        _b2076[0] = (uint8_t)((pay[48]));
        _b2076[1] = (uint8_t)((pay[49]));
        _b2076[2] = (uint8_t)((pay[50]));
        _b2076[3] = (uint8_t)((pay[76]));
        _b2076[4] = (uint8_t)((pay[77]));
        _b2076[5] = (uint8_t)((pay[78]));
        _b2076[6] = (uint8_t)((pay[79]));
        hex_of(_b2076, 7, _t3263); }
        strcpy(_t3264, _T10P150M[m]);
        if (!((strcmp(_t3263, _t3264) == 0))) {
            return failf("T10P150Q mtab");
        }
        { uint8_t _b2077[8];
        _b2077[0] = (uint8_t)((pay[34]));
        _b2077[1] = (uint8_t)((pay[35]));
        _b2077[2] = (uint8_t)((pay[41]));
        _b2077[3] = (uint8_t)((pay[42]));
        _b2077[4] = (uint8_t)((pay[43]));
        _b2077[5] = (uint8_t)((pay[44]));
        _b2077[6] = (uint8_t)((pay[45]));
        _b2077[7] = (uint8_t)((pay[46]));
        hex_of(_b2077, 8, _t3265); }
        strcpy(_t3266, _T10P150QR[q]);
        if (!((strcmp(_t3265, _t3266) == 0))) {
            return failf("T10P150Q rtab");
        }
        { uint8_t _b2078[4];
        _b2078[0] = (uint8_t)((pay[80]));
        _b2078[1] = (uint8_t)((pay[81]));
        _b2078[2] = (uint8_t)((pay[82]));
        _b2078[3] = (uint8_t)((pay[83]));
        hex_of(_b2078, 4, _t3267); }
        strcpy(_t3268, _T10P150QT[q]);
        if (!((strcmp(_t3267, _t3268) == 0))) {
            return failf("T10P150Q ttab");
        }
        for (long _i2079 = 0; _i2079 < _T10P150QC_N; _i2079++) {
            b = _T10P150QC[_i2079][0]; v = _T10P150QC[_i2079][1];
            if (((pay[b])) != (v)) {
                return failf("T10P150Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P150Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180517: T10R148: 16x16 84B-pay, 6B m-tab b6,7,76-79 + q=R148Q own-copy (P150M heads in place 90th) b48,49,50,72-75 */
    if ((n) <= (69284)) {
        off = (((n) - (69029)));
        if ((paylen) != (84)) {
            return failf("T10R148 paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((27) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10R148 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2080[6];
        _b2080[0] = (uint8_t)((pay[6]));
        _b2080[1] = (uint8_t)((pay[7]));
        _b2080[2] = (uint8_t)((pay[76]));
        _b2080[3] = (uint8_t)((pay[77]));
        _b2080[4] = (uint8_t)((pay[78]));
        _b2080[5] = (uint8_t)((pay[79]));
        hex_of(_b2080, 6, _t3269); }
        strcpy(_t3270, _T10R148M[m]);
        if (!((strcmp(_t3269, _t3270) == 0))) {
            return failf("T10R148 mtab");
        }
        { uint8_t _b2081[7];
        _b2081[0] = (uint8_t)((pay[48]));
        _b2081[1] = (uint8_t)((pay[49]));
        _b2081[2] = (uint8_t)((pay[50]));
        _b2081[3] = (uint8_t)((pay[72]));
        _b2081[4] = (uint8_t)((pay[73]));
        _b2081[5] = (uint8_t)((pay[74]));
        _b2081[6] = (uint8_t)((pay[75]));
        hex_of(_b2081, 7, _t3271); }
        strcpy(_t3272, _T10R148Q[q]);
        if (!((strcmp(_t3271, _t3272) == 0))) {
            return failf("T10R148 qtab");
        }
        for (long _i2082 = 0; _i2082 < _T10R148C_N; _i2082++) {
            b = _T10R148C[_i2082][0]; v = _T10R148C[_i2082][1];
            if (((pay[b])) != (v)) {
                return failf("T10R148 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R148 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180537: T10P1510 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (69285)) {
        hex_of(pay, paylen, _t3273);
        strcpy(_t3274, _T10P151S0);
        if ((paylen) != (84) || !((strcmp(_t3273, _t3274) == 0))) {
            return failf("T10P1510 const");
        }
        printf("CLOSED T10P1510 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180542: T10P1511 singleton 84B (fat PB1, sig e3060000) */
    if ((n) == (69286)) {
        hex_of(pay, paylen, _t3275);
        strcpy(_t3276, _T10P151S1);
        if ((paylen) != (84) || !((strcmp(_t3275, _t3276) == 0))) {
            return failf("T10P1511 const");
        }
        printf("CLOSED T10P1511 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180547: T10P151A: 16x84B 100B-PBA, m-tab b13-15,76-79 (raw lencode) */
    if ((69287) <= (n) && (n) <= (69302)) {
        off = (((n) - (69287)));
        if ((paylen) != (84)) {
            return failf("T10P151A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P151A lencode");
        }
        { uint8_t _b2083[7];
        _b2083[0] = (uint8_t)((pay[13]));
        _b2083[1] = (uint8_t)((pay[14]));
        _b2083[2] = (uint8_t)((pay[15]));
        _b2083[3] = (uint8_t)((pay[76]));
        _b2083[4] = (uint8_t)((pay[77]));
        _b2083[5] = (uint8_t)((pay[78]));
        _b2083[6] = (uint8_t)((pay[79]));
        hex_of(_b2083, 7, _t3277); }
        strcpy(_t3278, _T10P151AM[off]);
        if (!((strcmp(_t3277, _t3278) == 0))) {
            return failf("T10P151A mtab");
        }
        for (long _i2084 = 0; _i2084 < _T10P151AC_N; _i2084++) {
            b = _T10P151AC[_i2084][0]; v = _T10P151AC[_i2084][1];
            if (((pay[b])) != (v)) {
                return failf("T10P151A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P151A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180562: T10P151B: 10x84B 100B-PBB, 11B m-tab b13-19,80-83 (raw lencode) */
    if ((69303) <= (n) && (n) <= (69312)) {
        off = (((n) - (69303)));
        if ((paylen) != (84)) {
            return failf("T10P151B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P151B lencode");
        }
        { uint8_t _b2085[11];
        _b2085[0] = (uint8_t)((pay[13]));
        _b2085[1] = (uint8_t)((pay[14]));
        _b2085[2] = (uint8_t)((pay[15]));
        _b2085[3] = (uint8_t)((pay[16]));
        _b2085[4] = (uint8_t)((pay[17]));
        _b2085[5] = (uint8_t)((pay[18]));
        _b2085[6] = (uint8_t)((pay[19]));
        _b2085[7] = (uint8_t)((pay[80]));
        _b2085[8] = (uint8_t)((pay[81]));
        _b2085[9] = (uint8_t)((pay[82]));
        _b2085[10] = (uint8_t)((pay[83]));
        hex_of(_b2085, 11, _t3279); }
        strcpy(_t3280, _T10P151BM[off]);
        if (!((strcmp(_t3279, _t3280) == 0))) {
            return failf("T10P151B mtab");
        }
        for (long _i2086 = 0; _i2086 < _T10P151BC_N; _i2086++) {
            b = _T10P151BC[_i2086][0]; v = _T10P151BC[_i2086][1];
            if (((pay[b])) != (v)) {
                return failf("T10P151B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P151B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180578: T10P151Q: 4x16 84B-pay single-sig quad rows2==3, m-tab b20,21,76-79 + rb7 b13-19/tails b80-83 (raw lencode) */
    if ((69313) <= (n) && (n) <= (69376)) {
        off = (((n) - (69313)));
        if ((paylen) != (84)) {
            return failf("T10P151Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P151Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2087[6];
        _b2087[0] = (uint8_t)((pay[20]));
        _b2087[1] = (uint8_t)((pay[21]));
        _b2087[2] = (uint8_t)((pay[76]));
        _b2087[3] = (uint8_t)((pay[77]));
        _b2087[4] = (uint8_t)((pay[78]));
        _b2087[5] = (uint8_t)((pay[79]));
        hex_of(_b2087, 6, _t3281); }
        strcpy(_t3282, _T10P151M[m]);
        if (!((strcmp(_t3281, _t3282) == 0))) {
            return failf("T10P151Q mtab");
        }
        { uint8_t _b2088[7];
        _b2088[0] = (uint8_t)((pay[13]));
        _b2088[1] = (uint8_t)((pay[14]));
        _b2088[2] = (uint8_t)((pay[15]));
        _b2088[3] = (uint8_t)((pay[16]));
        _b2088[4] = (uint8_t)((pay[17]));
        _b2088[5] = (uint8_t)((pay[18]));
        _b2088[6] = (uint8_t)((pay[19]));
        hex_of(_b2088, 7, _t3283); }
        strcpy(_t3284, _T10P151QR[q]);
        if (!((strcmp(_t3283, _t3284) == 0))) {
            return failf("T10P151Q rtab");
        }
        { uint8_t _b2089[4];
        _b2089[0] = (uint8_t)((pay[80]));
        _b2089[1] = (uint8_t)((pay[81]));
        _b2089[2] = (uint8_t)((pay[82]));
        _b2089[3] = (uint8_t)((pay[83]));
        hex_of(_b2089, 4, _t3285); }
        strcpy(_t3286, _T10P151QT[q]);
        if (!((strcmp(_t3285, _t3286) == 0))) {
            return failf("T10P151Q ttab");
        }
        for (long _i2090 = 0; _i2090 < _T10P151QC_N; _i2090++) {
            b = _T10P151QC[_i2090][0]; v = _T10P151QC[_i2090][1];
            if (((pay[b])) != (v)) {
                return failf("T10P151Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P151Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180601: T10R149: dual-sig 16x16 84B-pay (256e/266e, b0 in mtab), 9B m-tab b0,11,19,26,27,76-79 + q=R149Q own-copy (P151M heads in place 91st) b20,21,72-75 */
    if ((n) <= (69632)) {
        off = (((n) - (69377)));
        if ((paylen) != (84)) {
            return failf("T10R149 paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((30) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10R149 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2091[9];
        _b2091[0] = (uint8_t)((pay[0]));
        _b2091[1] = (uint8_t)((pay[11]));
        _b2091[2] = (uint8_t)((pay[19]));
        _b2091[3] = (uint8_t)((pay[26]));
        _b2091[4] = (uint8_t)((pay[27]));
        _b2091[5] = (uint8_t)((pay[76]));
        _b2091[6] = (uint8_t)((pay[77]));
        _b2091[7] = (uint8_t)((pay[78]));
        _b2091[8] = (uint8_t)((pay[79]));
        hex_of(_b2091, 9, _t3287); }
        strcpy(_t3288, _T10R149M[m]);
        if (!((strcmp(_t3287, _t3288) == 0))) {
            return failf("T10R149 mtab");
        }
        { uint8_t _b2092[6];
        _b2092[0] = (uint8_t)((pay[20]));
        _b2092[1] = (uint8_t)((pay[21]));
        _b2092[2] = (uint8_t)((pay[72]));
        _b2092[3] = (uint8_t)((pay[73]));
        _b2092[4] = (uint8_t)((pay[74]));
        _b2092[5] = (uint8_t)((pay[75]));
        hex_of(_b2092, 6, _t3289); }
        strcpy(_t3290, _T10R149Q[q]);
        if (!((strcmp(_t3289, _t3290) == 0))) {
            return failf("T10R149 qtab");
        }
        for (long _i2093 = 0; _i2093 < _T10R149C_N; _i2093++) {
            b = _T10R149C[_i2093][0]; v = _T10R149C[_i2093][1];
            if (((pay[b])) != (v)) {
                return failf("T10R149 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R149 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180621: T10P1520 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (69633)) {
        hex_of(pay, paylen, _t3291);
        strcpy(_t3292, _T10P152S0);
        if ((paylen) != (84) || !((strcmp(_t3291, _t3292) == 0))) {
            return failf("T10P1520 const");
        }
        printf("CLOSED T10P1520 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180626: T10P1521 singleton 84B (fat PB1, sig de060000) */
    if ((n) == (69634)) {
        hex_of(pay, paylen, _t3293);
        strcpy(_t3294, _T10P152S1);
        if ((paylen) != (84) || !((strcmp(_t3293, _t3294) == 0))) {
            return failf("T10P1521 const");
        }
        printf("CLOSED T10P1521 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180631: T10P152A: 16x84B 100B-PBA, m-tab b32-34,76-79 (raw lencode) */
    if ((69635) <= (n) && (n) <= (69650)) {
        off = (((n) - (69635)));
        if ((paylen) != (84)) {
            return failf("T10P152A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P152A lencode");
        }
        { uint8_t _b2094[7];
        _b2094[0] = (uint8_t)((pay[32]));
        _b2094[1] = (uint8_t)((pay[33]));
        _b2094[2] = (uint8_t)((pay[34]));
        _b2094[3] = (uint8_t)((pay[76]));
        _b2094[4] = (uint8_t)((pay[77]));
        _b2094[5] = (uint8_t)((pay[78]));
        _b2094[6] = (uint8_t)((pay[79]));
        hex_of(_b2094, 7, _t3295); }
        strcpy(_t3296, _T10P152AM[off]);
        if (!((strcmp(_t3295, _t3296) == 0))) {
            return failf("T10P152A mtab");
        }
        for (long _i2095 = 0; _i2095 < _T10P152AC_N; _i2095++) {
            b = _T10P152AC[_i2095][0]; v = _T10P152AC[_i2095][1];
            if (((pay[b])) != (v)) {
                return failf("T10P152A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P152A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180646: T10P1522 singleton 84B (extra, sig de060000 =PB1) */
    if ((n) == (69651)) {
        hex_of(pay, paylen, _t3297);
        strcpy(_t3298, _T10P152S2);
        if ((paylen) != (84) || !((strcmp(_t3297, _t3298) == 0))) {
            return failf("T10P1522 const");
        }
        printf("CLOSED T10P1522 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180651: T10P152B: 9x84B 100B-PBB, 11B m-tab b32-38,80-83 (raw lencode) */
    if ((69652) <= (n) && (n) <= (69660)) {
        off = (((n) - (69652)));
        if ((paylen) != (84)) {
            return failf("T10P152B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P152B lencode");
        }
        { uint8_t _b2096[11];
        _b2096[0] = (uint8_t)((pay[32]));
        _b2096[1] = (uint8_t)((pay[33]));
        _b2096[2] = (uint8_t)((pay[34]));
        _b2096[3] = (uint8_t)((pay[35]));
        _b2096[4] = (uint8_t)((pay[36]));
        _b2096[5] = (uint8_t)((pay[37]));
        _b2096[6] = (uint8_t)((pay[38]));
        _b2096[7] = (uint8_t)((pay[80]));
        _b2096[8] = (uint8_t)((pay[81]));
        _b2096[9] = (uint8_t)((pay[82]));
        _b2096[10] = (uint8_t)((pay[83]));
        hex_of(_b2096, 11, _t3299); }
        strcpy(_t3300, _T10P152BM[off]);
        if (!((strcmp(_t3299, _t3300) == 0))) {
            return failf("T10P152B mtab");
        }
        for (long _i2097 = 0; _i2097 < _T10P152BC_N; _i2097++) {
            b = _T10P152BC[_i2097][0]; v = _T10P152BC[_i2097][1];
            if (((pay[b])) != (v)) {
                return failf("T10P152B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P152B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180667: T10P152Q: 4x16 84B-pay 3-sig quad rows0==2, m-tab b32,38,39,76-79 + rb8 b0,1,11,29-31,36,37/tails b80-83 (raw lencode) */
    if ((69661) <= (n) && (n) <= (69724)) {
        off = (((n) - (69661)));
        if ((paylen) != (84)) {
            return failf("T10P152Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P152Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2098[7];
        _b2098[0] = (uint8_t)((pay[32]));
        _b2098[1] = (uint8_t)((pay[38]));
        _b2098[2] = (uint8_t)((pay[39]));
        _b2098[3] = (uint8_t)((pay[76]));
        _b2098[4] = (uint8_t)((pay[77]));
        _b2098[5] = (uint8_t)((pay[78]));
        _b2098[6] = (uint8_t)((pay[79]));
        hex_of(_b2098, 7, _t3301); }
        strcpy(_t3302, _T10P152M[m]);
        if (!((strcmp(_t3301, _t3302) == 0))) {
            return failf("T10P152Q mtab");
        }
        { uint8_t _b2099[8];
        _b2099[0] = (uint8_t)((pay[0]));
        _b2099[1] = (uint8_t)((pay[1]));
        _b2099[2] = (uint8_t)((pay[11]));
        _b2099[3] = (uint8_t)((pay[29]));
        _b2099[4] = (uint8_t)((pay[30]));
        _b2099[5] = (uint8_t)((pay[31]));
        _b2099[6] = (uint8_t)((pay[36]));
        _b2099[7] = (uint8_t)((pay[37]));
        hex_of(_b2099, 8, _t3303); }
        strcpy(_t3304, _T10P152QR[q]);
        if (!((strcmp(_t3303, _t3304) == 0))) {
            return failf("T10P152Q rtab");
        }
        { uint8_t _b2100[4];
        _b2100[0] = (uint8_t)((pay[80]));
        _b2100[1] = (uint8_t)((pay[81]));
        _b2100[2] = (uint8_t)((pay[82]));
        _b2100[3] = (uint8_t)((pay[83]));
        hex_of(_b2100, 4, _t3305); }
        strcpy(_t3306, _T10P152QT[q]);
        if (!((strcmp(_t3305, _t3306) == 0))) {
            return failf("T10P152Q ttab");
        }
        for (long _i2101 = 0; _i2101 < _T10P152QC_N; _i2101++) {
            b = _T10P152QC[_i2101][0]; v = _T10P152QC[_i2101][1];
            if (((pay[b])) != (v)) {
                return failf("T10P152Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P152Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180690: T10R150: 16x16 84B-pay, 5B m-tab b44,76-79 + q=R150Q own-copy (P152M-tail carry 92nd) b36,37,72-75 */
    if ((n) <= (69980)) {
        off = (((n) - (69725)));
        if ((paylen) != (84)) {
            return failf("T10R150 paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((32) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10R150 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2102[5];
        _b2102[0] = (uint8_t)((pay[44]));
        _b2102[1] = (uint8_t)((pay[76]));
        _b2102[2] = (uint8_t)((pay[77]));
        _b2102[3] = (uint8_t)((pay[78]));
        _b2102[4] = (uint8_t)((pay[79]));
        hex_of(_b2102, 5, _t3307); }
        strcpy(_t3308, _T10R150M[m]);
        if (!((strcmp(_t3307, _t3308) == 0))) {
            return failf("T10R150 mtab");
        }
        { uint8_t _b2103[6];
        _b2103[0] = (uint8_t)((pay[36]));
        _b2103[1] = (uint8_t)((pay[37]));
        _b2103[2] = (uint8_t)((pay[72]));
        _b2103[3] = (uint8_t)((pay[73]));
        _b2103[4] = (uint8_t)((pay[74]));
        _b2103[5] = (uint8_t)((pay[75]));
        hex_of(_b2103, 6, _t3309); }
        strcpy(_t3310, _T10R150Q[q]);
        if (!((strcmp(_t3309, _t3310) == 0))) {
            return failf("T10R150 qtab");
        }
        for (long _i2104 = 0; _i2104 < _T10R150C_N; _i2104++) {
            b = _T10R150C[_i2104][0]; v = _T10R150C[_i2104][1];
            if (((pay[b])) != (v)) {
                return failf("T10R150 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R150 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180710: T10P1530 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (69981)) {
        hex_of(pay, paylen, _t3311);
        strcpy(_t3312, _T10P153S0);
        if ((paylen) != (84) || !((strcmp(_t3311, _t3312) == 0))) {
            return failf("T10P1530 const");
        }
        printf("CLOSED T10P1530 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180715: T10P1531 singleton 84B (fat PB1, sig e0060000) */
    if ((n) == (69982)) {
        hex_of(pay, paylen, _t3313);
        strcpy(_t3314, _T10P153S1);
        if ((paylen) != (84) || !((strcmp(_t3313, _t3314) == 0))) {
            return failf("T10P1531 const");
        }
        printf("CLOSED T10P1531 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180720: T10P153A: 16x84B 100B-PBA, m-tab b48-51,76-79 (raw lencode) */
    if ((69983) <= (n) && (n) <= (69998)) {
        off = (((n) - (69983)));
        if ((paylen) != (84)) {
            return failf("T10P153A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P153A lencode");
        }
        { uint8_t _b2105[8];
        _b2105[0] = (uint8_t)((pay[48]));
        _b2105[1] = (uint8_t)((pay[49]));
        _b2105[2] = (uint8_t)((pay[50]));
        _b2105[3] = (uint8_t)((pay[51]));
        _b2105[4] = (uint8_t)((pay[76]));
        _b2105[5] = (uint8_t)((pay[77]));
        _b2105[6] = (uint8_t)((pay[78]));
        _b2105[7] = (uint8_t)((pay[79]));
        hex_of(_b2105, 8, _t3315); }
        strcpy(_t3316, _T10P153AM[off]);
        if (!((strcmp(_t3315, _t3316) == 0))) {
            return failf("T10P153A mtab");
        }
        for (long _i2106 = 0; _i2106 < _T10P153AC_N; _i2106++) {
            b = _T10P153AC[_i2106][0]; v = _T10P153AC[_i2106][1];
            if (((pay[b])) != (v)) {
                return failf("T10P153A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P153A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180735: T10P1532 singleton 84B (extra, sig fc040000 NEW) */
    if ((n) == (69999)) {
        hex_of(pay, paylen, _t3317);
        strcpy(_t3318, _T10P153S2);
        if ((paylen) != (84) || !((strcmp(_t3317, _t3318) == 0))) {
            return failf("T10P1532 const");
        }
        printf("CLOSED T10P1532 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180740: T10P153B: 9x84B mixed 2B-sig PBB, 13B m-tab b0,1,44-47,49-51,80-83 (raw lencode) */
    if ((70000) <= (n) && (n) <= (70008)) {
        off = (((n) - (70000)));
        if ((paylen) != (84)) {
            return failf("T10P153B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P153B lencode");
        }
        { uint8_t _b2107[13];
        _b2107[0] = (uint8_t)((pay[0]));
        _b2107[1] = (uint8_t)((pay[1]));
        _b2107[2] = (uint8_t)((pay[44]));
        _b2107[3] = (uint8_t)((pay[45]));
        _b2107[4] = (uint8_t)((pay[46]));
        _b2107[5] = (uint8_t)((pay[47]));
        _b2107[6] = (uint8_t)((pay[49]));
        _b2107[7] = (uint8_t)((pay[50]));
        _b2107[8] = (uint8_t)((pay[51]));
        _b2107[9] = (uint8_t)((pay[80]));
        _b2107[10] = (uint8_t)((pay[81]));
        _b2107[11] = (uint8_t)((pay[82]));
        _b2107[12] = (uint8_t)((pay[83]));
        hex_of(_b2107, 13, _t3319); }
        strcpy(_t3320, _T10P153BM[off]);
        if (!((strcmp(_t3319, _t3320) == 0))) {
            return failf("T10P153B mtab");
        }
        for (long _i2108 = 0; _i2108 < _T10P153BC_N; _i2108++) {
            b = _T10P153BC[_i2108][0]; v = _T10P153BC[_i2108][1];
            if (((pay[b])) != (v)) {
                return failf("T10P153B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P153B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180756: T10P153Q: 4x16 84B-pay row2-odd multi-sig quad rows1==3, m-tab b6,7,9,76-79 + rb7 b1,44-47,50,51/tails b80-83 (raw lencode) */
    if ((70009) <= (n) && (n) <= (70072)) {
        off = (((n) - (70009)));
        if ((paylen) != (84)) {
            return failf("T10P153Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P153Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2109[7];
        _b2109[0] = (uint8_t)((pay[6]));
        _b2109[1] = (uint8_t)((pay[7]));
        _b2109[2] = (uint8_t)((pay[9]));
        _b2109[3] = (uint8_t)((pay[76]));
        _b2109[4] = (uint8_t)((pay[77]));
        _b2109[5] = (uint8_t)((pay[78]));
        _b2109[6] = (uint8_t)((pay[79]));
        hex_of(_b2109, 7, _t3321); }
        strcpy(_t3322, _T10P153M[m]);
        if (!((strcmp(_t3321, _t3322) == 0))) {
            return failf("T10P153Q mtab");
        }
        { uint8_t _b2110[7];
        _b2110[0] = (uint8_t)((pay[1]));
        _b2110[1] = (uint8_t)((pay[44]));
        _b2110[2] = (uint8_t)((pay[45]));
        _b2110[3] = (uint8_t)((pay[46]));
        _b2110[4] = (uint8_t)((pay[47]));
        _b2110[5] = (uint8_t)((pay[50]));
        _b2110[6] = (uint8_t)((pay[51]));
        hex_of(_b2110, 7, _t3323); }
        strcpy(_t3324, _T10P153QR[q]);
        if (!((strcmp(_t3323, _t3324) == 0))) {
            return failf("T10P153Q rtab");
        }
        { uint8_t _b2111[4];
        _b2111[0] = (uint8_t)((pay[80]));
        _b2111[1] = (uint8_t)((pay[81]));
        _b2111[2] = (uint8_t)((pay[82]));
        _b2111[3] = (uint8_t)((pay[83]));
        hex_of(_b2111, 4, _t3325); }
        strcpy(_t3326, _T10P153QT[q]);
        if (!((strcmp(_t3325, _t3326) == 0))) {
            return failf("T10P153Q ttab");
        }
        for (long _i2112 = 0; _i2112 < _T10P153QC_N; _i2112++) {
            b = _T10P153QC[_i2112][0]; v = _T10P153QC[_i2112][1];
            if (((pay[b])) != (v)) {
                return failf("T10P153Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P153Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180780: T10R151: 16x16 84B-pay, 7B m-tab b13,14,15,76-79 + q=R151Q own-copy (P153M heads in place 93rd) b6,7,9,72-75 */
    if ((n) <= (70328)) {
        off = (((n) - (70073)));
        if ((paylen) != (84)) {
            return failf("T10R151 paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((35) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10R151 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2113[7];
        _b2113[0] = (uint8_t)((pay[13]));
        _b2113[1] = (uint8_t)((pay[14]));
        _b2113[2] = (uint8_t)((pay[15]));
        _b2113[3] = (uint8_t)((pay[76]));
        _b2113[4] = (uint8_t)((pay[77]));
        _b2113[5] = (uint8_t)((pay[78]));
        _b2113[6] = (uint8_t)((pay[79]));
        hex_of(_b2113, 7, _t3327); }
        strcpy(_t3328, _T10R151M[m]);
        if (!((strcmp(_t3327, _t3328) == 0))) {
            return failf("T10R151 mtab");
        }
        { uint8_t _b2114[7];
        _b2114[0] = (uint8_t)((pay[6]));
        _b2114[1] = (uint8_t)((pay[7]));
        _b2114[2] = (uint8_t)((pay[9]));
        _b2114[3] = (uint8_t)((pay[72]));
        _b2114[4] = (uint8_t)((pay[73]));
        _b2114[5] = (uint8_t)((pay[74]));
        _b2114[6] = (uint8_t)((pay[75]));
        hex_of(_b2114, 7, _t3329); }
        strcpy(_t3330, _T10R151Q[q]);
        if (!((strcmp(_t3329, _t3330) == 0))) {
            return failf("T10R151 qtab");
        }
        for (long _i2115 = 0; _i2115 < _T10R151C_N; _i2115++) {
            b = _T10R151C[_i2115][0]; v = _T10R151C[_i2115][1];
            if (((pay[b])) != (v)) {
                return failf("T10R151 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R151 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180800: T10P1540 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (70329)) {
        hex_of(pay, paylen, _t3331);
        strcpy(_t3332, _T10P154S0);
        if ((paylen) != (84) || !((strcmp(_t3331, _t3332) == 0))) {
            return failf("T10P1540 const");
        }
        printf("CLOSED T10P1540 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180805: T10P1541 singleton 84B (fat PB1, sig 71070000) */
    if ((n) == (70330)) {
        hex_of(pay, paylen, _t3333);
        strcpy(_t3334, _T10P154S1);
        if ((paylen) != (84) || !((strcmp(_t3333, _t3334) == 0))) {
            return failf("T10P1541 const");
        }
        printf("CLOSED T10P1541 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180810: T10P154A: 16x84B 100B-PBA, m-tab b20,21,76-79 (raw lencode) */
    if ((70331) <= (n) && (n) <= (70346)) {
        off = (((n) - (70331)));
        if ((paylen) != (84)) {
            return failf("T10P154A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P154A lencode");
        }
        { uint8_t _b2116[6];
        _b2116[0] = (uint8_t)((pay[20]));
        _b2116[1] = (uint8_t)((pay[21]));
        _b2116[2] = (uint8_t)((pay[76]));
        _b2116[3] = (uint8_t)((pay[77]));
        _b2116[4] = (uint8_t)((pay[78]));
        _b2116[5] = (uint8_t)((pay[79]));
        hex_of(_b2116, 6, _t3335); }
        strcpy(_t3336, _T10P154AM[off]);
        if (!((strcmp(_t3335, _t3336) == 0))) {
            return failf("T10P154A mtab");
        }
        for (long _i2117 = 0; _i2117 < _T10P154AC_N; _i2117++) {
            b = _T10P154AC[_i2117][0]; v = _T10P154AC[_i2117][1];
            if (((pay[b])) != (v)) {
                return failf("T10P154A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P154A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180825: T10P154B: 10x84B 100B-PBB, 11B m-tab b20-26,80-83 (raw lencode) */
    if ((70347) <= (n) && (n) <= (70356)) {
        off = (((n) - (70347)));
        if ((paylen) != (84)) {
            return failf("T10P154B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P154B lencode");
        }
        { uint8_t _b2118[11];
        _b2118[0] = (uint8_t)((pay[20]));
        _b2118[1] = (uint8_t)((pay[21]));
        _b2118[2] = (uint8_t)((pay[22]));
        _b2118[3] = (uint8_t)((pay[23]));
        _b2118[4] = (uint8_t)((pay[24]));
        _b2118[5] = (uint8_t)((pay[25]));
        _b2118[6] = (uint8_t)((pay[26]));
        _b2118[7] = (uint8_t)((pay[80]));
        _b2118[8] = (uint8_t)((pay[81]));
        _b2118[9] = (uint8_t)((pay[82]));
        _b2118[10] = (uint8_t)((pay[83]));
        hex_of(_b2118, 11, _t3337); }
        strcpy(_t3338, _T10P154BM[off]);
        if (!((strcmp(_t3337, _t3338) == 0))) {
            return failf("T10P154B mtab");
        }
        for (long _i2119 = 0; _i2119 < _T10P154BC_N; _i2119++) {
            b = _T10P154BC[_i2119][0]; v = _T10P154BC[_i2119][1];
            if (((pay[b])) != (v)) {
                return failf("T10P154B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P154B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180841: T10P154Q: 4x16 84B-pay split-M quad rows0==1 (M3 @q3), m-tab b19,26,27,76-79 + rb6 b20-25/tails b80-83 (raw lencode) */
    if ((70357) <= (n) && (n) <= (70420)) {
        off = (((n) - (70357)));
        if ((paylen) != (84)) {
            return failf("T10P154Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P154Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if ((q) == (3)) {
        strcpy(_t3339, _T10P154M3[m]);
        } else {
        strcpy(_t3339, _T10P154M[m]);
        }
        strcpy(mt, _t3339);
        { uint8_t _b2120[7];
        _b2120[0] = (uint8_t)((pay[19]));
        _b2120[1] = (uint8_t)((pay[26]));
        _b2120[2] = (uint8_t)((pay[27]));
        _b2120[3] = (uint8_t)((pay[76]));
        _b2120[4] = (uint8_t)((pay[77]));
        _b2120[5] = (uint8_t)((pay[78]));
        _b2120[6] = (uint8_t)((pay[79]));
        hex_of(_b2120, 7, _t3340); }
        strcpy(_t3341, mt);
        if (!((strcmp(_t3340, _t3341) == 0))) {
            return failf("T10P154Q mtab");
        }
        { uint8_t _b2121[6];
        _b2121[0] = (uint8_t)((pay[20]));
        _b2121[1] = (uint8_t)((pay[21]));
        _b2121[2] = (uint8_t)((pay[22]));
        _b2121[3] = (uint8_t)((pay[23]));
        _b2121[4] = (uint8_t)((pay[24]));
        _b2121[5] = (uint8_t)((pay[25]));
        hex_of(_b2121, 6, _t3342); }
        strcpy(_t3343, _T10P154QR[q]);
        if (!((strcmp(_t3342, _t3343) == 0))) {
            return failf("T10P154Q rtab");
        }
        { uint8_t _b2122[4];
        _b2122[0] = (uint8_t)((pay[80]));
        _b2122[1] = (uint8_t)((pay[81]));
        _b2122[2] = (uint8_t)((pay[82]));
        _b2122[3] = (uint8_t)((pay[83]));
        hex_of(_b2122, 4, _t3344); }
        strcpy(_t3345, _T10P154QT[q]);
        if (!((strcmp(_t3344, _t3345) == 0))) {
            return failf("T10P154Q ttab");
        }
        for (long _i2123 = 0; _i2123 < _T10P154QC_N; _i2123++) {
            b = _T10P154QC[_i2123][0]; v = _T10P154QC[_i2123][1];
            if (((pay[b])) != (v)) {
                return failf("T10P154Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P154Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180866: T10R152: 16x16 84B-pay, 7B m-tab b32,33,34,72-75 (swapped) + q=R152Q own-copy (P154M tails in place 94th) b26,27,76-79 */
    if ((n) <= (70676)) {
        off = (((n) - (70421)));
        if ((paylen) != (84)) {
            return failf("T10R152 paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((38) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10R152 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2124[7];
        _b2124[0] = (uint8_t)((pay[32]));
        _b2124[1] = (uint8_t)((pay[33]));
        _b2124[2] = (uint8_t)((pay[34]));
        _b2124[3] = (uint8_t)((pay[72]));
        _b2124[4] = (uint8_t)((pay[73]));
        _b2124[5] = (uint8_t)((pay[74]));
        _b2124[6] = (uint8_t)((pay[75]));
        hex_of(_b2124, 7, _t3346); }
        strcpy(_t3347, _T10R152M[m]);
        if (!((strcmp(_t3346, _t3347) == 0))) {
            return failf("T10R152 mtab");
        }
        { uint8_t _b2125[6];
        _b2125[0] = (uint8_t)((pay[26]));
        _b2125[1] = (uint8_t)((pay[27]));
        _b2125[2] = (uint8_t)((pay[76]));
        _b2125[3] = (uint8_t)((pay[77]));
        _b2125[4] = (uint8_t)((pay[78]));
        _b2125[5] = (uint8_t)((pay[79]));
        hex_of(_b2125, 6, _t3348); }
        strcpy(_t3349, _T10R152Q[q]);
        if (!((strcmp(_t3348, _t3349) == 0))) {
            return failf("T10R152 qtab");
        }
        for (long _i2126 = 0; _i2126 < _T10R152C_N; _i2126++) {
            b = _T10R152C[_i2126][0]; v = _T10R152C[_i2126][1];
            if (((pay[b])) != (v)) {
                return failf("T10R152 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R152 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180886: T10P1550 singleton 84B (PB0-slot but 100B, sig 03000000 NEW) */
    if ((n) == (70677)) {
        hex_of(pay, paylen, _t3350);
        strcpy(_t3351, _T10P155S0);
        if ((paylen) != (84) || !((strcmp(_t3350, _t3351) == 0))) {
            return failf("T10P1550 const");
        }
        printf("CLOSED T10P1550 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180891: T10P1551 singleton 84B (fat PB1, sig 51070000) */
    if ((n) == (70678)) {
        hex_of(pay, paylen, _t3352);
        strcpy(_t3353, _T10P155S1);
        if ((paylen) != (84) || !((strcmp(_t3352, _t3353) == 0))) {
            return failf("T10P1551 const");
        }
        printf("CLOSED T10P1551 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180896: T10P155A: 16x84B 100B-PBA, m-tab b32,33,38,39,76-79 (raw lencode) */
    if ((70679) <= (n) && (n) <= (70694)) {
        off = (((n) - (70679)));
        if ((paylen) != (84)) {
            return failf("T10P155A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P155A lencode");
        }
        { uint8_t _b2127[8];
        _b2127[0] = (uint8_t)((pay[32]));
        _b2127[1] = (uint8_t)((pay[33]));
        _b2127[2] = (uint8_t)((pay[38]));
        _b2127[3] = (uint8_t)((pay[39]));
        _b2127[4] = (uint8_t)((pay[76]));
        _b2127[5] = (uint8_t)((pay[77]));
        _b2127[6] = (uint8_t)((pay[78]));
        _b2127[7] = (uint8_t)((pay[79]));
        hex_of(_b2127, 8, _t3354); }
        strcpy(_t3355, _T10P155AM[off]);
        if (!((strcmp(_t3354, _t3355) == 0))) {
            return failf("T10P155A mtab");
        }
        for (long _i2128 = 0; _i2128 < _T10P155AC_N; _i2128++) {
            b = _T10P155AC[_i2128][0]; v = _T10P155AC[_i2128][1];
            if (((pay[b])) != (v)) {
                return failf("T10P155A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P155A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180911: T10P1552 singleton 84B (extra, sig 54070000 NEW) */
    if ((n) == (70695)) {
        hex_of(pay, paylen, _t3356);
        strcpy(_t3357, _T10P155S2);
        if ((paylen) != (84) || !((strcmp(_t3356, _t3357) == 0))) {
            return failf("T10P1552 const");
        }
        printf("CLOSED T10P1552 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T180916: T10P155B: 9x84B 100B-PBB, 13B m-tab b29-31,37-42,80-83 (raw lencode) */
    if ((70696) <= (n) && (n) <= (70704)) {
        off = (((n) - (70696)));
        if ((paylen) != (84)) {
            return failf("T10P155B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P155B lencode");
        }
        { uint8_t _b2129[13];
        _b2129[0] = (uint8_t)((pay[29]));
        _b2129[1] = (uint8_t)((pay[30]));
        _b2129[2] = (uint8_t)((pay[31]));
        _b2129[3] = (uint8_t)((pay[37]));
        _b2129[4] = (uint8_t)((pay[38]));
        _b2129[5] = (uint8_t)((pay[39]));
        _b2129[6] = (uint8_t)((pay[40]));
        _b2129[7] = (uint8_t)((pay[41]));
        _b2129[8] = (uint8_t)((pay[42]));
        _b2129[9] = (uint8_t)((pay[80]));
        _b2129[10] = (uint8_t)((pay[81]));
        _b2129[11] = (uint8_t)((pay[82]));
        _b2129[12] = (uint8_t)((pay[83]));
        hex_of(_b2129, 13, _t3358); }
        strcpy(_t3359, _T10P155BM[off]);
        if (!((strcmp(_t3358, _t3359) == 0))) {
            return failf("T10P155B mtab");
        }
        for (long _i2130 = 0; _i2130 < _T10P155BC_N; _i2130++) {
            b = _T10P155BC[_i2130][0]; v = _T10P155BC[_i2130][1];
            if (((pay[b])) != (v)) {
                return failf("T10P155B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P155B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180932: T10P155Q: 4x16 84B-pay single-sig quad rows0==1, m-tab b44-46,76-79 + rb8 b32,33,37-42/tails b80-83 (raw lencode) */
    if ((70705) <= (n) && (n) <= (70768)) {
        off = (((n) - (70705)));
        if ((paylen) != (84)) {
            return failf("T10P155Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P155Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2131[7];
        _b2131[0] = (uint8_t)((pay[44]));
        _b2131[1] = (uint8_t)((pay[45]));
        _b2131[2] = (uint8_t)((pay[46]));
        _b2131[3] = (uint8_t)((pay[76]));
        _b2131[4] = (uint8_t)((pay[77]));
        _b2131[5] = (uint8_t)((pay[78]));
        _b2131[6] = (uint8_t)((pay[79]));
        hex_of(_b2131, 7, _t3360); }
        strcpy(_t3361, _T10P155M[m]);
        if (!((strcmp(_t3360, _t3361) == 0))) {
            return failf("T10P155Q mtab");
        }
        { uint8_t _b2132[8];
        _b2132[0] = (uint8_t)((pay[32]));
        _b2132[1] = (uint8_t)((pay[33]));
        _b2132[2] = (uint8_t)((pay[37]));
        _b2132[3] = (uint8_t)((pay[38]));
        _b2132[4] = (uint8_t)((pay[39]));
        _b2132[5] = (uint8_t)((pay[40]));
        _b2132[6] = (uint8_t)((pay[41]));
        _b2132[7] = (uint8_t)((pay[42]));
        hex_of(_b2132, 8, _t3362); }
        strcpy(_t3363, _T10P155QR[q]);
        if (!((strcmp(_t3362, _t3363) == 0))) {
            return failf("T10P155Q rtab");
        }
        { uint8_t _b2133[4];
        _b2133[0] = (uint8_t)((pay[80]));
        _b2133[1] = (uint8_t)((pay[81]));
        _b2133[2] = (uint8_t)((pay[82]));
        _b2133[3] = (uint8_t)((pay[83]));
        hex_of(_b2133, 4, _t3364); }
        strcpy(_t3365, _T10P155QT[q]);
        if (!((strcmp(_t3364, _t3365) == 0))) {
            return failf("T10P155Q ttab");
        }
        for (long _i2134 = 0; _i2134 < _T10P155QC_N; _i2134++) {
            b = _T10P155QC[_i2134][0]; v = _T10P155QC[_i2134][1];
            if (((pay[b])) != (v)) {
                return failf("T10P155Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P155Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180956: T10R153: 16x16 84B-pay, 8B m-tab b44,45,50,51,72-75 (swapped) + q=R153Q own-copy (P155M tails in place 95th) b34,42,43,76-79 */
    if ((n) <= (71024)) {
        off = (((n) - (70769)));
        if ((paylen) != (84)) {
            return failf("T10R153 paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((40) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10R153 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2135[8];
        _b2135[0] = (uint8_t)((pay[44]));
        _b2135[1] = (uint8_t)((pay[45]));
        _b2135[2] = (uint8_t)((pay[50]));
        _b2135[3] = (uint8_t)((pay[51]));
        _b2135[4] = (uint8_t)((pay[72]));
        _b2135[5] = (uint8_t)((pay[73]));
        _b2135[6] = (uint8_t)((pay[74]));
        _b2135[7] = (uint8_t)((pay[75]));
        hex_of(_b2135, 8, _t3366); }
        strcpy(_t3367, _T10R153M[m]);
        if (!((strcmp(_t3366, _t3367) == 0))) {
            return failf("T10R153 mtab");
        }
        { uint8_t _b2136[7];
        _b2136[0] = (uint8_t)((pay[34]));
        _b2136[1] = (uint8_t)((pay[42]));
        _b2136[2] = (uint8_t)((pay[43]));
        _b2136[3] = (uint8_t)((pay[76]));
        _b2136[4] = (uint8_t)((pay[77]));
        _b2136[5] = (uint8_t)((pay[78]));
        _b2136[6] = (uint8_t)((pay[79]));
        hex_of(_b2136, 7, _t3368); }
        strcpy(_t3369, _T10R153Q[q]);
        if (!((strcmp(_t3368, _t3369) == 0))) {
            return failf("T10R153 qtab");
        }
        for (long _i2137 = 0; _i2137 < _T10R153C_N; _i2137++) {
            b = _T10R153C[_i2137][0]; v = _T10R153C[_i2137][1];
            if (((pay[b])) != (v)) {
                return failf("T10R153 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R153 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T180976: T10P1560 singleton 84B (PB0-slot but 100B, sig 07000000 NEW) */
    if ((n) == (71025)) {
        hex_of(pay, paylen, _t3370);
        strcpy(_t3371, _T10P156S0);
        if ((paylen) != (84) || !((strcmp(_t3370, _t3371) == 0))) {
            return failf("T10P1560 const");
        }
        printf("CLOSED T10P1560 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T180981: T10P1561 singleton 84B (fat PB1, sig 360b0000) */
    if ((n) == (71026)) {
        hex_of(pay, paylen, _t3372);
        strcpy(_t3373, _T10P156S1);
        if ((paylen) != (84) || !((strcmp(_t3372, _t3373) == 0))) {
            return failf("T10P1561 const");
        }
        printf("CLOSED T10P1561 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T180986: T10P156A: 16x84B 100B-PBA, m-tab b6,7,9,76-79, b5 step @71040 (raw lencode) */
    if ((71027) <= (n) && (n) <= (71042)) {
        off = (((n) - (71027)));
        if ((paylen) != (84)) {
            return failf("T10P156A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P156A lencode");
        }
        { uint8_t _b2138[7];
        _b2138[0] = (uint8_t)((pay[6]));
        _b2138[1] = (uint8_t)((pay[7]));
        _b2138[2] = (uint8_t)((pay[9]));
        _b2138[3] = (uint8_t)((pay[76]));
        _b2138[4] = (uint8_t)((pay[77]));
        _b2138[5] = (uint8_t)((pay[78]));
        _b2138[6] = (uint8_t)((pay[79]));
        hex_of(_b2138, 7, _t3374); }
        strcpy(_t3375, _T10P156AM[off]);
        if (!((strcmp(_t3374, _t3375) == 0))) {
            return failf("T10P156A mtab");
        }
        for (long _i2139 = 0; _i2139 < _T10P156AC_N; _i2139++) {
            b = _T10P156AC[_i2139][0]; v = _T10P156AC[_i2139][1];
            if (((pay[b])) != (v)) {
                return failf("T10P156A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P156A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181001: T10P1562 singleton 84B (extra #1, sig b50f0000) */
    if ((n) == (71043)) {
        hex_of(pay, paylen, _t3376);
        strcpy(_t3377, _T10P156S2);
        if ((paylen) != (84) || !((strcmp(_t3376, _t3377) == 0))) {
            return failf("T10P1562 const");
        }
        printf("CLOSED T10P1562 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181006: T10P1563 singleton 84B (extra #2, sig db070000) */
    if ((n) == (71044)) {
        hex_of(pay, paylen, _t3378);
        strcpy(_t3379, _T10P156S3);
        if ((paylen) != (84) || !((strcmp(_t3378, _t3379) == 0))) {
            return failf("T10P1563 const");
        }
        printf("CLOSED T10P1563 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T181011: T10P156B: 8x84B 100B-PBB, 10B m-tab b6-11,80-83 (raw lencode) */
    if ((71045) <= (n) && (n) <= (71052)) {
        off = (((n) - (71045)));
        if ((paylen) != (84)) {
            return failf("T10P156B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P156B lencode");
        }
        { uint8_t _b2140[10];
        _b2140[0] = (uint8_t)((pay[6]));
        _b2140[1] = (uint8_t)((pay[7]));
        _b2140[2] = (uint8_t)((pay[8]));
        _b2140[3] = (uint8_t)((pay[9]));
        _b2140[4] = (uint8_t)((pay[10]));
        _b2140[5] = (uint8_t)((pay[11]));
        _b2140[6] = (uint8_t)((pay[80]));
        _b2140[7] = (uint8_t)((pay[81]));
        _b2140[8] = (uint8_t)((pay[82]));
        _b2140[9] = (uint8_t)((pay[83]));
        hex_of(_b2140, 10, _t3380); }
        strcpy(_t3381, _T10P156BM[off]);
        if (!((strcmp(_t3380, _t3381) == 0))) {
            return failf("T10P156B mtab");
        }
        for (long _i2141 = 0; _i2141 < _T10P156BC_N; _i2141++) {
            b = _T10P156BC[_i2141][0]; v = _T10P156BC[_i2141][1];
            if (((pay[b])) != (v)) {
                return failf("T10P156B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P156B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181026: T10P156Q: 4x16 84B-pay single-sig quad rows0==1==2, m-tab b13-15,76-79 + rb6 b6-11/tails b80-83 (raw lencode) */
    if ((71053) <= (n) && (n) <= (71116)) {
        off = (((n) - (71053)));
        if ((paylen) != (84)) {
            return failf("T10P156Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P156Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2142[7];
        _b2142[0] = (uint8_t)((pay[13]));
        _b2142[1] = (uint8_t)((pay[14]));
        _b2142[2] = (uint8_t)((pay[15]));
        _b2142[3] = (uint8_t)((pay[76]));
        _b2142[4] = (uint8_t)((pay[77]));
        _b2142[5] = (uint8_t)((pay[78]));
        _b2142[6] = (uint8_t)((pay[79]));
        hex_of(_b2142, 7, _t3382); }
        strcpy(_t3383, _T10P156M[m]);
        if (!((strcmp(_t3382, _t3383) == 0))) {
            return failf("T10P156Q mtab");
        }
        { uint8_t _b2143[6];
        _b2143[0] = (uint8_t)((pay[6]));
        _b2143[1] = (uint8_t)((pay[7]));
        _b2143[2] = (uint8_t)((pay[8]));
        _b2143[3] = (uint8_t)((pay[9]));
        _b2143[4] = (uint8_t)((pay[10]));
        _b2143[5] = (uint8_t)((pay[11]));
        hex_of(_b2143, 6, _t3384); }
        strcpy(_t3385, _T10P156QR[q]);
        if (!((strcmp(_t3384, _t3385) == 0))) {
            return failf("T10P156Q rtab");
        }
        { uint8_t _b2144[4];
        _b2144[0] = (uint8_t)((pay[80]));
        _b2144[1] = (uint8_t)((pay[81]));
        _b2144[2] = (uint8_t)((pay[82]));
        _b2144[3] = (uint8_t)((pay[83]));
        hex_of(_b2144, 4, _t3386); }
        strcpy(_t3387, _T10P156QT[q]);
        if (!((strcmp(_t3386, _t3387) == 0))) {
            return failf("T10P156Q ttab");
        }
        for (long _i2145 = 0; _i2145 < _T10P156QC_N; _i2145++) {
            b = _T10P156QC[_i2145][0]; v = _T10P156QC[_i2145][1];
            if (((pay[b])) != (v)) {
                return failf("T10P156Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P156Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181050: T10R154: 16x16 84B-pay, 8B m-tab b20,21,22,23,76-79 + q=R154Q own-copy (P156M heads in place 96th) b13,14,15,72-75 */
    if ((n) <= (71372)) {
        off = (((n) - (71117)));
        if ((paylen) != (84)) {
            return failf("T10R154 paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((43) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10R154 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2146[8];
        _b2146[0] = (uint8_t)((pay[20]));
        _b2146[1] = (uint8_t)((pay[21]));
        _b2146[2] = (uint8_t)((pay[22]));
        _b2146[3] = (uint8_t)((pay[23]));
        _b2146[4] = (uint8_t)((pay[76]));
        _b2146[5] = (uint8_t)((pay[77]));
        _b2146[6] = (uint8_t)((pay[78]));
        _b2146[7] = (uint8_t)((pay[79]));
        hex_of(_b2146, 8, _t3388); }
        strcpy(_t3389, _T10R154M[m]);
        if (!((strcmp(_t3388, _t3389) == 0))) {
            return failf("T10R154 mtab");
        }
        { uint8_t _b2147[7];
        _b2147[0] = (uint8_t)((pay[13]));
        _b2147[1] = (uint8_t)((pay[14]));
        _b2147[2] = (uint8_t)((pay[15]));
        _b2147[3] = (uint8_t)((pay[72]));
        _b2147[4] = (uint8_t)((pay[73]));
        _b2147[5] = (uint8_t)((pay[74]));
        _b2147[6] = (uint8_t)((pay[75]));
        hex_of(_b2147, 7, _t3390); }
        strcpy(_t3391, _T10R154Q[q]);
        if (!((strcmp(_t3390, _t3391) == 0))) {
            return failf("T10R154 qtab");
        }
        for (long _i2148 = 0; _i2148 < _T10R154C_N; _i2148++) {
            b = _T10R154C[_i2148][0]; v = _T10R154C[_i2148][1];
            if (((pay[b])) != (v)) {
                return failf("T10R154 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R154 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181070: T10P1570 singleton 84B (PB0-slot but 100B, sig 07000000 NEW) */
    if ((n) == (71373)) {
        hex_of(pay, paylen, _t3392);
        strcpy(_t3393, _T10P157S0);
        if ((paylen) != (84) || !((strcmp(_t3392, _t3393) == 0))) {
            return failf("T10P1570 const");
        }
        printf("CLOSED T10P1570 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181075: T10P1571 singleton 84B (fat PB1, sig b60f0000) */
    if ((n) == (71374)) {
        hex_of(pay, paylen, _t3394);
        strcpy(_t3395, _T10P157S1);
        if ((paylen) != (84) || !((strcmp(_t3394, _t3395) == 0))) {
            return failf("T10P1571 const");
        }
        printf("CLOSED T10P1571 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181080: T10P157A: 16x84B 100B-PBA, m-tab b11,19,26,27,76-79 (raw lencode) */
    if ((71375) <= (n) && (n) <= (71390)) {
        off = (((n) - (71375)));
        if ((paylen) != (84)) {
            return failf("T10P157A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P157A lencode");
        }
        { uint8_t _b2149[8];
        _b2149[0] = (uint8_t)((pay[11]));
        _b2149[1] = (uint8_t)((pay[19]));
        _b2149[2] = (uint8_t)((pay[26]));
        _b2149[3] = (uint8_t)((pay[27]));
        _b2149[4] = (uint8_t)((pay[76]));
        _b2149[5] = (uint8_t)((pay[77]));
        _b2149[6] = (uint8_t)((pay[78]));
        _b2149[7] = (uint8_t)((pay[79]));
        hex_of(_b2149, 8, _t3396); }
        strcpy(_t3397, _T10P157AM[off]);
        if (!((strcmp(_t3396, _t3397) == 0))) {
            return failf("T10P157A mtab");
        }
        for (long _i2150 = 0; _i2150 < _T10P157AC_N; _i2150++) {
            b = _T10P157AC[_i2150][0]; v = _T10P157AC[_i2150][1];
            if (((pay[b])) != (v)) {
                return failf("T10P157A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P157A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181095: T10P1572 singleton 84B (extra, sig ae0f0000 NEW) */
    if ((n) == (71391)) {
        hex_of(pay, paylen, _t3398);
        strcpy(_t3399, _T10P157S2);
        if ((paylen) != (84) || !((strcmp(_t3398, _t3399) == 0))) {
            return failf("T10P1572 const");
        }
        printf("CLOSED T10P1572 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181100: T10P157B: 9x84B 100B-PBB, 13B m-tab b11,18,19,25-30,80-83 (raw lencode) */
    if ((71392) <= (n) && (n) <= (71400)) {
        off = (((n) - (71392)));
        if ((paylen) != (84)) {
            return failf("T10P157B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P157B lencode");
        }
        { uint8_t _b2151[13];
        _b2151[0] = (uint8_t)((pay[11]));
        _b2151[1] = (uint8_t)((pay[18]));
        _b2151[2] = (uint8_t)((pay[19]));
        _b2151[3] = (uint8_t)((pay[25]));
        _b2151[4] = (uint8_t)((pay[26]));
        _b2151[5] = (uint8_t)((pay[27]));
        _b2151[6] = (uint8_t)((pay[28]));
        _b2151[7] = (uint8_t)((pay[29]));
        _b2151[8] = (uint8_t)((pay[30]));
        _b2151[9] = (uint8_t)((pay[80]));
        _b2151[10] = (uint8_t)((pay[81]));
        _b2151[11] = (uint8_t)((pay[82]));
        _b2151[12] = (uint8_t)((pay[83]));
        hex_of(_b2151, 13, _t3400); }
        strcpy(_t3401, _T10P157BM[off]);
        if (!((strcmp(_t3400, _t3401) == 0))) {
            return failf("T10P157B mtab");
        }
        for (long _i2152 = 0; _i2152 < _T10P157BC_N; _i2152++) {
            b = _T10P157BC[_i2152][0]; v = _T10P157BC[_i2152][1];
            if (((pay[b])) != (v)) {
                return failf("T10P157B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P157B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181116: T10P157Q: 4x16 84B-pay single-sig quad rows0==1, m-tab b32-34,76-79 + rb9 b11,18,19,25-30/tails b80-83 (raw lencode) */
    if ((71401) <= (n) && (n) <= (71464)) {
        off = (((n) - (71401)));
        if ((paylen) != (84)) {
            return failf("T10P157Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P157Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2153[7];
        _b2153[0] = (uint8_t)((pay[32]));
        _b2153[1] = (uint8_t)((pay[33]));
        _b2153[2] = (uint8_t)((pay[34]));
        _b2153[3] = (uint8_t)((pay[76]));
        _b2153[4] = (uint8_t)((pay[77]));
        _b2153[5] = (uint8_t)((pay[78]));
        _b2153[6] = (uint8_t)((pay[79]));
        hex_of(_b2153, 7, _t3402); }
        strcpy(_t3403, _T10P157M[m]);
        if (!((strcmp(_t3402, _t3403) == 0))) {
            return failf("T10P157Q mtab");
        }
        { uint8_t _b2154[9];
        _b2154[0] = (uint8_t)((pay[11]));
        _b2154[1] = (uint8_t)((pay[18]));
        _b2154[2] = (uint8_t)((pay[19]));
        _b2154[3] = (uint8_t)((pay[25]));
        _b2154[4] = (uint8_t)((pay[26]));
        _b2154[5] = (uint8_t)((pay[27]));
        _b2154[6] = (uint8_t)((pay[28]));
        _b2154[7] = (uint8_t)((pay[29]));
        _b2154[8] = (uint8_t)((pay[30]));
        hex_of(_b2154, 9, _t3404); }
        strcpy(_t3405, _T10P157QR[q]);
        if (!((strcmp(_t3404, _t3405) == 0))) {
            return failf("T10P157Q rtab");
        }
        { uint8_t _b2155[4];
        _b2155[0] = (uint8_t)((pay[80]));
        _b2155[1] = (uint8_t)((pay[81]));
        _b2155[2] = (uint8_t)((pay[82]));
        _b2155[3] = (uint8_t)((pay[83]));
        hex_of(_b2155, 4, _t3406); }
        strcpy(_t3407, _T10P157QT[q]);
        if (!((strcmp(_t3406, _t3407) == 0))) {
            return failf("T10P157Q ttab");
        }
        for (long _i2156 = 0; _i2156 < _T10P157QC_N; _i2156++) {
            b = _T10P157QC[_i2156][0]; v = _T10P157QC[_i2156][1];
            if (((pay[b])) != (v)) {
                return failf("T10P157Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P157Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181140: T10R155: 16x16 84B-pay, 6B m-tab b38,39,76-79 + q=R155Q own-copy (P157M heads in place 97th) b32,33,34,72-75 */
    if ((n) <= (71720)) {
        off = (((n) - (71465)));
        if ((paylen) != (84)) {
            return failf("T10R155 paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((46) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10R155 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2157[6];
        _b2157[0] = (uint8_t)((pay[38]));
        _b2157[1] = (uint8_t)((pay[39]));
        _b2157[2] = (uint8_t)((pay[76]));
        _b2157[3] = (uint8_t)((pay[77]));
        _b2157[4] = (uint8_t)((pay[78]));
        _b2157[5] = (uint8_t)((pay[79]));
        hex_of(_b2157, 6, _t3408); }
        strcpy(_t3409, _T10R155M[m]);
        if (!((strcmp(_t3408, _t3409) == 0))) {
            return failf("T10R155 mtab");
        }
        { uint8_t _b2158[7];
        _b2158[0] = (uint8_t)((pay[32]));
        _b2158[1] = (uint8_t)((pay[33]));
        _b2158[2] = (uint8_t)((pay[34]));
        _b2158[3] = (uint8_t)((pay[72]));
        _b2158[4] = (uint8_t)((pay[73]));
        _b2158[5] = (uint8_t)((pay[74]));
        _b2158[6] = (uint8_t)((pay[75]));
        hex_of(_b2158, 7, _t3410); }
        strcpy(_t3411, _T10R155Q[q]);
        if (!((strcmp(_t3410, _t3411) == 0))) {
            return failf("T10R155 qtab");
        }
        for (long _i2159 = 0; _i2159 < _T10R155C_N; _i2159++) {
            b = _T10R155C[_i2159][0]; v = _T10R155C[_i2159][1];
            if (((pay[b])) != (v)) {
                return failf("T10R155 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R155 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181160: T10P1580 singleton 84B (PB0-slot but 100B, sig 07000000 NEW) */
    if ((n) == (71721)) {
        hex_of(pay, paylen, _t3412);
        strcpy(_t3413, _T10P158S0);
        if ((paylen) != (84) || !((strcmp(_t3412, _t3413) == 0))) {
            return failf("T10P1580 const");
        }
        printf("CLOSED T10P1580 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181165: T10P1581 singleton 84B (fat PB1, sig d7070000) */
    if ((n) == (71722)) {
        hex_of(pay, paylen, _t3414);
        strcpy(_t3415, _T10P158S1);
        if ((paylen) != (84) || !((strcmp(_t3414, _t3415) == 0))) {
            return failf("T10P1581 const");
        }
        printf("CLOSED T10P1581 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181170: T10P158A: 16x84B 100B-PBA, m-tab b44,45,76-79 (raw lencode) */
    if ((71723) <= (n) && (n) <= (71738)) {
        off = (((n) - (71723)));
        if ((paylen) != (84)) {
            return failf("T10P158A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P158A lencode");
        }
        { uint8_t _b2160[6];
        _b2160[0] = (uint8_t)((pay[44]));
        _b2160[1] = (uint8_t)((pay[45]));
        _b2160[2] = (uint8_t)((pay[76]));
        _b2160[3] = (uint8_t)((pay[77]));
        _b2160[4] = (uint8_t)((pay[78]));
        _b2160[5] = (uint8_t)((pay[79]));
        hex_of(_b2160, 6, _t3416); }
        strcpy(_t3417, _T10P158AM[off]);
        if (!((strcmp(_t3416, _t3417) == 0))) {
            return failf("T10P158A mtab");
        }
        for (long _i2161 = 0; _i2161 < _T10P158AC_N; _i2161++) {
            b = _T10P158AC[_i2161][0]; v = _T10P158AC[_i2161][1];
            if (((pay[b])) != (v)) {
                return failf("T10P158A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P158A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181185: T10P1582 singleton 84B (extra, sig f70f0000 NEW) */
    if ((n) == (71739)) {
        hex_of(pay, paylen, _t3418);
        strcpy(_t3419, _T10P158S2);
        if ((paylen) != (84) || !((strcmp(_t3418, _t3419) == 0))) {
            return failf("T10P1582 const");
        }
        printf("CLOSED T10P1582 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181190: T10P158B: 9x84B mixed-sig PBB, 12B m-tab b0,11,31,41-43,48,49,80-83 (raw lencode) */
    if ((71740) <= (n) && (n) <= (71748)) {
        off = (((n) - (71740)));
        if ((paylen) != (84)) {
            return failf("T10P158B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P158B lencode");
        }
        { uint8_t _b2162[12];
        _b2162[0] = (uint8_t)((pay[0]));
        _b2162[1] = (uint8_t)((pay[11]));
        _b2162[2] = (uint8_t)((pay[31]));
        _b2162[3] = (uint8_t)((pay[41]));
        _b2162[4] = (uint8_t)((pay[42]));
        _b2162[5] = (uint8_t)((pay[43]));
        _b2162[6] = (uint8_t)((pay[48]));
        _b2162[7] = (uint8_t)((pay[49]));
        _b2162[8] = (uint8_t)((pay[80]));
        _b2162[9] = (uint8_t)((pay[81]));
        _b2162[10] = (uint8_t)((pay[82]));
        _b2162[11] = (uint8_t)((pay[83]));
        hex_of(_b2162, 12, _t3420); }
        strcpy(_t3421, _T10P158BM[off]);
        if (!((strcmp(_t3420, _t3421) == 0))) {
            return failf("T10P158B mtab");
        }
        for (long _i2163 = 0; _i2163 < _T10P158BC_N; _i2163++) {
            b = _T10P158BC[_i2163][0]; v = _T10P158BC[_i2163][1];
            if (((pay[b])) != (v)) {
                return failf("T10P158B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P158B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181206: T10P158Q: 4x16 84B-pay single-sig quad rows1==2==3, m-tab b48-51,76-79 + rb9 b33-35,41-46/tails b80-83 (raw lencode) */
    if ((71749) <= (n) && (n) <= (71812)) {
        off = (((n) - (71749)));
        if ((paylen) != (84)) {
            return failf("T10P158Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P158Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2164[8];
        _b2164[0] = (uint8_t)((pay[48]));
        _b2164[1] = (uint8_t)((pay[49]));
        _b2164[2] = (uint8_t)((pay[50]));
        _b2164[3] = (uint8_t)((pay[51]));
        _b2164[4] = (uint8_t)((pay[76]));
        _b2164[5] = (uint8_t)((pay[77]));
        _b2164[6] = (uint8_t)((pay[78]));
        _b2164[7] = (uint8_t)((pay[79]));
        hex_of(_b2164, 8, _t3422); }
        strcpy(_t3423, _T10P158M[m]);
        if (!((strcmp(_t3422, _t3423) == 0))) {
            return failf("T10P158Q mtab");
        }
        { uint8_t _b2165[9];
        _b2165[0] = (uint8_t)((pay[33]));
        _b2165[1] = (uint8_t)((pay[34]));
        _b2165[2] = (uint8_t)((pay[35]));
        _b2165[3] = (uint8_t)((pay[41]));
        _b2165[4] = (uint8_t)((pay[42]));
        _b2165[5] = (uint8_t)((pay[43]));
        _b2165[6] = (uint8_t)((pay[44]));
        _b2165[7] = (uint8_t)((pay[45]));
        _b2165[8] = (uint8_t)((pay[46]));
        hex_of(_b2165, 9, _t3424); }
        strcpy(_t3425, _T10P158QR[q]);
        if (!((strcmp(_t3424, _t3425) == 0))) {
            return failf("T10P158Q rtab");
        }
        { uint8_t _b2166[4];
        _b2166[0] = (uint8_t)((pay[80]));
        _b2166[1] = (uint8_t)((pay[81]));
        _b2166[2] = (uint8_t)((pay[82]));
        _b2166[3] = (uint8_t)((pay[83]));
        hex_of(_b2166, 4, _t3426); }
        strcpy(_t3427, _T10P158QT[q]);
        if (!((strcmp(_t3426, _t3427) == 0))) {
            return failf("T10P158Q ttab");
        }
        for (long _i2167 = 0; _i2167 < _T10P158QC_N; _i2167++) {
            b = _T10P158QC[_i2167][0]; v = _T10P158QC[_i2167][1];
            if (((pay[b])) != (v)) {
                return failf("T10P158Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P158Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181230: T10R156: 16x16 84B-pay, 8B m-tab b6,7,8,9,76-79 + q=R156Q own-copy (P158M heads in place 98th) b48,49,50,51,72-75 */
    if ((n) <= (72068)) {
        off = (((n) - (71813)));
        if ((paylen) != (84)) {
            return failf("T10R156 paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((49) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10R156 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2168[8];
        _b2168[0] = (uint8_t)((pay[6]));
        _b2168[1] = (uint8_t)((pay[7]));
        _b2168[2] = (uint8_t)((pay[8]));
        _b2168[3] = (uint8_t)((pay[9]));
        _b2168[4] = (uint8_t)((pay[76]));
        _b2168[5] = (uint8_t)((pay[77]));
        _b2168[6] = (uint8_t)((pay[78]));
        _b2168[7] = (uint8_t)((pay[79]));
        hex_of(_b2168, 8, _t3428); }
        strcpy(_t3429, _T10R156M[m]);
        if (!((strcmp(_t3428, _t3429) == 0))) {
            return failf("T10R156 mtab");
        }
        { uint8_t _b2169[8];
        _b2169[0] = (uint8_t)((pay[48]));
        _b2169[1] = (uint8_t)((pay[49]));
        _b2169[2] = (uint8_t)((pay[50]));
        _b2169[3] = (uint8_t)((pay[51]));
        _b2169[4] = (uint8_t)((pay[72]));
        _b2169[5] = (uint8_t)((pay[73]));
        _b2169[6] = (uint8_t)((pay[74]));
        _b2169[7] = (uint8_t)((pay[75]));
        hex_of(_b2169, 8, _t3430); }
        strcpy(_t3431, _T10R156Q[q]);
        if (!((strcmp(_t3430, _t3431) == 0))) {
            return failf("T10R156 qtab");
        }
        for (long _i2170 = 0; _i2170 < _T10R156C_N; _i2170++) {
            b = _T10R156C[_i2170][0]; v = _T10R156C[_i2170][1];
            if (((pay[b])) != (v)) {
                return failf("T10R156 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R156 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181250: T10P1590 singleton 84B (PB0-slot but 100B, sig 07000000 NEW) */
    if ((n) == (72069)) {
        hex_of(pay, paylen, _t3432);
        strcpy(_t3433, _T10P159S0);
        if ((paylen) != (84) || !((strcmp(_t3432, _t3433) == 0))) {
            return failf("T10P1590 const");
        }
        printf("CLOSED T10P1590 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181255: T10P1591 singleton 84B (fat PB1, sig 870f0000) */
    if ((n) == (72070)) {
        hex_of(pay, paylen, _t3434);
        strcpy(_t3435, _T10P159S1);
        if ((paylen) != (84) || !((strcmp(_t3434, _t3435) == 0))) {
            return failf("T10P1591 const");
        }
        printf("CLOSED T10P1591 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181260: T10P159A: 16x84B 100B-PBA, m-tab b13-15,76-79 (raw lencode) */
    if ((72071) <= (n) && (n) <= (72086)) {
        off = (((n) - (72071)));
        if ((paylen) != (84)) {
            return failf("T10P159A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P159A lencode");
        }
        { uint8_t _b2171[7];
        _b2171[0] = (uint8_t)((pay[13]));
        _b2171[1] = (uint8_t)((pay[14]));
        _b2171[2] = (uint8_t)((pay[15]));
        _b2171[3] = (uint8_t)((pay[76]));
        _b2171[4] = (uint8_t)((pay[77]));
        _b2171[5] = (uint8_t)((pay[78]));
        _b2171[6] = (uint8_t)((pay[79]));
        hex_of(_b2171, 7, _t3436); }
        strcpy(_t3437, _T10P159AM[off]);
        if (!((strcmp(_t3436, _t3437) == 0))) {
            return failf("T10P159A mtab");
        }
        for (long _i2172 = 0; _i2172 < _T10P159AC_N; _i2172++) {
            b = _T10P159AC[_i2172][0]; v = _T10P159AC[_i2172][1];
            if (((pay[b])) != (v)) {
                return failf("T10P159A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P159A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181275: T10P1592 singleton 84B (extra, sig 800f0000 NEW) */
    if ((n) == (72087)) {
        hex_of(pay, paylen, _t3438);
        strcpy(_t3439, _T10P159S2);
        if ((paylen) != (84) || !((strcmp(_t3438, _t3439) == 0))) {
            return failf("T10P1592 const");
        }
        printf("CLOSED T10P1592 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181280: T10P159B: 9x84B 100B-PBB, 11B m-tab b13-19,80-83 (raw lencode) */
    if ((72088) <= (n) && (n) <= (72096)) {
        off = (((n) - (72088)));
        if ((paylen) != (84)) {
            return failf("T10P159B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P159B lencode");
        }
        { uint8_t _b2173[11];
        _b2173[0] = (uint8_t)((pay[13]));
        _b2173[1] = (uint8_t)((pay[14]));
        _b2173[2] = (uint8_t)((pay[15]));
        _b2173[3] = (uint8_t)((pay[16]));
        _b2173[4] = (uint8_t)((pay[17]));
        _b2173[5] = (uint8_t)((pay[18]));
        _b2173[6] = (uint8_t)((pay[19]));
        _b2173[7] = (uint8_t)((pay[80]));
        _b2173[8] = (uint8_t)((pay[81]));
        _b2173[9] = (uint8_t)((pay[82]));
        _b2173[10] = (uint8_t)((pay[83]));
        hex_of(_b2173, 11, _t3440); }
        strcpy(_t3441, _T10P159BM[off]);
        if (!((strcmp(_t3440, _t3441) == 0))) {
            return failf("T10P159B mtab");
        }
        for (long _i2174 = 0; _i2174 < _T10P159BC_N; _i2174++) {
            b = _T10P159BC[_i2174][0]; v = _T10P159BC[_i2174][1];
            if (((pay[b])) != (v)) {
                return failf("T10P159B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P159B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181296: T10P159Q: 4x16 84B-pay single-sig quad rows1==3, m-tab b20-22,76-79 + rb7 b13-19/tails b80-83 (raw lencode) */
    if ((72097) <= (n) && (n) <= (72160)) {
        off = (((n) - (72097)));
        if ((paylen) != (84)) {
            return failf("T10P159Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P159Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2175[7];
        _b2175[0] = (uint8_t)((pay[20]));
        _b2175[1] = (uint8_t)((pay[21]));
        _b2175[2] = (uint8_t)((pay[22]));
        _b2175[3] = (uint8_t)((pay[76]));
        _b2175[4] = (uint8_t)((pay[77]));
        _b2175[5] = (uint8_t)((pay[78]));
        _b2175[6] = (uint8_t)((pay[79]));
        hex_of(_b2175, 7, _t3442); }
        strcpy(_t3443, _T10P159M[m]);
        if (!((strcmp(_t3442, _t3443) == 0))) {
            return failf("T10P159Q mtab");
        }
        { uint8_t _b2176[7];
        _b2176[0] = (uint8_t)((pay[13]));
        _b2176[1] = (uint8_t)((pay[14]));
        _b2176[2] = (uint8_t)((pay[15]));
        _b2176[3] = (uint8_t)((pay[16]));
        _b2176[4] = (uint8_t)((pay[17]));
        _b2176[5] = (uint8_t)((pay[18]));
        _b2176[6] = (uint8_t)((pay[19]));
        hex_of(_b2176, 7, _t3444); }
        strcpy(_t3445, _T10P159QR[q]);
        if (!((strcmp(_t3444, _t3445) == 0))) {
            return failf("T10P159Q rtab");
        }
        { uint8_t _b2177[4];
        _b2177[0] = (uint8_t)((pay[80]));
        _b2177[1] = (uint8_t)((pay[81]));
        _b2177[2] = (uint8_t)((pay[82]));
        _b2177[3] = (uint8_t)((pay[83]));
        hex_of(_b2177, 4, _t3446); }
        strcpy(_t3447, _T10P159QT[q]);
        if (!((strcmp(_t3446, _t3447) == 0))) {
            return failf("T10P159Q ttab");
        }
        for (long _i2178 = 0; _i2178 < _T10P159QC_N; _i2178++) {
            b = _T10P159QC[_i2178][0]; v = _T10P159QC[_i2178][1];
            if (((pay[b])) != (v)) {
                return failf("T10P159Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P159Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181320: T10R157: 16x16 84B-pay, 9B m-tab b0,11,19,26,27,76-79 + q=R157Q own-copy (P159M heads in place 99th) b20,21,22,72-75 */
    if ((n) <= (72416)) {
        off = (((n) - (72161)));
        if ((paylen) != (84)) {
            return failf("T10R157 paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((51) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10R157 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2179[9];
        _b2179[0] = (uint8_t)((pay[0]));
        _b2179[1] = (uint8_t)((pay[11]));
        _b2179[2] = (uint8_t)((pay[19]));
        _b2179[3] = (uint8_t)((pay[26]));
        _b2179[4] = (uint8_t)((pay[27]));
        _b2179[5] = (uint8_t)((pay[76]));
        _b2179[6] = (uint8_t)((pay[77]));
        _b2179[7] = (uint8_t)((pay[78]));
        _b2179[8] = (uint8_t)((pay[79]));
        hex_of(_b2179, 9, _t3448); }
        strcpy(_t3449, _T10R157M[m]);
        if (!((strcmp(_t3448, _t3449) == 0))) {
            return failf("T10R157 mtab");
        }
        { uint8_t _b2180[7];
        _b2180[0] = (uint8_t)((pay[20]));
        _b2180[1] = (uint8_t)((pay[21]));
        _b2180[2] = (uint8_t)((pay[22]));
        _b2180[3] = (uint8_t)((pay[72]));
        _b2180[4] = (uint8_t)((pay[73]));
        _b2180[5] = (uint8_t)((pay[74]));
        _b2180[6] = (uint8_t)((pay[75]));
        hex_of(_b2180, 7, _t3450); }
        strcpy(_t3451, _T10R157Q[q]);
        if (!((strcmp(_t3450, _t3451) == 0))) {
            return failf("T10R157 qtab");
        }
        for (long _i2181 = 0; _i2181 < _T10R157C_N; _i2181++) {
            b = _T10R157C[_i2181][0]; v = _T10R157C[_i2181][1];
            if (((pay[b])) != (v)) {
                return failf("T10R157 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R157 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181340: T10P1600 singleton 84B (PB0-slot but 100B, sig 07000000 NEW) */
    if ((n) == (72417)) {
        hex_of(pay, paylen, _t3452);
        strcpy(_t3453, _T10P160S0);
        if ((paylen) != (84) || !((strcmp(_t3452, _t3453) == 0))) {
            return failf("T10P1600 const");
        }
        printf("CLOSED T10P1600 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181345: T10P1601 singleton 84B (fat PB1, sig b30f0000) */
    if ((n) == (72418)) {
        hex_of(pay, paylen, _t3454);
        strcpy(_t3455, _T10P160S1);
        if ((paylen) != (84) || !((strcmp(_t3454, _t3455) == 0))) {
            return failf("T10P1601 const");
        }
        printf("CLOSED T10P1601 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181350: T10P160A: 16x84B 100B-PBA, m-tab b32-34,76-79 (raw lencode) */
    if ((72419) <= (n) && (n) <= (72434)) {
        off = (((n) - (72419)));
        if ((paylen) != (84)) {
            return failf("T10P160A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P160A lencode");
        }
        { uint8_t _b2182[7];
        _b2182[0] = (uint8_t)((pay[32]));
        _b2182[1] = (uint8_t)((pay[33]));
        _b2182[2] = (uint8_t)((pay[34]));
        _b2182[3] = (uint8_t)((pay[76]));
        _b2182[4] = (uint8_t)((pay[77]));
        _b2182[5] = (uint8_t)((pay[78]));
        _b2182[6] = (uint8_t)((pay[79]));
        hex_of(_b2182, 7, _t3456); }
        strcpy(_t3457, _T10P160AM[off]);
        if (!((strcmp(_t3456, _t3457) == 0))) {
            return failf("T10P160A mtab");
        }
        for (long _i2183 = 0; _i2183 < _T10P160AC_N; _i2183++) {
            b = _T10P160AC[_i2183][0]; v = _T10P160AC[_i2183][1];
            if (((pay[b])) != (v)) {
                return failf("T10P160A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P160A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181365: T10P1602 singleton 84B (PB1-echo, sig b30f0000 =PB1, pay differs @24B) */
    if ((n) == (72435)) {
        hex_of(pay, paylen, _t3458);
        strcpy(_t3459, _T10P160S2);
        if ((paylen) != (84) || !((strcmp(_t3458, _t3459) == 0))) {
            return failf("T10P1602 const");
        }
        printf("CLOSED T10P1602 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181370: T10P160B: 9x84B 100B-PBB, 11B m-tab b32-38,80-83 (raw lencode) */
    if ((72436) <= (n) && (n) <= (72444)) {
        off = (((n) - (72436)));
        if ((paylen) != (84)) {
            return failf("T10P160B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P160B lencode");
        }
        { uint8_t _b2184[11];
        _b2184[0] = (uint8_t)((pay[32]));
        _b2184[1] = (uint8_t)((pay[33]));
        _b2184[2] = (uint8_t)((pay[34]));
        _b2184[3] = (uint8_t)((pay[35]));
        _b2184[4] = (uint8_t)((pay[36]));
        _b2184[5] = (uint8_t)((pay[37]));
        _b2184[6] = (uint8_t)((pay[38]));
        _b2184[7] = (uint8_t)((pay[80]));
        _b2184[8] = (uint8_t)((pay[81]));
        _b2184[9] = (uint8_t)((pay[82]));
        _b2184[10] = (uint8_t)((pay[83]));
        hex_of(_b2184, 11, _t3460); }
        strcpy(_t3461, _T10P160BM[off]);
        if (!((strcmp(_t3460, _t3461) == 0))) {
            return failf("T10P160B mtab");
        }
        for (long _i2185 = 0; _i2185 < _T10P160BC_N; _i2185++) {
            b = _T10P160BC[_i2185][0]; v = _T10P160BC[_i2185][1];
            if (((pay[b])) != (v)) {
                return failf("T10P160B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P160B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181386: T10P160Q: 4x16 84B-pay multi-sig quad rows1==3 + M-pair split (MP @odd q), m-tab b33,38,39,76-79 + rb8 b0,1,11,29-31,36,37/tails b80-83 (raw lencode) */
    if ((72445) <= (n) && (n) <= (72508)) {
        off = (((n) - (72445)));
        if ((paylen) != (84)) {
            return failf("T10P160Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P160Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        if (((q) & (1))) {
        strcpy(_t3462, _T10P160MP[m]);
        } else {
        strcpy(_t3462, _T10P160M[m]);
        }
        strcpy(mt, _t3462);
        { uint8_t _b2186[7];
        _b2186[0] = (uint8_t)((pay[33]));
        _b2186[1] = (uint8_t)((pay[38]));
        _b2186[2] = (uint8_t)((pay[39]));
        _b2186[3] = (uint8_t)((pay[76]));
        _b2186[4] = (uint8_t)((pay[77]));
        _b2186[5] = (uint8_t)((pay[78]));
        _b2186[6] = (uint8_t)((pay[79]));
        hex_of(_b2186, 7, _t3463); }
        strcpy(_t3464, mt);
        if (!((strcmp(_t3463, _t3464) == 0))) {
            return failf("T10P160Q mtab");
        }
        { uint8_t _b2187[8];
        _b2187[0] = (uint8_t)((pay[0]));
        _b2187[1] = (uint8_t)((pay[1]));
        _b2187[2] = (uint8_t)((pay[11]));
        _b2187[3] = (uint8_t)((pay[29]));
        _b2187[4] = (uint8_t)((pay[30]));
        _b2187[5] = (uint8_t)((pay[31]));
        _b2187[6] = (uint8_t)((pay[36]));
        _b2187[7] = (uint8_t)((pay[37]));
        hex_of(_b2187, 8, _t3465); }
        strcpy(_t3466, _T10P160QR[q]);
        if (!((strcmp(_t3465, _t3466) == 0))) {
            return failf("T10P160Q rtab");
        }
        { uint8_t _b2188[4];
        _b2188[0] = (uint8_t)((pay[80]));
        _b2188[1] = (uint8_t)((pay[81]));
        _b2188[2] = (uint8_t)((pay[82]));
        _b2188[3] = (uint8_t)((pay[83]));
        hex_of(_b2188, 4, _t3467); }
        strcpy(_t3468, _T10P160QT[q]);
        if (!((strcmp(_t3467, _t3468) == 0))) {
            return failf("T10P160Q ttab");
        }
        for (long _i2189 = 0; _i2189 < _T10P160QC_N; _i2189++) {
            b = _T10P160QC[_i2189][0]; v = _T10P160QC[_i2189][1];
            if (((pay[b])) != (v)) {
                return failf("T10P160Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P160Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181411: T10R158: 16x16 84B-pay, 6B m-tab b44,45,76-79 + q=R158Q own-copy (P160M tails 100th) b36,37,38,72-75 */
    if ((n) <= (72764)) {
        off = (((n) - (72509)));
        if ((paylen) != (84)) {
            return failf("T10R158 paylen");
        }
        if (((pay[4])) != (((((123) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((54) + ((off) >= (67)))) + ((off) >= (195))))) {
            return failf("T10R158 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2190[6];
        _b2190[0] = (uint8_t)((pay[44]));
        _b2190[1] = (uint8_t)((pay[45]));
        _b2190[2] = (uint8_t)((pay[76]));
        _b2190[3] = (uint8_t)((pay[77]));
        _b2190[4] = (uint8_t)((pay[78]));
        _b2190[5] = (uint8_t)((pay[79]));
        hex_of(_b2190, 6, _t3469); }
        strcpy(_t3470, _T10R158M[m]);
        if (!((strcmp(_t3469, _t3470) == 0))) {
            return failf("T10R158 mtab");
        }
        { uint8_t _b2191[7];
        _b2191[0] = (uint8_t)((pay[36]));
        _b2191[1] = (uint8_t)((pay[37]));
        _b2191[2] = (uint8_t)((pay[38]));
        _b2191[3] = (uint8_t)((pay[72]));
        _b2191[4] = (uint8_t)((pay[73]));
        _b2191[5] = (uint8_t)((pay[74]));
        _b2191[6] = (uint8_t)((pay[75]));
        hex_of(_b2191, 7, _t3471); }
        strcpy(_t3472, _T10R158Q[q]);
        if (!((strcmp(_t3471, _t3472) == 0))) {
            return failf("T10R158 qtab");
        }
        for (long _i2192 = 0; _i2192 < _T10R158C_N; _i2192++) {
            b = _T10R158C[_i2192][0]; v = _T10R158C[_i2192][1];
            if (((pay[b])) != (v)) {
                return failf("T10R158 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R158 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181431: T10P1610 singleton 84B (PB0-slot but 100B, sig 07000000 NEW) */
    if ((n) == (72765)) {
        hex_of(pay, paylen, _t3473);
        strcpy(_t3474, _T10P161S0);
        if ((paylen) != (84) || !((strcmp(_t3473, _t3474) == 0))) {
            return failf("T10P1610 const");
        }
        printf("CLOSED T10P1610 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181436: T10P1611 singleton 84B (fat PB1, sig e30f0000) */
    if ((n) == (72766)) {
        hex_of(pay, paylen, _t3475);
        strcpy(_t3476, _T10P161S1);
        if ((paylen) != (84) || !((strcmp(_t3475, _t3476) == 0))) {
            return failf("T10P1611 const");
        }
        printf("CLOSED T10P1611 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181441: T10P161A: 16x84B 100B-PBA, m-tab b48-51,76-79 (raw lencode) */
    if ((72767) <= (n) && (n) <= (72782)) {
        off = (((n) - (72767)));
        if ((paylen) != (84)) {
            return failf("T10P161A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P161A lencode");
        }
        { uint8_t _b2193[8];
        _b2193[0] = (uint8_t)((pay[48]));
        _b2193[1] = (uint8_t)((pay[49]));
        _b2193[2] = (uint8_t)((pay[50]));
        _b2193[3] = (uint8_t)((pay[51]));
        _b2193[4] = (uint8_t)((pay[76]));
        _b2193[5] = (uint8_t)((pay[77]));
        _b2193[6] = (uint8_t)((pay[78]));
        _b2193[7] = (uint8_t)((pay[79]));
        hex_of(_b2193, 8, _t3477); }
        strcpy(_t3478, _T10P161AM[off]);
        if (!((strcmp(_t3477, _t3478) == 0))) {
            return failf("T10P161A mtab");
        }
        for (long _i2194 = 0; _i2194 < _T10P161AC_N; _i2194++) {
            b = _T10P161AC[_i2194][0]; v = _T10P161AC[_i2194][1];
            if (((pay[b])) != (v)) {
                return failf("T10P161A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P161A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181456: T10P1612 singleton 84B (extra, sig d00d0000 NEW) */
    if ((n) == (72783)) {
        hex_of(pay, paylen, _t3479);
        strcpy(_t3480, _T10P161S2);
        if ((paylen) != (84) || !((strcmp(_t3479, _t3480) == 0))) {
            return failf("T10P1612 const");
        }
        printf("CLOSED T10P1612 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181461: T10P161B: 9x84B mixed 2B-sig PBB, 13B m-tab b0,1,44-47,49-51,80-83 (raw lencode) */
    if ((72784) <= (n) && (n) <= (72792)) {
        off = (((n) - (72784)));
        if ((paylen) != (84)) {
            return failf("T10P161B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P161B lencode");
        }
        { uint8_t _b2195[13];
        _b2195[0] = (uint8_t)((pay[0]));
        _b2195[1] = (uint8_t)((pay[1]));
        _b2195[2] = (uint8_t)((pay[44]));
        _b2195[3] = (uint8_t)((pay[45]));
        _b2195[4] = (uint8_t)((pay[46]));
        _b2195[5] = (uint8_t)((pay[47]));
        _b2195[6] = (uint8_t)((pay[49]));
        _b2195[7] = (uint8_t)((pay[50]));
        _b2195[8] = (uint8_t)((pay[51]));
        _b2195[9] = (uint8_t)((pay[80]));
        _b2195[10] = (uint8_t)((pay[81]));
        _b2195[11] = (uint8_t)((pay[82]));
        _b2195[12] = (uint8_t)((pay[83]));
        hex_of(_b2195, 13, _t3481); }
        strcpy(_t3482, _T10P161BM[off]);
        if (!((strcmp(_t3481, _t3482) == 0))) {
            return failf("T10P161B mtab");
        }
        for (long _i2196 = 0; _i2196 < _T10P161BC_N; _i2196++) {
            b = _T10P161BC[_i2196][0]; v = _T10P161BC[_i2196][1];
            if (((pay[b])) != (v)) {
                return failf("T10P161B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P161B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181477: T10P161Q: 4x16 84B-pay single-sig quad rows0==2, m-tab b6-9,76-79 + rb7 b44-47,49-51/tails b80-83 (raw lencode) */
    if ((72793) <= (n) && (n) <= (72856)) {
        off = (((n) - (72793)));
        if ((paylen) != (84)) {
            return failf("T10P161Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P161Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2197[8];
        _b2197[0] = (uint8_t)((pay[6]));
        _b2197[1] = (uint8_t)((pay[7]));
        _b2197[2] = (uint8_t)((pay[8]));
        _b2197[3] = (uint8_t)((pay[9]));
        _b2197[4] = (uint8_t)((pay[76]));
        _b2197[5] = (uint8_t)((pay[77]));
        _b2197[6] = (uint8_t)((pay[78]));
        _b2197[7] = (uint8_t)((pay[79]));
        hex_of(_b2197, 8, _t3483); }
        strcpy(_t3484, _T10P161M[m]);
        if (!((strcmp(_t3483, _t3484) == 0))) {
            return failf("T10P161Q mtab");
        }
        { uint8_t _b2198[7];
        _b2198[0] = (uint8_t)((pay[44]));
        _b2198[1] = (uint8_t)((pay[45]));
        _b2198[2] = (uint8_t)((pay[46]));
        _b2198[3] = (uint8_t)((pay[47]));
        _b2198[4] = (uint8_t)((pay[49]));
        _b2198[5] = (uint8_t)((pay[50]));
        _b2198[6] = (uint8_t)((pay[51]));
        hex_of(_b2198, 7, _t3485); }
        strcpy(_t3486, _T10P161QR[q]);
        if (!((strcmp(_t3485, _t3486) == 0))) {
            return failf("T10P161Q rtab");
        }
        { uint8_t _b2199[4];
        _b2199[0] = (uint8_t)((pay[80]));
        _b2199[1] = (uint8_t)((pay[81]));
        _b2199[2] = (uint8_t)((pay[82]));
        _b2199[3] = (uint8_t)((pay[83]));
        hex_of(_b2199, 4, _t3487); }
        strcpy(_t3488, _T10P161QT[q]);
        if (!((strcmp(_t3487, _t3488) == 0))) {
            return failf("T10P161Q ttab");
        }
        for (long _i2200 = 0; _i2200 < _T10P161QC_N; _i2200++) {
            b = _T10P161QC[_i2200][0]; v = _T10P161QC[_i2200][1];
            if (((pay[b])) != (v)) {
                return failf("T10P161Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P161Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181501: T10R159: 16x16 84B-pay, 7B m-tab b13,14,15,76-79 + q=R159Q own-copy (P161M heads in place 101st) b6,7,8,9,72-75 */
    if ((n) <= (73112)) {
        off = (((n) - (72857)));
        if ((paylen) != (84)) {
            return failf("T10R159 paylen");
        }
        if (((pay[4])) != (((((51) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((57) + ((off) >= (103)))) + ((off) >= (231))))) {
            return failf("T10R159 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2201[7];
        _b2201[0] = (uint8_t)((pay[13]));
        _b2201[1] = (uint8_t)((pay[14]));
        _b2201[2] = (uint8_t)((pay[15]));
        _b2201[3] = (uint8_t)((pay[76]));
        _b2201[4] = (uint8_t)((pay[77]));
        _b2201[5] = (uint8_t)((pay[78]));
        _b2201[6] = (uint8_t)((pay[79]));
        hex_of(_b2201, 7, _t3489); }
        strcpy(_t3490, _T10R159M[m]);
        if (!((strcmp(_t3489, _t3490) == 0))) {
            return failf("T10R159 mtab");
        }
        { uint8_t _b2202[8];
        _b2202[0] = (uint8_t)((pay[6]));
        _b2202[1] = (uint8_t)((pay[7]));
        _b2202[2] = (uint8_t)((pay[8]));
        _b2202[3] = (uint8_t)((pay[9]));
        _b2202[4] = (uint8_t)((pay[72]));
        _b2202[5] = (uint8_t)((pay[73]));
        _b2202[6] = (uint8_t)((pay[74]));
        _b2202[7] = (uint8_t)((pay[75]));
        hex_of(_b2202, 8, _t3491); }
        strcpy(_t3492, _T10R159Q[q]);
        if (!((strcmp(_t3491, _t3492) == 0))) {
            return failf("T10R159 qtab");
        }
        for (long _i2203 = 0; _i2203 < _T10R159C_N; _i2203++) {
            b = _T10R159C[_i2203][0]; v = _T10R159C[_i2203][1];
            if (((pay[b])) != (v)) {
                return failf("T10R159 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R159 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181521: T10P1620 singleton 84B (PB0-slot but 100B, sig 08000000 NEW) */
    if ((n) == (73113)) {
        hex_of(pay, paylen, _t3493);
        strcpy(_t3494, _T10P162S0);
        if ((paylen) != (84) || !((strcmp(_t3493, _t3494) == 0))) {
            return failf("T10P1620 const");
        }
        printf("CLOSED T10P1620 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181526: T10P1621 singleton 84B (fat PB1, sig 81100000 NEW) */
    if ((n) == (73114)) {
        hex_of(pay, paylen, _t3495);
        strcpy(_t3496, _T10P162S1);
        if ((paylen) != (84) || !((strcmp(_t3495, _t3496) == 0))) {
            return failf("T10P1621 const");
        }
        printf("CLOSED T10P1621 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181531: T10P162A: 16x84B 100B-PBA, m-tab b20,21,76-79 (raw lencode) */
    if ((73115) <= (n) && (n) <= (73130)) {
        off = (((n) - (73115)));
        if ((paylen) != (84)) {
            return failf("T10P162A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P162A lencode");
        }
        { uint8_t _b2204[6];
        _b2204[0] = (uint8_t)((pay[20]));
        _b2204[1] = (uint8_t)((pay[21]));
        _b2204[2] = (uint8_t)((pay[76]));
        _b2204[3] = (uint8_t)((pay[77]));
        _b2204[4] = (uint8_t)((pay[78]));
        _b2204[5] = (uint8_t)((pay[79]));
        hex_of(_b2204, 6, _t3497); }
        strcpy(_t3498, _T10P162AM[off]);
        if (!((strcmp(_t3497, _t3498) == 0))) {
            return failf("T10P162A mtab");
        }
        for (long _i2205 = 0; _i2205 < _T10P162AC_N; _i2205++) {
            b = _T10P162AC[_i2205][0]; v = _T10P162AC[_i2205][1];
            if (((pay[b])) != (v)) {
                return failf("T10P162A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P162A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181546: T10P1622 singleton 84B (PB1-echo, sig 81100000 == PB1, pay differs 32B) */
    if ((n) == (73131)) {
        hex_of(pay, paylen, _t3499);
        strcpy(_t3500, _T10P162S2);
        if ((paylen) != (84) || !((strcmp(_t3499, _t3500) == 0))) {
            return failf("T10P1622 const");
        }
        printf("CLOSED T10P1622 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181551: T10P162B: 9x84B PBB, 11B m-tab b20-26,80-83 (raw lencode) */
    if ((73132) <= (n) && (n) <= (73140)) {
        off = (((n) - (73132)));
        if ((paylen) != (84)) {
            return failf("T10P162B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P162B lencode");
        }
        { uint8_t _b2206[11];
        _b2206[0] = (uint8_t)((pay[20]));
        _b2206[1] = (uint8_t)((pay[21]));
        _b2206[2] = (uint8_t)((pay[22]));
        _b2206[3] = (uint8_t)((pay[23]));
        _b2206[4] = (uint8_t)((pay[24]));
        _b2206[5] = (uint8_t)((pay[25]));
        _b2206[6] = (uint8_t)((pay[26]));
        _b2206[7] = (uint8_t)((pay[80]));
        _b2206[8] = (uint8_t)((pay[81]));
        _b2206[9] = (uint8_t)((pay[82]));
        _b2206[10] = (uint8_t)((pay[83]));
        hex_of(_b2206, 11, _t3501); }
        strcpy(_t3502, _T10P162BM[off]);
        if (!((strcmp(_t3501, _t3502) == 0))) {
            return failf("T10P162B mtab");
        }
        for (long _i2207 = 0; _i2207 < _T10P162BC_N; _i2207++) {
            b = _T10P162BC[_i2207][0]; v = _T10P162BC[_i2207][1];
            if (((pay[b])) != (v)) {
                return failf("T10P162B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P162B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181567: T10P162Q: 4x16 84B-pay single-sig quad all-4-distinct + XOR-split b26 (A[m]^B[q]), m-tab b19,27,76-79 + rb6 b20-25/tails b80-83 (raw lencode) */
    if ((73141) <= (n) && (n) <= (73204)) {
        off = (((n) - (73141)));
        if ((paylen) != (84)) {
            return failf("T10P162Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P162Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        strcpy(_t3503, _T10P162M[m]);
        strcpy(mt6, _t3503);
        { uint8_t _b2208[6];
        _b2208[0] = (uint8_t)((pay[19]));
        _b2208[1] = (uint8_t)((pay[27]));
        _b2208[2] = (uint8_t)((pay[76]));
        _b2208[3] = (uint8_t)((pay[77]));
        _b2208[4] = (uint8_t)((pay[78]));
        _b2208[5] = (uint8_t)((pay[79]));
        hex_of(_b2208, 6, _t3504); }
        strcpy(_t3505, mt6);
        if (!((strcmp(_t3504, _t3505) == 0))) {
            return failf("T10P162Q mtab");
        }
        if (((pay[26])) != (((hexval(_T10P162MA[m], (long)strlen(_T10P162MA[m]))) ^ ((_T10P162BX[q]))))) {
            return failf("T10P162Q xorsplit");
        }
        { uint8_t _b2209[6];
        _b2209[0] = (uint8_t)((pay[20]));
        _b2209[1] = (uint8_t)((pay[21]));
        _b2209[2] = (uint8_t)((pay[22]));
        _b2209[3] = (uint8_t)((pay[23]));
        _b2209[4] = (uint8_t)((pay[24]));
        _b2209[5] = (uint8_t)((pay[25]));
        hex_of(_b2209, 6, _t3506); }
        strcpy(_t3507, _T10P162QR[q]);
        if (!((strcmp(_t3506, _t3507) == 0))) {
            return failf("T10P162Q rtab");
        }
        { uint8_t _b2210[4];
        _b2210[0] = (uint8_t)((pay[80]));
        _b2210[1] = (uint8_t)((pay[81]));
        _b2210[2] = (uint8_t)((pay[82]));
        _b2210[3] = (uint8_t)((pay[83]));
        hex_of(_b2210, 4, _t3508); }
        strcpy(_t3509, _T10P162QT[q]);
        if (!((strcmp(_t3508, _t3509) == 0))) {
            return failf("T10P162Q ttab");
        }
        for (long _i2211 = 0; _i2211 < _T10P162QC_N; _i2211++) {
            b = _T10P162QC[_i2211][0]; v = _T10P162QC[_i2211][1];
            if (((pay[b])) != (v)) {
                return failf("T10P162Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P162Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181593: T10P1630 singleton 84B (PB0-slot but 100B, sig 08000000) */
    if ((n) == (73461)) {
        hex_of(pay, paylen, _t3510);
        strcpy(_t3511, _T10P163S0);
        if ((paylen) != (84) || !((strcmp(_t3510, _t3511) == 0))) {
            return failf("T10P1630 const");
        }
        printf("CLOSED T10P1630 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181598: T10P1631 singleton 84B (fat PB1, sig 56100000 NEW) */
    if ((n) == (73462)) {
        hex_of(pay, paylen, _t3512);
        strcpy(_t3513, _T10P163S1);
        if ((paylen) != (84) || !((strcmp(_t3512, _t3513) == 0))) {
            return failf("T10P1631 const");
        }
        printf("CLOSED T10P1631 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181603: T10P163A: 16x84B 100B-PBA, m-tab b38,39,76-79, b5 step @73472 (raw lencode) */
    if ((73463) <= (n) && (n) <= (73478)) {
        off = (((n) - (73463)));
        if ((paylen) != (84)) {
            return failf("T10P163A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P163A lencode");
        }
        { uint8_t _b2212[6];
        _b2212[0] = (uint8_t)((pay[38]));
        _b2212[1] = (uint8_t)((pay[39]));
        _b2212[2] = (uint8_t)((pay[76]));
        _b2212[3] = (uint8_t)((pay[77]));
        _b2212[4] = (uint8_t)((pay[78]));
        _b2212[5] = (uint8_t)((pay[79]));
        hex_of(_b2212, 6, _t3514); }
        strcpy(_t3515, _T10P163AM[off]);
        if (!((strcmp(_t3514, _t3515) == 0))) {
            return failf("T10P163A mtab");
        }
        for (long _i2213 = 0; _i2213 < _T10P163AC_N; _i2213++) {
            b = _T10P163AC[_i2213][0]; v = _T10P163AC[_i2213][1];
            if (((pay[b])) != (v)) {
                return failf("T10P163A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P163A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181618: T10P1632 singleton 84B (extra #1, sig 33160000 NEW) */
    if ((n) == (73479)) {
        hex_of(pay, paylen, _t3516);
        strcpy(_t3517, _T10P163S2);
        if ((paylen) != (84) || !((strcmp(_t3516, _t3517) == 0))) {
            return failf("T10P1632 const");
        }
        printf("CLOSED T10P1632 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181623: T10P1633 singleton 84B (extra #2, sig 2f040000 NEW) */
    if ((n) == (73480)) {
        hex_of(pay, paylen, _t3518);
        strcpy(_t3519, _T10P163S3);
        if ((paylen) != (84) || !((strcmp(_t3518, _t3519) == 0))) {
            return failf("T10P1633 const");
        }
        printf("CLOSED T10P1633 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T181628: T10P163B: 8x84B PBB, 13B m-tab b29-31,37-42,80-83 (raw lencode) */
    if ((73481) <= (n) && (n) <= (73488)) {
        off = (((n) - (73481)));
        if ((paylen) != (84)) {
            return failf("T10P163B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P163B lencode");
        }
        { uint8_t _b2214[13];
        _b2214[0] = (uint8_t)((pay[29]));
        _b2214[1] = (uint8_t)((pay[30]));
        _b2214[2] = (uint8_t)((pay[31]));
        _b2214[3] = (uint8_t)((pay[37]));
        _b2214[4] = (uint8_t)((pay[38]));
        _b2214[5] = (uint8_t)((pay[39]));
        _b2214[6] = (uint8_t)((pay[40]));
        _b2214[7] = (uint8_t)((pay[41]));
        _b2214[8] = (uint8_t)((pay[42]));
        _b2214[9] = (uint8_t)((pay[80]));
        _b2214[10] = (uint8_t)((pay[81]));
        _b2214[11] = (uint8_t)((pay[82]));
        _b2214[12] = (uint8_t)((pay[83]));
        hex_of(_b2214, 13, _t3520); }
        strcpy(_t3521, _T10P163BM[off]);
        if (!((strcmp(_t3520, _t3521) == 0))) {
            return failf("T10P163B mtab");
        }
        for (long _i2215 = 0; _i2215 < _T10P163BC_N; _i2215++) {
            b = _T10P163BC[_i2215][0]; v = _T10P163BC[_i2215][1];
            if (((pay[b])) != (v)) {
                return failf("T10P163B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P163B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181644: T10P163Q: 4x16 84B-pay single-sig quad rows0==1 + XOR-split b42 (A[m]^B[q] row3-only), m-tab b34,43,76-79 + rb7 b32,33,37-41/tails b80-83 (raw lencode) */
    if ((73489) <= (n) && (n) <= (73552)) {
        off = (((n) - (73489)));
        if ((paylen) != (84)) {
            return failf("T10P163Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P163Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        strcpy(_t3522, _T10P163M[m]);
        strcpy(mt6, _t3522);
        { uint8_t _b2216[6];
        _b2216[0] = (uint8_t)((pay[34]));
        _b2216[1] = (uint8_t)((pay[43]));
        _b2216[2] = (uint8_t)((pay[76]));
        _b2216[3] = (uint8_t)((pay[77]));
        _b2216[4] = (uint8_t)((pay[78]));
        _b2216[5] = (uint8_t)((pay[79]));
        hex_of(_b2216, 6, _t3523); }
        strcpy(_t3524, mt6);
        if (!((strcmp(_t3523, _t3524) == 0))) {
            return failf("T10P163Q mtab");
        }
        if (((pay[42])) != (((hexval(_T10P163MA[m], (long)strlen(_T10P163MA[m]))) ^ ((_T10P163BX[q]))))) {
            return failf("T10P163Q xorsplit");
        }
        { uint8_t _b2217[7];
        _b2217[0] = (uint8_t)((pay[32]));
        _b2217[1] = (uint8_t)((pay[33]));
        _b2217[2] = (uint8_t)((pay[37]));
        _b2217[3] = (uint8_t)((pay[38]));
        _b2217[4] = (uint8_t)((pay[39]));
        _b2217[5] = (uint8_t)((pay[40]));
        _b2217[6] = (uint8_t)((pay[41]));
        hex_of(_b2217, 7, _t3525); }
        strcpy(_t3526, _T10P163QR[q]);
        if (!((strcmp(_t3525, _t3526) == 0))) {
            return failf("T10P163Q rtab");
        }
        { uint8_t _b2218[4];
        _b2218[0] = (uint8_t)((pay[80]));
        _b2218[1] = (uint8_t)((pay[81]));
        _b2218[2] = (uint8_t)((pay[82]));
        _b2218[3] = (uint8_t)((pay[83]));
        hex_of(_b2218, 4, _t3527); }
        strcpy(_t3528, _T10P163QT[q]);
        if (!((strcmp(_t3527, _t3528) == 0))) {
            return failf("T10P163Q ttab");
        }
        for (long _i2219 = 0; _i2219 < _T10P163QC_N; _i2219++) {
            b = _T10P163QC[_i2219][0]; v = _T10P163QC[_i2219][1];
            if (((pay[b])) != (v)) {
                return failf("T10P163Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P163Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181670: T10P1640 singleton 84B (PB0-slot but 100B, sig 08000000) */
    if ((n) == (73809)) {
        hex_of(pay, paylen, _t3529);
        strcpy(_t3530, _T10P164S0);
        if ((paylen) != (84) || !((strcmp(_t3529, _t3530) == 0))) {
            return failf("T10P1640 const");
        }
        printf("CLOSED T10P1640 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181675: T10P1641 singleton 84B (fat PB1, sig 290d0000 NEW) */
    if ((n) == (73810)) {
        hex_of(pay, paylen, _t3531);
        strcpy(_t3532, _T10P164S1);
        if ((paylen) != (84) || !((strcmp(_t3531, _t3532) == 0))) {
            return failf("T10P1641 const");
        }
        printf("CLOSED T10P1641 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181680: T10P164A: 16x84B 100B-PBA, m-tab b6,7,9,76-79 (raw lencode) */
    if ((73811) <= (n) && (n) <= (73826)) {
        off = (((n) - (73811)));
        if ((paylen) != (84)) {
            return failf("T10P164A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P164A lencode");
        }
        { uint8_t _b2220[7];
        _b2220[0] = (uint8_t)((pay[6]));
        _b2220[1] = (uint8_t)((pay[7]));
        _b2220[2] = (uint8_t)((pay[9]));
        _b2220[3] = (uint8_t)((pay[76]));
        _b2220[4] = (uint8_t)((pay[77]));
        _b2220[5] = (uint8_t)((pay[78]));
        _b2220[6] = (uint8_t)((pay[79]));
        hex_of(_b2220, 7, _t3533); }
        strcpy(_t3534, _T10P164AM[off]);
        if (!((strcmp(_t3533, _t3534) == 0))) {
            return failf("T10P164A mtab");
        }
        for (long _i2221 = 0; _i2221 < _T10P164AC_N; _i2221++) {
            b = _T10P164AC[_i2221][0]; v = _T10P164AC[_i2221][1];
            if (((pay[b])) != (v)) {
                return failf("T10P164A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P164A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181695: T10P1642 singleton 84B (extra, sig ee110000 NEW) */
    if ((n) == (73827)) {
        hex_of(pay, paylen, _t3535);
        strcpy(_t3536, _T10P164S2);
        if ((paylen) != (84) || !((strcmp(_t3535, _t3536) == 0))) {
            return failf("T10P1642 const");
        }
        printf("CLOSED T10P1642 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181700: T10P164B: 9x84B mixed-sig PBB, 11B m-tab b0,6-11,80-83 (raw lencode) */
    if ((73828) <= (n) && (n) <= (73836)) {
        off = (((n) - (73828)));
        if ((paylen) != (84)) {
            return failf("T10P164B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P164B lencode");
        }
        { uint8_t _b2222[11];
        _b2222[0] = (uint8_t)((pay[0]));
        _b2222[1] = (uint8_t)((pay[6]));
        _b2222[2] = (uint8_t)((pay[7]));
        _b2222[3] = (uint8_t)((pay[8]));
        _b2222[4] = (uint8_t)((pay[9]));
        _b2222[5] = (uint8_t)((pay[10]));
        _b2222[6] = (uint8_t)((pay[11]));
        _b2222[7] = (uint8_t)((pay[80]));
        _b2222[8] = (uint8_t)((pay[81]));
        _b2222[9] = (uint8_t)((pay[82]));
        _b2222[10] = (uint8_t)((pay[83]));
        hex_of(_b2222, 11, _t3537); }
        strcpy(_t3538, _T10P164BM[off]);
        if (!((strcmp(_t3537, _t3538) == 0))) {
            return failf("T10P164B mtab");
        }
        for (long _i2223 = 0; _i2223 < _T10P164BC_N; _i2223++) {
            b = _T10P164BC[_i2223][0]; v = _T10P164BC[_i2223][1];
            if (((pay[b])) != (v)) {
                return failf("T10P164B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P164B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181716: T10P164Q: 4x16 84B-pay multi-sig quad rows1==2 row3-odd, m-tab b13-17,76-79 + rb7 b0,6-11/tails b80-83, b5 step @73856 (raw lencode) */
    if ((73837) <= (n) && (n) <= (73900)) {
        off = (((n) - (73837)));
        if ((paylen) != (84)) {
            return failf("T10P164Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P164Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2224[9];
        _b2224[0] = (uint8_t)((pay[13]));
        _b2224[1] = (uint8_t)((pay[14]));
        _b2224[2] = (uint8_t)((pay[15]));
        _b2224[3] = (uint8_t)((pay[16]));
        _b2224[4] = (uint8_t)((pay[17]));
        _b2224[5] = (uint8_t)((pay[76]));
        _b2224[6] = (uint8_t)((pay[77]));
        _b2224[7] = (uint8_t)((pay[78]));
        _b2224[8] = (uint8_t)((pay[79]));
        hex_of(_b2224, 9, _t3539); }
        strcpy(_t3540, _T10P164M[m]);
        if (!((strcmp(_t3539, _t3540) == 0))) {
            return failf("T10P164Q mtab");
        }
        { uint8_t _b2225[7];
        _b2225[0] = (uint8_t)((pay[0]));
        _b2225[1] = (uint8_t)((pay[6]));
        _b2225[2] = (uint8_t)((pay[7]));
        _b2225[3] = (uint8_t)((pay[8]));
        _b2225[4] = (uint8_t)((pay[9]));
        _b2225[5] = (uint8_t)((pay[10]));
        _b2225[6] = (uint8_t)((pay[11]));
        hex_of(_b2225, 7, _t3541); }
        strcpy(_t3542, _T10P164QR[q]);
        if (!((strcmp(_t3541, _t3542) == 0))) {
            return failf("T10P164Q rtab");
        }
        { uint8_t _b2226[4];
        _b2226[0] = (uint8_t)((pay[80]));
        _b2226[1] = (uint8_t)((pay[81]));
        _b2226[2] = (uint8_t)((pay[82]));
        _b2226[3] = (uint8_t)((pay[83]));
        hex_of(_b2226, 4, _t3543); }
        strcpy(_t3544, _T10P164QT[q]);
        if (!((strcmp(_t3543, _t3544) == 0))) {
            return failf("T10P164Q ttab");
        }
        for (long _i2227 = 0; _i2227 < _T10P164QC_N; _i2227++) {
            b = _T10P164QC[_i2227][0]; v = _T10P164QC[_i2227][1];
            if (((pay[b])) != (v)) {
                return failf("T10P164Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P164Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181739: T10P1650 singleton 84B (PB0-slot but 100B, sig 11000000 NEW) */
    if ((n) == (74157)) {
        hex_of(pay, paylen, _t3545);
        strcpy(_t3546, _T10P165S0);
        if ((paylen) != (84) || !((strcmp(_t3545, _t3546) == 0))) {
            return failf("T10P1650 const");
        }
        printf("CLOSED T10P1650 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181744: T10P1651 singleton 84B (fat PB1, sig c3230000 NEW) */
    if ((n) == (74158)) {
        hex_of(pay, paylen, _t3547);
        strcpy(_t3548, _T10P165S1);
        if ((paylen) != (84) || !((strcmp(_t3547, _t3548) == 0))) {
            return failf("T10P1651 const");
        }
        printf("CLOSED T10P1651 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181749: T10P165A: 16x84B 100B-PBA, m-tab b20,21,26,27,76-79 (raw lencode) */
    if ((74159) <= (n) && (n) <= (74174)) {
        off = (((n) - (74159)));
        if ((paylen) != (84)) {
            return failf("T10P165A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P165A lencode");
        }
        { uint8_t _b2228[8];
        _b2228[0] = (uint8_t)((pay[20]));
        _b2228[1] = (uint8_t)((pay[21]));
        _b2228[2] = (uint8_t)((pay[26]));
        _b2228[3] = (uint8_t)((pay[27]));
        _b2228[4] = (uint8_t)((pay[76]));
        _b2228[5] = (uint8_t)((pay[77]));
        _b2228[6] = (uint8_t)((pay[78]));
        _b2228[7] = (uint8_t)((pay[79]));
        hex_of(_b2228, 8, _t3549); }
        strcpy(_t3550, _T10P165AM[off]);
        if (!((strcmp(_t3549, _t3550) == 0))) {
            return failf("T10P165A mtab");
        }
        for (long _i2229 = 0; _i2229 < _T10P165AC_N; _i2229++) {
            b = _T10P165AC[_i2229][0]; v = _T10P165AC[_i2229][1];
            if (((pay[b])) != (v)) {
                return failf("T10P165A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P165A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181764: T10P1652 singleton 84B (extra, sig b9230000 NEW) */
    if ((n) == (74175)) {
        hex_of(pay, paylen, _t3551);
        strcpy(_t3552, _T10P165S2);
        if ((paylen) != (84) || !((strcmp(_t3551, _t3552) == 0))) {
            return failf("T10P1652 const");
        }
        printf("CLOSED T10P1652 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181769: T10P165B: 9x84B PBB, 13B m-tab b11,18,19,25-30,80-83 (raw lencode) */
    if ((74176) <= (n) && (n) <= (74184)) {
        off = (((n) - (74176)));
        if ((paylen) != (84)) {
            return failf("T10P165B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P165B lencode");
        }
        { uint8_t _b2230[13];
        _b2230[0] = (uint8_t)((pay[11]));
        _b2230[1] = (uint8_t)((pay[18]));
        _b2230[2] = (uint8_t)((pay[19]));
        _b2230[3] = (uint8_t)((pay[25]));
        _b2230[4] = (uint8_t)((pay[26]));
        _b2230[5] = (uint8_t)((pay[27]));
        _b2230[6] = (uint8_t)((pay[28]));
        _b2230[7] = (uint8_t)((pay[29]));
        _b2230[8] = (uint8_t)((pay[30]));
        _b2230[9] = (uint8_t)((pay[80]));
        _b2230[10] = (uint8_t)((pay[81]));
        _b2230[11] = (uint8_t)((pay[82]));
        _b2230[12] = (uint8_t)((pay[83]));
        hex_of(_b2230, 13, _t3553); }
        strcpy(_t3554, _T10P165BM[off]);
        if (!((strcmp(_t3553, _t3554) == 0))) {
            return failf("T10P165B mtab");
        }
        for (long _i2231 = 0; _i2231 < _T10P165BC_N; _i2231++) {
            b = _T10P165BC[_i2231][0]; v = _T10P165BC[_i2231][1];
            if (((pay[b])) != (v)) {
                return failf("T10P165B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P165B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181785: T10P165Q: 4x16 84B-pay single-sig quad rows0==3, m-tab b32-34,76-79 + rb9 b11,18,19,25-30/tails b80-83, b5 step @74240 (raw lencode) */
    if ((74185) <= (n) && (n) <= (74248)) {
        off = (((n) - (74185)));
        if ((paylen) != (84)) {
            return failf("T10P165Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P165Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2232[7];
        _b2232[0] = (uint8_t)((pay[32]));
        _b2232[1] = (uint8_t)((pay[33]));
        _b2232[2] = (uint8_t)((pay[34]));
        _b2232[3] = (uint8_t)((pay[76]));
        _b2232[4] = (uint8_t)((pay[77]));
        _b2232[5] = (uint8_t)((pay[78]));
        _b2232[6] = (uint8_t)((pay[79]));
        hex_of(_b2232, 7, _t3555); }
        strcpy(_t3556, _T10P165M[m]);
        if (!((strcmp(_t3555, _t3556) == 0))) {
            return failf("T10P165Q mtab");
        }
        { uint8_t _b2233[9];
        _b2233[0] = (uint8_t)((pay[11]));
        _b2233[1] = (uint8_t)((pay[18]));
        _b2233[2] = (uint8_t)((pay[19]));
        _b2233[3] = (uint8_t)((pay[25]));
        _b2233[4] = (uint8_t)((pay[26]));
        _b2233[5] = (uint8_t)((pay[27]));
        _b2233[6] = (uint8_t)((pay[28]));
        _b2233[7] = (uint8_t)((pay[29]));
        _b2233[8] = (uint8_t)((pay[30]));
        hex_of(_b2233, 9, _t3557); }
        strcpy(_t3558, _T10P165QR[q]);
        if (!((strcmp(_t3557, _t3558) == 0))) {
            return failf("T10P165Q rtab");
        }
        { uint8_t _b2234[4];
        _b2234[0] = (uint8_t)((pay[80]));
        _b2234[1] = (uint8_t)((pay[81]));
        _b2234[2] = (uint8_t)((pay[82]));
        _b2234[3] = (uint8_t)((pay[83]));
        hex_of(_b2234, 4, _t3559); }
        strcpy(_t3560, _T10P165QT[q]);
        if (!((strcmp(_t3559, _t3560) == 0))) {
            return failf("T10P165Q ttab");
        }
        for (long _i2235 = 0; _i2235 < _T10P165QC_N; _i2235++) {
            b = _T10P165QC[_i2235][0]; v = _T10P165QC[_i2235][1];
            if (((pay[b])) != (v)) {
                return failf("T10P165Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P165Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181808: T10P1660 singleton 84B (PB0-slot but 100B, sig 11000000) */
    if ((n) == (74505)) {
        hex_of(pay, paylen, _t3561);
        strcpy(_t3562, _T10P166S0);
        if ((paylen) != (84) || !((strcmp(_t3561, _t3562) == 0))) {
            return failf("T10P1660 const");
        }
        printf("CLOSED T10P1660 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181813: T10P1661 singleton 84B (fat PB1, sig d3110000 NEW) */
    if ((n) == (74506)) {
        hex_of(pay, paylen, _t3563);
        strcpy(_t3564, _T10P166S1);
        if ((paylen) != (84) || !((strcmp(_t3563, _t3564) == 0))) {
            return failf("T10P1661 const");
        }
        printf("CLOSED T10P1661 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181818: T10P166A: 16x84B 100B-PBA, m-tab b34,42,43,76-79 (raw lencode) */
    if ((74507) <= (n) && (n) <= (74522)) {
        off = (((n) - (74507)));
        if ((paylen) != (84)) {
            return failf("T10P166A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P166A lencode");
        }
        { uint8_t _b2236[7];
        _b2236[0] = (uint8_t)((pay[34]));
        _b2236[1] = (uint8_t)((pay[42]));
        _b2236[2] = (uint8_t)((pay[43]));
        _b2236[3] = (uint8_t)((pay[76]));
        _b2236[4] = (uint8_t)((pay[77]));
        _b2236[5] = (uint8_t)((pay[78]));
        _b2236[6] = (uint8_t)((pay[79]));
        hex_of(_b2236, 7, _t3565); }
        strcpy(_t3566, _T10P166AM[off]);
        if (!((strcmp(_t3565, _t3566) == 0))) {
            return failf("T10P166A mtab");
        }
        for (long _i2237 = 0; _i2237 < _T10P166AC_N; _i2237++) {
            b = _T10P166AC[_i2237][0]; v = _T10P166AC[_i2237][1];
            if (((pay[b])) != (v)) {
                return failf("T10P166A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P166A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181833: T10P1662 singleton 84B (extra, sig 99200000 NEW) */
    if ((n) == (74523)) {
        hex_of(pay, paylen, _t3567);
        strcpy(_t3568, _T10P166S2);
        if ((paylen) != (84) || !((strcmp(_t3567, _t3568) == 0))) {
            return failf("T10P1662 const");
        }
        printf("CLOSED T10P1662 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181838: T10P166B: 9x84B mixed-sig PBB, 12B m-tab b0,11,31,41-43,48,49,80-83 (raw lencode) */
    if ((74524) <= (n) && (n) <= (74532)) {
        off = (((n) - (74524)));
        if ((paylen) != (84)) {
            return failf("T10P166B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P166B lencode");
        }
        { uint8_t _b2238[12];
        _b2238[0] = (uint8_t)((pay[0]));
        _b2238[1] = (uint8_t)((pay[11]));
        _b2238[2] = (uint8_t)((pay[31]));
        _b2238[3] = (uint8_t)((pay[41]));
        _b2238[4] = (uint8_t)((pay[42]));
        _b2238[5] = (uint8_t)((pay[43]));
        _b2238[6] = (uint8_t)((pay[48]));
        _b2238[7] = (uint8_t)((pay[49]));
        _b2238[8] = (uint8_t)((pay[80]));
        _b2238[9] = (uint8_t)((pay[81]));
        _b2238[10] = (uint8_t)((pay[82]));
        _b2238[11] = (uint8_t)((pay[83]));
        hex_of(_b2238, 12, _t3569); }
        strcpy(_t3570, _T10P166BM[off]);
        if (!((strcmp(_t3569, _t3570) == 0))) {
            return failf("T10P166B mtab");
        }
        for (long _i2239 = 0; _i2239 < _T10P166BC_N; _i2239++) {
            b = _T10P166BC[_i2239][0]; v = _T10P166BC[_i2239][1];
            if (((pay[b])) != (v)) {
                return failf("T10P166B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P166B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181854: T10P166Q: 4x16 84B-pay single-sig quad rows0==2==3 (Q==PBA sig), m-tab b48-51,76-79 + rb8 b34,35,41-46/tails b80-83 (raw lencode) */
    if ((74533) <= (n) && (n) <= (74596)) {
        off = (((n) - (74533)));
        if ((paylen) != (84)) {
            return failf("T10P166Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P166Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2240[8];
        _b2240[0] = (uint8_t)((pay[48]));
        _b2240[1] = (uint8_t)((pay[49]));
        _b2240[2] = (uint8_t)((pay[50]));
        _b2240[3] = (uint8_t)((pay[51]));
        _b2240[4] = (uint8_t)((pay[76]));
        _b2240[5] = (uint8_t)((pay[77]));
        _b2240[6] = (uint8_t)((pay[78]));
        _b2240[7] = (uint8_t)((pay[79]));
        hex_of(_b2240, 8, _t3571); }
        strcpy(_t3572, _T10P166M[m]);
        if (!((strcmp(_t3571, _t3572) == 0))) {
            return failf("T10P166Q mtab");
        }
        { uint8_t _b2241[8];
        _b2241[0] = (uint8_t)((pay[34]));
        _b2241[1] = (uint8_t)((pay[35]));
        _b2241[2] = (uint8_t)((pay[41]));
        _b2241[3] = (uint8_t)((pay[42]));
        _b2241[4] = (uint8_t)((pay[43]));
        _b2241[5] = (uint8_t)((pay[44]));
        _b2241[6] = (uint8_t)((pay[45]));
        _b2241[7] = (uint8_t)((pay[46]));
        hex_of(_b2241, 8, _t3573); }
        strcpy(_t3574, _T10P166QR[q]);
        if (!((strcmp(_t3573, _t3574) == 0))) {
            return failf("T10P166Q rtab");
        }
        { uint8_t _b2242[4];
        _b2242[0] = (uint8_t)((pay[80]));
        _b2242[1] = (uint8_t)((pay[81]));
        _b2242[2] = (uint8_t)((pay[82]));
        _b2242[3] = (uint8_t)((pay[83]));
        hex_of(_b2242, 4, _t3575); }
        strcpy(_t3576, _T10P166QT[q]);
        if (!((strcmp(_t3575, _t3576) == 0))) {
            return failf("T10P166Q ttab");
        }
        for (long _i2243 = 0; _i2243 < _T10P166QC_N; _i2243++) {
            b = _T10P166QC[_i2243][0]; v = _T10P166QC[_i2243][1];
            if (((pay[b])) != (v)) {
                return failf("T10P166Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P166Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181877: T10P1670 singleton 84B (PB0-slot but 100B, sig 11000000) */
    if ((n) == (74853)) {
        hex_of(pay, paylen, _t3577);
        strcpy(_t3578, _T10P167S0);
        if ((paylen) != (84) || !((strcmp(_t3577, _t3578) == 0))) {
            return failf("T10P1670 const");
        }
        printf("CLOSED T10P1670 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181882: T10P1671 singleton 84B (fat PB1, sig db110000 NEW) */
    if ((n) == (74854)) {
        hex_of(pay, paylen, _t3579);
        strcpy(_t3580, _T10P167S1);
        if ((paylen) != (84) || !((strcmp(_t3579, _t3580) == 0))) {
            return failf("T10P1671 const");
        }
        printf("CLOSED T10P1671 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181887: T10P167A: 16x84B 100B-PBA, m-tab b13-15,76-79 (raw lencode) */
    if ((74855) <= (n) && (n) <= (74870)) {
        off = (((n) - (74855)));
        if ((paylen) != (84)) {
            return failf("T10P167A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P167A lencode");
        }
        { uint8_t _b2244[7];
        _b2244[0] = (uint8_t)((pay[13]));
        _b2244[1] = (uint8_t)((pay[14]));
        _b2244[2] = (uint8_t)((pay[15]));
        _b2244[3] = (uint8_t)((pay[76]));
        _b2244[4] = (uint8_t)((pay[77]));
        _b2244[5] = (uint8_t)((pay[78]));
        _b2244[6] = (uint8_t)((pay[79]));
        hex_of(_b2244, 7, _t3581); }
        strcpy(_t3582, _T10P167AM[off]);
        if (!((strcmp(_t3581, _t3582) == 0))) {
            return failf("T10P167A mtab");
        }
        for (long _i2245 = 0; _i2245 < _T10P167AC_N; _i2245++) {
            b = _T10P167AC[_i2245][0]; v = _T10P167AC[_i2245][1];
            if (((pay[b])) != (v)) {
                return failf("T10P167A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P167A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181902: T10P1672 singleton 84B (extra, sig a6230000 NEW) */
    if ((n) == (74871)) {
        hex_of(pay, paylen, _t3583);
        strcpy(_t3584, _T10P167S2);
        if ((paylen) != (84) || !((strcmp(_t3583, _t3584) == 0))) {
            return failf("T10P1672 const");
        }
        printf("CLOSED T10P1672 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181907: T10P167B: 9x84B PBB, 11B m-tab b13-19,80-83, b5 step @74880 (raw lencode) */
    if ((74872) <= (n) && (n) <= (74880)) {
        off = (((n) - (74872)));
        if ((paylen) != (84)) {
            return failf("T10P167B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P167B lencode");
        }
        { uint8_t _b2246[11];
        _b2246[0] = (uint8_t)((pay[13]));
        _b2246[1] = (uint8_t)((pay[14]));
        _b2246[2] = (uint8_t)((pay[15]));
        _b2246[3] = (uint8_t)((pay[16]));
        _b2246[4] = (uint8_t)((pay[17]));
        _b2246[5] = (uint8_t)((pay[18]));
        _b2246[6] = (uint8_t)((pay[19]));
        _b2246[7] = (uint8_t)((pay[80]));
        _b2246[8] = (uint8_t)((pay[81]));
        _b2246[9] = (uint8_t)((pay[82]));
        _b2246[10] = (uint8_t)((pay[83]));
        hex_of(_b2246, 11, _t3585); }
        strcpy(_t3586, _T10P167BM[off]);
        if (!((strcmp(_t3585, _t3586) == 0))) {
            return failf("T10P167B mtab");
        }
        for (long _i2247 = 0; _i2247 < _T10P167BC_N; _i2247++) {
            b = _T10P167BC[_i2247][0]; v = _T10P167BC[_i2247][1];
            if (((pay[b])) != (v)) {
                return failf("T10P167B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P167B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181923: T10P167Q: 4x16 84B-pay single-sig quad rows0==2, m-tab b20-23,76-79 + rb7 b13-19/tails b80-83 (raw lencode) */
    if ((74881) <= (n) && (n) <= (74944)) {
        off = (((n) - (74881)));
        if ((paylen) != (84)) {
            return failf("T10P167Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P167Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2248[8];
        _b2248[0] = (uint8_t)((pay[20]));
        _b2248[1] = (uint8_t)((pay[21]));
        _b2248[2] = (uint8_t)((pay[22]));
        _b2248[3] = (uint8_t)((pay[23]));
        _b2248[4] = (uint8_t)((pay[76]));
        _b2248[5] = (uint8_t)((pay[77]));
        _b2248[6] = (uint8_t)((pay[78]));
        _b2248[7] = (uint8_t)((pay[79]));
        hex_of(_b2248, 8, _t3587); }
        strcpy(_t3588, _T10P167M[m]);
        if (!((strcmp(_t3587, _t3588) == 0))) {
            return failf("T10P167Q mtab");
        }
        { uint8_t _b2249[7];
        _b2249[0] = (uint8_t)((pay[13]));
        _b2249[1] = (uint8_t)((pay[14]));
        _b2249[2] = (uint8_t)((pay[15]));
        _b2249[3] = (uint8_t)((pay[16]));
        _b2249[4] = (uint8_t)((pay[17]));
        _b2249[5] = (uint8_t)((pay[18]));
        _b2249[6] = (uint8_t)((pay[19]));
        hex_of(_b2249, 7, _t3589); }
        strcpy(_t3590, _T10P167QR[q]);
        if (!((strcmp(_t3589, _t3590) == 0))) {
            return failf("T10P167Q rtab");
        }
        { uint8_t _b2250[4];
        _b2250[0] = (uint8_t)((pay[80]));
        _b2250[1] = (uint8_t)((pay[81]));
        _b2250[2] = (uint8_t)((pay[82]));
        _b2250[3] = (uint8_t)((pay[83]));
        hex_of(_b2250, 4, _t3591); }
        strcpy(_t3592, _T10P167QT[q]);
        if (!((strcmp(_t3591, _t3592) == 0))) {
            return failf("T10P167Q ttab");
        }
        for (long _i2251 = 0; _i2251 < _T10P167QC_N; _i2251++) {
            b = _T10P167QC[_i2251][0]; v = _T10P167QC[_i2251][1];
            if (((pay[b])) != (v)) {
                return failf("T10P167Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P167Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181946: T10P1680 singleton 84B (PB0-slot but 100B, sig 11000000) */
    if ((n) == (75201)) {
        hex_of(pay, paylen, _t3593);
        strcpy(_t3594, _T10P168S0);
        if ((paylen) != (84) || !((strcmp(_t3593, _t3594) == 0))) {
            return failf("T10P1680 const");
        }
        printf("CLOSED T10P1680 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T181951: T10P1681 singleton 84B (fat PB1, sig b5230000 NEW) */
    if ((n) == (75202)) {
        hex_of(pay, paylen, _t3595);
        strcpy(_t3596, _T10P168S1);
        if ((paylen) != (84) || !((strcmp(_t3595, _t3596) == 0))) {
            return failf("T10P1681 const");
        }
        printf("CLOSED T10P1681 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T181956: T10P168A: 16x84B 100B-PBA, m-tab b32-35,76-79 (raw lencode) */
    if ((75203) <= (n) && (n) <= (75218)) {
        off = (((n) - (75203)));
        if ((paylen) != (84)) {
            return failf("T10P168A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P168A lencode");
        }
        { uint8_t _b2252[8];
        _b2252[0] = (uint8_t)((pay[32]));
        _b2252[1] = (uint8_t)((pay[33]));
        _b2252[2] = (uint8_t)((pay[34]));
        _b2252[3] = (uint8_t)((pay[35]));
        _b2252[4] = (uint8_t)((pay[76]));
        _b2252[5] = (uint8_t)((pay[77]));
        _b2252[6] = (uint8_t)((pay[78]));
        _b2252[7] = (uint8_t)((pay[79]));
        hex_of(_b2252, 8, _t3597); }
        strcpy(_t3598, _T10P168AM[off]);
        if (!((strcmp(_t3597, _t3598) == 0))) {
            return failf("T10P168A mtab");
        }
        for (long _i2253 = 0; _i2253 < _T10P168AC_N; _i2253++) {
            b = _T10P168AC[_i2253][0]; v = _T10P168AC[_i2253][1];
            if (((pay[b])) != (v)) {
                return failf("T10P168A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P168A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181971: T10P1682 singleton 84B (extra, sig 24630000 NEW) */
    if ((n) == (75219)) {
        hex_of(pay, paylen, _t3599);
        strcpy(_t3600, _T10P168S2);
        if ((paylen) != (84) || !((strcmp(_t3599, _t3600) == 0))) {
            return failf("T10P1682 const");
        }
        printf("CLOSED T10P1682 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T181976: T10P168B: 9x84B PBB (echoes PB1 sig), 11B m-tab b32-38,80-83 (raw lencode) */
    if ((75220) <= (n) && (n) <= (75228)) {
        off = (((n) - (75220)));
        if ((paylen) != (84)) {
            return failf("T10P168B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P168B lencode");
        }
        { uint8_t _b2254[11];
        _b2254[0] = (uint8_t)((pay[32]));
        _b2254[1] = (uint8_t)((pay[33]));
        _b2254[2] = (uint8_t)((pay[34]));
        _b2254[3] = (uint8_t)((pay[35]));
        _b2254[4] = (uint8_t)((pay[36]));
        _b2254[5] = (uint8_t)((pay[37]));
        _b2254[6] = (uint8_t)((pay[38]));
        _b2254[7] = (uint8_t)((pay[80]));
        _b2254[8] = (uint8_t)((pay[81]));
        _b2254[9] = (uint8_t)((pay[82]));
        _b2254[10] = (uint8_t)((pay[83]));
        hex_of(_b2254, 11, _t3601); }
        strcpy(_t3602, _T10P168BM[off]);
        if (!((strcmp(_t3601, _t3602) == 0))) {
            return failf("T10P168B mtab");
        }
        for (long _i2255 = 0; _i2255 < _T10P168BC_N; _i2255++) {
            b = _T10P168BC[_i2255][0]; v = _T10P168BC[_i2255][1];
            if (((pay[b])) != (v)) {
                return failf("T10P168B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P168B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T181992: T10P168Q: 4x16 84B-pay single-sig quad rows0==1==2 (Q==PBA sig), m-tab b32,33,38,39,76-79 + rb6 b22,23,30,31,36,37/tails b80-83, b5 step @75264 (raw lencode) */
    if ((75229) <= (n) && (n) <= (75292)) {
        off = (((n) - (75229)));
        if ((paylen) != (84)) {
            return failf("T10P168Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P168Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2256[8];
        _b2256[0] = (uint8_t)((pay[32]));
        _b2256[1] = (uint8_t)((pay[33]));
        _b2256[2] = (uint8_t)((pay[38]));
        _b2256[3] = (uint8_t)((pay[39]));
        _b2256[4] = (uint8_t)((pay[76]));
        _b2256[5] = (uint8_t)((pay[77]));
        _b2256[6] = (uint8_t)((pay[78]));
        _b2256[7] = (uint8_t)((pay[79]));
        hex_of(_b2256, 8, _t3603); }
        strcpy(_t3604, _T10P168M[m]);
        if (!((strcmp(_t3603, _t3604) == 0))) {
            return failf("T10P168Q mtab");
        }
        { uint8_t _b2257[6];
        _b2257[0] = (uint8_t)((pay[22]));
        _b2257[1] = (uint8_t)((pay[23]));
        _b2257[2] = (uint8_t)((pay[30]));
        _b2257[3] = (uint8_t)((pay[31]));
        _b2257[4] = (uint8_t)((pay[36]));
        _b2257[5] = (uint8_t)((pay[37]));
        hex_of(_b2257, 6, _t3605); }
        strcpy(_t3606, _T10P168QR[q]);
        if (!((strcmp(_t3605, _t3606) == 0))) {
            return failf("T10P168Q rtab");
        }
        { uint8_t _b2258[4];
        _b2258[0] = (uint8_t)((pay[80]));
        _b2258[1] = (uint8_t)((pay[81]));
        _b2258[2] = (uint8_t)((pay[82]));
        _b2258[3] = (uint8_t)((pay[83]));
        hex_of(_b2258, 4, _t3607); }
        strcpy(_t3608, _T10P168QT[q]);
        if (!((strcmp(_t3607, _t3608) == 0))) {
            return failf("T10P168Q ttab");
        }
        for (long _i2259 = 0; _i2259 < _T10P168QC_N; _i2259++) {
            b = _T10P168QC[_i2259][0]; v = _T10P168QC[_i2259][1];
            if (((pay[b])) != (v)) {
                return failf("T10P168Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P168Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182015: T10P1690 singleton 84B (PB0-slot but 100B, sig 23000000 NEW) */
    if ((n) == (75549)) {
        hex_of(pay, paylen, _t3609);
        strcpy(_t3610, _T10P169S0);
        if ((paylen) != (84) || !((strcmp(_t3609, _t3610) == 0))) {
            return failf("T10P1690 const");
        }
        printf("CLOSED T10P1690 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182020: T10P1691 singleton 84B (fat PB1, sig cd5e0000 NEW) */
    if ((n) == (75550)) {
        hex_of(pay, paylen, _t3611);
        strcpy(_t3612, _T10P169S1);
        if ((paylen) != (84) || !((strcmp(_t3611, _t3612) == 0))) {
            return failf("T10P1691 const");
        }
        printf("CLOSED T10P1691 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182025: T10P169A: 16x84B 100B-PBA, m-tab b48-51,76-79 (raw lencode) */
    if ((75551) <= (n) && (n) <= (75566)) {
        off = (((n) - (75551)));
        if ((paylen) != (84)) {
            return failf("T10P169A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P169A lencode");
        }
        { uint8_t _b2260[8];
        _b2260[0] = (uint8_t)((pay[48]));
        _b2260[1] = (uint8_t)((pay[49]));
        _b2260[2] = (uint8_t)((pay[50]));
        _b2260[3] = (uint8_t)((pay[51]));
        _b2260[4] = (uint8_t)((pay[76]));
        _b2260[5] = (uint8_t)((pay[77]));
        _b2260[6] = (uint8_t)((pay[78]));
        _b2260[7] = (uint8_t)((pay[79]));
        hex_of(_b2260, 8, _t3613); }
        strcpy(_t3614, _T10P169AM[off]);
        if (!((strcmp(_t3613, _t3614) == 0))) {
            return failf("T10P169A mtab");
        }
        for (long _i2261 = 0; _i2261 < _T10P169AC_N; _i2261++) {
            b = _T10P169AC[_i2261][0]; v = _T10P169AC[_i2261][1];
            if (((pay[b])) != (v)) {
                return failf("T10P169A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P169A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182040: T10P1692 singleton 84B (PB1-echo, sig cd5e0000 == PB1) */
    if ((n) == (75567)) {
        hex_of(pay, paylen, _t3615);
        strcpy(_t3616, _T10P169S2);
        if ((paylen) != (84) || !((strcmp(_t3615, _t3616) == 0))) {
            return failf("T10P1692 const");
        }
        printf("CLOSED T10P1692 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182045: T10P169B: 9x84B mixed-sig PBB (b1-varying), 12B m-tab b1,44-47,49-51,80-83 (raw lencode) */
    if ((75568) <= (n) && (n) <= (75576)) {
        off = (((n) - (75568)));
        if ((paylen) != (84)) {
            return failf("T10P169B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P169B lencode");
        }
        { uint8_t _b2262[12];
        _b2262[0] = (uint8_t)((pay[1]));
        _b2262[1] = (uint8_t)((pay[44]));
        _b2262[2] = (uint8_t)((pay[45]));
        _b2262[3] = (uint8_t)((pay[46]));
        _b2262[4] = (uint8_t)((pay[47]));
        _b2262[5] = (uint8_t)((pay[49]));
        _b2262[6] = (uint8_t)((pay[50]));
        _b2262[7] = (uint8_t)((pay[51]));
        _b2262[8] = (uint8_t)((pay[80]));
        _b2262[9] = (uint8_t)((pay[81]));
        _b2262[10] = (uint8_t)((pay[82]));
        _b2262[11] = (uint8_t)((pay[83]));
        hex_of(_b2262, 12, _t3617); }
        strcpy(_t3618, _T10P169BM[off]);
        if (!((strcmp(_t3617, _t3618) == 0))) {
            return failf("T10P169B mtab");
        }
        for (long _i2263 = 0; _i2263 < _T10P169BC_N; _i2263++) {
            b = _T10P169BC[_i2263][0]; v = _T10P169BC[_i2263][1];
            if (((pay[b])) != (v)) {
                return failf("T10P169B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P169B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182061: T10P169Q: 4x16 84B-pay single-sig quad rows0==2, m-tab b6,7,9,76-79 + rb7 b44-47,49-51/tails b80-83 (raw lencode) */
    if ((75577) <= (n) && (n) <= (75640)) {
        off = (((n) - (75577)));
        if ((paylen) != (84)) {
            return failf("T10P169Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P169Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2264[7];
        _b2264[0] = (uint8_t)((pay[6]));
        _b2264[1] = (uint8_t)((pay[7]));
        _b2264[2] = (uint8_t)((pay[9]));
        _b2264[3] = (uint8_t)((pay[76]));
        _b2264[4] = (uint8_t)((pay[77]));
        _b2264[5] = (uint8_t)((pay[78]));
        _b2264[6] = (uint8_t)((pay[79]));
        hex_of(_b2264, 7, _t3619); }
        strcpy(_t3620, _T10P169M[m]);
        if (!((strcmp(_t3619, _t3620) == 0))) {
            return failf("T10P169Q mtab");
        }
        { uint8_t _b2265[7];
        _b2265[0] = (uint8_t)((pay[44]));
        _b2265[1] = (uint8_t)((pay[45]));
        _b2265[2] = (uint8_t)((pay[46]));
        _b2265[3] = (uint8_t)((pay[47]));
        _b2265[4] = (uint8_t)((pay[49]));
        _b2265[5] = (uint8_t)((pay[50]));
        _b2265[6] = (uint8_t)((pay[51]));
        hex_of(_b2265, 7, _t3621); }
        strcpy(_t3622, _T10P169QR[q]);
        if (!((strcmp(_t3621, _t3622) == 0))) {
            return failf("T10P169Q rtab");
        }
        { uint8_t _b2266[4];
        _b2266[0] = (uint8_t)((pay[80]));
        _b2266[1] = (uint8_t)((pay[81]));
        _b2266[2] = (uint8_t)((pay[82]));
        _b2266[3] = (uint8_t)((pay[83]));
        hex_of(_b2266, 4, _t3623); }
        strcpy(_t3624, _T10P169QT[q]);
        if (!((strcmp(_t3623, _t3624) == 0))) {
            return failf("T10P169Q ttab");
        }
        for (long _i2267 = 0; _i2267 < _T10P169QC_N; _i2267++) {
            b = _T10P169QC[_i2267][0]; v = _T10P169QC[_i2267][1];
            if (((pay[b])) != (v)) {
                return failf("T10P169Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P169Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182084: T10P1700 singleton 84B (PB0-slot but 100B, sig 25000000 NEW) */
    if ((n) == (75897)) {
        hex_of(pay, paylen, _t3625);
        strcpy(_t3626, _T10P170S0);
        if ((paylen) != (84) || !((strcmp(_t3625, _t3626) == 0))) {
            return failf("T10P1700 const");
        }
        printf("CLOSED T10P1700 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182089: T10P1701 singleton 84B (fat PB1, sig ee4b0000 NEW) */
    if ((n) == (75898)) {
        hex_of(pay, paylen, _t3627);
        strcpy(_t3628, _T10P170S1);
        if ((paylen) != (84) || !((strcmp(_t3627, _t3628) == 0))) {
            return failf("T10P1701 const");
        }
        printf("CLOSED T10P1701 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182094: T10P170A: 16x84B 100B-PBA, m-tab b20-23,76-79, b5 step @75904 (raw lencode) */
    if ((75899) <= (n) && (n) <= (75914)) {
        off = (((n) - (75899)));
        if ((paylen) != (84)) {
            return failf("T10P170A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P170A lencode");
        }
        { uint8_t _b2268[8];
        _b2268[0] = (uint8_t)((pay[20]));
        _b2268[1] = (uint8_t)((pay[21]));
        _b2268[2] = (uint8_t)((pay[22]));
        _b2268[3] = (uint8_t)((pay[23]));
        _b2268[4] = (uint8_t)((pay[76]));
        _b2268[5] = (uint8_t)((pay[77]));
        _b2268[6] = (uint8_t)((pay[78]));
        _b2268[7] = (uint8_t)((pay[79]));
        hex_of(_b2268, 8, _t3629); }
        strcpy(_t3630, _T10P170AM[off]);
        if (!((strcmp(_t3629, _t3630) == 0))) {
            return failf("T10P170A mtab");
        }
        for (long _i2269 = 0; _i2269 < _T10P170AC_N; _i2269++) {
            b = _T10P170AC[_i2269][0]; v = _T10P170AC[_i2269][1];
            if (((pay[b])) != (v)) {
                return failf("T10P170A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P170A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182109: T10P1702 singleton 84B (PB1-echo, sig ee4b0000 == PB1) */
    if ((n) == (75915)) {
        hex_of(pay, paylen, _t3631);
        strcpy(_t3632, _T10P170S2);
        if ((paylen) != (84) || !((strcmp(_t3631, _t3632) == 0))) {
            return failf("T10P1702 const");
        }
        printf("CLOSED T10P1702 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182114: T10P170B: 9x84B PBB, 11B m-tab b20-26,80-83 (raw lencode) */
    if ((75916) <= (n) && (n) <= (75924)) {
        off = (((n) - (75916)));
        if ((paylen) != (84)) {
            return failf("T10P170B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P170B lencode");
        }
        { uint8_t _b2270[11];
        _b2270[0] = (uint8_t)((pay[20]));
        _b2270[1] = (uint8_t)((pay[21]));
        _b2270[2] = (uint8_t)((pay[22]));
        _b2270[3] = (uint8_t)((pay[23]));
        _b2270[4] = (uint8_t)((pay[24]));
        _b2270[5] = (uint8_t)((pay[25]));
        _b2270[6] = (uint8_t)((pay[26]));
        _b2270[7] = (uint8_t)((pay[80]));
        _b2270[8] = (uint8_t)((pay[81]));
        _b2270[9] = (uint8_t)((pay[82]));
        _b2270[10] = (uint8_t)((pay[83]));
        hex_of(_b2270, 11, _t3633); }
        strcpy(_t3634, _T10P170BM[off]);
        if (!((strcmp(_t3633, _t3634) == 0))) {
            return failf("T10P170B mtab");
        }
        for (long _i2271 = 0; _i2271 < _T10P170BC_N; _i2271++) {
            b = _T10P170BC[_i2271][0]; v = _T10P170BC[_i2271][1];
            if (((pay[b])) != (v)) {
                return failf("T10P170B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P170B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182130: T10P170Q: 4x16 84B-pay multi-sig quad rows0==2 (r0==r2 sig), m-tab b26,27,76-79 + sigrb7 b0-2,18,19,24,25/tails b80-83 (raw lencode) */
    if ((75925) <= (n) && (n) <= (75988)) {
        off = (((n) - (75925)));
        if ((paylen) != (84)) {
            return failf("T10P170Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P170Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2272[6];
        _b2272[0] = (uint8_t)((pay[26]));
        _b2272[1] = (uint8_t)((pay[27]));
        _b2272[2] = (uint8_t)((pay[76]));
        _b2272[3] = (uint8_t)((pay[77]));
        _b2272[4] = (uint8_t)((pay[78]));
        _b2272[5] = (uint8_t)((pay[79]));
        hex_of(_b2272, 6, _t3635); }
        strcpy(_t3636, _T10P170M[m]);
        if (!((strcmp(_t3635, _t3636) == 0))) {
            return failf("T10P170Q mtab");
        }
        { uint8_t _b2273[7];
        _b2273[0] = (uint8_t)((pay[0]));
        _b2273[1] = (uint8_t)((pay[1]));
        _b2273[2] = (uint8_t)((pay[2]));
        _b2273[3] = (uint8_t)((pay[18]));
        _b2273[4] = (uint8_t)((pay[19]));
        _b2273[5] = (uint8_t)((pay[24]));
        _b2273[6] = (uint8_t)((pay[25]));
        hex_of(_b2273, 7, _t3637); }
        strcpy(_t3638, _T10P170QR[q]);
        if (!((strcmp(_t3637, _t3638) == 0))) {
            return failf("T10P170Q rtab");
        }
        { uint8_t _b2274[4];
        _b2274[0] = (uint8_t)((pay[80]));
        _b2274[1] = (uint8_t)((pay[81]));
        _b2274[2] = (uint8_t)((pay[82]));
        _b2274[3] = (uint8_t)((pay[83]));
        hex_of(_b2274, 4, _t3639); }
        strcpy(_t3640, _T10P170QT[q]);
        if (!((strcmp(_t3639, _t3640) == 0))) {
            return failf("T10P170Q ttab");
        }
        for (long _i2275 = 0; _i2275 < _T10P170QC_N; _i2275++) {
            b = _T10P170QC[_i2275][0]; v = _T10P170QC[_i2275][1];
            if (((pay[b])) != (v)) {
                return failf("T10P170Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P170Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182153: T10P1710 singleton 84B (PB0-slot but 100B, sig 25000000 repeat) */
    if ((n) == (76245)) {
        hex_of(pay, paylen, _t3641);
        strcpy(_t3642, _T10P171S0);
        if ((paylen) != (84) || !((strcmp(_t3641, _t3642) == 0))) {
            return failf("T10P1710 const");
        }
        printf("CLOSED T10P1710 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182158: T10P1711 singleton 84B (fat PB1, sig 504d0000 NEW) */
    if ((n) == (76246)) {
        hex_of(pay, paylen, _t3643);
        strcpy(_t3644, _T10P171S1);
        if ((paylen) != (84) || !((strcmp(_t3643, _t3644) == 0))) {
            return failf("T10P1711 const");
        }
        printf("CLOSED T10P1711 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182163: T10P171A: 16x84B 100B-PBA, m-tab b38,39,76-79 (raw lencode) */
    if ((76247) <= (n) && (n) <= (76262)) {
        off = (((n) - (76247)));
        if ((paylen) != (84)) {
            return failf("T10P171A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P171A lencode");
        }
        { uint8_t _b2276[6];
        _b2276[0] = (uint8_t)((pay[38]));
        _b2276[1] = (uint8_t)((pay[39]));
        _b2276[2] = (uint8_t)((pay[76]));
        _b2276[3] = (uint8_t)((pay[77]));
        _b2276[4] = (uint8_t)((pay[78]));
        _b2276[5] = (uint8_t)((pay[79]));
        hex_of(_b2276, 6, _t3645); }
        strcpy(_t3646, _T10P171AM[off]);
        if (!((strcmp(_t3645, _t3646) == 0))) {
            return failf("T10P171A mtab");
        }
        for (long _i2277 = 0; _i2277 < _T10P171AC_N; _i2277++) {
            b = _T10P171AC[_i2277][0]; v = _T10P171AC[_i2277][1];
            if (((pay[b])) != (v)) {
                return failf("T10P171A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P171A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182178: T10P1712 singleton 84B (near-PBB, sig 56a40000 NEW) */
    if ((n) == (76263)) {
        hex_of(pay, paylen, _t3647);
        strcpy(_t3648, _T10P171S2);
        if ((paylen) != (84) || !((strcmp(_t3647, _t3648) == 0))) {
            return failf("T10P1712 const");
        }
        printf("CLOSED T10P1712 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182183: T10P171B: 9x84B PBB, 12B m-tab b32,33,37-42,80-83 (raw lencode) */
    if ((76264) <= (n) && (n) <= (76272)) {
        off = (((n) - (76264)));
        if ((paylen) != (84)) {
            return failf("T10P171B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P171B lencode");
        }
        { uint8_t _b2278[12];
        _b2278[0] = (uint8_t)((pay[32]));
        _b2278[1] = (uint8_t)((pay[33]));
        _b2278[2] = (uint8_t)((pay[37]));
        _b2278[3] = (uint8_t)((pay[38]));
        _b2278[4] = (uint8_t)((pay[39]));
        _b2278[5] = (uint8_t)((pay[40]));
        _b2278[6] = (uint8_t)((pay[41]));
        _b2278[7] = (uint8_t)((pay[42]));
        _b2278[8] = (uint8_t)((pay[80]));
        _b2278[9] = (uint8_t)((pay[81]));
        _b2278[10] = (uint8_t)((pay[82]));
        _b2278[11] = (uint8_t)((pay[83]));
        hex_of(_b2278, 12, _t3649); }
        strcpy(_t3650, _T10P171BM[off]);
        if (!((strcmp(_t3649, _t3650) == 0))) {
            return failf("T10P171B mtab");
        }
        for (long _i2279 = 0; _i2279 < _T10P171BC_N; _i2279++) {
            b = _T10P171BC[_i2279][0]; v = _T10P171BC[_i2279][1];
            if (((pay[b])) != (v)) {
                return failf("T10P171B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P171B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182199: T10P171Q: 4x16 84B-pay single-sig quad rows0==2 + XOR-split b42 (A[m]^B[q]), m-tab b23,34,35,43,76-79 + rb7 b32,33,37-41/tails b80-83, b5 step @76288 (raw lencode) */
    if ((76273) <= (n) && (n) <= (76336)) {
        off = (((n) - (76273)));
        if ((paylen) != (84)) {
            return failf("T10P171Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P171Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        strcpy(_t3651, _T10P171M[m]);
        strcpy(mt8, _t3651);
        { uint8_t _b2280[8];
        _b2280[0] = (uint8_t)((pay[23]));
        _b2280[1] = (uint8_t)((pay[34]));
        _b2280[2] = (uint8_t)((pay[35]));
        _b2280[3] = (uint8_t)((pay[43]));
        _b2280[4] = (uint8_t)((pay[76]));
        _b2280[5] = (uint8_t)((pay[77]));
        _b2280[6] = (uint8_t)((pay[78]));
        _b2280[7] = (uint8_t)((pay[79]));
        hex_of(_b2280, 8, _t3652); }
        strcpy(_t3653, mt8);
        if (!((strcmp(_t3652, _t3653) == 0))) {
            return failf("T10P171Q mtab");
        }
        if (((pay[42])) != (((hexval(_T10P171MA[m], (long)strlen(_T10P171MA[m]))) ^ ((_T10P171BX[q]))))) {
            return failf("T10P171Q xorsplit");
        }
        { uint8_t _b2281[7];
        _b2281[0] = (uint8_t)((pay[32]));
        _b2281[1] = (uint8_t)((pay[33]));
        _b2281[2] = (uint8_t)((pay[37]));
        _b2281[3] = (uint8_t)((pay[38]));
        _b2281[4] = (uint8_t)((pay[39]));
        _b2281[5] = (uint8_t)((pay[40]));
        _b2281[6] = (uint8_t)((pay[41]));
        hex_of(_b2281, 7, _t3654); }
        strcpy(_t3655, _T10P171QR[q]);
        if (!((strcmp(_t3654, _t3655) == 0))) {
            return failf("T10P171Q rtab");
        }
        { uint8_t _b2282[4];
        _b2282[0] = (uint8_t)((pay[80]));
        _b2282[1] = (uint8_t)((pay[81]));
        _b2282[2] = (uint8_t)((pay[82]));
        _b2282[3] = (uint8_t)((pay[83]));
        hex_of(_b2282, 4, _t3656); }
        strcpy(_t3657, _T10P171QT[q]);
        if (!((strcmp(_t3656, _t3657) == 0))) {
            return failf("T10P171Q ttab");
        }
        for (long _i2283 = 0; _i2283 < _T10P171QC_N; _i2283++) {
            b = _T10P171QC[_i2283][0]; v = _T10P171QC[_i2283][1];
            if (((pay[b])) != (v)) {
                return failf("T10P171Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P171Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182225: T10P1720 singleton 84B (PB0-slot but 100B, sig 4b000000 NEW) */
    if ((n) == (76593)) {
        hex_of(pay, paylen, _t3658);
        strcpy(_t3659, _T10P172S0);
        if ((paylen) != (84) || !((strcmp(_t3658, _t3659) == 0))) {
            return failf("T10P1720 const");
        }
        printf("CLOSED T10P1720 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182230: T10P1721 singleton 84B (fat PB1, sig 56640000 == P171-PBB) */
    if ((n) == (76594)) {
        hex_of(pay, paylen, _t3660);
        strcpy(_t3661, _T10P172S1);
        if ((paylen) != (84) || !((strcmp(_t3660, _t3661) == 0))) {
            return failf("T10P1721 const");
        }
        printf("CLOSED T10P1721 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182235: T10P172A: 16x84B 100B-PBA, m-tab b6,7,76-79 (raw lencode) */
    if ((76595) <= (n) && (n) <= (76610)) {
        off = (((n) - (76595)));
        if ((paylen) != (84)) {
            return failf("T10P172A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P172A lencode");
        }
        { uint8_t _b2284[6];
        _b2284[0] = (uint8_t)((pay[6]));
        _b2284[1] = (uint8_t)((pay[7]));
        _b2284[2] = (uint8_t)((pay[76]));
        _b2284[3] = (uint8_t)((pay[77]));
        _b2284[4] = (uint8_t)((pay[78]));
        _b2284[5] = (uint8_t)((pay[79]));
        hex_of(_b2284, 6, _t3662); }
        strcpy(_t3663, _T10P172AM[off]);
        if (!((strcmp(_t3662, _t3663) == 0))) {
            return failf("T10P172A mtab");
        }
        for (long _i2285 = 0; _i2285 < _T10P172AC_N; _i2285++) {
            b = _T10P172AC[_i2285][0]; v = _T10P172AC[_i2285][1];
            if (((pay[b])) != (v)) {
                return failf("T10P172A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P172A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182250: T10P1722 singleton 84B (extra, sig fca00000 NEW) */
    if ((n) == (76611)) {
        hex_of(pay, paylen, _t3664);
        strcpy(_t3665, _T10P172S2);
        if ((paylen) != (84) || !((strcmp(_t3664, _t3665) == 0))) {
            return failf("T10P1722 const");
        }
        printf("CLOSED T10P1722 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182255: T10P172B: 9x84B mixed-sig PBB (b0-varying), 11B m-tab b0,6-11,80-83 (raw lencode) */
    if ((76612) <= (n) && (n) <= (76620)) {
        off = (((n) - (76612)));
        if ((paylen) != (84)) {
            return failf("T10P172B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P172B lencode");
        }
        { uint8_t _b2286[11];
        _b2286[0] = (uint8_t)((pay[0]));
        _b2286[1] = (uint8_t)((pay[6]));
        _b2286[2] = (uint8_t)((pay[7]));
        _b2286[3] = (uint8_t)((pay[8]));
        _b2286[4] = (uint8_t)((pay[9]));
        _b2286[5] = (uint8_t)((pay[10]));
        _b2286[6] = (uint8_t)((pay[11]));
        _b2286[7] = (uint8_t)((pay[80]));
        _b2286[8] = (uint8_t)((pay[81]));
        _b2286[9] = (uint8_t)((pay[82]));
        _b2286[10] = (uint8_t)((pay[83]));
        hex_of(_b2286, 11, _t3666); }
        strcpy(_t3667, _T10P172BM[off]);
        if (!((strcmp(_t3666, _t3667) == 0))) {
            return failf("T10P172B mtab");
        }
        for (long _i2287 = 0; _i2287 < _T10P172BC_N; _i2287++) {
            b = _T10P172BC[_i2287][0]; v = _T10P172BC[_i2287][1];
            if (((pay[b])) != (v)) {
                return failf("T10P172B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P172B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182271: T10P172Q: 4x16 84B-pay multi-sig quad rows0==2 (row3 b0-odd), m-tab b13-16,76-79 + sigrb7 b0,6-11/tails b80-83, b5 step @76672 (raw lencode) */
    if ((76621) <= (n) && (n) <= (76684)) {
        off = (((n) - (76621)));
        if ((paylen) != (84)) {
            return failf("T10P172Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P172Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2288[8];
        _b2288[0] = (uint8_t)((pay[13]));
        _b2288[1] = (uint8_t)((pay[14]));
        _b2288[2] = (uint8_t)((pay[15]));
        _b2288[3] = (uint8_t)((pay[16]));
        _b2288[4] = (uint8_t)((pay[76]));
        _b2288[5] = (uint8_t)((pay[77]));
        _b2288[6] = (uint8_t)((pay[78]));
        _b2288[7] = (uint8_t)((pay[79]));
        hex_of(_b2288, 8, _t3668); }
        strcpy(_t3669, _T10P172M[m]);
        if (!((strcmp(_t3668, _t3669) == 0))) {
            return failf("T10P172Q mtab");
        }
        { uint8_t _b2289[7];
        _b2289[0] = (uint8_t)((pay[0]));
        _b2289[1] = (uint8_t)((pay[6]));
        _b2289[2] = (uint8_t)((pay[7]));
        _b2289[3] = (uint8_t)((pay[8]));
        _b2289[4] = (uint8_t)((pay[9]));
        _b2289[5] = (uint8_t)((pay[10]));
        _b2289[6] = (uint8_t)((pay[11]));
        hex_of(_b2289, 7, _t3670); }
        strcpy(_t3671, _T10P172QR[q]);
        if (!((strcmp(_t3670, _t3671) == 0))) {
            return failf("T10P172Q rtab");
        }
        { uint8_t _b2290[4];
        _b2290[0] = (uint8_t)((pay[80]));
        _b2290[1] = (uint8_t)((pay[81]));
        _b2290[2] = (uint8_t)((pay[82]));
        _b2290[3] = (uint8_t)((pay[83]));
        hex_of(_b2290, 4, _t3672); }
        strcpy(_t3673, _T10P172QT[q]);
        if (!((strcmp(_t3672, _t3673) == 0))) {
            return failf("T10P172Q ttab");
        }
        for (long _i2291 = 0; _i2291 < _T10P172QC_N; _i2291++) {
            b = _T10P172QC[_i2291][0]; v = _T10P172QC[_i2291][1];
            if (((pay[b])) != (v)) {
                return failf("T10P172Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P172Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182294: T10P1730 singleton 84B (PB0-slot but 100B, sig 50000000 NEW) */
    if ((n) == (76941)) {
        hex_of(pay, paylen, _t3674);
        strcpy(_t3675, _T10P173S0);
        if ((paylen) != (84) || !((strcmp(_t3674, _t3675) == 0))) {
            return failf("T10P1730 const");
        }
        printf("CLOSED T10P1730 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182299: T10P1731 singleton 84B (fat PB1, sig eaa00000 NEW) */
    if ((n) == (76942)) {
        hex_of(pay, paylen, _t3676);
        strcpy(_t3677, _T10P173S1);
        if ((paylen) != (84) || !((strcmp(_t3676, _t3677) == 0))) {
            return failf("T10P1731 const");
        }
        printf("CLOSED T10P1731 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182304: T10P173A: 16x84B 100B-PBA, m-tab b20,26,27,76-79 (raw lencode) */
    if ((76943) <= (n) && (n) <= (76958)) {
        off = (((n) - (76943)));
        if ((paylen) != (84)) {
            return failf("T10P173A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P173A lencode");
        }
        { uint8_t _b2292[7];
        _b2292[0] = (uint8_t)((pay[20]));
        _b2292[1] = (uint8_t)((pay[26]));
        _b2292[2] = (uint8_t)((pay[27]));
        _b2292[3] = (uint8_t)((pay[76]));
        _b2292[4] = (uint8_t)((pay[77]));
        _b2292[5] = (uint8_t)((pay[78]));
        _b2292[6] = (uint8_t)((pay[79]));
        hex_of(_b2292, 7, _t3678); }
        strcpy(_t3679, _T10P173AM[off]);
        if (!((strcmp(_t3678, _t3679) == 0))) {
            return failf("T10P173A mtab");
        }
        for (long _i2293 = 0; _i2293 < _T10P173AC_N; _i2293++) {
            b = _T10P173AC[_i2293][0]; v = _T10P173AC[_i2293][1];
            if (((pay[b])) != (v)) {
                return failf("T10P173A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P173A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182319: T10P1732 singleton 84B (extra #1, sig e7a00000 NEW) */
    if ((n) == (76959)) {
        hex_of(pay, paylen, _t3680);
        strcpy(_t3681, _T10P173S2);
        if ((paylen) != (84) || !((strcmp(_t3680, _t3681) == 0))) {
            return failf("T10P1732 const");
        }
        printf("CLOSED T10P1732 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182324: T10P1733 singleton 84B (extra #2, sig 39280000 NEW) */
    if ((n) == (76960)) {
        hex_of(pay, paylen, _t3682);
        strcpy(_t3683, _T10P173S3);
        if ((paylen) != (84) || !((strcmp(_t3682, _t3683) == 0))) {
            return failf("T10P1733 const");
        }
        printf("CLOSED T10P1733 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T182329: T10P173B: 8x84B PBB, 13B m-tab b11,18,19,25-30,80-83 (raw lencode) */
    if ((76961) <= (n) && (n) <= (76968)) {
        off = (((n) - (76961)));
        if ((paylen) != (84)) {
            return failf("T10P173B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P173B lencode");
        }
        { uint8_t _b2294[13];
        _b2294[0] = (uint8_t)((pay[11]));
        _b2294[1] = (uint8_t)((pay[18]));
        _b2294[2] = (uint8_t)((pay[19]));
        _b2294[3] = (uint8_t)((pay[25]));
        _b2294[4] = (uint8_t)((pay[26]));
        _b2294[5] = (uint8_t)((pay[27]));
        _b2294[6] = (uint8_t)((pay[28]));
        _b2294[7] = (uint8_t)((pay[29]));
        _b2294[8] = (uint8_t)((pay[30]));
        _b2294[9] = (uint8_t)((pay[80]));
        _b2294[10] = (uint8_t)((pay[81]));
        _b2294[11] = (uint8_t)((pay[82]));
        _b2294[12] = (uint8_t)((pay[83]));
        hex_of(_b2294, 13, _t3684); }
        strcpy(_t3685, _T10P173BM[off]);
        if (!((strcmp(_t3684, _t3685) == 0))) {
            return failf("T10P173B mtab");
        }
        for (long _i2295 = 0; _i2295 < _T10P173BC_N; _i2295++) {
            b = _T10P173BC[_i2295][0]; v = _T10P173BC[_i2295][1];
            if (((pay[b])) != (v)) {
                return failf("T10P173B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P173B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182345: T10P173Q: 4x16 84B-pay single-sig quad rows0==2, m-tab b32-34,76-79 + rb7 b21,25-30/tails b80-83 (raw lencode) */
    if ((76969) <= (n) && (n) <= (77032)) {
        off = (((n) - (76969)));
        if ((paylen) != (84)) {
            return failf("T10P173Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P173Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2296[7];
        _b2296[0] = (uint8_t)((pay[32]));
        _b2296[1] = (uint8_t)((pay[33]));
        _b2296[2] = (uint8_t)((pay[34]));
        _b2296[3] = (uint8_t)((pay[76]));
        _b2296[4] = (uint8_t)((pay[77]));
        _b2296[5] = (uint8_t)((pay[78]));
        _b2296[6] = (uint8_t)((pay[79]));
        hex_of(_b2296, 7, _t3686); }
        strcpy(_t3687, _T10P173M[m]);
        if (!((strcmp(_t3686, _t3687) == 0))) {
            return failf("T10P173Q mtab");
        }
        { uint8_t _b2297[7];
        _b2297[0] = (uint8_t)((pay[21]));
        _b2297[1] = (uint8_t)((pay[25]));
        _b2297[2] = (uint8_t)((pay[26]));
        _b2297[3] = (uint8_t)((pay[27]));
        _b2297[4] = (uint8_t)((pay[28]));
        _b2297[5] = (uint8_t)((pay[29]));
        _b2297[6] = (uint8_t)((pay[30]));
        hex_of(_b2297, 7, _t3688); }
        strcpy(_t3689, _T10P173QR[q]);
        if (!((strcmp(_t3688, _t3689) == 0))) {
            return failf("T10P173Q rtab");
        }
        { uint8_t _b2298[4];
        _b2298[0] = (uint8_t)((pay[80]));
        _b2298[1] = (uint8_t)((pay[81]));
        _b2298[2] = (uint8_t)((pay[82]));
        _b2298[3] = (uint8_t)((pay[83]));
        hex_of(_b2298, 4, _t3690); }
        strcpy(_t3691, _T10P173QT[q]);
        if (!((strcmp(_t3690, _t3691) == 0))) {
            return failf("T10P173Q ttab");
        }
        for (long _i2299 = 0; _i2299 < _T10P173QC_N; _i2299++) {
            b = _T10P173QC[_i2299][0]; v = _T10P173QC[_i2299][1];
            if (((pay[b])) != (v)) {
                return failf("T10P173Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P173Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182368: T10P1740 singleton 84B (PB0-slot but 100B, sig 50000000 repeat) */
    if ((n) == (77289)) {
        hex_of(pay, paylen, _t3692);
        strcpy(_t3693, _T10P174S0);
        if ((paylen) != (84) || !((strcmp(_t3692, _t3693) == 0))) {
            return failf("T10P1740 const");
        }
        printf("CLOSED T10P1740 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182373: T10P1741 singleton 84B (fat PB1, sig abaa0000 NEW) */
    if ((n) == (77290)) {
        hex_of(pay, paylen, _t3694);
        strcpy(_t3695, _T10P174S1);
        if ((paylen) != (84) || !((strcmp(_t3694, _t3695) == 0))) {
            return failf("T10P1741 const");
        }
        printf("CLOSED T10P1741 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182378: T10P174A: 16x84B 100B-PBA, m-tab b34,42,43,76-79 (raw lencode) */
    if ((77291) <= (n) && (n) <= (77306)) {
        off = (((n) - (77291)));
        if ((paylen) != (84)) {
            return failf("T10P174A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P174A lencode");
        }
        { uint8_t _b2300[7];
        _b2300[0] = (uint8_t)((pay[34]));
        _b2300[1] = (uint8_t)((pay[42]));
        _b2300[2] = (uint8_t)((pay[43]));
        _b2300[3] = (uint8_t)((pay[76]));
        _b2300[4] = (uint8_t)((pay[77]));
        _b2300[5] = (uint8_t)((pay[78]));
        _b2300[6] = (uint8_t)((pay[79]));
        hex_of(_b2300, 7, _t3696); }
        strcpy(_t3697, _T10P174AM[off]);
        if (!((strcmp(_t3696, _t3697) == 0))) {
            return failf("T10P174A mtab");
        }
        for (long _i2301 = 0; _i2301 < _T10P174AC_N; _i2301++) {
            b = _T10P174AC[_i2301][0]; v = _T10P174AC[_i2301][1];
            if (((pay[b])) != (v)) {
                return failf("T10P174A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P174A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182393: T10P1742 singleton 84B (PB1-echo, sig abaa0000 == PB1) */
    if ((n) == (77307)) {
        hex_of(pay, paylen, _t3698);
        strcpy(_t3699, _T10P174S2);
        if ((paylen) != (84) || !((strcmp(_t3698, _t3699) == 0))) {
            return failf("T10P1742 const");
        }
        printf("CLOSED T10P1742 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182398: T10P174B: 9x84B mixed-sig PBB (b1-varying), 18B m-tab b1,34,35,41-51,80-83, b5 step @77312 (raw lencode) */
    if ((77308) <= (n) && (n) <= (77316)) {
        off = (((n) - (77308)));
        if ((paylen) != (84)) {
            return failf("T10P174B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P174B lencode");
        }
        { uint8_t _b2302[18];
        _b2302[0] = (uint8_t)((pay[1]));
        _b2302[1] = (uint8_t)((pay[34]));
        _b2302[2] = (uint8_t)((pay[35]));
        _b2302[3] = (uint8_t)((pay[41]));
        _b2302[4] = (uint8_t)((pay[42]));
        _b2302[5] = (uint8_t)((pay[43]));
        _b2302[6] = (uint8_t)((pay[44]));
        _b2302[7] = (uint8_t)((pay[45]));
        _b2302[8] = (uint8_t)((pay[46]));
        _b2302[9] = (uint8_t)((pay[47]));
        _b2302[10] = (uint8_t)((pay[48]));
        _b2302[11] = (uint8_t)((pay[49]));
        _b2302[12] = (uint8_t)((pay[50]));
        _b2302[13] = (uint8_t)((pay[51]));
        _b2302[14] = (uint8_t)((pay[80]));
        _b2302[15] = (uint8_t)((pay[81]));
        _b2302[16] = (uint8_t)((pay[82]));
        _b2302[17] = (uint8_t)((pay[83]));
        hex_of(_b2302, 18, _t3700); }
        strcpy(_t3701, _T10P174BM[off]);
        if (!((strcmp(_t3700, _t3701) == 0))) {
            return failf("T10P174B mtab");
        }
        for (long _i2303 = 0; _i2303 < _T10P174BC_N; _i2303++) {
            b = _T10P174BC[_i2303][0]; v = _T10P174BC[_i2303][1];
            if (((pay[b])) != (v)) {
                return failf("T10P174B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P174B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182415: T10P174Q: 4x16 84B-pay multi-sig quad rows0==1==2 (row3 b2-odd), m-tab b48-51,76-79 + sigrb17 b2,23,32-39,41-47/tails b80-83 (raw lencode) */
    if ((77317) <= (n) && (n) <= (77380)) {
        off = (((n) - (77317)));
        if ((paylen) != (84)) {
            return failf("T10P174Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P174Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2304[8];
        _b2304[0] = (uint8_t)((pay[48]));
        _b2304[1] = (uint8_t)((pay[49]));
        _b2304[2] = (uint8_t)((pay[50]));
        _b2304[3] = (uint8_t)((pay[51]));
        _b2304[4] = (uint8_t)((pay[76]));
        _b2304[5] = (uint8_t)((pay[77]));
        _b2304[6] = (uint8_t)((pay[78]));
        _b2304[7] = (uint8_t)((pay[79]));
        hex_of(_b2304, 8, _t3702); }
        strcpy(_t3703, _T10P174M[m]);
        if (!((strcmp(_t3702, _t3703) == 0))) {
            return failf("T10P174Q mtab");
        }
        { uint8_t _b2305[17];
        _b2305[0] = (uint8_t)((pay[2]));
        _b2305[1] = (uint8_t)((pay[23]));
        _b2305[2] = (uint8_t)((pay[32]));
        _b2305[3] = (uint8_t)((pay[33]));
        _b2305[4] = (uint8_t)((pay[34]));
        _b2305[5] = (uint8_t)((pay[35]));
        _b2305[6] = (uint8_t)((pay[36]));
        _b2305[7] = (uint8_t)((pay[37]));
        _b2305[8] = (uint8_t)((pay[38]));
        _b2305[9] = (uint8_t)((pay[39]));
        _b2305[10] = (uint8_t)((pay[41]));
        _b2305[11] = (uint8_t)((pay[42]));
        _b2305[12] = (uint8_t)((pay[43]));
        _b2305[13] = (uint8_t)((pay[44]));
        _b2305[14] = (uint8_t)((pay[45]));
        _b2305[15] = (uint8_t)((pay[46]));
        _b2305[16] = (uint8_t)((pay[47]));
        hex_of(_b2305, 17, _t3704); }
        strcpy(_t3705, _T10P174QR[q]);
        if (!((strcmp(_t3704, _t3705) == 0))) {
            return failf("T10P174Q rtab");
        }
        { uint8_t _b2306[4];
        _b2306[0] = (uint8_t)((pay[80]));
        _b2306[1] = (uint8_t)((pay[81]));
        _b2306[2] = (uint8_t)((pay[82]));
        _b2306[3] = (uint8_t)((pay[83]));
        hex_of(_b2306, 4, _t3706); }
        strcpy(_t3707, _T10P174QT[q]);
        if (!((strcmp(_t3706, _t3707) == 0))) {
            return failf("T10P174Q ttab");
        }
        for (long _i2307 = 0; _i2307 < _T10P174QC_N; _i2307++) {
            b = _T10P174QC[_i2307][0]; v = _T10P174QC[_i2307][1];
            if (((pay[b])) != (v)) {
                return failf("T10P174Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P174Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182440: T10P1750 singleton 84B (PB0-slot but 100B, sig a0000000 NEW) */
    if ((n) == (77637)) {
        hex_of(pay, paylen, _t3708);
        strcpy(_t3709, _T10P175S0);
        if ((paylen) != (84) || !((strcmp(_t3708, _t3709) == 0))) {
            return failf("T10P1750 const");
        }
        printf("CLOSED T10P1750 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182445: T10P1751 singleton 84B (fat PB1, sig cfa00000 NEW) */
    if ((n) == (77638)) {
        hex_of(pay, paylen, _t3710);
        strcpy(_t3711, _T10P175S1);
        if ((paylen) != (84) || !((strcmp(_t3710, _t3711) == 0))) {
            return failf("T10P1751 const");
        }
        printf("CLOSED T10P1751 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182450: T10P175A: 16x84B 100B-PBA, m-tab b13-15,76-79 (raw lencode) */
    if ((77639) <= (n) && (n) <= (77654)) {
        off = (((n) - (77639)));
        if ((paylen) != (84)) {
            return failf("T10P175A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P175A lencode");
        }
        { uint8_t _b2308[7];
        _b2308[0] = (uint8_t)((pay[13]));
        _b2308[1] = (uint8_t)((pay[14]));
        _b2308[2] = (uint8_t)((pay[15]));
        _b2308[3] = (uint8_t)((pay[76]));
        _b2308[4] = (uint8_t)((pay[77]));
        _b2308[5] = (uint8_t)((pay[78]));
        _b2308[6] = (uint8_t)((pay[79]));
        hex_of(_b2308, 7, _t3712); }
        strcpy(_t3713, _T10P175AM[off]);
        if (!((strcmp(_t3712, _t3713) == 0))) {
            return failf("T10P175A mtab");
        }
        for (long _i2309 = 0; _i2309 < _T10P175AC_N; _i2309++) {
            b = _T10P175AC[_i2309][0]; v = _T10P175AC[_i2309][1];
            if (((pay[b])) != (v)) {
                return failf("T10P175A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P175A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182465: T10P1752 singleton 84B (extra #1, sig 81410100 == PBB) */
    if ((n) == (77655)) {
        hex_of(pay, paylen, _t3714);
        strcpy(_t3715, _T10P175S2);
        if ((paylen) != (84) || !((strcmp(_t3714, _t3715) == 0))) {
            return failf("T10P1752 const");
        }
        printf("CLOSED T10P1752 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182470: T10P1753 singleton 84B (extra #2, sig c0a00000 NEW) */
    if ((n) == (77656)) {
        hex_of(pay, paylen, _t3716);
        strcpy(_t3717, _T10P175S3);
        if ((paylen) != (84) || !((strcmp(_t3716, _t3717) == 0))) {
            return failf("T10P1753 const");
        }
        printf("CLOSED T10P1753 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T182475: T10P175B: 8x84B PBB, 11B m-tab b13-19,80-83 (raw lencode) */
    if ((77657) <= (n) && (n) <= (77664)) {
        off = (((n) - (77657)));
        if ((paylen) != (84)) {
            return failf("T10P175B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P175B lencode");
        }
        { uint8_t _b2310[11];
        _b2310[0] = (uint8_t)((pay[13]));
        _b2310[1] = (uint8_t)((pay[14]));
        _b2310[2] = (uint8_t)((pay[15]));
        _b2310[3] = (uint8_t)((pay[16]));
        _b2310[4] = (uint8_t)((pay[17]));
        _b2310[5] = (uint8_t)((pay[18]));
        _b2310[6] = (uint8_t)((pay[19]));
        _b2310[7] = (uint8_t)((pay[80]));
        _b2310[8] = (uint8_t)((pay[81]));
        _b2310[9] = (uint8_t)((pay[82]));
        _b2310[10] = (uint8_t)((pay[83]));
        hex_of(_b2310, 11, _t3718); }
        strcpy(_t3719, _T10P175BM[off]);
        if (!((strcmp(_t3718, _t3719) == 0))) {
            return failf("T10P175B mtab");
        }
        for (long _i2311 = 0; _i2311 < _T10P175BC_N; _i2311++) {
            b = _T10P175BC[_i2311][0]; v = _T10P175BC[_i2311][1];
            if (((pay[b])) != (v)) {
                return failf("T10P175B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P175B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182491: T10P175Q: 4x16 84B-pay single-sig quad rows0==2, m-tab b20-22,76-79 + rb7 b13-19/tails b80-83, b5 step @77696 (raw lencode) */
    if ((77665) <= (n) && (n) <= (77728)) {
        off = (((n) - (77665)));
        if ((paylen) != (84)) {
            return failf("T10P175Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P175Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2312[7];
        _b2312[0] = (uint8_t)((pay[20]));
        _b2312[1] = (uint8_t)((pay[21]));
        _b2312[2] = (uint8_t)((pay[22]));
        _b2312[3] = (uint8_t)((pay[76]));
        _b2312[4] = (uint8_t)((pay[77]));
        _b2312[5] = (uint8_t)((pay[78]));
        _b2312[6] = (uint8_t)((pay[79]));
        hex_of(_b2312, 7, _t3720); }
        strcpy(_t3721, _T10P175M[m]);
        if (!((strcmp(_t3720, _t3721) == 0))) {
            return failf("T10P175Q mtab");
        }
        { uint8_t _b2313[7];
        _b2313[0] = (uint8_t)((pay[13]));
        _b2313[1] = (uint8_t)((pay[14]));
        _b2313[2] = (uint8_t)((pay[15]));
        _b2313[3] = (uint8_t)((pay[16]));
        _b2313[4] = (uint8_t)((pay[17]));
        _b2313[5] = (uint8_t)((pay[18]));
        _b2313[6] = (uint8_t)((pay[19]));
        hex_of(_b2313, 7, _t3722); }
        strcpy(_t3723, _T10P175QR[q]);
        if (!((strcmp(_t3722, _t3723) == 0))) {
            return failf("T10P175Q rtab");
        }
        { uint8_t _b2314[4];
        _b2314[0] = (uint8_t)((pay[80]));
        _b2314[1] = (uint8_t)((pay[81]));
        _b2314[2] = (uint8_t)((pay[82]));
        _b2314[3] = (uint8_t)((pay[83]));
        hex_of(_b2314, 4, _t3724); }
        strcpy(_t3725, _T10P175QT[q]);
        if (!((strcmp(_t3724, _t3725) == 0))) {
            return failf("T10P175Q ttab");
        }
        for (long _i2315 = 0; _i2315 < _T10P175QC_N; _i2315++) {
            b = _T10P175QC[_i2315][0]; v = _T10P175QC[_i2315][1];
            if (((pay[b])) != (v)) {
                return failf("T10P175Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P175Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182514: T10P1760 singleton 84B (PB0-slot but 100B, sig 41010000) */
    if ((n) == (77985)) {
        hex_of(pay, paylen, _t3726);
        strcpy(_t3727, _T10P176S0);
        if ((paylen) != (84) || !((strcmp(_t3726, _t3727) == 0))) {
            return failf("T10P1760 const");
        }
        printf("CLOSED T10P1760 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182519: T10P1761 singleton 84B (fat PB1, sig 97410100) */
    if ((n) == (77986)) {
        hex_of(pay, paylen, _t3728);
        strcpy(_t3729, _T10P176S1);
        if ((paylen) != (84) || !((strcmp(_t3728, _t3729) == 0))) {
            return failf("T10P1761 const");
        }
        printf("CLOSED T10P1761 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182524: T10P176A: 16x84B 100B-PBA, m-tab b32-35,76-79 (raw lencode) */
    if ((77987) <= (n) && (n) <= (78002)) {
        off = (((n) - (77987)));
        if ((paylen) != (84)) {
            return failf("T10P176A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P176A lencode");
        }
        { uint8_t _b2316[8];
        _b2316[0] = (uint8_t)((pay[32]));
        _b2316[1] = (uint8_t)((pay[33]));
        _b2316[2] = (uint8_t)((pay[34]));
        _b2316[3] = (uint8_t)((pay[35]));
        _b2316[4] = (uint8_t)((pay[76]));
        _b2316[5] = (uint8_t)((pay[77]));
        _b2316[6] = (uint8_t)((pay[78]));
        _b2316[7] = (uint8_t)((pay[79]));
        hex_of(_b2316, 8, _t3730); }
        strcpy(_t3731, _T10P176AM[off]);
        if (!((strcmp(_t3730, _t3731) == 0))) {
            return failf("T10P176A mtab");
        }
        for (long _i2317 = 0; _i2317 < _T10P176AC_N; _i2317++) {
            b = _T10P176AC[_i2317][0]; v = _T10P176AC[_i2317][1];
            if (((pay[b])) != (v)) {
                return failf("T10P176A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P176A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182539: T10P176B: 10x84B MID (per-N sigs, NO-SING), 17B m-tab b0-2,30-39,80-83 (raw lencode) */
    if ((78003) <= (n) && (n) <= (78012)) {
        off = (((n) - (78003)));
        if ((paylen) != (84)) {
            return failf("T10P176B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P176B lencode");
        }
        { uint8_t _b2318[17];
        _b2318[0] = (uint8_t)((pay[0]));
        _b2318[1] = (uint8_t)((pay[1]));
        _b2318[2] = (uint8_t)((pay[2]));
        _b2318[3] = (uint8_t)((pay[30]));
        _b2318[4] = (uint8_t)((pay[31]));
        _b2318[5] = (uint8_t)((pay[32]));
        _b2318[6] = (uint8_t)((pay[33]));
        _b2318[7] = (uint8_t)((pay[34]));
        _b2318[8] = (uint8_t)((pay[35]));
        _b2318[9] = (uint8_t)((pay[36]));
        _b2318[10] = (uint8_t)((pay[37]));
        _b2318[11] = (uint8_t)((pay[38]));
        _b2318[12] = (uint8_t)((pay[39]));
        _b2318[13] = (uint8_t)((pay[80]));
        _b2318[14] = (uint8_t)((pay[81]));
        _b2318[15] = (uint8_t)((pay[82]));
        _b2318[16] = (uint8_t)((pay[83]));
        hex_of(_b2318, 17, _t3732); }
        strcpy(_t3733, _T10P176BM[off]);
        if (!((strcmp(_t3732, _t3733) == 0))) {
            return failf("T10P176B mtab");
        }
        for (long _i2319 = 0; _i2319 < _T10P176BC_N; _i2319++) {
            b = _T10P176BC[_i2319][0]; v = _T10P176BC[_i2319][1];
            if (((pay[b])) != (v)) {
                return failf("T10P176B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P176B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182556: T10P176Q: 4x16 84B-pay single-sig quad rows0==2==3 (Q==PBA sig), m-tab b36,37,76-79 + rb7 b22,23,30-34/tails b80-83 (raw lencode) */
    if ((78013) <= (n) && (n) <= (78076)) {
        off = (((n) - (78013)));
        if ((paylen) != (84)) {
            return failf("T10P176Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P176Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2320[6];
        _b2320[0] = (uint8_t)((pay[36]));
        _b2320[1] = (uint8_t)((pay[37]));
        _b2320[2] = (uint8_t)((pay[76]));
        _b2320[3] = (uint8_t)((pay[77]));
        _b2320[4] = (uint8_t)((pay[78]));
        _b2320[5] = (uint8_t)((pay[79]));
        hex_of(_b2320, 6, _t3734); }
        strcpy(_t3735, _T10P176M[m]);
        if (!((strcmp(_t3734, _t3735) == 0))) {
            return failf("T10P176Q mtab");
        }
        { uint8_t _b2321[7];
        _b2321[0] = (uint8_t)((pay[22]));
        _b2321[1] = (uint8_t)((pay[23]));
        _b2321[2] = (uint8_t)((pay[30]));
        _b2321[3] = (uint8_t)((pay[31]));
        _b2321[4] = (uint8_t)((pay[32]));
        _b2321[5] = (uint8_t)((pay[33]));
        _b2321[6] = (uint8_t)((pay[34]));
        hex_of(_b2321, 7, _t3736); }
        strcpy(_t3737, _T10P176QR[q]);
        if (!((strcmp(_t3736, _t3737) == 0))) {
            return failf("T10P176Q rtab");
        }
        { uint8_t _b2322[4];
        _b2322[0] = (uint8_t)((pay[80]));
        _b2322[1] = (uint8_t)((pay[81]));
        _b2322[2] = (uint8_t)((pay[82]));
        _b2322[3] = (uint8_t)((pay[83]));
        hex_of(_b2322, 4, _t3738); }
        strcpy(_t3739, _T10P176QT[q]);
        if (!((strcmp(_t3738, _t3739) == 0))) {
            return failf("T10P176Q ttab");
        }
        for (long _i2323 = 0; _i2323 < _T10P176QC_N; _i2323++) {
            b = _T10P176QC[_i2323][0]; v = _T10P176QC[_i2323][1];
            if (((pay[b])) != (v)) {
                return failf("T10P176Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P176Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182579: T10P1770 singleton 84B (PB0, sig 41010000 REPEAT P176 PB0) */
    if ((n) == (78333)) {
        hex_of(pay, paylen, _t3740);
        strcpy(_t3741, _T10P177S0);
        if ((paylen) != (84) || !((strcmp(_t3740, _t3741) == 0))) {
            return failf("T10P1770 const");
        }
        printf("CLOSED T10P1770 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182584: T10P1771 singleton 84B (fat PB1, sig 73350100 NEW) */
    if ((n) == (78334)) {
        hex_of(pay, paylen, _t3742);
        strcpy(_t3743, _T10P177S1);
        if ((paylen) != (84) || !((strcmp(_t3742, _t3743) == 0))) {
            return failf("T10P1771 const");
        }
        printf("CLOSED T10P1771 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182589: T10P177A: 16x84B 100B-PBA (sig df9a1700 REPEAT), m-tab b48-51,76-79, b5 step @78336 (raw lencode) */
    if ((78335) <= (n) && (n) <= (78350)) {
        off = (((n) - (78335)));
        if ((paylen) != (84)) {
            return failf("T10P177A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P177A lencode");
        }
        { uint8_t _b2324[8];
        _b2324[0] = (uint8_t)((pay[48]));
        _b2324[1] = (uint8_t)((pay[49]));
        _b2324[2] = (uint8_t)((pay[50]));
        _b2324[3] = (uint8_t)((pay[51]));
        _b2324[4] = (uint8_t)((pay[76]));
        _b2324[5] = (uint8_t)((pay[77]));
        _b2324[6] = (uint8_t)((pay[78]));
        _b2324[7] = (uint8_t)((pay[79]));
        hex_of(_b2324, 8, _t3744); }
        strcpy(_t3745, _T10P177AM[off]);
        if (!((strcmp(_t3744, _t3745) == 0))) {
            return failf("T10P177A mtab");
        }
        for (long _i2325 = 0; _i2325 < _T10P177AC_N; _i2325++) {
            b = _T10P177AC[_i2325][0]; v = _T10P177AC[_i2325][1];
            if (((pay[b])) != (v)) {
                return failf("T10P177A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P177A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182604: T10P1772 singleton 84B (SING, sig 73b50200 NEW) */
    if ((n) == (78351)) {
        hex_of(pay, paylen, _t3746);
        strcpy(_t3747, _T10P177S2);
        if ((paylen) != (84) || !((strcmp(_t3746, _t3747) == 0))) {
            return failf("T10P1772 const");
        }
        printf("CLOSED T10P1772 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182609: T10P177B: 9x84B PBB (sig 73350100 == PB1), 12B m-tab b35,45-51,80-83 (raw lencode) */
    if ((78352) <= (n) && (n) <= (78360)) {
        off = (((n) - (78352)));
        if ((paylen) != (84)) {
            return failf("T10P177B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P177B lencode");
        }
        { uint8_t _b2326[12];
        _b2326[0] = (uint8_t)((pay[35]));
        _b2326[1] = (uint8_t)((pay[45]));
        _b2326[2] = (uint8_t)((pay[46]));
        _b2326[3] = (uint8_t)((pay[47]));
        _b2326[4] = (uint8_t)((pay[48]));
        _b2326[5] = (uint8_t)((pay[49]));
        _b2326[6] = (uint8_t)((pay[50]));
        _b2326[7] = (uint8_t)((pay[51]));
        _b2326[8] = (uint8_t)((pay[80]));
        _b2326[9] = (uint8_t)((pay[81]));
        _b2326[10] = (uint8_t)((pay[82]));
        _b2326[11] = (uint8_t)((pay[83]));
        hex_of(_b2326, 12, _t3748); }
        strcpy(_t3749, _T10P177BM[off]);
        if (!((strcmp(_t3748, _t3749) == 0))) {
            return failf("T10P177B mtab");
        }
        for (long _i2327 = 0; _i2327 < _T10P177BC_N; _i2327++) {
            b = _T10P177BC[_i2327][0]; v = _T10P177BC[_i2327][1];
            if (((pay[b])) != (v)) {
                return failf("T10P177B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P177B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182625: T10P177Q: 4x16 84B-pay single-sig quad rows0==3, m-tab b6-9,76-79 + rb8 b35,45-51/tails b80-83 (raw lencode) */
    if ((78361) <= (n) && (n) <= (78424)) {
        off = (((n) - (78361)));
        if ((paylen) != (84)) {
            return failf("T10P177Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P177Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2328[8];
        _b2328[0] = (uint8_t)((pay[6]));
        _b2328[1] = (uint8_t)((pay[7]));
        _b2328[2] = (uint8_t)((pay[8]));
        _b2328[3] = (uint8_t)((pay[9]));
        _b2328[4] = (uint8_t)((pay[76]));
        _b2328[5] = (uint8_t)((pay[77]));
        _b2328[6] = (uint8_t)((pay[78]));
        _b2328[7] = (uint8_t)((pay[79]));
        hex_of(_b2328, 8, _t3750); }
        strcpy(_t3751, _T10P177M[m]);
        if (!((strcmp(_t3750, _t3751) == 0))) {
            return failf("T10P177Q mtab");
        }
        { uint8_t _b2329[8];
        _b2329[0] = (uint8_t)((pay[35]));
        _b2329[1] = (uint8_t)((pay[45]));
        _b2329[2] = (uint8_t)((pay[46]));
        _b2329[3] = (uint8_t)((pay[47]));
        _b2329[4] = (uint8_t)((pay[48]));
        _b2329[5] = (uint8_t)((pay[49]));
        _b2329[6] = (uint8_t)((pay[50]));
        _b2329[7] = (uint8_t)((pay[51]));
        hex_of(_b2329, 8, _t3752); }
        strcpy(_t3753, _T10P177QR[q]);
        if (!((strcmp(_t3752, _t3753) == 0))) {
            return failf("T10P177Q rtab");
        }
        { uint8_t _b2330[4];
        _b2330[0] = (uint8_t)((pay[80]));
        _b2330[1] = (uint8_t)((pay[81]));
        _b2330[2] = (uint8_t)((pay[82]));
        _b2330[3] = (uint8_t)((pay[83]));
        hex_of(_b2330, 4, _t3754); }
        strcpy(_t3755, _T10P177QT[q]);
        if (!((strcmp(_t3754, _t3755) == 0))) {
            return failf("T10P177Q ttab");
        }
        for (long _i2331 = 0; _i2331 < _T10P177QC_N; _i2331++) {
            b = _T10P177QC[_i2331][0]; v = _T10P177QC[_i2331][1];
            if (((pay[b])) != (v)) {
                return failf("T10P177Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P177Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182648: T10P1780 singleton 84B (PB0, sig 54010000 NEW) */
    if ((n) == (78681)) {
        hex_of(pay, paylen, _t3756);
        strcpy(_t3757, _T10P178S0);
        if ((paylen) != (84) || !((strcmp(_t3756, _t3757) == 0))) {
            return failf("T10P1780 const");
        }
        printf("CLOSED T10P1780 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182653: T10P1781 singleton 84B (fat PB1, sig 78540100 NEW) */
    if ((n) == (78682)) {
        hex_of(pay, paylen, _t3758);
        strcpy(_t3759, _T10P178S1);
        if ((paylen) != (84) || !((strcmp(_t3758, _t3759) == 0))) {
            return failf("T10P1781 const");
        }
        printf("CLOSED T10P1781 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182658: T10P178A: 16x84B 100B-PBA (sig 8e471500 NEW), m-tab b20-22,76-79 (raw lencode) */
    if ((78683) <= (n) && (n) <= (78698)) {
        off = (((n) - (78683)));
        if ((paylen) != (84)) {
            return failf("T10P178A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P178A lencode");
        }
        { uint8_t _b2332[7];
        _b2332[0] = (uint8_t)((pay[20]));
        _b2332[1] = (uint8_t)((pay[21]));
        _b2332[2] = (uint8_t)((pay[22]));
        _b2332[3] = (uint8_t)((pay[76]));
        _b2332[4] = (uint8_t)((pay[77]));
        _b2332[5] = (uint8_t)((pay[78]));
        _b2332[6] = (uint8_t)((pay[79]));
        hex_of(_b2332, 7, _t3760); }
        strcpy(_t3761, _T10P178AM[off]);
        if (!((strcmp(_t3760, _t3761) == 0))) {
            return failf("T10P178A mtab");
        }
        for (long _i2333 = 0; _i2333 < _T10P178AC_N; _i2333++) {
            b = _T10P178AC[_i2333][0]; v = _T10P178AC[_i2333][1];
            if (((pay[b])) != (v)) {
                return failf("T10P178A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P178A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182673: T10P1782 singleton 84B (SING, sig f1a80200 NEW) */
    if ((n) == (78699)) {
        hex_of(pay, paylen, _t3762);
        strcpy(_t3763, _T10P178S2);
        if ((paylen) != (84) || !((strcmp(_t3762, _t3763) == 0))) {
            return failf("T10P1782 const");
        }
        printf("CLOSED T10P1782 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182678: T10P178B: 9x84B PBB (sig 78540100 == PB1), 11B m-tab b20-26,80-83 (raw lencode) */
    if ((78700) <= (n) && (n) <= (78708)) {
        off = (((n) - (78700)));
        if ((paylen) != (84)) {
            return failf("T10P178B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P178B lencode");
        }
        { uint8_t _b2334[11];
        _b2334[0] = (uint8_t)((pay[20]));
        _b2334[1] = (uint8_t)((pay[21]));
        _b2334[2] = (uint8_t)((pay[22]));
        _b2334[3] = (uint8_t)((pay[23]));
        _b2334[4] = (uint8_t)((pay[24]));
        _b2334[5] = (uint8_t)((pay[25]));
        _b2334[6] = (uint8_t)((pay[26]));
        _b2334[7] = (uint8_t)((pay[80]));
        _b2334[8] = (uint8_t)((pay[81]));
        _b2334[9] = (uint8_t)((pay[82]));
        _b2334[10] = (uint8_t)((pay[83]));
        hex_of(_b2334, 11, _t3764); }
        strcpy(_t3765, _T10P178BM[off]);
        if (!((strcmp(_t3764, _t3765) == 0))) {
            return failf("T10P178B mtab");
        }
        for (long _i2335 = 0; _i2335 < _T10P178BC_N; _i2335++) {
            b = _T10P178BC[_i2335][0]; v = _T10P178BC[_i2335][1];
            if (((pay[b])) != (v)) {
                return failf("T10P178B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P178B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182694: T10P178Q: 4x16 84B-pay MULTI-SIG quad rows1==2, m-tab b20,26,27,76-79 + sigR7 b0-2,18,19,24,25/tails b80-83, b5 step @78720 (raw lencode) */
    if ((78709) <= (n) && (n) <= (78772)) {
        off = (((n) - (78709)));
        if ((paylen) != (84)) {
            return failf("T10P178Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P178Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2336[7];
        _b2336[0] = (uint8_t)((pay[20]));
        _b2336[1] = (uint8_t)((pay[26]));
        _b2336[2] = (uint8_t)((pay[27]));
        _b2336[3] = (uint8_t)((pay[76]));
        _b2336[4] = (uint8_t)((pay[77]));
        _b2336[5] = (uint8_t)((pay[78]));
        _b2336[6] = (uint8_t)((pay[79]));
        hex_of(_b2336, 7, _t3766); }
        strcpy(_t3767, _T10P178M[m]);
        if (!((strcmp(_t3766, _t3767) == 0))) {
            return failf("T10P178Q mtab");
        }
        { uint8_t _b2337[7];
        _b2337[0] = (uint8_t)((pay[0]));
        _b2337[1] = (uint8_t)((pay[1]));
        _b2337[2] = (uint8_t)((pay[2]));
        _b2337[3] = (uint8_t)((pay[18]));
        _b2337[4] = (uint8_t)((pay[19]));
        _b2337[5] = (uint8_t)((pay[24]));
        _b2337[6] = (uint8_t)((pay[25]));
        hex_of(_b2337, 7, _t3768); }
        strcpy(_t3769, _T10P178QR[q]);
        if (!((strcmp(_t3768, _t3769) == 0))) {
            return failf("T10P178Q rtab");
        }
        { uint8_t _b2338[4];
        _b2338[0] = (uint8_t)((pay[80]));
        _b2338[1] = (uint8_t)((pay[81]));
        _b2338[2] = (uint8_t)((pay[82]));
        _b2338[3] = (uint8_t)((pay[83]));
        hex_of(_b2338, 4, _t3770); }
        strcpy(_t3771, _T10P178QT[q]);
        if (!((strcmp(_t3770, _t3771) == 0))) {
            return failf("T10P178Q ttab");
        }
        for (long _i2339 = 0; _i2339 < _T10P178QC_N; _i2339++) {
            b = _T10P178QC[_i2339][0]; v = _T10P178QC[_i2339][1];
            if (((pay[b])) != (v)) {
                return failf("T10P178Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P178Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182717: T10P1790 singleton 84B (PB0, sig 54010000 REPEAT P178 PB0) */
    if ((n) == (79029)) {
        hex_of(pay, paylen, _t3772);
        strcpy(_t3773, _T10P179S0);
        if ((paylen) != (84) || !((strcmp(_t3772, _t3773) == 0))) {
            return failf("T10P1790 const");
        }
        printf("CLOSED T10P1790 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182722: T10P1791 singleton 84B (fat PB1, sig f91e0100 NEW) */
    if ((n) == (79030)) {
        hex_of(pay, paylen, _t3774);
        strcpy(_t3775, _T10P179S1);
        if ((paylen) != (84) || !((strcmp(_t3774, _t3775) == 0))) {
            return failf("T10P1791 const");
        }
        printf("CLOSED T10P1791 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182727: T10P179A: 16x84B 100B-PBA (sig d73d1700 NEW), m-tab b36,37,76-79 (raw lencode) */
    if ((79031) <= (n) && (n) <= (79046)) {
        off = (((n) - (79031)));
        if ((paylen) != (84)) {
            return failf("T10P179A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P179A lencode");
        }
        { uint8_t _b2340[6];
        _b2340[0] = (uint8_t)((pay[36]));
        _b2340[1] = (uint8_t)((pay[37]));
        _b2340[2] = (uint8_t)((pay[76]));
        _b2340[3] = (uint8_t)((pay[77]));
        _b2340[4] = (uint8_t)((pay[78]));
        _b2340[5] = (uint8_t)((pay[79]));
        hex_of(_b2340, 6, _t3776); }
        strcpy(_t3777, _T10P179AM[off]);
        if (!((strcmp(_t3776, _t3777) == 0))) {
            return failf("T10P179A mtab");
        }
        for (long _i2341 = 0; _i2341 < _T10P179AC_N; _i2341++) {
            b = _T10P179AC[_i2341][0]; v = _T10P179AC[_i2341][1];
            if (((pay[b])) != (v)) {
                return failf("T10P179A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P179A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182742: T10P1792 singleton 84B (SING, sig 2fe30200 NEW) */
    if ((n) == (79047)) {
        hex_of(pay, paylen, _t3778);
        strcpy(_t3779, _T10P179S2);
        if ((paylen) != (84) || !((strcmp(_t3778, _t3779) == 0))) {
            return failf("T10P1792 const");
        }
        printf("CLOSED T10P1792 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182747: T10P179B: 9x84B PBB (sig 2f630100 OWN-SIG), 12B m-tab b32,33,37-42,80-83 (raw lencode) */
    if ((79048) <= (n) && (n) <= (79056)) {
        off = (((n) - (79048)));
        if ((paylen) != (84)) {
            return failf("T10P179B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P179B lencode");
        }
        { uint8_t _b2342[12];
        _b2342[0] = (uint8_t)((pay[32]));
        _b2342[1] = (uint8_t)((pay[33]));
        _b2342[2] = (uint8_t)((pay[37]));
        _b2342[3] = (uint8_t)((pay[38]));
        _b2342[4] = (uint8_t)((pay[39]));
        _b2342[5] = (uint8_t)((pay[40]));
        _b2342[6] = (uint8_t)((pay[41]));
        _b2342[7] = (uint8_t)((pay[42]));
        _b2342[8] = (uint8_t)((pay[80]));
        _b2342[9] = (uint8_t)((pay[81]));
        _b2342[10] = (uint8_t)((pay[82]));
        _b2342[11] = (uint8_t)((pay[83]));
        hex_of(_b2342, 12, _t3780); }
        strcpy(_t3781, _T10P179BM[off]);
        if (!((strcmp(_t3780, _t3781) == 0))) {
            return failf("T10P179B mtab");
        }
        for (long _i2343 = 0; _i2343 < _T10P179BC_N; _i2343++) {
            b = _T10P179BC[_i2343][0]; v = _T10P179BC[_i2343][1];
            if (((pay[b])) != (v)) {
                return failf("T10P179B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P179B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182763: T10P179Q: 4x16 84B-pay single-sig quad rows0==1, m-tab b23,34,35,43,76-79 + b42 row-xor + rb6 b36-41/tails b80-83, b5 step @79104 (raw lencode) */
    if ((79057) <= (n) && (n) <= (79120)) {
        off = (((n) - (79057)));
        if ((paylen) != (84)) {
            return failf("T10P179Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P179Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2344[8];
        _b2344[0] = (uint8_t)((pay[23]));
        _b2344[1] = (uint8_t)((pay[34]));
        _b2344[2] = (uint8_t)((pay[35]));
        _b2344[3] = (uint8_t)((pay[43]));
        _b2344[4] = (uint8_t)((pay[76]));
        _b2344[5] = (uint8_t)((pay[77]));
        _b2344[6] = (uint8_t)((pay[78]));
        _b2344[7] = (uint8_t)((pay[79]));
        hex_of(_b2344, 8, _t3782); }
        strcpy(_t3783, _T10P179M[m]);
        if (!((strcmp(_t3782, _t3783) == 0))) {
            return failf("T10P179Q mtab");
        }
        snprintf(_t3784, sizeof _t3784, "%02lx", (long)((((pay[42])) ^ (hexval(_T10P179X42[q], (long)strlen(_T10P179X42[q]))))));
        strcpy(_t3785, _T10P179M42[m]);
        if (!((strcmp(_t3784, _t3785) == 0))) {
            return failf("T10P179Q m42tab");
        }
        { uint8_t _b2345[6];
        _b2345[0] = (uint8_t)((pay[36]));
        _b2345[1] = (uint8_t)((pay[37]));
        _b2345[2] = (uint8_t)((pay[38]));
        _b2345[3] = (uint8_t)((pay[39]));
        _b2345[4] = (uint8_t)((pay[40]));
        _b2345[5] = (uint8_t)((pay[41]));
        hex_of(_b2345, 6, _t3786); }
        strcpy(_t3787, _T10P179QR[q]);
        if (!((strcmp(_t3786, _t3787) == 0))) {
            return failf("T10P179Q rtab");
        }
        { uint8_t _b2346[4];
        _b2346[0] = (uint8_t)((pay[80]));
        _b2346[1] = (uint8_t)((pay[81]));
        _b2346[2] = (uint8_t)((pay[82]));
        _b2346[3] = (uint8_t)((pay[83]));
        hex_of(_b2346, 4, _t3788); }
        strcpy(_t3789, _T10P179QT[q]);
        if (!((strcmp(_t3788, _t3789) == 0))) {
            return failf("T10P179Q ttab");
        }
        for (long _i2347 = 0; _i2347 < _T10P179QC_N; _i2347++) {
            b = _T10P179QC[_i2347][0]; v = _T10P179QC[_i2347][1];
            if (((pay[b])) != (v)) {
                return failf("T10P179Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P179Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182788: T10P1800 singleton 84B (PB0, sig 54010000 REPEAT x3 P178/P179) */
    if ((n) == (79377)) {
        hex_of(pay, paylen, _t3790);
        strcpy(_t3791, _T10P180S0);
        if ((paylen) != (84) || !((strcmp(_t3790, _t3791) == 0))) {
            return failf("T10P1800 const");
        }
        printf("CLOSED T10P1800 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182793: T10P1801 singleton 84B (fat PB1, sig 2f630200 NEW) */
    if ((n) == (79378)) {
        hex_of(pay, paylen, _t3792);
        strcpy(_t3793, _T10P180S1);
        if ((paylen) != (84) || !((strcmp(_t3792, _t3793) == 0))) {
            return failf("T10P1801 const");
        }
        printf("CLOSED T10P1801 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182798: T10P180A: 16x84B 100B-PBA (sig fb322600 NEW), m-tab b6,7,8,76-79 (raw lencode) */
    if ((79379) <= (n) && (n) <= (79394)) {
        off = (((n) - (79379)));
        if ((paylen) != (84)) {
            return failf("T10P180A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P180A lencode");
        }
        { uint8_t _b2348[7];
        _b2348[0] = (uint8_t)((pay[6]));
        _b2348[1] = (uint8_t)((pay[7]));
        _b2348[2] = (uint8_t)((pay[8]));
        _b2348[3] = (uint8_t)((pay[76]));
        _b2348[4] = (uint8_t)((pay[77]));
        _b2348[5] = (uint8_t)((pay[78]));
        _b2348[6] = (uint8_t)((pay[79]));
        hex_of(_b2348, 7, _t3794); }
        strcpy(_t3795, _T10P180AM[off]);
        if (!((strcmp(_t3794, _t3795) == 0))) {
            return failf("T10P180A mtab");
        }
        for (long _i2349 = 0; _i2349 < _T10P180AC_N; _i2349++) {
            b = _T10P180AC[_i2349][0]; v = _T10P180AC[_i2349][1];
            if (((pay[b])) != (v)) {
                return failf("T10P180A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P180A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182813: T10P1802 singleton 84B (SING, sig 6cce0200 NEW) */
    if ((n) == (79395)) {
        hex_of(pay, paylen, _t3796);
        strcpy(_t3797, _T10P180S2);
        if ((paylen) != (84) || !((strcmp(_t3796, _t3797) == 0))) {
            return failf("T10P1802 const");
        }
        printf("CLOSED T10P1802 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182818: T10P180B: 9x84B MID9 (per-N sigs, no SING/PBB split), 11B m-tab b0,6-11,80-83 (raw lencode) */
    if ((79396) <= (n) && (n) <= (79404)) {
        off = (((n) - (79396)));
        if ((paylen) != (84)) {
            return failf("T10P180B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P180B lencode");
        }
        { uint8_t _b2350[11];
        _b2350[0] = (uint8_t)((pay[0]));
        _b2350[1] = (uint8_t)((pay[6]));
        _b2350[2] = (uint8_t)((pay[7]));
        _b2350[3] = (uint8_t)((pay[8]));
        _b2350[4] = (uint8_t)((pay[9]));
        _b2350[5] = (uint8_t)((pay[10]));
        _b2350[6] = (uint8_t)((pay[11]));
        _b2350[7] = (uint8_t)((pay[80]));
        _b2350[8] = (uint8_t)((pay[81]));
        _b2350[9] = (uint8_t)((pay[82]));
        _b2350[10] = (uint8_t)((pay[83]));
        hex_of(_b2350, 11, _t3798); }
        strcpy(_t3799, _T10P180BM[off]);
        if (!((strcmp(_t3798, _t3799) == 0))) {
            return failf("T10P180B mtab");
        }
        for (long _i2351 = 0; _i2351 < _T10P180BC_N; _i2351++) {
            b = _T10P180BC[_i2351][0]; v = _T10P180BC[_i2351][1];
            if (((pay[b])) != (v)) {
                return failf("T10P180B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P180B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182834: T10P180Q: 4x16 84B-pay multi-sig quad rows0==2 all-4-distinct sigR, m-tab b13,76-79 + sigrb7 b0,6-11/tails b80-83 (raw lencode) */
    if ((79405) <= (n) && (n) <= (79468)) {
        off = (((n) - (79405)));
        if ((paylen) != (84)) {
            return failf("T10P180Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P180Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2352[5];
        _b2352[0] = (uint8_t)((pay[13]));
        _b2352[1] = (uint8_t)((pay[76]));
        _b2352[2] = (uint8_t)((pay[77]));
        _b2352[3] = (uint8_t)((pay[78]));
        _b2352[4] = (uint8_t)((pay[79]));
        hex_of(_b2352, 5, _t3800); }
        strcpy(_t3801, _T10P180M[m]);
        if (!((strcmp(_t3800, _t3801) == 0))) {
            return failf("T10P180Q mtab");
        }
        { uint8_t _b2353[7];
        _b2353[0] = (uint8_t)((pay[0]));
        _b2353[1] = (uint8_t)((pay[6]));
        _b2353[2] = (uint8_t)((pay[7]));
        _b2353[3] = (uint8_t)((pay[8]));
        _b2353[4] = (uint8_t)((pay[9]));
        _b2353[5] = (uint8_t)((pay[10]));
        _b2353[6] = (uint8_t)((pay[11]));
        hex_of(_b2353, 7, _t3802); }
        strcpy(_t3803, _T10P180QR[q]);
        if (!((strcmp(_t3802, _t3803) == 0))) {
            return failf("T10P180Q rtab");
        }
        { uint8_t _b2354[4];
        _b2354[0] = (uint8_t)((pay[80]));
        _b2354[1] = (uint8_t)((pay[81]));
        _b2354[2] = (uint8_t)((pay[82]));
        _b2354[3] = (uint8_t)((pay[83]));
        hex_of(_b2354, 4, _t3804); }
        strcpy(_t3805, _T10P180QT[q]);
        if (!((strcmp(_t3804, _t3805) == 0))) {
            return failf("T10P180Q ttab");
        }
        for (long _i2355 = 0; _i2355 < _T10P180QC_N; _i2355++) {
            b = _T10P180QC[_i2355][0]; v = _T10P180QC[_i2355][1];
            if (((pay[b])) != (v)) {
                return failf("T10P180Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P180Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182857: T10P1810 singleton 84B (PB0, sig 67010000 NEW ends 54010000 x3 run) */
    if ((n) == (79725)) {
        hex_of(pay, paylen, _t3806);
        strcpy(_t3807, _T10P181S0);
        if ((paylen) != (84) || !((strcmp(_t3806, _t3807) == 0))) {
            return failf("T10P1810 const");
        }
        printf("CLOSED T10P1810 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T182862: T10P1811 singleton 84B (fat PB1, sig 68ce0200 NEW) */
    if ((n) == (79726)) {
        hex_of(pay, paylen, _t3808);
        strcpy(_t3809, _T10P181S1);
        if ((paylen) != (84) || !((strcmp(_t3808, _t3809) == 0))) {
            return failf("T10P1811 const");
        }
        printf("CLOSED T10P1811 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T182867: T10P181A: 16x84B 100B-PBA (sig 2d882d00 NEW), m-tab b20,26,27,76-79 (raw lencode) */
    if ((79727) <= (n) && (n) <= (79742)) {
        off = (((n) - (79727)));
        if ((paylen) != (84)) {
            return failf("T10P181A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P181A lencode");
        }
        { uint8_t _b2356[7];
        _b2356[0] = (uint8_t)((pay[20]));
        _b2356[1] = (uint8_t)((pay[26]));
        _b2356[2] = (uint8_t)((pay[27]));
        _b2356[3] = (uint8_t)((pay[76]));
        _b2356[4] = (uint8_t)((pay[77]));
        _b2356[5] = (uint8_t)((pay[78]));
        _b2356[6] = (uint8_t)((pay[79]));
        hex_of(_b2356, 7, _t3810); }
        strcpy(_t3811, _T10P181AM[off]);
        if (!((strcmp(_t3810, _t3811) == 0))) {
            return failf("T10P181A mtab");
        }
        for (long _i2357 = 0; _i2357 < _T10P181AC_N; _i2357++) {
            b = _T10P181AC[_i2357][0]; v = _T10P181AC[_i2357][1];
            if (((pay[b])) != (v)) {
                return failf("T10P181A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P181A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182882: T10P1812 singleton 84B (SING, sig 274f0400 NEW b0,b1==QUAD) */
    if ((n) == (79743)) {
        hex_of(pay, paylen, _t3812);
        strcpy(_t3813, _T10P181S2);
        if ((paylen) != (84) || !((strcmp(_t3812, _t3813) == 0))) {
            return failf("T10P1812 const");
        }
        printf("CLOSED T10P1812 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T182887: T10P181B: 9x84B PBB (sig dfce0200 OWN-SIG), 13B m-tab b11,18,19,25-30,80-83, b5 step @79744 (raw lencode) */
    if ((79744) <= (n) && (n) <= (79752)) {
        off = (((n) - (79744)));
        if ((paylen) != (84)) {
            return failf("T10P181B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P181B lencode");
        }
        { uint8_t _b2358[13];
        _b2358[0] = (uint8_t)((pay[11]));
        _b2358[1] = (uint8_t)((pay[18]));
        _b2358[2] = (uint8_t)((pay[19]));
        _b2358[3] = (uint8_t)((pay[25]));
        _b2358[4] = (uint8_t)((pay[26]));
        _b2358[5] = (uint8_t)((pay[27]));
        _b2358[6] = (uint8_t)((pay[28]));
        _b2358[7] = (uint8_t)((pay[29]));
        _b2358[8] = (uint8_t)((pay[30]));
        _b2358[9] = (uint8_t)((pay[80]));
        _b2358[10] = (uint8_t)((pay[81]));
        _b2358[11] = (uint8_t)((pay[82]));
        _b2358[12] = (uint8_t)((pay[83]));
        hex_of(_b2358, 13, _t3814); }
        strcpy(_t3815, _T10P181BM[off]);
        if (!((strcmp(_t3814, _t3815) == 0))) {
            return failf("T10P181B mtab");
        }
        for (long _i2359 = 0; _i2359 < _T10P181BC_N; _i2359++) {
            b = _T10P181BC[_i2359][0]; v = _T10P181BC[_i2359][1];
            if (((pay[b])) != (v)) {
                return failf("T10P181B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P181B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182903: T10P181Q: 4x16 84B-pay single-sig quad all-4-distinct R, m-tab b32-35,76-79 + rb8 b20,21,25-30/tails b80-83 (raw lencode) */
    if ((79753) <= (n) && (n) <= (79816)) {
        off = (((n) - (79753)));
        if ((paylen) != (84)) {
            return failf("T10P181Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P181Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2360[8];
        _b2360[0] = (uint8_t)((pay[32]));
        _b2360[1] = (uint8_t)((pay[33]));
        _b2360[2] = (uint8_t)((pay[34]));
        _b2360[3] = (uint8_t)((pay[35]));
        _b2360[4] = (uint8_t)((pay[76]));
        _b2360[5] = (uint8_t)((pay[77]));
        _b2360[6] = (uint8_t)((pay[78]));
        _b2360[7] = (uint8_t)((pay[79]));
        hex_of(_b2360, 8, _t3816); }
        strcpy(_t3817, _T10P181M[m]);
        if (!((strcmp(_t3816, _t3817) == 0))) {
            return failf("T10P181Q mtab");
        }
        { uint8_t _b2361[8];
        _b2361[0] = (uint8_t)((pay[20]));
        _b2361[1] = (uint8_t)((pay[21]));
        _b2361[2] = (uint8_t)((pay[25]));
        _b2361[3] = (uint8_t)((pay[26]));
        _b2361[4] = (uint8_t)((pay[27]));
        _b2361[5] = (uint8_t)((pay[28]));
        _b2361[6] = (uint8_t)((pay[29]));
        _b2361[7] = (uint8_t)((pay[30]));
        hex_of(_b2361, 8, _t3818); }
        strcpy(_t3819, _T10P181QR[q]);
        if (!((strcmp(_t3818, _t3819) == 0))) {
            return failf("T10P181Q rtab");
        }
        { uint8_t _b2362[4];
        _b2362[0] = (uint8_t)((pay[80]));
        _b2362[1] = (uint8_t)((pay[81]));
        _b2362[2] = (uint8_t)((pay[82]));
        _b2362[3] = (uint8_t)((pay[83]));
        hex_of(_b2362, 4, _t3820); }
        strcpy(_t3821, _T10P181QT[q]);
        if (!((strcmp(_t3820, _t3821) == 0))) {
            return failf("T10P181Q ttab");
        }
        for (long _i2363 = 0; _i2363 < _T10P181QC_N; _i2363++) {
            b = _T10P181QC[_i2363][0]; v = _T10P181QC[_i2363][1];
            if (((pay[b])) != (v)) {
                return failf("T10P181Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P181Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182926: T10R160: 16x16 84B-pay, 7B m-tab b32,33,34,72-75 + q=R160Q own-copy (P162M tails 102nd) b26,27,76-79 */
    if ((n) <= (73460)) {
        off = (((n) - (73205)));
        if ((paylen) != (84)) {
            return failf("T10R160 paylen");
        }
        if (((pay[4])) != (((((235) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((59) + ((off) >= (11)))) + ((off) >= (139))))) {
            return failf("T10R160 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2364[7];
        _b2364[0] = (uint8_t)((pay[32]));
        _b2364[1] = (uint8_t)((pay[33]));
        _b2364[2] = (uint8_t)((pay[34]));
        _b2364[3] = (uint8_t)((pay[72]));
        _b2364[4] = (uint8_t)((pay[73]));
        _b2364[5] = (uint8_t)((pay[74]));
        _b2364[6] = (uint8_t)((pay[75]));
        hex_of(_b2364, 7, _t3822); }
        strcpy(_t3823, _T10R160M[m]);
        if (!((strcmp(_t3822, _t3823) == 0))) {
            return failf("T10R160 mtab");
        }
        { uint8_t _b2365[6];
        _b2365[0] = (uint8_t)((pay[26]));
        _b2365[1] = (uint8_t)((pay[27]));
        _b2365[2] = (uint8_t)((pay[76]));
        _b2365[3] = (uint8_t)((pay[77]));
        _b2365[4] = (uint8_t)((pay[78]));
        _b2365[5] = (uint8_t)((pay[79]));
        hex_of(_b2365, 6, _t3824); }
        strcpy(_t3825, _T10R160Q[q]);
        if (!((strcmp(_t3824, _t3825) == 0))) {
            return failf("T10R160 qtab");
        }
        for (long _i2366 = 0; _i2366 < _T10R160C_N; _i2366++) {
            b = _T10R160C[_i2366][0]; v = _T10R160C[_i2366][1];
            if (((pay[b])) != (v)) {
                return failf("T10R160 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R160 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182946: T10R161: 16x16 84B-pay, 8B m-tab b44,45,50,51,72-75 + q=R161Q own-copy (P163M 103rd) b34,42,43,76-79 */
    if ((n) <= (73808)) {
        off = (((n) - (73553)));
        if ((paylen) != (84)) {
            return failf("T10R161 paylen");
        }
        if (((pay[4])) != (((((163) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((62) + ((off) >= (47)))) + ((off) >= (175))))) {
            return failf("T10R161 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2367[8];
        _b2367[0] = (uint8_t)((pay[44]));
        _b2367[1] = (uint8_t)((pay[45]));
        _b2367[2] = (uint8_t)((pay[50]));
        _b2367[3] = (uint8_t)((pay[51]));
        _b2367[4] = (uint8_t)((pay[72]));
        _b2367[5] = (uint8_t)((pay[73]));
        _b2367[6] = (uint8_t)((pay[74]));
        _b2367[7] = (uint8_t)((pay[75]));
        hex_of(_b2367, 8, _t3826); }
        strcpy(_t3827, _T10R161M[m]);
        if (!((strcmp(_t3826, _t3827) == 0))) {
            return failf("T10R161 mtab");
        }
        { uint8_t _b2368[7];
        _b2368[0] = (uint8_t)((pay[34]));
        _b2368[1] = (uint8_t)((pay[42]));
        _b2368[2] = (uint8_t)((pay[43]));
        _b2368[3] = (uint8_t)((pay[76]));
        _b2368[4] = (uint8_t)((pay[77]));
        _b2368[5] = (uint8_t)((pay[78]));
        _b2368[6] = (uint8_t)((pay[79]));
        hex_of(_b2368, 7, _t3828); }
        strcpy(_t3829, _T10R161Q[q]);
        if (!((strcmp(_t3828, _t3829) == 0))) {
            return failf("T10R161 qtab");
        }
        for (long _i2369 = 0; _i2369 < _T10R161C_N; _i2369++) {
            b = _T10R161C[_i2369][0]; v = _T10R161C[_i2369][1];
            if (((pay[b])) != (v)) {
                return failf("T10R161 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R161 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182966: T10R162: 16x16 84B-pay, 7B m-tab b20,21,22,76-79 + q=R162Q own-copy (P164M 104th) b13,14,15,16,17,72-75 */
    if ((n) <= (74156)) {
        off = (((n) - (73901)));
        if ((paylen) != (84)) {
            return failf("T10R162 paylen");
        }
        if (((pay[4])) != (((((91) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((65) + ((off) >= (83)))) + ((off) >= (211))))) {
            return failf("T10R162 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2370[7];
        _b2370[0] = (uint8_t)((pay[20]));
        _b2370[1] = (uint8_t)((pay[21]));
        _b2370[2] = (uint8_t)((pay[22]));
        _b2370[3] = (uint8_t)((pay[76]));
        _b2370[4] = (uint8_t)((pay[77]));
        _b2370[5] = (uint8_t)((pay[78]));
        _b2370[6] = (uint8_t)((pay[79]));
        hex_of(_b2370, 7, _t3830); }
        strcpy(_t3831, _T10R162M[m]);
        if (!((strcmp(_t3830, _t3831) == 0))) {
            return failf("T10R162 mtab");
        }
        { uint8_t _b2371[9];
        _b2371[0] = (uint8_t)((pay[13]));
        _b2371[1] = (uint8_t)((pay[14]));
        _b2371[2] = (uint8_t)((pay[15]));
        _b2371[3] = (uint8_t)((pay[16]));
        _b2371[4] = (uint8_t)((pay[17]));
        _b2371[5] = (uint8_t)((pay[72]));
        _b2371[6] = (uint8_t)((pay[73]));
        _b2371[7] = (uint8_t)((pay[74]));
        _b2371[8] = (uint8_t)((pay[75]));
        hex_of(_b2371, 9, _t3832); }
        strcpy(_t3833, _T10R162Q[q]);
        if (!((strcmp(_t3832, _t3833) == 0))) {
            return failf("T10R162 qtab");
        }
        for (long _i2372 = 0; _i2372 < _T10R162C_N; _i2372++) {
            b = _T10R162C[_i2372][0]; v = _T10R162C[_i2372][1];
            if (((pay[b])) != (v)) {
                return failf("T10R162 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R162 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T182986: T10R163: 16x16 84B-pay, 6B m-tab b38,39,76-79 + q=R163Q own-copy (P165M 105th) b32,33,34,72-75 */
    if ((n) <= (74504)) {
        off = (((n) - (74249)));
        if ((paylen) != (84)) {
            return failf("T10R163 paylen");
        }
        if (((pay[4])) != (((((19) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((68) + ((off) >= (119)))) + ((off) >= (247))))) {
            return failf("T10R163 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2373[6];
        _b2373[0] = (uint8_t)((pay[38]));
        _b2373[1] = (uint8_t)((pay[39]));
        _b2373[2] = (uint8_t)((pay[76]));
        _b2373[3] = (uint8_t)((pay[77]));
        _b2373[4] = (uint8_t)((pay[78]));
        _b2373[5] = (uint8_t)((pay[79]));
        hex_of(_b2373, 6, _t3834); }
        strcpy(_t3835, _T10R163M[m]);
        if (!((strcmp(_t3834, _t3835) == 0))) {
            return failf("T10R163 mtab");
        }
        { uint8_t _b2374[7];
        _b2374[0] = (uint8_t)((pay[32]));
        _b2374[1] = (uint8_t)((pay[33]));
        _b2374[2] = (uint8_t)((pay[34]));
        _b2374[3] = (uint8_t)((pay[72]));
        _b2374[4] = (uint8_t)((pay[73]));
        _b2374[5] = (uint8_t)((pay[74]));
        _b2374[6] = (uint8_t)((pay[75]));
        hex_of(_b2374, 7, _t3836); }
        strcpy(_t3837, _T10R163Q[q]);
        if (!((strcmp(_t3836, _t3837) == 0))) {
            return failf("T10R163 qtab");
        }
        for (long _i2375 = 0; _i2375 < _T10R163C_N; _i2375++) {
            b = _T10R163C[_i2375][0]; v = _T10R163C[_i2375][1];
            if (((pay[b])) != (v)) {
                return failf("T10R163 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R163 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183006: T10R164: 16x16 84B-pay, 6B m-tab b6,7,76-79 + q=R164Q own-copy (P166M 106th) b48,49,50,51,72-75 */
    if ((n) <= (74852)) {
        off = (((n) - (74597)));
        if ((paylen) != (84)) {
            return failf("T10R164 paylen");
        }
        if (((pay[4])) != (((((203) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((70) + ((off) >= (27)))) + ((off) >= (155))))) {
            return failf("T10R164 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2376[6];
        _b2376[0] = (uint8_t)((pay[6]));
        _b2376[1] = (uint8_t)((pay[7]));
        _b2376[2] = (uint8_t)((pay[76]));
        _b2376[3] = (uint8_t)((pay[77]));
        _b2376[4] = (uint8_t)((pay[78]));
        _b2376[5] = (uint8_t)((pay[79]));
        hex_of(_b2376, 6, _t3838); }
        strcpy(_t3839, _T10R164M[m]);
        if (!((strcmp(_t3838, _t3839) == 0))) {
            return failf("T10R164 mtab");
        }
        { uint8_t _b2377[8];
        _b2377[0] = (uint8_t)((pay[48]));
        _b2377[1] = (uint8_t)((pay[49]));
        _b2377[2] = (uint8_t)((pay[50]));
        _b2377[3] = (uint8_t)((pay[51]));
        _b2377[4] = (uint8_t)((pay[72]));
        _b2377[5] = (uint8_t)((pay[73]));
        _b2377[6] = (uint8_t)((pay[74]));
        _b2377[7] = (uint8_t)((pay[75]));
        hex_of(_b2377, 8, _t3840); }
        strcpy(_t3841, _T10R164Q[q]);
        if (!((strcmp(_t3840, _t3841) == 0))) {
            return failf("T10R164 qtab");
        }
        for (long _i2378 = 0; _i2378 < _T10R164C_N; _i2378++) {
            b = _T10R164C[_i2378][0]; v = _T10R164C[_i2378][1];
            if (((pay[b])) != (v)) {
                return failf("T10R164 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R164 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183026: T10R165: 16x16 84B-pay, 7B m-tab b19,26,27,76-79 + q=R165Q own-copy (P167M 107th) b20,21,22,23,72-75 */
    if ((n) <= (75200)) {
        off = (((n) - (74945)));
        if ((paylen) != (84)) {
            return failf("T10R165 paylen");
        }
        if (((pay[4])) != (((((131) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((73) + ((off) >= (63)))) + ((off) >= (191))))) {
            return failf("T10R165 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2379[7];
        _b2379[0] = (uint8_t)((pay[19]));
        _b2379[1] = (uint8_t)((pay[26]));
        _b2379[2] = (uint8_t)((pay[27]));
        _b2379[3] = (uint8_t)((pay[76]));
        _b2379[4] = (uint8_t)((pay[77]));
        _b2379[5] = (uint8_t)((pay[78]));
        _b2379[6] = (uint8_t)((pay[79]));
        hex_of(_b2379, 7, _t3842); }
        strcpy(_t3843, _T10R165M[m]);
        if (!((strcmp(_t3842, _t3843) == 0))) {
            return failf("T10R165 mtab");
        }
        { uint8_t _b2380[8];
        _b2380[0] = (uint8_t)((pay[20]));
        _b2380[1] = (uint8_t)((pay[21]));
        _b2380[2] = (uint8_t)((pay[22]));
        _b2380[3] = (uint8_t)((pay[23]));
        _b2380[4] = (uint8_t)((pay[72]));
        _b2380[5] = (uint8_t)((pay[73]));
        _b2380[6] = (uint8_t)((pay[74]));
        _b2380[7] = (uint8_t)((pay[75]));
        hex_of(_b2380, 8, _t3844); }
        strcpy(_t3845, _T10R165Q[q]);
        if (!((strcmp(_t3844, _t3845) == 0))) {
            return failf("T10R165 qtab");
        }
        for (long _i2381 = 0; _i2381 < _T10R165C_N; _i2381++) {
            b = _T10R165C[_i2381][0]; v = _T10R165C[_i2381][1];
            if (((pay[b])) != (v)) {
                return failf("T10R165 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R165 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183046: T10R166: 16x16 84B-pay, 6B m-tab b42,43,76-79 + q=R166Q own-copy (P168M 108th tail) b36,37,38,72-75 */
    if ((n) <= (75548)) {
        off = (((n) - (75293)));
        if ((paylen) != (84)) {
            return failf("T10R166 paylen");
        }
        if (((pay[4])) != (((((59) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((76) + ((off) >= (99)))) + ((off) >= (227))))) {
            return failf("T10R166 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2382[6];
        _b2382[0] = (uint8_t)((pay[42]));
        _b2382[1] = (uint8_t)((pay[43]));
        _b2382[2] = (uint8_t)((pay[76]));
        _b2382[3] = (uint8_t)((pay[77]));
        _b2382[4] = (uint8_t)((pay[78]));
        _b2382[5] = (uint8_t)((pay[79]));
        hex_of(_b2382, 6, _t3846); }
        strcpy(_t3847, _T10R166M[m]);
        if (!((strcmp(_t3846, _t3847) == 0))) {
            return failf("T10R166 mtab");
        }
        { uint8_t _b2383[7];
        _b2383[0] = (uint8_t)((pay[36]));
        _b2383[1] = (uint8_t)((pay[37]));
        _b2383[2] = (uint8_t)((pay[38]));
        _b2383[3] = (uint8_t)((pay[72]));
        _b2383[4] = (uint8_t)((pay[73]));
        _b2383[5] = (uint8_t)((pay[74]));
        _b2383[6] = (uint8_t)((pay[75]));
        hex_of(_b2383, 7, _t3848); }
        strcpy(_t3849, _T10R166Q[q]);
        if (!((strcmp(_t3848, _t3849) == 0))) {
            return failf("T10R166 qtab");
        }
        for (long _i2384 = 0; _i2384 < _T10R166C_N; _i2384++) {
            b = _T10R166C[_i2384][0]; v = _T10R166C[_i2384][1];
            if (((pay[b])) != (v)) {
                return failf("T10R166 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R166 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183066: T10R167: 16x16 84B-pay, 7B m-tab b13,14,15,76-79 + q=R167Q own-copy (P169M 109th) b6,7,9,72-75 */
    if ((n) <= (75896)) {
        off = (((n) - (75641)));
        if ((paylen) != (84)) {
            return failf("T10R167 paylen");
        }
        if (((pay[4])) != (((((243) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((78) + ((off) >= (7)))) + ((off) >= (135))))) {
            return failf("T10R167 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2385[7];
        _b2385[0] = (uint8_t)((pay[13]));
        _b2385[1] = (uint8_t)((pay[14]));
        _b2385[2] = (uint8_t)((pay[15]));
        _b2385[3] = (uint8_t)((pay[76]));
        _b2385[4] = (uint8_t)((pay[77]));
        _b2385[5] = (uint8_t)((pay[78]));
        _b2385[6] = (uint8_t)((pay[79]));
        hex_of(_b2385, 7, _t3850); }
        strcpy(_t3851, _T10R167M[m]);
        if (!((strcmp(_t3850, _t3851) == 0))) {
            return failf("T10R167 mtab");
        }
        { uint8_t _b2386[7];
        _b2386[0] = (uint8_t)((pay[6]));
        _b2386[1] = (uint8_t)((pay[7]));
        _b2386[2] = (uint8_t)((pay[9]));
        _b2386[3] = (uint8_t)((pay[72]));
        _b2386[4] = (uint8_t)((pay[73]));
        _b2386[5] = (uint8_t)((pay[74]));
        _b2386[6] = (uint8_t)((pay[75]));
        hex_of(_b2386, 7, _t3852); }
        strcpy(_t3853, _T10R167Q[q]);
        if (!((strcmp(_t3852, _t3853) == 0))) {
            return failf("T10R167 qtab");
        }
        for (long _i2387 = 0; _i2387 < _T10R167C_N; _i2387++) {
            b = _T10R167C[_i2387][0]; v = _T10R167C[_i2387][1];
            if (((pay[b])) != (v)) {
                return failf("T10R167 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R167 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183086: T10R168: 16x16 84B-pay, 7B m-tab b32,33,34,72,73,74,75 + q=R168Q own-copy b26,27,76,77,78,79 */
    if ((n) <= (76244)) {
        off = (((n) - (75989)));
        if ((paylen) != (84)) {
            return failf("T10R168 paylen");
        }
        if (((pay[4])) != (((((171) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((81) + ((off) >= (43)))) + ((off) >= (171))))) {
            return failf("T10R168 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2388[7];
        _b2388[0] = (uint8_t)((pay[32]));
        _b2388[1] = (uint8_t)((pay[33]));
        _b2388[2] = (uint8_t)((pay[34]));
        _b2388[3] = (uint8_t)((pay[72]));
        _b2388[4] = (uint8_t)((pay[73]));
        _b2388[5] = (uint8_t)((pay[74]));
        _b2388[6] = (uint8_t)((pay[75]));
        hex_of(_b2388, 7, _t3854); }
        strcpy(_t3855, _T10R168M[m]);
        if (!((strcmp(_t3854, _t3855) == 0))) {
            return failf("T10R168 mtab");
        }
        { uint8_t _b2389[6];
        _b2389[0] = (uint8_t)((pay[26]));
        _b2389[1] = (uint8_t)((pay[27]));
        _b2389[2] = (uint8_t)((pay[76]));
        _b2389[3] = (uint8_t)((pay[77]));
        _b2389[4] = (uint8_t)((pay[78]));
        _b2389[5] = (uint8_t)((pay[79]));
        hex_of(_b2389, 6, _t3856); }
        strcpy(_t3857, _T10R168Q[q]);
        if (!((strcmp(_t3856, _t3857) == 0))) {
            return failf("T10R168 qtab");
        }
        for (long _i2390 = 0; _i2390 < _T10R168C_N; _i2390++) {
            b = _T10R168C[_i2390][0]; v = _T10R168C[_i2390][1];
            if (((pay[b])) != (v)) {
                return failf("T10R168 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R168 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183106: T10R169: 16x16 84B-pay, 7B m-tab b44,50,51,72,73,74,75 + q=R169Q own-copy b23,34,35,42,43,76,77,78,79 */
    if ((n) <= (76592)) {
        off = (((n) - (76337)));
        if ((paylen) != (84)) {
            return failf("T10R169 paylen");
        }
        if (((pay[4])) != (((((99) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((84) + ((off) >= (79)))) + ((off) >= (207))))) {
            return failf("T10R169 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2391[7];
        _b2391[0] = (uint8_t)((pay[44]));
        _b2391[1] = (uint8_t)((pay[50]));
        _b2391[2] = (uint8_t)((pay[51]));
        _b2391[3] = (uint8_t)((pay[72]));
        _b2391[4] = (uint8_t)((pay[73]));
        _b2391[5] = (uint8_t)((pay[74]));
        _b2391[6] = (uint8_t)((pay[75]));
        hex_of(_b2391, 7, _t3858); }
        strcpy(_t3859, _T10R169M[m]);
        if (!((strcmp(_t3858, _t3859) == 0))) {
            return failf("T10R169 mtab");
        }
        { uint8_t _b2392[9];
        _b2392[0] = (uint8_t)((pay[23]));
        _b2392[1] = (uint8_t)((pay[34]));
        _b2392[2] = (uint8_t)((pay[35]));
        _b2392[3] = (uint8_t)((pay[42]));
        _b2392[4] = (uint8_t)((pay[43]));
        _b2392[5] = (uint8_t)((pay[76]));
        _b2392[6] = (uint8_t)((pay[77]));
        _b2392[7] = (uint8_t)((pay[78]));
        _b2392[8] = (uint8_t)((pay[79]));
        hex_of(_b2392, 9, _t3860); }
        strcpy(_t3861, _T10R169Q[q]);
        if (!((strcmp(_t3860, _t3861) == 0))) {
            return failf("T10R169 qtab");
        }
        for (long _i2393 = 0; _i2393 < _T10R169C_N; _i2393++) {
            b = _T10R169C[_i2393][0]; v = _T10R169C[_i2393][1];
            if (((pay[b])) != (v)) {
                return failf("T10R169 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R169 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183126: T10R170: 16x16 84B-pay, 6B m-tab b20,21,76,77,78,79 + q=R170Q own-copy b13,14,15,16,72,73,74,75 */
    if ((n) <= (76940)) {
        off = (((n) - (76685)));
        if ((paylen) != (84)) {
            return failf("T10R170 paylen");
        }
        if (((pay[4])) != (((((27) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((87) + ((off) >= (115)))) + ((off) >= (243))))) {
            return failf("T10R170 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2394[6];
        _b2394[0] = (uint8_t)((pay[20]));
        _b2394[1] = (uint8_t)((pay[21]));
        _b2394[2] = (uint8_t)((pay[76]));
        _b2394[3] = (uint8_t)((pay[77]));
        _b2394[4] = (uint8_t)((pay[78]));
        _b2394[5] = (uint8_t)((pay[79]));
        hex_of(_b2394, 6, _t3862); }
        strcpy(_t3863, _T10R170M[m]);
        if (!((strcmp(_t3862, _t3863) == 0))) {
            return failf("T10R170 mtab");
        }
        { uint8_t _b2395[8];
        _b2395[0] = (uint8_t)((pay[13]));
        _b2395[1] = (uint8_t)((pay[14]));
        _b2395[2] = (uint8_t)((pay[15]));
        _b2395[3] = (uint8_t)((pay[16]));
        _b2395[4] = (uint8_t)((pay[72]));
        _b2395[5] = (uint8_t)((pay[73]));
        _b2395[6] = (uint8_t)((pay[74]));
        _b2395[7] = (uint8_t)((pay[75]));
        hex_of(_b2395, 8, _t3864); }
        strcpy(_t3865, _T10R170Q[q]);
        if (!((strcmp(_t3864, _t3865) == 0))) {
            return failf("T10R170 qtab");
        }
        for (long _i2396 = 0; _i2396 < _T10R170C_N; _i2396++) {
            b = _T10R170C[_i2396][0]; v = _T10R170C[_i2396][1];
            if (((pay[b])) != (v)) {
                return failf("T10R170 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R170 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183146: T10R171: 16x16 84B-pay, 7B m-tab b37,38,39,76,77,78,79 + q=R171Q own-copy b21,22,23,31,72,73,74,75 */
    if ((n) <= (77288)) {
        off = (((n) - (77033)));
        if ((paylen) != (84)) {
            return failf("T10R171 paylen");
        }
        if (((pay[4])) != (((((211) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((89) + ((off) >= (23)))) + ((off) >= (151))))) {
            return failf("T10R171 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2397[7];
        _b2397[0] = (uint8_t)((pay[37]));
        _b2397[1] = (uint8_t)((pay[38]));
        _b2397[2] = (uint8_t)((pay[39]));
        _b2397[3] = (uint8_t)((pay[76]));
        _b2397[4] = (uint8_t)((pay[77]));
        _b2397[5] = (uint8_t)((pay[78]));
        _b2397[6] = (uint8_t)((pay[79]));
        hex_of(_b2397, 7, _t3866); }
        strcpy(_t3867, _T10R171M[m]);
        if (!((strcmp(_t3866, _t3867) == 0))) {
            return failf("T10R171 mtab");
        }
        { uint8_t _b2398[8];
        _b2398[0] = (uint8_t)((pay[21]));
        _b2398[1] = (uint8_t)((pay[22]));
        _b2398[2] = (uint8_t)((pay[23]));
        _b2398[3] = (uint8_t)((pay[31]));
        _b2398[4] = (uint8_t)((pay[72]));
        _b2398[5] = (uint8_t)((pay[73]));
        _b2398[6] = (uint8_t)((pay[74]));
        _b2398[7] = (uint8_t)((pay[75]));
        hex_of(_b2398, 8, _t3868); }
        strcpy(_t3869, _T10R171Q[q]);
        if (!((strcmp(_t3868, _t3869) == 0))) {
            return failf("T10R171 qtab");
        }
        for (long _i2399 = 0; _i2399 < _T10R171C_N; _i2399++) {
            b = _T10R171C[_i2399][0]; v = _T10R171C[_i2399][1];
            if (((pay[b])) != (v)) {
                return failf("T10R171 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R171 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183166: T10R172: 16x16 84B-pay, 8B m-tab b6,7,8,9,76,77,78,79 + q=R172Q own-copy b48,49,50,51,72,73,74,75 */
    if ((n) <= (77636)) {
        off = (((n) - (77381)));
        if ((paylen) != (84)) {
            return failf("T10R172 paylen");
        }
        if (((pay[4])) != (((((139) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((92) + ((off) >= (59)))) + ((off) >= (187))))) {
            return failf("T10R172 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2400[8];
        _b2400[0] = (uint8_t)((pay[6]));
        _b2400[1] = (uint8_t)((pay[7]));
        _b2400[2] = (uint8_t)((pay[8]));
        _b2400[3] = (uint8_t)((pay[9]));
        _b2400[4] = (uint8_t)((pay[76]));
        _b2400[5] = (uint8_t)((pay[77]));
        _b2400[6] = (uint8_t)((pay[78]));
        _b2400[7] = (uint8_t)((pay[79]));
        hex_of(_b2400, 8, _t3870); }
        strcpy(_t3871, _T10R172M[m]);
        if (!((strcmp(_t3870, _t3871) == 0))) {
            return failf("T10R172 mtab");
        }
        { uint8_t _b2401[8];
        _b2401[0] = (uint8_t)((pay[48]));
        _b2401[1] = (uint8_t)((pay[49]));
        _b2401[2] = (uint8_t)((pay[50]));
        _b2401[3] = (uint8_t)((pay[51]));
        _b2401[4] = (uint8_t)((pay[72]));
        _b2401[5] = (uint8_t)((pay[73]));
        _b2401[6] = (uint8_t)((pay[74]));
        _b2401[7] = (uint8_t)((pay[75]));
        hex_of(_b2401, 8, _t3872); }
        strcpy(_t3873, _T10R172Q[q]);
        if (!((strcmp(_t3872, _t3873) == 0))) {
            return failf("T10R172 qtab");
        }
        for (long _i2402 = 0; _i2402 < _T10R172C_N; _i2402++) {
            b = _T10R172C[_i2402][0]; v = _T10R172C[_i2402][1];
            if (((pay[b])) != (v)) {
                return failf("T10R172 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R172 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183186: T10R173: 16x16 84B-pay, 9B m-tab b0,11,19,26,27,76,77,78,79 + q=R173Q own-copy b20,21,22,72,73,74,75 */
    if ((n) <= (77984)) {
        off = (((n) - (77729)));
        if ((paylen) != (84)) {
            return failf("T10R173 paylen");
        }
        if (((pay[4])) != (((((67) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((95) + ((off) >= (95)))) + ((off) >= (223))))) {
            return failf("T10R173 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2403[9];
        _b2403[0] = (uint8_t)((pay[0]));
        _b2403[1] = (uint8_t)((pay[11]));
        _b2403[2] = (uint8_t)((pay[19]));
        _b2403[3] = (uint8_t)((pay[26]));
        _b2403[4] = (uint8_t)((pay[27]));
        _b2403[5] = (uint8_t)((pay[76]));
        _b2403[6] = (uint8_t)((pay[77]));
        _b2403[7] = (uint8_t)((pay[78]));
        _b2403[8] = (uint8_t)((pay[79]));
        hex_of(_b2403, 9, _t3874); }
        strcpy(_t3875, _T10R173M[m]);
        if (!((strcmp(_t3874, _t3875) == 0))) {
            return failf("T10R173 mtab");
        }
        { uint8_t _b2404[7];
        _b2404[0] = (uint8_t)((pay[20]));
        _b2404[1] = (uint8_t)((pay[21]));
        _b2404[2] = (uint8_t)((pay[22]));
        _b2404[3] = (uint8_t)((pay[72]));
        _b2404[4] = (uint8_t)((pay[73]));
        _b2404[5] = (uint8_t)((pay[74]));
        _b2404[6] = (uint8_t)((pay[75]));
        hex_of(_b2404, 7, _t3876); }
        strcpy(_t3877, _T10R173Q[q]);
        if (!((strcmp(_t3876, _t3877) == 0))) {
            return failf("T10R173 qtab");
        }
        for (long _i2405 = 0; _i2405 < _T10R173C_N; _i2405++) {
            b = _T10R173C[_i2405][0]; v = _T10R173C[_i2405][1];
            if (((pay[b])) != (v)) {
                return failf("T10R173 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R173 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183206: T10R174: 16x16 84B-pay, 6B m-tab b42,43,76,77,78,79 + q=R174Q own-copy b36,37,72,73,74,75 */
    if ((n) <= (78332)) {
        off = (((n) - (78077)));
        if ((paylen) != (84)) {
            return failf("T10R174 paylen");
        }
        if (((pay[4])) != (((((251) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((97) + ((off) >= (3)))) + ((off) >= (131))))) {
            return failf("T10R174 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2406[6];
        _b2406[0] = (uint8_t)((pay[42]));
        _b2406[1] = (uint8_t)((pay[43]));
        _b2406[2] = (uint8_t)((pay[76]));
        _b2406[3] = (uint8_t)((pay[77]));
        _b2406[4] = (uint8_t)((pay[78]));
        _b2406[5] = (uint8_t)((pay[79]));
        hex_of(_b2406, 6, _t3878); }
        strcpy(_t3879, _T10R174M[m]);
        if (!((strcmp(_t3878, _t3879) == 0))) {
            return failf("T10R174 mtab");
        }
        { uint8_t _b2407[6];
        _b2407[0] = (uint8_t)((pay[36]));
        _b2407[1] = (uint8_t)((pay[37]));
        _b2407[2] = (uint8_t)((pay[72]));
        _b2407[3] = (uint8_t)((pay[73]));
        _b2407[4] = (uint8_t)((pay[74]));
        _b2407[5] = (uint8_t)((pay[75]));
        hex_of(_b2407, 6, _t3880); }
        strcpy(_t3881, _T10R174Q[q]);
        if (!((strcmp(_t3880, _t3881) == 0))) {
            return failf("T10R174 qtab");
        }
        for (long _i2408 = 0; _i2408 < _T10R174C_N; _i2408++) {
            b = _T10R174C[_i2408][0]; v = _T10R174C[_i2408][1];
            if (((pay[b])) != (v)) {
                return failf("T10R174 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R174 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183226: T10R175: 16x16 84B-pay, 8B m-tab b13,14,15,16,76,77,78,79 + q=R175Q own-copy b6,7,8,9,72,73,74,75 */
    if ((n) <= (78680)) {
        off = (((n) - (78425)));
        if ((paylen) != (84)) {
            return failf("T10R175 paylen");
        }
        if (((pay[4])) != (((((179) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((100) + ((off) >= (39)))) + ((off) >= (167))))) {
            return failf("T10R175 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2409[8];
        _b2409[0] = (uint8_t)((pay[13]));
        _b2409[1] = (uint8_t)((pay[14]));
        _b2409[2] = (uint8_t)((pay[15]));
        _b2409[3] = (uint8_t)((pay[16]));
        _b2409[4] = (uint8_t)((pay[76]));
        _b2409[5] = (uint8_t)((pay[77]));
        _b2409[6] = (uint8_t)((pay[78]));
        _b2409[7] = (uint8_t)((pay[79]));
        hex_of(_b2409, 8, _t3882); }
        strcpy(_t3883, _T10R175M[m]);
        if (!((strcmp(_t3882, _t3883) == 0))) {
            return failf("T10R175 mtab");
        }
        { uint8_t _b2410[8];
        _b2410[0] = (uint8_t)((pay[6]));
        _b2410[1] = (uint8_t)((pay[7]));
        _b2410[2] = (uint8_t)((pay[8]));
        _b2410[3] = (uint8_t)((pay[9]));
        _b2410[4] = (uint8_t)((pay[72]));
        _b2410[5] = (uint8_t)((pay[73]));
        _b2410[6] = (uint8_t)((pay[74]));
        _b2410[7] = (uint8_t)((pay[75]));
        hex_of(_b2410, 8, _t3884); }
        strcpy(_t3885, _T10R175Q[q]);
        if (!((strcmp(_t3884, _t3885) == 0))) {
            return failf("T10R175 qtab");
        }
        for (long _i2411 = 0; _i2411 < _T10R175C_N; _i2411++) {
            b = _T10R175C[_i2411][0]; v = _T10R175C[_i2411][1];
            if (((pay[b])) != (v)) {
                return failf("T10R175 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R175 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183246: T10R176: 16x16 84B-pay, 8B m-tab b32,33,34,35,72,73,74,75 + q=R176Q own-copy b24,25,26,76,77,78,79 */
    if ((n) <= (79028)) {
        off = (((n) - (78773)));
        if ((paylen) != (84)) {
            return failf("T10R176 paylen");
        }
        if (((pay[4])) != (((((107) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((103) + ((off) >= (75)))) + ((off) >= (203))))) {
            return failf("T10R176 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2412[8];
        _b2412[0] = (uint8_t)((pay[32]));
        _b2412[1] = (uint8_t)((pay[33]));
        _b2412[2] = (uint8_t)((pay[34]));
        _b2412[3] = (uint8_t)((pay[35]));
        _b2412[4] = (uint8_t)((pay[72]));
        _b2412[5] = (uint8_t)((pay[73]));
        _b2412[6] = (uint8_t)((pay[74]));
        _b2412[7] = (uint8_t)((pay[75]));
        hex_of(_b2412, 8, _t3886); }
        strcpy(_t3887, _T10R176M[m]);
        if (!((strcmp(_t3886, _t3887) == 0))) {
            return failf("T10R176 mtab");
        }
        { uint8_t _b2413[7];
        _b2413[0] = (uint8_t)((pay[24]));
        _b2413[1] = (uint8_t)((pay[25]));
        _b2413[2] = (uint8_t)((pay[26]));
        _b2413[3] = (uint8_t)((pay[76]));
        _b2413[4] = (uint8_t)((pay[77]));
        _b2413[5] = (uint8_t)((pay[78]));
        _b2413[6] = (uint8_t)((pay[79]));
        hex_of(_b2413, 7, _t3888); }
        strcpy(_t3889, _T10R176Q[q]);
        if (!((strcmp(_t3888, _t3889) == 0))) {
            return failf("T10R176 qtab");
        }
        for (long _i2414 = 0; _i2414 < _T10R176C_N; _i2414++) {
            b = _T10R176C[_i2414][0]; v = _T10R176C[_i2414][1];
            if (((pay[b])) != (v)) {
                return failf("T10R176 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R176 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183266: T10R177: 16x16 84B-pay, 8B m-tab b48,49,50,51,72,73,74,75 + q=R177Q own-copy b23,34,35,42,43,76,77,78,79 */
    if ((n) <= (79376)) {
        off = (((n) - (79121)));
        if ((paylen) != (84)) {
            return failf("T10R177 paylen");
        }
        if (((pay[4])) != (((((35) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((106) + ((off) >= (111)))) + ((off) >= (239))))) {
            return failf("T10R177 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2415[8];
        _b2415[0] = (uint8_t)((pay[48]));
        _b2415[1] = (uint8_t)((pay[49]));
        _b2415[2] = (uint8_t)((pay[50]));
        _b2415[3] = (uint8_t)((pay[51]));
        _b2415[4] = (uint8_t)((pay[72]));
        _b2415[5] = (uint8_t)((pay[73]));
        _b2415[6] = (uint8_t)((pay[74]));
        _b2415[7] = (uint8_t)((pay[75]));
        hex_of(_b2415, 8, _t3890); }
        strcpy(_t3891, _T10R177M[m]);
        if (!((strcmp(_t3890, _t3891) == 0))) {
            return failf("T10R177 mtab");
        }
        { uint8_t _b2416[9];
        _b2416[0] = (uint8_t)((pay[23]));
        _b2416[1] = (uint8_t)((pay[34]));
        _b2416[2] = (uint8_t)((pay[35]));
        _b2416[3] = (uint8_t)((pay[42]));
        _b2416[4] = (uint8_t)((pay[43]));
        _b2416[5] = (uint8_t)((pay[76]));
        _b2416[6] = (uint8_t)((pay[77]));
        _b2416[7] = (uint8_t)((pay[78]));
        _b2416[8] = (uint8_t)((pay[79]));
        hex_of(_b2416, 9, _t3892); }
        strcpy(_t3893, _T10R177Q[q]);
        if (!((strcmp(_t3892, _t3893) == 0))) {
            return failf("T10R177 qtab");
        }
        for (long _i2417 = 0; _i2417 < _T10R177C_N; _i2417++) {
            b = _T10R177C[_i2417][0]; v = _T10R177C[_i2417][1];
            if (((pay[b])) != (v)) {
                return failf("T10R177 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R177 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183286: T10R178: 16x16 84B-pay, 7B m-tab b20,21,22,72,73,74,75 + q=R178Q own-copy b13,76,77,78,79 */
    if ((n) <= (79724)) {
        off = (((n) - (79469)));
        if ((paylen) != (84)) {
            return failf("T10R178 paylen");
        }
        if (((pay[4])) != (((((219) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((108) + ((off) >= (19)))) + ((off) >= (147))))) {
            return failf("T10R178 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2418[7];
        _b2418[0] = (uint8_t)((pay[20]));
        _b2418[1] = (uint8_t)((pay[21]));
        _b2418[2] = (uint8_t)((pay[22]));
        _b2418[3] = (uint8_t)((pay[72]));
        _b2418[4] = (uint8_t)((pay[73]));
        _b2418[5] = (uint8_t)((pay[74]));
        _b2418[6] = (uint8_t)((pay[75]));
        hex_of(_b2418, 7, _t3894); }
        strcpy(_t3895, _T10R178M[m]);
        if (!((strcmp(_t3894, _t3895) == 0))) {
            return failf("T10R178 mtab");
        }
        { uint8_t _b2419[5];
        _b2419[0] = (uint8_t)((pay[13]));
        _b2419[1] = (uint8_t)((pay[76]));
        _b2419[2] = (uint8_t)((pay[77]));
        _b2419[3] = (uint8_t)((pay[78]));
        _b2419[4] = (uint8_t)((pay[79]));
        hex_of(_b2419, 5, _t3896); }
        strcpy(_t3897, _T10R178Q[q]);
        if (!((strcmp(_t3896, _t3897) == 0))) {
            return failf("T10R178 qtab");
        }
        for (long _i2420 = 0; _i2420 < _T10R178C_N; _i2420++) {
            b = _T10R178C[_i2420][0]; v = _T10R178C[_i2420][1];
            if (((pay[b])) != (v)) {
                return failf("T10R178 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R178 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183305: T10R179: 16x16 84B-pay, 6B m-tab b37,38,76,77,78,79 + q=R179Q own-copy b21,22,23,31,72,73,74,75 */
    if ((n) <= (80072)) {
        off = (((n) - (79817)));
        if ((paylen) != (84)) {
            return failf("T10R179 paylen");
        }
        if (((pay[4])) != (((((147) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((111) + ((off) >= (55)))) + ((off) >= (183))))) {
            return failf("T10R179 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2421[6];
        _b2421[0] = (uint8_t)((pay[37]));
        _b2421[1] = (uint8_t)((pay[38]));
        _b2421[2] = (uint8_t)((pay[76]));
        _b2421[3] = (uint8_t)((pay[77]));
        _b2421[4] = (uint8_t)((pay[78]));
        _b2421[5] = (uint8_t)((pay[79]));
        hex_of(_b2421, 6, _t3898); }
        strcpy(_t3899, _T10R179M[m]);
        if (!((strcmp(_t3898, _t3899) == 0))) {
            return failf("T10R179 mtab");
        }
        { uint8_t _b2422[8];
        _b2422[0] = (uint8_t)((pay[21]));
        _b2422[1] = (uint8_t)((pay[22]));
        _b2422[2] = (uint8_t)((pay[23]));
        _b2422[3] = (uint8_t)((pay[31]));
        _b2422[4] = (uint8_t)((pay[72]));
        _b2422[5] = (uint8_t)((pay[73]));
        _b2422[6] = (uint8_t)((pay[74]));
        _b2422[7] = (uint8_t)((pay[75]));
        hex_of(_b2422, 8, _t3900); }
        strcpy(_t3901, _T10R179Q[q]);
        if (!((strcmp(_t3900, _t3901) == 0))) {
            return failf("T10R179 qtab");
        }
        for (long _i2423 = 0; _i2423 < _T10R179C_N; _i2423++) {
            b = _T10R179C[_i2423][0]; v = _T10R179C[_i2423][1];
            if (((pay[b])) != (v)) {
                return failf("T10R179 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R179 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183325: T10P1820 singleton 84B (PB0, sig ce020000 NEW) */
    if ((n) == (80073)) {
        hex_of(pay, paylen, _t3902);
        strcpy(_t3903, _T10P182S0);
        if ((paylen) != (84) || !((strcmp(_t3902, _t3903) == 0))) {
            return failf("T10P1820 const");
        }
        printf("CLOSED T10P1820 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183330: T10P1821 singleton 84B (fat PB1, sig 274f0400 == P181 SING) */
    if ((n) == (80074)) {
        hex_of(pay, paylen, _t3904);
        strcpy(_t3905, _T10P182S1);
        if ((paylen) != (84) || !((strcmp(_t3904, _t3905) == 0))) {
            return failf("T10P1821 const");
        }
        printf("CLOSED T10P1821 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183335: T10P182A: 16x84B 100B-PBA (sig 274f4c00 NEW), m-tab b34,35,42,43,76-79 (raw lencode) */
    if ((80075) <= (n) && (n) <= (80090)) {
        off = (((n) - (80075)));
        if ((paylen) != (84)) {
            return failf("T10P182A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P182A lencode");
        }
        { uint8_t _b2424[8];
        _b2424[0] = (uint8_t)((pay[34]));
        _b2424[1] = (uint8_t)((pay[35]));
        _b2424[2] = (uint8_t)((pay[42]));
        _b2424[3] = (uint8_t)((pay[43]));
        _b2424[4] = (uint8_t)((pay[76]));
        _b2424[5] = (uint8_t)((pay[77]));
        _b2424[6] = (uint8_t)((pay[78]));
        _b2424[7] = (uint8_t)((pay[79]));
        hex_of(_b2424, 8, _t3906); }
        strcpy(_t3907, _T10P182AM[off]);
        if (!((strcmp(_t3906, _t3907) == 0))) {
            return failf("T10P182A mtab");
        }
        for (long _i2425 = 0; _i2425 < _T10P182AC_N; _i2425++) {
            b = _T10P182AC[_i2425][0]; v = _T10P182AC[_i2425][1];
            if (((pay[b])) != (v)) {
                return failf("T10P182A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P182A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183350: T10P1822 singleton 84B (SING-echoes-PB1 sig only, 274f0400) */
    if ((n) == (80091)) {
        hex_of(pay, paylen, _t3908);
        strcpy(_t3909, _T10P182S2);
        if ((paylen) != (84) || !((strcmp(_t3908, _t3909) == 0))) {
            return failf("T10P1822 const");
        }
        printf("CLOSED T10P1822 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183355: T10P182B: 9x84B PBB (sig bf5b0200 OWN-SIG), 12B m-tab b34,35,41-46,80-83 (raw lencode) */
    if ((80092) <= (n) && (n) <= (80100)) {
        off = (((n) - (80092)));
        if ((paylen) != (84)) {
            return failf("T10P182B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P182B lencode");
        }
        { uint8_t _b2426[12];
        _b2426[0] = (uint8_t)((pay[34]));
        _b2426[1] = (uint8_t)((pay[35]));
        _b2426[2] = (uint8_t)((pay[41]));
        _b2426[3] = (uint8_t)((pay[42]));
        _b2426[4] = (uint8_t)((pay[43]));
        _b2426[5] = (uint8_t)((pay[44]));
        _b2426[6] = (uint8_t)((pay[45]));
        _b2426[7] = (uint8_t)((pay[46]));
        _b2426[8] = (uint8_t)((pay[80]));
        _b2426[9] = (uint8_t)((pay[81]));
        _b2426[10] = (uint8_t)((pay[82]));
        _b2426[11] = (uint8_t)((pay[83]));
        hex_of(_b2426, 12, _t3910); }
        strcpy(_t3911, _T10P182BM[off]);
        if (!((strcmp(_t3910, _t3911) == 0))) {
            return failf("T10P182B mtab");
        }
        for (long _i2427 = 0; _i2427 < _T10P182BC_N; _i2427++) {
            b = _T10P182BC[_i2427][0]; v = _T10P182BC[_i2427][1];
            if (((pay[b])) != (v)) {
                return failf("T10P182B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P182B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183371: T10P182Q: 4x16 84B-pay single-sig quad rows0==2, m-tab b48-51,76-79 + rb8 b34,35,41-46/tails b80-83, b5 step @80128 (raw lencode) */
    if ((80101) <= (n) && (n) <= (80164)) {
        off = (((n) - (80101)));
        if ((paylen) != (84)) {
            return failf("T10P182Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P182Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2428[8];
        _b2428[0] = (uint8_t)((pay[48]));
        _b2428[1] = (uint8_t)((pay[49]));
        _b2428[2] = (uint8_t)((pay[50]));
        _b2428[3] = (uint8_t)((pay[51]));
        _b2428[4] = (uint8_t)((pay[76]));
        _b2428[5] = (uint8_t)((pay[77]));
        _b2428[6] = (uint8_t)((pay[78]));
        _b2428[7] = (uint8_t)((pay[79]));
        hex_of(_b2428, 8, _t3912); }
        strcpy(_t3913, _T10P182M[m]);
        if (!((strcmp(_t3912, _t3913) == 0))) {
            return failf("T10P182Q mtab");
        }
        { uint8_t _b2429[8];
        _b2429[0] = (uint8_t)((pay[34]));
        _b2429[1] = (uint8_t)((pay[35]));
        _b2429[2] = (uint8_t)((pay[41]));
        _b2429[3] = (uint8_t)((pay[42]));
        _b2429[4] = (uint8_t)((pay[43]));
        _b2429[5] = (uint8_t)((pay[44]));
        _b2429[6] = (uint8_t)((pay[45]));
        _b2429[7] = (uint8_t)((pay[46]));
        hex_of(_b2429, 8, _t3914); }
        strcpy(_t3915, _T10P182QR[q]);
        if (!((strcmp(_t3914, _t3915) == 0))) {
            return failf("T10P182Q rtab");
        }
        { uint8_t _b2430[4];
        _b2430[0] = (uint8_t)((pay[80]));
        _b2430[1] = (uint8_t)((pay[81]));
        _b2430[2] = (uint8_t)((pay[82]));
        _b2430[3] = (uint8_t)((pay[83]));
        hex_of(_b2430, 4, _t3916); }
        strcpy(_t3917, _T10P182QT[q]);
        if (!((strcmp(_t3916, _t3917) == 0))) {
            return failf("T10P182Q ttab");
        }
        for (long _i2431 = 0; _i2431 < _T10P182QC_N; _i2431++) {
            b = _T10P182QC[_i2431][0]; v = _T10P182QC[_i2431][1];
            if (((pay[b])) != (v)) {
                return failf("T10P182Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P182Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183394: T10R180: 16x16 84B-pay, 8B m-tab b6,7,8,9,76,77,78,79 + q=R180Q own-copy b48,49,50,51,72,73,74,75 */
    if ((n) <= (80420)) {
        off = (((n) - (80165)));
        if ((paylen) != (84)) {
            return failf("T10R180 paylen");
        }
        if (((pay[4])) != (((((75) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((114) + ((off) >= (91)))) + ((off) >= (219))))) {
            return failf("T10R180 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2432[8];
        _b2432[0] = (uint8_t)((pay[6]));
        _b2432[1] = (uint8_t)((pay[7]));
        _b2432[2] = (uint8_t)((pay[8]));
        _b2432[3] = (uint8_t)((pay[9]));
        _b2432[4] = (uint8_t)((pay[76]));
        _b2432[5] = (uint8_t)((pay[77]));
        _b2432[6] = (uint8_t)((pay[78]));
        _b2432[7] = (uint8_t)((pay[79]));
        hex_of(_b2432, 8, _t3918); }
        strcpy(_t3919, _T10R180M[m]);
        if (!((strcmp(_t3918, _t3919) == 0))) {
            return failf("T10R180 mtab");
        }
        { uint8_t _b2433[8];
        _b2433[0] = (uint8_t)((pay[48]));
        _b2433[1] = (uint8_t)((pay[49]));
        _b2433[2] = (uint8_t)((pay[50]));
        _b2433[3] = (uint8_t)((pay[51]));
        _b2433[4] = (uint8_t)((pay[72]));
        _b2433[5] = (uint8_t)((pay[73]));
        _b2433[6] = (uint8_t)((pay[74]));
        _b2433[7] = (uint8_t)((pay[75]));
        hex_of(_b2433, 8, _t3920); }
        strcpy(_t3921, _T10R180Q[q]);
        if (!((strcmp(_t3920, _t3921) == 0))) {
            return failf("T10R180 qtab");
        }
        for (long _i2434 = 0; _i2434 < _T10R180C_N; _i2434++) {
            b = _T10R180C[_i2434][0]; v = _T10R180C[_i2434][1];
            if (((pay[b])) != (v)) {
                return failf("T10R180 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R180 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183414: T10P1830 singleton 84B (PB0, sig ce020000 REPEAT of P182 PB0) */
    if ((n) == (80421)) {
        hex_of(pay, paylen, _t3922);
        strcpy(_t3923, _T10P183S0);
        if ((paylen) != (84) || !((strcmp(_t3922, _t3923) == 0))) {
            return failf("T10P1830 const");
        }
        printf("CLOSED T10P1830 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183419: T10P1831 singleton 84B (fat PB1, sig ada10500 NEW) */
    if ((n) == (80422)) {
        hex_of(pay, paylen, _t3924);
        strcpy(_t3925, _T10P183S1);
        if ((paylen) != (84) || !((strcmp(_t3924, _t3925) == 0))) {
            return failf("T10P1831 const");
        }
        printf("CLOSED T10P1831 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183424: T10P183A: 16x84B 100B-PBA (sig a81a5a00 NEW), m-tab b9,10,11,76-79 (raw lencode) */
    if ((80423) <= (n) && (n) <= (80438)) {
        off = (((n) - (80423)));
        if ((paylen) != (84)) {
            return failf("T10P183A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P183A lencode");
        }
        { uint8_t _b2435[7];
        _b2435[0] = (uint8_t)((pay[9]));
        _b2435[1] = (uint8_t)((pay[10]));
        _b2435[2] = (uint8_t)((pay[11]));
        _b2435[3] = (uint8_t)((pay[76]));
        _b2435[4] = (uint8_t)((pay[77]));
        _b2435[5] = (uint8_t)((pay[78]));
        _b2435[6] = (uint8_t)((pay[79]));
        hex_of(_b2435, 7, _t3926); }
        strcpy(_t3927, _T10P183AM[off]);
        if (!((strcmp(_t3926, _t3927) == 0))) {
            return failf("T10P183A mtab");
        }
        for (long _i2436 = 0; _i2436 < _T10P183AC_N; _i2436++) {
            b = _T10P183AC[_i2436][0]; v = _T10P183AC[_i2436][1];
            if (((pay[b])) != (v)) {
                return failf("T10P183A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P183A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183439: T10P1832 singleton 84B (SING, sig aba10500 NEW shares b1..3 with PB1) */
    if ((n) == (80439)) {
        hex_of(pay, paylen, _t3928);
        strcpy(_t3929, _T10P183S2);
        if ((paylen) != (84) || !((strcmp(_t3928, _t3929) == 0))) {
            return failf("T10P1832 const");
        }
        printf("CLOSED T10P1832 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183444: T10P183B: 9x84B PBB (sig d5d00200 OWN-SIG), 11B m-tab b13-19,80-83 (raw lencode) */
    if ((80440) <= (n) && (n) <= (80448)) {
        off = (((n) - (80440)));
        if ((paylen) != (84)) {
            return failf("T10P183B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P183B lencode");
        }
        { uint8_t _b2437[11];
        _b2437[0] = (uint8_t)((pay[13]));
        _b2437[1] = (uint8_t)((pay[14]));
        _b2437[2] = (uint8_t)((pay[15]));
        _b2437[3] = (uint8_t)((pay[16]));
        _b2437[4] = (uint8_t)((pay[17]));
        _b2437[5] = (uint8_t)((pay[18]));
        _b2437[6] = (uint8_t)((pay[19]));
        _b2437[7] = (uint8_t)((pay[80]));
        _b2437[8] = (uint8_t)((pay[81]));
        _b2437[9] = (uint8_t)((pay[82]));
        _b2437[10] = (uint8_t)((pay[83]));
        hex_of(_b2437, 11, _t3930); }
        strcpy(_t3931, _T10P183BM[off]);
        if (!((strcmp(_t3930, _t3931) == 0))) {
            return failf("T10P183B mtab");
        }
        for (long _i2438 = 0; _i2438 < _T10P183BC_N; _i2438++) {
            b = _T10P183BC[_i2438][0]; v = _T10P183BC[_i2438][1];
            if (((pay[b])) != (v)) {
                return failf("T10P183B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P183B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183460: T10P183Q: 4x16 84B-pay single-sig quad rows1==3, m-tab b20-22,76-79 + rb7 b13-19/tails b80-83, b5 step @80512 last cell (raw lencode) */
    if ((80449) <= (n) && (n) <= (80512)) {
        off = (((n) - (80449)));
        if ((paylen) != (84)) {
            return failf("T10P183Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P183Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2439[7];
        _b2439[0] = (uint8_t)((pay[20]));
        _b2439[1] = (uint8_t)((pay[21]));
        _b2439[2] = (uint8_t)((pay[22]));
        _b2439[3] = (uint8_t)((pay[76]));
        _b2439[4] = (uint8_t)((pay[77]));
        _b2439[5] = (uint8_t)((pay[78]));
        _b2439[6] = (uint8_t)((pay[79]));
        hex_of(_b2439, 7, _t3932); }
        strcpy(_t3933, _T10P183M[m]);
        if (!((strcmp(_t3932, _t3933) == 0))) {
            return failf("T10P183Q mtab");
        }
        { uint8_t _b2440[7];
        _b2440[0] = (uint8_t)((pay[13]));
        _b2440[1] = (uint8_t)((pay[14]));
        _b2440[2] = (uint8_t)((pay[15]));
        _b2440[3] = (uint8_t)((pay[16]));
        _b2440[4] = (uint8_t)((pay[17]));
        _b2440[5] = (uint8_t)((pay[18]));
        _b2440[6] = (uint8_t)((pay[19]));
        hex_of(_b2440, 7, _t3934); }
        strcpy(_t3935, _T10P183QR[q]);
        if (!((strcmp(_t3934, _t3935) == 0))) {
            return failf("T10P183Q rtab");
        }
        { uint8_t _b2441[4];
        _b2441[0] = (uint8_t)((pay[80]));
        _b2441[1] = (uint8_t)((pay[81]));
        _b2441[2] = (uint8_t)((pay[82]));
        _b2441[3] = (uint8_t)((pay[83]));
        hex_of(_b2441, 4, _t3936); }
        strcpy(_t3937, _T10P183QT[q]);
        if (!((strcmp(_t3936, _t3937) == 0))) {
            return failf("T10P183Q ttab");
        }
        for (long _i2442 = 0; _i2442 < _T10P183QC_N; _i2442++) {
            b = _T10P183QC[_i2442][0]; v = _T10P183QC[_i2442][1];
            if (((pay[b])) != (v)) {
                return failf("T10P183Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P183Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183483: T10R181: 16x16 84B-pay, 8B m-tab b11,b19,b26,b27,b76,b77,b78,b79 + q=R181Q own-copy b20,b21,b22,b72,b73,b74,b75 */
    if ((n) <= (80768)) {
        off = (((n) - (80513)));
        if ((paylen) != (84)) {
            return failf("T10R181 paylen");
        }
        if (((pay[4])) != (((((3) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((117) + ((off) >= (127)))) + ((off) >= (255))))) {
            return failf("T10R181 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2443[8];
        _b2443[0] = (uint8_t)((pay[11]));
        _b2443[1] = (uint8_t)((pay[19]));
        _b2443[2] = (uint8_t)((pay[26]));
        _b2443[3] = (uint8_t)((pay[27]));
        _b2443[4] = (uint8_t)((pay[76]));
        _b2443[5] = (uint8_t)((pay[77]));
        _b2443[6] = (uint8_t)((pay[78]));
        _b2443[7] = (uint8_t)((pay[79]));
        hex_of(_b2443, 8, _t3938); }
        strcpy(_t3939, _T10R181M[m]);
        if (!((strcmp(_t3938, _t3939) == 0))) {
            return failf("T10R181 mtab");
        }
        { uint8_t _b2444[7];
        _b2444[0] = (uint8_t)((pay[20]));
        _b2444[1] = (uint8_t)((pay[21]));
        _b2444[2] = (uint8_t)((pay[22]));
        _b2444[3] = (uint8_t)((pay[72]));
        _b2444[4] = (uint8_t)((pay[73]));
        _b2444[5] = (uint8_t)((pay[74]));
        _b2444[6] = (uint8_t)((pay[75]));
        hex_of(_b2444, 7, _t3940); }
        strcpy(_t3941, _T10R181Q[q]);
        if (!((strcmp(_t3940, _t3941) == 0))) {
            return failf("T10R181 qtab");
        }
        for (long _i2445 = 0; _i2445 < _T10R181C_N; _i2445++) {
            b = _T10R181C[_i2445][0]; v = _T10R181C[_i2445][1];
            if (((pay[b])) != (v)) {
                return failf("T10R181 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R181 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183503: T10P1840 singleton 84B (PB0, sig d0020000 NEW) */
    if ((n) == (80769)) {
        hex_of(pay, paylen, _t3942);
        strcpy(_t3943, _T10P184S0);
        if ((paylen) != (84) || !((strcmp(_t3942, _t3943) == 0))) {
            return failf("T10P1840 const");
        }
        printf("CLOSED T10P1840 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183508: T10P1841 singleton 84B (fat PB1, sig 9f340400 NEW) */
    if ((n) == (80770)) {
        hex_of(pay, paylen, _t3944);
        strcpy(_t3945, _T10P184S1);
        if ((paylen) != (84) || !((strcmp(_t3944, _t3945) == 0))) {
            return failf("T10P1841 const");
        }
        printf("CLOSED T10P1841 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183513: T10P184A: 16x84B 100B-PBA (sig 9f345800 NEW), m-tab b32-35,76-79 (raw lencode) */
    if ((80771) <= (n) && (n) <= (80786)) {
        off = (((n) - (80771)));
        if ((paylen) != (84)) {
            return failf("T10P184A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P184A lencode");
        }
        { uint8_t _b2446[8];
        _b2446[0] = (uint8_t)((pay[32]));
        _b2446[1] = (uint8_t)((pay[33]));
        _b2446[2] = (uint8_t)((pay[34]));
        _b2446[3] = (uint8_t)((pay[35]));
        _b2446[4] = (uint8_t)((pay[76]));
        _b2446[5] = (uint8_t)((pay[77]));
        _b2446[6] = (uint8_t)((pay[78]));
        _b2446[7] = (uint8_t)((pay[79]));
        hex_of(_b2446, 8, _t3946); }
        strcpy(_t3947, _T10P184AM[off]);
        if (!((strcmp(_t3946, _t3947) == 0))) {
            return failf("T10P184A mtab");
        }
        for (long _i2447 = 0; _i2447 < _T10P184AC_N; _i2447++) {
            b = _T10P184AC[_i2447][0]; v = _T10P184AC[_i2447][1];
            if (((pay[b])) != (v)) {
                return failf("T10P184A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P184A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183528: T10P1842 singleton 84B (SING-echoes-PB1 sig only, 9f340400) */
    if ((n) == (80787)) {
        hex_of(pay, paylen, _t3948);
        strcpy(_t3949, _T10P184S2);
        if ((paylen) != (84) || !((strcmp(_t3948, _t3949) == 0))) {
            return failf("T10P1842 const");
        }
        printf("CLOSED T10P1842 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183533: T10P184B: 9x84B MID9 (per-N sigs, no SING/PBB split), 11B m-tab b0,1,30,31,36-38,80-83 (raw lencode) */
    if ((80788) <= (n) && (n) <= (80796)) {
        off = (((n) - (80788)));
        if ((paylen) != (84)) {
            return failf("T10P184B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P184B lencode");
        }
        { uint8_t _b2448[11];
        _b2448[0] = (uint8_t)((pay[0]));
        _b2448[1] = (uint8_t)((pay[1]));
        _b2448[2] = (uint8_t)((pay[30]));
        _b2448[3] = (uint8_t)((pay[31]));
        _b2448[4] = (uint8_t)((pay[36]));
        _b2448[5] = (uint8_t)((pay[37]));
        _b2448[6] = (uint8_t)((pay[38]));
        _b2448[7] = (uint8_t)((pay[80]));
        _b2448[8] = (uint8_t)((pay[81]));
        _b2448[9] = (uint8_t)((pay[82]));
        _b2448[10] = (uint8_t)((pay[83]));
        hex_of(_b2448, 11, _t3950); }
        strcpy(_t3951, _T10P184BM[off]);
        if (!((strcmp(_t3950, _t3951) == 0))) {
            return failf("T10P184B mtab");
        }
        for (long _i2449 = 0; _i2449 < _T10P184BC_N; _i2449++) {
            b = _T10P184BC[_i2449][0]; v = _T10P184BC[_i2449][1];
            if (((pay[b])) != (v)) {
                return failf("T10P184B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P184B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183549: T10P184Q: 4x16 84B-pay single-sig quad all-4-distinct R, m-tab b36,37,76-79 + rb7 b22,23,30-34/tails b80-83 (raw lencode) */
    if ((80797) <= (n) && (n) <= (80860)) {
        off = (((n) - (80797)));
        if ((paylen) != (84)) {
            return failf("T10P184Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P184Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2450[6];
        _b2450[0] = (uint8_t)((pay[36]));
        _b2450[1] = (uint8_t)((pay[37]));
        _b2450[2] = (uint8_t)((pay[76]));
        _b2450[3] = (uint8_t)((pay[77]));
        _b2450[4] = (uint8_t)((pay[78]));
        _b2450[5] = (uint8_t)((pay[79]));
        hex_of(_b2450, 6, _t3952); }
        strcpy(_t3953, _T10P184M[m]);
        if (!((strcmp(_t3952, _t3953) == 0))) {
            return failf("T10P184Q mtab");
        }
        { uint8_t _b2451[7];
        _b2451[0] = (uint8_t)((pay[22]));
        _b2451[1] = (uint8_t)((pay[23]));
        _b2451[2] = (uint8_t)((pay[30]));
        _b2451[3] = (uint8_t)((pay[31]));
        _b2451[4] = (uint8_t)((pay[32]));
        _b2451[5] = (uint8_t)((pay[33]));
        _b2451[6] = (uint8_t)((pay[34]));
        hex_of(_b2451, 7, _t3954); }
        strcpy(_t3955, _T10P184QR[q]);
        if (!((strcmp(_t3954, _t3955) == 0))) {
            return failf("T10P184Q rtab");
        }
        { uint8_t _b2452[4];
        _b2452[0] = (uint8_t)((pay[80]));
        _b2452[1] = (uint8_t)((pay[81]));
        _b2452[2] = (uint8_t)((pay[82]));
        _b2452[3] = (uint8_t)((pay[83]));
        hex_of(_b2452, 4, _t3956); }
        strcpy(_t3957, _T10P184QT[q]);
        if (!((strcmp(_t3956, _t3957) == 0))) {
            return failf("T10P184Q ttab");
        }
        for (long _i2453 = 0; _i2453 < _T10P184QC_N; _i2453++) {
            b = _T10P184QC[_i2453][0]; v = _T10P184QC[_i2453][1];
            if (((pay[b])) != (v)) {
                return failf("T10P184Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P184Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183572: T10R182: 16x16 84B-pay, 8B m-tab b23,b35,b42,b43,b76,b77,b78,b79 + q=R182Q own-copy b36,b37,b72,b73,b74,b75 */
    if ((n) <= (81116)) {
        off = (((n) - (80861)));
        if ((paylen) != (84)) {
            return failf("T10R182 paylen");
        }
        if (((pay[4])) != (((((187) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((119) + ((off) >= (35)))) + ((off) >= (163))))) {
            return failf("T10R182 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2454[8];
        _b2454[0] = (uint8_t)((pay[23]));
        _b2454[1] = (uint8_t)((pay[35]));
        _b2454[2] = (uint8_t)((pay[42]));
        _b2454[3] = (uint8_t)((pay[43]));
        _b2454[4] = (uint8_t)((pay[76]));
        _b2454[5] = (uint8_t)((pay[77]));
        _b2454[6] = (uint8_t)((pay[78]));
        _b2454[7] = (uint8_t)((pay[79]));
        hex_of(_b2454, 8, _t3958); }
        strcpy(_t3959, _T10R182M[m]);
        if (!((strcmp(_t3958, _t3959) == 0))) {
            return failf("T10R182 mtab");
        }
        { uint8_t _b2455[6];
        _b2455[0] = (uint8_t)((pay[36]));
        _b2455[1] = (uint8_t)((pay[37]));
        _b2455[2] = (uint8_t)((pay[72]));
        _b2455[3] = (uint8_t)((pay[73]));
        _b2455[4] = (uint8_t)((pay[74]));
        _b2455[5] = (uint8_t)((pay[75]));
        hex_of(_b2455, 6, _t3960); }
        strcpy(_t3961, _T10R182Q[q]);
        if (!((strcmp(_t3960, _t3961) == 0))) {
            return failf("T10R182 qtab");
        }
        for (long _i2456 = 0; _i2456 < _T10R182C_N; _i2456++) {
            b = _T10R182C[_i2456][0]; v = _T10R182C[_i2456][1];
            if (((pay[b])) != (v)) {
                return failf("T10R182 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R182 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183592: T10P1850 singleton 84B (PB0, sig d0020000 REPEAT of P184 PB0) */
    if ((n) == (81117)) {
        hex_of(pay, paylen, _t3962);
        strcpy(_t3963, _T10P185S0);
        if ((paylen) != (84) || !((strcmp(_t3962, _t3963) == 0))) {
            return failf("T10P1850 const");
        }
        printf("CLOSED T10P1850 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183597: T10P1851 singleton 84B (fat PB1, sig 9b540200 NEW) */
    if ((n) == (81118)) {
        hex_of(pay, paylen, _t3964);
        strcpy(_t3965, _T10P185S1);
        if ((paylen) != (84) || !((strcmp(_t3964, _t3965) == 0))) {
            return failf("T10P1851 const");
        }
        printf("CLOSED T10P1851 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183602: T10P185A: 16x84B 100B-PBA (sig 9f342c00 == P184 QUAD sig), m-tab b48-50,76-79 (raw lencode) */
    if ((81119) <= (n) && (n) <= (81134)) {
        off = (((n) - (81119)));
        if ((paylen) != (84)) {
            return failf("T10P185A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P185A lencode");
        }
        { uint8_t _b2457[7];
        _b2457[0] = (uint8_t)((pay[48]));
        _b2457[1] = (uint8_t)((pay[49]));
        _b2457[2] = (uint8_t)((pay[50]));
        _b2457[3] = (uint8_t)((pay[76]));
        _b2457[4] = (uint8_t)((pay[77]));
        _b2457[5] = (uint8_t)((pay[78]));
        _b2457[6] = (uint8_t)((pay[79]));
        hex_of(_b2457, 7, _t3966); }
        strcpy(_t3967, _T10P185AM[off]);
        if (!((strcmp(_t3966, _t3967) == 0))) {
            return failf("T10P185A mtab");
        }
        for (long _i2458 = 0; _i2458 < _T10P185AC_N; _i2458++) {
            b = _T10P185AC[_i2458][0]; v = _T10P185AC[_i2458][1];
            if (((pay[b])) != (v)) {
                return failf("T10P185A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P185A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183617: T10P1852 singleton 84B (SING, sig 9f340400 == P184 PB1 sig cross-tier echo) */
    if ((n) == (81135)) {
        hex_of(pay, paylen, _t3968);
        strcpy(_t3969, _T10P185S2);
        if ((paylen) != (84) || !((strcmp(_t3968, _t3969) == 0))) {
            return failf("T10P1852 const");
        }
        printf("CLOSED T10P1852 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183622: T10P185B: 9x84B PBB (sig 9b540300 NEW shares b0,b1,b3 w/ PB1), 12B m-tab b35,45-51,80-83 (raw lencode) */
    if ((81136) <= (n) && (n) <= (81144)) {
        off = (((n) - (81136)));
        if ((paylen) != (84)) {
            return failf("T10P185B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P185B lencode");
        }
        { uint8_t _b2459[12];
        _b2459[0] = (uint8_t)((pay[35]));
        _b2459[1] = (uint8_t)((pay[45]));
        _b2459[2] = (uint8_t)((pay[46]));
        _b2459[3] = (uint8_t)((pay[47]));
        _b2459[4] = (uint8_t)((pay[48]));
        _b2459[5] = (uint8_t)((pay[49]));
        _b2459[6] = (uint8_t)((pay[50]));
        _b2459[7] = (uint8_t)((pay[51]));
        _b2459[8] = (uint8_t)((pay[80]));
        _b2459[9] = (uint8_t)((pay[81]));
        _b2459[10] = (uint8_t)((pay[82]));
        _b2459[11] = (uint8_t)((pay[83]));
        hex_of(_b2459, 12, _t3970); }
        strcpy(_t3971, _T10P185BM[off]);
        if (!((strcmp(_t3970, _t3971) == 0))) {
            return failf("T10P185B mtab");
        }
        for (long _i2460 = 0; _i2460 < _T10P185BC_N; _i2460++) {
            b = _T10P185BC[_i2460][0]; v = _T10P185BC[_i2460][1];
            if (((pay[b])) != (v)) {
                return failf("T10P185B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P185B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183638: T10P185Q: 4x16 84B-pay single-sig quad rows1==3, m-tab b6-8,76-79 + rb8 b35,45-51/tails b80-83, b5 step @81152 (raw lencode) */
    if ((81145) <= (n) && (n) <= (81208)) {
        off = (((n) - (81145)));
        if ((paylen) != (84)) {
            return failf("T10P185Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P185Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2461[7];
        _b2461[0] = (uint8_t)((pay[6]));
        _b2461[1] = (uint8_t)((pay[7]));
        _b2461[2] = (uint8_t)((pay[8]));
        _b2461[3] = (uint8_t)((pay[76]));
        _b2461[4] = (uint8_t)((pay[77]));
        _b2461[5] = (uint8_t)((pay[78]));
        _b2461[6] = (uint8_t)((pay[79]));
        hex_of(_b2461, 7, _t3972); }
        strcpy(_t3973, _T10P185M[m]);
        if (!((strcmp(_t3972, _t3973) == 0))) {
            return failf("T10P185Q mtab");
        }
        { uint8_t _b2462[8];
        _b2462[0] = (uint8_t)((pay[35]));
        _b2462[1] = (uint8_t)((pay[45]));
        _b2462[2] = (uint8_t)((pay[46]));
        _b2462[3] = (uint8_t)((pay[47]));
        _b2462[4] = (uint8_t)((pay[48]));
        _b2462[5] = (uint8_t)((pay[49]));
        _b2462[6] = (uint8_t)((pay[50]));
        _b2462[7] = (uint8_t)((pay[51]));
        hex_of(_b2462, 8, _t3974); }
        strcpy(_t3975, _T10P185QR[q]);
        if (!((strcmp(_t3974, _t3975) == 0))) {
            return failf("T10P185Q rtab");
        }
        { uint8_t _b2463[4];
        _b2463[0] = (uint8_t)((pay[80]));
        _b2463[1] = (uint8_t)((pay[81]));
        _b2463[2] = (uint8_t)((pay[82]));
        _b2463[3] = (uint8_t)((pay[83]));
        hex_of(_b2463, 4, _t3976); }
        strcpy(_t3977, _T10P185QT[q]);
        if (!((strcmp(_t3976, _t3977) == 0))) {
            return failf("T10P185Q ttab");
        }
        for (long _i2464 = 0; _i2464 < _T10P185QC_N; _i2464++) {
            b = _T10P185QC[_i2464][0]; v = _T10P185QC[_i2464][1];
            if (((pay[b])) != (v)) {
                return failf("T10P185Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P185Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183661: T10R183: 16x16 84B-pay, 7B m-tab b13,b14,b15,b76,b77,b78,b79 + q=R183Q own-copy b6,b7,b8,b72,b73,b74,b75 */
    if ((n) <= (81464)) {
        off = (((n) - (81209)));
        if ((paylen) != (84)) {
            return failf("T10R183 paylen");
        }
        if (((pay[4])) != (((((115) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((122) + ((off) >= (71)))) + ((off) >= (199))))) {
            return failf("T10R183 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2465[7];
        _b2465[0] = (uint8_t)((pay[13]));
        _b2465[1] = (uint8_t)((pay[14]));
        _b2465[2] = (uint8_t)((pay[15]));
        _b2465[3] = (uint8_t)((pay[76]));
        _b2465[4] = (uint8_t)((pay[77]));
        _b2465[5] = (uint8_t)((pay[78]));
        _b2465[6] = (uint8_t)((pay[79]));
        hex_of(_b2465, 7, _t3978); }
        strcpy(_t3979, _T10R183M[m]);
        if (!((strcmp(_t3978, _t3979) == 0))) {
            return failf("T10R183 mtab");
        }
        { uint8_t _b2466[7];
        _b2466[0] = (uint8_t)((pay[6]));
        _b2466[1] = (uint8_t)((pay[7]));
        _b2466[2] = (uint8_t)((pay[8]));
        _b2466[3] = (uint8_t)((pay[72]));
        _b2466[4] = (uint8_t)((pay[73]));
        _b2466[5] = (uint8_t)((pay[74]));
        _b2466[6] = (uint8_t)((pay[75]));
        hex_of(_b2466, 7, _t3980); }
        strcpy(_t3981, _T10R183Q[q]);
        if (!((strcmp(_t3980, _t3981) == 0))) {
            return failf("T10R183 qtab");
        }
        for (long _i2467 = 0; _i2467 < _T10R183C_N; _i2467++) {
            b = _T10R183C[_i2467][0]; v = _T10R183C[_i2467][1];
            if (((pay[b])) != (v)) {
                return failf("T10R183 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R183 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183681: T10P1860 singleton 84B (PB0, sig f6020000 NEW) */
    if ((n) == (81465)) {
        hex_of(pay, paylen, _t3982);
        strcpy(_t3983, _T10P186S0);
        if ((paylen) != (84) || !((strcmp(_t3982, _t3983) == 0))) {
            return failf("T10P1860 const");
        }
        printf("CLOSED T10P1860 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183686: T10P1861 singleton 84B (fat PB1, sig 04f60200 NEW) */
    if ((n) == (81466)) {
        hex_of(pay, paylen, _t3984);
        strcpy(_t3985, _T10P186S1);
        if ((paylen) != (84) || !((strcmp(_t3984, _t3985) == 0))) {
            return failf("T10P1861 const");
        }
        printf("CLOSED T10P1861 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183691: T10P186A: 16x84B 100B-PBA (sig 4d602f00 NEW), m-tab b20-22,76-79 (raw lencode) */
    if ((81467) <= (n) && (n) <= (81482)) {
        off = (((n) - (81467)));
        if ((paylen) != (84)) {
            return failf("T10P186A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P186A lencode");
        }
        { uint8_t _b2468[7];
        _b2468[0] = (uint8_t)((pay[20]));
        _b2468[1] = (uint8_t)((pay[21]));
        _b2468[2] = (uint8_t)((pay[22]));
        _b2468[3] = (uint8_t)((pay[76]));
        _b2468[4] = (uint8_t)((pay[77]));
        _b2468[5] = (uint8_t)((pay[78]));
        _b2468[6] = (uint8_t)((pay[79]));
        hex_of(_b2468, 7, _t3986); }
        strcpy(_t3987, _T10P186AM[off]);
        if (!((strcmp(_t3986, _t3987) == 0))) {
            return failf("T10P186A mtab");
        }
        for (long _i2469 = 0; _i2469 < _T10P186AC_N; _i2469++) {
            b = _T10P186AC[_i2469][0]; v = _T10P186AC[_i2469][1];
            if (((pay[b])) != (v)) {
                return failf("T10P186A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P186A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183706: T10P1862 singleton 84B (SING, sig 7d940500 NEW) */
    if ((n) == (81483)) {
        hex_of(pay, paylen, _t3988);
        strcpy(_t3989, _T10P186S2);
        if ((paylen) != (84) || !((strcmp(_t3988, _t3989) == 0))) {
            return failf("T10P1862 const");
        }
        printf("CLOSED T10P1862 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183711: T10P186B: 9x84B PBB (sig 04f60200 == PB1 sig, PBB-echoes-PB1), 11B m-tab b20-26,80-83 (raw lencode) */
    if ((81484) <= (n) && (n) <= (81492)) {
        off = (((n) - (81484)));
        if ((paylen) != (84)) {
            return failf("T10P186B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P186B lencode");
        }
        { uint8_t _b2470[11];
        _b2470[0] = (uint8_t)((pay[20]));
        _b2470[1] = (uint8_t)((pay[21]));
        _b2470[2] = (uint8_t)((pay[22]));
        _b2470[3] = (uint8_t)((pay[23]));
        _b2470[4] = (uint8_t)((pay[24]));
        _b2470[5] = (uint8_t)((pay[25]));
        _b2470[6] = (uint8_t)((pay[26]));
        _b2470[7] = (uint8_t)((pay[80]));
        _b2470[8] = (uint8_t)((pay[81]));
        _b2470[9] = (uint8_t)((pay[82]));
        _b2470[10] = (uint8_t)((pay[83]));
        hex_of(_b2470, 11, _t3990); }
        strcpy(_t3991, _T10P186BM[off]);
        if (!((strcmp(_t3990, _t3991) == 0))) {
            return failf("T10P186B mtab");
        }
        for (long _i2471 = 0; _i2471 < _T10P186BC_N; _i2471++) {
            b = _T10P186BC[_i2471][0]; v = _T10P186BC[_i2471][1];
            if (((pay[b])) != (v)) {
                return failf("T10P186B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P186B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183727: T10P186Q: 4x16 84B-pay multi-sig quad rows1==2==3 triple, m-tab b20,21,26,27,76-79 + sigrb7 b0,1,2,11,19,24,25/tails b80-83, b5 step @81536 (raw lencode) */
    if ((81493) <= (n) && (n) <= (81556)) {
        off = (((n) - (81493)));
        if ((paylen) != (84)) {
            return failf("T10P186Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P186Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2472[8];
        _b2472[0] = (uint8_t)((pay[20]));
        _b2472[1] = (uint8_t)((pay[21]));
        _b2472[2] = (uint8_t)((pay[26]));
        _b2472[3] = (uint8_t)((pay[27]));
        _b2472[4] = (uint8_t)((pay[76]));
        _b2472[5] = (uint8_t)((pay[77]));
        _b2472[6] = (uint8_t)((pay[78]));
        _b2472[7] = (uint8_t)((pay[79]));
        hex_of(_b2472, 8, _t3992); }
        strcpy(_t3993, _T10P186M[m]);
        if (!((strcmp(_t3992, _t3993) == 0))) {
            return failf("T10P186Q mtab");
        }
        { uint8_t _b2473[7];
        _b2473[0] = (uint8_t)((pay[0]));
        _b2473[1] = (uint8_t)((pay[1]));
        _b2473[2] = (uint8_t)((pay[2]));
        _b2473[3] = (uint8_t)((pay[11]));
        _b2473[4] = (uint8_t)((pay[19]));
        _b2473[5] = (uint8_t)((pay[24]));
        _b2473[6] = (uint8_t)((pay[25]));
        hex_of(_b2473, 7, _t3994); }
        strcpy(_t3995, _T10P186QR[q]);
        if (!((strcmp(_t3994, _t3995) == 0))) {
            return failf("T10P186Q rtab");
        }
        { uint8_t _b2474[4];
        _b2474[0] = (uint8_t)((pay[80]));
        _b2474[1] = (uint8_t)((pay[81]));
        _b2474[2] = (uint8_t)((pay[82]));
        _b2474[3] = (uint8_t)((pay[83]));
        hex_of(_b2474, 4, _t3996); }
        strcpy(_t3997, _T10P186QT[q]);
        if (!((strcmp(_t3996, _t3997) == 0))) {
            return failf("T10P186Q ttab");
        }
        for (long _i2475 = 0; _i2475 < _T10P186QC_N; _i2475++) {
            b = _T10P186QC[_i2475][0]; v = _T10P186QC[_i2475][1];
            if (((pay[b])) != (v)) {
                return failf("T10P186Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P186Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183750: T10R184: 16x16 84B-pay, 7B m-tab b32,b33,b34,b76,b77,b78,b79 + q=R184Q own-copy b24,b25,b26,b72,b73,b74,b75 */
    if ((n) <= (81812)) {
        off = (((n) - (81557)));
        if ((paylen) != (84)) {
            return failf("T10R184 paylen");
        }
        if (((pay[4])) != (((((43) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((125) + ((off) >= (107)))) + ((off) >= (235))))) {
            return failf("T10R184 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2476[7];
        _b2476[0] = (uint8_t)((pay[32]));
        _b2476[1] = (uint8_t)((pay[33]));
        _b2476[2] = (uint8_t)((pay[34]));
        _b2476[3] = (uint8_t)((pay[76]));
        _b2476[4] = (uint8_t)((pay[77]));
        _b2476[5] = (uint8_t)((pay[78]));
        _b2476[6] = (uint8_t)((pay[79]));
        hex_of(_b2476, 7, _t3998); }
        strcpy(_t3999, _T10R184M[m]);
        if (!((strcmp(_t3998, _t3999) == 0))) {
            return failf("T10R184 mtab");
        }
        { uint8_t _b2477[7];
        _b2477[0] = (uint8_t)((pay[24]));
        _b2477[1] = (uint8_t)((pay[25]));
        _b2477[2] = (uint8_t)((pay[26]));
        _b2477[3] = (uint8_t)((pay[72]));
        _b2477[4] = (uint8_t)((pay[73]));
        _b2477[5] = (uint8_t)((pay[74]));
        _b2477[6] = (uint8_t)((pay[75]));
        hex_of(_b2477, 7, _t4000); }
        strcpy(_t4001, _T10R184Q[q]);
        if (!((strcmp(_t4000, _t4001) == 0))) {
            return failf("T10R184 qtab");
        }
        for (long _i2478 = 0; _i2478 < _T10R184C_N; _i2478++) {
            b = _T10R184C[_i2478][0]; v = _T10R184C[_i2478][1];
            if (((pay[b])) != (v)) {
                return failf("T10R184 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R184 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183770: T10P1870 singleton 84B (PB0, sig f6020000 REPEAT of P186 PB0) */
    if ((n) == (81813)) {
        hex_of(pay, paylen, _t4002);
        strcpy(_t4003, _T10P187S0);
        if ((paylen) != (84) || !((strcmp(_t4002, _t4003) == 0))) {
            return failf("T10P1870 const");
        }
        printf("CLOSED T10P1870 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183775: T10P1871 singleton 84B (fat PB1, sig 3b070500 NEW) */
    if ((n) == (81814)) {
        hex_of(pay, paylen, _t4004);
        strcpy(_t4005, _T10P187S1);
        if ((paylen) != (84) || !((strcmp(_t4004, _t4005) == 0))) {
            return failf("T10P1871 const");
        }
        printf("CLOSED T10P1871 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183780: T10P187A: 16x84B 100B-PBA (sig 3b075d00 NEW), m-tab b36-38,76-79 (raw lencode) */
    if ((81815) <= (n) && (n) <= (81830)) {
        off = (((n) - (81815)));
        if ((paylen) != (84)) {
            return failf("T10P187A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P187A lencode");
        }
        { uint8_t _b2479[7];
        _b2479[0] = (uint8_t)((pay[36]));
        _b2479[1] = (uint8_t)((pay[37]));
        _b2479[2] = (uint8_t)((pay[38]));
        _b2479[3] = (uint8_t)((pay[76]));
        _b2479[4] = (uint8_t)((pay[77]));
        _b2479[5] = (uint8_t)((pay[78]));
        _b2479[6] = (uint8_t)((pay[79]));
        hex_of(_b2479, 7, _t4006); }
        strcpy(_t4007, _T10P187AM[off]);
        if (!((strcmp(_t4006, _t4007) == 0))) {
            return failf("T10P187A mtab");
        }
        for (long _i2480 = 0; _i2480 < _T10P187AC_N; _i2480++) {
            b = _T10P187AC[_i2480][0]; v = _T10P187AC[_i2480][1];
            if (((pay[b])) != (v)) {
                return failf("T10P187A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P187A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183795: T10P1872 singleton 84B (SING-echoes-PB1 sig only, 3b070500) */
    if ((n) == (81831)) {
        hex_of(pay, paylen, _t4008);
        strcpy(_t4009, _T10P187S2);
        if ((paylen) != (84) || !((strcmp(_t4008, _t4009) == 0))) {
            return failf("T10P1872 const");
        }
        printf("CLOSED T10P1872 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183800: T10P187B: 9x84B MID9 (8x 3bee0200 + PB1-echo @81834), 27B m-tab b1,2,11,19-27,32-35,37-43,80-83 (raw lencode) */
    if ((81832) <= (n) && (n) <= (81840)) {
        off = (((n) - (81832)));
        if ((paylen) != (84)) {
            return failf("T10P187B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P187B lencode");
        }
        { uint8_t _b2481[27];
        _b2481[0] = (uint8_t)((pay[1]));
        _b2481[1] = (uint8_t)((pay[2]));
        _b2481[2] = (uint8_t)((pay[11]));
        _b2481[3] = (uint8_t)((pay[19]));
        _b2481[4] = (uint8_t)((pay[20]));
        _b2481[5] = (uint8_t)((pay[21]));
        _b2481[6] = (uint8_t)((pay[22]));
        _b2481[7] = (uint8_t)((pay[23]));
        _b2481[8] = (uint8_t)((pay[24]));
        _b2481[9] = (uint8_t)((pay[25]));
        _b2481[10] = (uint8_t)((pay[26]));
        _b2481[11] = (uint8_t)((pay[27]));
        _b2481[12] = (uint8_t)((pay[32]));
        _b2481[13] = (uint8_t)((pay[33]));
        _b2481[14] = (uint8_t)((pay[34]));
        _b2481[15] = (uint8_t)((pay[35]));
        _b2481[16] = (uint8_t)((pay[37]));
        _b2481[17] = (uint8_t)((pay[38]));
        _b2481[18] = (uint8_t)((pay[39]));
        _b2481[19] = (uint8_t)((pay[40]));
        _b2481[20] = (uint8_t)((pay[41]));
        _b2481[21] = (uint8_t)((pay[42]));
        _b2481[22] = (uint8_t)((pay[43]));
        _b2481[23] = (uint8_t)((pay[80]));
        _b2481[24] = (uint8_t)((pay[81]));
        _b2481[25] = (uint8_t)((pay[82]));
        _b2481[26] = (uint8_t)((pay[83]));
        hex_of(_b2481, 27, _t4010); }
        strcpy(_t4011, _T10P187BM[off]);
        if (!((strcmp(_t4010, _t4011) == 0))) {
            return failf("T10P187B mtab");
        }
        for (long _i2482 = 0; _i2482 < _T10P187BC_N; _i2482++) {
            b = _T10P187BC[_i2482][0]; v = _T10P187BC[_i2482][1];
            if (((pay[b])) != (v)) {
                return failf("T10P187B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P187B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183819: T10P187Q: 4x16 84B-pay single-sig quad DOUBLE pairing rows0==1+rows2==3, m-tab b34,35,42,43,76-79 + rb6 b36-41/tails b80-83 (raw lencode) */
    if ((81841) <= (n) && (n) <= (81904)) {
        off = (((n) - (81841)));
        if ((paylen) != (84)) {
            return failf("T10P187Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P187Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2483[8];
        _b2483[0] = (uint8_t)((pay[34]));
        _b2483[1] = (uint8_t)((pay[35]));
        _b2483[2] = (uint8_t)((pay[42]));
        _b2483[3] = (uint8_t)((pay[43]));
        _b2483[4] = (uint8_t)((pay[76]));
        _b2483[5] = (uint8_t)((pay[77]));
        _b2483[6] = (uint8_t)((pay[78]));
        _b2483[7] = (uint8_t)((pay[79]));
        hex_of(_b2483, 8, _t4012); }
        strcpy(_t4013, _T10P187M[m]);
        if (!((strcmp(_t4012, _t4013) == 0))) {
            return failf("T10P187Q mtab");
        }
        { uint8_t _b2484[6];
        _b2484[0] = (uint8_t)((pay[36]));
        _b2484[1] = (uint8_t)((pay[37]));
        _b2484[2] = (uint8_t)((pay[38]));
        _b2484[3] = (uint8_t)((pay[39]));
        _b2484[4] = (uint8_t)((pay[40]));
        _b2484[5] = (uint8_t)((pay[41]));
        hex_of(_b2484, 6, _t4014); }
        strcpy(_t4015, _T10P187QR[q]);
        if (!((strcmp(_t4014, _t4015) == 0))) {
            return failf("T10P187Q rtab");
        }
        { uint8_t _b2485[4];
        _b2485[0] = (uint8_t)((pay[80]));
        _b2485[1] = (uint8_t)((pay[81]));
        _b2485[2] = (uint8_t)((pay[82]));
        _b2485[3] = (uint8_t)((pay[83]));
        hex_of(_b2485, 4, _t4016); }
        strcpy(_t4017, _T10P187QT[q]);
        if (!((strcmp(_t4016, _t4017) == 0))) {
            return failf("T10P187Q ttab");
        }
        for (long _i2486 = 0; _i2486 < _T10P187QC_N; _i2486++) {
            b = _T10P187QC[_i2486][0]; v = _T10P187QC[_i2486][1];
            if (((pay[b])) != (v)) {
                return failf("T10P187Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P187Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183842: T10R185: 16x16 84B-pay, 6B m-tab b48,b49,b72,b73,b74,b75 + q=R185Q own-copy b34,b35,b42,b43,b76,b77,b78,b79 */
    if ((n) <= (82160)) {
        off = (((n) - (81905)));
        if ((paylen) != (84)) {
            return failf("T10R185 paylen");
        }
        if (((pay[4])) != (((((227) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((127) + ((off) >= (15)))) + ((off) >= (143))))) {
            return failf("T10R185 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2487[6];
        _b2487[0] = (uint8_t)((pay[48]));
        _b2487[1] = (uint8_t)((pay[49]));
        _b2487[2] = (uint8_t)((pay[72]));
        _b2487[3] = (uint8_t)((pay[73]));
        _b2487[4] = (uint8_t)((pay[74]));
        _b2487[5] = (uint8_t)((pay[75]));
        hex_of(_b2487, 6, _t4018); }
        strcpy(_t4019, _T10R185M[m]);
        if (!((strcmp(_t4018, _t4019) == 0))) {
            return failf("T10R185 mtab");
        }
        { uint8_t _b2488[8];
        _b2488[0] = (uint8_t)((pay[34]));
        _b2488[1] = (uint8_t)((pay[35]));
        _b2488[2] = (uint8_t)((pay[42]));
        _b2488[3] = (uint8_t)((pay[43]));
        _b2488[4] = (uint8_t)((pay[76]));
        _b2488[5] = (uint8_t)((pay[77]));
        _b2488[6] = (uint8_t)((pay[78]));
        _b2488[7] = (uint8_t)((pay[79]));
        hex_of(_b2488, 8, _t4020); }
        strcpy(_t4021, _T10R185Q[q]);
        if (!((strcmp(_t4020, _t4021) == 0))) {
            return failf("T10R185 qtab");
        }
        for (long _i2489 = 0; _i2489 < _T10R185C_N; _i2489++) {
            b = _T10R185C[_i2489][0]; v = _T10R185C[_i2489][1];
            if (((pay[b])) != (v)) {
                return failf("T10R185 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R185 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183861: T10P1880 singleton 84B (PB0, sig f6020000 REPEAT x3 P186/P187) */
    if ((n) == (82161)) {
        hex_of(pay, paylen, _t4022);
        strcpy(_t4023, _T10P188S0);
        if ((paylen) != (84) || !((strcmp(_t4022, _t4023) == 0))) {
            return failf("T10P1880 const");
        }
        printf("CLOSED T10P1880 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183866: T10P1881 singleton 84B (fat PB1, sig 3b070500 == P187 PB1 sig) */
    if ((n) == (82162)) {
        hex_of(pay, paylen, _t4024);
        strcpy(_t4025, _T10P188S1);
        if ((paylen) != (84) || !((strcmp(_t4024, _t4025) == 0))) {
            return failf("T10P1881 const");
        }
        printf("CLOSED T10P1881 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183871: T10P188A: 16x84B 100B-PBA (sig b7735000 NEW), m-tab b6-9,76-79, b5 step @82176 (raw lencode) */
    if ((82163) <= (n) && (n) <= (82178)) {
        off = (((n) - (82163)));
        if ((paylen) != (84)) {
            return failf("T10P188A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P188A lencode");
        }
        { uint8_t _b2490[8];
        _b2490[0] = (uint8_t)((pay[6]));
        _b2490[1] = (uint8_t)((pay[7]));
        _b2490[2] = (uint8_t)((pay[8]));
        _b2490[3] = (uint8_t)((pay[9]));
        _b2490[4] = (uint8_t)((pay[76]));
        _b2490[5] = (uint8_t)((pay[77]));
        _b2490[6] = (uint8_t)((pay[78]));
        _b2490[7] = (uint8_t)((pay[79]));
        hex_of(_b2490, 8, _t4026); }
        strcpy(_t4027, _T10P188AM[off]);
        if (!((strcmp(_t4026, _t4027) == 0))) {
            return failf("T10P188A mtab");
        }
        for (long _i2491 = 0; _i2491 < _T10P188AC_N; _i2491++) {
            b = _T10P188AC[_i2491][0]; v = _T10P188AC[_i2491][1];
            if (((pay[b])) != (v)) {
                return failf("T10P188A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P188A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183886: T10P1882 singleton 84B (SING, sig e83d0600 NEW) */
    if ((n) == (82179)) {
        hex_of(pay, paylen, _t4028);
        strcpy(_t4029, _T10P188S2);
        if ((paylen) != (84) || !((strcmp(_t4028, _t4029) == 0))) {
            return failf("T10P1882 const");
        }
        printf("CLOSED T10P1882 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183891: T10P188B: 9x84B MID9 (per-N sigs b0-var, b1-3 const 1e0300), 11B m-tab b0,6-11,80-83 (raw lencode) */
    if ((82180) <= (n) && (n) <= (82188)) {
        off = (((n) - (82180)));
        if ((paylen) != (84)) {
            return failf("T10P188B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P188B lencode");
        }
        { uint8_t _b2492[11];
        _b2492[0] = (uint8_t)((pay[0]));
        _b2492[1] = (uint8_t)((pay[6]));
        _b2492[2] = (uint8_t)((pay[7]));
        _b2492[3] = (uint8_t)((pay[8]));
        _b2492[4] = (uint8_t)((pay[9]));
        _b2492[5] = (uint8_t)((pay[10]));
        _b2492[6] = (uint8_t)((pay[11]));
        _b2492[7] = (uint8_t)((pay[80]));
        _b2492[8] = (uint8_t)((pay[81]));
        _b2492[9] = (uint8_t)((pay[82]));
        _b2492[10] = (uint8_t)((pay[83]));
        hex_of(_b2492, 11, _t4030); }
        strcpy(_t4031, _T10P188BM[off]);
        if (!((strcmp(_t4030, _t4031) == 0))) {
            return failf("T10P188B mtab");
        }
        for (long _i2493 = 0; _i2493 < _T10P188BC_N; _i2493++) {
            b = _T10P188BC[_i2493][0]; v = _T10P188BC[_i2493][1];
            if (((pay[b])) != (v)) {
                return failf("T10P188B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P188B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183907: T10P188Q: 4x16 84B-pay multi-sig quad rows2==3 (rows0,2,3 e9ef3100/row1 eaef3100), m-tab b13,15,76-79 + sigrb7 b0,6-11/tails b80-83 (raw lencode) */
    if ((82189) <= (n) && (n) <= (82252)) {
        off = (((n) - (82189)));
        if ((paylen) != (84)) {
            return failf("T10P188Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P188Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2494[6];
        _b2494[0] = (uint8_t)((pay[13]));
        _b2494[1] = (uint8_t)((pay[15]));
        _b2494[2] = (uint8_t)((pay[76]));
        _b2494[3] = (uint8_t)((pay[77]));
        _b2494[4] = (uint8_t)((pay[78]));
        _b2494[5] = (uint8_t)((pay[79]));
        hex_of(_b2494, 6, _t4032); }
        strcpy(_t4033, _T10P188M[m]);
        if (!((strcmp(_t4032, _t4033) == 0))) {
            return failf("T10P188Q mtab");
        }
        { uint8_t _b2495[7];
        _b2495[0] = (uint8_t)((pay[0]));
        _b2495[1] = (uint8_t)((pay[6]));
        _b2495[2] = (uint8_t)((pay[7]));
        _b2495[3] = (uint8_t)((pay[8]));
        _b2495[4] = (uint8_t)((pay[9]));
        _b2495[5] = (uint8_t)((pay[10]));
        _b2495[6] = (uint8_t)((pay[11]));
        hex_of(_b2495, 7, _t4034); }
        strcpy(_t4035, _T10P188QR[q]);
        if (!((strcmp(_t4034, _t4035) == 0))) {
            return failf("T10P188Q rtab");
        }
        { uint8_t _b2496[4];
        _b2496[0] = (uint8_t)((pay[80]));
        _b2496[1] = (uint8_t)((pay[81]));
        _b2496[2] = (uint8_t)((pay[82]));
        _b2496[3] = (uint8_t)((pay[83]));
        hex_of(_b2496, 4, _t4036); }
        strcpy(_t4037, _T10P188QT[q]);
        if (!((strcmp(_t4036, _t4037) == 0))) {
            return failf("T10P188Q ttab");
        }
        for (long _i2497 = 0; _i2497 < _T10P188QC_N; _i2497++) {
            b = _T10P188QC[_i2497][0]; v = _T10P188QC[_i2497][1];
            if (((pay[b])) != (v)) {
                return failf("T10P188Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P188Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183930: T10R186: 16x16 84B-pay, 7B m-tab b20,b21,b22,b72,b73,b74,b75 + q=R186Q own-copy b13,b15,b76,b77,b78,b79 */
    if ((n) <= (82508)) {
        off = (((n) - (82253)));
        if ((paylen) != (84)) {
            return failf("T10R186 paylen");
        }
        if (((pay[4])) != (((((155) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((130) + ((off) >= (51)))) + ((off) >= (179))))) {
            return failf("T10R186 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2498[7];
        _b2498[0] = (uint8_t)((pay[20]));
        _b2498[1] = (uint8_t)((pay[21]));
        _b2498[2] = (uint8_t)((pay[22]));
        _b2498[3] = (uint8_t)((pay[72]));
        _b2498[4] = (uint8_t)((pay[73]));
        _b2498[5] = (uint8_t)((pay[74]));
        _b2498[6] = (uint8_t)((pay[75]));
        hex_of(_b2498, 7, _t4038); }
        strcpy(_t4039, _T10R186M[m]);
        if (!((strcmp(_t4038, _t4039) == 0))) {
            return failf("T10R186 mtab");
        }
        { uint8_t _b2499[6];
        _b2499[0] = (uint8_t)((pay[13]));
        _b2499[1] = (uint8_t)((pay[15]));
        _b2499[2] = (uint8_t)((pay[76]));
        _b2499[3] = (uint8_t)((pay[77]));
        _b2499[4] = (uint8_t)((pay[78]));
        _b2499[5] = (uint8_t)((pay[79]));
        hex_of(_b2499, 6, _t4040); }
        strcpy(_t4041, _T10R186Q[q]);
        if (!((strcmp(_t4040, _t4041) == 0))) {
            return failf("T10R186 qtab");
        }
        for (long _i2500 = 0; _i2500 < _T10R186C_N; _i2500++) {
            b = _T10R186C[_i2500][0]; v = _T10R186C[_i2500][1];
            if (((pay[b])) != (v)) {
                return failf("T10R186 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R186 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183950: T10P1890 singleton 84B (PB0, sig 1e030000 NEW) */
    if ((n) == (82509)) {
        hex_of(pay, paylen, _t4042);
        strcpy(_t4043, _T10P189S0);
        if ((paylen) != (84) || !((strcmp(_t4042, _t4043) == 0))) {
            return failf("T10P1890 const");
        }
        printf("CLOSED T10P1890 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T183955: T10P1891 singleton 84B (fat PB1, sig fe1e0300 NEW) */
    if ((n) == (82510)) {
        hex_of(pay, paylen, _t4044);
        strcpy(_t4045, _T10P189S1);
        if ((paylen) != (84) || !((strcmp(_t4044, _t4045) == 0))) {
            return failf("T10P1891 const");
        }
        printf("CLOSED T10P1891 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T183960: T10P189A: 16x84B 100B-PBA (sig 99573100 NEW), m-tab b20,26,27,76-79, b5 const 84 (raw lencode) */
    if ((82511) <= (n) && (n) <= (82526)) {
        off = (((n) - (82511)));
        if ((paylen) != (84)) {
            return failf("T10P189A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P189A lencode");
        }
        { uint8_t _b2501[7];
        _b2501[0] = (uint8_t)((pay[20]));
        _b2501[1] = (uint8_t)((pay[26]));
        _b2501[2] = (uint8_t)((pay[27]));
        _b2501[3] = (uint8_t)((pay[76]));
        _b2501[4] = (uint8_t)((pay[77]));
        _b2501[5] = (uint8_t)((pay[78]));
        _b2501[6] = (uint8_t)((pay[79]));
        hex_of(_b2501, 7, _t4046); }
        strcpy(_t4047, _T10P189AM[off]);
        if (!((strcmp(_t4046, _t4047) == 0))) {
            return failf("T10P189A mtab");
        }
        for (long _i2502 = 0; _i2502 < _T10P189AC_N; _i2502++) {
            b = _T10P189AC[_i2502][0]; v = _T10P189AC[_i2502][1];
            if (((pay[b])) != (v)) {
                return failf("T10P189A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P189A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183975: T10P1892 singleton 84B (SING, sig 614e0700 NEW, b0,b1==QUAD) */
    if ((n) == (82527)) {
        hex_of(pay, paylen, _t4048);
        strcpy(_t4049, _T10P189S2);
        if ((paylen) != (84) || !((strcmp(_t4048, _t4049) == 0))) {
            return failf("T10P1892 const");
        }
        printf("CLOSED T10P1892 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T183980: T10P189B: 9x84B PBB9 (sig ff1e0300 NEW), 13B m-tab b11,18,19,25-30,80-83, b5 const 84 (raw lencode) */
    if ((82528) <= (n) && (n) <= (82536)) {
        off = (((n) - (82528)));
        if ((paylen) != (84)) {
            return failf("T10P189B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P189B lencode");
        }
        { uint8_t _b2503[13];
        _b2503[0] = (uint8_t)((pay[11]));
        _b2503[1] = (uint8_t)((pay[18]));
        _b2503[2] = (uint8_t)((pay[19]));
        _b2503[3] = (uint8_t)((pay[25]));
        _b2503[4] = (uint8_t)((pay[26]));
        _b2503[5] = (uint8_t)((pay[27]));
        _b2503[6] = (uint8_t)((pay[28]));
        _b2503[7] = (uint8_t)((pay[29]));
        _b2503[8] = (uint8_t)((pay[30]));
        _b2503[9] = (uint8_t)((pay[80]));
        _b2503[10] = (uint8_t)((pay[81]));
        _b2503[11] = (uint8_t)((pay[82]));
        _b2503[12] = (uint8_t)((pay[83]));
        hex_of(_b2503, 13, _t4050); }
        strcpy(_t4051, _T10P189BM[off]);
        if (!((strcmp(_t4050, _t4051) == 0))) {
            return failf("T10P189B mtab");
        }
        for (long _i2504 = 0; _i2504 < _T10P189BC_N; _i2504++) {
            b = _T10P189BC[_i2504][0]; v = _T10P189BC[_i2504][1];
            if (((pay[b])) != (v)) {
                return failf("T10P189B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P189B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T183996: T10P189Q: 4x16 84B-pay single-sig quad 614e3300 rows2==3, m-tab b32-35,76-79 + sigrb7 b20,21,25,27-30/tails b80-83 (raw lencode) */
    if ((82537) <= (n) && (n) <= (82600)) {
        off = (((n) - (82537)));
        if ((paylen) != (84)) {
            return failf("T10P189Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P189Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2505[8];
        _b2505[0] = (uint8_t)((pay[32]));
        _b2505[1] = (uint8_t)((pay[33]));
        _b2505[2] = (uint8_t)((pay[34]));
        _b2505[3] = (uint8_t)((pay[35]));
        _b2505[4] = (uint8_t)((pay[76]));
        _b2505[5] = (uint8_t)((pay[77]));
        _b2505[6] = (uint8_t)((pay[78]));
        _b2505[7] = (uint8_t)((pay[79]));
        hex_of(_b2505, 8, _t4052); }
        strcpy(_t4053, _T10P189M[m]);
        if (!((strcmp(_t4052, _t4053) == 0))) {
            return failf("T10P189Q mtab");
        }
        { uint8_t _b2506[7];
        _b2506[0] = (uint8_t)((pay[20]));
        _b2506[1] = (uint8_t)((pay[21]));
        _b2506[2] = (uint8_t)((pay[25]));
        _b2506[3] = (uint8_t)((pay[27]));
        _b2506[4] = (uint8_t)((pay[28]));
        _b2506[5] = (uint8_t)((pay[29]));
        _b2506[6] = (uint8_t)((pay[30]));
        hex_of(_b2506, 7, _t4054); }
        strcpy(_t4055, _T10P189QR[q]);
        if (!((strcmp(_t4054, _t4055) == 0))) {
            return failf("T10P189Q rtab");
        }
        { uint8_t _b2507[4];
        _b2507[0] = (uint8_t)((pay[80]));
        _b2507[1] = (uint8_t)((pay[81]));
        _b2507[2] = (uint8_t)((pay[82]));
        _b2507[3] = (uint8_t)((pay[83]));
        hex_of(_b2507, 4, _t4056); }
        strcpy(_t4057, _T10P189QT[q]);
        if (!((strcmp(_t4056, _t4057) == 0))) {
            return failf("T10P189Q ttab");
        }
        for (long _i2508 = 0; _i2508 < _T10P189QC_N; _i2508++) {
            b = _T10P189QC[_i2508][0]; v = _T10P189QC[_i2508][1];
            if (((pay[b])) != (v)) {
                return failf("T10P189Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P189Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184019: T10R187: 16x16 84B-pay q-varying-sig, 6B m-tab b37,b38,b76,b77,b78,b79 + q=R187Q own-copy b2,b21,b22,b23,b31,b72,b73,b74,b75 */
    if ((n) <= (82856)) {
        off = (((n) - (82601)));
        if ((paylen) != (84)) {
            return failf("T10R187 paylen");
        }
        if (((pay[4])) != (((((83) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((133) + ((off) >= (87)))) + ((off) >= (215))))) {
            return failf("T10R187 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2509[6];
        _b2509[0] = (uint8_t)((pay[37]));
        _b2509[1] = (uint8_t)((pay[38]));
        _b2509[2] = (uint8_t)((pay[76]));
        _b2509[3] = (uint8_t)((pay[77]));
        _b2509[4] = (uint8_t)((pay[78]));
        _b2509[5] = (uint8_t)((pay[79]));
        hex_of(_b2509, 6, _t4058); }
        strcpy(_t4059, _T10R187M[m]);
        if (!((strcmp(_t4058, _t4059) == 0))) {
            return failf("T10R187 mtab");
        }
        { uint8_t _b2510[9];
        _b2510[0] = (uint8_t)((pay[2]));
        _b2510[1] = (uint8_t)((pay[21]));
        _b2510[2] = (uint8_t)((pay[22]));
        _b2510[3] = (uint8_t)((pay[23]));
        _b2510[4] = (uint8_t)((pay[31]));
        _b2510[5] = (uint8_t)((pay[72]));
        _b2510[6] = (uint8_t)((pay[73]));
        _b2510[7] = (uint8_t)((pay[74]));
        _b2510[8] = (uint8_t)((pay[75]));
        hex_of(_b2510, 9, _t4060); }
        strcpy(_t4061, _T10R187Q[q]);
        if (!((strcmp(_t4060, _t4061) == 0))) {
            return failf("T10R187 qtab");
        }
        for (long _i2511 = 0; _i2511 < _T10R187C_N; _i2511++) {
            b = _T10R187C[_i2511][0]; v = _T10R187C[_i2511][1];
            if (((pay[b])) != (v)) {
                return failf("T10R187 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R187 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184038: T10P1900 singleton 84B (PB0, sig 1e030000 REPEAT P189) */
    if ((n) == (82857)) {
        hex_of(pay, paylen, _t4062);
        strcpy(_t4063, _T10P190S0);
        if ((paylen) != (84) || !((strcmp(_t4062, _t4063) == 0))) {
            return failf("T10P1900 const");
        }
        printf("CLOSED T10P1900 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T184043: T10P1901 singleton 84B (fat PB1, sig 614e0700 == P189 SING sig) */
    if ((n) == (82858)) {
        hex_of(pay, paylen, _t4064);
        strcpy(_t4065, _T10P190S1);
        if ((paylen) != (84) || !((strcmp(_t4064, _t4065) == 0))) {
            return failf("T10P1901 const");
        }
        printf("CLOSED T10P1901 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T184048: T10P190A: 16x84B 100B-PBA (sig 614e7300 NEW), m-tab b34,35,42,43,76-79, b5 const 87 (raw lencode) */
    if ((82859) <= (n) && (n) <= (82874)) {
        off = (((n) - (82859)));
        if ((paylen) != (84)) {
            return failf("T10P190A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P190A lencode");
        }
        { uint8_t _b2512[8];
        _b2512[0] = (uint8_t)((pay[34]));
        _b2512[1] = (uint8_t)((pay[35]));
        _b2512[2] = (uint8_t)((pay[42]));
        _b2512[3] = (uint8_t)((pay[43]));
        _b2512[4] = (uint8_t)((pay[76]));
        _b2512[5] = (uint8_t)((pay[77]));
        _b2512[6] = (uint8_t)((pay[78]));
        _b2512[7] = (uint8_t)((pay[79]));
        hex_of(_b2512, 8, _t4066); }
        strcpy(_t4067, _T10P190AM[off]);
        if (!((strcmp(_t4066, _t4067) == 0))) {
            return failf("T10P190A mtab");
        }
        for (long _i2513 = 0; _i2513 < _T10P190AC_N; _i2513++) {
            b = _T10P190AC[_i2513][0]; v = _T10P190AC[_i2513][1];
            if (((pay[b])) != (v)) {
                return failf("T10P190A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P190A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184063: T10P1902 singleton 84B (SING, sig 614e0700 echoes PB1) */
    if ((n) == (82875)) {
        hex_of(pay, paylen, _t4068);
        strcpy(_t4069, _T10P190S2);
        if ((paylen) != (84) || !((strcmp(_t4068, _t4069) == 0))) {
            return failf("T10P1902 const");
        }
        printf("CLOSED T10P1902 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T184068: T10P190B: 9x84B PBB9 (sig 37070300 NEW), 12B m-tab b34,35,41-46,80-83, b5 const 87 (raw lencode) */
    if ((82876) <= (n) && (n) <= (82884)) {
        off = (((n) - (82876)));
        if ((paylen) != (84)) {
            return failf("T10P190B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P190B lencode");
        }
        { uint8_t _b2514[12];
        _b2514[0] = (uint8_t)((pay[34]));
        _b2514[1] = (uint8_t)((pay[35]));
        _b2514[2] = (uint8_t)((pay[41]));
        _b2514[3] = (uint8_t)((pay[42]));
        _b2514[4] = (uint8_t)((pay[43]));
        _b2514[5] = (uint8_t)((pay[44]));
        _b2514[6] = (uint8_t)((pay[45]));
        _b2514[7] = (uint8_t)((pay[46]));
        _b2514[8] = (uint8_t)((pay[80]));
        _b2514[9] = (uint8_t)((pay[81]));
        _b2514[10] = (uint8_t)((pay[82]));
        _b2514[11] = (uint8_t)((pay[83]));
        hex_of(_b2514, 12, _t4070); }
        strcpy(_t4071, _T10P190BM[off]);
        if (!((strcmp(_t4070, _t4071) == 0))) {
            return failf("T10P190B mtab");
        }
        for (long _i2515 = 0; _i2515 < _T10P190BC_N; _i2515++) {
            b = _T10P190BC[_i2515][0]; v = _T10P190BC[_i2515][1];
            if (((pay[b])) != (v)) {
                return failf("T10P190B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P190B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184084: T10P190Q: 4x16 84B-pay single-sig quad 614e3300 rows0==2, m-tab b48-50,76-79 + sigrb8 b34,35,41-46/tails b80-83 (raw lencode) */
    if ((82885) <= (n) && (n) <= (82948)) {
        off = (((n) - (82885)));
        if ((paylen) != (84)) {
            return failf("T10P190Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P190Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2516[7];
        _b2516[0] = (uint8_t)((pay[48]));
        _b2516[1] = (uint8_t)((pay[49]));
        _b2516[2] = (uint8_t)((pay[50]));
        _b2516[3] = (uint8_t)((pay[76]));
        _b2516[4] = (uint8_t)((pay[77]));
        _b2516[5] = (uint8_t)((pay[78]));
        _b2516[6] = (uint8_t)((pay[79]));
        hex_of(_b2516, 7, _t4072); }
        strcpy(_t4073, _T10P190M[m]);
        if (!((strcmp(_t4072, _t4073) == 0))) {
            return failf("T10P190Q mtab");
        }
        { uint8_t _b2517[8];
        _b2517[0] = (uint8_t)((pay[34]));
        _b2517[1] = (uint8_t)((pay[35]));
        _b2517[2] = (uint8_t)((pay[41]));
        _b2517[3] = (uint8_t)((pay[42]));
        _b2517[4] = (uint8_t)((pay[43]));
        _b2517[5] = (uint8_t)((pay[44]));
        _b2517[6] = (uint8_t)((pay[45]));
        _b2517[7] = (uint8_t)((pay[46]));
        hex_of(_b2517, 8, _t4074); }
        strcpy(_t4075, _T10P190QR[q]);
        if (!((strcmp(_t4074, _t4075) == 0))) {
            return failf("T10P190Q rtab");
        }
        { uint8_t _b2518[4];
        _b2518[0] = (uint8_t)((pay[80]));
        _b2518[1] = (uint8_t)((pay[81]));
        _b2518[2] = (uint8_t)((pay[82]));
        _b2518[3] = (uint8_t)((pay[83]));
        hex_of(_b2518, 4, _t4076); }
        strcpy(_t4077, _T10P190QT[q]);
        if (!((strcmp(_t4076, _t4077) == 0))) {
            return failf("T10P190Q ttab");
        }
        for (long _i2519 = 0; _i2519 < _T10P190QC_N; _i2519++) {
            b = _T10P190QC[_i2519][0]; v = _T10P190QC[_i2519][1];
            if (((pay[b])) != (v)) {
                return failf("T10P190Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P190Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184107: T10R188: 16x16 84B-pay, 6B m-tab b6,b7,b76,b77,b78,b79 + q=R188Q own-copy b48,b49,b50,b72,b73,b74,b75 */
    if ((n) <= (83204)) {
        off = (((n) - (82949)));
        if ((paylen) != (84)) {
            return failf("T10R188 paylen");
        }
        if (((pay[4])) != (((((11) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((136) + ((off) >= (123)))) + ((off) >= (251))))) {
            return failf("T10R188 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2520[6];
        _b2520[0] = (uint8_t)((pay[6]));
        _b2520[1] = (uint8_t)((pay[7]));
        _b2520[2] = (uint8_t)((pay[76]));
        _b2520[3] = (uint8_t)((pay[77]));
        _b2520[4] = (uint8_t)((pay[78]));
        _b2520[5] = (uint8_t)((pay[79]));
        hex_of(_b2520, 6, _t4078); }
        strcpy(_t4079, _T10R188M[m]);
        if (!((strcmp(_t4078, _t4079) == 0))) {
            return failf("T10R188 mtab");
        }
        { uint8_t _b2521[7];
        _b2521[0] = (uint8_t)((pay[48]));
        _b2521[1] = (uint8_t)((pay[49]));
        _b2521[2] = (uint8_t)((pay[50]));
        _b2521[3] = (uint8_t)((pay[72]));
        _b2521[4] = (uint8_t)((pay[73]));
        _b2521[5] = (uint8_t)((pay[74]));
        _b2521[6] = (uint8_t)((pay[75]));
        hex_of(_b2521, 7, _t4080); }
        strcpy(_t4081, _T10R188Q[q]);
        if (!((strcmp(_t4080, _t4081) == 0))) {
            return failf("T10R188 qtab");
        }
        for (long _i2522 = 0; _i2522 < _T10R188C_N; _i2522++) {
            b = _T10R188C[_i2522][0]; v = _T10R188C[_i2522][1];
            if (((pay[b])) != (v)) {
                return failf("T10R188 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R188 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184127: T10P1910 singleton 84B (PB0, sig 1e030000 REPEAT x3) */
    if ((n) == (83205)) {
        hex_of(pay, paylen, _t4082);
        strcpy(_t4083, _T10P191S0);
        if ((paylen) != (84) || !((strcmp(_t4082, _t4083) == 0))) {
            return failf("T10P1910 const");
        }
        printf("CLOSED T10P1910 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T184132: T10P1911 singleton 84B (fat PB1, sig 6a410600 NEW) */
    if ((n) == (83206)) {
        hex_of(pay, paylen, _t4084);
        strcpy(_t4085, _T10P191S1);
        if ((paylen) != (84) || !((strcmp(_t4084, _t4085) == 0))) {
            return failf("T10P1911 const");
        }
        printf("CLOSED T10P1911 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T184137: T10P191A: 16x84B 100B-PBA (sig d2166400 NEW), m-tab b9-11,76-79, b5 const 8a (raw lencode) */
    if ((83207) <= (n) && (n) <= (83222)) {
        off = (((n) - (83207)));
        if ((paylen) != (84)) {
            return failf("T10P191A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P191A lencode");
        }
        { uint8_t _b2523[7];
        _b2523[0] = (uint8_t)((pay[9]));
        _b2523[1] = (uint8_t)((pay[10]));
        _b2523[2] = (uint8_t)((pay[11]));
        _b2523[3] = (uint8_t)((pay[76]));
        _b2523[4] = (uint8_t)((pay[77]));
        _b2523[5] = (uint8_t)((pay[78]));
        _b2523[6] = (uint8_t)((pay[79]));
        hex_of(_b2523, 7, _t4086); }
        strcpy(_t4087, _T10P191AM[off]);
        if (!((strcmp(_t4086, _t4087) == 0))) {
            return failf("T10P191A mtab");
        }
        for (long _i2524 = 0; _i2524 < _T10P191AC_N; _i2524++) {
            b = _T10P191AC[_i2524][0]; v = _T10P191AC[_i2524][1];
            if (((pay[b])) != (v)) {
                return failf("T10P191A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P191A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184152: T10P1912 singleton 84B (SING, sig 6d410600 NEW, b1..3==PB1) */
    if ((n) == (83223)) {
        hex_of(pay, paylen, _t4088);
        strcpy(_t4089, _T10P191S2);
        if ((paylen) != (84) || !((strcmp(_t4088, _t4089) == 0))) {
            return failf("T10P1912 const");
        }
        printf("CLOSED T10P1912 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T184157: T10P191B: 9x84B PBB9 (sig b6200300 NEW), 11B m-tab b13-19,80-83, b5 const 8a (raw lencode) */
    if ((83224) <= (n) && (n) <= (83232)) {
        off = (((n) - (83224)));
        if ((paylen) != (84)) {
            return failf("T10P191B paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P191B lencode");
        }
        { uint8_t _b2525[11];
        _b2525[0] = (uint8_t)((pay[13]));
        _b2525[1] = (uint8_t)((pay[14]));
        _b2525[2] = (uint8_t)((pay[15]));
        _b2525[3] = (uint8_t)((pay[16]));
        _b2525[4] = (uint8_t)((pay[17]));
        _b2525[5] = (uint8_t)((pay[18]));
        _b2525[6] = (uint8_t)((pay[19]));
        _b2525[7] = (uint8_t)((pay[80]));
        _b2525[8] = (uint8_t)((pay[81]));
        _b2525[9] = (uint8_t)((pay[82]));
        _b2525[10] = (uint8_t)((pay[83]));
        hex_of(_b2525, 11, _t4090); }
        strcpy(_t4091, _T10P191BM[off]);
        if (!((strcmp(_t4090, _t4091) == 0))) {
            return failf("T10P191B mtab");
        }
        for (long _i2526 = 0; _i2526 < _T10P191BC_N; _i2526++) {
            b = _T10P191BC[_i2526][0]; v = _T10P191BC[_i2526][1];
            if (((pay[b])) != (v)) {
                return failf("T10P191B const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P191B N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184173: T10P191Q: 4x16 84B-pay single-sig quad 6e0b3200 rows all-distinct, m-tab b20-22,76-79 + sigrb7 b13-19/tails b80-83 (raw lencode) */
    if ((83233) <= (n) && (n) <= (83296)) {
        off = (((n) - (83233)));
        if ((paylen) != (84)) {
            return failf("T10P191Q paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P191Q lencode");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2527[7];
        _b2527[0] = (uint8_t)((pay[20]));
        _b2527[1] = (uint8_t)((pay[21]));
        _b2527[2] = (uint8_t)((pay[22]));
        _b2527[3] = (uint8_t)((pay[76]));
        _b2527[4] = (uint8_t)((pay[77]));
        _b2527[5] = (uint8_t)((pay[78]));
        _b2527[6] = (uint8_t)((pay[79]));
        hex_of(_b2527, 7, _t4092); }
        strcpy(_t4093, _T10P191M[m]);
        if (!((strcmp(_t4092, _t4093) == 0))) {
            return failf("T10P191Q mtab");
        }
        { uint8_t _b2528[7];
        _b2528[0] = (uint8_t)((pay[13]));
        _b2528[1] = (uint8_t)((pay[14]));
        _b2528[2] = (uint8_t)((pay[15]));
        _b2528[3] = (uint8_t)((pay[16]));
        _b2528[4] = (uint8_t)((pay[17]));
        _b2528[5] = (uint8_t)((pay[18]));
        _b2528[6] = (uint8_t)((pay[19]));
        hex_of(_b2528, 7, _t4094); }
        strcpy(_t4095, _T10P191QR[q]);
        if (!((strcmp(_t4094, _t4095) == 0))) {
            return failf("T10P191Q rtab");
        }
        { uint8_t _b2529[4];
        _b2529[0] = (uint8_t)((pay[80]));
        _b2529[1] = (uint8_t)((pay[81]));
        _b2529[2] = (uint8_t)((pay[82]));
        _b2529[3] = (uint8_t)((pay[83]));
        hex_of(_b2529, 4, _t4096); }
        strcpy(_t4097, _T10P191QT[q]);
        if (!((strcmp(_t4096, _t4097) == 0))) {
            return failf("T10P191Q ttab");
        }
        for (long _i2530 = 0; _i2530 < _T10P191QC_N; _i2530++) {
            b = _T10P191QC[_i2530][0]; v = _T10P191QC[_i2530][1];
            if (((pay[b])) != (v)) {
                return failf("T10P191Q const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P191Q N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184196: T10R189: 16x16 84B-pay, 8B m-tab b11,b19,b26,b27,b76,b77,b78,b79 + q=R189Q own-copy b20,b21,b22,b72,b73,b74,b75 */
    if ((n) <= (83552)) {
        off = (((n) - (83297)));
        if ((paylen) != (84)) {
            return failf("T10R189 paylen");
        }
        if (((pay[4])) != (((((195) + (((2) * (off))))) & (255))) || ((pay[5])) != (((((138) + ((off) >= (31)))) + ((off) >= (159))))) {
            return failf("T10R189 b45");
        }
        m = (((off) & (15)));
        q = (((off) >> (4)));
        { uint8_t _b2531[8];
        _b2531[0] = (uint8_t)((pay[11]));
        _b2531[1] = (uint8_t)((pay[19]));
        _b2531[2] = (uint8_t)((pay[26]));
        _b2531[3] = (uint8_t)((pay[27]));
        _b2531[4] = (uint8_t)((pay[76]));
        _b2531[5] = (uint8_t)((pay[77]));
        _b2531[6] = (uint8_t)((pay[78]));
        _b2531[7] = (uint8_t)((pay[79]));
        hex_of(_b2531, 8, _t4098); }
        strcpy(_t4099, _T10R189M[m]);
        if (!((strcmp(_t4098, _t4099) == 0))) {
            return failf("T10R189 mtab");
        }
        { uint8_t _b2532[7];
        _b2532[0] = (uint8_t)((pay[20]));
        _b2532[1] = (uint8_t)((pay[21]));
        _b2532[2] = (uint8_t)((pay[22]));
        _b2532[3] = (uint8_t)((pay[72]));
        _b2532[4] = (uint8_t)((pay[73]));
        _b2532[5] = (uint8_t)((pay[74]));
        _b2532[6] = (uint8_t)((pay[75]));
        hex_of(_b2532, 7, _t4100); }
        strcpy(_t4101, _T10R189Q[q]);
        if (!((strcmp(_t4100, _t4101) == 0))) {
            return failf("T10R189 qtab");
        }
        for (long _i2533 = 0; _i2533 < _T10R189C_N; _i2533++) {
            b = _T10R189C[_i2533][0]; v = _T10R189C[_i2533][1];
            if (((pay[b])) != (v)) {
                return failf("T10R189 const %ld", (long)(b));
            }
        }
        printf("CLOSED T10R189 N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184216: T10P1920 singleton 84B (PB0, sig 20030000 NEW) */
    if ((n) == (83553)) {
        hex_of(pay, paylen, _t4102);
        strcpy(_t4103, _T10P192S0);
        if ((paylen) != (84) || !((strcmp(_t4102, _t4103) == 0))) {
            return failf("T10P1920 const");
        }
        printf("CLOSED T10P1920 N=%ld off=0\n", (long)(n));
        return 0;
    }

    /* T184221: T10P1921 singleton 84B (fat PB1, sig 47a20700 NEW) */
    if ((n) == (83554)) {
        hex_of(pay, paylen, _t4104);
        strcpy(_t4105, _T10P192S1);
        if ((paylen) != (84) || !((strcmp(_t4104, _t4105) == 0))) {
            return failf("T10P1921 const");
        }
        printf("CLOSED T10P1921 N=%ld off=1\n", (long)(n));
        return 0;
    }

    /* T184226: T10P192A: 16x84B 100B-PBA (sig 47a26700 NEW), m-tab b32-35,76-79, b5 const 8c (raw lencode) */
    if ((83555) <= (n) && (n) <= (83570)) {
        off = (((n) - (83555)));
        if ((paylen) != (84)) {
            return failf("T10P192A paylen");
        }
        l16 = (((((((n) << (1))) | (1))) & (65535)));
        if (((pay[4])) != (((l16) & (255))) || ((pay[5])) != (((l16) >> (8)))) {
            return failf("T10P192A lencode");
        }
        { uint8_t _b2534[8];
        _b2534[0] = (uint8_t)((pay[32]));
        _b2534[1] = (uint8_t)((pay[33]));
        _b2534[2] = (uint8_t)((pay[34]));
        _b2534[3] = (uint8_t)((pay[35]));
        _b2534[4] = (uint8_t)((pay[76]));
        _b2534[5] = (uint8_t)((pay[77]));
        _b2534[6] = (uint8_t)((pay[78]));
        _b2534[7] = (uint8_t)((pay[79]));
        hex_of(_b2534, 8, _t4106); }
        strcpy(_t4107, _T10P192AM[off]);
        if (!((strcmp(_t4106, _t4107) == 0))) {
            return failf("T10P192A mtab");
        }
        for (long _i2535 = 0; _i2535 < _T10P192AC_N; _i2535++) {
            b = _T10P192AC[_i2535][0]; v = _T10P192AC[_i2535][1];
            if (((pay[b])) != (v)) {
                return failf("T10P192A const %ld", (long)(b));
            }
        }
        printf("CLOSED T10P192A N=%ld off=%ld\n", (long)(n), (long)(off));
        return 0;
    }

    /* T184241: T10P192G0 singleton 84B (sig 47a20700, PB1-link 27B-div) */
    if ((n) == (83571)) {
        hex_of(pay, paylen, _t4108);
        strcpy(_t4109, _T10P192G0);
        if ((paylen) != (84) || !((strcmp(_t4108, _t4109) == 0))) {
            return failf("T10P192G0 const");
        }
        printf("CLOSED T10P192G0 N=%ld off=18\n", (long)(n));
        return 0;
    }

    /* T184246: T10P192G1 singleton 84B (sig 0f010300, unique) */
    if ((n) == (83572)) {
        hex_of(pay, paylen, _t4110);
        strcpy(_t4111, _T10P192G1);
        if ((paylen) != (84) || !((strcmp(_t4110, _t4111) == 0))) {
            return failf("T10P192G1 const");
        }
        printf("CLOSED T10P192G1 N=%ld off=19\n", (long)(n));
        return 0;
    }

    /* T184251: T10P192G2 singleton 84B (sig b7a00300, 6B-div pair/83578) */
    if ((n) == (83573)) {
        hex_of(pay, paylen, _t4112);
        strcpy(_t4113, _T10P192G2);
        if ((paylen) != (84) || !((strcmp(_t4112, _t4113) == 0))) {
            return failf("T10P192G2 const");
        }
        printf("CLOSED T10P192G2 N=%ld off=20\n", (long)(n));
        return 0;
    }

    /* T184256: T10P192G3 singleton 84B (sig 9bb60300, unique) */
    if ((n) == (83574)) {
        hex_of(pay, paylen, _t4114);
        strcpy(_t4115, _T10P192G3);
        if ((paylen) != (84) || !((strcmp(_t4114, _t4115) == 0))) {
            return failf("T10P192G3 const");
        }
        printf("CLOSED T10P192G3 N=%ld off=21\n", (long)(n));
        return 0;
    }

    fprintf(stderr, "N out of scope\n");
    return 2;
}
