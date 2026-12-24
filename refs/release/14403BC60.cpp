// Starting point from Iblis-2R, Release 0x140CD9D20 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_000000014403BC60_Entry
{
    unsigned char aUnknown00[8];
    volatile int nValue;
};

struct sub_000000014403BC60_Index
{
    unsigned char aUnknown00[0xB8];
    long long nValue;
};

struct sub_000000014403BC60_Node
{
    unsigned char aUnknown00[8];
    sub_000000014403BC60_Entry* pState;
    sub_000000014403BC60_Index* pIndex;

    bool IsEmpty() const
    {
        return pState != nullptr ? pState->nValue == 0 : true;
    }
};

struct sub_000000014403BC60_Handle
{
    sub_000000014403BC60_Node* pNode;
};

// 0x000000014403BC60
bool sub_000000014403BC60(void* pContext, const sub_000000014403BC60_Handle* pHandle, long long* pIndex)
{
    if (pHandle->pNode == nullptr)
    {
        return false;
    }
    if (pHandle->pNode->IsEmpty())
    {
        return false;
    }
    const sub_000000014403BC60_Index* pEntry = pHandle->pNode->pIndex;
    if (pEntry == nullptr)
    {
        return false;
    }
    *pIndex = pEntry->nValue;
    return true;
}
