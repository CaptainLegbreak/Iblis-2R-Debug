// The code of 0x0000000141033990 with other addresses and constants; the names are placeholders.
struct Object_1404D3960;
struct Object_1404D3960
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_0000000140A6A4C0(void*, void*);   // 0x0000000140A6A4C0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001404D3960
void* sub_00000001404D3960(Object_1404D3960* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1404D3960*)(&pArg1->n10))
    {
        if (sub_0000000140A6A4C0(pArg1, pArg3))
        {
            break;
        }
    }
    return pArg1;
}
