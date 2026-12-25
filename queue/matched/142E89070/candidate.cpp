// The code of 0x0000000142CC3610 with other addresses and constants; the names are placeholders.
struct Object_142E89070
{
    char _unk0x00[0x28];
    unsigned short nLow : 4;                // 0x28
    unsigned short bFlag : 1;
    unsigned short nRest : 10;
};

// 0x0000000142E89070
unsigned short sub_0000000142E89070(Object_142E89070* pArg1)
{
    return pArg1->bFlag;
}
