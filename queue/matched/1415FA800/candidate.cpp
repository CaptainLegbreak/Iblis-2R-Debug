// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1415FA800
{
    char aData[0xA58];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1415FA800(void* pFirst, void* pSecond);   // 0x00000001415F9DF0
};

// 0x00000001415FA800
Object_1415FA800* sub_00000001415FA800(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1415FA800(pFirst, pSecond);
}
