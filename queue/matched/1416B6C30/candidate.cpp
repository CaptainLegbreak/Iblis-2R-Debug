// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1416B6C30
{
    char aData[0x37C8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1416B6C30(void* pFirst, void* pSecond);   // 0x00000001416B3B10
};

// 0x00000001416B6C30
Object_1416B6C30* sub_00000001416B6C30(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1416B6C30(pFirst, pSecond);
}
