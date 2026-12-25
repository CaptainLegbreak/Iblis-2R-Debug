// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ADE2D0;
struct Object_144ADE2D0
{
    char _unk0x00[0xC8];
    long long nC8;                          // 0xC8
    unsigned long long nD0;                 // 0xD0
};

// 0x0000000144ADE2D0
unsigned char sub_0000000144ADE2D0(Object_144ADE2D0* pArg1, long long nArg2)
{
    if (pArg1->nD0 == 0)
        return 1;
    bool bLocal1 = pArg1->nC8 + nArg2 <= pArg1->nD0;
    if (bLocal1)
        pArg1->nC8 += nArg2;
    return bLocal1;
}
