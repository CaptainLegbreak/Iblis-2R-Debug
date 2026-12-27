// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2InventoryStrc;
struct D2UnitStrc;
struct Object_140A70680;
struct Object_140C9ED20;
struct Object_140CD17F0;
struct Object_140CD17F0_1;
struct Object_140CD17F0_2;
struct Object_140CD17F0_3;
struct Object_140CD17F0_4;
struct Object_140CD17F0_5;
struct Object_140CD17F0_6;
struct Object_140CD17F0_7;
struct Object_140CD17F0_8;
struct Object_140CD17F0_9;
struct Object_140D1B1A0_2;
struct Object_140D1C700_2;
struct Object_140D1F680_2;
struct Object_140D23A60_2;
struct Object_140D39230_2;
struct Object_140D49020_2;
struct Object_140D5D330_2;
struct ROOM;
struct UNIT;
struct Object_140CD17F0_9
{
    void* _unk0x00[2];
};
struct Object_140CD17F0_8
{
    char _unk0x00[0x10];
};
struct Object_140CD17F0_7
{
    void* _unk0x00[3];
};
struct Object_140CD17F0_6
{
    void* _unk0x00[4];
};
struct Object_140CD17F0_5
{
    void* _unk0x00[3];
};
struct Object_140CD17F0_4
{
    void* _unk0x00[3];
};
struct Object_140CD17F0_3
{
    void* _unk0x00[2];
};
struct Object_140CD17F0_2
{
    void* _unk0x00[2];
};
struct Object_140CD17F0_1
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140CD17F0
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    char _unk0x09[0x7];
};
#pragma pack(pop)
struct Object_140C9ED20
{
    char _unk0x00[0x5668];
    int n5668;                              // 0x5668
};

