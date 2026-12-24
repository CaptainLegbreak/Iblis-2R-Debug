// Starting point from Iblis-2R, Release 0x1403650A0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2UnitStrc;
struct Path{char gap[0x70];D2UnitStrc* target;};
struct Combat;
struct StatList;
struct StatRecord;
struct Record_1401B7560 { char _unk0x00[0x29]; unsigned char nFlags29; };
struct GamePrefix;
struct D2UnitStrc
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
    int dwUnitId;                           // 0x08
    char gap0C[0x2C];
    Path* pDynamicPath;                     // 0x38
    char gap40[0x48];                       // 0x40..0x88
    void* stats;                        // 0x88
    char gap90[0x70];                       // 0x90..0x100
    void* pSkills100;                       // 0x100
    Combat* pCombat;                        // 0x108
    char gap110[0x14];
    unsigned int dwFlags;                   // 0x124
    unsigned int dwFlagEx;                  // 0x128
    unsigned int dwOwnerGUID;                          // 0x12C
    char gap130[0x8D];
    unsigned char tableIndex;               // 0x1BD
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char version;                  // 0x106
};

struct IAllocator_415AEB00;
struct IAllocator_415AEB00VTable
{
    void (*pReserved[4])();
    void (*pfFree)(IAllocator_415AEB00*, void*);
};
struct IAllocator_415AEB00
{
    const IAllocator_415AEB00VTable* pVTable;
};
IAllocator_415AEB00* FOG_GetAllocator(); // 0x00000001436E8960

struct DamageCallbackObject
{
    virtual ~DamageCallbackObject();
};
struct Tagged14005F1C0;
void sub_000000014005EF70(Tagged14005F1C0*);
struct DamageCallbackStorage
{
    union
    {
        unsigned char aInlineData[0x28];
        unsigned long long nTaggedObject;
    };

    __forceinline DamageCallbackStorage() : aInlineData{}
    {
        nTaggedObject = 1;
    }

    __forceinline DamageCallbackObject* GetObject()
    {
        if (nTaggedObject & 1)
            return reinterpret_cast<DamageCallbackObject*>(nTaggedObject & ~1ull);
        return reinterpret_cast<DamageCallbackObject*>(this);
    }

    __forceinline ~DamageCallbackStorage()
    {
        if (auto* pObject = GetObject())
        {
            pObject->~DamageCallbackObject();
            sub_000000014005EF70((Tagged14005F1C0*)this);
        }
    }
};

struct DamageListEntry { int words[3]; };
struct DamageList
{
    DamageListEntry* pData;
    unsigned long long nSize;
    long long nCapacity;
    DamageListEntry aInline[16];

    __forceinline DamageList()
        : pData(aInline), nSize(0), nCapacity(-9223372036854775807LL + 15) {}

    __forceinline ~DamageList()
    {
        if (nCapacity >= 0)
        {
            void* const pAllocation = pData;
            IAllocator_415AEB00* const pAllocator = FOG_GetAllocator();
            pAllocator->pVTable->pfFree(pAllocator, pAllocation);
        }
    }
};

struct D2DamageStrc
{
    unsigned int dwHitFlags;
    unsigned short wResultFlags;
    unsigned short wExtra;
    int _unk0x08[4];
    int nTickCount;
    int dwEnDmgPct;
    int _unk0x20[8];
    DamageList damageList;
    int _unk0x118[11];
    int nEffectParam;
    bool bEffectEnabled;
    unsigned char nConvType;
    char _unk0x14A[0x2];
    int dwConvPct;
    int _unk0x150[2];
    DamageCallbackStorage callback;
};
static_assert(sizeof(D2DamageStrc) == 0x180, "x64 damage layout");

struct Tables
{
    char gap[0x400];
    void* stateTable;                       // 0x438
};
struct D2DataTablesSlotStrc { Tables* pDataTables; void* pUnused; };
extern D2DataTablesSlotStrc g_aDataTables[4];

struct Owner_1403FDBD0 { char unk[0x106]; unsigned char nTableIndex; };
struct Filter_1403FDBD0 { int nUnk00; unsigned char nFlags; };
struct Owner_1403FDD50 { char unk[0x106]; unsigned char nTableIndex; };
struct Filter_1403FDD50 { int nUnk00; unsigned char nFlags; };

