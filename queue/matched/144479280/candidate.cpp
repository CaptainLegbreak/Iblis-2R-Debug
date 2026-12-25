// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144479280;
struct Object_144479280
{
    char _unk0x00[0x28FB0];
    unsigned char n28FB0;                   // 0x28FB0
    char _unk0x28FB1[0x4707];
    int n2D6B8;                             // 0x2D6B8
    int n2D6BC;                             // 0x2D6BC
    int n2D6C0;                             // 0x2D6C0
    char _unk0x2D6C4[0x847C0];
    int nB1E84;                             // 0xB1E84
    char _unk0xB1E88[0xF98];
    int nB2E20;                             // 0xB2E20
    int nB2E24;                             // 0xB2E24
};

// 0x0000000144479280
int sub_0000000144479280(Object_144479280* pArg1)
{
    int* pLocal1 = (int*)(&pArg1->n28FB0);
    int nLocal2 = pLocal1[pArg1->n2D6BC] == pLocal1[pArg1->n2D6B8] ? 1 : 0;
    int nLocal3 = pLocal1[pArg1->n2D6C0] == pLocal1[pArg1->n2D6B8] ? 1 : 0;
    int nLocal4 = pLocal1[pArg1->n2D6BC] == pLocal1[pArg1->n2D6C0] ? 1 : 0;
    int nLocal5 = 7;
    if (nLocal2 != 0)
        nLocal5 &= -3;
    if (pArg1->nB1E84 == 0x7FFFFFFF && pArg1->nB2E24 == 1 && pArg1->nB2E20 == 1)
        nLocal5 &= -3;
    if (nLocal3 != 0)
        nLocal5 &= -5;
    if (nLocal4 != 0)
        nLocal5 &= -5;
    return nLocal5;
}
