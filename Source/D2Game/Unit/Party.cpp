// Source/D2Game/Unit/Party.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 21 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Game/UnitPrivate.h"

#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_140A70680;
struct Object_140C9ED20;
struct Object_140D866F0;
struct Object_140D867D0;
struct Object_140D867D0_1;
struct Object_140D867D0_2;
struct Object_140D867D0_3;
struct Object_140D86930;
struct Object_140D86930_1;
struct Object_140D86A10;
struct Object_140D86A10_2;
struct Object_140D86B00;
struct Object_140D86B00_1;
struct Object_140D86CF0;
struct Object_140D86CF0_1;
struct Object_140D86EC0;
struct Object_140D86EC0_1;
struct Object_140D86F80;
struct Object_140D86FF0;
struct Object_140D86FF0_1;
struct Object_140D87110;
struct Object_140D87110_1;
struct Object_140D872D0;
struct Object_140D872D0_1;
struct Object_140D87550;
struct Object_140D87550_1;
struct Object_140D87620;
struct Object_140D87620_1;
struct Object_140D87620_2;
struct Object_140D877A0;
struct Object_140D877A0_2;
struct Object_140D87870;
struct Object_140D87870_1;
struct Object_140D87990;
struct Object_140D87990_2;
struct Object_140D87A40;
struct Object_140D87A40_1;
struct Object_140D87AD0;
struct Object_140D87B40;
struct Object_140D87B90;
struct Object_140D87B90_1;
struct VerifySite;


typedef void (*Fn_140D87110)(void*, void*, void*);
struct Object_140D866F0
{
    char _unk0x00[0x5670];
    short* hParty;                          // 0x5670
};
struct Object_140D867D0
{
    char _unk0x00[0x8];
    Object_140D867D0_1* p08;                // 0x08
};
struct Object_140D867D0_1
{
    char _unk0x00[0x8];
    Object_140D867D0_2* p08;                // 0x08
    Object_140D867D0_1* p10;                // 0x10
};
struct Object_140D867D0_2
{
    char _unk0x00[0x8];
    Object_140D867D0_2* p08;                // 0x08
};
struct Object_140D867D0_3
{
    char _unk0x00[0x5670];
    Object_140D867D0* p5670;                // 0x5670
};
struct Object_140D86930
{
    char _unk0x00[0x8];
    Object_140D86930_1* p08;                // 0x08
};
struct Object_140D86930_1
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0xE];
    Object_140D86930_1* p10;                // 0x10
};
struct Object_140D86A10
{
    char _unk0x00[0x8];
    Object_140D86A10_2* p08;                // 0x08
};
struct Object_140D86A10_2
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0xE];
    Object_140D86A10_2* p10;                // 0x10
};
struct Object_140D86B00
{
    char _unk0x00[0x8];
    Object_140D86B00_1* p08;                // 0x08
};
struct Object_140D86B00_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D86B00_1* p08;                // 0x08
};
struct Object_140D86CF0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D86CF0* p08;                  // 0x08
};
struct Object_140D86CF0_1
{
    char _unk0x00[0x8];
    Object_140D86CF0* p08;                  // 0x08
};
struct Object_140D86EC0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D86EC0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D86F80
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_140D86FF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D86FF0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140D87110
{
    char _unk0x00[0x8];
    Object_140D87110_1* p08;                // 0x08
};
struct Object_140D87110_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D87110_1* p08;                // 0x08
};
struct Object_140D872D0
{
    char _unk0x00[0x8];
    Object_140D872D0_1* p08;                // 0x08
};
struct Object_140D872D0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D872D0_1* p08;                // 0x08
};
struct Object_140D87550
{
    char _unk0x00[0x8];
    Object_140D87550_1* p08;                // 0x08
};
struct Object_140D87550_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D87550_1* p08;                // 0x08
};
struct Object_140D87620
{
    char _unk0x00[0x8];
    Object_140D87620_2* p08;                // 0x08
};
struct Object_140D87620_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D87620_1* p08;                // 0x08
};
struct Object_140D87620_2
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Object_140D87620_1* p08;                // 0x08
    Object_140D87620_2* p10;                // 0x10
};
struct Object_140D877A0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Object_140D877A0_2* p08;                // 0x08
};
struct Object_140D877A0_2
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0xE];
    Object_140D877A0_2* p10;                // 0x10
};
struct Object_140D87870
{
    char _unk0x00[0x8];
    Object_140D87870_1* p08;                // 0x08
};
struct Object_140D87870_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D87870_1* p08;                // 0x08
};
struct Object_140D87990
{
    char _unk0x00[0x8];
    Object_140D87990_2* p08;                // 0x08
};
struct Object_140D87990_2
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0xE];
    Object_140D87990_2* p10;                // 0x10
};
struct Object_140D87A40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D87A40_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140D87AD0
{
    int n00;                            // 0x00
};
struct Object_140D87B40
{
    int n00;                            // 0x00
};
struct Object_140D87B90
{
    int n00;                            // 0x00
};
struct Object_140D87B90_1
{
    int n00;                            // 0x00
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};



