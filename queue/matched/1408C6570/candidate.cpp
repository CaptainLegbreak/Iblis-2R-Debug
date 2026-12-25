// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1408C6570
{
    char aData[0x640];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1408C6570(void* pFirst, void* pSecond);   // 0x00000001408C61C0
};

// 0x00000001408C6570
Object_1408C6570* sub_00000001408C6570(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1408C6570(pFirst, pSecond);
}
