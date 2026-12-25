// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_141636A90
{
    char aData[0x328];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_141636A90(void* pFirst, void* pSecond);   // 0x0000000141635DE0
};

// 0x0000000141636A90
Object_141636A90* sub_0000000141636A90(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_141636A90(pFirst, pSecond);
}
