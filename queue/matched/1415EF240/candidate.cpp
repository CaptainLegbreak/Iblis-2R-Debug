// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1415EF240
{
    char aData[0x17A8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1415EF240(void* pFirst, void* pSecond);   // 0x00000001415E8BE0
};

// 0x00000001415EF240
Object_1415EF240* sub_00000001415EF240(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1415EF240(pFirst, pSecond);
}
