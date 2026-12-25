// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443F1A00;
struct Object_1443F1A00
{
    char _unk0x00[0xB21C4];
    int nB21C4;                             // 0xB21C4
};

// 0x00000001443F1A00
void* sub_00000001443F1A00(Object_1443F1A00* pArg1, void* pArg2)
{
    return pArg1->nB21C4 != 0 ? pArg2 : nullptr;
}
