// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001415FB140_Element
{
    unsigned char aData[0x2E8];
};

struct sub_00000001415FB140_Allocator
{
};

void sub_00000001415F92D0(sub_00000001415FB140_Element* pBegin, sub_00000001415FB140_Element* pEnd, sub_00000001415FB140_Allocator tAllocator);   // 0x00000001415F92D0

struct sub_00000001415FB140_Vector
{
    sub_00000001415FB140_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001415FB140();
};

// 0x00000001415FB140
void sub_00000001415FB140_Vector::sub_00000001415FB140()
{
    sub_00000001415FB140_Allocator tAllocator;
    sub_00000001415F92D0(pData, pData + nSize, tAllocator);
    nSize = 0;
}
