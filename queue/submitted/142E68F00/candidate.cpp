// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000142E68F00_Element
{
    unsigned char aData[0x7F0];
};

struct sub_0000000142E68F00_Allocator
{
};

void sub_0000000142DCAEE0(sub_0000000142E68F00_Element* pBegin, sub_0000000142E68F00_Element* pEnd, sub_0000000142E68F00_Allocator tAllocator);   // 0x0000000142DCAEE0

struct sub_0000000142E68F00_Vector
{
    sub_0000000142E68F00_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000142E68F00();
};

// 0x0000000142E68F00
void sub_0000000142E68F00_Vector::sub_0000000142E68F00()
{
    sub_0000000142E68F00_Allocator tAllocator;
    sub_0000000142DCAEE0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
