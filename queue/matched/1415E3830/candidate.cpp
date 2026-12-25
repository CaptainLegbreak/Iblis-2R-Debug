// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1415E3830
{
    char aData[0x680];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1415E3830(void* pFirst, void* pSecond);   // 0x00000001415DDDD0
};

// 0x00000001415E3830
Object_1415E3830* sub_00000001415E3830(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1415E3830(pFirst, pSecond);
}
