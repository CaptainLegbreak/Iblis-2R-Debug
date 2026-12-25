// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_14168BD30
{
    char aData[0x300];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_14168BD30(void* pFirst, void* pSecond);   // 0x00000001415A0060
};

// 0x000000014168BD30
Object_14168BD30* sub_000000014168BD30(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_14168BD30(pFirst, pSecond);
}
