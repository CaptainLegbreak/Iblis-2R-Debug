// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_000000014090D630(void*, int, int, int);   // 0x000000014090D630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_IsCurrentRoomInvalid(void*);   // 0x00000001409F8700

// 0x00000001404A3520
void sub_00000001404A3520(void* pArg1)
{
    int nLocal1 = UnitGetGameX((UNIT*)pArg1);
    int nLocal2 = UnitGetGameY((UNIT*)pArg1);
    void* pLocal3 = UnitGetRoom((UNIT*)pArg1);
    sub_000000014090D630(pLocal3, nLocal1, nLocal2, UNITS_IsCurrentRoomInvalid(pArg1));
}
