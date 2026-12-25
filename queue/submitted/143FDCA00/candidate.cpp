// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143FDCA00
{
    char aData[0x6D00];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143FDCA00(void* pFirst, void* pSecond);   // 0x0000000143FDB710
};

// 0x0000000143FDCA00
Object_143FDCA00* sub_0000000143FDCA00(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143FDCA00(pFirst, pSecond);
}
