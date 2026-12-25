// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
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

struct Object_140384160;
struct Object_1403977E0;
struct Object_143CE46A0;
struct Object_143CE4C80;
struct Object_143CE61D0;
struct Object_143CE6400;
struct Object_143CE65A0;
struct Object_143CDE850;
struct Object_143CDE850_1;
struct Object_143CDE850_2;
struct Object_143CDE850_3;
struct Object_143CDE850_4;
struct Object_143CDE850_5;
struct Object_143CDE850_6;
struct Object_143CDE850_7;
struct Object_143CDE850_8;
struct Object_143CDE850_9;
struct Object_143CDE850_10;
struct Object_143CDE850_11;
struct Object_143CDE850_12;
struct Object_143CDE850_13;
struct Object_143CDE850_14;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143CDE850_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_143CDE850_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_143CDE850
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF7];
    unsigned char n128;                 // 0x128
    char _unk0x129[0xF7];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x3];
    int n224;                           // 0x224
    Object_143CDE850_1 a228[3];
    Object_143CDE850_2 a22E[1];
};
struct Object_143CDE850_3
{
    long long _unk0x00[32];
};
struct Object_143CDE850_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143CDE850_5
{
    void* _unk0x00[32];
};
struct Object_143CDE850_6
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_143CDE850_7
{
    void* _unk0x00[32];
};
struct Object_143CDE850_8
{
    void* p00;                          // 0x00
};
struct Object_143CDE850_9
{
    unsigned char n00;                  // 0x00
};
struct Object_143CDE850_10
{
    unsigned char n00;                  // 0x00
};
struct Object_143CDE850_11
{
    unsigned char n00;                  // 0x00
};
struct Object_143CDE850_12
{
    unsigned char n00;                  // 0x00
};
struct Object_143CDE850_13
{
    int n00;                            // 0x00
};
struct Object_143CDE850_14
{
    void* _unk0x00[8];
};

bool sub_0000000140369580();   // 0x0000000140369580
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
void* sub_0000000140504A10(void*);   // 0x0000000140504A10
void sub_0000000140505140(void*);   // 0x0000000140505140
void* sub_000000014050A820(void*);   // 0x000000014050A820
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void* sub_000000014091DBC0(void*, void*);   // 0x000000014091DBC0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool sub_000000014158FA10();   // 0x000000014158FA10
bool sub_000000014158FA60();   // 0x000000014158FA60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143C00190(void*);   // 0x0000000143C00190
void* sub_0000000143CB8920(void*);   // 0x0000000143CB8920
void sub_0000000143CB8AE0(void*, void*, void*);   // 0x0000000143CB8AE0
void sub_0000000143CE1A50(void*, void*, void*, void*, void*);   // 0x0000000143CE1A50
void sub_0000000143CE1C20(void*, int, unsigned char, void*);   // 0x0000000143CE1C20
void sub_0000000143CE1FF0(void*, void*);   // 0x0000000143CE1FF0
bool sub_0000000143CE2280(void*);   // 0x0000000143CE2280
void* sub_0000000143CE4670(void*, void*);   // 0x0000000143CE4670
void* sub_0000000143CE46A0(void**, Object_143CE46A0*, Object_143CE46A0*, void*);   // 0x0000000143CE46A0
void* sub_0000000143CE4AB0(void*, void*, void*, void*, void*, void*);   // 0x0000000143CE4AB0
void* sub_0000000143CE4C80(void**, Object_143CE4C80*, Object_143CE4C80*, void*, unsigned char);   // 0x0000000143CE4C80
// iblis: differs the caller passes 1 byte
void sub_0000000143CE4D30(void*, void*, void*, void*, unsigned char);   // 0x0000000143CE4D30
void* sub_0000000143CE60C0(void*);   // 0x0000000143CE60C0
void* sub_0000000143CE6170(void*);   // 0x0000000143CE6170
void* sub_0000000143CE61D0(Object_143CE61D0*);   // 0x0000000143CE61D0
void* sub_0000000143CE6240(void*);   // 0x0000000143CE6240
void* sub_0000000143CE62C0(void*);   // 0x0000000143CE62C0
bool sub_0000000143CE6320(void*);   // 0x0000000143CE6320
int sub_0000000143CE6360(void*);   // 0x0000000143CE6360
void* sub_0000000143CE6380(void*);   // 0x0000000143CE6380
void* sub_0000000143CE63A0(void*);   // 0x0000000143CE63A0
bool sub_0000000143CE6400(Object_143CE6400*);   // 0x0000000143CE6400
void* sub_0000000143CE6420(void*);   // 0x0000000143CE6420
void* sub_0000000143CE6540(void*);   // 0x0000000143CE6540
bool sub_0000000143CE65A0(Object_143CE65A0*);   // 0x0000000143CE65A0
int sub_0000000143CE65C0(void*);   // 0x0000000143CE65C0
void* sub_0000000143CE65E0(void*);   // 0x0000000143CE65E0
void* sub_00000001453C7260(void*);   // 0x00000001453C7260
void sub_00000001453C72B0(void*);   // 0x00000001453C72B0

