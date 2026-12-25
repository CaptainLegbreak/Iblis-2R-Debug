// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E61320;
struct Object_142E61320
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA5200();   // 0x0000000142DA5200
bool sub_000000014318B3A0(void*, void*);   // 0x000000014318B3A0

// 0x0000000142E61320
unsigned char sub_0000000142E61320(Object_142E61320* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    unsigned char nLocal2;
    if (!sub_000000014318B3A0(pLocal1, pArg2))
    {
        unsigned char nLocal3;
        if (sub_0000000141A7AC00(sub_0000000142DA5200(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_UnmapBuffers", 940, (void*)"_BillboardingBatchPolicy::UnmapBuffers(ctx)", (void*)"_BillboardingBatchPolicy::UnmapBuffers(ctx)", (void*)"_BillboardingBatchPolicy::UnmapBuffers(ctx)"))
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
