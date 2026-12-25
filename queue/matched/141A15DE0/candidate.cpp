// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_141A15DE0;
struct Object_141A15DE0
{
    int n00;                            // 0x00
};
struct Interface_141A15DE0
{
    virtual int vf0(void*, int, void*);
};


// 0x0000000141A15DE0
void* sub_0000000141A15DE0(void* pArg1, void* pArg2, Object_141A15DE0* pArg3)
{
    if (!pArg1 || (long long)pArg2 < 0)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    unsigned char nLocal1 = 0;
    int nLocal2 = ((Interface_141A15DE0*)pArg1)->vf0(pArg2, 1, &nLocal1);
    if (nLocal2 < 0)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    else
    {
        if (nLocal2 > 0)
        {
            return (void*)0xFFFFFFFFFFFFFFFDULL;
        }
    }
    if (!nLocal1)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    int nLocal3 = 0;
    int nLocal4 = 4;
    int nLocal5 = 128;
    unsigned char nLocal6 = 0;
    for (; nLocal3 < 4; ++nLocal3)
    {
        if (128 >> nLocal3 & nLocal1)
        {
            nLocal6 = 1;
            break;
        }
    }
    if (!nLocal6)
    {
        return (void*)0xFFFFFFFFFFFFFFFEULL;
    }
    int nLocal7 = nLocal3 + 1;
    void* pLocal8 = (void*)(unsigned long long)(unsigned int)nLocal1;
    int nLocal9 = 1;
    for (; nLocal9 < nLocal7; ++nLocal9)
    {
        pLocal8 = (void*)((long long)pLocal8 << 8);
        nLocal2 = ((Interface_141A15DE0*)pArg1)->vf0(&((char*)pArg2)[nLocal9], 1, &nLocal1);
        if (nLocal2 < 0)
        {
            return (void*)0xFFFFFFFFFFFFFFFEULL;
        }
        else
        {
            if (nLocal2 > 0)
            {
                return (void*)0xFFFFFFFFFFFFFFFDULL;
            }
        }
        pLocal8 = (void*)((long long)pLocal8 | (unsigned long long)(unsigned int)nLocal1);
    }
    pArg3->n00 = nLocal7;
    return pLocal8;
}
