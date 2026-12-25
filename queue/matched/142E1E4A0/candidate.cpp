// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E1E4A0;
struct Object_142E1E4A0_1;
struct Object_142E1E4A0_2;
struct Object_142E1E4A0_3;
struct Object_142E1E4A0_4;
struct Object_142E1E4A0_5;
struct Object_142E1E4A0_6;
struct Object_142E1E4A0_7;
struct Object_142E1E4A0_8;
struct Object_142E1E4A0_9;
struct Object_142E1E4A0_10;
struct Object_142E1E4A0_11;
struct Object_142E1E4A0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x2F];
    int n58;                            // 0x58
};
struct Object_142E1E4A0_1
{
    char _unk0x00[0x10];
};
struct Object_142E1E4A0_2
{
    void* _unk0x00[2];
};
struct Object_142E1E4A0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142E1E4A0_4
{
    void* p00;                          // 0x00
};
struct Object_142E1E4A0_5
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x23];
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
};
struct Object_142E1E4A0_6
{
    void* p00;                          // 0x00
};
struct Object_142E1E4A0_7
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_142E1E4A0_8
{
    void* _unk0x00[2];
};
struct Object_142E1E4A0_9
{
    void* _unk0x00[2];
};
struct Object_142E1E4A0_10
{
    long long _unk0x00[2];
};
struct Object_142E1E4A0_11
{
    void* _unk0x00[2];
};

extern char g_0000000149A66BB0[];   // 0x0000000149A66BB0
extern char g_0000000149A66BD8[];   // 0x0000000149A66BD8
extern unsigned char g_000000014B021DEE;   // 0x000000014B021DEE
extern unsigned char g_000000014B021DEF;   // 0x000000014B021DEF
extern unsigned char g_000000014B021DF4;   // 0x000000014B021DF4
extern unsigned char g_000000014B021DF5;   // 0x000000014B021DF5
extern unsigned char g_000000014B021DF6;   // 0x000000014B021DF6
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
float sub_0000000141CA25A0(void*, void*);   // 0x0000000141CA25A0
void* sub_0000000141CBCD50(void*);   // 0x0000000141CBCD50
void* sub_0000000141CF7D70(void*, void*, void*);   // 0x0000000141CF7D70
void* sub_0000000141E54670(void*, void*);   // 0x0000000141E54670
void* sub_0000000142676620(void*);   // 0x0000000142676620
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void sub_0000000142DB3130(void*);   // 0x0000000142DB3130
void* sub_0000000142DE65F0(void*, int);   // 0x0000000142DE65F0
void* sub_0000000142DE6D40(void*, unsigned int);   // 0x0000000142DE6D40
void* sub_0000000142DF2150(void*);   // 0x0000000142DF2150
int sub_0000000142DF6B80(void*);   // 0x0000000142DF6B80
int sub_0000000142DF6CE0(void*);   // 0x0000000142DF6CE0
bool sub_0000000142DFCB80(void*);   // 0x0000000142DFCB80
void* sub_0000000142DFE8A0(void*);   // 0x0000000142DFE8A0
void* sub_0000000142E1E420(void*, float, int);   // 0x0000000142E1E420

