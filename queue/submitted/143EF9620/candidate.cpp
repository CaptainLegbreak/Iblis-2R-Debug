// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_143EF9620
{
    char aData[0x888];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_143EF9620(void* pFirst, void* pSecond);   // 0x0000000143EF9060
};

// 0x0000000143EF9620
Object_143EF9620* sub_0000000143EF9620(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_143EF9620(pFirst, pSecond);
}
