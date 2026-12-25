// The code of 0x0000000144027BC0 with other addresses and constants; the names are placeholders.
struct Object_14402A300
{
    char aData[0x1408];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_14402A300(void* pFirst, void* pSecond);   // 0x0000000144028560
};

// 0x000000014402A300
Object_14402A300* sub_000000014402A300(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_14402A300(pFirst, pSecond);
}
