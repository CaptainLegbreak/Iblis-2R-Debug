// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E0F330
void ACT5Q1_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 35, 0) == 1 || sub_00000001409A5180((void**)pLocal1, 35, 1) == 1 || sub_00000001409A5180((void**)pLocal1, 35, 13) == 1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID(pLocal2);
    if (!nLocal3 || sub_00000001409A5C40(pArg1->gameVersion, nLocal3) != 4)
    {
        return;
    }
    sub_00000001409A5220((void**)pLocal1, 35, 1);
    sub_00000001409A5220((void**)pLocal1, 35, 13);
}
