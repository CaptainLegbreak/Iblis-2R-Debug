// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_141027E40_1;
struct Object_141123AD0_1;
struct Object_141133560;
struct Object_143001D10;
struct Object_14147FDC0;
struct Object_14147FDC0;
struct Object_14147FDC0_2;
struct Object_14147FDC0_3;
struct Object_14147FDC0_3;
struct Object_14147FDC0_5;
struct Object_14147FDC0_6;
struct Object_14147FDC0_7;
struct Object_14147FDC0_8;
struct Object_14147FDC0_3;
struct Object_14147FDC0_10;
struct Object_14147FDC0_11;
struct Object_14147FDC0_12;
struct Object_14147FDC0_13;
struct Object_14147FDC0
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_14147FDC0_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14147FDC0_3
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
    char _unk0x08[0x4];
};
struct Object_14147FDC0_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_14147FDC0_6
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_14147FDC0_7
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    char _unk0x20[0x10];
    __m128 n30;                         // 0x30
};
struct Object_14147FDC0_8
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14147FDC0_10
{
    char _unk0x00[0x390];
    unsigned char n390;                 // 0x390
};
struct Object_14147FDC0_11
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_14147FDC0_12
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
};
struct Object_14147FDC0_13
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x57];
    void* pA8;                          // 0xA8
    int nB0;                            // 0xB0
};

