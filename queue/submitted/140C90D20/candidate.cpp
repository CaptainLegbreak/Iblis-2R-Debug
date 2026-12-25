// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct Object_140C90D20;
struct ROOM;
struct UNIT;
struct Object_140C90D20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_140C90D20* p08;                  // 0x08
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090CCF0(void*);   // 0x000000014090CCF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C76EA0(void*, unsigned char, unsigned char, int);   // 0x0000000140C76EA0
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140C90D20
void sub_0000000140C90D20(ROOM* hRoom, D2ClientStrc* pArg2)
{
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hRoom);
    void** pLocal1;
    unsigned int nLocal2;
    DUNGEON_GetAdjacentRoomsListFromRoom(hRoom, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    UNIT* hUnit = CLIENTS_GetPlayerFromClient(pArg2, 0);
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    D2_ASSERT(hUnit);
    int nLocal3 = UnitGetType(hUnit);
    int nLocal4 = UNITS_GetUnitId(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp", 142);
    for (unsigned int nLocal5 = 0; nLocal5 < nLocal2; ++nLocal5)
    {
        Object_140C90D20* pLocal6 = (Object_140C90D20*)sub_000000014090CCF0(pLocal1[(unsigned long long)nLocal5]);
        while (pLocal6)
        {
            if (pLocal6->n00 != nLocal3 || pLocal6->n04 != nLocal4)
                sub_0000000140C76EA0(pArg2, 10, (unsigned char)pLocal6->n00, pLocal6->n04);
            pLocal6 = pLocal6->p08;
        }
    }
}
