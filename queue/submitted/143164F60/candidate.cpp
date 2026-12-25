// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000143164F60_Element
{
    unsigned char aData[0x230];
};

struct sub_0000000143164F60_Allocator
{
};

void sub_0000000143144AC0(sub_0000000143164F60_Element* pBegin, sub_0000000143164F60_Element* pEnd, sub_0000000143164F60_Allocator tAllocator);   // 0x0000000143144AC0

struct sub_0000000143164F60_Vector
{
    sub_0000000143164F60_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000143164F60();
};

// 0x0000000143164F60
void sub_0000000143164F60_Vector::sub_0000000143164F60()
{
    sub_0000000143164F60_Allocator tAllocator;
    sub_0000000143144AC0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
