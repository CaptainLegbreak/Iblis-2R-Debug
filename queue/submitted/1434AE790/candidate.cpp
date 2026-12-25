// The code of 0x0000000144F0A200 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void* operator new(size_t nSize);   // 0x00000001433D7BB0
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001434AE830
{
    unsigned char aData[0x10];

    sub_00000001434AE830(void* pOwner);   // 0x00000001434AE830
};

// 0x00000001434AE790
sub_00000001434AE830* sub_00000001434AE790(void* pOwner)
{
    return new sub_00000001434AE830(pOwner);
}
