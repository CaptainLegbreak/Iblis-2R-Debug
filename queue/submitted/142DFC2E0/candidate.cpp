// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFC2E0;
struct Object_142DFC2E0
{
    char _unk0x00[0x528];
    unsigned char n528;                     // 0x528
    char _unk0x529[0xF];
    unsigned char n538;                     // 0x538
    char _unk0x539[0x8B];
    int n5C4;                               // 0x5C4
};

extern unsigned char g_000000014B021DBD;   // 0x000000014B021DBD
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142DF6CA0(void*);   // 0x0000000142DF6CA0
int sub_0000000142DF6DE0(void*);   // 0x0000000142DF6DE0

// 0x0000000142DFC2E0
bool sub_0000000142DFC2E0(Object_142DFC2E0* pArg1)
{
    do
    {
        if (!g_000000014B021DBD && sub_0000000142DF6DE0(&pArg1->n538) != sub_0000000142DF6CA0(&pArg1->n528))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.h", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornMeshPolicy>::Empty", 107, (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DBD = 1;
            }
        }
    } while (0);
    return pArg1->n5C4 == 0 || !sub_0000000142DF6CA0(&pArg1->n528);
}
