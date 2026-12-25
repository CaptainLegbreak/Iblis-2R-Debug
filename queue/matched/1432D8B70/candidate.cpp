// The code of 0x0000000140C5D430 with other addresses and constants; the names are placeholders.
struct Element_1432D8B70
{
    char _unk0x00[0x1C];
};
struct Tag_1432D8B70
{
};
struct Vector_1432D8B70
{
    Element_1432D8B70* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x1C
    unsigned long long m_external : 1;

    void SetAllocator(void* pAllocator);    // 0x00000001432D8A60
    Element_1432D8B70* Allocate(unsigned long long nCapacity);   // 0x00000001432DAC80
    void SetElements(Element_1432D8B70* pElements);   // 0x00000001432DA930
    Vector_1432D8B70(unsigned long long nCount, void* pAllocator);
};
void sub_00000001432D7370(void*, void*);   // 0x00000001432D7370

// 0x00000001432D8B70
Vector_1432D8B70::Vector_1432D8B70(unsigned long long nCount, void* pAllocator)
{
    SetAllocator(pAllocator);
    Element_1432D8B70* pElements = Allocate(nCount);
    sub_00000001432D7370(pElements, pElements + nCount);
    SetElements(pElements);
    m_size = nCount;
    m_capacity = nCount;
}
