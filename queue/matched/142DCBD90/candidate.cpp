// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DCBD90;
struct Object_142DCBD90
{
    char _unk0x00[0x70];
};

// 0x0000000142DCBD90
void* sub_0000000142DCBD90(Object_142DCBD90* pArg1, Object_142DCBD90* pArg2, Object_142DCBD90* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}
