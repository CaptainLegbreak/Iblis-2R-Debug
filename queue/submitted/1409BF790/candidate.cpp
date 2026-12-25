// The code of 0x0000000140AB3460 with other addresses and constants; the names are placeholders.
struct Object_1409BF790;
struct Object_1409BF790_1;
struct Object_1409BF790_2;
struct Object_1409BF790
{
    char _unk0x00[0x18C];
    unsigned char n06;                  // 0x06
};
struct Object_1409BF790_1
{
    char _unk0x00[0x18C];
    unsigned char n06;                  // 0x06
};
struct Object_1409BF790_2
{
    char _unk0x00[0x18C];
};


// 0x00000001409BF790
void* sub_00000001409BF790(Object_1409BF790_1* pArg1, void* pArg2, Object_1409BF790* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409BF790*)(&pArg3->n06), pArg1 = (Object_1409BF790_1*)(&pArg1->n06))
    {
        *(Object_1409BF790_2*)pArg3 = *(Object_1409BF790_2*)pArg1;
    }
    return pArg3;
}
