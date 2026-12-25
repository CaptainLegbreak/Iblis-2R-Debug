// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000143FC7A40_Element
{
    unsigned char aData[0x148];
};

struct sub_0000000143FC7A40_Allocator
{
};

void sub_0000000143FC5650(sub_0000000143FC7A40_Element* pBegin, sub_0000000143FC7A40_Element* pEnd, sub_0000000143FC7A40_Allocator tAllocator);   // 0x0000000143FC5650
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000143FC7A40_Vector
{
    sub_0000000143FC7A40_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000143FC7A40();
};

// 0x0000000143FC7A40
void sub_0000000143FC7A40_Vector::sub_0000000143FC7A40()
{
    sub_0000000143FC7A40_Allocator tAllocator;
    sub_0000000143FC5650(pData, pData + nSize, tAllocator);
    nSize = 0;
}
