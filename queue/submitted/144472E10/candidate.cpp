// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144472E10;
struct Object_144472E10
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x48B7];
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x847E4];
    int nB1EB4;                             // 0xB1EB4
};

int sub_000000014446F0B0(void*);   // 0x000000014446F0B0

// 0x0000000144472E10
int sub_0000000144472E10(Object_144472E10* pArg1)
{
    return !sub_000000014446F0B0(&pArg1->n28E10) && pArg1->n2D6CC == 0 && (pArg1->n2D6C8 == 0 || pArg1->nB1EB4 != 0) ? 0 : 1;
}
