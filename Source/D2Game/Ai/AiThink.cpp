// Source/D2Game/Ai/AiThink.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 28 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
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
struct D2AiControlStrc_inBFC80;
struct D2AiFunctionRecordStrc_inBFC80;
struct D2AiPendingListStrc;
struct D2AiPendingStrc;
struct D2AiTickBaseStrc_inBFC80;
struct D2AiTickStrc;
struct D2AiTickStrc_inBFC80;
struct D2DynamicPathStrc;
struct D2GameCreateInfoStrc;
struct D2LevelsTxt;
struct D2MapAIStrc;
struct D2MinionStrc;
struct D2MonStats2Txt;
struct D2MonStatsTxt;
struct Object_14090D750;
struct Object_140ADBD30;
struct Object_140C9ED20;
struct Object_140CC00A0;
struct Object_140CC00A0_1;
struct Object_140CC00A0_2;
struct Object_140CC00A0_3;
struct Object_140CC00A0_4;
struct Object_140CC00A0_5;
struct Object_140CC00A0_6;
struct Object_140CC00A0_8;
struct Object_140CC00A0_9;
struct Object_140CC0520;
struct Object_140CC05C0;
struct Object_140CC0620;
struct Object_140CC0680;
struct Object_140CC07B0;
struct Object_140CC0970;
struct Object_140CC09C0;
struct Object_140CC09C0_1;
struct Object_140CC09C0_2;
struct Object_140CC0AD0;
struct Object_140CC0B40;
struct Object_140CC0CC0;
struct Object_140CC0CC0_1;
struct Object_140CC0CC0_2;
struct Object_140CC0CC0_4;
struct Object_140CC0E60;
struct Object_140CC10A0;
struct Object_140CC17A0_2;
struct Object_140CC2AE0;
struct Object_140CC2AE0_1;
struct Object_140CC2EE0;
struct Object_140CC2F70;
struct Object_140CC35E0;
struct Object_140CC35E0_1;
struct Object_140CC39D0;
struct Object_140CC40F0;
struct Object_140CC40F0_1;
struct Object_140CC40F0_2;
struct Object_140CC5640;
struct Object_140CC5730;
struct Room;

enum
{
    NUM_THINK_TYPES = 18,
};

typedef bool (*Fn_140CC35E0)(void*, void*, void*);
typedef void (*Fn_140CC39D0)(void*, int);
struct D2AiPendingListStrc
{
    D2AiPendingStrc* First();   // 0x0000000140CC4080
    void Remove(D2AiPendingStrc* ptPending);   // 0x0000000140CC40F0
    unsigned long long GetCount() const;   // 0x0000000140CC4280
};
struct D2AiControlStrc
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
    int _unk0x10;
    int nSpecialState;                      // 0x14
    int _unk0x18;
    bool bTakingPending;                    // 0x1C
    char _unk0x1D[0x3];
    D2AiPendingListStrc tPending;           // 0x20
    char _unk0x21[0x17];
    unsigned short n38;                     // 0x38
    int nLinkedUnitId;                      // 0x3C
    int nLinkedUnitType;                    // 0x40
    int nParam0;                            // 0x44
    int nParam1;                            // 0x48
    int nParam2;                            // 0x4C
    Object_140CC5730* p50;                  // 0x50
    Object_140CC5640* p58;                  // 0x58
    D2GameStrc* ptGame;                     // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    D2MinionStrc* ptMinions;                // 0x70
    D2MapAIStrc* pMapAi;                    // 0x78
    int n80;                                // 0x80
    int _unk0x84;
    unsigned char n88;                      // 0x88
};
struct D2AiControlStrc_inBFC80
{
    char _unk0x000[0x8];
    void (*pfnAi)(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc_inBFC80* ptTick);// 0x008
    char _unk0x010[0x4];
    int nSpecialState;                      // 0x014
    char _unk0x018[0x4];
    bool bTakingPending;                    // 0x01C
    char _unk0x01D[0x3];
    D2AiPendingListStrc tPending;           // 0x020
};
struct D2AiFunctionRecordStrc_inBFC80
{
    int nKind;                              // 0x00
    void (*pfnAi)(D2GameStrc*, UNIT*, D2AiTickStrc_inBFC80*, void*);// 0x08
};
struct D2AiPendingStrc
{
    int nState;                             // 0x00
    struct D2AiConditionStrc
    {
        void* pfnCondition;                 // 0x00

