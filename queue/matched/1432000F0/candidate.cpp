// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432000F0;
struct Object_1432000F0_1;
struct Object_1432000F0_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_1432000F0
{
    char _unk0x00[0x80];
    Object_1432000F0_1* p80;                // 0x80
};

int sub_00000001431FB910(int, int, int);   // 0x00000001431FB910
// iblis: differs its verified types are not declared in this unit

// 0x00000001432000F0
int sub_00000001432000F0(Object_1432000F0* pArg1, int* pArg2, int nArg3, int nArg4)
{
    if (nArg4 & 1)
        return 0;
    if (!pArg1->p80)
        return 36;
    int nLocal1;
    if (nArg4 & 0x10)
        nLocal1 = pArg1->p80->n20;
    else
        nLocal1 = pArg1->p80->n1C;
    for (unsigned int nLocal2 = 0; nLocal2 < nArg3; ++nLocal2)
    {
        pArg2[(unsigned long long)nLocal2] = sub_00000001431FB910(pArg2[(unsigned long long)nLocal2], nLocal1, 64);
    }
    return 0;
}
