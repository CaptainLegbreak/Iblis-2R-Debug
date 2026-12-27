// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2SeedStrc;
struct Object_1404A0D10;
struct Room;
struct UNIT;
struct Object_1404A0D10
{
    char _unk0x00[0x4E];
    short n4E;                              // 0x4E
};

extern unsigned char g_0000000149956D60;   // 0x0000000149956D60
extern int g_0000000149D5E170;   // 0x0000000149D5E170
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014039F580(void*, int);   // 0x000000014039F580
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A0330(UNIT*, int);   // 0x00000001403A0330
void* sub_0000000140468A20(UNIT*, int, int, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000140468A20
int sub_0000000140468ED0(void*);   // 0x0000000140468ED0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404A2D50(void*);   // 0x00000001404A2D50
void sub_00000001404A3090(void*, void*, void*, int, void*, int);   // 0x00000001404A3090
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404ADB10(void*);   // 0x00000001404ADB10
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_000000014090D400(void*);   // 0x000000014090D400
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409D4710(UNIT*);   // 0x00000001409D4710
void PATH_AllocDynamicPath(void*, unsigned int, unsigned int, void*, int);   // 0x00000001409E7210
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9FC0(UNIT*, int);   // 0x00000001409E9FC0
void PATH_RemoveCollisionFootprintForUnit(UNIT*, int);   // 0x00000001409EA510
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UnitSetSfxData(UNIT*, void*);   // 0x00000001409F53D0
void sub_00000001409F5DC0(void*);   // 0x00000001409F5DC0
// iblis: differs the types here are placeholders, and the code is the same
void D2PlayerDataStrc_ctor(void*);   // 0x00000001409FC160
void* sub_0000000140A6A5A0(UNIT*);   // 0x0000000140A6A5A0

// 0x00000001404A0D10
void sub_00000001404A0D10(UNIT* pArg1, Room* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = pArg1;
    sub_00000001404ADB10(pLocal1);
    PATH_AllocDynamicPath(pArg2, nArg3, nArg4, pLocal1, 1);
    if (!UNITS_GetInventory(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 301))
        sub_0000000140A6A5A0(pLocal1);
    sub_00000001409F5DC0(pLocal1);
    sub_00000001409D4710(pLocal1);
    sub_0000000140910DA0(pLocal1, 0, (void*)sub_00000001404A3090, nullptr);
    STATLIST_SetUnitStat(pLocal1, 68, 100, 0);
    STATLIST_SetUnitStat(pLocal1, 67, 100, 0);
    STATLIST_SetUnitStat(pLocal1, 69, 100, 0);
    g_0000000149D5E170 = DungeonTestRoomTown(pArg2);
    sub_00000001403A0330(pLocal1, 5);
    sub_00000001409F4720(pLocal1, 1);
    UNITS_SetUnitFlag04(pLocal1, 1);
    sub_00000001409F47E0(pLocal1, 1);
    sub_00000001409F4840(pLocal1, 0);
    if (UnitGetMode((UNIT const*)pLocal1) == 17 || !UnitGetMode((UNIT const*)pLocal1))
    {
        PATH_RemoveCollisionFootprintForUnit(pLocal1, 1);
        sub_00000001409E9FC0(pLocal1, 5);
        PATH_SetFootprintCollisionMask(sub_00000001409F41F0(pLocal1), 0x8000);
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pLocal1);
    UNIT* pLocal3 = UnitGetControl(sub_0000000140367E00());
    if (!sub_000000014090D400(pArg2))
    {
        short nLocal4 = ((Object_1404A0D10*)sub_000000014038E4C0(nLocal2, UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 335)))->n4E;
        void* pLocal5;
        if (!pLocal3 || pLocal1 == pLocal3)
        {
            if (g_0000000149956D60)
                pLocal5 = sub_0000000140468A20(pLocal1, 0, nLocal4, 255, 255, 255, 255);
            else
                pLocal5 = nullptr;
        }
        else if (g_0000000149956D60)
            pLocal5 = sub_0000000140468A20(pLocal1, 1, nLocal4, 255, 255, 255, 255);
        else
            pLocal5 = nullptr;
        if (pLocal5)
        {
            UnitSetSfxData(pLocal1, pLocal5);
            sub_000000014039F580(pLocal1, sub_0000000140468ED0(pLocal5));
        }
    }
    D2PlayerDataStrc_ctor(pLocal1);
    if (pLocal1 != pLocal3)
    {
        D2DynamicPathStrc* pLocal6 = sub_00000001409F41F0(pLocal1);
        unsigned char nLocal7 = sub_0000000140491090(UNITS_GetSeed(pLocal1), 64);
        sub_00000001409E8B60((D2DynamicPathStrc*)pLocal6, nLocal7);
    }
    sub_00000001404A2D50(pLocal1);
}
