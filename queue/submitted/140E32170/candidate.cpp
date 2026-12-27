// Corpse explosion's damage to one unit: only the elemental part outside the inner circle.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct UNIT;
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int n10;                                // 0x10
    void* pArgs;                            // 0x18
};
struct DamageHead
{
    int n00;                                // 0x00
    unsigned short wResultFlags;            // 0x04
    int nSkillId;                           // 0x08
    bool b0C;                               // 0x0C
    char _unk0x0D[0xB];
    int nPhysicalDamage;                    // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct DamageStats
{
    char _unk0x00[0xD8];

    DamageStats();   // 0x0000000140BC1330
};
struct DamageList
{
    char _unk0x00[0x28];

    DamageList();   // 0x0000000140BC1400
};
struct DamageTail
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int nHitClass;                          // 0x2C
    bool b30;                               // 0x30
    unsigned char b31;                      // 0x31
    char _unk0x32[0x2];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct D2DamageStrc
{
    DamageHead tHead;                       // 0x00
    DamageStats tStats;                     // 0x40
    DamageTail tTail;                       // 0x118
    DamageList tList;                       // 0x158

    D2DamageStrc() = default;
    D2DamageStrc(const D2DamageStrc& tOther);   // 0x0000000140C2DC50
    ~D2DamageStrc();   // 0x0000000140BC19B0
};

struct D2ExplosionStrc
{
    D2DamageStrc* ptDamage;                 // 0x00
    int nX;                                 // 0x08
    int nY;                                 // 0x0C
    int nInnerRange;                        // 0x10
};

int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int nArg4, D2DamageStrc* ptDamage);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C1F9A0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E32170
int SKILLS_AuraCallback_ApplyCorpseExplosionDamage(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2ExplosionStrc* ptCEInfo = (D2ExplosionStrc*)pAuraCallback->pArgs;
#line 1724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(ptCEInfo);
    if (!ptCEInfo)
        return 0;
    D2DamageStrc tDamage = *ptCEInfo->ptDamage;
    if (ptCEInfo->nInnerRange < PATH_ComputeSquaredDistance(ptCEInfo->nX, ptCEInfo->nY, UnitGetGameX(hUnit), UnitGetGameY(hUnit)))
        tDamage.tHead.nPhysicalDamage = 0;
    else if (tDamage.tHead.nPhysicalDamage > 0)
        tDamage.tHead.wResultFlags |= 1;
    SUNITDMG_ExecuteEvents(pAuraCallback->pGame, pAuraCallback->pOwner, hUnit, 1, &tDamage);
    SUNITDMG_ExecuteMissileDamage(pAuraCallback->pGame, pAuraCallback->pOwner, hUnit, &tDamage);
    return 1;
}
