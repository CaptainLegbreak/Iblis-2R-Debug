// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1416183C0
{
    char aData[0x698];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1416183C0(void* pFirst, void* pSecond);   // 0x0000000141617F20
};

// 0x00000001416183C0
Object_1416183C0* sub_00000001416183C0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1416183C0(pFirst, pSecond);
}
