// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_000000014371DCD0_Element
{
    unsigned char aData[0x400];
};

struct sub_000000014371DCD0_Allocator
{
};

void sub_000000014160CE70(sub_000000014371DCD0_Element* pBegin, sub_000000014371DCD0_Element* pEnd, sub_000000014371DCD0_Allocator tAllocator);   // 0x000000014160CE70
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_000000014371DCD0_Vector
{
    sub_000000014371DCD0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_000000014371DCD0();
};

// 0x000000014371DCD0
void sub_000000014371DCD0_Vector::sub_000000014371DCD0()
{
    sub_000000014371DCD0_Allocator tAllocator;
    sub_000000014160CE70(pData, pData + nSize, tAllocator);
    nSize = 0;
}
