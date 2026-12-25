// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141698130;
struct sub_00000001415FE5A0_Panel;
struct Object_141698130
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
struct sub_00000001415FE5A0_Panel
{
    char _unk0x00[0x580];
    Object_141698130* p580;                 // 0x580
    char _unk0x588[0x12C];
    unsigned char n6B4;                     // 0x6B4
};

// 0x0000000141698130
void sub_0000000141698130(sub_00000001415FE5A0_Panel* pArg1)
{
    pArg1->n6B4 = 1;
    pArg1->p580->Slot10(*(bool*)&pArg1->n6B4);
    pArg1->p580->Slot9(*(bool*)&pArg1->n6B4);
}
