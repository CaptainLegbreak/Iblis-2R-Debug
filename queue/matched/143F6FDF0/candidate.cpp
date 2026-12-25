// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143F6FDF0
{
    char aData[0xBC8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F6FDF0(void* pFirst, void* pSecond);   // 0x0000000143F6FAE0
};

// 0x0000000143F6FDF0
Object_143F6FDF0* sub_0000000143F6FDF0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F6FDF0(pFirst, pSecond);
}
