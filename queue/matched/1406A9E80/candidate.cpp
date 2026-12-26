// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_1406AD1D0;
struct Object_1406AD570;
struct Object_1406AF180;
struct Object_1406B2C40_1;
struct Object_1409F4B40;
struct UNIT;
struct Object_1406A9E80;
struct Object_1406A9E80_1;
struct Object_1406A9E80_2;
struct Object_1406A9E80
{
    void* _unk0x00[3];
};
struct Object_1406A9E80_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
};
struct Object_1406A9E80_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001406A8DA0(int);   // 0x00000001406A8DA0
bool sub_00000001406A8E30(Object_1406AD570*);   // 0x00000001406A8E30
void sub_00000001406A9BA0(void*, void*);   // 0x00000001406A9BA0
void* sub_00000001406AD1D0(Object_1406AD1D0*, void*, void*, void*, void*, void*, void*);   // 0x00000001406AD1D0
void sub_00000001406AE860(void*);   // 0x00000001406AE860
void sub_00000001406AED20(void*);   // 0x00000001406AED20
void* sub_00000001406AF180(Object_1406AF180**);   // 0x00000001406AF180
void* sub_00000001406B1EF0(void*);   // 0x00000001406B1EF0
void* sub_00000001406B24E0(void*);   // 0x00000001406B24E0
void* sub_00000001406B2C40(Object_1406B2C40_1*, void*);   // 0x00000001406B2C40
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A9E80
bool sub_00000001406A9E80(void* pArg1)
{
    Object_1406A9E80 tLocal1;
    sub_00000001406AE860(&tLocal1);
    if (!sub_00000001406A8E30((Object_1406AD570*)(&tLocal1)))
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4D3, "fit failure");
        unsigned char nLocal2 = 0;
        sub_00000001406AED20(&tLocal1);
        return *(bool*)&nLocal2;
    }
    void* pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal4 = UNITS_GetInventory((Object_1409F4B40*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4D8);
    Object_1406A9E80_1* pLocal5 = (Object_1406A9E80_1*)sub_00000001406B1EF0(&tLocal1);
    void* pLocal6 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal4);
    for (; pLocal6; pLocal6 = sub_0000000140A72320((UNIT*)pLocal6))
    {
        if (UnitGetMode((UNIT const*)pLocal6) || sub_0000000140A43D20((UNIT*)pLocal6) != 1)
        {
            continue;
        }
        int nLocal7 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4E1);
        if (sub_00000001409F4340(pLocal6))
        {
            nLocal7 = sub_00000001406A8DA0(nLocal7);
#line 1254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
            D2_ASSERT_TEXT(nLocal7 != -1, "itemId != INVALID_UNIT_ID");
        }
#line 1257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        D2_ASSERT_TEXT(pLocal5 != sub_00000001406B24E0(&tLocal1), "iterPlace != places.end()");
        int nLocal8 = -1;
        int nLocal9 = UnitGetClassEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4EE);
        int nLocal10 = sub_0000000140A40370((UNIT*)pLocal6);
        sub_00000001406AD1D0((Object_1406AD1D0*)pArg1, &nLocal7, &nLocal10, &nLocal9, &pLocal5->n00, &pLocal5->n02, &nLocal8);
        void* pLocal12;
        int nLocal11 = ((Object_1406A9E80_2*)sub_00000001406AF180((Object_1406AF180**)sub_00000001406B2C40((Object_1406B2C40_1*)pArg1, &pLocal12)))->n0E;
        void* pLocal14;
        int nLocal13 = ((Object_1406A9E80_2*)sub_00000001406AF180((Object_1406AF180**)sub_00000001406B2C40((Object_1406B2C40_1*)pArg1, &pLocal14)))->n0C;
        void* pLocal16;
        int nLocal15 = ((Object_1406A9E80_2*)sub_00000001406AF180((Object_1406AF180**)sub_00000001406B2C40((Object_1406B2C40_1*)pArg1, &pLocal16)))->n08;
        void* pLocal18;
        int nLocal17 = ((Object_1406A9E80_2*)sub_00000001406AF180((Object_1406AF180**)sub_00000001406B2C40((Object_1406B2C40_1*)pArg1, &pLocal18)))->n04;
        void* pLocal20;
        int nLocal19 = ((Object_1406A9E80_2*)sub_00000001406AF180((Object_1406AF180**)sub_00000001406B2C40((Object_1406B2C40_1*)pArg1, &pLocal20)))->n00;
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x4FB, "Accept item %lu %u %lu %d %d", nLocal19, nLocal17, nLocal15, nLocal13, nLocal11);
        pLocal5 = (Object_1406A9E80_1*)(&pLocal5->n04);
        sub_00000001406A9BA0(pLocal6, pArg1);
    }
    unsigned char nLocal21 = 1;
    sub_00000001406AED20(&tLocal1);
    return *(bool*)&nLocal21;
}
