// 0x0000000140BF8340  Source/D2Game/Skills/Skills.cpp
// Adapted from Iblis-Codex's SKILLS_ApplyDamageToTarget (1.14d, Source/D2Game/Skills/Skills.cpp).

#include "D2Assert.h"

struct D2GameStrc;
struct UNIT;

struct D2DamageStrc
{
    unsigned int dwHitFlags;                         // +0x00
    unsigned short wResultFlags;                     // +0x04
};

int UnitGetType(UNIT* pUnit);   // 0x00000001409F3CD0
UNIT* sub_0000000140C99D50_GetOwner(D2GameStrc* pGame, UNIT* pUnit);   // 0x0000000140C99D50
int SUNITDMG_ApplyBlockOrDodge(D2GameStrc* pGame, UNIT* pAttacker, UNIT* pDefender, int bAvoid, int bBlock);   // 0x0000000140C23060
int STATES_CheckState(UNIT* pUnit, int nState);   // 0x00000001409D1C80
void D2GAME_MONSTER_ApplyCriticalDamage(UNIT* pAttacker, UNIT* pDefender, D2DamageStrc* pDamage);   // 0x0000000140E770C0
void SUNITDMG_ExecuteEvents(D2GameStrc* pGame, UNIT* pAttacker, UNIT* pDefender, int bMissile, D2DamageStrc* pDamage);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* pGame, UNIT* pAttacker, UNIT* pDefender, D2DamageStrc* pDamage);   // 0x0000000140C1F9A0

// 0x0000000140BF8340
void SKILLS_ApplyDamageToTarget(D2GameStrc* pGame, UNIT* pAttacker, UNIT* pDefender, D2DamageStrc* pDamage, int nFlags)
{
    if (!pAttacker || !pDefender)
    {
        return;
    }

    if (UnitGetType(pAttacker) == 3)
    {
        UNIT* pOwner = sub_0000000140C99D50_GetOwner(pGame, pAttacker);
        if (pOwner)
        {
            pAttacker = pOwner;
        }
    }

    if (!(pDamage->wResultFlags & 1))
    {
        return;
    }

    const int nBlockFlags = SUNITDMG_ApplyBlockOrDodge(pGame, pAttacker, pDefender, 1, 0);
    if (nBlockFlags & 2)
    {
        pDamage->wResultFlags |= 0x100;
    }

    if (nBlockFlags & 4)
    {
        pDamage->wResultFlags |= 0x80;
    }

    if (nBlockFlags & 0x10)
    {
        pDamage->wResultFlags |= 0x8000;
    }

    if (nBlockFlags & 1)
    {
        pDamage->wResultFlags |= 0x10;
    }

    if (nBlockFlags)
    {
        pDamage->wResultFlags &= ~1;
    }

    if (pDamage->wResultFlags & 1 && !STATES_CheckState(pDefender, 54))
    {
        pDamage->wResultFlags |= 4;
    }

    D2GAME_MONSTER_ApplyCriticalDamage(pAttacker, pDefender, pDamage);

    if (pDamage->wResultFlags & 1)
    {
        SUNITDMG_ExecuteEvents(pGame, pAttacker, pDefender, 1, pDamage);
    }

    SUNITDMG_ExecuteMissileDamage(pGame, pAttacker, pDefender, pDamage);
}