void PARTY_IteratePartyMembersInSameLevel(Object_140C9ED20* pArg1, UNIT* pArg2, Fn_140D87110 pArg3, void* pArg4);   // 0x0000000140D87110
// iblis: differs the caller's types

static int sub_0000000140D877A0(D2GameStrc* pArg1);
static void sub_0000000140D87870(Object_140C9ED20* pArg1, Object_140D87870* ptParty);
static void* PARTY_FindParty(D2GameStrc* pArg1, unsigned short nArg2);
static int sub_0000000140D87A40(Object_140D87A40* ptParty, int nArg2);
static void sub_0000000140D87AD0(void* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140D87B40(void* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140D87B90(void* pArg1, int nArg2, Object_140D87B90_1* pArg3, Object_140D87B90* pArg4);


// 0x0000000140D866F0
void GAME_InitParty(Object_140D866F0* ptGame)
{
    short* ptSystem = nullptr;
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptGame);
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(!ptGame->hParty);
    ptSystem = (short*)sub_0000000140D88440(sub_0000000141A00380());
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptSystem);
    *ptSystem = 3;
    ptGame->hParty = ptSystem;
}

// 0x0000000140D867D0
void PARTY_FreePartyControl(Object_140D867D0_3* ptGame)
{
    Object_140D867D0* pLocal1 = nullptr;
    Object_140D867D0_1* pLocal2 = nullptr;
    Object_140D867D0_1* pLocal3 = nullptr;
    Object_140D867D0_2* pLocal4 = nullptr;
    Object_140D867D0_2* pLocal5 = nullptr;
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame->p5670)
        return;
    pLocal1 = ptGame->p5670;
    pLocal2 = pLocal1->p08;
    while (pLocal2)
    {
        pLocal3 = pLocal2->p10;
        pLocal4 = pLocal2->p08;
        while (pLocal4)
        {
            pLocal5 = pLocal4->p08;
            void* pLocal6 = sub_0000000141A00380();
            sub_0000000140D88240(pLocal6, pLocal4);
            pLocal4 = pLocal5;
        }
        void* pLocal7 = sub_0000000141A00380();
        sub_0000000140D881B0(pLocal7, pLocal2);
        pLocal2 = pLocal3;
    }
    void* pLocal8 = sub_0000000141A00380();
    sub_0000000140D882D0(pLocal8, pLocal1);
    ptGame->p5670 = nullptr;
}

// 0x0000000140D86930
unsigned short PARTY_CreateParty(D2GameStrc* pArg1)
{
    Object_140D86930* ptSystem = (*(Object_140D86930**)&pArg1->hParty);
    Object_140D86930_1* ptParty = nullptr;
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptSystem);
    ptParty = (Object_140D86930_1*)sub_0000000140D88320(sub_0000000141A00380());
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptParty);
    ptParty->n00 = sub_0000000140D877A0(pArg1);
    ptParty->p10 = ptSystem->p08;
    ptSystem->p08 = ptParty;
    return ptParty->n00;
}

