// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1403BE340;
struct Object_1403BE340_1;
struct Object_14046CED0_1;
struct Object_1408A61C0;
struct Object_1408A61C0_1;
struct Object_1411235E0;
struct Object_142CE0830_1;
struct Object_142D6F4C0;
struct Object_1430DF2D0;
struct Object_1430DF2D0_1;
struct Object_1430E7540_1;
struct Object_1430E76D0;
struct Object_1430E76D0_1;
struct Object_1430E7C80;
struct Object_1430E7DF0;
struct sub_0000000142E707A0_Record;
struct Object_1430E4810;
struct Object_1430E4810;
struct Object_1430E4810;
struct Object_1430E4810_3;
struct Object_1430E4810_4;
struct Object_1430E4810_5;
struct Object_1430E4810_6;
struct Object_1430E4810_7;
struct Object_1430E4810_8;
struct Object_1430E4810_9;
struct Object_1430E4810
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
};
struct Object_1430E4810_3
{
    char _unk0x00[0x800];
    int n800;                           // 0x800
    char _unk0x804[0xC];
    __m128 n810;                        // 0x810
    char _unk0x820[0x20];
    float f840;                         // 0x840
    char _unk0x844[0x4];
    float f848;                         // 0x848
    char _unk0x84C[0x10];
    float f85C;                         // 0x85C
    char _unk0x860[0x20];
    unsigned char n880;                 // 0x880
    char _unk0x881[0x3];
    float f884;                         // 0x884
    char _unk0x888[0x28];
    unsigned char n8B0;                 // 0x8B0
    char _unk0x8B1[0x3];
    float f8B4;                         // 0x8B4
    char _unk0x8B8[0x28];
    __m128 n8E0;                        // 0x8E0
    __m128 n8F0;                        // 0x8F0
    __m128 n900;                        // 0x900
    unsigned char n910;                 // 0x910
    char _unk0x911[0x3F];
    unsigned char n950;                 // 0x950
    char _unk0x951[0x4F];
    float f9A0;                         // 0x9A0
    float f9A4;                         // 0x9A4
    float f9A8;                         // 0x9A8
    float f9AC;                         // 0x9AC
    float f9B0;                         // 0x9B0
    int n9B4;                           // 0x9B4
    int n9B8;                           // 0x9B8
    float f9BC;                         // 0x9BC
    float f9C0;                         // 0x9C0
    int n9C4;                           // 0x9C4
    float f9C8;                         // 0x9C8
    char _unk0x9CC[0x14];
    unsigned char n9E0;                 // 0x9E0
    char _unk0x9E1[0xCF];
    unsigned char nAB0;                 // 0xAB0
};
struct Object_1430E4810_4
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x437];
    unsigned char n610;                 // 0x610
};
struct Object_1430E4810_5
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1430E4810_6
{
    float f00;                          // 0x00
};
struct Object_1430E4810_7
{
    long long _unk0x00[2];
};
struct Object_1430E4810_8
{
    long long _unk0x00[8];
};
struct Object_1430E4810_9
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};

extern char g_0000000147CBF698[];   // 0x0000000147CBF698
extern char g_0000000147CBF8C0[];   // 0x0000000147CBF8C0
void* sub_00000001403BE340(Object_1403BE340_1*, Object_1403BE340*);   // 0x00000001403BE340
Object_1430E4810 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
void* sub_00000001408A61C0(Object_1408A61C0*, Object_1408A61C0_1*);   // 0x00000001408A61C0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
Object_1430E4810_8 sub_0000000141027E40(void*, void*);   // 0x0000000141027E40
// iblis: differs it hands back a struct
Object_1430E4810_8 sub_00000001411235E0(Object_1411235E0*);   // 0x00000001411235E0
// iblis: differs it hands back a struct
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
float sub_00000001419EA920();   // 0x00000001419EA920
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
Object_1430E4810_7 sub_0000000142CE0830(Object_142CE0830_1*, float);   // 0x0000000142CE0830
// iblis: differs it hands back a struct
__m128 sub_0000000142CE0970(void*);   // 0x0000000142CE0970
Object_1430E4810 sub_0000000142D09EE0();   // 0x0000000142D09EE0
// iblis: differs it hands back a struct
Object_1430E4810_8 sub_0000000142D6F4C0(Object_142D6F4C0*);   // 0x0000000142D6F4C0
// iblis: differs it hands back a struct
void sub_00000001430DF2D0(Object_1430DF2D0_1*, Object_1430DF2D0*, void*, void*);   // 0x00000001430DF2D0
void sub_00000001430E7540(Object_1430E7540_1*, void*);   // 0x00000001430E7540
void sub_00000001430E76D0(Object_1430E76D0*, Object_1430E76D0_1*);   // 0x00000001430E76D0
bool sub_00000001430E7A00(void*);   // 0x00000001430E7A00
int sub_00000001430E7C80(Object_1430E7C80*);   // 0x00000001430E7C80
int sub_00000001430E7CE0(void*);   // 0x00000001430E7CE0
float sub_00000001430E7DF0(Object_1430E7DF0*);   // 0x00000001430E7DF0
bool sub_00000001430ED150(void*);   // 0x00000001430ED150
void* sub_00000001430ED190(void*);   // 0x00000001430ED190
__m128 sub_00000001430EED30(void*);   // 0x00000001430EED30
// iblis: differs the types here are placeholders, and the code is the same
Object_1430E4810_8 bcInverse44(void*);   // 0x000000014379B630
// iblis: differs it hands back a struct
extern "C" void* memset(void*, int, unsigned long long);
extern "C" float expf(float);
extern "C" float logf(float);

