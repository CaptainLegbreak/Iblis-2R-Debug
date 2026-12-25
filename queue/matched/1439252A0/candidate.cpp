// The code of 0x0000000144F0A200 with other addresses and constants; the names are placeholders.
typedef unsigned long long size_t;

void* operator new(size_t nSize);   // 0x00000001437D54F0

struct sub_0000000143925100
{
    unsigned char aData[0x30];

    sub_0000000143925100(void* pOwner);   // 0x0000000143925100
};

// 0x00000001439252A0
sub_0000000143925100* sub_00000001439252A0(void* pOwner)
{
    return new sub_0000000143925100(pOwner);
}
