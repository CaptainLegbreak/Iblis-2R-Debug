// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143F4B970
{
    char aData[0x908];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F4B970(void* pFirst, void* pSecond);   // 0x0000000143F4AA70
};

// 0x0000000143F4B970
Object_143F4B970* sub_0000000143F4B970(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F4B970(pFirst, pSecond);
}
