// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A15FD0;
struct Object_141A15FD0
{
    virtual void Slot0();
    virtual int Slot1(void*, void*);
};

void* sub_0000000141A15C20(void*, void*, void*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, void*);   // 0x0000000141A15DE0
void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0

// 0x0000000141A16640
bool sub_0000000141A16640(Object_141A15FD0* pArg1, long long* pArg2, int nArg3, long long* pArg4)
{
    if (!pArg1 || *pArg2 < 0)
        return false;
    long long nLocal1 = 0;
    long long nLocal2 = 0;
    int nLocal3 = pArg1->Slot1(&nLocal1, &nLocal2);
    if (nLocal3 < 0 || nLocal1 >= 0 && nLocal2 > nLocal1)
        return false;
    int nLocal4 = 0;
    long long nLocal5 = (long long)sub_0000000141A15DE0(pArg1, (void*)*pArg2, &nLocal4);
    if (nLocal5 < 0 || nLocal2 - *pArg2 > (long long)nLocal4)
        return false;
    if ((int)nLocal5 != nArg3)
        return false;
    *pArg2 = (long long)nLocal4 + *pArg2;
    long long nLocal6 = (long long)sub_0000000141A15C20(pArg1, (void*)*pArg2, &nLocal4);
    if (nLocal6 < 0 || nLocal6 > 8 || nLocal4 < 1 || nLocal4 > 8 || nLocal2 - *pArg2 > (long long)nLocal4)
        return false;
    *pArg2 = (long long)nLocal4 + *pArg2;
    *pArg4 = (long long)sub_0000000141A15FD0(pArg1, *pArg2, nLocal6);
    if (*pArg4 < 0)
        return false;
    *pArg2 += nLocal6;
    return true;
}
