// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143F134C0
{
    char aData[0x1B8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F134C0(void* pFirst, void* pSecond);   // 0x0000000143F13230
};

// 0x0000000143F134C0
Object_143F134C0* sub_0000000143F134C0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F134C0(pFirst, pSecond);
}
