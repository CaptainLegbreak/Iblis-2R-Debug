// Source/D2Game/Player/PlrEval.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/PlayerPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140DAFF50_1;
struct Object_140DB0280;
struct Object_140DB0280_1;
struct Object_140DB0280_2;
struct Object_140DB06F0_1;
struct Object_140DB0B80;
struct Object_140DB0D20;


typedef void (*Fn_140DB0280)(void*, int, void*, short, short);
struct Object_140DAFF50_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    unsigned char n33;                  // 0x33
    unsigned char n34;                  // 0x34
    unsigned char n35;                  // 0x35
};
struct Object_140DB0280
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    char _unk0x0A[0xF8];
    unsigned char n102;                     // 0x102
    char _unk0x103[0x3];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x1A9A9];
    unsigned char n1AAB0;                   // 0x1AAB0
};
struct Object_140DB0280_1
{
    char _unk0x00[0x3F];
    unsigned char n3F;                      // 0x3F
    unsigned char n40;                      // 0x40
    unsigned char n41;                      // 0x41
    char _unk0x42[0xA];
    char c4C;                               // 0x4C
    char c4D;                               // 0x4D
};
struct Object_140DB0280_2
{
    char _unk0x00[0x40];
    Fn_140DB0280 p40;                       // 0x40
};
struct Object_140DB06F0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    unsigned char n32;                      // 0x32
    unsigned char n33;                      // 0x33
};
struct Object_140DB0B80
{
    char _unk0x00[0x44];
    unsigned char n44;                      // 0x44
};
struct Object_140DB0D20
{
    char _unk0x00[0x42];
    unsigned char n42;                      // 0x42
    unsigned char n43;                      // 0x43
};

extern char g_0000000145D5B818[];   // 0x0000000145D5B818
extern int g_00000001499D9BEC;   // 0x00000001499D9BEC


void SUNIT_IterateLivingPlayers(void*, void (*)(void*, void*, void*), void*);   // 0x0000000140C9BA40
// iblis: differs the caller's types

