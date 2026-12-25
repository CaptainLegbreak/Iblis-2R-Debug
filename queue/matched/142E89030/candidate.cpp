// The names are placeholders.
struct Object_142E89030
{
    char _unk0x00[0x28];
    unsigned short nLow : 3;                // 0x28
    unsigned short bFlag : 1;
    unsigned short nRest : 12;
};

// 0x0000000142E89030
void sub_0000000142E89030(Object_142E89030* pArg1, bool bArg2)
{
    pArg1->bFlag = bArg2;
}
