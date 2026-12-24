// Starting point from Iblis-2R, Release 0x140B8FE70 (another build of the same source): right about what the function does, not about Debug's exact form.
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct Slot_140B8FE70
{
    unsigned char aData[0xDA8];
    bool bConstructed;                      // 0xDA8
    unsigned char aPadDA9[7];
};

void sub_0000000140B905F0(Slot_140B8FE70* pSlot);

struct Array_140B8FE70
{
    Slot_140B8FE70* pData;                  // 0x00
    unsigned long long nCount;              // 0x08
    long long nCapacity;                    // 0x10, negative: storage not owned
};

// Destroys every constructed slot, then frees the storage when the array owns it.
// 0x0000000143D39E80
void sub_0000000143D39E80(Array_140B8FE70* pArray)
{
    Slot_140B8FE70* pEnd = pArray->pData + pArray->nCount;
    for (Slot_140B8FE70* pSlot = pArray->pData; pSlot != pEnd; ++pSlot)
    {
        if (pSlot->bConstructed)
        {
            sub_0000000140B905F0(pSlot);
        }
        pSlot->bConstructed = false;
    }

    if (pArray->nCapacity >= 0)
    {
        void* pMemory = pArray->pData;
        sub_00000001436E8960()->Free(pMemory);
        pArray->pData = nullptr;
    }
}
