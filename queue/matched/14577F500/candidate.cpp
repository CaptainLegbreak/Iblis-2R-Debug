// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14577F500;
struct Object_14577F500_1;
struct Object_14577F500_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14577F500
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
    virtual void Slot13(int);
};

void sub_000000014577D380(void*);   // 0x000000014577D380

// 0x000000014577F500
void sub_000000014577F500(Object_14577F500_1* pArg1)
{
    Object_14577F500* pLocal1 = (Object_14577F500*)(&pArg1->n10);
    pLocal1->Slot13(0);
    if (0)
        sub_000000014577D380(&pLocal1);
}
