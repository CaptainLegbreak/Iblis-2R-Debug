// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_00000001409A5340(void*, int);   // 0x00000001409A5340
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D86FF0(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140EA9D60(void*, void*, void*);   // 0x0000000140EA9D60
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140EA9E90
int sub_0000000140EA9E90(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 12, 0) == 1 || sub_00000001409A5180(pLocal1, 12, 1) == 1)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    int nLocal3;
    if (pLocal2 && (nLocal3 = DUNGEON_GetLevelIdFromRoom(pLocal2)) == 74)
    {
        sub_00000001409A5220(pLocal1, 12, 13);
        sub_00000001409A5220(pLocal1, 12, 1);
        sub_00000001409A5220(pLocal1, 12, 0);
        sub_00000001409A5340(pLocal1, 12);
        sub_00000001409A5220(pLocal1, 12, 8);
        sub_00000001409A5220(pLocal1, 12, 7);
        unsigned short nLocal4 = sub_0000000140C9E490(pArg2);
        if (nLocal4 != 0xFFFF)
            sub_0000000140D86FF0(pArg1, nLocal4, (void*)sub_0000000140EA9D60, nullptr);
    }
    return 0;
}
