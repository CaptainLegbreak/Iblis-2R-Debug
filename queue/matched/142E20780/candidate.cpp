// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E20780;
struct Object_142E20780
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x6F];
    unsigned char nA0;                      // 0xA0
};

extern unsigned char g_000000014B021E08;   // 0x000000014B021E08
extern unsigned char g_000000014B021E09;   // 0x000000014B021E09
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000141A59FD0(void*, void*);   // 0x0000000141A59FD0
void sub_0000000141A5BBC0(void*);   // 0x0000000141A5BBC0
void sub_0000000142DC9C60(void*, int, void*, void*, int, void*);   // 0x0000000142DC9C60
void sub_0000000142E1D0D0(void*, void*);   // 0x0000000142E1D0D0

// 0x0000000142E20780
void sub_0000000142E20780(Object_142E20780* pArg1)
{
    if (!pArg1->p18)
    {
        do
        {
            if (!g_000000014B021E08 && pArg1->p20)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_Destroy", 76, (void*)"m_Collecting == null", (void*)"m_Collecting == null", (void*)"m_Collecting == null"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021E08 = 1;
                }
            }
        } while (0);
        do
        {
            if (!g_000000014B021E09 && pArg1->p28)
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_Destroy", 77, (void*)"m_Collected == null", (void*)"m_Collected == null", (void*)"m_Collected == null"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021E09 = 1;
                }
            }
        } while (0);
        return;
    }
    void* pLocal1 = pArg1->p18;
    sub_0000000142E1D0D0(pLocal1, &pArg1->p20);
    void* pLocal2;
    sub_0000000141A59FD0(&pLocal2, &pArg1->n30);
    void* pLocal3 = pArg1->p18;
    sub_0000000142E1D0D0(pLocal3, &pArg1->p28);
    sub_0000000141A5BBC0(&pLocal2);
    pArg1->nA0 = 0;
    do
    {
        sub_0000000142DC9C60(pArg1->p18, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", 87, (void*)"void __cdecl PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_Destroy(void)");
        pArg1->p18 = nullptr;
    } while (0);
}
