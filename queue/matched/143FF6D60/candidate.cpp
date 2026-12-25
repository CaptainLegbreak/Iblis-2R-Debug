// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143FF6D60
{
    char aData[0x3E0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143FF6D60(void* pFirst, void* pSecond);   // 0x0000000143FF6880
};

// 0x0000000143FF6D60
Object_143FF6D60* sub_0000000143FF6D60(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143FF6D60(pFirst, pSecond);
}
