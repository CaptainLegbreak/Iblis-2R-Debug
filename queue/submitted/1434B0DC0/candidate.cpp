// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B0DC0;
struct Object_1434B0DC0
{
    char _unk0x00[0x22010];
    int n22010;                             // 0x22010
    int n22014;                             // 0x22014
};

// 0x00000001434B0DC0
int sub_00000001434B0DC0(Object_1434B0DC0* pArg1)
{
    int nLocal1 = pArg1->n22014;
    int nLocal2 = nLocal1 + 32;
    if (nLocal2 > pArg1->n22010)
        return -1;
    pArg1->n22014 = nLocal2;
    return nLocal1;
}
