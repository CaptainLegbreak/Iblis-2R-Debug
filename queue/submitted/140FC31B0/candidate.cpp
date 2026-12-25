// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140FC31B0
{
    char aData[0x4C8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140FC31B0(void* pFirst, void* pSecond);   // 0x0000000140FC1B50
};

// 0x0000000140FC31B0
Object_140FC31B0* sub_0000000140FC31B0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140FC31B0(pFirst, pSecond);
}
