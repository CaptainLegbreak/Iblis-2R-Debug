// Starting point from Iblis-2R, Release 0x140CD87B0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000144038F90_Entry
{
    unsigned char aUnknown00[8];
    volatile int nValue;
};

struct sub_0000000144038F90_Index
{
    unsigned char aUnknown00[8];
    int nValue;
};

struct sub_0000000144038F90_Node
{
    unsigned char aUnknown00[8];
    sub_0000000144038F90_Entry* pState;
    sub_0000000144038F90_Index* pIndex;

    bool IsEmpty() const
    {
        return pState != nullptr ? pState->nValue == 0 : true;
    }
};

struct sub_0000000144038F90_Handle
{
    sub_0000000144038F90_Node* pNode;
};

// 0x0000000144038F90
bool sub_0000000144038F90(void* pContext, const sub_0000000144038F90_Handle* pHandle, int* pIndex)
{
    if (pHandle->pNode == nullptr)
    {
        return false;
    }
    if (pHandle->pNode->IsEmpty())
    {
        return false;
    }
    const sub_0000000144038F90_Index* pEntry = pHandle->pNode->pIndex;
    if (pEntry == nullptr || pEntry->nValue == -1)
    {
        return false;
    }
    *pIndex = pEntry->nValue;
    return true;
}
