// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_000000014041DF40(int);   // 0x000000014041DF40

// 0x00000001406C0430
int sub_00000001406C0430(int nArg1, int nArg2, int nArg3)
{
    int nLocal1;
    int nLocal2;
    if (!(nArg3 & nArg3 - 1))
    {
        nLocal1 = nArg1 & nArg3 - 1;
        nLocal2 = nArg2 & nArg3 - 1;
    }
    else
    {
        nLocal1 = nArg1 % nArg3;
        nLocal2 = nArg2 % nArg3;
    }
    int nLocal3 = sub_000000014041DF40(nLocal2 - nLocal1);
    int nLocal4 = sub_000000014041DF40(nLocal2 - (nLocal1 + nArg3));
    int nLocal5 = sub_000000014041DF40(nLocal1 - (nLocal2 + nArg3));
    return (nLocal3 < nLocal4 ? nLocal3 : nLocal4) < nLocal5 ? nLocal3 < nLocal4 ? nLocal3 : nLocal4 : nLocal5;
}
