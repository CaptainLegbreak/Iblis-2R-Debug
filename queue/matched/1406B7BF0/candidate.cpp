// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1406B7BF0
{
    char aData[0x498];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1406B7BF0(void* pFirst, void* pSecond);   // 0x00000001406B7180
};

// 0x00000001406B7BF0
Object_1406B7BF0* sub_00000001406B7BF0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1406B7BF0(pFirst, pSecond);
}
