// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439EE630;
struct Object_1439EE630
{
    unsigned int an00[1];                   // 0x00
    char _unk0x04[0x3FFC];
    int n4000;                              // 0x4000
    char _unk0x4004[0x4];
    long long n4008;                        // 0x4008
    char _unk0x4010[0x8];
    unsigned int n4018;                     // 0x4018
};

// 0x00000001439EE630
void sub_00000001439EE630(Object_1439EE630* pArg1, int nArg2)
{
    if ((unsigned int)(pArg1->n4000 + nArg2) > 0x80000000)
    {
        unsigned int nLocal1 = pArg1->n4000 - 0x10000;
        long long nLocal2 = (unsigned long long)pArg1->n4018 + pArg1->n4008;
        for (int nLocal3 = 0; nLocal3 < 0x1000; ++nLocal3)
        {
            if (pArg1->an00[nLocal3] < nLocal1)
                pArg1->an00[nLocal3] = 0;
            else
                pArg1->an00[nLocal3] -= nLocal1;
        }
        pArg1->n4000 = 0x10000;
        if (pArg1->n4018 > 0x10000)
            pArg1->n4018 = 0x10000;
        pArg1->n4008 = nLocal2 - (unsigned long long)pArg1->n4018;
    }
}
