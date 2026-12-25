// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_144015490
{
    char aData[0x268];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_144015490(void* pFirst, void* pSecond);   // 0x0000000144015020
};

// 0x0000000144015490
Object_144015490* sub_0000000144015490(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_144015490(pFirst, pSecond);
}
