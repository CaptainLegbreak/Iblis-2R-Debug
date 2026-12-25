// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140F8B690
{
    char aData[0x24B8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140F8B690(void* pFirst, void* pSecond);   // 0x0000000140F8A7D0
};

// 0x0000000140F8B690
Object_140F8B690* sub_0000000140F8B690(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140F8B690(pFirst, pSecond);
}
