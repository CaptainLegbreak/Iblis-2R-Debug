// Starts a plain attack: a living player begins skill 0, a monster goes to its attack mode.
#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;
struct D2MonsterModeEvent
{
    int nMode;                              // 0x00
    UNIT* hUnit;                            // 0x08
    UNIT* pOwner;                           // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140BE5600(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140BE5800(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5800
int sub_0000000140C9B2D0(void*, void*, int);   // 0x0000000140C9B2D0
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
void sub_0000000140C16DB0(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40

// 0x0000000140BF72E0
int SKILLS_StartBasicAttack(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget)
{
#line 5200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
#line 5201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hTarget);
#line 5202 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptGame);
    switch (UnitGetType(hUnit))
    {
    case 0:
    {
        if (UnitIsDead(hUnit))
            break;
        sub_0000000140BE5600(ptGame, hUnit, nullptr, 1, 0, 0, 1, 0);
        void* hSkill = sub_00000001409D4A50(hUnit, 0, -1);
#line 5216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        int nTargetId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
        int nTargetType = UnitGetType(hTarget);
        sub_0000000140BE5800(ptGame, hUnit, hSkill, 7, nTargetType, nTargetId, 0, 0);
        break;
    }
    case 1:
    {
        sub_0000000140C9B2D0(ptGame, hUnit, 1);
        sub_00000001409F6540(hUnit, nullptr, -1);
        D2MonsterModeEvent tEvent;
        sub_0000000140C16DB0(hUnit, 4, &tEvent);
        tEvent.pOwner = hTarget;
        D2GAME_ModeChange(ptGame, &tEvent, 1);
        break;
    }
    }
    return 1;
}
