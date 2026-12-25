// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFC670;
struct Object_142DFC670
{
    char _unk0x00[0x540];
    unsigned char n540;                     // 0x540
    char _unk0x541[0xF];
    unsigned char n550;                     // 0x550
    char _unk0x551[0x8B];
    int n5DC;                               // 0x5DC
};

extern unsigned char g_000000014B021DBC;   // 0x000000014B021DBC
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142DF6CA0(void*);   // 0x0000000142DF6CA0
int sub_0000000142DF6DE0(void*);   // 0x0000000142DF6DE0

// 0x0000000142DFC670
bool sub_0000000142DFC670(Object_142DFC670* pArg1)
{
    do
    {
        if (!g_000000014B021DBC && sub_0000000142DF6DE0(&pArg1->n550) != sub_0000000142DF6CA0(&pArg1->n540))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.h", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornUberPolicy>::Empty", 107, (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DBC = 1;
            }
        }
    } while (0);
    return pArg1->n5DC == 0 || !sub_0000000142DF6CA0(&pArg1->n540);
}
