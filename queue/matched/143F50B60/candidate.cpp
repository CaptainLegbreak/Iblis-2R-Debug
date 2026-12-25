// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143F50B60
{
    char aData[0x648];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F50B60(void* pFirst, void* pSecond);   // 0x0000000143F50570
};

// 0x0000000143F50B60
Object_143F50B60* sub_0000000143F50B60(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F50B60(pFirst, pSecond);
}
