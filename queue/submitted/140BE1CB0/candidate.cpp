// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct D2InventoryStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
int SUNIT_GetInteractInfo(void*, void*, void*);   // 0x0000000140C9D150
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BE1CB0
int PLAYER_IsBusy(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1))
    {
        return 0;
    }
    int nLocal1;
    int nLocal2;
    if (SUNIT_GetInteractInfo(pArg1, &nLocal1, &nLocal2))
    {
        return 1;
    }
    void* pLocal3 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 407);
    if (INVENTORYGetHandItem((D2InventoryStrc*)pLocal3))
    {
        return 1;
    }
    return 0;
}
