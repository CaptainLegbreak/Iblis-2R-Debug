// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_0000000143DC4010_Element
{
    unsigned char aData[0x1D8];
};

struct sub_0000000143DC4010_Allocator
{
};

void sub_0000000143C57C30(sub_0000000143DC4010_Element* pBegin, sub_0000000143DC4010_Element* pEnd, sub_0000000143DC4010_Allocator tAllocator);   // 0x0000000143C57C30
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000143DC4010_Vector
{
    sub_0000000143DC4010_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_0000000143DC4010();
};

// 0x0000000143DC4010
void sub_0000000143DC4010_Vector::sub_0000000143DC4010()
{
    sub_0000000143DC4010_Allocator tAllocator;
    sub_0000000143C57C30(pData, pData + nSize, tAllocator);
    nSize = 0;
}
