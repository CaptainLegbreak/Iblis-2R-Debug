// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14318B7A0;
struct Object_14318B7A0_1;
struct Object_14318B7A0_2;
struct Object_14318B7A0_3;
struct Object_14318B7A0_4;
struct Object_14318B7A0_5;
struct Object_14318B7A0_6;
struct Object_14318B7A0_7;
struct Object_14318B7A0_8;
struct Object_1431944D0;
struct Object_14318B7A0_8
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_14318B7A0_7
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14318B7A0_6
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_14318B7A0_5
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14318B7A0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14318B7A0_3
{
    char _unk0x00[0x8];
};
struct Object_14318B7A0_2
{
    char _unk0x00[0x10];
};
struct Object_14318B7A0_1
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x2F];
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
    char _unk0x169[0x7];
    void* p170;                             // 0x170
    char _unk0x178[0x8];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x27];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_14318B7A0
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};

void sub_000000014316FFF0(void*, void*);   // 0x000000014316FFF0
bool sub_000000014318B3A0(void*, void*);   // 0x000000014318B3A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143191F80(void*);   // 0x0000000143191F80
void* sub_0000000143191FE0(void*);   // 0x0000000143191FE0
void sub_00000001431944D0(Object_1431944D0*, void*);   // 0x00000001431944D0
void* sub_0000000143196B10(void*);   // 0x0000000143196B10
void* sub_0000000143196B30(void*);   // 0x0000000143196B30
void* sub_0000000143196E00(void*);   // 0x0000000143196E00
void* sub_0000000143196E20(void*);   // 0x0000000143196E20

// 0x000000014318B7A0
void sub_000000014318B7A0(Object_14318B7A0_1* pArg1, Object_14318B7A0* pArg2)
{
#line 721 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 2, "ctx.state == PopcornFrameData::CPU");
    void* pLocal1 = &pArg1->nB0;
    sub_000000014316FFF0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->nC0;
    sub_000000014316FFF0(pLocal2, pArg2);
    void* pLocal3 = &pArg1->nD8;
    sub_000000014316FFF0(pLocal3, pArg2);
    void* pLocal4 = &pArg1->nF0;
    sub_000000014316FFF0(pLocal4, pArg2);
    void* pLocal5 = &pArg1->n108;
    sub_000000014316FFF0(pLocal5, pArg2);
    void* pLocal6 = &pArg1->n120;
    sub_000000014316FFF0(pLocal6, pArg2);
    void* pLocal7 = &pArg1->n138;
    sub_000000014316FFF0(pLocal7, pArg2);
    void* pLocal8 = &pArg1->n150;
    sub_000000014316FFF0(pLocal8, pArg2);
    Object_1431944D0* pLocal9 = (Object_1431944D0*)(&pArg1->n180);
    sub_00000001431944D0(pLocal9, pArg2);
    void* pLocal10 = &pArg1->n80;
    Object_14318B7A0_2* pLocal11 = (Object_14318B7A0_2*)sub_0000000143196B10(pLocal10);
    for (Object_14318B7A0_2* pLocal12 = (Object_14318B7A0_2*)sub_0000000143196E00(pLocal10); pLocal11 != pLocal12; ++pLocal11)
    {
        Object_14318B7A0_2* pLocal13 = pLocal11;
        Object_1431944D0* pLocal14 = (Object_1431944D0*)sub_0000000143191FE0(pLocal13);
        sub_00000001431944D0(pLocal14, pArg2);
    }
    void* pLocal15 = &pArg1->n168;
    sub_000000014316FFF0(pLocal15, pArg2);
    if (pArg1->p170)
        sub_000000014318B3A0(pArg1, pArg2);
    void* pLocal16 = &pArg1->n1A8;
    Object_14318B7A0_3* pLocal17 = (Object_14318B7A0_3*)sub_0000000143196B30(pLocal16);
    for (Object_14318B7A0_3* pLocal18 = (Object_14318B7A0_3*)sub_0000000143196E20(pLocal16); pLocal17 != pLocal18; ++pLocal17)
    {
        Object_14318B7A0_3* pLocal19 = pLocal17;
        void* pLocal20 = &((Object_14318B7A0_4*)sub_0000000143191F80(pLocal19))->n08;
        sub_000000014316FFF0(pLocal20, pArg2);
        void* pLocal21 = &((Object_14318B7A0_5*)sub_0000000143191F80(pLocal19))->n18;
        sub_000000014316FFF0(pLocal21, pArg2);
        void* pLocal22 = &((Object_14318B7A0_6*)sub_0000000143191F80(pLocal19))->n30;
        sub_000000014316FFF0(pLocal22, pArg2);
        void* pLocal23 = &((Object_14318B7A0_7*)sub_0000000143191F80(pLocal19))->n48;
        sub_000000014316FFF0(pLocal23, pArg2);
        void* pLocal24 = &((Object_14318B7A0_8*)sub_0000000143191F80(pLocal19))->n60;
        sub_000000014316FFF0(pLocal24, pArg2);
    }
}
