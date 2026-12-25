// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143F55790
{
    char aData[0xBD0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F55790(void* pFirst, void* pSecond);   // 0x0000000143F552C0
};

// 0x0000000143F55790
Object_143F55790* sub_0000000143F55790(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F55790(pFirst, pSecond);
}
