// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14449DE80;
struct Object_14449DE80
{
    char _unk0x00[0x24D88];
    unsigned int n24D88;                    // 0x24D88
};

// 0x000000014449DE80
int sub_000000014449DE80(Object_14449DE80* pArg1, int nArg2)
{
    int nLocal1 = 63;
    if (pArg1->n24D88 > 8)
        nLocal1 = 47;
    return nLocal1;
}
