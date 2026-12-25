#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141230A40;
struct Object_141230A40_1;
struct Object_141230A40_2;
struct Object_141230A40
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x2];
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    float f50;                          // 0x50
    float f54;                          // 0x54
    int n58;                            // 0x58
    char _unk0x5C[0x4];
};
struct Object_141230A40_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_141230A40_2
{
    __m128 _unk0x00[1];
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001412BE620(void*);   // 0x00000001412BE620
void sub_00000001412CE8C0(void*);   // 0x00000001412CE8C0
void sub_00000001413D3F00(void*);   // 0x00000001413D3F00
void sub_00000001413F5F70(void*, void*);   // 0x00000001413F5F70

// 0x0000000141230A40
void sub_0000000141230A40(Object_141230A40_1* pArg1, int nArg2)
{
    Object_141230A40_2 tLocal3 = {};
    Object_141230A40 tLocal1;
    sub_00000001412BE620(&tLocal1);
    tLocal1.n10 = 0;
    tLocal1.n14 = 1;
    tLocal1.n18 = 0;
    tLocal1.n19 = 0;
    tLocal1.f1C = 0.0f;
    tLocal1.f20 = 0.0f;
    tLocal1.f24 = 0.0f;
    InlineString16(&tLocal1.n28);
    tLocal1.f50 = 0.0f;
    tLocal1.f54 = 0.0f;
    tLocal1.n58 = 0;
    void* pLocal2 = &pArg1->n48;
    sub_00000001413F5F70(pLocal2, &tLocal3);
    sub_00000001412CE8C0(&tLocal3);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D3F00(&pArg1->n48);
}
