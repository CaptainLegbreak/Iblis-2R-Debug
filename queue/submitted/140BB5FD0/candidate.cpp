// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;
struct Object_140BB5FD0;
struct Object_140BB5FD0
{
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140BB9AC0(void*, ROOM*, int, int(*)(void*), UNIT*);   // 0x0000000140BB9AC0
void* sub_0000000140BC1CD0(void*);   // 0x0000000140BC1CD0

// 0x0000000140BB5FD0
int sub_0000000140BB5FD0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    Object_140BB5FD0 tLocal2 = {};
    sub_0000000140BB9AC0(pArg1, (ROOM*)pLocal1, 1, (int(*)(void*))sub_0000000140BC1CD0(&tLocal2), (UNIT*)pArg2);
    return 1;
}
