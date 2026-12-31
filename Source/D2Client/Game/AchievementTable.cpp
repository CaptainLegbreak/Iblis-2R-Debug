// Source/D2Client/Game/AchievementTable.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 16 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "bc/assert.h"
#include "D2R/GlobalInitParams.h"
#include "D2R/Records.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CallbackList.h"
#include "D2Client/GamePrivate.h"
#include "D2Client/Types.h"


struct D2InventoryStrc;
struct Element_1403B01F0;
struct Object_1403ACCE0_1;
struct Vector_1403B01F0;

enum class Byte : unsigned char {};

struct Object_1403ACCE0_1
{
    char _unk0x00[0x68];
    int a68[1];
};
struct Vector_1403B01F0
{
    Element_1403B01F0& operator[](unsigned long long);   // 0x00000001403B01F0
    void* _unk0x00[1];
};

extern unsigned char s_IsRegistered;   // 0x0000000149D30198
extern unsigned long long g_0000000149D301A0;   // 0x0000000149D301A0
// iblis: differs the number the callback list hands out
extern char g_000000014994A560[];   // 0x000000014994A560
extern char g_000000014994AC68[];   // 0x000000014994AC68
struct Object_14199E830;
struct Object_14199ECB0;
void sub_000000014199E830(Object_14199E830*);   // 0x000000014199E830
void sub_000000014199ECB0(Object_14199ECB0*);   // 0x000000014199ECB0
extern unsigned short g_0000000149D3019C;   // 0x0000000149D3019C
// iblis: differs this file reads it as another type


// 0x00000001403AC930
bool sub_00000001403AC930(int nArg1, unsigned char nArg2)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFY(s_IsRegistered, "Achievement table hasn't been registered. Cannot check WillUnlock status."))
        return false;
    return sub_000000014197B090(nArg1, nArg2);
}

// 0x00000001403ACA30
void sub_00000001403ACA30(int nArg1, unsigned char nArg2, int nArg3)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 110 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFY(s_IsRegistered, "Achievement table hasn't been registered. Cannot IncrementProgress."))
        return;
    sub_000000014199EB40(nArg1, nArg2, nArg3);
}

// 0x00000001403ACAB0
void sub_00000001403ACAB0(int nArg1, unsigned char nArg2, void* pArg3)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFY(s_IsRegistered, "Achievement table hasn't been registered. Cannot SetProgress."))
        return;
    sub_000000014199EA00(nArg1, nArg2, pArg3);
}

// 0x00000001403ACB30
void sub_00000001403ACB30(int nArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFY(s_IsRegistered, "Achievement table hasn't been registered. Cannot NotifyStatUpdate."))
        return;
    if (pArg2 && !UnitGetType(pArg2))
    {
        unsigned int nLocal1;
        unsigned char nLocal2;
        switch (nArg3)
        {
        case 12:
            nLocal1 = StatsGetCurrentStat(pArg2, 12, 0);
            sub_00000001403ACAB0(nArg1, 12, (void*)(unsigned long long)nLocal1);
            nLocal2 = GetGlobalInitParams().saveFlags & 4 ? true : false;
            if (nLocal2)
                sub_00000001403ACAB0(nArg1, 21, (void*)(unsigned long long)nLocal1);
            break;
        case 14:
            sub_00000001403ACA30(nArg1, 4, nArg4);
            sub_00000001403ACA30(nArg1, 5, nArg4);
        }
        return;
    }
    if (pArg2 && UnitGetType(pArg2) == 1 && !UnitGetMode((UNIT const*)pArg2))
    {
        sub_00000001403ACA30(nArg1, 1, 1);
        sub_00000001403ACA30(nArg1, 2, 1);
        sub_00000001403ACA30(nArg1, 3, 1);
        sub_00000001403AD670(nArg1, pArg2);
    }
}

