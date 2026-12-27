// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2PetAiParamsStrc;
struct Object_140F0BDD0;
struct ROOM;
struct Room;
struct UNIT;
struct Object_140EFE7C0;
struct Object_140EFE7C0_1;
struct alignas(8) Object_140EFE7C0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x21C];
};
struct alignas(8) Object_140EFE7C0_1
{
    void* _unk0x00[4];
};

struct IntSettings
{
    ~IntSettings();   // 0x0000000140F0C260
    void* _unk0x00[1];
};
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int sub_0000000140CC37F0(UNIT*, UNIT*);   // 0x0000000140CC37F0
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void AIPET_InitParamsFromStats(void*, void*, void*, void*, void*);   // 0x0000000140EFF450
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000140F01100(void*, UNIT*, UNIT*, D2PetAiParamsStrc*);   // 0x0000000140F01100
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140F05E70(void*, void*, void*, void*);   // 0x0000000140F05E70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F0A810(void*, void*);   // 0x0000000140F0A810
void* sub_0000000140F0B3D0(void*, void*, void*, void*);   // 0x0000000140F0B3D0
void* sub_0000000140F0BDD0(Object_140F0BDD0*);   // 0x0000000140F0BDD0
void sub_0000000140F0C100(void*);   // 0x0000000140F0C100

// 0x0000000140EFE7C0
void sub_0000000140EFE7C0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = AIGENERAL_GetMinionOwner(pArg2);
    Object_140EFE7C0 tLocal2;
    sub_0000000140F0BDD0((Object_140F0BDD0*)(&tLocal2.n18));
    AIPET_InitParamsFromStats(pArg1, pArg2, pLocal1, pArg3, &tLocal2.n18);
    Object_140EFE7C0_1 tLocal3;
    sub_0000000140F0A810(&tLocal3, sub_0000000140F0B3D0(&tLocal2, &pArg2, &tLocal2.n18, &pArg3));
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0);
    int nLocal4 = pLocal1 ? sub_0000000140CC37F0((UNIT*)pArg2, (UNIT*)pLocal1) : 0;
    if (pLocal1 && nLocal4 > tLocal2.n18 && sub_0000000140F01100(pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, (D2PetAiParamsStrc*)(&tLocal2.n18)))
    {
        sub_0000000140F0C100(&tLocal3);
        ((IntSettings*)(&tLocal2.n18))->IntSettings::~IntSettings();
        return;
    }
    if (!DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg2)) && (!pLocal1 || !DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal1))) && sub_0000000140F05E70(pArg1, pArg2, pLocal1, &tLocal2.n18))
    {
        sub_0000000140F0C100(&tLocal3);
        ((IntSettings*)(&tLocal2.n18))->IntSettings::~IntSettings();
        return;
    }
    if (sub_0000000140F01100(pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, (D2PetAiParamsStrc*)(&tLocal2.n18)))
    {
        sub_0000000140F0C100(&tLocal3);
        ((IntSettings*)(&tLocal2.n18))->IntSettings::~IntSettings();
        return;
    }
    int nLocal5 = 15;
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 15);
    sub_0000000140F0C100(&tLocal3);
    ((IntSettings*)(&tLocal2.n18))->IntSettings::~IntSettings();
}
