// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14106FA40;
struct Object_14106FA40_1;
struct Object_1410A9750_1;
struct Object_1410A9750_2;
struct Object_1411016A0_1;
struct Object_142B82D50_3;
struct Object_1410AC070;
struct Object_1410AC070_1;
struct Object_1410AC070_1;
struct Object_1410AC070_3;
struct Object_1410AC070_1;
struct Object_1410AC070_5;
struct Object_1410AC070_6;
struct Object_1410AC070_7;
struct Object_1410AC070_8;
struct Object_1410AC070_9;
struct Object_1410AC070_10;
struct Object_1410AC070_11;
struct Object_1410AC070_12;
struct Object_1410AC070_13;
struct Object_1410AC070_14;
struct Object_1410AC070_14;
struct Object_1410AC070
{
    long long _unk0x00[132];
};
struct Object_1410AC070_1
{
    void* _unk0x00[2];
};
struct Object_1410AC070_3
{
    void* p00;                          // 0x00
};
struct Object_1410AC070_5
{
    Object_1410AC070_5() = default;
    Object_1410AC070_5(int, int, int);
    void* _unk0x00[3];
};
struct Object_1410AC070_6
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x1F];
    unsigned char n2D0;                 // 0x2D0
};
struct Object_1410AC070_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1410AC070_8
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
};
struct Object_1410AC070_9
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x20];
    Object_1410AC070_8* p98;            // 0x98
    char _unk0xA0[0x120];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1410AC070_10
{
    Object_1410AC070_9* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1410AC070_11
{
    void* p00;                          // 0x00
};
struct Object_1410AC070_12
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
};
struct Color_1410AC070
{
    Color_1410AC070() = default; Color_1410AC070(int);
    float r;                            // 0x00
    float g;                            // 0x04
    float b;                            // 0x08
    float a;                            // 0x0C
};
struct Object_1410AC070_13
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1410AC070_14
{
    int _unk0x00[3];
};

extern char g_000000014AA4C660[];   // 0x000000014AA4C660
void* c_str(void*);   // 0x000000014033DC20
Object_1410AC070_14 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000141024840(void*);   // 0x0000000141024840
void sub_000000014106FA40(Object_14106FA40*, Object_14106FA40_1*);   // 0x000000014106FA40
float CalculateHeightOffset(Object_1410A9750_1*, Object_1410A9750_2*, void*);   // 0x00000001410A9750
void* sub_00000001410DDAB0(void*, void*);   // 0x00000001410DDAB0
void sub_00000001410E84A0(void*, int);   // 0x00000001410E84A0
void sub_00000001410E9010(void*, void*, void*);   // 0x00000001410E9010
void* sub_00000001410E98A0(void*, Object_1410AC070_5);   // 0x00000001410E98A0
// iblis: differs a struct is passed by value
void* sub_00000001410EAB40(void*, void*, void*);   // 0x00000001410EAB40
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
int sub_00000001410F3200(void*, int);   // 0x00000001410F3200
void* sub_00000001410F4230(void**, void**, void**, void*, void*);   // 0x00000001410F4230
Object_1410AC070_1 sub_0000000141100BD0(void*, void*);   // 0x0000000141100BD0
// iblis: differs it hands back a struct
void* sub_0000000141100F70(void*, void*);   // 0x0000000141100F70
Object_1410AC070_5 sub_00000001411016A0(void*, void*, Object_1411016A0_1*);   // 0x00000001411016A0
// iblis: differs it hands back a struct
void sub_0000000141104940(void*);   // 0x0000000141104940
void sub_000000014110ABD0(void*);   // 0x000000014110ABD0
void* sub_0000000141124580(void*);   // 0x0000000141124580
void* sub_00000001411246E0(void*);   // 0x00000001411246E0
void* sub_0000000141124880(void*);   // 0x0000000141124880
void* sub_0000000141127EA0(void*);   // 0x0000000141127EA0
void* sub_00000001411281B0(void*);   // 0x00000001411281B0
void* sub_00000001411283B0(void*);   // 0x00000001411283B0
void* sub_0000000141128720(void*);   // 0x0000000141128720
void* sub_0000000141129AB0(void*, void*);   // 0x0000000141129AB0
__m128 sub_0000000141420710(__m128, float);   // 0x0000000141420710
// iblis: differs a struct is passed by value
float sub_0000000141420900(float);   // 0x0000000141420900
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
int sub_0000000142B82D50(Object_142B82D50_3*, void*, void*, void*, void*);   // 0x0000000142B82D50

