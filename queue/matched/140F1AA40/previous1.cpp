// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F1A950;
struct ROOM;
struct UNIT;

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140D86FF0(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
void sub_0000000140DA0FE0(void*, void*);   // 0x0000000140DA0FE0
void sub_0000000140F1A950(Object_140F1A950*, UNIT*, void*);   // 0x0000000140F1A950

// 0x0000000140F1AA40
int sub_0000000140F1AA40(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 4, 0) == 1 || sub_00000001409A5180(pLocal1, 4, 1) == 1)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    int nLocal3;
    if (pLocal2 && (nLocal3 = DUNGEON_GetLevelIdFromRoom(pLocal2)) == 38)
    {
        sub_00000001409A5220(pLocal1, 4, 13);
        sub_00000001409A5220(pLocal1, 4, 1);
        sub_0000000140DA0FE0(pArg1, pArg2);
        unsigned short nLocal4 = sub_0000000140C9E490(pArg2);
        if (nLocal4 != 0xFFFF)
            sub_0000000140D86FF0(pArg1, nLocal4, (void*)sub_0000000140F1A950, nullptr);
    }
    return 0;
}
