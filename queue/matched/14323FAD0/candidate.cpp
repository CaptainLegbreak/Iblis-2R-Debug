// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14323FAD0;
struct Object_14323FAD0_1;
struct Object_14323FAD0_2;
struct Object_14323FAD0_2
{
    char _unk0x00[0x10];
};
struct Object_14323FAD0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    unsigned char n59;                      // 0x59
    unsigned char n5A;                      // 0x5A
    unsigned char n5B;                      // 0x5B
    unsigned char n5C;                      // 0x5C
    unsigned char n5D;                      // 0x5D
    unsigned char n5E;                      // 0x5E
};
struct Object_14323FAD0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    unsigned char n59;                      // 0x59
    unsigned char n5A;                      // 0x5A
    unsigned char n5B;                      // 0x5B
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x3];
    Object_14323FAD0_2 t60;                 // 0x60
};

extern Object_14323FAD0_2 g_0000000148179090;   // 0x0000000148179090

// 0x000000014323FAD0
void sub_000000014323FAD0(Object_14323FAD0* pArg1, Object_14323FAD0_1* pArg2, unsigned char nArg3)
{
    memset(pArg1, 0, 112);
    if (nArg3)
    {
        Object_14323FAD0_1* pLocal1 = pArg2;
        pArg1->p00 = pLocal1->p00;
        pArg1->p08 = pLocal1->p08;
        pArg1->p10 = pLocal1->p10;
        pArg1->p18 = pLocal1->p18;
        pArg1->p20 = pLocal1->p20;
        pArg1->p28 = pLocal1->p28;
        pArg1->p30 = &pLocal1->n30;
        pArg1->p38 = &pLocal1->n34;
        pArg1->p40 = &pLocal1->n38;
        pArg1->p48 = &pLocal1->n40;
        pArg1->p50 = &pLocal1->n48;
        pArg1->n58 = 0;
        pArg1->n59 = pLocal1->n5C;
        pArg1->n5A = pLocal1->n5D;
        pArg1->n5B = pLocal1->n5E;
    }
    else
    {
        Object_14323FAD0_1* pLocal2 = pArg2;
        pArg1->p00 = pLocal2->p00;
        pArg1->p08 = pLocal2->p08;
        pArg1->p10 = pLocal2->p10;
        pArg1->p18 = pLocal2->p18;
        pArg1->p20 = pLocal2->p20;
        pArg1->p28 = pLocal2->p28;
        pArg1->p30 = &pLocal2->n30;
        pArg1->p38 = &pLocal2->n34;
        pArg1->p40 = &pLocal2->n38;
        pArg1->p48 = &pLocal2->n40;
        pArg1->p50 = &pLocal2->n48;
        pArg1->n58 = pLocal2->n58;
        pArg1->n59 = pLocal2->n59;
        pArg1->n5A = pLocal2->n5A;
        pArg1->n5B = pLocal2->n5B;
    }
    pArg1->n5C = nArg3;
    pArg1->t60 = g_0000000148179090;
}
