// The code of 0x0000000140C5D430 with other addresses and constants; the names are placeholders.
struct Element_1432AEF00
{
    char _unk0x00[0x20];
};
struct Tag_1432AEF00
{
};
struct Vector_1432AEF00
{
    Element_1432AEF00* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x20
    unsigned long long m_external : 1;

    void SetAllocator(void* pAllocator);    // 0x00000001432AD740
    Element_1432AEF00* Allocate(unsigned long long nCapacity);   // 0x00000001432B84A0
    void SetElements(Element_1432AEF00* pElements);   // 0x00000001432B7910
    Vector_1432AEF00(unsigned long long nCount, void* pAllocator);
};
void sub_00000001432AA9F0(void*, void*);   // 0x00000001432AA9F0

// 0x00000001432AEF00
Vector_1432AEF00::Vector_1432AEF00(unsigned long long nCount, void* pAllocator)
{
    SetAllocator(pAllocator);
    Element_1432AEF00* pElements = Allocate(nCount);
    sub_00000001432AA9F0(pElements, pElements + nCount);
    SetElements(pElements);
    m_size = nCount;
    m_capacity = nCount;
}
