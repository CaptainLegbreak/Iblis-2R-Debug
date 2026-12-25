// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_141698AD0
{
    char aData[0x6C8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_141698AD0(void* pFirst, void* pSecond);   // 0x00000001415FF140
};

// 0x0000000141698AD0
Object_141698AD0* sub_0000000141698AD0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_141698AD0(pFirst, pSecond);
}
