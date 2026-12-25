// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143436740(void*, unsigned int, int);   // 0x0000000143436740
int sub_0000000145347EF0(void*, int, void*, unsigned int, char);   // 0x0000000145347EF0

// 0x0000000143436590
int sub_0000000143436590(void* pArg1, int nArg2, long long nArg3, long long nArg4)
{
    int nLocal1;
    int nLocal2;
    if (nArg4 - nArg3 <= 7)
    {
        nLocal1 = (int)(nArg4 - nArg3);
        nLocal2 = nLocal1;
    }
    else
    {
        nLocal1 = 7;
        nLocal2 = nLocal1;
        nArg3 = nArg4 - 7;
    }
    nArg2 = sub_0000000145347EF0((void*)nArg3, 0, &nLocal2, nArg2, -1);
    nLocal2 = nLocal1 - nLocal2;
    return sub_0000000143436740(pArg1, nArg2, nLocal2);
}
