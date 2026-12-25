// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443EA920;
struct Object_1443EA920
{
    char _unk0x00[0x7C0];
    char ac7C0[1];                          // 0x7C0
};

// 0x00000001443EA920
int sub_00000001443EA920(Object_1443EA920* pArg1, int nArg2)
{
    int nLocal1 = 1;
    int nLocal2 = 0;
    if (nArg2 != 0)
    {
        nLocal2 = 0;
        for (; nLocal2 < 16; ++nLocal2)
        {
            nLocal1 &= pArg1->ac7C0[nLocal2] < 2 ? 1 : 0;
        }
    }
    for (; nLocal2 < nArg2 + 24; ++nLocal2)
    {
        nLocal1 &= !pArg1->ac7C0[nLocal2] ? 1 : 0;
    }
    return nLocal1;
}
