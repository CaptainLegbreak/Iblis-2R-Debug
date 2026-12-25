// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140FB8D60
{
    char aData[0x26B8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140FB8D60(void* pFirst, void* pSecond);   // 0x0000000140FB86C0
};

// 0x0000000140FB8D60
Object_140FB8D60* sub_0000000140FB8D60(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140FB8D60(pFirst, pSecond);
}
