// Source/D2Game/Player/PlrBonuses.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 10 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Game/PlayerPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct D2StatListStrc;
struct Game;
struct Object_140915950;
struct Object_140E94630;
struct Object_140E94630_1;
struct Object_140E94870_1;
struct Object_140E94870_2;
struct Object_140E94870_3;
struct Object_140E95240;
struct Object_140E95240_1;
struct Object_140E95240_2;
struct Object_140E95820;
struct Object_140E95AF0;
struct Object_140E95BC0;
struct Object_140E95BC0_1;
struct Object_140E95DA0;
struct Object_140E95DA0_2;
struct Object_140E95DA0_3;
struct Object_140E95DA0_4;
struct Object_140E95DA0_5;
struct Unit;


struct Object_140E94630
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
};
struct Object_140E94630_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    short n08;                              // 0x08
};
struct Object_140E94870_1
{
    void* _unk0x00[4];
};
struct Object_140E94870_2
{
    void* _unk0x00[3];
};
struct Object_140E94870_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned long long n28;                 // 0x28
};
struct Object_140E95240
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned long long n28;             // 0x28
};
struct Object_140E95240_1
{
    unsigned long long n00;             // 0x00
};
struct Object_140E95240_2
{
    Object_140E95240_1* p00;            // 0x00
};
struct Object_140E95820
{
    char _unk0x00[0x30];
};
struct Object_140E95AF0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140E95BC0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_140E95BC0_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_140E95DA0
{
    void* p00;                          // 0x00
    Object_140E95DA0_2* p08;            // 0x08
    Object_140E95DA0_4* p10;            // 0x10
};
struct Object_140E95DA0_2
{
    D2GameStrc* p00;                    // 0x00
};
struct Object_140E95DA0_3
{
    int n00;                            // 0x00
};
struct Object_140E95DA0_4
{
    void* p00;                          // 0x00
};
struct Object_140E95DA0_5
{
    void* p00;                          // 0x00
};

extern char g_000000014A890DE0[];   // 0x000000014A890DE0
extern char g_000000014A890E08[];   // 0x000000014A890E08
extern char g_000000014A890E30[];   // 0x000000014A890E30
extern char g_0000000145D73C0D[];   // 0x0000000145D73C0D



