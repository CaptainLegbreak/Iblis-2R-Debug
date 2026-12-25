// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_14161D3C0
{
    char aData[0xA78];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_14161D3C0(void* pFirst, void* pSecond);   // 0x000000014161CCD0
};

// 0x000000014161D3C0
Object_14161D3C0* sub_000000014161D3C0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_14161D3C0(pFirst, pSecond);
}
