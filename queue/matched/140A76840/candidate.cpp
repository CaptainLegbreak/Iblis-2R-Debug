// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2InventoryStrc;
struct D2ItemsTxt;
struct UNIT;
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0xC];
    int n90;                                // 0x90
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
bool sub_0000000140A41F50(UNIT*);   // 0x0000000140A41F50
void* sub_0000000140A49020(void*, void*, void*, int);   // 0x0000000140A49020
void* sub_0000000140A6CD30(void*, unsigned char);   // 0x0000000140A6CD30
int sub_0000000140A76450(unsigned char, int, int);   // 0x0000000140A76450
void sub_0000000140A764D0(void*, void*, void*, void*);   // 0x0000000140A764D0

// 0x0000000140A76840
void sub_0000000140A76840(UNIT* pArg1, unsigned char* pArg2, unsigned char* pArg3, UNIT* pArg4)
{
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1302);
    if (!pLocal1)
        return;
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6CD30(pLocal1, 5);
    UNIT* pLocal3 = (UNIT*)sub_0000000140A6CD30(pLocal1, 6);
    int nLocal4 = UnitGetClassEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1309);
    D2ItemsTxt* ptItemStats = DATATBLS_GetItemsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal4);
#line 4875 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(ptItemStats);
    unsigned char nLocal5 = sub_0000000140A41F50(pArg4);
    int nLocal6 = ptItemStats->n80;
    int nLocal7 = ptItemStats->n90;
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal9 = sub_0000000140A76450(nLocal8, nLocal7, nLocal6);
    if (nLocal9 == 0)
    {
        if (nLocal5 < 16)
        {
            pArg2[(unsigned long long)(unsigned int)nLocal5] = 255;
            pArg3[(unsigned long long)(unsigned int)nLocal5] = 255;
        }
        return;
    }
    if (pArg4 == pLocal2)
        nLocal5 = 5;
    else if (pArg4 == pLocal3)
        nLocal5 = 6;
    if (nLocal5 < 16)
    {
        pArg2[(unsigned long long)(unsigned int)nLocal5] = (unsigned char)nLocal9;
        sub_0000000140A764D0(pArg1, pArg2, pArg3, pArg4);
        if (!sub_0000000140A49020(pArg1, pArg4, (void*)((long long)pArg3 + (unsigned long long)(unsigned int)nLocal5), 0))
        {
            pArg3[(unsigned long long)(unsigned int)nLocal5] = 255;
            return;
        }
        ++pArg3[(unsigned long long)(unsigned int)nLocal5];
    }
}
