// Starting point from Iblis-2R, Release 0x14017A5A0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2UnitStrc
{
    char unk0x000[0x124];
    unsigned int dwFlagEx;                  // 0x124
    char unk0x128[4];
    int dwOwnerGUID;                        // 0x12C
    char unk0x130[0x1BD - 0x130];
    unsigned char tableIndex;               // 0x1BD
};

struct Record_1401B7560
{
    char unk0x000[0x16C];
    int clientCalc;                      // 0x16C
};
Record_1401B7560* sub_000000014038E5C0(unsigned char nVersion, int nId);   // 0x000000014038E5C0
int sub_000000014089F2E0(D2UnitStrc* pUnit, int nSkill);   // 0x000000014089F2E0
int sub_0000000140B01F60(unsigned char nVersion, int nMissile, int nLevel);   // 0x0000000140B01F60
struct Object_1401B5340;
int sub_0000000140AE7590(unsigned char nVersion, Object_1401B5340* pUnit, int nCalc, int nSkill, int nLevel);   // 0x0000000140AE7590
void sub_0000000140184560(D2UnitStrc* pOwner, D2UnitStrc* pUnit, int nMissile, int nUnused, int nSkill, int nLevel, int nOwner, int nVelocity);

struct Tables
{
    char unk0x0000[0x1128];
    int missileCount;                       // 0x1160
};
struct D2DataTablesSlotStrc
{
    Tables* pDataTables;
    void* unused;
};
extern D2DataTablesSlotStrc g_aDataTables[];

inline unsigned char UNITS_GetVersion(D2UnitStrc* pUnit)
{
    if (!pUnit)
        return 0;
    return pUnit->tableIndex;
}

inline int UNITS_GetOwnerGUID(D2UnitStrc* pUnit)
{
    if (!pUnit)
        return -1;
    return pUnit->dwOwnerGUID;
}

__forceinline Tables* DATATBLS_Get(unsigned char nVersion)
{
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    return g_aDataTables[nVersion].pDataTables;
}

// non-original: the test's result goes through a local; the original probably has an inline check here
__forceinline int IsZero(const void* p)
{
    int nResult = !p;
    int& rResult = nResult;
    return rResult;
}

// Fires the skill's missile from the unit, with the missile's velocity for the level plus the skill's own bonus.
// 0x0000000140718A80
int sub_0000000140718A80(D2UnitStrc* pUnit, int nSkill, int nLevel)
{
    unsigned char nVersion = UNITS_GetVersion(pUnit);
    Record_1401B7560* pRecord = sub_000000014038E5C0(nVersion, nSkill);
    if (IsZero(pRecord))
        return 0;
    const int nMissile = sub_000000014089F2E0(pUnit, nSkill);
    if (nMissile < 0 || nMissile >= DATATBLS_Get(nVersion)->missileCount)
        return 0;
    if (pUnit)
        pUnit->dwFlagEx |= 0x40;
    int nVelocity = sub_0000000140B01F60(nVersion, nMissile, nLevel);
    nVelocity += sub_0000000140AE7590(nVersion, reinterpret_cast<Object_1401B5340*>(pUnit), pRecord->clientCalc, nSkill, nLevel);
    sub_0000000140184560(pUnit, pUnit, nMissile, nVersion, nSkill, nLevel, UNITS_GetOwnerGUID(pUnit), nVelocity);
    return 1;
}
