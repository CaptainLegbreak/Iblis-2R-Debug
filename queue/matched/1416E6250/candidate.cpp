// The code of 0x00000001413DDCA0 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

struct sub_00000001416E6250_Element
{
    unsigned char aData[0x2640];
};

struct sub_00000001416E6250_Allocator
{
};

void sub_00000001416DB770(sub_00000001416E6250_Element* pBegin, sub_00000001416E6250_Element* pEnd, sub_00000001416E6250_Allocator tAllocator);   // 0x00000001416DB770
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001416E6250_Vector
{
    sub_00000001416E6250_Element* pData;                      // +0x00
    size_t nSize;                                      // +0x08

    void sub_00000001416E6250();
};

// 0x00000001416E6250
void sub_00000001416E6250_Vector::sub_00000001416E6250()
{
    sub_00000001416E6250_Allocator tAllocator;
    sub_00000001416DB770(pData, pData + nSize, tAllocator);
    nSize = 0;
}
