// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A612C0;
struct Object_144A612C0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

// 0x0000000144A612C0
int sub_0000000144A612C0(Object_144A612C0* pArg1)
{
    int nLocal1 = pArg1->n04;
    ++pArg1->n04;
    return nLocal1;
}
