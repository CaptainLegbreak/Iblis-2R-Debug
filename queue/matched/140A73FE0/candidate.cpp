// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    UNIT_ITEM = 4,
    DEBUG_MAGIC_TAG = 0x1020304,
    NUM_UNITTYPE = 6,
};
struct Object_140A73FE0;
struct Object_140A73FE0_1;
struct UNIT;
struct Object_140A73FE0_1
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x4];
    UNIT* hUnit;                            // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    UNIT* p40;                              // 0x40
    char _unk0x48[0x4];
    int n4C;                                // 0x4C
};
struct Object_140A73FE0
{
    Object_140A73FE0_1* p00;                // 0x00
    char _unk0x08[0x10];
    char c18;                               // 0x18
    unsigned char n19;                      // 0x19
};

void sub_0000000140916380(void*, void*);   // 0x0000000140916380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140A40C90(UNIT*, int);   // 0x0000000140A40C90
void* ItemGetInvDataEx(void*, void*, int);   // 0x0000000140A73050
void sub_0000000140A73650(void*, void*);   // 0x0000000140A73650
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140A73A20(void*, void*, int);   // 0x0000000140A73A20
void* sub_0000000140A7B8F0(void*, void*);   // 0x0000000140A7B8F0
void* sub_0000000140A80510(void*);   // 0x0000000140A80510
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140A73FE0
int sub_0000000140A73FE0(UNIT* hItem, void* pArg2, int nArg3)
{
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    Object_140A73FE0* pLocal1 = (Object_140A73FE0*)ItemGetInvDataEx(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 464);
    if (!pLocal1)
        return 0;
    Object_140A73FE0_1* pLocal2 = pLocal1->p00;
    if (!pLocal2)
        return 0;
    Object_140A73FE0_1* pInventory = pLocal2;
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory);
    if (!pInventory)
        return 0;
    if (pInventory->dwDebugMagicTag != 0x1020304)
    {
        DebugTrace((char const*)"inventory error.  ItemRemoveFromInventory().  FILE:%s  LINE:%d", pArg2, nArg3);
#line 485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
        return 0;
    }
    if (pLocal1->c18 > 0)
    {
        void* pLocal3 = (void*)(long long)(pLocal1->c18 - 1);
#line 492 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(sub_0000000140A80510(&pInventory->n20) > pLocal3, "pInventory->pages.size() > page");
        if (sub_0000000140A80510(&pInventory->n20) > pLocal3)
        {
            int nLocal4;
            if (pLocal3 >= (void*)1)
                nLocal4 = 1;
            else
                nLocal4 = 0;
            void* pLocal5 = &pInventory->n20;
            sub_0000000140A73A20(hItem, sub_0000000140A7B8F0(pLocal5, pLocal3), nLocal4);
        }
    }
    if (pInventory->p40 == hItem)
        pInventory->p40 = nullptr;
    else
    {
        sub_0000000140A73650(hItem, &pInventory->n10);
        --pInventory->n4C;
    }
    pLocal1->p00 = nullptr;
    pLocal1->c18 = 0;
    pLocal1->n19 = 0;
    sub_0000000140A40C90(hItem, -1);
    if (pInventory->hUnit)
    {
#line 522 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(UnitGetType(pInventory->hUnit) < NUM_UNITTYPE);
        sub_0000000140916380(pInventory->hUnit, hItem);
    }
    if (pInventory->n38 == UnitGetIdEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 526))
        pInventory->n38 = -1;
    return 1;
}
