// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct D2UnitStrc;
struct D2GameStrc;
struct Object_140EB9970;
struct Object_140EB9970_1;
struct ROOM;
struct UNIT;
struct Object_140EB6F20;
struct Object_140EB6F20_1;
struct Object_140EB6F20_3;
struct Object_140EB6F20_4;
struct Object_140EB6F20_5;
struct Object_140EB6F20_6;
struct Object_140EB9970
{
    Object_140EB9970(Object_140EB9970_1*);   // 0x0000000140EB9970
    Object_140EB9970(const Object_140EB9970&);
    void* _unk0x00[4];
};
struct Object_140EB6F20
{
    void* _unk0x00[4];
};
struct Object_140EB6F20_1
{
    void* _unk0x00[6];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140EB6F20_3
{
    int _unk0x00[3];
};
struct Object_140EB6F20_4
{
    void* _unk0x00[2];
};
struct Object_140EB6F20_5
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    void* p10;                          // 0x10
};
struct Object_140EB6F20_6
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};

extern char g_0000000145D776B3[];   // 0x0000000145D776B3
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
// iblis: differs the caller takes 8 bytes
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409FBB80(D2UnitStrc*, UNIT*);   // 0x00000001409FBB80
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void MONSTERS_GetMinionSpawnInfo(void*, void*, void*, void*, void*, int, void*);   // 0x0000000140ADC300
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
// iblis: differs structs passed by value are written the way the compiler passes them
UNIT* SUNIT_GetOwner(void*, void*);   // 0x0000000140C99D50
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
UNIT* SUNIT_GetTargetUnit(void*, void*);   // 0x0000000140C9B350
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the result is used here
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void AIGENERAL_AllocMinionList(void*, void*, void*);   // 0x0000000140CC4750
void sub_0000000140CC47F0(void*, void*);   // 0x0000000140CC47F0
void sub_0000000140CC98F0(D2GameStrc*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EB6EC0(UNIT*, UNIT*, int*);   // 0x0000000140EB6EC0
void* sub_0000000140EB90E0(void*, Object_140EB9970);   // 0x0000000140EB90E0
// iblis: differs an object is passed by value
void sub_0000000140EB9630(void*, void*, void*, void*, void*);   // 0x0000000140EB9630

// 0x0000000140EB6F20
bool AIBAAL_SummonClone(D2GameStrc* pArg1, void* pArg2, Object_140EB6F20_6* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = &nLocal1;
    Object_140EB6F20 tLocal3;
    sub_0000000140EB9630(&tLocal3, (void*)sub_0000000140EB6EC0, g_0000000145D776B3, &pArg2, &pLocal2);
    Object_140EB6F20_1 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = sub_0000000140EB90E0(pLocal4, Object_140EB9970((Object_140EB9970_1*)(&tLocal3)));
    void* pLocal7 = pArg2;
    sub_0000000140CC47F0(pLocal7, pLocal6);
    if (nLocal1)
    {
        return false;
    }
    void* pLocal8 = SUNIT_GetOwner(pArg1, pArg2);
    if (pLocal8 && !UnitIsDead((UNIT*)pLocal8))
    {
        return false;
    }
    int nLocal9 = sub_0000000140ADECE0(pArg1->gameVersion, 570);
    int nLocal10 = 1;
    Object_140EB6F20_5 tLocal12;
    Object_140EB6F20_4 tLocal11;
    *(Object_140EB6F20_3*)(&tLocal12) = *(Object_140EB6F20_3*)sub_0000000140C99B60(&tLocal11, pArg1, pArg2);
    unsigned char nLocal13 = tLocal12.n00;
    int nLocal14;
    int nLocal15;
    MONSTERS_GetMinionSpawnInfo(pArg2, &nLocal9, &nLocal14, &nLocal15, &nLocal10, nLocal13, 0);
    void* pLocal16 = SUNIT_GetTargetUnit(pArg1, pArg2);
    int nLocal17 = pLocal16 ? UnitGetGameX((UNIT*)pLocal16) : UnitGetGameX((UNIT*)pArg2);
    int nLocal18 = pLocal16 ? UnitGetGameY((UNIT*)pLocal16) : UnitGetGameY((UNIT*)pArg2);
    void* pLocal19 = UNITS_GetSeed((UNIT*)pArg2);
    nLocal14 = nLocal17 + (int)(long long)sub_0000000140491090((D2SeedStrc*)pLocal19, 24) - 12;
    nLocal15 = nLocal18 + (int)(long long)sub_0000000140491090((D2SeedStrc*)pLocal19, 24) - 12;
    int nLocal20 = nLocal15;
    int nLocal21 = nLocal14;
    void* pLocal22 = UnitGetRoom((UNIT*)pArg2);
    void* pLocal23 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal22, nLocal21, nLocal20);
    if (pLocal23)
    {
        int nLocal24 = nLocal15;
        int nLocal25 = nLocal14;
        void* pLocal26 = UnitGetRoom((UNIT*)pArg2);
        tLocal12.p10 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal26, nLocal25, nLocal24);
        void* pLocal27 = sub_0000000140CA3EF0(pArg1, pLocal23, nLocal14, nLocal15, nLocal9, nLocal10, -1, 0);
        if (pLocal27)
        {
            sub_00000001409F45B0(pLocal27, 1);
            sub_00000001409F4550(pLocal27, 1);
            sub_0000000140CC98F0((D2GameStrc*)pArg1, pLocal27, 15);
            int nLocal28 = UnitGetType((UNIT*)pArg2);
            int nLocal29 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp", 0x45E);
            void* pLocal30 = pArg2;
            sub_0000000140CC45A0(pArg1, (UNIT*)pLocal30, nLocal29, nLocal28, 1, 0);
            AIGENERAL_AllocMinionList(pArg1, pArg2, pLocal27);
            int nLocal31 = UnitGetType((UNIT*)pArg2);
            int nLocal32 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp", 0x460);
            sub_0000000140CC45A0(pArg1, (UNIT*)pLocal27, nLocal32, nLocal31, 1, 0);
            STATLIST_SetUnitStat(pLocal27, 7, StatsGetCurrentMaxHP((UNIT*)pArg2) / 3, 0);
            STATLIST_SetUnitStat(pLocal27, 6, StatsGetCurrentStat((UNIT*)pArg2, 6, 0) / 3, 0);
            STATLIST_SetUnitStat(pLocal27, 74, 0, 0);
            sub_00000001409FBB80((D2UnitStrc*)pLocal27, (UNIT*)pArg2);
            sub_00000001409FBB80((D2UnitStrc*)pArg2, (UNIT*)pLocal27);
            SUNIT_AttachSound((UNIT*)pArg2, 17, 0);
            ++pArg3->n48;
            return true;
        }
    }
    return false;
}
