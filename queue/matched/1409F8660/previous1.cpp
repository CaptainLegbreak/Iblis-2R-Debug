// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_00000001409F7240(UNIT*);   // 0x00000001409F7240
int sub_00000001409F74C0(void*);   // 0x00000001409F74C0
// iblis: differs this caller does not show the class behind the pointer
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A360B0(void*, int, int, int, int, int);   // 0x0000000140A360B0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409F8660
void UNITS_FreeCollisionPath(UNIT* pArg1)
{
    int nLocal1 = sub_00000001409F74C0(pArg1);
    int nLocal2 = sub_00000001409F7240(pArg1);
    int nLocal3 = GetCachedSizeX(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    int nLocal5 = UnitGetGameX(pArg1);
    ROOM* pLocal6 = UnitGetRoom(pArg1);
    sub_0000000140A360B0(pLocal6, nLocal5, nLocal4, nLocal3, nLocal2, nLocal1);
}
