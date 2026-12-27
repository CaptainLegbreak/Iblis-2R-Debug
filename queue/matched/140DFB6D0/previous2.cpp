// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2UnitStrc;
struct ROOM;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void sub_0000000140D76B60(void*, void*, int, int);   // 0x0000000140D76B60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D773F0(void*, void*, void*);   // 0x0000000140D773F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D77CD0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D77CD0
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140DF9430(void*);   // 0x0000000140DF9430
void sub_0000000140E07820(D2GameStrc*, UNIT*, int);   // 0x0000000140E07820
void sub_0000000140E7F4E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E7F4E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140DFB6D0
void sub_0000000140DFB6D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (!pArg3 || !pArg2)
        return;
    UNIT* pLocal1 = sub_0000000140D78200(pArg1, pArg2, 7, 0);
    if (pLocal1)
    {
        sub_0000000140CC45A0(pArg1, pLocal1, -1, 1, 0, 0);
        sub_0000000140D76B60(pArg1, pArg2, UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 940), 0);
        int nLocal2 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 941);
        ROOM* pLocal3 = UnitGetRoom(pLocal1);
        sub_000000014090CBB0(pLocal3, 1, nLocal2);
        sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal1);
    }
    UNITS_ChangeAnimMode(pArg3, 1);
    STATLIST_SetUnitStat(pArg3, 6, StatsGetCurrentMaxHP(pArg3), 0);
    sub_0000000140D773F0(pArg1, pArg2, pArg3);
    sub_0000000140E7F4E0(pArg1, pArg3, 0, UnitGetTargetListNo(pArg2));
    SKILLS_GetPassiveState(pArg3, 1, 0);
    SKILLS_GetPassiveState(pArg3, 107, 0);
    SKILLS_GetPassiveState(pArg3, 154, 0);
    UNITS_SetUnitFlag04(pArg3, 1);
    sub_00000001409F47E0(pArg3, 1);
    sub_00000001409F4720(pArg3, 1);
    sub_00000001409F45B0(pArg3, 1);
    sub_00000001409F4550(pArg3, 1);
    sub_00000001409F4060(pArg3, 0);
    sub_0000000140DF9430(pArg3);
    int nLocal4 = UnitGetGameY(pArg2);
    int nLocal5 = UnitGetGameX(pArg2);
    sub_0000000140D77CD0(pArg1, pArg2, nLocal5, nLocal4);
    sub_0000000140E07820(pArg1, pArg2, 0);
}
