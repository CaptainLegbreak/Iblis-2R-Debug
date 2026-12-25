// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A163C0;
struct Object_141A1FE10;
struct Object_141A1FE10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

int sub_0000000141A163C0(Object_141A163C0*, void*, long long, unsigned char**);   // 0x0000000141A163C0
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0

// 0x0000000141A1FE10
int sub_0000000141A1FE10(Object_141A1FE10* pArg1, Object_141A163C0* pArg2, long long nArg3, long long nArg4)
{
    long long nLocal1 = nArg3 + nArg4;
    while (nArg3 < nLocal1)
    {
        void* pLocal2;
        long long nLocal3;
        int nLocal4 = sub_0000000141A164F0(pArg2, &nArg3, nLocal1, (long long*)(&pLocal2), &nLocal3);
        if (nLocal4 < 0)
            return nLocal4;
        if (nLocal3 == 0)
            continue;
        if (pLocal2 == (void*)133)
        {
            nLocal4 = sub_0000000141A163C0(pArg2, (void*)nArg3, nLocal3, (unsigned char**)(&pArg1->n00));
            if (nLocal4 != 0)
                return nLocal4;
        }
        else if (pLocal2 == (void*)0x437C)
        {
            nLocal4 = sub_0000000141A163C0(pArg2, (void*)nArg3, nLocal3, (unsigned char**)(&pArg1->n08));
            if (nLocal4 != 0)
                return nLocal4;
        }
        else if (pLocal2 == (void*)0x437E)
        {
            nLocal4 = sub_0000000141A163C0(pArg2, (void*)nArg3, nLocal3, (unsigned char**)(&pArg1->n10));
            if (nLocal4 != 0)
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
