// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct ROOM;
struct UNIT;

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910

// 0x0000000140C7E430
unsigned char sub_0000000140C7E430(D2ClientStrc* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return 1;
    UNIT* pLocal1 = CLIENTS_GetPlayerFromClient(pArg1, 0);
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    if (pLocal2)
    {
        ROOM** pLocal3;
        int nLocal4;
        DUNGEON_GetAdjacentRoomsListFromRoom(pLocal2, &pLocal3, &nLocal4);
        ROOM* pLocal5 = UnitGetRoom(pArg2);
        for (int nLocal6 = 0; nLocal6 < nLocal4; ++nLocal6)
        {
            if (pLocal5 == pLocal3[nLocal6])
                return 1;
        }
    }
    return 0;
}
