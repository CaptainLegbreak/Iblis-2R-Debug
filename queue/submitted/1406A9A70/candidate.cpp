// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001406AD990(void*, const int&, const int&, const int&, const unsigned short&, const unsigned short&);   // 0x00000001406AD990
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A40370(UNIT*);   // 0x0000000140A40370
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x00000001406A9A70
void sub_00000001406A9A70(void* pArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x45F);
    void* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2);
    for (; pLocal3; pLocal3 = sub_0000000140A72320((UNIT*)pLocal3))
    {
        if (UnitGetMode((UNIT const*)pLocal3) || sub_0000000140A43D20((UNIT*)pLocal3) != 2)
        {
            continue;
        }
        sub_00000001406AD990(pArg1, UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x468), sub_0000000140A40370((UNIT*)pLocal3), UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 0x46A), (unsigned short)UnitGetGameX((UNIT*)pLocal3), (unsigned short)UnitGetGameY((UNIT*)pLocal3));
    }
}
