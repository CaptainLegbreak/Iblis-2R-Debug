// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1404B2860;
struct Object_1404B3B20_1;
struct ROOM;
struct UNIT;
struct Object_1404B2860
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};

int sub_0000000140421910();   // 0x0000000140421910
void* UNITSND_FindFloorTileAt(void*, int, int);   // 0x00000001404B3A20
int sub_00000001404B3B20(void*, Object_1404B3B20_1*);   // 0x00000001404B3B20
unsigned long long sub_00000001406EE1C0(int);   // 0x00000001406EE1C0
// iblis: differs eight bytes of the result are used here
void* sub_00000001406EE200(void*);   // 0x00000001406EE200
// iblis: differs the types here are placeholders, and the code is the same
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x00000001404B2860
int sub_00000001404B2860(UNIT* pArg1)
{
    int nLocal1 = sub_0000000140421910();
    Object_1404B2860* pLocal2 = (Object_1404B2860*)sub_00000001406EE200((void*)sub_00000001406EE1C0(nLocal1));
    int nLocal3 = 1;
    if (pLocal2 && pLocal2->n14 > 0 && pLocal2->n14 < 7)
        nLocal3 = pLocal2->n14;
    int nLocal4 = UnitGetGameX(pArg1);
    int nLocal5 = UnitGetGameY(pArg1);
    ROOM* pLocal6 = UnitGetRoom(pArg1);
    if (!pLocal6)
        return 0;
    int nLocal7 = 0;
    Object_1404B3B20_1* pLocal8 = (Object_1404B3B20_1*)UNITSND_FindFloorTileAt(pLocal6, nLocal4, nLocal5);
    if (pLocal8)
        nLocal7 = sub_00000001404B3B20(pLocal6, pLocal8);
    else
    {
        void** pLocal9;
        int nLocal10;
        DUNGEON_GetAdjacentRoomsListFromRoom(pLocal6, (ROOM***)(&pLocal9), &nLocal10);
        for (int nLocal11 = 0; nLocal11 < nLocal10; ++nLocal11)
        {
            pLocal8 = (Object_1404B3B20_1*)UNITSND_FindFloorTileAt(pLocal9[nLocal11], nLocal4, nLocal5);
            if (pLocal8)
            {
                nLocal7 = sub_00000001404B3B20(pLocal6, pLocal8);
                break;
            }
        }
    }
    return nLocal7 != 0 ? nLocal7 : nLocal3;
}
