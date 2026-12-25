// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1416CC130
{
    char aData[0x1A0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1416CC130(void* pFirst, void* pSecond);   // 0x00000001416CBB10
};

// 0x00000001416CC130
Object_1416CC130* sub_00000001416CC130(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1416CC130(pFirst, pSecond);
}
