// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14318AFD0;
struct Object_14318AFD0_1;
struct Object_14318AFD0_2;
struct Object_14318AFD0_3;
struct Object_14318AFD0_4;
struct Object_14318AFD0_5;
struct Object_14318F500;
struct Object_14318AFD0_5
{
    void* _unk0x00[2];
};
struct Object_14318AFD0_4
{
    void* _unk0x00[2];
};
struct Object_14318AFD0_3
{
    void* _unk0x00[2];
};
struct Object_14318AFD0_2
{
    void* _unk0x00[2];
};
struct Object_14318AFD0_1
{
    char _unk0x00[0x28];
    Object_14318AFD0_5 t28;                 // 0x28
    char _unk0x38[0x28];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x10F];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x13];
    int n194;                               // 0x194
};
struct Object_14318AFD0
{
    Object_14318AFD0_3 t00;                 // 0x00
    char _unk0x10[0x18];
    Object_14318AFD0_4 t28;                 // 0x28
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void sub_0000000142519730(void*);   // 0x0000000142519730
void sub_0000000142DE22E0(void*);   // 0x0000000142DE22E0
bool sub_000000014318C3A0(void*, void*, void*, void*);   // 0x000000014318C3A0
bool sub_000000014318C6F0(void*, void*, void*);   // 0x000000014318C6F0
void* sub_000000014318D2B0();   // 0x000000014318D2B0
void* sub_000000014318D2C0();   // 0x000000014318D2C0
void* sub_000000014318D2D0();   // 0x000000014318D2D0
void* sub_000000014318F500(Object_14318F500*, void*);   // 0x000000014318F500
void* sub_0000000143190930(void*, void*, int);   // 0x0000000143190930
void* sub_0000000143190A50(void*, void*);   // 0x0000000143190A50
void sub_00000001431916D0(void*);   // 0x00000001431916D0
void* sub_0000000143191EB0(void*, void*);   // 0x0000000143191EB0

// 0x000000014318AFD0
bool sub_000000014318AFD0(Object_14318AFD0_1* pArg1, void* pArg2, void* pArg3, Object_14318AFD0* pArg4, int* pArg5)
{
    unsigned char nLocal1;
    if (!pArg4)
    {
        unsigned char nLocal2;
        if (sub_0000000141A7AC00(sub_000000014318D2B0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp", (void*)"PopcornDefaultPolicy::MapBuffers", 320, (void*)"meshBatch != null", (void*)"meshBatch != null", (void*)"meshBatch != null"))
        {
            __debugbreak();
            nLocal2 = 0;
        }
        else
            nLocal2 = 0;
        nLocal1 = nLocal2;
    }
    else
        nLocal1 = 1;
    if (!nLocal1)
        return false;
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
    D2_ASSERT_TEXT(*pArg5 & 0x200, "toMap.m_GeneratedInputs & Drawers::GenInput_Matrices");
    int nLocal3 = pArg1->n194;
    Object_14318F500* pLocal4 = (Object_14318F500*)(&pArg1->n180);
    void* pLocal5 = sub_000000014318F500(pLocal4, pArg2);
    Object_14318AFD0_2 tLocal6;
    Object_14318AFD0_3 tLocal7;
    sub_0000000143190A50(&tLocal7, sub_0000000143190930(&tLocal6, pLocal5, nLocal3));
    pArg4->t00 = tLocal7;
    sub_0000000142519730(&tLocal7);
    sub_00000001431916D0(&tLocal6);
    unsigned char nLocal8;
    if (!sub_000000014318C3A0(pArg1, pArg2, pArg3, pArg5))
    {
        unsigned char nLocal9;
        if (sub_0000000141A7AC00(sub_000000014318D2C0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp", (void*)"PopcornDefaultPolicy::MapBuffers", 327, (void*)"MapAdditionalGPUInputs(ctx, views, toMap)", (void*)"MapAdditionalGPUInputs(ctx, views, toMap)", (void*)"MapAdditionalGPUInputs(ctx, views, toMap)"))
        {
            __debugbreak();
            nLocal9 = 0;
        }
        else
            nLocal9 = 0;
        nLocal8 = nLocal9;
    }
    else
        nLocal8 = 1;
    if (!nLocal8)
        return false;
    void* pLocal10 = &pArg1->n60;
    Object_14318AFD0_4 tLocal11;
    sub_0000000143191EB0(pLocal10, &tLocal11);
    pArg4->t28 = tLocal11;
    sub_0000000142DE22E0(&tLocal11);
    unsigned char nLocal12;
    if (!sub_000000014318C6F0(pArg1, pArg2, pArg5))
    {
        unsigned char nLocal13;
        if (sub_0000000141A7AC00(sub_000000014318D2D0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp", (void*)"PopcornDefaultPolicy::MapBuffers", 331, (void*)"MapAdditionalCPUInputs(ctx, toMap)", (void*)"MapAdditionalCPUInputs(ctx, toMap)", (void*)"MapAdditionalCPUInputs(ctx, toMap)"))
        {
            __debugbreak();
            nLocal13 = 0;
        }
        else
            nLocal13 = 0;
        nLocal12 = nLocal13;
    }
    else
        nLocal12 = 1;
    if (!nLocal12)
        return false;
    void* pLocal14 = &pArg1->n70;
    Object_14318AFD0_5 tLocal15;
    sub_0000000143191EB0(pLocal14, &tLocal15);
    pArg1->t28 = tLocal15;
    sub_0000000142DE22E0(&tLocal15);
    return true;
}
