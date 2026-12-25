// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001403E4190_Element
{
    unsigned char aData[0x3C0];
};

struct sub_00000001403E4190_Allocator
{
};

void sub_00000001403D1760(sub_00000001403E4190_Element* pBegin, sub_00000001403E4190_Element* pEnd, sub_00000001403E4190_Allocator tAllocator);   // 0x00000001403D1760

struct sub_00000001403E4190_Vector
{
    sub_00000001403E4190_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001403E4190();
};

// 0x00000001403E4190
void sub_00000001403E4190_Vector::sub_00000001403E4190()
{
    sub_00000001403E4190_Allocator tAllocator;
    sub_00000001403D1760(pData, pData + nSize, tAllocator);
    nSize = 0;
}
