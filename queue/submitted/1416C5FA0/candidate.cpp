// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1416C5FA0
{
    char aData[0x4228];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1416C5FA0(void* pFirst, void* pSecond);   // 0x00000001416C4380
};

// 0x00000001416C5FA0
Object_1416C5FA0* sub_00000001416C5FA0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1416C5FA0(pFirst, pSecond);
}
