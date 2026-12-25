// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140C63070;
struct UNIT;
struct Object_140C63070
{
    char _unk0x00[0x28];
};

void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
void sub_0000000140C63070(UNIT*, Object_140C63070*);   // 0x0000000140C63070
void sub_0000000140C631F0(void*, void*);   // 0x0000000140C631F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C64C90
void sub_0000000140C64C90(void* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x912);
    if (!pLocal1)
        return;
    Object_140C63070 tLocal2;
    sub_0000000140C63070(pArg2, &tLocal2);
    UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal3)
    {
        UNIT* pLocal4 = (UNIT*)sub_0000000140A72320(pLocal3);
        UNIT* pLocal5 = (UNIT*)sub_0000000140A72430(pLocal3);
        int nLocal6 = 0;
        if (pLocal5 && UnitGetType(pLocal5) == 4 && sub_0000000140913120(pLocal5, &nLocal6))
        {
            sub_0000000140916380(pArg2, pLocal5);
            sub_0000000140912FC0(pArg2, pLocal5, nLocal6);
        }
        pLocal3 = pLocal4;
    }
    sub_0000000140C631F0(pArg2, &tLocal2);
}