// 0x0000000142E1E4A0
void sub_0000000142E1E4A0(Object_142E1E4A0* pArg1, unsigned int nArg2, void* pArg3)
{
    do
    {
        if (!g_000000014B021DEE && nArg2 >= (unsigned int)sub_0000000142DF6CE0(&pArg1->n28))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes>::SortViewDrawCalls", 539, (void*)"viewIndex < m_Views.Count()", (void*)"viewIndex < m_Views.Count()", (void*)"viewIndex < m_Views.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DEE = 1;
            }
        }
    } while (false);
    if (!pArg1->n58)
    {
        return;
    }
    do
    {
        if (!g_000000014B021DEF && pArg1->n58 != 1 && pArg1->n58 != 2)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes>::SortViewDrawCalls", 544, (void*)"m_DrawCallsSortMethod == EDrawCallSortMethod::Sort_DrawCalls || m_DrawCallsSortMethod == EDrawCallSortMethod::Sort_Slices", (void*)"m_DrawCallsSortMethod == EDrawCallSortMethod::Sort_DrawCalls || m_DrawCallsSortMethod == EDrawCallSortMethod::Sort_Slices", (void*)"m_DrawCallsSortMethod == EDrawCallSortMethod::Sort_DrawCalls || m_DrawCallsSortMethod == EDrawCallSortMethod::Sort_Slices"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DEF = 1;
            }
        }
    } while (false);
    Object_142E1E4A0_1 tLocal1;
    static int s_t149A66BCC = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"CBillboardingBatchesManager_Default::BuildDrawCallsSortKeys"));
    Object_142E1E4A0_2 tLocal2;
    tracy::ZoneScoped(&tLocal2, g_0000000149A66BB0, 1);
    void* pLocal3 = &pArg1->n28;
    void* pLocal4 = sub_0000000142676620(&((Object_142E1E4A0_3*)sub_0000000142DE6D40(pLocal3, nArg2))->n08);
    void* pLocal5 = &pArg1->n28;
    void* pLocal6 = sub_0000000141CBCD50(&((Object_142E1E4A0_3*)sub_0000000142DE6D40(pLocal5, nArg2))->n08);
    unsigned int nLocal7 = sub_0000000142DF6B80(pArg3);
    unsigned int nLocal8 = 0;
    for (; nLocal8 < nLocal7; ++nLocal8)
    {
        Object_142E1E4A0_5* pLocal9 = (Object_142E1E4A0_5*)((Object_142E1E4A0_4*)sub_0000000142DE65F0(pArg3, nLocal8))->p00;
        do
        {
            if (!g_000000014B021DF4 && sub_0000000142DFCB80(&pLocal9->n48))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes>::SortViewDrawCalls", 558, (void*)"!dc.m_DrawRequests.Empty()", (void*)"!dc.m_DrawRequests.Empty()", (void*)"!dc.m_DrawRequests.Empty()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021DF4 = 1;
                }
            }
        } while (false);
        do
        {
            if (!g_000000014B021DF5 && !((Object_142E1E4A0_6*)sub_0000000142DFE8A0(&pLocal9->n48))->p00)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes>::SortViewDrawCalls", 559, (void*)"dc.m_DrawRequests.First() != null", (void*)"dc.m_DrawRequests.First() != null", (void*)"dc.m_DrawRequests.First() != null"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021DF5 = 1;
                }
            }
        } while (false);
        int nLocal10 = ((Object_142E1E4A0_7*)sub_0000000142DF2150(((Object_142E1E4A0_6*)sub_0000000142DFE8A0(&pLocal9->n48))->p00))->n28;
        void* pLocal11 = &pLocal9->n1C;
        Object_142E1E4A0_8 tLocal13;
        Object_142E1E4A0_9 tLocal14;
        float fLocal12 = sub_0000000141CA25A0(pLocal6, sub_0000000141CF7D70(pLocal4, &tLocal13, sub_0000000141E54670(pLocal11, &tLocal14)));
        pLocal9->p40 = sub_0000000142E1E420(pArg1, fLocal12, nLocal10);
        do
        {
            if (!g_000000014B021DF6 && pLocal9->p40 == (void*)-1)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes>::SortViewDrawCalls", 565, (void*)"dc.m_SortKey != ~0ULL", (void*)"dc.m_SortKey != ~0ULL", (void*)"dc.m_SortKey != ~0ULL"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021DF6 = 1;
                }
            }
        } while (false);
    }
    sub_000000014033AAB0(&tLocal2);
    Object_142E1E4A0_10 tLocal15;
    static int s_t149A66BF4 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal15, (void*)"CBillboardingBatchesManager_Default::QuickSortDrawCalls"));
    Object_142E1E4A0_11 tLocal16;
    tracy::ZoneScoped(&tLocal16, g_0000000149A66BD8, 1);
    sub_0000000142DB3130(pArg3);
    sub_000000014033AAB0(&tLocal16);
}
