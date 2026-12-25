// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140AC8FA0_Element
{
    unsigned char aData[0x10E];
};

struct sub_0000000140AC8FA0_Allocator
{
};

void sub_000000014093F130(sub_0000000140AC8FA0_Element* pBegin, sub_0000000140AC8FA0_Element* pEnd, sub_0000000140AC8FA0_Allocator tAllocator);   // 0x000000014093F130
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140AC8FA0_Vector
{
    sub_0000000140AC8FA0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140AC8FA0();
};

// 0x0000000140AC8FA0
void sub_0000000140AC8FA0_Vector::sub_0000000140AC8FA0()
{
    sub_0000000140AC8FA0_Allocator tAllocator;
    sub_000000014093F130(pData, pData + nSize, tAllocator);
    nSize = 0;
}
