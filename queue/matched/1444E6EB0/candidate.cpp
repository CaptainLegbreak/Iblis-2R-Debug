// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444E6EB0;
struct Object_1444E6EB0
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
};

// 0x00000001444E6EB0
unsigned char sub_00000001444E6EB0(Object_1444E6EB0* pArg1)
{
    unsigned int nLocal1 = pArg1->n168 * pArg1->n16C;
    if (nLocal1 < 0xE1000)
        return 0;
    else if (nLocal1 < 0x1FA400)
        return 3;
    else
        return 6;
}
