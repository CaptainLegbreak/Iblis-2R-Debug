// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFEDD0;
struct Object_142E08330;
struct Object_142E1EED0;
struct Object_142E08330
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3(void*, void*, void*);
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual bool Slot11(void*, void*);
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1D7];
    unsigned char n1E0;                     // 0x1E0
    bool b1E1;                              // 0x1E1
    char _unk0x1E2[0x8E];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x1F];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x7];
    unsigned char n298;                     // 0x298
    char _unk0x299[0x77];
    int n310;                               // 0x310
};

extern unsigned char g_000000014B021EEC;   // 0x000000014B021EEC
extern unsigned char g_000000014B021EED;   // 0x000000014B021EED
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141A5C580(void*, void*);   // 0x0000000141A5C580
void* sub_0000000142DAC680(void*);   // 0x0000000142DAC680
void* sub_0000000142DE41F0(void*, void*);   // 0x0000000142DE41F0
void* sub_0000000142DE50D0(void*, void*);   // 0x0000000142DE50D0
bool sub_0000000142DE5460(void*, void*);   // 0x0000000142DE5460
bool sub_0000000142DE5D50(void*, void*);   // 0x0000000142DE5D50
bool sub_0000000142DFB8C0(void*);   // 0x0000000142DFB8C0
bool sub_0000000142DFEDD0(Object_142DFEDD0*);   // 0x0000000142DFEDD0
void* sub_0000000142E1EED0(Object_142E1EED0*, void*);   // 0x0000000142E1EED0
bool sub_0000000143172390(void*, void*, void*);   // 0x0000000143172390

// 0x0000000142E08330
bool sub_0000000142E08330(Object_142E08330* pArg1, void* pArg2, Object_142E1EED0* pArg3, void* pArg4, int nArg5)
{
    if (nArg5 != pArg1->n310)
        return false;
    bool bLocal1;
    if (pArg1->n1E0)
    {
        int nLocal2;
        void* pLocal3 = sub_0000000142E1EED0(pArg3, &nLocal2);
        Object_142E1EED0* pLocal4 = (Object_142E1EED0*)(&pArg1->n298);
        int nLocal5;
        void* pLocal6 = sub_0000000142E1EED0(pLocal4, &nLocal5);
        bLocal1 = sub_0000000141A5C580(pLocal3, pLocal6);
    }
    else
        bLocal1 = true;
    bool bLocal7 = bLocal1;
    if (!bLocal7)
        return false;
    Object_142E1EED0* pLocal8 = pArg3;
    void* pLocal9 = &pArg1->n290;
    bool bLocal10 = sub_0000000142DE5460(pLocal9, nullptr);
    if (bLocal10)
    {
        pArg1->n1E0 = 1;
        do
        {
            if (!g_000000014B021EEC && !sub_0000000142DFB8C0(&pArg1->n270))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SBillboard_DrawRequest,class PopcornDefaultBillboardPolicy>::InsertIfCompatible", 72, (void*)"m_DrawRequests.Empty()", (void*)"m_DrawRequests.Empty()", (void*)"m_DrawRequests.Empty()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021EEC = 1;
                }
            }
        } while (0);
        sub_0000000142DE50D0(&pArg1->n298, pLocal8);
        sub_0000000142DE41F0(&pArg1->n290, pArg4);
        pArg1->b1E1 = sub_0000000142DFEDD0((Object_142DFEDD0*)(&pArg1->n298));
        return pArg1->Slot11(pLocal8, pArg4);
    }
    do
    {
        if (!g_000000014B021EED && !pArg1->n1E0)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SBillboard_DrawRequest,class PopcornDefaultBillboardPolicy>::InsertIfCompatible", 78, (void*)"m_Initialized", (void*)"m_Initialized", (void*)"m_Initialized"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021EED = 1;
            }
        }
    } while (0);
    void* pLocal11;
    void* pLocal12;
    void* pLocal13;
    if (sub_0000000142DE5D50(pArg4, &pArg1->n290) && (!pArg1->Slot3(pArg2, &pArg1->n298, pArg3) || !(pLocal11 = &pArg1->n08, (pLocal13 = sub_0000000142DAC680(pArg4), (pLocal12 = sub_0000000142DAC680(&pArg1->n290), sub_0000000143172390(pLocal11, pLocal12, pLocal13))))))
        return false;
    return pArg1->Slot11(pLocal8, pArg4);
}
