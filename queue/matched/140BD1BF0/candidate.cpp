// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140BD1BF0
int PLRSAVE_CountInventoryItems(void* pArg1)
{
    unsigned short nLocal1 = 0;
    if (!pArg1)
    {
        return 0;
    }
    void* pLocal2 = INVENTORYGetHandItem(pArg1);
    if (pLocal2)
    {
        ++nLocal1;
    }
    void* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg1);
    while (pLocal3)
    {
        pLocal2 = sub_0000000140A72430((UNIT*)pLocal3);
        pLocal3 = sub_0000000140A72320((UNIT*)pLocal3);
        if (!pLocal2)
        {
            continue;
        }
        ++nLocal1;
    }
    return nLocal1;
}
