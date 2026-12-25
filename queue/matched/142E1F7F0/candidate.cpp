// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E1F7F0;
struct Object_142E1F7F0_1;
struct Object_142E1F7F0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual bool Slot6(void*, void*);
};
struct Object_142E1F7F0
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

void sub_0000000142DC9B10(void*, int, void*, void*, int, void*);   // 0x0000000142DC9B10
void* sub_0000000142DE6AD0(void*, unsigned int);   // 0x0000000142DE6AD0
int sub_0000000142DF6C40(void*);   // 0x0000000142DF6C40
void* sub_0000000142E179D0(void*, unsigned int);   // 0x0000000142E179D0
void sub_0000000142E5F500(void*, void*);   // 0x0000000142E5F500
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142E1F7F0
void sub_0000000142E1F7F0(Object_142E1F7F0* pArg1, void* pArg2, void* pArg3)
{
    for (unsigned int nLocal1 = 0; nLocal1 < sub_0000000142DF6C40(&pArg1->n60); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n60;
        Object_142E1F7F0_1* pLocal3 = *(Object_142E1F7F0_1**)sub_0000000142DE6AD0(pLocal2, nLocal1);
        if (!pLocal3->Slot6(pArg2, pArg3))
        {
            void* pLocal4 = &pArg1->n60;
            sub_0000000142E5F500(pArg1, *(void**)sub_0000000142DE6AD0(pLocal4, nLocal1));
            void* pLocal5 = &pArg1->n60;
            sub_0000000142DC9B10(*(void**)sub_0000000142DE6AD0(pLocal5, nLocal1), 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\frame_collector\\rh_billboarding_batches_manager.inl", 168, (void*)"void __cdecl PopcornFX::TBillboardingBatchesManager<class PopcornBatchTypes>::TickBatches(class PopcornFrameData &,const class PopcornFX::TMemoryView<struct PopcornFX::TSceneView<class PopcornViewData *> > &)");
            void* pLocal6 = &pArg1->n60;
            unsigned int nLocal7 = nLocal1;
            --nLocal1;
            sub_0000000142E179D0(pLocal6, nLocal7);
        }
    }
}
