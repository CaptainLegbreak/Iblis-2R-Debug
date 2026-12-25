// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E580A0;
struct Object_142E580A0_1;
struct Object_142E580A0_1
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                     // 0x2C0
};
struct Object_142E580A0
{
    void* _unk0x00[2];
};

extern unsigned char g_000000014B022004;   // 0x000000014B022004
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000141B04620(void*);   // 0x0000000141B04620
void* sub_0000000141C8F480(void*, void*);   // 0x0000000141C8F480
void* sub_0000000142DAAC70(void*, void*, void*);   // 0x0000000142DAAC70
void sub_0000000142E2DBD0(void*, void*);   // 0x0000000142E2DBD0

// 0x0000000142E580A0
void* sub_0000000142E580A0(void* pArg1, void* pArg2)
{
    do
    {
        if (!g_000000014B022004 && !sub_0000000141B04620(pArg2))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::_OnMediumAdded", 135, (void*)"particleMedium->Descriptor() != null", (void*)"particleMedium->Descriptor() != null", (void*)"particleMedium->Descriptor() != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B022004 = 1;
            }
        }
    } while (0);
    sub_0000000142E2DBD0(pArg1, sub_0000000141B04620(pArg2));
    Object_142E580A0 tLocal1;
    void* pLocal2 = sub_0000000142DAAC70(&tLocal1, pArg1, (void*)sub_0000000142E2DBD0);
    return sub_0000000141C8F480(&((Object_142E580A0_1*)sub_0000000141B04620(pArg2))->n2C0, pLocal2);
}
