// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143F58360
{
    char aData[0xBD8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F58360(void* pFirst, void* pSecond);   // 0x0000000143F58100
};

// 0x0000000143F58360
Object_143F58360* sub_0000000143F58360(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F58360(pFirst, pSecond);
}
