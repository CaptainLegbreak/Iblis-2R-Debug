// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF3770;
struct Object_142DF3770_1;
struct Object_142DF3770_2;
struct Object_142DF3770_3;
struct Object_142E5F500_2;
struct Object_142DF3770_3
{
    char _unk0x00[0x10];
};
struct Object_142DF3770_2
{
    char _unk0x00[0x10];
};
struct Object_142DF3770_1
{
    char _unk0x00[0x10];
};
struct Object_142DF3770
{
    char _unk0x00[0x10];
};
struct Object_142E5F500_2
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
};

extern char g_0000000149A66F70[];   // 0x0000000149A66F70
extern unsigned char g_000000014B021E94;   // 0x000000014B021E94
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
void sub_0000000141CEA510(void*);   // 0x0000000141CEA510
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void sub_0000000142DC9B10(void*, int, void*, void*, int, void*);   // 0x0000000142DC9B10
bool sub_0000000142DE60F0(void*, void*);   // 0x0000000142DE60F0
void* sub_0000000142DE91C0(void*);   // 0x0000000142DE91C0
void* sub_0000000142DE9A30(void*);   // 0x0000000142DE9A30
void sub_0000000142DF36B0(void*);   // 0x0000000142DF36B0
void sub_0000000142DF36F0(void*);   // 0x0000000142DF36F0
void sub_0000000142DF3730(void*);   // 0x0000000142DF3730
void sub_0000000142E5F500(Object_142E5F500_2*, void*);   // 0x0000000142E5F500
void* sub_0000000142E680E0(void*, void*);   // 0x0000000142E680E0
void* sub_0000000142E696D0(void*, void*);   // 0x0000000142E696D0

// 0x0000000142DF3770
void sub_0000000142DF3770(Object_142E5F500_2* pArg1)
{
    Object_142DF3770 tLocal1;
    static int s_n149A66F8C = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"TBillboardingBatchesManager::Clean"));
    Object_142DF3770_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000149A66F70, 1);
    void* pLocal3 = &pArg1->n60;
    Object_142DF3770_2 tLocal4;
    sub_0000000142E680E0(pLocal3, &tLocal4);
    Object_142DF3770_3 tLocal5;
    sub_0000000142E696D0(pLocal3, &tLocal5);
    for (; sub_0000000142DE60F0(&tLocal4, &tLocal5); sub_0000000142DE9A30(&tLocal4))
    {
        void* pLocal6 = *(void**)sub_0000000142DE91C0(&tLocal4);
        sub_0000000142E5F500(pArg1, pLocal6);
        do
        {
            if (!g_000000014B021E94 && !pLocal6)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", (void*)"PopcornFX::TBillboardingBatchesManager<class PopcornBatchTypes>::Clean", 216, (void*)"batch != null", (void*)"batch != null", (void*)"batch != null"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021E94 = 1;
                }
            }
        } while (0);
        sub_0000000142DC9B10(pLocal6, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", 217, (void*)"void __cdecl PopcornFX::TBillboardingBatchesManager<class PopcornBatchTypes>::Clean(void)");
    }
    sub_0000000142DF3730(&pArg1->n70);
    sub_0000000142DF36B0(&pArg1->n60);
    sub_0000000142DF36F0(&pArg1->n38);
    sub_0000000141CEA510(&pArg1->n48);
    sub_000000014033AAB0(&tLocal2);
}
