// Leap Attack's server function: the leap itself, the landing with its nova of missiles, and the strike after it.
#include "D2Assert.h"

struct Game;
struct Unit;
struct UNIT;
struct Object_140E448C0;
struct D2SkillStrc;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int sub_0000000140E44450(D2GameStrc* ptGame, UNIT* hUnit, D2SkillStrc* hSkill);   // 0x0000000140E44450
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140E47DC0(UNIT*, int);   // 0x0000000140E47DC0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void sub_0000000140BF3390(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int);   // 0x0000000140BF3390
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void* sub_0000000140E448C0(D2GameStrc*, UNIT*, Object_140E448C0*);   // 0x0000000140E448C0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140C9C6A0(D2GameStrc* ptGame, UNIT* hUnit, int nFlag);   // 0x0000000140C9C6A0
int sub_0000000140E44220(D2GameStrc* ptGame, UNIT* hUnit, D2SkillStrc* hSkill);   // 0x0000000140E44220
int sub_0000000140E44E90(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E44E90

// 0x0000000140E42530
int SKILLS_SrvDo078_LeapAttack(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* hSkill = (D2SkillStrc*)sub_00000001409D4A80(hUnit, nSkillId, 0);
#line 2528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    int nFlags = SKILLS_GetFlags(hSkill);
    if (nFlags & 0x100)
    {
        if (sub_0000000140E44450(ptGame, hUnit, hSkill))
        {
            if (UnitGetType(hUnit) == 0)
            {
                int nMissileId = sub_0000000140E47DC0(hUnit, nSkillId);
                if (nMissileId >= 0 && nMissileId < DataTablesGetNumMissileStats(ptGame->nDataSet))
                    sub_0000000140BF3390(ptGame, hUnit, hUnit, nMissileId, nSkillId, nSkillLevel, GetUnitCastId(hUnit), 0);
            }
            void* hTarget = sub_0000000140E448C0(ptGame, hUnit, (Object_140E448C0*)hSkill);
            if (!hTarget)
            {
                EVENT_DeleteEvent(ptGame, hUnit, 1, 0);
                EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 1, ptGame->dwGameFrame + 4, 0, 0, 0);
                return 0;
            }
            sub_0000000140C9C6A0(ptGame, hUnit, 16);
        }
        return 1;
    }
    if (nFlags & 0x80)
        return sub_0000000140E44220(ptGame, hUnit, hSkill);
    if (SKILLS_GetFlags(hSkill) & 0x200)
        return sub_0000000140E44E90(ptGame, hUnit, nSkillId, nSkillLevel);
    SKILLS_SetFlags(hSkill, 0x1000);
    return 1;
}
