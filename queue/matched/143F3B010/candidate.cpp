// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143F3B010
{
    char aData[0x2F0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F3B010(void* pFirst, void* pSecond);   // 0x0000000143F3AC50
};

// 0x0000000143F3B010
Object_143F3B010* sub_0000000143F3B010(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F3B010(pFirst, pSecond);
}
