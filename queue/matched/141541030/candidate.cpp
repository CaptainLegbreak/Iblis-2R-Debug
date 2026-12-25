// The code of 0x000000014050A880 with other addresses and constants; the names are placeholders.
struct Element_141541030
{
    char _unk0x00[0x100];
};
struct Tag_141541030
{
};
struct Vector_141541030
{
    Element_141541030* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_external : 1;

    void CheckAllocator(Vector_141541030& tOther);   // 0x00000001415242F0
    Element_141541030* Allocate(unsigned long long nCapacity);   // 0x0000000141538CF0
    void Free();                            // 0x000000014111DBF0
    void SetElements(Element_141541030* pElements);   // 0x0000000141538060
    void sub_0000000141541030(Vector_141541030& tOther);
};
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_00000001410D6DF0(void*, void*, Tag_141541030);   // 0x00000001410D6DF0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001414FCCD0(void*, void*, void*, Tag_141541030);   // 0x00000001414FCCD0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141523950(void*, void*);   // 0x0000000141523950
Element_141541030* sub_00000001415243D0(void*, void*, void*);   // 0x00000001415243D0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141541030
void Vector_141541030::sub_0000000141541030(Vector_141541030& tOther)
{
    CheckAllocator(tOther);
    if (!m_external && !tOther.m_external)
    {
        sub_0000000141523950(&m_elements, &tOther.m_elements);
        sub_00000001403390D0(&m_size, &tOther.m_size);
        unsigned long long nCapacity = m_capacity;
        m_capacity = tOther.m_capacity;
        tOther.m_capacity = nCapacity;
        return;
    }
    Vector_141541030& tLarge = tOther.m_size > m_size ? tOther : *this;
    Vector_141541030& tSmall = tOther.m_size > m_size ? *this : tOther;
    if (m_size <= tOther.m_capacity && tOther.m_size <= m_capacity)
    {
        Element_141541030* pMiddle = sub_00000001415243D0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements);
        sub_00000001414FCCD0(pMiddle, tLarge.m_elements + tLarge.m_size, tSmall.m_elements + tSmall.m_size, Tag_141541030());
        sub_00000001410D6DF0(pMiddle, tLarge.m_elements + tLarge.m_size, Tag_141541030());
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    if (tLarge.m_external)
    {
        Element_141541030* pElements = tSmall.Allocate(tLarge.m_size);
        sub_00000001414FCCD0(tLarge.m_elements, tLarge.m_elements + tLarge.m_size, pElements, Tag_141541030());
        sub_00000001414FCCD0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements, Tag_141541030());
        tSmall.Free();
        tSmall.SetElements(pElements);
        tSmall.m_capacity = tLarge.m_size;
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    Element_141541030* pElements = tSmall.Allocate(tSmall.m_size);
    sub_00000001414FCCD0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, pElements, Tag_141541030());
    tSmall.SetElements(tLarge.m_elements);
    tSmall.m_capacity = tLarge.m_capacity;
    tLarge.SetElements(pElements);
    tLarge.m_capacity = tSmall.m_size;
    sub_00000001403390D0(&m_size, &tOther.m_size);
}
