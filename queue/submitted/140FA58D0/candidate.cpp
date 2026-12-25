// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140FA58D0
{
    char aData[0xEA0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140FA58D0(void* pFirst, void* pSecond);   // 0x0000000140FA4AF0
};

// 0x0000000140FA58D0
Object_140FA58D0* sub_0000000140FA58D0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140FA58D0(pFirst, pSecond);
}
