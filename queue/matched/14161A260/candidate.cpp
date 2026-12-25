// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_14161A260
{
    char aData[0x14D0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_14161A260(void* pFirst, void* pSecond);   // 0x0000000141619F20
};

// 0x000000014161A260
Object_14161A260* sub_000000014161A260(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_14161A260(pFirst, pSecond);
}
