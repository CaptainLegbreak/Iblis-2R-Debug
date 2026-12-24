// Starting point from Iblis-2R, Release 0x1413317E0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void* __cdecl memset(void* pDest, int nValue, unsigned long long nSize);
#pragma intrinsic(memset)
void Clear(void* pObject);   // 0x00000001453DCB60

struct Buffer_1413317E0
{
    void* p00;                              // 0x00
    char* pText;                            // 0x08
    unsigned long long nLength;             // 0x10
    char pad18[0x18];
    unsigned int nFlags;                    // 0x30
    void* pFirst;                           // 0x38
    void* pSecond;                          // 0x40
};

// Releases the owned objects the flags mark, then empties the text.
// 0x00000001453DD6D0
void sub_00000001453DD6D0(Buffer_1413317E0* pBuffer)
{
    unsigned int nBits = pBuffer->nFlags;
    if (nBits & 3)
    {
        if ((nBits & 1) && pBuffer->pFirst)
        {
            Clear(pBuffer->pFirst);
            nBits = pBuffer->nFlags;
        }
        if (static_cast<bool>((nBits >> 1) & 1) && pBuffer->pSecond)
        {
            Clear(pBuffer->pSecond);
        }
    }
    memset(&pBuffer->nFlags, 0, sizeof(pBuffer->nFlags));
    pBuffer->pText[0] = 0;
    pBuffer->nLength = 0;
}
