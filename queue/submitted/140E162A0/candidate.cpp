// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BC9360_1;
struct Object_140E16080;
struct ROOM;
struct UNIT;
struct Object_140E162A0;
struct Object_140E162A0
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                 // 0x106
};

int RoomGetLevelID(void*);   // 0x000000014090C630
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(Object_140BC9360_1*, void*);   // 0x0000000140BC9360
void sub_0000000140E16080(Object_140E16080*, UNIT*);   // 0x0000000140E16080

// 0x0000000140E162A0
void ACT5Q5_UnitIterate_SetPrimaryGoalDone(Object_140E162A0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((Object_140BC9360_1*)pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 39, 0))
    {
        return;
    }
    if (STATLIST_GetUnitBaseStat((UNIT*)pArg2, 12, 0) < (pArg1->n104 + 1) * 20)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID(pLocal2);
    if (!nLocal3 || sub_00000001409A5C40(pArg1->n106, nLocal3) != 4)
    {
        return;
    }
    sub_00000001409A5220((void**)pLocal1, 39, 0);
    sub_00000001409A5220((void**)pLocal1, 39, 13);
    sub_0000000140E16080((Object_140E16080*)pArg1, (UNIT*)pArg2);
}
