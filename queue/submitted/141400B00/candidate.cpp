// The code of 0x000000014050A880 with other addresses and constants; the names are placeholders.
struct Element_141400B00
{
    char _unk0x00[0xA8];
};
struct Tag_141400B00
{
};
struct Vector_141400B00
{
    Element_141400B00* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_external : 1;

    void CheckAllocator(Vector_141400B00& tOther);   // 0x0000000141277780
    Element_141400B00* Allocate(unsigned long long nCapacity);   // 0x00000001413D0DA0
    void Free();                            // 0x0000000141098600
    void SetElements(Element_141400B00* pElements);   // 0x00000001413CDA40
    void sub_0000000141400B00(Vector_141400B00& tOther);
};
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_00000001410865E0(void*, void*, Tag_141400B00);   // 0x00000001410865E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001411DED90(void*, void*, void*, Tag_141400B00);   // 0x00000001411DED90
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141274A60(void*, void*);   // 0x0000000141274A60
Element_141400B00* sub_0000000141278010(void*, void*, void*);   // 0x0000000141278010

// 0x0000000141400B00
void Vector_141400B00::sub_0000000141400B00(Vector_141400B00& tOther)
{
    CheckAllocator(tOther);
    if (!m_external && !tOther.m_external)
    {
        sub_0000000141274A60(&m_elements, &tOther.m_elements);
        sub_00000001403390D0(&m_size, &tOther.m_size);
        unsigned long long nCapacity = m_capacity;
        m_capacity = tOther.m_capacity;
        tOther.m_capacity = nCapacity;
        return;
    }
    Vector_141400B00& tLarge = tOther.m_size > m_size ? tOther : *this;
    Vector_141400B00& tSmall = tOther.m_size > m_size ? *this : tOther;
    if (m_size <= tOther.m_capacity && tOther.m_size <= m_capacity)
    {
        Element_141400B00* pMiddle = sub_0000000141278010(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements);
        sub_00000001411DED90(pMiddle, tLarge.m_elements + tLarge.m_size, tSmall.m_elements + tSmall.m_size, Tag_141400B00());
        sub_00000001410865E0(pMiddle, tLarge.m_elements + tLarge.m_size, Tag_141400B00());
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    if (tLarge.m_external)
    {
        Element_141400B00* pElements = tSmall.Allocate(tLarge.m_size);
        sub_00000001411DED90(tLarge.m_elements, tLarge.m_elements + tLarge.m_size, pElements, Tag_141400B00());
        sub_00000001411DED90(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements, Tag_141400B00());
        tSmall.Free();
        tSmall.SetElements(pElements);
        tSmall.m_capacity = tLarge.m_size;
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    Element_141400B00* pElements = tSmall.Allocate(tSmall.m_size);
    sub_00000001411DED90(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, pElements, Tag_141400B00());
    tSmall.SetElements(tLarge.m_elements);
    tSmall.m_capacity = tLarge.m_capacity;
    tLarge.SetElements(pElements);
    tLarge.m_capacity = tSmall.m_size;
    sub_00000001403390D0(&m_size, &tOther.m_size);
}
