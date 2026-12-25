// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141837540_1;
struct Object_141837540_3;
struct Object_14183B5D0_4;
struct Object_14183B5D0_5;
struct Object_1418677B0;
struct Object_1418677B0_1;
struct Object_1418677B0_2;
struct Object_1418971A0;
struct Object_1418971A0_1;
struct Object_1418677B0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_1418677B0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x147];
    int n158;                               // 0x158
    char _unk0x15C[0x4];
    int n160;                               // 0x160
    char _unk0x164[0x48];
    char c1AC;                              // 0x1AC
};
struct Object_1418677B0
{
    char _unk0x00[0x40];
};
struct Object_141837540_3
{
    void* _unk0x00[8];
};
struct Object_14183B5D0_5
{
    char _unk0x00[0x628];
    unsigned char n628;                     // 0x628
    char _unk0x629[0xD7];
    unsigned char n700;                     // 0x700
};
struct Object_14183B5D0_4
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_1418971A0
{
    char _unk0x00[0xB4];
    Object_1418677B0_2 atB4[1];             // 0xB4
};

float bcAbs(float);   // 0x000000014041B140
void* sub_00000001418250F0(void*, int);   // 0x00000001418250F0
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
void* sub_0000000141837540(Object_141837540_3*, Object_141837540_1*);   // 0x0000000141837540
void sub_000000014183B5D0(Object_14183B5D0_4*, Object_14183B5D0_5*, void*, float);   // 0x000000014183B5D0
void sub_0000000141865D40(void*, void*);   // 0x0000000141865D40
void sub_00000001418971A0(Object_1418971A0*, Object_1418971A0_1*, float, int);   // 0x00000001418971A0

// 0x00000001418677B0
void sub_00000001418677B0(Object_1418677B0_1* pArg1, Object_14183B5D0_5* pArg2, float fArg3)
{
#line 1300 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
    D2_ASSERT_TEXT(fArg3 >= 0.01f, "scale >= dm_minScale");
    float fLocal1 = bcAbs(fArg3 - 1.0f);
    if (1.1920929e-07f > fLocal1)
        return;
    Object_1418677B0 tLocal2;
    Object_141837540_3 tLocal3;
    tLocal2 = *(Object_1418677B0*)sub_0000000141837540(&tLocal3, (Object_141837540_1*)(&pArg1->n10));
    int nLocal4 = pArg1->n158;
    while (nLocal4 != -1)
    {
        void* pLocal5 = &pArg2->n628;
        Object_14183B5D0_4* pLocal6 = (Object_14183B5D0_4*)sub_00000001418250F0(pLocal5, nLocal4);
        sub_000000014183B5D0(pLocal6, pArg2, &tLocal2, fArg3);
        nLocal4 = pLocal6->n3C;
    }
    if (pArg1->c1AC != 2)
        sub_0000000141865D40(pArg1, pArg2);
    int nLocal7 = pArg1->n160;
    while (nLocal7 != -1)
    {
        int nLocal8 = nLocal7 >> 1;
        int nLocal9 = nLocal7 & 1;
        void* pLocal10 = &pArg2->n700;
        Object_1418971A0* pLocal11 = (Object_1418971A0*)sub_000000014182F780(pLocal10, nLocal8);
        sub_00000001418971A0(pLocal11, (Object_1418971A0_1*)pArg2, fArg3, nLocal9);
        nLocal7 = pLocal11->atB4[nLocal9].n00;
    }
}
