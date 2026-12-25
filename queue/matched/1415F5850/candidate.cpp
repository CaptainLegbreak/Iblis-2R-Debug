// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1415F5850
{
    char aData[0x7B8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1415F5850(void* pFirst, void* pSecond);   // 0x00000001415F2A00
};

// 0x00000001415F5850
Object_1415F5850* sub_00000001415F5850(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1415F5850(pFirst, pSecond);
}
