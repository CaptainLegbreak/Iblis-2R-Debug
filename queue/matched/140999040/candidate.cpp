// The code of 0x0000000140998FE0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140999040_Element
{
    unsigned char aData[0x22];
};

struct sub_0000000140999040_Allocator
{
};

void sub_000000014093F250(sub_0000000140999040_Element* pBegin, sub_0000000140999040_Element* pEnd, sub_0000000140999040_Allocator tAllocator);   // 0x000000014093F250
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140999040_Vector
{
    sub_0000000140999040_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140999040();
};

// 0x0000000140999040
void sub_0000000140999040_Vector::sub_0000000140999040()
{
    sub_0000000140999040_Allocator tAllocator;
    sub_000000014093F250(pData, pData + nSize, tAllocator);
    nSize = 0;
}
