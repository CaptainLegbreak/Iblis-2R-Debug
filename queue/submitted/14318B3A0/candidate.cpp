// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14318B3A0;
struct Object_14318B3A0_1;
struct Object_14318B3A0_10;
struct Object_14318B3A0_11;
struct Object_14318B3A0_2;
struct Object_14318B3A0_3;
struct Object_14318B3A0_4;
struct Object_14318B3A0_5;
struct Object_14318B3A0_6;
struct Object_14318B3A0_7;
struct Object_14318B3A0_8;
struct Object_14318B3A0_9;
struct Object_14318B3A0_11
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_14318B3A0_10
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14318B3A0_9
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_14318B3A0_8
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14318B3A0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14318B3A0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14318B3A0_5
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14318B3A0_4
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14318B3A0_3
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_14318B3A0_2
{
    char _unk0x00[0x8];
};
struct Object_14318B3A0_1
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x17];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x17];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x17];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x17];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x17];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x17];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x3F];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_14318B3A0
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

void sub_000000014316FF90(void*, void*);   // 0x000000014316FF90
void sub_000000014318BB70(void*, void*, void*, void*);   // 0x000000014318BB70
void* sub_0000000143191F80(void*);   // 0x0000000143191F80
void* sub_0000000143196B30(void*);   // 0x0000000143196B30
void* sub_0000000143196E20(void*);   // 0x0000000143196E20

// 0x000000014318B3A0
bool sub_000000014318B3A0(Object_14318B3A0_1* pArg1, Object_14318B3A0* pArg2)
{
#line 679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 2, "ctx.state == PopcornFrameData::CPU");
    sub_000000014318BB70(pArg1, pArg2, &pArg1->nB0, &pArg1->nC0);
    void* pLocal1 = &pArg1->nD8;
    sub_000000014316FF90(pLocal1, pArg2);
    void* pLocal2 = &pArg1->nF0;
    sub_000000014316FF90(pLocal2, pArg2);
    void* pLocal3 = &pArg1->n108;
    sub_000000014316FF90(pLocal3, pArg2);
    void* pLocal4 = &pArg1->n120;
    sub_000000014316FF90(pLocal4, pArg2);
    void* pLocal5 = &pArg1->n138;
    sub_000000014316FF90(pLocal5, pArg2);
    void* pLocal6 = &pArg1->n150;
    sub_000000014316FF90(pLocal6, pArg2);
    void* pLocal7 = &pArg1->n168;
    sub_000000014316FF90(pLocal7, pArg2);
    void* pLocal8 = &pArg1->n1A8;
    Object_14318B3A0_2* pLocal9 = (Object_14318B3A0_2*)sub_0000000143196B30(pLocal8);
    for (Object_14318B3A0_2* pLocal10 = (Object_14318B3A0_2*)sub_0000000143196E20(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_14318B3A0_2* pLocal11 = pLocal9;
        void* pLocal12 = !((Object_14318B3A0_3*)sub_0000000143191F80(pLocal11))->p20 ? &pArg1->nC0 : &((Object_14318B3A0_4*)sub_0000000143191F80(pLocal11))->n18;
        void* pLocal13 = pLocal12;
        void* pLocal14 = !((Object_14318B3A0_5*)sub_0000000143191F80(pLocal11))->p10 ? &pArg1->nB0 : &((Object_14318B3A0_6*)sub_0000000143191F80(pLocal11))->n08;
        void* pLocal15 = pLocal14;
        sub_000000014318BB70(pArg1, pArg2, pLocal15, pLocal13);
        void* pLocal16 = &((Object_14318B3A0_7*)sub_0000000143191F80(pLocal11))->n08;
        sub_000000014316FF90(pLocal16, pArg2);
        void* pLocal17 = &((Object_14318B3A0_8*)sub_0000000143191F80(pLocal11))->n18;
        sub_000000014316FF90(pLocal17, pArg2);
        void* pLocal18 = &((Object_14318B3A0_9*)sub_0000000143191F80(pLocal11))->n30;
        sub_000000014316FF90(pLocal18, pArg2);
        void* pLocal19 = &((Object_14318B3A0_10*)sub_0000000143191F80(pLocal11))->n48;
        sub_000000014316FF90(pLocal19, pArg2);
        void* pLocal20 = &((Object_14318B3A0_11*)sub_0000000143191F80(pLocal11))->n60;
        sub_000000014316FF90(pLocal20, pArg2);
    }
    void* pLocal21 = &pArg1->nB0;
    sub_000000014316FF90(pLocal21, pArg2);
    void* pLocal22 = &pArg1->nC0;
    sub_000000014316FF90(pLocal22, pArg2);
    return true;
}
