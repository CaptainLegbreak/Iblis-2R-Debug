// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418E9660;
struct Object_1418E9660
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3];
    int n4C;                            // 0x4C
};

extern __m128 g_0000000145FFD3E0;   // 0x0000000145FFD3E0

// 0x00000001418E9660
void* sub_00000001418E9660(Object_1418E9660* pArg1)
{
    pArg1->n00 = g_0000000145FFD3E0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->n38 = 0;
    pArg1->f40 = 0.0f;
    pArg1->f3C = 0.0f;
    pArg1->f44 = 0.0f;
    pArg1->n48 = 0;
    pArg1->n4C = -1;
    return pArg1;
}
