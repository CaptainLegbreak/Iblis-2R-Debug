// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144508B00;
struct Object_144508B00
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

// 0x0000000144508B00
int sub_0000000144508B00(Object_144508B00* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        if (pArg1[nLocal1].n0C == 0)
        {
            pArg1[nLocal1].n0C = 1;
            return nLocal1;
        }
    }
    return -1;
}
