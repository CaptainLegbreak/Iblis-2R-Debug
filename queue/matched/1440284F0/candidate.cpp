// The code of 0x0000000144027BC0 with other addresses and constants; the names are placeholders.
struct Object_1440284F0
{
    char aData[0x1C8];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1440284F0(void* pFirst, void* pSecond);   // 0x0000000144028220
};

// 0x00000001440284F0
Object_1440284F0* sub_00000001440284F0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1440284F0(pFirst, pSecond);
}
