// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14526FF10;
struct Object_14526FF10_1;
struct Object_14526FF10_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14526FF10
{
    char _unk0x00[0x8];
    Object_14526FF10_1* p08;                // 0x08
};

// 0x000000014526FF10
void sub_000000014526FF10(Object_14526FF10* pArg1)
{
    pArg1->p08->Slot2();
}
