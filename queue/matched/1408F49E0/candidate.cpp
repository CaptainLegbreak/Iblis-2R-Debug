// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1408F49E0
{
    char aData[0x188];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1408F49E0(void* pFirst, void* pSecond);   // 0x00000001408F4480
};

// 0x00000001408F49E0
Object_1408F49E0* sub_00000001408F49E0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1408F49E0(pFirst, pSecond);
}
