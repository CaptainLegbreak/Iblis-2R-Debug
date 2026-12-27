// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

enum class Byte : unsigned char {};
struct D2SeedStrc;
struct Object_1409F4B40;
struct Object_140A74310;
struct Object_140BC20D0;
struct Object_140BC20D0_1;
struct Object_140BC20D0_2;
struct Object_140C9ED20;
struct ROOM;
struct UNIT;
struct Object_140BC20D0_2
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0xA4];
};
struct Object_140BC20D0_1
{
    char _unk0x00[0x143];
    unsigned char n143;                     // 0x143
};
struct Object_140BC20D0
{
    unsigned char* p00;                     // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* p18;                              // 0x18
    Object_140BC20D0_2 t20;                 // 0x20
    Object_140C9ED20* pE8;                  // 0xE8
    int nF0;                                // 0xF0
    unsigned char nF4;                      // 0xF4
    char _unk0xF5[0x3];
    ROOM* pF8;                              // 0xF8
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

void MSG_SendDwords3(unsigned char, int, int, int);   // 0x0000000140481F60
void* sub_000000014054CAE0();   // 0x000000014054CAE0
int sub_0000000140571070(int);   // 0x0000000140571070
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
void* sub_000000014098BBE0(void*, void*);   // 0x000000014098BBE0
// iblis: differs the pointer types here are ours, and the code is the same
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the pointer types here are ours, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void UNITS_RefreshInventory(UNIT*, int);   // 0x00000001409F8860
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void* sub_0000000140A6AB50(void*);   // 0x0000000140A6AB50
void* sub_0000000140A6AB70(void*);   // 0x0000000140A6AB70
int SharedInventoryGetProxyUnitId(int*);   // 0x0000000140A6ABF0
int INVENTORY_GetFreePosition(Object_140A74310*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void ITEMS_RemoveFromAllPlayers(void*, void*);   // 0x0000000140C08680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool ITEMMODE_PickUpItem(UNIT*, int, unsigned char, int, unsigned char, unsigned char);   // 0x0000000140C65B40
// iblis: differs the result is used here
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the pointer types here are ours, and the code is the same

// 0x0000000140BC20D0
bool sub_0000000140BC20D0(Object_140BC20D0* pArg1)
{
    int nLocal1 = pArg1->n10;
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg1->p08);
    int nLocal3 = sub_0000000140491090(pLocal2, nLocal1) + pArg1->n14;
    void* pLocal4 = pArg1->p18;
    if (!((Object_140BC20D0_1*)sub_000000014098BBE0(pLocal4, (void*)(long long)nLocal3))->n143)
        return false;
    Object_140BC20D0_2 tLocal5;
    tLocal5 = pArg1->t20;
    tLocal5.n20 = sub_0000000140571070(nLocal3);
    UNIT* pLocal6 = (UNIT*)GAME_CreateItemEx(pArg1->pE8, &tLocal5, 0);
    if (!pLocal6)
    {
        LogWrite((char const*)"ItemCheats", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x186E, (char const*)"Could not spawn: %u!", nLocal3);
        return false;
    }
    int nLocal7 = 1;
    unsigned char nLocal8 = 0;
    for (void* pLocal9 = sub_0000000140A6AB50(UNITS_GetInventory((Object_1409F4B40*)pArg1->p08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1875)); pLocal9; pLocal9 = sub_0000000140A6AB70(pLocal9))
    {
        if (pArg1->nF0 == nLocal7 || pArg1->nF0 < 0)
        {
            int nLocal10 = SharedInventoryGetProxyUnitId((int*)pLocal9);
            Object_140C9ED20* pLocal11 = pArg1->pE8;
            UNIT* pLocal12 = (UNIT*)SUNIT_GetServerUnit(pLocal11, 0, nLocal10);
            unsigned char nLocal13 = StatsGetState_1409D1C80(pLocal12, 209) ? true : false;
            if (nLocal13)
                break;
            int nLocal14 = sub_00000001409F8DC0(pLocal12, pArg1->nF4, Byte(pArg1->pE8->n106) != Byte(1) ? 1 : 0);
            unsigned char nLocal15 = pArg1->nF4;
            Object_140A74310* pLocal16 = (Object_140A74310*)UNITS_GetInventory((Object_1409F4B40*)pLocal12, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1882);
            UNIT* pLocal17;
            int nLocal18;
            int nLocal19;
            int nLocal20;
            if (INVENTORY_GetFreePosition(pLocal16, pLocal6, nLocal14, &nLocal18, &nLocal19, nLocal15) && (nLocal20 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1884), (pLocal17 = pArg1->p08, ITEMMODE_PickUpItem(pLocal17, nLocal20, 0, 100, 1, 0))))
            {
                int nLocal21 = nLocal18 | nLocal19 << 16;
                int nLocal22 = UnitGetIdEx(pLocal12, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1887);
                int nLocal23 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1887);
                MSG_SendDwords3(69, nLocal23, nLocal22, nLocal21);
                UNITS_RefreshInventory(pLocal12, 1);
                nLocal8 = 1;
                break;
            }
        }
        ++nLocal7;
    }
    if (!nLocal8)
    {
        *pArg1->p00 = 0;
        sub_000000014054CAE0();
        int nLocal24 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x189C);
        int nLocal25 = UnitGetType(pLocal6);
        ROOM* pLocal26 = pArg1->pF8;
        DUNGEON_AllocDrlgDelete(pLocal26, nLocal25, nLocal24);
        UNITS_FreeCollisionPath(pLocal6);
        UNITROOM_RemoveUnitFromRoom(pLocal6);
        ITEMS_RemoveFromAllPlayers(pArg1->pE8, pLocal6);
    }
    return true;
}
