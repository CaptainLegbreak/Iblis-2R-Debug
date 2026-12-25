// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFCA00;
struct Object_142DFCA00
{
    char _unk0x00[0x540];
    unsigned char n540;                     // 0x540
    char _unk0x541[0xF];
    unsigned char n550;                     // 0x550
    char _unk0x551[0x9B];
    int n5EC;                               // 0x5EC
};

extern unsigned char g_000000014B021DBF;   // 0x000000014B021DBF
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142DF6CC0(void*);   // 0x0000000142DF6CC0
int sub_0000000142DF6DE0(void*);   // 0x0000000142DF6DE0

// 0x0000000142DFCA00
bool sub_0000000142DFCA00(Object_142DFCA00* pArg1)
{
    do
    {
        if (!g_000000014B021DBF && sub_0000000142DF6DE0(&pArg1->n550) != sub_0000000142DF6CC0(&pArg1->n540))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.h", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SRibbon_DrawRequest,class PopcornUberPolicy>::Empty", 107, (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DBF = 1;
            }
        }
    } while (0);
    return pArg1->n5EC == 0 || !sub_0000000142DF6CC0(&pArg1->n540);
}
