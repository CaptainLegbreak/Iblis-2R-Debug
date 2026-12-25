// The code of 0x000000014050A880 with other addresses and constants; the names are placeholders.
struct Element_140DD90C0
{
    char _unk0x00[0xC];
};
struct Tag_140DD90C0
{
};
struct Vector_140DD90C0
{
    Element_140DD90C0* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_external : 1;

    void CheckAllocator(Vector_140DD90C0& tOther);   // 0x0000000140DD55F0
    Element_140DD90C0* Allocate(unsigned long long nCapacity);   // 0x0000000140B374D0
    void Free();                            // 0x0000000140B35D60
    void SetElements(Element_140DD90C0* pElements);   // 0x0000000140B36E00
    void sub_0000000140DD90C0(Vector_140DD90C0& tOther);
};
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_0000000140B31E70(void*, void*, Tag_140DD90C0);   // 0x0000000140B31E70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140B32440(void*, void*, void*, Tag_140DD90C0);   // 0x0000000140B32440
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140DD54D0(void*, void*);   // 0x0000000140DD54D0
Element_140DD90C0* sub_0000000140DD5660(void*, void*, void*);   // 0x0000000140DD5660
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140DD90C0
void Vector_140DD90C0::sub_0000000140DD90C0(Vector_140DD90C0& tOther)
{
    CheckAllocator(tOther);
    if (!m_external && !tOther.m_external)
    {
        sub_0000000140DD54D0(&m_elements, &tOther.m_elements);
        sub_00000001403390D0(&m_size, &tOther.m_size);
        unsigned long long nCapacity = m_capacity;
        m_capacity = tOther.m_capacity;
        tOther.m_capacity = nCapacity;
        return;
    }
    Vector_140DD90C0& tLarge = tOther.m_size > m_size ? tOther : *this;
    Vector_140DD90C0& tSmall = tOther.m_size > m_size ? *this : tOther;
    if (m_size <= tOther.m_capacity && tOther.m_size <= m_capacity)
    {
        Element_140DD90C0* pMiddle = sub_0000000140DD5660(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements);
        sub_0000000140B32440(pMiddle, tLarge.m_elements + tLarge.m_size, tSmall.m_elements + tSmall.m_size, Tag_140DD90C0());
        sub_0000000140B31E70(pMiddle, tLarge.m_elements + tLarge.m_size, Tag_140DD90C0());
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    if (tLarge.m_external)
    {
        Element_140DD90C0* pElements = tSmall.Allocate(tLarge.m_size);
        sub_0000000140B32440(tLarge.m_elements, tLarge.m_elements + tLarge.m_size, pElements, Tag_140DD90C0());
        sub_0000000140B32440(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements, Tag_140DD90C0());
        tSmall.Free();
        tSmall.SetElements(pElements);
        tSmall.m_capacity = tLarge.m_size;
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    Element_140DD90C0* pElements = tSmall.Allocate(tSmall.m_size);
    sub_0000000140B32440(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, pElements, Tag_140DD90C0());
    tSmall.SetElements(tLarge.m_elements);
    tSmall.m_capacity = tLarge.m_capacity;
    tLarge.SetElements(pElements);
    tLarge.m_capacity = tSmall.m_size;
    sub_00000001403390D0(&m_size, &tOther.m_size);
}
