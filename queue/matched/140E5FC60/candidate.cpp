// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
void sub_00000001409F5BD0(UNIT*, int);   // 0x00000001409F5BD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140C9DF60(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0

// 0x0000000140E5FC60
int sub_0000000140E5FC60(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_00000001409F5770(pArg2);
    int nLocal2 = sub_00000001409F57A0(pArg2);
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    ROOM* pLocal4 = COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal1, nLocal2);
    if (!pLocal4)
    {
        UNIT* pLocal5 = (UNIT*)sub_0000000140CC44A0(pArg2);
        if (pLocal5)
            pLocal4 = UnitGetRoom(pLocal5);
    }
    if (!sub_0000000140C9DF60(pArg1, pArg2, pLocal4, nLocal1, nLocal2, 0, 0))
        return 0;
    sub_00000001409F5BD0(pArg2, 1);
    return 1;
}
