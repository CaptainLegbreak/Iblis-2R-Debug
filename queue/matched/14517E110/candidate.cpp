// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_14517E110;
struct Object_14517E110_1;
struct Object_14517E110_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14517E110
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

// 0x000000014517E110
void sub_000000014517E110(Object_14517E110_1* pArg1)
{
    Object_14517E110* pLocal1 = (Object_14517E110*)((Object_14517BF50*)(&pArg1->n18))->operator->();
    pLocal1->Slot6();
}
