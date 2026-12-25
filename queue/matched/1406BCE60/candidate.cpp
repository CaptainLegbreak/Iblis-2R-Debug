// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1406BCE60
{
    char aData[0x2A0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1406BCE60(void* pFirst, void* pSecond);   // 0x00000001406BCBB0
};

// 0x00000001406BCE60
Object_1406BCE60* sub_00000001406BCE60(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1406BCE60(pFirst, pSecond);
}
