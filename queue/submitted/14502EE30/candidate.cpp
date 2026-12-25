// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14502EE30;
struct Object_14502EE30_1;
struct Object_14502EE30_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14502EE30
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
    virtual void Slot10(int);
};

void sub_0000000144FEE560(void*);   // 0x0000000144FEE560

// 0x000000014502EE30
void sub_000000014502EE30(Object_14502EE30_1* pArg1)
{
    Object_14502EE30* pLocal1 = (Object_14502EE30*)(&pArg1->n10);
    pLocal1->Slot10(0);
    if (0)
        sub_0000000144FEE560(&pLocal1);
}