void sub_00000001404B6510(void*);   // 0x00000001404B6510
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
int sub_00000001409FE3D0(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
int sub_0000000140A70880(D2InventoryStrc*, int, int);   // 0x0000000140A70880
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BE7000(void*, void*, void*, void*);   // 0x0000000140BE7000
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers(D2GameStrc*, int, int, int);   // 0x0000000140C7ABA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void* sub_0000000140CFF660(void*, void*, void*, void*);   // 0x0000000140CFF660
void* sub_0000000140CFFF30(void*, void*, void*, void*);   // 0x0000000140CFFF30
void* sub_0000000140D001C0(void*, void*, void*);   // 0x0000000140D001C0
void* sub_0000000140D006E0(void*, void*, void*, void*, void*);   // 0x0000000140D006E0
void* sub_0000000140D00E50(void*, void*, void*);   // 0x0000000140D00E50
void* sub_0000000140D036A0(void*, void*, void*);   // 0x0000000140D036A0
void* sub_0000000140D05530(void*, void*, void*);   // 0x0000000140D05530
void* sub_0000000140D078B0(void*, void*, void*, void*);   // 0x0000000140D078B0
int sub_0000000140D16010(void*);   // 0x0000000140D16010
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140D1B1A0(Object_140D1B1A0_2*);   // 0x0000000140D1B1A0
int sub_0000000140D1C700(Object_140D1C700_2*);   // 0x0000000140D1C700
int sub_0000000140D1F680(Object_140D1F680_2*);   // 0x0000000140D1F680
int sub_0000000140D23A60(Object_140D23A60_2*);   // 0x0000000140D23A60
int sub_0000000140D39230(Object_140D39230_2*);   // 0x0000000140D39230
int sub_0000000140D49020(Object_140D49020_2*);   // 0x0000000140D49020
int sub_0000000140D5D330(Object_140D5D330_2*);   // 0x0000000140D5D330
int PLAYERLIST_CheckFlag(void*, void*, int);   // 0x0000000140D88E00

// 0x0000000140CD17F0
int sub_0000000140CD17F0(Object_140C9ED20* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
#line 2676 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 9, "len == sizeof(command)");
    Object_140CD17F0 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    if (UnitIsDead(pArg2) || StatsGetState_1409D1C80(pArg2, 54) || INVENTORYGetHandItem(UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xA77)))
    {
        Object_140CD17F0_1 tLocal2;
        return sub_0000000140D49020((Object_140D49020_2*)sub_0000000140D05530(&tLocal2, &pArg1, &pArg2));
    }
    void** pLocal3 = nullptr;
    unsigned int nLocal4 = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom(UnitGetRoom(pArg2), (ROOM***)(&pLocal3), (int*)(&nLocal4));
    UNIT* pLocal5 = nullptr;
    for (unsigned int nLocal6 = 0; nLocal6 < nLocal4 && !pLocal5; ++nLocal6)
    {
        for (UNIT* pLocal7 = (UNIT*)sub_000000014090E170(pLocal3[(unsigned long long)nLocal6]); pLocal7 && !pLocal5; pLocal7 = sub_00000001409F4150(pLocal7))
        {
            if (!UnitGetType(pLocal7) && UnitGetIdEx(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xA80) == tLocal1.n01)
                pLocal5 = pLocal7;
        }
    }
    if (!pLocal5)
    {
        Object_140CD17F0_2 tLocal8;
        return sub_0000000140D39230((Object_140D39230_2*)sub_0000000140D036A0(&tLocal8, &pArg1, &pArg2));
    }
    if (!sub_00000001409F46F0(pLocal5))
    {
        Object_140CD17F0_3 tLocal9;
        return sub_0000000140D1C700((Object_140D1C700_2*)sub_0000000140D001C0(&tLocal9, &pArg1, &pArg2));
    }
    if ((unsigned int)sub_00000001409A2640(pArg2, pLocal5) > 50)
    {
        Object_140CD17F0_4 tLocal10;
        return sub_0000000140D5D330((Object_140D5D330_2*)sub_0000000140D078B0(&tLocal10, &pArg1, &pArg2, &pLocal5));
    }
    if (!UnitIsDead(pLocal5) || !StatsGetState_1409D1C80(pLocal5, 7))
    {
        Object_140CD17F0_5 tLocal11;
        return sub_0000000140D1B1A0((Object_140D1B1A0_2*)sub_0000000140CFFF30(&tLocal11, &pArg1, &pArg2, &pLocal5));
    }
    if ((unsigned int)sub_00000001409A2640(pArg2, pLocal5) > 8 || sub_00000001409FE3D0(pArg2, pLocal5, 0x804))
        return 4;
    D2InventoryStrc* pLocal12 = UNITS_GetInventory(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xA92);
    int nLocal13 = INVENTORYGetLinkUnitId((Object_140A70680*)pLocal12);
    if (nLocal13 != tLocal1.n05)
    {
        Object_140CD17F0_6 tLocal14;
        return sub_0000000140D1F680((Object_140D1F680_2*)sub_0000000140D006E0(&tLocal14, &pArg1, &pArg2, &nLocal13, &tLocal1));
    }
    void* pLocal15;
    UNIT* pLocal16;
    if (nLocal13 != UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xA98) && (!(pArg1->n5668 & 0x800) || !(pLocal16 = pArg2, (pLocal15 = SUNIT_GetServerUnit(pArg1, 0, nLocal13), PLAYERLIST_CheckFlag(pLocal15, pLocal16, 1)))))
    {
        Object_140CD17F0_7 tLocal17;
        return sub_0000000140D16010(sub_0000000140CFF660(&tLocal17, &pArg1, &pArg2, &nLocal13));
    }
    Object_140CD17F0_8 tLocal18;
    sub_0000000140BE7000(&tLocal18, pArg1, pArg2, pLocal5);
    if (!sub_00000001406011D0(&tLocal18))
    {
        Object_140CD17F0_9 tLocal19;
        int nLocal20 = sub_0000000140D23A60((Object_140D23A60_2*)sub_0000000140D00E50(&tLocal19, &pArg1, &pArg2));
        sub_00000001404B6510(&tLocal18);
        return nLocal20;
    }
    if (*(void**)sub_0000000140601460(&tLocal18))
    {
        SUNIT_AttachSound(pArg2, 24, pArg2);
        int nLocal21 = 0;
        sub_00000001404B6510(&tLocal18);
        return nLocal21;
    }
    int nLocal22 = UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xAA4);
    D2InventoryStrc* pLocal23 = UNITS_GetInventory((UNIT*)SUNIT_GetServerUnit(pArg1, 0, nLocal13), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xAA4);
    sub_0000000140A70880((D2InventoryStrc*)pLocal23, nLocal22, 1);
    int nLocal24 = UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xAA5);
    ROOM* pLocal25 = UnitGetRoom(pLocal5);
    sub_000000014090CBB0(pLocal25, 0, nLocal24);
    int nLocal26 = UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xAA6);
    int nLocal27 = nLocal13;
    Object_140C9ED20* pLocal28 = pArg1;
    D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers((D2GameStrc*)pLocal28, nLocal27, nLocal26, 0);
    UNITS_FreeCollisionPath(pLocal5);
    sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal5);
    SUNIT_AttachSound(pArg2, 100, pArg2);
    int nLocal29 = 0;
    sub_00000001404B6510(&tLocal18);
    return nLocal29;
}
