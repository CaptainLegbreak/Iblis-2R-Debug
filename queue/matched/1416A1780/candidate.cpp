// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1416A1780
{
    char aData[0x870];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1416A1780(void* pFirst, void* pSecond);   // 0x00000001416A14B0
};

// 0x00000001416A1780
Object_1416A1780* sub_00000001416A1780(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1416A1780(pFirst, pSecond);
}
