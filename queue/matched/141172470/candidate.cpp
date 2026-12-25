// The code of 0x0000000140E6DFE0 with other addresses and constants; the names are placeholders.
struct D2Value_141172470
{
    int an00[3];                           // 0x00
};
D2Value_141172470&& sub_0000000141243E80(D2Value_141172470& tValue);   // 0x0000000141243E80
struct D2Pair_141172470
{
    void* pFirst;                           // 0x00
    D2Value_141172470 tSecond;              // 0x08
    D2Pair_141172470(void* pKey, D2Value_141172470& tValue);
};

// 0x0000000141172470
D2Pair_141172470::D2Pair_141172470(void* pKey, D2Value_141172470& tValue)
    : pFirst(pKey), tSecond(sub_0000000141243E80(tValue))
{
}
