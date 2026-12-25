// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436182D0;
struct Object_1436182D0_1;
struct Object_1436182D0_1
{
    char _unk0x00[0x9];
};
struct Object_1436182D0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

int sub_0000000143618170(void*, void*, unsigned char);   // 0x0000000143618170

// 0x00000001436182D0
int sub_00000001436182D0(Object_1436182D0* pArg1, Object_1436182D0_1* pArg2, int nArg3, unsigned char nArg4)
{
    if (pArg1->n38 == 2)
        return 5;
    if (nArg3 == 0)
        return 0;
    for (unsigned int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        int nLocal2 = sub_0000000143618170(pArg1, &pArg2[(unsigned long long)nLocal1], nArg4);
        if (nLocal2 != 0)
            return nLocal2;
    }
    return 0;
}
