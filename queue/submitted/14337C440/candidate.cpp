// The code of 0x0000000140C5D430 with other addresses and constants; the names are placeholders.
struct Element_14337C440
{
    char _unk0x00[0x38];
};
struct Tag_14337C440
{
};
struct Vector_14337C440
{
    Element_14337C440* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x38
    unsigned long long m_external : 1;

    void SetAllocator(void* pAllocator);    // 0x000000014337AC80
    Element_14337C440* Allocate(unsigned long long nCapacity);   // 0x00000001433B26D0
    void SetElements(Element_14337C440* pElements);   // 0x00000001433B1940
    Vector_14337C440(unsigned long long nCount, void* pAllocator);
};
void sub_0000000143375A90(void*, void*);   // 0x0000000143375A90

// 0x000000014337C440
Vector_14337C440::Vector_14337C440(unsigned long long nCount, void* pAllocator)
{
    SetAllocator(pAllocator);
    Element_14337C440* pElements = Allocate(nCount);
    sub_0000000143375A90(pElements, pElements + nCount);
    SetElements(pElements);
    m_size = nCount;
    m_capacity = nCount;
}
