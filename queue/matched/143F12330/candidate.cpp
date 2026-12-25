// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143F12330
{
    char aData[0x180];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F12330(void* pFirst, void* pSecond);   // 0x0000000143F120B0
};

// 0x0000000143F12330
Object_143F12330* sub_0000000143F12330(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F12330(pFirst, pSecond);
}
