// The code of 0x0000000140AB3460 with other addresses and constants; the names are placeholders.
struct Object_140A88570;
struct Object_140A88570_1;
struct Object_140A88570_2;
struct Object_140A88570
{
    char _unk0x00[0x168];
    unsigned char n06;                  // 0x06
};
struct Object_140A88570_1
{
    char _unk0x00[0x168];
    unsigned char n06;                  // 0x06
};
struct Object_140A88570_2
{
    char _unk0x00[0x168];
};


// 0x0000000140A88570
void* sub_0000000140A88570(Object_140A88570_1* pArg1, void* pArg2, Object_140A88570* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140A88570*)(&pArg3->n06), pArg1 = (Object_140A88570_1*)(&pArg1->n06))
    {
        *(Object_140A88570_2*)pArg3 = *(Object_140A88570_2*)pArg1;
    }
    return pArg3;
}
