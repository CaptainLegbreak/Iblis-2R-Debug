// The code of 0x00000001434E0F20 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

struct Allocator_143536610
{
    virtual void v0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlign);
    virtual void v2();
    virtual void v3();
    virtual void Free(void* pMemory);
};
struct Element_143536610
{
    char aData[0x10];
};
struct Vector_143536610
{
    Allocator_143536610* m_allocator;       // 0x00
    Element_143536610* m_data;              // 0x08
    unsigned int m_size;                    // 0x10
    unsigned int m_capacity;                // 0x14
};
const unsigned int& sub_0000000140547730(const unsigned int&, const unsigned int&);   // 0x0000000140547730
// iblis: differs the greater of two numbers
void* sub_0000000143535C40(void*, void*, unsigned int);   // 0x0000000143535C40
void sub_00000001434D64E0(void*, unsigned int);   // 0x00000001434D64E0

// 0x0000000143536610
void sub_0000000143536610(Vector_143536610* pThis, unsigned int nCount)
{
    if (nCount <= pThis->m_capacity)
        return;
    nCount = sub_0000000140547730(nCount, pThis->m_capacity + pThis->m_capacity / 2);
    nCount = sub_0000000140547730(8, nCount);
    Element_143536610* mem = (Element_143536610*)pThis->m_allocator->Allocate(nCount * sizeof(Element_143536610), 8);
#line 434 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(mem != nullptr);
    Element_143536610* pMoved = (Element_143536610*)sub_0000000143535C40(mem, pThis->m_data, pThis->m_size);
    sub_00000001434D64E0(pThis->m_data, pThis->m_size);
    pThis->m_allocator->Free(pThis->m_data);
    pThis->m_data = pMoved;
    pThis->m_capacity = nCount;
}
