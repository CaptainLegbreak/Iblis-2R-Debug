// 0x0000000140CC97A0  Source/D2Game/Ai/AiTactics.cpp
// D2R-only (AI tactics): puts the unit into a mode aimed at a point.
struct D2GameStrc;
struct D2UnitStrc;

struct D2MonsterModeEvent
{
    int nMode;                                         // +0x00
    D2UnitStrc* pUnit;                                 // +0x08
    D2UnitStrc* pOwner;                                // +0x10
    int nX;                                            // +0x18
    int nY;                                            // +0x1C
    long long nUnk20;                                  // +0x20
    long long nUnk28;                                  // +0x28
};

void sub_0000000140C16DB0_InitModeEvent(D2UnitStrc* pUnit, int nMode, D2MonsterModeEvent* pEvent); // 0x0000000140C16DB0
void sub_0000000140C16F40_SetMode(D2GameStrc* pGame, D2MonsterModeEvent* pEvent, int nValue); // 0x0000000140C16F40

// 0x0000000140CC97A0
void sub_0000000140CC97A0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nMode, int nX, int nY)
{
    D2MonsterModeEvent tEvent;
    sub_0000000140C16DB0_InitModeEvent(pUnit, nMode, &tEvent);
    tEvent.nX = nX;
    tEvent.nY = nY;
    sub_0000000140C16F40_SetMode(pGame, &tEvent, 1);
}
