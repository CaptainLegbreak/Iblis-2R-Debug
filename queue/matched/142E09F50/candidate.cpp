// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFEDD0;
struct Object_142E09F50;
struct Object_142E1EED0;
struct Object_142E09F50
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
    char _unk0x09[0x48F];
    unsigned char n498;                     // 0x498
    bool b499;                              // 0x499
    char _unk0x49A[0x8E];
    unsigned char n528;                     // 0x528
    char _unk0x529[0x1F];
    unsigned char n548;                     // 0x548
    char _unk0x549[0x7];
    unsigned char n550;                     // 0x550
    char _unk0x551[0x6F];
    int n5C0;                               // 0x5C0
};

extern unsigned char g_000000014B021F2B;   // 0x000000014B021F2B
extern unsigned char g_000000014B021F2C;   // 0x000000014B021F2C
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

// 0x0000000142E09F50
bool sub_0000000142E09F50(Object_142E09F50* pArg1, void* pArg2, Object_142E1EED0* pArg3, void* pArg4, int nArg5)
{
    if (nArg5 != pArg1->n5C0)
        return false;
    bool bLocal1;
    if (pArg1->n498)
    {
        int nLocal2;
        void* pLocal3 = sub_0000000142E1EED0(pArg3, &nLocal2);
        Object_142E1EED0* pLocal4 = (Object_142E1EED0*)(&pArg1->n550);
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
    void* pLocal9 = &pArg1->n548;
    bool bLocal10 = sub_0000000142DE5460(pLocal9, nullptr);
    if (bLocal10)
    {
        pArg1->n498 = 1;
        do
        {
            if (!g_000000014B021F2B && !sub_0000000142DFB940(&pArg1->n528))
            {
                switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornMeshPolicy>::InsertIfCompatible", 72, (void*)"m_DrawRequests.Empty()", (void*)"m_DrawRequests.Empty()", (void*)"m_DrawRequests.Empty()"))
                {
                case 0:
                    __debugbreak();
                    break;
                case 1:
                    g_000000014B021F2B = 1;
                }
            }
        } while (0);
        sub_0000000142DE5280(&pArg1->n550, pLocal8);
        sub_0000000142DE41F0(&pArg1->n548, pArg4);
        pArg1->b499 = sub_0000000142DFEDD0((Object_142DFEDD0*)(&pArg1->n550));
        return pArg1->Slot11(pLocal8, pArg4);
    }
    do
    {
        if (!g_000000014B021F2C && !pArg1->n498)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornMeshPolicy>::InsertIfCompatible", 78, (void*)"m_Initialized", (void*)"m_Initialized", (void*)"m_Initialized"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F2C = 1;
            }
        }
    } while (0);
    void* pLocal11;
    void* pLocal12;
    void* pLocal13;
    if (sub_0000000142DE5D50(pArg4, &pArg1->n548) && (!pArg1->Slot3(pArg2, &pArg1->n550, pArg3) || !(pLocal11 = &pArg1->n08, (pLocal13 = sub_0000000142DAC680(pArg4), (pLocal12 = sub_0000000142DAC680(&pArg1->n548), sub_0000000143172390(pLocal11, pLocal12, pLocal13))))))
        return false;
    return pArg1->Slot11(pLocal8, pArg4);
}
