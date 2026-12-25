// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14328DEA0;
struct Object_14328DEA0_1;
struct Object_14328DEA0_1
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
    virtual void Slot16(bool, bool);
};
struct Object_14328DEA0
{
    char _unk0x00[0x20];
    Object_14328DEA0_1* p20;                // 0x20
};

// 0x000000014328DEA0
void sub_000000014328DEA0(Object_14328DEA0* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    pArg1->p20->Slot16(*(bool*)&nArg2, *(bool*)&nArg3);
}
