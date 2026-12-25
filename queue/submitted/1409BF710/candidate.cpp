// The code of 0x0000000140AB3460 with other addresses and constants; the names are placeholders.
struct Object_1409BF710;
struct Object_1409BF710_1;
struct Object_1409BF710_2;
struct Object_1409BF710
{
    char _unk0x00[0x1AC];
    unsigned char n06;                  // 0x06
};
struct Object_1409BF710_1
{
    char _unk0x00[0x1AC];
    unsigned char n06;                  // 0x06
};
struct Object_1409BF710_2
{
    char _unk0x00[0x1AC];
};


// 0x00000001409BF710
void* sub_00000001409BF710(Object_1409BF710_1* pArg1, void* pArg2, Object_1409BF710* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409BF710*)(&pArg3->n06), pArg1 = (Object_1409BF710_1*)(&pArg1->n06))
    {
        *(Object_1409BF710_2*)pArg3 = *(Object_1409BF710_2*)pArg1;
    }
    return pArg3;
}
