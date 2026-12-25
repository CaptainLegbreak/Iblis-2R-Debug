// The code of 0x00000001406C8FE0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001406B20D0_Element
{
    unsigned char aData[0x14];
};

struct sub_00000001406B20D0_Allocator
{
};

void sub_00000001406ACA60(sub_00000001406B20D0_Element* pBegin, sub_00000001406B20D0_Element* pEnd, sub_00000001406B20D0_Allocator tAllocator);   // 0x00000001406ACA60
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001406B20D0_Vector
{
    sub_00000001406B20D0_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001406B20D0();
};

// 0x00000001406B20D0
void sub_00000001406B20D0_Vector::sub_00000001406B20D0()
{
    sub_00000001406B20D0_Allocator tAllocator;
    sub_00000001406ACA60(pData, pData + nSize, tAllocator);
    nSize = 0;
}
