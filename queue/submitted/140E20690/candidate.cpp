// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140E20690;
struct ROOM;
struct UNIT;
struct Object_140E20690
{
    char _unk0x00[0xE];
    unsigned char n0E;                      // 0x0E
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void* sub_00000001409AF180(unsigned char, int);   // 0x00000001409AF180
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FE570(void*, int, int, int);   // 0x00000001409FE570
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int sub_0000000140C9DF60(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60

// 0x0000000140E20690
int sub_0000000140E20690(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1;
    int nLocal2;
    D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal1, &nLocal2);
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    if (!pLocal3)
        return 0;
    int nLocal4 = DUNGEON_GetLevelIdFromRoom(pLocal3);
    unsigned char nLocal5 = pArg1->nDataSet;
    Object_140E20690* pLocal6 = (Object_140E20690*)sub_00000001409AF180(nLocal5, nLocal4);
    if (!pLocal6 || !pLocal6->n0E)
        return 0;
    if (pLocal6->n0E == 2 && sub_00000001409FE570(pArg2, nLocal1, nLocal2, 0x804))
        return 0;
    return sub_0000000140C9DF60(pArg1, pArg2, nullptr, nLocal1, nLocal2, 0, 0);
}
