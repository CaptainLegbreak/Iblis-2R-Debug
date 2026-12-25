// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14154C7A0;
struct Object_14154C7A0_1;
struct Object_14154C7A0_1
{
    char _unk0x00[0x10A];
    short n10A;                             // 0x10A
};
struct Object_14154C7A0
{
    char _unk0x00[0xD0];
    Object_14154C7A0_1* pD0;                // 0xD0
};

// 0x000000014154C7A0
int sub_000000014154C7A0(Object_14154C7A0* pArg1)
{
    return pArg1->pD0->n10A;
}
