// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1B840;
struct Object_142E1B840
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x28F];
    unsigned char n298;                     // 0x298
    char _unk0x299[0xF];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0xF];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0x7];
    unsigned char n2C0;                     // 0x2C0
};

extern unsigned char g_000000014B021F51;   // 0x000000014B021F51
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000142DAC350(void*, void*);   // 0x0000000142DAC350
void* sub_0000000142DE41F0(void*, void*);   // 0x0000000142DE41F0
void* sub_0000000142DE4230(void*, void*);   // 0x0000000142DE4230
void* sub_0000000142DE5280(void*, void*);   // 0x0000000142DE5280
int sub_0000000142DF6CA0(void*);   // 0x0000000142DF6CA0
int sub_0000000142DF6DE0(void*);   // 0x0000000142DF6DE0
bool sub_0000000142DFB940(void*);   // 0x0000000142DFB940
void* sub_0000000142DFE660(void*);   // 0x0000000142DFE660
void* sub_0000000142DFE7E0(void*);   // 0x0000000142DFE7E0
bool sub_0000000142E0C220(void*);   // 0x0000000142E0C220
bool sub_0000000142E214B0(void*);   // 0x0000000142E214B0
void sub_0000000142E2D2B0(void*);   // 0x0000000142E2D2B0

// 0x0000000142E1B840
bool sub_0000000142E1B840(Object_142E1B840* pArg1, void* pArg2, unsigned char nArg3, unsigned char* pArg4)
{
    void* pLocal1 = &pArg1->n2B8;
    if (sub_0000000142DAC350(pLocal1, pArg2))
    {
        do
        {
            if (!g_000000014B021F51 && sub_0000000142DF6DE0(&pArg1->n2A8) != sub_0000000142DF6CA0(&pArg1->n298))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornStandardMeshPolicy>::ResetRendererCache", 173, (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021F51 = 1;
                }
            }
        } while (0);
        if (!nArg3 && !sub_0000000142DFB940(&pArg1->n298) && sub_0000000142E214B0(*(void**)sub_0000000142DFE660(&pArg1->n298)))
        {
            sub_0000000142DE41F0(&pArg1->n2B8, sub_0000000142DFE7E0(&pArg1->n2A8));
            sub_0000000142DE5280(&pArg1->n2C0, *(void**)sub_0000000142DFE660(&pArg1->n298));
        }
        else if (sub_0000000142E0C220(&pArg1->n08))
        {
            sub_0000000142DE4230(&pArg1->n2B8, nullptr);
            sub_0000000142E2D2B0(pArg1);
        }
        else
        {
            *pArg4 = 1;
            sub_0000000142DE4230(&pArg1->n2B8, nullptr);
        }
        return true;
    }
    return false;
}
