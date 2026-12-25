// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F4B40;
struct Object_140A70680;
struct UNIT;

void* UnitGetFromId(int, int);   // 0x000000014039C750
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6AB90(void*, int);   // 0x0000000140A6AB90
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680

// 0x000000014039C810
void* sub_000000014039C810(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)UnitGetFromId(INVENTORYGetLinkUnitId((Object_140A70680*)UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 215)), 0), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 215);
    void* pLocal2 = sub_0000000140A6AB90(pLocal1, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 216));
    return pLocal2;
}
