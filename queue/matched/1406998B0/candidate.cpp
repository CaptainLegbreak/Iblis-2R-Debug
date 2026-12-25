// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1406998B0
{
    char aData[0x168];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1406998B0(void* pFirst, void* pSecond);   // 0x0000000140699610
};

// 0x00000001406998B0
Object_1406998B0* sub_00000001406998B0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1406998B0(pFirst, pSecond);
}
