// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E62E00;
struct PopcornLightPolicy;
struct Object_142E62E00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct PopcornLightPolicy
{
    bool WaitForCustomTasks(void*);   // 0x000000014319D350
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA5300();   // 0x0000000142DA5300

// 0x0000000142E62E00
unsigned char sub_0000000142E62E00(Object_142E62E00* pArg1, void* pArg2)
{
    PopcornLightPolicy* pLocal1 = (PopcornLightPolicy*)(&pArg1->n08);
    unsigned char nLocal2;
    if (!pLocal1->WaitForCustomTasks(pArg2))
    {
        unsigned char nLocal3;
        if (sub_0000000141A7AC00(sub_0000000142DA5300(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_light_batch.inl", (void*)"PopcornFX::TLightBatch<class PopcornBatchTypes,class PopcornLightPolicy>::_WaitForBillboardingTasks", 148, (void*)"_BillboardingBatchPolicy::WaitForCustomTasks(ctx)", (void*)"_BillboardingBatchPolicy::WaitForCustomTasks(ctx)", (void*)"_BillboardingBatchPolicy::WaitForCustomTasks(ctx)"))
        {
            __debugbreak();
            nLocal3 = 0;
        }
        else
            nLocal3 = 0;
        nLocal2 = nLocal3;
    }
    else
        nLocal2 = 1;
    if (!nLocal2)
        return 0;
    return 1;
}
