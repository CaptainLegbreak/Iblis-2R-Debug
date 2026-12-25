// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A15FD0;
struct Object_141A163C0;
struct Object_141A20300;
struct Object_141A20300
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    long long n18;                          // 0x18
};

void* sub_0000000141A15FD0(Object_141A15FD0*, long long, long long);   // 0x0000000141A15FD0
int sub_0000000141A16270(void*, void*, void*, void*);   // 0x0000000141A16270
int sub_0000000141A163C0(Object_141A163C0*, void*, long long, unsigned char**);   // 0x0000000141A163C0
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0
int sub_0000000141A20620(void*, void*, void*, void*);   // 0x0000000141A20620

// 0x0000000141A20300
int sub_0000000141A20300(Object_141A20300* pArg1, Object_141A163C0* pArg2, long long nArg3, long long nArg4)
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
        if (pLocal2 == (void*)128)
        {
            nLocal4 = sub_0000000141A20620(pArg1, pArg2, (void*)nArg3, (void*)nLocal3);
            if (nLocal4 < 0)
                return nLocal4;
        }
        else if (pLocal2 == (void*)0x5654)
        {
            nLocal4 = sub_0000000141A163C0(pArg2, (void*)nArg3, nLocal3, (unsigned char**)(&pArg1->n00));
            if (nLocal4 < 0)
                return nLocal4;
        }
        else if (pLocal2 == (void*)0x73C4)
        {
            void* pLocal5;
            nLocal4 = sub_0000000141A16270(pArg2, (void*)nArg3, (void*)nLocal3, &pLocal5);
            if (nLocal4 < 0)
                return nLocal4;
            pArg1->p08 = pLocal5;
        }
        else if (pLocal2 == (void*)145)
        {
            long long nLocal6 = (long long)sub_0000000141A15FD0((Object_141A15FD0*)pArg2, nArg3, nLocal3);
            if (nLocal6 < 0)
                return (int)nLocal6;
            pArg1->n10 = nLocal6;
        }
        else if (pLocal2 == (void*)146)
        {
            long long nLocal7 = (long long)sub_0000000141A15FD0((Object_141A15FD0*)pArg2, nArg3, nLocal3);
            if (nLocal7 < 0)
                return (int)nLocal7;
            pArg1->n18 = nLocal7;
        }
        nArg3 += nLocal3;
        if (nArg3 > nLocal1)
            return -2;
    }
    if (nArg3 != nLocal1)
        return -2;
    return 0;
}
