// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2CoordStrc;
struct D2GameStrc;
struct D2PlayerDataStrc;
struct ROOM;
struct Room;
struct UNIT;
struct Object_140C63960_1;
struct Object_140C63960_2;
struct Object_140C63960_3;
struct Object_140C63960_4;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140C63960_1
{
    char _unk0x00[0x184];
    int n184;                           // 0x184
};
struct Object_140C63960_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140C63960_3
{
    void* p00;                          // 0x00
};
struct Object_140C63960_4
{
    char _unk0x00[0xA4];
    int nA4;                            // 0xA4
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
ROOM* sub_000000014090BF60(unsigned char, void*, int, int, void*, void*, int);   // 0x000000014090BF60
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(void*);   // 0x000000014090C630
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_000000014090D370(unsigned char, unsigned char);   // 0x000000014090D370
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned char UnitGetAct(UNIT*);   // 0x00000001409F3F50
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_FindFreeSpot(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A369C0
void* sub_0000000140A36A30(void*, void*, void*, int, int, int, int);   // 0x0000000140A36A30
int D2GAME_CreatePortalObject(D2GameStrc*, UNIT*, ROOM*, int, int, int, UNIT**, int, int, int);   // 0x0000000140BF0390
int sub_0000000140D9D540(void*, void*, int, void*);   // 0x0000000140D9D540

// 0x0000000140C63960
bool sub_0000000140C63960(D2GameStrc* pArg1, void* pArg2)
{
    int nLocal1 = RoomGetLevelID(UnitGetRoom((UNIT*)pArg2));
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140C63960_1* pLocal3 = (Object_140C63960_1*)DATATBLS_GetLevelsTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
    {
        return false;
    }
    if (DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg2)) || pLocal3->n184)
    {
        return false;
    }
    Object_140C63960_2 tLocal4;
    tLocal4.n00 = UnitGetGameX((UNIT*)pArg2);
    tLocal4.n04 = UnitGetGameY((UNIT*)pArg2);
    void* pLocal5 = sub_0000000140A36A30(UnitGetRoom((UNIT*)pArg2), &tLocal4, &tLocal4, 3, 0x3E01, 0xC01, 0);
    if (!pLocal5 || DungeonTestRoomTown((Room*)pLocal5) || pLocal3->n184)
    {
        return false;
    }
    int nLocal6 = RoomGetLevelID((ROOM*)pLocal5);
    unsigned char nLocal7 = pArg1->gameVersion;
    unsigned char nLocal8 = sub_00000001409A5C40(nLocal7, nLocal6);
    void* pLocal9 = 0;
    sub_0000000140D9D540(pArg1, &tLocal4, sub_000000014090D370(pArg1->gameVersion, nLocal8), &pLocal9);
    if (!pLocal9)
    {
        int nLocal10 = sub_000000014090D370(pArg1->gameVersion, nLocal8);
        void* pLocal11 = &pArg1->n190;
        void* pLocal12 = ((Object_140C63960_3*)((Class_140BA3D00*)pLocal11)->operator[]((void*)(unsigned long long)(unsigned int)nLocal8))->p00;
        unsigned char nLocal13 = pArg1->gameVersion;
        pLocal9 = sub_000000014090BF60(nLocal13, pLocal12, nLocal10, 11, &tLocal4, &tLocal4.n04, 3);
    }
    if (!pLocal9)
    {
        return false;
    }
    void* pLocal14 = COLLISION_FindFreeSpot((ROOM*)pLocal9, (D2CoordStrc*)(&tLocal4), 3, 0xBE11, 5);
    if (pLocal14)
    {
        pLocal9 = pLocal14;
    }
    if (!DungeonTestRoomTown((Room*)pLocal9))
    {
        return false;
    }
    void* pLocal15 = 0;
    unsigned char nLocal16 = UnitGetAct((UNIT*)pArg2);
    unsigned char nLocal17 = pArg1->gameVersion;
    int nLocal18 = sub_000000014090D370(nLocal17, nLocal16);
    int nLocal19 = UnitGetGameY((UNIT*)pArg2);
    int nLocal20 = UnitGetGameX((UNIT*)pArg2);
    void* pLocal21 = UnitGetRoom((UNIT*)pArg2);
    if (D2GAME_CreatePortalObject((D2GameStrc*)pArg1, (UNIT*)pArg2, (ROOM*)pLocal21, nLocal20, nLocal19, nLocal18, (UNIT**)(&pLocal15), 59, 0, 0))
    {
        int nLocal22 = UnitGetIdEx((UNIT*)pLocal15, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x78B);
        ((Object_140C63960_4*)UnitGetPlayerInfo((UNIT*)pArg2))->nA4 = nLocal22;
        return true;
    }
    return false;
}
