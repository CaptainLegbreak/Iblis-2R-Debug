// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141080E80;
struct Object_141080E80_1;
struct TranslationManager;
struct Object_141080E80_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8(float);
};
struct Object_141080E80
{
    void* _unk0x00[3];
};

extern char g_0000000145DFBAF8[];   // 0x0000000145DFBAF8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014109A580(void*);   // 0x000000014109A580
void* sub_000000014109B540(void*);   // 0x000000014109B540

// 0x0000000141080E80
void ClientEndFrame(TranslationManager* pArg1, void* pArg2)
{
    Object_141080E80 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145DFBAF8, 1);
    TranslationManager* pLocal2 = pArg1;
    Object_141080E80_1** pLocal3 = (Object_141080E80_1**)sub_000000014109A580(pLocal2);
    for (Object_141080E80_1** pLocal4 = (Object_141080E80_1**)sub_000000014109B540(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_141080E80_1* pLocal5 = *pLocal3;
        pLocal5->Slot8(*(float*)pArg2);
    }
    sub_000000014033AAB0(&tLocal1);
}
