// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140BB9C60(void*, void*, int);   // 0x0000000140BB9C60

// 0x0000000140BB2150
int sub_0000000140BB2150(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140BB9C60(pArg1, UnitGetRoom((UNIT*)pArg2), 1);
    return 1;
}
