// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143ED9490
{
    char aData[0x290];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143ED9490(void* pFirst, void* pSecond);   // 0x0000000143ED8BC0
};

// 0x0000000143ED9490
Object_143ED9490* sub_0000000143ED9490(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143ED9490(pFirst, pSecond);
}
