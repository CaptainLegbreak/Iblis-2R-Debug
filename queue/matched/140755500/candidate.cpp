// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140755500
{
    char aData[0x2D0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140755500(void* pFirst, void* pSecond);   // 0x0000000140754EA0
};

// 0x0000000140755500
Object_140755500* sub_0000000140755500(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140755500(pFirst, pSecond);
}
