// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141080DB0;
struct Object_141080DB0_1;
struct TranslationManager;
struct Object_141080DB0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
};
struct Object_141080DB0
{
    void* _unk0x00[3];
};

extern char g_0000000145DFBAD0[];   // 0x0000000145DFBAD0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
void* sub_000000014108FB20(void*);   // 0x000000014108FB20
void sub_0000000141092BB0(void*);   // 0x0000000141092BB0
void* sub_000000014109A580(void*);   // 0x000000014109A580
void* sub_000000014109B540(void*);   // 0x000000014109B540

// 0x0000000141080DB0
void SimulationEndFrame(TranslationManager* pArg1, void* pArg2)
{
    Object_141080DB0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145DFBAD0, 1);
    void* pLocal2;
    sub_000000014108FB20(&pLocal2);
    if (PrismCutsceneIsPlaying())
    {
        sub_0000000141092BB0(&pLocal2);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    TranslationManager* pLocal3 = pArg1;
    Object_141080DB0_1** pLocal4 = (Object_141080DB0_1**)sub_000000014109A580(pLocal3);
    for (Object_141080DB0_1** pLocal5 = (Object_141080DB0_1**)sub_000000014109B540(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_141080DB0_1* pLocal6 = *pLocal4;
        pLocal6->Slot7();
    }
    sub_0000000141092BB0(&pLocal2);
    sub_000000014033AAB0(&tLocal1);
}
