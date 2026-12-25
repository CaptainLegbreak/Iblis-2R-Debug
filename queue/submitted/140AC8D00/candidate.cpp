// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140AC8D00_Element
{
    unsigned char aData[0x150];
};

struct sub_0000000140AC8D00_Allocator
{
};

void sub_000000014093EE30(sub_0000000140AC8D00_Element* pBegin, sub_0000000140AC8D00_Element* pEnd, sub_0000000140AC8D00_Allocator tAllocator);   // 0x000000014093EE30
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140AC8D00_Vector
{
    sub_0000000140AC8D00_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140AC8D00();
};

// 0x0000000140AC8D00
void sub_0000000140AC8D00_Vector::sub_0000000140AC8D00()
{
    sub_0000000140AC8D00_Allocator tAllocator;
    sub_000000014093EE30(pData, pData + nSize, tAllocator);
    nSize = 0;
}
