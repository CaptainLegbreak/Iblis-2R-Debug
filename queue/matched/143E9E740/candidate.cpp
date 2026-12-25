// The code of 0x0000000143E9E7A0 with other addresses and constants; the names are placeholders.
struct Object_143E9E740;
struct Object_143E9E740
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_00000001403D3B60(void*, void*);   // 0x00000001403D3B60
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143E9E6B0(void*);   // 0x0000000143E9E6B0

// 0x0000000143E9E740
void* sub_0000000143E9E740(Object_143E9E740* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001403D3B60(pLocal1, pArg3);
    sub_0000000143E9E6B0(&pArg1->n38);
    return pArg1;
}
