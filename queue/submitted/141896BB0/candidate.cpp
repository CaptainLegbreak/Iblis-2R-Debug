// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141896BB0;
struct Object_141896BB0_1;
struct Object_141896BB0_1
{
    char _unk0x00[0x718];
    unsigned char n718;                     // 0x718
    char _unk0x719[0x17];
    unsigned char n730;                     // 0x730
    char _unk0x731[0x2F];
    unsigned char n760;                     // 0x760
    char _unk0x761[0x17];
    unsigned char n778;                     // 0x778
    char _unk0x779[0x17];
    unsigned char n790;                     // 0x790
    char _unk0x791[0x17];
    unsigned char n7A8;                     // 0x7A8
    char _unk0x7A9[0x17];
    unsigned char n7C0;                     // 0x7C0
    char _unk0x7C1[0x17];
    unsigned char n7D8;                     // 0x7D8
};
struct Object_141896BB0
{
    char _unk0x00[0xA4];
    char cA4;                               // 0xA4
    char _unk0xA5[0x3];
    int nA8;                                // 0xA8
};

void* sub_000000014189CD50(void*, int);   // 0x000000014189CD50
void* sub_000000014189CE30(void*, int);   // 0x000000014189CE30
void* sub_000000014189D010(void*, int);   // 0x000000014189D010
void* sub_000000014189D090(void*, int);   // 0x000000014189D090
void* sub_000000014189D190(void*, int);   // 0x000000014189D190
void* sub_000000014189D290(void*, int);   // 0x000000014189D290
void* sub_000000014189D390(void*, int);   // 0x000000014189D390
void* sub_000000014189D490(void*, int);   // 0x000000014189D490
void sub_0000000141906A80(void*, void*, void*);   // 0x0000000141906A80
void sub_0000000141908D20(void*, void*, void*);   // 0x0000000141908D20
void sub_000000014190D950(void*, void*, void*);   // 0x000000014190D950
void sub_0000000141910970(void*, void*, void*);   // 0x0000000141910970
void sub_000000014191A940(void*, void*, void*);   // 0x000000014191A940
void sub_00000001419242F0(void*, void*, void*);   // 0x00000001419242F0
void sub_000000014192BF50(void*, void*, void*);   // 0x000000014192BF50
void sub_00000001419309C0(void*, void*, void*);   // 0x00000001419309C0

// 0x0000000141896BB0
void sub_0000000141896BB0(Object_141896BB0* pArg1, Object_141896BB0_1* pArg2, void* pArg3)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    void* pLocal9;
    void* pLocal10;
    void* pLocal11;
    void* pLocal12;
    void* pLocal13;
    void* pLocal14;
    void* pLocal15;
    void* pLocal16;
    switch (pArg1->cA4)
    {
    case 1:
        pLocal16 = &pArg2->n718;
        pLocal15 = sub_000000014189CD50(pLocal16, pArg1->nA8);
        sub_0000000141906A80(pLocal15, pArg3, pArg1);
        break;
    case 2:
        pLocal14 = &pArg2->n730;
        pLocal13 = sub_000000014189CE30(pLocal14, pArg1->nA8);
        sub_0000000141908D20(pLocal13, pArg3, pArg1);
        break;
    case 3:
        break;
    case 4:
        pLocal12 = &pArg2->n760;
        pLocal11 = sub_000000014189D010(pLocal12, pArg1->nA8);
        sub_000000014190D950(pLocal11, pArg3, pArg1);
        break;
    case 5:
        pLocal10 = &pArg2->n778;
        pLocal9 = sub_000000014189D090(pLocal10, pArg1->nA8);
        sub_0000000141910970(pLocal9, pArg3, pArg1);
        break;
    case 6:
        pLocal8 = &pArg2->n790;
        pLocal7 = sub_000000014189D190(pLocal8, pArg1->nA8);
        sub_000000014191A940(pLocal7, pArg3, pArg1);
        break;
    case 7:
        pLocal6 = &pArg2->n7A8;
        pLocal5 = sub_000000014189D290(pLocal6, pArg1->nA8);
        sub_00000001419242F0(pLocal5, pArg3, pArg1);
        break;
    case 8:
        pLocal4 = &pArg2->n7C0;
        pLocal3 = sub_000000014189D390(pLocal4, pArg1->nA8);
        sub_000000014192BF50(pLocal3, pArg3, pArg1);
        break;
    case 9:
        pLocal2 = &pArg2->n7D8;
        pLocal1 = sub_000000014189D490(pLocal2, pArg1->nA8);
        sub_00000001419309C0(pLocal1, pArg3, pArg1);
        break;
    default:
#line 687 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT(false);
    }
}
