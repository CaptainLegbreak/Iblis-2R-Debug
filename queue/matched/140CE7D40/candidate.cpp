// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2SkillStrc;
struct Object_14090BA80;
struct UNIT;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct D2GameStrc;
struct Object_140D10B10_2;
struct Object_140D13DC0_2;
struct Object_140D26580_2;
struct Object_140D306B0_2;
struct Object_140D51EF0_2;
struct Object_140D54AA0_2;
struct Object_140D54DA0_2;
struct Object_140D5D650_2;
struct Object_140D5E630_2;
struct Object_140D67980_2;
struct Object_140D70CF0_2;
struct ROOM;
struct Object_140CE7D40;
struct Object_140CE7D40_1;
struct Object_140CE7D40_3;
struct D2LevelsTxt;
struct Object_140CE7D40_5;
struct Object_140CE7D40_6;
struct Object_140CE7D40_7;
struct Object_140CE7D40_8;
struct Object_140CE7D40_9;
struct Object_140CE7D40_11;
struct Object_140CE7D40_12;
struct Object_140CE7D40_13;
struct Object_140CE7D40_14;
struct Object_140CE7D40_15;
struct Object_140CE7D40_16;
struct Object_140CE7D40_17;
struct Object_140CE7D40_18;
#pragma pack(push, 1)
struct Object_140CE7D40
{
    unsigned char _unk0x00;
    int n01;                            // 0x01
};
#pragma pack(pop)
struct Object_140CE7D40_1
{
    void* _unk0x00[2];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};
