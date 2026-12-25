// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;

void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140DF9430
int sub_0000000140DF9430(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 980);
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal2)
    {
        void* pLocal3 = sub_0000000140A72320((UNIT*)pLocal2);
        void* pLocal4 = sub_0000000140A72430((UNIT*)pLocal2);
        int nLocal5 = 0;
        if (pLocal4 && UnitGetType((UNIT*)pLocal4) == 4 && sub_0000000140913120((UNIT*)pLocal4, &nLocal5))
        {
            sub_0000000140916380(pArg1, pLocal4);
            sub_0000000140912FC0((UNIT*)pArg1, (UNIT*)pLocal4, nLocal5);
        }
        pLocal2 = pLocal3;
    }
    return 1;
}
