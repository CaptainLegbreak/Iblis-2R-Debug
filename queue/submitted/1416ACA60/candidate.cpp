// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1416ACA60
{
    char aData[0x1F0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1416ACA60(void* pFirst, void* pSecond);   // 0x00000001416AC3E0
};

// 0x00000001416ACA60
Object_1416ACA60* sub_00000001416ACA60(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1416ACA60(pFirst, pSecond);
}
