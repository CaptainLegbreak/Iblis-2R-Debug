// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459FE310;
struct Object_1459FE310
{
    char _unk0x00[0x10];
    int* p10;                               // 0x10
};

// 0x00000001459FE310
int sub_00000001459FE310(Object_1459FE310* pArg1, int* pArg2)
{
    int nLocal1 = pArg1->p10[0];
    if (!(nLocal1 & 1))
        return -3;
    unsigned int nLocal2 = (nLocal1 + 2 & 4) * 2 + nLocal1;
    nLocal2 *= 2 - nLocal1 * nLocal2;
    nLocal2 *= 2 - nLocal1 * nLocal2;
    nLocal2 *= 2 - nLocal1 * nLocal2;
    *pArg2 = (int)(0x10000000 - (unsigned long long)nLocal2) & 0xFFFFFFF;
    return 0;
}
