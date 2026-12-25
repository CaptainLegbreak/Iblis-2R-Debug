// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1408DBF90
{
    char aData[0x218];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1408DBF90(void* pFirst, void* pSecond);   // 0x00000001408DBB10
};

// 0x00000001408DBF90
Object_1408DBF90* sub_00000001408DBF90(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1408DBF90(pFirst, pSecond);
}
