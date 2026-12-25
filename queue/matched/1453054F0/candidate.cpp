// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_1453054F0;
struct Object_1453054F0_1;
struct Object_1453054F0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1453054F0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

// 0x00000001453054F0
void sub_00000001453054F0(Object_1453054F0_1* pArg1, void* pArg2, void* pArg3)
{
    Object_1453054F0* pLocal1 = (Object_1453054F0*)((Object_14517BF50*)(&pArg1->n00))->operator->();
    pLocal1->Slot2(pArg2, pArg3);
}
