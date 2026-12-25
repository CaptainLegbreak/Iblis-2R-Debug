// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_141685180
{
    char aData[0x830];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_141685180(void* pFirst, void* pSecond);   // 0x00000001416144C0
};

// 0x0000000141685180
Object_141685180* sub_0000000141685180(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_141685180(pFirst, pSecond);
}