struct Object_143CE5760;
struct Object_143CE5760
{
    int n00;                            // 0x00
};
bool sub_0000000143CE3BF0(void*, void*, void*);   // 0x0000000143CE3BF0
// iblis: differs what a check hands on is known by its address here

// 0x0000000143CDE850
void sub_0000000143CDE850(Object_143CDE850* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143CE6360(pArg2);
    int nLocal2 = sub_0000000143CE65C0(pArg2);
    int nLocal3 = sub_0000000143C00190(sub_0000000143CE65E0(pArg2));
    int nLocal4 = sub_0000000143CE65A0((Object_143CE65A0*)pArg2);
    int nLocal5 = sub_0000000143C00190(sub_0000000143CE6380(pArg2));
    pArg1->a228[0].n00 = (unsigned char)sub_0000000143CE6320(sub_0000000143CE6420(sub_0000000143CE6240(sub_0000000143CE6170(pArg2))));
    pArg1->a228[0].n01 = (unsigned char)sub_0000000143CE6400((Object_143CE6400*)sub_0000000143CE6420(sub_0000000143CE6240(sub_0000000143CE6170(pArg2))));
    pArg1->a228[1].n00 = (unsigned char)sub_0000000143CE6320(sub_0000000143CE63A0(sub_0000000143CE6240(sub_0000000143CE6170(pArg2))));
    pArg1->a228[1].n01 = (unsigned char)sub_0000000143CE6400((Object_143CE6400*)sub_0000000143CE63A0(sub_0000000143CE6240(sub_0000000143CE6170(pArg2))));
    pArg1->a228[2].n00 = (unsigned char)sub_0000000143CE6320(sub_0000000143CE62C0(sub_0000000143CE6240(sub_0000000143CE6170(pArg2))));
    pArg1->a228[2].n01 = (unsigned char)sub_0000000143CE6400((Object_143CE6400*)sub_0000000143CE62C0(sub_0000000143CE6240(sub_0000000143CE6170(pArg2))));
    pArg1->a22E[0].n00 = (unsigned char)sub_0000000143CE6320(sub_0000000143CE6420(sub_0000000143CE6540(sub_0000000143CE6170(pArg2))));
    pArg1->a22E[0].n01 = (unsigned char)sub_0000000143CE6400((Object_143CE6400*)sub_0000000143CE6420(sub_0000000143CE6540(sub_0000000143CE6170(pArg2))));
    pArg1->a22E[1].n00 = (unsigned char)sub_0000000143CE6320(sub_0000000143CE63A0(sub_0000000143CE6540(sub_0000000143CE6170(pArg2))));
    pArg1->a22E[1].n01 = (unsigned char)sub_0000000143CE6400((Object_143CE6400*)sub_0000000143CE63A0(sub_0000000143CE6540(sub_0000000143CE6170(pArg2))));
    pArg1->a22E[2].n00 = (unsigned char)sub_0000000143CE6320(sub_0000000143CE62C0(sub_0000000143CE6540(sub_0000000143CE6170(pArg2))));
    pArg1->a22E[2].n01 = (unsigned char)sub_0000000143CE6400((Object_143CE6400*)sub_0000000143CE62C0(sub_0000000143CE6540(sub_0000000143CE6170(pArg2))));
    LogWrite("\"ClientTerrorZoneService\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientTerrorZoneService.cpp", 66, "ITerrorZonesV1: minutesBeforeNextZoneStart: %u, tier: %u, zoneLevelsCount: %u, terrorBreakMin: %u, nextZoneLevelsCount: %u", nLocal1, nLocal2, nLocal3, nLocal4, nLocal5);
    Object_143CDE850_3 tLocal6;
    sub_0000000140504A10(&tLocal6);
    void* pLocal7 = sub_0000000143CE65E0(pArg2);
    Object_143CDE850_4* pLocal8 = (Object_143CDE850_4*)sub_0000000143CE60C0(pLocal7);
    void* pLocal9 = sub_0000000143CE61D0((Object_143CE61D0*)pLocal7);
    for (; pLocal8 != pLocal9; pLocal8 = (Object_143CDE850_4*)(&pLocal8->n04))
    {
        int nLocal10 = pLocal8->n00;
        sub_0000000140398420(&tLocal6, &nLocal10);
    }
    Object_143CDE850_5 tLocal11;
    sub_0000000140504A10(&tLocal11);
    void* pLocal12 = sub_0000000143CE6380(pArg2);
    Object_143CDE850_6* pLocal13 = (Object_143CDE850_6*)sub_0000000143CE60C0(pLocal12);
    void* pLocal14 = sub_0000000143CE61D0((Object_143CE61D0*)pLocal12);
    for (; pLocal13 != pLocal14; pLocal13 = (Object_143CDE850_6*)(&pLocal13->n04))
    {
        int nLocal15 = pLocal13->n00;
        sub_0000000140398420(&tLocal11, &nLocal15);
    }
    pArg1->n220 = nLocal1 > 0 && nLocal1 <= nLocal4 ? 1 : 0;
    Object_143CDE850_7 tLocal16;
    sub_0000000140504A10(&tLocal16);
    if (sub_000000014050A820(&pArg1->n30) > (void*)0)
    {
        if (nLocal3 > 0)
        {
            void* pLocal18;
            void* pLocal17 = ((Object_143CDE850_8*)sub_0000000143CE4670(&pLocal18, &tLocal16))->p00;
            void* pLocal19 = pLocal17;
            void* pLocal20 = pLocal19;
            void* pLocal21 = pLocal20;
            void* pLocal22 = pLocal21;
            void* pLocal23;
            if (nLocal1)
            {
                pLocal23 = sub_00000001403977E0((Object_1403977E0*)(&tLocal6));
            }
            else
            {
                pLocal23 = sub_00000001403977E0((Object_1403977E0*)(&tLocal11));
            }
            void* pLocal24;
            if (nLocal1)
            {
                pLocal24 = sub_00000001403963A0(&tLocal6);
            }
            else
            {
                pLocal24 = sub_00000001403963A0(&tLocal11);
            }
            void* pLocal25 = sub_00000001403977E0((Object_1403977E0*)(&pArg1->n30));
            void* pLocal26 = sub_00000001403963A0(&pArg1->n30);
            void* pLocal27;
            sub_0000000143CE4AB0(&pLocal27, pLocal26, pLocal25, pLocal24, pLocal23, pLocal22);
        }
        else
        {
            void* pLocal29;
            void* pLocal28 = ((Object_143CDE850_8*)sub_0000000143CE4670(&pLocal29, &tLocal16))->p00;
            void* pLocal30 = pLocal28;
            void* pLocal31 = sub_00000001403977E0((Object_1403977E0*)(&pArg1->n30));
            void* pLocal32 = sub_00000001403963A0(&pArg1->n30);
            void* pLocal33;
            sub_0000000143CE46A0(&pLocal33, (Object_143CE46A0*)pLocal32, (Object_143CE46A0*)pLocal31, pLocal30);
        }
    }
    sub_000000014059C2D0(&pArg1->n30);
    sub_000000014059C2D0(&pArg1->n128);
    if (nLocal1 && nLocal3 > 0)
    {
        Object_143CDE850_9 tLocal35 = {};
        unsigned char nLocal34 = tLocal35.n00;
        unsigned char nLocal36 = nLocal34;
        unsigned char nLocal37 = nLocal36;
        void* pLocal39;
        void* pLocal38 = ((Object_143CDE850_8*)sub_0000000143CE4670(&pLocal39, &pArg1->n30))->p00;
        void* pLocal40 = pLocal38;
        void* pLocal41 = pLocal40;
        void* pLocal42 = sub_000000014091DBC0(sub_00000001403963A0(&tLocal6), &((Object_143CDE850_10*)((long long)nLocal3))->n00);
        void* pLocal43 = sub_00000001403963A0(&tLocal6);
        void* pLocal44;
        sub_0000000143CE4C80(&pLocal44, (Object_143CE4C80*)pLocal43, (Object_143CE4C80*)pLocal42, pLocal41, nLocal37);
    }
    if (nLocal5 > 0)
    {
        Object_143CDE850_11 tLocal46 = {};
        unsigned char nLocal45 = tLocal46.n00;
        unsigned char nLocal47 = nLocal45;
        unsigned char nLocal48 = nLocal47;
        unsigned char nLocal49 = nLocal48;
        void* pLocal50 = nLocal1 ? (void*)(&pArg1->n128) : (void*)(&pArg1->n30);
        void* pLocal52;
        void* pLocal51 = ((Object_143CDE850_8*)sub_0000000143CE4670(&pLocal52, pLocal50))->p00;
        void* pLocal53 = pLocal51;
        void* pLocal54 = pLocal53;
        void* pLocal55 = sub_000000014091DBC0(sub_00000001403963A0(&tLocal11), &((Object_143CDE850_12*)((long long)nLocal5))->n00);
        void* pLocal56 = sub_00000001403963A0(&tLocal11);
        void* pLocal57;
        sub_0000000143CE4D30(&pLocal57, pLocal56, pLocal55, pLocal54, nLocal49);
    }
#line 128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientTerrorZoneService.cpp"
    BC_ASSERT_SAY(nLocal2 >= 0 && nLocal2 < 4, (&c0 = *(Object_143CE5760*)(&nLocal2)), "tier >= static_cast<int32_t>(DesecratedWarningTier::TierNone) && tier < static_cast<int32_t>(DesecratedWarningTier::NumTiers)", "\"OnTerrorZonesMessage Unknown tier %u\"", int nLocal1 = (&c0)->n00; return sub_0000000143CE3BF0(&site, (void*)"OnTerrorZonesMessage Unknown tier %u", &nLocal1););
    int nLocal58 = 4;
    int nLocal59 = 0;
    int nLocal60 = ((Object_143CDE850_13*)sub_0000000140502C70(&nLocal2, &nLocal59, &nLocal58))->n00;
    pArg1->n224 = nLocal60;
    if (sub_0000000143CE2280(pArg1))
    {
        unsigned char nLocal61 = (unsigned char)sub_000000014158FA10();
        unsigned char nLocal62 = (unsigned char)sub_000000014158FA60();
        void* pLocal63 = nLocal61 && sub_0000000140369580() ? pArg1->p18 : 0;
        if (pArg1->n224)
        {
            sub_0000000143CE1C20(pArg1, pArg1->n224, sub_000000014050A820(&pArg1->n30) ? true : false, pLocal63);
        }
        else
        {
            if (nLocal62)
            {
                if (sub_000000014050A820(&tLocal16) > (void*)0)
                {
                    void* pLocal64 = StrGetStringByKey(Object_140384160((void*)"BaseRemoveDesecratedFormat"));
                    void* pLocal65 = sub_00000001403963A0(&tLocal16);
                    void* pLocal66 = sub_000000014050A820(&tLocal16);
                    sub_0000000143CE1A50(pArg1, pLocal66, pLocal65, pLocal64, pLocal63);
                }
                if (sub_000000014050A820(&pArg1->n30) > (void*)0)
                {
                    void* pLocal67 = StrGetStringByKey(Object_140384160((void*)"BaseDesecratedFormat"));
                    void* pLocal68 = sub_00000001403963A0(&pArg1->n30);
                    void* pLocal69 = sub_000000014050A820(&pArg1->n30);
                    sub_0000000143CE1A50(pArg1, pLocal69, pLocal68, pLocal67, pLocal63);
                }
                else
                {
                    sub_0000000143CE1FF0(pArg1, pLocal63);
                }
            }
        }
    }
    Object_143CDE850_14 tLocal70;
    sub_00000001453C7260(&tLocal70);
    void* pLocal71;
    sub_0000000143CB8920(&pLocal71);
    sub_0000000143CB8AE0(pArg3, &pLocal71, &tLocal70);
    sub_00000001453C72B0(&tLocal70);
    sub_0000000140505140(&tLocal16);
    sub_0000000140505140(&tLocal11);
    sub_0000000140505140(&tLocal6);
}
