// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439EAFC0;
struct Object_1439EAFC0
{
    long long n00;                          // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
    unsigned long long n18;                 // 0x18
};

int sub_00000001439EA250(void*, void*, int, int);   // 0x00000001439EA250
int sub_00000001439EBA20(void*, void*, int, int);   // 0x00000001439EBA20
int sub_00000001439EC920(void*, void*, int, int, void*, void*);   // 0x00000001439EC920
int sub_00000001439F0070(void*, void*, int, int, void*);   // 0x00000001439F0070
void* sub_00000001439F0170(void*, void*, int, int, void*, void*, void*);   // 0x00000001439F0170

// 0x00000001439EAFC0
int sub_00000001439EAFC0(Object_1439EAFC0* pArg1, void* pArg2, long long nArg3, int nArg4, int nArg5)
{
    Object_1439EAFC0* pLocal1 = pArg1;
    int nLocal2;
    if (pLocal1->n18 == 0)
    {
        nLocal2 = sub_00000001439EA250(pArg2, (void*)nArg3, nArg4, nArg5);
        if (nLocal2 <= 0)
            return nLocal2;
        pLocal1->n18 = nLocal2;
        pLocal1->n10 = nArg3 + (long long)nLocal2;
    }
    else if (pLocal1->n10 == nArg3)
    {
        if (pLocal1->n18 >= 0xFFFF)
            nLocal2 = sub_00000001439EBA20(pArg2, (void*)nArg3, nArg4, nArg5);
        else if (pLocal1->n08 == 0)
            nLocal2 = sub_00000001439F0070(pArg2, (void*)nArg3, nArg4, nArg5, (void*)pLocal1->n18);
        else
            nLocal2 = (int)sub_00000001439F0170(pArg2, (void*)nArg3, nArg4, nArg5, (void*)pLocal1->n18, (void*)pLocal1->n00, (void*)pLocal1->n08);
        if (nLocal2 <= 0)
            return nLocal2;
        pLocal1->n18 = (long long)nLocal2 + pLocal1->n18;
        pLocal1->n10 = (long long)nLocal2 + pLocal1->n10;
    }
    else
    {
        pLocal1->n08 = pLocal1->n18;
        pLocal1->n00 = pLocal1->n10 - pLocal1->n08;
        nLocal2 = sub_00000001439EC920(pArg2, (void*)nArg3, nArg4, nArg5, (void*)pLocal1->n00, (void*)pLocal1->n08);
        if (nLocal2 <= 0)
            return nLocal2;
        pLocal1->n18 = nLocal2;
        pLocal1->n10 = nArg3 + (long long)nLocal2;
    }
    return nLocal2;
}
