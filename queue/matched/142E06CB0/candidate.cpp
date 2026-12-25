// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E06CB0;
struct Object_142E1EED0;
struct Object_142E06CB0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11(void*, void*);
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1FF];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xAF];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0x7];
    unsigned char n2C0;                     // 0x2C0
};

extern unsigned char g_000000014B021F4D;   // 0x000000014B021F4D
extern unsigned char g_000000014B021F4E;   // 0x000000014B021F4E
extern unsigned char g_000000014B021F4F;   // 0x000000014B021F4F
extern unsigned char g_000000014B021F50;   // 0x000000014B021F50
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
bool sub_0000000141A5C580(void*, void*);   // 0x0000000141A5C580
bool sub_00000001421105D0(void*, void*);   // 0x00000001421105D0
void* sub_0000000142DAC680(void*);   // 0x0000000142DAC680
void* sub_0000000142E1EED0(Object_142E1EED0*, void*);   // 0x0000000142E1EED0
bool sub_0000000143172390(void*, void*, void*);   // 0x0000000143172390

// 0x0000000142E06CB0
void sub_0000000142E06CB0(Object_142E06CB0* pArg1, Object_142E1EED0* pArg2, void* pArg3)
{
    do
    {
        if (!g_000000014B021F4D && !pArg1->n208)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornStandardMeshPolicy>::InsertCompatible", 95, (void*)"m_Initialized", (void*)"m_Initialized", (void*)"m_Initialized"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F4D = 1;
            }
        }
    } while (0);
    do
    {
        void* pLocal1;
        if (!g_000000014B021F4E && !(pLocal1 = &pArg1->n2B8, sub_00000001421105D0(pLocal1, nullptr)))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornStandardMeshPolicy>::InsertCompatible", 96, (void*)"m_RefRendererCache != null", (void*)"m_RefRendererCache != null", (void*)"m_RefRendererCache != null"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F4E = 1;
            }
        }
    } while (0);
    do
    {
        void* pLocal2;
        void* pLocal3;
        Object_142E1EED0* pLocal4;
        int nLocal5;
        int nLocal6;
        if (!g_000000014B021F4F && !(pLocal2 = sub_0000000142E1EED0(pArg2, &nLocal6), (pLocal3 = (pLocal4 = (Object_142E1EED0*)(&pArg1->n2C0), sub_0000000142E1EED0(pLocal4, &nLocal5)), sub_0000000141A5C580(pLocal2, pLocal3))))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornStandardMeshPolicy>::InsertCompatible", 97, (void*)"drawRequest->StorageClass() == m_RefDrawRequest.StorageClass()", (void*)"drawRequest->StorageClass() == m_RefDrawRequest.StorageClass()", (void*)"drawRequest->StorageClass() == m_RefDrawRequest.StorageClass()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F4F = 1;
            }
        }
    } while (0);
    do
    {
        void* pLocal7;
        void* pLocal8;
        void* pLocal9;
        if (!g_000000014B021F50 && !(pLocal7 = &pArg1->n08, (pLocal9 = sub_0000000142DAC680(pArg3), (pLocal8 = sub_0000000142DAC680(&pArg1->n2B8), sub_0000000143172390(pLocal7, pLocal8, pLocal9)))))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batch_interface.inl", (void*)"PopcornFX::TBillboardingBatchWithPolicy<class PopcornBatchTypes,struct PopcornFX::Drawers::SMesh_DrawRequest,class PopcornStandardMeshPolicy>::InsertCompatible", 98, (void*)"_BillboardingBatchPolicy::AreBillboardingBatchable(m_RefRendererCache, rendererCache)", (void*)"_BillboardingBatchPolicy::AreBillboardingBatchable(m_RefRendererCache, rendererCache)", (void*)"_BillboardingBatchPolicy::AreBillboardingBatchable(m_RefRendererCache, rendererCache)"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F50 = 1;
            }
        }
    } while (0);
    Object_142E1EED0* pLocal10 = pArg2;
    pArg1->Slot11(pLocal10, pArg3);
}
