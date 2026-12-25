// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141832AA0;
struct Object_141832AA0_1;
struct Object_141832AA0_1
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
    char _unk0xB0[0x30];
};
struct Object_141832AA0
{
    Object_141832AA0_1* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
};

// 0x0000000141832AA0
unsigned char sub_0000000141832AA0(Object_141832AA0* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = pArg1->n14;
    while (nLocal2 != -1)
    {
        nLocal2 = pArg1->p00[nLocal2].nAC;
        ++nLocal1;
    }
    if (nLocal1 + pArg1->n08 != pArg1->n0C)
        return 0;
    return 1;
}
