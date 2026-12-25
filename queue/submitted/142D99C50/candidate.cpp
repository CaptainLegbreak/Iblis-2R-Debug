// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000142D99C50_Element
{
    unsigned char aData[0x110];
};

struct sub_0000000142D99C50_Allocator
{
};

void sub_0000000142D877E0(sub_0000000142D99C50_Element* pBegin, sub_0000000142D99C50_Element* pEnd, sub_0000000142D99C50_Allocator tAllocator);   // 0x0000000142D877E0
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000142D99C50_Vector
{
    sub_0000000142D99C50_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000142D99C50();
};

// 0x0000000142D99C50
void sub_0000000142D99C50_Vector::sub_0000000142D99C50()
{
    sub_0000000142D99C50_Allocator tAllocator;
    sub_0000000142D877E0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
