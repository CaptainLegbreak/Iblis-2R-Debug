// Starting point from Iblis-2R, Release 0x140CD8640 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Target_140CD8640
{
    void* pInner;                   // 0x00
};

struct Counter_140CD8640
{
    char pad_0000[0x8];             // 0x00
    volatile int nCount;            // 0x08
};

struct Block_140CD8640
{
    char pad_0000[0x8];             // 0x00
    Counter_140CD8640* pCounter;         // 0x08
    Target_140CD8640* pTarget;              // 0x10
};

struct Handle_140CD8640
{
    Block_140CD8640* pBlock;             // 0x00
};

inline bool IsExpired_140CD8640(Block_140CD8640* pBlock)
{
    return pBlock->pCounter ? pBlock->pCounter->nCount == 0 : true;
}

int sub_0000000140CFB400(unsigned long long nHandle, bool* pPlaying);

// 0x00000001440388F0
bool sub_00000001440388F0(void* pContext, Handle_140CD8640* pHandle, void* pArg)
{
    if (!pHandle->pBlock || IsExpired_140CD8640(pHandle->pBlock))
    {
        return false;
    }
    Target_140CD8640* pTarget = pHandle->pBlock->pTarget;
    if (!pTarget || !pTarget->pInner)
    {
        return false;
    }
    return sub_0000000140CFB400((unsigned long long)pTarget->pInner, (bool*)pArg) == 0;
}
