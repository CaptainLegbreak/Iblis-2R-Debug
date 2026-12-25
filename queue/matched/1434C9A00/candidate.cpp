// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C9A00;
struct Object_1434C9A00_1;
struct Object_1434C9A00_2;
struct Object_1434C9A00_2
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
    virtual int Slot16(int, int);
};
struct Object_1434C9A00_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1434C9A00
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    Object_1434C9A00_1* p18;                // 0x18
};

// 0x00000001434C9A00
void sub_00000001434C9A00(Object_1434C9A00* pArg1, Object_1434C9A00_2* pArg2)
{
    pArg1->p18->Slot4(pArg2);
    pArg1->n0C = pArg2->Slot16(pArg1->n14, 0);
}
