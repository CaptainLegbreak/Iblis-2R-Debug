// The code of 0x0000000140999280 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001409991C0_Element
{
    unsigned char aData[0x48];
};

struct sub_00000001409991C0_Allocator
{
};

void sub_000000014093F410(sub_00000001409991C0_Element* pBegin, sub_00000001409991C0_Element* pEnd, sub_00000001409991C0_Allocator tAllocator);   // 0x000000014093F410
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001409991C0_Vector
{
    sub_00000001409991C0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001409991C0();
};

// 0x00000001409991C0
void sub_00000001409991C0_Vector::sub_00000001409991C0()
{
    sub_00000001409991C0_Allocator tAllocator;
    sub_000000014093F410(pData, pData + nSize, tAllocator);
    nSize = 0;
}
