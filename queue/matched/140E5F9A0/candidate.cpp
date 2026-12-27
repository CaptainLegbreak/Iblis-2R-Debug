// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2MonsterModeEvent;
struct D2SkillsTxt;
struct Object_140DE0A60;
struct Object_140EB2AA0;
struct ROOM;
struct Room_140263330;
struct UNIT;
struct D2MonsterModeEvent
{
    void* _unk0x00[6];
};
struct D2SkillsTxt
{
    char _unk0x00[0x6E];
    short n6E;                              // 0x6E
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
    char _unk0x107[0xD1];
    void* ap1D8[1];                         // 0x1D8
};

int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
int sub_00000001409D2F20(void*);   // 0x00000001409D2F20
int sub_00000001409D2F70(void*);   // 0x00000001409D2F70
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_00000001409F8CE0(void*);   // 0x00000001409F8CE0
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A35850(Room_140263330*, int, int, int, int);   // 0x0000000140A35850
// iblis: differs the types here are placeholders, and the code is the same
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERREGION_RecordMonsterKill(void*, void*);   // 0x0000000140D8A1E0
void sub_0000000140DE0A60(Object_140DE0A60*, UNIT*, UNIT*);   // 0x0000000140DE0A60
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_ResurrectUnit(D2GameStrc*, UNIT*);   // 0x0000000140E632B0
int sub_0000000140EB2AA0(Object_140EB2AA0*, UNIT*, int);   // 0x0000000140EB2AA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E5F9A0
int sub_0000000140E5F9A0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    if (!MONSTERS_IsDead(pLocal2) || sub_00000001409D2F70(pLocal2) || sub_00000001409D2F20(pLocal2))
        return 0;
    int nLocal3 = UnitGetGameX(pLocal2);
    int nLocal4 = UnitGetGameY(pLocal2);
    int nLocal5 = !UnitGetType(pLocal2) ? 0x1C09 : 0x3C01;
    ROOM* pLocal6 = UnitGetRoom(pLocal2);
    if (!pLocal6)
        return 0;
    int nLocal7 = sub_00000001409E9F90(pLocal2);
    if (sub_0000000140A35850((Room_140263330*)pLocal6, nLocal3, nLocal4, nLocal7, nLocal5))
        return 0;
    PATH_SetPathTarget(sub_00000001409F41F0(pArg2), pLocal2);
    SKILLS_ResurrectUnit(pArg1, pLocal2);
    if (UnitGetType(pLocal2) == 1)
    {
        int nLocal8 = sub_0000000140EB2AA0((Object_140EB2AA0*)pArg1, pLocal2, 1);
        D2MonsterModeEvent tLocal9;
        MONSTERMODE_GetModeChangeInfo(pLocal2, nLocal8, &tLocal9);
        sub_0000000140EB2AA0((Object_140EB2AA0*)pArg1, pLocal2, 1);
        D2GAME_ModeChange(pArg1, &tLocal9, nLocal8 != 14 ? 1 : 0);
        if (sub_00000001409F8CE0(pArg2))
        {
            MONSTERREGION_RecordMonsterKill(&pArg1->ap1D8[0], pLocal2);
            sub_0000000140DE0A60((Object_140DE0A60*)pArg1, pArg2, pLocal2);
        }
    }
    if (pLocal1->n6E >= 0 && pLocal1->n6E < DataTablesGetNumOverlays(pArg1->gameVersion))
        UNITS_SetOverlay(pLocal2, pLocal1->n6E, 0);
    return 1;
}
