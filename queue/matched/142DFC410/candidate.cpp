// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFC410;
struct Object_142DFC410
{
    char _unk0x00[0x298];
    unsigned char n298;                     // 0x298
    char _unk0x299[0xF];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x8B];
    int n334;                               // 0x334
};

extern unsigned char g_000000014B021DBB;   // 0x000000014B021DBB
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142DF6CA0(void*);   // 0x0000000142DF6CA0
int sub_0000000142DF6DE0(void*);   // 0x0000000142DF6DE0

// 0x0000000142DFC410
bool sub_0000000142DFC410(Object_142DFC410* pArg1)
{
    do
    {
        if (!g_000000014B021DBB && sub_0000000142DF6DE0(&pArg1->n2A8) != sub_0000000142DF6CA0(&pArg1->n298))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.h", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornStandardMeshPolicy>::Empty", 107, (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021DBB = 1;
            }
        }
    } while (0);
    return pArg1->n334 == 0 || !sub_0000000142DF6CA0(&pArg1->n298);
}
