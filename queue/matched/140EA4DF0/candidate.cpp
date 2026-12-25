// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EA4DF0;
struct ROOM;
struct UNIT;
struct Object_140EA4DF0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
bool sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140DA0FE0(void*, void*);   // 0x0000000140DA0FE0

// 0x0000000140EA4DF0
void sub_0000000140EA4DF0(Object_140EA4DF0* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 9, 0) == 1 || sub_00000001409A5180(pLocal1, 9, 1) == 1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    int nLocal3 = DUNGEON_GetLevelIdFromRoom(pLocal2);
    if (nLocal3 == 0 || sub_00000001409A5C40(pArg1->n106, nLocal3) != true)
        return;
    sub_00000001409A5220(pLocal1, 9, 13);
    sub_00000001409A5220(pLocal1, 9, 1);
    sub_00000001409A5220(pLocal1, 9, 5);
    sub_0000000140DA0FE0(pArg1, pArg2);
}
