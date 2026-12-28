// Source/D2Game/Monster/MonsterMsg.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/MonsterPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct D2UnitStrc;
struct Group_140E9DEE0_13;
struct Object_1409D5AE0;
struct Object_1409E96E0;
struct Object_1409E9810;
struct Object_1409EA2D0;
struct Object_140ADB6F0;
struct Object_140E9DEE0;
struct Object_140E9DEE0_1;
struct Object_140E9EAB0;
struct Object_140E9EAB0_1;


struct Group_140E9DEE0_13
{
    unsigned short nLocal13;
    unsigned short nLocal14;
};
struct Object_140E9DEE0
{
    long long _unk0x00[3];
};
struct Object_140E9DEE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140E9EAB0
{
    void* _unk0x00[2];
};
struct Object_140E9EAB0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};

extern char g_0000000145D74300[];   // 0x0000000145D74300
extern Object_140E9DEE0 g_0000000145D74620[];   // 0x0000000145D74620



static void sub_0000000140E9EAB0(UNIT* pArg1, void* pArg2);
static void sub_0000000140E9EC90(UNIT* pArg1, void* pArg2);
static void sub_0000000140E9ED60(void* pArg1, void* pArg2, void* pArg3);


// 0x0000000140E9DEE0
void MONSTERMSG_SendMonsterModeUpdate(void* pArg1, void* hMonster, void* hClient)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp"
    D2_ASSERT_TEXT(hMonster, "hMonster");
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    int nLocal5 = UnitGetMode((UNIT const*)hMonster);
    Object_140E9DEE0_1* pLocal6 = (Object_140E9DEE0_1*)(g_0000000145D74620 + nLocal5);
    void* pLocal7 = SUNIT_GetTargetUnit((D2GameStrc*)pArg1, (UNIT*)hMonster);
    if ((pLocal7 && !sub_0000000140C82BB0(pLocal7, hClient)) || !pLocal6->n00)
    {
        pLocal7 = 0;
    }
    if (nLocal5 == 14 || UNITS_GetUsedSkill((UNIT*)hMonster))
    {
        sub_0000000140E9ED60(hMonster, hClient, pLocal7);
        return;
    }
    void* hPath = UnitGetPath((UNIT*)hMonster);
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp"
    D2_ASSERT_TEXT(hPath, "hPath");
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    if (pLocal7)
    {
        nLocal9 = 104;
        nLocal10 = pLocal6->n14;
        nLocal11 = UnitGetType((UNIT*)pLocal7);
        nLocal12 = UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 326);
        switch (nLocal5)
        {
        case 2:
        case 15:
        {
            switch (PATH_GetType((Object_1409E96E0*)UnitGetPath((UNIT*)hMonster)))
            {
            case 5:
            case 6:
            {
                nLocal10 = pLocal6->n10;
                nLocal9 = 103;
                nLocal11 = sub_00000001409E90C0(hPath);
                nLocal12 = sub_00000001409E9110(hPath);
            }
            }
        }
        }
    }
    else
    {
        nLocal9 = 103;
        nLocal10 = pLocal6->n10;
        if (pLocal6->n04)
        {
            nLocal11 = sub_00000001409E90C0(hPath);
            nLocal12 = sub_00000001409E9110(hPath);
        }
        else
        {
            nLocal11 = sub_00000001409E8C20(hPath);
            nLocal12 = sub_00000001409E8C70(hPath);
        }
    }
    switch (nLocal5)
    {
    case 6:
    {
        if (!pLocal7)
        {
            nLocal11 = 0;
            nLocal12 = -1;
        }
        break;
    }
    case 0:
    {
        nLocal1 = (unsigned char)((bool(*)(void*))PATH_GetDirection)(hPath);
        nLocal2 = (unsigned char)((bool(*)(UNIT*))UnitGetNodeIndex)((UNIT*)hMonster);
        break;
    }
    case 12:
    {
        nLocal1 = (unsigned char)((bool(*)(void*))PATH_GetDirection)(hPath);
        break;
    }
    case 13:
    {
        nLocal1 = (unsigned char)sub_00000001409E9810((Object_1409E9810*)hPath);
        nLocal2 = (unsigned char)((bool(*)(void*))MONSTERMODE_GetHpPercent128)(hMonster);
        nLocal3 = (unsigned char)((bool(*)(UNIT*))UnitGetNodeIndex)((UNIT*)hMonster);
        break;
    }
    case 3:
    {
        nLocal1 = (unsigned char)((bool(*)(void*))MONSTERMODE_GetHpPercent128)(hMonster);
        if (nLocal1 > 1)
        {
            --nLocal1;
        }
        if (MonsterUniqueTestFlag((UNIT*)hMonster, 256))
        {
            nLocal1 = (unsigned char)(nLocal1 | 128);
        }
        nLocal2 = (unsigned char)((bool(*)(UNIT*))UnitGetNodeIndex)((UNIT*)hMonster);
        break;
    }
    default:
    {
        nLocal4 = (unsigned char)((bool(*)(Object_1409EA2D0*))sub_00000001409EA2D0)((Object_1409EA2D0*)hPath);
    }
    }
    if (nLocal5 == 1)
    {
        nLocal1 = (unsigned char)((bool(*)(void*))MONSTERMODE_GetHpPercent128)(hMonster);
        Group_140E9DEE0_13 tGroup13;
        tGroup13.nLocal13 = (unsigned short)UnitGetGameY((UNIT*)hMonster);
        tGroup13.nLocal14 = (unsigned short)UnitGetGameX((UNIT*)hMonster);
        int nLocal15 = UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 408);
        D2GAME_PACKETS_SendPacket0x6D(hClient, nLocal15, tGroup13.nLocal14, tGroup13.nLocal13, nLocal1);
        STATLIST_SetUnitStat((UNIT*)hMonster, 328, STATLIST_GetUnitBaseStat((UNIT*)hMonster, 328, 0) + 1, 0);
        return;
    }
    void* pLocal16 = (void**)g_0000000145D74300 + nLocal10;
    if (nLocal5 == 13)
    {
        if (nLocal9 == 104)
        {
            D2GAME_PACKETS_SendPacket0x68Ex(hClient, (unsigned char)nLocal9, UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 419), (unsigned char)nLocal10, (unsigned char)nLocal11, nLocal12, nLocal1, nLocal2, nLocal3);
        }
        else
        {
            D2GAME_PACKETS_SendPacket0x67Ex(hClient, (unsigned char)nLocal9, UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 421), (unsigned char)nLocal10, (unsigned short)nLocal11, (unsigned short)nLocal12, nLocal1, nLocal2, nLocal3);
        }
        return;
    }
    if (!pLocal6->n08 && !sub_0000000140ADB6F0((UNIT*)hMonster, (Object_140ADB6F0*)pLocal16))
    {
        if (pLocal6->n0C)
        {
            if (nLocal9 == 104)
            {
                int nLocal17 = UnitGetGameY((UNIT*)hMonster);
                int nLocal18 = UnitGetGameX((UNIT*)hMonster);
                int nLocal19 = UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 431);
                ((void(*)(void*, unsigned char, int, unsigned char, unsigned char, int, unsigned char, int, int))D2GAME_PACKETS_SendPacket0x6C)(hClient, 108, nLocal19, (unsigned char)nLocal10, (unsigned char)nLocal11, nLocal12, nLocal1, nLocal18, nLocal17);
            }
            else
            {
                int nLocal20 = UnitGetGameY((UNIT*)hMonster);
                int nLocal21 = UnitGetGameX((UNIT*)hMonster);
                int nLocal22 = UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 438);
                ((void(*)(void*, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char, int, int))D2GAME_PACKETS_SendPacket0x6B)(hClient, 107, nLocal22, (unsigned char)nLocal10, (unsigned short)nLocal11, (unsigned short)nLocal12, nLocal1, nLocal2, nLocal21, nLocal20);
            }
        }
        else
        {
            if (nLocal9 == 104)
            {
                D2GAME_PACKETS_SendPacket0x6A(hClient, 106, UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 448), (unsigned char)nLocal10, (unsigned char)nLocal11, nLocal12, nLocal1);
            }
            else
            {
                D2GAME_PACKETS_SendPacket0x69(hClient, 105, UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 454), (unsigned char)nLocal10, (unsigned short)nLocal11, (unsigned short)nLocal12, nLocal1, nLocal2);
            }
        }
        return;
    }
    nLocal1 = nLocal4;
    if (nLocal9 == 104)
    {
        D2GAME_PACKETS_SendPacket0x68(hClient, (unsigned char)nLocal9, UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 466), (unsigned char)nLocal10, (unsigned char)nLocal11, nLocal12, nLocal1);
        return;
    }
    D2GAME_PACKETS_SendPacket0x67(hClient, (unsigned char)nLocal9, UnitGetIdEx((UNIT*)hMonster, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 472), (unsigned char)nLocal10, (unsigned short)nLocal11, (unsigned short)nLocal12, nLocal1, nLocal2);
}

