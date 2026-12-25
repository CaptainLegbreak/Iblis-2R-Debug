// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143030EE0;
struct Object_143030EE0_1;
struct Object_143030EE0_10;
struct Object_143030EE0_11;
struct Object_143030EE0_12;
struct Object_143030EE0_2;
struct Object_143030EE0_3;
struct Object_143030EE0_4;
struct Object_143030EE0_5;
struct Object_143030EE0_6;
struct Object_143030EE0_7;
struct Object_143030EE0_8;
struct Object_143030EE0_9;
struct Object_143031710;
struct Object_143031710_1;
struct Object_143030EE0_12
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_143030EE0_11
{
    unsigned char n00;                      // 0x00
};
struct Object_143030EE0_10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143030EE0_9
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_143030EE0_8
{
    char _unk0x00[0x8];
};
struct Object_143030EE0_7
{
    Object_143030EE0_8 t00;                 // 0x00
    float f08;                              // 0x08
    char _unk0x0C[0x4];
    Object_143030EE0_9 t10;                 // 0x10
    long long n20;                          // 0x20
    int n28;                                // 0x28
};
struct Object_143030EE0_6
{
    void* p00;                              // 0x00
    Object_143030EE0_7* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_143030EE0_5
{
    char _unk0x00[0x10];
};
struct Object_143030EE0_4
{
    Object_143030EE0_5 t00;                 // 0x00
    char _unk0x10[0xC];
    float f1C;                              // 0x1C
};
struct Object_143030EE0_3
{
    void* p00;                              // 0x00
    Object_143030EE0_4* p08;                // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_143030EE0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_143030EE0_1
{
    char _unk0x00[0x120];
    void* p120;                             // 0x120
};
struct Object_143030EE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};
#pragma pack(push, 1)
struct Object_143031710
{
    char _unk0x00[0x24];
    Object_143030EE0_5 t24;                 // 0x24
    char _unk0x34[0x14];
    void* p48;                              // 0x48
    float f50;                              // 0x50
    char _unk0x54[0x4];
    float f58;                              // 0x58
    Object_143030EE0_8 t5C;                 // 0x5C
    unsigned char n64;                      // 0x64
};
#pragma pack(pop)
struct Object_143031710_1
{
    char _unk0x00[0x148];
    void* ap148[1];                         // 0x148
    char _unk0x150[0x58];
    Object_143030EE0_2 t1A8;                // 0x1A8
    float f1B8;                             // 0x1B8
    char _unk0x1BC[0x14];
    void* p1D0;                             // 0x1D0
};

void* sub_000000014141C930(void*, void*);   // 0x000000014141C930
void* sub_00000001415B87D0(void*);   // 0x00000001415B87D0
void* sub_00000001415B87E0(void*);   // 0x00000001415B87E0
void* sub_0000000142B6F900(void*);   // 0x0000000142B6F900
void sub_0000000142EF65C0(void*, void*);   // 0x0000000142EF65C0
void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void sub_0000000142EF6F00(void*, void*);   // 0x0000000142EF6F00
void* sub_0000000142F002A0(void*, void*, unsigned int, int, int);   // 0x0000000142F002A0
bool sub_0000000143031710(Object_143031710_1*, Object_143031710*, void*, int, int);   // 0x0000000143031710
void sub_0000000143031850(void*, void*, void*, int, int);   // 0x0000000143031850
void* sub_00000001430329F0(void*, void*, unsigned char);   // 0x00000001430329F0

// 0x0000000143030EE0
void sub_0000000143030EE0(Object_143031710_1* pArg1, Object_143031710* pArg2, Object_143030EE0* pArg3, int nArg4, int nArg5)
{
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ui_pass.cpp"
    D2_ASSERT_TEXT(pArg2->p48, "d.textureTable != nullptr");
    int nLocal1 = 6;
    void* pLocal2 = pArg3->p00;
    void* pLocal3 = ((Object_143030EE0_1*)sub_0000000142B6F900(&pArg1->ap148[nLocal1]))->p120;
    sub_0000000142EF65C0(pLocal2, pLocal3);
    if (!sub_0000000143031710(pArg1, pArg2, pArg3, nArg4, nArg5))
        return;
    sub_0000000143031850(pArg1, pArg2, pArg3, nArg4, nArg5);
    void* pLocal4 = pArg3->p00;
    sub_0000000142EF6690(pLocal4, 15, pArg1->p1D0);
    void* pLocal5 = pArg3->p00;
    sub_0000000142EF6690(pLocal5, 10, pArg2->p48);
    Object_143030EE0_2 tLocal6;
    tLocal6.f00 = -1.0f;
    tLocal6.f04 = -1.0f;
    tLocal6.f08 = -1.0f;
    tLocal6.f0C = -1.0f;
    pArg1->t1A8 = tLocal6;
    pArg1->f1B8 = -1.0f;
    void* pLocal7 = pArg3->p10;
    Object_143030EE0_3 tLocal8;
    sub_0000000142F002A0(pLocal7, &tLocal8, 72, 256, 0);
    Object_143030EE0_4* pLocal9 = tLocal8.p08;
    pLocal9->t00 = pArg2->t24;
    pLocal9->f1C = pArg2->f50;
    void* pLocal10 = pArg3->p00;
    sub_0000000142EF66F0(pLocal10, 19, tLocal8.p00, tLocal8.n10, 72);
    void* pLocal11 = pArg3->p10;
    Object_143030EE0_6 tLocal12;
    sub_0000000142F002A0(pLocal11, &tLocal12, 48, 256, 0);
    Object_143030EE0_7* pLocal13 = tLocal12.p08;
    pLocal13->f08 = pArg2->f58;
    pLocal13->t00 = pArg2->t5C;
    void* pLocal14 = &pArg2->n64;
    Object_143030EE0_9 tLocal15;
    tLocal15.n00 = *(int*)sub_000000014141C930(pLocal14, nullptr);
    void* pLocal16 = &pArg2->n64;
    tLocal15.n04 = *(int*)sub_000000014141C930(pLocal16, (void*)1);
    void* pLocal17 = &pArg2->n64;
    tLocal15.n08 = *(int*)sub_000000014141C930(pLocal17, (void*)2);
    void* pLocal18 = &pArg2->n64;
    tLocal15.n0C = *(int*)sub_000000014141C930(pLocal18, (void*)3);
    pLocal13->t10 = tLocal15;
    void* pLocal19 = &pArg2->n64;
    Object_143030EE0_10 tLocal20;
    tLocal20.n00 = *(int*)sub_000000014141C930(pLocal19, (void*)4);
    void* pLocal21 = &pArg2->n64;
    tLocal20.n04 = *(int*)sub_000000014141C930(pLocal21, (void*)5);
    pLocal13->n20 = *(long long*)&tLocal20;
    Object_143030EE0_11 tLocal22 = {};
    unsigned char nLocal23 = tLocal22.n00;
    unsigned char nLocal24 = nLocal23;
    void* pLocal25 = sub_00000001415B87E0(&pArg2->n64);
    void* pLocal26 = sub_00000001415B87D0(&pArg2->n64);
    pLocal13->n28 = (int)sub_00000001430329F0(pLocal26, pLocal25, nLocal24);
    void* pLocal27 = pArg3->p00;
    sub_0000000142EF66F0(pLocal27, 29, tLocal12.p00, tLocal12.n10, 48);
    Object_143030EE0_12 tLocal28;
    tLocal28.n0C = 0;
    tLocal28.n04 = 1;
    tLocal28.n00 = 4;
    tLocal28.n08 = 0;
    void* pLocal29 = pArg3->p00;
    sub_0000000142EF6F00(pLocal29, &tLocal28);
}
