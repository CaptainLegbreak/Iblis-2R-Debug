// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140B59900_Element
{
    unsigned char aData[0x158];
};

struct sub_0000000140B59900_Allocator
{
};

void sub_000000014093ECD0(sub_0000000140B59900_Element* pBegin, sub_0000000140B59900_Element* pEnd, sub_0000000140B59900_Allocator tAllocator);   // 0x000000014093ECD0

struct sub_0000000140B59900_Vector
{
    sub_0000000140B59900_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140B59900();
};

// 0x0000000140B59900
void sub_0000000140B59900_Vector::sub_0000000140B59900()
{
    sub_0000000140B59900_Allocator tAllocator;
    sub_000000014093ECD0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
