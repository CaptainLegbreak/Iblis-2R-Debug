// Source/D2Game/Ai/AiTactics.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 44 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Game/AiPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AiControlStrc;
struct D2AiParamStrc;
struct D2DynamicPathStrc;
struct D2HoverTextStrc;
struct D2MonsterDataStrc;
struct Game;
struct Object_1409E8AC0;
struct Object_1409F3B40;
struct Object_1409F3E10;
struct Object_140CC7B00;
struct Object_140CC7B00_1;
struct Object_140CC7B00_2;
struct Object_140CC81C0;
struct Object_140CC8240;
struct Object_140CC8240_1;
struct Object_140CC9D60_1;
struct Room_140263330;
struct Unit;

enum
{
    NUM_MONSTERMODES = 16,
    AIMOVE_EVENTDELETE = 4,
};

struct D2DynamicPathStrc { unsigned short unknown0; unsigned short nX; unsigned short unknown4; unsigned short nY; char unknown[0x20-8]; ROOM* pRoom; };
struct D2MonsterDataStrc
{
    char _unk0x00[0x38];
    D2AiParamStrc* pAiParam;                // 0x38
};
struct Object_140CC7B00_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                 // 0x02
};
#pragma pack(push, 1)
struct Object_140CC7B00
{
    Object_140CC7B00() = default; Object_140CC7B00(int);
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    unsigned char _unk0x07;
    Object_140CC7B00_1 a08[8];
};
#pragma pack(pop)
struct Object_140CC7B00_2
{
    long long _unk0x00[2];
};
struct Object_140CC81C0
{
    int n00;                            // 0x00
};
struct Object_140CC8240
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x54];
};
struct Object_140CC8240_1
{
    int n00;                            // 0x00
};
struct Object_140CC9D60_1
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
};




static void* sub_0000000140CC9D60(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, Object_140CC9D60_1* pArg4);
static int sub_0000000140CC9E70(D2GameStrc* ptGame, UNIT* hUnit, UNIT* pArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7, unsigned short fFlags);

extern "C" void* memset(void*, int, unsigned long long);
inline int PATH_GetXPosition(D2DynamicPathStrc* pPath) { D2_ASSERT(pPath); return pPath->nX; }
inline int PATH_GetYPosition(D2DynamicPathStrc* pPath) { D2_ASSERT(pPath); return pPath->nY; }

// 0x0000000140CC7B00
void sub_0000000140CC7B00(D2GameStrc* pArg1, void* pArg2, void* pArg3, unsigned short nArg4, int nArg5)
{
    if (nArg4 <= 0 || nArg4 > 0xFFFF)
    {
#line 773 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"
        D2_ASSERT_TEXT(nArg4 > 0 && nArg4 <= 0xFFFF, "(wStringId > 0) && (wStringId <= 0xffff)");
        return;
    }
    if (nArg5)
    {
        void* pLocal1 = UnitGetClient((UNIT*)pArg3);
        Object_140CC7B00 tLocal2;
        memset(&tLocal2.n06, 0, 34);
        tLocal2.n00 = 39;
        tLocal2.n02 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 785);
        tLocal2.n01 = 1;
        tLocal2.a08[0].n00 = 3;
        tLocal2.a08[0].n02 = nArg4;
        tLocal2.n06 = 1;
        D2GAME_PACKETS_SendPacket0x27(pLocal1, &tLocal2);
        return;
    }
    Object_140CC7B00_2 tLocal3;
    sub_0000000140367BA0(&tLocal3, (void*)"%d", nArg4);
    void* pLocal4 = UNITS_GetHoverText((UNIT*)pArg2);
    if (pLocal4)
    {
        sub_0000000140B19370(pLocal4);
    }
    pLocal4 = sub_0000000140B19280(&tLocal3, pArg1->nFrame);
    if (pLocal4)
    {
        sub_00000001409F3B40((Object_1409F3B40*)pArg2, pLocal4);
        sub_00000001409F48D0(pArg2, 1);
        EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 6, sub_0000000140B193E0((D2HoverTextStrc*)pLocal4), 0, 0, 0);
    }
}