extern Object_1430E4810 g_0000000147CC08F8;   // 0x0000000147CC08F8

// 0x00000001430E4810
void sub_00000001430E4810(Object_1430E4810_3* pArg1, Object_1430E4810_5* pArg2, void* pArg3)
{
    sub_00000001430E76D0((Object_1430E76D0*)pArg1, (Object_1430E76D0_1*)pArg2);
    sub_00000001430E7540((Object_1430E7540_1*)pArg1, sub_0000000142B782F0());
    if (!sub_00000001430E7A00(pArg1))
    {
        return;
    }
    float fLocal1 = sub_00000001419EA920();
    Object_1430E4810 tLocal2;
    tLocal2 = *(Object_1430E4810*)g_0000000147CBF698;
    Object_1430E4810 tLocal3;
    tLocal3 = g_0000000147CC08F8;
    if (sub_00000001430ED150(&pArg1->nAB0))
    {
        tLocal2 = *(Object_1430E4810*)(&((Object_1430E4810_4*)sub_00000001430ED190(&pArg1->nAB0))->n1D8);
        tLocal3 = *(Object_1430E4810*)sub_00000001408A61C0((Object_1408A61C0*)(&((Object_1430E4810_4*)sub_00000001430ED190(&pArg1->nAB0))->n610), (Object_1408A61C0_1*)&(const Object_1430E4810&)sub_000000014046CED0((Object_14046CED0_1*)&(const Object_1430E4810&)sub_000000014046CED0((Object_14046CED0_1*)&(const Object_1430E4810&)sub_0000000142D09EE0(), pArg1->f85C), fLocal1));
    }
    __m128 nLocal4 = sub_00000001430EED30(&tLocal2);
    pArg1->n8E0 = nLocal4;
    __m128 nLocal5 = sub_0000000142CE0970(&pArg2->n48);
    pArg1->n900 = nLocal5;
    pArg1->n9C4 = pArg1->n9C4 + 1 & 15;
    float fLocal6 = pArg1->f848 * logf(8.0f);
    pArg1->f9A4 = expf(fLocal6);
    pArg1->f9A0 = pArg1->f840 * 10.0f;
    pArg1->f9A0 = pArg1->f9A0 / pArg1->f884;
    float fLocal7 = 1.71828008f / (1.0f + pArg1->f9A4 * 1.5f) + 1.0f;
    pArg1->f9A0 = pArg1->f9A0 / fLocal7;
    float fLocal8 = 0.100000001f;
    float fLocal9 = pArg1->f8B4 * 0.00499999989f;
    pArg1->f9C8 = fLocal9 / ((Object_1430E4810_6*)sub_00000001403BE340((Object_1403BE340_1*)(&fLocal8), (Object_1403BE340*)(&pArg1->n8B0)))->f00;
    __m128 nLocal10 = sub_0000000142CE0970((void*)&(const Object_1430E4810_7&)sub_0000000142CE0830((Object_142CE0830_1*)(&pArg1->n880), 0.0f));
    __m128 nLocal11 = nLocal10;
    *(Object_1430E4810_8*)(&pArg1->n950) = sub_0000000142D6F4C0((Object_142D6F4C0*)(&nLocal11));
    *(Object_1430E4810_8*)(&pArg1->n950) = sub_0000000141027E40(&pArg1->n950, (void*)&(const Object_1430E4810_8&)sub_00000001411235E0((Object_1411235E0*)(&tLocal3)));
    *(Object_1430E4810_8*)(&pArg1->n910) = bcInverse44(&pArg1->n950);
    pArg1->f9B0 = (float)((Object_1430E4810_9*)g_0000000147CBF8C0)[pArg1->n800].n00;
    float fLocal12 = (float)tLocal2.n04;
    pArg1->f9A8 = (fLocal12 - 1.0f) / fLocal12;
    pArg1->f9AC = 0.5f / fLocal12;
    pArg1->n9B4 = sub_00000001430E7C80((Object_1430E7C80*)pArg1);
    pArg1->n9B8 = sub_00000001430E7CE0(pArg1);
    pArg1->f9BC = sub_00000001430E7DF0((Object_1430E7DF0*)pArg1);
    pArg1->f9C0 = 0.0f;
    __m128 nLocal13 = bcVecSet(1.0f, (float)tLocal2.n04 / (float)tLocal2.n00, 1.0f, 0.0f);
    __m128 nLocal14 = sub_00000001414DCC20(pArg1->n810, nLocal13);
    pArg1->n8F0 = nLocal14;
    memset(&pArg1->n9E0, 0, 160);
    if (sub_00000001430ED150(&pArg1->nAB0))
    {
        void* pLocal15 = sub_00000001430ED190(&pArg1->nAB0);
        sub_00000001430DF2D0((Object_1430DF2D0_1*)pLocal15, (Object_1430DF2D0*)pArg3, &pArg1->n800, &pArg1->n8E0);
    }
}
