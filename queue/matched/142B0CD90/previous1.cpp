// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1403D4670;
struct Object_14046CED0_1;
struct Object_14101FBF0_1;
struct Object_14101FBF0_2;
struct Object_142994E90_1;
struct Object_142B14E80_2;
struct Object_1439D4CD0;
struct Object_142B0CD90;
struct Object_142B0CD90_1;
struct Object_142B0CD90_1;
struct Object_142B0CD90_3;
struct Object_142B0CD90_1;
struct Object_142B0CD90_5;
struct Object_142B0CD90_6;
struct Object_142B0CD90_7;
struct Object_142B0CD90_6;
struct Object_142B0CD90_6;
struct Object_142B0CD90_10;
struct Object_142B0CD90_11;
struct Object_142B0CD90
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_142B0CD90_1
{
    int _unk0x00[3];
};
struct Object_142B0CD90_3
{
    int _unk0x00[3];
};
struct Object_142B0CD90_5
{
    int _unk0x00[3];
};
struct Object_142B0CD90_6
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_142B0CD90_7
{
    int _unk0x00[3];
};
struct Object_142B0CD90_10
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142B0CD90_11
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

extern float g_0000000149A59414;   // 0x0000000149A59414
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
Object_142B0CD90_1 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
Object_142B0CD90_1 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
void sub_000000014046D390(void*, __m128);   // 0x000000014046D390
// iblis: differs a struct is passed by value
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
Object_142B0CD90_1 sub_000000014101FBF0(Object_14101FBF0_1*, Object_14101FBF0_2*);   // 0x000000014101FBF0
// iblis: differs it hands back a struct
bool Button(void*, void*);   // 0x000000014294EC40
bool sub_0000000142951490(void*, void*, float, float, float, void*, float);   // 0x0000000142951490
// iblis: differs the caller passes a float
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
void sub_00000001429947C0();   // 0x00000001429947C0
void* sub_0000000142994E90(Object_142994E90_1*);   // 0x0000000142994E90
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0
void* sub_0000000142B14E80(Object_142B14E80_2*, void*);   // 0x0000000142B14E80
void sub_0000000142B14FE0(void*, void*);   // 0x0000000142B14FE0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
Object_142B0CD90_6 sub_000000014379A630(void*, void*, void*);   // 0x000000014379A630
// iblis: differs it hands back a struct
Object_142B0CD90_6 bcMtx44_RH_Persp(float, float, float, float);   // 0x000000014379AF10
// iblis: differs it hands back a struct
void sub_00000001439C1250();   // 0x00000001439C1250
void sub_00000001439C1400(void*, void*, void*, void*);   // 0x00000001439C1400
void sub_00000001439C16A0(void*, void*, void*, void*);   // 0x00000001439C16A0
void sub_00000001439C1940(float, float, float, float);   // 0x00000001439C1940
void sub_00000001439C24D0(void*, void*, int, int, void*, Object_1439D4CD0*, void*, void*, void*);   // 0x00000001439C24D0

