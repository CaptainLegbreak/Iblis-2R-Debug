// Starting point from Iblis-2R, Release 0x141263620 (another build of the same source): right about what the function does, not about Debug's exact form.
void* sub_00000001414F7728(unsigned long long nSize);

struct Block_141263620
{
    Block_141263620* pNext;                 // 0x00
    unsigned long long nUsed;               // 0x08
    unsigned char aData[0xFF0];             // 0x10
};

struct Pool_141263620
{
    int nError;                             // 0x00
    unsigned char aUnknown04[0x48 - 0x04];
    Block_141263620* pBlocks;               // 0x48
};

// Carves nSize bytes from the pool's current 4 KB block, chaining a new block when it is full (error 2 when out of memory).
// 0x0000000144F79550
void* sub_0000000144F79550(Pool_141263620* pPool, unsigned long long nSize)
{
    Block_141263620* pBlock = pPool->pBlocks;
    unsigned long long nUsed = pBlock->nUsed;
    if (nUsed + nSize <= sizeof(pBlock->aData))
    {
        pBlock->nUsed = nUsed + nSize;
        return &pBlock->aData[nUsed];
    }

    pBlock = (Block_141263620*)sub_00000001414F7728(sizeof(Block_141263620));
    if (!pBlock)
    {
        pPool->nError = 2;
        return nullptr;
    }
    pBlock->pNext = pPool->pBlocks;
    pPool->pBlocks = pBlock;
    pBlock->nUsed = nSize;
    return pBlock->aData;
}
