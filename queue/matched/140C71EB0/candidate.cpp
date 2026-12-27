// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct UNIT;
struct D2InventoryStrc;
struct D2ItemSpotStrc;
struct Object_140C6B580_1;
struct Object_140C71EB0;
struct Object_140C71EB0_1;
struct ROOM;
struct Object_140C71EB0_1
{
    void* _unk0x00[3];
};
struct Object_140C71EB0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C6B580_1
{
    UNIT* p00;                              // 0x00
    D2InventoryStrc* p08;               // 0x08
    Object_140C71EB0* p10;                  // 0x10
};
struct D2ItemSpotStrc
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    int n0C;                                // 0x0C
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void sub_0000000140A3F3F0(UNIT*, unsigned char);   // 0x0000000140A3F3F0
void sub_0000000140A43DE0(UNIT*, unsigned char);   // 0x0000000140A43DE0
void* sub_0000000140A6A180(void*, void*);   // 0x0000000140A6A180
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140A6A4C0(void*, void*);   // 0x0000000140A6A4C0
// iblis: differs the class name of a placeholder constructor is not the function's name
int INVENTORY_PlaceItemAtInventoryPage(void*, void*, int, int, int, int, unsigned char);   // 0x0000000140A6C1A0
int sub_0000000140A6C510(void*, void*, int);   // 0x0000000140A6C510
void sub_0000000140A6D250(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A6DD10(void*, UNIT*, int);   // 0x0000000140A6DD10
void INVENTORY_UpdateWeaponGUIDOnInsert(void*, void*);   // 0x0000000140A70130
void* ITEMSGetContainer(void*);   // 0x0000000140A72280
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C6B580(Object_140C6B580_1*, D2ItemSpotStrc*);   // 0x0000000140C6B580
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C71EB0
void sub_0000000140C71EB0(Object_140C6B580_1** pArg1, D2ItemSpotStrc* pArg2)
{
    Object_140C6B580_1* pLocal1 = *pArg1;
    UNIT* item = *(UNIT**)sub_0000000140C6B580(pLocal1, pArg2);
#line 2700 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(!ITEMSGetContainer(item));
#line 2701 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(!UnitGetRoom(item));
    D2InventoryStrc* pLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    unsigned char nLocal6;
    switch (pArg2->n00)
    {
    case 4:
        UNITS_ChangeAnimMode(item, 4);
        sub_0000000140A3F3F0(item, 0);
        sub_0000000140A43DE0(item, 255);
        sub_0000000140A6D250((*pArg1)->p08, (UNIT*)item);
        break;
    case 1:
        UNITS_ChangeAnimMode(item, 1);
        sub_0000000140A3F3F0(item, (unsigned char)pArg2->n0C);
        sub_0000000140A43DE0(item, 255);
        sub_0000000140A6C510((*pArg1)->p08, item, pArg2->n0C);
        if (sub_0000000140A3F330(item) == 4 || sub_0000000140A3F330(item) == 5)
            INVENTORY_UpdateWeaponGUIDOnInsert((*pArg1)->p08, item);
        break;
    case 0:
        UNITS_ChangeAnimMode(item, 0);
        sub_0000000140A3F3F0(item, 0);
        nLocal6 = pArg2->n04;
        nLocal5 = sub_00000001409F8DC0((*pArg1)->p00, pArg2->n04, Byte((*pArg1)->p10->n106) != Byte(1) ? 1 : 0);
        nLocal4 = pArg2->n0A;
        nLocal3 = pArg2->n08;
        pLocal2 = (*pArg1)->p08;
        INVENTORY_PlaceItemAtInventoryPage(pLocal2, item, nLocal3, nLocal4, nLocal5, 0, nLocal6);
        break;
    case 2:
        UNITS_ChangeAnimMode(item, 2);
        sub_0000000140A3F3F0(item, 0);
        sub_0000000140A43DE0(item, 255);
        sub_0000000140A6DD10((*pArg1)->p08, item, pArg2->n08);
    }
    Object_140C71EB0_1 tLocal7;
#line 2730 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(sub_0000000140A6A4C0(sub_0000000140A6A180(&tLocal7, item), pArg2), "ITEM_LOCATION(item) == place");
#line 2731 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT((void*)ITEMSGetContainer(item) == (void*)(*pArg1)->p08, "ITEMSGetContainer(item) == inventory");
}
