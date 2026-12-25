// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001409CC460_Element
{
    unsigned char aData[0x1AC];
};

struct sub_00000001409CC460_Allocator
{
};

void sub_000000014093EDD0(sub_00000001409CC460_Element* pBegin, sub_00000001409CC460_Element* pEnd, sub_00000001409CC460_Allocator tAllocator);   // 0x000000014093EDD0
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001409CC460_Vector
{
    sub_00000001409CC460_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001409CC460();
};

// 0x00000001409CC460
void sub_00000001409CC460_Vector::sub_00000001409CC460()
{
    sub_00000001409CC460_Allocator tAllocator;
    sub_000000014093EDD0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
