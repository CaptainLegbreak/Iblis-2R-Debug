// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140998E60_Element
{
    unsigned char aData[0xC0];
};

struct sub_0000000140998E60_Allocator
{
};

void sub_000000014093F150(sub_0000000140998E60_Element* pBegin, sub_0000000140998E60_Element* pEnd, sub_0000000140998E60_Allocator tAllocator);   // 0x000000014093F150
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140998E60_Vector
{
    sub_0000000140998E60_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140998E60();
};

// 0x0000000140998E60
void sub_0000000140998E60_Vector::sub_0000000140998E60()
{
    sub_0000000140998E60_Allocator tAllocator;
    sub_000000014093F150(pData, pData + nSize, tAllocator);
    nSize = 0;
}
