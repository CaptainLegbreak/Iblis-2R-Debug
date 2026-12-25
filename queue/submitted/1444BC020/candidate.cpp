// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444BC020;
struct Object_1444BC020
{
    char _unk0x00[0x29EF8];
    unsigned char n29EF8;                   // 0x29EF8
    char _unk0x29EF9[0x882B7];
    int nB21B0;                             // 0xB21B0
};

int sub_00000001444ACFB0(void*, int, int);   // 0x00000001444ACFB0

// 0x00000001444BC020
int sub_00000001444BC020(Object_1444BC020* pArg1)
{
    int nLocal1 = pArg1->nB21B0;
    if (sub_00000001444ACFB0(&pArg1->n29EF8, 1, 2))
        return 0;
    else
        return (nLocal1 & 2 ? 1 : 0) + (nLocal1 & 1 ? 1 : 0) + (nLocal1 & 4 ? 1 : 0) >= 2 ? 1 : 0;
}
