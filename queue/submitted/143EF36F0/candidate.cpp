// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143EF36F0
{
    char aData[0x958];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143EF36F0(void* pFirst, void* pSecond);   // 0x0000000143EF2D90
};

// 0x0000000143EF36F0
Object_143EF36F0* sub_0000000143EF36F0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143EF36F0(pFirst, pSecond);
}
