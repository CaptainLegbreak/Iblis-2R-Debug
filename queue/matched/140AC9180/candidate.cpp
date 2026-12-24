// 0x0000000140AC9180  clears a vector of 0x128-byte elements: destroys [begin, begin + count) through 0x141398B40, count = 0
// D2R-only (blz container). The allocator is an empty class passed by value (its byte is never set).

typedef unsigned long long size_t;

struct sub_0000000140AC9180_Element
{
    unsigned char aData[0x128];
};

struct sub_0000000140AC9180_Allocator
{
};

void sub_000000014093F350(sub_0000000140AC9180_Element* pBegin, sub_0000000140AC9180_Element* pEnd, sub_0000000140AC9180_Allocator tAllocator);   // 0x000000014093F350

struct sub_0000000140AC9180_Vector
{
    sub_0000000140AC9180_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140AC9180();
};

// 0x0000000140AC9180
void sub_0000000140AC9180_Vector::sub_0000000140AC9180()
{
    sub_0000000140AC9180_Allocator tAllocator;
    sub_000000014093F350(pData, pData + nSize, tAllocator);
    nSize = 0;
}
