// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141698090;
struct Object_141698090_1;
struct Object_141698090_1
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_141698090
{
    char _unk0x00[0x580];
    Object_141698090_1* p580;               // 0x580
    char _unk0x588[0x12C];
    unsigned char n6B4;                     // 0x6B4
};

// 0x0000000141698090
void sub_0000000141698090(Object_141698090* pArg1)
{
    pArg1->n6B4 = 0;
    pArg1->p580->Slot10(*(bool*)&pArg1->n6B4);
    pArg1->p580->Slot9(*(bool*)&pArg1->n6B4);
}
