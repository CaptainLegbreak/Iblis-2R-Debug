// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E20510;
struct Object_142E20510_1;
struct Object_142E20510_2;
struct Object_142E20510_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    void* p20;                              // 0x20
};
struct Object_142E20510_1
{
    char _unk0x00[0x10];
};
struct Object_142E20510
{
    char _unk0x00[0x10];
};

extern char g_0000000149A66C50[];   // 0x0000000149A66C50
extern unsigned char g_000000014B021E14;   // 0x000000014B021E14
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
void* sub_0000000142DA4E40();   // 0x0000000142DA4E40
int sub_0000000142DFDD40(void*);   // 0x0000000142DFDD40
void Walk(void*, void*, void*);   // 0x00000001446CD270

// 0x0000000142E20510
void sub_0000000142E20510(Object_142E20510_2* pArg1, void* pArg2)
{
    Object_142E20510 tLocal1;
    static int s_n149A66C6C = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"FrameCollector::UpdateThread_CollectFrame"));
    Object_142E20510_1 tLocal2;
    sub_000000014033A3B0(&tLocal2, g_0000000149A66C50, 1);
    unsigned char nLocal3;
    if (!pArg1->p20)
    {
        unsigned char nLocal4;
        if (sub_0000000141A7AC00(sub_0000000142DA4E40(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_CollectFrame", 244, (void*)"m_Collecting != null", (void*)"m_Collecting != null", (void*)"m_Collecting != null"))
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
    {
        sub_000000014033AAB0(&tLocal2);
        return;
    }
    do
    {
        if (!g_000000014B021E14 && (unsigned int)sub_0000000142DFDD40(&pArg1->n10) <= 0)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_frame_collector.inl", (void*)"PopcornFX::TFrameCollector<class PopcornBatchTypes,class PopcornFX::CBillboardingBatchesManager_Default<class PopcornBatchTypes> >::UpdateThread_CollectFrame", 246, (void*)"m_RenderersWalker.EnabledMask() > 0", (void*)"m_RenderersWalker.EnabledMask() > 0", (void*)"m_RenderersWalker.EnabledMask() > 0"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021E14 = 1;
            }
        }
    } while (0);
    void* pLocal5 = &pArg1->n10;
    Walk(pLocal5, pArg2, pArg1);
    sub_000000014033AAB0(&tLocal2);
}
