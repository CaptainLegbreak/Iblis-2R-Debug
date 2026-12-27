// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
};

int RoomGetLevelID(void*);   // 0x000000014090C630
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E16080(D2GameStrc*, UNIT*);   // 0x0000000140E16080
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E162A0
void ACT5Q5_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 39, 0))
    {
        return;
    }
    if (STATLIST_GetUnitBaseStat((UNIT*)pArg2, 12, 0) < (pArg1->bDifficultyLevel + 1) * 20)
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
    sub_00000001409A5220((void**)pLocal1, 39, 0);
    sub_00000001409A5220((void**)pLocal1, 39, 13);
    sub_0000000140E16080((D2GameStrc*)pArg1, (UNIT*)pArg2);
}
