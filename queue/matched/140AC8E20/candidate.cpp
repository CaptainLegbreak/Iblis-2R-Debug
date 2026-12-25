// The code of 0x0000000140AC8DC0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140AC8E20_Element
{
    unsigned char aData[0x78];
};

struct sub_0000000140AC8E20_Allocator
{
};

void sub_000000014093EF10(sub_0000000140AC8E20_Element* pBegin, sub_0000000140AC8E20_Element* pEnd, sub_0000000140AC8E20_Allocator tAllocator);   // 0x000000014093EF10
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140AC8E20_Vector
{
    sub_0000000140AC8E20_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140AC8E20();
};

// 0x0000000140AC8E20
void sub_0000000140AC8E20_Vector::sub_0000000140AC8E20()
{
    sub_0000000140AC8E20_Allocator tAllocator;
    sub_000000014093EF10(pData, pData + nSize, tAllocator);
    nSize = 0;
}
