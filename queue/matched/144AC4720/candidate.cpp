// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC4720;
struct Object_144AC4720
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
};

// 0x0000000144AC4720
int sub_0000000144AC4720(Object_144AC4720* pArg1)
{
    int nLocal1 = pArg1->n70;
    ++pArg1->n70;
    return nLocal1;
}