// 0x00000001403ACCE0
void sub_00000001403ACCE0(unsigned char nArg1, int nArg2, unsigned short levelId)
{
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !BC_VERIFY(s_IsRegistered, "Achievement table hasn't been registered. Cannot NotifyWaypointVisited."))
    {
        return;
    }
    unsigned char found = 0;
    unsigned char nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < 5 && !found; ++nLocal3)
    {
        int nLocal4 = 0;
        for (; nLocal4 < 9; ++nLocal4)
        {
            void* pLocal5 = &((D2DataTablesStrc*)DataTablesGetInstance(nArg1))->actInfoTbl;
            int nLocal6 = ((Object_1403ACCE0_1*)&((Vector_1403B01F0*)pLocal5)->operator[]((long long)nLocal3))->a68[nLocal4];
            if (nLocal6 > 0 && nLocal6 < 138)
            {
                if (nLocal6 == levelId)
                {
                    sub_000000014199E870(nArg2, 20, nLocal2);
                    found = 1;
                    break;
                }
                ++nLocal2;
            }
        }
    }
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    BC_VERIFY(found, "Waypoint wasn't found for levelId %d.", levelId);
}

// 0x00000001403ACE50
void sub_00000001403ACE50(int nArg1, unsigned char nArg2)
{
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !BC_VERIFY(s_IsRegistered, "Achievement table hasn't been registered. Cannot NotifyQuestComplete."))
    {
        return;
    }
    int aLocal3[] = { 1, 2, 3, 4, 5, 6, 9, 10, 11, 12, 13, 14, 17, 18, 19, 20, 21, 22, 25, 26, 27, 35, 36, 37, 38, 39, 40 };
    unsigned int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 27; ++nLocal2)
    {
        Object_14036CC60 tLocal4;
        sub_00000001405784B0(aLocal3[nLocal2], &tLocal4);
        D2QuestLogStrc* pLocal5 = (D2QuestLogStrc*)sub_000000014065CA70(aLocal3[nLocal2]);
        if (tLocal4.n134 == 1 || (!tLocal4.n134 && pLocal5->n03 == nArg2))
        {
            ++nLocal1;
        }
    }
    sub_00000001403ACAB0(nArg1, 39, (void*)(unsigned long long)nLocal1);
}

// 0x00000001403AD0B0
void sub_00000001403AD0B0(int nArg1, void* pArg2)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFY(s_IsRegistered, "Achievement table hasn't been registered. Cannot NotifyInsertItem."))
        return;
    if (pArg2 && ITEMSGetType(pArg2) == 7)
    {
        UNIT* pLocal1 = UnitGetControl(nArg1);
        D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"), 370);
        if (pLocal2)
        {
            long long nLocal3 = 0;
            for (UNIT* pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2); pLocal4; pLocal4 = (UNIT*)ItemGetNextItem(pLocal4))
            {
                if (ITEMSGetType(pLocal4) == 7 && !UnitGetMode((UNIT const*)pLocal4))
                {
                    unsigned char nLocal5 = ItemGetInvPage(pLocal4);
                    if (!nLocal5 || nLocal5 == 4)
                        ++nLocal3;
                }
            }
            sub_00000001403ACAB0(nArg1, 32, (void*)nLocal3);
        }
    }
}

// 0x00000001403AD200
void sub_00000001403AD200(unsigned short nArg1)
{
    g_0000000149D3019C = nArg1;
}

// 0x00000001403AD220
void sub_00000001403AD220(int nArg1, void* pArg2, unsigned short nArg3)
{
#line 399 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !BC_VERIFY(s_IsRegistered, "Achievement table hasn't been registered. Cannot NotifyInsertItem."))
    {
        return;
    }
    if (nArg3 != (unsigned short)(*(short*)&g_0000000149D3019C))
    {
        return;
    }
    if (ROSTERPETS_FindRosterIndex(UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 409)) != UnitGetIdEx(UnitGetControl(nArg1), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 409))
    {
        return;
    }
    short nLocal1 = (short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 415);
    switch ((int)nLocal1)
    {
    case 271:
        sub_00000001403ACAB0(nArg1, 28, (void*)1);
        return;
    case 338:
        sub_00000001403ACAB0(nArg1, 29, (void*)1);
        return;
    case 359:
        sub_00000001403ACAB0(nArg1, 30, (void*)1);
        return;
    case 560:
    case 561:
        sub_00000001403ACAB0(nArg1, 31, (void*)1);
        return;
    default:
#line 436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_ASSERT(false, "Unknown hireable type, cannot unlock achievement.");
    }
}

// 0x00000001403AD3D0
void sub_00000001403AD3D0(const StatRaised& args)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFY(s_IsRegistered, "Achievement table hasn't been registered. Cannot process OnNotifyStatUpdate."))
        return;
