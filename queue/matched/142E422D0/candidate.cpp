// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E422D0;
struct Object_142E422D0_1;
struct Object_14319CE80_Arg3;
struct PopcornLightPolicy;
struct Object_14319CE80_Arg3
{
    char _unk0x00[0x10];
};
struct Object_142E422D0_1
{
    void* _unk0x00[2];
};
struct Object_142E422D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x357];
    unsigned char n360;                     // 0x360
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA52F0();   // 0x0000000142DA52F0
void sub_0000000142DE1840(void*);   // 0x0000000142DE1840
void* sub_0000000142DE8080(void*, void*);   // 0x0000000142DE8080
bool LaunchCustomTasks(PopcornLightPolicy*, void*, Object_14319CE80_Arg3, void*);   // 0x000000014319CE80
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000142E422D0
bool sub_0000000142E422D0(Object_142E422D0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    PopcornLightPolicy* pLocal1 = (PopcornLightPolicy*)(&pArg1->n08);
    void* pLocal2 = &pArg1->n360;
    Object_142E422D0_1 tLocal3;
    unsigned char nLocal4;
    if (!LaunchCustomTasks(pLocal1, pArg2, *(Object_14319CE80_Arg3*)sub_0000000142DE8080(pLocal2, &tLocal3), nullptr))
    {
        unsigned char nLocal5;
        if (sub_0000000141A7AC00(sub_0000000142DA52F0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_light_batch.inl", (void*)"PopcornFX::TLightBatch<class PopcornBatchTypes,class PopcornLightPolicy>::_LaunchBillboardingTasks", 138, (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CBillboard_CPU*>(null))", (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CBillboard_CPU*>(null))", (void*)"_BillboardingBatchPolicy::LaunchCustomTasks(ctx, m_DrawRequests, static_cast<Drawers::CBillboard_CPU*>(null))"))
        {
            __debugbreak();
            nLocal5 = 0;
        }
        else
            nLocal5 = 0;
        nLocal4 = nLocal5;
    }
    else
        nLocal4 = 1;
    bool bLocal6 = !nLocal4;
    sub_0000000142DE1840(&tLocal3);
    if (bLocal6)
        return false;
    return true;
}
