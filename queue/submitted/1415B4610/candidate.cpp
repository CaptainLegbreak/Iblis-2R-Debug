// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1415B4610
{
    char aData[0x88];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1415B4610(void* pFirst, void* pSecond);   // 0x00000001415B00B0
};

// 0x00000001415B4610
Object_1415B4610* sub_00000001415B4610(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1415B4610(pFirst, pSecond);
}
