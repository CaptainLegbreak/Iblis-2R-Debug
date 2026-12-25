// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441CF2B0_1;
struct Object_1441CF2B0_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441CF2B0(Object_1441CF2B0_1*, unsigned int);   // 0x00000001441CF2B0

// 0x00000001441CF1B0
int sub_00000001441CF1B0(Object_1441CF2B0_1* pArg1, unsigned int nArg2)
{
    if (nArg2 > 0)
    {
        int nLocal1 = pArg1->n18 & 7;
        int nLocal2;
        unsigned int nLocal3;
        if (nLocal1 != 0)
        {
            nLocal3 = 8 - nLocal1 < nArg2 ? 8 - nLocal1 : nArg2;
            if (!sub_00000001441CECB0(pArg1, &nLocal2, nLocal3))
                return 0;
            nArg2 -= nLocal3;
        }
        nLocal3 = nArg2 / 8;
        if (nLocal3 > 0)
        {
            if (!sub_00000001441CF2B0(pArg1, nLocal3))
                return 0;
            nArg2 %= 8;
        }
        if (nArg2 > 0 && !sub_00000001441CECB0(pArg1, &nLocal2, nArg2))
            return 0;
    }
    return 1;
}