// 0x0000000140CC7D20
int sub_0000000140CC7D20(D2GameStrc* pArg1, UNIT* pArg2, unsigned char bMode, int nArg4, UNIT* pArg5, int nArg6, int nArg7, unsigned char nArg8)
{
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"
    D2_ASSERT(bMode < NUM_MONSTERMODES);
    if (bMode >= 16)
        return 0;
    D2MonsterModeEvent tLocal1;
    MONSTERMODE_GetModeChangeInfo(pArg2, bMode, (D2ModeChangeStrc*)(&tLocal1));
    int nLocal2 = GameGetNextCastId(pArg1);
    void* pLocal3 = sub_00000001409D4A50(pArg2, nArg4, -1);
    UNITS_SetUsedSkill(pArg2, (D2SkillStrc*)pLocal3, nLocal2);
    UNITS_SetUnitFlag40(pArg2, 1);
    PATH_SetStepNum(UnitGetPath(pArg2), (unsigned char)true);
    (*(void**)&tLocal1.pOwner) = pArg5;
    tLocal1.nX = nArg6;
    tLocal1.nY = nArg7;
    tLocal1.n29 = nArg8;
    if (D2GAME_ModeChange(pArg1, (D2ModeChangeStrc*)(&tLocal1), 0))
        return 1;
    else
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return 0;
    }
}

// 0x0000000140CC7E70
void* sub_0000000140CC7E70(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int* pArg5, void* pArg6, unsigned char nArg7)
{
    void* pLocal1 = sub_0000000140E8F560(pArg1, pArg2, pArg3, (Object_140E8F560_6*)pArg5, (Object_140E8F560_5*)pArg6, nArg7);
    if (pLocal1)
        return pLocal1;
    int nLocal2;
    unsigned char nLocal3;
    if (AIUTIL_IsGettingHit(pArg2) && (nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 39), (nLocal3 = pArg1->gameVersion, sub_000000014049F0B0(nLocal3, nLocal2, 2))))
    {
        sub_0000000140CC8570(pArg1, pArg2, 5);
        return nullptr;
    }
    int nLocal4 = PATH_GetUnitCollisionPattern(pArg2);
    int nLocal5 = UnitGetGameY(pArg2);
    int nLocal6 = UnitGetGameX(pArg2);
    ROOM* pLocal7 = UnitGetRoom(pArg2);
    int nLocal8;
    unsigned char nLocal9;
    if (sub_0000000140A35850((ROOM*)((Room_140263330*)pLocal7), nLocal6, nLocal5, nLocal4, 64) && (nLocal8 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 51), (nLocal9 = pArg1->gameVersion, sub_000000014049F0B0(nLocal9, nLocal8, 2))))
    {
        sub_0000000140CC8570(pArg1, pArg2, 5);
        return nullptr;
    }
    int nLocal10 = *pArg5;
    if (nLocal10 >= 35)
        nLocal10 = 25;
    else if (nLocal10 < 25)
        nLocal10 = 10;
    else
        nLocal10 -= 10;
    if (nArg4 != 0)
        sub_0000000140CC9980(pArg1, pArg2, nLocal10);
    else
        sub_0000000140CC98F0(pArg1, pArg2, nLocal10);
    return nullptr;
}

// 0x0000000140CC8080
void* sub_0000000140CC8080(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    void* pLocal1 = sub_0000000140E8F560(pArg1, pArg2, pArg3, (Object_140E8F560_6*)pArg4, (Object_140E8F560_5*)pArg5, nArg6);
    if (pLocal1)
        return pLocal1;
    int nLocal2 = PATH_GetUnitCollisionPattern(pArg2);
    int nLocal3 = UnitGetGameY(pArg2);
    int nLocal4 = UnitGetGameX(pArg2);
    ROOM* pLocal5 = UnitGetRoom(pArg2);
    int nLocal6;
    unsigned char nLocal7;
    if (sub_0000000140A35850((ROOM*)((Room_140263330*)pLocal5), nLocal4, nLocal3, nLocal2, 64) && (nLocal6 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 106), (nLocal7 = pArg1->gameVersion, sub_000000014049F0B0(nLocal7, nLocal6, 2))))
    {
        sub_0000000140CC8570(pArg1, pArg2, 5);
        return nullptr;
    }
    sub_0000000140CC98F0(pArg1, pArg2, 20);
    return nullptr;
}

