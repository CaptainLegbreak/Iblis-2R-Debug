// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1415FCFB0
{
    char aData[0xC10];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1415FCFB0(void* pFirst, void* pSecond);   // 0x00000001415FCBD0
};

// 0x00000001415FCFB0
Object_1415FCFB0* sub_00000001415FCFB0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1415FCFB0(pFirst, pSecond);
}
