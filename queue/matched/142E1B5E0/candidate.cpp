// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1B5E0;
struct Object_142E1B5E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x51F];
    unsigned char n528;                     // 0x528
    char _unk0x529[0xF];
    unsigned char n538;                     // 0x538
    char _unk0x539[0xF];
    unsigned char n548;                     // 0x548
    char _unk0x549[0x7];
    unsigned char n550;                     // 0x550
};

extern unsigned char g_000000014B021F31;   // 0x000000014B021F31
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
void sub_0000000142E2D220(void*);   // 0x0000000142E2D220

// 0x0000000142E1B5E0
bool sub_0000000142E1B5E0(Object_142E1B5E0* pArg1, void* pArg2, unsigned char nArg3, unsigned char* pArg4)
{
    void* pLocal1 = &pArg1->n548;
    if (sub_0000000142DAC350(pLocal1, pArg2))
    {
        do
        {
            if (!g_000000014B021F31 && sub_0000000142DF6DE0(&pArg1->n538) != sub_0000000142DF6CA0(&pArg1->n528))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornMeshPolicy>::ResetRendererCache", 173, (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()", (void*)"m_RendererCaches.Count() == m_DrawRequests.Count()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021F31 = 1;
                }
            }
        } while (0);
        if (!nArg3 && !sub_0000000142DFB940(&pArg1->n528) && sub_0000000142E214B0(*(void**)sub_0000000142DFE660(&pArg1->n528)))
        {
            sub_0000000142DE41F0(&pArg1->n548, sub_0000000142DFE7E0(&pArg1->n538));
            sub_0000000142DE5280(&pArg1->n550, *(void**)sub_0000000142DFE660(&pArg1->n528));
        }
        else if (sub_0000000142E0C220(&pArg1->n08))
        {
            sub_0000000142DE4230(&pArg1->n548, nullptr);
            sub_0000000142E2D220(pArg1);
        }
        else
        {
            *pArg4 = 1;
            sub_0000000142DE4230(&pArg1->n548, nullptr);
        }
        return true;
    }
    return false;
}
