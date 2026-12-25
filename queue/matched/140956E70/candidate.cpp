// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140956E70_Element
{
    unsigned char aData[0xD0];
};

struct sub_0000000140956E70_Allocator
{
};

void sub_000000014093F030(sub_0000000140956E70_Element* pBegin, sub_0000000140956E70_Element* pEnd, sub_0000000140956E70_Allocator tAllocator);   // 0x000000014093F030
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140956E70_Vector
{
    sub_0000000140956E70_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140956E70();
};

// 0x0000000140956E70
void sub_0000000140956E70_Vector::sub_0000000140956E70()
{
    sub_0000000140956E70_Allocator tAllocator;
    sub_000000014093F030(pData, pData + nSize, tAllocator);
    nSize = 0;
}