        bool IsMet(UNIT* hUnit, int nAiState);   // 0x0000000140CC35E0
    } tCondition;                           // 0x08
};
struct D2AiTickBaseStrc_inBFC80
{
    D2AiControlStrc_inBFC80* ptAiControl;           // 0x00
    void* p08;                              // 0x08
    UNIT* hTarget;                          // 0x10
    void* p18;                              // 0x18
    int nDistance;                          // 0x20
    int bCombat;                            // 0x24
    D2MonStatsTxt* ptStats;                 // 0x28
    D2MonStats2Txt* ptStats2;               // 0x30
};
struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;           // 0x00
    char _unk0x08[0x8];
    UNIT* hTarget;                          // 0x10
    char _unk0x18[0x8];
    int nDistance;                          // 0x20
    int bCombat;                            // 0x24
    D2MonStatsTxt* ptStats;                 // 0x28
    D2MonStats2Txt* ptStats2;               // 0x30
    unsigned char nDifficulty;              // 0x38
};
struct D2GameCreateInfoStrc
{
    unsigned char n00 = 0;                  // 0x00
    unsigned char n01 = 0;                  // 0x01
    int n04 = 0;                            // 0x04
    unsigned char n08 = 0;                  // 0x08
};
struct D2AiTickStrc_inBFC80 : D2AiTickBaseStrc_inBFC80
{
    D2GameCreateInfoStrc tInfo;             // 0x38
};
struct D2DynamicPathStrc
{
    unsigned short dwPrecisionX;            // 0x00
    unsigned short wPosX;                   // 0x02
    unsigned short wOffsetY;                // 0x04
    unsigned short wPosY;                   // 0x06
    char _unk0x08[0x18];
    ROOM* p20;                              // 0x20
};
struct D2LevelsTxt
{
    char _unk0x00[0x37];
    unsigned char n37;                      // 0x37
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140CC00A0
{
    long long _unk0x00[5];
};
struct Object_140CC00A0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140CC00A0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x30];
    unsigned char n44;                  // 0x44
};
struct Object_140CC00A0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
#pragma pack(push, 1)
struct Object_140CC00A0_4
{
    Object_140CC00A0_8* p00;            // 0x00
    int _unk0x08[8];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C[4];
};
#pragma pack(pop)
struct Object_140CC00A0_5
{
    Object_140CC00A0_5() = default; Object_140CC00A0_5(int);
    int _unk0x00[3];
};
struct Object_140CC00A0_6
{
    Object_140CC00A0_6() = default; Object_140CC00A0_6(int);
    int _unk0x00[3];
};
struct Object_140CC00A0_8
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_140CC00A0_9
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140CC0520
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140CC05C0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140CC0620
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_140CC0680
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
};
struct Object_140CC07B0
{
    D2AiControlStrc* p00;               // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
};
struct Object_140CC0970
{
    void* _unk0x00[2];
};
struct Object_140CC09C0
{
    char _unk0x00[0x52];
    short n52;                              // 0x52
};
struct Object_140CC09C0_1
{
    char _unk0x00[0x20];
};
struct Object_140CC09C0_2
{
    char _unk0x00[0x20];
};
struct Object_140CC0AD0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
};
struct Object_140CC0B40
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140CC0CC0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140CC0CC0_1
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_140CC0CC0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x54];
};
struct Object_140CC0CC0_4
{
    char _unk0x00[0x12D];
    unsigned char n12D;                 // 0x12D
};
struct Object_140CC0E60
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
};
struct Object_140CC10A0
{
    int* p00;                               // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x13];
    unsigned char n38;                      // 0x38
};
struct Object_140CC17A0_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned int n18;                       // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
    char _unk0x30[0x40];
};
struct Object_140CC2AE0
{
    Object_140CC2AE0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140CC2AE0_1
{
    char _unk0x00[0x30];
};
struct Object_140CC2EE0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_140CC2F70
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_140CC35E0
{
    unsigned char n00;                      // 0x00
};
struct Object_140CC35E0_1
{
    char _unk0x00[0x8];
    Fn_140CC35E0 p08;                       // 0x08
};
struct Object_140CC39D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140CC40F0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140CC40F0_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140CC40F0_2
{
    void* _unk0x00[6];
};

extern int g_0000000149E9F2F8;   // 0x0000000149E9F2F8
extern char g_00000001499D10A0[];   // 0x00000001499D10A0
extern Object_140CC09C0_2 g_00000001499D10D0[];   // 0x00000001499D10D0
extern Object_140CC09C0_1 g_00000001499D2810[];   // 0x00000001499D2810
extern unsigned int gdwBitMasks[];   // 0x0000000146016440


int D2GAME_AICORE_MinionLeash(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140CC0E60** pArg3);   // 0x0000000140CC0E60

static bool sub_0000000140CC0A80(void* pArg1, int nArg2);
static bool sub_0000000140CC0AD0(void* pArg1);
static void sub_0000000140CC0B40(void* ptGame, UNIT* hUnit, Object_140CC0B40* hAi, int eThink, void* pArg5);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140CBFC80
void AITHINK_ExecuteAi(D2GameStrc* ptGame, UNIT* hUnit, int nParam1, int nParam2)
{
    if (g_0000000149E9F2F8 == 1 || (g_0000000149E9F2F8 == 2 && StatsGetAlignment(hUnit) != 2))
    {
        sub_0000000140CC9980(ptGame, hUnit, 15);
        return;
    }
    D2AiTickStrc_inBFC80 tAiParms = {};
    tAiParms.ptAiControl = (D2AiControlStrc_inBFC80*)(CMNACCESS_GetMonsterUnk30(hUnit));
    tAiParms.tInfo = ((D2GameCreateInfoStrc(*)(D2GameStrc*, UNIT*))sub_0000000140C99B60)(ptGame, hUnit);
#line 996 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
    tAiParms.ptStats = ((D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__)));
#line 997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
    tAiParms.ptStats2 = ((D2MonStats2Txt*)sub_00000001403A83B0(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__)));
