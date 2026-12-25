// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141840580_2;
struct Object_141840580_4;
struct Object_141840580_8;
struct Object_141840580_9;
struct Object_141839AB0;
struct Object_141839AB0_1;
struct Object_141839AB0_2;
struct Object_141839AB0_3;
struct Object_141839AB0_4;
struct Object_141839AB0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_141839AB0_1
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
    char _unk0x671[0x17];
    unsigned char n688;                 // 0x688
};
struct Object_141839AB0_2
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
};
struct Object_141839AB0_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_141839AB0_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    unsigned char n30;                  // 0x30
};

extern char g_0000000145FF1C60[];   // 0x0000000145FF1C60
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
bool sub_0000000141840580(void*, void*, Object_141840580_2*, Object_141840580_4*, Object_141840580_9*, Object_141840580_8*, unsigned short);   // 0x0000000141840580
// iblis: differs the result is used here
void* sub_00000001418488E0(void*, int);   // 0x00000001418488E0
void* sub_0000000141848AB0(void*, int);   // 0x0000000141848AB0
void* sub_0000000141848B20(void*, int);   // 0x0000000141848B20
void* sub_0000000141848B90(void*, int);   // 0x0000000141848B90
bool sub_000000014187C3F0(void*, void*, void*, void*, unsigned short);   // 0x000000014187C3F0

// 0x0000000141839AB0
bool sub_0000000141839AB0(Object_141839AB0* pArg1, Object_141839AB0_1* pArg2, void* pArg3, void* pArg4, void* pArg5, unsigned short nArg6)
{
    switch (pArg1->n20)
    {
    case 0:
    {
        void* pLocal1 = &pArg2->n640;
        Object_141839AB0_2* pLocal2 = (Object_141839AB0_2*)sub_0000000141848B20(pLocal1, pArg1->n24);
        void* pLocal3 = pLocal2;
        __m128 nLocal4 = sub_0000000141123A60(pLocal2->f10);
        int nLocal5 = 1;
        return sub_0000000141840580(pArg3, pLocal3, (Object_141840580_2*)pArg4, (Object_141840580_4*)(&nLocal5), (Object_141840580_9*)pArg5, (Object_141840580_8*)(&nLocal4), nArg6);
    }
    case 1:
    {
        void* pLocal6 = &pArg2->n658;
        Object_141839AB0_3* pLocal7 = (Object_141839AB0_3*)sub_00000001418488E0(pLocal6, pArg1->n24);
            __m128 aLocal8[2];
        aLocal8[0] = pLocal7->n00;
        aLocal8[1] = pLocal7->n10;
        __m128 nLocal9 = sub_0000000141123A60(pLocal7->f20);
        int nLocal10 = 2;
        return sub_0000000141840580(pArg3, aLocal8, (Object_141840580_2*)pArg4, (Object_141840580_4*)(&nLocal10), (Object_141840580_9*)pArg5, (Object_141840580_8*)(&nLocal9), nArg6);
    }
    case 2:
    {
        void* pLocal11 = &pArg2->n670;
        Object_141839AB0_4* pLocal12 = (Object_141839AB0_4*)sub_0000000141848AB0(pLocal11, pArg1->n24);
        return sub_0000000141840580(pArg3, pLocal12->p10, (Object_141840580_2*)pArg4, (Object_141840580_4*)(&pLocal12->n30), (Object_141840580_9*)pArg5, (Object_141840580_8*)g_0000000145FF1C60, nArg6);
    }
    case 3:
    {
        void* pLocal13 = &pArg2->n688;
        void* pLocal14 = sub_0000000141848B90(pLocal13, pArg1->n24);
        return sub_000000014187C3F0(pLocal14, pArg3, pArg4, pArg5, nArg6);
    }
    default:
        return false;
    }
}
