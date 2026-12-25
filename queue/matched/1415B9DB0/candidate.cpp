// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1415B9DB0
{
    char aData[0xB0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1415B9DB0(void* pFirst, void* pSecond);   // 0x00000001415B9AE0
};

// 0x00000001415B9DB0
Object_1415B9DB0* sub_00000001415B9DB0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1415B9DB0(pFirst, pSecond);
}
