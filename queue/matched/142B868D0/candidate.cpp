// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_142F002A0;
struct Object_142F002A0_3;
struct Object_142B868D0;
struct Object_142B868D0_1;
struct Object_142B868D0_2;
struct Object_142B868D0_3;
struct Object_142B868D0_4;
struct Object_142B868D0_5;
struct Object_142B868D0_6;
struct Object_142B868D0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142B868D0_1
{
    long long _unk0x00[3];
};
struct Object_142B868D0_2
{
    void* _unk0x00[4];
};
struct Object_142B868D0_3
{
    char _unk0x00[0x8E60];
    unsigned char n8E60;                // 0x8E60
    char _unk0x8E61[0x8D67];
    unsigned char n11BC8;               // 0x11BC8
    char _unk0x11BC9[0x7];
    void* p11BD0;                       // 0x11BD0
};
struct Object_142B868D0_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    __m128 a10[1];
};
struct Object_142B868D0_5
{
    float f00;                          // 0x00
};
struct Object_142B868D0_6
{
    float f00;                          // 0x00
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void* sub_0000000142BAEBC0(void*);   // 0x0000000142BAEBC0
void* sub_0000000142C3EF70(void*);   // 0x0000000142C3EF70
void* sub_0000000142C3FD40(void*);   // 0x0000000142C3FD40
void* sub_0000000142CA78F0(void*, void*);   // 0x0000000142CA78F0
void* sub_0000000142CC2FF0(void*);   // 0x0000000142CC2FF0
float sub_0000000142CC3600();   // 0x0000000142CC3600
void* sub_0000000142CC3D10();   // 0x0000000142CC3D10
void* sub_0000000142CFDDA0(void*);   // 0x0000000142CFDDA0
void* sub_0000000142F002A0(Object_142F002A0*, Object_142F002A0_3*, unsigned int, int, int);   // 0x0000000142F002A0
// iblis: differs the caller passes 4 bytes

// 0x0000000142B868D0
void sub_0000000142B868D0(Object_142B868D0_3* pArg1, Object_142B868D0* pArg2)
{
    void* pLocal1 = pArg2->p10;
    Object_142B868D0_2 tLocal2;
    *(Object_142B868D0_1*)(&pArg1->n11BC8) = *(Object_142B868D0_1*)sub_0000000142F002A0((Object_142F002A0*)pLocal1, (Object_142F002A0_3*)(&tLocal2), 160, 256, 0);
    Object_142B868D0_4* pLocal3 = (Object_142B868D0_4*)pArg1->p11BD0;
    pLocal3->f00 = sub_0000000142CC3600();
    pLocal3->f04 = (float)pArg1->n8E60;
    void* pLocal4;
    sub_0000000142CC2FF0(&pLocal4);
    Object_142B868D0_5* pLocal5 = (Object_142B868D0_5*)sub_0000000142C3FD40(sub_0000000142BAEBC0(&pLocal4));
    Object_142B868D0_6* pLocal6 = (Object_142B868D0_6*)sub_0000000142C3EF70(sub_0000000142BAEBC0(&pLocal4));
    pLocal3->f08 = pLocal5->f00;
    pLocal3->f0C = pLocal6->f00;
    void* pLocal7 = sub_0000000142CC3D10();
    int nLocal8 = 0;
    for (; (void*)(long long)nLocal8 < sub_0000000142CFDDA0(pLocal7); ++nLocal8)
    {
        __m128 nLocal9 = sub_000000014046D2F0(sub_0000000142CA78F0(pLocal7, (void*)(long long)nLocal8));
        pLocal3->a10[nLocal8] = nLocal9;
    }
}
