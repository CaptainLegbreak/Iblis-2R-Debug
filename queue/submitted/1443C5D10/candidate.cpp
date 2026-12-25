// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1443C5D10)(int, void*);
struct Object_1443C5D10;
struct Object_1443C5D10
{
    char _unk0x00[0x10];
    Fn_1443C5D10 p10;                       // 0x10
    Fn_1443C5D10 p18;                       // 0x18
};

// 0x00000001443C5D10
int sub_00000001443C5D10(int nArg1, int nArg2, int nArg3, Object_1443C5D10* pArg4)
{
    int nLocal1 = pArg4 ? pArg4->p10(nArg1, pArg4) : nArg1;
    int nLocal2 = pArg4 ? pArg4->p18(nArg2, pArg4) : nArg2;
    return nLocal2 * nArg3 + nLocal1;
}
