// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2LevelsTxt;
struct ROOM;
struct UNIT;
struct D2LevelsTxt
{
    char _unk0x00[0xE];
    unsigned char nTeleport;            // 0x0E
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FE570(void*, int, int, int);   // 0x00000001409FE570
// iblis: differs the types here are placeholders, and the code is the same
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E20690
int sub_0000000140E20690(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1;
    int nLocal2;
    D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal1, &nLocal2);
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    if (!pLocal3)
        return 0;
    int nLocal4 = RoomGetLevelID(pLocal3);
    unsigned char nLocal5 = pArg1->gameVersion;
    D2LevelsTxt* pLocal6 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(nLocal5, nLocal4);
    if (!pLocal6 || !pLocal6->nTeleport)
        return 0;
    if (pLocal6->nTeleport == 2 && sub_00000001409FE570(pArg2, nLocal1, nLocal2, 0x804))
        return 0;
    return PlayerTrackMovement_ValidateMove(pArg1, pArg2, nullptr, nLocal1, nLocal2, 0, 0);
}
