// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_000000014158CB80_Element
{
    unsigned char aData[0x98];
};

struct sub_000000014158CB80_Allocator
{
};

void sub_00000001415865B0(sub_000000014158CB80_Element* pBegin, sub_000000014158CB80_Element* pEnd, sub_000000014158CB80_Allocator tAllocator);   // 0x00000001415865B0

struct sub_000000014158CB80_Vector
{
    sub_000000014158CB80_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_000000014158CB80();
};

// 0x000000014158CB80
void sub_000000014158CB80_Vector::sub_000000014158CB80()
{
    sub_000000014158CB80_Allocator tAllocator;
    sub_00000001415865B0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
