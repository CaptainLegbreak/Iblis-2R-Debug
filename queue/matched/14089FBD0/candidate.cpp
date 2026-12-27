// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct Object_14057F5D0;
struct ROOM;
struct UNIT;
struct Object_14089FBD0;
struct Object_14089FBD0_1;
struct Object_14089FBD0
{
    long long _unk0x00[2];
};
struct Object_14089FBD0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* _unk0x10[2];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int _unk0x2C;
    void* _unk0x30[1];
    int _unk0x38;
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int _unk0x44;
    void* _unk0x48[11];
};

void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014089FBD0
void SKILLDESC_MissileScatter(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    Object_14089FBD0 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_0000000140A3EC10((D2SeedStrc*)pLocal1, nArg2);
    int nLocal3 = nArg6 * nArg6;
    int nLocal4 = nLocal3;
    int nLocal5 = nArg6 << 1;
    Object_14089FBD0_1 tLocal6;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal6));
    memset(&tLocal6, 0, 152);
    tLocal6.n00 = 1;
    tLocal6.p08 = pArg1;
    tLocal6.n3C = nArg7;
    tLocal6.n40 = nArg8;
    tLocal6.n20 = nArg3;
    void* pLocal7 = UnitGetRoom((UNIT*)pArg1);
    int nLocal8 = 0;
    for (; nLocal8 < nLocal4; ++nLocal8)
    {
        int nLocal9 = nArg6 - sub_0000000140491090((D2SeedStrc*)pLocal1, nLocal5);
        int nLocal10 = nArg6 - sub_0000000140491090((D2SeedStrc*)pLocal1, nLocal5);
        if (nLocal9 * nLocal9 + nLocal10 * nLocal10 <= nLocal3)
        {
            tLocal6.n24 = nArg4 + nLocal9;
            tLocal6.n28 = nArg5 + nLocal10;
            void* pLocal11 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal7, tLocal6.n24, tLocal6.n28);
            if (pLocal11)
            {
                sub_000000014061AB90(&tLocal6, 0);
            }
        }
    }
}
