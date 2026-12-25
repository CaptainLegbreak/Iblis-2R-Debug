// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142E21430;
struct Object_14316FF30;
struct Object_14316FF30_1;
struct Object_14318A250;
struct Object_14318A250_1;
struct Object_14318A250_10;
struct Object_14318A250_11;
struct Object_14318A250_12;
struct Object_14318A250_13;
struct Object_14318A250_14;
struct Object_14318A250_15;
struct Object_14318A250_16;
struct Object_14318A250_17;
struct Object_14318A250_18;
struct Object_14318A250_19;
struct Object_14318A250_2;
struct Object_14318A250_20;
struct Object_14318A250_21;
struct Object_14318A250_3;
struct Object_14318A250_4;
struct Object_14318A250_5;
struct Object_14318A250_6;
struct Object_14318A250_7;
struct Object_14318A250_8;
struct Object_14318A250_9;
struct Object_14318C3A0;
struct Object_14318C3A0_1;
struct Object_14318A250_21
{
    char _unk0x00[0x10];
};
struct Object_14318A250_20
{
    void* _unk0x00[3];
};
struct Object_14318A250_19
{
    char _unk0x00[0x10];
};
struct Object_14318A250_18
{
    void* _unk0x00[2];
};
struct Object_14318A250_17
{
    char _unk0x00[0x10];
};
struct Object_14318A250_16
{
    void* _unk0x00[2];
};
struct Object_14318A250_15
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
};
struct Object_14318A250_14
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1B7];
    Object_14318A250_17 t1D0;               // 0x1D0
    Object_14318A250_19 t1E0;               // 0x1E0
    Object_14318A250_21 t1F0;               // 0x1F0
};
struct Object_14318A250_13
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_14318A250_12
{
    void* _unk0x00[2];
};
struct Object_14318A250_11
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14318A250_10
{
    void* _unk0x00[2];
};
struct Object_14318A250_9
{
    void* _unk0x00[2];
};
struct Object_14318A250_8
{
    void* _unk0x00[2];
};
struct Object_14318A250_7
{
    void* _unk0x00[2];
};
struct Object_14318A250_6
{
    char _unk0x00[0x10];
};
struct Object_14318A250_5
{
    void* _unk0x00[2];
};
struct Object_14318A250_4
{
    char _unk0x00[0x10];
};
struct Object_14318A250_3
{
    void* _unk0x00[2];
};
struct Object_14318A250_2
{
    char _unk0x00[0x10];
};
struct Object_14318A250_1
{
    void* _unk0x00[2];
};
struct Object_14318A250
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1B7];
    Object_14318A250_2 t1D8;                // 0x1D8
    Object_14318A250_4 t1E8;                // 0x1E8
    Object_14318A250_6 t1F8;                // 0x1F8
    char _unk0x208[0x8];
    Object_14318A250_8 t210;                // 0x210
    Object_14318A250_10 t220;               // 0x220
    char _unk0x230[0x10];
    Object_14318A250_12 t240;               // 0x240
    unsigned char n250;                     // 0x250
    char _unk0x251[0xF];
    Object_142E21430* p260;                 // 0x260
};
struct Object_14316FF30
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_14318C3A0_1
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
    int n54;                                // 0x54
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x4F];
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
    char _unk0x121[0x87];
    unsigned char n1A8;                     // 0x1A8
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void sub_0000000142309870(void*);   // 0x0000000142309870
void sub_0000000142DE22E0(void*);   // 0x0000000142DE22E0
void sub_0000000142DE2350(void*);   // 0x0000000142DE2350
void sub_0000000142DE2360(void*);   // 0x0000000142DE2360
void* sub_0000000142DE6FB0(void*, unsigned int);   // 0x0000000142DE6FB0
void* sub_0000000142DE7220(void*, unsigned int);   // 0x0000000142DE7220
int sub_0000000142DF6DC0(void*);   // 0x0000000142DF6DC0
int sub_0000000142E21430(Object_142E21430*);   // 0x0000000142E21430
void* sub_000000014316FF30(Object_14316FF30_1*, Object_14316FF30*);   // 0x000000014316FF30
bool sub_000000014318C3A0(Object_14318C3A0_1*, Object_14318C3A0*, void*, void*);   // 0x000000014318C3A0
void* sub_000000014318D290();   // 0x000000014318D290
void* sub_000000014318E470(void*, void*);   // 0x000000014318E470
void sub_00000001431916E0(void*);   // 0x00000001431916E0
void* sub_0000000143191E40(void*, void*);   // 0x0000000143191E40
void* sub_0000000143191EB0(void*, void*);   // 0x0000000143191EB0
void* sub_0000000143192040(void*);   // 0x0000000143192040
void* sub_0000000143194D20(void*, void*, void*);   // 0x0000000143194D20
void* sub_0000000143194DD0(void*, void*, void*);   // 0x0000000143194DD0
void* sub_0000000143194E80(void*, void*, void*);   // 0x0000000143194E80
bool sub_00000001431954D0(void*, void*, int, unsigned char);   // 0x00000001431954D0

