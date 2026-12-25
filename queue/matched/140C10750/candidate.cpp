// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140C10750
int sub_0000000140C10750(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    if (!pArg1 || !pArg2)
    {
        return nLocal1;
    }
    if (pArg2 == INVENTORYGetHandItem(pArg1))
    {
        ++nLocal1;
    }
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg1);
    while (pLocal2)
    {
        if (pArg2 == sub_0000000140A72430((UNIT*)pLocal2))
        {
            ++nLocal1;
        }
        pLocal2 = sub_0000000140A72320((UNIT*)pLocal2);
    }
    return nLocal1;
}
