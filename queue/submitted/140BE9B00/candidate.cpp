// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F4B40;
struct Object_140A6A180;
struct Object_140A74310;
struct UNIT;
struct Object_140BE9B00;
struct Object_140BE9B00_1;
struct Object_140BE9B00
{
    Object_140BE9B00() = default; Object_140BE9B00(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140BE9B00_1
{
    void* _unk0x00[2];
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A42290(UNIT*);   // 0x0000000140A42290
int ITEMSGetType(void*);   // 0x0000000140A42620
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A45060(UNIT*);   // 0x0000000140A45060
int sub_0000000140A46140(UNIT*);   // 0x0000000140A46140
int sub_0000000140A48C70(void*);   // 0x0000000140A48C70
int sub_0000000140A4B040(void*, void*, int);   // 0x0000000140A4B040
void* sub_0000000140A6A180(Object_140A6A180*, void*);   // 0x0000000140A6A180
void* sub_0000000140A6F7B0(Object_140A74310*, int, UNIT*);   // 0x0000000140A6F7B0
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
void ITEMMODE_BreakItem(void*, void*, void*);   // 0x0000000140C64F20
bool sub_0000000140C664A0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C664A0
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0

// 0x0000000140BE9B00
void sRestoreWeapon(void* pArg1, void* pArg2, void* pArg3)
{
    if (StatsGetCurrentStat((UNIT*)pArg3, 70, 0) > 0)
    {
        return;
    }
    if (sub_0000000140912590((UNIT*)pArg3, 125, 0))
    {
        STATLIST_SetUnitStat(pArg3, 70, 0, 0);
        return;
    }
    if (!sub_0000000140A45060((UNIT*)pArg3) && !sub_0000000140A42290((UNIT*)pArg3))
    {
        return;
    }
    if (ITEMSIsA((UNIT*)pArg3, 45) && sub_0000000140A48C70(pArg3))
    {
        if (!ITEMSDataTestFlagsDebug((UNIT*)pArg3, 256, 0x5C3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"))
        {
            ITEMMODE_BreakItem(pArg1, pArg2, pArg3);
        }
        return;
    }
    void* pLocal1 = 0;
    if (sub_0000000140A46140((UNIT*)pArg3))
    {
        int nLocal2;
        void* pLocal3;
        while ((nLocal2 = ITEMSGetType(pArg3), pLocal3 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5CA), pLocal1 = sub_0000000140A6F7B0((Object_140A74310*)pLocal3, nLocal2, (UNIT*)pLocal1), pLocal1) && (UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5CA) != UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5CA) || ITEMSDataTestFlagsDebug((UNIT*)pLocal1, 256, 0x5CA, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp")))
        {
        }
    }
    ItemSetFlags(pArg3, 0x4000, 0);
    int nLocal4 = 32;
    if (sub_0000000140A4B040(pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5CE))
    {
        nLocal4 |= 1;
    }
    Object_140BE9B00 tLocal5;
    sub_0000000140A6A180((Object_140A6A180*)(&tLocal5), pArg3);
    int nLocal6 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5D2);
    sub_0000000140DD98E0(pArg1, pArg2, pArg3, nLocal4, 16, tLocal5.n00, tLocal5.n04, tLocal5.n0C, tLocal5.n08);
    unsigned char success = (unsigned char)sub_0000000140C66C50(pArg2, 0, &tLocal5, 0, &nLocal6, 0, (void*)1, 0);
#line 1493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
    D2_ASSERT_TEXT(success, "success");
    if (false)
    {
        sub_0000000140BBFFF0(&success);
    }
    ITEMS_RemoveFromAllPlayers(pArg1, pArg3);
    if (pLocal1)
    {
        int nLocal8 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5DC);
        Object_140BE9B00_1 tLocal9;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal9), pLocal1);
        if (sub_0000000140C664A0(pArg2, &tLocal9, &tLocal5, &nLocal8, (void*)1, 0))
        {
            ItemSetFlags(pLocal1, 0x4000, 0);
            int nLocal10 = sub_00000001409F7610(pLocal1);
            int nLocal11 = nLocal10;
            int nLocal12 = nLocal11;
            int nLocal13 = nLocal12;
            int nLocal14 = nLocal13;
            int nLocal15 = sub_0000000140A3F330((UNIT*)pLocal1);
            int nLocal16 = sub_0000000140A43D20((UNIT*)pLocal1);
            int nLocal17 = UnitGetMode((UNIT const*)pLocal1);
            sub_0000000140DD98E0(pArg1, pArg2, pLocal1, sub_0000000140A4B040(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x5E1) != 0, 0x8000, nLocal17, nLocal16, nLocal15, nLocal14);
        }
    }
}