// 0x0000000140D86A10
void PARTY_RemoveParty(D2GameStrc* pArg1, unsigned short nArg2)
{
    Object_140D86A10* ptSystem = (*(Object_140D86A10**)&pArg1->hParty);
    Object_140D86A10_2* pLocal1 = nullptr;
    Object_140D86A10_2* pLocal2 = nullptr;
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptSystem);
    pLocal1 = ptSystem->p08;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg2)
        {
            if (pLocal2)
                pLocal2->p10 = pLocal1->p10;
            else
                ptSystem->p08 = pLocal1->p10;
            sub_0000000140D87870((Object_140C9ED20*)pArg1, (Object_140D87870*)pLocal1);
            break;
        }
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->p10;
    }
}

// 0x0000000140D86B00
int PARTY_AddPlayerToParty(Object_140C9ED20* pArg1, unsigned short nArg2, UNIT* hPlayer)
{
    void* pLocal1 = nullptr;
    Object_140D86B00* ptParty = (Object_140D86B00*)PARTY_FindParty((D2GameStrc*)pArg1, nArg2);
    Object_140D86B00_1* ptNode = nullptr;
    int nLocal2 = UnitGetIdEx(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp", 247);
    if (!ptParty || UnitGetType(hPlayer))
    {
#line 251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
        D2_ASSERT(ptParty);
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
        D2_ASSERT(UnitGetType(hPlayer) == UNIT_PLAYER);
        return 0;
    }
    if (sub_0000000140D87A40((Object_140D87A40*)ptParty, nLocal2))
        return 1;
    ptNode = (Object_140D86B00_1*)sub_0000000140D883B0(sub_0000000141A00380());
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptNode);
    ptNode->n00 = nLocal2;
    ptNode->p08 = ptParty->p08;
    ptParty->p08 = ptNode;
    SCMD_BroadcastPlayerParty(pArg1, hPlayer);
    ptNode = ptNode->p08;
    while (ptNode)
    {
        pLocal1 = SUNIT_GetServerUnit(pArg1, 0, ptNode->n00);
        if (pLocal1)
        {
            sub_0000000140F2FBF0(pArg1, hPlayer, pLocal1);
            sub_0000000140F2FBF0(pArg1, (UNIT*)pLocal1, hPlayer);
        }
        ptNode = ptNode->p08;
    }
    return 1;
}

