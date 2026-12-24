// Starting point from Iblis-2R, Release 0x14005CDB0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001403353E0  builds a string in place from nLength characters at pText (local buffer first, grown as needed)

extern "C" void* __cdecl memcpy(void* pDest, const void* pSrc, unsigned long long nSize);

struct String_1400357E0
{
    void reserve(unsigned long long nRequired);
    char* pData;                    // 0x00
    unsigned long long nSize;       // 0x08
    unsigned long long nCapacity;   // 0x10  top bit: pData is the local buffer
    char aBuffer[16];               // 0x18
};


// 0x00000001403353E0
void sub_00000001403353E0(String_1400357E0* pString, const char* pText, unsigned long long nLength)
{
    pString->nSize = 0;
    pString->pData = pString->aBuffer;
    pString->nCapacity = 0x800000000000000F;
    pString->pData[0] = 0;
    pString->reserve(nLength);
    if (nLength != 0)
    {
        memcpy(pString->pData, pText, nLength);
    }
    pString->pData[nLength] = 0;
    pString->nSize = nLength;
}
