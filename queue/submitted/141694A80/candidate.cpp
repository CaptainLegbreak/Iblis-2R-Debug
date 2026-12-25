// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_141694A80
{
    char aData[0x210];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_141694A80(void* pFirst, void* pSecond);   // 0x0000000141694780
};

// 0x0000000141694A80
Object_141694A80* sub_0000000141694A80(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_141694A80(pFirst, pSecond);
}
