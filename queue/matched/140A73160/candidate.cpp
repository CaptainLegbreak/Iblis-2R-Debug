// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140A73160;
struct Object_140A73160_1;
struct Object_140A73160_2;
struct Object_140A73160_3;
struct Object_140A73160_4;
struct Object_140A73160
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
    unsigned char n20;                  // 0x20
};
struct Object_140A73160_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
    void* p18;                          // 0x18
};
struct Object_140A73160_2
{
    void* _unk0x00[3];
};
struct Object_140A73160_3
{
    char _unk0x00[0x18];
    char n18;                           // 0x18
    char _unk0x19[0xF];
    void* p28;                          // 0x28
};
struct Object_140A73160_4
{
    long long _unk0x00[64];
};

extern char g_0000000145CE19F6[];   // 0x0000000145CE19F6
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the records it takes are written out in this unit
void* ItemGetInvDataEx(UNIT*, void*, int);   // 0x0000000140A73050
void* sub_0000000140A7B8F0(void*, void*);   // 0x0000000140A7B8F0
void* sub_0000000140A80510(void*);   // 0x0000000140A80510
void DebugTrace(char const*, ...);   // 0x0000000141962F20
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
void strcat(void*, void*);   // 0x0000000143ACF5C0

// 0x0000000140A73160
void sub_0000000140A73160(void* hInventory, void* pArg2, int nArg3)
{
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return;
    }
    Object_140A73160* pLocal1 = (Object_140A73160*)hInventory;
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return;
    }
#line 174 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(sub_0000000140A80510(&pLocal1->n20) > pArg2, "pInventory->pages.size() > page");
    if (pArg2 >= sub_0000000140A80510(&pLocal1->n20))
    {
        return;
    }
    void* pLocal2 = &pLocal1->n20;
    Object_140A73160_1* pLocal3 = (Object_140A73160_1*)sub_0000000140A7B8F0(pLocal2, pArg2);
    DebugTrace("Inventory Debug Output:");
    DebugTrace("Grid:");
    DebugTrace("[%s]  Page:%zu  Width:%d  Height:%d", nArg3 ? "CLIENT" : "SERVER", pArg2, pLocal3->n10, pLocal3->n11);
    if (pLocal3->p18)
    {
        int nLocal4 = 0;
        for (; nLocal4 < pLocal3->n11; ++nLocal4)
        {
            char aLocal5[512];
            aLocal5[0] = 0;
            int nLocal6 = 0;
            for (; nLocal6 < pLocal3->n10; ++nLocal6)
            {
                char tLocal7[16];
                SStrPrintf(tLocal7, 16, "[%p] ", (void*)((long long*)pLocal3->p18)[nLocal4 * pLocal3->n10 + nLocal6]);
                strcat(aLocal5, tLocal7);
            }
            DebugTrace("%s", aLocal5);
        }
    }
    DebugTrace((char const*)g_0000000145CE19F6);
    DebugTrace("List:");
    void* pLocal8 = pLocal3->p00;
    while (pLocal8)
    {
        Object_140A73160_3* pInvData = (Object_140A73160_3*)ItemGetInvDataEx((UNIT*)pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 213);
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pInvData, "pInvData");
        if (!pInvData)
        {
            return;
        }
        unsigned char nLocal11;
        unsigned char nLocal10;
        sub_0000000140A42040(pLocal8, &nLocal10, &nLocal11, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 221);
        int nLocal12 = nLocal11;
        int nLocal13 = nLocal10;
        int nLocal14 = UnitGetGameY((UNIT*)pLocal8);
        int nLocal15 = UnitGetGameX((UNIT*)pLocal8);
        int nLocal16 = pInvData->n18 - 1;
        int nLocal17 = UnitGetMode((UNIT const*)pLocal8);
        int nLocal18 = UnitGetClassEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 226);
        char tLocal19[512];
        SStrPrintf(tLocal19, 512, "ITEM  Addr:%p  Class:%04d  Mode:%d  Page:%2d  Loc:%2d,%2d  Size:%2d,%2d", pLocal8, nLocal18, nLocal17, nLocal16, nLocal15, nLocal14, nLocal13, nLocal12);
        DebugTrace("%s", tLocal19);
        pLocal8 = pInvData->p28;
    }
    DebugTrace("* End of Inventory Debug Output *");
}
