// Starting point from Iblis-Resurrected, ReleaseAssert 0x140568690 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E41D80  Source/D2Game/Skills/SkillBar.cpp
// Server skill do function 77 (Iblis-Codex SKILLS_SrvDo077_Leap, 1.14d; D2MOO, MIT): one step of the leap: while
// in the air it moves the unit and, on landing, a player deals dwCalc[0] area damage; before take-off it sets the
// leap's velocity.
#include "D2Assert.h"

struct D2UnitStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2SkillsTxt
{
    char _unk0x00[0x190];
    unsigned int dwCalc[4];                          // +0x190
};

struct D2SkillStrc;

// An optional 24-byte value (three scalars, not a buffer: it sits below the damage record on the frame); only its
// "has a value" byte is written here.
struct D2OptionalAreaStrc
{
    D2OptionalAreaStrc() : bHasValue(false) {}

    void* pBegin;                                    // +0x00
    void* pEnd;                                      // +0x08
    void* pCapacity;                                 // +0x10
    bool bHasValue;                                  // +0x18
};

struct DamageAllocator;
struct DamageAllocatorVTable
{
    void (*pReserved[4])();
    void (*pfFree)(DamageAllocator*, void*);
};

struct DamageAllocator
{
    const DamageAllocatorVTable* pVTable;
};

DamageAllocator* FOG_GetAllocator(); // 0x00000001436E8960

struct DamageCallbackObject
{
    virtual ~DamageCallbackObject();
};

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
            if (nTaggedObject & 1)
            {
                DamageAllocator* const pAllocator = FOG_GetAllocator();
                const auto pfFree = pAllocator->pVTable->pfFree;
                auto* const pAllocation = GetObject();
                pfFree(pAllocator, pAllocation);
            }
            nTaggedObject = 1;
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
            DamageAllocator* const pAllocator = FOG_GetAllocator();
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
    int nTickCount;                                  // +0x18  (dwPhysDamage in Iblis-Codex; the verified tree's name)
    int dwEnDmgPct;                                  // +0x1C
    int _unk0x20[8];
    DamageList damageList;
    int _unk0x118[11];
    int nEffectParam;                                // +0x144  (dwHitClass in Iblis-Codex; the verified tree's name)
    bool bEffectEnabled;                             // +0x148
    unsigned char nConvType;                         // +0x149
    int dwConvPct;                                   // +0x14C
    int _unk0x150[2];
    DamageCallbackStorage callback;
};

static_assert(sizeof(D2DamageStrc) == 0x180, "x64 damage layout");

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
D2SkillStrc* sub_00000001409DDB30_GetSkill(D2UnitStrc* pUnit, int nSkillId, int nFlags);   // 0x00000001409DDB30
void EVENT_DeleteEvent(D2GameStrc* pGame, D2UnitStrc* pUnit, int nEventType, int nArg);   // 0x0000000140C94A50
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int SKILLS_GetFlags(D2SkillStrc* hSkill);   // 0x00000001409D5F80
int SKILLS_Leap(D2GameStrc* pGame, D2UnitStrc* pUnit, D2SkillStrc* hSkill);   // 0x0000000140E44450
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
void sub_0000000140437820(D2GameStrc* pGame, D2UnitStrc* pUnit, int nX, int nY, int nDamage, D2DamageStrc* pDamage, int nArg7, const D2OptionalAreaStrc& tArea);
int SKILLS_SetVelocityForLeap(D2GameStrc* pGame, D2UnitStrc* pUnit, D2SkillStrc* hSkill);
void SKILLS_SetFlags(D2SkillStrc* ptSkill, int nValue);

// 0x0000000140E41D80
int SKILLS_SrvDo077_Leap(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    D2SkillStrc* hSkill = sub_00000001409DDB30_GetSkill(pUnit, nSkillId, 0);
#line 2139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
    {
        return 0;
    }

    EVENT_DeleteEvent(pGame, pUnit, 1, 0);
    const int bMonster = UNITS_GetUnitType(pUnit) == 1;
    const int nSkillFlags = SKILLS_GetFlags(hSkill);
    if (nSkillFlags & 0x100)
    {
        if (SKILLS_Leap(pGame, pUnit, hSkill) && !bMonster)
        {
            D2DamageStrc damage = {};
            damage.wResultFlags = 9;
            const int nDamage = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[0], nSkillId, nSkillLevel);
            sub_0000000140437820(pGame, pUnit, 0, 0, nDamage, &damage, 0, D2OptionalAreaStrc());
        }
    }
    else
    {
        if (nSkillFlags & 0x80)
        {
            return SKILLS_SetVelocityForLeap(pGame, pUnit, hSkill);
        }

        if (!bMonster)
        {
            SKILLS_SetFlags(hSkill, 0);
        }
    }

    return 1;
}
