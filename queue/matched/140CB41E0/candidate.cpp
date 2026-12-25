// Calls a unique monster's modifiers for an event: the one an event names, or all it has.
#include "D2Assert.h"

struct D2AssertSite;
struct D2GameStrc;
struct UNIQUEMOD_NONE;
struct UNIT;
// iblis: std:c++17
enum
{
    UNIQUEMOD_NONE = 0,
    NUM_UNIQUEMODS = 45
};
typedef void (*UModCallback)(D2GameStrc*, UNIT*, int, int);
struct D2UModCallbacksStrc
{
    UModCallback apfnCallbacks[6];          // 0x00
};
extern D2UModCallbacksStrc gaUModCallbacks[];   // 0x00000001499D0080
bool sub_0000000140CB9610(D2AssertSite* pSite, const char* szFormat, const int& nFirst);   // 0x0000000140CB9610
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140CB9790(D2AssertSite* pSite, const char* szFormat, const int& nFirst, const unsigned int& nSecond);   // 0x0000000140CB9790
// iblis: differs the records it takes are written out in this unit

// An assert with a message and the numbers in it: the record keeps the message as it was written.
#define D2_ASSERT_FORMAT(expr, report, format, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #format, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return report(&site, format, __VA_ARGS__); }() && (__debugbreak(), 0))))

bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
unsigned char* MONSTERUNIQUE_GetUMods(UNIT* hUnit);   // 0x0000000140A80730
// iblis: differs it gives the modifiers here
bool sub_0000000140CA97F0(void*, unsigned char);   // 0x0000000140CA97F0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10

// 0x0000000140CB41E0
void MONSTERUNIQUE_ExecuteUModCallbacks(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hMissile, int eEvent, unsigned int dwParam1, int nArg6)
{
    int bChampion = MonsterUniqueTestFlag(hUnit, 8);
    unsigned char* ptMods = (unsigned char*)MONSTERUNIQUE_GetUMods(hUnit);
    if (!ptMods || !ptMods[0])
        return;
    if (eEvent == 2)
    {
#line 3358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
        D2_ASSERT_FORMAT(dwParam1 > UNIQUEMOD_NONE && dwParam1 < NUM_UNIQUEMODS, sub_0000000140CB9610, "Param for MODE_EVENTDO not a valid UNIQUE_MOD, dwParam1: %u", (int)dwParam1);
        if (dwParam1 > UNIQUEMOD_NONE && dwParam1 < NUM_UNIQUEMODS)
        {
            int nUMod = dwParam1;
            bool hasMod = sub_0000000140CA97F0(hUnit, nUMod);
#line 3363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
            D2_ASSERT_FORMAT(hasMod, sub_0000000140CB9790, "Monster, %u, does not have unique mod, %u, but an EVENT_UNIQUE_DO is being called on it", UnitGetClassEx(hUnit, __FILE__, __LINE__), (unsigned int)nUMod);
            if (hasMod && gaUModCallbacks[nUMod].apfnCallbacks[eEvent])
                gaUModCallbacks[nUMod].apfnCallbacks[eEvent](ptGame, hUnit, nUMod, bChampion);
        }
        return;
    }
    else if (eEvent != 5)
    {
        for (int i = 0; i < 9; ++i)
        {
            int nUMod = ptMods[i];
            if (gaUModCallbacks[nUMod].apfnCallbacks[eEvent])
                gaUModCallbacks[nUMod].apfnCallbacks[eEvent](ptGame, hUnit, nUMod, bChampion);
        }
        return;
    }
    else
    {
        for (int i = 0; i < 9; ++i)
        {
            int nUMod = ptMods[i];
            if (gaUModCallbacks[nUMod].apfnCallbacks[5])
                gaUModCallbacks[nUMod].apfnCallbacks[5](ptGame, hMissile, nUMod, bChampion);
        }
    }
}
