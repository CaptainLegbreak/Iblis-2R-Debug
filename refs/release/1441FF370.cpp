// Starting point from Iblis-2R, Release 0x140220CE0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct Element_140220CE0
{
    int aValues[11];                    // 0x00
};
struct Array_140220CE0
{
    Element_140220CE0* pData;           // 0x00
    unsigned long long nSize;           // 0x08
    long long nCapacity;                // 0x10
};

// Copies every element out to the destination, then frees the array's own storage when it owns it.
// 0x00000001441FF370
void sub_00000001441FF370(Array_140220CE0* pArray, Element_140220CE0* pDest)
{
    Element_140220CE0* pEnd = pArray->pData + pArray->nSize;
    for (Element_140220CE0* pElement = pArray->pData; pElement != pEnd; ++pElement, ++pDest)
        *pDest = *pElement;
    if (pArray->nCapacity >= 0)
    {
        void* pData = pArray->pData;
        sub_00000001436E8960()->Free(pData);
        pArray->pData = 0;
    }
}
