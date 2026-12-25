// The code of 0x0000000140998E60 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140998D40_Element
{
    unsigned char aData[0xC];
};

struct sub_0000000140998D40_Allocator
{
};

void sub_000000014093EE50(sub_0000000140998D40_Element* pBegin, sub_0000000140998D40_Element* pEnd, sub_0000000140998D40_Allocator tAllocator);   // 0x000000014093EE50
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140998D40_Vector
{
    sub_0000000140998D40_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140998D40();
};

// 0x0000000140998D40
void sub_0000000140998D40_Vector::sub_0000000140998D40()
{
    sub_0000000140998D40_Allocator tAllocator;
    sub_000000014093EE50(pData, pData + nSize, tAllocator);
    nSize = 0;
}