#line 998 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
    D2_ASSERT(tAiParms.ptStats && tAiParms.ptStats2);
    if (!tAiParms.ptStats || !tAiParms.ptStats2)
        return;
    D2AiFunctionRecordStrc_inBFC80* ptRecord = ((D2AiFunctionRecordStrc_inBFC80*)sub_0000000140CC0970(tAiParms.ptAiControl->nSpecialState));
    if (AITHINK_CheckAiTickPreconditions(ptGame, hUnit, (D2AiTickStrc*)(&tAiParms)))
        return;
    if (sub_0000000140CC10A0(ptGame, hUnit, (Object_140CC10A0*)(&tAiParms)))
    {
        if (ptRecord && ptRecord->pfnAi && (ptRecord->nKind == 0 || ptRecord->nKind == 2 || ptRecord->nKind == 6))
            ptRecord->pfnAi(ptGame, hUnit, &tAiParms, nullptr);
        return;
    }
    if (AITHINK_HandleMonsterAiPreActions(ptGame, hUnit, (D2AiTickStrc*)(&tAiParms)))
        return;
    if (tAiParms.ptAiControl->tPending.GetCount() > 0)
    {
        D2AiPendingListStrc& tPending = tAiParms.ptAiControl->tPending;
        tAiParms.ptAiControl->bTakingPending = true;
        while (tPending.GetCount() > 0)
        {
            auto&& ptPending = tPending.First();
            if (!ptPending->tCondition.IsMet(hUnit, ptPending->nState))
                break;
            sub_0000000140CC00A0((Object_140CC00A0_1*)ptGame, hUnit, (D2AiControlStrc*)(tAiParms.ptAiControl), ptPending->nState);
            tPending.Remove(ptPending);
        }
    }
    tAiParms.ptAiControl->bTakingPending = false;
    if (ptRecord && ptRecord->pfnAi)
    {
        ptRecord->pfnAi(ptGame, hUnit, &tAiParms, (void*)tAiParms.ptAiControl->pfnAi);
        return;
    }
    tAiParms.ptAiControl->pfnAi(ptGame, hUnit, &tAiParms);
}

