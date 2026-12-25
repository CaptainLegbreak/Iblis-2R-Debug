// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140488A50
{
    char aData[0x90];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140488A50(void* pFirst, void* pSecond);   // 0x0000000140488790
};

// 0x0000000140488A50
Object_140488A50* sub_0000000140488A50(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140488A50(pFirst, pSecond);
}
