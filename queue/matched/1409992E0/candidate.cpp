// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001409992E0_Element
{
    unsigned char aData[0x160];
};

struct sub_00000001409992E0_Allocator
{
};

void sub_000000014086A800(sub_00000001409992E0_Element* pBegin, sub_00000001409992E0_Element* pEnd, sub_00000001409992E0_Allocator tAllocator);   // 0x000000014086A800

struct sub_00000001409992E0_Vector
{
    sub_00000001409992E0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001409992E0();
};

// 0x00000001409992E0
void sub_00000001409992E0_Vector::sub_00000001409992E0()
{
    sub_00000001409992E0_Allocator tAllocator;
    sub_000000014086A800(pData, pData + nSize, tAllocator);
    nSize = 0;
}
