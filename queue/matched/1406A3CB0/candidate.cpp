// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1406A3CB0
{
    char aData[0x1E0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1406A3CB0(void* pFirst, void* pSecond);   // 0x00000001406A3280
};

// 0x00000001406A3CB0
Object_1406A3CB0* sub_00000001406A3CB0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1406A3CB0(pFirst, pSecond);
}
