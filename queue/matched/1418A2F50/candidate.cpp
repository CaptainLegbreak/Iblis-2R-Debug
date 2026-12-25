// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418A2F50;
struct Object_1418A2F50_1;
struct Object_1418A2F50_2;
struct Object_1418A2F50_2
{
    char _unk0x00[0x6D0];
    unsigned char n6D0;                     // 0x6D0
    char _unk0x6D1[0x17];
    unsigned char n6E8;                     // 0x6E8
};
struct Object_1418A2F50_1
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
    char _unk0x40[0x10];
    unsigned char n50;                      // 0x50
};
struct Object_1418A2F50
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};

void* sub_0000000141825260(void*, int);   // 0x0000000141825260
void* sub_00000001418A4580(void*, int);   // 0x00000001418A4580
void sub_00000001418BA240(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001418BA240
void sub_0000000141934A40(void*, void*, void*, void*, void*, void*);   // 0x0000000141934A40

// 0x00000001418A2F50
void sub_00000001418A2F50(Object_1418A2F50_1* pArg1, Object_1418A2F50* pArg2, Object_1418A2F50_2* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg2->n40 = 1;
    if (!pArg1->n50)
    {
        void* pLocal1 = &pArg3->n6D0;
        void* pLocal2 = sub_00000001418A4580(pLocal1, pArg1->n3C);
        sub_0000000141934A40(pLocal2, pArg2, pArg3, pArg1, pArg4, pArg5);
        return;
    }
    if (pArg1->n50 == 1)
    {
        void* pLocal3 = &pArg3->n6E8;
        void* pLocal4 = sub_0000000141825260(pLocal3, pArg1->n3C);
        sub_00000001418BA240(pLocal4, pArg2, pArg3, pArg1, pArg4, pArg5, pArg6);
        return;
    }
#line 305 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact.cpp"
    D2_ASSERT(false);
}
