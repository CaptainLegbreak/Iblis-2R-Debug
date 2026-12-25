// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141832F90;
struct Object_141832F90_1;
struct Object_141832F90_1
{
    int n00;                                // 0x00
    char _unk0x04[0x1FC];
};
struct Object_141832F90
{
    Object_141832F90_1* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
};

// 0x0000000141832F90
unsigned char sub_0000000141832F90(Object_141832F90* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = pArg1->n14;
    while (nLocal2 != -1)
    {
        nLocal2 = pArg1->p00[nLocal2].n00;
        ++nLocal1;
    }
    if (nLocal1 + pArg1->n08 != pArg1->n0C)
        return 0;
    return 1;
}
