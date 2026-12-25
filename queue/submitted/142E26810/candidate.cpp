// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142DF5380;
struct PopcornLightPolicy;
struct Object_142E26810;
struct Object_142E26810_1;
struct Object_142E26810_2;
struct Object_142E26810_3;
struct Object_142E26810_4;
struct Object_142E26810_5;
struct Object_142E26810_6;
struct Object_142E26810_7;
struct Object_142E26810_8;
struct Object_142E26810_9;
struct Object_142E26810
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2CF];
    unsigned char n2D8;                 // 0x2D8
    char _unk0x2D9[0x17];
    unsigned char n2F0;                 // 0x2F0
    char _unk0x2F1[0xF];
    int n300;                           // 0x300
    char _unk0x304[0x1D];
    unsigned char n321;                 // 0x321
    unsigned char n322;                 // 0x322
    char _unk0x323[0x1];
    unsigned char n324;                 // 0x324
    char _unk0x325[0x1B];
    unsigned char n340;                 // 0x340
    char _unk0x341[0xF];
    unsigned char n350;                 // 0x350
    char _unk0x351[0xF];
    unsigned char n360;                 // 0x360
    char _unk0x361[0xF];
    unsigned char n370;                 // 0x370
    char _unk0x371[0x7B];
    int n3EC;                           // 0x3EC
    unsigned char n3F0;                 // 0x3F0
    char _unk0x3F1[0x1B];
    unsigned char n40C;                 // 0x40C
    char _unk0x40D[0x3];
    unsigned char n410;                 // 0x410
};
struct Object_142E26810_1
{
    long long _unk0x00[2];
};
struct Object_142E26810_2
{
    void* _unk0x00[2];
};
struct Object_142E26810_3
{
    void* _unk0x00[2];
};
struct Object_142E26810_4
{
    void* _unk0x00[2];
};
struct Object_142E26810_5
{
    long long _unk0x00[3];
};
struct Object_142E26810_6
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_142E26810_7
{
    Object_142E26810_8* p00;            // 0x00
};
struct Object_142E26810_8
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142E26810_9
{
    void* _unk0x00[2];
};

extern unsigned char g_000000014B022339;   // 0x000000014B022339
extern unsigned char g_000000014B02233A;   // 0x000000014B02233A
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA52E0();   // 0x0000000142DA52E0
void* sub_0000000142DB3CD0(void*, void*);   // 0x0000000142DB3CD0
void sub_0000000142DE17B0(void*);   // 0x0000000142DE17B0
void sub_0000000142DE17F0(void*);   // 0x0000000142DE17F0
void sub_0000000142DE1820(void*);   // 0x0000000142DE1820
void sub_0000000142DE1840(void*);   // 0x0000000142DE1840
void* sub_0000000142DE6BA0(void*, int);   // 0x0000000142DE6BA0
void sub_0000000142DE83E0(void*, void*);   // 0x0000000142DE83E0
void sub_0000000142DF5380(Object_142DF5380*);   // 0x0000000142DF5380
bool sub_0000000142DFB900(void*);   // 0x0000000142DFB900
bool sub_0000000142DFBAC0(void*);   // 0x0000000142DFBAC0
bool sub_0000000142DFCBD0(void*);   // 0x0000000142DFCBD0
void* sub_0000000142E22930(void*, void*);   // 0x0000000142E22930
void* sub_0000000142E22A50(void*, void*);   // 0x0000000142E22A50
bool AllocBuffers(PopcornLightPolicy*, void*, void*, void*, int);   // 0x000000014319C130
// iblis: differs the caller passes 5 arguments

