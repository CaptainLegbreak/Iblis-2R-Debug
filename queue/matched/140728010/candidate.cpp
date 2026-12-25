// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140728010
{
    char aData[0x6B0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140728010(void* pFirst, void* pSecond);   // 0x00000001407279E0
};

// 0x0000000140728010
Object_140728010* sub_0000000140728010(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140728010(pFirst, pSecond);
}
