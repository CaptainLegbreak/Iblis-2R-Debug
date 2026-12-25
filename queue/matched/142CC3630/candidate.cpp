// The code of 0x0000000142CC3610 with other addresses and constants; the names are placeholders.
struct Object_142CC3630
{
    char _unk0x00[0x28];
    unsigned short nLow : 6;                // 0x28
    unsigned short bFlag : 1;
    unsigned short nRest : 10;
};

// 0x0000000142CC3630
unsigned short sub_0000000142CC3630(Object_142CC3630* pArg1)
{
    return pArg1->bFlag;
}
