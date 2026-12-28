// Source/D2Client/Game/AchievementTable.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 24 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/GamePrivate.h"

#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE680((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2InventoryStrc;
struct Element_1403B01F0;
struct Object_1403ACCE0;
struct Object_1403ACCE0_1;
struct Object_1403ACE50;
struct Object_1403ACE50_1;
struct Object_1403AD3D0;
struct Object_1403AED20;
struct Object_1403AF8E0;
struct Object_1403B0060;
struct Object_1403B0060_1;
struct Object_1403B0120;
struct Object_1403B0120_1;
struct Object_1403B0160;
struct Object_1403B0160_1;
struct Object_1403B01A0;
struct Object_1403B1310;
struct Object_1403B1580;
struct Object_1403B1960;
struct Object_1403B1960_1;
struct Object_1403B1B50;
struct Object_1403B1B50_1;
struct Vector_1403B01F0;
struct VerifySite;
struct VerifySiteMessage;

enum class Byte : unsigned char {};

struct Object_1403ACCE0
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
struct Object_1403ACCE0_1
{
    char _unk0x00[0x68];
    int a68[1];
};
struct Object_1403ACE50
{
    void* _unk0x00[38];
    int _unk0x130;
    int n134;                           // 0x134
    void* _unk0x138[1];
};
struct Object_1403ACE50_1
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};
struct Object_1403AD3D0
{
    UNIT* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1403AED20
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_1403AF8E0
{
    char _unk0x00[0x30];
};
struct Object_1403B0060
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
};
struct Object_1403B0060_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    void* p28;                          // 0x28
};
struct Object_1403B0120
{
    unsigned char n00;                      // 0x00
};
struct Object_1403B0120_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1403B0160
{
    unsigned char n00;                      // 0x00
};
struct Object_1403B0160_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1403B01A0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1403B1310
{
    char _unk0x00[0x568];
    unsigned char n568;                     // 0x568
};
struct Object_1403B1580
{
    unsigned char n00;                  // 0x00
};
struct Object_1403B1960
{
    char _unk0x00[0x30];
};
struct Object_1403B1960_1
{
    Object_1403B1960* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1403B1B50
{
    char _unk0x00[0x30];
};
struct Object_1403B1B50_1
{
    Object_1403B1B50* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
};
struct Vector_1403B01F0
{
    Element_1403B01F0& operator[](unsigned long long);   // 0x00000001403B01F0
    void* _unk0x00[1];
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
struct VerifySiteMessage
{
    const char* szFile;                     // 0x00
    int nLine;                              // 0x08
    const char* szMessage;                  // 0x10
    const char* szTitle;                    // 0x18
    const char* szExpression;               // 0x20
    unsigned char nKind;                    // 0x28
};

extern unsigned char g_0000000149D30198;   // 0x0000000149D30198
extern unsigned short g_0000000149D3019C;   // 0x0000000149D3019C
// iblis: differs this file reads it as another type





// 0x00000001403AC930
bool sub_00000001403AC930(int nArg1, unsigned char nArg2)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFIED_MESSAGE(g_0000000149D30198, "s_IsRegistered", "Achievement table hasn't been registered. Cannot check WillUnlock status."))
        return false;
    return sub_000000014197B090(nArg1, nArg2);
}

#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE420((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))
// 0x00000001403ACA30
void sub_00000001403ACA30(int nArg1, unsigned char nArg2, int nArg3)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 110 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFIED_MESSAGE(g_0000000149D30198, "s_IsRegistered", "Achievement table hasn't been registered. Cannot IncrementProgress."))
        return;
    sub_000000014199EB40(nArg1, nArg2, nArg3);
}
#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE680((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE1C0((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))
// 0x00000001403ACAB0
void sub_00000001403ACAB0(int nArg1, unsigned char nArg2, void* pArg3)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFIED_MESSAGE(g_0000000149D30198, "s_IsRegistered", "Achievement table hasn't been registered. Cannot SetProgress."))
        return;
    sub_000000014199EA00(nArg1, nArg2, pArg3);
}
#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE680((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE2F0((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))
// 0x00000001403ACB30
void sub_00000001403ACB30(int nArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFIED_MESSAGE(g_0000000149D30198, "s_IsRegistered", "Achievement table hasn't been registered. Cannot NotifyStatUpdate."))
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
            nLocal2 = GetGlobalInitParams()->wFlags65C & 4 ? true : false;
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
#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE680((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

