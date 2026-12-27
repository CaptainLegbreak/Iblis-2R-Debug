// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_00000001409D8330(int, int, int, int, void*, int);   // 0x00000001409D8330
// iblis: differs the class name of a placeholder constructor is not the function's name
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x00000001409D83B0
int sub_00000001409D83B0(int nArg1, int nArg2, UNIT* pArg3, int nArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg3);
    int nLocal2 = UnitGetGameY(pArg3);
    int nLocal3 = UnitGetGameX(pArg3);
    return sub_00000001409D8330(nArg1, nArg2, nLocal3, nLocal2, pLocal1, nArg4);
}
