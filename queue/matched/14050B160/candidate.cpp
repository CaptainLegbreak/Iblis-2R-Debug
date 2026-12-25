// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050B160;
struct Object_14050B160
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};

// 0x000000014050B160
int sub_000000014050B160(Object_14050B160* pArg1)
{
    Object_14050B160* pLocal1 = pArg1;
    if (pLocal1)
        return pLocal1->n54;
    return 0;
}
