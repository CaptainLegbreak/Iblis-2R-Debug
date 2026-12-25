// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_141694F70
{
    char aData[0x128];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_141694F70(void* pFirst, void* pSecond);   // 0x0000000141694D40
};

// 0x0000000141694F70
Object_141694F70* sub_0000000141694F70(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_141694F70(pFirst, pSecond);
}
