// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050B100;
struct Object_14050B100
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};

// 0x000000014050B100
int sub_000000014050B100(Object_14050B100* pArg1)
{
    Object_14050B100* pLocal1 = pArg1;
    if (!pArg1)
        return 0;
    return pLocal1->n50;
}
