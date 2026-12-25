// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BBC8C0;
struct Object_143BBC8C0
{
    char _unk0x00[0x44];
    float f44;                              // 0x44
    char _unk0x48[0x14];
    int n5C;                                // 0x5C
    char _unk0x60[0x60];
    int nC0;                                // 0xC0
};

int sub_0000000143BBC7C0(int, float);   // 0x0000000143BBC7C0

// 0x0000000143BBC8C0
int sub_0000000143BBC8C0(Object_143BBC8C0* pArg1)
{
    return pArg1->nC0 * sub_0000000143BBC7C0(pArg1->n5C, pArg1->f44);
}
