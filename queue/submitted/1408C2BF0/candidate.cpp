// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1408C2BF0
{
    char aData[0x700];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1408C2BF0(void* pFirst, void* pSecond);   // 0x00000001408C2020
};

// 0x00000001408C2BF0
Object_1408C2BF0* sub_00000001408C2BF0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1408C2BF0(pFirst, pSecond);
}
