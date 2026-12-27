// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140C9ED20;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0xA2];
    short nA2;                              // 0xA2
};

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140DE5310
void sub_0000000140DE5310(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4)
{
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(pArg2);
    if (!pLocal1)
        return;
    int nLocal2 = STATLIST_GetStatValue(pLocal1->gameVersion, pArg4, 350, 0);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pLocal1->gameVersion, nLocal2);
    if (!pLocal3)
        return;
    unsigned short nLocal4 = STATLIST_GetStatValue(pLocal1->gameVersion, pArg4, 84, 0);
    for (unsigned short nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
    {
        int nLocal6 = STATLIST_GetStatValue(pLocal1->gameVersion, pArg4, 353, nLocal5);
        int nLocal7 = STATLIST_GetStatValue(pLocal1->gameVersion, pArg4, 354, nLocal5);
        UNIT* pLocal8 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pLocal1, nLocal6, nLocal7);
        if (pLocal8 && StatsGetState_1409D1C80(pLocal8, pLocal3->nA2))
        {
            D2StatListStrc* hAffectedList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pLocal8, pLocal3->nA2);
#line 1736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
            D2_ASSERT(hAffectedList != nullptr);
            if (hAffectedList)
            {
                int nLocal9 = STATLIST_GetStatValue(pLocal1->gameVersion, hAffectedList, 353, 0);
                int nLocal10 = STATLIST_GetStatValue(pLocal1->gameVersion, hAffectedList, 354, 0);
                if (nLocal9 == UnitGetType(pArg2) && nLocal10 == UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp", 0x6CE))
                {
                    sub_00000001409160B0(pLocal8, hAffectedList);
                    sub_00000001409147C0(pLocal1->gameVersion, hAffectedList);
                }
            }
        }
    }
    SKILLS_RemoveStateAndRefreshPassives(nArg1, pArg2, nArg3, pArg4);
}
