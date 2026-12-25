// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140999280_Element
{
    unsigned char aData[0x1CC];
};

struct sub_0000000140999280_Allocator
{
};

void sub_000000014093F450(sub_0000000140999280_Element* pBegin, sub_0000000140999280_Element* pEnd, sub_0000000140999280_Allocator tAllocator);   // 0x000000014093F450
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140999280_Vector
{
    sub_0000000140999280_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140999280();
};

// 0x0000000140999280
void sub_0000000140999280_Vector::sub_0000000140999280()
{
    sub_0000000140999280_Allocator tAllocator;
    sub_000000014093F450(pData, pData + nSize, tAllocator);
    nSize = 0;
}
