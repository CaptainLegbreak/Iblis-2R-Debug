// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2SeedStrc;
struct Object_14057F5D0;
struct ROOM;
struct Record_1400C5F30;
struct Room_140263330;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* DataTables_GetMissileTxt(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_00000001405F0EB0(void*);   // 0x00000001405F0EB0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void GFXUTIL_SetMotionVectorB(void*, int, int, int, int);   // 0x00000001405F1270
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int sub_000000014063A140(void*, int, int);   // 0x000000014063A140
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A35850(Room_140263330*, int, int, int, int);   // 0x0000000140A35850
// iblis: differs this caller does not show the class behind the pointer
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int MISSILE_GetLevel(UNIT*);   // 0x0000000140AF0030
int MISSILE_GetSkill(UNIT*);   // 0x0000000140AF0260

// 0x00000001406230F0
void sub_00000001406230F0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    Record_1400C5F30* pLocal2 = DataTables_GetMissileTxt(nLocal1, nArg3);
    if (!pLocal2)
        return;
    if (!UnitGetRoom(pArg2))
        return;
    if (pLocal2->an40[0] > nArg3)
    {
        nArg3 = sub_000000014063A140(UNITS_GetSeed(pArg2), nArg3, pLocal2->an40[0]);
        pLocal2 = DataTables_GetMissileTxt(nLocal1, nArg3);
        if (!pLocal2)
            return;
    }
    Object_14057F5D0 tLocal3;
    sub_000000014057F5D0(&tLocal3);
    memset(&tLocal3, 0, 152);
    tLocal3.n00 = 1;
    tLocal3.p08 = pArg1;
    tLocal3.n20 = nArg3;
    tLocal3.n3C = MISSILE_GetSkill(pArg2);
    tLocal3.n40 = MISSILE_GetLevel(pArg2);
    tLocal3.n68 = GetUnitCastId(pArg2);
    int nLocal4 = nArg4 * nArg4;
    int nLocal5 = 0;
    while (nLocal5 < 4)
    {
        ++nLocal5;
        int nLocal6 = sub_0000000140491100(UNITS_GetSeed(pArg2), nArg4 * 2 + 1) - nArg4;
        int nLocal7 = sub_0000000140491100(UNITS_GetSeed(pArg2), nArg4 * 2 + 1) - nArg4;
        if (nLocal6 * nLocal6 + nLocal7 * nLocal7 > nLocal4)
            continue;
        nLocal6 += UnitGetGameX(pArg2);
        nLocal7 += UnitGetGameY(pArg2);
        ROOM* pLocal8 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg2), nLocal6, nLocal7);
        if (pLocal8 && !sub_0000000140A35850((Room_140263330*)pLocal8, nLocal6, nLocal7, 0, 1))
        {
            tLocal3.n24 = nLocal6;
            tLocal3.n28 = nLocal7;
            void* pLocal9 = sub_000000014061AB90(&tLocal3, 0);
            if (!pLocal9)
                continue;
            sub_00000001405F0EB0(pLocal9);
            if (nArg4 == 6)
            {
                GFXUTIL_SetMotionVectorA(pLocal9, 0, 0, pLocal2->an7C[0] << 1);
                GFXUTIL_SetMotionVectorB(pLocal9, 0, 0, -pLocal2->an7C[1] << 1, 1);
            }
            else
            {
                GFXUTIL_SetMotionVectorA(pLocal9, 0, 0, pLocal2->an7C[0]);
                GFXUTIL_SetMotionVectorB(pLocal9, 0, 0, -pLocal2->an7C[1], 1);
            }
            break;
        }
    }
}
