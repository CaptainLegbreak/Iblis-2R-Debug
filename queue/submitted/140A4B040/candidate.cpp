// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct D2InventoryStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
int sub_0000000140A6F700(D2InventoryStrc*);   // 0x0000000140A6F700
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140A4B040
int sub_0000000140A4B040(void* pArg1, void* pArg2, int nArg3)
{
    if (UnitGetType((UNIT*)pArg1) != 4)
    {
        return 0;
    }
    if (sub_0000000140A47350((UNIT*)pArg1))
    {
        void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x231B);
        if (!pLocal1)
        {
            return 0;
        }
        if ((unsigned int)sub_0000000140A6F700((D2InventoryStrc*)pLocal1) > 0)
        {
            return 1;
        }
    }
    return 0;
}
