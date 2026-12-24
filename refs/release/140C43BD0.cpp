// Starting point from Iblis-Resurrected, ReleaseAssert 0x140455290 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C43BD0  Source/D2Game/Missiles/MissMode.cpp
// D2R-only server missile do function 38 (missiles.txt pSrvDoFunc), used by flamewave: 0x1403BE8C0 lays out the
// record's missile (+0x3A, or +0x3C when that one is valid) into a vector of missile-create parameters (as in
// server do 42, 0x1404550F0); each created missile gets the wave's frame count, then the wave moves as
// 0x0000000140C30D70 does.
// The inline-storage vector follows the verified AiPetEntryVector (0x1405D83E0).
#include "D2Assert.h"

struct D2UnitStrc;
struct DamageAllocator;

struct DamageAllocatorVTable
{
    void (*pReserved[4])();
    void (*pfFree)(DamageAllocator*, void*);           // +0x20
};

struct DamageAllocator
{
    const DamageAllocatorVTable* pVTable;
};

DamageAllocator* FOG_GetAllocator();   // 0x00000001436E8960

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2MissilesTxt
{
    char _unk0x00[0x3A];
    short wSubMissile3A;                             // +0x3A
    short wSubMissile3C;                             // +0x3C
};

struct D2MissileStrc
{
    unsigned int dwFlags;
    D2UnitStrc* pOwner;
    D2UnitStrc* pOrigin;
    D2UnitStrc* pTarget;
    int nMissile;
    int nX;
    int nY;
    int nTargetX;
    int nTargetY;
    int nGfxArg;
    int nVelocity;
    int nSkill;
    int nSkillLevel;
    unsigned char pad0044[0x24];
    int nCastId;
    unsigned char pad006c[0x2c];
};

struct D2MissileParamVector
{
    D2MissileStrc* pData;                            // +0x00
    unsigned long long nSize;                        // +0x08
    unsigned long long nCapacity : 63;               // +0x10
    unsigned long long bInline : 1;                  // the top bit: inline storage
    D2MissileStrc aInline[16];                       // +0x18

    __forceinline D2MissileParamVector()
    {
        nSize = 0;
        pData = aInline;
        nCapacity = 16;
        bInline = 1;
    }

    __forceinline ~D2MissileParamVector()
    {
        if (!bInline)
        {
            void* const pAllocation = pData;
            DamageAllocator* const pAllocator = FOG_GetAllocator();
            pAllocator->pVTable->pfFree(pAllocator, pAllocation);
        }
    }
};

D2UnitStrc* sub_0000000140C99D50_GetOwner(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C99D50
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
const D2MissilesTxt* DATATBLS_GetMissilesTxtRecord(unsigned int nDataSet, int nId);
struct D2DynamicPathStrc;
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit);   // 0x00000001409F41F0
int sub_0000000140639C30_GetMissilesTxtCount(unsigned char nDataSet);   // 0x0000000140639C30
bool sub_00000001403BE8C0(unsigned char nDataSet, D2UnitStrc* pMissile, D2UnitStrc* pOwner, int nMissile, int nSubMissile, D2MissileParamVector* pParams);
D2UnitStrc* sub_0000000140DDB8E0(D2GameStrc*, D2MissileStrc*); // 0x0000000140DDB8E0
int sub_0000000140AF1F60(D2UnitStrc* pMissile);   // 0x0000000140AF1F60
void sub_00000001403BD8A0(D2UnitStrc* pMissile, int nFrames);
int sub_0000000140C30D70(D2GameStrc* pGame, D2UnitStrc* pMissile);   // 0x0000000140C30D70

// 0x0000000140C43BD0
int sub_0000000140C43BD0(D2GameStrc* pGame, D2UnitStrc* pMissile)
{
    D2UnitStrc* pOwner = sub_0000000140C99D50_GetOwner(pGame, pMissile);
    if (!pOwner)
    {
        return 2;
    }

    const D2MissilesTxt* pMissilesTxtRecord = DATATBLS_GetMissilesTxtRecord(pGame->nDataSet, UNITS_GetUnitClassId(pMissile, __FILE__, __LINE__));
    if (!pMissilesTxtRecord || pMissilesTxtRecord->wSubMissile3A < 0)
    {
        return 2;
    }

    D2DynamicPathStrc* hPath = sub_00000001409F41F0(pMissile);
#line 6819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
    {
        return 2;
    }

    const int nMissile = pMissilesTxtRecord->wSubMissile3A;
    int nSubMissile = nMissile;
    if (pMissilesTxtRecord->wSubMissile3C >= 0 && pMissilesTxtRecord->wSubMissile3C < sub_0000000140639C30_GetMissilesTxtCount(pGame->nDataSet))
    {
        nSubMissile = pMissilesTxtRecord->wSubMissile3C;
    }

    D2MissileParamVector tParams;
    if (sub_00000001403BE8C0(pGame->nDataSet, pMissile, pOwner, nMissile, nSubMissile, &tParams))
    {
        D2MissileStrc* const pEnd = tParams.pData + tParams.nSize;
        for (D2MissileStrc* pParam = tParams.pData; pParam != pEnd; ++pParam)
        {
            D2UnitStrc* pCreated = sub_0000000140DDB8E0(pGame, pParam);
            if (pCreated)
            {
                sub_00000001403BD8A0(pCreated, sub_0000000140AF1F60(pMissile));
            }
        }
    }

    return sub_0000000140C30D70(pGame, pMissile);
}
