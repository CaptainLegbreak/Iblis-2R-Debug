// The code of 0x0000000140AB3460 with other addresses and constants; the names are placeholders.
struct Object_1403EAF10;
struct Object_1403EAF10_1;
struct Object_1403EAF10_2;
struct Object_1403EAF10
{
    char _unk0x00[0x10];
    unsigned char n06;                  // 0x06
};
struct Object_1403EAF10_1
{
    char _unk0x00[0x10];
    unsigned char n06;                  // 0x06
};
struct Object_1403EAF10_2
{
    char _unk0x00[0x10];
};


// 0x00000001403EAF10
void* sub_00000001403EAF10(Object_1403EAF10_1* pArg1, void* pArg2, Object_1403EAF10* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1403EAF10*)(&pArg3->n06), pArg1 = (Object_1403EAF10_1*)(&pArg1->n06))
    {
        *(Object_1403EAF10_2*)pArg3 = *(Object_1403EAF10_2*)pArg1;
    }
    return pArg3;
}
