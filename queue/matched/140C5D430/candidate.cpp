// blz::vector<T>::vector(count, allocator); the names are placeholders.
struct Element_140C5D430
{
    char _unk0x00[0x10];
};
struct Tag_140C5D430
{
};
struct Vector_140C5D430
{
    Element_140C5D430* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_external : 1;

    void SetAllocator(void* pAllocator);    // 0x0000000140C5CEC0
    Element_140C5D430* Allocate(unsigned long long nCapacity);   // 0x0000000140C61030
    void SetElements(Element_140C5D430* pElements);   // 0x0000000140C60F80
    Vector_140C5D430(unsigned long long nCount, void* pAllocator);
};
void sub_0000000140C5B110(void*, void*);   // 0x0000000140C5B110

// 0x0000000140C5D430
Vector_140C5D430::Vector_140C5D430(unsigned long long nCount, void* pAllocator)
{
    SetAllocator(pAllocator);
    Element_140C5D430* pElements = Allocate(nCount);
    sub_0000000140C5B110(pElements, pElements + nCount);
    SetElements(pElements);
    m_size = nCount;
    m_capacity = nCount;
}
