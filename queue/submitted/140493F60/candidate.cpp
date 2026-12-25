// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
bool sub_00000001409AF270(unsigned char, int);   // 0x00000001409AF270
bool sub_00000001409AF3D0(unsigned char, int);   // 0x00000001409AF3D0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140493F60
void sub_0000000140493F60(void* pArg1, void* pArg2)
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    *(int*)pArg1 = 0;
    *(int*)pArg2 = 0;
    if (pLocal1)
    {
        ROOM* pLocal2 = UnitGetRoom(pLocal1);
        int nLocal3 = DUNGEON_GetLevelIdFromRoom(pLocal2);
        *(int*)pArg1 = sub_00000001409AF270(UNITS_GetDataSet((UNIT const*)pLocal1), nLocal3) ? 1 : 0;
        *(int*)pArg2 = sub_00000001409AF3D0(UNITS_GetDataSet((UNIT const*)pLocal1), nLocal3) ? 1 : 0;
    }
}
