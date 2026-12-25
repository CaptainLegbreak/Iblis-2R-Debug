// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418971A0;
struct Object_1418971A0_1;
struct Object_1418971A0_1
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
struct Object_1418971A0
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
void sub_0000000141906DD0(void*, float, int);   // 0x0000000141906DD0
void sub_000000014190AC20(void*, float, int);   // 0x000000014190AC20
void sub_000000014190DE60(void*, float, int);   // 0x000000014190DE60
void sub_0000000141914940(void*, float, int);   // 0x0000000141914940
void sub_000000014191D210(void*, float, int);   // 0x000000014191D210
void sub_0000000141927340(void*, float, int);   // 0x0000000141927340
void sub_000000014192D290(void*, float, int);   // 0x000000014192D290
void sub_00000001419324E0(void*, float, int);   // 0x00000001419324E0

// 0x00000001418971A0
void sub_00000001418971A0(Object_1418971A0* pArg1, Object_1418971A0_1* pArg2, float fArg3, int nArg4)
{
#line 739 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
    D2_ASSERT_TEXT(fArg3 >= 0.01f, "scale >= dm_minScale");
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
        sub_0000000141906DD0(pLocal15, fArg3, nArg4);
        break;
    case 2:
        pLocal14 = &pArg2->n730;
        pLocal13 = sub_000000014189CE30(pLocal14, pArg1->nA8);
        sub_000000014190AC20(pLocal13, fArg3, nArg4);
        break;
    case 3:
        break;
    case 4:
        pLocal12 = &pArg2->n760;
        pLocal11 = sub_000000014189D010(pLocal12, pArg1->nA8);
        sub_000000014190DE60(pLocal11, fArg3, nArg4);
        break;
    case 5:
        pLocal10 = &pArg2->n778;
        pLocal9 = sub_000000014189D090(pLocal10, pArg1->nA8);
        sub_0000000141914940(pLocal9, fArg3, nArg4);
        break;
    case 6:
        pLocal8 = &pArg2->n790;
        pLocal7 = sub_000000014189D190(pLocal8, pArg1->nA8);
        sub_000000014191D210(pLocal7, fArg3, nArg4);
        break;
    case 7:
        pLocal6 = &pArg2->n7A8;
        pLocal5 = sub_000000014189D290(pLocal6, pArg1->nA8);
        sub_0000000141927340(pLocal5, fArg3, nArg4);
        break;
    case 8:
        pLocal4 = &pArg2->n7C0;
        pLocal3 = sub_000000014189D390(pLocal4, pArg1->nA8);
        sub_000000014192D290(pLocal3, fArg3, nArg4);
        break;
    case 9:
        pLocal2 = &pArg2->n7D8;
        pLocal1 = sub_000000014189D490(pLocal2, pArg1->nA8);
        sub_00000001419324E0(pLocal1, fArg3, nArg4);
        break;
    default:
#line 779 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT(false);
    }
}
