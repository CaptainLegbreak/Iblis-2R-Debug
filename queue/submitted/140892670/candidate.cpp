// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140892670
{
    char aData[0x5D8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140892670(void* pFirst, void* pSecond);   // 0x000000014088CEF0
};

// 0x0000000140892670
Object_140892670* sub_0000000140892670(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140892670(pFirst, pSecond);
}