// 0x0000000140CC00A0
void sub_0000000140CC00A0(Object_140CC00A0_1* pArg1, UNIT* pArg2, D2AiControlStrc* pArg3, int nArg4)
{
    if (!pArg1)
    {
        return;
    }
    if (!pArg2)
    {
        return;
    }
    if (!pArg3)
    {
        return;
    }
    if (nArg4 >= 18)
    {
        return;
    }
    if (UnitGetType(pArg2) != 1)
    {
        return;
    }
    if (!sub_0000000140CC0A80(pArg2, nArg4) || sub_0000000140CC0AD0(pArg3))
    {
        Object_140CC00A0 tLocal1;
        sub_0000000140CC2350(&tLocal1, (void*)sub_0000000140CC0A80);
        sub_0000000140CC0B40(pArg1, pArg2, (Object_140CC0B40*)pArg3, nArg4, &tLocal1);
        sub_0000000140CC30A0(&tLocal1);
        return;
    }
    int nLocal2 = UnitGetClassEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 521);
    if (nLocal2 >= DataTablesGetMonsterCount(pArg1->n106))
    {
        nArg4 = 1;
    }
    Object_140CC00A0_2* pLocal3 = (Object_140CC00A0_2*)pArg3;
    pLocal3->n10 = -1;
    Object_140CC00A0_3* pLocal4;
    if (pLocal3->p08)
    {
        pLocal4 = (Object_140CC00A0_3*)sub_0000000140CC09C0(pArg2, pLocal3->n00);
        if (pLocal3->p08 == pLocal4->p10 && pLocal4->p18)
        {
            pLocal3->n00 = nArg4;
            pLocal3->n10 = 2;
            pLocal3->p08 = pLocal4->p18;
            return;
        }
    }
    memset(&pLocal3->n44, 0, 12);
    sub_0000000140CC5180(pArg1, pArg2);
    pLocal4 = (Object_140CC00A0_3*)sub_0000000140CC09C0(pArg2, nArg4);
    if (!pLocal4)
    {
        return;
    }
    if (pLocal4->p08)
    {
        Object_140CC00A0_4 tLocal5;
        sub_0000000140CC2EE0((Object_140CC2EE0*)(&tLocal5));
        memset(&tLocal5, 0, 72);
        tLocal5.p00 = (Object_140CC00A0_8*)pArg3;
        Object_140CC00A0_6 tLocal6;
        Object_140CC00A0_5 tLocal7;
        tLocal7 = *(Object_140CC00A0_5*)sub_0000000140C99B60(&tLocal6, pArg1, pArg2);
        *(Object_140CC00A0_5*)(&tLocal5.n38) = tLocal7;
        tLocal5.p28 = ((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->n106, nLocal2));
        tLocal5.p30 = ((void*)sub_00000001403A83B0(pArg1->n106, nLocal2));
#line 572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
        D2_ASSERT_TEXT(tLocal5.p28 && tLocal5.p30, "tAiParms.ptStats && tAiParms.ptStats2");
        if (!tLocal5.p28 || !tLocal5.p30)
        {
            return;
        }
#line 577 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
        D2_ASSERT_TEXT(pLocal4->p08, "ptAiThink->pfnThinkInit");
        pLocal3->n10 = 0;
        Object_140CC00A0_9* pLocal8 = (Object_140CC00A0_9*)sub_0000000140CC0970(tLocal5.p00->n14);
        if (pLocal8 && pLocal8->p08)
        {
            ((void (*)(void*, void*, void*, void*))pLocal8->p08)(pArg1, pArg2, &tLocal5, pLocal4->p08);
        }
        else
        {
            ((void (*)(void*, void*, void*))pLocal4->p08)(pArg1, pArg2, &tLocal5);
        }
    }
    void* pLocal9 = pLocal4->p10;
    if (!pLocal9)
    {
        pLocal9 = (void*)sub_0000000140CC0760;
    }
    pLocal3->n00 = nArg4;
    pLocal3->n10 = 1;
    pLocal3->p08 = pLocal9;
}

// 0x0000000140CC0520
void AITHINK_SetAiControlParams(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!pArg1)
    {
        return;
    }
    Object_140CC0520* pLocal1 = (Object_140CC0520*)pArg1;
    if (nArg2 != -666)
    {
        pLocal1->n44 = nArg2;
    }
    if (nArg3 != -666)
    {
        pLocal1->n48 = nArg3;
    }
    if (nArg4 != -666)
    {
        pLocal1->n4C = nArg4;
    }
}

// 0x0000000140CC05C0
int sub_0000000140CC05C0(void* pArg1, void* pArg2)
{
    if (!pArg1 || !pArg2 || UnitGetType((UNIT*)pArg2) != 1)
    {
        return 0;
    }
    Object_140CC05C0* pLocal1 = (Object_140CC05C0*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg2);
    return pLocal1->n18;
}

// 0x0000000140CC0620
void sub_0000000140CC0620(void* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1 || !pArg2 || UnitGetType((UNIT*)pArg2) != 1)
    {
        return;
    }
    Object_140CC0620* pLocal1 = (Object_140CC0620*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg2);
    pLocal1->n18 = nArg3;
}

// 0x0000000140CC0680
int sub_0000000140CC0680(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140CC0680* pArg4)
{
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (pArg2 == pArg3)
        return 0;
    if (sub_00000001403A8EA0(pArg2) != sub_00000001403A8EA0(pArg3))
        return 0;
    if (MONSTERS_IsDead(pArg3))
        return 0;
    int nLocal1 = sub_0000000140CC37F0(pArg2, pArg3);
    if (nLocal1 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
    }
    return 0;
}

