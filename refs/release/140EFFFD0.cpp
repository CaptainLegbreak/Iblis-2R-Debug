// Starting point from Iblis-Resurrected, ReleaseAssert 0x1405D73F0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140EFFFD0  Source/D2Game/Ai/AiPet.cpp
// D2R-only (pet AI). Sends a pet wandering around a point: resets its path, sets the path type and velocity, then
// starts the wander; on success the pet's AI state is updated.
#include "D2Assert.h"

struct D2GameStrc;
struct D2UnitStrc;

void sub_00000001404A6D00_ResetPath(D2UnitStrc* pUnit);
void sub_0000000140CC9B00_SetVelocity(D2UnitStrc* pUnit, int nPathType, int nVelocityBonus, unsigned char nDistance);   // 0x0000000140CC9B00
int sub_00000001404A7650_WanderAroundPoint(D2GameStrc* pGame, D2UnitStrc* pUnit, int nX, int nY, unsigned char bRun, int nRange, short nSteps);
void sub_00000001405D74B0_OnWander(D2GameStrc* pGame, D2UnitStrc* pUnit);

// 0x0000000140EFFFD0
bool sub_0000000140EFFFD0_WanderAroundPoint(D2GameStrc* pGame, D2UnitStrc* pUnit, int nX, int nY, int nRange, unsigned char bRun,
                                            int nVelocityBonus, unsigned char nDistance, int nPathType)
{
#line 516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
    D2_ASSERT(pet);

    sub_00000001404A6D00_ResetPath(pUnit);
    sub_0000000140CC9B00_SetVelocity(pUnit, nPathType, nVelocityBonus, nDistance);
    if (sub_00000001404A7650_WanderAroundPoint(pGame, pUnit, nX, nY, bRun, nRange, 4))
    {
        sub_00000001405D74B0_OnWander(pGame, pUnit);
        return true;
    }

    return false;
}
