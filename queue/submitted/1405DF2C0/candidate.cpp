// The code of 0x000000014050A880 with other addresses and constants; the names are placeholders.
struct Element_1405DF2C0
{
    char _unk0x00[0x60];
};
struct Tag_1405DF2C0
{
};
struct Vector_1405DF2C0
{
    Element_1405DF2C0* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_external : 1;

    void CheckAllocator(Vector_1405DF2C0& tOther);   // 0x00000001405D7A70
    Element_1405DF2C0* Allocate(unsigned long long nCapacity);   // 0x00000001405DD6C0
    void Free();                            // 0x00000001405DC020
    void SetElements(Element_1405DF2C0* pElements);   // 0x00000001405DD150
    void sub_00000001405DF2C0(Vector_1405DF2C0& tOther);
};
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_00000001405D6210(void*, void*, Tag_1405DF2C0);   // 0x00000001405D6210
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001405D68C0(void*, void*, void*, Tag_1405DF2C0);   // 0x00000001405D68C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001405D7810(void*, void*);   // 0x00000001405D7810
Element_1405DF2C0* sub_00000001405D7BF0(void*, void*, void*);   // 0x00000001405D7BF0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001405DF2C0
void Vector_1405DF2C0::sub_00000001405DF2C0(Vector_1405DF2C0& tOther)
{
    CheckAllocator(tOther);
    if (!m_external && !tOther.m_external)
    {
        sub_00000001405D7810(&m_elements, &tOther.m_elements);
        sub_00000001403390D0(&m_size, &tOther.m_size);
        unsigned long long nCapacity = m_capacity;
        m_capacity = tOther.m_capacity;
        tOther.m_capacity = nCapacity;
        return;
    }
    Vector_1405DF2C0& tLarge = tOther.m_size > m_size ? tOther : *this;
    Vector_1405DF2C0& tSmall = tOther.m_size > m_size ? *this : tOther;
    if (m_size <= tOther.m_capacity && tOther.m_size <= m_capacity)
    {
        Element_1405DF2C0* pMiddle = sub_00000001405D7BF0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements);
        sub_00000001405D68C0(pMiddle, tLarge.m_elements + tLarge.m_size, tSmall.m_elements + tSmall.m_size, Tag_1405DF2C0());
        sub_00000001405D6210(pMiddle, tLarge.m_elements + tLarge.m_size, Tag_1405DF2C0());
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    if (tLarge.m_external)
    {
        Element_1405DF2C0* pElements = tSmall.Allocate(tLarge.m_size);
        sub_00000001405D68C0(tLarge.m_elements, tLarge.m_elements + tLarge.m_size, pElements, Tag_1405DF2C0());
        sub_00000001405D68C0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements, Tag_1405DF2C0());
        tSmall.Free();
        tSmall.SetElements(pElements);
        tSmall.m_capacity = tLarge.m_size;
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    Element_1405DF2C0* pElements = tSmall.Allocate(tSmall.m_size);
    sub_00000001405D68C0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, pElements, Tag_1405DF2C0());
    tSmall.SetElements(tLarge.m_elements);
    tSmall.m_capacity = tLarge.m_capacity;
    tLarge.SetElements(pElements);
    tLarge.m_capacity = tSmall.m_size;
    sub_00000001403390D0(&m_size, &tOther.m_size);
}
