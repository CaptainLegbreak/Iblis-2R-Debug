// The code of 0x0000000142E448F0 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_142E47E20;
struct Object_142E44110;
struct Object_142E44110_1;
struct Object_142E44110
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1D8];
    unsigned char n1E1;                     // 0x1E1
    char _unk0x1E2[0x8E];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x49F];
    int n710;                               // 0x710
};
struct Object_142E44110_1
{
    void* _unk0x00[2];
};

extern unsigned char g_000000014B022332;   // 0x000000014B022332
extern unsigned char g_000000014B022333;   // 0x000000014B022333
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
int sub_0000000141A35DA0(void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A35DA0
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA52A0();   // 0x0000000142DA52A0
void* sub_0000000142DA52B0();   // 0x0000000142DA52B0
void sub_0000000142DE1860(void*);   // 0x0000000142DE1860
void sub_0000000142DE8140(void*, void*);   // 0x0000000142DE8140
bool sub_0000000142E0C4E0(void*, void*, void*, void*);   // 0x0000000142E0C4E0
bool sub_0000000142E47E20(Object_142E47E20*, void*, void*, void*);   // 0x0000000142E47E20

// 0x0000000142E44110
bool sub_0000000142E44110(Object_142E44110* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1 = pArg1->n710 && !pArg1->n1E1 ? true : false;
    unsigned char nLocal2 = !pArg1->n710 ? true : false;
    if (nLocal2)
    {
        do
        {
            if (!g_000000014B022332 && nLocal1)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_LaunchBillboardingTasks", 371, (void*)"!doCopyStream", (void*)"!doCopyStream", (void*)"!doCopyStream"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B022332 = 1;
                }
            }
        } while (false);
        unsigned char nLocal4;
        if (!sub_0000000142E47E20((Object_142E47E20*)pArg1, pArg2, pArg3, pArg4))
        {
            unsigned char nLocal3;
            if (sub_0000000141A7AC00(sub_0000000142DA52A0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_LaunchBillboardingTasks", 372, (void*)"_LaunchCPUBillboardingTasks(ctx, views, syncJob)", (void*)"_LaunchCPUBillboardingTasks(ctx, views, syncJob)", (void*)"_LaunchCPUBillboardingTasks(ctx, views, syncJob)"))
            {
                __debugbreak();
                nLocal3 = 0;
            }
            else
            {
                nLocal3 = 0;
            }
            nLocal4 = nLocal3;
        }
        else
        {
            nLocal4 = 1;
        }
        if (!nLocal4)
        {
            return false;
        }
    }
    else
    {
        if (nLocal1)
        {
            do
            {
                do
                {
                    if (!g_000000014B022333 && true)
                    {
                        switch (sub_0000000141A35DA0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_LaunchBillboardingTasks", 377, (void*)"false", (void*)"false", (void*)"GPU ribbon billboarding are only implemented for GPU simulation, which doesn't need to copy stream."))
                        {
                        case 0:
                            __debugbreak();
                            break;
                        case 1:
                            g_000000014B022333 = 1;
                        }
                    }
                } while (false);
            } while (false);
        }
        else
        {
            void* pLocal5 = &pArg1->n08;
            void* pLocal6 = &pArg1->n270;
            Object_142E44110_1 tLocal7;
            sub_0000000142DE8140(pLocal6, &tLocal7);
            unsigned char nLocal9;
            if (!sub_0000000142E0C4E0(pLocal5, pArg2, &tLocal7, 0))
            {
                unsigned char nLocal8;
                if (sub_0000000141A7AC00(sub_0000000142DA52B0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_LaunchBillboardingTasks", 381, (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CCopyStream_CPU*>(null))", (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CCopyStream_CPU*>(null))", (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CCopyStream_CPU*>(null))"))
                {
                    __debugbreak();
                    nLocal8 = 0;
                }
                else
                {
                    nLocal8 = 0;
                }
                nLocal9 = nLocal8;
            }
            else
            {
                nLocal9 = 1;
            }
            bool nLocal10 = !nLocal9;
            sub_0000000142DE1860(&tLocal7);
            if (nLocal10)
            {
                return false;
            }
        }
    }
    return true;
}
