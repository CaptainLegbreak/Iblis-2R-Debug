// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgLinkStrc;
struct D2DrlgStrc;
struct Layout_1402AF080;
struct Object_140B69050;
struct Unit_1402AF680;

extern D2DrlgLinkStrc gAct1WildernessDrlgLink[];   // 0x0000000145CFB310
extern D2DrlgLinkStrc gAct1MonasteryDrlgLink[];   // 0x0000000145CFB480
int DRLGOUTPLACE_LinkAct1Wilderness(Layout_1402AF080*, int);   // 0x0000000140B689E0
int DRLGOUTPLACE_LinkAct1Monastery(Layout_1402AF080*, int);   // 0x0000000140B68BA0
void sub_0000000140B69050(Object_140B69050*, int, int*);   // 0x0000000140B69050
void DRLGOUTPLACE_InitLevelLinks(unsigned char, D2DrlgStrc*, D2DrlgLinkStrc const*, int(*)(void const*,int), void(*)(Unit_1402AF680*,int,int const*));   // 0x0000000140B69200
void DRLGOUTPLACE_AddLevelOrths(unsigned char, D2DrlgStrc*, int, int);   // 0x0000000140B69C20

// 0x0000000140B69D30
void DRLGOUTPLACE_CreateAct1LevelConnections(unsigned char nArg1, void* pArg2)
{
    DRLGOUTPLACE_InitLevelLinks(nArg1, (D2DrlgStrc*)pArg2, (D2DrlgLinkStrc const*)gAct1WildernessDrlgLink, (int(*)(void const*,int))DRLGOUTPLACE_LinkAct1Wilderness, (void(*)(Unit_1402AF680*,int,int const*))sub_0000000140B69050);
    DRLGOUTPLACE_InitLevelLinks(nArg1, (D2DrlgStrc*)pArg2, (D2DrlgLinkStrc const*)gAct1MonasteryDrlgLink, (int(*)(void const*,int))DRLGOUTPLACE_LinkAct1Monastery, (void(*)(Unit_1402AF680*,int,int const*))sub_0000000140B69050);
    DRLGOUTPLACE_AddLevelOrths(nArg1, (D2DrlgStrc*)pArg2, 1, 17);
}
