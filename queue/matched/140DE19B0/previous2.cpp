// Health Link: binds the target to the warlock; the state keeps the list of the units it is bound to.
#include "D2Assert.h"
#include <cstring>

struct D2AssertSite;
struct D2StatListStrc;
struct UNIT;
struct Object_140C9ED20;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2CurseStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    int nLength;                            // 0x18
    int nStat;                              // 0x1C
    int nValue;                             // 0x20
    int nState;                             // 0x24
    void* pfnRemove;                        // 0x28
};
struct D2SkillsTxt
{
    char _unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    char _unk0xA4[0xEC];
    int dwCalc[6];                          // 0x190
};
struct UnitVector
{
    UNIT** ptFirst;                         // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nCapacity;           // 0x10
    char achStorage[0xA0];                  // 0x18

    UnitVector();   // 0x0000000140DEB1A0
    ~UnitVector();   // 0x0000000140DEB550
    UNIT** begin();   // 0x000000014048D3C0
    UNIT** end();   // 0x000000014048D490
    UNIT*& operator[](unsigned long long nIndex);   // 0x000000014059BAA0
};
#include "D2Assert.h"
bool sub_0000000140DE9FB0(D2AssertSite* pSite, const char* szFormat, const int& nSkillId, const unsigned long long& nStartingSize, const int& nMaxCasts);   // 0x0000000140DE9FB0
#define D2_ASSERT_CASTS(expr, msg) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #msg, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140DE9FB0(&site, msg, nSkillId, nStartingSize, nMaxCasts); }() && (__debugbreak(), 0))))
void sub_0000000140DE5310(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList);   // 0x0000000140DE5310

UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
int sub_0000000140BF4DB0(unsigned char, void*, int);   // 0x0000000140BF4DB0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_000000014048D700(void*, void*);   // 0x000000014048D700
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_000000014048D5D0(void*, void*);   // 0x000000014048D5D0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140AE6FF0(void*);   // 0x0000000140AE6FF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30

// 0x0000000140DE19B0
int sub_0000000140DE19B0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    int nMaxCasts = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwCalc[1], nSkillId, nSkillLevel);
    if (nMaxCasts <= 0)
        return 1;
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hUnit;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraLenCalc, nSkillId, nSkillLevel);
    tCurse.nStat = -1;
    tCurse.nValue = 0;
    tCurse.nState = ptSkill->wAuraState;
    tCurse.pfnRemove = (void*)&sub_0000000140DE5310;
    void* hStatList = sub_0000000140BF07A0(&tCurse);
    if (!hStatList)
        return 0;
    int nCastId = sub_0000000140BF4DB0(ptGame->gameVersion, hStatList, GetUnitCastId(hUnit));
    StatListSetStat(ptGame->gameVersion, hStatList, 350, nSkillId, 0);
    StatListSetStat(ptGame->gameVersion, hStatList, 351, nSkillLevel, 0);
    StatListSetStat(ptGame->gameVersion, hStatList, 202, nCastId, 0);
    unsigned short nCasts = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 84, 0);
    if (nCasts > 0)
    {
        const unsigned long long nStartingSize = 20;
        UnitVector tUnits;
        sub_000000014048D700(&tUnits, (void*)(long long)nMaxCasts);
#line 1822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
        D2_ASSERT_CASTS(nMaxCasts <= nStartingSize, "sWarStartHealthLink. Max casts is greater than the starting size for the embedded vector. Contant an engineer to increase the starting size so memory remains on the stack.");
        for (unsigned short i = 0; i < nCasts; ++i)
        {
            int nType = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 353, i);
            int nId = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 354, i);
            UNIT* hLinked = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, nType, nId);
            sub_000000014048D5D0(&tUnits, &hLinked);
        }
        bool bChanged = false;
        for (UNIT*& hLinked : tUnits)
        {
            if (!hLinked || !StatsGetState_1409D1C80(hLinked, ptSkill->wAuraTargetState))
            {
                hLinked = nullptr;
                bChanged = true;
            }
        }
        if (bChanged)
        {
            unsigned short nKept = 0;
            for (unsigned short i = 0; i < (unsigned long long)sub_0000000140AE6FF0(&tUnits); ++i)
            {
                StatListSetStat(ptGame->gameVersion, hStatList, 353, 0, i);
                StatListSetStat(ptGame->gameVersion, hStatList, 354, 0, i);
                UNIT* hLinked = tUnits[i];
                if (hLinked)
                {
                    StatListSetStat(ptGame->gameVersion, hStatList, 353, UnitGetType(hLinked), nKept);
#line 1860 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
                    StatListSetStat(ptGame->gameVersion, hStatList, 354, UnitGetIdEx(hLinked, __FILE__, __LINE__), nKept);
                    ++nKept;
                }
            }
            StatListSetStat(ptGame->gameVersion, hStatList, 84, nKept, 0);
            nCasts = nKept;
        }
    }
    StatListSetStat(ptGame->gameVersion, hStatList, 84, nCasts, 0);
    if (nCasts >= nMaxCasts)
        return 0;
    return 1;
}
