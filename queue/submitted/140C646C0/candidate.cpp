// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2InventoryStrc;
struct Object_1409F4B40;
struct Object_140A6A180;
struct UNIT;
struct Object_140C646C0;
struct Object_140C646C0
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void sub_0000000140A44100(UNIT*, unsigned char);   // 0x0000000140A44100
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
bool ITEMMODE_MoveItems(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C7CFC0(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C7CFC0
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C646C0
int D2GAME_DoKeyCheck(void* ptGame, void* hUnit)
{
#line 2237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 2238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x8C0);
    if (INVENTORYGetHandItem((D2InventoryStrc*)pLocal1))
    {
        return 0;
    }
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal2)
    {
        void* pLocal3 = sub_0000000140A72430((UNIT*)pLocal2);
        if (ITEMSIsA((UNIT*)pLocal3, 41) && !UnitGetMode((UNIT const*)pLocal3) && !sub_0000000140A43D20((UNIT*)pLocal3))
        {
            int nLocal4 = StatsGetCurrentStat((UNIT*)pLocal3, 70, 0) - 1;
            Object_140C646C0 tLocal5;
            sub_0000000140A6A180((Object_140A6A180*)(&tLocal5), pLocal3);
            int nLocal6 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x8CE);
            if (ITEMMODE_MoveItems(hUnit, nLocal4 > 0 ? &tLocal5 : 0, nLocal4 > 0 ? 0 : &tLocal5, nLocal4 > 0 ? &nLocal6 : 0, nLocal4 > 0 ? 0 : &nLocal6, nLocal4 > 0 ? (void*)1 : 0, nLocal4 <= 0 ? (void*)1 : 0, 0))
            {
                if (nLocal4 > 0)
                {
                    sub_0000000140912830((UNIT*)pLocal3, 70, -1, 0);
                    int nLocal7 = StatsGetCurrentStat((UNIT*)pLocal3, 70, 0);
                    void* pLocal8 = UnitGetClient((UNIT*)hUnit);
                    sub_0000000140C7CFC0(pLocal8, pLocal3, 1, 70, nLocal7, 0);
                }
                else
                {
                    sub_0000000140A44100((UNIT*)pLocal3, 0);
                    sub_0000000140DD98E0(ptGame, hUnit, pLocal3, 32, 4, 0, 0, 0, tLocal5.n08);
                    sub_0000000140A44100((UNIT*)pLocal3, 0);
                    ITEMS_RemoveFromAllPlayers(ptGame, pLocal3);
                }
                return 1;
            }
        }
        pLocal2 = sub_0000000140A72320((UNIT*)pLocal2);
    }
    return 0;
}
