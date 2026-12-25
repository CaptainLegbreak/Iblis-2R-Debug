// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140894FD0
{
    char aData[0x1A8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140894FD0(void* pFirst, void* pSecond);   // 0x0000000140894A70
};

// 0x0000000140894FD0
Object_140894FD0* sub_0000000140894FD0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140894FD0(pFirst, pSecond);
}
