// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000143FA9690_Element
{
    unsigned char aData[0x1E8];
};

struct sub_0000000143FA9690_Allocator
{
};

void sub_0000000143EEBBA0(sub_0000000143FA9690_Element* pBegin, sub_0000000143FA9690_Element* pEnd, sub_0000000143FA9690_Allocator tAllocator);   // 0x0000000143EEBBA0
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000143FA9690_Vector
{
    sub_0000000143FA9690_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000143FA9690();
};

// 0x0000000143FA9690
void sub_0000000143FA9690_Vector::sub_0000000143FA9690()
{
    sub_0000000143FA9690_Allocator tAllocator;
    sub_0000000143EEBBA0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
