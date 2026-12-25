// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_14530AE00;
struct Object_14530AE00_1;
struct Object_14530AE00_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14530AE00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

// 0x000000014530AE00
void sub_000000014530AE00(Object_14530AE00_1* pArg1)
{
    Object_14530AE00* pLocal1 = (Object_14530AE00*)((Object_14517BF50*)(&pArg1->n08))->operator->();
    pLocal1->Slot6();
}
