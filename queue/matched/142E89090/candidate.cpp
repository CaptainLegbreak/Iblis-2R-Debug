// The names are placeholders.
struct Object_142E89090
{
    char _unk0x00[0x28];
    unsigned short nLow : 4;                // 0x28
    unsigned short bFlag : 1;
    unsigned short nRest : 11;
};

// 0x0000000142E89090
void sub_0000000142E89090(Object_142E89090* pArg1, bool bArg2)
{
    pArg1->bFlag = bArg2;
}
