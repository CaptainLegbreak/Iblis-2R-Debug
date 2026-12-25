// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140B4C820_Element
{
    unsigned char aData[0x270];
};

struct sub_0000000140B4C820_Allocator
{
};

void sub_000000014093F5D0(sub_0000000140B4C820_Element* pBegin, sub_0000000140B4C820_Element* pEnd, sub_0000000140B4C820_Allocator tAllocator);   // 0x000000014093F5D0
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140B4C820_Vector
{
    sub_0000000140B4C820_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140B4C820();
};

// 0x0000000140B4C820
void sub_0000000140B4C820_Vector::sub_0000000140B4C820()
{
    sub_0000000140B4C820_Allocator tAllocator;
    sub_000000014093F5D0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
