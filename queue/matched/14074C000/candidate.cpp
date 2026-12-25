// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_14074C000
{
    char aData[0x2B0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_14074C000(void* pFirst, void* pSecond);   // 0x000000014074B780
};

// 0x000000014074C000
Object_14074C000* sub_000000014074C000(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_14074C000(pFirst, pSecond);
}
