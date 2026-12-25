// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_144011A00
{
    char aData[0x728];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_144011A00(void* pFirst, void* pSecond);   // 0x0000000144011630
};

// 0x0000000144011A00
Object_144011A00* sub_0000000144011A00(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_144011A00(pFirst, pSecond);
}
