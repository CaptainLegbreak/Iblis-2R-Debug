// The code of 0x0000000140AC9240 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140AC9360_Element
{
    unsigned char aData[0x4C];
};

struct sub_0000000140AC9360_Allocator
{
};

void sub_000000014093F3F0(sub_0000000140AC9360_Element* pBegin, sub_0000000140AC9360_Element* pEnd, sub_0000000140AC9360_Allocator tAllocator);   // 0x000000014093F3F0
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140AC9360_Vector
{
    sub_0000000140AC9360_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140AC9360();
};

// 0x0000000140AC9360
void sub_0000000140AC9360_Vector::sub_0000000140AC9360()
{
    sub_0000000140AC9360_Allocator tAllocator;
    sub_000000014093F3F0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
