// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141545E60;
struct Object_141545F10;
struct Object_141549DD0;
struct Object_14154B610;
struct Object_1417D5310_1;
struct Object_1417D5340;
struct Object_141545670;
struct Object_141545670_1;
struct Object_141545670_2;
struct Object_141545670_3;
struct Object_141545670_4;
struct Object_141545670_5;
struct Object_141545670_6;
struct Object_141545670_7;
struct Object_141545670_8;
struct Object_141545670_9;
struct Object_141545670_5;
struct Object_141545670_11;
struct Object_141545670_5;
struct Object_141545670_13;
struct Object_141545670_3;
struct Object_141545670_15;
struct Object_141545670
{
    void* _unk0x00[2];
};
struct Object_141545670_1
{
    float f00;                          // 0x00
};
struct Object_141545670_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    void* p40;                          // 0x40
    char _unk0x48[0x38];
};
struct Object_141545670_3
{
    long long _unk0x00[6];
};
struct Object_141545670_4
{
    void* p00;                          // 0x00
    char _unk0x08[0xA8];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x2F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x1C7];
    void* p2A8;                         // 0x2A8
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0xF];
    int n2C0;                           // 0x2C0
    int n2C4;                           // 0x2C4
    char _unk0x2C8[0x8];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x17];
    unsigned char n2E8;                 // 0x2E8
    char _unk0x2E9[0x17];
    unsigned char n300;                 // 0x300
    char _unk0x301[0x23];
    unsigned char n324;                 // 0x324
};
struct Object_141545670_5
{
    long long _unk0x00[8];
};
struct Object_141545670_6
{
    long long _unk0x00[8];
};
#pragma pack(push, 1)
struct Object_141545670_7
{
    char _unk0x00[0xC];
    void* p0C;                          // 0x0C
};
#pragma pack(pop)
struct Object_141545670_8
{
    int _unk0x00[41];
};
struct Object_141545670_9
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_141545670_11
{
    void* _unk0x00[8];
};
struct Object_141545670_13
{
    void* _unk0x00[6];
};
struct Object_141545670_15
{
    long long _unk0x00[6];
};

extern char g_0000000145F69AB0[];   // 0x0000000145F69AB0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140348280(void*);   // 0x0000000140348280
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
void* sub_0000000141384520(void*);   // 0x0000000141384520
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141545E60(Object_141545E60*);   // 0x0000000141545E60
void* sub_0000000141545F10(Object_141545F10*);   // 0x0000000141545F10
void sub_0000000141548D40(void*);   // 0x0000000141548D40
void* sub_0000000141549DD0(Object_141549DD0*);   // 0x0000000141549DD0
void* sub_000000014154AC60(void*);   // 0x000000014154AC60
void* sub_000000014154ACA0(void*);   // 0x000000014154ACA0
void* sub_000000014154B4C0(void*, void*, void*);   // 0x000000014154B4C0
void* bcTranspose34(void*, Object_14154B610*);   // 0x000000014154B610
void* sub_000000014154B7D0(void*);   // 0x000000014154B7D0
int sub_000000014154C370(void*);   // 0x000000014154C370
void sub_00000001417D51F0(void*, void*);   // 0x00000001417D51F0
void* sub_00000001417D5310(Object_1417D5310_1*, int);   // 0x00000001417D5310
unsigned short sub_00000001417D5340(Object_1417D5340*, int);   // 0x00000001417D5340
void* sub_0000000142F67500(void*, int);   // 0x0000000142F67500
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

