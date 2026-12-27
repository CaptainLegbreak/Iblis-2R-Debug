// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct D2ItemsTxt;
struct Object_1409F4B40;
struct Object_140AEF0E0;
struct UNIT;
struct Object_140A70CA0_1;
struct D2ItemsTxt
{
    char _unk0x00[0x12E];
    short nGemOffset;                   // 0x12E
};
struct Object_140A70CA0_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int sub_0000000140A41060(unsigned char, int, int);   // 0x0000000140A41060
void* ITEMS_GetColor(void*, void*, void*, int);   // 0x0000000140A49020
// iblis: differs the types here are placeholders, and the code is the same
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
void sub_0000000140A76040(UNIT*, void*);   // 0x0000000140A76040
int INVENTORY_FindComponentArrayIndex(unsigned char, int, int);   // 0x0000000140A76450
void sub_0000000140A76840(UNIT*, unsigned char*, unsigned char*, UNIT*);   // 0x0000000140A76840
int sub_0000000140AEF020(unsigned char);   // 0x0000000140AEF020
int sub_0000000140AEF0E0(unsigned char, Object_140AEF0E0*);   // 0x0000000140AEF0E0
void* sub_0000000140B09ED0(unsigned char, int);   // 0x0000000140B09ED0

struct Tag_140A70CA0_pLocal10 { short n00; short n02; short n04; };

// 0x0000000140A70CA0
void sub_0000000140A70CA0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1337);
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal2)
    {
        void* pLocal3 = sub_0000000140A72430((UNIT*)pLocal2);
        if (UnitGetMode((UNIT const*)pLocal3) == 1)
        {
            int nLocal4 = UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x133E);
            unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
            D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal5, nLocal4);
#line 4927 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
            unsigned char nLocal7 = sub_0000000140A3F330((UNIT*)pLocal3);
            if (nLocal7 == 1 || nLocal7 == 4 || nLocal7 == 5)
            {
                int nLocal8 = ptItemStats->nGemOffset;
                unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pArg1);
                if (!sub_0000000140A41060(nLocal9, nLocal8, 76))
                {
                    sub_0000000140A76840((UNIT*)pArg1, (unsigned char*)pArg2, (unsigned char*)pArg3, (UNIT*)pLocal3);
                }
            }
            else
            {
                if (nLocal7 == 3)
                {
                    Tag_140A70CA0_pLocal10 pLocal10;
                    sub_0000000140A76040((UNIT*)pLocal3, &pLocal10);
                    unsigned int nLocal11 = 0;
                    for (; nLocal11 < 16; ++nLocal11)
                    {
                        if (sub_0000000140AEF020(*(unsigned char*)((char*)&nLocal11 + 0)))
                        {
                            int nLocal12 = 0;
                            int nLocal13 = sub_0000000140AEF0E0(*(unsigned char*)((char*)&nLocal11 + 0), (Object_140AEF0E0*)(&pLocal10));
                            Object_140A70CA0_1* pLocal14 = (Object_140A70CA0_1*)sub_0000000140B09ED0(UnitGetGameVersion((UNIT const*)pArg1), nLocal13);
                            int nLocal15 = UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1357);
                            if (nLocal15 > 0)
                            {
                                int nLocal16 = pLocal14->n20;
                                int nLocal17 = pLocal14->n20;
                                unsigned char nLocal18 = UnitGetGameVersion((UNIT const*)pArg1);
                                int nLocal19 = INVENTORY_FindComponentArrayIndex(nLocal18, nLocal17, nLocal16);
                                if (nLocal19 && nLocal11 < 16)
                                {
                                    ((unsigned char*)pArg2)[nLocal11] = *(unsigned char*)((char*)&nLocal19 + 0);
                                    nLocal12 = 1;
                                    if (!ITEMS_GetColor(pArg1, pLocal3, &((char*)pArg3)[nLocal11], 0))
                                    {
                                        ((unsigned char*)pArg3)[nLocal11] = 255;
                                    }
                                    else
                                    {
                                        ++((unsigned char*)pArg3)[nLocal11];
                                    }
                                }
                            }
                            if (!nLocal12 && nLocal11 < 16)
                            {
                                ((unsigned char*)pArg2)[nLocal11] = 255;
                                ((unsigned char*)pArg3)[nLocal11] = 255;
                            }
                        }
                    }
                }
            }
        }
        pLocal2 = sub_0000000140A72320((UNIT*)pLocal2);
    }
}
