// The code of 0x0000000142E89030 with other addresses and constants; the names are placeholders.
struct Object_142EA8090
{
    char _unk0x00[0x28];
    unsigned short nLow : 6;                // 0x28
    unsigned short bFlag : 1;
    unsigned short nRest : 12;
};

// 0x0000000142EA8090
void sub_0000000142EA8090(Object_142EA8090* pArg1, bool bArg2)
{
    pArg1->bFlag = bArg2;
}
