// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A15FD0;
struct Object_141A234A0;
struct Object_141A234A0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000141A15C20(void*, void*, void*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, void*);   // 0x0000000141A15DE0
void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0

// 0x0000000141A234A0
bool sub_0000000141A234A0(Object_141A234A0* pArg1, Object_141A15FD0* pArg2, long long nArg3, long long nArg4)
{
    long long nLocal1 = nArg3 + nArg4;
    long long nLocal2 = nArg3;
    pArg1->n00 = -1;
    pArg1->n08 = -1;
    pArg1->p10 = (void*)1;
    while (nLocal2 < nLocal1)
    {
        int nLocal3;
        long long nLocal4 = (long long)sub_0000000141A15DE0(pArg2, (void*)nLocal2, &nLocal3);
        if (nLocal4 < 0 || nLocal2 + (long long)nLocal3 > nLocal1)
            return false;
        nLocal2 += (long long)nLocal3;
        long long nLocal5 = (long long)sub_0000000141A15C20(pArg2, (void*)nLocal2, &nLocal3);
        if (nLocal5 < 0 || nLocal2 + (long long)nLocal3 > nLocal1)
            return false;
        nLocal2 += (long long)nLocal3;
        if (nLocal2 + nLocal5 > nLocal1)
            return false;
        if (nLocal4 == 247)
            pArg1->n00 = (long long)sub_0000000141A15FD0(pArg2, nLocal2, nLocal5);
        else if (nLocal4 == 241)
            pArg1->n08 = (long long)sub_0000000141A15FD0(pArg2, nLocal2, nLocal5);
        else if (nLocal4 == 0x5378)
            pArg1->p10 = sub_0000000141A15FD0(pArg2, nLocal2, nLocal5);
        nLocal2 += nLocal5;
    }
    if (pArg1->n08 < 0 || pArg1->n00 <= 0)
        return false;
    return true;
}
