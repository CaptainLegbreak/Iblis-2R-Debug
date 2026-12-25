// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_141695890
{
    char aData[0x2A8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_141695890(void* pFirst, void* pSecond);   // 0x0000000141695660
};

// 0x0000000141695890
Object_141695890* sub_0000000141695890(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_141695890(pFirst, pSecond);
}
