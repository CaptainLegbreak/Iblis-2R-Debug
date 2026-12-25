// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1406BBD40
{
    char aData[0x170];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1406BBD40(void* pFirst, void* pSecond);   // 0x00000001406BADD0
};

// 0x00000001406BBD40
Object_1406BBD40* sub_00000001406BBD40(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1406BBD40(pFirst, pSecond);
}
