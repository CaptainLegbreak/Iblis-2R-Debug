// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140CD2940;
struct Object_140CD2940_1;
struct Object_140CD2940_2;
struct Object_140CD2940_3;
struct Object_140CD2940_4;
struct Object_140D11D40_2;
struct Object_140D18000_2;
struct Object_140D18C20_2;
struct Object_140D53060_2;
struct ROOM;
struct UNIT;
struct Object_140CD2940_4
{
    void* _unk0x00[3];
};
struct Object_140CD2940_3
{
    void* _unk0x00[3];
};
struct Object_140CD2940_2
{
    void* _unk0x00[3];
};
struct Object_140CD2940_1
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140CD2940
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    int n0D;                                // 0x0D
    char _unk0x11[0x7];
};
#pragma pack(pop)

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_TestCollisionBetweenInteractingUnits(UNIT*, UNIT*, int);   // 0x00000001409FE3D0
bool sub_0000000140C65B40(UNIT*, int, unsigned char, int, unsigned char, unsigned char);   // 0x0000000140C65B40
// iblis: differs the result is used here
void* sub_0000000140CFEEE0(void*, void*, void*, void*);   // 0x0000000140CFEEE0
void* sub_0000000140CFF9C0(void*, void*, void*, void*);   // 0x0000000140CFF9C0
void* sub_0000000140CFFAE0(void*, void*, void*, void*);   // 0x0000000140CFFAE0
void* sub_0000000140D065F0(void*, void*, void*, void*);   // 0x0000000140D065F0
int sub_0000000140D11D40(Object_140D11D40_2*);   // 0x0000000140D11D40
int sub_0000000140D18000(Object_140D18000_2*);   // 0x0000000140D18000
int sub_0000000140D18C20(Object_140D18C20_2*);   // 0x0000000140D18C20
int sub_0000000140D53060(Object_140D53060_2*);   // 0x0000000140D53060

// 0x0000000140CD2940
int Handle_CCMD_OPERATEITEM(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
#line 2852 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 17, "len == sizeof(command)");
    Object_140CD2940 tLocal1;
    memcpy(&tLocal1, pArg3, nArg4);
    void** pLocal2 = nullptr;
    unsigned int nLocal3 = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom(UnitGetRoom(pArg2), (ROOM***)(&pLocal2), (int*)(&nLocal3));
    UNIT* pLocal4 = nullptr;
    for (unsigned int nLocal5 = 0; nLocal5 < nLocal3; ++nLocal5)
    {
        for (UNIT* pLocal6 = (UNIT*)sub_000000014090E170(pLocal2[(unsigned long long)nLocal5]); pLocal6; pLocal6 = sub_00000001409F4150(pLocal6))
        {
            if (UnitGetType(pLocal6) == 4 && UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0xB2D) == tLocal1.n01)
                pLocal4 = pLocal6;
        }
    }
    if (!pLocal4)
    {
        Object_140CD2940_1 tLocal7;
        return sub_0000000140D18000((Object_140D18000_2*)sub_0000000140CFF9C0(&tLocal7, &pArg1, &pArg2, &tLocal1));
    }
    if (UnitGetGameX(pLocal4) != tLocal1.n05 || UnitGetGameY(pLocal4) != tLocal1.n09)
    {
        Object_140CD2940_2 tLocal8;
        return sub_0000000140D18C20((Object_140D18C20_2*)sub_0000000140CFFAE0(&tLocal8, &pArg1, &pArg2, &tLocal1));
    }
    unsigned int nLocal9 = sub_00000001409A2640(pArg2, pLocal4);
    if (nLocal9 > 50)
    {
        Object_140CD2940_3 tLocal10;
        return sub_0000000140D11D40((Object_140D11D40_2*)sub_0000000140CFEEE0(&tLocal10, &pArg1, &pArg2, &nLocal9));
    }
    if (nLocal9 > 4 || UNITS_TestCollisionBetweenInteractingUnits(pArg2, pLocal4, 0x804))
        return 4;
    if (!sub_0000000140C65B40(pArg2, tLocal1.n01, tLocal1.n0D != 0 ? true : false, 4, 1, 0))
    {
        Object_140CD2940_4 tLocal11;
        return sub_0000000140D53060((Object_140D53060_2*)sub_0000000140D065F0(&tLocal11, &pArg1, &pArg2, &tLocal1));
    }
    return 0;
}
