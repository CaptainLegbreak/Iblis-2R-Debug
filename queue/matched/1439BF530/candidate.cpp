// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001439BF530_Element
{
    unsigned char aData[0xA8];
};

struct sub_00000001439BF530_Allocator
{
};

void sub_0000000141015A00(sub_00000001439BF530_Element* pBegin, sub_00000001439BF530_Element* pEnd, sub_00000001439BF530_Allocator tAllocator);   // 0x0000000141015A00

struct sub_00000001439BF530_Vector
{
    sub_00000001439BF530_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001439BF530();
};

// 0x00000001439BF530
void sub_00000001439BF530_Vector::sub_00000001439BF530()
{
    sub_00000001439BF530_Allocator tAllocator;
    sub_0000000141015A00(pData, pData + nSize, tAllocator);
    nSize = 0;
}
