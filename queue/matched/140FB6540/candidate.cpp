// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140FB6540
{
    char aData[0x1B90];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140FB6540(void* pFirst, void* pSecond);   // 0x0000000140FB5980
};

// 0x0000000140FB6540
Object_140FB6540* sub_0000000140FB6540(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140FB6540(pFirst, pSecond);
}
