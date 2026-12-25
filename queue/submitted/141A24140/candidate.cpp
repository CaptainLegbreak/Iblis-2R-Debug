// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A24140;
struct Object_141A24140
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
};

void* sub_0000000141A15C20(void*, void*, void*);   // 0x0000000141A15C20
void* sub_0000000141A15DE0(void*, void*, void*);   // 0x0000000141A15DE0
bool sub_0000000141A242F0(void*, void*, void*);   // 0x0000000141A242F0

// 0x0000000141A24140
bool sub_0000000141A24140(Object_141A24140* pArg1)
{
    if (pArg1->p28)
        return true;
    if (pArg1->n30 != 0 || pArg1->n34 != 0)
        return false;
    void* pLocal1 = *pArg1->p00;
    long long nLocal2 = pArg1->n08 + pArg1->n10;
    long long nLocal3 = pArg1->n08;
    int nLocal4 = 0;
    while (nLocal3 < nLocal2)
    {
        long long nLocal5 = nLocal3;
        int nLocal6;
        long long nLocal7 = (long long)sub_0000000141A15DE0(pLocal1, (void*)nLocal3, &nLocal6);
        if (nLocal7 < 0 || nLocal3 + (long long)nLocal6 > nLocal2)
            return false;
        nLocal3 += (long long)nLocal6;
        long long nLocal8 = (long long)sub_0000000141A15C20(pLocal1, (void*)nLocal3, &nLocal6);
        if (nLocal8 < 0 || nLocal3 + (long long)nLocal6 > nLocal2)
            return false;
        nLocal3 += (long long)nLocal6;
        if (nLocal3 + nLocal8 > nLocal2)
            return false;
        if (nLocal7 == 187 && !sub_0000000141A242F0(pArg1, &nLocal4, (void*)nLocal5))
            return false;
        nLocal3 += nLocal8;
    }
    return true;
}
