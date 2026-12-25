// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1415B9390
{
    char aData[0x158];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1415B9390(void* pFirst, void* pSecond);   // 0x0000000140894CE0
};

// 0x00000001415B9390
Object_1415B9390* sub_00000001415B9390(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1415B9390(pFirst, pSecond);
}
