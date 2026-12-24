// Starting point from Iblis-2R, Release 0x1413A6EA0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Number of UTF-8 continuation bytes that the lead byte announces (0 for a byte that leads nothing).
inline int TrailBytes_1413A6EA0(int c)
{
    if (c < 0xC0)
        return 0;
    if (c < 0xF0)
        return c < 0xE0 ? 1 : 2;
    if (c < 0xFE)
        return (c < 0xF8 ? 3 : 4) + (c >= 0xFC);
    return 0;
}

// Walks back from the byte at nLen over at most five UTF-8 continuation bytes; when the sequence that ends there
// is cut short, returns the position of its lead byte (so the cut sequence is dropped), else nLen.
// 0x0000000145348250
int sub_0000000145348250(const unsigned char* pText, void* pUnused, int nLen)
{
    int nStart = nLen - 5;
    int nLimit = nStart <= 0 ? 0 : nStart;
    int nPos = nLen;
    do
    {
        unsigned char c = pText[nPos];
        if ((unsigned char)(c + 0x80) >= 0x7E)
            break;
        if (c >= 0xC0)
        {
            if (TrailBytes_1413A6EA0(c) >= nLen - nPos)
                return nPos;
            break;
        }
        --nPos;
    } while (nLimit <= nPos);
    return nLen;
}
