// The code of 0x000000014050A880 with other addresses and constants; the names are placeholders.
struct Element_141401160
{
    char _unk0x00[0x80];
};
struct Tag_141401160
{
};
struct Vector_141401160
{
    Element_141401160* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_external : 1;

    void CheckAllocator(Vector_141401160& tOther);   // 0x00000001412777F0
    Element_141401160* Allocate(unsigned long long nCapacity);   // 0x00000001413D0EC0
    void Free();                            // 0x0000000141098840
    void SetElements(Element_141401160* pElements);   // 0x00000001413CDB80
    void sub_0000000141401160(Vector_141401160& tOther);
};
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_0000000141086820(void*, void*, Tag_141401160);   // 0x0000000141086820
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001411DEEF0(void*, void*, void*, Tag_141401160);   // 0x00000001411DEEF0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141274AD0(void*, void*);   // 0x0000000141274AD0
Element_141401160* sub_0000000141278090(void*, void*, void*);   // 0x0000000141278090
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141401160
void Vector_141401160::sub_0000000141401160(Vector_141401160& tOther)
{
    CheckAllocator(tOther);
    if (!m_external && !tOther.m_external)
    {
        sub_0000000141274AD0(&m_elements, &tOther.m_elements);
        sub_00000001403390D0(&m_size, &tOther.m_size);
        unsigned long long nCapacity = m_capacity;
        m_capacity = tOther.m_capacity;
        tOther.m_capacity = nCapacity;
        return;
    }
    Vector_141401160& tLarge = tOther.m_size > m_size ? tOther : *this;
    Vector_141401160& tSmall = tOther.m_size > m_size ? *this : tOther;
    if (m_size <= tOther.m_capacity && tOther.m_size <= m_capacity)
    {
        Element_141401160* pMiddle = sub_0000000141278090(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements);
        sub_00000001411DEEF0(pMiddle, tLarge.m_elements + tLarge.m_size, tSmall.m_elements + tSmall.m_size, Tag_141401160());
        sub_0000000141086820(pMiddle, tLarge.m_elements + tLarge.m_size, Tag_141401160());
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    if (tLarge.m_external)
    {
        Element_141401160* pElements = tSmall.Allocate(tLarge.m_size);
        sub_00000001411DEEF0(tLarge.m_elements, tLarge.m_elements + tLarge.m_size, pElements, Tag_141401160());
        sub_00000001411DEEF0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements, Tag_141401160());
        tSmall.Free();
        tSmall.SetElements(pElements);
        tSmall.m_capacity = tLarge.m_size;
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    Element_141401160* pElements = tSmall.Allocate(tSmall.m_size);
    sub_00000001411DEEF0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, pElements, Tag_141401160());
    tSmall.SetElements(tLarge.m_elements);
    tSmall.m_capacity = tLarge.m_capacity;
    tLarge.SetElements(pElements);
    tLarge.m_capacity = tSmall.m_size;
    sub_00000001403390D0(&m_size, &tOther.m_size);
}
