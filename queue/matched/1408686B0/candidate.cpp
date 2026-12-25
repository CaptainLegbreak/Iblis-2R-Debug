// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001408686B0_Element
{
    unsigned char aData[0xB8];
};

struct sub_00000001408686B0_Allocator
{
};

void sub_00000001403669A0(sub_00000001408686B0_Element* pBegin, sub_00000001408686B0_Element* pEnd, sub_00000001408686B0_Allocator tAllocator);   // 0x00000001403669A0
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001408686B0_Vector
{
    sub_00000001408686B0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001408686B0();
};

// 0x00000001408686B0
void sub_00000001408686B0_Vector::sub_00000001408686B0()
{
    sub_00000001408686B0_Allocator tAllocator;
    sub_00000001403669A0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