// 0x0000000140E9E7A0
void MONSTERMSG_SendMonsterUpdates(D2GameStrc* pArg1, UNIT* pArg2, D2ClientStrc* pArg3, int nArg4)
{
    if (nArg4 != 0 && (UnitIsDead(pArg2) && sub_00000001409D2F20(pArg2) || sub_0000000140C9D7B0(pArg2) && sub_00000001409D2F70(pArg2)))
        return;
    if (nArg4 == 0 && sub_00000001409F4680(pArg2) && sub_0000000140C9D7B0(pArg2) && sub_00000001409D2F70(pArg2))
    {
        ClientSend_SCMD_REMOVEUNIT(pArg3, 10, UnitGetType(pArg2), UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 108));
        return;
    }
    if (nArg4 == 0 && sub_00000001409F4910(pArg2))
    {
        sub_0000000140C7D440(pArg3, pArg2);
        sub_0000000140C7D4D0(pArg3, pArg2, 0);
    }
    if (sub_00000001409F5BA0(pArg2))
    {
        D2GAME_PACKETS_SendPacket0x15(pArg3, 21, UnitGetType(pArg2), UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 120), UnitGetGameX(pArg2), UnitGetGameY(pArg2), 1, 0);
        SUNIT_SynchronizeRoomClients(pArg1, pArg2, nullptr);
    }
    if (sub_00000001409F4680(pArg2))
        MONSTERMSG_SendMonsterModeUpdate(pArg1, pArg2, pArg3);
    sub_00000001409F58D0(pArg2, 0);
    SUNITMSG_SendQueuedMessages(pArg2, pArg3);
    if (sub_00000001409F48A0(pArg2))
        SUNITMSG_SendHoverText(pArg2, pArg3);
    if (MonsterIsHireable(pArg2) && (sub_00000001409F5C10(pArg2) || nArg4 != 0))
    {
        if (nArg4 == 0)
            D2GAME_PACKETS_SendPacketSize06(pArg3, 146, 1, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 133));
        sub_0000000140BE1990(pArg2, pArg3);
    }
    if (sub_00000001409F4610(pArg2))
        sub_0000000140DEDC30(pArg2, pArg3);
    if (sub_00000001409F5830(pArg2))
        sub_0000000140E9EC90(pArg2, pArg3);
    if (nArg4 == 0 && sub_00000001409D1FF0(pArg2))
        D2GAME_STATES_SendStates((D2UnitStrc*)pArg2, pArg3, 0);
    if (sub_0000000140913800(pArg2))
        SUNITMSG_SendOverlay(pArg2, pArg3);
    if (sub_00000001409F5960(pArg2))
        sub_0000000140E9EAB0(pArg2, pArg3);
}

