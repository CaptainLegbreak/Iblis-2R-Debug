// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_140BC9360_1;
struct Object_140C833A0;
struct ROOM;
struct UNIT;
struct Object_140E17C90;
struct Object_140E17C90
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                 // 0x106
};

int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(Object_140BC9360_1*, void*);   // 0x0000000140BC9360
void sub_0000000140C833A0(Object_140C833A0*, int, int);   // 0x0000000140C833A0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140E17C90
void ACT5Q6_UnitIterate_SetPrimaryGoalDone(Object_140E17C90* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((Object_140BC9360_1*)pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 40, 0) == 1 || sub_00000001409A5180((void**)pLocal1, 40, 1) == 1)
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
    sub_00000001409A5220((void**)pLocal1, 40, 0);
    sub_00000001409A5220((void**)pLocal1, 40, 13);
    int nLocal4 = pArg1->n104;
    void* pLocal5 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140C833A0((Object_140C833A0*)pLocal5, 5, nLocal4);
}
