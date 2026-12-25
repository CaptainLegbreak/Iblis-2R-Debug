// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000142FFFCE0_Element
{
    unsigned char aData[0x140];
};

struct sub_0000000142FFFCE0_Allocator
{
};

void sub_0000000142FFCE00(sub_0000000142FFFCE0_Element* pBegin, sub_0000000142FFFCE0_Element* pEnd, sub_0000000142FFFCE0_Allocator tAllocator);   // 0x0000000142FFCE00
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000142FFFCE0_Vector
{
    sub_0000000142FFFCE0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000142FFFCE0();
};

// 0x0000000142FFFCE0
void sub_0000000142FFFCE0_Vector::sub_0000000142FFFCE0()
{
    sub_0000000142FFFCE0_Allocator tAllocator;
    sub_0000000142FFCE00(pData, pData + nSize, tAllocator);
    nSize = 0;
}
