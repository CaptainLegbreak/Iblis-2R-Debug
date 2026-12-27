// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_00000001406ADB10(void*, const int&, const int&, const int&, const unsigned short&, const unsigned short&, const int&);   // 0x00000001406ADB10
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x00000001406A9BA0
void sub_00000001406A9BA0(void* pArg1, void* pArg2)
{
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x473);
    if (pLocal1)
    {
        void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
        for (; pLocal2; pLocal2 = sub_0000000140A72320((UNIT*)pLocal2))
        {
            sub_00000001406ADB10(pArg2, UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x479), sub_0000000140A40370((UNIT*)pLocal2), UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x47B), (unsigned short)UnitGetGameX((UNIT*)pLocal2), (unsigned short)UnitGetGameY((UNIT*)pLocal2), UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x47E));
            sub_00000001406A9BA0(pLocal2, pArg2);
        }
    }
}
