// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_142E49840;
struct Object_142E448F0;
struct Object_142E448F0_1;
struct Object_142E448F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x4A8];
    unsigned char n4B1;                 // 0x4B1
    char _unk0x4B2[0x8E];
    unsigned char n540;                 // 0x540
    char _unk0x541[0x49F];
    int n9E0;                           // 0x9E0
};
struct Object_142E448F0_1
{
    void* _unk0x00[2];
};

extern unsigned char g_000000014B02237A;   // 0x000000014B02237A
extern unsigned char g_000000014B02237B;   // 0x000000014B02237B
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
int sub_0000000141A35DA0(void*, void*, int, void*, void*, void*, ...);   // 0x0000000141A35DA0
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA52A0();   // 0x0000000142DA52A0
void* sub_0000000142DA52B0();   // 0x0000000142DA52B0
void sub_0000000142DE1860(void*);   // 0x0000000142DE1860
void sub_0000000142DE8140(void*, void*);   // 0x0000000142DE8140
bool sub_0000000142E0C4E0(void*, void*, void*, void*);   // 0x0000000142E0C4E0
bool sub_0000000142E49840(Object_142E49840*, void*, void*, void*);   // 0x0000000142E49840

// 0x0000000142E448F0
bool sub_0000000142E448F0(Object_142E448F0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1 = pArg1->n9E0 && !pArg1->n4B1 ? true : false;
    unsigned char nLocal2 = !pArg1->n9E0 ? true : false;
    if (nLocal2)
    {
        do
        {
            if (!g_000000014B02237A && nLocal1)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornUberPolicy>::_LaunchBillboardingTasks", 371, (void*)"!doCopyStream", (void*)"!doCopyStream", (void*)"!doCopyStream"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B02237A = 1;
                }
            }
        } while (false);
        unsigned char nLocal4;
        if (!sub_0000000142E49840((Object_142E49840*)pArg1, pArg2, pArg3, pArg4))
        {
            unsigned char nLocal3;
            if (sub_0000000141A7AC00(sub_0000000142DA52A0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornUberPolicy>::_LaunchBillboardingTasks", 372, (void*)"_LaunchCPUBillboardingTasks(ctx, views, syncJob)", (void*)"_LaunchCPUBillboardingTasks(ctx, views, syncJob)", (void*)"_LaunchCPUBillboardingTasks(ctx, views, syncJob)"))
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
                    if (!g_000000014B02237B && true)
                    {
                        switch (sub_0000000141A35DA0((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornUberPolicy>::_LaunchBillboardingTasks", 377, (void*)"false", (void*)"false", (void*)"GPU ribbon billboarding are only implemented for GPU simulation, which doesn't need to copy stream."))
                        {
                        case 0:
                            __debugbreak();
                            break;
                        case 1:
                            g_000000014B02237B = 1;
                        }
                    }
                } while (false);
            } while (false);
        }
        else
        {
            void* pLocal5 = &pArg1->n08;
            void* pLocal6 = &pArg1->n540;
            Object_142E448F0_1 tLocal7;
            sub_0000000142DE8140(pLocal6, &tLocal7);
            unsigned char nLocal9;
            if (!sub_0000000142E0C4E0(pLocal5, pArg2, &tLocal7, 0))
            {
                unsigned char nLocal8;
                if (sub_0000000141A7AC00(sub_0000000142DA52B0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornUberPolicy>::_LaunchBillboardingTasks", 381, (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CCopyStream_CPU*>(null))", (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CCopyStream_CPU*>(null))", (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CCopyStream_CPU*>(null))"))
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
