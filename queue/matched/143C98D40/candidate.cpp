// The code of 0x0000000140C5D430 with other addresses and constants; the names are placeholders.
struct Element_143C98D40
{
    char _unk0x00[0x28];
};
struct Tag_143C98D40
{
};
struct Vector_143C98D40
{
    Element_143C98D40* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x28
    unsigned long long m_external : 1;

    void SetAllocator(void* pAllocator);    // 0x0000000143C98000
    Element_143C98D40* Allocate(unsigned long long nCapacity);   // 0x0000000143CA0180
    void SetElements(Element_143C98D40* pElements);   // 0x0000000143CA0000
    Vector_143C98D40(unsigned long long nCount, void* pAllocator);
};
void sub_0000000143C95780(void*, void*);   // 0x0000000143C95780

// 0x0000000143C98D40
Vector_143C98D40::Vector_143C98D40(unsigned long long nCount, void* pAllocator)
{
    SetAllocator(pAllocator);
    Element_143C98D40* pElements = Allocate(nCount);
    sub_0000000143C95780(pElements, pElements + nCount);
    SetElements(pElements);
    m_size = nCount;
    m_capacity = nCount;
}
