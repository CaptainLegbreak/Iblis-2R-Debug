// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E14CD0;
struct Object_142E14CD0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DA5070();   // 0x0000000142DA5070
void* sub_0000000142DE6450(void*, unsigned int);   // 0x0000000142DE6450
void sub_0000000142E15D90(void*);   // 0x0000000142E15D90

// 0x0000000142E14CD0
void sub_0000000142E14CD0(Object_142E14CD0* pArg1)
{
    unsigned char nLocal1;
    if (pArg1->n00 <= 0)
    {
        unsigned char nLocal2;
        if (sub_0000000141A7AC00(sub_0000000142DA5070(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_containers_array_recycled.inl", (void*)"PopcornFX::TRecycledArray<class PopcornFX::TArray<struct PopcornFX::Drawers::SBillboard_DrawRequest *,class PopcornFX::TArrayStaticController<16,8,8,0,2> >,struct PopcornFX::TReusePolicy_ClearPointerContent>::PopBackAndDiscard", 97, (void*)"m_UsedCount > 0", (void*)"m_UsedCount > 0", (void*)"m_UsedCount > 0"))
        {
            __debugbreak();
            nLocal2 = 0;
        }
        else
            nLocal2 = 0;
        nLocal1 = nLocal2;
    }
    else
        nLocal1 = 1;
    if (!nLocal1)
        return;
    void* pLocal3 = &pArg1->n08;
    sub_0000000142E15D90(sub_0000000142DE6450(pLocal3, pArg1->n00 - 1));
    --pArg1->n00;
}
