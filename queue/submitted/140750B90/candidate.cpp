// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140750B90
{
    char aData[0x1C0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140750B90(void* pFirst, void* pSecond);   // 0x0000000140750770
};

// 0x0000000140750B90
Object_140750B90* sub_0000000140750B90(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140750B90(pFirst, pSecond);
}
