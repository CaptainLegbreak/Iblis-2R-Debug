// The code of 0x000000014050A880 with other addresses and constants; the names are placeholders.
struct Element_144B18740
{
    char _unk0x00[0xE0];
};
struct Tag_144B18740
{
};
struct Vector_144B18740
{
    Element_144B18740* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_external : 1;

    void CheckAllocator(Vector_144B18740& tOther);   // 0x0000000144B179B0
    Element_144B18740* Allocate(unsigned long long nCapacity);   // 0x0000000144B18400
    void Free();                            // 0x0000000144B180D0
    void SetElements(Element_144B18740* pElements);   // 0x0000000144B18310
    void sub_0000000144B18740(Vector_144B18740& tOther);
};
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_0000000144B17710(void*, void*, Tag_144B18740);   // 0x0000000144B17710
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000144B17770(void*, void*, void*, Tag_144B18740);   // 0x0000000144B17770
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000144B17880(void*, void*);   // 0x0000000144B17880
Element_144B18740* sub_0000000144B17A20(void*, void*, void*);   // 0x0000000144B17A20

// 0x0000000144B18740
void Vector_144B18740::sub_0000000144B18740(Vector_144B18740& tOther)
{
    CheckAllocator(tOther);
    if (!m_external && !tOther.m_external)
    {
        sub_0000000144B17880(&m_elements, &tOther.m_elements);
        sub_00000001403390D0(&m_size, &tOther.m_size);
        unsigned long long nCapacity = m_capacity;
        m_capacity = tOther.m_capacity;
        tOther.m_capacity = nCapacity;
        return;
    }
    Vector_144B18740& tLarge = tOther.m_size > m_size ? tOther : *this;
    Vector_144B18740& tSmall = tOther.m_size > m_size ? *this : tOther;
    if (m_size <= tOther.m_capacity && tOther.m_size <= m_capacity)
    {
        Element_144B18740* pMiddle = sub_0000000144B17A20(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements);
        sub_0000000144B17770(pMiddle, tLarge.m_elements + tLarge.m_size, tSmall.m_elements + tSmall.m_size, Tag_144B18740());
        sub_0000000144B17710(pMiddle, tLarge.m_elements + tLarge.m_size, Tag_144B18740());
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    if (tLarge.m_external)
    {
        Element_144B18740* pElements = tSmall.Allocate(tLarge.m_size);
        sub_0000000144B17770(tLarge.m_elements, tLarge.m_elements + tLarge.m_size, pElements, Tag_144B18740());
        sub_0000000144B17770(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements, Tag_144B18740());
        tSmall.Free();
        tSmall.SetElements(pElements);
        tSmall.m_capacity = tLarge.m_size;
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    Element_144B18740* pElements = tSmall.Allocate(tSmall.m_size);
    sub_0000000144B17770(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, pElements, Tag_144B18740());
    tSmall.SetElements(tLarge.m_elements);
    tSmall.m_capacity = tLarge.m_capacity;
    tLarge.SetElements(pElements);
    tLarge.m_capacity = tSmall.m_size;
    sub_00000001403390D0(&m_size, &tOther.m_size);
}
