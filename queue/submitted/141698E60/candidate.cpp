// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_141698E60
{
    char aData[0xB90];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_141698E60(void* pFirst, void* pSecond);   // 0x00000001415FF0C0
};

// 0x0000000141698E60
Object_141698E60* sub_0000000141698E60(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_141698E60(pFirst, pSecond);
}
