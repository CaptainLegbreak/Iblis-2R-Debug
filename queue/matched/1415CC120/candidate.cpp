// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1415CC120
{
    char aData[0x178];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1415CC120(void* pFirst, void* pSecond);   // 0x00000001415CBEE0
};

// 0x00000001415CC120
Object_1415CC120* sub_00000001415CC120(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1415CC120(pFirst, pSecond);
}
