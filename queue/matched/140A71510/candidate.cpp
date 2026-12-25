// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140A71510;
struct Object_140A71510_1;
struct UNIT;
struct Object_140A71510_1
{
    void* _unk0x00[2];
};
struct Object_140A71510
{
    char _unk0x00[0x10];
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A6A180(void*, void*);   // 0x0000000140A6A180
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320

// 0x0000000140A71510
int INVENTORYCountUnidentified(UNIT* pArg1, unsigned char nArg2, Object_140A71510* pArg3, int* pArg4, int nArg5)
{
    int nLocal1 = nArg5;
    for (UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x14C3)); pLocal2; pLocal2 = (UNIT*)sub_0000000140A72320(pLocal2))
    {
        if (!UnitGetMode((UNIT const*)pLocal2) && sub_0000000140A43D20(pLocal2) == nArg2 && !ITEMSDataTestFlagsDebug(pLocal2, 16, 0x14C4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"))
        {
            if (pArg3)
            {
                Object_140A71510_1 tLocal3;
                pArg3[nLocal1] = *(Object_140A71510*)sub_0000000140A6A180(&tLocal3, pLocal2);
            }
            if (pArg4)
                pArg4[nLocal1] = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x14C9);
            ++nLocal1;
        }
    }
    return nLocal1;
}
