// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140956F30_Element
{
    unsigned char aData[0x12C];
};

struct sub_0000000140956F30_Allocator
{
};

void sub_000000014093F0B0(sub_0000000140956F30_Element* pBegin, sub_0000000140956F30_Element* pEnd, sub_0000000140956F30_Allocator tAllocator);   // 0x000000014093F0B0
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140956F30_Vector
{
    sub_0000000140956F30_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140956F30();
};

// 0x0000000140956F30
void sub_0000000140956F30_Vector::sub_0000000140956F30()
{
    sub_0000000140956F30_Allocator tAllocator;
    sub_000000014093F0B0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
