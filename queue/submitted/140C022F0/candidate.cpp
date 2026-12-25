// Swaps two records of 24 bytes (std::swap).
struct D2Area
{
    void* p00;                              // 0x00
    __int64 n08;                            // 0x08
    __int64 n10;                            // 0x10
};
D2Area&& sub_0000000140C01B60(D2Area& tValue);   // 0x0000000140C01B60

// 0x0000000140C022F0
void sub_0000000140C022F0(D2Area& tLeft, D2Area& tRight)
{
    D2Area tTemporary = sub_0000000140C01B60(tLeft);
    tLeft = sub_0000000140C01B60(tRight);
    tRight = sub_0000000140C01B60(tTemporary);
}