static void sub_0000000140E94D70(unsigned char nArg1, UNIT* hUnit, int nArg3, D2StatListStrc* pArg4);
static bool sub_0000000140E95240(Object_140E95240_2* pArg1, Object_140E95240* pArg2);
static bool sub_0000000140E95820(Object_140E95820* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140E95DA0(Object_140E95DA0* pArg1, void* pArg2);


// 0x0000000140E94520
void UnitApplyIgrBonuses(UNIT* pArg1)
{
    int nLocal1 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp", 28);
    int nLocal2 = UnitGetType(pArg1);
    void* pLocal3 = sub_0000000140914660(0, 0, nLocal2, nLocal1);
    if (!pLocal3)
        return;
    sub_0000000140911120(pArg1, (D2StatListExStrc*)pLocal3, 1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    StatListSetStat(nLocal4, pLocal3, 79, 25, 0);
    StatListSetStat(nLocal4, pLocal3, 80, 25, 0);
    D2GAME_UpdateAttribute(pArg1, 79, 25, pArg1, 0);
    D2GAME_UpdateAttribute(pArg1, 80, 25, pArg1, 0);
}

// 0x0000000140E94630
int UnitApplyLimitedTimeEventBonuses(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp", 48);
    int nLocal2 = UnitGetType(pArg1);
    void* pLocal3 = sub_0000000140914660(0, 0, nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    sub_0000000140911120(pArg1, (D2StatListExStrc*)pLocal3, 1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal5 = 0;
    void* pLocal6 = pArg2;
    Object_140E94630* pLocal7 = (Object_140E94630*)sub_0000000140E96640(pLocal6);
    for (Object_140E94630* pLocal8 = (Object_140E94630*)sub_0000000140E96850(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_140E94630* pLocal9 = pLocal7;
        if (sub_0000000140E95780(&pLocal9->n00))
        {
            int nLocal10 = pLocal9->n18;
            Object_140E94630_1* pLocal11 = (Object_140E94630_1*)sub_0000000140E95730(&pLocal9->n00);
            int nLocal12 = pLocal11->n00;
            short nLocal13 = pLocal11->n08;
            StatListSetStat(nLocal4, pLocal3, nLocal10, nLocal12, nLocal13);
            D2GAME_UpdateAttribute(pArg1, nLocal10, nLocal12, pArg1, nLocal13);
            nLocal5 = 1;
        }
        else if (sub_0000000140E957D0(&pLocal9->n00))
        {
            int nLocal14 = pLocal9->n18;
            int nLocal15 = *(int*)sub_0000000140E95750(&pLocal9->n00);
            StatListSetStat(nLocal4, pLocal3, nLocal14, nLocal15, 0);
            D2GAME_UpdateAttribute(pArg1, nLocal14, nLocal15, pArg1, 0);
            nLocal5 = 1;
        }
    }
    return nLocal5;
}

// 0x0000000140E94870
void GameApplyClientBonuses(D2GameStrc* game, D2ClientStrc* hClient, UNIT* hPlayer)
{
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp"
    D2_ASSERT(game);
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp"
    D2_ASSERT(hClient);
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp"
    D2_ASSERT(hPlayer);
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp"
    D2_ASSERT_TEXT(ClientGetControlUnit(hClient, 0) == hPlayer, "ClientGetControlUnit(hClient) == hPlayer");
    void* pLocal1;
    void* pLocal2 = sub_00000001408A7800(&pLocal1);
    void* pLocal3;
    void* pLocal4;
    unsigned long long nLocal5 = (unsigned long long)sub_0000000140828B00(sub_0000000140E95480(&pLocal3, SinceEpoch(pLocal2, &pLocal4)));
    void* pLocal6;
    void* pLocal7 = *(void**)sub_0000000140E95930(&pLocal6, &nLocal5);
    void* pLocal8 = pLocal7;
    void* pLocal9 = sub_0000000140E96830(&hClient->n150);
    void* pLocal10 = sub_0000000140E96620(&hClient->n150);
    if (sub_0000000140E95820((Object_140E95820*)pLocal10, pLocal9, pLocal8))
        return;
    Object_140E94870_1 tLocal11;
    sub_0000000140E95B30(&tLocal11);
    Object_140E94870_2 tLocal12;
    sub_0000000140E95890(&tLocal12, &tLocal11, &game, &hPlayer);
    void* pLocal13 = &hClient->n150;
    Object_140E94870_3* pLocal14 = (Object_140E94870_3*)sub_0000000140E96620(pLocal13);
    for (Object_140E94870_3* pLocal15 = (Object_140E94870_3*)sub_0000000140E96830(pLocal13); pLocal14 != pLocal15; ++pLocal14)
    {
        Object_140E94870_3* pLocal16 = pLocal14;
        if (nLocal5 > pLocal16->n28)
            continue;
        long long nLocal17 = pLocal16->n28 - nLocal5;
        if (sub_000000014034CF20(&pLocal16->n00, g_000000014A890E30))
        {
            void* pLocal18 = sub_0000000140E95DA0((Object_140E95DA0*)(&tLocal12), (void*)nLocal17);
            if (pLocal18)
            {
                SrvPrint(2, (void*)"Client %u Adding Xp bonus to %s for %llu", hClient->nId, (unsigned char*)&hClient->szName, nLocal17);
                StatListSetStat(game->gameVersion, pLocal18, 85, 30, 0);
                D2GAME_UpdateAttribute(hPlayer, 85, 30, hPlayer, 0);
            }
        }
        else if (sub_000000014034CF20(&pLocal16->n00, g_000000014A890E08))
        {
            void* pLocal19 = sub_0000000140E95DA0((Object_140E95DA0*)(&tLocal12), (void*)nLocal17);
            if (pLocal19)
            {
                SrvPrint(2, (void*)"Client %u Adding Magic Find bonus to %s for %llu", hClient->nId, (unsigned char*)&hClient->szName, nLocal17);
                StatListSetStat(game->gameVersion, pLocal19, 80, 30, 0);
                D2GAME_UpdateAttribute(hPlayer, 80, 30, hPlayer, 0);
            }
        }
        else if (sub_000000014034CF20(&pLocal16->n00, g_000000014A890DE0))
        {
            void* pLocal20 = sub_0000000140E95DA0((Object_140E95DA0*)(&tLocal12), (void*)nLocal17);
            if (pLocal20)
            {
                SrvPrint(2, (void*)"Client %u Adding Gold bonus to %s for %llu", hClient->nId, (unsigned char*)&hClient->szName, nLocal17);
                StatListSetStat(game->gameVersion, pLocal20, 79, 30, 0);
                D2GAME_UpdateAttribute(hPlayer, 79, 30, hPlayer, 0);
            }
        }
    }
    sub_0000000140E95BA0(&tLocal11);
}

// 0x0000000140E94D70
static void sub_0000000140E94D70(unsigned char nArg1, UNIT* hUnit, int nArg3, D2StatListStrc* pArg4)
{
#line 94 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_PLAYER);
    int nLocal1 = STATLIST_GetStatValue(nArg1, pArg4, 79, 0);
    if (nLocal1 != 0)
    {
        nLocal1 = STATLIST_GetUnitBaseStat(hUnit, 79, 0);
        D2GAME_UpdateAttribute(hUnit, 79, nLocal1, hUnit, 0);
    }
    nLocal1 = STATLIST_GetStatValue(nArg1, pArg4, 80, 0);
    if (nLocal1 != 0)
    {
        nLocal1 = STATLIST_GetUnitBaseStat(hUnit, 80, 0);
        D2GAME_UpdateAttribute(hUnit, 80, nLocal1, hUnit, 0);
    }
    nLocal1 = STATLIST_GetStatValue(nArg1, pArg4, 85, 0);
    if (nLocal1 != 0)
    {
        nLocal1 = STATLIST_GetUnitBaseStat(hUnit, 85, 0);
        D2GAME_UpdateAttribute(hUnit, 85, nLocal1, hUnit, 0);
    }
}

// 0x0000000140E95240
static bool sub_0000000140E95240(Object_140E95240_2* pArg1, Object_140E95240* pArg2)
{
    return pArg2->n28 > pArg1->p00->n00 && (sub_000000014034CF20(&pArg2->n00, g_000000014A890E30) || sub_000000014034CF20(&pArg2->n00, g_000000014A890E08) || sub_000000014034CF20(&pArg2->n00, g_000000014A890DE0));
}

// 0x0000000140E95480
void* sub_0000000140E95480(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (0)
    {
        void* pLocal2 = sub_0000000140347B20(pArg2);
        void* pLocal3;
        pLocal1 = sub_0000000140E95210(&pLocal3, &pLocal2, nullptr);
    }
    else
    {
        void* pLocal4;
        if (0)
        {
            void* pLocal5 = sub_0000000140347B20(pArg2);
            void* pLocal6;
            pLocal4 = sub_0000000140E95210(&pLocal6, &pLocal5, nullptr);
        }
        else
        {
            void* pLocal7;
            if (0 != 1)
            {
                long long nLocal8 = (long long)sub_0000000140347B20(pArg2) / 0x3B9ACA00;
                void* pLocal9;
                pLocal7 = sub_0000000140E95210(&pLocal9, &nLocal8, nullptr);
            }
            else
            {
                long long nLocal10 = (long long)sub_0000000140347B20(pArg2) / 0x3B9ACA00;
                void* pLocal11;
                pLocal7 = sub_0000000140E95210(&pLocal11, &nLocal10, nullptr);
            }
            void* pLocal12 = pLocal7;
            void* pLocal13;
            pLocal4 = sub_0000000140E95AC0(&pLocal13, pLocal12);
        }
        void* pLocal14 = pLocal4;
        void* pLocal15;
        pLocal1 = sub_0000000140E95AC0(&pLocal15, pLocal14);
    }
    void* pLocal16 = pLocal1;
    sub_0000000140E95AC0(pArg1, pLocal16);
    return pArg1;
}

// 0x0000000140E95820
static bool sub_0000000140E95820(Object_140E95820* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140E95240((Object_140E95240_2*)(&pArg3), (Object_140E95240*)pArg1))
        {
            return false;
        }
    }
    return true;
}

// 0x0000000140E95AF0
void* sub_0000000140E95AF0(Object_140E95AF0* pArg1, unsigned char nArg2, void** pArg3)
{
    pArg1->p00 = *pArg3;
    pArg1->p08 = nullptr;
    return pArg1;
}

// 0x0000000140E95BC0
void* sub_0000000140E95BC0(Object_140E95BC0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001404AC610(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140E951F0(&nLocal3, sub_0000000140E96220(pArg1, &nLocal2));
    sub_0000000140E96520(pArg1);
    Object_140E95BC0_1** pLocal4 = (Object_140E95BC0_1**)sub_0000000140E96490(pArg1, sub_000000014040EF10(&nLocal1, pArg2));
    Object_140E95BC0_1** pLocal5 = (Object_140E95BC0_1**)sub_0000000140E963D0(pArg1, pLocal4, pArg2);
    Object_140E95BC0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140E95BC0_1*)sub_0000000140E965C0(&nLocal3, (void*)1);
        void* pLocal7 = operator new(24, pLocal6);
        sub_0000000140E95140(pLocal7, *pLocal4, g_0000000145D73C0D, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140E96250(pArg1);
    }
    return &pLocal6->nC0;
}

// 0x0000000140E95DA0
static void* sub_0000000140E95DA0(Object_140E95DA0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    if (!sub_0000000140E96660(pLocal1, &pArg2))
    {
        int nLocal5 = (int)sub_0000000140E95380(pArg1->p08->p00->nFrame + (long long)pArg2 * 25, 0, sub_0000000140875C20());
        int nLocal6 = UnitGetIdEx((UNIT*)pArg1->p10->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrBonuses.cpp", 159);
        int nLocal7 = UnitGetType((UNIT*)pArg1->p10->p00);
        void* pLocal8 = sub_0000000140914660(2, nLocal5, nLocal7, nLocal6);
        if (pLocal8)
        {
            void* pLocal9 = pArg1->p00;
            ((Object_140E95DA0_5*)sub_0000000140E95BC0((Object_140E95BC0*)pLocal9, &pArg2))->p00 = pLocal8;
            sub_0000000140911120((UNIT*)pArg1->p10->p00, (D2StatListExStrc*)pLocal8, 1);
            sub_0000000140915950((Object_140915950*)pLocal8, (void*)sub_0000000140E94D70);
            EVENT_SetEvent((D2GameStrc*)((Game*)pArg1->p08->p00), (UNIT*)((Unit*)pArg1->p10->p00), 12, nLocal5, 0, 0, 0);
        }
    }
    void* pLocal10 = pArg1->p00;
    return ((Object_140E95DA0_5*)sub_0000000140E95BC0((Object_140E95BC0*)pLocal10, &pArg2))->p00;
}

