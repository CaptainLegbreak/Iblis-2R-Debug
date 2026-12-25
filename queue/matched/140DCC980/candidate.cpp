// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140DCC980;
struct UNIT;
struct Object_140DCC980
{
    void* _unk0x00[4];
};

D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void sub_0000000140DCC840(void*, void*);   // 0x0000000140DCC840
void* sub_0000000140DD5F00(void*);   // 0x0000000140DD5F00
void sub_0000000140DD62B0(void*);   // 0x0000000140DD62B0
void* sub_0000000140DD8130(void*);   // 0x0000000140DD8130
bool sub_0000000140DD8400(void*);   // 0x0000000140DD8400
void sub_0000000140DD8620(void*);   // 0x0000000140DD8620
void sub_0000000140DD86C0(void*, void*);   // 0x0000000140DD86C0
void sub_0000000140DD8830(void*, void*);   // 0x0000000140DD8830
void sub_0000000140DD8E10(void*, void*);   // 0x0000000140DD8E10

// 0x0000000140DCC980
void sub_0000000140DCC980(void* pArg1, UNIT* pArg2)
{
    Object_140DCC980 tLocal1;
    sub_0000000140DD5F00(&tLocal1);
    sub_0000000140DD8E10(&tLocal1, (void*)5);
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x999);
    sub_0000000140DD86C0(&tLocal1, &pLocal2);
    while (!sub_0000000140DD8400(&tLocal1))
    {
        D2InventoryStrc* pLocal3 = *(D2InventoryStrc**)sub_0000000140DD8130(&tLocal1);
        sub_0000000140DD8620(&tLocal1);
        for (UNIT* pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal3); pLocal4; pLocal4 = (UNIT*)sub_0000000140A72320(pLocal4))
        {
            sub_0000000140DCC840(pArg1, pLocal4);
            D2InventoryStrc* pLocal5 = UnitGetInventoryEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x9A1);
            if (INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal3))
                sub_0000000140DD8830(&tLocal1, &pLocal5);
        }
    }
    sub_0000000140DD62B0(&tLocal1);
}
