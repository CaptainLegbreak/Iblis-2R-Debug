// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E0C540_Arg3;
struct Object_142E40F50;
struct Object_142E40F50_1;
struct Object_142E0C540_Arg3
{
    char _unk0x00[0x10];
};
struct Object_142E40F50_1
{
    void* _unk0x00[2];
};
struct Object_142E40F50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1D8];
    unsigned char n1E1;                     // 0x1E1
    char _unk0x1E2[0x8E];
    unsigned char n270;                     // 0x270
    char _unk0x271[0xD3];
    int n344;                               // 0x344
};

extern unsigned char g_000000014B022307;   // 0x000000014B022307
extern unsigned char g_000000014B022308;   // 0x000000014B022308
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA51C0();   // 0x0000000142DA51C0
void* sub_0000000142DA51D0();   // 0x0000000142DA51D0
void* sub_0000000142DA51E0();   // 0x0000000142DA51E0
void sub_0000000142DE1830(void*);   // 0x0000000142DE1830
void* sub_0000000142DE8020(void*, void*);   // 0x0000000142DE8020
bool sub_0000000142E0C540(void*, void*, Object_142E0C540_Arg3, void*);   // 0x0000000142E0C540
bool sub_0000000142E44CE0(void*, void*, void*, void*);   // 0x0000000142E44CE0
bool sub_0000000142E4A550(void*, void*, void*, void*);   // 0x0000000142E4A550

// 0x0000000142E40F50
bool sub_0000000142E40F50(Object_142E40F50* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1 = pArg1->n344 != 0 && !pArg1->n1E1 ? true : false;
    unsigned char nLocal2 = pArg1->n344 == 0 ? true : false;
    if (nLocal2)
    {
        do
        {
            if (!g_000000014B022307 && nLocal1)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_LaunchBillboardingTasks", 359, (void*)"!doCopyStream", (void*)"!doCopyStream", (void*)"!doCopyStream"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B022307 = 1;
                }
            }
        } while (0);
        unsigned char nLocal3;
        if (!sub_0000000142E44CE0(pArg1, pArg2, pArg3, pArg4))
        {
            unsigned char nLocal4;
            if (sub_0000000141A7AC00(sub_0000000142DA51C0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_LaunchBillboardingTasks", 360, (void*)"_LaunchCPUBillboardingTasks(ctx, views, syncJob)", (void*)"_LaunchCPUBillboardingTasks(ctx, views, syncJob)", (void*)"_LaunchCPUBillboardingTasks(ctx, views, syncJob)"))
            {
                __debugbreak();
                nLocal4 = 0;
            }
            else
                nLocal4 = 0;
            nLocal3 = nLocal4;
        }
        else
            nLocal3 = 1;
        if (!nLocal3)
            return false;
    }
    else if (nLocal1)
    {
        do
        {
            if (!g_000000014B022308 && nLocal2)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_LaunchBillboardingTasks", 365, (void*)"!doCPUBB", (void*)"!doCPUBB", (void*)"!doCPUBB"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B022308 = 1;
                }
            }
        } while (0);
        unsigned char nLocal5;
        if (!sub_0000000142E4A550(pArg1, pArg2, pArg3, pArg4))
        {
            unsigned char nLocal6;
            if (sub_0000000141A7AC00(sub_0000000142DA51D0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_LaunchBillboardingTasks", 366, (void*)"_LaunchCopyStreamTasks(ctx, views, syncJob)", (void*)"_LaunchCopyStreamTasks(ctx, views, syncJob)", (void*)"_LaunchCopyStreamTasks(ctx, views, syncJob)"))
            {
                __debugbreak();
                nLocal6 = 0;
            }
            else
                nLocal6 = 0;
            nLocal5 = nLocal6;
        }
        else
            nLocal5 = 1;
        if (!nLocal5)
            return false;
    }
    else
    {
        void* pLocal7 = &pArg1->n08;
        void* pLocal8 = &pArg1->n270;
        Object_142E40F50_1 tLocal9;
        unsigned char nLocal10;
        if (!sub_0000000142E0C540(pLocal7, pArg2, *(Object_142E0C540_Arg3*)sub_0000000142DE8020(pLocal8, &tLocal9), nullptr))
        {
            unsigned char nLocal11;
            if (sub_0000000141A7AC00(sub_0000000142DA51E0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_LaunchBillboardingTasks", 371, (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CCopyStream_CPU*>(null))", (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CCopyStream_CPU*>(null))", (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CCopyStream_CPU*>(null))"))
            {
                __debugbreak();
                nLocal11 = 0;
            }
            else
                nLocal11 = 0;
            nLocal10 = nLocal11;
        }
        else
            nLocal10 = 1;
        bool bLocal12 = !nLocal10;
        sub_0000000142DE1830(&tLocal9);
        if (bLocal12)
            return false;
    }
    return true;
}
