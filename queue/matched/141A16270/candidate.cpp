// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A16270;
struct Object_141A16270
{
    virtual int Slot0(void*, int, void*);
};

// 0x0000000141A16270
int sub_0000000141A16270(Object_141A16270* pArg1, long long nArg2, long long nArg3, long long* pArg4)
{
    if (!pArg1 || nArg2 < 0 || nArg3 < 1 || nArg3 > 8)
        return -2;
    char cLocal1 = 0;
    int nLocal2 = pArg1->Slot0((void*)nArg2, 1, &cLocal1);
    if (nLocal2 < 0)
        return nLocal2;
    long long nLocal3 = cLocal1;
    ++nArg2;
    for (int nLocal4 = 1; (long long)nLocal4 < nArg3; ++nLocal4)
    {
        unsigned char nLocal5;
        int nLocal6 = pArg1->Slot0((void*)nArg2, 1, &nLocal5);
        if (nLocal6 < 0)
            return nLocal6;
        nLocal3 <<= 8;
        nLocal3 = nLocal3 | (unsigned long long)(unsigned int)nLocal5;
        ++nArg2;
    }
    *pArg4 = nLocal3;
    return 0;
}
