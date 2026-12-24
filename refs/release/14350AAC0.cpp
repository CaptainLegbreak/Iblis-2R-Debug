// Starting point from Iblis-2R, Release 0x140AAB2D0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <cstring>

struct HashContext_140AB2630
{
    unsigned long long nBits;               // 0x00
    unsigned int aState[5];                 // 0x08
    unsigned char aBlock[64];               // 0x1C

    void Update(const void* pInput, size_t nLength);
};

// A tail of the stream that must not be hashed yet: the last nReserve bytes seen are held back in pHeld.
struct HeldBackHasher_140AAB2D0
{
    void* pVtbl;                            // 0x00
    unsigned int nHeld;                           // 0x08
    int nReserve;                           // 0x0C
    unsigned char* pHeld;                   // 0x10
    HashContext_140AB2630 tHash;            // 0x18

    void Write(const unsigned char* pData, int nLength);
};

// Hashes everything but the last nReserve bytes received so far, which stay in the held-back buffer.
// 0x000000014350AAC0
void HeldBackHasher_140AAB2D0::Write(const unsigned char* pData, int nLength)
{
    int nDirect = nLength - nReserve;
    if (nDirect >= 0)
    {
        if (nHeld)
            tHash.Update(pHeld, (unsigned int)nHeld);
        if (nDirect > 0)
            tHash.Update(pData, nDirect);
        memcpy(pHeld, pData + nDirect, (unsigned int)nReserve);
        nHeld = nReserve;
    }
    else
    {
        int nOut = (int)nHeld - nReserve + nLength;
        if (nOut > 0)
        {
            tHash.Update(pHeld, nOut);
            nHeld -= nOut;
            memcpy(pHeld, pHeld + nOut, (unsigned int)nHeld);
        }
        memcpy(pHeld + (unsigned int)nHeld, pData, (unsigned int)nLength);
        nHeld += nLength;
    }
}
