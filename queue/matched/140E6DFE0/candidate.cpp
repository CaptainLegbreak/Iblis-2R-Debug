// A pair of a pointer and a record of 0x84 bytes, made from both.
struct D2Value_140E6DFE0
{
    int an00[33];                           // 0x00
};
D2Value_140E6DFE0&& sub_0000000140E6E3C0(D2Value_140E6DFE0& tValue);   // 0x0000000140E6E3C0
struct D2Pair_140E6DFE0
{
    void* pFirst;                           // 0x00
    D2Value_140E6DFE0 tSecond;              // 0x08
    D2Pair_140E6DFE0(void* pKey, D2Value_140E6DFE0& tValue);
};

// 0x0000000140E6DFE0
D2Pair_140E6DFE0::D2Pair_140E6DFE0(void* pKey, D2Value_140E6DFE0& tValue)
    : pFirst(pKey), tSecond(sub_0000000140E6E3C0(tValue))
{
}