// 0x00000001403ACCE0
void sub_00000001403ACCE0(unsigned char nArg1, int nArg2, unsigned short nArg3)
{
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !BC_VERIFY_VALUE_WITH(g_0000000149D30198, "s_IsRegistered", "\"Achievement table hasn't been registered. Cannot NotifyWaypointVisited.\"", D2_ReportAssertMessage, "Achievement table hasn't been registered. Cannot NotifyWaypointVisited."))
    {
        return;
    }
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < 5 && !nLocal1; ++nLocal3)
    {
        int nLocal4 = 0;
        for (; nLocal4 < 9; ++nLocal4)
        {
            void* pLocal5 = &((Object_1403ACCE0*)DataTablesGetInstance(nArg1))->n100;
            int nLocal6 = ((Object_1403ACCE0_1*)&((Vector_1403B01F0*)pLocal5)->operator[]((long long)nLocal3))->a68[nLocal4];
            if (nLocal6 > 0 && nLocal6 < 138)
            {
                if (nLocal6 == nArg3)
                {
                    sub_000000014199E870(nArg2, 20, nLocal2);
                    nLocal1 = 1;
                    break;
                }
                ++nLocal2;
            }
        }
    }
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    BC_VERIFY_WITH(nLocal1, "found", "\"Waypoint wasn't found for levelId %d.\"", sub_00000001403AE080, "Waypoint wasn't found for levelId %d.", &nArg3);
}

// 0x00000001403ACE50
void sub_00000001403ACE50(int nArg1, unsigned char nArg2)
{
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !BC_VERIFY_VALUE_WITH(g_0000000149D30198, "s_IsRegistered", "\"Achievement table hasn't been registered. Cannot NotifyQuestComplete.\"", sub_00000001403AE550, "Achievement table hasn't been registered. Cannot NotifyQuestComplete."))
    {
        return;
    }
    int aLocal3[] = { 1, 2, 3, 4, 5, 6, 9, 10, 11, 12, 13, 14, 17, 18, 19, 20, 21, 22, 25, 26, 27, 35, 36, 37, 38, 39, 40 };
    unsigned int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 27; ++nLocal2)
    {
        Object_1403ACE50 tLocal4;
        sub_00000001405784B0(aLocal3[nLocal2], &tLocal4);
        Object_1403ACE50_1* pLocal5 = (Object_1403ACE50_1*)sub_000000014065CA70(aLocal3[nLocal2]);
        if (tLocal4.n134 == 1 || (!tLocal4.n134 && pLocal5->n03 == nArg2))
        {
            ++nLocal1;
        }
    }
    sub_00000001403ACAB0(nArg1, 39, (void*)(unsigned long long)nLocal1);
}

#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE2F0((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))
// 0x00000001403AD0B0
void sub_00000001403AD0B0(int nArg1, void* pArg2)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFIED_MESSAGE(g_0000000149D30198, "s_IsRegistered", "Achievement table hasn't been registered. Cannot NotifyInsertItem."))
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
#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE680((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

// 0x00000001403AD200
void sub_00000001403AD200(unsigned short nArg1)
{
    g_0000000149D3019C = nArg1;
}

// 0x00000001403AD220
void sub_00000001403AD220(int nArg1, void* pArg2, unsigned short nArg3)
{
#line 399 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !BC_VERIFY_VALUE_WITH(g_0000000149D30198, "s_IsRegistered", "\"Achievement table hasn't been registered. Cannot NotifyInsertItem.\"", sub_00000001403AE2F0, "Achievement table hasn't been registered. Cannot NotifyInsertItem."))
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
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Unknown hireable type, cannot unlock achievement.");
    }
}

#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE8E0((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))
// 0x00000001403AD3D0
void sub_00000001403AD3D0(Object_1403AD3D0* pArg1)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFIED_MESSAGE(g_0000000149D30198, "s_IsRegistered", "Achievement table hasn't been registered. Cannot process OnNotifyStatUpdate."))
        return;