// 0x0000000140CC07B0
void sub_0000000140CC07B0(D2GameStrc* pArg1, UNIT* pArg2, Object_140CC07B0* pArg3)
{
    int nLocal1 = pArg3->n20;
    UNIT* pLocal2 = pArg3->p10;
    if (AIUTIL_IsGettingHit(pArg2) || nLocal1 < 4)
    {
        sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg2, (D2AiControlStrc*)(pArg3->p00), 0);
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    D2AiControlStrc* pLocal3 = pArg3->p00;
    if (nLocal1 > 10 && pLocal3->nParam0 == 0)
    {
        pLocal3->nParam0 = 1;
        D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pLocal2, 12, 0);
        return;
    }
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    if ((unsigned int)(int)(long long)((void*)sub_0000000140490FC0(pLocal4, 256, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"), 78)) < 77)
    {
        sub_0000000140CC8570(pArg1, pArg2, 4);
        return;
    }
    if ((unsigned int)(int)(long long)((void*)sub_0000000140490FC0(pLocal4, 256, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"), 84)) < 26)
        pLocal3->nParam0 = 0;
    sub_0000000140CC9980(pArg1, pArg2, 10);
}

// 0x0000000140CC0910
int AITHINK_CanUnitSwitchAi(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 10 || nArg3 == 11 || nArg3 == 12)
    {
        return sub_00000001409F6620((UNIT*)pArg1, 0, 0, 1, 1);
    }
    return 1;
}

// 0x0000000140CC0970
D2AiFunctionRecordStrc* sub_0000000140CC0970(int nArg1)
{
    if (nArg1 <= -1 || nArg1 >= 2)
    {
        return 0;
    }
    return (D2AiFunctionRecordStrc*)((Object_140CC0970*)g_00000001499D10A0 + sub_0000000140CC2AD0(nArg1));
}

// 0x0000000140CC09C0
void* sub_0000000140CC09C0(void* pArg1, int nArg2)
{
    Object_140CC09C0* pLocal1 = (Object_140CC09C0*)sub_0000000140C1DDE0((UNIT*)pArg1);
    int nLocal2 = AITHINK_CanUnitSwitchAi(pArg1, pLocal1, nArg2);
    if (nLocal2 == 0)
        nArg2 = 0;
    if (nArg2 != 0)
        return &g_00000001499D2810[nArg2];
    if (pLocal1->n52 < 0 || (unsigned long long)(long long)pLocal1->n52 >= 155)
        return g_00000001499D10D0;
    Object_140CC09C0_2* pLocal3 = &g_00000001499D10D0[pLocal1->n52];
    return pLocal3;
}

// 0x0000000140CC0A80
static bool sub_0000000140CC0A80(void* pArg1, int nArg2)
{
    return !StatsGetState((UNIT*)pArg1, 54);
}

// 0x0000000140CC0AD0
static bool sub_0000000140CC0AD0(void* pArg1)
{
    if (!pArg1)
    {
        return false;
    }
    Object_140CC0AD0* pLocal1 = (Object_140CC0AD0*)pArg1;
    return sub_0000000140CC4280(&pLocal1->n20) > (void*)0 && !pLocal1->n1C;
}

// 0x0000000140CC0B40
static void sub_0000000140CC0B40(void* ptGame, UNIT* hUnit, Object_140CC0B40* hAi, int eThink, void* pArg5)
{
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
    D2_ASSERT(ptGame);
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
    D2_ASSERT(hUnit);
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
    D2_ASSERT(hAi);
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
    D2_ASSERT(eThink < NUM_THINK_TYPES);
#line 478 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MONSTER);
    if (!ptGame)
        return;
    if (!hUnit)
        return;
    if (!hAi)
        return;
    if (eThink >= 18)
        return;
    if (UnitGetType(hUnit) != 1)
        return;
    Object_140CC0B40* pLocal1 = hAi;
    Object_140CC2AE0* pLocal2 = (Object_140CC2AE0*)(&pLocal1->n20);
    sub_0000000140CC2AE0(pLocal2, &eThink, sub_0000000140CC2C40(pArg5));
}

// 0x0000000140CC0CC0
int AITHINK_TryOpenNearbyDoor(D2GameStrc* pArg1, void* pArg2, Object_140CC0CC0* pArg3)
{
    Object_140CC0CC0_1* pLocal1 = (Object_140CC0CC0_1*)pArg3->p28;
    if (pLocal1->a3C[0] & ((int*)gdwBitMasks)[3])
    {
        unsigned short nLocal2 = PATH_GetCollidedWithMask(UnitGetPath((UNIT*)pArg2));
        if (nLocal2 & 0x800)
        {
            Object_140CC0CC0_2 tLocal3;
            tLocal3.p00 = 0;
            tLocal3.n18 = 9;
            AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal3), 0, 7);
            void* pLocal4 = tLocal3.p00;
            if (pLocal4)
            {
                int nLocal5 = UnitGetClassEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 651);
                Object_140CC0CC0_4* pLocal6 = (Object_140CC0CC0_4*)sub_0000000140A82780(pArg1->gameVersion, (unsigned int)nLocal5);
                if (pLocal6->n12D)
                {
                    if (sub_00000001409FF940((UNIT*)pArg2, (UNIT*)pLocal4))
                    {
                        sub_0000000140E81360(pArg1, pArg2, (UNIT*)pLocal4);
                    }
                    sub_0000000140CC9980(pArg1, (UNIT*)pArg2, 5);
                    return 1;
                }
            }
        }
    }
    return 0;
}

// 0x0000000140CC0E60
int D2GAME_AICORE_MinionLeash(Object_140C9ED20* pArg1, UNIT* pArg2, Object_140CC0E60** pArg3)
{
    Object_140CC0E60* pLocal1 = *pArg3;
    if (pLocal1->n3C != -1)
    {
        int nLocal2;
        unsigned char nLocal3;
        if (!(nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 679), (nLocal3 = pArg1->n106, sub_000000014049F0B0(nLocal3, nLocal2, 2))))
        {
            pLocal1->n3C = -1;
            return 0;
        }
        UNIT* pLocal4 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, pLocal1->n40, pLocal1->n3C);
        if (!pLocal4)
        {
            pLocal1->n3C = -1;
            return 0;
        }
        if (UnitIsDead(pLocal4))
        {
            pLocal1->n3C = -1;
            return 0;
        }
        int nLocal5 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg2, pLocal4);
        if (nLocal5 <= 1 && pLocal1->n40 == 0)
        {
            if (sub_0000000140CC88D0((D2GameStrc*)pArg1, pArg2, pLocal4, 19, 1))
                return 1;
            D2GAME_AICORE_WalkToOwner((D2GameStrc*)pArg1, pArg2, pLocal4, 19, 0);
            return 1;
        }
        if (nLocal5 > 20)
        {
            sub_0000000140CC9B00(pArg2, 7, 0, 40);
            D2GAME_AICORE_WalkToOwner((D2GameStrc*)pArg1, pArg2, pLocal4, 19, 0);
            return 1;
        }
    }
    return 0;
}

