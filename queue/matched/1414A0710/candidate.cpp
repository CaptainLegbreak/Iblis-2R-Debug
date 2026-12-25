// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1414B6920;
struct Object_1414C3000;
struct Object_1414A0710;
struct Object_1414A0710_1;
struct Object_1414A0710_2;
struct Object_1414A0710_3;
struct Object_1414A0710
{
    long long _unk0x00[2];
};
struct Object_1414A0710_1
{
    char _unk0x00[0x140];
    unsigned char n140;                 // 0x140
    char _unk0x141[0xF];
    unsigned char n150;                 // 0x150
};
struct Object_1414A0710_2
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    float f30;                          // 0x30
    float f34;                          // 0x34
    char _unk0x38[0x10];
    int n48;                            // 0x48
    char _unk0x4C[0x4];
};
struct Object_1414A0710_3
{
    __m128 n00;                         // 0x00
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
extern __m128 g_0000000145F47460;   // 0x0000000145F47460
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* sub_00000001414B6920(Object_1414B6920*, void*);   // 0x00000001414B6920
void* sub_00000001414C3000(Object_1414C3000*);   // 0x00000001414C3000

// 0x00000001414A0710
unsigned char sub_00000001414A0710(Object_1414A0710_1* pArg1, Object_1414A0710_3* pArg2, float fArg3, float fArg4)
{
    Object_1414A0710 tLocal1;
    sub_0000000140A26B90(&tLocal1, &pArg1->n140);
    Object_1414A0710_2 tLocal2;
    sub_00000001414C3000((Object_1414C3000*)(&tLocal2));
    tLocal2.f34 = fArg3;
    tLocal2.n20 = g_0000000145F47460;
    tLocal2.f30 = fArg4;
    tLocal2.n48 = 2;
    tLocal2.n10 = pArg2->n00;
    void* pLocal3 = &pArg1->n150;
    sub_00000001414B6920((Object_1414B6920*)pLocal3, &tLocal2);
    unsigned char nLocal4 = 1;
    ((sub_00000001433997B0_Guard*)(&tLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    return (unsigned char)nLocal4;
}