#line 137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
    D2_ASSERT_TEXT(pArg1->n08 > -1 && pArg1->n08 < 368, "args.stat > STATS_NONE && args.stat < NUM_STATS");
    int nLocal1 = UnitGetControlIndex();
    UNIT* pLocal2 = UnitGetControl(nLocal1);
    if (pLocal2 && ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p00, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 140) == ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp", 140))
        sub_00000001403ACB30(nLocal1, pArg1->p00, pArg1->n08, pArg1->n0C);
}
#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE680((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE550((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))
// 0x00000001403AD500
void sub_00000001403AD500(int nArg1, int nArg2)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 445 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFIED_MESSAGE(g_0000000149D30198, "s_IsRegistered", "Achievement table hasn't been registered. Cannot SetHellProgressFlag."))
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
#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE680((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_000000014034D340((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))
// 0x00000001403AD670
void sub_00000001403AD670(int nArg1, UNIT* pArg2)
{
    if (sub_00000001403AC7B0() || !sub_00000001403AD870() || !
#line 150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\AchievementTable.cpp"
        BC_VERIFIED_MESSAGE(g_0000000149D30198, "s_IsRegistered", "Achievement table hasn't been registered. Cannot ProcessMonsterKillForEndOfAct."))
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
        nLocal4 = GetGlobalInitParams()->wFlags65C & 4 ? true : false;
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
#undef BC_VERIFIED_MESSAGE
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_00000001403AE680((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

// 0x00000001403ADEF0
void sub_00000001403ADEF0(void* pArg1, void* pArg2)
{
    if (pArg2 == pArg1)
    {
        sub_00000001403B1330(pArg1);
        return;
    }
    sub_00000001403B0E20(pArg1);
    sub_00000001403AEF60(pArg1, pArg2);
}

// 0x00000001403AED20
void sub_00000001403AED20(Object_1403AED20* pArg1, short* pArg2)
{
    sub_0000000143777CD0(pArg1);
    sub_0000000143777810((void*)(pArg1->n00 + pArg1->n10), (void*)(pArg1->n08 - pArg1->n10), *pArg2);
    sub_0000000143777E20(pArg1);
}

// 0x00000001403AF610
void sub_00000001403AF610(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(48, pArg1);
    sub_00000001403AFB00(pLocal1, pArg2);
}

// 0x00000001403AF8E0
void* sub_00000001403AF8E0(Object_1403AF8E0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_00000001403B01A0((Object_1403B01A0*)pArg1, (void**)pArg3))
        {
            break;
        }
    }
    return pArg1;
}

// 0x00000001403B0060
void* sub_00000001403B0060(Object_1403B0060* pArg1, Object_1403B0060_1* pArg2)
{
    sub_00000001403B0160((Object_1403B0160*)(&pArg1->n00), (Object_1403B0160_1*)(&pArg2->n00));
    pArg1->p28 = pArg2->p28;
    return pArg1;
}

// 0x00000001403B0120
void* sub_00000001403B0120(Object_1403B0120* pArg1, Object_1403B0120_1* pArg2)
{
    sub_00000001403B00B0(&pArg1->n00, &pArg2->n00);
    return pArg1;
}

// 0x00000001403B0160
void* sub_00000001403B0160(Object_1403B0160* pArg1, Object_1403B0160_1* pArg2)
{
    sub_00000001403B00E0(&pArg1->n00, sub_00000001403AF980(&pArg2->n00));
    return pArg1;
}

// 0x00000001403B01A0
bool sub_00000001403B01A0(Object_1403B01A0* pArg1, void** pArg2)
{
    return *pArg2 == pArg1->p28;
}

// 0x00000001403B1310
void* sub_00000001403B1310(Object_1403B1310* pArg1)
{
    return &pArg1->n568;
}

// 0x00000001403B1580
void* sub_00000001403B1580(Object_1403B1580* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403B1920(&pArg1->n00);
    void* pLocal2 = sub_00000001403B18B0(&pArg1->n00);
    void* pLocal3 = sub_00000001403AF8E0((Object_1403AF8E0*)pLocal2, pLocal1, &pArg2);
    if (pLocal3 != sub_00000001403B1920(&pArg1->n00))
    {
        void* pLocal4 = pArg1;
        return sub_00000001403B1B50((Object_1403B1B50_1*)pLocal4, (Object_1403B1B50*)pLocal3);
    }
}

// 0x00000001403B1960
void sub_00000001403B1960(Object_1403B1960_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1403B1960*)sub_00000001403AF7A0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001403B1A90(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1403B1960* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001403AF610(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001403AF610(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}

// 0x00000001403B1B50
void* sub_00000001403B1B50(Object_1403B1B50_1* pArg1, Object_1403B1B50* pArg2)
{
#line 692 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_TEXT(pArg2 - pArg1->p00 < pArg1->n08, "uintptr_t(position - m_elements) < m_size");
    Object_1403B1B50* pLocal1 = pArg2;
    Object_1403B1B50* pLocal2 = (Object_1403B1B50*)((char*)(&pArg1->p00[pArg1->n08]) - 48);
    if (pLocal1 != pLocal2)
        sub_00000001403B0060((Object_1403B0060*)pLocal1, (Object_1403B0060_1*)(sub_00000001403AF960(pLocal2)));
    --pArg1->n08;
    unsigned char nLocal3;
    sub_00000001403AF6C0(pLocal2, nLocal3);
    return pLocal1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001403B01F0, 0x00000001403B1450
