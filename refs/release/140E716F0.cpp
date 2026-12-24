// Starting point from Iblis-2R, Release 0x140416640 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2StatListStrc
{
    char p00[0x1C];
    int nFlags;                             // 0x1C
};
struct D2UsedSkillStrc
{
    char p00[0x24];
    int nParam;                             // 0x24
};
struct D2SkillListStrc
{
    char p00[0x18];
    D2UsedSkillStrc* pUsedSkill;            // 0x18
};
struct D2UnitStrc
{
    int dwUnitType;                         // 0x00
    char p04[0x84];
    D2StatListStrc* stats;                  // 0x88
    char p90[0x70];
    D2SkillListStrc* pHolder;               // 0x100
    char p108[0x20];
    unsigned int secondaryFlags;                  // 0x128
    char p12C[0x91];
    unsigned char tableIndex;                 // 0x1BD
};
struct D2GameStrc
{
    char p00[0x106];
    unsigned char nItemsTxtVersion;                 // 0x106
    char p107[0x69];
    int frame;                             // 0x170
};
struct Record_1401B7560
{
    char p00[0x190];
    int aCalc[4];                           // 0x190
};
struct Record_140180910
{
    char p00[0x12];
    unsigned char nStateFlags;              // 0x12
};
struct Tables_140416640
{
    char p00[0x298];
    int nStates;                            // 0x2D0
};
struct D2DataTablesSlotStrc
{
    Tables_140416640* pDataTables;
    void* unused;
};
extern D2DataTablesSlotStrc g_aDataTables[4];
Record_1401B7560* sub_000000014038E5C0(unsigned char nVersion, int nId);   // 0x000000014038E5C0
Record_140180910* sub_0000000140180910(unsigned char nVersion, int nIndex);
void sub_0000000140A81DE0(D2UnitStrc* pUnit);   // 0x0000000140A81DE0
struct Object_1401B5340;
int sub_0000000140AE7590(unsigned char nVersion, Object_1401B5340* pUnit, int nCalc, int nSkillId, int nSkillLevel);   // 0x0000000140AE7590

__forceinline Tables_140416640* GetTables(unsigned char nVersion)
{
    D2_ASSERT(nVersion >= 1 && nVersion <= 3);
    return g_aDataTables[nVersion].pDataTables;
}

inline unsigned char GetVersion(D2UnitStrc* pUnit)
{
    if (!pUnit)
        return 0;
    return pUnit->tableIndex;
}

__forceinline unsigned int* StateBits(D2StatListStrc* pStats)
{
    return reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(pStats) + 0xAF0);
}

inline int CheckState(D2UnitStrc* pUnit, int nState)
{
    if (!pUnit)
        return 0;
    switch (pUnit->dwUnitType)
    {
    default:
        return 0;
    case 0:
    case 1:
    case 3:
        if (nState < GetTables(pUnit->tableIndex)->nStates)
        {
            D2StatListStrc* pStats = pUnit->stats;
            if (!pStats)
                return 0;
            if (pStats->nFlags >= 0)
                return 0;
            return (StateBits(pStats)[unsigned(nState) >> 5] & (1u << (unsigned(nState) & 31))) != 0;
        }
        return 0;
    }
}

__forceinline void EnableState(D2UnitStrc* pUnit, int nState)
{
    if (nState < 0)
        return;
    D2_ASSERT(pUnit);
    if (nState < GetTables(GetVersion(pUnit))->nStates)
    {
        D2StatListStrc* pStats = pUnit->stats;
        if (pStats && pStats->nFlags < 0 && nState < 511)
        {
            const unsigned long long nIndex = static_cast<unsigned long long>(nState) >> 5;
            const unsigned int nMask = 1u << (unsigned(nState) & 31);
            const unsigned int nOld = StateBits(pStats)[nIndex];
            StateBits(pStats)[nIndex] = nOld | nMask;
            if (!(nOld & nMask))
            {
                const unsigned char nVersion = pUnit->tableIndex;
                const unsigned long long nOffset = (GetTables(nVersion)->nStates + 31) / 32;
                StateBits(pStats)[nIndex + nOffset] |= nMask;
                Record_140180910* pRecord = sub_0000000140180910(nVersion, nState);
                if (pRecord && (pRecord->nStateFlags & 2))
                    pUnit->secondaryFlags |= 8;
            }
        }
        sub_0000000140A81DE0(pUnit);
    }
}

inline D2UsedSkillStrc* GetUsedSkill(D2UnitStrc* pUnit)
{
    D2_ASSERT(pUnit);
    if (!pUnit->pHolder)
        return nullptr;
    return pUnit->pHolder->pUsedSkill;
}

// Starts a skill that lasts: keeps the frame it ends at in the used skill and puts the unit in state 12.
// 0x0000000140E716F0
int sub_0000000140E716F0(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    Record_1401B7560* pRecord = sub_000000014038E5C0(pGame->nItemsTxtVersion, nSkillId);
    if (!pRecord)
        return 0;
    D2UsedSkillStrc* pUsed = GetUsedSkill(pUnit);
    if (!pUsed)
        return 0;
    int nLength = sub_0000000140AE7590(pGame->nItemsTxtVersion, reinterpret_cast<Object_1401B5340*>(pUnit), pRecord->aCalc[0], nSkillId, nSkillLevel);
    if (nLength < 1)
        nLength = 1;
    pUsed->nParam = pGame->frame + nLength;
    if (!CheckState(pUnit, 12))
        EnableState(pUnit, 12);
    return 1;
}
