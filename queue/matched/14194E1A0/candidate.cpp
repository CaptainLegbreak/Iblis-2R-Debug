// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14194E1A0;
struct Object_14194E1A0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

// 0x000000014194E1A0
int sub_000000014194E1A0(Object_14194E1A0* pArg1)
{
    int nLocal1 = 0;
    nLocal1 = (int)((long long)nLocal1 + 48);
    nLocal1 += (long long)pArg1->n18 * 32;
    nLocal1 += (long long)pArg1->n1C * 16;
    nLocal1 += (long long)pArg1->n20 * 32;
    return nLocal1;
}
