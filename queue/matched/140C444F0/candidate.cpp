// A pierce count and its flag as two bytes; nothing when the count is out of range.
struct D2PierceStrc
{
    unsigned char nCount = 0;               // 0x00
    unsigned char bFlag = 0;                // 0x01
};

unsigned char sub_0000000140C50F70(unsigned char nBits);   // 0x0000000140C50F70

// 0x0000000140C444F0
D2PierceStrc sub_0000000140C444F0(int nCount, unsigned char bFlag)
{
    if (nCount < 0 || nCount >= sub_0000000140C50F70(8))
        return {};
    D2PierceStrc tPierce;
    tPierce.nCount = nCount;
    tPierce.bFlag = bFlag;
    return tPierce;
}
