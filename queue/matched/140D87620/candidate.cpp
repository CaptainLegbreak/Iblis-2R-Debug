// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct D2InventoryStrc;
struct Object_140A70680;
struct Object_140D87620;
struct Object_140D87620_1;
struct Object_140D87620_2;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x5670];
    Object_140D87620* hParty;           // 0x5670
};
struct Object_140D87620_2
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Object_140D87620_1* p08;                // 0x08
    Object_140D87620_2* p10;                // 0x10
};
struct Object_140D87620_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D87620_1* p08;                // 0x08
};
struct Object_140D87620
{
    char _unk0x00[0x8];
    Object_140D87620_2* p08;                // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680

// 0x0000000140D87620
unsigned short sub_0000000140D87620(D2GameStrc* ptGame, UNIT* hPlayer)
{
    Object_140D87620* pLocal1 = nullptr;
    D2InventoryStrc* pLocal2 = nullptr;
    Object_140D87620_1* pLocal3 = nullptr;
    Object_140D87620_2* pLocal4 = nullptr;
    int nLocal5 = UnitGetIdEx(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp", 630);
    pLocal2 = UNITS_GetInventory(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp", 633);
    if (pLocal2)
        nLocal5 = INVENTORYGetLinkUnitId((Object_140A70680*)pLocal2);
#line 638 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(UnitGetType(hPlayer) == UNIT_PLAYER);
#line 639 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptGame);
    pLocal1 = ptGame->hParty;
    if (!pLocal1)
        return 0xFFFF;
    pLocal4 = pLocal1->p08;
    while (pLocal4)
    {
        pLocal3 = pLocal4->p08;
        while (pLocal3)
        {
            if (pLocal3->n00 == nLocal5)
                return pLocal4->n00;
            pLocal3 = pLocal3->p08;
        }
        pLocal4 = pLocal4->p10;
    }
    return 0xFFFF;
}
