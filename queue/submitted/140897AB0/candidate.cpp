// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140897AB0
{
    char aData[0x220];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140897AB0(void* pFirst, void* pSecond);   // 0x00000001408976F0
};

// 0x0000000140897AB0
Object_140897AB0* sub_0000000140897AB0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140897AB0(pFirst, pSecond);
}
