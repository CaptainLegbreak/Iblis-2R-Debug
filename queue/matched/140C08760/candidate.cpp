// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2InventoryStrc;
struct Object_1409F4B40;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
};

void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140C087C0(D2InventoryStrc*, int, unsigned char);   // 0x0000000140C087C0

// 0x0000000140C08760
void* sub_0000000140C08760(D2GameStrc* pArg1, void* pArg2, int nArg3)
{
    unsigned char nLocal1 = pArg1->bDifficultyLevel;
    void* pLocal2 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xC9D);
    return sub_0000000140C087C0((D2InventoryStrc*)pLocal2, nArg3, nLocal1);
}
