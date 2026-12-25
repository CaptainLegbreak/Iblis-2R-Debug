// The code of 0x0000000140AC9240 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140AC9480_Element
{
    unsigned char aData[0x3C];
};

struct sub_0000000140AC9480_Allocator
{
};

void sub_000000014093F590(sub_0000000140AC9480_Element* pBegin, sub_0000000140AC9480_Element* pEnd, sub_0000000140AC9480_Allocator tAllocator);   // 0x000000014093F590
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140AC9480_Vector
{
    sub_0000000140AC9480_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140AC9480();
};

// 0x0000000140AC9480
void sub_0000000140AC9480_Vector::sub_0000000140AC9480()
{
    sub_0000000140AC9480_Allocator tAllocator;
    sub_000000014093F590(pData, pData + nSize, tAllocator);
    nSize = 0;
}