struct Object_140CE7D40_3
{
    void* _unk0x00[3];
};
struct Object_140CE7D40_5
{
    void* _unk0x00[3];
};
struct Object_140CE7D40_6
{
    void* _unk0x00[3];
};
struct Object_140CE7D40_7
{
    char _unk0x00[0x2710];
    unsigned char n2710;                // 0x2710
};
struct Object_140CE7D40_8
{
    void* _unk0x00[3];
};
struct Object_140CE7D40_9
{
    char _unk0x00[0x127];
    unsigned char n127;                 // 0x127
};
struct D2LevelsTxt
{
    char _unk0x00[0xD];
    unsigned char nAct;                 // 0x0D
    char _unk0x0E[0xDE];
    unsigned char nEC;                  // 0xEC
};
struct Object_140CE7D40_11
{
    void* _unk0x00[3];
};
struct Object_140CE7D40_12
{
    void* _unk0x00[3];
};
struct Object_140CE7D40_13
{
    char _unk0x00[0x85];
    unsigned char a85[1];
};
struct Object_140CE7D40_14
{
    void* _unk0x00[3];
};
struct Object_140CE7D40_15
{
    void* _unk0x00[2];
};
struct Object_140CE7D40_16
{
    void* _unk0x00[3];
};
struct Object_140CE7D40_17
{
    void* _unk0x00[3];
};
struct Object_140CE7D40_18
{
    void* _unk0x00[4];
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
int RoomGetLevelID(void*);   // 0x000000014090C630
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FE3D0(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int WaypointRecordTestFlag(void*, unsigned short);   // 0x0000000140B2B240
int sub_0000000140B2B620(unsigned char, int, unsigned short*);   // 0x0000000140B2B620
void* sub_0000000140BC35A0(D2GameStrc*, void*);   // 0x0000000140BC35A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BE7DA0(D2GameStrc*, UNIT*, int, void*, int);   // 0x0000000140BE7DA0
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(void*, void*);   // 0x0000000140C9B350
void sub_0000000140CFCC90(void*, void*);   // 0x0000000140CFCC90
void* sub_0000000140CFED00(void*, void*, void*, void*);   // 0x0000000140CFED00
void* sub_0000000140CFF290(void*, void*, void*, void*);   // 0x0000000140CFF290
void* sub_0000000140D01460(void*, void*, void*, void*);   // 0x0000000140D01460
void* sub_0000000140D026E0(void*, void*, void*, void*);   // 0x0000000140D026E0
void* sub_0000000140D06400(void*, void*, void*, void*);   // 0x0000000140D06400
void* sub_0000000140D068C0(void*, void*, void*, void*);   // 0x0000000140D068C0
void* sub_0000000140D06920(void*, void*, void*);   // 0x0000000140D06920
void* sub_0000000140D07910(void*, void*, void*, void*);   // 0x0000000140D07910
void* sub_0000000140D07A90(void*, void*);   // 0x0000000140D07A90
void* sub_0000000140D07AC0(void*, void*, void*, void*);   // 0x0000000140D07AC0
void* sub_0000000140D08CB0(void*, void*, void*, void*);   // 0x0000000140D08CB0
void* sub_0000000140D09DD0(void*, void*, void*, void*);   // 0x0000000140D09DD0
void sub_0000000140D0BBB0(void*);   // 0x0000000140D0BBB0
int sub_0000000140D10B10(Object_140D10B10_2*);   // 0x0000000140D10B10
int sub_0000000140D13DC0(Object_140D13DC0_2*);   // 0x0000000140D13DC0
int sub_0000000140D26580(Object_140D26580_2*);   // 0x0000000140D26580
int sub_0000000140D306B0(Object_140D306B0_2*);   // 0x0000000140D306B0
int sub_0000000140D51EF0(Object_140D51EF0_2*);   // 0x0000000140D51EF0
int sub_0000000140D54AA0(Object_140D54AA0_2*);   // 0x0000000140D54AA0
int sub_0000000140D54DA0(Object_140D54DA0_2*);   // 0x0000000140D54DA0
int sub_0000000140D5D650(Object_140D5D650_2*);   // 0x0000000140D5D650
int sub_0000000140D5E630(Object_140D5E630_2*);   // 0x0000000140D5E630
int sub_0000000140D67980(Object_140D67980_2*);   // 0x0000000140D67980
int sub_0000000140D70CF0(Object_140D70CF0_2*);   // 0x0000000140D70CF0
void sub_0000000140D75740(void*);   // 0x0000000140D75740
void* PLAYERLIST_GetHostileDelay(void*, void*);   // 0x0000000140D89220
void sub_0000000140E81790(D2GameStrc*, UNIT*, int);   // 0x0000000140E81790
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the caller takes 8 bytes
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140CE7D40
int Handle_CCMD_WARP_TO_WAYPOINT(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 6803 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 5, "sizeof(command) == len");
    Object_140CE7D40 tLocal15;
    memcpy(&tLocal15, pArg3, (long long)nArg4);
    void* pLocal17;
    Object_140CE7D40_1 tLocal16;
    sub_0000000140CFCC90(&tLocal16, sub_0000000140D07A90(&pLocal17, &pArg2));
    void* pLocal18 = sub_0000000140BC35A0((D2GameStrc*)pArg1, pArg2);
    if (!tLocal15.n01 || (unsigned int)tLocal15.n01 > 0x7FFFFFFF || tLocal15.n01 >= DataTablesGetNumLevels((unsigned char)pArg1->gameVersion))
    {
        Object_140CE7D40_3 tLocal19;
        int nLocal1 = sub_0000000140D70CF0((Object_140D70CF0_2*)sub_0000000140D09DD0(&tLocal19, &pArg1, &pArg2, &tLocal15));
        sub_0000000140D0BBB0(&tLocal16);
        return nLocal1;
    }
    D2LevelsTxt* pLocal20 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord((unsigned char)pArg1->gameVersion, tLocal15.n01);
    if (!pLocal20 || (pArg1->gameVersion == (E8)1 && pLocal20->nAct == 4) || pLocal20->nEC == 255)
    {
        Object_140CE7D40_5 tLocal21;
        int nLocal2 = sub_0000000140D5D650((Object_140D5D650_2*)sub_0000000140D07910(&tLocal21, &pArg1, &pArg2, &tLocal15));
        sub_0000000140D0BBB0(&tLocal16);
        return nLocal2;
    }
    unsigned short nLocal22;
    if (!sub_0000000140B2B620((unsigned char)pArg1->gameVersion, tLocal15.n01, &nLocal22) || !WaypointRecordTestFlag(pLocal18, nLocal22))
    {
        Object_140CE7D40_6 tLocal23;
        int nLocal3 = sub_0000000140D51EF0((Object_140D51EF0_2*)sub_0000000140D06400(&tLocal23, &pArg1, &pArg2, &tLocal15));
        sub_0000000140D0BBB0(&tLocal16);
        return nLocal3;
    }
    if ((long long)(&((Object_140CE7D40_7*)PLAYERLIST_GetHostileDelay(pArg2, 0))->n2710) > (long long)sub_0000000143701610())
    {
        Object_140CE7D40_8 tLocal24;
        int nLocal4 = sub_0000000140D5E630((Object_140D5E630_2*)sub_0000000140D07AC0(&tLocal24, &pArg1, &pArg2, &tLocal15));
        sub_0000000140D0BBB0(&tLocal16);
        return nLocal4;
    }
    void* pLocal25 = 0;
    int nLocal26 = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)UnitGetRoom((UNIT*)pArg2), &pLocal25, &nLocal26);
    void* pLocal27 = 0;
    unsigned int nLocal28 = 0;
    for (; nLocal28 < (unsigned int)nLocal26 && !pLocal27; ++nLocal28)
    {
        void* pLocal29 = sub_000000014090E170((void*)((long long*)pLocal25)[nLocal28]);
        for (; pLocal29 && !pLocal27; pLocal29 = sub_00000001409F4150((UNIT*)pLocal29))
        {
            if (UnitGetType((UNIT*)pLocal29) == 2 && UnitGetMode((UNIT const*)pLocal29) && sub_00000001409F46F0(pLocal29))
            {
                unsigned int nLocal30 = UnitGetClassEx((UNIT*)pLocal29, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1AAF);
                unsigned char nLocal31 = (unsigned char)pArg1->gameVersion;
                if (((Object_140CE7D40_9*)sub_0000000140A82780(nLocal31, nLocal30))->n127 & 64 && (unsigned int)sub_00000001409A2640((UNIT*)pArg2, (UNIT*)pLocal29) <= 50)
                {
                    int nLocal32 = RoomGetLevelID((void*)((long long*)pLocal25)[nLocal28]);
                    D2LevelsTxt* pLocal33 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord((unsigned char)pArg1->gameVersion, nLocal32);
                    unsigned short nLocal34;
                    if (pLocal33->nEC != 255 && (pArg1->gameVersion != (E8)1 || pLocal33->nAct != 4) && sub_0000000140B2B620((unsigned char)pArg1->gameVersion, nLocal32, &nLocal34) && WaypointRecordTestFlag(pLocal18, nLocal34))
                    {
                        pLocal27 = pLocal29;
                    }
                }
            }
        }
    }
    if (!pLocal27)
    {
        Object_140CE7D40_11 tLocal35;
        int nLocal5 = sub_0000000140D10B10((Object_140D10B10_2*)sub_0000000140CFED00(&tLocal35, &pArg1, &pArg2, &tLocal15));
        sub_0000000140D0BBB0(&tLocal16);
        return nLocal5;
    }
    unsigned int nLocal36 = UnitGetClassEx((UNIT*)pLocal27, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1ABF);
    unsigned char nLocal37 = (unsigned char)pArg1->gameVersion;
    Object_140CE7D40_13* pLocal38 = (Object_140CE7D40_13*)sub_0000000140A82780(nLocal37, nLocal36);
    if (!pLocal38)
    {
        Object_140CE7D40_12 tLocal39;
        int nLocal6 = sub_0000000140D26580((Object_140D26580_2*)sub_0000000140D01460(&tLocal39, &pArg1, &pArg2, &tLocal15));
        sub_0000000140D0BBB0(&tLocal16);
        return nLocal6;
    }
    if (!pLocal38->a85[UnitGetMode((UNIT const*)pLocal27)])
    {
        Object_140CE7D40_14 tLocal40;
        int nLocal7 = sub_0000000140D54AA0((Object_140D54AA0_2*)sub_0000000140D068C0(&tLocal40, &pArg1, &pArg2, &tLocal15));
        sub_0000000140D0BBB0(&tLocal16);
        return nLocal7;
    }
    if (StatsGetState_1409D1C80(pArg2, 54) || UnitIsDead((UNIT*)pArg2))
    {
        Object_140CE7D40_15 tLocal41;
        int nLocal8 = sub_0000000140D54DA0((Object_140D54DA0_2*)sub_0000000140D06920(&tLocal41, &pArg1, &pArg2));
        sub_0000000140D0BBB0(&tLocal16);
        return nLocal8;
    }
    if (INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1AC6)))
    {
        Object_140CE7D40_16 tLocal42;
        int nLocal9 = sub_0000000140D306B0((Object_140D306B0_2*)sub_0000000140D026E0(&tLocal42, &pArg1, &pArg2, &tLocal15));
        sub_0000000140D0BBB0(&tLocal16);
        return nLocal9;
    }
    if (sub_00000001409FE3D0((UNIT*)pArg2, (UNIT*)pLocal27, 0x804))
    {
        Object_140CE7D40_17 tLocal43;
        int nLocal10 = sub_0000000140D13DC0((Object_140D13DC0_2*)sub_0000000140CFF290(&tLocal43, &pArg1, &pArg2, &tLocal15));
        sub_0000000140D0BBB0(&tLocal16);
        return nLocal10;
    }
    void* pLocal44 = UNITS_GetUsedSkill((UNIT*)pArg2);
    bool nLocal45 = pLocal44 && sub_00000001409D54B0(pLocal44, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1ACC) == 43;
    if (nLocal45 && SUNIT_GetTargetUnit(pArg1, pArg2) != pLocal27)
    {
        Object_140CE7D40_18 tLocal46;
        int nLocal11 = sub_0000000140D67980((Object_140D67980_2*)sub_0000000140D08CB0(&tLocal46, &pArg1, &pArg2, &tLocal15));
        sub_0000000140D0BBB0(&tLocal16);
        return nLocal11;
    }
    sub_0000000140D75740(&tLocal16);
    if (!nLocal45 && sub_0000000140BE7DA0((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0, 0))
    {
        int nLocal12 = 4;
        sub_0000000140D0BBB0(&tLocal16);
        return nLocal12;
    }
    if (RoomGetLevelID(UnitGetRoom((UNIT*)pLocal27)) == tLocal15.n01)
    {
        int nLocal13 = 0;
        sub_0000000140D0BBB0(&tLocal16);
        return nLocal13;
    }
    sub_0000000140E81790((D2GameStrc*)pArg1, (UNIT*)pArg2, tLocal15.n01);
    int nLocal14 = 0;
    sub_0000000140D0BBB0(&tLocal16);
    return nLocal14;
}