// 0x0000000142E26810
bool sub_0000000142E26810(Object_142E26810* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    do
    {
        if (!g_000000014B022339 && sub_0000000142DFB900(&pArg1->n360))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_light_batch.inl", (void*)"PopcornFX::TLightBatch<class PopcornBatchTypes,class PopcornLightPolicy>::_AllocBuffers", 93, (void*)"!m_DrawRequests.Empty()", (void*)"!m_DrawRequests.Empty()", (void*)"!m_DrawRequests.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B022339 = 1;
            }
        }
    } while (false);
    if (sub_0000000142DFCBD0(pArg3))
    {
        return false;
    }
    pArg1->n410 = nArg4;
    sub_0000000142DF5380((Object_142DF5380*)(&pArg1->n2D8));
    pArg1->n321 = 0;
    pArg1->n322 = pArg1->n40C;
    pArg1->n300 = pArg1->n3EC;
    void* pLocal1 = &pArg1->n360;
    Object_142E26810_2 tLocal2;
    Object_142E26810_3 tLocal3;
    *(Object_142E26810_1*)(&pArg1->n340) = *(Object_142E26810_1*)sub_0000000142DB3CD0(&tLocal2, sub_0000000142E22930(pLocal1, &tLocal3));
    sub_0000000142DE1820(&tLocal2);
    sub_0000000142DE1840(&tLocal3);
    void* pLocal4 = &pArg1->n370;
    Object_142E26810_4 tLocal5;
    sub_0000000142DE83E0(pLocal4, &tLocal5);
    *(Object_142E26810_1*)(&pArg1->n350) = *(Object_142E26810_1*)(&tLocal5);
    sub_0000000142DE17F0(&tLocal5);
    *(Object_142E26810_5*)(&pArg1->n324) = *(Object_142E26810_5*)(&pArg1->n3F0);
    Object_142E26810_6* pLocal6 = (Object_142E26810_6*)(&pArg1->n2D8);
    if (pArg1->n322)
    {
        pLocal6->n00 = 2;
        void* pLocal7 = &pArg1->n360;
        void* pLocal8 = &((Object_142E26810_7*)sub_0000000142DE6BA0(pLocal7, 0))->p00->n20;
        Object_142E26810_9 tLocal9;
        *(Object_142E26810_1*)(&pLocal6->n08) = *(Object_142E26810_1*)sub_0000000142E22A50(pLocal8, &tLocal9);
        sub_0000000142DE17B0(&tLocal9);
    }
    do
    {
        if (!g_000000014B02233A && !sub_0000000142DFBAC0(&pArg1->n2F0))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_light_batch.inl", (void*)"PopcornFX::TLightBatch<class PopcornBatchTypes,class PopcornLightPolicy>::_AllocBuffers", 116, (void*)"m_BuffersToAlloc.m_ToGenerate.m_PerViewGeneratedInputs.Empty()", (void*)"m_BuffersToAlloc.m_ToGenerate.m_PerViewGeneratedInputs.Empty()", (void*)"m_BuffersToAlloc.m_ToGenerate.m_PerViewGeneratedInputs.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B02233A = 1;
            }
        }
    } while (false);
    void* pLocal10 = &pArg1->n08;
    unsigned char nLocal12;
    if (!AllocBuffers((PopcornLightPolicy*)pLocal10, pArg2, &pArg1->n2D8, pArg3, 5))
    {
        unsigned char nLocal11;
        if (sub_0000000141A7AC00(sub_0000000142DA52E0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_light_batch.inl", (void*)"PopcornFX::TLightBatch<class PopcornBatchTypes,class PopcornLightPolicy>::_AllocBuffers", 118, (void*)"_BillboardingBatchPolicy::AllocBuffers(ctx, m_BuffersToAlloc, views, Renderer_Light)", (void*)"_BillboardingBatchPolicy::AllocBuffers(ctx, m_BuffersToAlloc, views, Renderer_Light)", (void*)"_BillboardingBatchPolicy::AllocBuffers(ctx, m_BuffersToAlloc, views, Renderer_Light)"))
        {
            __debugbreak();
            nLocal11 = 0;
        }
        else
        {
            nLocal11 = 0;
        }
        nLocal12 = nLocal11;
    }
    else
    {
        nLocal12 = 1;
    }
    if (!nLocal12)
    {
        return false;
    }
    return true;
}
