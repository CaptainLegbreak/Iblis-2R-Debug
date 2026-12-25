// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct ROOM;
struct Room;
struct UNIT;

int sub_00000001404AA320(int*);   // 0x00000001404AA320
void* bcMax(void*, void*);   // 0x00000001404AA3B0
void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
void sub_00000001409E9160(void*, void*);   // 0x00000001409E9160
unsigned short sub_00000001409E9C70(void*);   // 0x00000001409E9C70
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140AF0330(UNIT*, int);   // 0x0000000140AF0330
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF1860(void*);   // 0x0000000140AF1860
void sub_0000000140AF18A0(void*, int);   // 0x0000000140AF18A0

// 0x0000000140AF5BB0
int sub_0000000140AF5BB0(UNIT* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (DungeonTestRoomTown((Room*)pLocal1))
        return 2;
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
    if (!pLocal2)
        return 2;
    int nLocal3 = sub_0000000140AF1860(pArg1);
    unsigned short nLocal4 = sub_00000001409E9C70(pLocal2);
    bool bLocal5 = !pArg3 && nLocal4 & 4;
    if (!(nLocal3 & 4))
    {
        unsigned char nLocal6 = 0;
        if (bLocal5)
            nLocal6 = 1;
        else if (MISSILE_GetFramesLeft(pArg1) <= 0)
            nLocal6 = 1;
        if (nLocal6)
        {
            if (!pArg2)
                return 2;
            int nLocal7 = 50;
            int nLocal8 = sub_00000001409A26A0(pArg1, pArg2);
            int nLocal9 = *(int*)sub_0000000140618580(&nLocal8, &nLocal7);
            nLocal9 <<= 16;
            int nLocal10 = sub_00000001409E86B0(pLocal2);
            int nLocal11 = sub_00000001404AA320(&nLocal10) << 4;
            if (nLocal11 == 0)
                return 2;
            int nLocal12 = nLocal9 / nLocal11;
            int nLocal13 = 1;
            nLocal12 = *(int*)bcMax(&nLocal13, &nLocal12);
            sub_0000000140AF18A0(pArg1, 4);
            sub_0000000140AF0330(pArg1, nLocal12);
            sub_0000000140AF0560(pArg1, nLocal12);
            sub_00000001409E9160(pLocal2, pArg2);
            sub_00000001409E7B60(pLocal2, pArg1, 0, 1);
            return 0;
        }
    }
    else
    {
        if (bLocal5)
            return 2;
        if (MISSILE_GetFramesLeft(pArg1) <= 0)
            return 2;
    }
    return 1;
}
