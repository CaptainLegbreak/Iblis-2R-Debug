// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFC1B0;
struct Object_142DFC1B0
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x8B];
    int n30C;                               // 0x30C
};

extern unsigned char g_000000014B021DB9;   // 0x000000014B021DB9
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142DF6CA0(void*);   // 0x0000000142DF6CA0
int sub_0000000142DF6DE0(void*);   // 0x0000000142DF6DE0

// 0x0000000142DFC1B0
bool sub_0000000142DFC1B0(Object_142DFC1B0* pArg1)
{
    do
    {
        if (!g_000000014B021DB9 && sub_0000000142DF6DE0(&pArg1->n280) != sub_0000000142DF6CA0(&pArg1->n270))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.h", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornLiquidPolicy>::Empty", 107, (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DB9 = 1;
            }
        }
    } while (0);
    return pArg1->n30C == 0 || !sub_0000000142DF6CA0(&pArg1->n270);
}
