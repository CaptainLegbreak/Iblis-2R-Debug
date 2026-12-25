// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001430EEE30_Element
{
    unsigned char aData[0x3A8];
};

struct sub_00000001430EEE30_Allocator
{
};

void sub_0000000142BFBC80(sub_00000001430EEE30_Element* pBegin, sub_00000001430EEE30_Element* pEnd, sub_00000001430EEE30_Allocator tAllocator);   // 0x0000000142BFBC80

struct sub_00000001430EEE30_Vector
{
    sub_00000001430EEE30_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001430EEE30();
};

// 0x00000001430EEE30
void sub_00000001430EEE30_Vector::sub_00000001430EEE30()
{
    sub_00000001430EEE30_Allocator tAllocator;
    sub_0000000142BFBC80(pData, pData + nSize, tAllocator);
    nSize = 0;
}
