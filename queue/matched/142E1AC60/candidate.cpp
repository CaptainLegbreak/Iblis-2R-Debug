// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1AC60;
struct Object_142E1AC60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x40F];
    unsigned char n418;                     // 0x418
    char _unk0x419[0xF];
    unsigned char n428;                     // 0x428
    char _unk0x429[0xF];
    unsigned char n438;                     // 0x438
    char _unk0x439[0x7];
    unsigned char n440;                     // 0x440
};

extern unsigned char g_000000014B021F0A;   // 0x000000014B021F0A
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
void sub_0000000142E2CFE0(void*);   // 0x0000000142E2CFE0

// 0x0000000142E1AC60
bool sub_0000000142E1AC60(Object_142E1AC60* pArg1, void* pArg2, unsigned char nArg3, unsigned char* pArg4)
{
    void* pLocal1 = &pArg1->n438;
    if (sub_0000000142DAC350(pLocal1, pArg2))
    {
        do
        {
            if (!g_000000014B021F0A && sub_0000000142DF6DE0(&pArg1->n428) != sub_0000000142DF6C60(&pArg1->n418))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SBillboard_DrawRequest,class PopcornStencilPolicy>::ResetRendererCache", 173, (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021F0A = 1;
                }
            }
        } while (0);
        if (!nArg3 && !sub_0000000142DFB8C0(&pArg1->n418) && sub_0000000142E21450(*(void**)sub_0000000142DFE4E0(&pArg1->n418)))
        {
            sub_0000000142DE41F0(&pArg1->n438, sub_0000000142DFE7E0(&pArg1->n428));
            sub_0000000142DE50D0(&pArg1->n440, *(void**)sub_0000000142DFE4E0(&pArg1->n418));
        }
        else if (sub_0000000142E0C220(&pArg1->n08))
        {
            sub_0000000142DE4230(&pArg1->n438, nullptr);
            sub_0000000142E2CFE0(pArg1);
        }
        else
        {
            *pArg4 = 1;
            sub_0000000142DE4230(&pArg1->n438, nullptr);
        }
        return true;
    }
    return false;
}
