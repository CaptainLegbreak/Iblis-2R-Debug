// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_14517E360;
struct Object_14517E360_1;
struct Object_14517E360_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14517E360
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

// 0x000000014517E360
void sub_000000014517E360(Object_14517E360_1* pArg1)
{
    Object_14517E360* pLocal1 = (Object_14517E360*)((Object_14517BF50*)(&pArg1->n18))->operator->();
    pLocal1->Slot5();
}
