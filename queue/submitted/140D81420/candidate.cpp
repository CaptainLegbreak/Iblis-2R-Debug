// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140D83FA0;
struct ROOM;
struct UNIT;
struct Object_140D81420;
struct Object_140D81420_1;
struct Object_140D81420_2;
struct Object_140D81420_3;
struct Object_140D81420
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140D81420_1
{
    void* p00;                          // 0x00
};
struct Object_140D81420_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140D81420_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    int n18;                            // 0x18
    char _unk0x1C[0xB4];
    void* pD0;                          // 0xD0
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
void* sub_000000014090BC00(void*, int, int);   // 0x000000014090BC00
// iblis: differs the object is seen here through a placeholder type of this unit
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void* sub_000000014090E170(void*);   // 0x000000014090E170
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the object is seen here through a placeholder type of this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140D83FA0(Object_140D83FA0*, int, int, int, int);   // 0x0000000140D83FA0

// 0x0000000140D81420
int sub_0000000140D81420(Object_140D81420* ptGame, void* hRoomNear, int nArg3, int nArg4, short nArg5)
{
#line 1935 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 1936 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
    D2_ASSERT_TEXT(hRoomNear, "hRoomNear");
#line 1937 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
    D2_ASSERT_TEXT(nArg3 && nArg4, "nGameX && nGameY");
    void* pLocal1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)hRoomNear, nArg3, nArg4);
    int nLocal2 = RoomGetLevelID((ROOM*)hRoomNear);
    unsigned char nLocal3 = ptGame->n106;
    int nLocal4 = DrlgGetActNum(nLocal3, nLocal2);
    if (!pLocal1)
    {
        void* pLocal5 = &ptGame->n190;
        pLocal1 = sub_000000014090BC00(((Object_140D81420_1*)((Class_140BA3D00*)pLocal5)->operator[]((void*)(long long)nLocal4))->p00, nArg3, nArg4);
    }
    if (pLocal1)
    {
        void* pLocal6 = sub_000000014090E170(pLocal1);
        while (pLocal6)
        {
            if (UnitGetType((UNIT*)pLocal6) == 1 && (short)UnitGetClassEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp", 0x7A1) == nArg5 && UnitIsDead((UNIT*)pLocal6))
            {
                return 1;
            }
            pLocal6 = sub_00000001409F4150((UNIT*)pLocal6);
        }
    }
    Object_140D81420_2* pLocal7 = (Object_140D81420_2*)sub_0000000140D83FA0((Object_140D83FA0*)ptGame, nLocal4, nArg3, nArg4, 0);
    if (pLocal7)
    {
        Object_140D81420_3* pLocal8 = (Object_140D81420_3*)pLocal7->p10;
        while (pLocal8)
        {
            if (pLocal8->n08 == nArg5 && pLocal8->n18 & 4)
            {
                return 1;
            }
            pLocal8 = (Object_140D81420_3*)pLocal8->pD0;
        }
    }
    return 0;
}
