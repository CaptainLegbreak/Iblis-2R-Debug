// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1A7A0;
struct Object_142E1A7A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x267];
    unsigned char n270;                     // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                     // 0x280
    char _unk0x281[0xF];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x7];
    unsigned char n298;                     // 0x298
};

extern unsigned char g_000000014B021EF2;   // 0x000000014B021EF2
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
void sub_0000000142E2CEC0(void*);   // 0x0000000142E2CEC0

// 0x0000000142E1A7A0
bool sub_0000000142E1A7A0(Object_142E1A7A0* pArg1, void* pArg2, unsigned char nArg3, unsigned char* pArg4)
{
    void* pLocal1 = &pArg1->n290;
    if (sub_0000000142DAC350(pLocal1, pArg2))
    {
        do
        {
            if (!g_000000014B021EF2 && sub_0000000142DF6DE0(&pArg1->n280) != sub_0000000142DF6C60(&pArg1->n270))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SBillboard_DrawRequest,class PopcornDefaultBillboardPolicy>::ResetRendererCache", 173, (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021EF2 = 1;
                }
            }
        } while (0);
        if (!nArg3 && !sub_0000000142DFB8C0(&pArg1->n270) && sub_0000000142E21450(*(void**)sub_0000000142DFE4E0(&pArg1->n270)))
        {
            sub_0000000142DE41F0(&pArg1->n290, sub_0000000142DFE7E0(&pArg1->n280));
            sub_0000000142DE50D0(&pArg1->n298, *(void**)sub_0000000142DFE4E0(&pArg1->n270));
        }
        else if (sub_0000000142E0C220(&pArg1->n08))
        {
            sub_0000000142DE4230(&pArg1->n290, nullptr);
            sub_0000000142E2CEC0(pArg1);
        }
        else
        {
            *pArg4 = 1;
            sub_0000000142DE4230(&pArg1->n290, nullptr);
        }
        return true;
    }
    return false;
}
