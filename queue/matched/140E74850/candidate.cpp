// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2AiControlStrc;
struct D2GameStrc;
struct D2MonsterModeEvent;
struct D2SkillsTxt;
struct UNIT;
struct D2StatListStrc;
struct D2MonsterModeEvent
{
    void* _unk0x00[7];
};
struct D2SkillsTxt
{
    char _unk0x00[0x138];
    int dwSumUModCalc;                  // 0x138
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMonUniqueMods(unsigned char);   // 0x00000001406962B0
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A8D450(unsigned char, int, int*, int*);   // 0x0000000140A8D450
int sub_0000000140ADEB60(unsigned char, int, int);   // 0x0000000140ADEB60
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CA9D20(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E03F50(void*, void*, int, int);   // 0x0000000140E03F50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E74850
void sub_0000000140E74850(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1)
        return;
    int nLocal2;
    int nMonster = sub_0000000140BF38C0(pArg2, 0, nArg4, nArg5, &nLocal2, nullptr, nullptr);
#line 628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return;
    if (UnitGetType(pArg3) != 1)
        return;
    int nLocal3 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp", 639);
    unsigned char nLocal4 = pArg1->gameVersion;
    int nLocal5;
    sub_0000000140A8D450(nLocal4, nLocal3, nullptr, &nLocal5);
    int nLocal6 = sub_0000000140ADEB60(pArg1->gameVersion, nMonster, nLocal5);
    sub_0000000140E03F50(pArg1, pArg3, (short)(unsigned short)nLocal6, nLocal2);
    sub_0000000140CC00A0(pArg1, pArg3, CMNACCESS_GetMonsterUnk30(pArg3), 15);
    D2MonsterModeEvent tLocal7;
    MONSTERMODE_GetModeChangeInfo(pArg3, nLocal2, &tLocal7);
    D2GAME_ModeChange(pArg1, &tLocal7, 1);
    SKILLS_GetPassiveState(pArg3, 142, 1);
    int nLocal8 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillEMonst.cpp", 650);
    int nLocal9 = UnitGetType(pArg2);
    D2StatListStrc* pLocal10 = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal9, nLocal8);
    if (pLocal10)
    {
        sub_0000000140911120(pArg3, pLocal10, 1);
        sub_0000000140914A40(pLocal10, 142);
        StatListSetStat(pArg1->gameVersion, pLocal10, 355, nLocal6, 0);
    }
    int nLocal11 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->dwSumUModCalc, nArg4, nArg5);
    if (nLocal11 > 0 && nLocal11 < DataTablesGetNumMonUniqueMods(pArg1->gameVersion))
        sub_0000000140CA9D20(pArg1, pArg3, nLocal11, 0);
}
