// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414C3120;
struct Object_1418002F0;
struct Object_141838150;
struct Object_141838150_1;
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_141840370;
struct Object_141840370_1;
struct Object_1418BF0C0;
struct Object_1418BF0C0_1;
struct Object_1418BF0C0_2;
struct Object_1418BF0C0_3;
struct Object_1418BF0C0_4;
struct Object_1418BF0C0_5;
struct Object_1418BF0C0_6;
struct Object_1418BF0C0_7;
struct Object_1418BF0C0_8;
struct Object_1418BF0C0_9;
struct Object_1418BF0C0_10;
struct Object_1418BF0C0_11;
struct Object_1418BF0C0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x20];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x2];
    unsigned char n72;                  // 0x72
    char _unk0x73[0xD];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1F];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x20];
};
struct Object_1418BF0C0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    char _unk0x24[0x2C];
    float f50;                          // 0x50
    float f54;                          // 0x54
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    void* p60;                          // 0x60
    char _unk0x68[0x8];
    unsigned char n70;                  // 0x70
};
struct Object_1418BF0C0_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_1418BF0C0_3
{
    char _unk0x00[0x504];
    unsigned short n504;                // 0x504
    char _unk0x506[0x122];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
};
struct Object_1418BF0C0_4
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_1418BF0C0_5
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_1418BF0C0_7
{
    char _unk0x00[12];
};
struct Object_1418BF0C0_6
{
    char _unk0x00[0x14];
    Object_1418BF0C0_7 a14[1];
};
struct Object_1418BF0C0_8
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1418BF0C0_9
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xF];
    unsigned short n90;                 // 0x90
};
struct Object_1418BF0C0_10
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1418BF0C0_11
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};

__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void* sub_00000001414C3120(Object_1414C3120*);   // 0x00000001414C3120
void* sub_00000001418002F0(Object_1418002F0*);   // 0x00000001418002F0
bool sub_0000000141838150(Object_141838150*, Object_141838150_1*);   // 0x0000000141838150
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
bool sub_0000000141840370(Object_141840370*, Object_141840370_1*, void*, void*, void*);   // 0x0000000141840370
// iblis: differs the result is used here
void* sub_0000000141848950(void*, int);   // 0x0000000141848950
void* sub_00000001418C3930(void*, int);   // 0x00000001418C3930

// 0x00000001418BF0C0
void sub_00000001418BF0C0(Object_1418BF0C0_2* pArg1, Object_1418BF0C0_3* pArg2, void* pArg3, Object_1418BF0C0_1* pArg4)
{
    Object_1418BF0C0 tLocal1;
    sub_00000001418002F0((Object_1418002F0*)(&tLocal1));
    tLocal1.n00 = pArg4->n00;
    tLocal1.n10 = pArg4->n10;
    __m128 nLocal2 = sub_0000000141123A60(pArg4->f20);
    tLocal1.n20 = nLocal2;
    __m128 nLocal3 = sub_0000000141123A60(pArg4->f50);
    tLocal1.n50 = nLocal3;
    __m128 nLocal4 = sub_0000000141123A60(pArg4->f54);
    tLocal1.n60 = nLocal4;
    tLocal1.n72 = pArg4->n70;
    int nLocal5 = pArg1->n24;
    void* pLocal6;
    for (; nLocal5 != -1; pLocal6 = &pArg2->n628, nLocal5 = ((Object_1418BF0C0_4*)sub_0000000141848950(pLocal6, nLocal5))->n3C)
    {
        void* pLocal7 = &pArg2->n628;
        Object_1418BF0C0_5* pLocal8 = (Object_1418BF0C0_5*)sub_0000000141848950(pLocal7, nLocal5);
        int nLocal9 = pLocal8->n30;
        while (nLocal9 != -1)
        {
            void* pLocal10 = &pArg2->n6B8;
            Object_1418BF0C0_6* pLocal11 = (Object_1418BF0C0_6*)sub_00000001418C3930(pLocal10, nLocal9 >> 1);
            Object_1418BF0C0_10* pLocal12 = (Object_1418BF0C0_10*)(&pLocal11->a14[nLocal9 & 1]);
            void* pLocal13 = &pArg2->n628;
            Object_1418BF0C0_9* pLocal14 = (Object_1418BF0C0_9*)sub_0000000141848950(pLocal13, ((Object_1418BF0C0_8*)pLocal11->a14)[!(nLocal9 & 1)].n00);
            if (!sub_0000000141838150((Object_141838150*)(&pArg4->n58), (Object_141838150_1*)(&pLocal14->n80)))
            {
                nLocal9 = pLocal12->n08;
                continue;
            }
            sub_00000001418390A0((Object_1418390A0*)pLocal14, &tLocal1.n80, (Object_1418390A0_1*)pArg2);
            sub_00000001414C3120((Object_1414C3120*)(&tLocal1.nA0));
            unsigned char nLocal15 = (unsigned char)sub_0000000141840370((Object_141840370*)pLocal14, (Object_141840370_1*)pArg2, &tLocal1.n80, &tLocal1.nA0, &tLocal1);
            if (nLocal15)
            {
                Object_1418BF0C0_11 tLocal16;
                tLocal16.n06 = pArg2->n504;
                tLocal16.n00 = ((Object_1418BF0C0_8*)pLocal11->a14)[!(nLocal9 & 1)].n00;
                tLocal16.n04 = pLocal14->n90;
                int nLocal17 = ((int (*)(void*, void*, void*))pArg3)(&tLocal1.nA0, (void*)(*(long long*)((char*)&tLocal16 + 0)), pArg4->p60);
                if (nLocal17 == 1)
                {
                    break;
                }
                else
                {
                    if (nLocal17 == 2)
                    {
                        tLocal1.n20 = tLocal1.nC0;
                    }
                }
            }
            nLocal9 = pLocal12->n08;
        }
    }
}
