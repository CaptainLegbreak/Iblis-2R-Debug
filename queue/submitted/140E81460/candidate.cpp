// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F4B40;
struct D2InventoryStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct Object_140E81460;
struct Object_140E81460_2;
struct Object_140E81460
{
    unsigned int n00;                   // 0x00
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140E81460_2
{
    char _unk0x00[0x85];
    unsigned char a85[217];
    unsigned char n15E;                 // 0x15E
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FE3D0(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E81360(D2GameStrc*, void*, UNIT*);   // 0x0000000140E81360
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E81460
int sub_0000000140E81460(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    void* pLocal1 = 0;
    Object_140E81460 tLocal2;
    tLocal2.n00 = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom(UnitGetRoom((UNIT*)pArg2), (ROOM***)(&pLocal1), (int*)(&tLocal2));
    void* pLocal3 = 0;
    unsigned int nLocal4 = 0;
    for (; nLocal4 < tLocal2.n00 && !pLocal3; ++nLocal4)
    {
        void* pLocal5 = sub_000000014090E170((void*)((long long*)pLocal1)[nLocal4]);
        for (; pLocal5 && !pLocal3; pLocal5 = sub_00000001409F4150((UNIT*)pLocal5))
        {
            if (UnitGetType((UNIT*)pLocal5) == 2 && UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB12) == nArg3)
            {
                pLocal3 = pLocal5;
            }
        }
    }
    if (!pLocal3)
    {
        return 1;
    }
    int nLocal6 = UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB16);
    unsigned char nLocal7 = pArg1->gameVersion;
    Object_140E81460_2* pLocal8 = (Object_140E81460_2*)sub_0000000140A82780(nLocal7, nLocal6);
    if (!pLocal8)
    {
        return 1;
    }
#line 2842 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT_TEXT(UnitGetMode((UNIT const*)pLocal3) < 8 && UnitGetMode((UNIT const*)pLocal3) >= 0, "UnitGetMode(object) < NUM_OBJECTMODES && UnitGetMode(object) >= 0");
    if (UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB1D) != 561)
    {
        if ((unsigned int)sub_00000001409A2640((UNIT*)pLocal3, (UNIT*)pArg2) > 50)
        {
            return 1;
        }
        if (!sub_00000001409F46F0(pLocal3))
        {
            return 1;
        }
        if (!pLocal8->a85[UnitGetMode((UNIT const*)pLocal3)])
        {
            return 1;
        }
        if (StatsGetState_1409D1C80((UNIT*)pArg2, 54) || UnitIsDead((UNIT*)pArg2))
        {
            return 1;
        }
        if (INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB28)) && pLocal8->n15E != 25)
        {
            return 1;
        }
    }
    if (nArg5 && sub_00000001409FE3D0((UNIT*)pArg2, (UNIT*)pLocal3, 0x804))
    {
        return 1;
    }
    void* pLocal9 = INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB2F));
    if ((pLocal9 && UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB2F) != nArg4) || (!pLocal9 && nArg4 != -1))
    {
        return 1;
    }
    return sub_0000000140E81360((D2GameStrc*)pArg1, pArg2, (UNIT*)pLocal3);
}
