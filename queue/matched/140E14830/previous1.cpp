// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;
struct Object_140E14830;
struct Object_140E14830
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140E14830
void ACT5Q4_UnitIterate_SetPrimaryGoalDone(Object_140E14830* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 38, 0) == 1 || sub_00000001409A5180(pLocal1, 38, 14) == 1 || sub_00000001409A5180(pLocal1, 38, 1) == 1 || sub_00000001409A5180(pLocal1, 38, 13) == 1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = DUNGEON_GetLevelIdFromRoom((ROOM*)pLocal2);
    if (!nLocal3 || DrlgGetActNum(pArg1->n106, nLocal3) != 4)
    {
        return;
    }
    if ((sub_00000001409A5180(pLocal1, 37, 0) || sub_00000001409A5180(pLocal1, 37, 1)) && !sub_00000001409A5180(pLocal1, 38, 0) && !sub_00000001409A5180(pLocal1, 38, 1))
    {
        sub_00000001409A5220(pLocal1, 38, 1);
        sub_00000001409A5220(pLocal1, 38, 13);
    }
}
