// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14033A3B0;
struct Object_142E140F0;
struct Object_142E140F0_1;
struct Object_142E140F0_2;
struct Object_142E140F0_3;
struct Object_142E140F0_4;
struct Object_142E140F0_5;
struct Object_142E140F0_6;
struct Object_142E140F0_7;
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Object_142E140F0
{
    long long _unk0x00[2];
};
struct Object_142E140F0_1
{
    void* _unk0x00[2];
};
struct Object_142E140F0_2
{
    Object_142E140F0_7* p00;            // 0x00
};
struct Object_142E140F0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x4];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x17];
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    char _unk0x40[0x8];
    unsigned char n48;                  // 0x48
};
struct Object_142E140F0_4
{
    void* p00;                          // 0x00
};
struct Object_142E140F0_5
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};
struct Object_142E140F0_6
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x4];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x17];
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
};
struct Object_142E140F0_7
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_0000000149A66C00[];   // 0x0000000149A66C00
extern unsigned char g_000000014B021E00;   // 0x000000014B021E00
extern unsigned char g_000000014B021E01;   // 0x000000014B021E01
extern unsigned char g_000000014B021E02;   // 0x000000014B021E02
extern unsigned char g_000000014B021E03;   // 0x000000014B021E03
extern unsigned char g_000000014B021E04;   // 0x000000014B021E04
extern unsigned char g_000000014B021E05;   // 0x000000014B021E05
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
int sub_0000000141A426B0(void*, void*);   // 0x0000000141A426B0
int sub_0000000141A4EB30(void*, void*);   // 0x0000000141A4EB30
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
void sub_0000000141EC8490(void*, void*);   // 0x0000000141EC8490
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void* sub_0000000142DE65F0(void*, int);   // 0x0000000142DE65F0
void* sub_0000000142DF2150(void*);   // 0x0000000142DF2150
int sub_0000000142DF6B80(void*);   // 0x0000000142DF6B80
bool sub_0000000142DFCB80(void*);   // 0x0000000142DFCB80
void* sub_0000000142DFE8A0(void*);   // 0x0000000142DFE8A0

// 0x0000000142E140F0
void sub_0000000142E140F0(void* pArg1, void* pArg2)
{
    Object_142E140F0 tLocal1;
    static int s_t149A66C1C = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"CBillboardingBatchesManager_Default::MergeDrawCalls"));
    Object_142E140F0_1 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000149A66C00, 1);
    unsigned int nLocal3 = sub_0000000142DF6B80(pArg2);
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        Object_142E140F0_3* pLocal5 = (Object_142E140F0_3*)((Object_142E140F0_2*)sub_0000000142DE65F0(pArg2, nLocal4))->p00;
        do
        {
            if (!g_000000014B021E00 && sub_0000000142DFCB80(&pLocal5->n48))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes>::MergeDrawCalls", 592, (void*)"!dc.m_DrawRequests.Empty()", (void*)"!dc.m_DrawRequests.Empty()", (void*)"!dc.m_DrawRequests.Empty()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021E00 = 1;
                }
            }
        } while (false);
        do
        {
            if (!g_000000014B021E01 && !((Object_142E140F0_4*)sub_0000000142DFE8A0(&pLocal5->n48))->p00)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes>::MergeDrawCalls", 593, (void*)"dc.m_DrawRequests.First() != null", (void*)"dc.m_DrawRequests.First() != null", (void*)"dc.m_DrawRequests.First() != null"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021E01 = 1;
                }
            }
        } while (false);
        if (!((Bits8_1_1*)&((Object_142E140F0_5*)sub_0000000142DF2150(((Object_142E140F0_4*)sub_0000000142DFE8A0(&pLocal5->n48))->p00))->n24)->b)
        {
            continue;
        }
        int nLocal6 = pLocal5->n3C + pLocal5->n38;
        int nLocal7 = nLocal4 + 1;
        for (; (unsigned int)nLocal7 < (unsigned int)sub_0000000142DF6B80(pArg2); ++nLocal7)
        {
            Object_142E140F0_6* pLocal8 = (Object_142E140F0_6*)((Object_142E140F0_2*)sub_0000000142DE65F0(pArg2, nLocal7))->p00;
            do
            {
                if (!g_000000014B021E02 && sub_0000000142DFCB80(&pLocal8->n48))
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes>::MergeDrawCalls", 602, (void*)"!merged.m_DrawRequests.Empty()", (void*)"!merged.m_DrawRequests.Empty()", (void*)"!merged.m_DrawRequests.Empty()"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B021E02 = 1;
                    }
                }
            } while (false);
            do
            {
                if (!g_000000014B021E03 && !((Object_142E140F0_4*)sub_0000000142DFE8A0(&pLocal8->n48))->p00)
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes>::MergeDrawCalls", 603, (void*)"merged.m_DrawRequests.First() != null", (void*)"merged.m_DrawRequests.First() != null", (void*)"merged.m_DrawRequests.First() != null"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B021E03 = 1;
                    }
                }
            } while (false);
            if (!((Bits8_1_1*)&((Object_142E140F0_5*)sub_0000000142DF2150(((Object_142E140F0_4*)sub_0000000142DFE8A0(&pLocal8->n48))->p00))->n24)->b)
            {
                ++nLocal4;
                continue;
            }
            if (((Object_142E140F0_2*)sub_0000000142DE65F0(pArg2, nLocal7))->p00->p08 != pLocal5->p08)
            {
                break;
            }
            int nLocal9 = pLocal8->n3C + pLocal8->n38;
            nLocal6 = sub_0000000141A426B0(&nLocal6, &nLocal9);
            int nLocal10 = sub_0000000141A4EB30(&pLocal5->n3C, &pLocal8->n3C);
            if (nLocal6 - nLocal10 != pLocal5->n38 + pLocal8->n38)
            {
                break;
            }
            do
            {
                if (!g_000000014B021E04 && pLocal5->n10 != pLocal8->n10)
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes>::MergeDrawCalls", 619, (void*)"dc.m_Renderer == merged.m_Renderer", (void*)"dc.m_Renderer == merged.m_Renderer", (void*)"dc.m_Renderer == merged.m_Renderer"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B021E04 = 1;
                    }
                }
            } while (false);
            do
            {
                if (!g_000000014B021E05 && pLocal8->p40 == (void*)-1)
                {
                    switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes>::MergeDrawCalls", 620, (void*)"merged.m_SortKey != ~0ULL", (void*)"merged.m_SortKey != ~0ULL", (void*)"merged.m_SortKey != ~0ULL"))
                    {
                    case 0:
                        __debugbreak();
                        break;
                    case 1:
                        g_000000014B021E05 = 1;
                    }
                }
            } while (false);
            pLocal5->n3C = nLocal10;
            pLocal5->n14 += pLocal8->n14;
            pLocal5->n38 += pLocal8->n38;
            pLocal5->n34 += pLocal8->n34;
            void* pLocal11 = &pLocal5->n1C;
            sub_0000000141EC8490(pLocal11, &pLocal8->n1C);
            pLocal8->p40 = (void*)0xFFFFFFFFFFFFFFFFULL;
            ++nLocal4;
        }
    }
    sub_000000014033AAB0(&tLocal2);
}
