// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2SkillsTxt;
struct UNIT;
struct Object_14057F5D0;
struct ROOM;
struct Record_1400C5F30;
struct Room;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x11B];
    short an140[1];                         // 0x140
    char _unk0x142[0x4E];
    int an190[1];                           // 0x190
};
struct Record_1400C5F30
{
    char _unk0x00[0x3A];
    short an3A[1];                          // 0x3A
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_000000014039C6E0(int, void*, void*);   // 0x000000014039C6E0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int sub_0000000140707AF0(void*, int);   // 0x0000000140707AF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014071A040(void*, void*);   // 0x000000014071A040
// iblis: differs the types here are placeholders, and the code is the same
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF1DA0(void*, int);   // 0x0000000140AF1DA0

// 0x0000000140718BF0
int sub_0000000140718BF0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nArg2);
    if (!pLocal1)
        return 0;
    int nMissile = pLocal1->an140[0];
#line 379 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(ver, nMissile);
    if (!pLocal2)
        return 0;
    int nSubMissile = pLocal2->an3A[0];
#line 390 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nSubMissile >= 0 && nSubMissile < DataTablesGetNumMissileStats(ver));
    if (nSubMissile < 0 || nSubMissile >= DataTablesGetNumMissileStats(ver))
        return 0;
    int nLocal3;
    int nLocal4;
    if (!sub_0000000140704960(pArg1, &nLocal4, &nLocal3))
        return 0;
    if (!sub_0000000140707AF0(pArg1, nMissile))
        return 0;
    ROOM* pLocal5 = UnitGetRoom(pArg1);
    if (!pLocal5)
        return 0;
    pLocal5 = COLLISION_GetRoomBySubTileCoordinates(pLocal5, nLocal4, nLocal3);
    if (!(pLocal1->an24[1] & gdwBitMasks[0]) && DungeonTestRoomTown((Room*)pLocal5))
        return 0;
    int nLocal6 = sub_0000000140AE7590(ver, (UNIT*)pArg1, pLocal1->an190[0], nArg2, nArg3);
    if (nLocal6 > 0)
        sub_000000014039C6E0(3, pArg1, (void*)sub_000000014071A040);
    Object_14057F5D0 tLocal7;
    sub_000000014057F5D0(&tLocal7);
    memset(&tLocal7, 0, 152);
    tLocal7.n00 = 33;
    tLocal7.p08 = pArg1;
    tLocal7.n24 = nLocal4;
    tLocal7.n28 = nLocal3;
    tLocal7.n3C = nArg2;
    tLocal7.n40 = nArg3;
    tLocal7.n20 = nMissile;
    int nLocal8 = UnitGetGameX(pArg1) - nLocal4;
    int nLocal9 = UnitGetGameY(pArg1) - nLocal3;
    tLocal7.n2C = nLocal4 - nLocal9;
    tLocal7.n30 = nLocal3 + nLocal8;
    void* pLocal10 = sub_000000014061AB90(&tLocal7, 0);
    if (pLocal10)
        sub_0000000140AF1DA0(pLocal10, nLocal6);
    tLocal7.n2C = nLocal4 + nLocal9;
    tLocal7.n30 = nLocal3 - nLocal8;
    pLocal10 = sub_000000014061AB90(&tLocal7, 0);
    if (pLocal10)
        sub_0000000140AF1DA0(pLocal10, nLocal6);
    tLocal7.n2C = 0;
    tLocal7.n30 = 0;
    tLocal7.n00 = 1;
    tLocal7.n20 = nSubMissile;
    pLocal10 = sub_000000014061AB90(&tLocal7, 0);
    if (pLocal10)
        sub_0000000140AF1DA0(pLocal10, nLocal6);
    return 1;
}
