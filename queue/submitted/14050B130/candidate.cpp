// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050B130;
struct Object_14050B130
{
    char _unk0x00[0x58];
    unsigned short n58;                     // 0x58
};

// 0x000000014050B130
int sub_000000014050B130(Object_14050B130* pArg1)
{
    Object_14050B130* pLocal1 = pArg1;
    if (pLocal1)
        return pLocal1->n58;
    return 0;
}
