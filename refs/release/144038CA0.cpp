// Starting point from Iblis-2R, Release 0x140CD8700 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000144038CA0_Entry
{
    unsigned char aUnknown00[8];
    volatile int nValue;
};

struct sub_0000000144038CA0_Index
{
    unsigned char aUnknown00[0xC];
    int nValue;
};

struct sub_0000000144038CA0_Node
{
    unsigned char aUnknown00[8];
    sub_0000000144038CA0_Entry* pState;
    sub_0000000144038CA0_Index* pIndex;

    bool IsEmpty() const
    {
        return pState != nullptr ? pState->nValue == 0 : true;
    }
};

struct sub_0000000144038CA0_Handle
{
    sub_0000000144038CA0_Node* pNode;
};

// 0x0000000144038CA0
bool sub_0000000144038CA0(void* pContext, const sub_0000000144038CA0_Handle* pHandle, int* pIndex)
{
    if (pHandle->pNode == nullptr)
    {
        return false;
    }
    if (pHandle->pNode->IsEmpty())
    {
        return false;
    }
    const sub_0000000144038CA0_Index* pEntry = pHandle->pNode->pIndex;
    if (pEntry == nullptr)
    {
        return false;
    }
    *pIndex = pEntry->nValue;
    return true;
}