namespace D2PhysicsCloth {
extern Object_141545670_5 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141545670
void Step_141545670(Object_141545670_4* pArg1, float fArg2)
{
    Object_141545670 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145F69AB0, 1);
    if (fArg2 > 0.0f)
    {
        float fLocal2 = 0.00999999978f;
        float fLocal3 = 0.0333333351f;
        fArg2 = ((Object_141545670_1*)sub_00000001404ED230(&fArg2, &fLocal2, &fLocal3))->f00;
        Object_141545670_2 tLocal4;
        sub_0000000141549DD0((Object_141549DD0*)(&tLocal4));
        tLocal4.f00 = fArg2;
        tLocal4.f04 = 1.0f;
        *(Object_141545670_3*)(&tLocal4.n10) = *(Object_141545670_3*)(&pArg1->nB0);
        tLocal4.p40 = sub_000000014154B7D0(&pArg1->nE0);
        sub_00000001417D51F0(pArg1->p00, &tLocal4);
    }
    void* pLocal5 = sub_0000000141545E60((Object_141545E60*)pArg1);
    void* pLocal6 = sub_0000000141545F10((Object_141545F10*)pArg1);
    if (pArg1->p2A8 && pLocal5 && pLocal6)
    {
        int nLocal7 = sub_000000014154C370(sub_000000014154AC60(pLocal5));
        int nLocal8 = sub_000000014154C370(sub_000000014154AC60(pLocal6));
        void* pLocal9 = sub_0000000140348280(&pArg1->n2D0);
        void* pLocal10 = sub_0000000140347B60(&pArg1->n2D0);
        void* pLocal11 = sub_0000000140347B60(&pArg1->n2E8);
        memcpy(pLocal11, pLocal10, (unsigned long long)pLocal9);
        void* pLocal12 = sub_0000000140347B60(&pArg1->n2D0);
        void* pLocal13 = sub_0000000140347B60(&pArg1->n300);
        void* pLocal14 = pArg1->p2A8;
        void* pLocal15 = sub_0000000142F67500(pLocal14, pArg1->n2C4);
        int nLocal16 = 0;
        for (; nLocal16 < nLocal8; ++nLocal16)
        {
            int nLocal17 = (short)sub_00000001417D5340((Object_1417D5340*)pArg1->p00, nLocal16);
            if (nLocal17 != -1)
            {
                void* pLocal18 = sub_00000001417D5310((Object_1417D5310_1*)pArg1->p00, nLocal16);
                *(Object_141545670_5*)((Object_141545670_6*)pLocal13 + ((int*)pLocal15)[nLocal17]) = *(Object_141545670_5*)pLocal18;
            }
            else
            {
                *(Object_141545670_5*)((Object_141545670_6*)pLocal13 + nLocal16) = g_000000014826EF50;
            }
        }
        void* pLocal19 = pArg1->p2A8;
        void* pLocal20 = sub_0000000142F67500(pLocal19, pArg1->n2C0);
        if (false)
        {
            sub_0000000141548D40(&pLocal20);
        }
        void* pLocal21 = pLocal20;
        int nLocal22 = nLocal7;
        if (pArg1->n324)
        {
            pLocal21 = pLocal15;
            nLocal22 = nLocal8;
        }
        Object_141545670_7* pLocal23 = (Object_141545670_7*)sub_000000014154ACA0(sub_0000000141384520(&pArg1->n2B0));
        int nLocal24 = 0;
        for (; nLocal24 < nLocal22; ++nLocal24)
        {
            int nLocal25 = ((int*)pLocal21)[nLocal24];
#line 394 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsCloth.cpp"
            D2_ASSERT_TEXT(nLocal25 < nLocal8, "targetIndex < driverBoneCount");
            Object_141545670_9* pLocal26 = (Object_141545670_9*)((Object_141545670_8*)pLocal23->p0C + nLocal25);
            Object_141545670_5 tLocal27;
            tLocal27 = *(Object_141545670_5*)(&pLocal26->n50);
            Object_141545670_11 tLocal28;
            Object_141545670_5 tLocal29;
            tLocal29 = *(Object_141545670_5*)sub_000000014154B4C0(&tLocal28, &((Object_141545670_6*)pLocal13)[nLocal25], &tLocal27);
            Object_141545670_3 tLocal31;
            Object_141545670_13 tLocal30;
            tLocal31 = *(Object_141545670_3*)bcTranspose34(&tLocal30, (Object_14154B610*)(&tLocal29));
            *(Object_141545670_3*)((Object_141545670_15*)pLocal12 + nLocal24) = tLocal31;
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
}
