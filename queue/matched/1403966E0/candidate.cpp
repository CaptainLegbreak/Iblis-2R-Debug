// The code of 0x00000001403E4190 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001403966E0_Element
{
    unsigned char aData[0x1C];
};

struct sub_00000001403966E0_Allocator
{
};

void sub_000000014037F860(sub_00000001403966E0_Element* pBegin, sub_00000001403966E0_Element* pEnd, sub_00000001403966E0_Allocator tAllocator);   // 0x000000014037F860
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001403966E0_Vector
{
    sub_00000001403966E0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001403966E0();
};

// 0x00000001403966E0
void sub_00000001403966E0_Vector::sub_00000001403966E0()
{
    sub_00000001403966E0_Allocator tAllocator;
    sub_000000014037F860(pData, pData + nSize, tAllocator);
    nSize = 0;
}
