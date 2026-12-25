// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E63120;
struct Object_142E63120
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x200];
    unsigned char n209;                     // 0x209
    char _unk0x20A[0x14E];
    unsigned char n358;                     // 0x358
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA53C0();   // 0x0000000142DA53C0
bool sub_0000000142E22C70(void*, void*);   // 0x0000000142E22C70
void sub_00000001446AF320(void*, unsigned char);   // 0x00000001446AF320

// 0x0000000142E63120
unsigned char sub_0000000142E63120(Object_142E63120* pArg1, void* pArg2)
{
    if (!pArg1->n209)
    {
        void* pLocal1 = &pArg1->n358;
        sub_00000001446AF320(pLocal1, 0);
    }
    void* pLocal2 = &pArg1->n08;
    unsigned char nLocal3;
    if (!sub_0000000142E22C70(pLocal2, pArg2))
    {
        unsigned char nLocal4;
        if (sub_0000000141A7AC00(sub_0000000142DA53C0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStandardMeshPolicy>::_WaitForBillboardingTasks", 229, (void*)"_BillboardingBatchPolicy::WaitForCustomTasks(ctx)", (void*)"_BillboardingBatchPolicy::WaitForCustomTasks(ctx)", (void*)"_BillboardingBatchPolicy::WaitForCustomTasks(ctx)"))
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
        return 0;
    return 1;
}
