// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct D2ClientGlobalsStrc;
struct D2PlayerDataStrc;
struct UNIT;
struct Unit_00000001400E7DA0;
struct Unit_00000001400E7DA0
{
    char _unk0x00[0xAA];
    unsigned char nAA;                      // 0xAA
};
#pragma pack(push, 1)
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x39];
    int n39;                                // 0x39
};
#pragma pack(pop)

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014050C080(void*);   // 0x000000014050C080
Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x000000014050BF60
void* sub_000000014050BF60(UNIT* hPlayer)
{
#line 1865 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    D2_ASSERT(hPlayer);
#line 1866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
    D2_ASSERT(UnitGetType(hPlayer) == UNIT_PLAYER);
    int nLocal1 = UNITS_GetUnitId(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp", 0x74C);
    Unit_00000001400E7DA0* pLocal2 = FindUnit(nLocal1);
    if (sub_0000000140336690() && sub_00000001403341C0()->n39 != 0)
        return sub_000000014050C080(pLocal2);
    else if (!pLocal2)
    {
        D2PlayerDataStrc* ptPlayerInfo = UNITS_GetPlayerData(hPlayer);
#line 1879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Roster.cpp"
        D2_ASSERT(ptPlayerInfo);
        return ptPlayerInfo;
    }
    return &pLocal2->nAA;
}
