// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_1415E8B70
{
    char aData[0x558];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1415E8B70(void* pFirst, void* pSecond);   // 0x00000001415E6490
};

// 0x00000001415E8B70
Object_1415E8B70* sub_00000001415E8B70(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1415E8B70(pFirst, pSecond);
}
