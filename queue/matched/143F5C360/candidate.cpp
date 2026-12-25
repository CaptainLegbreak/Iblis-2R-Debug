// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143F5C360
{
    char aData[0xD70];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F5C360(void* pFirst, void* pSecond);   // 0x0000000143F5BC70
};

// 0x0000000143F5C360
Object_143F5C360* sub_0000000143F5C360(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F5C360(pFirst, pSecond);
}
