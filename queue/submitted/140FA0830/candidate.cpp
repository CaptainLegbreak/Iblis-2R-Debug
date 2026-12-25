// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140FA0830
{
    char aData[0x208];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140FA0830(void* pFirst, void* pSecond);   // 0x0000000140F9E900
};

// 0x0000000140FA0830
Object_140FA0830* sub_0000000140FA0830(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140FA0830(pFirst, pSecond);
}
