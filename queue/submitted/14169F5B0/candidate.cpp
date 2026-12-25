// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_14169F5B0
{
    char aData[0x410];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_14169F5B0(void* pFirst, void* pSecond);   // 0x000000014169E650
};

// 0x000000014169F5B0
Object_14169F5B0* sub_000000014169F5B0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_14169F5B0(pFirst, pSecond);
}
