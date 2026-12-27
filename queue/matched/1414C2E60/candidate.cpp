// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14046CCD0;
struct Object_1414C2E60;
struct Object_1414C2E60_1;
struct Object_1414C2E60
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0x6];
    unsigned char n27;                  // 0x27
    void* p28;                          // 0x28
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
    unsigned char n35;                  // 0x35
    unsigned char n36;                  // 0x36
    unsigned char n37;                  // 0x37
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    unsigned char n3A;                  // 0x3A
    unsigned char n3B;                  // 0x3B
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
    unsigned char n3F;                  // 0x3F
    unsigned char n40;                  // 0x40
    unsigned char n41;                  // 0x41
    unsigned char n42;                  // 0x42
    unsigned char n43;                  // 0x43
    float f44;                          // 0x44
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                  // 0x50
};
struct Object_1414C2E60_1
{
    long long _unk0x00[4];
};

extern __m128 g_0000000145F47440;   // 0x0000000145F47440
void* sub_000000014046CCD0(Object_14046CCD0*);   // 0x000000014046CCD0
__m128 bcNegate(void*);   // 0x00000001413D5870
// iblis: differs the types here are placeholders, and the code is the same

extern Object_1414C2E60_1 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414C2E60
void* sub_00000001414C2E60(Object_1414C2E60* pArg1)
{
    sub_000000014046CCD0((Object_14046CCD0*)(&pArg1->n20));
    __m128 nLocal1 = g_0000000145F47440;
    __m128 nLocal2 = bcNegate(&nLocal1);
    pArg1->n00 = nLocal2;
    pArg1->n10 = g_0000000145F47440;
    pArg1->n27 = 1;
    pArg1->p28 = 0;
    pArg1->n30 = 100;
    pArg1->n34 = 0;
    pArg1->n35 = 1;
    pArg1->n36 = 0;
    pArg1->n37 = 1;
    pArg1->n38 = 1;
    pArg1->n39 = 0;
    pArg1->n3A = 0;
    pArg1->n3B = 0;
    pArg1->n3C = 0;
    pArg1->n3D = 0;
    pArg1->n3E = 0;
    pArg1->n3F = 0;
    pArg1->n40 = 0;
    pArg1->n41 = 0;
    pArg1->n42 = 0;
    pArg1->n43 = 0;
    pArg1->f44 = 1.0f;
    pArg1->n48 = 0;
    *(Object_1414C2E60_1*)(&pArg1->n50) = g_000000014826EEC0;
    return pArg1;
}
