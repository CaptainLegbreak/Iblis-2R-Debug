// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14316FF30;
struct Object_14316FF30_1;
struct Object_14318A8A0;
struct Object_14318A8A0_1;
struct Object_14318A8A0_10;
struct Object_14318A8A0_11;
struct Object_14318A8A0_12;
struct Object_14318A8A0_13;
struct Object_14318A8A0_14;
struct Object_14318A8A0_15;
struct Object_14318A8A0_16;
struct Object_14318A8A0_17;
struct Object_14318A8A0_18;
struct Object_14318A8A0_19;
struct Object_14318A8A0_2;
struct Object_14318A8A0_20;
struct Object_14318A8A0_21;
struct Object_14318A8A0_22;
struct Object_14318A8A0_23;
struct Object_14318A8A0_24;
struct Object_14318A8A0_25;
struct Object_14318A8A0_3;
struct Object_14318A8A0_4;
struct Object_14318A8A0_5;
struct Object_14318A8A0_6;
struct Object_14318A8A0_7;
struct Object_14318A8A0_8;
struct Object_14318A8A0_9;
struct Object_14318C3A0;
struct Object_14318C3A0_1;
struct Object_14318A8A0_25
{
    void* _unk0x00[2];
};
struct Object_14318A8A0_24
{
    void* _unk0x00[3];
};
struct Object_14318A8A0_23
{
    char _unk0x00[0x10];
};
struct Object_14318A8A0_22
{
    void* _unk0x00[2];
};
struct Object_14318A8A0_21
{
    char _unk0x00[0x10];
};
struct Object_14318A8A0_20
{
    void* _unk0x00[2];
};
struct Object_14318A8A0_19
{
    char _unk0x00[0x10];
};
struct Object_14318A8A0_18
{
    void* _unk0x00[2];
};
struct Object_14318A8A0_17
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
};
struct Object_14318A8A0_16
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1B7];
    Object_14318A8A0_19 t1D0;               // 0x1D0
    Object_14318A8A0_21 t1E0;               // 0x1E0
    Object_14318A8A0_23 t1F0;               // 0x1F0
    char _unk0x200[0x10];
    Object_14318A8A0_25 t210;               // 0x210
};
struct Object_14318A8A0_15
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_14318A8A0_14
{
    void* _unk0x00[2];
};
struct Object_14318A8A0_13
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14318A8A0_12
{
    void* _unk0x00[2];
};
struct Object_14318A8A0_11
{
    void* _unk0x00[2];
};
struct Object_14318A8A0_10
{
    void* _unk0x00[2];
};
struct Object_14318A8A0_9
{
    void* _unk0x00[2];
};
struct Object_14318A8A0_8
{
    void* _unk0x00[2];
};
struct Object_14318A8A0_7
{
    void* _unk0x00[2];
};
struct Object_14318A8A0_6
{
    char _unk0x00[0x10];
};
struct Object_14318A8A0_5
{
    void* _unk0x00[2];
};
struct Object_14318A8A0_4
{
    char _unk0x00[0x10];
};
struct Object_14318A8A0_3
{
    void* _unk0x00[2];
};
struct Object_14318A8A0_2
{
    char _unk0x00[0x10];
};
struct Object_14318A8A0_1
{
    void* _unk0x00[2];
};
struct Object_14318A8A0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1B7];
    Object_14318A8A0_2 t1D8;                // 0x1D8
    Object_14318A8A0_4 t1E8;                // 0x1E8
    Object_14318A8A0_6 t1F8;                // 0x1F8
    char _unk0x208[0x10];
    Object_14318A8A0_12 t218;               // 0x218
    Object_14318A8A0_8 t228;                // 0x228
    char _unk0x238[0x28];
    Object_14318A8A0_10 t260;               // 0x260
    Object_14318A8A0_14 t270;               // 0x270
    unsigned char n280;                     // 0x280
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
    char _unk0x54[0x4];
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
    char _unk0x109[0x2F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x17];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x57];
    unsigned char n1A8;                     // 0x1A8
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void sub_0000000141F61B50(void*);   // 0x0000000141F61B50
void sub_0000000142309870(void*);   // 0x0000000142309870
void sub_0000000142DE22E0(void*);   // 0x0000000142DE22E0
void sub_0000000142DE2350(void*);   // 0x0000000142DE2350
void sub_0000000142DE2360(void*);   // 0x0000000142DE2360
void* sub_0000000142DE7150(void*, unsigned int);   // 0x0000000142DE7150
void* sub_0000000142DE7220(void*, unsigned int);   // 0x0000000142DE7220
int sub_0000000142DF6DC0(void*);   // 0x0000000142DF6DC0
void* sub_000000014316FF30(Object_14316FF30_1*, Object_14316FF30*);   // 0x000000014316FF30
bool sub_000000014318C3A0(Object_14318C3A0_1*, Object_14318C3A0*, void*, void*);   // 0x000000014318C3A0
void* sub_000000014318D2A0();   // 0x000000014318D2A0
void* sub_000000014318E470(void*, void*);   // 0x000000014318E470
void* sub_000000014318E4F0(void*, void*);   // 0x000000014318E4F0
void sub_00000001431916E0(void*);   // 0x00000001431916E0
void* sub_0000000143191E40(void*, void*);   // 0x0000000143191E40
void* sub_0000000143191EB0(void*, void*);   // 0x0000000143191EB0
void* sub_0000000143192040(void*);   // 0x0000000143192040
void* sub_0000000143194D20(void*, void*, void*);   // 0x0000000143194D20
void* sub_0000000143194DD0(void*, void*, void*);   // 0x0000000143194DD0
void* sub_0000000143194E80(void*, void*, void*);   // 0x0000000143194E80
bool sub_00000001431954D0(void*, void*, int, unsigned char);   // 0x00000001431954D0

