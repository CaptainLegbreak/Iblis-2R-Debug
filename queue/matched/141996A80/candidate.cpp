// The code of 0x000000014050A880 with other addresses and constants; the names are placeholders.
struct Element_141996A80
{
    char _unk0x00[0x48];
};
struct Tag_141996A80
{
};
struct Vector_141996A80
{
    Element_141996A80* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_external : 1;

    void CheckAllocator(Vector_141996A80& tOther);   // 0x000000014198BDE0
    Element_141996A80* Allocate(unsigned long long nCapacity);   // 0x0000000141992970
    void Free();                            // 0x00000001419915D0
    void SetElements(Element_141996A80* pElements);   // 0x00000001419923C0
    void sub_0000000141996A80(Vector_141996A80& tOther);
};
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_000000014198A380(void*, void*, Tag_141996A80);   // 0x000000014198A380
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014198A8B0(void*, void*, void*, Tag_141996A80);   // 0x000000014198A8B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014198BD70(void*, void*);   // 0x000000014198BD70
Element_141996A80* sub_000000014198BF10(void*, void*, void*);   // 0x000000014198BF10
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141996A80
void Vector_141996A80::sub_0000000141996A80(Vector_141996A80& tOther)
{
    CheckAllocator(tOther);
    if (!m_external && !tOther.m_external)
    {
        sub_000000014198BD70(&m_elements, &tOther.m_elements);
        sub_00000001403390D0(&m_size, &tOther.m_size);
        unsigned long long nCapacity = m_capacity;
        m_capacity = tOther.m_capacity;
        tOther.m_capacity = nCapacity;
        return;
    }
    Vector_141996A80& tLarge = tOther.m_size > m_size ? tOther : *this;
    Vector_141996A80& tSmall = tOther.m_size > m_size ? *this : tOther;
    if (m_size <= tOther.m_capacity && tOther.m_size <= m_capacity)
    {
        Element_141996A80* pMiddle = sub_000000014198BF10(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements);
        sub_000000014198A8B0(pMiddle, tLarge.m_elements + tLarge.m_size, tSmall.m_elements + tSmall.m_size, Tag_141996A80());
        sub_000000014198A380(pMiddle, tLarge.m_elements + tLarge.m_size, Tag_141996A80());
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    if (tLarge.m_external)
    {
        Element_141996A80* pElements = tSmall.Allocate(tLarge.m_size);
        sub_000000014198A8B0(tLarge.m_elements, tLarge.m_elements + tLarge.m_size, pElements, Tag_141996A80());
        sub_000000014198A8B0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements, Tag_141996A80());
        tSmall.Free();
        tSmall.SetElements(pElements);
        tSmall.m_capacity = tLarge.m_size;
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    Element_141996A80* pElements = tSmall.Allocate(tSmall.m_size);
    sub_000000014198A8B0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, pElements, Tag_141996A80());
    tSmall.SetElements(tLarge.m_elements);
    tSmall.m_capacity = tLarge.m_capacity;
    tLarge.SetElements(pElements);
    tLarge.m_capacity = tSmall.m_size;
    sub_00000001403390D0(&m_size, &tOther.m_size);
}
