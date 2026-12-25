// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E13020;
struct Object_143E13020_1;
struct Object_143E13020_1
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
    virtual void Slot9(int, short, void*, void*);
};
struct Object_143E13020
{
    char _unk0x00[0x10];
    Object_143E13020_1* p10;                // 0x10
};

// 0x0000000143E13020
void sub_0000000143E13020(Object_143E13020* pArg1, int nArg2, unsigned short nArg3, void* pArg4, void* pArg5)
{
    pArg1->p10->Slot9(nArg2, nArg3, pArg4, pArg5);
}
