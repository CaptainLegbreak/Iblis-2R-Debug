// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

typedef int (*Fn_140AE6180)(bool, void*, void*);
struct Object_140AE6180;
struct ROOM;
struct Room;
struct UNIT;
struct Object_140AE6180
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    ROOM* p18;                              // 0x18
    Fn_140AE6180 p20;                       // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

extern char g_0000000145CEDBF3[];   // 0x0000000145CEDBF3
extern char g_0000000145CEDBF4[];   // 0x0000000145CEDBF4
void sub_000000014048D3E0(void*);   // 0x000000014048D3E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014048D5D0(void*, void*);   // 0x000000014048D5D0
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
// iblis: differs the types here are placeholders, and the code is the same
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void* sub_000000014090E170(void*);   // 0x000000014090E170
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
int sub_0000000140AE6460(void*, void*);   // 0x0000000140AE6460
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE6900(void*, int, int, int);   // 0x0000000140AE6900
int sub_0000000140AE69C0(void*, int, int, int);   // 0x0000000140AE69C0
void* sub_0000000140AE6FF0(void*);   // 0x0000000140AE6FF0
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140AE6180
int sub_0000000140AE6180(unsigned char nArg1, Object_140AE6180* ufData)
{
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(ufData);
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(ufData);
    sub_000000014048D3E0(&ufData->n00);
    if (!ufData->p18)
    {
        LOGMANAGER_LogWritePrefixedLine((char const*)g_0000000145CEDBF3, (char const*)"[UnitFindCullRange] no ufData->hRoom!");
        LOGMANAGER_LogWritePrefixedLine((char const*)g_0000000145CEDBF4, (char const*)"    nX = %d, nY = %d, nRange = %d", ufData->n34, ufData->n38, ufData->n3C);
        return 0;
    }
    Room** pLocal1;
    unsigned int nLocal2;
    if (!sub_0000000140AE6900(ufData->p18, ufData->n34, ufData->n38, ufData->n3C))
    {
        pLocal1 = (Room**)(&ufData->p18);
        nLocal2 = 1;
    }
    else
        DUNGEON_GetAdjacentRoomsListFromRoom(ufData->p18, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4 = 1;
        if (ufData->n30 & 0x2000 && DungeonTestRoomTown(pLocal1[(unsigned long long)nLocal3]))
            nLocal4 = 0;
        if (nLocal4 != 0)
        {
            if (!sub_0000000140AE69C0(pLocal1[(unsigned long long)nLocal3], ufData->n34, ufData->n38, ufData->n3C))
                continue;
            UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal1[(unsigned long long)nLocal3]);
            while (pLocal5)
            {
                UNIT* pLocal6 = sub_00000001409F4150(pLocal5);
                if ((ufData->p20 ? ufData->p20(*(bool*)&nArg1, pLocal5, ufData->p28) : sub_0000000140AE6460(pLocal5, ufData->p28)) != 0)
                {
                    Object_140AE6180* pLocal7 = ufData;
                    sub_000000014048D5D0(pLocal7, &pLocal5);
                }
                pLocal5 = pLocal6;
            }
        }
    }
    return sub_0000000140382210((unsigned long long)(sub_0000000140AE6FF0(&ufData->n00)));
}
