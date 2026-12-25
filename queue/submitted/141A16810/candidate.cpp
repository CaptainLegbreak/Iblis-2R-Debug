// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A16810;
struct Object_141A16810
{
    virtual int Slot0(void*, int, void*);
    virtual int Slot1(void*, void*);
};

void* sub_0000000141A15C20(void*, void*, void*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, void*);   // 0x0000000141A15DE0
void* sub_0000000141A34530(void*, void*);   // 0x0000000141A34530

// 0x0000000141A16810
bool sub_0000000141A16810(Object_141A16810* pArg1, long long* pArg2, int nArg3, void** pArg4, void** pArg5)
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
    if (nLocal6 < 0 || nLocal4 <= 0 || nLocal4 > 8 || nLocal2 - *pArg2 > (long long)nLocal4)
        return false;
    unsigned long long nLocal7 = (long long)nLocal4 + *pArg2;
    if (nLocal7 > 0x7FFFFFFFFFFFFFFF)
        return false;
    *pArg2 = (long long)nLocal4 + *pArg2;
    nLocal7 = *pArg2 + nLocal6;
    if (nLocal7 > 0x7FFFFFFFFFFFFFFF)
        return false;
    if (*pArg2 + nLocal6 > nLocal2)
        return false;
    if (nLocal6 >= 0x7FFFFFFF)
        return false;
    int nLocal8 = (int)nLocal6;
    *pArg4 = sub_0000000141A34530((void*)1, (void*)(long long)nLocal8);
    if (!*pArg4)
        return false;
    nLocal3 = pArg1->Slot0((void*)*pArg2, nLocal8, *pArg4);
    if (nLocal3 != 0)
        return false;
    *pArg5 = (void*)(long long)nLocal8;
    *pArg2 += nLocal6;
    return true;
}
