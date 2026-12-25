// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1415BA580
{
    char aData[0x230];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1415BA580(void* pFirst, void* pSecond);   // 0x00000001415BA330
};

// 0x00000001415BA580
Object_1415BA580* sub_00000001415BA580(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1415BA580(pFirst, pSecond);
}
