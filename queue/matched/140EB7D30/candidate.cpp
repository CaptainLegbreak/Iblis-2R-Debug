// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2CoordStrc;
struct D2SeedStrc;
struct ROOM;
struct UNIT;
struct Object_140EB7D30;
struct Object_140EB7D30
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int a20[1];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    unsigned short a30[1];
    unsigned short n32;                 // 0x32
    unsigned short n34;                 // 0x34
    char _unk0x36[0x2];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the result is used here

// 0x0000000140EB7D30
void AIBAAL_SpawnUberBaalMinion(void* pArg1, void* pArg2)
{
    Object_140EB7D30 tLocal1;
    tLocal1.n00 = UnitGetGameX((UNIT*)pArg2);
    tLocal1.n04 = UnitGetGameY((UNIT*)pArg2);
    *(unsigned short*)((char*)&tLocal1 + 48) = 732;
    tLocal1.n32 = 731;
    tLocal1.n34 = 733;
    *(int*)((char*)&tLocal1 + 32) = 1;
    tLocal1.n24 = 7;
    tLocal1.n28 = 8;
    tLocal1.p18 = UNITS_GetSeed((UNIT*)pArg2);
    int nLocal2 = sub_0000000140491090((D2SeedStrc*)tLocal1.p18, 2);
    tLocal1.p10 = COLLISION_FindFreeSpotWithStep(UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&tLocal1), 2, 256, 0);
    tLocal1.p08 = 0;
    if (tLocal1.p10)
    {
        tLocal1.p08 = sub_0000000140CA3EF0(pArg1, tLocal1.p10, tLocal1.n00, tLocal1.n04, (short)tLocal1.a30[nLocal2], tLocal1.a20[nLocal2], -1, 0);
        if (tLocal1.p08)
        {
            sub_00000001409F45B0(tLocal1.p08, 1);
            SKILLS_GetPassiveState(tLocal1.p08, 184, 1);
        }
    }
}
