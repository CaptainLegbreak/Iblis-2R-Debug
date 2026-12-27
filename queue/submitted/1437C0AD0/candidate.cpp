// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C0AD0;
struct Object_1437C0AD0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};


// 0x00000001437C0AD0
bool sub_00000001437C0AD0(void* ieeeMantissa, int ieeeExponent, Object_1437C0AD0* v)
{
    unsigned long long nLocal1 = (long long)ieeeMantissa | 0x10000000000000LL;
    int e2 = ieeeExponent - 0x433;
    if (e2 > 0)
    {
        return false;
    }
    if (e2 < -52)
    {
        return false;
    }
    unsigned long long mask = (1ULL << -e2) - 1;
    void* fraction = (void*)(nLocal1 & mask);
    if (fraction)
    {
        return false;
    }
    v->p00 = (void*)(nLocal1 >> -e2);
    v->n08 = 0;
    return true;
}
