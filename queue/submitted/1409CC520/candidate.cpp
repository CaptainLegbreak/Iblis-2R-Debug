// The code of 0x00000001409CC4C0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001409CC520_Element
{
    unsigned char aData[0x18];
};

struct sub_00000001409CC520_Allocator
{
};

void sub_000000014093EE90(sub_00000001409CC520_Element* pBegin, sub_00000001409CC520_Element* pEnd, sub_00000001409CC520_Allocator tAllocator);   // 0x000000014093EE90
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001409CC520_Vector
{
    sub_00000001409CC520_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001409CC520();
};

// 0x00000001409CC520
void sub_00000001409CC520_Vector::sub_00000001409CC520()
{
    sub_00000001409CC520_Allocator tAllocator;
    sub_000000014093EE90(pData, pData + nSize, tAllocator);
    nSize = 0;
}
