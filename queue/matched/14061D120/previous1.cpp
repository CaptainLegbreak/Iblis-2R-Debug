// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_14057F5D0;
struct Object_14061AB90;
struct ROOM;
struct Room;
struct UNIT;
struct Object_14061D120;
struct Object_14061D120
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x10];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x18];
    int n5C;                            // 0x5C
    char _unk0x60[0x8];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(Object_14061AB90*, unsigned int);   // 0x000000014061AB90
int sub_000000014061D060(void*, int, int, int, int, int);   // 0x000000014061D060
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014061D120
void MISSILE_SpawnMissilesInRange(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (!UnitGetRoom((UNIT*)pArg1))
    {
        return;
    }
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    Object_14061D120 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2));
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 1;
    if (nArg5)
    {
        tLocal2.n00 |= 0x8000;
    }
    tLocal2.p08 = sub_000000014039A770((UNIT*)pArg1);
    tLocal2.n3C = sub_0000000140AF0260((UNIT*)pArg1);
    tLocal2.n40 = sub_0000000140AF0030((UNIT*)pArg1);
    tLocal2.n68 = GetUnitCastId((UNIT*)pArg1);
    int nLocal3 = UnitGetGameX((UNIT*)pArg1);
    int nLocal4 = UnitGetGameY((UNIT*)pArg1);
    int nLocal5 = nArg4 * nArg4;
    int nLocal6 = -nArg4;
    for (; nLocal6 <= nArg4; ++nLocal6)
    {
        int nLocal7 = -nArg4;
        for (; nLocal7 <= nArg4; ++nLocal7)
        {
            if (sub_000000014061D060(UnitGetRoom((UNIT*)pArg1), nLocal5, nLocal6 + nLocal3, nLocal7 + nLocal4, nLocal6, nLocal7))
            {
                void* pLocal8 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pArg1), nLocal6 + nLocal3, nLocal7 + nLocal4);
                if (pLocal8 && !DungeonTestRoomTown((Room*)pLocal8))
                {
                    if (nArg5)
                    {
                        tLocal2.n5C = nArg5 + sub_0000000140491090((D2SeedStrc*)pLocal1, 25) - 12;
                    }
                    tLocal2.n24 = nLocal6 + nLocal3;
                    tLocal2.n28 = nLocal7 + nLocal4;
                    tLocal2.n20 = ((int*)pArg2)[sub_0000000140491090((D2SeedStrc*)pLocal1, nArg3)];
                    if (sub_0000000140491090((D2SeedStrc*)pLocal1, 100) < nArg6)
                    {
                        sub_000000014061AB90((Object_14061AB90*)(&tLocal2), 0);
                    }
                }
            }
        }
    }
}
