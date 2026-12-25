// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E2EFF0;
struct Object_142E5EE60_1;
struct Object_142E2EFF0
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
    char _unk0x08[0x410];
    unsigned char n418;                     // 0x418
    char _unk0x419[0xF];
    unsigned char n428;                     // 0x428
    char _unk0x429[0xB7];
    unsigned char n4E0;                     // 0x4E0
};

extern unsigned char g_000000014B0223F6;   // 0x000000014B0223F6
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
int sub_0000000142DF6C60(void*);   // 0x0000000142DF6C60
int sub_0000000142DF6DE0(void*);   // 0x0000000142DF6DE0
unsigned char sub_0000000142E5EE60(Object_142E5EE60_1*, void*);   // 0x0000000142E5EE60

// 0x0000000142E2EFF0
unsigned char sub_0000000142E2EFF0(Object_142E2EFF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    do
    {
        if (!g_000000014B0223F6 && sub_0000000142DF6C60(&pArg1->n418) != sub_0000000142DF6DE0(&pArg1->n428))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornStencilPolicy>::_GatherDrawCalls", 928, (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()", (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()", (void*)"m_DrawRequests.Count() == m_RendererCaches.Count()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B0223F6 = 1;
            }
        }
    } while (0);
    if (!pArg1->n4E0)
        return sub_0000000142E5EE60((Object_142E5EE60_1*)pArg1, pArg3);
    return pArg1->Slot12(pArg2, pArg3, pArg4);
}
