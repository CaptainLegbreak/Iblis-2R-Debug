// The names are placeholders.
struct Object_142EA8040
{
    char _unk0x00[0x28];
    unsigned short nLow : 5;                // 0x28
    unsigned short bFlag : 1;
    unsigned short nRest : 10;
};

// 0x0000000142EA8040
void sub_0000000142EA8040(Object_142EA8040* pArg1, bool bArg2)
{
    pArg1->bFlag = bArg2;
}
