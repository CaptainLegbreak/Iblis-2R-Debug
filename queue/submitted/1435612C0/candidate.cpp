// The code of 0x00000001434E0F20 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

struct Allocator_1435612C0
{
    virtual void v0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlign);
    virtual void v2();
    virtual void v3();
    virtual void Free(void* pMemory);
};
struct Element_1435612C0
{
    char aData[0x2C];
};
struct Vector_1435612C0
{
    Allocator_1435612C0* m_allocator;       // 0x00
    Element_1435612C0* m_data;              // 0x08
    unsigned int m_size;                    // 0x10
    unsigned int m_capacity;                // 0x14
};
const unsigned int& sub_0000000140547730(const unsigned int&, const unsigned int&);   // 0x0000000140547730
// iblis: differs the greater of two numbers
void* sub_000000014355FF50(void*, void*, unsigned int);   // 0x000000014355FF50
void sub_000000014352F570(void*, unsigned int);   // 0x000000014352F570

// 0x00000001435612C0
void sub_00000001435612C0(Vector_1435612C0* pThis, unsigned int nCount)
{
    if (nCount <= pThis->m_capacity)
        return;
    nCount = sub_0000000140547730(nCount, pThis->m_capacity + pThis->m_capacity / 2);
    nCount = sub_0000000140547730(8, nCount);
    Element_1435612C0* mem = (Element_1435612C0*)pThis->m_allocator->Allocate(nCount * sizeof(Element_1435612C0), 4);
#line 434 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT(mem != nullptr);
    Element_1435612C0* pMoved = (Element_1435612C0*)sub_000000014355FF50(mem, pThis->m_data, pThis->m_size);
    sub_000000014352F570(pThis->m_data, pThis->m_size);
    pThis->m_allocator->Free(pThis->m_data);
    pThis->m_data = pMoved;
    pThis->m_capacity = nCount;
}
