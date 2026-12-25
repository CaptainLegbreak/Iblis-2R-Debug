// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1418041C0;
struct Object_141858020;
struct Object_141853DB0;
struct Object_141853DB0_1;
struct Object_141853DB0_2;
struct Object_141853DB0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x77];
    __m128 n90;                         // 0x90
    char _unk0xA0[0x80];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    char _unk0x122[0xE];
    __m128 n130;                        // 0x130
    void* p140;                         // 0x140
};
#pragma pack(push, 1)
struct Object_141853DB0_1
{
    char _unk0x00[0x34];
    void* p34;                          // 0x34
};
#pragma pack(pop)
struct Object_141853DB0_2
{
    char _unk0x00[0x150];
    void* p150;                         // 0x150
};

__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001418041C0(Object_1418041C0*);   // 0x00000001418041C0
bool dmGT(void*, void*);   // 0x0000000141804650
void* sub_0000000141858020(Object_141858020*, int);   // 0x0000000141858020
int sub_0000000141859990(void*);   // 0x0000000141859990
bool sub_0000000141869A40(void*);   // 0x0000000141869A40
// iblis: differs structs passed by value are written the way the compiler passes them
__m128 sub_000000014186AB80(void*);   // 0x000000014186AB80

// 0x0000000141853DB0
void sub_0000000141853DB0(Object_141853DB0* pArg1)
{
    if (pArg1->n121)
    {
        pArg1->n120 = 0;
        int nLocal1 = sub_0000000141859990(&pArg1->n18);
        int nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            void* pLocal3 = &pArg1->n18;
            void* pLocal4 = ((Object_141853DB0_1*)sub_0000000141858020((Object_141858020*)pLocal3, nLocal2))->p34;
            if (!(char)sub_0000000141869A40(pLocal4))
            {
                __m128 nLocal5 = pArg1->n90;
                __m128 nLocal6 = sub_000000014186AB80(pLocal4);
                __m128 nLocal7 = nLocal6;
                __m128 nLocal8 = nLocal5;
                __m128 nLocal9 = nLocal7;
                __m128 nLocal10 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal9), (Object_141110BF0_1*)(&nLocal8));
                __m128 nLocal11 = pArg1->n130;
                __m128 nLocal12 = sub_00000001418041C0((Object_1418041C0*)(&nLocal11));
                __m128 nLocal13 = pArg1->n130;
                __m128 nLocal14 = nLocal10;
                __m128 nLocal15 = bcDot3(&nLocal14, &nLocal13);
                __m128 nLocal16 = nLocal12;
                __m128 nLocal17 = nLocal15;
                if (dmGT(&nLocal17, &nLocal16))
                {
                    pArg1->n120 = 1;
                    break;
                }
            }
        }
    }
    Object_141853DB0_2* pLocal18 = (Object_141853DB0_2*)pArg1->p140;
    while (pLocal18)
    {
        sub_0000000141853DB0((Object_141853DB0*)pLocal18);
        pLocal18 = (Object_141853DB0_2*)pLocal18->p150;
    }
}
