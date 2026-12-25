// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001430C4800_Element
{
    unsigned char aData[0x1A0];
};

struct sub_00000001430C4800_Allocator
{
};

void sub_0000000142BFBCE0(sub_00000001430C4800_Element* pBegin, sub_00000001430C4800_Element* pEnd, sub_00000001430C4800_Allocator tAllocator);   // 0x0000000142BFBCE0

struct sub_00000001430C4800_Vector
{
    sub_00000001430C4800_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001430C4800();
};

// 0x00000001430C4800
void sub_00000001430C4800_Vector::sub_00000001430C4800()
{
    sub_00000001430C4800_Allocator tAllocator;
    sub_0000000142BFBCE0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
