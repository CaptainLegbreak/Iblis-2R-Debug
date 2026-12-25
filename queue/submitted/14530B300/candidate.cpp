// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14530B300;
struct Object_14530B300_1;
struct Object_14530B300_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14530B300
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

void* sub_000000014516A110(void*);   // 0x000000014516A110

// 0x000000014530B300
void sub_000000014530B300(Object_14530B300_1* pArg1, void* pArg2)
{
    Object_14530B300* pLocal1 = (Object_14530B300*)sub_000000014516A110(&pArg1->n10);
    pLocal1->Slot9(pArg2);
}
