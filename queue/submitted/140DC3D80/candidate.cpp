// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2InventoryStrc;
struct Object_1409F3E10;
struct Object_140DC3D80;
struct Object_140DC3D80_1;
struct UNIT;
struct Object_140DC3D80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140DC3D80
{
    D2GameStrc** p00;                       // 0x00
    UNIT** p08;                             // 0x08
};

int UNITS_GetUnitClassId(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
int ITEMS_CheckItemFlag(void*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40370(void*);   // 0x0000000140A40370
void* ITEMSGetContainer(void*);   // 0x0000000140A72280
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80

// 0x0000000140DC3D80
unsigned char sub_0000000140DC3D80(Object_140DC3D80* pArg1, Object_140DC3D80_1* pArg2)
{
    UNIT* pLocal1 = SUNIT_GetServerUnit(*pArg1->p00, 4, pArg2->n00);
    if (!pLocal1)
        return 1;
    if (ITEMS_CheckItemFlag(pLocal1, 16, 0xA2E, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp") && (sub_0000000140A40370(pLocal1) & 0x15004B10) != (pArg2->n08 & 0x15004B10))
        return 1;
    if (UNITS_GetUnitClassId((Object_1409F3E10*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xA3E) != pArg2->n04)
        return 1;
    if ((unsigned long long)ITEMSGetContainer(pLocal1) != (unsigned long long)UNITS_GetInventory(*pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xA4C))
        return 1;
    return 0;
}
