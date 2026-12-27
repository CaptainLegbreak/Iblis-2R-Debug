// iblis: std:c++17
// Starts the skill a unit has in use, after the checks that can stop it: its state, its uses left, its target, the town.
#include "D2Common/CmnAccess.h"

struct D2ClientStrc;
struct D2SkillStrc;
struct Object_1409D5080;
struct Object_1409D5AE0;
struct Object_140C868E0;
struct ROOM;
struct Room;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int nFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x2A6];
    unsigned char n2D0;                     // 0x2D0
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x204];
    unsigned int n204;                      // 0x204
    int n208;                               // 0x208
    int n20C;                               // 0x20C
};

D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
bool sub_0000000140BEF530(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId);   // 0x0000000140BEF530
int PLRMODE_ChangeModeToCoords(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
// iblis: differs the types here are placeholders, and the code is the same
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int sub_00000001409D5080(Object_1409D5080*, int*, int*, int*, int*);   // 0x00000001409D5080
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_00000001409DA2F0(UNIT*);   // 0x00000001409DA2F0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int SUNIT_CanAllyBeTargetedBySkill(void*, void*, void*, int);   // 0x0000000140C9DB50
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_StartSkill(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140BF5540
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int sub_0000000140C868E0(Object_140C868E0*);   // 0x0000000140C868E0

// 0x0000000140BEF6F0
int sub_0000000140BEF6F0(D2GameStrc* ptGame, UNIT* hUnit)
{
    void* hSkill = UNITS_GetUsedSkill(hUnit);
    if (!hSkill)
        return 0;
#line 3399 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    int nSkillId = sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__);
    if (!sub_0000000140BEF530(ptGame, hUnit, nSkillId))
    {
        if (UnitGetType(hUnit) == 0)
            PLRMODE_ChangeModeToCoords(ptGame, hUnit, nullptr, 5, 0, 0, 1, 0);
        return 0;
    }
    int nSkillLevel = SkillsGetLevel(hUnit, (Object_1409D5AE0*)hSkill, 1, 0);
    int nOwnerId;
    int nItemLevel;
    int nCharges;
    if (sub_00000001409D5080((Object_1409D5080*)hSkill, &nOwnerId, &nItemLevel, &nSkillLevel, &nCharges) && !nCharges)
        return 0;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    if (ptSkillsTxt->n2D0 == 3)
        sub_00000001409DA2F0(hUnit);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (hTarget && !(ptSkillsTxt->an24[3] & gdwBitMasks[2]) && SUNIT_CanAllyBeTargetedBySkill(ptGame, hUnit, hTarget, nSkillId))
        return 0;
    if (!(ptSkillsTxt->an24[1] & gdwBitMasks[0]))
    {
        ROOM* hRoom = UnitGetRoom(hUnit);
        if (DungeonTestRoomTown((Room*)hRoom))
        {
            sub_00000001409F6540(hUnit, nullptr, -1);
            switch (UnitGetType(hUnit))
            {
            case 1:
                return 0;
            case 0:
                PLRMODE_ChangeModeToCoords(ptGame, hUnit, nullptr, 5, 0, 0, 1, 0);
                break;
            }
            return 0;
        }
    }
    int nResult = SKILLS_StartSkill(ptGame, hUnit, nSkillId, nSkillLevel, 0);
    if (UnitGetType(hUnit) == 0)
    {
        if (nResult)
        {
            D2PlayerDataStrc* ptPlayerData = UnitGetPlayerInfo(hUnit);
            D2ClientStrc* hClient = UnitGetClient(hUnit);
            ptPlayerData->n204 = hClient ? sub_0000000140C868E0((Object_140C868E0*)hClient) : 0;
            ptPlayerData->n20C = ptGame->nFrame;
        }
        else
        {
            PLRMODE_ChangeModeToCoords(ptGame, hUnit, nullptr, 5, 0, 0, 1, 0);
        }
    }
    return nResult;
}