// 0x0000000140D86CF0
void PARTY_LeaveParty(D2GameStrc* pArg1, UNIT* hPlayer)
{
    Object_140D86CF0* pLocal1 = nullptr;
    Object_140D86CF0* pLocal2 = nullptr;
    Object_140D86CF0_1* ptParty = nullptr;
    int nLocal3 = UnitGetIdEx(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp", 297);
    unsigned short nLocal4 = 0xFFFF;
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(UnitGetType(hPlayer) == UNIT_PLAYER);
    nLocal4 = PARTY_GetPartyIdForUnitOwner(pArg1, hPlayer);
    if (nLocal4 == 0xFFFF)
        return;
    ptParty = (Object_140D86CF0_1*)PARTY_FindParty(pArg1, nLocal4);
#line 308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptParty);
    pLocal1 = ptParty->p08;
    while (pLocal1)
    {
        if (pLocal1->n00 == nLocal3)
        {
            if (pLocal2)
                pLocal2->p08 = pLocal1->p08;
            else
                ptParty->p08 = pLocal1->p08;
            sub_0000000140F24710(pArg1, hPlayer);
            SCMD_SendPlayerRelationshipCallback(hPlayer, hPlayer);
            void* pLocal5 = sub_0000000141A00380();
            sub_0000000140D88240(pLocal5, pLocal1);
            pLocal1 = nullptr;
        }
        else
        {
            pLocal2 = pLocal1;
            pLocal1 = pLocal1->p08;
        }
    }
    if (PARTY_GetPartyMemberCount(pArg1, nLocal4) <= 1)
        PARTY_RemoveParty(pArg1, nLocal4);
}

// 0x0000000140D86EC0
int PARTY_GetPartyMemberCount(void* pArg1, unsigned short nArg2)
{
    Object_140D86EC0* pLocal1 = (Object_140D86EC0*)PARTY_FindParty((D2GameStrc*)pArg1, nArg2);
    int nLocal2 = 0;
    if (!pLocal1)
    {
        return -1;
    }
    Object_140D86EC0_1* pLocal3 = (Object_140D86EC0_1*)pLocal1->p08;
    while (pLocal3)
    {
        ++nLocal2;
        pLocal3 = (Object_140D86EC0_1*)pLocal3->p08;
    }
    return nLocal2;
}

// 0x0000000140D86F40
int sub_0000000140D86F40(D2GameStrc* pGame, UNIT* pUnit)
{
    int nCount = 0;
    ((void(*)(D2GameStrc*, UNIT*, void (*)(), int*))PARTY_IteratePartyMembersInSameLevel)(pGame, pUnit, (void (*)())((void(*)())sub_0000000140D87B40), &nCount);
    return nCount;
}

// 0x0000000140D86F80
int PARTY_AddLivingMemberLevelCallback(void* pArg1, void* pArg2)
{
    Object_140D86F80 tLocal1;
    tLocal1.n00 = 0;
    if (sub_0000000140C9E490(pArg2) == 0xFFFF)
    {
        tLocal1.n00 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
    }
    else
    {
        PARTY_IteratePartyMembersInSameLevel((Object_140C9ED20*)pArg1, (UNIT*)pArg2, (Fn_140D87110)((void(*)(void*,void*,void*))sub_0000000140D87AD0), &tLocal1);
    }
    return tLocal1.n00;
}

// 0x0000000140D86FF0
void PARTY_IteratePartyMembers(void* pArg1, unsigned short nArg2, void* pArg3, void* pArg4)
{
    Object_140D86FF0* pLocal1 = (Object_140D86FF0*)PARTY_FindParty((D2GameStrc*)pArg1, nArg2);
    if (!pLocal1)
    {
        return;
    }
    if (nArg2 == 0xFFFF)
    {
#line 423 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
        BC_VERIFY_TEXT(nArg2 == 0xFFFF, "wPartyId == 0xFFFF");
        return;
    }
    Object_140D86FF0_1* pLocal2 = (Object_140D86FF0_1*)pLocal1->p08;
    while (pLocal2)
    {
        void* hUnit = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, pLocal2->n00);
#line 431 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
        D2_ASSERT_TEXT(hUnit, "hUnit");
        if (hUnit)
        {
            ((void (*)(void*, void*, void*))pArg3)(pArg1, hUnit, pArg4);
        }
        pLocal2 = (Object_140D86FF0_1*)pLocal2->p08;
    }
}

// 0x0000000140D87110
void PARTY_IteratePartyMembersInSameLevel(Object_140C9ED20* pArg1, UNIT* pArg2, Fn_140D87110 pArg3, void* pArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1)
    {
        pArg3(pArg1, pArg2, pArg4);
        return;
    }
    int nLocal2 = RoomGetLevelID(pLocal1);
    unsigned short nLocal3 = sub_0000000140C9E490(pArg2);
    if (nLocal3 == 0xFFFF)
    {
        pArg3(pArg1, pArg2, pArg4);
        return;
    }
    Object_140D87110* pLocal4 = (Object_140D87110*)PARTY_FindParty((D2GameStrc*)pArg1, nLocal3);
    if (!pLocal4)
        return;
    Object_140D87110_1* pLocal5 = pLocal4->p08;
    while (pLocal5)
    {
        UNIT* hUnit = (UNIT*)SUNIT_GetServerUnit(pArg1, 0, pLocal5->n00);
#line 481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
        D2_ASSERT(hUnit);
        if (hUnit)
        {
            ROOM* pLocal6 = UnitGetRoom(hUnit);
            if (pLocal6 && RoomGetLevelID(pLocal6) == nLocal2)
                pArg3(pArg1, hUnit, pArg4);
        }
        pLocal5 = pLocal5->p08;
    }
}

