// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B81580;
struct Object_140B81580
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x0000000140B81580
unsigned char sub_0000000140B81580(Object_140B81580* pArg1, int nArg2, int nArg3)
{
    if (nArg2 < 0 || nArg2 >= pArg1->n08 || nArg3 < 0 || nArg3 >= pArg1->n0C)
        return 0;
    return 1;
}
