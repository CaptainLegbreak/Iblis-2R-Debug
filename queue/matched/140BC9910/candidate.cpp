// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000140BC9910_Element
{
    unsigned char aData[0xA0];
};

struct sub_0000000140BC9910_Allocator
{
};

void sub_0000000140BC7FD0(sub_0000000140BC9910_Element* pBegin, sub_0000000140BC9910_Element* pEnd, sub_0000000140BC9910_Allocator tAllocator);   // 0x0000000140BC7FD0
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000140BC9910_Vector
{
    sub_0000000140BC9910_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000140BC9910();
};

// 0x0000000140BC9910
void sub_0000000140BC9910_Vector::sub_0000000140BC9910()
{
    sub_0000000140BC9910_Allocator tAllocator;
    sub_0000000140BC7FD0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