// 0x0000000140E9EAB0
static void sub_0000000140E9EAB0(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    unsigned short nLocal2 = 0;
    unsigned short nLocal3 = nLocal2;
    unsigned short nLocal4 = nLocal3;
    unsigned short nLocal5 = nLocal4;
    Object_140E9EAB0 tLocal6;
    sub_0000000140E9F690(&tLocal6);
    if (MonsterTestSummonerFlag(pArg1, 1))
    {
        Object_140E9EAB0_1* pLocal7 = (Object_140E9EAB0_1*)((unsigned long long(*)(void*))MONSTERUNIQUE_GetUMods)(pArg1);
        if (pLocal7)
        {
            nLocal1 = 1;
            nLocal5 = sub_0000000140A808D0(pArg1);
            nLocal4 = (unsigned short)(pLocal7->n00 | pLocal7->n01 << 8);
            nLocal3 = (unsigned short)pLocal7->n02;
            nLocal2 = (unsigned short)MonsterUniqueTestFlag(pArg1, 4);
        }
    }
    else if (MonsterTestSummonerFlag(pArg1, 8))
    {
        void* pLocal8 = (void*)((unsigned long long(*)(void*))MONSTERUNIQUE_GetUMods)(pArg1);
        if (pLocal8)
        {
            nLocal1 = 2;
            nLocal5 = sub_0000000140A808D0(pArg1);
            nLocal4 = sub_0000000140A806F0(pArg1);
            Object_140E9EAB0 tLocal9;
            sub_0000000140504970(&tLocal9, pLocal8, (void*)9);
            tLocal6 = tLocal9;
        }
    }
    if (nLocal1 != 0)
        sub_0000000140C78910(pArg2, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 61), (unsigned char)nLocal1, nLocal5, nLocal4, nLocal3, nLocal2, &tLocal6);
}

