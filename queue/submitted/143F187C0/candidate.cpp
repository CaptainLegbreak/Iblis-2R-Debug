// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141614900;
struct Object_143F187C0;
struct Object_143F187C0_1;
struct Object_143F187C0_1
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
    virtual void* Slot11();
    char _unk0x08[0x188];
    Object_141614900* p190;                 // 0x190
};
struct Object_143F187C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};

extern char g_00000001489BE7A8[];   // 0x00000001489BE7A8
int sub_0000000141614900(Object_141614900*);   // 0x0000000141614900
void* sub_0000000141633680(void*, void*);   // 0x0000000141633680

// 0x0000000143F187C0
void* sub_0000000143F187C0(Object_143F187C0* pArg1, Object_143F187C0_1* pArg2)
{
    sub_0000000141633680(pArg1, pArg2->Slot11());
    pArg1->p00 = g_00000001489BE7A8;
    pArg1->n10 = -1;
    if (pArg2 && pArg2->p190)
        pArg1->n10 = sub_0000000141614900(pArg2->p190);
    return pArg1;
}
