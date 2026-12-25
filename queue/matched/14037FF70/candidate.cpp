// The code of 0x0000000140AB3460 with other addresses and constants; the names are placeholders.
struct Object_14037FF70;
struct Object_14037FF70_1;
struct Object_14037FF70_2;
struct Object_14037FF70
{
    char _unk0x00[0x14];
    unsigned char n06;                  // 0x06
};
struct Object_14037FF70_1
{
    char _unk0x00[0x14];
    unsigned char n06;                  // 0x06
};
struct Object_14037FF70_2
{
    char _unk0x00[0x14];
};


// 0x000000014037FF70
void* sub_000000014037FF70(Object_14037FF70_1* pArg1, void* pArg2, Object_14037FF70* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_14037FF70*)(&pArg3->n06), pArg1 = (Object_14037FF70_1*)(&pArg1->n06))
    {
        *(Object_14037FF70_2*)pArg3 = *(Object_14037FF70_2*)pArg1;
    }
    return pArg3;
}
