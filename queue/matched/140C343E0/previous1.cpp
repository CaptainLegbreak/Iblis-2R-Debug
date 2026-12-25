// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct ROOM;
struct Record_1400C5F30;
struct Room;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF1860(void*);   // 0x0000000140AF1860
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
void sub_0000000140C9B0C0(void*, void*);   // 0x0000000140C9B0C0
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0

// 0x0000000140C343E0
int sub_0000000140C343E0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x62C);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 2;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4 || UnitIsDead(pLocal4) || DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
        return 2;
    if (sub_0000000140AF1860(pArg2) & 1)
    {
        sub_0000000140C9B0C0(pArg1, pArg2);
        D2DynamicPathStrc* pLocal5 = sub_00000001409F41F0(pArg2);
        UNIT* pLocal6 = Validate(pArg1, pArg2);
        if (pLocal6 && (UnitIsDead(pLocal6) || !sub_0000000140C9D9E0(pArg1, pLocal4, pLocal6)))
            pLocal6 = nullptr;
        int nLocal7 = pLocal3->an5C[0];
        if (nLocal7 <= 0)
            nLocal7 = 5;
        if (pLocal6 && !(MISSILE_GetFramesLeft(pArg2) % nLocal7))
        {
            int nLocal8 = sub_00000001409A26A0(pArg2, pLocal6);
            if (nLocal8 > 3 && nLocal8 < 25)
                sub_00000001409E7B60(pLocal5, pArg2, 0, 1);
        }
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
