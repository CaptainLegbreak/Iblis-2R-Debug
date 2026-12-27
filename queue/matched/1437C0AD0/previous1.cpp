// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C0AD0;
struct Object_1437C0AD0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};


// 0x00000001437C0AD0
bool sub_00000001437C0AD0(void* pArg1, int nArg2, Object_1437C0AD0* pArg3)
{
    unsigned long long nLocal1 = (long long)pArg1 | 0x10000000000000LL;
    int nLocal2 = nArg2 - 0x433;
    if (nLocal2 > 0)
    {
        return false;
    }
    if (nLocal2 < -52)
    {
        return false;
    }
    unsigned long long nLocal3 = (1ULL << -nLocal2) - 1;
    void* pLocal4 = (void*)(nLocal1 & nLocal3);
    if (pLocal4)
    {
        return false;
    }
    pArg3->p00 = (void*)(nLocal1 >> -nLocal2);
    pArg3->n08 = 0;
    return true;
}