// 0x0000000140CC81C0
void* sub_0000000140CC81C0(void* pArg1, void* pArg2, void* pArg3, Object_140CC81C0* pArg4, void* pArg5, int nArg6, unsigned char nArg7)
{
    void* pLocal1 = sub_0000000140E8F560(pArg1, pArg2, pArg3, (Object_140E8F560_6*)pArg4, (Object_140E8F560_5*)pArg5, nArg7);
    if (!pLocal1 || pArg4->n00 > nArg6)
    {
        return 0;
    }
    return pLocal1;
}

// 0x0000000140CC8240
void* sub_0000000140CC8240(void* pArg1, void* pArg2, Object_140CC8240_1* pArg3)
{
    if (!UnitGetRoom((UNIT*)pArg2))
    {
        return 0;
    }
    Object_140CC8240 tLocal1;
    tLocal1.p00 = 0;
    tLocal1.n18 = 0x7FFFFFFF;
    AIUTIL_FindTargetWithCallback((D2GameStrc*)pArg1, pArg2, (D2AiSearchStrc*)(&tLocal1), (void*)sub_0000000140CC9D60, 2);
    void* pLocal2 = tLocal1.p00;
    int nLocal3 = tLocal1.n18;
    if (!pLocal2)
    {
        return pArg2;
    }
    if (nLocal3 < 4)
    {
        pArg3->n00 = 1;
    }
    return pLocal2;
}

// 0x0000000140CC8320
int sub_0000000140CC8320(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget)
{
    return sub_0000000140CC9E70(pGame, pUnit, pTarget, 2, 0, 0, 1, 0);
}

// 0x0000000140CC8380
int sub_0000000140CC8380(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget, unsigned short nSteps)
{
    return sub_0000000140CC9E70(pGame, pUnit, pTarget, 2, 0, 0, 1, nSteps);
}

// 0x0000000140CC83E0
int sub_0000000140CC83E0(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY)
{
    return sub_0000000140CC9E70(pGame, pUnit, nullptr, 2, nX, nY, 1, 0);
}

// 0x0000000140CC8440
int sub_0000000140CC8440(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY)
{
    return sub_0000000140CC9E70(pGame, pUnit, nullptr, 2, nX, nY, 1, 4);
}

