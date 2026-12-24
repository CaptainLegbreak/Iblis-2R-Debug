// 0x00000001413DDCA0  clears a vector of 0x80-byte elements: destroys [begin, begin + count) through 0x1413A64B0, count = 0
// D2R-only (blz container). The allocator is an empty class passed by value (its byte is never set).

typedef unsigned long long size_t;

struct sub_00000001413DDCA0_Element
{
    unsigned char aData[0x80];
};

struct sub_00000001413DDCA0_Allocator
{
};

void sub_0000000141086820(sub_00000001413DDCA0_Element* pBegin, sub_00000001413DDCA0_Element* pEnd, sub_00000001413DDCA0_Allocator tAllocator);   // 0x0000000141086820

struct sub_00000001413DDCA0_Vector
{
    sub_00000001413DDCA0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001413DDCA0();
};

// 0x00000001413DDCA0
void sub_00000001413DDCA0_Vector::sub_00000001413DDCA0()
{
    sub_00000001413DDCA0_Allocator tAllocator;
    sub_0000000141086820(pData, pData + nSize, tAllocator);
    nSize = 0;
}
