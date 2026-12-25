// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_141633AC0
{
    char aData[0x508];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_141633AC0(void* pFirst, void* pSecond);   // 0x00000001416335E0
};

// 0x0000000141633AC0
Object_141633AC0* sub_0000000141633AC0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_141633AC0(pFirst, pSecond);
}
