// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;

int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140CCC050
int PLRMSG_CheckSameAct(void* pArg1, void* pArg2)
{
    int nLocal1 = RoomGetLevelID(UnitGetRoom((UNIT*)pArg1));
    int nLocal2 = RoomGetLevelID(UnitGetRoom((UNIT*)pArg2));
    return sub_00000001409A5C40(UnitGetGameVersion((UNIT const*)pArg1), nLocal1) == sub_00000001409A5C40(UnitGetGameVersion((UNIT const*)pArg1), nLocal2);
}
