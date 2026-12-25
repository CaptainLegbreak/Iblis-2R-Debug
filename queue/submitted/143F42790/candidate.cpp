// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143F42790
{
    char aData[0x1F8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F42790(void* pFirst, void* pSecond);   // 0x0000000143F42510
};

// 0x0000000143F42790
Object_143F42790* sub_0000000143F42790(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F42790(pFirst, pSecond);
}
