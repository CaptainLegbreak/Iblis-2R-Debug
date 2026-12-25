// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1406A3DD0;
struct Object_14074F240;
struct UNIT;
struct Object_14074F240
{
    int an00[1];                            // 0x00
    char _unk0x04[0x10];
};

void* sub_00000001406A2CF0(void*, void*);   // 0x00000001406A2CF0
int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void* sub_000000014074F3D0(void*);   // 0x000000014074F3D0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
void sub_00000001415EB2B0(void*, int, unsigned char);   // 0x00000001415EB2B0
void sub_00000001415EB530(void*, int, unsigned char);   // 0x00000001415EB530

// 0x000000014074F240
void sub_000000014074F240(void* pArg1, int nArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014074F3D0(pArg1);
    if (!pLocal1)
        return;
    Object_1406A3DD0* pLocal2 = (Object_1406A3DD0*)sub_00000001406A2CF0(pArg1, (void*)"tabs");
    if (pLocal2)
    {
        UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UnitGetInventoryEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\VendorPanel.cpp", 779));
        Object_14074F240 tLocal4 = {};
        while (pLocal3)
        {
            int nLocal5 = sub_0000000140A43D20((UNIT*)sub_0000000140A72430(pLocal3));
            if (nLocal5 < 5)
                ++tLocal4.an00[nLocal5];
            pLocal3 = (UNIT*)sub_0000000140A72320(pLocal3);
        }
        for (int nLocal6 = 0; nLocal6 < sub_00000001406A3DD0(pLocal2); ++nLocal6)
        {
            sub_00000001415EB530(pLocal2, nLocal6, tLocal4.an00[nLocal6] > 0 ? true : false);
        }
        sub_00000001415EB2B0(pLocal2, nArg2 >= sub_00000001406A3DD0(pLocal2) ? 0 : nArg2, 0);
    }
}
