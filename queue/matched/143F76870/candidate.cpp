// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143F76870
{
    char aData[0x15E8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143F76870(void* pFirst, void* pSecond);   // 0x0000000143F76280
};

// 0x0000000143F76870
Object_143F76870* sub_0000000143F76870(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143F76870(pFirst, pSecond);
}
