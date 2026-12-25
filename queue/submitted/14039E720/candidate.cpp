// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x000000014039E720
void* UnitGetCenterRoom()
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    return pLocal1 ? UnitGetRoom((UNIT*)pLocal1) : 0;
}
