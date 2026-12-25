// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFC080;
struct Object_142DFC080
{
    char _unk0x00[0x360];
    unsigned char n360;                     // 0x360
    char _unk0x361[0xF];
    unsigned char n370;                     // 0x370
    char _unk0x371[0x7B];
    int n3EC;                               // 0x3EC
};

extern unsigned char g_000000014B021DB8;   // 0x000000014B021DB8
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142DF6C80(void*);   // 0x0000000142DF6C80
int sub_0000000142DF6DE0(void*);   // 0x0000000142DF6DE0

// 0x0000000142DFC080
bool sub_0000000142DFC080(Object_142DFC080* pArg1)
{
    do
    {
        if (!g_000000014B021DB8 && sub_0000000142DF6DE0(&pArg1->n370) != sub_0000000142DF6C80(&pArg1->n360))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.h", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SLight_DrawRequest,class PopcornLightPolicy>::Empty", 107, (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DB8 = 1;
            }
        }
    } while (0);
    return pArg1->n3EC == 0 || !sub_0000000142DF6C80(&pArg1->n360);
}
