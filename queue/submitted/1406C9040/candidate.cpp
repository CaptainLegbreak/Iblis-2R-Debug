// The code of 0x00000001406C8FE0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001406C9040_Element
{
    unsigned char aData[0x34];
};

struct sub_00000001406C9040_Allocator
{
};

void sub_00000001406C6C80(sub_00000001406C9040_Element* pBegin, sub_00000001406C9040_Element* pEnd, sub_00000001406C9040_Allocator tAllocator);   // 0x00000001406C6C80
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001406C9040_Vector
{
    sub_00000001406C9040_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001406C9040();
};

// 0x00000001406C9040
void sub_00000001406C9040_Vector::sub_00000001406C9040()
{
    sub_00000001406C9040_Allocator tAllocator;
    sub_00000001406C6C80(pData, pData + nSize, tAllocator);
    nSize = 0;
}
