// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_1403D4670;
struct Object_142997290_1;
struct Object_142E6ECD0_6;
struct Object_142E6ECD0_7;
struct Object_14402E330;
struct Object_14402E330_1;
struct UNIT;
struct Object_14138A5D0;
struct Object_14138A5D0_1;
struct Object_14138A5D0_2;
struct Object_14138A5D0_3;
struct Object_14138A5D0_4;
struct Object_14138A5D0_4;
struct Object_14138A5D0_6;
struct Object_14138A5D0_7;
struct Object_14138A5D0_8;
struct Object_14138A5D0_9;
struct Object_14138A5D0_10;
struct Object_14138A5D0_11;
struct Object_14138A5D0_12;
struct Object_14138A5D0_13;
struct Object_14138A5D0_14;
struct Object_14138A5D0
{
    char _unk0x00[0x8];
    Object_14138A5D0_13* p08;           // 0x08
};
struct Object_14138A5D0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_14138A5D0_2
{
    __m128 n00;                         // 0x00
};
struct Object_14138A5D0_3
{
    void* _unk0x00[2];
};
struct Object_14138A5D0_4
{
    int _unk0x00[3];
};
struct Object_14138A5D0_6
{
    void* p00;                          // 0x00
};
struct Object_14138A5D0_7
{
    Object_14138A5D0_6* p00;            // 0x00
    Object_14138A5D0_9* p08;            // 0x08
};
struct Object_14138A5D0_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14138A5D0_9
{
    void* p00;                          // 0x00
};
struct Object_14138A5D0_10
{
    unsigned int n00;                   // 0x00
};
struct Object_14138A5D0_11
{
    char _unk0x00[0x32];
    short n32;                          // 0x32
};
struct Object_14138A5D0_12
{
    Object_14138A5D0_11* p00;           // 0x00
};
struct Object_14138A5D0_13
{
    char _unk0x00[0x10];
    Object_14138A5D0_12* p10;           // 0x10
};
struct Object_14138A5D0_14
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};

int sub_000000014039D360(void*);   // 0x000000014039D360
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
Object_14138A5D0_4 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
bool sub_0000000141254F10(void*, int);   // 0x0000000141254F10
void* sub_000000014128CE20(void*, int);   // 0x000000014128CE20
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_0000000142997290(Object_142997290_1*);   // 0x0000000142997290
bool sub_0000000142E6ECD0(Object_142E6ECD0_7*, void*, Object_142E6ECD0_6*);   // 0x0000000142E6ECD0
void* sub_000000014402E330(Object_14402E330*, Object_14402E330_1*);   // 0x000000014402E330

// 0x000000014138A5D0
void sub_000000014138A5D0(Object_14138A5D0_7* pArg1, int nArg2, Object_14138A5D0* pArg3, void* pArg4, Object_14138A5D0_1* pArg5)
{
    if (!pArg3->p08)
    {
        return;
    }
    if (UnitGetType((UNIT*)pArg3->p08) != 1)
    {
        return;
    }
    void* pLocal1 = &pArg5->n40;
    Object_14138A5D0_3 tLocal3;
    __m128 nLocal2 = ((Object_14138A5D0_2*)sub_000000014402E330((Object_14402E330*)pLocal1, (Object_14402E330_1*)(&tLocal3)))->n00;
    Object_14138A5D0_4 tLocal4 = sub_000000014046D230(&nLocal2);
    void* pLocal5 = pArg1->p00->p00;
    Object_14138A5D0_8 tLocal6;
    sub_0000000142E6ECD0((Object_142E6ECD0_7*)pLocal5, &tLocal4, (Object_142E6ECD0_6*)(&tLocal6));
    void* pLocal7;
    sub_0000000142997290((Object_142997290_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal7), tLocal6.f00, tLocal6.f04));
    void* pLocal8 = pArg1->p08->p00;
    Object_14138A5D0_10* pLocal9 = (Object_14138A5D0_10*)sub_000000014128CE20(pLocal8, nArg2);
    if (pLocal9 && pLocal9->n00 > 0)
    {
        sub_000000014294E2D0((void*)"Global %d", pLocal9->n00 - 1);
        return;
    }
    void* pLocal10 = pArg1->p08->p00;
    if (sub_0000000141254F10(pLocal10, nArg2))
    {
        int nLocal11 = pArg3->p08->p10->p00->n32;
        unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg3->p08);
        Object_14138A5D0_14* pLocal13 = (Object_14138A5D0_14*)sub_00000001403A85A0(nLocal12, nLocal11);
        int nLocal14 = sub_000000014039D360(pArg3->p08);
        switch (nLocal14)
        {
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            sub_000000014294E2D0((void*)"Enemy %s Level %d", &pLocal13->n02, nLocal14 - 2);
            return;
        case 7:
            sub_000000014294E2D0((void*)"Enemy %s Misc", &pLocal13->n02);
            return;
        case 1:
            sub_000000014294E2D0((void*)"Enemy %s Poison", &pLocal13->n02);
            return;
        case 0:
            sub_000000014294E2D0((void*)"Enemy %s Cold", &pLocal13->n02);
            return;
        default:
            sub_000000014294E2D0((void*)"Random %d", nLocal14 - 8);
        }
    }
}
