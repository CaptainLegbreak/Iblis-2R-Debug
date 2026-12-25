// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_14169A6D0
{
    char aData[0x3D8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_14169A6D0(void* pFirst, void* pSecond);   // 0x0000000141699610
};

// 0x000000014169A6D0
Object_14169A6D0* sub_000000014169A6D0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_14169A6D0(pFirst, pSecond);
}
