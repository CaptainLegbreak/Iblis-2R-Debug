// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct Object_14090BDD0;
struct Object_14090C1E0;
struct Object_14090C1E0_1;
struct Object_14090C1E0_2;
struct ROOM;
struct Room;
struct UNIT;

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern int g_0000000149D5E170;   // 0x0000000149D5E170
void sub_0000000140491E30(int);   // 0x0000000140491E30
void sub_00000001404B9730(UNIT*);   // 0x00000001404B9730
int sub_00000001404E9640(void(*)());   // 0x00000001404E9640
void sub_000000014057C200(ROOM*);   // 0x000000014057C200
int sub_000000014090BDD0(Object_14090BDD0*);   // 0x000000014090BDD0
void sub_000000014090C1E0(Object_14090C1E0_2*, Object_14090C1E0*, Object_14090C1E0_1*);   // 0x000000014090C1E0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014090D280(unsigned char, int);   // 0x000000014090D280
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void* sub_00000001409E8DC0(D2DynamicPathStrc*);   // 0x00000001409E8DC0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UnitSetPortalFlags(UNIT*, unsigned int);   // 0x00000001409FC650
unsigned int UnitGetPortalFlags(UNIT*);   // 0x00000001409FC6E0

// 0x00000001404A3580
void PLAYER_UpdateRoomState(void* pArg1)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = RoomGetLevelID((ROOM*)pLocal1);
    unsigned int nLocal3 = UnitGetPortalFlags((UNIT*)pArg1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    nLocal3 |= sub_000000014090D280(nLocal4, nLocal2);
    UnitSetPortalFlags((UNIT*)pArg1, nLocal3);
    void* pLocal5 = UnitGetRoom((UNIT*)pArg1);
    void* pLocal6 = sub_00000001409E8DC0((D2DynamicPathStrc*)sub_00000001409F41F0((UNIT*)pArg1));
    void* pLocal7 = gpGlobal_007A0634;
    sub_000000014090C1E0((Object_14090C1E0_2*)pLocal7, (Object_14090C1E0*)pLocal6, (Object_14090C1E0_1*)pLocal5);
    int nLocal8;
    if (DungeonTestRoomTown((Room*)pLocal1))
    {
        nLocal8 = 1;
    }
    else
    {
        nLocal8 = 0;
    }
    if (g_0000000149D5E170 != nLocal8 && !nLocal8)
    {
        sub_00000001404B9730((UNIT*)pArg1);
    }
    g_0000000149D5E170 = nLocal8;
    sub_0000000140491E30(sub_000000014090BDD0((Object_14090BDD0*)pLocal1));
    sub_000000014057C200((ROOM*)pLocal1);
    sub_00000001404E9640((void(*)())pLocal1);
}
