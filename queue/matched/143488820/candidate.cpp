// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143488820;
struct Object_143488820
{
    char _unk0x00[0x310];
    int* p310;                              // 0x310
};

// 0x0000000143488820
int sub_0000000143488820(Object_143488820* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (nArg2 < pArg1->p310[nArg3])
        return nArg3;
    if (nArg3 >= nArg4 || nArg2 >= pArg1->p310[nArg4 - 1])
        return nArg4;
    for (;;)
    {
        int nLocal1 = nArg3 + nArg4 >> 1;
        if (nLocal1 == nArg3)
            break;
        else if (nArg2 < pArg1->p310[nLocal1])
            nArg4 = nLocal1;
        else
            nArg3 = nLocal1;
    }
    return nArg4;
}
