// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_MISSILE = 3,
};
typedef void (*Fn_14061C2E0)(void*, float);
struct ROOM;
struct Record_1400C5F30;
struct Room;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x3];
    short n28;                              // 0x28
    char _unk0x2A[0x12F];
    unsigned char n159;                     // 0x159
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern Fn_14061C2E0 g_0000000149970420[];   // 0x0000000149970420
extern int g_000000014997098C;   // 0x000000014997098C
float sub_0000000140369130();   // 0x0000000140369130
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
void sub_000000014062B990(void*);   // 0x000000014062B990
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140AF0A30(void*);   // 0x0000000140AF0A30

// 0x000000014061C2E0
void sub_000000014061C2E0(UNIT* hUnit)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1EB9));
    if (!pLocal2)
    {
        sub_0000000140619750(hUnit);
        return;
    }
    if (pLocal2->n159)
        sub_000000014062B990(hUnit);
    ROOM* pLocal3 = UnitGetRoom(hUnit);
    if (!pLocal3)
    {
        int nLocal4 = UnitGetGameY(hUnit);
        int nLocal5 = UnitGetGameX(hUnit);
        pLocal3 = COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal5, nLocal4);
    }
    if (!(pLocal2->an24[1] & gdwBitMasks[2]) && DungeonTestRoomTown((Room*)pLocal3))
    {
        sub_0000000140619750(hUnit);
        return;
    }
    if (pLocal2->n28 < 0 || pLocal2->n28 >= g_000000014997098C)
        return;
    float fLocal6 = sub_0000000140369130();
    int nLocal7 = (int)fLocal6;
    int nLocal8 = nLocal7;
    if (fLocal6 > (float)nLocal7)
        ++nLocal8;
    fLocal6 /= (float)nLocal8;
    int nLocal9 = UnitGetIdEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1EE5);
#line 7910 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MISSILE);
    unsigned char nLocal10 = sub_00000001409F4340(hUnit) ? true : false;
    for (int nLocal11 = 0; nLocal11 < nLocal8; ++nLocal11)
    {
        if (nLocal11 > 0 && (nLocal10 && !sub_000000014039C7B0(nLocal9, 3) || !nLocal10 && !sub_000000014039C750(nLocal9, 3)))
            break;
        if (sub_0000000140AF0A30(hUnit))
            sub_000000014061C6E0(hUnit, fLocal6);
        else
            g_0000000149970420[pLocal2->n28](hUnit, fLocal6);
    }
}
