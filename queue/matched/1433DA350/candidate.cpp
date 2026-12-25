// The code of 0x0000000144F0A200 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void* operator new(size_t nSize);   // 0x00000001433D7BB0
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_00000001433DA1C0
{
    unsigned char aData[0x40];

    sub_00000001433DA1C0(void* pOwner);   // 0x00000001433DA1C0
};

// 0x00000001433DA350
sub_00000001433DA1C0* sub_00000001433DA350(void* pOwner)
{
    return new sub_00000001433DA1C0(pOwner);
}
