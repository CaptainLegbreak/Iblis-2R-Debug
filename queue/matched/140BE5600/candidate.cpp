// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct D2GameStrc;
struct Object_140BE5600_1;
struct Object_140BE5600_2;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};
struct Object_140BE5600_1
{
    long long _unk0x00[3];
};
struct Object_140BE5600_2
{
    void* p00;                          // 0x00
};

void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void sub_00000001409F6540(UNIT*, void*, int);   // 0x00000001409F6540
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001409FF140(UNIT*);   // 0x00000001409FF140
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BE7DA0(D2GameStrc*, UNIT*, int, void*, int);   // 0x0000000140BE7DA0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CCBE00(void*, void*, unsigned int, unsigned int, void*, void*);   // 0x0000000140CCBE00

extern Object_140BE5600_1 g_0000000145D15E70[];   // 0x0000000145D15E70
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BE5600
int PLRMODE_ChangeModeToCoords(D2GameStrc* ptGame, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, void* pArg8)
{
#line 2311 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    int nLocal1 = 0;
    if (pArg3)
    {
        int nLocal2 = nArg4;
        nLocal1 = sub_0000000140CCBE00(pArg2, &pArg3, nArg5, nArg6, &nLocal2, &pArg8);
        if (nLocal1)
        {
            return nLocal1;
        }
        nArg4 = nLocal2;
    }
    nLocal1 = sub_0000000140BE7DA0((D2GameStrc*)ptGame, (UNIT*)pArg2, nArg4, pArg3, nArg7);
    if (nLocal1)
    {
        return nLocal1;
    }
    if (sub_00000001409FF140((UNIT*)pArg2))
    {
        STATLIST_SetUnitStat(pArg2, 183, ptGame->nFrame, 0);
    }
    if (pArg3)
    {
        STATLIST_SetUnitStat(pArg2, 328, STATLIST_GetUnitBaseStat((UNIT*)pArg2, 328, 0) + 1, 0);
    }
    if (pArg3)
    {
        int nLocal3 = GameGetNextCastId((D2GameStrc*)ptGame);
        void* pLocal4 = pArg3;
        sub_00000001409F6540((UNIT*)pArg2, pLocal4, nLocal3);
    }
    Object_140BE5600_2* pLocal5 = (Object_140BE5600_2*)(g_0000000145D15E70 + nArg4);
    ((void (*)(void*, void*, int, int, int))pLocal5->p00)(ptGame, pArg2, nArg4, nArg5, nArg6);
    return nLocal1;
}
