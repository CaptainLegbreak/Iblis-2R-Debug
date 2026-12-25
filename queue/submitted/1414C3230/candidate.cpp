// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_1414C3230;
struct Object_1414C3230
{
    __m128 n00;                         // 0x00
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    unsigned char n64;                  // 0x64
    unsigned char n65;                  // 0x65
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690

// 0x00000001414C3230
void* sub_00000001414C3230(Object_1414C3230* pArg1)
{
    __m128 nLocal1 = bcVecSet(0.0f, -10.0f, 0.0f, 0.0f);
    pArg1->n00 = nLocal1;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    pArg1->n40 = 0;
    pArg1->n44 = 0;
    pArg1->n48 = 0;
    pArg1->n4C = 0;
    pArg1->n50 = 0;
    pArg1->n54 = 0;
    pArg1->n58 = 0;
    pArg1->n5C = 0;
    pArg1->n60 = 0;
    pArg1->n64 = 1;
    pArg1->n65 = 1;
    return pArg1;
}
