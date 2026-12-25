// Makes an object of 0x1D0 bytes with two arguments; the class's name is a placeholder.
struct Object_144027BC0
{
    char aData[0x3D0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_144027BC0(void* pFirst, void* pSecond);   // 0x0000000144027540
};

// 0x0000000144027BC0
Object_144027BC0* sub_0000000144027BC0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_144027BC0(pFirst, pSecond);
}
