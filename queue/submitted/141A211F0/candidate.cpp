// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A211F0;
struct Object_141A211F0
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

int sub_0000000141A164F0(void*, void*, void*, void*, void*);   // 0x0000000141A164F0
int sub_0000000141A21B40(void*, void*, void*);   // 0x0000000141A21B40

// 0x0000000141A211F0
int sub_0000000141A211F0(Object_141A211F0* pArg1)
{
    void* pLocal1 = *pArg1->p00;
    long long nLocal2 = pArg1->n08;
    long long nLocal3 = nLocal2 + pArg1->n10;
    while (nLocal2 < nLocal3)
    {
        void* pLocal4;
        long long nLocal5;
        int nLocal6 = sub_0000000141A164F0(pLocal1, &nLocal2, (void*)nLocal3, &pLocal4, &nLocal5);
        if (nLocal6 < 0)
            return nLocal6;
        if (nLocal5 == 0)
            continue;
        if (pLocal4 == (void*)0x7373)
        {
            nLocal6 = sub_0000000141A21B40(pArg1, (void*)nLocal2, (void*)nLocal5);
            if (nLocal6 < 0)
                return nLocal6;
        }
        nLocal2 += nLocal5;
        if (nLocal2 > nLocal3)
            return -2;
    }
    if (nLocal2 != nLocal3)
        return -2;
    return 0;
}
