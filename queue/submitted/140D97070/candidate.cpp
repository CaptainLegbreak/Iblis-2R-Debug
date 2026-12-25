// The code of 0x0000000140E6DFE0 with other addresses and constants; the names are placeholders.
struct D2Value_140D97070
{
    int an00[4];                           // 0x00
};
D2Value_140D97070&& sub_0000000140D97450(D2Value_140D97070& tValue);   // 0x0000000140D97450
struct D2Pair_140D97070
{
    void* pFirst;                           // 0x00
    D2Value_140D97070 tSecond;              // 0x08
    D2Pair_140D97070(void* pKey, D2Value_140D97070& tValue);
};

// 0x0000000140D97070
D2Pair_140D97070::D2Pair_140D97070(void* pKey, D2Value_140D97070& tValue)
    : pFirst(pKey), tSecond(sub_0000000140D97450(tValue))
{
}
