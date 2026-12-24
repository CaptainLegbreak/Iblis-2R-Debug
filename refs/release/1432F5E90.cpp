// Starting point from Iblis-2R, Release 0x1409D0900 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001432F5E90_Value
{
    void* pValue; void* pUnk08;
};

struct sub_00000001432F5E90_Source
{
    void* pUnk00;
    sub_00000001432F5E90_Value tValue;          // 0x08
};

struct sub_00000001432F5E90_Pool
{
    void* pUnk00;
    sub_00000001432F5E90_Value* pSlots;         // 0x08
    void* pUnk10;
    unsigned long long* pOffsets;           // 0x18
};

// 0x00000001432F5E90
void sub_00000001432F5E90(void* pThis, sub_00000001432F5E90_Pool* pPool, unsigned int nIndex, unsigned int nFirst, unsigned int nCount, sub_00000001432F5E90_Source** ppSources)
{
    sub_00000001432F5E90_Value* pSlot = &pPool->pSlots[static_cast<unsigned int>(pPool->pOffsets[nIndex]) + nFirst];
    for (unsigned int i = 0; i < nCount; ++i)
        pSlot[i].pValue = ppSources[i]->tValue.pValue;
}
