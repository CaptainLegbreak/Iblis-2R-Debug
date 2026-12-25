// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050B610;
struct Object_14050B610
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};

// 0x000000014050B610
int sub_000000014050B610(Object_14050B610* pArg1)
{
    Object_14050B610* pLocal1 = pArg1;
    if (pLocal1)
        return pLocal1->n68;
    return 1;
}
