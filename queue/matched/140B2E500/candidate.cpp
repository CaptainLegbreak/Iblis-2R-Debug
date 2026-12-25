// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140B2E500_Element
{
    unsigned char aData[0xE0];
};

struct sub_0000000140B2E500_Allocator
{
};

void sub_000000014093EFF0(sub_0000000140B2E500_Element* pBegin, sub_0000000140B2E500_Element* pEnd, sub_0000000140B2E500_Allocator tAllocator);   // 0x000000014093EFF0
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140B2E500_Vector
{
    sub_0000000140B2E500_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140B2E500();
};

// 0x0000000140B2E500
void sub_0000000140B2E500_Vector::sub_0000000140B2E500()
{
    sub_0000000140B2E500_Allocator tAllocator;
    sub_000000014093EFF0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
