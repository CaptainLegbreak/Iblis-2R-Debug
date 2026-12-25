// The code of 0x0000000140E6DFE0 with other addresses and constants; the names are placeholders.
struct D2Value_1415BF670
{
    int an00[6];                           // 0x00
};
D2Value_1415BF670&& sub_00000001415C0560(D2Value_1415BF670& tValue);   // 0x00000001415C0560
struct D2Pair_1415BF670
{
    void* pFirst;                           // 0x00
    D2Value_1415BF670 tSecond;              // 0x08
    D2Pair_1415BF670(void* pKey, D2Value_1415BF670& tValue);
};

// 0x00000001415BF670
D2Pair_1415BF670::D2Pair_1415BF670(void* pKey, D2Value_1415BF670& tValue)
    : pFirst(pKey), tSecond(sub_00000001415C0560(tValue))
{
}
