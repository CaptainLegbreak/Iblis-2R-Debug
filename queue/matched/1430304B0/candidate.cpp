// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1430304B0;
struct Object_1430304B0_1;
struct Object_1430304B0_10;
struct Object_1430304B0_2;
struct Object_1430304B0_3;
struct Object_1430304B0_4;
struct Object_1430304B0_5;
struct Object_1430304B0_6;
struct Object_1430304B0_7;
struct Object_1430304B0_8;
struct Object_1430304B0_9;
struct Object_143031710;
struct Object_143031710_1;
struct Object_1430304B0_10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1430304B0_9
{
    char _unk0x00[0x8];
};
struct Object_1430304B0_8
{
    char _unk0x00[0x8];
};
struct Object_1430304B0_7
{
    char _unk0x00[0x8];
};
struct Object_1430304B0_6
{
    char _unk0x00[0x10];
};
struct Object_1430304B0_5
{
    char _unk0x00[0x10];
};
struct Object_1430304B0_4
{
    Object_1430304B0_5 t00;                 // 0x00
    char _unk0x10[0xC];
    float f1C;                              // 0x1C
    Object_1430304B0_6 t20;                 // 0x20
    Object_1430304B0_7 t30;                 // 0x30
    Object_1430304B0_8 t38;                 // 0x38
    Object_1430304B0_9 t40;                 // 0x40
};
struct Object_1430304B0_3
{
    void* p00;                              // 0x00
    Object_1430304B0_4* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_1430304B0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1430304B0_1
{
    char _unk0x00[0x120];
    void* p120;                             // 0x120
};
struct Object_1430304B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};
#pragma pack(push, 1)
struct Object_143031710
{
    char _unk0x00[0x24];
    Object_1430304B0_5 t24;                 // 0x24
    char _unk0x34[0x14];
    void* p48;                              // 0x48
    float f50;                              // 0x50
    char _unk0x54[0x4];
    Object_1430304B0_7 t58;                 // 0x58
    Object_1430304B0_8 t60;                 // 0x60
    Object_1430304B0_9 t68;                 // 0x68
    Object_1430304B0_6 t70;                 // 0x70
};
#pragma pack(pop)
struct Object_143031710_1
{
    char _unk0x00[0x148];
    void* ap148[1];                         // 0x148
    char _unk0x150[0x58];
    Object_1430304B0_2 t1A8;                // 0x1A8
    float f1B8;                             // 0x1B8
    char _unk0x1BC[0x14];
    void* p1D0;                             // 0x1D0
};

void* sub_0000000142B6F900(void*);   // 0x0000000142B6F900
void sub_0000000142EF65C0(void*, void*);   // 0x0000000142EF65C0
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void sub_0000000142EF6F00(void*, void*);   // 0x0000000142EF6F00
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
bool sub_0000000143031710(Object_143031710_1*, Object_143031710*, void*, int, int);   // 0x0000000143031710
void sub_0000000143031850(void*, void*, void*, int, int);   // 0x0000000143031850

// 0x00000001430304B0
void sub_00000001430304B0(Object_143031710_1* pArg1, Object_143031710* pArg2, Object_1430304B0* pArg3, int nArg4, int nArg5)
{
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ui_pass.cpp"
    D2_ASSERT_TEXT(pArg2->p48, "d.textureTable != nullptr");
    int nLocal1 = 4;
    void* pLocal2 = pArg3->p00;
    void* pLocal3 = ((Object_1430304B0_1*)sub_0000000142B6F900(&pArg1->ap148[nLocal1]))->p120;
    sub_0000000142EF65C0(pLocal2, pLocal3);
    if (!sub_0000000143031710(pArg1, pArg2, pArg3, nArg4, nArg5))
        return;
    sub_0000000143031850(pArg1, pArg2, pArg3, nArg4, nArg5);
    void* pLocal4 = pArg3->p00;
    sub_0000000142EF6690(pLocal4, 15, pArg1->p1D0);
    void* pLocal5 = pArg3->p00;
    sub_0000000142EF6690(pLocal5, 10, pArg2->p48);
    Object_1430304B0_2 tLocal6;
    tLocal6.f00 = -1.0f;
    tLocal6.f04 = -1.0f;
    tLocal6.f08 = -1.0f;
    tLocal6.f0C = -1.0f;
    pArg1->t1A8 = tLocal6;
    pArg1->f1B8 = -1.0f;
    void* pLocal7 = pArg3->p10;
    Object_1430304B0_3 tLocal8;
    sub_0000000142F002A0(pLocal7, &tLocal8, 72, 256, 0);
    Object_1430304B0_4* pLocal9 = tLocal8.p08;
    pLocal9->t00 = pArg2->t24;
    pLocal9->f1C = pArg2->f50;
    pLocal9->t20 = pArg2->t70;
    pLocal9->t30 = pArg2->t58;
    pLocal9->t38 = pArg2->t60;
    pLocal9->t40 = pArg2->t68;
    void* pLocal10 = pArg3->p00;
    sub_0000000142EF66F0(pLocal10, 19, tLocal8.p00, tLocal8.n10, 72);
    Object_1430304B0_10 tLocal11;
    tLocal11.n0C = 0;
    tLocal11.n04 = 1;
    tLocal11.n00 = 4;
    tLocal11.n08 = 0;
    void* pLocal12 = pArg3->p00;
    sub_0000000142EF6F00(pLocal12, &tLocal11);
}
