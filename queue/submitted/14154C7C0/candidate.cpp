// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14154C7C0;
struct Object_14154C7C0_1;
struct Object_14154C7C0_1
{
    char _unk0x00[0xF4];
    short nF4;                              // 0xF4
};
struct Object_14154C7C0
{
    char _unk0x00[0xD0];
    Object_14154C7C0_1* pD0;                // 0xD0
};

// 0x000000014154C7C0
int sub_000000014154C7C0(Object_14154C7C0* pArg1)
{
    return pArg1->pD0->nF4;
}