// 0x0000000140D872D0
int sub_0000000140D872D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = sub_0000000140D86F40(pArg1, pArg2);
    int nLocal2;
    int nLocal3;
    if (nLocal1 <= 1)
    {
        nLocal3 = 0;
        nLocal2 = 0;
        sub_0000000140D87B90(pArg2, nArg3, (Object_140D87B90_1*)(&nLocal3), (Object_140D87B90*)(&nLocal2));
        sub_0000000140BC3240(pArg2, 14, nLocal3);
        return nLocal2;
    }
    unsigned short nLocal4 = sub_0000000140C9E490(pArg2);
    Object_140D872D0* pLocal5 = (Object_140D872D0*)PARTY_FindParty(pArg1, nLocal4);
    if (!pLocal5)
    {
        nLocal3 = 0;
        nLocal2 = 0;
        sub_0000000140D87B90(pArg2, nArg3, (Object_140D87B90_1*)(&nLocal3), (Object_140D87B90*)(&nLocal2));
        sub_0000000140BC3240(pArg2, 14, nLocal3);
        return nLocal2;
    }
    int nLocal6 = nArg3 / nLocal1;
    int nLocal7 = RoomGetLevelID(UnitGetRoom(pArg2));
    Object_140D872D0_1* pLocal8 = pLocal5->p08;
    while (pLocal8)
    {
        UNIT* pLocal9 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, pLocal8->n00);
        if (pLocal9 && pLocal9 != pArg2)
        {
            ROOM* pLocal10 = UnitGetRoom(pLocal9);
            if (pLocal10 && RoomGetLevelID(pLocal10) == nLocal7 && UnitGetMode((UNIT const*)pArg2) && UnitGetMode((UNIT const*)pArg2) != 17)
            {
                nLocal3 = 0;
                nLocal2 = 0;
                sub_0000000140D87B90(pLocal9, nLocal6, (Object_140D87B90_1*)(&nLocal3), (Object_140D87B90*)(&nLocal2));
                sub_0000000140BC3240(pLocal9, 14, nLocal3);
                nArg3 -= nLocal6;
                nArg3 += nLocal2;
            }
        }
        pLocal8 = pLocal8->p08;
    }
    nLocal3 = 0;
    nLocal2 = 0;
    sub_0000000140D87B90(pArg2, nArg3, (Object_140D87B90_1*)(&nLocal3), (Object_140D87B90*)(&nLocal2));
    sub_0000000140BC3240(pArg2, 14, nLocal3);
    return nLocal2;
}

// 0x0000000140D87550
void PARTY_SynchronizeWithClient(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2ClientStrc* pLocal1 = UnitGetClient(pArg2);
    unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
    if (nLocal2 == 0xFFFF)
        return;
    Object_140D87550* pLocal3 = (Object_140D87550*)PARTY_FindParty(pArg1, nLocal2);
    if (!pLocal3)
        return;
    Object_140D87550_1* pLocal4 = pLocal3->p08;
    while (pLocal4)
    {
        UNIT* pLocal5 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, pLocal4->n00);
        if (pLocal5 && pLocal5 != pArg2)
            SCMD_SendUnitLifeAndPositionUpdate(pLocal1, pLocal5);
        pLocal4 = pLocal4->p08;
    }
}

