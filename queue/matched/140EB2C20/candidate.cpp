// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;

int sub_00000001403A84D0(unsigned char, int);   // 0x00000001403A84D0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140EB2C20
int sub_0000000140EB2C20(unsigned char nArg1, int nArg2, ROOM* pArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1;
    int nLocal2;
    switch (sub_00000001403A8E10(nArg1, sub_00000001403A84D0(nArg1, nArg2)))
    {
    case 206:
        nLocal1 = nArg4;
        nLocal2 = nArg5 + 3;
        pArg3 = COLLISION_GetRoomBySubTileCoordinates(pArg3, nLocal1, nLocal2);
        if (!pArg3)
            return 0;
        if ((unsigned short)sub_0000000140A355A0(pArg3, nLocal1, nLocal2, 2, 0x3C01))
            return 0;
        break;
    case 228:
        nLocal1 = nArg4;
        nLocal2 = nArg5 + 2;
        pArg3 = COLLISION_GetRoomBySubTileCoordinates(pArg3, nLocal1, nLocal2);
        if (!pArg3)
            return 0;
        if ((unsigned short)sub_0000000140A355A0(pArg3, nLocal1, nLocal2, 2, 0x3C01))
            return 0;
        break;
    case 334:
        nLocal1 = nArg4 - 2;
        nLocal2 = nArg5 - 2;
        pArg3 = COLLISION_GetRoomBySubTileCoordinates(pArg3, nLocal1, nLocal2);
        if (!pArg3)
            return 0;
        if ((unsigned short)sub_0000000140A355A0(pArg3, nLocal1, nLocal2, 2, 448))
            return 0;
        break;
    case 298:
        if (nArg6 != 0)
            return 1;
        nLocal1 = nArg4;
        nLocal2 = nArg5;
        pArg3 = COLLISION_GetRoomBySubTileCoordinates(pArg3, nLocal1, nLocal2);
        if (!pArg3)
            return 0;
        if ((unsigned short)sub_0000000140A355A0(pArg3, nLocal1, nLocal2, 2, 0x3C01))
            return 0;
        break;
    case 528:
        nLocal1 = nArg4 + 2;
        nLocal2 = nArg5 + 4;
        pArg3 = COLLISION_GetRoomBySubTileCoordinates(pArg3, nLocal1, nLocal2);
        if (!pArg3)
            return 0;
        if ((unsigned short)sub_0000000140A355A0(pArg3, nLocal1, nLocal2, 2, 0x3C01))
            return 0;
    }
    return 1;
}
