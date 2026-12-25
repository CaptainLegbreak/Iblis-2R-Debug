// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;
struct Object_140F289C0;
struct Object_140F289C0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
void sub_00000001409A5340(void*, int);   // 0x00000001409A5340
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140F289C0
void ACT4Q1_UnitIterate_SetPrimaryGoalDone(Object_140F289C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 25, 0) == 1 || sub_00000001409A5180((void**)pLocal1, 25, 1))
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID((ROOM*)pLocal2);
    if (!nLocal3 || sub_00000001409A5C40(pArg1->n106, nLocal3) != 3)
    {
        return;
    }
    sub_00000001409A5220((void**)pLocal1, 25, 13);
    sub_00000001409A5220((void**)pLocal1, 25, 1);
    sub_00000001409A5340(pLocal1, 25);
}
