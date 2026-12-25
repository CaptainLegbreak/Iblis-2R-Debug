// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140FB2170
{
    char aData[0x1718];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140FB2170(void* pFirst, void* pSecond);   // 0x0000000140FB0470
};

// 0x0000000140FB2170
Object_140FB2170* sub_0000000140FB2170(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140FB2170(pFirst, pSecond);
}
