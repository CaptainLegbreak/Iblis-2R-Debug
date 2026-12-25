// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Object_140397840_1;
struct Object_143CE4600;
struct Object_143CDF550;
struct Object_143CDF550_1;
struct Object_143CDF550_2;
struct Object_143CDF550_3;
struct Object_143CDF550
{
    int n00;                            // 0x00
};
struct Object_143CDF550_1
{
    char _unk0x00[0x330];
    int n330;                           // 0x330
};
struct Object_143CDF550_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143CDF550_3
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs only its bytes are used here
void* sub_00000001403963E0(void*);   // 0x00000001403963E0
void* sub_0000000140397840(Object_140397840_1*);   // 0x0000000140397840
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
void sub_0000000143CE1C20(void*, int, unsigned char, void*);   // 0x0000000143CE1C20
unsigned char sub_0000000143CE4600(Object_143CE4600*, Object_143CE4600*, unsigned char);   // 0x0000000143CE4600

struct Object_143CE57E0;
struct Object_143CE57E0
{
    int n00;                            // 0x00
};
bool sub_0000000143CE3D50(void*, void*, void*);   // 0x0000000143CE3D50
// iblis: differs what a check hands on is known by its address here

// 0x0000000143CDF550
void sub_0000000143CDF550(Object_143CDF550_1* pArg1, int nArg2, unsigned char nArg3)
{
    int nLocal1;
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientTerrorZoneService.cpp"
    BC_ASSERT_SAY(nArg2 >= 0 && nArg2 < 4, (&c0 = *(Object_143CE57E0*)(&nArg2)), "tier >= static_cast<int32_t>(DesecratedWarningTier::TierNone) && tier < static_cast<int32_t>(DesecratedWarningTier::NumTiers)", "\"UpdateOfflineWarningTier Unknown tier %u\"", int nLocal1 = (&c0)->n00; return sub_0000000143CE3D50(&site, (void*)"UpdateOfflineWarningTier Unknown tier %u", &nLocal1););
    nLocal1 = 4;
    int nLocal2 = 0;
    int nLocal3 = ((Object_143CDF550*)sub_0000000140502C70(&nArg2, &nLocal2, &nLocal1))->n00;
    pArg1->n330 = nLocal3;
    if (nArg3 && pArg1->n330)
    {
        Object_143CDF550_2 tLocal5 = {};
        unsigned char nLocal4 = tLocal5.n00;
        unsigned char nLocal6 = nLocal4;
        void* pLocal7 = sub_0000000140397840((Object_140397840_1*)(&((Object_143CDF550_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80));
        void* pLocal8 = sub_00000001403963E0(&((Object_143CDF550_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80);
        unsigned char nLocal9 = sub_0000000143CE4600((Object_143CE4600*)pLocal8, (Object_143CE4600*)pLocal7, nLocal6);
        void* pLocal10 = 0;
        sub_0000000143CE1C20(pArg1, pArg1->n330, nLocal9, pLocal10);
    }
}
