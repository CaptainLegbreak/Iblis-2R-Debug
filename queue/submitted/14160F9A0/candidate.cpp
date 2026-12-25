// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_14160F9A0
{
    char aData[0x14C8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_14160F9A0(void* pFirst, void* pSecond);   // 0x000000014160D770
};

// 0x000000014160F9A0
Object_14160F9A0* sub_000000014160F9A0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_14160F9A0(pFirst, pSecond);
}
