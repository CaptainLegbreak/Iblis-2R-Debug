// The code of 0x0000000140AB3460 with other addresses and constants; the names are placeholders.
struct Object_1411DD800;
struct Object_1411DD800_1;
struct Object_1411DD800_2;
struct Object_1411DD800
{
    char _unk0x00[0x110];
    unsigned char n06;                  // 0x06
};
struct Object_1411DD800_1
{
    char _unk0x00[0x110];
    unsigned char n06;                  // 0x06
};
struct Object_1411DD800_2
{
    char _unk0x00[0x110];
};


// 0x00000001411DD800
void* sub_00000001411DD800(Object_1411DD800_1* pArg1, void* pArg2, Object_1411DD800* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1411DD800*)(&pArg3->n06), pArg1 = (Object_1411DD800_1*)(&pArg1->n06))
    {
        *(Object_1411DD800_2*)pArg3 = *(Object_1411DD800_2*)pArg1;
    }
    return pArg3;
}
