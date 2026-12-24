#include "D2Assert.h"
// SUnit.cpp754 target getter. The latter calls real ValidateTargetUnit first, then PATH_GetTargetUnit and excludes self.
struct D2GameStrc{char p[0x106];unsigned char version;};struct UNIT;struct Path{char p[0x70];UNIT*target;};
struct UNIT{int type;char p4[0x38-4];Path*path;char p40[0x12C-0x40];unsigned context;};
void Validate(D2GameStrc*,UNIT*); // 0x0000000140C9B350
int sub_00000001409D7D60(UNIT*,int); // 0x00000001409D7D60
struct Game;
struct Unit;
int sub_0000000140E2CBF0(Game* pGame, Unit* pUnit, Unit* pTarget, int nSkill, int nLevel, bool bFlag); // 0x0000000140E2CBF0
UNIT* Target(D2GameStrc*g,UNIT*u);   // 0x0000000140C9B350
// Runs the skill's hit on the unit's target when there is one and the check on it passes.
// 0x0000000140E2CB70
int sub_0000000140E2CB70(D2GameStrc* pGame, UNIT* pUnit, int nSkill, int nLevel)
{
    UNIT* pTarget = Target(pGame, pUnit);
    if (!pTarget || !sub_00000001409D7D60(pTarget, 0))
        return 0;
    return sub_0000000140E2CBF0((Game*)pGame, (Unit*)pUnit, (Unit*)pTarget, nSkill, nLevel, false);
}
