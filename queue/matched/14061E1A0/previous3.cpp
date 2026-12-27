// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct ROOM;
struct Record_1400C5F30;
struct Room;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x7C];
    int an7C[1];                            // 0x7C
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014039F820(void*, void*, int);   // 0x000000014039F820
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_000000014049AD40(UNIT*);   // 0x000000014049AD40
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void* sub_00000001409E9240(D2DynamicPathStrc*);   // 0x00000001409E9240
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF1860(void*);   // 0x0000000140AF1860

// 0x000000014061E1A0
void sub_000000014061E1A0(UNIT* pArg1, float fArg2)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 432);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    void* pLocal4 = sub_000000014039A770(pArg1);
    if (DungeonTestRoomTown((Room*)UnitGetRoom(pArg1)))
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (sub_0000000140AF1860(pArg1) & 1)
    {
        sub_000000014049AD40(pArg1);
        UNIT* pLocal5 = (UNIT*)sub_00000001409E9240((D2DynamicPathStrc*)sub_00000001409F41F0(pArg1));
        if (pLocal5 && (UnitIsDead(pLocal5) || pLocal4 && !sub_000000014039F820(pLocal4, pLocal5, -1)))
            pLocal5 = nullptr;
        int nLocal6 = pLocal3->an7C[0];
        if (nLocal6 <= 0)
            nLocal6 = 5;
        if (pLocal5 && !(sub_0000000140AF0A60(pArg1) % nLocal6))
        {
            int nLocal7 = sub_00000001409A26A0(pArg1, pLocal5);
            if (nLocal7 > 3 && nLocal7 < 25)
                PATH_CalculatePath(sub_00000001409F41F0(pArg1), pArg1, 0, 1);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
