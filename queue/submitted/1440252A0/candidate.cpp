// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1440252A0
{
    char aData[0x4A0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1440252A0(void* pFirst, void* pSecond);   // 0x0000000144024290
};

// 0x00000001440252A0
Object_1440252A0* sub_00000001440252A0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1440252A0(pFirst, pSecond);
}
