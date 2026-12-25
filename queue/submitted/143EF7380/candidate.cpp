// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143EF7380
{
    char aData[0x8C0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143EF7380(void* pFirst, void* pSecond);   // 0x0000000143EF6E00
};

// 0x0000000143EF7380
Object_143EF7380* sub_0000000143EF7380(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143EF7380(pFirst, pSecond);
}
