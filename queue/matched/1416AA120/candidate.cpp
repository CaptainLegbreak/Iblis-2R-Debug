// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1416AA120
{
    char aData[0x2C8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1416AA120(void* pFirst, void* pSecond);   // 0x00000001416A9DE0
};

// 0x00000001416AA120
Object_1416AA120* sub_00000001416AA120(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1416AA120(pFirst, pSecond);
}
