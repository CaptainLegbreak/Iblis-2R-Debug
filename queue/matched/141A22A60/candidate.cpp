// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A15FD0;
struct Object_141A22A60;
struct Object_141A22A60
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

void* sub_0000000141A15C20(void*, void*, void*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, void*);   // 0x0000000141A15DE0
void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0

// 0x0000000141A22A60
bool sub_0000000141A22A60(Object_141A15FD0* pArg1, long long nArg2, long long nArg3, Object_141A22A60* pArg4)
{
    if (nArg3 <= 0)
        return false;
    long long nLocal1 = nArg2;
    long long nLocal2 = nArg2 + nArg3;
    int nLocal3;
    long long nLocal4 = (long long)sub_0000000141A15DE0(pArg1, (void*)nLocal1, &nLocal3);
    if (nLocal4 < 0)
        return false;
    if (nLocal4 != 0x53AB)
        return false;
    if (nLocal1 + (long long)nLocal3 > nLocal2)
        return false;
    nLocal1 += (long long)nLocal3;
    long long nLocal5 = (long long)sub_0000000141A15C20(pArg1, (void*)nLocal1, &nLocal3);
    if (nLocal5 <= 0)
        return false;
    if (nLocal1 + (long long)nLocal3 > nLocal2)
        return false;
    nLocal1 += (long long)nLocal3;
    if (nLocal1 + nLocal5 > nLocal2)
        return false;
    pArg4->n00 = (long long)sub_0000000141A15DE0(pArg1, (void*)nLocal1, &nLocal3);
    if (pArg4->n00 <= 0)
        return false;
    if ((long long)nLocal3 != nLocal5)
        return false;
    nLocal1 += nLocal5;
    void* pLocal6 = sub_0000000141A15DE0(pArg1, (void*)nLocal1, &nLocal3);
    if (pLocal6 != (void*)0x53AC)
        return false;
    if (nLocal1 + (long long)nLocal3 > nLocal2)
        return false;
    nLocal1 += (long long)nLocal3;
    long long nLocal7 = (long long)sub_0000000141A15C20(pArg1, (void*)nLocal1, &nLocal3);
    if (nLocal7 <= 0)
        return false;
    if (nLocal1 + (long long)nLocal3 > nLocal2)
        return false;
    nLocal1 += (long long)nLocal3;
    if (nLocal1 + nLocal7 > nLocal2)
        return false;
    pArg4->n08 = (long long)sub_0000000141A15FD0(pArg1, nLocal1, nLocal7);
    if (pArg4->n08 < 0)
        return false;
    nLocal1 += nLocal7;
    if (nLocal1 != nLocal2)
        return false;
    return true;
}
