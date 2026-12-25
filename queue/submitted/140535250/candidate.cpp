// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140535250_Element
{
    unsigned char aData[0x210];
};

struct sub_0000000140535250_Allocator
{
};

void sub_000000014052D2B0(sub_0000000140535250_Element* pBegin, sub_0000000140535250_Element* pEnd, sub_0000000140535250_Allocator tAllocator);   // 0x000000014052D2B0
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140535250_Vector
{
    sub_0000000140535250_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140535250();
};

// 0x0000000140535250
void sub_0000000140535250_Vector::sub_0000000140535250()
{
    sub_0000000140535250_Allocator tAllocator;
    sub_000000014052D2B0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
