// The code of 0x00000001403E4190 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001403C2B10_Element
{
    unsigned char aData[0x28];
};

struct sub_00000001403C2B10_Allocator
{
};

void sub_0000000140335130(sub_00000001403C2B10_Element* pBegin, sub_00000001403C2B10_Element* pEnd, sub_00000001403C2B10_Allocator tAllocator);   // 0x0000000140335130
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001403C2B10_Vector
{
    sub_00000001403C2B10_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001403C2B10();
};

// 0x00000001403C2B10
void sub_00000001403C2B10_Vector::sub_00000001403C2B10()
{
    sub_00000001403C2B10_Allocator tAllocator;
    sub_0000000140335130(pData, pData + nSize, tAllocator);
    nSize = 0;
}
