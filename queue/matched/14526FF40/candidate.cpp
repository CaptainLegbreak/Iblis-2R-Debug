// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14526FF40;
struct Object_14526FF40_1;
struct Object_14526FF40_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_14526FF40
{
    char _unk0x00[0x8];
    Object_14526FF40_1* p08;                // 0x08
};

// 0x000000014526FF40
int sub_000000014526FF40(Object_14526FF40* pArg1)
{
    pArg1->p08->Slot1();
    return 0;
}
