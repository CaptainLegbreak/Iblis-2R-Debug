// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1B120;
struct Object_142E1B120
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x357];
    unsigned char n360;                     // 0x360
    char _unk0x361[0xF];
    unsigned char n370;                     // 0x370
    char _unk0x371[0xF];
    unsigned char n380;                     // 0x380
    char _unk0x381[0x7];
    unsigned char n388;                     // 0x388
};

extern unsigned char g_000000014B021F71;   // 0x000000014B021F71
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000142DAC350(void*, void*);   // 0x0000000142DAC350
void* sub_0000000142DE41F0(void*, void*);   // 0x0000000142DE41F0
void* sub_0000000142DE4230(void*, void*);   // 0x0000000142DE4230
void* sub_0000000142DE5180(void*, void*);   // 0x0000000142DE5180
int sub_0000000142DF6C80(void*);   // 0x0000000142DF6C80
int sub_0000000142DF6DE0(void*);   // 0x0000000142DF6DE0
bool sub_0000000142DFB900(void*);   // 0x0000000142DFB900
void* sub_0000000142DFE5A0(void*);   // 0x0000000142DFE5A0
void* sub_0000000142DFE7E0(void*);   // 0x0000000142DFE7E0
bool sub_0000000142E0C220(void*);   // 0x0000000142E0C220
bool sub_0000000142E21490(void*);   // 0x0000000142E21490
void sub_0000000142E2D100(void*);   // 0x0000000142E2D100

// 0x0000000142E1B120
bool sub_0000000142E1B120(Object_142E1B120* pArg1, void* pArg2, unsigned char nArg3, unsigned char* pArg4)
{
    void* pLocal1 = &pArg1->n380;
    if (sub_0000000142DAC350(pLocal1, pArg2))
    {
        do
        {
            if (!g_000000014B021F71 && sub_0000000142DF6DE0(&pArg1->n370) != sub_0000000142DF6C80(&pArg1->n360))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SLight_DrawRequest,class PopcornLightPolicy>::ResetRendererCache", 173, (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021F71 = 1;
                }
            }
        } while (0);
        if (!nArg3 && !sub_0000000142DFB900(&pArg1->n360) && sub_0000000142E21490(*(void**)sub_0000000142DFE5A0(&pArg1->n360)))
        {
            sub_0000000142DE41F0(&pArg1->n380, sub_0000000142DFE7E0(&pArg1->n370));
            sub_0000000142DE5180(&pArg1->n388, *(void**)sub_0000000142DFE5A0(&pArg1->n360));
        }
        else if (sub_0000000142E0C220(&pArg1->n08))
        {
            sub_0000000142DE4230(&pArg1->n380, nullptr);
            sub_0000000142E2D100(pArg1);
        }
        else
        {
            *pArg4 = 1;
            sub_0000000142DE4230(&pArg1->n380, nullptr);
        }
        return true;
    }
    return false;
}