// 0x0000000140E9EC90
static void sub_0000000140E9EC90(UNIT* pArg1, void* pArg2)
{
    bool bLocal1 = ((bool(*)(void*))UnitGetNodeIndex)(pArg1);
    unsigned char nLocal2 = ((bool(*)(void*))MONSTERMODE_GetHpPercent128)(pArg1);
    STATLIST_SetUnitStat(pArg1, 352, nLocal2, 0);
    if (nLocal2 > 1)
        --nLocal2;
    if (MonsterUniqueTestFlag(pArg1, 256))
        nLocal2 |= 128;
    sub_0000000140C75340(pArg2, 12, 1, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 83), 19, bLocal1, nLocal2);
}

// 0x0000000140E9ED60
static void sub_0000000140E9ED60(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal4 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (!pLocal4)
    {
        return;
    }
    int nLocal1 = sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 191);
    unsigned short nLocal2 = 0;
    unsigned char nLocal3 = (unsigned char)SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pLocal4, 1, 0);
    int nLocal5 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 197);
    void* hPath = UnitGetPath((UNIT*)pArg1);
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp"
    D2_ASSERT_TEXT(hPath, "hPath");
    if (!hPath)
    {
        return;
    }
    bool nLocal7 = SKILLS_GetFlags((D2SkillStrc*)pLocal4) & 1 && PATH_GetNumberOfPathPoints((D2DynamicPathStrc*)hPath) > 0;
    if (pArg3 && sub_0000000140C82BB0(pArg3, pArg2))
    {
        if (nLocal7)
        {
            sub_0000000140C76980(pArg2, 1, nLocal5, (unsigned char)UnitGetType((UNIT*)pArg3), UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 217), *(unsigned short*)((char*)&nLocal1 + 0), (unsigned short)UnitGetGameX((UNIT*)pArg1), (unsigned short)UnitGetGameY((UNIT*)pArg1), nLocal2, nLocal3, 0);
        }
        else
        {
            SCMD_SendSkillUseOnUnit(pArg2, 1, nLocal5, (unsigned char)UnitGetType((UNIT*)pArg3), UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMsg.cpp", 231), *(unsigned short*)((char*)&nLocal1 + 0), (unsigned short)UnitGetGameX((UNIT*)pArg1), (unsigned short)UnitGetGameY((UNIT*)pArg1), nLocal2, nLocal3, 0);
        }
        return;
    }
    if (nLocal7)
    {
        sub_0000000140C767F0(pArg2, 1, nLocal5, (unsigned short)sub_00000001409F5770(pArg1), (unsigned short)sub_00000001409F57A0(pArg1), (unsigned short)UnitGetGameX((UNIT*)pArg1), (unsigned short)UnitGetGameY((UNIT*)pArg1), *(unsigned short*)((char*)&nLocal1 + 0), nLocal2, nLocal3, 0);
        return;
    }
    SCMD_SendUnitActionAtPosition(pArg2, 1, nLocal5, (unsigned short)sub_00000001409F5770(pArg1), (unsigned short)sub_00000001409F57A0(pArg1), *(unsigned short*)((char*)&nLocal1 + 0), (unsigned short)UnitGetGameX((UNIT*)pArg1), (unsigned short)UnitGetGameY((UNIT*)pArg1), nLocal2, nLocal3, 0);
}