// 0x000000014318A8A0
bool sub_000000014318A8A0(Object_14318C3A0_1* pArg1, Object_14316FF30* pArg2, void* pArg3, Object_14318A8A0* pArg4, Object_14318A8A0_13* pArg5)
{
#line 278 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 2, "ctx.state == PopcornFrameData::CPU");
    void* pLocal1 = &pArg4->n20;
    unsigned char nLocal2 = pArg1->n58;
    int nLocal3 = pArg1->n50;
    Object_14316FF30_1* pLocal4 = (Object_14316FF30_1*)(&pArg1->nB0);
    void* pLocal5 = sub_000000014316FF30(pLocal4, pArg2);
    sub_00000001431954D0(pLocal1, pLocal5, nLocal3, nLocal2);
    void* pLocal6 = &pArg1->nC0;
    Object_14318A8A0_1 tLocal7;
    pArg4->t1D8 = *(Object_14318A8A0_2*)sub_0000000143194DD0(pLocal6, &tLocal7, pArg2);
    sub_0000000142DE2350(&tLocal7);
    void* pLocal8 = &pArg1->nD8;
    Object_14318A8A0_3 tLocal9;
    pArg4->t1E8 = *(Object_14318A8A0_4*)sub_0000000143194DD0(pLocal8, &tLocal9, pArg2);
    sub_0000000142DE2350(&tLocal9);
    void* pLocal10 = &pArg1->nF0;
    Object_14318A8A0_5 tLocal11;
    pArg4->t1F8 = *(Object_14318A8A0_6*)sub_0000000143194E80(pLocal10, &tLocal11, pArg2);
    sub_0000000142DE2360(&tLocal11);
    void* pLocal12 = &pArg1->n108;
    Object_14318A8A0_7 tLocal13;
    Object_14318A8A0_8 tLocal14;
    sub_000000014318E470(&tLocal14, sub_0000000143194D20(pLocal12, &tLocal13, pArg2));
    pArg4->t228 = tLocal14;
    sub_0000000142309870(&tLocal14);
    sub_00000001431916E0(&tLocal13);
    void* pLocal15 = &pArg1->n138;
    Object_14318A8A0_9 tLocal16;
    Object_14318A8A0_10 tLocal17;
    sub_000000014318E4F0(&tLocal17, sub_0000000143194E80(pLocal15, &tLocal16, pArg2));
    pArg4->t260 = tLocal17;
    sub_0000000141F61B50(&tLocal17);
    sub_0000000142DE2360(&tLocal16);
    void* pLocal18 = &pArg1->n150;
    Object_14318A8A0_11 tLocal19;
    Object_14318A8A0_12 tLocal20;
    sub_000000014318E4F0(&tLocal20, sub_0000000143194E80(pLocal18, &tLocal19, pArg2));
    pArg4->t218 = tLocal20;
    sub_0000000141F61B50(&tLocal20);
    sub_0000000142DE2360(&tLocal19);
    unsigned char nLocal21;
    if (!sub_000000014318C3A0(pArg1, (Object_14318C3A0*)pArg2, pArg3, pArg5))
    {
        unsigned char nLocal22;
        if (sub_0000000141A7AC00(sub_000000014318D2A0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp", (void*)"PopcornDefaultPolicy::MapBuffers", 287, (void*)"MapAdditionalGPUInputs(ctx, views, toMap)", (void*)"MapAdditionalGPUInputs(ctx, views, toMap)", (void*)"MapAdditionalGPUInputs(ctx, views, toMap)"))
        {
            __debugbreak();
            nLocal22 = 0;
        }
        else
            nLocal22 = 0;
        nLocal21 = nLocal22;
    }
    else
        nLocal21 = 1;
    if (!nLocal21)
        return false;
    void* pLocal23 = &pArg1->n60;
    Object_14318A8A0_14 tLocal24;
    sub_0000000143191EB0(pLocal23, &tLocal24);
    pArg4->t270 = tLocal24;
    sub_0000000142DE22E0(&tLocal24);
    pArg4->n280 = 0;
    unsigned int nLocal25 = sub_0000000142DF6DC0(&pArg5->n18);
    for (unsigned int nLocal26 = 0; nLocal26 < nLocal25; ++nLocal26)
    {
        void* pLocal27 = &pArg5->n18;
        Object_14318A8A0_15* pLocal28 = (Object_14318A8A0_15*)sub_0000000142DE7220(pLocal27, nLocal26);
        Object_14318A8A0* pLocal29 = pArg4;
        Object_14318A8A0_16* pLocal30 = (Object_14318A8A0_16*)sub_0000000142DE7150(pLocal29, nLocal26);
        void* pLocal31 = &pArg1->n1A8;
        Object_14318A8A0_17* pLocal32 = (Object_14318A8A0_17*)sub_0000000143192040(sub_0000000143191E40(pLocal31, (void*)(unsigned long long)pLocal28->n04));
        void* pLocal33 = &pLocal30->n18;
        unsigned char nLocal34 = pArg1->n58;
        int nLocal35 = pArg1->n50;
        Object_14316FF30_1* pLocal36 = (Object_14316FF30_1*)(&pLocal32->n08);
        void* pLocal37 = sub_000000014316FF30(pLocal36, pArg2);
        sub_00000001431954D0(pLocal33, pLocal37, nLocal35, nLocal34);
        void* pLocal38 = &pLocal32->n18;
        Object_14318A8A0_18 tLocal39;
        pLocal30->t1D0 = *(Object_14318A8A0_19*)sub_0000000143194DD0(pLocal38, &tLocal39, pArg2);
        sub_0000000142DE2350(&tLocal39);
        void* pLocal40 = &pLocal32->n30;
        Object_14318A8A0_20 tLocal41;
        pLocal30->t1E0 = *(Object_14318A8A0_21*)sub_0000000143194DD0(pLocal40, &tLocal41, pArg2);
        sub_0000000142DE2350(&tLocal41);
        void* pLocal42 = &pLocal32->n48;
        Object_14318A8A0_22 tLocal43;
        pLocal30->t1F0 = *(Object_14318A8A0_23*)sub_0000000143194E80(pLocal42, &tLocal43, pArg2);
        sub_0000000142DE2360(&tLocal43);
        void* pLocal44 = &pLocal32->n60;
        Object_14318A8A0_24 tLocal45;
        Object_14318A8A0_25 tLocal46;
        sub_000000014318E4F0(&tLocal46, sub_0000000143194E80(pLocal44, &tLocal45, pArg2));
        pLocal30->t210 = tLocal46;
        sub_0000000141F61B50(&tLocal46);
        sub_0000000142DE2360(&tLocal45);
    }
    return true;
}
