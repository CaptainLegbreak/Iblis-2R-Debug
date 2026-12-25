// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E31AB0;
struct Object_142E31AB0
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
    virtual void Slot11();
    virtual bool Slot12(void*, void*, void*);
    char _unk0x08[0x268];
    unsigned char n270;                     // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                     // 0x280
    char _unk0x281[0xBF];
    unsigned char n340;                     // 0x340
};

extern unsigned char g_000000014B022338;   // 0x000000014B022338
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142DF6CC0(void*);   // 0x0000000142DF6CC0
int sub_0000000142DF6DE0(void*);   // 0x0000000142DF6DE0
bool sub_0000000142E5F0E0(void*, void*);   // 0x0000000142E5F0E0

// 0x0000000142E31AB0
bool sub_0000000142E31AB0(Object_142E31AB0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    do
    {
        if (!g_000000014B022338 && sub_0000000142DF6CC0(&pArg1->n270) != sub_0000000142DF6DE0(&pArg1->n280))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::_GatherDrawCalls", 523, (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()", (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()", (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B022338 = 1;
            }
        }
    } while (0);
    if (!pArg1->n340)
        return sub_0000000142E5F0E0(pArg1, pArg3);
    return pArg1->Slot12(pArg2, pArg3, pArg4);
}
