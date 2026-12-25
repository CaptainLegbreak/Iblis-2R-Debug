// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000141A164F0(void*, void*, void*, void*, void*);   // 0x0000000141A164F0
int sub_0000000141A21870(void*, void*, void*, void*);   // 0x0000000141A21870

// 0x0000000141A21770
int sub_0000000141A21770(void* pArg1, void* pArg2, long long nArg3, long long nArg4)
{
    long long nLocal1 = nArg3 + nArg4;
    while (nArg3 < nLocal1)
    {
        void* pLocal2;
        long long nLocal3;
        int nLocal4 = sub_0000000141A164F0(pArg2, &nArg3, (void*)nLocal1, &pLocal2, &nLocal3);
        if (nLocal4 < 0)
            return nLocal4;
        if (nLocal3 == 0)
            continue;
        if (pLocal2 == (void*)0x67C8)
        {
            nLocal4 = sub_0000000141A21870(pArg1, pArg2, (void*)nArg3, (void*)nLocal3);
            if (nLocal4 < 0)
                return nLocal4;
        }
        nArg3 += nLocal3;
        if (nArg3 > nLocal1)
            return -2;
    }
    if (nArg3 != nLocal1)
        return -2;
    return 0;
}
