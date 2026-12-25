// The code of 0x0000000144F0A200 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void* operator new(size_t nSize);   // 0x00000001433D7BB0
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_0000000143460DF0
{
    unsigned char aData[0x1A8];

    sub_0000000143460DF0(void* pOwner);   // 0x0000000143460DF0
};

// 0x00000001434617C0
sub_0000000143460DF0* sub_00000001434617C0(void* pOwner)
{
    return new sub_0000000143460DF0(pOwner);
}
