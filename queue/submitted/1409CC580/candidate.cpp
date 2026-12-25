// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001409CC580_Element
{
    unsigned char aData[0x100];
};

struct sub_00000001409CC580_Allocator
{
};

void sub_000000014093F190(sub_00000001409CC580_Element* pBegin, sub_00000001409CC580_Element* pEnd, sub_00000001409CC580_Allocator tAllocator);   // 0x000000014093F190
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001409CC580_Vector
{
    sub_00000001409CC580_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001409CC580();
};

// 0x00000001409CC580
void sub_00000001409CC580_Vector::sub_00000001409CC580()
{
    sub_00000001409CC580_Allocator tAllocator;
    sub_000000014093F190(pData, pData + nSize, tAllocator);
    nSize = 0;
}
