// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140523090;
struct Object_140523090
{
    char _unk0x00[0x1948];
    unsigned char n1948;                    // 0x1948
};

int sub_000000014051E890(int, unsigned char);   // 0x000000014051E890
unsigned char sub_0000000140523090(Object_140523090*, int, int, unsigned char);   // 0x0000000140523090

// 0x000000014051EE10
unsigned char sub_000000014051EE10(Object_140523090* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (pArg1->n1948)
    {
        int nLocal1 = sub_000000014051E890(nArg3, 0);
        if (nLocal1 != -1)
            return sub_0000000140523090(pArg1, nArg2, nLocal1, nArg4);
    }
    return 0;
}
