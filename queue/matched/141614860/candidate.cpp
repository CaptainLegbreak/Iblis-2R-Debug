// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_141614860
{
    char aData[0x858];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_141614860(void* pFirst, void* pSecond);   // 0x00000001416143B0
};

// 0x0000000141614860
Object_141614860* sub_0000000141614860(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_141614860(pFirst, pSecond);
}
