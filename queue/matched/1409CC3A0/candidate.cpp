// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001409CC3A0_Element
{
    unsigned char aData[0x781];
};

struct sub_00000001409CC3A0_Allocator
{
};

void sub_000000014093ED90(sub_00000001409CC3A0_Element* pBegin, sub_00000001409CC3A0_Element* pEnd, sub_00000001409CC3A0_Allocator tAllocator);   // 0x000000014093ED90
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001409CC3A0_Vector
{
    sub_00000001409CC3A0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001409CC3A0();
};

// 0x00000001409CC3A0
void sub_00000001409CC3A0_Vector::sub_00000001409CC3A0()
{
    sub_00000001409CC3A0_Allocator tAllocator;
    sub_000000014093ED90(pData, pData + nSize, tAllocator);
    nSize = 0;
}
