// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C9820;
struct Object_1434C9820_1;
struct Object_1434C9820_1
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
    virtual int Slot16(int, bool);
};
struct Object_1434C9820
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

// 0x00000001434C9820
void sub_00000001434C9820(Object_1434C9820* pArg1, Object_1434C9820_1* pArg2)
{
    pArg1->n0C = pArg2->Slot16(pArg1->n10, true);
}
