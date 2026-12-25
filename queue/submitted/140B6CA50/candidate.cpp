// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgLinkStrc;
struct D2DrlgStrc;
struct Unit_1402AF680;

extern D2DrlgLinkStrc gAct5UbersDrlgLink[];   // 0x0000000145CFB8D0
extern D2DrlgLinkStrc gAct5OutdoorDrlgLink[];   // 0x0000000145CFBD20
extern D2DrlgLinkStrc gAct5TundraDrlgLink[];   // 0x0000000145CFBE90
int sub_00000001402AF470(void const*, int);   // 0x0000000140B68E70
void DRLGOUTPLACE_InitLevelLinks(unsigned char, D2DrlgStrc*, D2DrlgLinkStrc const*, int(*)(void const*,int), void(*)(Unit_1402AF680*,int,int const*));   // 0x0000000140B69200
void DRLGOUTPLACE_SetOverlapWarps(unsigned char, D2DrlgStrc*, int, int);   // 0x0000000140B69A00
void DRLGOUTPLACE_AddLevelOrths(unsigned char, D2DrlgStrc*, int, int);   // 0x0000000140B69C20

// 0x0000000140B6CA50
void DRLGOUTPLACE_CreateAct5LevelConnections(unsigned char nArg1, void* pArg2)
{
    DRLGOUTPLACE_InitLevelLinks(nArg1, (D2DrlgStrc*)pArg2, (D2DrlgLinkStrc const*)gAct5OutdoorDrlgLink, 0, 0);
    DRLGOUTPLACE_InitLevelLinks(nArg1, (D2DrlgStrc*)pArg2, (D2DrlgLinkStrc const*)gAct5TundraDrlgLink, 0, 0);
    DRLGOUTPLACE_SetOverlapWarps(nArg1, (D2DrlgStrc*)pArg2, 111, 112);
    DRLGOUTPLACE_AddLevelOrths(nArg1, (D2DrlgStrc*)pArg2, 111, 112);
    DRLGOUTPLACE_SetOverlapWarps(nArg1, (D2DrlgStrc*)pArg2, 110, 111);
    DRLGOUTPLACE_SetOverlapWarps(nArg1, (D2DrlgStrc*)pArg2, 109, 110);
    DRLGOUTPLACE_InitLevelLinks(nArg1, (D2DrlgStrc*)pArg2, (D2DrlgLinkStrc const*)gAct5UbersDrlgLink, (int(*)(void const*,int))sub_00000001402AF470, 0);
}
