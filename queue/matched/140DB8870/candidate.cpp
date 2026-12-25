// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct UNIT;

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140DB8870
void sub_0000000140DB8870(void* pArg1, void* pArg2)
{
    int nLocal1 = 1;
    for (; nLocal1 < 13; ++nLocal1)
    {
        void* pLocal2 = sub_0000000140A6C8B0(UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x83B), nLocal1);
        ((int*)pArg2)[nLocal1 - 1] = pLocal2 ? UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x83C) : -1;
    }
}
