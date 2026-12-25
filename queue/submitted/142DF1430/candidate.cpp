// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF1430;
struct Object_142DF1430_1;
struct Object_142DF1430_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142DF1430
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern unsigned char g_000000014B021EB2;   // 0x000000014B021EB2
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000142DDD090(void*);   // 0x0000000142DDD090
bool sub_0000000144650390(void*, void*, void*);   // 0x0000000144650390

// 0x0000000142DF1430
bool sub_0000000142DF1430(void* pArg1, void* pArg2, Object_142DF1430* pArg3, Object_142DF1430_1* pArg4)
{
    Object_142DF1430* pLocal1 = pArg3;
    Object_142DF1430_1* pLocal2 = pArg4;
    do
    {
        if (!g_000000014B021EB2 && (!pLocal1 || !pLocal2))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_light_batch.inl", (void*)"PopcornFX::TLightBatch<class PopcornBatchTypes,class PopcornLightPolicy>::AreDrawRequestsCompatible", 79, (void*)"_drA != null && _drB != null", (void*)"_drA != null && _drB != null", (void*)"_drA != null && _drB != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021EB2 = 1;
            }
        }
    } while (0);
    void* pLocal3 = &pLocal1->n10;
    void* pLocal4 = &pLocal2->n10;
    int nLocal5;
    sub_0000000142DDD090(&nLocal5);
    return sub_0000000144650390(pLocal3, pLocal4, &nLocal5);
}
