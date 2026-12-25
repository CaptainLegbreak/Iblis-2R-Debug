// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BBC900;
struct Object_143BBC900
{
    char _unk0x00[0x48];
    float f48;                              // 0x48
    char _unk0x4C[0x14];
    int n60;                                // 0x60
    char _unk0x64[0x60];
    int nC4;                                // 0xC4
};

int sub_0000000143BBC7C0(int, float);   // 0x0000000143BBC7C0

// 0x0000000143BBC900
int sub_0000000143BBC900(Object_143BBC900* pArg1)
{
    return pArg1->nC4 * sub_0000000143BBC7C0(pArg1->n60, pArg1->f48);
}
