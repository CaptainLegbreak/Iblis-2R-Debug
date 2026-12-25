// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2InventoryStrc;
struct Object_140698790;
struct UNIT;
#pragma pack(push, 1)
struct Object_140698790
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
};
#pragma pack(pop)

extern int g_0000000149E89AC8;   // 0x0000000149E89AC8
extern int g_0000000149E89ACC;   // 0x0000000149E89ACC
extern int g_0000000149E89AD0;   // 0x0000000149E89AD0
extern void* g_0000000149E89AD8;   // 0x0000000149E89AD8
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001404B91C0();   // 0x00000001404B91C0
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void sub_00000001406989D0();   // 0x00000001406989D0
void sub_0000000140698A20();   // 0x0000000140698A20
void* sub_000000014069F3A0(void*);   // 0x000000014069F3A0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
void sub_0000000140A6D250(void*, void*);   // 0x0000000140A6D250

// 0x0000000140698790
void sub_0000000140698790(Object_140698790* pArg1)
{
    D2InventoryStrc* pLocal1;
    switch (pArg1->n05)
    {
    case 0:
        g_0000000149E89AC8 = 0;
        g_0000000149E89AD0 = pArg1->n01;
        sub_0000000140698A20();
        break;
    case 1:
        sub_00000001406989D0();
        break;
    case 4:
        g_0000000149E89ACC = 2;
        if (g_0000000149E89AD8)
        {
            sub_000000014069F3A0(g_0000000149E89AD8);
            g_0000000149E89AD8 = nullptr;
        }
        break;
    case 5:
        pLocal1 = UNITS_GetInventory(sub_000000014039CEC0(sub_0000000140367E00()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueItemsPanel.cpp", 133);
        sub_0000000140A6D250(pLocal1, nullptr);
        if (pArg1->n06)
            sub_0000000140601530(5, nullptr, 0, 0, 0);
        else
            sub_0000000140601530(3, nullptr, 0, 0, 0);
        sub_00000001406989D0();
        break;
    case 6:
    case 7:
        sub_00000001406989D0();
        sub_00000001404B91C0();
        break;
    default:
#line 152 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ImbueItemsPanel.cpp"
        D2_ASSERT(0);
    }
}
