// The code of 0x00000001403E4190 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001403E41F0_Element
{
    unsigned char aData[0x38];
};

struct sub_00000001403E41F0_Allocator
{
};

void sub_00000001403D1820(sub_00000001403E41F0_Element* pBegin, sub_00000001403E41F0_Element* pEnd, sub_00000001403E41F0_Allocator tAllocator);   // 0x00000001403D1820

struct sub_00000001403E41F0_Vector
{
    sub_00000001403E41F0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001403E41F0();
};

// 0x00000001403E41F0
void sub_00000001403E41F0_Vector::sub_00000001403E41F0()
{
    sub_00000001403E41F0_Allocator tAllocator;
    sub_00000001403D1820(pData, pData + nSize, tAllocator);
    nSize = 0;
}
