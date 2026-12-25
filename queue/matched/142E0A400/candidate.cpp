// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFEDD0;
struct Object_142E0A400;
struct Object_142E1EED0;
struct Object_142E0A400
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
    char _unk0x09[0x1FF];
    unsigned char n208;                     // 0x208
    bool b209;                              // 0x209
    char _unk0x20A[0x8E];
    unsigned char n298;                     // 0x298
    char _unk0x299[0x1F];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0x7];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x6F];
    int n330;                               // 0x330
};

extern unsigned char g_000000014B021F4B;   // 0x000000014B021F4B
extern unsigned char g_000000014B021F4C;   // 0x000000014B021F4C
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141A5C580(void*, void*);   // 0x0000000141A5C580
void* sub_0000000142DAC680(void*);   // 0x0000000142DAC680
void* sub_0000000142DE41F0(void*, void*);   // 0x0000000142DE41F0
void* sub_0000000142DE5280(void*, void*);   // 0x0000000142DE5280
bool sub_0000000142DE5460(void*, void*);   // 0x0000000142DE5460
bool sub_0000000142DE5D50(void*, void*);   // 0x0000000142DE5D50
bool sub_0000000142DFB940(void*);   // 0x0000000142DFB940
bool sub_0000000142DFEDD0(Object_142DFEDD0*);   // 0x0000000142DFEDD0
void* sub_0000000142E1EED0(Object_142E1EED0*, void*);   // 0x0000000142E1EED0
bool sub_0000000143172390(void*, void*, void*);   // 0x0000000143172390

// 0x0000000142E0A400
bool sub_0000000142E0A400(Object_142E0A400* pArg1, void* pArg2, Object_142E1EED0* pArg3, void* pArg4, int nArg5)
{
    if (nArg5 != pArg1->n330)
        return false;
    bool bLocal1;
    if (pArg1->n208)
    {
        int nLocal2;
        void* pLocal3 = sub_0000000142E1EED0(pArg3, &nLocal2);
        Object_142E1EED0* pLocal4 = (Object_142E1EED0*)(&pArg1->n2C0);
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
    void* pLocal9 = &pArg1->n2B8;
    bool bLocal10 = sub_0000000142DE5460(pLocal9, nullptr);
    if (bLocal10)
    {
        pArg1->n208 = 1;
        do
        {
            if (!g_000000014B021F4B && !sub_0000000142DFB940(&pArg1->n298))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornStandardMeshPolicy>::InsertIfCompatible", 72, (void*)"m_DrawRequests.Empty()", (void*)"m_DrawRequests.Empty()", (void*)"m_DrawRequests.Empty()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021F4B = 1;
                }
            }
        } while (0);
        sub_0000000142DE5280(&pArg1->n2C0, pLocal8);
        sub_0000000142DE41F0(&pArg1->n2B8, pArg4);
        pArg1->b209 = sub_0000000142DFEDD0((Object_142DFEDD0*)(&pArg1->n2C0));
        return pArg1->Slot11(pLocal8, pArg4);
    }
    do
    {
        if (!g_000000014B021F4C && !pArg1->n208)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornStandardMeshPolicy>::InsertIfCompatible", 78, (void*)"m_Initialized", (void*)"m_Initialized", (void*)"m_Initialized"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F4C = 1;
            }
        }
    } while (0);
    void* pLocal11;
    void* pLocal12;
    void* pLocal13;
    if (sub_0000000142DE5D50(pArg4, &pArg1->n2B8) && (!pArg1->Slot3(pArg2, &pArg1->n2C0, pArg3) || !(pLocal11 = &pArg1->n08, (pLocal13 = sub_0000000142DAC680(pArg4), (pLocal12 = sub_0000000142DAC680(&pArg1->n2B8), sub_0000000143172390(pLocal11, pLocal12, pLocal13))))))
        return false;
    return pArg1->Slot11(pLocal8, pArg4);
}
