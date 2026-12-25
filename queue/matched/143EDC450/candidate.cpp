// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143EDC450
{
    char aData[0x428];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143EDC450(void* pFirst, void* pSecond);   // 0x0000000143EDBF00
};

// 0x0000000143EDC450
Object_143EDC450* sub_0000000143EDC450(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143EDC450(pFirst, pSecond);
}
