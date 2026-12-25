// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_14530B010;
struct Object_14530B010_1;
struct Object_14530B010_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14530B010
{
    virtual void Slot0();
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

// 0x000000014530B010
void sub_000000014530B010(Object_14530B010_1* pArg1)
{
    Object_14530B010* pLocal1 = (Object_14530B010*)((Object_14517BF50*)(&pArg1->n08))->operator->();
    pLocal1->Slot0();
}
