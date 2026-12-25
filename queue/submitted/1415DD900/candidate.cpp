// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1415DD900
{
    char aData[0xB88];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1415DD900(void* pFirst, void* pSecond);   // 0x00000001415D9970
};

// 0x00000001415DD900
Object_1415DD900* sub_00000001415DD900(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1415DD900(pFirst, pSecond);
}