// 0x00000001410AC070
void sub_00000001410AC070(Object_1410AC070_6* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_1410AC070 tLocal2;
    sub_0000000141104940(&tLocal2);
    Object_1410AC070_1 tLocal3;
    Object_1410AC070_1 tA = sub_0000000141100BD0(pArg1, &pLocal1); Object_1410AC070_1 tB = tA; tLocal3 = tB;
    void* pLocal5;
    void* pLocal4 = ((Object_1410AC070_3*)sub_00000001410DDAB0(&pLocal5, &tLocal2))->p00;
    void* pLocal6 = pLocal4;
    void* pLocal7 = pLocal6;
    void* pLocal8 = sub_0000000141127EA0(pArg2);
    void* pLocal9 = sub_0000000141124580(pArg2);
    Object_1410AC070_1 tLocal10;
    tLocal10 = tLocal3;
    void* pLocal11;
    sub_00000001410F4230(&pLocal11, (void**)pLocal9, (void**)pLocal8, pLocal7, &tLocal10);
    sub_00000001410E98A0(&pArg1->n2D0, sub_00000001411016A0(&tLocal2, pArg1, (Object_1411016A0_1*)(&pLocal1)));
    void* pLocal12 = &tLocal2;
    Object_1410AC070_7* pLocal13 = (Object_1410AC070_7*)sub_00000001411246E0(pLocal12);
    void* pLocal14 = sub_00000001411281B0(pLocal12);
    for (; pLocal13 != pLocal14; pLocal13 = (Object_1410AC070_7*)(&pLocal13->n10))
    {
        Object_1410AC070_10* pLocal15 = (Object_1410AC070_10*)pLocal13;
        bool nLocal16 = pLocal15->p00->p98->n1F8 == 74;
        if (nLocal16)
        {
            continue;
        }
        if (!pLocal15->n08)
        {
            void* pLocal18;
            void* pLocal17 = ((Object_1410AC070_11*)sub_0000000141100F70(&pLocal18, pLocal15))->p00;
            void* pLocal19 = pLocal17;
            void* pLocal20 = sub_00000001411283B0(&pArg1->n2D0);
            void* pLocal21 = sub_0000000141124880(&pArg1->n2D0);
            void* pLocal22 = sub_00000001410EAB40(pLocal21, pLocal20, pLocal19);
            if (pLocal22 == sub_00000001411283B0(&pArg1->n2D0))
            {
                float fLocal23 = 0.0f;
                void* pLocal24 = &pArg1->n2B0;
                Object_1410AC070_12* pLocal25 = (Object_1410AC070_12*)sub_0000000141129AB0(pLocal24, &pLocal15->p00->n1C0);
                if (pLocal25 != sub_0000000141128720(&pArg1->n2B0))
                {
                    fLocal23 = pLocal25->f38;
                }
                else
                {
                    Color_1410AC070 tLocal26;
                    tLocal26.r = 0.0f;
                    tLocal26.g = 0.0f;
                    tLocal26.b = 0.0f;
                    tLocal26.a = 0.0f;
                    fLocal23 = CalculateHeightOffset((Object_1410A9750_1*)pArg1, (Object_1410A9750_2*)pLocal15->p00, &tLocal26);
                }
                float fLocal27 = sub_0000000141420900((float)pLocal15->p00->n6C);
                float fLocal28 = sub_0000000141420900((float)pLocal15->p00->n68);
                __m128 nLocal29 = bcVecSet(fLocal28, 0.0f, fLocal27, 0.0f);
                __m128 nLocal30 = sub_0000000141420710(nLocal29, fLocal23);
                Object_1410AC070_13 tLocal31;
                tLocal31.f00 = 10.0f * (float)pLocal15->p00->n70;
                tLocal31.f04 = 1.0f;
                tLocal31.f08 = 10.0f * (float)pLocal15->p00->n74;
                __m128 nLocal32 = nLocal30;
                Object_1410AC070_14 tLocal33 = sub_000000014046D230(&nLocal32);
                void* pLocal34 = sub_0000000142B78350();
                void* pLocal35 = c_str(g_000000014AA4C660);
                int nLocal36 = sub_0000000142B82D50((Object_142B82D50_3*)pLocal34, pLocal35, &tLocal33, (void*)"", &tLocal31);
                void* pLocal37 = sub_00000001410EEA60(pLocal1, nLocal36);
                sub_000000014106FA40((Object_14106FA40*)pLocal37, (Object_14106FA40_1*)sub_0000000141024840(pLocal37));
                sub_00000001410F3200(pLocal1, nLocal36);
                sub_00000001410E84A0(pLocal1, nLocal36);
                void* pLocal38 = &pArg1->n2D0;
                sub_00000001410E9010(pLocal38, &pLocal15->p00->n1C0, &nLocal36);
            }
        }
    }
    sub_000000014110ABD0(&tLocal2);
}
