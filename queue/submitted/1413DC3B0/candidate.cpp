// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001413DC3B0_Element
{
    unsigned char aData[0x130];
};

struct sub_00000001413DC3B0_Allocator
{
};

void sub_0000000141086560(sub_00000001413DC3B0_Element* pBegin, sub_00000001413DC3B0_Element* pEnd, sub_00000001413DC3B0_Allocator tAllocator);   // 0x0000000141086560
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001413DC3B0_Vector
{
    sub_00000001413DC3B0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001413DC3B0();
};

// 0x00000001413DC3B0
void sub_00000001413DC3B0_Vector::sub_00000001413DC3B0()
{
    sub_00000001413DC3B0_Allocator tAllocator;
    sub_0000000141086560(pData, pData + nSize, tAllocator);
    nSize = 0;
}
