// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2UnitStrc;
struct Object_140468C10;
struct UNIT;
struct Object_140A70680;
struct UNIT
{
    char _unk0x00[0x38];
    D2DynamicPathStrc* pDynamicPath;    // 0x38
    char _unk0x40[0x50];
    unsigned char n90;                      // 0x90
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_000000014039C920(void*, unsigned char);   // 0x000000014039C920
// iblis: differs the types here are placeholders, and the code is the same
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014039F370(void*);   // 0x000000014039F370
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014039F5E0(void*, int);   // 0x000000014039F5E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140468C10(Object_140468C10*);   // 0x0000000140468C10
void sub_00000001404A2D50(void*);   // 0x00000001404A2D50
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
void sub_00000001404ADB70(void*);   // 0x00000001404ADB70
void sub_000000014053A070(D2UnitStrc*);   // 0x000000014053A070
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4B10(void*, void*);   // 0x00000001409D4B10
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E89B0(D2DynamicPathStrc*);   // 0x00000001409E89B0
void sub_00000001409EAC40(UNIT*);   // 0x00000001409EAC40
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_SetDynamicPath(D2UnitStrc*, D2DynamicPathStrc*);   // 0x00000001409F4280
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409FC380(UNIT*);   // 0x00000001409FC380
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A6A9A0(D2InventoryStrc*, int);   // 0x0000000140A6A9A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
int sub_0000000140A6ABF0(int*);   // 0x0000000140A6ABF0
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404A1040
void sub_00000001404A1040(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    sub_00000001404ADB70(pArg1);
    if (StatsGetState_1409D1C80(pLocal1, 186))
    {
        UNIT* pLocal2 = (UNIT*)sub_000000014039C750(INVENTORYGetLinkUnitId((Object_140A70680*)UNITS_GetInventory(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 402)), 0);
        if (pLocal2)
        {
            int nLocal3 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 405);
            D2InventoryStrc* pLocal4 = UNITS_GetInventory(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 405);
            sub_0000000140A6A9A0((D2InventoryStrc*)pLocal4, nLocal3);
        }
    }
    void* pLocal5;
    while (pLocal5 = sub_0000000140A6AB50(UNITS_GetInventory(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 409)))
    {
        int nLocal6 = sub_0000000140A6ABF0((int*)pLocal5);
        D2InventoryStrc* pLocal7 = UNITS_GetInventory(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 411);
        sub_0000000140A6A9A0((D2InventoryStrc*)pLocal7, nLocal6);
    }
    sub_000000014053A070((D2UnitStrc*)pArg1);
    if (gpGlobal_007A0634)
    {
        sub_00000001409EAC40(pArg1);
        UNITROOM_RemoveUnitFromRoom((D2UnitStrc*)pArg1);
    }
    sub_00000001409E89B0(pArg1->pDynamicPath);
    UNITS_SetDynamicPath((D2UnitStrc*)pLocal1, nullptr);
    sub_000000014039F5E0(pArg1, 0);
    void* pLocal8 = &pArg1->n90;
    sub_00000001404AD310(pLocal8, nullptr);
    Object_140468C10* pLocal9 = (Object_140468C10*)sub_00000001409D4B10(pLocal1, nullptr);
    if (pLocal9)
        sub_0000000140468C10(pLocal9);
    sub_000000014039F370(pArg1);
    if (pArg1 == UnitGetControl(sub_0000000140367E00()))
        sub_000000014039C920(nullptr, 0);
    sub_00000001409FC380((UNIT*)pArg1);
    sub_00000001404A2D50(pArg1);
}
