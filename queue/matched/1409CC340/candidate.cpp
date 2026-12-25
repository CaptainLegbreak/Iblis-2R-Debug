// The code of 0x0000000140AC9180 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001409CC340_Element
{
    unsigned char aData[0x9C];
};

struct sub_00000001409CC340_Allocator
{
};

void sub_000000014093ED70(sub_00000001409CC340_Element* pBegin, sub_00000001409CC340_Element* pEnd, sub_00000001409CC340_Allocator tAllocator);   // 0x000000014093ED70
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001409CC340_Vector
{
    sub_00000001409CC340_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001409CC340();
};

// 0x00000001409CC340
void sub_00000001409CC340_Vector::sub_00000001409CC340()
{
    sub_00000001409CC340_Allocator tAllocator;
    sub_000000014093ED70(pData, pData + nSize, tAllocator);
    nSize = 0;
}
