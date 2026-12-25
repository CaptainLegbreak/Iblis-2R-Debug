// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409F4B40;
struct UNIT;
struct Object_1409FDC90;
struct Object_1409FDC90
{
    char _unk0x00[0xE];
    unsigned char n0E;                  // 0x0E
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A43C60(UNIT*);   // 0x0000000140A43C60
int sub_0000000140A6F1B0(void*, UNIT**, int*, int*);   // 0x0000000140A6F1B0
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0

// 0x00000001409FDC90
int UNITS_GetMeleeRange(void* hUnit)
{
#line 5462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    switch (UnitGetType((UNIT*)hUnit))
    {
    case 0:
    {
        int nLocal1 = 0;
        if (UnitGetClassEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1561) == 7)
        {
            int nLocal2 = 2;
            nLocal1 = 2;
        }
            int nLocal4;
            int nLocal5;
            void* pLocal3;
        if (!sub_0000000140A6F1B0(UNITS_GetInventory((Object_1409F4B40*)hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1568), (UNIT**)(&pLocal3), &nLocal4, &nLocal5))
        {
            return 0;
        }
        return nLocal1 + sub_0000000140A43C60((UNIT*)pLocal3);
    }
    case 1:
    {
        int nLocal6 = UnitGetClassEx((UNIT*)hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x156E);
        unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)hUnit);
        Object_1409FDC90* pLocal8 = (Object_1409FDC90*)sub_00000001403A83B0(nLocal7, nLocal6);
        if (!pLocal8)
        {
            return 0;
        }
        int nLocal9 = pLocal8->n0E;
        if (nLocal9 == 255)
        {
                int nLocal10;
            sub_0000000140AEEEB0((UNIT*)hUnit, UNITS_GetInventory((Object_1409F4B40*)hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1578), &nLocal10, -1, 1);
            if (nLocal10 == 6)
            {
                return 2;
            }
            return 0;
        }
        return nLocal9;
        break;
    }
    default:
        return 0;
    }
}
