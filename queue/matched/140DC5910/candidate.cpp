// The code of 0x000000014050A880 with other addresses and constants; the names are placeholders.
struct Element_140DC5910
{
    char _unk0x00[0x10];
};
struct Tag_140DC5910
{
};
struct Vector_140DC5910
{
    Element_140DC5910* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_external : 1;

    void CheckAllocator(Vector_140DC5910& tOther);   // 0x0000000140DC2750
    Element_140DC5910* Allocate(unsigned long long nCapacity);   // 0x0000000140DC50A0
    void Free();                            // 0x0000000140C8DFD0
    void SetElements(Element_140DC5910* pElements);   // 0x0000000140DC4DE0
    void sub_0000000140DC5910(Vector_140DC5910& tOther);
};
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_0000000140C8A910(void*, void*, Tag_140DC5910);   // 0x0000000140C8A910
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140DC04C0(void*, void*, void*, Tag_140DC5910);   // 0x0000000140DC04C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140DC2550(void*, void*);   // 0x0000000140DC2550
Element_140DC5910* sub_0000000140DC27C0(void*, void*, void*);   // 0x0000000140DC27C0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140DC5910
void Vector_140DC5910::sub_0000000140DC5910(Vector_140DC5910& tOther)
{
    CheckAllocator(tOther);
    if (!m_external && !tOther.m_external)
    {
        sub_0000000140DC2550(&m_elements, &tOther.m_elements);
        sub_00000001403390D0(&m_size, &tOther.m_size);
        unsigned long long nCapacity = m_capacity;
        m_capacity = tOther.m_capacity;
        tOther.m_capacity = nCapacity;
        return;
    }
    Vector_140DC5910& tLarge = tOther.m_size > m_size ? tOther : *this;
    Vector_140DC5910& tSmall = tOther.m_size > m_size ? *this : tOther;
    if (m_size <= tOther.m_capacity && tOther.m_size <= m_capacity)
    {
        Element_140DC5910* pMiddle = sub_0000000140DC27C0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements);
        sub_0000000140DC04C0(pMiddle, tLarge.m_elements + tLarge.m_size, tSmall.m_elements + tSmall.m_size, Tag_140DC5910());
        sub_0000000140C8A910(pMiddle, tLarge.m_elements + tLarge.m_size, Tag_140DC5910());
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    if (tLarge.m_external)
    {
        Element_140DC5910* pElements = tSmall.Allocate(tLarge.m_size);
        sub_0000000140DC04C0(tLarge.m_elements, tLarge.m_elements + tLarge.m_size, pElements, Tag_140DC5910());
        sub_0000000140DC04C0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements, Tag_140DC5910());
        tSmall.Free();
        tSmall.SetElements(pElements);
        tSmall.m_capacity = tLarge.m_size;
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    Element_140DC5910* pElements = tSmall.Allocate(tSmall.m_size);
    sub_0000000140DC04C0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, pElements, Tag_140DC5910());
    tSmall.SetElements(tLarge.m_elements);
    tSmall.m_capacity = tLarge.m_capacity;
    tLarge.SetElements(pElements);
    tLarge.m_capacity = tSmall.m_size;
    sub_00000001403390D0(&m_size, &tOther.m_size);
}