// 0x0000000140CC1010
int AITHINK_CheckAiTickPreconditions(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3)
{
    if (StatsGetState(pArg2, 21))
    {
        sub_0000000140CC9980(pArg1, pArg2, 3);
        return 1;
    }
    if (AITHINK_TryOpenNearbyDoor(pArg1, pArg2, (Object_140CC0CC0*)pArg3))
    {
        return 1;
    }
    if (D2GAME_AICORE_MinionLeash((Object_140C9ED20*)pArg1, pArg2, (Object_140CC0E60**)pArg3))
    {
        return 1;
    }
    return 0;
}

// 0x0000000140CC10A0
int sub_0000000140CC10A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140CC10A0* pArg3)
{
    int* pLocal1 = pArg3->p00;
    int* pLocal2 = (int*)sub_0000000140CC09C0(pArg2, *pLocal1);
    unsigned char nLocal3 = pArg3->n38;
    int nLocal4;
    switch (*pLocal2)
    {
    case 0:
        return 0;
    case 1:
    case 3:
        nLocal4 = *pLocal2 != 3 ? 1 : 0;
        pArg3->p10 = sub_0000000140CC7E70(pArg1, pArg2, pArg3->p00, nLocal4, (int*)(&pArg3->n20), &pArg3->n24, nLocal3);
        if (!pArg3->p10)
            return 1;
        return 0;
    case 2:
        pArg3->p10 = sub_0000000140E8F560(pArg1, pArg2, pArg3->p00, (Object_140E8F560_6*)(&pArg3->n20), (Object_140E8F560_5*)(&pArg3->n24), nLocal3);
        return 0;
    case 5:
        pArg3->p10 = sub_0000000140CC8080(pArg1, pArg2, pArg3->p00, &pArg3->n20, &pArg3->n24, nLocal3);
        if (!pArg3->p10)
            return 1;
        return 0;
    case 6:
        pArg3->p10 = sub_0000000140CC8080(pArg1, pArg2, pArg3->p00, &pArg3->n20, &pArg3->n24, nLocal3);
        return 0;
    }
    return 1;
}

