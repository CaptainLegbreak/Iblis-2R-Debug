// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_14161FC00
{
    char aData[0x2C20];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_14161FC00(void* pFirst, void* pSecond);   // 0x000000014161D460
};

// 0x000000014161FC00
Object_14161FC00* sub_000000014161FC00(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_14161FC00(pFirst, pSecond);
}
