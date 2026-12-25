// The code of 0x000000014050A880 with other addresses and constants; the names are placeholders.
struct Element_1414D9A90
{
    char _unk0x00[0x50];
};
struct Tag_1414D9A90
{
};
struct Vector_1414D9A90
{
    Element_1414D9A90* m_elements;      // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_external : 1;

    void CheckAllocator(Vector_1414D9A90& tOther);   // 0x00000001414B9EC0
    Element_1414D9A90* Allocate(unsigned long long nCapacity);   // 0x00000001414D2240
    void Free();                            // 0x00000001414CF9E0
    void SetElements(Element_1414D9A90* pElements);   // 0x00000001414D1690
    void sub_00000001414D9A90(Vector_1414D9A90& tOther);
};
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void sub_00000001414B2940(void*, void*, Tag_1414D9A90);   // 0x00000001414B2940
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001414B30C0(void*, void*, void*, Tag_1414D9A90);   // 0x00000001414B30C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001414B9B60(void*, void*);   // 0x00000001414B9B60
Element_1414D9A90* sub_00000001414B9F30(void*, void*, void*);   // 0x00000001414B9F30
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001414D9A90
void Vector_1414D9A90::sub_00000001414D9A90(Vector_1414D9A90& tOther)
{
    CheckAllocator(tOther);
    if (!m_external && !tOther.m_external)
    {
        sub_00000001414B9B60(&m_elements, &tOther.m_elements);
        sub_00000001403390D0(&m_size, &tOther.m_size);
        unsigned long long nCapacity = m_capacity;
        m_capacity = tOther.m_capacity;
        tOther.m_capacity = nCapacity;
        return;
    }
    Vector_1414D9A90& tLarge = tOther.m_size > m_size ? tOther : *this;
    Vector_1414D9A90& tSmall = tOther.m_size > m_size ? *this : tOther;
    if (m_size <= tOther.m_capacity && tOther.m_size <= m_capacity)
    {
        Element_1414D9A90* pMiddle = sub_00000001414B9F30(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements);
        sub_00000001414B30C0(pMiddle, tLarge.m_elements + tLarge.m_size, tSmall.m_elements + tSmall.m_size, Tag_1414D9A90());
        sub_00000001414B2940(pMiddle, tLarge.m_elements + tLarge.m_size, Tag_1414D9A90());
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    if (tLarge.m_external)
    {
        Element_1414D9A90* pElements = tSmall.Allocate(tLarge.m_size);
        sub_00000001414B30C0(tLarge.m_elements, tLarge.m_elements + tLarge.m_size, pElements, Tag_1414D9A90());
        sub_00000001414B30C0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, tLarge.m_elements, Tag_1414D9A90());
        tSmall.Free();
        tSmall.SetElements(pElements);
        tSmall.m_capacity = tLarge.m_size;
        sub_00000001403390D0(&m_size, &tOther.m_size);
        return;
    }
    Element_1414D9A90* pElements = tSmall.Allocate(tSmall.m_size);
    sub_00000001414B30C0(tSmall.m_elements, tSmall.m_elements + tSmall.m_size, pElements, Tag_1414D9A90());
    tSmall.SetElements(tLarge.m_elements);
    tSmall.m_capacity = tLarge.m_capacity;
    tLarge.SetElements(pElements);
    tLarge.m_capacity = tSmall.m_size;
    sub_00000001403390D0(&m_size, &tOther.m_size);
}