// 0x0000000140CC1300
int AITHINK_TryBossTauntOnSight(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3)
{
    int nLocal1 = !MonsterUniqueTestFlag(pArg2, 8) && !MONSTERS_IsBoss(nullptr, pArg2) ? 0 : 1;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 802);
    unsigned char nLocal3 = pArg1->gameVersion;
    if (sub_00000001403A8E10(nLocal3, (int)nLocal2) == 250)
        nLocal1 = 1;
    if (nLocal1 != 0 && (*(unsigned int*)&pArg3->nDistance) < 20 && !UnitGetType(pArg3->hTarget) && !AIUTIL_CheckAiControlFlag(pArg3->ptAiControl, 16))
    {
        SUNIT_AttachSound(pArg2, 17, nullptr);
        AIUTIL_ToggleAiControlFlag((D2AiControlStrc*)(pArg3->ptAiControl), 16, 1);
        sub_0000000140CC9980(pArg1, pArg2, 20);
        return 1;
    }
    return 0;
}

// 0x0000000140CC1430
int AITHINK_TryTeleportAway(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3)
{
    if (UnitIsDead(pArg2))
        return 0;
    if (!AIUTIL_CheckAiControlFlag(pArg3->ptAiControl, 32))
        return 0;
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) >= 40)
        return 0;
    int nLocal1 = sub_00000001403A8EA0(pArg2);
    unsigned char nLocal2 = pArg1->gameVersion;
    short nLocal3 = sub_00000001403A8E10(nLocal2, (int)nLocal1);
    int nLocal4 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 840);
    unsigned char nLocal5 = pArg1->gameVersion;
    int nLocal6 = MonsterClassTestFlag(nLocal5, nLocal4, 1);
    switch (nLocal3)
    {
    case 10:
    case 345:
    case 557:
        nLocal6 = 1;
    }
    int nLocal7 = sub_00000001409F8B50(pArg2);
    if (nLocal7 < 30 || nLocal6 == 0 && (*(unsigned int*)&pArg3->nDistance) < 10)
    {
        if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) >= 15)
            return 0;
        ROOM* pLocal8 = UnitGetRoom(pArg2);
        int nLocal9 = UnitGetGameY(pArg2);
        int nLocal10 = UnitGetGameX(pArg2);
        void* pLocal11 = DUNGEON_GetRoomCoordListAtSubtile((ROOM*)((Object_14090D750*)pLocal8), nLocal10, nLocal9);
        int nLocal12;
        int nLocal13;
        if (!sub_0000000140D8C3A0(pArg1, pLocal8, pLocal11, nLocal3, &nLocal12, &nLocal13, 0))
            return 0;
        pLocal8 = COLLISION_GetRoomBySubTileCoordinates(pLocal8, nLocal12, nLocal13);
        if (!pLocal8 || DungeonTestRoomTown((Room*)pLocal8))
            return 0;
        if (nLocal7 < 30 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < 25 && !StatsGetState(pArg2, 52))
        {
            int nLocal14 = StatsGetCurrentStat(pArg2, 12, 0) << 8;
            int nLocal15 = StatsGetCurrentStat(pArg2, 6, 0);
            int nLocal16 = StatsGetCurrentMaxHP(pArg2);
            if (nLocal15 + nLocal14 > nLocal16)
                nLocal14 = nLocal16 - nLocal15;
            sub_0000000140912830(pArg2, 6, nLocal14, 0);
        }
        sub_0000000140CC7D20(pArg1, pArg2, 4, 184, nullptr, nLocal12, nLocal13, 0);
        return 1;
    }
    return 0;
}

