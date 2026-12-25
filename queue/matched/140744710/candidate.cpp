// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_140744710
{
    char aData[0xDA0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_140744710(void* pFirst, void* pSecond);   // 0x000000014073EEF0
};

// 0x0000000140744710
Object_140744710* sub_0000000140744710(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_140744710(pFirst, pSecond);
}
