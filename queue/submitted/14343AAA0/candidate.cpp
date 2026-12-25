// The code of 0x0000000144F0A200 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void* operator new(size_t nSize);   // 0x00000001433D7BB0
// iblis: differs the object is seen here through a placeholder type of this unit

struct sub_000000014343A3D0
{
    unsigned char aData[0x58];

    sub_000000014343A3D0(void* pOwner);   // 0x000000014343A3D0
};

// 0x000000014343AAA0
sub_000000014343A3D0* sub_000000014343AAA0(void* pOwner)
{
    return new sub_000000014343A3D0(pOwner);
}
