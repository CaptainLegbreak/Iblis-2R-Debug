// Starting point from Iblis-2R, Release 0x140D8F420 (another build of the same source): right about what the function does, not about Debug's exact form.
// Copies a buffer's 32-bit elements out to the caller and clears the count it was asked for.
extern "C" void* memcpy(void* pDest, const void* pSource, unsigned long long nSize);
#pragma intrinsic(memcpy)

struct sub_0000000144207DC0_Buffer
{
    int unk0x00;            // +0x00
    int nCount;             // +0x04
    unsigned int* pData;    // +0x08
};

struct sub_0000000144207DC0_Owner
{
    void* pVTable;                          // +0x00
    sub_0000000144207DC0_Buffer* pBuffer;   // +0x08
};

// __restrict: the link saw the callers and knew that the pointers do not overlap
// 0x0000000144207DC0
void sub_0000000144207DC0(sub_0000000144207DC0_Owner* pOwner, void* pUnused1, void* pUnused2, int* pnCount, void* __restrict pDest)
{
    sub_0000000144207DC0_Buffer* pBuffer = pOwner->pBuffer;
    int nCount = pBuffer->nCount;
    if (pnCount)
        *pnCount = 0;
    if (pDest)
    {
        memcpy(pDest, pBuffer->pData, nCount * 4);
    }
    return;
}
