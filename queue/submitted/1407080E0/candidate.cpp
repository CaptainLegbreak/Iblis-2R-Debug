// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1407080E0;
struct Object_1407080E0_1;
struct Object_1407080E0_2;
struct Object_140ADBD30;
struct ROOM;
struct Record_1400C5F30;
struct Room;
struct UNIT;
struct Object_1407080E0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1407080E0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1407080E0
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_00000001403690C0();   // 0x00000001403690C0
void* sub_000000014036B3B0();   // 0x000000014036B3B0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014039F820(void*, void*, int);   // 0x000000014039F820
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140708050(void*, void*);   // 0x0000000140708050
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_00000001409A1EA0(void*, int, int, int, ...);   // 0x00000001409A1EA0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F4750(void*);   // 0x00000001409F4750
int sub_00000001409F47B0(void*);   // 0x00000001409F47B0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
int sub_00000001409F6B20(UNIT*);   // 0x00000001409F6B20
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140A36AA0(void*, void*, void*, int);   // 0x0000000140A36AA0
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int sub_0000000140ADC020(void*);   // 0x0000000140ADC020

// 0x00000001407080E0
int sub_00000001407080E0(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    Record_1400C5F30* ptMissile;
    int nLocal1;
    unsigned int nLocal2;
    unsigned int nLocal3;
    unsigned char nLocal4;
    switch (UnitGetType(pArg2))
    {
    case 0:
        if (!(nArg3 & 1))
            return 0;
        nLocal3 = UnitGetMode((UNIT const*)pArg2);
        if (nArg3 & 0x1000)
        {
            if (nLocal3 != 17)
                return 0;
        }
        else if (nLocal3 == 17 || nLocal3 == 0)
            return 0;
        break;
    case 1:
        if (!(nArg3 & 2))
            return 0;
        nLocal2 = UnitGetMode((UNIT const*)pArg2);
        if (nArg3 & 0x1000)
        {
            if (nLocal2 != 12)
                return 0;
        }
        else if (nLocal2 == 12 || nLocal2 == 0)
            return 0;
        if (nArg3 & 4 && !sub_0000000140ADBC60(pArg2))
            return 0;
        if (nArg3 & 0x4000 && sub_0000000140ADBD30(nullptr, pArg2))
            return 0;
        if (nArg3 & 0x40000 && sub_0000000140ADC020(pArg2))
            return 0;
        break;
    case 2:
        if (!(nArg3 & 0x10))
            return 0;
        break;
    case 3:
        if (!(nArg3 & 8))
            return 0;
        nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 505);
        nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        ptMissile = sub_00000001403A81B0(nLocal4, nLocal1);
#line 506 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptMissile);
        if (!ptMissile || ptMissile->an24[0] & gdwBitMasks[1])
            return 0;
        break;
    case 4:
        if (!(nArg3 & 0x20))
            return 0;
        break;
    default:
        return 0;
    }
    if (nArg3 & 0x80 && !sub_00000001409F4750(pArg2))
        return 0;
    if (nArg3 & 0x400 && !sub_00000001409F47B0(pArg2))
        return 0;
    if (nArg3 & 0x100 && DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
        return 0;
    if (nArg3 & 0x10000)
    {
        if (!sub_0000000140708050(pArg1, pArg2))
            return 0;
        if (UnitGetType(pArg2) == 1)
        {
            int nLocal5 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 544);
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
            Object_1407080E0* pLocal7 = (Object_1407080E0*)sub_00000001403A85A0(nLocal6, nLocal5);
            if (!pLocal7 || pLocal7->an3C[1] & gdwBitMasks[0])
                return 0;
        }
    }
    if (nArg3 & 0x8000 && !sub_000000014039F820(pArg1, pArg2, -1))
        return 0;
    int nLocal8;
    if (nArg3 & 0x20000 && !(nLocal8 = sub_00000001409F6A00(pArg1, pArg2), sub_00000001409FDE50(pArg1, pArg2, nLocal8, nullptr)))
        return 0;
    int nLocal9;
    if (nArg3 & 0x100000 && !(nLocal9 = sub_00000001409F6B20(pArg1), sub_00000001409FDE50(pArg1, pArg2, nLocal9, nullptr)))
        return 0;
    void* pLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    if (nArg3 & 0x80000 && !(nLocal14 = sub_00000001403690C0(), (nLocal13 = UnitGetType(pArg2), (nLocal12 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 576), (nLocal11 = GetUnitCastId(pArg1), (pLocal10 = sub_000000014036B3B0(), sub_00000001409A1EA0(pLocal10, nLocal11, nLocal12, nLocal13, nLocal14)))))))
        return 0;
    if (nArg3 & 0x200)
    {
        ROOM* pLocal15 = UnitGetRoom(pArg1);
        if (!pLocal15)
            return 0;
        if (!UnitGetRoom(pArg2))
            return 0;
        Object_1407080E0_1 tLocal16;
        tLocal16.n00 = UnitGetGameX(pArg1);
        tLocal16.n04 = UnitGetGameY(pArg1);
        Object_1407080E0_2 tLocal17;
        tLocal17.n00 = UnitGetGameX(pArg2);
        tLocal17.n04 = UnitGetGameY(pArg2);
        if (sub_0000000140A36AA0(pLocal15, &tLocal16, &tLocal17, 4))
            return 0;
    }
    return 1;
}
