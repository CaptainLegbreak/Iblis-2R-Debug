// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1416AB190
{
    char aData[0xE0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1416AB190(void* pFirst, void* pSecond);   // 0x00000001416AAE10
};

// 0x00000001416AB190
Object_1416AB190* sub_00000001416AB190(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1416AB190(pFirst, pSecond);
}