// 0x0000000140D87620
unsigned short PARTY_GetPartyIdForUnitOwner(D2GameStrc* ptGame, UNIT* hPlayer)
{
    Object_140D87620* pLocal1 = nullptr;
    D2InventoryStrc* pLocal2 = nullptr;
    Object_140D87620_1* pLocal3 = nullptr;
    Object_140D87620_2* pLocal4 = nullptr;
    int nLocal5 = UnitGetIdEx(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp", 630);
    pLocal2 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp", 633);
    if (pLocal2)
        nLocal5 = ((int(*)(Object_140A70680*))INVENTORYGetLinkUnitId)((Object_140A70680*)pLocal2);
#line 638 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(UnitGetType(hPlayer) == UNIT_PLAYER);
#line 639 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptGame);
    pLocal1 = (*(Object_140D87620**)&ptGame->hParty);
    if (!pLocal1)
        return 0xFFFF;
    pLocal4 = pLocal1->p08;
    while (pLocal4)
    {
        pLocal3 = pLocal4->p08;
        while (pLocal3)
        {
            if (pLocal3->n00 == nLocal5)
                return pLocal4->n00;
            pLocal3 = pLocal3->p08;
        }
        pLocal4 = pLocal4->p10;
    }
    return 0xFFFF;
}

// 0x0000000140D877A0
static int sub_0000000140D877A0(D2GameStrc* pArg1)
{
    Object_140D877A0* pLocal1 = (*(Object_140D877A0**)&pArg1->hParty);
    unsigned short nLocal2 = pLocal1->n00;
    if (nLocal2 < 3)
        nLocal2 = 3;
    int nLocal3;
    do
    {
        Object_140D877A0_2* pLocal4 = pLocal1->p08;
        nLocal3 = 0;
        while (pLocal4)
        {
            if (pLocal4->n00 == nLocal2)
            {
                ++nLocal2;
                if (nLocal2 < 3)
                    nLocal2 = 3;
                nLocal3 = 1;
                break;
            }
            pLocal4 = pLocal4->p10;
        }
    } while (nLocal3 != 0);
    pLocal1->n00 = (unsigned short)(nLocal2 + 1);
    return nLocal2;
}

// 0x0000000140D87870
static void sub_0000000140D87870(Object_140C9ED20* pArg1, Object_140D87870* ptParty)
{
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptParty);
    Object_140D87870_1* pLocal1 = ptParty->p08;
    while (pLocal1)
    {
        UNIT* hUnit = (UNIT*)SUNIT_GetServerUnit(pArg1, 0, pLocal1->n00);
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
        BC_VERIFY(hUnit);
        if (hUnit)
        {
            sub_0000000140F24710(pArg1, hUnit);
            SCMD_SendPlayerRelationshipCallback(hUnit, hUnit);
        }
        Object_140D87870_1* pLocal2 = pLocal1->p08;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140D88240(pLocal3, pLocal1);
        pLocal1 = pLocal2;
    }
    void* pLocal4 = sub_0000000141A00380();
    sub_0000000140D881B0(pLocal4, ptParty);
}

// 0x0000000140D87990
static void* PARTY_FindParty(D2GameStrc* pArg1, unsigned short nArg2)
{
    Object_140D87990* ptSystem = (*(Object_140D87990**)&pArg1->hParty);
    Object_140D87990_2* pLocal1 = nullptr;
#line 207 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptSystem);
    pLocal1 = ptSystem->p08;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg2)
            return pLocal1;
        pLocal1 = pLocal1->p10;
    }
    return nullptr;
}

// 0x0000000140D87A40
static int sub_0000000140D87A40(Object_140D87A40* ptParty, int nArg2)
{
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT_TEXT(ptParty, "ptParty");
    Object_140D87A40_1* pLocal1 = (Object_140D87A40_1*)ptParty->p08;
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg2)
        {
            return 1;
        }
        pLocal1 = (Object_140D87A40_1*)pLocal1->p08;
    }
    return 0;
}

// 0x0000000140D87AD0
static void sub_0000000140D87AD0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D87AD0* pLocal1 = (Object_140D87AD0*)pArg3;
    if (!UnitIsDead((UNIT*)pArg2))
    {
        int nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
        int nLocal3 = pLocal1->n00;
        pLocal1->n00 = nLocal3 + nLocal2;
    }
}

// 0x0000000140D87B40
static void sub_0000000140D87B40(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D87B40* pLocal1 = (Object_140D87B40*)pArg3;
    if (pArg2 && !UnitIsDead((UNIT*)pArg2))
    {
        ++pLocal1->n00;
    }
}

// 0x0000000140D87B90
static void sub_0000000140D87B90(void* pArg1, int nArg2, Object_140D87B90_1* pArg3, Object_140D87B90* pArg4)
{
    int nLocal1 = UNITS_GetInventoryGoldLimit((UNIT*)pArg1);
    int nLocal2 = StatsGetCurrentStat((UNIT*)pArg1, 14, 0);
    pArg4->n00 = 0;
    pArg3->n00 = nArg2;
    if (nArg2 + nLocal2 > nLocal1)
    {
        pArg3->n00 = nLocal1 - nLocal2;
        pArg4->n00 = nArg2 - pArg3->n00;
    }
}

