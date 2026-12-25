// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A15FD0;
struct Object_141A15FD0
{
    virtual int Slot0(void*, int, void*);
};

// 0x0000000141A15FD0
void* sub_0000000141A15FD0(Object_141A15FD0* pArg1, long long nArg2, long long nArg3)
{
    if (!pArg1 || nArg2 < 0 || nArg3 <= 0 || nArg3 > 8)
        return (void*)-2;
    long long nLocal1 = 0;
    for (long long nLocal2 = 0; nLocal2 < nArg3; ++nLocal2)
    {
        unsigned char nLocal3;
        int nLocal4 = pArg1->Slot0((void*)nArg2, 1, &nLocal3);
        if (nLocal4 < 0)
            return (void*)(long long)nLocal4;
        nLocal1 <<= 8;
        nLocal1 = nLocal1 | (unsigned long long)(unsigned int)nLocal3;
        ++nArg2;
    }
    return (void*)nLocal1;
}
