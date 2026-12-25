// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2ClientStrc;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2ClientStrc
{
    char _unk0x00[0x2B0];
    D2GameStrc* ptGame;                     // 0x2B0
    char _unk0x2B8[0x8];
    ROOM* p2C0;                             // 0x2C0
    char _unk0x2C8[0x6B0];
    int n978;                               // 0x978
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void sub_0000000140BE5240(void*, void*, void*, int);   // 0x0000000140BE5240
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
void sub_0000000140C878A0(void*, void*, void*);   // 0x0000000140C878A0
void sub_0000000140C87DE0(void*);   // 0x0000000140C87DE0
bool sub_0000000140C8F820(D2GameStrc*, int);   // 0x0000000140C8F820
void sub_0000000140C907D0(void*, ROOM*, D2ClientStrc*);   // 0x0000000140C907D0
void sub_0000000140C90930(void*, ROOM*, void*);   // 0x0000000140C90930

// 0x0000000140C87E80
void sub_0000000140C87E80(D2ClientStrc* ptClient, ROOM* hRoomNew)
{
#line 1474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient);
#line 1475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(ptClient->ptGame);
    if (!ptClient || !ptClient->ptGame)
        return;
    ROOM* hRoomOld = ptClient->p2C0;
#line 1482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Clients.cpp"
    D2_ASSERT(hRoomOld != hRoomNew);
    if (hRoomOld == hRoomNew)
        return;
    sub_0000000140C878A0(ptClient, hRoomNew, hRoomOld);
    ROOM** pLocal1 = nullptr;
    int nLocal2 = 0;
    if (hRoomNew)
        DUNGEON_GetAdjacentRoomsListFromRoom(hRoomNew, &pLocal1, &nLocal2);
    ROOM** pLocal3 = nullptr;
    int nLocal4 = 0;
    if (hRoomOld)
        DUNGEON_GetAdjacentRoomsListFromRoom(hRoomOld, &pLocal3, &nLocal4);
    int nLocal5 = 0;
    int nLocal6;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        nLocal6 = 0;
        for (; nLocal6 < nLocal4; ++nLocal6)
        {
            if (pLocal1[nLocal5] == pLocal3[nLocal6])
                break;
        }
        if (nLocal6 >= nLocal4)
            sub_0000000140C907D0(ptClient->ptGame, pLocal1[nLocal5], ptClient);
    }
    nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        nLocal6 = 0;
        for (; nLocal6 < nLocal2; ++nLocal6)
        {
            if (pLocal3[nLocal5] == pLocal1[nLocal6])
                break;
        }
        if (nLocal6 >= nLocal2)
        {
            sub_0000000140C90930(ptClient->ptGame, pLocal3[nLocal5], ptClient);
            if (ptClient->p2C0 == pLocal3[nLocal5])
            {
                UNIT* pLocal7 = CLIENTS_GetPlayerFromClient(ptClient, 0);
                D2GameStrc* pLocal8 = ptClient->ptGame;
                sub_0000000140BE5240(pLocal8, pLocal7, ptClient, 0);
            }
        }
    }
    ptClient->p2C0 = hRoomNew;
    int nLocal9 = DUNGEON_GetLevelIdFromRoom(ptClient->p2C0);
    D2GameStrc* pLocal10 = ptClient->ptGame;
    if (sub_0000000140C8F820(pLocal10, nLocal9))
        ptClient->n978 = 1;
    sub_0000000140C87DE0(ptClient);
}
