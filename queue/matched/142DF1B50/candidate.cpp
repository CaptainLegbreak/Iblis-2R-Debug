// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF1B50;
struct Object_142DF1B50_1;
struct Object_142DF1B50_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142DF1B50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern unsigned char g_000000014B021EA6;   // 0x000000014B021EA6
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000142DDD090(void*);   // 0x0000000142DDD090
bool sub_000000014464BEB0(void*, void*, void*);   // 0x000000014464BEB0

// 0x0000000142DF1B50
bool sub_0000000142DF1B50(void* pArg1, void* pArg2, Object_142DF1B50* pArg3, Object_142DF1B50_1* pArg4)
{
    Object_142DF1B50* pLocal1 = pArg3;
    Object_142DF1B50_1* pLocal2 = pArg4;
    do
    {
        if (!g_000000014B021EA6 && (!pLocal1 || !pLocal2))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::AreDrawRequestsCompatible", 101, (void*)"_drA != null && _drB != null", (void*)"_drA != null && _drB != null", (void*)"_drA != null && _drB != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021EA6 = 1;
            }
        }
    } while (0);
    void* pLocal3 = &pLocal1->n10;
    void* pLocal4 = &pLocal2->n10;
    int nLocal5;
    sub_0000000142DDD090(&nLocal5);
    return sub_000000014464BEB0(pLocal3, pLocal4, &nLocal5);
}
