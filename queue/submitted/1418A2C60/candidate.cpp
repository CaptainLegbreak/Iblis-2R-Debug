// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418A2C60;
struct Object_1418A2C60_1;
struct Object_1418A2C60_1
{
    char _unk0x00[0x6D0];
    unsigned char n6D0;                     // 0x6D0
    char _unk0x6D1[0x17];
    unsigned char n6E8;                     // 0x6E8
};
struct Object_1418A2C60
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
    char _unk0x40[0x10];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1];
    bool b52;                               // 0x52
};

void* sub_0000000141825260(void*, int);   // 0x0000000141825260
void* sub_00000001418A4580(void*, int);   // 0x00000001418A4580
bool sub_00000001418B7810(void*, void*, void*, void*, unsigned char);   // 0x00000001418B7810
bool sub_0000000141934540(void*, void*, void*, void*, unsigned char);   // 0x0000000141934540

// 0x00000001418A2C60
void sub_00000001418A2C60(Object_1418A2C60* pArg1, Object_1418A2C60_1* pArg2, void* pArg3, unsigned char nArg4)
{
    if (!pArg1->n50)
    {
        void* pLocal1 = &pArg2->n6D0;
        void* pLocal2 = sub_00000001418A4580(pLocal1, pArg1->n3C);
        pArg1->b52 = sub_0000000141934540(pLocal2, pArg2, pArg1, pArg3, nArg4);
        return;
    }
    if (pArg1->n50 == 1)
    {
        void* pLocal3 = &pArg2->n6E8;
        void* pLocal4 = sub_0000000141825260(pLocal3, pArg1->n3C);
        pArg1->b52 = sub_00000001418B7810(pLocal4, pArg2, pArg1, pArg3, nArg4);
        return;
    }
    pArg1->b52 = false;
#line 268 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact.cpp"
    D2_ASSERT(false);
}
