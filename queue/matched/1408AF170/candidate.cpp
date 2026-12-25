// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1408AF170
{
    char aData[0x258];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1408AF170(void* pFirst, void* pSecond);   // 0x00000001408AEDC0
};

// 0x00000001408AF170
Object_1408AF170* sub_00000001408AF170(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1408AF170(pFirst, pSecond);
}
