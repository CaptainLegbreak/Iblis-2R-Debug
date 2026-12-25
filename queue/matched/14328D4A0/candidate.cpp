// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14328D4A0;
struct Object_14328D4A0_1;
struct Object_14328D4A0_1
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
    virtual void Slot9(void*);
};
struct Object_14328D4A0
{
    char _unk0x00[0x20];
    Object_14328D4A0_1* p20;                // 0x20
};

// 0x000000014328D4A0
void sub_000000014328D4A0(Object_14328D4A0* pArg1, void* pArg2)
{
    pArg1->p20->Slot9(pArg2);
}
