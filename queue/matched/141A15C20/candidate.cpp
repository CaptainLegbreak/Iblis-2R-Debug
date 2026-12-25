// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141A15C20;
struct Object_141A15C20
{
    int n00;                            // 0x00
};
struct Interface_141A15C20
{
    virtual int vf0(void*, int, void*);
};


// 0x0000000141A15C20
void* sub_0000000141A15C20(void* pArg1, long long nArg2, Object_141A15C20* pArg3)
{
    if (!pArg1 || nArg2 < 0)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    pArg3->n00 = 1;
    unsigned char nLocal2;
    int nLocal1 = ((Interface_141A15C20*)pArg1)->vf0((void*)nArg2, 1, &nLocal2);
    if (nLocal1 < 0)
    {
        return (void*)(long long)nLocal1;
    }
    if (nLocal1 > 0)
    {
        return (void*)0xFFFFFFFFFFFFFFFDULL;
    }
    if (!nLocal2)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    unsigned char nLocal3 = 128;
    while (!(nLocal2 & nLocal3))
    {
        nLocal3 >>= 1;
        ++pArg3->n00;
    }
    void* pLocal4 = (void*)(long long)(nLocal2 & ~nLocal3);
    ++nArg2;
    int nLocal5 = 1;
    for (; nLocal5 < pArg3->n00; ++nLocal5)
    {
        nLocal1 = ((Interface_141A15C20*)pArg1)->vf0((void*)nArg2, 1, &nLocal2);
        if (nLocal1 < 0)
        {
            pArg3->n00 = 1;
            return (void*)(long long)nLocal1;
        }
        if (nLocal1 > 0)
        {
            pArg3->n00 = 1;
            return (void*)0xFFFFFFFFFFFFFFFDULL;
        }
        pLocal4 = (void*)((long long)pLocal4 << 8);
        pLocal4 = (void*)((long long)pLocal4 | (unsigned long long)(unsigned int)nLocal2);
        ++nArg2;
    }
    return pLocal4;
}
