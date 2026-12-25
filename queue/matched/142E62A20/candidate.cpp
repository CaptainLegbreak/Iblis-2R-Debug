// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E62A20;
struct Object_142E62A20_1;
struct Object_142E62A20_2;
struct Object_142E62A20_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x4A8];
    unsigned char n4B1;                     // 0x4B1
    char _unk0x4B2[0x162];
    int n614;                               // 0x614
    unsigned char n618;                     // 0x618
    char _unk0x619[0x16F];
    unsigned char n788;                     // 0x788
};
struct Object_142E62A20_1
{
    char _unk0x00[0x10];
};
struct Object_142E62A20
{
    char _unk0x00[0x10];
};

extern char g_0000000149A68BC0[];   // 0x0000000149A68BC0
extern unsigned char g_000000014B022358;   // 0x000000014B022358
extern unsigned char g_000000014B022359;   // 0x000000014B022359
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void* sub_0000000142DA51F0();   // 0x0000000142DA51F0
bool sub_0000000142E22C70(void*, void*);   // 0x0000000142E22C70
void sub_0000000144655090(void*, unsigned char);   // 0x0000000144655090
void sub_00000001446732C0(void*, unsigned char);   // 0x00000001446732C0

// 0x0000000142E62A20
bool sub_0000000142E62A20(Object_142E62A20_2* pArg1, void* pArg2)
{
    Object_142E62A20 tLocal1;
    static int s_n149A68BDC = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornUberPolicy>::_WaitForBillboardingTasks::364"));
    Object_142E62A20_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000149A68BC0, 1);
    unsigned char nLocal3 = pArg1->n614 != 0 && !pArg1->n4B1 ? true : false;
    unsigned char nLocal4 = pArg1->n614 == 0 ? true : false;
    if (nLocal4)
    {
        do
        {
            if (!g_000000014B022358 && nLocal3)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornUberPolicy>::_WaitForBillboardingTasks", 556, (void*)"!doCopyStream", (void*)"!doCopyStream", (void*)"!doCopyStream"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B022358 = 1;
                }
            }
        } while (0);
        void* pLocal5 = &pArg1->n618;
        sub_0000000144655090(pLocal5, 0);
    }
    else if (nLocal3)
    {
        do
        {
            if (!g_000000014B022359 && nLocal4)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornUberPolicy>::_WaitForBillboardingTasks", 561, (void*)"!doCPUBB", (void*)"!doCPUBB", (void*)"!doCPUBB"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B022359 = 1;
                }
            }
        } while (0);
        void* pLocal6 = &pArg1->n788;
        sub_00000001446732C0(pLocal6, 0);
    }
    void* pLocal7 = &pArg1->n08;
    unsigned char nLocal8;
    if (!sub_0000000142E22C70(pLocal7, pArg2))
    {
        unsigned char nLocal9;
        if (sub_0000000141A7AC00(sub_0000000142DA51F0(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornUberPolicy>::_WaitForBillboardingTasks", 565, (void*)"_BillboardingBatchPolicy::WaitForCustomTasks(ctx)", (void*)"_BillboardingBatchPolicy::WaitForCustomTasks(ctx)", (void*)"_BillboardingBatchPolicy::WaitForCustomTasks(ctx)"))
        {
            __debugbreak();
            nLocal9 = 0;
        }
        else
            nLocal9 = 0;
        nLocal8 = nLocal9;
    }
    else
        nLocal8 = 1;
    if (!nLocal8)
    {
        bool bLocal10 = false;
        sub_000000014033AAB0(&tLocal2);
        return bLocal10;
    }
    bool bLocal11 = true;
    sub_000000014033AAB0(&tLocal2);
    return bLocal11;
}
