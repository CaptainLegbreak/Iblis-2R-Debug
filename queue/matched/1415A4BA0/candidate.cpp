// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001415A4BA0_Element
{
    unsigned char aData[0x438];
};

struct sub_00000001415A4BA0_Allocator
{
};

void sub_000000014159E7E0(sub_00000001415A4BA0_Element* pBegin, sub_00000001415A4BA0_Element* pEnd, sub_00000001415A4BA0_Allocator tAllocator);   // 0x000000014159E7E0

struct sub_00000001415A4BA0_Vector
{
    sub_00000001415A4BA0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001415A4BA0();
};

// 0x00000001415A4BA0
void sub_00000001415A4BA0_Vector::sub_00000001415A4BA0()
{
    sub_00000001415A4BA0_Allocator tAllocator;
    sub_000000014159E7E0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
