#include "D2Assert.h"
// SUnit.cpp754 target getter. The latter calls real ValidateTargetUnit first, then PATH_GetTargetUnit and excludes self.
struct D2GameStrc{char p[0x106];unsigned char version;};struct D2UnitStrc;struct Path{char p[0x70];D2UnitStrc*target;};
struct D2UnitStrc{int type;char p4[0x38-4];Path*path;char p40[0x12C-0x40];unsigned context;};
void Validate(D2GameStrc*,D2UnitStrc*); // 0x0000000140C9B350
int sub_00000001409D7D60(D2UnitStrc*,int); // 0x00000001409D7D60
struct Game;
struct Unit;
int sub_0000000140E2CBF0(Game* pGame, Unit* pUnit, Unit* pTarget, int nSkill, int nLevel, bool bFlag); // 0x0000000140E2CBF0
D2UnitStrc* Target(D2GameStrc*g,D2UnitStrc*u);   // 0x0000000140C9B350
// Runs the skill's hit on the unit's target when there is one and the check on it passes.
// 0x0000000140E2CB70
int sub_0000000140E2CB70(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkill, int nLevel)
{
    D2UnitStrc* pTarget = Target(pGame, pUnit);
    if (!pTarget || !sub_00000001409D7D60(pTarget, 0))
        return 0;
    return sub_0000000140E2CBF0((Game*)pGame, (Unit*)pUnit, (Unit*)pTarget, nSkill, nLevel, false);
}
