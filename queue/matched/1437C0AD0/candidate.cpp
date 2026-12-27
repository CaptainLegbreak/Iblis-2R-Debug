// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct floating_decimal_64;
struct floating_decimal_64
{
    void* mantissa;                         // 0x00
    int exponent;                           // 0x08
};


// 0x00000001437C0AD0
bool d2d_small_int(void* ieeeMantissa, int ieeeExponent, floating_decimal_64* v)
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
    v->mantissa = (void*)(nLocal1 >> -e2);
    v->exponent = 0;
    return true;
}
