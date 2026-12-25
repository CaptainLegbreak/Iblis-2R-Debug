// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2UnitStrc;
struct Object_140468C10;
struct Object_1409FC380;
struct Object_140A6A9A0_1;
struct Object_140A70680;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x38];
    D2DynamicPathStrc* p38;                 // 0x38
    char _unk0x40[0x50];
    unsigned char n90;                      // 0x90
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_000000014039C920(void*, unsigned char);   // 0x000000014039C920
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014039F370(void*);   // 0x000000014039F370
void sub_000000014039F5E0(void*, int);   // 0x000000014039F5E0
void sub_0000000140468C10(Object_140468C10*);   // 0x0000000140468C10
void sub_00000001404A2D50(void*);   // 0x00000001404A2D50
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
void sub_00000001404ADB70(void*);   // 0x00000001404ADB70
void sub_000000014053A070(D2UnitStrc*);   // 0x000000014053A070
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void* sub_00000001409D4B10(void*, void*);   // 0x00000001409D4B10
void sub_00000001409E89B0(D2DynamicPathStrc*);   // 0x00000001409E89B0
void sub_00000001409EAC40(UNIT*);   // 0x00000001409EAC40
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void UNITS_SetDynamicPath(D2UnitStrc*, D2DynamicPathStrc*);   // 0x00000001409F4280
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void sub_00000001409FC380(Object_1409FC380*);   // 0x00000001409FC380
int sub_0000000140A6A9A0(Object_140A6A9A0_1*, int);   // 0x0000000140A6A9A0
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
int sub_0000000140A6ABF0(int*);   // 0x0000000140A6ABF0
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840

// 0x00000001404A1040
void sub_00000001404A1040(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    sub_00000001404ADB70(pArg1);
    if (StatsGetState(pLocal1, 186))
    {
        UNIT* pLocal2 = (UNIT*)sub_000000014039C750(INVENTORYGetLinkUnitId((Object_140A70680*)UnitGetInventoryEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 402)), 0);
        if (pLocal2)
        {
            int nLocal3 = UNITS_GetUnitId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 405);
            D2InventoryStrc* pLocal4 = UnitGetInventoryEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 405);
            sub_0000000140A6A9A0((Object_140A6A9A0_1*)pLocal4, nLocal3);
        }
    }
    void* pLocal5;
    while (pLocal5 = sub_0000000140A6AB50(UnitGetInventoryEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 409)))
    {
        int nLocal6 = sub_0000000140A6ABF0((int*)pLocal5);
        D2InventoryStrc* pLocal7 = UnitGetInventoryEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 411);
        sub_0000000140A6A9A0((Object_140A6A9A0_1*)pLocal7, nLocal6);
    }
    sub_000000014053A070((D2UnitStrc*)pArg1);
    if (gpGlobal_007A0634)
    {
        sub_00000001409EAC40(pArg1);
        UNITROOM_RemoveUnitFromRoom((D2UnitStrc*)pArg1);
    }
    sub_00000001409E89B0(pArg1->p38);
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
    sub_00000001409FC380((Object_1409FC380*)pArg1);
    sub_00000001404A2D50(pArg1);
}