static void sub_0000000140DB09D0(D2GameStrc* pArg1, void* pArg2, unsigned char nArg3);
static void sub_0000000140DB0AB0(void* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140DB0AF0(void* pGame, void* pContext);
static void sub_0000000140DB0B20(void* pArg1, int nArg2);
static void sub_0000000140DB0B80(UNIT* pArg1, int nArg2);
static void sub_0000000140DB0CC0(void* pArg1, int nArg2);
static void sub_0000000140DB0D20(UNIT* pArg1, int nArg2);


// 0x0000000140DAFF50
void sub_0000000140DAFF50(D2GameStrc* pArg1, void* pArg2, unsigned char nArg3)
{
#line 76 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp"
    D2_ASSERT_TEXT(nArg3 < (int)(long long)DataTablesGetNumActs(pArg1->gameVersion), "bAct < DataTablesGetNumActs(ptGame->gameVersion)");
    if (nArg3 >= (int)(long long)DataTablesGetNumActs(pArg1->gameVersion))
    {
        nArg3 = (unsigned char)((int)(long long)DataTablesGetNumActs(pArg1->gameVersion) - 1);
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp", 82);
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140DAFF50_1* pLocal3 = (Object_140DAFF50_1*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
    if (!pLocal3)
    {
        return;
    }
    STATLIST_SetUnitStat((UNIT*)pArg2, 0, pLocal3->n30, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 1, pLocal3->n32, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 2, pLocal3->n31, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 3, pLocal3->n33, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 19, 0, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 20, 0, 0);
    int nLocal4 = pLocal3->n33 + pLocal3->n35 << 8;
    STATLIST_SetUnitStat((UNIT*)pArg2, 6, nLocal4, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 7, nLocal4, 0);
    int nLocal5 = pLocal3->n32 << 8;
    STATLIST_SetUnitStat((UNIT*)pArg2, 8, nLocal5, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 9, nLocal5, 0);
    int nLocal6 = pLocal3->n34 << 8;
    STATLIST_SetUnitStat((UNIT*)pArg2, 10, nLocal6, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 11, nLocal6, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 12, 1, 0);
    int nLocal7 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp", 109);
    unsigned char nLocal8 = pArg1->gameVersion;
    STATLIST_SetUnitStat((UNIT*)pArg2, 30, DATATBLS_GetLevelThreshold(nLocal8, nLocal7, 1), 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 68, 100, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 67, 100, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 69, 100, 0);
    if (nArg3 > 0)
    {
        sub_0000000140DB09D0(pArg1, pArg2, nArg3);
    }
}

// 0x0000000140DB0280
void sub_0000000140DB0280(Object_140DB0280* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp", 151);
    int nLocal2 = STATLIST_GetUnitBaseStat(pArg2, 12, 0);
    int nLocal3 = StatsGetCurrentStat(pArg2, 13, 0);
    unsigned char nLocal4 = pArg1->n106;
    int nLocal5 = DATATBLS_GetCurrentLevelFromExp(nLocal4, nLocal1, nLocal3);
    STATLIST_SetUnitStat(pArg2, 12, nLocal5, 0);
    STATLIST_SetUnitStat(pArg2, 30, DATATBLS_GetLevelThreshold(pArg1->n106, nLocal1, nLocal5), 0);
    int nLocal6 = nLocal5 - nLocal2;
    if (nLocal6 <= 0)
        return;
    UNIT* pLocal7 = pArg2;
    for (D2ClientStrc* pLocal8 = UnitGetClient(pArg2); pLocal8; pLocal8 = CLIENTS_GetNext(pLocal8))
    {
        UNIT* pLocal9 = ClientGetControlUnit(pLocal8, 0);
        if (pLocal9)
            pLocal7 = pLocal9;
    }
    if (pLocal7 == pArg2)
        pArg1->n102 = STATLIST_GetUnitBaseStat(pArg2, 12, 0);
    Object_140DB0280_1* pLocal10 = (Object_140DB0280_1*)sub_000000014038E4C0(pArg1->n106, nLocal1);
    if (!pLocal10)
        return;
    int nLocal11 = STATLIST_GetUnitBaseStat(pArg2, 7, 0) + (pLocal10->n3F * nLocal6 << 6);
    STATLIST_SetUnitStat(pArg2, 7, nLocal11, 0);
    int nLocal12 = StatsGetCurrentMaxHP(pArg2);
    if (StatsGetCurrentStat(pArg2, 6, 0) > 0)
        STATLIST_SetUnitStat(pArg2, 6, nLocal12, 0);
    int nLocal13 = STATLIST_GetUnitBaseStat(pArg2, 9, 0) + (pLocal10->n41 * nLocal6 << 6);
    STATLIST_SetUnitStat(pArg2, 9, nLocal13, 0);
    int nLocal14 = sub_0000000140916110(pArg2);
    STATLIST_SetUnitStat(pArg2, 8, nLocal14, 0);
    int nLocal15 = STATLIST_GetUnitBaseStat(pArg2, 11, 0) + (pLocal10->n40 * nLocal6 << 6);
    STATLIST_SetUnitStat(pArg2, 11, nLocal15, 0);
    int nLocal16 = STATLIST_GetMaxStaminaFromUnit(pArg2);
    STATLIST_SetUnitStat(pArg2, 10, nLocal16, 0);
    sub_0000000140912830(pArg2, 4, nLocal6 * pLocal10->c4C, 0);
    sub_0000000140912830(pArg2, 5, nLocal6 * pLocal10->c4D, 0);
    SUNIT_AttachSound(pArg2, 2, pArg2);
    sub_0000000140DB0AF0(pArg1, pArg2);
    D2GAME_UpdatePlayerVitals(pArg1, pArg2);
    D2GAME_UpdatePlayerItems(pArg1, pArg2, 1);
    Object_140DB0280_2** pLocal17 = (Object_140DB0280_2**)sub_0000000140BA3EF0(&pArg1->n1AAB0);
    ((*pLocal17)->p40)(pLocal17, pArg1->n08, UnitGetPlayerDataPtr(pArg2), (short)nLocal1, (short)nLocal5);
}

// 0x0000000140DB06F0
void sub_0000000140DB06F0(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!pArg2 || UnitGetType(pArg2))
        return;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp", 323);
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140DB06F0_1* pLocal3 = (Object_140DB06F0_1*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    int nLocal4 = pLocal3->n30;
    sub_0000000140DB0B20(pArg2, nLocal4 - STATLIST_GetUnitBaseStat(pArg2, 0, 0));
    int nLocal5 = pLocal3->n32;
    sub_0000000140DB0B80(pArg2, nLocal5 - STATLIST_GetUnitBaseStat(pArg2, 1, 0));
    int nLocal6 = pLocal3->n31;
    sub_0000000140DB0CC0(pArg2, nLocal6 - STATLIST_GetUnitBaseStat(pArg2, 2, 0));
    int nLocal7 = pLocal3->n33;
    sub_0000000140DB0D20(pArg2, nLocal7 - STATLIST_GetUnitBaseStat(pArg2, 3, 0));
}

// 0x0000000140DB0840
int sub_0000000140DB0840(void* pArg1, int nArg2)
{
    if (!StatsGetCurrentStat((UNIT*)pArg1, 4, 0))
        return 0;
    switch (nArg2)
    {
    case 0:
        sub_0000000140DB0B20(pArg1, 1);
        break;
    case 1:
        sub_0000000140DB0B80((UNIT*)pArg1, 1);
        break;
    case 2:
        sub_0000000140DB0CC0(pArg1, 1);
        break;
    case 3:
        sub_0000000140DB0D20((UNIT*)pArg1, 1);
        break;
    default:
        return 0;
    }
    return 1;
}

// 0x0000000140DB08F0
unsigned char sub_0000000140DB08F0(UNIT* pArg1, int nArg2)
{
    if (!pArg1 || UnitGetType(pArg1))
        return 0;
    if (sub_0000000140912AB0(pArg1, nArg2) == STATLIST_GetUnitBaseStat(pArg1, nArg2, 0))
        return 0;
    switch (nArg2)
    {
    case 0:
        sub_0000000140DB0B20(pArg1, -1);
        break;
    case 1:
        sub_0000000140DB0B80(pArg1, -1);
        break;
    case 2:
        sub_0000000140DB0CC0(pArg1, -1);
        break;
    case 3:
        sub_0000000140DB0D20(pArg1, -1);
        break;
    default:
        return 0;
    }
    return 1;
}

// 0x0000000140DB09D0
static void sub_0000000140DB09D0(D2GameStrc* pArg1, void* pArg2, unsigned char nArg3)
{
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp"
    D2_ASSERT_TEXT(nArg3 < (int)(long long)DataTablesGetNumActs(pArg1->gameVersion), "bAct < DataTablesGetNumActs(ptGame->gameVersion)");
    if (nArg3 >= (int)(long long)DataTablesGetNumActs(pArg1->gameVersion))
    {
        nArg3 = (unsigned char)((int)(long long)DataTablesGetNumActs(pArg1->gameVersion) - 1);
    }
    if (nArg3 >= g_00000001499D9BEC)
    {
        nArg3 = 0;
    }
    int nLocal1 = ((int*)g_0000000145D5B818)[(unsigned int)nArg3];
    sub_0000000140C23980(pArg1, (UNIT*)pArg2, nLocal1);
}

// 0x0000000140DB0AB0
static void sub_0000000140DB0AB0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    SCMD_Send0x75_PartyRosterUpdate(pArg2, pLocal1);
}

// 0x0000000140DB0AF0
static void sub_0000000140DB0AF0(void* pGame, void* pContext)
{
    ((void(*)(void*, void (*)(), void*))SUNIT_IterateLivingPlayers)(pGame, (void (*)())((void(*)())sub_0000000140DB0AB0), pContext);
}

// 0x0000000140DB0B20
static void sub_0000000140DB0B20(void* pArg1, int nArg2)
{
    if (!nArg2)
    {
        return;
    }
    sub_0000000140912830((UNIT*)pArg1, 4, nArg2 * -1, 0);
    sub_0000000140912830((UNIT*)pArg1, 0, nArg2, 0);
    sub_0000000140A81DE0((UNIT*)pArg1);
}

// 0x0000000140DB0B80
static void sub_0000000140DB0B80(UNIT* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140DB0B80* pLocal2 = (Object_140DB0B80*)((void*)sub_000000014038E4C0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp", 240)));
    if (!pLocal2)
        return;
    sub_0000000140912830(pArg1, 4, nArg2 * -1, 0);
    sub_0000000140912830(pArg1, 1, nArg2, 0);
    if (nArg2 > 0)
        sub_0000000140912830(pArg1, 8, pLocal2->n44 * nArg2 << 6, 0);
    sub_0000000140912830(pArg1, 9, pLocal2->n44 * nArg2 << 6, 0);
    int nLocal3 = StatsGetCurrentStat(pArg1, 9, 0);
    int nLocal4 = StatsGetCurrentStat(pArg1, 8, 0);
    if (nLocal4 > nLocal3)
        STATLIST_SetUnitStat(pArg1, 8, nLocal3, 0);
}

// 0x0000000140DB0CC0
static void sub_0000000140DB0CC0(void* pArg1, int nArg2)
{
    if (!nArg2)
    {
        return;
    }
    sub_0000000140912830((UNIT*)pArg1, 4, nArg2 * -1, 0);
    sub_0000000140912830((UNIT*)pArg1, 2, nArg2, 0);
    sub_0000000140A81DE0((UNIT*)pArg1);
}

// 0x0000000140DB0D20
static void sub_0000000140DB0D20(UNIT* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp", 280);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140DB0D20* pLocal3 = (Object_140DB0D20*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    sub_0000000140912830(pArg1, 4, nArg2 * -1, 0);
    sub_0000000140912830(pArg1, 3, nArg2, 0);
    sub_0000000140912830(pArg1, 7, pLocal3->n42 * nArg2 << 6, 0);
    if (nArg2 > 0)
        sub_0000000140912830(pArg1, 6, pLocal3->n42 * nArg2 << 6, 0);
    int nLocal4 = StatsGetCurrentStat(pArg1, 7, 0);
    int nLocal5 = StatsGetCurrentStat(pArg1, 6, 0);
    if (nLocal5 > nLocal4)
        STATLIST_SetUnitStat(pArg1, 6, nLocal4, 0);
    sub_0000000140912830(pArg1, 11, pLocal3->n43 * nArg2 << 6, 0);
    if (nArg2 > 0)
        sub_0000000140912830(pArg1, 10, pLocal3->n43 * nArg2 << 6, 0);
    nLocal4 = StatsGetCurrentStat(pArg1, 11, 0);
    nLocal5 = StatsGetCurrentStat(pArg1, 10, 0);
    if (nLocal5 > nLocal4)
        STATLIST_SetUnitStat(pArg1, 10, nLocal4, 0);
}

