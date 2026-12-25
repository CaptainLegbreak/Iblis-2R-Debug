// The code of 0x0000000142D99C50 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000142D52FB0_Element
{
    unsigned char aData[0x68];
};

struct sub_0000000142D52FB0_Allocator
{
};

void sub_0000000142D4DA70(sub_0000000142D52FB0_Element* pBegin, sub_0000000142D52FB0_Element* pEnd, sub_0000000142D52FB0_Allocator tAllocator);   // 0x0000000142D4DA70
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000142D52FB0_Vector
{
    sub_0000000142D52FB0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000142D52FB0();
};

// 0x0000000142D52FB0
void sub_0000000142D52FB0_Vector::sub_0000000142D52FB0()
{
    sub_0000000142D52FB0_Allocator tAllocator;
    sub_0000000142D4DA70(pData, pData + nSize, tAllocator);
    nSize = 0;
}
