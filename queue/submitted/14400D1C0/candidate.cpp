// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_14400D1C0
{
    char aData[0x2870];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_14400D1C0(void* pFirst, void* pSecond);   // 0x000000014400B160
};

// 0x000000014400D1C0
Object_14400D1C0* sub_000000014400D1C0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_14400D1C0(pFirst, pSecond);
}
