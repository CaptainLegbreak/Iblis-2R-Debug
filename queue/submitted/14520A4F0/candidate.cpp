// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14520A4F0;
struct Object_14520A4F0_1;
struct Object_14520A4F0_1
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
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
};
struct Object_14520A4F0
{
    char _unk0x00[0x28];
    Object_14520A4F0_1* p28;                // 0x28
    char _unk0x30[0x338];
    unsigned char n368;                     // 0x368
};

// 0x000000014520A4F0
void sub_000000014520A4F0(Object_14520A4F0* pArg1)
{
    pArg1->n368 = 0;
    pArg1->p28->Slot15();
}
