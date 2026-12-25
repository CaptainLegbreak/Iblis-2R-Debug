// The code of 0x000000014050A880 with other addresses and constants; the names are placeholders.
struct Element_14316E6A0
{
    char _unk0x00[0xD8];
};
struct Tag_14316E6A0
{
};
struct Vector_14316E6A0
{
    Element_14316E6A0* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_external : 1;

    void CheckAllocator(Vector_14316E6A0& tOther);   // 0x000000014316B110
    Element_14316E6A0* Allocate(unsigned long long nCapacity);   // 0x000000014316D690
    void Free();                            // 0x000000014316CD30
    void SetElements(Element_14316E6A0* pElements);   // 0x000000014316D3B0
    void sub_000000014316E6A0(Vector_14316E6A0& tOther);
};
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_000000014316A970(void*, void*, Tag_14316E6A0);   // 0x000000014316A970
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014316AAD0(void*, void*, void*, Tag_14316E6A0);   // 0x000000014316AAD0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014316AF10(void*, void*);   // 0x000000014316AF10
Element_14316E6A0* sub_000000014316B290(void*, void*, void*);   // 0x000000014316B290
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014316E6A0
void Vector_14316E6A0::sub_000000014316E6A0(Vector_14316E6A0& tOther)
{
    CheckAllocator(tOther);
    if (!m_external && !tOther.m_external)
    {
        sub_000000014316AF10(&m_elements, &tOther.m_elements);
        sub_00000001403390D0(&m_size, &tOther.m_size);
        unsigned long long nCapacity = m_capacity;
        m_capacity = tOther.m_capacity;
        tOther.m_capacity = nCapacity;
        return;
    }
    Vector_14316E6A0& tLarge = tOther.m_size > m_size ? tOther : *this;
    Vector_14316E6A0& tSmall = tOther.m_size > m_size ? *this : tOther;
    if (m_size <= tOther.m_capacity && tOther.m_size <= m_capacity)
    {
        Element_14316E6A0* pMiddle = sub_000000014316B290(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements);
        sub_000000014316AAD0(pMiddle, tLarge.m_elements + tLarge.m_size, tSmall.m_elements + tSmall.m_size, Tag_14316E6A0());
        sub_000000014316A970(pMiddle, tLarge.m_elements + tLarge.m_size, Tag_14316E6A0());
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    if (tLarge.m_external)
    {
        Element_14316E6A0* pElements = tSmall.Allocate(tLarge.m_size);
        sub_000000014316AAD0(tLarge.m_elements, tLarge.m_elements + tLarge.m_size, pElements, Tag_14316E6A0());
        sub_000000014316AAD0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements, Tag_14316E6A0());
        tSmall.Free();
        tSmall.SetElements(pElements);
        tSmall.m_capacity = tLarge.m_size;
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    Element_14316E6A0* pElements = tSmall.Allocate(tSmall.m_size);
    sub_000000014316AAD0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, pElements, Tag_14316E6A0());
    tSmall.SetElements(tLarge.m_elements);
    tSmall.m_capacity = tLarge.m_capacity;
    tLarge.SetElements(pElements);
    tLarge.m_capacity = tSmall.m_size;
    sub_00000001403390D0(&m_size, &tOther.m_size);
}
