// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14090BA80;
struct ROOM;
struct UNIT;

void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the object is seen here through a placeholder type of this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AE69C0(void*, int, int, int);   // 0x0000000140AE69C0

// 0x0000000140AE5FD0
void* UnitFindNearestXY(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    void* hRoom = UnitGetRoom((UNIT*)pArg2);
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT_TEXT(hRoom, "hRoom");
    void* pLocal2;
    int nLocal3;
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)hRoom, &pLocal2, &nLocal3);
    void* pLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0xFFFF;
    if (!nArg5)
    {
        nArg5 = 0x10000;
    }
    int nLocal7 = 0;
    for (; nLocal7 < nLocal3; ++nLocal7)
    {
        if (!sub_0000000140AE69C0((void*)((long long*)pLocal2)[nLocal7], nArg3, nArg4, nArg5))
        {
            continue;
        }
        void* pLocal8 = sub_000000014090E170((void*)((long long*)pLocal2)[nLocal7]);
        while (pLocal8)
        {
            int nLocal9 = sub_00000001409A27E0((UNIT*)pLocal8, nArg3, nArg4);
            if (nLocal9 < nArg5 && nLocal9 < nLocal6 && ((int (*)(unsigned char, void*, void*))pArg6)(nArg1, pLocal8, pArg2))
            {
                pLocal4 = pLocal8;
                nLocal6 = nLocal9;
            }
            pLocal8 = sub_00000001409F4150((UNIT*)pLocal8);
        }
    }
    return pLocal4;
}