// 0x000000014318A250
bool sub_000000014318A250(Object_14318C3A0_1* pArg1, Object_14316FF30* pArg2, void* pArg3, Object_14318A250* pArg4, Object_14318A250_11* pArg5)
{
#line 233 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 2, "ctx.state == PopcornFrameData::CPU");
    void* pLocal1 = &pArg4->n20;
    unsigned char nLocal2 = pArg1->n58;
    int nLocal3 = pArg1->n50;
    Object_14316FF30_1* pLocal4 = (Object_14316FF30_1*)(&pArg1->nB0);
    void* pLocal5 = sub_000000014316FF30(pLocal4, pArg2);
    sub_00000001431954D0(pLocal1, pLocal5, nLocal3, nLocal2);
    void* pLocal6 = &pArg1->nC0;
    Object_14318A250_1 tLocal7;
    pArg4->t1D8 = *(Object_14318A250_2*)sub_0000000143194DD0(pLocal6, &tLocal7, pArg2);
    sub_0000000142DE2350(&tLocal7);
    void* pLocal8 = &pArg1->nD8;
    Object_14318A250_3 tLocal9;
    pArg4->t1E8 = *(Object_14318A250_4*)sub_0000000143194DD0(pLocal8, &tLocal9, pArg2);
    sub_0000000142DE2350(&tLocal9);
    void* pLocal10 = &pArg1->nF0;
    Object_14318A250_5 tLocal11;
    pArg4->t1F8 = *(Object_14318A250_6*)sub_0000000143194E80(pLocal10, &tLocal11, pArg2);
    sub_0000000142DE2360(&tLocal11);
    void* pLocal12 = &pArg1->n108;
    Object_14318A250_7 tLocal13;
    Object_14318A250_8 tLocal14;
    sub_000000014318E470(&tLocal14, sub_0000000143194D20(pLocal12, &tLocal13, pArg2));
    pArg4->t210 = tLocal14;
    sub_0000000142309870(&tLocal14);
    sub_00000001431916E0(&tLocal13);
    void* pLocal15 = &pArg1->n120;
    Object_14318A250_9 tLocal16;
    Object_14318A250_10 tLocal17;
    sub_000000014318E470(&tLocal17, sub_0000000143194D20(pLocal15, &tLocal16, pArg2));
    pArg4->t220 = tLocal17;
    sub_0000000142309870(&tLocal17);
    sub_00000001431916E0(&tLocal16);
    pArg1->n54 = sub_0000000142E21430(pArg4->p260);
    unsigned char nLocal18;
    if (!sub_000000014318C3A0(pArg1, (Object_14318C3A0*)pArg2, pArg3, pArg5))
    {
        unsigned char nLocal19;
        if (sub_0000000141A7AC00(sub_000000014318D290(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp", (void*)"PopcornDefaultPolicy::MapBuffers", 243, (void*)"MapAdditionalGPUInputs(ctx, views, toMap)", (void*)"MapAdditionalGPUInputs(ctx, views, toMap)", (void*)"MapAdditionalGPUInputs(ctx, views, toMap)"))
        {
            __debugbreak();
            nLocal19 = 0;
        }
        else
            nLocal19 = 0;
        nLocal18 = nLocal19;
    }
    else
        nLocal18 = 1;
    if (!nLocal18)
        return false;
    void* pLocal20 = &pArg1->n60;
    Object_14318A250_12 tLocal21;
    sub_0000000143191EB0(pLocal20, &tLocal21);
    pArg4->t240 = tLocal21;
    sub_0000000142DE22E0(&tLocal21);
    pArg4->n250 = 0;
    unsigned int nLocal22 = sub_0000000142DF6DC0(&pArg5->n18);
    for (unsigned int nLocal23 = 0; nLocal23 < nLocal22; ++nLocal23)
    {
        void* pLocal24 = &pArg5->n18;
        Object_14318A250_13* pLocal25 = (Object_14318A250_13*)sub_0000000142DE7220(pLocal24, nLocal23);
        Object_14318A250* pLocal26 = pArg4;
        Object_14318A250_14* pLocal27 = (Object_14318A250_14*)sub_0000000142DE6FB0(pLocal26, nLocal23);
        void* pLocal28 = &pArg1->n1A8;
        Object_14318A250_15* pLocal29 = (Object_14318A250_15*)sub_0000000143192040(sub_0000000143191E40(pLocal28, (void*)(unsigned long long)pLocal25->n04));
        void* pLocal30 = &pLocal27->n18;
        unsigned char nLocal31 = pArg1->n58;
        int nLocal32 = pArg1->n50;
        Object_14316FF30_1* pLocal33 = (Object_14316FF30_1*)(&pLocal29->n08);
        void* pLocal34 = sub_000000014316FF30(pLocal33, pArg2);
        sub_00000001431954D0(pLocal30, pLocal34, nLocal32, nLocal31);
        void* pLocal35 = &pLocal29->n18;
        Object_14318A250_16 tLocal36;
        pLocal27->t1D0 = *(Object_14318A250_17*)sub_0000000143194DD0(pLocal35, &tLocal36, pArg2);
        sub_0000000142DE2350(&tLocal36);
        void* pLocal37 = &pLocal29->n30;
        Object_14318A250_18 tLocal38;
        pLocal27->t1E0 = *(Object_14318A250_19*)sub_0000000143194DD0(pLocal37, &tLocal38, pArg2);
        sub_0000000142DE2350(&tLocal38);
        void* pLocal39 = &pLocal29->n48;
        Object_14318A250_20 tLocal40;
        pLocal27->t1F0 = *(Object_14318A250_21*)sub_0000000143194E80(pLocal39, &tLocal40, pArg2);
        sub_0000000142DE2360(&tLocal40);
    }
    return true;
}
