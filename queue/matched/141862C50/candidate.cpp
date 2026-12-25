// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141837540_1;
struct Object_141837540_3;
struct Object_141839DA0;
struct Object_141839DA0_1;
struct Object_141862C50;
struct Object_141862C50_1;
struct Object_141862C50_2;
struct Object_1418771B0;
struct Object_141862C50_2
{
    char _unk0x00[0x40];
};
struct Object_141862C50_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x147];
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    char _unk0x160[0x4C];
    char c1AC;                              // 0x1AC
    char _unk0x1AD[0x2];
    unsigned char n1AF;                     // 0x1AF
    char _unk0x1B0[0x1];
    unsigned char n1B1;                     // 0x1B1
};
struct Object_141862C50
{
    char _unk0x00[0x4D];
    unsigned char n4D;                      // 0x4D
};
struct Object_141837540_3
{
    void* _unk0x00[8];
};
struct Object_141839DA0_1
{
    char _unk0x00[0x500];
    unsigned char n500;                     // 0x500
    char _unk0x501[0x127];
    unsigned char n628;                     // 0x628
};
struct Object_1418771B0
{
    int sub_00000001418771B0();   // 0x00000001418771B0
};
struct Object_141839DA0
{
    void sub_0000000141839DA0(Object_141839DA0_1*, void*, int);   // 0x0000000141839DA0
    char _unk0x00[0x38];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x48];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    char _unk0x90[0x8];
    unsigned char n98;                      // 0x98
};

void* sub_00000001418250F0(void*, int);   // 0x00000001418250F0
void* sub_0000000141837540(Object_141837540_3*, Object_141837540_1*);   // 0x0000000141837540
void sub_0000000141838300(void*, void*, void*);   // 0x0000000141838300
void sub_0000000141865D40(void*, void*);   // 0x0000000141865D40

// 0x0000000141862C50
int sub_0000000141862C50(Object_141862C50_1* pArg1, Object_141839DA0_1* pArg2, Object_141862C50* pArg3)
{
    int nLocal1 = ((Object_1418771B0*)(&pArg2->n628))->sub_00000001418771B0();
    if (nLocal1 == -1)
        return -1;
    void* pLocal2 = &pArg2->n628;
    Object_141839DA0* pLocal3 = (Object_141839DA0*)sub_00000001418250F0(pLocal2, nLocal1);
    pLocal3->n88 = nLocal1;
    sub_0000000141838300(pLocal3, pArg2, pArg3);
    pLocal3->n98 = 1;
    pLocal3->n38 = pArg1->n00;
    pLocal3->n3C = pArg1->n158;
    pArg1->n158 = nLocal1;
    ++pArg1->n15C;
    if (pArg1->n1AF)
    {
        int nLocal4;
        if (!pArg1->c1AC)
            nLocal4 = 2;
        else if (pArg1->c1AC == 1)
            nLocal4 = 1;
        else
            nLocal4 = 0;
#line 245 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(pLocal3->n8C == -1, "fixture.m_proxyId == dm_nullIndex");
        Object_141862C50_2 tLocal5;
        Object_141837540_3 tLocal6;
        tLocal5 = *(Object_141862C50_2*)sub_0000000141837540(&tLocal6, (Object_141837540_1*)(&pArg1->n10));
        pLocal3->sub_0000000141839DA0(pArg2, &tLocal5, nLocal4);
        pArg2->n500 = 1;
    }
    if (pArg1->c1AC != 2)
        sub_0000000141865D40(pArg1, pArg2);
    if (pArg3->n4D)
        pArg1->n1B1 = 1;
    return nLocal1;
}
