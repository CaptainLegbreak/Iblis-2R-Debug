// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140DB53D0
int PLRTRADE_CountCubeItems(void* pArg1)
{
    int nLocal1 = 0;
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg1);
    while (pLocal2)
    {
        void* pLocal3 = sub_0000000140A72430((UNIT*)pLocal2);
        pLocal2 = sub_0000000140A72320((UNIT*)pLocal2);
        if (sub_0000000140A43D20((UNIT*)pLocal3) == 3)
        {
            ++nLocal1;
        }
    }
    return nLocal1;
}
