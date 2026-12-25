// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000144AF53A0_Element
{
    unsigned char aData[0x90];
};

struct sub_0000000144AF53A0_Allocator
{
};

void sub_0000000144AF4480(sub_0000000144AF53A0_Element* pBegin, sub_0000000144AF53A0_Element* pEnd, sub_0000000144AF53A0_Allocator tAllocator);   // 0x0000000144AF4480

struct sub_0000000144AF53A0_Vector
{
    sub_0000000144AF53A0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000144AF53A0();
};

// 0x0000000144AF53A0
void sub_0000000144AF53A0_Vector::sub_0000000144AF53A0()
{
    sub_0000000144AF53A0_Allocator tAllocator;
    sub_0000000144AF4480(pData, pData + nSize, tAllocator);
    nSize = 0;
}
