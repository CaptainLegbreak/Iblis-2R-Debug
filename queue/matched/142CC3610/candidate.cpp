// The names are placeholders.
struct Object_142CC3610
{
    char _unk0x00[0x28];
    unsigned short nLow : 5;                // 0x28
    unsigned short bFlag : 1;
    unsigned short nRest : 10;
};

// 0x0000000142CC3610
unsigned short sub_0000000142CC3610(Object_142CC3610* pArg1)
{
    return pArg1->bFlag;
}
