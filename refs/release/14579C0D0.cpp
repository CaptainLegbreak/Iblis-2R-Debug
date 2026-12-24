// Starting point from Iblis-2R, Release 0x141469C10 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x000000014579C0D0  lane 2r-djd1
// Destroys a growable array of 0x18-byte elements, then frees its storage unless the array does not own it.

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct Element_141469C10
{
    char aData[0x18];

    ~Element_141469C10();
};

// The top bit of the capacity word marks storage the array does not own.
struct Array_141469C10
{
    Element_141469C10* pData;                   // 0x00
    unsigned long long nCount;                  // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bNotOwned : 1;

    ~Array_141469C10();
};

// 0x000000014579C0D0
Array_141469C10::~Array_141469C10()
{
    Element_141469C10* pEnd = pData + nCount;
    for (Element_141469C10* pElement = pData; pElement != pEnd; ++pElement)
        pElement->~Element_141469C10();
    if (!bNotOwned)
    {
        void* pOld = pData;
        sub_00000001436E8960()->Free(pOld);
        pData = nullptr;
    }
}
