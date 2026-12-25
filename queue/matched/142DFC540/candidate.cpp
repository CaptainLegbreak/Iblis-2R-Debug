// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFC540;
struct Object_142DFC540
{
    char _unk0x00[0x418];
    unsigned char n418;                     // 0x418
    char _unk0x419[0xF];
    unsigned char n428;                     // 0x428
    char _unk0x429[0x8B];
    int n4B4;                               // 0x4B4
};

extern unsigned char g_000000014B021DBA;   // 0x000000014B021DBA
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142DF6CA0(void*);   // 0x0000000142DF6CA0
int sub_0000000142DF6DE0(void*);   // 0x0000000142DF6DE0

// 0x0000000142DFC540
bool sub_0000000142DFC540(Object_142DFC540* pArg1)
{
    do
    {
        if (!g_000000014B021DBA && sub_0000000142DF6DE0(&pArg1->n428) != sub_0000000142DF6CA0(&pArg1->n418))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.h", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornStencilPolicy>::Empty", 107, (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DBA = 1;
            }
        }
    } while (0);
    return pArg1->n4B4 == 0 || !sub_0000000142DF6CA0(&pArg1->n418);
}
