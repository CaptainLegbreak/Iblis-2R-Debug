// Splits a byte into its low and high nibbles (ItemMode.cpp).

struct sub_0000000140C6C210_Nibbles
{
    unsigned short nLow;                             // +0x00
    unsigned short nHigh;                            // +0x02
};

// 0x0000000140C6C210
sub_0000000140C6C210_Nibbles sub_0000000140C6C210(unsigned char nValue)
{
    sub_0000000140C6C210_Nibbles tNibbles;
    tNibbles.nLow = nValue & 0xF;
    tNibbles.nHigh = nValue >> 4;
    return tNibbles;
}
