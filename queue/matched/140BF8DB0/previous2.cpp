// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct Object_140ADBD30;
struct Object_140BF8DB0;
struct D2AreaPlaceStrc;
struct Object_140BF8DB0_2;
struct Object_140BF8DB0_3;
struct ROOM;
struct Record_1400C5F30;
struct Room;
struct UNIT;
struct Object_140BF8DB0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140BF8DB0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2AreaPlaceStrc
{
    void* hRoom;                        // 0x00
    int nX;                             // 0x08
    int nY;                             // 0x0C
};
struct Object_140BF8DB0
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
    char _unk0x174[0x1A91C];
    unsigned char n1AA90;                   // 0x1AA90
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_00000001409A1EA0(void*, int, int, int, ...);   // 0x00000001409A1EA0
// iblis: differs the types here are placeholders, and the code is the same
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
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int sub_0000000140ADC020(void*);   // 0x0000000140ADC020
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int sub_0000000140C9DCD0(void*, UNIT*, UNIT*);   // 0x0000000140C9DCD0

// 0x0000000140BF8DB0
int sub_0000000140BF8DB0(UNIT* pArg1, UNIT* pArg2, D2AreaPlaceStrc* pArg3, int nArg4)
{
    Record_1400C5F30* ptMissile;
    int nLocal1;
    unsigned int nLocal2;
    unsigned int nLocal3;
    unsigned char nLocal4;
    switch (UnitGetType(pArg2))
    {
    case 0:
        if (!(nArg4 & 1))
            return 0;
        nLocal3 = UnitGetMode((UNIT const*)pArg2);
        if (nArg4 & 0x1000)
        {
            if (nLocal3 != 17)
                return 0;
        }
        else if (nLocal3 == 17 || nLocal3 == 0)
            return 0;
        break;
    case 1:
        if (!(nArg4 & 2))
            return 0;
        nLocal2 = UnitGetMode((UNIT const*)pArg2);
        if (nArg4 & 0x1000)
        {
            if (nLocal2 != 12)
                return 0;
        }
        else if (nLocal2 == 12 || nLocal2 == 0)
            return 0;
        if (nArg4 & 4 && !sub_0000000140ADBC60(pArg2))
            return 0;
        if (nArg4 & 0x4000 && sub_0000000140ADBD30(nullptr, pArg2))
            return 0;
        if (nArg4 & 0x40000 && sub_0000000140ADC020(pArg2))
            return 0;
        break;
    case 2:
        if (!(nArg4 & 0x10))
            return 0;
        break;
    case 3:
        if (!(nArg4 & 8))
            return 0;
        nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 129);
        nLocal4 = UnitGetGameVersion((UNIT const*)pArg2);
        ptMissile = sub_00000001403A81B0(nLocal4, nLocal1);
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptMissile);
        if (!ptMissile || ptMissile->an24[0] & gdwBitMasks[1])
            return 0;
        break;
    case 4:
        if (!(nArg4 & 0x20))
            return 0;
        break;
    default:
        return 0;
    }
    if (nArg4 & 0x80 && !sub_00000001409F4750(pArg2))
        return 0;
    if (nArg4 & 0x400 && !sub_00000001409F47B0(pArg2))
        return 0;
    if (nArg4 & 0x100 && DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
        return 0;
    if (nArg4 & 0x10000)
    {
        if (UnitGetType(pArg1) == 3)
        {
            UNIT* pLocal5 = SUNIT_GetOwner(SUNIT_GetGameFromUnit(pArg1), pArg1);
            if (!pLocal5)
                return 0;
            pArg1 = pLocal5;
        }
        if (!sub_0000000140C9DCD0(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2))
            return 0;
        if (UnitGetType(pArg2) == 1)
        {
            int nLocal6 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 177);
            unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140BF8DB0* pLocal8 = (Object_140BF8DB0*)sub_00000001403A85A0(nLocal7, nLocal6);
            if (!pLocal8 || pLocal8->an3C[1] & gdwBitMasks[0])
                return 0;
        }
    }
    if (nArg4 & 0x8000)
    {
        if (UnitGetType(pArg1) == 3)
        {
            UNIT* pLocal9 = SUNIT_GetOwner(SUNIT_GetGameFromUnit(pArg1), pArg1);
            if (!pLocal9)
                return 0;
            pArg1 = pLocal9;
        }
        if (!sub_0000000140C9D9E0(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2))
            return 0;
    }
    if (nArg4 & 0x20000)
    {
        if (UnitGetType(pArg1) == 3)
        {
            UNIT* pLocal10 = SUNIT_GetOwner(SUNIT_GetGameFromUnit(pArg1), pArg1);
            if (!pLocal10)
                return 0;
            pArg1 = pLocal10;
        }
        int nLocal11 = sub_00000001409F6A00(pArg1, pArg2);
        if (!sub_00000001409FDE50(pArg1, pArg2, nLocal11, nullptr))
            return 0;
    }
    if (nArg4 & 0x100000)
    {
        if (UnitGetType(pArg1) == 3)
        {
            UNIT* pLocal12 = SUNIT_GetOwner(SUNIT_GetGameFromUnit(pArg1), pArg1);
            if (!pLocal12)
                return 0;
            pArg1 = pLocal12;
        }
        int nLocal13 = sub_00000001409F6B20(pArg1);
        if (!sub_00000001409FDE50(pArg1, pArg2, nLocal13, nullptr))
            return 0;
    }
    if (nArg4 & 0x80000)
    {
        D2GameStrc* ptGame = SUNIT_GetGameFromUnit(pArg1);
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptGame);
        int nLocal14 = ptGame->nFrame;
        int nLocal15 = UnitGetType(pArg2);
        int nLocal16 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 240);
        int nLocal17 = GetUnitCastId(pArg1);
        if (!sub_00000001409A1EA0(&ptGame->n1AA90, nLocal17, nLocal16, nLocal15, nLocal14))
            return 0;
    }
    if (nArg4 & 0x200)
    {
        void* pLocal18 = pArg3->hRoom;
        if (!pLocal18)
            return 0;
        if (!UnitGetRoom(pArg2))
            return 0;
        Object_140BF8DB0_2 tLocal19;
        tLocal19.n00 = pArg3->nX;
        tLocal19.n04 = pArg3->nY;
        Object_140BF8DB0_3 tLocal20;
        tLocal20.n00 = UnitGetGameX(pArg2);
        tLocal20.n04 = UnitGetGameY(pArg2);
        if (sub_0000000140A36AA0(pLocal18, &tLocal19, &tLocal20, 4))
            return 0;
    }
    return 1;
}