// 0x0000000140CC17A0
int AITHINK_HandleMonsterAiPreActions(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3)
{
    if (!(*(void**)&pArg3->hTarget))
        return 0;
    if (AITHINK_TryBossTauntOnSight(pArg1, pArg2, pArg3))
        return 1;
    if (AITHINK_TryTeleportAway(pArg1, pArg2, pArg3))
        return 1;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 913);
    unsigned char nLocal2 = pArg1->gameVersion;
    if (!MonsterClassTestFlag(nLocal2, nLocal1, 1))
        return 0;
    int nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 917);
    unsigned char nLocal4 = pArg1->gameVersion;
    if (!sub_000000014049F0B0(nLocal4, nLocal3, 2))
        return 0;
    ROOM* pLocal5 = UnitGetRoom(pArg2);
    while (pLocal5)
    {
        int nLocal6 = RoomGetLevelID(pLocal5);
        unsigned char nLocal7 = pArg1->gameVersion;
        D2LevelsTxt* pLocal8 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(nLocal7, nLocal6);
        unsigned int nLocal9 = pLocal8->n37;
        if ((int)nLocal9 <= 0)
            break;
        if ((*(unsigned int*)&pArg3->nDistance) <= nLocal9)
            break;
        void* pLocal10 = (*(void**)&pArg3->hTarget);
        if (AIUTIL_HasClearApproachToTarget(pArg2, pLocal10))
            break;
        Object_140CC17A0_2 tLocal11;
        tLocal11.p00 = nullptr;
        tLocal11.n18 = 0x7FFFFFFF;
        tLocal11.p28 = pLocal10;
        AIUTIL_FindTargetWithCallback(pArg1, pArg2, (D2AiSearchStrc*)(&tLocal11), nullptr, 9);
        if (!tLocal11.p00)
        {
            sub_0000000140CC8570(pArg1, pArg2, 4);
            return 1;
        }
        (*(void**)&pArg3->hTarget) = tLocal11.p00;
        (*(unsigned int*)&pArg3->nDistance) = tLocal11.n18;
        break;
    }
    return 0;
}

// 0x0000000140CC2AE0
void* sub_0000000140CC2AE0(Object_140CC2AE0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140CC41C0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140CC2AE0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(48, pLocal1);
    void* pLocal3 = sub_0000000140CC2C00(pArg3);
    int nLocal4 = *(int*)sub_0000000140CC2BF0(pArg2);
    sub_0000000140CC2F70((Object_140CC2F70*)pLocal2, nLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140CC2EE0
void* sub_0000000140CC2EE0(Object_140CC2EE0* pArg1)
{
    sub_0000000140385C00(&pArg1->n38);
    return pArg1;
}

// 0x0000000140CC2F70
void* sub_0000000140CC2F70(Object_140CC2F70* pArg1, int nArg2, void* pArg3)
{
    pArg1->n00 = nArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140CC2E90(pLocal1, sub_0000000140CC2C40(pArg3));
    return pArg1;
}

// 0x0000000140CC35E0
bool sub_0000000140CC35E0(Object_140CC35E0* pArg1, void* pArg2, int nArg3)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_0000000140CC3C80(&pArg1->n00), "m_func.Impl()");
    Object_140CC35E0_1** pLocal1 = (Object_140CC35E0_1**)sub_0000000140CC3C80(&pArg1->n00);
    return ((*pLocal1)->p08)(pLocal1, sub_0000000140734D30(&pArg2), sub_0000000140CC2C10(&nArg3));
}

// 0x0000000140CC37F0
int sub_0000000140CC37F0(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetGameY(pArg2);
    int nLocal2 = UnitGetGameX(pArg2);
    return sub_0000000140CC3850(pArg1, nLocal2, nLocal1);
}

// 0x0000000140CC3850
int sub_0000000140CC3850(UNIT* pUnit, int nX, int nY)
{
    const int nDiffX = UnitGetGameX(pUnit) - nX;
    const int nDiffY = UnitGetGameY(pUnit) - nY;
    return nDiffX * nDiffX + nDiffY * nDiffY;
}

// 0x0000000140CC39D0
void sub_0000000140CC39D0(Object_140CC39D0* pArg1, void* pArg2, void* pArg3)
{
    (*(Fn_140CC39D0*)sub_0000000140CC3BE0(&pArg1->n08))((*(void**)sub_0000000140638720(pArg2)), (*(int*)sub_0000000140CC2A50(pArg3)));
}

// 0x0000000140CC40F0
void* sub_0000000140CC40F0(Object_140CC40F0_1* pArg1, void* pArg2)
{
    Object_140CC40F0* pLocal1 = (Object_140CC40F0*)pArg2;
    void* pLocal2 = sub_0000000140CC2C50(&pLocal1->n30, (Object_140CC40F0_2*)pArg1->p00 + (pArg1->n08), pLocal1);
    unsigned char nLocal3;
    sub_0000000140CC2900(pLocal2, (Object_140CC40F0_2*)pArg1->p00 + (pArg1->n08), nLocal3);
    --pArg1->n08;
    return pLocal1;
}

