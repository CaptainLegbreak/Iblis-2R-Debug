// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145370AA0;
struct Object_145370AA0
{
    void* p00;                          // 0x00
};


// 0x0000000145370AA0
void sub_0000000145370AA0(void* pArg1, int nArg2, Object_145370AA0* pArg3)
{
    void* pLocal1 = (void*)((long long)pArg1 & 0x8000000000000000ULL);
    void* pLocal2 = (void*)((long long)pArg1 & 0x7FFFFFFFFFFFFFFFLL);
    int nLocal3 = (int)((unsigned long long)((long long)pLocal2 & 0x7FF0000000000000LL) >> 52) - nArg2;
    unsigned long long nLocal5;
    if (nLocal3 > 0)
    {
        void* pLocal4 = (void*)((long long)nLocal3 << 52);
        nLocal5 = (long long)pLocal2 & 0x800FFFFFFFFFFFFFULL | (long long)pLocal4;
    }
    else
    {
        nLocal5 = (long long)pLocal2 & 0x800FFFFFFFFFFFFFULL | 0x10000000000000LL;
        int nLocal6 = 1 - nLocal3;
        if (nLocal6 > 54)
        {
            nLocal5 = 0;
        }
        else
        {
            nLocal5 >>= nLocal6 - 1;
            nLocal5 = (nLocal5 >> 1) + (nLocal5 & 1);
        }
    }
    pArg3->p00 = (void*)(nLocal5 | (long long)pLocal1);
}
