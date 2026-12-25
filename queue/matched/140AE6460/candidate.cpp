// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef int (*Fn_140AE6460)(void*, void*);
struct D2FieldStrc;
struct Object_140AE6460;
struct ROOM;
struct Record_1400C5F30;
struct Room;
struct UNIT;
struct Object_140AE6460
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    D2FieldStrc* p38;                       // 0x38
    Fn_140AE6460 p40;                       // 0x40
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F4750(void*);   // 0x00000001409F4750
int sub_00000001409F47B0(void*);   // 0x00000001409F47B0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
int D2Common_11098(D2FieldStrc*, int*, int*);   // 0x0000000140B52940

// 0x0000000140AE6460
int sub_0000000140AE6460(UNIT* pArg1, Object_140AE6460* pArg2)
{
    Object_140AE6460* ptData = pArg2;
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return 0;
    if (ptData->n00 & 0x40 && ptData->n30 >= ptData->n2C)
        return 0;
    if (ptData->p18 == pArg1)
        return 0;
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = UnitGetGameY(pArg1);
    int nLocal3 = nLocal1 - ptData->n20;
    int nLocal4 = nLocal2 - ptData->n24;
    if (nLocal3 * nLocal3 + nLocal4 * nLocal4 > ptData->n28 * ptData->n28)
        return 0;
    Record_1400C5F30* ptMissile;
    int nLocal5;
    unsigned int nLocal6;
    unsigned int nLocal7;
    unsigned char nLocal8;
    switch (UnitGetType(pArg1))
    {
    case 0:
        if (!(ptData->n00 & 1))
            return 0;
        nLocal7 = UnitGetMode((UNIT const*)pArg1);
        if (ptData->n00 & 0x1000)
        {
            if (nLocal7 != 17)
                return 0;
        }
        else if (nLocal7 == 17 || nLocal7 == 0)
            return 0;
        if (pArg1 == ptData->p10)
            return 0;
        break;
    case 1:
        if (!(ptData->n00 & 2))
            return 0;
        nLocal6 = UnitGetMode((UNIT const*)pArg1);
        if (ptData->n00 & 0x1000)
        {
            if (nLocal6 != 12)
                return 0;
        }
        else if (nLocal6 == 12 || nLocal6 == 0)
            return 0;
        if (ptData->n00 & 4 && !sub_0000000140ADBC60(pArg1))
            return 0;
        break;
    case 2:
        if (!(ptData->n00 & 0x10))
            return 0;
        break;
    case 3:
        if (!(ptData->n00 & 8))
            return 0;
        nLocal5 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp", 350);
        nLocal8 = UnitGetGameVersion((UNIT const*)pArg1);
        ptMissile = sub_00000001403A81B0(nLocal8, nLocal5);
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
        D2_ASSERT(ptMissile);
        if (!ptMissile || ptMissile->an24[0] & gdwBitMasks[1])
            return 0;
        break;
    case 4:
        if (!(ptData->n00 & 0x20))
            return 0;
        break;
    default:
        return 0;
    }
    if (ptData->n00 & 0x80 && !sub_00000001409F4750(pArg1))
        return 0;
    if (ptData->n00 & 0x400 && !sub_00000001409F47B0(pArg1))
        return 0;
    if (ptData->n00 & 0x100 && DungeonTestRoomTown((Room*)UnitGetRoom(pArg1)))
        return 0;
    if (ptData->n00 & 0x200)
    {
        ROOM* pLocal9 = UnitGetRoom(pArg1);
        if (pLocal9)
        {
            while (D2Common_11098(ptData->p38, &nLocal1, &nLocal2))
            {
                if (COLLISION_CheckMask(pLocal9, nLocal1, nLocal2, 4) == 4)
                    return 0;
            }
        }
    }
    if (ptData->n00 & 0x800 && ptData->p40(pArg1, pArg2))
        return 0;
    ++ptData->n30;
    return 1;
}
