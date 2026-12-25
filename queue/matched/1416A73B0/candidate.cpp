// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1416A73B0
{
    char aData[0x668];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1416A73B0(void* pFirst, void* pSecond);   // 0x00000001416A6680
};

// 0x00000001416A73B0
Object_1416A73B0* sub_00000001416A73B0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1416A73B0(pFirst, pSecond);
}
