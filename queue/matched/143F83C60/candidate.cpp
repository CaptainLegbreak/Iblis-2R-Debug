// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143F83C60
{
    char aData[0x970];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F83C60(void* pFirst, void* pSecond);   // 0x0000000143F83140
};

// 0x0000000143F83C60
Object_143F83C60* sub_0000000143F83C60(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F83C60(pFirst, pSecond);
}
