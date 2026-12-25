// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444BC1D0;
struct Object_1444BC1D0
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x48B7];
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x847E4];
    int nB1EB4;                             // 0xB1EB4
};

int sub_00000001444AD270(void*);   // 0x00000001444AD270

// 0x00000001444BC1D0
unsigned char sub_00000001444BC1D0(Object_1444BC1D0* pArg1)
{
    if (sub_00000001444AD270(&pArg1->n28E10))
        return 0;
    else if (pArg1->nB1EB4 != 0 && pArg1->n2D6C8 != 0)
        return 3;
    else if (pArg1->n2D6C8 != 0 || pArg1->n2D6CC != 0)
        return 2;
    else
        return 1;
}
