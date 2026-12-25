// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A163C0;
struct Object_141A21440;
struct Object_141A21440
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

int sub_0000000141A163C0(Object_141A163C0*, void*, long long, unsigned char**);   // 0x0000000141A163C0
int sub_0000000141A164F0(void*, long long*, long long, long long*, long long*);   // 0x0000000141A164F0

// 0x0000000141A21440
int sub_0000000141A21440(Object_141A21440* pArg1, void* pArg2, long long nArg3, unsigned long long nArg4)
{
    void* pLocal1 = (void*)(nArg3 + nArg4);
    while (nArg3 < (long long)pLocal1)
    {
        long long nLocal3;
        long long nLocal4;
        int nLocal2 = sub_0000000141A164F0(pArg2, &nArg3, (long long)pLocal1, &nLocal3, &nLocal4);
        if (nLocal2 < 0)
        {
            return nLocal2;
        }
        if (!nLocal4)
        {
            continue;
        }
        if (nLocal3 == 0x45A3)
        {
            nLocal2 = sub_0000000141A163C0((Object_141A163C0*)pArg2, (void*)nArg3, nLocal4, (unsigned char**)(&pArg1->n00));
            if (nLocal2)
            {
                return nLocal2;
            }
        }
        else
        {
            if (nLocal3 == 0x4487)
            {
                nLocal2 = sub_0000000141A163C0((Object_141A163C0*)pArg2, (void*)nArg3, nLocal4, (unsigned char**)(&pArg1->n08));
                if (nLocal2)
                {
                    return nLocal2;
                }
            }
        }
        nArg3 += nLocal4;
        if (nArg3 > (long long)pLocal1)
        {
            return -2;
        }
    }
    if ((void*)nArg3 != pLocal1)
    {
        return -2;
    }
    return 0;
}
