// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_14185ABE0;
struct Object_14185ABE0_1;
struct Object_14185ABE0;
struct Object_14185ABE0_3;
struct Object_14185ABE0
{
    int _unk0x00[3];
};
struct Object_14185ABE0_1
{
    void* _unk0x00[2];
};
struct Object_14185ABE0_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xB];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
};

extern __m128 g_0000000145FF3070;   // 0x0000000145FF3070
void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230

// 0x000000014185ABE0
void sub_000000014185ABE0(Object_14185ABE0_3* pArg1)
{
    __m128 nLocal1 = g_0000000145FF3070;
    Object_14185ABE0_1 tLocal2;
    Object_14185ABE0 tLocal3;
    tLocal3 = *(Object_14185ABE0*)sub_000000014046D230((Object_14046D230_2*)(&tLocal2), &nLocal1);
    *(Object_14185ABE0*)(&pArg1->n20) = tLocal3;
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    pArg1->n34 = 0;
    pArg1->f38 = 0.0f;
    pArg1->f3C = 0.0f;
}
