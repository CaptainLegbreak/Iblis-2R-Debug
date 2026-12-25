// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E63480;
struct Object_142E63480_1;
struct Object_142E63480_2;
struct Object_142E63480_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x347];
    unsigned char n350;                     // 0x350
};
struct Object_142E63480_1
{
    char _unk0x00[0x10];
};
struct Object_142E63480
{
    char _unk0x00[0x10];
};

extern char g_0000000149A68B70[];   // 0x0000000149A68B70
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void* sub_0000000142DA52C0();   // 0x0000000142DA52C0
bool sub_0000000142E22C70(void*, void*);   // 0x0000000142E22C70
void sub_0000000144687B20(void*, unsigned char);   // 0x0000000144687B20

// 0x0000000142E63480
bool sub_0000000142E63480(Object_142E63480_2* pArg1, void* pArg2)
{
    Object_142E63480 tLocal1;
    static int s_n149A68B8C = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_WaitForBillboardingTasks::397"));
    Object_142E63480_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000149A68B70, 1);
    void* pLocal3 = &pArg1->n350;
    sub_0000000144687B20(pLocal3, 0);
    void* pLocal4 = &pArg1->n08;
    unsigned char nLocal5;
    if (!sub_0000000142E22C70(pLocal4, pArg2))
    {
        unsigned char nLocal6;
        if (sub_0000000141A7AC00(sub_0000000142DA52C0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_WaitForBillboardingTasks", 396, (void*)"_BillboardingBatchPolicy::WaitForCustomTasks(ctx)", (void*)"_BillboardingBatchPolicy::WaitForCustomTasks(ctx)", (void*)"_BillboardingBatchPolicy::WaitForCustomTasks(ctx)"))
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
    {
        bool bLocal7 = false;
        sub_000000014033AAB0(&tLocal2);
        return bLocal7;
    }
    bool bLocal8 = true;
    sub_000000014033AAB0(&tLocal2);
    return bLocal8;
}
