// blz::vector<T>::swap; the names are placeholders.
struct Element_14050A880
{
    char _unk0x00[0x20];
};
struct Tag_14050A880
{
};
struct Vector_14050A880
{
    Element_14050A880* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_external : 1;

    void CheckAllocator(Vector_14050A880& tOther);   // 0x00000001405040D0
    Element_14050A880* Allocate(unsigned long long nCapacity);   // 0x0000000140508CA0
    void Free();                            // 0x0000000140507860
    void SetElements(Element_14050A880* pElements);   // 0x0000000140508940
    void sub_000000014050A880(Vector_14050A880& tOther);
};
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_00000001405023A0(void*, void*, Tag_14050A880);   // 0x00000001405023A0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140502930(void*, void*, void*, Tag_14050A880);   // 0x0000000140502930
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140503F40(void*, void*);   // 0x0000000140503F40
Element_14050A880* sub_0000000140504140(void*, void*, void*);   // 0x0000000140504140
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014050A880
void Vector_14050A880::sub_000000014050A880(Vector_14050A880& tOther)
{
    CheckAllocator(tOther);
    if (!m_external && !tOther.m_external)
    {
        sub_0000000140503F40(&m_elements, &tOther.m_elements);
        sub_00000001403390D0(&m_size, &tOther.m_size);
        unsigned long long nCapacity = m_capacity;
        m_capacity = tOther.m_capacity;
        tOther.m_capacity = nCapacity;
        return;
    }
    Vector_14050A880& tLarge = tOther.m_size > m_size ? tOther : *this;
    Vector_14050A880& tSmall = tOther.m_size > m_size ? *this : tOther;
    if (m_size <= tOther.m_capacity && tOther.m_size <= m_capacity)
    {
        Element_14050A880* pMiddle = sub_0000000140504140(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements);
        sub_0000000140502930(pMiddle, tLarge.m_elements + tLarge.m_size, tSmall.m_elements + tSmall.m_size, Tag_14050A880());
        sub_00000001405023A0(pMiddle, tLarge.m_elements + tLarge.m_size, Tag_14050A880());
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    if (tLarge.m_external)
    {
        Element_14050A880* pElements = tSmall.Allocate(tLarge.m_size);
        sub_0000000140502930(tLarge.m_elements, tLarge.m_elements + tLarge.m_size, pElements, Tag_14050A880());
        sub_0000000140502930(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements, Tag_14050A880());
        tSmall.Free();
        tSmall.SetElements(pElements);
        tSmall.m_capacity = tLarge.m_size;
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    Element_14050A880* pElements = tSmall.Allocate(tSmall.m_size);
    sub_0000000140502930(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, pElements, Tag_14050A880());
    tSmall.SetElements(tLarge.m_elements);
    tSmall.m_capacity = tLarge.m_capacity;
    tLarge.SetElements(pElements);
    tLarge.m_capacity = tSmall.m_size;
    sub_00000001403390D0(&m_size, &tOther.m_size);
}
