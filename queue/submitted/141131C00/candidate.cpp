// The code of 0x000000014050A880 with other addresses and constants; the names are placeholders.
struct Element_141131C00
{
    char _unk0x00[0x18];
};
struct Tag_141131C00
{
};
struct Vector_141131C00
{
    Element_141131C00* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_external : 1;

    void CheckAllocator(Vector_141131C00& tOther);   // 0x00000001410F3E50
    Element_141131C00* Allocate(unsigned long long nCapacity);   // 0x0000000141122440
    void Free();                            // 0x0000000141098480
    void SetElements(Element_141131C00* pElements);   // 0x0000000141120BF0
    void sub_0000000141131C00(Vector_141131C00& tOther);
};
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_00000001410864E0(void*, void*, Tag_141131C00);   // 0x00000001410864E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001410D92E0(void*, void*, void*, Tag_141131C00);   // 0x00000001410D92E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001410F3440(void*, void*);   // 0x00000001410F3440
Element_141131C00* sub_00000001410F4010(void*, void*, void*);   // 0x00000001410F4010
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141131C00
void Vector_141131C00::sub_0000000141131C00(Vector_141131C00& tOther)
{
    CheckAllocator(tOther);
    if (!m_external && !tOther.m_external)
    {
        sub_00000001410F3440(&m_elements, &tOther.m_elements);
        sub_00000001403390D0(&m_size, &tOther.m_size);
        unsigned long long nCapacity = m_capacity;
        m_capacity = tOther.m_capacity;
        tOther.m_capacity = nCapacity;
        return;
    }
    Vector_141131C00& tLarge = tOther.m_size > m_size ? tOther : *this;
    Vector_141131C00& tSmall = tOther.m_size > m_size ? *this : tOther;
    if (m_size <= tOther.m_capacity && tOther.m_size <= m_capacity)
    {
        Element_141131C00* pMiddle = sub_00000001410F4010(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements);
        sub_00000001410D92E0(pMiddle, tLarge.m_elements + tLarge.m_size, tSmall.m_elements + tSmall.m_size, Tag_141131C00());
        sub_00000001410864E0(pMiddle, tLarge.m_elements + tLarge.m_size, Tag_141131C00());
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    if (tLarge.m_external)
    {
        Element_141131C00* pElements = tSmall.Allocate(tLarge.m_size);
        sub_00000001410D92E0(tLarge.m_elements, tLarge.m_elements + tLarge.m_size, pElements, Tag_141131C00());
        sub_00000001410D92E0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements, Tag_141131C00());
        tSmall.Free();
        tSmall.SetElements(pElements);
        tSmall.m_capacity = tLarge.m_size;
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    Element_141131C00* pElements = tSmall.Allocate(tSmall.m_size);
    sub_00000001410D92E0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, pElements, Tag_141131C00());
    tSmall.SetElements(tLarge.m_elements);
    tSmall.m_capacity = tLarge.m_capacity;
    tLarge.SetElements(pElements);
    tLarge.m_capacity = tSmall.m_size;
    sub_00000001403390D0(&m_size, &tOther.m_size);
}
