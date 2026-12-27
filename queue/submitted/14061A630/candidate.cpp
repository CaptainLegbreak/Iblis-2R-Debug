// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2SeedStrc;
struct Object_14057F5D0;
struct ROOM;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0xC];
    int n50;                                // 0x50
    char _unk0x54[0x14];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Record_1400C5F30
{
    char _unk0x00[0x1A4];
    int n1A4;                               // 0x1A4
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x000000014061A630
void sub_000000014061A630(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, nArg5));
    UNIT* pLocal3 = pArg1;
    if (UnitGetType(pArg1) && UnitGetType(pArg1) != 1)
    {
        pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
        if (!pLocal3)
            return;
    }
    Object_14057F5D0 tLocal4;
    sub_000000014057F5D0(&tLocal4);
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 513;
    if (pLocal2->n1A4 != 0)
        tLocal4.n00 |= 512;
    tLocal4.p08 = pLocal3;
    tLocal4.n3C = nArg6;
    tLocal4.n40 = nArg7;
    tLocal4.n68 = nArg8;
    tLocal4.n20 = nArg5;
    tLocal4.n68 = nArg8;
    int nLocal5 = 0;
    int nLocal6 = nArg4 * nArg4;
    for (int nLocal7 = -nArg4; nLocal7 <= nArg4; nLocal7 += nArg10)
    {
        int nLocal8 = nLocal7 * nLocal7;
        for (int nLocal9 = -nArg4; nLocal9 <= nArg4; nLocal9 += nArg10)
        {
            int nLocal10;
            if ((nLocal10 = nLocal9 * nLocal9) + nLocal8 > nLocal6)
                continue;
            if ((unsigned int)sub_0000000140491100(UNITS_GetSeed(pArg1), nArg9) > 0)
                continue;
            tLocal4.n24 = nArg2 + nLocal9;
            tLocal4.n28 = nArg3 + nLocal7;
            if (pLocal2->n1A4 != 0)
            {
                int nLocal11 = pLocal2->n1A4;
                D2SeedStrc* pLocal12 = UNITS_GetSeed(pArg1);
                tLocal4.n50 = sub_0000000140491100(pLocal12, nLocal11);
            }
            ROOM* pLocal13 = UnitGetRoom(pArg1);
            pLocal13 = COLLISION_GetRoomBySubTileCoordinates(pLocal13, tLocal4.n24, tLocal4.n28);
            if (pLocal13)
            {
                sub_000000014061AB90(&tLocal4, nLocal5);
                ++nLocal5;
            }
        }
    }
}
