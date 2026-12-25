// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143F74000
{
    char aData[0xF0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F74000(void* pFirst, void* pSecond);   // 0x0000000143F73A80
};

// 0x0000000143F74000
Object_143F74000* sub_0000000143F74000(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F74000(pFirst, pSecond);
}
