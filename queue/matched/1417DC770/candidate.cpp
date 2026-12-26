// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414C3120;
struct Object_1414E6A20;
struct Object_1415566D0;
struct Object_1418002F0;
struct Object_141804730;
struct Object_141887F50;
struct Object_141887F50_1;
struct Object_141887F50_2;
struct Object_1417DC770;
struct Object_1417DC770_1;
struct Object_1417DC770_2;
struct Object_1417DC770_3;
struct Object_1417DC770_4;
struct Object_1417DC770
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1417DC770_1
{
    char _unk0x00[0x68];
    void* p68;                          // 0x68
    char _unk0x70[0x70];
    short nE0;                          // 0xE0
    char _unk0xE2[0x26];
    void* p108;                         // 0x108
    char _unk0x110[0xC0];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0xF];
    __m128 n1E0;                        // 0x1E0
};
struct Object_1417DC770_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x50];
};
struct Object_1417DC770_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x20];
};
struct Object_1417DC770_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    short n38;                          // 0x38
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};

void* sub_00000001414C3120(Object_1414C3120*);   // 0x00000001414C3120
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value
void* sub_00000001414E6A20(Object_1414E6A20*);   // 0x00000001414E6A20
__m128 sub_00000001415566D0(Object_1415566D0*, __m128);   // 0x00000001415566D0
// iblis: differs a struct is passed by value
void* sub_00000001418002F0(Object_1418002F0*);   // 0x00000001418002F0
__m128 sub_0000000141804730(Object_141804730*, __m128);   // 0x0000000141804730
// iblis: differs a struct is passed by value
bool sub_0000000141887F50(Object_141887F50_2*, Object_141887F50_1*, Object_141887F50*);   // 0x0000000141887F50

// 0x00000001417DC770
unsigned char sub_00000001417DC770(Object_1417DC770_1* pArg1, Object_1417DC770_4* pArg2, Object_1417DC770* pArg3)
{
    __m128 nLocal1 = pArg3->n20;
    __m128 nLocal2 = sub_0000000141804730((Object_141804730*)(&pArg1->n1D0), pArg3->n00);
    __m128 nLocal3 = sub_0000000141804730((Object_141804730*)(&pArg1->n1D0), pArg3->n10);
    unsigned char nLocal4 = 0;
    Object_1417DC770_2 tLocal5;
    sub_00000001418002F0((Object_1418002F0*)(&tLocal5));
    int nLocal6 = 0;
    for (; nLocal6 < pArg1->nE0; ++nLocal6)
    {
        short nLocal7 = (short)((unsigned short*)pArg1->p68)[nLocal6 * 3];
        short nLocal8 = (short)((unsigned short*)pArg1->p68)[nLocal6 * 3 + 1];
        short nLocal9 = (short)((unsigned short*)pArg1->p68)[nLocal6 * 3 + 2];
        Object_1417DC770_3 tLocal10;
        sub_00000001414C3120((Object_1414C3120*)(&tLocal10));
        tLocal5.n00 = nLocal2;
        tLocal5.n10 = nLocal3;
        tLocal5.n20 = nLocal1;
        __m128 aLocal11[9];
        sub_00000001414E6A20((Object_1414E6A20*)aLocal11);
        aLocal11[0] = *((__m128*)pArg1->p108 + ((long long)nLocal7));
        aLocal11[1] = *((__m128*)pArg1->p108 + ((long long)nLocal8));
        aLocal11[2] = *((__m128*)pArg1->p108 + ((long long)nLocal9));
        unsigned char nLocal12 = (unsigned char)sub_0000000141887F50((Object_141887F50_2*)aLocal11, (Object_141887F50_1*)(&tLocal10), (Object_141887F50*)(&tLocal5));
        if (nLocal12)
        {
            nLocal4 = 1;
            __m128 nLocal13 = sub_00000001415566D0((Object_1415566D0*)(&pArg1->n1D0), tLocal10.n00);
            pArg2->n00 = nLocal13;
            __m128 nLocal14 = sub_00000001414DD6D0(pArg1->n1E0, tLocal10.n10);
            pArg2->n10 = nLocal14;
            pArg2->n30 = nLocal6;
            pArg2->n34 = 0;
            pArg2->n36 = 0;
            pArg2->n38 = -1;
            pArg2->n40 = pArg1->nE0;
            pArg2->n3C = 0;
            pArg2->n20 = tLocal10.n20;
            nLocal1 = pArg2->n20;
        }
    }
    return (unsigned char)nLocal4;
}
