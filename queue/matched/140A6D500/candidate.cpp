// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A6D500;
struct Object_140A6D500_1;
struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct UNIT;
struct Object_140A6D500_1
{
    char _unk0x00[0x28];
    UNIT* p28;                              // 0x28
};
struct Object_140A6D500
{
    char _unk0x00[0x28];
    UNIT* p28;                              // 0x28
};
struct Object_140A74310_3
{
    char _unk0x00[0x18];
};
struct Object_140A74310
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int ItemsCanStack(UNIT*, UNIT*);   // 0x0000000140A49F20
void* ItemGetInvDataEx(void*, void*, int);   // 0x0000000140A73050
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20

// 0x0000000140A6D500
void* sub_0000000140A6D500(Object_140A74310* pArg1, UNIT* pArg2, UNIT* pArg3)
{
#line 2570 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg1, "hInventory");
    if (!pArg1)
        return nullptr;
    Object_140A74310* pLocal1 = pArg1;
#line 2580 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
        return nullptr;
    Object_140A74310_3* pLocal2 = nullptr;
    if (pLocal1->p08 && !UnitGetType(pLocal1->p08))
    {
        int nLocal3 = sub_00000001409F8DC0(pLocal1->p08, 0, 1);
        Object_140A74310_3 tLocal4;
        sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pLocal1->p08), nLocal3, 0, &tLocal4);
        pLocal2 = &tLocal4;
    }
    int nLocal5 = 2;
    UNIT** pLocal6 = (UNIT**)sInventoryGetGrid(pLocal1, (Object_140A74310_1*)(long long)nLocal5, pLocal2);
    if (!pLocal6)
        return nullptr;
    UNIT* pLocal7 = *pLocal6;
    if (pArg3)
    {
        while (pLocal7)
        {
            if (pLocal7 == pArg3)
                break;
            Object_140A6D500* pLocal8 = (Object_140A6D500*)ItemGetInvDataEx(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xA36);
#line 2615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(pLocal8, "pInvData");
            if (!pLocal8)
                return nullptr;
            pLocal7 = pLocal8->p28;
        }
    }
    while (pLocal7)
    {
        if (ItemsCanStack(pLocal7, pArg2) && StatsGetCurrentStat(pLocal7, 70, 0) < ITEMSGetMaxStack(pLocal7))
            return pLocal7;
        Object_140A6D500_1* pLocal9 = (Object_140A6D500_1*)ItemGetInvDataEx(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xA48);
#line 2633 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pLocal9, "pInvData");
        if (!pLocal9)
            return nullptr;
        pLocal7 = pLocal9->p28;
    }
    return nullptr;
}
