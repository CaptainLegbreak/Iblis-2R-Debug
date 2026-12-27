// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct ROOM;
struct UNIT;
struct Object_140D92010;
struct Object_140D92010
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
// iblis: differs the result is used here
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void ITEMS_DropGold(void*, void*, void*);   // 0x0000000140C07950
// iblis: differs the types here are placeholders, and the code is the same

// one object in the frame
struct Group_140D92010_1
{
    int nLocal1;
    int nLocal2;
};

// 0x0000000140D92010
void sub_0000000140D92010(Object_140D92010* pArg1)
{
    if (!UnitGetMode((UNIT const*)pArg1->p08))
    {
        UNITS_ChangeAnimMode(pArg1->p08, 2);
        Group_140D92010_1 tGroup1;
        tGroup1.nLocal1 = pArg1->n28;
        tGroup1.nLocal2 = pArg1->n2C;
        int nLocal3 = sub_0000000140A3ED60(pArg1->p18, 9) + 1;
        int nLocal4 = 0;
        for (; nLocal4 < nLocal3; ++nLocal4)
        {
            int nLocal5 = sub_0000000140491090((D2SeedStrc*)pArg1->p18, 4);
            int nLocal6 = sub_0000000140491090((D2SeedStrc*)pArg1->p18, 4);
            void* pLocal7 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg1->p10, tGroup1.nLocal1 + nLocal5, tGroup1.nLocal2 + nLocal6);
            if (pLocal7 == pArg1->p10)
            {
                tGroup1.nLocal1 = pArg1->n28 + nLocal5;
                tGroup1.nLocal2 = pArg1->n2C + nLocal6;
                if (!COLLISION_CheckMaskWithSizeXY((ROOM*)pLocal7, tGroup1.nLocal1, tGroup1.nLocal2, 1, 1, 0x3F11))
                {
                    ITEMS_DropGold(pArg1->p00, pArg1->p10, &tGroup1.nLocal1);
                }
            }
        }
    }
}
