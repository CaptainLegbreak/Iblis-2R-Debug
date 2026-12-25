// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF1160;
struct Object_142DF1160_1;
struct Object_142DF1160_2;
struct Object_142DF1160_2
{
    char _unk0x00[0x614];
    int n614;                               // 0x614
};
struct Object_142DF1160_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142DF1160
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern unsigned char g_000000014B021EBA;   // 0x000000014B021EBA
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000142DDD070(void*, int);   // 0x0000000142DDD070
bool sub_000000014464A120(void*, void*, void*);   // 0x000000014464A120

// 0x0000000142DF1160
bool sub_0000000142DF1160(Object_142DF1160_2* pArg1, void* pArg2, Object_142DF1160* pArg3, Object_142DF1160_1* pArg4)
{
    Object_142DF1160* pLocal1 = pArg3;
    Object_142DF1160_1* pLocal2 = pArg4;
    do
    {
        if (!g_000000014B021EBA && (!pLocal1 || !pLocal2))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornUberPolicy>::AreDrawRequestsCompatible", 129, (void*)"_drA != null && _drB != null", (void*)"_drA != null && _drB != null", (void*)"_drA != null && _drB != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021EBA = 1;
            }
        }
    } while (0);
    void* pLocal3 = &pLocal1->n10;
    void* pLocal4 = &pLocal2->n10;
    int nLocal5;
    sub_0000000142DDD070(&nLocal5, pArg1->n614);
    return sub_000000014464A120(pLocal3, pLocal4, &nLocal5);
}