// 0x0000000140CC84A0
int sub_0000000140CC84A0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4, int nArg5)
{
    int nLocal1 = 6;
    if ((unsigned int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 256, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"), 744)) < 128)
    {
        nLocal1 = 5;
    }
    sub_0000000140CC9B00(pArg2, nLocal1, 0, nArg4);
    return sub_0000000140CC9E70(pArg1, pArg2, pArg3, 2, 0, 0, 1, nArg5 ? (unsigned short)4 : (unsigned short)0);
}

// 0x0000000140CC8570
int sub_0000000140CC8570(D2GameStrc* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    int nLocal1 = UnitGetGameX(pArg2);
    int nLocal2 = UnitGetGameY(pArg2);
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    int nLocal4;
    int nLocal5;
    if ((int)(long long)((void*)sub_0000000140490FC0(pLocal3, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"), 637)))
    {
        nLocal5 = nArg3;
        nLocal4 = sub_0000000140491100(pLocal3, nArg3);
    }
    else
    {
        nLocal5 = sub_0000000140491100(pLocal3, nArg3);
        nLocal4 = nArg3;
    }
    if ((int)(long long)((void*)sub_0000000140490FC0(pLocal3, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"), 648)))
        nLocal5 = -nLocal5;
    if ((int)(long long)((void*)sub_0000000140490FC0(pLocal3, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"), 650)))
        nLocal4 = -nLocal4;
    nLocal1 += nLocal5;
    nLocal2 += nLocal4;
    return sub_0000000140CC9E70(pArg1, pArg2, nullptr, 2, nLocal1, nLocal2, 1, 0);
}

// 0x0000000140CC86D0
int sub_0000000140CC86D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, unsigned char nArg4)
{
    int nLocal1 = UnitGetGameX(pArg2);
    int nLocal2 = UnitGetGameY(pArg2);
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    int nLocal4;
    int nLocal5;
    if ((int)(long long)((void*)sub_0000000140490FC0(pLocal3, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"), 672)))
    {
        nLocal5 = nArg4;
        nLocal4 = sub_0000000140491100(pLocal3, nArg4);
    }
    else
    {
        nLocal5 = sub_0000000140491100(pLocal3, nArg4);
        nLocal4 = nArg4;
    }
    if ((int)(long long)((void*)sub_0000000140490FC0(pLocal3, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"), 683)))
        nLocal5 = -nLocal5;
    if ((int)(long long)((void*)sub_0000000140490FC0(pLocal3, 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"), 685)))
        nLocal4 = -nLocal4;
    nLocal1 += nLocal5;
    nLocal2 += nLocal4;
    return sub_0000000140CC9E70(pArg1, pArg2, nullptr, 2, nLocal1, nLocal2, 1, 0);
}

// 0x0000000140CC8830
void D2GAME_AICORE_WalkToOwner(D2GameStrc* pGame, UNIT* pSource, UNIT* pUnit, unsigned char nFlag, unsigned short nArg5)
{
    if (!pUnit) sub_0000000140CC8570(pGame, pSource, 2);
    else
    {
        int nY = UnitGetGameY(pUnit);
        int nX = UnitGetGameX(pUnit);
        sub_0000000140CC95C0(pGame, pSource, nX, nY, nFlag, 0, nArg5);
    }
}

// 0x0000000140CC88D0
int sub_0000000140CC88D0(D2GameStrc* pArg1, UNIT* hUnit, UNIT* hTarget, unsigned char nArg4, int nArg5)
{
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"
    D2_ASSERT(hUnit && hTarget);
    if (!hUnit || !hTarget)
        return 0;
    if (nArg4 > 5)
        sub_0000000140CC9B00(hUnit, 0, 0, nArg4);
    short nLocal1;
    if (nArg5 != 0)
        nLocal1 = 4;
    else
        nLocal1 = 0;
    int nLocal2 = UnitGetGameY(hTarget);
    int nLocal3 = UnitGetGameX(hTarget);
    return sub_0000000140CC9470(pArg1, hUnit, nLocal3, nLocal2, nArg4, 0, nLocal1);
}

// 0x0000000140CC89D0
int sub_0000000140CC89D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    unsigned int nLocal1 = UnitGetGameX(pArg2);
    unsigned int nLocal2 = UnitGetGameY(pArg2);
    unsigned int nLocal3 = UnitGetGameX(pArg3);
    unsigned int nLocal4 = UnitGetGameY(pArg3);
    int nLocal5 = sub_00000001409E8AC0((Object_1409E8AC0*)UnitGetPath(pArg3));
    sub_0000000141969E50((void*)"%d\n", nLocal5);
    int nLocal6 = 0;
    int nLocal7 = nLocal6;
    if (nLocal3 > nLocal1)
        nLocal7 = -1;
    if (nLocal3 < nLocal1)
        nLocal7 = 1;
    if (nLocal4 > nLocal2)
        nLocal6 = -1;
    if (nLocal4 < nLocal2)
        nLocal6 = 1;
    nLocal1 += nLocal7 * nArg4;
    nLocal2 += nLocal6 * nArg4;
    return sub_0000000140CC9E70(pArg1, pArg2, nullptr, 2, nLocal1, nLocal2, 1, 0);
}

// 0x0000000140CC8B30
int sub_0000000140CC8B30(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4)
{
    if (!nArg4)
    {
        nArg4 = 1;
    }
    return sub_0000000140CC9E70(pArg1, pArg2, pArg3, 2, 0, 0, nArg4, 0);
}

// 0x0000000140CC8BA0
int sub_0000000140CC8BA0(void* pArg1, void* pArg2, void* pArg3, unsigned short nArg4)
{
    sub_0000000140CC9B00((UNIT*)pArg2, 13, 0, 0);
    return sub_0000000140CC9E70((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3, 2, 0, 0, 1, nArg4);
}

// 0x0000000140CC8C20
int sub_0000000140CC8C20(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget, int nSteps, int nRadius)
{
    return ((int(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int))sub_0000000140CC90B0)(pGame, pUnit, pTarget, 2, nSteps, nRadius);
}

// 0x0000000140CC8C70
int sub_0000000140CC8C70(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget, unsigned short nSteps)
{
    return sub_0000000140CC9E70(pGame, pUnit, pTarget, 15, 0, 0, 1, nSteps);
}

// 0x0000000140CC8CD0
int sub_0000000140CC8CD0(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget)
{
    return sub_0000000140CC9E70(pGame, pUnit, pTarget, 15, 0, 0, 1, 0);
}

// 0x0000000140CC8D30
int sub_0000000140CC8D30(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (!nArg4)
    {
        nArg4 = 1;
    }
    return sub_0000000140CC9E70((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3, 15, 0, 0, nArg4, 0);
}

// 0x0000000140CC8DA0
int sub_0000000140CC8DA0(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY)
{
    return sub_0000000140CC9E70(pGame, pUnit, nullptr, 15, nX, nY, 1, 0);
}

// 0x0000000140CC8E00
int sub_0000000140CC8E00(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY)
{
    return sub_0000000140CC9E70(pGame, pUnit, nullptr, 15, nX, nY, 1, 4);
}

// 0x0000000140CC8E60
int sub_0000000140CC8E60(D2GameStrc* pArg1, UNIT* hUnit, UNIT* hTarget, unsigned char nArg4, int nArg5)
{
#line 572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"
    D2_ASSERT(hUnit && hTarget);
    if (!hUnit || !hTarget)
        return 0;
    if (nArg4 > 5)
        sub_0000000140CC9B00(hUnit, 0, 0, nArg4);
    short nLocal1;
    if (nArg5 != 0)
        nLocal1 = 4;
    else
        nLocal1 = 0;
    int nLocal2 = UnitGetGameY(hTarget);
    int nLocal3 = UnitGetGameX(hTarget);
    return sub_0000000140CC9470(pArg1, hUnit, nLocal3, nLocal2, nArg4, 1, nLocal1);
}

// 0x0000000140CC8F60
int sub_0000000140CC8F60(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, UNIT* pArg4, int nArg5)
{
    int nLocal1 = sub_00000001409A26A0(pArg2, pArg4);
    int nLocal2 = UnitGetGameX(pArg4);
    int nLocal3 = UnitGetGameY(pArg4);
    int nLocal4 = nArg5;
    int nLocal5 = 0;
    if (nLocal1 != 0)
    {
        nLocal4 = UnitGetGameX(pArg2) - nLocal2;
        nLocal4 *= nArg5;
        nLocal4 /= nLocal1;
        nLocal5 = UnitGetGameY(pArg2) - nLocal3;
        nLocal5 *= nArg5;
        nLocal5 /= nLocal1;
    }
    else
        return 0;
    nLocal2 += nLocal4;
    nLocal3 += nLocal5;
    D2MonsterModeEvent tLocal6;
    MONSTERMODE_GetModeChangeInfo(pArg2, 2, (D2ModeChangeStrc*)(&tLocal6));
    tLocal6.nX = nLocal2;
    tLocal6.nY = nLocal3;
    return D2GAME_ModeChange(pArg1, (D2ModeChangeStrc*)(&tLocal6), 1);
}

// 0x0000000140CC90B0
void sub_0000000140CC90B0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = 1;
    int nLocal2 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg2, pArg3);
    if (nLocal2 < nArg6)
        nLocal1 = -1;
    int nLocal3 = sub_000000014041DF40(nLocal2 - nArg6);
    if (nLocal3 > nArg5)
        nLocal3 = nArg5;
    int nLocal4 = UnitGetGameX(pArg3);
    int nLocal5 = UnitGetGameY(pArg3);
    int nLocal6 = UnitGetGameX(pArg2);
    int nLocal7 = UnitGetGameY(pArg2);
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = sub_000000014041DF40(nLocal4 - nLocal6);
    int nLocal11 = sub_000000014041DF40(nLocal5 - nLocal7);
    int nLocal12 = nLocal10 + nLocal11;
    if (nLocal12 < nLocal3)
        nLocal12 = nLocal3;
    if (nLocal12 > 0)
    {
        nLocal8 = nLocal3 * nLocal10 / nLocal12;
        nLocal9 = nLocal3 * nLocal11 / nLocal12;
        while (nLocal8 + nLocal9 < nLocal3)
        {
            ++nLocal8;
            ++nLocal9;
        }
    }
    int nLocal13 = 0;
    int nLocal14 = 0;
    if (nLocal4 > nLocal6)
        nLocal13 = 1;
    if (nLocal4 < nLocal6)
        nLocal13 = -1;
    if (nLocal5 > nLocal7)
        nLocal14 = 1;
    if (nLocal5 < nLocal7)
        nLocal14 = -1;
    D2MonsterModeEvent tLocal15;
    MONSTERMODE_GetModeChangeInfo(pArg2, nArg4, (D2ModeChangeStrc*)(&tLocal15));
    PATH_SetStepNum(UnitGetPath(pArg2), (unsigned char)true);
    tLocal15.nX = nLocal6 + nLocal13 * nLocal1 * nLocal8;
    tLocal15.nY = nLocal7 + nLocal14 * nLocal1 * nLocal9;
    D2GAME_ModeChange(pArg1, (D2ModeChangeStrc*)(&tLocal15), 1);
}

// 0x0000000140CC9310
void sub_0000000140CC9310(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY, int nMode)
{
    D2MonsterModeEvent tEvent;
    MONSTERMODE_GetModeChangeInfo(pUnit, nMode, (D2ModeChangeStrc*)(&tEvent));
    PATH_SetStepNum(UnitGetPath(pUnit), (unsigned char)true);
    tEvent.nX = nX;
    tEvent.nY = nY;
    D2GAME_ModeChange(pGame, (D2ModeChangeStrc*)(&tEvent), 1);
}

// 0x0000000140CC9390
void sub_0000000140CC9390(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY, int nMode)
{
    D2MonsterModeEvent tEvent;
    MONSTERMODE_GetModeChangeInfo(pUnit, nMode, (D2ModeChangeStrc*)(&tEvent));
    PATH_SetStepNum(UnitGetPath(pUnit), (unsigned char)false);
    tEvent.nX = nX;
    tEvent.nY = nY;
    D2GAME_ModeChange(pGame, (D2ModeChangeStrc*)(&tEvent), 1);
}

// 0x0000000140CC9410
int sub_0000000140CC9410(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY)
{
    return sub_0000000140CC9E70(pGame, pUnit, nullptr, 2, nX, nY, 0, 0);
}

// 0x0000000140CC9470
int sub_0000000140CC9470(D2GameStrc* pArg1, UNIT* pArg2, unsigned int nArg3, unsigned int nArg4, unsigned char nArg5, int nArg6, unsigned short nArg7)
{
    if (!pArg2)
        return 0;
    unsigned int nLocal1 = UnitGetGameX(pArg2);
    unsigned int nLocal2 = UnitGetGameY(pArg2);
    int nLocal3 = 0;
    int nLocal4 = 0;
    if (nArg3 >= nLocal1)
        nLocal3 = -1;
    else if (nArg3 < nLocal1)
        nLocal3 = 1;
    if (nArg4 >= nLocal2)
        nLocal4 = -1;
    else if (nArg4 < nLocal2)
        nLocal4 = 1;
    nLocal1 += nLocal3 * nArg5;
    nLocal2 += nLocal4 * nArg5;
    return sub_0000000140CC9E70(pArg1, pArg2, nullptr, nArg6 == 1 ? 15 : 2, nLocal1, nLocal2, 1, nArg7);
}

// 0x0000000140CC95C0
int sub_0000000140CC95C0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, unsigned char nArg5, int nArg6, unsigned short nArg7)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg2);
    int nLocal2;
    int nLocal3;
    if ((int)(long long)((void*(*)(void*, int, void*, int))sub_0000000140490FC0)(pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 702))
    {
        nLocal3 = nArg5;
        nLocal2 = sub_0000000140491100(pLocal1, nArg5);
    }
    else
    {
        nLocal3 = sub_0000000140491100(pLocal1, nArg5);
        nLocal2 = nArg5;
    }
    if ((int)(long long)((void*(*)(void*, int, void*, int))sub_0000000140490FC0)(pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 713))
        nLocal3 = -nLocal3;
    if ((int)(long long)((void*(*)(void*, int, void*, int))sub_0000000140490FC0)(pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp", 715))
        nLocal2 = -nLocal2;
    nArg3 += nLocal3;
    nArg4 += nLocal2;
    return sub_0000000140CC9E70(pArg1, pArg2, nullptr, nArg6 == 1 ? 15 : 2, nArg3, nArg4, 1, nArg7);
}

// 0x0000000140CC9740
void sub_0000000140CC9740(D2GameStrc* pGame, UNIT* pUnit, int nMode, UNIT* pTarget)
{
    D2MonsterModeEvent tEvent;
    MONSTERMODE_GetModeChangeInfo(pUnit, nMode, (D2ModeChangeStrc*)(&tEvent));
    tEvent.pOwner = pTarget;
    D2GAME_ModeChange(pGame, (D2ModeChangeStrc*)(&tEvent), 1);
}

// 0x0000000140CC97A0
void sub_0000000140CC97A0(D2GameStrc* pGame, UNIT* pUnit, int nMode, int nX, int nY)
{
    D2MonsterModeEvent tEvent;
    MONSTERMODE_GetModeChangeInfo(pUnit, nMode, (D2ModeChangeStrc*)(&tEvent));
    tEvent.nX = nX;
    tEvent.nY = nY;
    D2GAME_ModeChange(pGame, (D2ModeChangeStrc*)(&tEvent), 1);
}

// 0x0000000140CC9800
int sub_0000000140CC9800(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    if (nArg3 < 0 || nArg3 >= DataTablesGetNumSkills(pArg1->gameVersion))
        return 0;
    D2MonsterModeEvent tLocal1;
    MONSTERMODE_GetModeChangeInfo(pArg2, 14, (D2ModeChangeStrc*)(&tLocal1));
    int nLocal2 = GameGetNextCastId(pArg1);
    void* pLocal3 = sub_00000001409D4A50(pArg2, nArg3, -1);
    UNITS_SetUsedSkill(pArg2, (D2SkillStrc*)pLocal3, nLocal2);
    PATH_SetStepNum(UnitGetPath(pArg2), (unsigned char)true);
    (*(void**)&tLocal1.pOwner) = pArg4;
    tLocal1.nX = nArg5;
    tLocal1.nY = nArg6;
    return D2GAME_ModeChange(pArg1, (D2ModeChangeStrc*)(&tLocal1), 0);
}

// 0x0000000140CC98F0
void sub_0000000140CC98F0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (!nArg3)
    {
        nArg3 = 1;
    }
    EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 2, pArg1->nFrame + nArg3, 0, 0, 0);
}

// 0x0000000140CC9980
void sub_0000000140CC9980(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (nArg3 == 0)
        nArg3 = 1;
    if (UnitGetMode((UNIT const*)pArg2) != 1)
        sub_0000000140CC9740(pArg1, pArg2, 1, pArg2);
    EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 2, pArg1->nFrame + nArg3, 0, 0, 0);
}

// 0x0000000140CC9A30
void sub_0000000140CC9A30(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (nArg3 == 0)
        nArg3 = 1;
    unsigned int nLocal1 = EVENT_GetEventFrame(pArg1, pArg2, 2, 0);
    if (nLocal1 == 0 || nLocal1 == pArg1->nFrame || nLocal1 >= pArg1->nFrame + nArg3)
    {
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg2), 2, pArg1->nFrame + nArg3, 0, 0, 0);
    }
}

// 0x0000000140CC9B00
void sub_0000000140CC9B00(UNIT* pUnit, int nMode, int nArg, unsigned char nFlag)
{
    if (nMode == 1)
    {
        nMode = 7;
    }

    MONSTERMODE_SetVelocityParams(MONSTER_GetAiParam(pUnit), nMode, nArg, nFlag);
}

// 0x0000000140CC9B80
void sub_0000000140CC9B80(UNIT* pArg1, unsigned short nArg2)
{
    SUNIT_AttachSound(pArg1, nArg2, nullptr);
}

// 0x0000000140CC9BB0
void* sub_0000000140CC9BB0(void* pArg1, void* pArg2)
{
    UNIT* pLocal1 = (UNIT*)SUNIT_GetLastAttacker(pArg1, pArg2);
    if (!pLocal1)
        return nullptr;
    switch (UnitGetType(pLocal1))
    {
    case 0:
        switch ((int)UnitGetMode((UNIT const*)pLocal1))
        {
        case 0:
        case 17:
            return nullptr;
        }
        return pLocal1;
    case 1:
        switch ((int)UnitGetMode((UNIT const*)pLocal1))
        {
        case 0:
        case 12:
            return nullptr;
        }
        if (sub_0000000140C9D9E0((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1))
            return pLocal1;
        return nullptr;
        break;
    default:
        return nullptr;
    }
}

// 0x0000000140CC9C80
int sub_0000000140CC9C80(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg1);
    int nLocal2 = UnitGetGameX((UNIT*)pArg1) + sub_0000000140491090((D2SeedStrc*)pLocal1, nArg2 << 1) - nArg2;
    int nLocal3 = UnitGetGameY((UNIT*)pArg1) + sub_0000000140491090((D2SeedStrc*)pLocal1, nArg2 << 1) - nArg2;
    return sub_0000000140CC7D20(SUNIT_GetGameFromUnit((UNIT*)pArg1), (UNIT*)pArg1, *(unsigned char*)&nArg4, nArg3, 0, nLocal2, nLocal3, 0);
}

// 0x0000000140CC9D60
static void* sub_0000000140CC9D60(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, Object_140CC9D60_1* pArg4)
{
    if (UnitGetType(pArg3))
        return nullptr;
    int nLocal1 = AIUTIL_GetDistanceToCoordinates_FullUnitSize((UNIT*)pArg2, pArg3);
    if (nLocal1 > 15)
        return nullptr;
    int nLocal2 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg2), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"), 144);
    unsigned char nLocal3 = pArg1->gameVersion;
    if (!MonsterClassTestFlag(nLocal3, nLocal2, 9))
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
        return pArg3;
    }
    if (!QUESTS_ActiveCycler(pArg1, pArg3, pArg2))
        return nullptr;
    if (nLocal1 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
        return pArg3;
    }
    return nullptr;
}

// 0x0000000140CC9E70
static int sub_0000000140CC9E70(D2GameStrc* ptGame, UNIT* hUnit, UNIT* pArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7, unsigned short fFlags)
{
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"
    D2_ASSERT(ptGame && hUnit);
    if (nArg4 == 15 && StatsGetState(hUnit, 60))
    {
        sub_0000000140CC9B60(hUnit);
        nArg4 = 2;
    }
    PATH_SetStepNum(UnitGetPath(hUnit), nArg7);
    D2MonsterModeEvent tLocal1;
    MONSTERMODE_GetModeChangeInfo(hUnit, nArg4, (D2ModeChangeStrc*)(&tLocal1));
    if (pArg3)
        (*(void**)&tLocal1.pOwner) = pArg3;
    else
    {
        tLocal1.nX = nArg5;
        tLocal1.nY = nArg6;
    }
    int nLocal2 = D2GAME_ModeChange(ptGame, (D2ModeChangeStrc*)(&tLocal1), 1);
    if (nLocal2 == 0)
    {
        if (fFlags & 4)
            EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
        if (fFlags & 1)
        {
            D2AiControlStrc* pLocal3 = CMNACCESS_GetMonsterUnk30(hUnit);
            if (pLocal3)
                AIUTIL_ToggleAiControlFlag(pLocal3, 64, 1);
        }
        if (fFlags & 2)
        {
#line 376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiTactics.cpp"
            D2_ASSERT(fFlags & AIMOVE_EVENTDELETE);
            nLocal2 = 1;
            if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100) < 70)
                sub_0000000140CC8570(ptGame, hUnit, 4);
            else
                sub_0000000140CC9980(ptGame, hUnit, 10);
        }
    }
    return nLocal2;
}

