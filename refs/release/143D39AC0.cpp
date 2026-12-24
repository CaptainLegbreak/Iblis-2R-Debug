// Starting point from Iblis-2R, Release 0x140B8F940 (another build of the same source): right about what the function does, not about Debug's exact form.
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
struct Element_140B8F940
{
    virtual ~Element_140B8F940();
    char pad08[0x20];
};

struct Array_140B8F940
{
    Element_140B8F940* pData;                    // 0x00
    unsigned long long nCount;     // 0x08
    long long nCapacity;           // 0x10, negative: storage not owned
};

// Releases an array of 40-byte polymorphic elements: runs each virtual destructor, then frees the storage when the
// array owns it.
// 0x0000000143D39AC0
void sub_0000000143D39AC0(Array_140B8F940* pArray)
{
    for (Element_140B8F940* p = pArray->pData, *pEnd = pArray->pData + pArray->nCount; p != pEnd; ++p)
        p->~Element_140B8F940();
    if (pArray->nCapacity >= 0)
    {
        void* pMemory = pArray->pData;
        sub_00000001436E8960()->Free(pMemory);
        pArray->pData = nullptr;
    }
}
