// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_14106FA40;
struct Object_14106FA40_1;
struct Object_14106FAB0_1;
struct Object_141123730;
struct Object_141458840;
struct Object_142FBCA30;
struct Object_142FBCA30_1;
struct Object_142FBCA30_2;
struct Object_142FBCA30_3;
struct Object_142FBCA30_4;
struct Object_142FBCA30_3;
struct Object_142FBCA30_6;
struct Object_142FBCA30_7;
struct Object_142FBCA30_6;
struct Object_142FBCA30
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    char _unk0x10[0x38];
    unsigned char n48;                  // 0x48
};
struct Object_142FBCA30_1
{
    Object_142FBCA30_2* p00;            // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_142FBCA30_2
{
    char _unk0x00[0x3C];
    unsigned char n3C;                  // 0x3C
};
struct Object_142FBCA30_3
{
    int _unk0x00[3];
};
struct Object_142FBCA30_4
{
    void* _unk0x00[2];
};
struct Object_142FBCA30_6
{
    long long _unk0x00[8];
};
struct Object_142FBCA30_7
{
    void* _unk0x00[8];
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_000000014106B7E0(void*, void*, void*);   // 0x000000014106B7E0
void sub_000000014106FA40(Object_14106FA40*, Object_14106FA40_1*);   // 0x000000014106FA40
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
void* sub_0000000141123730(void*, Object_141123730*);   // 0x0000000141123730
bool sub_0000000141458840(Object_141458840*);   // 0x0000000141458840
void* sub_0000000142FC2170(void*);   // 0x0000000142FC2170

// 0x0000000142FBCA30
void sub_0000000142FBCA30(Object_142FBCA30_1* pArg1, Object_142FBCA30* pArg2, void* pArg3)
{
    if (!pArg2->n48)
    {
        pArg2->f0C = 0.0f;
        return;
    }
    if (sub_0000000141458840((Object_141458840*)pArg1->p10))
    {
        void* pLocal1 = &pArg1->p00->n3C;
        void* pLocal2 = sub_0000000142FC2170(pArg1->p10);
        Object_142FBCA30_3 tLocal4;
        Object_142FBCA30_4 tLocal3;
        tLocal4 = *(Object_142FBCA30_3*)sub_000000014106B7E0(&tLocal3, pLocal2, pLocal1);
        __m128 nLocal5 = sub_000000014046D2F0(&tLocal4);
        __m128 nLocal6 = nLocal5;
        Object_142FBCA30_6 tLocal8;
        Object_142FBCA30_7 tLocal7;
        tLocal8 = *(Object_142FBCA30_6*)sub_0000000141123730(&tLocal7, (Object_141123730*)(&nLocal6));
        sub_000000014106FA40((Object_14106FA40*)pArg3, (Object_14106FA40_1*)(&tLocal8));
        sub_000000014106FAB0((Object_14106FAB0_1*)pArg3, sub_00000001406E8540((D2Record141374A40Strc*)pArg3));
        return;
    }
    pArg2->f0C = 0.0f;
}
