// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1403673E0
{
    char aData[0x1D0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1403673E0(void* pFirst, void* pSecond);   // 0x0000000140366DC0
};

// 0x00000001403673E0
Object_1403673E0* sub_00000001403673E0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1403673E0(pFirst, pSecond);
}
