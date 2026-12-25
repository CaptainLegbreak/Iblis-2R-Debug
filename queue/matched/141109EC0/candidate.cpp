// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141109EC0;
struct Object_141109EC0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    int n34;                            // 0x34
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    unsigned char n3A;                  // 0x3A
    unsigned char n3B;                  // 0x3B
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
    char _unk0x3F[0x1];
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
};

extern __m128 g_0000000145E03770;   // 0x0000000145E03770
extern __m128 g_0000000145E03F00;   // 0x0000000145E03F00
void* sub_0000000141109FE0(void*);   // 0x0000000141109FE0

// 0x0000000141109EC0
void* sub_0000000141109EC0(Object_141109EC0* pArg1)
{
    sub_0000000141109FE0(&pArg1->n48);
    pArg1->n20 = 2;
    pArg1->n00 = g_0000000145E03770;
    pArg1->n10 = g_0000000145E03F00;
    pArg1->f24 = 0.0f;
    pArg1->f28 = 0.0f;
    pArg1->f2C = 1.0f;
    pArg1->f30 = 1.0f;
    pArg1->n34 = -1;
    pArg1->n38 = 1;
    pArg1->n39 = 1;
    pArg1->n3A = 1;
    pArg1->n3B = 0;
    pArg1->n3C = 0;
    pArg1->n3D = 0;
    pArg1->p40 = 0;
    pArg1->n3E = 1;
    return pArg1;
}
