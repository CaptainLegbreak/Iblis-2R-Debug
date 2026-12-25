// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1408F6D10
{
    char aData[0x190];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1408F6D10(void* pFirst, void* pSecond);   // 0x00000001408F6990
};

// 0x00000001408F6D10
Object_1408F6D10* sub_00000001408F6D10(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1408F6D10(pFirst, pSecond);
}
