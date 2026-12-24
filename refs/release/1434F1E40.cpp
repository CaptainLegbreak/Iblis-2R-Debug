// Starting point from Iblis-2R, Release 0x140AA2460 (another build of the same source): right about what the function does, not about Debug's exact form.
unsigned int* sub_0000000140AA5090();

// Decrypts a block in place with the MPQ-style cipher (key table from sub_140AA5090).
// 0x00000001434F1E40
void sub_00000001434F1E40(unsigned int* pData, unsigned int nBytes, unsigned int nKey)
{
    unsigned int* pTable = sub_0000000140AA5090();
    unsigned int nCount = nBytes >> 2;
    unsigned int nSeed = 0xEEEEEEEE;
    while (nCount--)
    {
        nSeed += pTable[0x400 + (nKey & 0xFF)];
        *pData ^= nKey + nSeed;
        unsigned int nValue = *pData;
        nSeed = nValue + nSeed + (nSeed << 5) + 3;
        nKey = ((~nKey << 0x15) + 0x11111111) | (nKey >> 0x0B);
        ++pData;
    }
}
