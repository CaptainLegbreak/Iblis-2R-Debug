// A byte value kept between two others.

// 0x0000000140C4F2E0
const unsigned char& sub_0000000140C4F2E0(const unsigned char& nValue, const unsigned char& nLowest, const unsigned char& nHighest)
{
    return nValue < nLowest ? nLowest : nValue > nHighest ? nHighest : nValue;
}
