// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1AEC0;
struct Object_142E1AEC0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x537];
    unsigned char n540;                     // 0x540
    char _unk0x541[0xF];
    unsigned char n550;                     // 0x550
    char _unk0x551[0xF];
    unsigned char n560;                     // 0x560
    char _unk0x561[0x7];
    unsigned char n568;                     // 0x568
};

extern unsigned char g_000000014B021EFA;   // 0x000000014B021EFA
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000142DAC350(void*, void*);   // 0x0000000142DAC350
void* sub_0000000142DE41F0(void*, void*);   // 0x0000000142DE41F0
void* sub_0000000142DE4230(void*, void*);   // 0x0000000142DE4230
void* sub_0000000142DE50D0(void*, void*);   // 0x0000000142DE50D0
int sub_0000000142DF6C60(void*);   // 0x0000000142DF6C60
int sub_0000000142DF6DE0(void*);   // 0x0000000142DF6DE0
bool sub_0000000142DFB8C0(void*);   // 0x0000000142DFB8C0
void* sub_0000000142DFE4E0(void*);   // 0x0000000142DFE4E0
void* sub_0000000142DFE7E0(void*);   // 0x0000000142DFE7E0
bool sub_0000000142E0C220(void*);   // 0x0000000142E0C220
bool sub_0000000142E21450(void*);   // 0x0000000142E21450
void sub_0000000142E2D070(void*);   // 0x0000000142E2D070

// 0x0000000142E1AEC0
bool sub_0000000142E1AEC0(Object_142E1AEC0* pArg1, void* pArg2, unsigned char nArg3, unsigned char* pArg4)
{
    void* pLocal1 = &pArg1->n560;
    if (sub_0000000142DAC350(pLocal1, pArg2))
    {
        do
        {
            if (!g_000000014B021EFA && sub_0000000142DF6DE0(&pArg1->n550) != sub_0000000142DF6C60(&pArg1->n540))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SBillboard_DrawRequest,class PopcornUberPolicy>::ResetRendererCache", 173, (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021EFA = 1;
                }
            }
        } while (0);
        if (!nArg3 && !sub_0000000142DFB8C0(&pArg1->n540) && sub_0000000142E21450(*(void**)sub_0000000142DFE4E0(&pArg1->n540)))
        {
            sub_0000000142DE41F0(&pArg1->n560, sub_0000000142DFE7E0(&pArg1->n550));
            sub_0000000142DE50D0(&pArg1->n568, *(void**)sub_0000000142DFE4E0(&pArg1->n540));
        }
        else if (sub_0000000142E0C220(&pArg1->n08))
        {
            sub_0000000142DE4230(&pArg1->n560, nullptr);
            sub_0000000142E2D070(pArg1);
        }
        else
        {
            *pArg4 = 1;
            sub_0000000142DE4230(&pArg1->n560, nullptr);
        }
        return true;
    }
    return false;
}
