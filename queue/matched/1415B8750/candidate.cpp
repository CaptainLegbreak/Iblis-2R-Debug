// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1415B8750
{
    char aData[0x108];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1415B8750(void* pFirst, void* pSecond);   // 0x0000000140894850
};

// 0x00000001415B8750
Object_1415B8750* sub_00000001415B8750(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1415B8750(pFirst, pSecond);
}
