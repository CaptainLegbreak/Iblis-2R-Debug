// Source/D2Client/Unit/UnitGfx.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/UnitPrivate.h"

#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140484C00(&site, message); }() && (__debugbreak(), 0))))

struct Object_14065B480;
struct Object_14065B480_1;


struct Object_14065B480
{
    char _unk0x00[0xF1];
    unsigned char aF1[1];
};
struct Object_14065B480_1
{
    char _unk0x00[0xC8];
    short nC8;                          // 0xC8
    short nCA;                          // 0xCA
    short nCC;                          // 0xCC
};

extern unsigned char g_0000000149971A49;   // 0x0000000149971A49
extern int g_0000000149D2BAC0;   // 0x0000000149D2BAC0
extern unsigned char g_0000000149E88920;   // 0x0000000149E88920
extern unsigned char g_0000000149E88921;   // 0x0000000149E88921



static int sub_000000014065C060(UNIT* pArg1);


// 0x000000014065B130
void sub_000000014065B130(UNIT* pArg1)
{
    pArg1->pRoomTileData = sub_0000000140539F90(pArg1);
    (void)(pArg1->pRoomTileData || (_wassert((wchar_t const*)L"ptUnit->uGfx.hGFX", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitGfx.cpp", 33), 0));
    switch (pArg1->dwUnitType)
    {
    case 0:
    case 2:
        sub_000000014053CA60(pArg1, 0);
        break;
    case 1:
        sub_000000014053CA60(pArg1, 1);
        break;
    case 3:
    case 4:
        break;
    default:
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitGfx.cpp"
        D2_ASSERT_MESSAGE(0, "[UnitInitGFX] Invalid unit type!\n");
        exit(-1);
    }
}

// 0x000000014065B210
int sub_000000014065B210(UNIT* pArg1)
{
    int nLocal1 = 0;
    if (UnitGetType(pArg1) == 3 && sub_00000001409F4090(pArg1))
    {
        switch (UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitGfx.cpp"), 200))
        {
        case 406:
        case 410:
        case 415:
        case 418:
        case 421:
            nLocal1 = 1;
        }
    }
    return nLocal1;
}

// 0x000000014065B2B0
int sub_000000014065B2B0(void* pArg1)
{
    int nLocal1 = 1;
    UNIT* pLocal2 = (UNIT*)sub_000000014039A770((UNIT*)pArg1);
    if (pLocal2 && UnitGetMode((UNIT const*)pLocal2) == 4)
    {
        int nLocal3 = pLocal2->nSeqCurrentFramePrecise >> 8;
        int nLocal4 = 0;
        for (; nLocal4 <= nLocal3; ++nLocal4)
        {
            int nLocal5 = UNITS_GetEventFrameInfo(pLocal2, nLocal4);
            if (nLocal5 == 1 || nLocal5 == 2)
            {
                nLocal1 = 0;
                break;
            }
        }
    }
    return nLocal1;
}

// 0x000000014065B350
int sub_000000014065B350(UNIT* pArg1, int nArg2)
{
    if (!UnitGetType(pArg1) && !g_0000000149971A49)
        return 0;
    if (nArg2 == 0 && sub_00000001409F4090(pArg1))
        return 0;
    if (!UnitGetType(pArg1) && UnitGetMode((UNIT const*)pArg1) == 17 && !StatsGetState(pArg1, 7))
        return 0;
    if (nArg2 == 0)
    {
        switch (UnitGetType(pArg1))
        {
        case 1:
        case 2:
            if (StatsGetState(pArg1, 143) || StatsGetState(pArg1, 146))
                return 0;
        }
    }
    int nLocal1 = sub_00000001416CC9D0();
    int nLocal2 = UNITS_GetPrecisionX(pArg1);
    int nLocal3 = UNITS_GetPrecisionY(pArg1);
    if (nLocal1 != 0 && !sub_0000000141135660(nLocal2, nLocal3))
        return 0;
    return sub_000000014065C060(pArg1);
}

// 0x000000014065B480
void sub_000000014065B480(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!sub_000000014065B350(pArg1, nArg3))
    {
        return;
    }
    int nLocal1 = sub_00000001416CC9D0();
    int nLocal2 = UNITS_GetPrecisionX(pArg1);
    int nLocal3 = UNITS_GetPrecisionY(pArg1);
    int nLocal4 = UnitGetType(pArg1);
    int nLocal10;
    int nLocal11;
    if (nLocal1)
    {
        int nLocal5 = 0;
        if (UnitGetType(pArg1) == 2)
        {
            unsigned int nLocal6 = UnitGetClassEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitGfx.cpp", 309);
            unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
            Object_14065B480* pLocal8 = (Object_14065B480*)sub_0000000140A82780(nLocal7, nLocal6);
            unsigned int nLocal9 = UNITS_GetAnimOrSeqMode(pArg1);
            if (pLocal8->aF1[nLocal9] == 2)
            {
                nLocal5 = 1;
            }
        }
        sub_00000001411354D0(nLocal2, nLocal3, 0, &nLocal10, &nLocal11, nLocal5);
        int nLocal12 = sub_00000001403F3050();
        int nLocal13 = nLocal10;
        nLocal10 = nLocal13 + nLocal12;
        int nLocal14 = sub_00000001403F3070();
        int nLocal15 = nLocal11;
        nLocal11 = nLocal15 + nLocal14;
    }
    else
    {
        nLocal10 = UNITS_GetClientCoordX((UNIT const*)pArg1);
        nLocal11 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    }
    int nLocal16 = 0;
    switch (nLocal4)
    {
    case 0:
        PLRSKILLS_SkillSeqDoForward(pArg1, nArg2);
        if (sub_000000014053B0F0(pArg1, nArg2, nLocal10, nLocal11, nLocal16, 1))
        {
            sub_00000001409F59F0(pArg1, 1);
        }
        PLRSKILLS_SkillSeqDoBackward(pArg1, nArg2);
        break;
    case 1:
    {
        if (MONSTER_IsGhostlyMonster(pArg1))
        {
            nLocal16 = 1;
        }
        sub_000000014070D5D0(pArg1, nArg2);
        if (sub_000000014053B0F0(pArg1, nArg2, nLocal10, nLocal11, nLocal16, 1))
        {
            sub_00000001409F59F0(pArg1, 1);
        }
        PLRSKILLS_CallSkillSeqDoBackward(pArg1, nArg2);
        break;
    }
    case 3:
    {
        int nLocal17 = UnitGetClassEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitGfx.cpp", 356);
        unsigned char nLocal18 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_14065B480_1* pLocal19 = (Object_14065B480_1*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal18, nLocal17));
        if (!pLocal19)
        {
            break;
        }
        if (sub_000000014053B0F0(pArg1, nArg2, nLocal10 + pLocal19->nC8, nLocal11 + pLocal19->nCA + pLocal19->nCC, 0, 1))
        {
            sub_00000001409F59F0(pArg1, 1);
        }
        if (sub_0000000142AE5380() && sub_0000000142AE5380() < 4)
        {
            int nLocal20 = nLocal10 - sub_00000001403F3050() + pLocal19->nC8;
            int nLocal21 = nLocal11 - sub_00000001403F3070() + pLocal19->nCA;
            sub_00000001404E6370(nLocal20, nLocal21, pArg1);
        }
        break;
    }
    default:
    {
        if (sub_000000014053B0F0(pArg1, nArg2, nLocal10, nLocal11, 0, 1))
        {
            sub_00000001409F59F0(pArg1, 1);
        }
        if (UnitGetType(pArg1) == 4 && g_0000000149E88920)
        {
            int nLocal22 = nLocal10 - sub_00000001403F3050();
            int nLocal23 = nLocal22 + sub_00000001405F0FC0(pArg1);
            int nLocal24 = nLocal11 - sub_00000001403F3070();
            int nLocal25 = nLocal24 + sub_00000001405F1000(pArg1);
            sub_00000001416D4C10(nLocal23, nLocal25, (void*)"ITEM LEVEL: %d", ItemGetItemLevel(pArg1));
        }
        if (UnitGetType(pArg1) == 4 && ItemGetChronicleData(pArg1) && g_0000000149E88921)
        {
            int nLocal26 = nLocal10 - sub_00000001403F3050();
            int nLocal27 = nLocal26 + sub_00000001405F0FC0(pArg1);
            int nLocal28 = nLocal11 - sub_00000001403F3070();
            int nLocal29 = nLocal28 + sub_00000001405F1000(pArg1);
            int nLocal30 = nLocal29 - sub_00000001403F3040();
            void* pLocal31 = sub_0000000140A44A90(pArg1);
            sub_00000001416D4C10(nLocal27, nLocal30, (void*)"%lld, %lld, %lld, %lld", (void*)((long long*)pLocal31)[4], (void*)((long long*)pLocal31)[5], (void*)((long long*)pLocal31)[6], (void*)((long long*)pLocal31)[7]);
            nLocal30 -= sub_00000001403F3040();
            sub_00000001416D4C10(nLocal27, nLocal30, (void*)"%lld, %lld, %lld, %lld", (void*)((long long*)pLocal31)[0], (void*)((long long*)pLocal31)[1], (void*)((long long*)pLocal31)[2], (void*)((long long*)pLocal31)[3]);
            nLocal30 -= sub_00000001403F3040();
                int nLocal32;
            sub_00000001416D4C10(nLocal27, nLocal30, (void*)"ITEM CREATED: %d", sub_000000014065C780(sub_0000000140A44980(&nLocal32, pArg1)));
            unsigned short nLocal33 = sub_0000000140A447C0(pArg1);
            nLocal30 -= sub_00000001403F3040();
            sub_00000001416D4C10(nLocal27, nLocal30, (void*)"SPAWNER NAME: %s", !nLocal33 ? (void*)"No ID Available" : (void*)StrGetStringById(nLocal33));
        }
    }
    }
    if (nLocal1)
    {
        sub_00000001411356D0();
    }
    if (sub_00000001409F4340(pArg1))
    {
        return;
    }
    if (g_0000000149D2BAC0)
    {
        int nLocal34 = UnitGetType(pArg1);
        if (!nLocal34 || nLocal34 == 1)
        {
            int nLocal35 = 0;
            int nLocal36 = 0;
            if (GameIsSinglePlayer())
            {
                void* pLocal37 = DEBUG_GetUnitFromTypeAndGUID(nLocal34, UnitGetIdEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitGfx.cpp", 430));
                if (pLocal37)
                {
                    nLocal35 = UNITS_GetClientCoordX((UNIT const*)pLocal37);
                    nLocal36 = UNITS_GetClientCoordY((UNIT const*)pLocal37);
                }
            }
            else
            {
                nLocal35 = pArg1->nD4;
                nLocal36 = pArg1->nD6;
                sub_00000001409D1500(&nLocal35, &nLocal36);
            }
            sub_000000014053B0F0(pArg1, nArg2, nLocal35, nLocal36, 1, 0);
        }
    }
}

// 0x000000014065BD90
void sub_000000014065BD90(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitGfx.cpp", 64), 0));
    int nLocal2 = pLocal1->nD4;
    int nLocal3 = pLocal1->nD6;
    sub_00000001409D1500(&nLocal2, &nLocal3);
    int nLocal4 = nLocal3 - sub_00000001403F3070() + 8;
    int nLocal5 = nLocal2 - sub_00000001403F3050() + 16;
    int nLocal6 = nLocal3 - sub_00000001403F3070();
    int nLocal7 = nLocal2 - sub_00000001403F3050();
    sub_0000000141002FA0(nLocal7, nLocal6, nLocal5, nLocal4, 255, 255);
    int nLocal8 = nLocal3 - sub_00000001403F3070() + 8;
    int nLocal9 = nLocal2 - sub_00000001403F3050() - 16;
    int nLocal10 = nLocal3 - sub_00000001403F3070();
    int nLocal11 = nLocal2 - sub_00000001403F3050();
    sub_0000000141002FA0(nLocal11, nLocal10, nLocal9, nLocal8, 255, 255);
    int nLocal12 = nLocal3 - sub_00000001403F3070() + 16;
    int nLocal13 = nLocal2 - sub_00000001403F3050();
    int nLocal14 = nLocal3 - sub_00000001403F3070() + 8;
    int nLocal15 = nLocal2 - sub_00000001403F3050() - 16;
    sub_0000000141002FA0(nLocal15, nLocal14, nLocal13, nLocal12, 255, 255);
    int nLocal16 = nLocal3 - sub_00000001403F3070() + 16;
    int nLocal17 = nLocal2 - sub_00000001403F3050();
    int nLocal18 = nLocal3 - sub_00000001403F3070() + 8;
    int nLocal19 = nLocal2 - sub_00000001403F3050() + 16;
    sub_0000000141002FA0(nLocal19, nLocal18, nLocal17, nLocal16, 255, 255);
    int nLocal20 = UNITS_GetClientCoordX((UNIT const*)pLocal1);
    int nLocal21 = nLocal20 - sub_00000001403F3050();
    int nLocal22 = UNITS_GetClientCoordY((UNIT const*)pLocal1);
    int nLocal23 = nLocal22 - sub_00000001403F3070();
    sub_0000000141002B60(nLocal21, nLocal23, nLocal21 + 4, nLocal23 + 4, 255, 5, 1);
}

// 0x000000014065C060
static int sub_000000014065C060(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    UNIT* pLocal2;
    switch (nLocal1)
    {
    case 0:
        pLocal2 = UnitGetControl(UnitGetControlIndex());
        if (pLocal2 == pArg1)
        {
            UNITS_SetFlag(pArg1, 128, 1);
            return 1;
        }
        switch ((int)UnitGetMode((UNIT const*)pArg1))
        {
        case 0:
        case 17:
            UNITS_SetFlag(pArg1, 128, 1);
            return 1;
        }
        break;
    case 1:
        switch ((int)UnitGetMode((UNIT const*)pArg1))
        {
        case 0:
        case 12:
            UNITS_SetFlag(pArg1, 128, 1);
            return 1;
        }
        pLocal2 = UnitGetControl(UnitGetControlIndex());
        break;
    case 4:
        pLocal2 = UnitGetControl(UnitGetControlIndex());
        break;
    case 3:
        pLocal2 = UnitGetControl(UnitGetControlIndex());
        break;
    default:
        UNITS_SetFlag(pArg1, 128, 1);
        return 1;
    }
    if (!pLocal2)
    {
        UNITS_SetFlag(pArg1, 128, 1);
        return 1;
    }
    ROOM* pLocal3 = UnitGetRoom(pLocal2);
    int nLocal4;
    if (pLocal3 && !(nLocal4 = RoomGetLevelID(pLocal3), DRLG_GetLOSDrawFromLevelId(UnitGetGameVersion((UNIT const*)pLocal2), nLocal4)))
    {
        UNITS_SetFlag(pArg1, 128, 1);
        return 1;
    }
    if (!sub_00000001409FE110(pLocal2, pArg1, 2))
    {
        UNITS_SetFlag(pArg1, 128, 1);
        return 1;
    }
    UNITS_SetFlag(pArg1, 128, 0);
    return 0;
}

