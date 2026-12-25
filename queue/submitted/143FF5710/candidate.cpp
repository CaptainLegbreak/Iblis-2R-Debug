// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143FF5710
{
    char aData[0x528];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143FF5710(void* pFirst, void* pSecond);   // 0x0000000143FF54C0
};

// 0x0000000143FF5710
Object_143FF5710* sub_0000000143FF5710(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143FF5710(pFirst, pSecond);
}
