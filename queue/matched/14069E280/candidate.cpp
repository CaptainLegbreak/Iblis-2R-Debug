// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_14069E280
{
    char aData[0x1E8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_14069E280(void* pFirst, void* pSecond);   // 0x000000014069D9E0
};

// 0x000000014069E280
Object_14069E280* sub_000000014069E280(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_14069E280(pFirst, pSecond);
}
