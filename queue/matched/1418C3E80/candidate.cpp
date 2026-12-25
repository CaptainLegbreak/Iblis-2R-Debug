// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418C3E80;
struct Object_1418C3E80
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

// 0x00000001418C3E80
int sub_00000001418C3E80(Object_1418C3E80* pArg1)
{
    int nLocal1 = (int)((long long)pArg1->n0C << 3);
    nLocal1 += pArg1->n08 * pArg1->n18 * pArg1->n1C;
    return nLocal1;
}
