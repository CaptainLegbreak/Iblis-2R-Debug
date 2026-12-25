// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgLinkStrc;
struct D2DrlgStrc;
struct Unit_1402AF680;

extern D2DrlgLinkStrc gAct2OutdoorDrlgLink[];   // 0x0000000145CFB5F0
extern D2DrlgLinkStrc gAct2CanyonDrlgLink[];   // 0x0000000145CFB760
int sub_00000001402AF310(void const*, int);   // 0x0000000140B68D30
int sub_00000001402AF3C0(void const*, int);   // 0x0000000140B68DD0
void DRLGOUTPLACE_InitLevelLinks(unsigned char, D2DrlgStrc*, D2DrlgLinkStrc const*, int(*)(void const*,int), void(*)(Unit_1402AF680*,int,int const*));   // 0x0000000140B69200
void DRLGOUTPLACE_AddLevelOrths(unsigned char, D2DrlgStrc*, int, int);   // 0x0000000140B69C20

// 0x0000000140B69DC0
void DRLGOUTPLACE_CreateAct2LevelConnections(unsigned char nArg1, void* pArg2)
{
    DRLGOUTPLACE_InitLevelLinks(nArg1, (D2DrlgStrc*)pArg2, (D2DrlgLinkStrc const*)gAct2OutdoorDrlgLink, (int(*)(void const*,int))sub_00000001402AF310, 0);
    DRLGOUTPLACE_InitLevelLinks(nArg1, (D2DrlgStrc*)pArg2, (D2DrlgLinkStrc const*)gAct2CanyonDrlgLink, (int(*)(void const*,int))sub_00000001402AF3C0, 0);
    DRLGOUTPLACE_AddLevelOrths(nArg1, (D2DrlgStrc*)pArg2, 40, 46);
}