// 0x0000000142B0CD90
void sub_0000000142B0CD90(void* pArg1, Object_142B0CD90* pArg2)
{
    sub_0000000142997410(pArg1);
    int aLocal1[16];
    __stosb((unsigned char*)aLocal1, 0, 64);
    void* pLocal2 = sub_0000000142B837F0(sub_0000000142B78350());
    __m128 nLocal3 = pArg2->n30;
    Object_142B0CD90_1 tLocal4 = sub_000000014046D230(&nLocal3);
    float fLocal5 = g_0000000149A59414;
    Object_142B0CD90_3 tLocal7;
    void* pLocal6 = sub_0000000142B14E80((Object_142B14E80_2*)pLocal2, &tLocal7);
    Object_142B0CD90_1 tLocal8 = sub_000000014101FBF0((Object_14101FBF0_1*)(&tLocal4), (Object_14101FBF0_2*)&(const Object_142B0CD90_1&)sub_000000014046CED0((Object_14046CED0_1*)pLocal6, fLocal5));
    Object_142B0CD90_5 tLocal9;
    sub_0000000142B14FE0(pLocal2, &tLocal9);
    Object_142B0CD90_7 tLocal10;
    Object_142B0CD90_6 tLocal11 = sub_000000014379A630(&tLocal8, sub_0000000142B14E80((Object_142B14E80_2*)pLocal2, &tLocal10), &tLocal9);
    sub_000000014046D390(&aLocal1[0], tLocal11.n00);
    sub_000000014046D390(&aLocal1[4], tLocal11.n10);
    sub_000000014046D390(&aLocal1[8], tLocal11.n20);
    sub_000000014046D390(&aLocal1[12], tLocal11.n30);
    int aLocal12[16];
    __stosb((unsigned char*)aLocal12, 0, 64);
    Object_142B0CD90_6 tLocal13 = bcMtx44_RH_Persp(0.785398185f, 1.0f, 0.100000001f, 10.0f);
    sub_000000014046D390(&aLocal12[0], tLocal13.n00);
    sub_000000014046D390(&aLocal12[4], tLocal13.n10);
    sub_000000014046D390(&aLocal12[8], tLocal13.n20);
    sub_000000014046D390(&aLocal12[12], tLocal13.n30);
    float aLocal14[16];
    __stosb((unsigned char*)aLocal14, 0, 64);
    sub_000000014046D390(&aLocal14[0], pArg2->n00);
    sub_000000014046D390(&aLocal14[4], pArg2->n10);
    sub_000000014046D390(&aLocal14[8], pArg2->n20);
    sub_000000014046D390(&aLocal14[12], pArg2->n30);
    Object_142B0CD90_10 tLocal15;
    sub_00000001403D4670((Object_1403D4670*)(&tLocal15), 128.0f, 128.0f);
    sub_00000001429946F0((void*)"##ImGuizmo", &tLocal15, 0, 4);
    Object_142B0CD90_11 tLocal16;
    sub_0000000142994E90((Object_142994E90_1*)(&tLocal16));
    sub_00000001439C1940(tLocal16.f00, tLocal16.f04, tLocal15.f00, tLocal15.f04);
    sub_00000001439C1250();
    sub_00000001439C24D0(aLocal1, aLocal12, 1, 0, aLocal14, 0, 0, 0, 0);
    sub_00000001429947C0();
    float aLocal18[3];
    float aLocal19[3];
    float aLocal17[3];
    sub_00000001439C1400(aLocal14, aLocal17, aLocal18, aLocal19);
    unsigned char nLocal20 = 0;
    nLocal20 = (unsigned char)(nLocal20 | sub_0000000142951490((void*)"Position", aLocal17, 0.100000001f, 0.0f, 0.0f, (void*)"%.3f", 1.0f));
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal21;
    if (Button((void*)"Reset##Position", sub_00000001403D4670((Object_1403D4670*)(&pLocal21), 0.0f, 0.0f)))
    {
        int nLocal22 = 0;
        for (; nLocal22 < 3; ++nLocal22)
        {
            aLocal17[nLocal22] = 0.0f;
        }
        nLocal20 = 1;
    }
    nLocal20 = (unsigned char)(nLocal20 | sub_0000000142951490((void*)"Rotation", aLocal18, 1.0f, 0.0f, 0.0f, (void*)"%.3f", 1.0f));
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal23;
    if (Button((void*)"Reset##Rotation", sub_00000001403D4670((Object_1403D4670*)(&pLocal23), 0.0f, 0.0f)))
    {
        int nLocal24 = 0;
        for (; nLocal24 < 3; ++nLocal24)
        {
            aLocal18[nLocal24] = 0.0f;
        }
        nLocal20 = 1;
    }
    nLocal20 = (unsigned char)(nLocal20 | sub_0000000142951490((void*)"Scale", aLocal19, 0.100000001f, 0.0f, 0.0f, (void*)"%.3f", 1.0f));
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal25;
    if (Button((void*)"Reset##Scale", sub_00000001403D4670((Object_1403D4670*)(&pLocal25), 0.0f, 0.0f)))
    {
        int nLocal26 = 0;
        for (; nLocal26 < 3; ++nLocal26)
        {
            aLocal19[nLocal26] = 1.0f;
        }
        nLocal20 = 1;
    }
    if (nLocal20)
    {
        sub_00000001439C16A0(aLocal17, aLocal18, aLocal19, aLocal14);
    }
    __m128 nLocal27 = bcVecSet(aLocal14[0], aLocal14[1], aLocal14[2], aLocal14[3]);
    pArg2->n00 = nLocal27;
    __m128 nLocal28 = bcVecSet(aLocal14[4], aLocal14[5], aLocal14[6], aLocal14[7]);
    pArg2->n10 = nLocal28;
    __m128 nLocal29 = bcVecSet(aLocal14[8], aLocal14[9], aLocal14[10], aLocal14[11]);
    pArg2->n20 = nLocal29;
    __m128 nLocal30 = bcVecSet(aLocal14[12], aLocal14[13], aLocal14[14], aLocal14[15]);
    pArg2->n30 = nLocal30;
    sub_00000001429975D0();
}
