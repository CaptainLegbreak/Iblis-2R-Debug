// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000141984C20_Element
{
    unsigned char aData[0x258];
};

struct sub_0000000141984C20_Allocator
{
};

void sub_000000014168F050(sub_0000000141984C20_Element* pBegin, sub_0000000141984C20_Element* pEnd, sub_0000000141984C20_Allocator tAllocator);   // 0x000000014168F050

struct sub_0000000141984C20_Vector
{
    sub_0000000141984C20_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000141984C20();
};

// 0x0000000141984C20
void sub_0000000141984C20_Vector::sub_0000000141984C20()
{
    sub_0000000141984C20_Allocator tAllocator;
    sub_000000014168F050(pData, pData + nSize, tAllocator);
    nSize = 0;
}
