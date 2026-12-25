// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct D2InventoryStrc;
struct Object_140A70680;
struct UNIT;
struct sub_0000000140A6AC50_Record;

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A6AB90(void*, int);   // 0x0000000140A6AB90
unsigned char sub_0000000140A6AC50(sub_0000000140A6AC50_Record const*);   // 0x0000000140A6AC50
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
void sub_0000000140C7C930(void*, void*, void*, int);   // 0x0000000140C7C930
void sub_0000000140C7CA20(void*, void*, void*, int);   // 0x0000000140C7CA20
void sub_0000000140C7CC30(void*, void*, void*, int);   // 0x0000000140C7CC30
void sub_0000000140C7CE70(void*, void*, void*, int);   // 0x0000000140C7CE70
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
unsigned char sub_0000000140C9E770(UNIT*);   // 0x0000000140C9E770

// 0x0000000140BE1990
void sub_0000000140BE1990(UNIT* pArg1, D2ClientStrc* pArg2)
{
    D2InventoryStrc* hInventory = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 320);
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hInventory);
    UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)hInventory);
    while (pLocal1)
    {
        void* pLocal2 = sub_0000000140A72430(pLocal1);
        UNIT* pLocal3 = CLIENTS_GetPlayerFromClient(pArg2, 0);
        bool bLocal4 = pArg1 == pLocal3;
        bool bLocal5 = pLocal3 && StatsGetState(pArg1, 186) && INVENTORYGetLinkUnitId((Object_140A70680*)hInventory) == UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 331);
        int nLocal6 = StatsGetState(pArg1, 209);
        bool bLocal7 = sub_0000000140C9E770(pArg1) && ITEMSIsA(pLocal1, 13) && !sub_0000000140A43D20(pLocal1);
        if (nLocal6 != 0)
        {
            int nLocal8 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 341);
            D2InventoryStrc* pLocal9 = UnitGetInventoryEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 341);
            sub_0000000140A6AC50_Record* proxy = (sub_0000000140A6AC50_Record*)sub_0000000140A6AB90(pLocal9, nLocal8);
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
            D2_ASSERT(proxy);
            if (sub_0000000140A6AC50((sub_0000000140A6AC50_Record const*)proxy))
                sub_0000000140C7CC30(pArg2, pArg1, pLocal2, 0);
        }
        else if (sub_0000000140A725A0(pLocal1) == 3)
            sub_0000000140C7CA20(pArg2, pArg1, pLocal2, 0);
        else if (sub_0000000140A725A0(pLocal1) == 1 && (bLocal4 || bLocal5 || bLocal7))
            sub_0000000140C7C930(pArg2, pArg1, pLocal2, 0);
        else if (sub_0000000140A725A0(pLocal1) == 2 && bLocal4)
            sub_0000000140C7CE70(pArg2, pArg1, pLocal2, 0);
        pLocal1 = (UNIT*)sub_0000000140A72320(pLocal1);
    }
}
