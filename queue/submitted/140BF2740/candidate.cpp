// iblis: std:c++17
// Takes back the points a unit has spent on one skill, with the state it gave.
#include "D2Common/CmnAccess.h"

struct D2ClientStrc;
struct D2SkillsTxt;
struct Object_1409D5AE0;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    D2SkillStrc* pNextSkill;                // 0x08
    char _unk0x10[0x3C];
    int nOwnerGUID;                         // 0x4C
};

int sub_00000001409D40C0(unsigned char, int);   // 0x00000001409D40C0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
D2SkillStrc* UNITS_GetStartSkill(UNIT*);   // 0x00000001409F63C0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void sub_0000000140BF28F0(UNIT*, int, int, int);   // 0x0000000140BF28F0
void sub_0000000140C79240(D2ClientStrc* pClient, UNIT* hUnit, unsigned short nSkillId, int nSkillLevel, int bRemove);   // 0x0000000140C79240
// iblis: differs the last two arguments are stored here as ints
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void D2GAME_UpdatePlayerVitals(void* ptGame, void* hUnit);   // 0x0000000140C64C90
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_UpdatePlayerItems(void*, void*, int);   // 0x0000000140C65320
void sub_0000000140BF4550(UNIT*);   // 0x0000000140BF4550

// 0x0000000140BF2740
void sub_0000000140BF2740(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return;
    int nState = sub_00000001409D40C0(ptGame->gameVersion, nSkillId);
    if (nState)
        SKILLS_GetPassiveState(hUnit, nState, 0);
    D2SkillStrc* ptSkill = UNITS_GetStartSkill(hUnit);
    int bFound = 0;
    while (ptSkill)
    {
        if (ptSkill->pSkillsTxt == ptSkillsTxt && ptSkill->nOwnerGUID == -1)
        {
            bFound = 1;
            break;
        }
        ptSkill = ptSkill->pNextSkill;
    }
    if (!bFound)
        return;
    void* hSkill = sub_00000001409D4A50(hUnit, nSkillId, -1);
    if (!hSkill)
        return;
    int nPoints = SkillsGetLevel(hUnit, (Object_1409D5AE0*)hSkill, 0, 0);
    sub_0000000140BF28F0(hUnit, nSkillId, 0, 1);
    sub_0000000140C79240(UnitGetClient(hUnit), hUnit, (unsigned short)nSkillId, 0, 1);
    sub_0000000140912830(hUnit, 5, nPoints, 0);
    D2GAME_UpdatePlayerVitals(ptGame, hUnit);
    D2GAME_UpdatePlayerItems(ptGame, hUnit, 1);
    sub_0000000140BF4550(hUnit);
}