#line 137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    BC_ASSERT_TEXT(args.stat > -1 && args.stat < 368, "args.stat > STATS_NONE && args.stat < NUM_STATS");
    int nLocal1 = UnitGetControlIndex();
    UNIT* pLocal2 = UnitGetControl(nLocal1);
    if (pLocal2 && ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(args.hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 140) == ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 140))
        sub_00000001403ACB30(nLocal1, args.hUnit, args.stat, args.nAmount);
}

// 0x00000001403AC830
void sub_00000001403AC830()
{
    sub_000000014199E830((Object_14199E830*)g_000000014994A560);
    sub_000000014199ECB0((Object_14199ECB0*)g_000000014994AC68);
    s_IsRegistered = 1;
    g_0000000149D301A0 = ((StatRaisedCallbacks*)sub_00000001403B12F0((Object_1403B12F0*)sub_0000000140A2E750()))->Add(sub_00000001403AD3D0);
}

// 0x00000001403AC8C0
void sub_00000001403AC8C0()
{
    // the program takes it out of another list than the one it was put into: this one's callbacks are given a bool
    ((CallbackList<void(const bool&)>*)sub_00000001403B1310((Object_140390B90*)sub_0000000140A2E750()))->Remove(g_0000000149D301A0);
}

// 0x00000001403AD500
void sub_00000001403AD500(int nArg1, int nArg2)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 445 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFY(s_IsRegistered, "Achievement table hasn't been registered. Cannot SetHellProgressFlag."))
        return;
    switch (nArg2)
    {
    case 0:
        sub_00000001403ACAB0(nArg1, 17, (void*)1);
        break;
    case 6:
        sub_00000001403ACAB0(nArg1, 19, (void*)1);
        break;
    case 4:
        sub_00000001403ACAB0(nArg1, 16, (void*)1);
        break;
    case 5:
        sub_00000001403ACAB0(nArg1, 18, (void*)1);
        break;
    case 2:
        sub_00000001403ACAB0(nArg1, 14, (void*)1);
        break;
    case 3:
        sub_00000001403ACAB0(nArg1, 15, (void*)1);
        break;
    case 1:
        sub_00000001403ACAB0(nArg1, 13, (void*)1);
        break;
    case 7:
        sub_00000001403ACAB0(nArg1, 44, (void*)1);
    }
    if (nArg2 != 7)
        sub_000000014199E870(nArg1, 37, (unsigned char)nArg2);
}

// 0x00000001403AD670
void sub_00000001403AD670(int nArg1, UNIT* pArg2)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFY(s_IsRegistered, "Achievement table hasn't been registered. Cannot ProcessMonsterKillForEndOfAct."))
        return;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 155);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    UNIT* pLocal3;
    unsigned char nLocal4;
    switch (sub_00000001403A8E10(nLocal2, (int)nLocal1))
    {
    case 156:
        sub_00000001403ACAB0(nArg1, 7, (void*)1);
        break;
    case 211:
        sub_00000001403ACAB0(nArg1, 8, (void*)1);
        break;
    case 242:
        sub_00000001403ACAB0(nArg1, 9, (void*)1);
        break;
    case 243:
        sub_00000001403ACAB0(nArg1, 10, (void*)1);
        break;
    case 544:
        sub_00000001403ACAB0(nArg1, 11, (void*)1);
        nLocal4 = GetGlobalInitParams().saveFlags & 4 ? true : false;
        if (nLocal4)
            sub_00000001403ACAB0(nArg1, 38, (void*)1);
        switch (Byte(sub_000000014036AEC0()))
        {
        case Byte(1):
            sub_00000001403ACAB0(nArg1, 35, (void*)1);
            break;
        case Byte(2):
            sub_00000001403ACAB0(nArg1, 36, (void*)1);
            pLocal3 = UnitGetControl(nArg1);
            if (pLocal3)
                sub_00000001403AD500(0, UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 208));
        }
    }
}

// 0x00000001403AED20
void sub_00000001403AED20(Object_14034D040* pArg1, short* pArg2)
{
    bcDebugArgs::AppendPrefix(pArg1);
    sub_0000000143777810((void*)((*(long long*)&pArg1->p00) + pArg1->n10), (void*)(pArg1->n08 - pArg1->n10), *pArg2);
    bcDebugArgs::UpdateStrLen(pArg1);
}

// 0x00000001403B1310
void* sub_00000001403B1310(Object_140390B90* pArg1)
{
    return &pArg1->n568;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001403B01F0, 0x00000001403B1450