D2UnitStrc* Weapon(D2UnitStrc* pUnit); // 0x00000001409FD420
int sub_0000000140227820(D2UnitStrc* pItem);
int sub_00000001409D4660(D2UnitStrc* pUnit); // 0x00000001409D4660
unsigned short sub_000000014022D2B0(unsigned char nVersion, unsigned int nIndex);
void* sub_00000001400DD5D0(unsigned char nVersion, int nId);
int sub_000000014020BB70(void* pStatList, int nKey, void* pRecord);
int STATLIST_UnitGetItemStatOrSkillStatValue(D2UnitStrc* pUnit, int nStat, unsigned short nLayer); // 0x0000000140912590
D2UnitStrc* sub_0000000140BF0E50(D2GameStrc* pGame, int nMissileId, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel, int a6, int a7, int a8, int a9, int a10, int a11); // 0x0000000140BF0E50
void sub_0000000140C9B350(D2GameStrc* pGame, D2UnitStrc* pUnit); // 0x0000000140C9B350
void* sub_000000014038E5C0(unsigned char nVersion, int nSkillId); // 0x000000014038E5C0
unsigned short SUNITDMG_GetResultFlags(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nStatValue, bool bAlwaysHit, int nRangeOffset);
void sub_00000001403FDBD0(Owner_1403FDBD0* pOwner, D2UnitStrc* pUnit, Filter_1403FDBD0* pFilter);
void sub_0000000140349FC0(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, D2DamageStrc* pDamage, int nUnused, unsigned char nSrcDam);
void sub_00000001403FDD50(Owner_1403FDD50* pOwner, D2UnitStrc* pUnit, Filter_1403FDD50* pFilter);
void sub_0000000140350A70(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, D2DamageStrc* pDamage, unsigned char nSrcDam);
int sub_0000000140255A00(D2UnitStrc* pUnit, void* pStateTable);
int sub_0000000140362FD0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nUnused, bool* pResult);
struct Combat { void* unknown; int aType, aId, dType, dId; D2DamageStrc damage; Combat* next; };
void Release(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, D2DamageStrc* pDamage);
bool sub_0000000140C1E780(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nArg28, bool bArg20); // 0x0000000140C1E780
void PLRMODE_BreakDepletedWeapons(D2GameStrc* pGame, D2UnitStrc* pUnit);

inline D2UnitStrc* SKILLS_GetTargetUnit(D2GameStrc* pGame, D2UnitStrc* pUnit)
{
    sub_0000000140C9B350(pGame, pUnit);
    D2_ASSERT(pUnit);
    D2_ASSERT(pUnit->dwUnitType != 5);
    if (!pUnit->pDynamicPath)
        return nullptr;
    D2UnitStrc* pTarget = pUnit->pDynamicPath->target;
    return pTarget != pUnit ? pTarget : nullptr;
}

inline int STATLIST_GetStatValue(D2UnitStrc* pUnit, int nStatId)
{
    void* pStats = pUnit->stats;
    if (!pStats)
        return 0;
    void* pRecord = sub_00000001400DD5D0(pUnit->tableIndex, nStatId);
    if (!pRecord)
        return 0;
    return sub_000000014020BB70(pStats, nStatId << 16, pRecord);
}

inline D2DamageStrc* SUNITDMG_GetDamageFromUnits(D2UnitStrc* pAttacker, D2UnitStrc* pDefender)
{
    for (Combat* pCombat = pAttacker->pCombat; pCombat; pCombat = pCombat->next)
    {
        if (pCombat->aType == pAttacker->dwUnitType && pCombat->aId == pAttacker->dwUnitId &&
            pCombat->dType == pDefender->dwUnitType && pCombat->dId == pDefender->dwUnitId)
            return &pCombat->damage;
    }
    return nullptr;
}

inline int Total(D2UnitStrc* u, int stat)
{
    void* stats = u->stats;
    if (!stats)
        return 0;
    void* r = sub_00000001400DD5D0(u->tableIndex, stat);
    if (!r)
        return 0;
    return sub_000000014020BB70(stats, stat << 16, r);
}

