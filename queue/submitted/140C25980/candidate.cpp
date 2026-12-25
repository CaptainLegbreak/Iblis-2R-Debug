// Freezes a unit; what cannot be frozen is only chilled.
#include "D2Assert.h"

struct D2AssertSite;
struct UNIT;
// iblis: std:c++17
enum D2C_UnitTypes
{
    UNIT_PLAYER = 0,
    UNIT_MONSTER = 1
};
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
enum class GameType : unsigned char
{
    Local = 0
};
struct GameCreateInfo
{
    unsigned char bDifficultyLevel = 0;     // 0x00
    GameVersion bVersion = GameVersion::Classic;   // 0x01
    int bExpansion = 0;                     // 0x04
    GameType eGameType = GameType::Local;   // 0x08
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#include "D2Assert.h"
#define BC_VERIFY(expr) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2DifficultyLevelsTxt
{
    char _unk0x000[0x10];
    int nMonsterFreezeDivisor;              // 0x010
};
void SUNITDMG_RemoveFreezeState(unsigned char, UNIT*, int, void*);   // 0x0000000140C25790

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void SUNITDMG_ApplyColdState(UNIT*, UNIT*, int);   // 0x0000000140C25410
// iblis: differs the records it takes are written out in this unit
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int MONSTERS_IsBoss(void*, UNIT*);   // 0x0000000140ADBD30
// iblis: differs the records it takes are written out in this unit
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
unsigned char UnitGetGameVersion(UNIT*);   // 0x00000001409F3830
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
// iblis: differs the records it takes are written out in this unit
void* STATLIST_GetStatListFromUnitAndState(UNIT*, int);   // 0x0000000140911C30
// iblis: differs the records it takes are written out in this unit
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140C23C10(D2GameStrc*, UNIT*);   // 0x0000000140C23C10
// iblis: differs the records it takes are written out in this unit
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
void SKILLS_GetPassiveState(UNIT*, int, int);   // 0x00000001409D1BD0
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_0000000140914A40(void*, int);   // 0x0000000140914A40
// iblis: differs the records it takes are written out in this unit
void sub_0000000140915950(void*, void*);   // 0x0000000140915950
// iblis: differs the records it takes are written out in this unit
void sub_0000000140911120(UNIT*, void*, int);   // 0x0000000140911120
// iblis: differs the records it takes are written out in this unit
int sub_0000000140914A00(void*);   // 0x0000000140914A00
// iblis: differs the records it takes are written out in this unit
void sub_00000001409149A0(void*, int);   // 0x00000001409149A0
// iblis: differs the records it takes are written out in this unit
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140C25980
void SUNITDMG_ApplyFreezeState(UNIT* hAttacker, UNIT* hTarget, int nLength)
{
    if (nLength <= 0)
        return;
    switch (UnitGetType(hTarget))
    {
    case UNIT_PLAYER:
        SUNITDMG_ApplyColdState(hAttacker, hTarget, nLength);
        return;
    case UNIT_MONSTER:
        if (StatsGetState_1409D1C80(hTarget, 54))
            return;
#line 709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
        if (MONSTERS_IsBoss(sub_00000001403A85A0(UnitGetGameVersion(hAttacker), (short)UnitGetClassEx(hTarget, __FILE__, __LINE__)), hTarget) || MonsterUniqueTestFlag(hTarget, 8))
        {
            SUNITDMG_ApplyColdState(hAttacker, hTarget, nLength);
            return;
        }
        if (MONSTERS_GetHirelingAct(hTarget))
        {
            SUNITDMG_ApplyColdState(hAttacker, hTarget, nLength);
            return;
        }
        break;
    }
    void* ptStatList = STATLIST_GetStatListFromUnitAndState(hTarget, 1);
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hAttacker);
    int nColdLength = sub_0000000140C23C10(ptGame, hTarget);
    if (nColdLength >= 0)
        return;
    if (UnitGetType(hTarget) == 1 && nColdLength < 0)
    {
        const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hTarget);
        D2DifficultyLevelsTxt* ptDifficultyLevel = (D2DifficultyLevelsTxt*)DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->gameVersion, gameCreateInfo.bDifficultyLevel);
#line 740 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
        D2_ASSERT(ptDifficultyLevel->nMonsterFreezeDivisor);
        nLength /= ptDifficultyLevel->nMonsterFreezeDivisor;
    }
    int nExpireFrame = ptGame->dwGameFrame + nLength;
    if (!ptStatList)
    {
        SKILLS_GetPassiveState(hTarget, 1, 1);
#line 754 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
        ptStatList = sub_0000000140914660(2, nExpireFrame, UnitGetType(hAttacker), UnitGetIdEx(hAttacker, __FILE__, __LINE__));
        sub_0000000140914A40(ptStatList, 1);
        sub_0000000140915950(ptStatList, (void*)SUNITDMG_RemoveFreezeState);
        sub_0000000140911120(hTarget, ptStatList, 1);
    }
    else
    {
        int nOldFrame = sub_0000000140914A00(ptStatList);
        if (nOldFrame < nExpireFrame)
            sub_00000001409149A0(ptStatList, nExpireFrame);
        else
            nExpireFrame = nOldFrame;
    }
    EVENT_SetEvent(ptGame, hTarget, 12, nExpireFrame, 0, 0, 0);
#line 773 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    BC_VERIFY(UnitGetType(hTarget) == UNIT_MONSTER);
    EVENT_DeleteEvent(ptGame, hTarget, 2, 0);
    EVENT_SetEvent(ptGame, hTarget, 2, ptGame->dwGameFrame + nLength + 1, 0, 0, 0);
}
