// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_1409F4B40;
struct Object_140A6A180;
struct Object_140BC0770;
struct Object_140C9ED20;
struct UNIT;
struct Object_140BB1E00;
struct Object_140BB1E00_1;
struct Object_140BB1E00_2;
struct Object_140BB1E00_3;
struct Object_140BB1E00_4;
struct Object_140BB1E00
{
    long long _unk0x00[1598];
};
struct Object_140BB1E00_1
{
    void* _unk0x00[402];
};
struct Object_140BB1E00_2
{
    void* _unk0x00[2];
};
struct Object_140BB1E00_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140BB1E00_4
{
    int n00;                            // 0x00
};

void* sub_0000000140539C20(void*);   // 0x0000000140539C20
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void sub_0000000140A44100(UNIT*, unsigned char);   // 0x0000000140A44100
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_0000000140BC0770(Object_140BC0770*, void*);   // 0x0000000140BC0770
void* sub_0000000140BC0860(void*, void*);   // 0x0000000140BC0860
void* sub_0000000140BC12D0(void*);   // 0x0000000140BC12D0
void* sub_0000000140BC1300(void*);   // 0x0000000140BC1300
void sub_0000000140BC18E0(void*);   // 0x0000000140BC18E0
void sub_0000000140BC1900(void*);   // 0x0000000140BC1900
void* sub_0000000140BC4160(void*);   // 0x0000000140BC4160
void* sub_0000000140BC4250(void*);   // 0x0000000140BC4250
void* sub_0000000140BC4450(void*);   // 0x0000000140BC4450
void* sub_0000000140BC4BE0(void*);   // 0x0000000140BC4BE0
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

namespace PlrMsgCheats {
// 0x0000000140BB1E00
int ItemGrindClear(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BB1E00 tLocal2;
    sub_0000000140BC1300(&tLocal2);
    Object_140BB1E00_1 tLocal3;
    sub_0000000140BC12D0(&tLocal3);
    void* pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x51A));
    for (; pLocal4; pLocal4 = sub_0000000140A72320((UNIT*)pLocal4))
    {
        if (UnitGetMode((UNIT const*)pLocal4))
        {
            continue;
        }
        if (pArg3)
        {
            int nLocal5 = sub_0000000143A6B4B0((char const*)pArg3);
            if (sub_0000000140A43D20((UNIT*)pLocal4) != nLocal5)
            {
                continue;
            }
        }
        Object_140BB1E00_2 tLocal6;
        sub_0000000140BC0860(&tLocal2, sub_0000000140A6A180((Object_140A6A180*)(&tLocal6), pLocal4));
        int nLocal7 = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x528);
        sub_0000000140BC0770((Object_140BC0770*)(&tLocal3), &nLocal7);
        sub_0000000140A44100((UNIT*)pLocal4, sub_0000000140A43D20((UNIT*)pLocal4));
        int nLocal8 = sub_00000001409F7610(pLocal4);
        int nLocal9 = nLocal8;
        int nLocal10 = sub_0000000140A43D20((UNIT*)pLocal4);
        sub_0000000140DD98E0(pArg1, pArg2, pLocal4, 32, 4, 0, nLocal10, 0, nLocal9);
        sub_0000000140A44100((UNIT*)pLocal4, 0);
    }
    void* pLocal11 = sub_0000000140BC4BE0(&tLocal2);
    void* pLocal12 = sub_0000000140539C20(&tLocal3);
    void* pLocal13 = sub_0000000140BC4250(&tLocal2);
    unsigned char removed = (unsigned char)sub_0000000140C66C50(pArg2, 0, pLocal13, 0, pLocal12, 0, pLocal11, 1);
#line 1326 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT_TEXT(removed, "removed");
    if (false)
    {
        sub_0000000140BBFFF0(&removed);
    }
    void* pLocal15 = &tLocal3;
    Object_140BB1E00_3* pLocal16 = (Object_140BB1E00_3*)sub_0000000140BC4160(pLocal15);
    void* pLocal17 = sub_0000000140BC4450(pLocal15);
    for (; pLocal16 != pLocal17; pLocal16 = (Object_140BB1E00_3*)(&pLocal16->n04))
    {
        Object_140BB1E00_4* pLocal18 = (Object_140BB1E00_4*)pLocal16;
        ITEMS_RemoveFromAllPlayers(pArg1, SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, pLocal18->n00));
    }
    int nLocal1 = 1;
    sub_0000000140BC18E0(&tLocal3);
    sub_0000000140BC1900(&tLocal2);
    return nLocal1;
}
}
