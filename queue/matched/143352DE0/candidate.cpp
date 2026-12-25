// The code of 0x000000014050A880 with other addresses and constants; the names are placeholders.
struct Element_143352DE0
{
    char _unk0x00[0x28];
};
struct Tag_143352DE0
{
};
struct Vector_143352DE0
{
    Element_143352DE0* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_external : 1;

    void CheckAllocator(Vector_143352DE0& tOther);   // 0x000000014331CEB0
    Element_143352DE0* Allocate(unsigned long long nCapacity);   // 0x000000014334FCC0
    void Free();                            // 0x000000014334DEB0
    void SetElements(Element_143352DE0* pElements);   // 0x000000014334F5C0
    void sub_0000000143352DE0(Vector_143352DE0& tOther);
};
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_000000014331A400(void*, void*, Tag_143352DE0);   // 0x000000014331A400
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014331AC50(void*, void*, void*, Tag_143352DE0);   // 0x000000014331AC50
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014331C8F0(void*, void*);   // 0x000000014331C8F0
Element_143352DE0* sub_000000014331CF90(void*, void*, void*);   // 0x000000014331CF90

// 0x0000000143352DE0
void Vector_143352DE0::sub_0000000143352DE0(Vector_143352DE0& tOther)
{
    CheckAllocator(tOther);
    if (!m_external && !tOther.m_external)
    {
        sub_000000014331C8F0(&m_elements, &tOther.m_elements);
        sub_00000001403390D0(&m_size, &tOther.m_size);
        unsigned long long nCapacity = m_capacity;
        m_capacity = tOther.m_capacity;
        tOther.m_capacity = nCapacity;
        return;
    }
    Vector_143352DE0& tLarge = tOther.m_size > m_size ? tOther : *this;
    Vector_143352DE0& tSmall = tOther.m_size > m_size ? *this : tOther;
    if (m_size <= tOther.m_capacity && tOther.m_size <= m_capacity)
    {
        Element_143352DE0* pMiddle = sub_000000014331CF90(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements);
        sub_000000014331AC50(pMiddle, tLarge.m_elements + tLarge.m_size, tSmall.m_elements + tSmall.m_size, Tag_143352DE0());
        sub_000000014331A400(pMiddle, tLarge.m_elements + tLarge.m_size, Tag_143352DE0());
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    if (tLarge.m_external)
    {
        Element_143352DE0* pElements = tSmall.Allocate(tLarge.m_size);
        sub_000000014331AC50(tLarge.m_elements, tLarge.m_elements + tLarge.m_size, pElements, Tag_143352DE0());
        sub_000000014331AC50(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements, Tag_143352DE0());
        tSmall.Free();
        tSmall.SetElements(pElements);
        tSmall.m_capacity = tLarge.m_size;
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    Element_143352DE0* pElements = tSmall.Allocate(tSmall.m_size);
    sub_000000014331AC50(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, pElements, Tag_143352DE0());
    tSmall.SetElements(tLarge.m_elements);
    tSmall.m_capacity = tLarge.m_capacity;
    tLarge.SetElements(pElements);
    tLarge.m_capacity = tSmall.m_size;
    sub_00000001403390D0(&m_size, &tOther.m_size);
}