struct Class_143001A60
{
    Object_14147FDC0 sub_0000000143001A60(int);   // 0x0000000143001A60
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void sub_00000001403965F0(void*);   // 0x00000001403965F0
// iblis: differs the types here are placeholders, and the code is the same
float bcAbs(float);   // 0x000000014041B140
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
Object_14147FDC0_3 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC8B20(void*, void*);   // 0x0000000140BC8B20
void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50
Object_14147FDC0 sub_0000000141027E40(void*, Object_141027E40_1*);   // 0x0000000141027E40
// iblis: differs it hands back a struct
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123AD0(Object_141123AD0_1*, __m128);   // 0x0000000141123AD0
// iblis: differs a struct is passed by value
bool sub_0000000141133560(Object_141133560*, int);   // 0x0000000141133560
bool sub_000000014119DC20(void*, void*);   // 0x000000014119DC20
void* sub_000000014124E790(void*, int);   // 0x000000014124E790
void* sub_0000000141384520(void*);   // 0x0000000141384520
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001413D5590(void*, void*, float);   // 0x00000001413D5590
// iblis: differs the types here are placeholders, and the code is the same
Object_14147FDC0_3 sub_00000001413D58D0(void*, void*);   // 0x00000001413D58D0
// iblis: differs it hands back a struct
int sub_000000014147F2E0(int);   // 0x000000014147F2E0
int sub_0000000141480710(int, int, int, void*, void*, void*);   // 0x0000000141480710
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014148BA40(void*);   // 0x000000014148BA40
void* sub_000000014148ECC0(void*, int);   // 0x000000014148ECC0
__m128 bcSetW(__m128, float);   // 0x0000000141492D90
void* sub_0000000141492FF0(void*);   // 0x0000000141492FF0
void* sub_0000000141493600(void*);   // 0x0000000141493600
void* sub_0000000141494200(void*);   // 0x0000000141494200
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001417D0030(int);   // 0x00000001417D0030
void* sub_00000001417D00F0(int, int);   // 0x00000001417D00F0
void* sub_00000001419EA940();   // 0x00000001419EA940
void* sub_0000000143001D10(Object_143001D10*, int);   // 0x0000000143001D10
Object_14147FDC0 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs it hands back a struct
bool sub_000000014402E890(void*, void*, E8, E8);   // 0x000000014402E890

extern Object_14147FDC0 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014147FDC0
bool sub_000000014147FDC0(int nArg1, int nArg2, int nArg3, int nArg4, Object_14147FDC0_10* pArg5, int nArg6, void* pArg7, void* pArg8)
{
    unsigned char nLocal1 = 0;
    Object_14147FDC0_6* pLocal2 = (Object_14147FDC0_6*)sub_00000001417D0030(nArg1);
    Object_14147FDC0_7* pLocal3 = (Object_14147FDC0_7*)sub_00000001417D0030(nArg2);
    void* pLocal4 = sub_00000001416F7360(EntitySystem::GetInstance());
    int nLocal5 = sub_0000000141480710(nArg1, nArg2, nArg3, pArg5, pLocal2, pLocal3);
    void* pLocal6 = 0;
    Object_14147FDC0 tLocal7;
    tLocal7 = g_000000014826EF50;
    Object_14147FDC0_2* pLocal8 = (Object_14147FDC0_2*)sub_00000001417D00F0(nArg2, 0);
    __m128 nLocal9 = pLocal8->n10;
    __m128 nLocal10 = pLocal8->n00;
    __m128 nLocal11 = sub_00000001413D5590(&nLocal10, &nLocal9, 0.5f);
    __m128 nLocal12 = sub_0000000141123AD0((Object_141123AD0_1*)pLocal3, nLocal11);
    __m128 nLocal13 = nLocal12;
    Object_14147FDC0_3 tLocal14 = sub_000000014046D230(&nLocal13);
    if (nLocal5 != -1)
    {
        void* pLocal15 = sub_000000014124E790(pLocal4, nArg2);
        void* pLocal16 = pLocal15;
#line 497 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\AttackFX.cpp"
        D2_ASSERT_TEXT(sub_000000014119DC20(pLocal16, 0), "victimSkeleton != nullptr");
        void* pLocal17 = sub_0000000141384520(pLocal16);
        tLocal7 = ((Class_143001A60*)pLocal17)->sub_0000000143001A60(nLocal5);
        void* pLocal18 = sub_0000000141384520(pLocal16);
        pLocal6 = sub_0000000143001D10((Object_143001D10*)pLocal18, nLocal5);
        if (bcGetY(tLocal7.n30) > 1.17549435e-35f)
        {
            __m128 nLocal19 = tLocal7.n30;
            tLocal14 = sub_00000001413D58D0(pLocal3, (void*)&(const Object_14147FDC0_3&)sub_000000014046D230(&nLocal19));
        }
    }
    __m128 nLocal20 = sub_000000014046D2F0(&tLocal14);
    __m128 nLocal21 = bcSetW(nLocal20, 1.0f);
    Object_14147FDC0_5 tLocal22;
    tLocal22.n30 = nLocal21;
    __m128 nLocal23 = sub_0000000141110BB0(pLocal2->n30, pLocal3->n30);
    tLocal22.n20 = nLocal23;
    Object_14147FDC0_8* pLocal24 = sub_0000000141133560((Object_141133560*)pLocal4, nArg3) ? (Object_14147FDC0_8*)sub_000000014148ECC0(pLocal4, nArg3) : 0;
    if (pLocal24)
    {
        Object_14147FDC0_3 tLocal25;
        tLocal25 = *(Object_14147FDC0_3*)(&pLocal24->n18);
        tLocal25.f04 = bcAbs(tLocal25.f04);
        __m128 nLocal26 = sub_000000014046D2F0(&tLocal25);
        tLocal22.n00 = nLocal26;
        nLocal1 = (unsigned char)sub_000000014402E890(&tLocal22, &tLocal22, (E8)2, (E8)0);
    }
    else
    {
        tLocal22.n10 = pLocal3->n10;
        nLocal1 = (unsigned char)sub_000000014402E890(&tLocal22, &tLocal22, (E8)1, (E8)2);
    }
    *(Object_14147FDC0*)pArg7 = sub_0000000141027E40((void*)&(const Object_14147FDC0&)bcInverse44((void*)&(const Object_14147FDC0&)sub_0000000141027E40(pLocal3, (Object_141027E40_1*)(&tLocal7))), (Object_141027E40_1*)(&tLocal22));
    if (!bcIsStrNullOrEmpty((char*)pLocal6))
    {
        sub_0000000140BC8B50(pArg8, pLocal6);
    }
    else
    {
        sub_00000001403965F0(pArg8);
    }
    Object_14147FDC0_13* spawnedVfx = 0;
    void* pLocal28 = sub_00000001419EA940();
    if (sub_0000000141494200(&pArg5->n390) < (void*)4)
    {
        spawnedVfx = (Object_14147FDC0_13*)sub_000000014148BA40(&pArg5->n390);
    }
    else
    {
        int nLocal29 = -1;
        void* pLocal30 = &pArg5->n390;
        Object_14147FDC0_11* pLocal31 = (Object_14147FDC0_11*)sub_0000000141492FF0(pLocal30);
        void* pLocal32 = sub_0000000141493600(pLocal30);
        for (; pLocal31 != pLocal32; pLocal31 = (Object_14147FDC0_11*)(&pLocal31->nC0))
        {
            Object_14147FDC0_12* pLocal33 = (Object_14147FDC0_12*)pLocal31;
            int nLocal34 = (int)(long long)((char*)pLocal28 - (char*)pLocal33->pA8);
            if (nLocal34 > nLocal29)
            {
                nLocal29 = nLocal34;
                spawnedVfx = (Object_14147FDC0_13*)pLocal33;
            }
        }
    }
#line 564 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\AttackFX.cpp"
    D2_ASSERT_TEXT(spawnedVfx, "spawnedVfx != nullptr");
    spawnedVfx->n00 = nArg4;
    *(Object_14147FDC0*)(&spawnedVfx->n10) = *(Object_14147FDC0*)pArg7;
    spawnedVfx->pA8 = pLocal28;
    spawnedVfx->nB0 = sub_000000014147F2E0(nArg6);
    sub_0000000140BC8B20(&spawnedVfx->n50, pArg8);
    return *(bool*)&nLocal1;
}