inline int CheckWeapon(D2UnitStrc* u, int* level)
{
    if (!u)
        return 0;
    int value;
    if (u->dwUnitType != 0)
    {
        value = STATLIST_UnitGetItemStatOrSkillStatValue(u, 157, 0);
        if (value > 0)
        {
            *level = value;
            return 27;
        }
        value = STATLIST_UnitGetItemStatOrSkillStatValue(u, 158, 0);
        if (value > 0)
        {
            *level = value;
            return 41;
        }
        return 0;
    }
    D2UnitStrc* weapon = Weapon(u);
    if (!weapon)
        return -1;
    int cls = sub_000000014022D2B0(weapon->tableIndex, weapon->dwClassId);
    if (cls == 1)
    {
        value = Total(u, 157);
        if (value > 0)
        {
            *level = value;
            return 27;
        }
        value = STATLIST_UnitGetItemStatOrSkillStatValue(u, 158, 0);
        if (value > 0)
        {
            *level = value;
            return 41;
        }
        return 0;
    }
    if (cls == 7)
    {
        value = STATLIST_UnitGetItemStatOrSkillStatValue(u, 157, 0);
        if (value > 0)
        {
            *level = value;
            return 27;
        }
        value = STATLIST_UnitGetItemStatOrSkillStatValue(u, 158, 0);
        if (value > 0)
        {
            *level = value;
            return 41;
        }
        return 31;
    }
    return -1;
}

// 0x0000000140BFACE0
int SKILLS_SrvDo001_Attack_LeftHandSwing(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    if (pUnit)
        pUnit->dwFlags |= 0x40;

    D2UnitStrc* pWeapon = Weapon(pUnit);
    if (pWeapon && sub_0000000140227820(pWeapon) == 0x26)
        return 0;

    if (sub_00000001409D4660(pUnit))
    {
        int nItemType = CheckWeapon(pUnit, &nSkillLevel);
        sub_0000000140BF0E50(pGame, nItemType, pUnit, nSkillId, nSkillLevel, pUnit ? pUnit->dwOwnerGUID : -1, 0, 0, 0, 0, nItemType != 0x1b);
        return 1;
    }

    D2UnitStrc* pTarget = SKILLS_GetTargetUnit(pGame, pUnit);
    if (!pTarget)
        return 0;

    bool bAlwaysHit = false;
    void* pSkillsTxt = sub_000000014038E5C0(pGame->version, nSkillId);
    if (pSkillsTxt)
        bAlwaysHit = (reinterpret_cast<unsigned char*>(pSkillsTxt)[0x29] & 1) != 0;

    D2DamageStrc damage = {};
    damage.wResultFlags = SUNITDMG_GetResultFlags(pGame, pUnit, pTarget, STATLIST_GetStatValue(pUnit, 0x145), bAlwaysHit, 0);
    damage.dwHitFlags |= 2;
    sub_00000001403FDBD0(reinterpret_cast<Owner_1403FDBD0*>(pGame), pUnit, reinterpret_cast<Filter_1403FDBD0*>(&damage));
    sub_0000000140349FC0(pGame, pUnit, pTarget, &damage, 0, 0x80);
    sub_00000001403FDD50(reinterpret_cast<Owner_1403FDD50*>(pGame), pUnit, reinterpret_cast<Filter_1403FDD50*>(&damage));
    sub_0000000140350A70(pGame, pUnit, pTarget, &damage, 0x80);

    D2_ASSERT(pUnit->tableIndex >= 1 && pUnit->tableIndex <= 3);
    int nResult;
    if (sub_0000000140255A00(pUnit, g_aDataTables[pUnit->tableIndex].pDataTables->stateTable))
    {
        bool bHit = false;
        nResult = sub_0000000140362FD0(pGame, pUnit, 0, &bHit) != 0;
    }
    else
    {
        D2DamageStrc* pDamage = SUNITDMG_GetDamageFromUnits(pUnit, pTarget);
        if (pDamage)
            Release(pGame, pUnit, nSkillId, pDamage);

        sub_0000000140C1E780(pGame, pUnit, pTarget, 0, true);
        if (pUnit->dwUnitType == 0)
            PLRMODE_BreakDepletedWeapons(pGame, pUnit);
        nResult = 1;
    }
    return nResult;
}
