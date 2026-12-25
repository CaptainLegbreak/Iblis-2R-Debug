// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140998F80_Element
{
    unsigned char aData[0x1C0];
};

struct sub_0000000140998F80_Allocator
{
};

void sub_000000014093F210(sub_0000000140998F80_Element* pBegin, sub_0000000140998F80_Element* pEnd, sub_0000000140998F80_Allocator tAllocator);   // 0x000000014093F210
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140998F80_Vector
{
    sub_0000000140998F80_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140998F80();
};

// 0x0000000140998F80
void sub_0000000140998F80_Vector::sub_0000000140998F80()
{
    sub_0000000140998F80_Allocator tAllocator;
    sub_000000014093F210(pData, pData + nSize, tAllocator);
    nSize = 0;
}
