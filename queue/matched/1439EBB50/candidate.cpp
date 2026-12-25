// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439EBB50;
struct Object_1439EBB50
{
    long long n00;                          // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
    unsigned long long n18;                 // 0x18
};

int sub_00000001439EBAE0(void*, void*, int);   // 0x00000001439EBAE0
void* sub_00000001439F00F0(void*, void*, int, void*, void*);   // 0x00000001439F00F0
void* sub_00000001439F0200(void*, void*, int, void*, void*, void*);   // 0x00000001439F0200

// 0x00000001439EBB50
int sub_00000001439EBB50(Object_1439EBB50* pArg1, void* pArg2, long long nArg3, int nArg4)
{
    Object_1439EBB50* pLocal1 = pArg1;
    int nLocal2;
    if (pLocal1->n18 == 0)
    {
        nLocal2 = sub_00000001439EBAE0(pArg2, (void*)nArg3, nArg4);
        if (nLocal2 <= 0)
            return nLocal2;
        pLocal1->n18 = nArg4;
        pLocal1->n10 = nArg3 + (long long)nArg4;
    }
    else if (pLocal1->n10 == nArg3)
    {
        if (pLocal1->n18 >= 0xFFFF || pLocal1->n08 == 0)
            nLocal2 = sub_00000001439EBAE0(pArg2, (void*)nArg3, nArg4);
        else
            nLocal2 = (int)sub_00000001439F0200(pArg2, (void*)nArg3, nArg4, (void*)pLocal1->n18, (void*)pLocal1->n00, (void*)pLocal1->n08);
        if (nLocal2 <= 0)
            return nLocal2;
        pLocal1->n18 = (long long)nArg4 + pLocal1->n18;
        pLocal1->n10 = (long long)nArg4 + pLocal1->n10;
    }
    else
    {
        pLocal1->n08 = pLocal1->n18;
        pLocal1->n00 = pLocal1->n10 - pLocal1->n08;
        nLocal2 = (int)sub_00000001439F00F0(pArg2, (void*)nArg3, nArg4, (void*)pLocal1->n00, (void*)pLocal1->n08);
        if (nLocal2 <= 0)
            return nLocal2;
        pLocal1->n18 = nArg4;
        pLocal1->n10 = nArg3 + (long long)nArg4;
    }
    return nLocal2;
}
