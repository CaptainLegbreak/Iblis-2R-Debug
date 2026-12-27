// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433627F0;
struct Object_1433627F0_1;
struct Object_1433627F0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void* Slot8();
};
struct Object_1433627F0
{
    char _unk0x00[0x10];
    Object_1433627F0_1* p10;                // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};

// 0x00000001433627F0
bool sub_00000001433627F0(void* pArg1, Object_1433627F0* pArg2)
{
    Object_1433627F0* pLocal1 = pArg2;
    Object_1433627F0_1* pLocal2 = pLocal1->p10;
    void* pLocal3 = pLocal2->Slot8();
    return pLocal3 >= pLocal1->p20;
}
